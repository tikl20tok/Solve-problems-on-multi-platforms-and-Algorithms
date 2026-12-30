#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//full ac
ll n,k;
vector<ll> a(25,0),b(25,0);
void gen(ll pos, ll dc){
    if(dc==k){
        for(ll i=0;i<dc;i++){
            cout<<a[i]<<" ";
        }
        cout<<'\n';
        return;
    }
    if(pos==n)
        return;
    ll i;
    string s1;
    for(i=pos;i<n;i++){
        b=a;
        a[dc]=i+1;
        gen(i+1,dc+1);
        a=b;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n>>k;
    gen(0,0);
    
    return 0;
}
