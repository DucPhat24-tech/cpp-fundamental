#include<iostream>
#include<vector>
#include<math.h>
using namespace std;
//Transpose matrix
int main(){
    int a[500][500];
    int b[500][500];
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int k=0;k<n;k++){
        for(int l=0;l<m;l++){
            b[l][k]=a[k][l];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

}