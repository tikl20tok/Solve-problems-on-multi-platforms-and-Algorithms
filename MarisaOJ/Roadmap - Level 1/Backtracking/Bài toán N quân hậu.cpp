#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n, res=0;
bool d1[25], d2[25], col[25];//d1: \ (i-j+n), d2: / (i+j)
void gen(ll i){
    if(i==n+1){
        res+=1;
        return;
    }
    for(ll j=1;j<=n;j++){
        if(!d1[i-j+n] && !d2[i+j] && !col[j]){
            d1[i-j+n]=!d1[i-j+n];
            d2[i+j]=!d2[i+j];
            col[j]=!col[j];
            gen(i+1);
            d1[i-j+n]=!d1[i-j+n];
            d2[i+j]=!d2[i+j];
            col[j]=!col[j];
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n;
    memset(d1,false,sizeof(d1));
    memset(d2,false,sizeof(d2));
    gen(1);
    cout<<res;
    return 0;
}
