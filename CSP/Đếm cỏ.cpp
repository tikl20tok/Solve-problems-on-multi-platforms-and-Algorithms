#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/haybales
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,m;
    cin>>n>>m;
    ll i,j;
    vector<ll> a(n+1,0);
    for(i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a.begin()+1,a.begin()+n+1);
    ll A,B,idx1,idx2;
    while(m--){
        cin>>A>>B;
        idx1=lower_bound(a.begin()+1, a.begin()+n+1, A)-a.begin();//>=
        idx2=upper_bound(a.begin()+1, a.begin()+n+1, B)-a.begin();//giá trị >B
        cout<<idx2-idx1<<'\n';
    }

    return 0;
}
