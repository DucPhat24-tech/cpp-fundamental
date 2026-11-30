//Tìm cột có nhiều số fibonacci nhất
#include<iostream>
#include<vector>
#include<math.h>
#include<set>
#include<algorithm>
using namespace std;

set<long long>fibo;
void xuli(){
    long long f[93];
    f[0]=0;
    f[1]=1;
    for(int i=2;i<=92;i++){
        f[i]=f[i-1]+f[i-2];
    }
    for (int i=0;i<=92;i++){
        fibo.insert(f[i]);
    }
}
int main(){
    int t;cin>>t;
    xuli();
    int n,m;cin>>n>>m;
    int a[500][500];
    while (t--){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            }
        }
    long long sum=0;
    int cot;
    int ans=-1;
    for(int i=0;i<m;i++){
        int dem=0;
        long long tmp=0;
        for(int j=0;j<n;j++){
            if(fibo.count(a[j][i])==1){
                ++dem;
                tmp+=a[j][i];
                }   
            
            }
        if(dem>ans){
            cot=i;
            sum=tmp;
            ans=dem;

        }else if(dem==ans){
            if(tmp>sum){
                cot=i;
                sum=tmp;
            }
        }
    }
    cout<<cot+1<<endl;
    for (int i=0;i<n;i++){
        if(fibo.count(a[i][cot])==1){
            cout<<a[i][cot]<<" ";
        }
    }
    cout<<endl;
}
return 0;

}
