#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[105][105];
//link: https://csp.vnoi.info/problem/csphn_2d_zigzag  fullac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n;
    cin>>n;
    ll i,j=1,hs=1,s=1;
    for(i=1;i<=n;i++){
        while(j>=1&&j<=n){
            a[i][j]=s;
            s++;
            j+=hs;
        }
        j-=hs;
        hs=-hs;
    }
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<'\n';
    }

    return 0;
}
