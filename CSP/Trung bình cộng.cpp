#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll, ll> mp;
//link: https://csp.vnoi.info/problem/csphn_average_hsgk102023
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j,sum=0,kq=0;
    cin>>n>>k;
    for(i=1;i<=n;i++){
        cin>>j;
        j-=k;
        sum+=j;
        auto it=mp.find(sum);
        if(it==mp.end()){
            mp[sum]=i;
        }else{
            kq=max(kq,i-mp[sum]);
        }
    }
    cout<<kq;
    return 0;
}
