#include<iostream>
#include<math.h>
#include<vector>
#include<algorithm>
//Tính tổng của ma trận tam giác vuông

using namespace std;
//Tìm cột có nhiều
int a[500][500];
int main(){
    int n;cin>>n;
    int sum=0;
    for (int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
     for (int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            sum+=a[i][j];
        }
    }
    cout<<sum<<endl;
}

