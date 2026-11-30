//Find prime numbers in matrix
#include<iostream>
#include<math.h>
using namespace std;
bool prime(int n){
    if(n<2) return false;
    for (int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int a[500][500];
int cnt[1000001];

int main(){
    int t;cin>>t;
    while(t--){
    int n,m;cin>>n>>m;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    //Sử dụng mảng đánh dấu để xử lí bài toán:
    int max_val=-1e9;
    for (int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int val=a[i][j];
            if(prime(val)){
                cnt[val]++;
                if(val>max_val){
                    max_val=val;
                }
            }


        }

    }
    for (int x=2;x<=max_val;x++){
        if(cnt[x]==1){
            cout<<x<<" ";
        }
    }
    cout<<"\n";
    // 2. Dọn dẹp sạch mảng cnt chỉ tại những vị trí vừa dùng cho test sau
        for (int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                int val = a[i][j];
                if(val >= 2 && val <= 1000000){
                    cnt[val] = 0;
                }
            }
        }
    }
    return 0;
}
