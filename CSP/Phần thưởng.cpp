#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/lmh_bonus
//full ac
ll a[1005][1005], p[1005][1005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j;
    cin>>n>>k;
    memset(a,0,sizeof(a));
    memset(p,0,sizeof(p));
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            cin>>a[i][j];
            p[i][j]=p[i][j-1]+p[i-1][j]-p[i-1][j-1]+a[i][j];
        }
    }
    ll r1,r2,c1,c2,kq=0,sum;
    for(i=1;i<=n-k+1;i++){
        for(j=1;j<=n-k+1;j++){
            r1=i;c1=j;
            r2=i+k-1;c2=j+k-1;
            sum=p[r2][c2]-p[r1-1][c2]-p[r2][c1-1]+p[r1-1][c1-1];
            kq=max(kq,sum);
        }
    }
    cout<<kq;
    return 0;
}
