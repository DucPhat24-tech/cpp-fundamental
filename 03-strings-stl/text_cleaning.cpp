#include<iostream>
#include<sstream>
#include<cctype>
#include<vector>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    string m="@uit.edu.vn";
    stringstream ss(s);
    string word;
    vector<string>words;
    string fullname="";
    string lastname="";
    while(ss>>word){
        words.push_back(word);
    }
    if(words.empty()) return 0;
    for(string &w:words){
        for(int i=0;i<(int)w.length();i++){
            w[i]=tolower(w[i]);
        }
        w[0]=toupper(w[0]);
    }
   cout<<"Chuan hoa:";
   for(int i=0;i<(int)words.size();i++){
        cout<<words[i];
        if(i<(int)words.size()-1){
            cout<<" ";
        }
   }
   cout<<endl;
   string email=words.back();
   for(char&c:email){
        c=tolower(c);
   }
   for(int i=0;i<(int)words.size()-1;i++){
        email+=(char)tolower(words[i][0]);
   }
   email+=m;
   cout<<"Email:"<<email<<endl;
   return 0;
}