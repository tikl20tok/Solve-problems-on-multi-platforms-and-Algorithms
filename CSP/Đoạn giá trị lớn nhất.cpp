#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll int
//link: https://csp.vnoi.info/problem/csphn_subseq
//full ac
ll minpre[1000005], pre[1000005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j;
    cin>>n>>k;
    pre[0]=0;
    minpre[0]=0;
    for(i=1;i<=n;i++){
        cin>>j;
        pre[i]=pre[i-1]+j;
    }
    for(i=1;i<=n;i++){
        minpre[i]=min(minpre[i-1], pre[i]);
    }
    ll kq=-1e9;
    for(i=k;i<=n;i++){
        kq=max(kq,pre[i]-minpre[i-k]);
    }
    cout<<kq;
    

    return 0;
}
