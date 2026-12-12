#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/newbie_uocso
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    /*
    dùng spf kết hợp đếm
    với mỗi spf, ta có số ước = (e1+1)(e2+1)...(en+1), với e là số mũ của từng thừa số tương ứng
    ta giảm dần spf cũng chỉ mất logn, rất hợp
    nhưng tư duy đơn giản thì dùng luôn sàng ước
    */
    ll n,i,j;
    cin>>n;
    vector<ll> a(n+5,0), uoc(1000006,0),b(n+5,0);
    //sàng ước
    for(i=1;i<=1000000;i++){
        for(j=i;j<=1000000;j+=i){
            uoc[j]++;
        }
    }
    ll maxi=0;
    for(i=1;i<=n;i++){
        cin>>j;
        b[i]=j;
        a[i]=uoc[j];
        maxi=max(maxi,a[i]);
    }
    for(i=1;i<=n;i++){
        if(a[i]==maxi){
            cout<<b[i];
            return 0;
        }
    }


    return 0;
}
