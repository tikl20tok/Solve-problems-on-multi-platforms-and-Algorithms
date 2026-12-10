#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[100005],b[100005];
//link:https://csp.vnoi.info/problem/csphn_sum2
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,i,j,q,l,r,x;
    memset(b,0,sizeof(b));
    cin>>n;
    for(i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r>>x;
        b[l]+=x;
        b[r+1]-=x;
    }
    ll hs=b[0];
    for(i=1;i<=n;i++){
        hs+=b[i];
        cout<<a[i]+hs<<" ";
    }

    return 0;
}
