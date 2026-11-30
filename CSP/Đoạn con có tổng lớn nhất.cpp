#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/csphn_maxseg
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    //dùng kadane algorithm
    ll n,t,i,j;
    cin>>t;
    while(t--){
        ll curs=0, maxs=-1e18;
        cin>>n;
        for(i=1;i<=n;i++){
            cin>>j;
            curs=max(j, curs+j);
            maxs=max(maxs, curs);
        }
        cout<<maxs<<'\n';
    }
    

    return 0;
}
