#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll int
//link: https://csp.vnoi.info/problem/sodacbiet
//full ac
ll pre[100005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,q;
    cin>>n>>q;
    ll i,j,sum,k;
    for(i=1;i<=n;i++){
        cin>>j;
        k=j;
        pre[i]=pre[i-1];
        if(i==0){
            pre[i]++;
            continue;
        }
        sum=0;
        while(j>0){
            sum+=j%10;
            j/=10;
        }
        if(k%sum==0)
            pre[i]++;
    }
    ll l,r;
    while(q--){
        cin>>l>>r;
        cout<<pre[r]-pre[l-1]<<'\n';
    }


    return 0;
}
