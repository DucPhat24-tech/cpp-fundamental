#include<iostream>
#include<algorithm>
#include<vector>
#include<math.h>
using namespace std;
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,+1,-1,0,1};
int a[500][500];
int main(){
    int n,m;cin>>n>>m;
    int dem=0;
    for(int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            bool ismax=true;
            for (int k=0;k<8;k++){
                int imoi=i+dx[k];
                int jmoi=j+dy[k];
                if(imoi>=0&&jmoi>=0&&imoi<n&&jmoi<m){
                    if(a[imoi][jmoi]>a[i][j]){
                        ismax=false;
                        break;
                    }
                }


            }
            if(ismax){
                dem++;
            }
        }
    }
    
    cout<<dem<<endl;
}

