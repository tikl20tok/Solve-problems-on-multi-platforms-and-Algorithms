#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/csphn_kt3bai3  full ac
unordered_map<ll,ll> mp;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    /*
    ai + ai+1 +... ah = h-l+1
    <=> ai + ai+1 +... ah = 1(h-l+1)
    (ai-1) + ... (ah-1) = 0
    */
    ll n,i,j;
    cin>>n;
    ll sum=0,kq=0;
    mp[0]++;
    for(i=1;i<=n;i++){
        cin>>j;
        sum+=(j-1);
        auto it=mp.find(sum);
        mp[sum]++;
        kq+=mp[sum]-1;
    }
    cout<<kq;
    return 0;
}
