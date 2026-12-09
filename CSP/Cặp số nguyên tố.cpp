#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/pair_prime
//full ac
bool snt[1000005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j;
    cin>>n>>k;
    //sang era
    memset(snt,true,sizeof(snt));
    snt[0]=false;snt[1]=false;
    for(i=2;i*i<=1000005;i++){
        if(snt[i])
            for(j=i*i;j<=1000005;j+=i){
                snt[j]=false;
            }
    }
    ll cnt=0;
    for(i=1;i<=n-k;i++){
        if(snt[i]&&snt[i+k]){
            cnt++;
        }
    }
    cout<<cnt;
    return 0;
}
