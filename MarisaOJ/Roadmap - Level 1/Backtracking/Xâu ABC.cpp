#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n;
string s, s1="ABC";
void gen(ll pos){
    if(pos==n){
        cout<<s<<'\n';
        return;
    }
    for(ll i=0;i<3;i++){
        if(pos > 0 && s[pos-1] == s1[i])
            continue;
        s[pos]=s1[i];
        gen(pos+1);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n;
    s.resize(n);
    gen(0);
    return 0;
}
