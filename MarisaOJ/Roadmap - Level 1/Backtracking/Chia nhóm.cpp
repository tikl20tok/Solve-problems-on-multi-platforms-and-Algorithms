#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,k,a[15],sum=0,target=0,b[15];
bool kt[15], check=false;
void print(){
    for(ll i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
}
//full ac
void gen(ll pos, ll nh, ll sum){
    if(check){//phá hủy cây đệ quy vì đã tìm được hợp lệ
        return;
    }
    if(pos==n){
        if(nh==k&&sum==0){
            print();
            check=true;
        }
        return;
    }

    for(ll i=0;i<n;i++){
        if(!kt[i]){
            if(sum+a[i]<=target){
                kt[i]=true;
                b[i]=nh+1;//đánh dấu nhóm
                if(sum+a[i]==target){
                    gen(pos+1,nh+1,0);
                }
                else{
                    gen(pos+1,nh,sum+a[i]);
                }
                kt[i]=false;
            }
            //sum+a[i]>target thì bỏ qua
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n>>k;
    memset(kt, false, sizeof(kt));
    memset(b, 0, sizeof(b));
    for(ll i=0;i<n;i++){
        cin>>a[i];
        target+=a[i];
    }
    if(target%k==0){
        target/=k;
        gen(0,0,0);
    }
    else{
        cout<<"ze";
        return 0;
    }
    if(!check){
        cout<<"ze";
    }

    return 0;
}
