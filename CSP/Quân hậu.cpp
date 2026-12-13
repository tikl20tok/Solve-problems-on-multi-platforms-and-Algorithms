#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[1005][1005], doc[1005], ngang[1005];
ll lp[1005*2], lt[1005*2];
//link: https://csp.vnoi.info/problem/queen
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll m,n,i,j,k;
    cin>>m>>n;
    memset(doc,0, sizeof(doc));
    memset(ngang,0, sizeof(ngang));
    memset(a,0, sizeof(a));
    memset(lt,0, sizeof(lt));
    memset(lp,0, sizeof(lp));
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            cin>>a[i][j];//coi là lên từ phải sang trái, ta tính sau
            ngang[i]+=a[i][j];
            doc[j]+=a[i][j];
            lp[i+j]+=a[i][j];// đường chéo /
            lt[i-j+1000]+=a[i][j];// đường chéo \"
        }
    }
    ll kq=-1e18,sum;
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            sum=ngang[i]+doc[j]+lp[i+j]+lt[i-j+1000]-3*a[i][j];
            kq=max(kq,sum);
        }
    }
    cout<<kq;


    return 0;
}
