#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,k;
//full ac
vector<bool> kt(8,false);
vector<ll> a(25,0);
void gen(ll dc){
    if(dc==k){
        for(ll i=0;i<dc;i++){
            cout<<a[i]<<" ";
        }
        cout<<'\n';
        return;
    }

    for(ll i=0;i<n;i++){
        if(!kt[i]){
            a[dc]=i+1;
            kt[i]=true;
            gen(dc+1);
            kt[i]=false;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n>>k;
    gen(0);
    

    return 0;
}