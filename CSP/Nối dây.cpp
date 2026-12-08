#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/tera
//full ac
ll a[1005];
unordered_map<ll,ll> suma;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,l,i,j,k;
    cin>>n>>l; 
    suma.max_load_factor(0.7);
    suma.reserve(2000005);
    /*
    chia để trị, thay vì 1+1+1+1 thì 2+2
    */
    for(i=1;i<=n;i++){
        cin>>a[i];
    }   
    ll sum=0;
    for(i=1;i<=n;i++){
        cin>>j;
        for(k=1;k<=n;k++){
            suma[j+a[k]]++;
        }
    }
    for(i=1;i<=n;i++){
        cin>>a[i];
    }   
    ll ntf;//need to find
    for(i=1;i<=n;i++){
        cin>>j;
        for(k=1;k<=n;k++){
            ntf=l-j-a[k];
            auto it = suma.find(ntf);
            if (it != suma.end())
                sum += it->second;
        }
    }
    cout<<sum;
    

    return 0;
}
/*
thực ra ko nên dùng cách này vì logn quá nhiều và dễ bị tle, nên sử dụng lower và upperbound và đếm phân phối thông thường dù code nó dài hơn tí nhưng giảm đáng kể thời gian và bộ nhớ
*/