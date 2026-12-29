#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://marisaoj.com/problem/346
//full ac 
ll n,k,sum=0,i,j;
ll a[25];
bool kt=false;
void gen(ll pos){
    if(pos==n){
        if(sum==k)
            kt=true;
        return;
    }
    //chọn vt hiện tại
    sum+=a[pos];
    gen(pos+1);
    //ko chọn vt hiện tại
    sum-=a[pos];
    gen(pos+1);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);
    
    cin>>n>>k;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    gen(0);
    if(kt)
        cout<<"YES";
    else
        cout<<"NO";

    

    return 0;
}
