#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link:
//full ac
ll a[100005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j;
    cin>>n>>k;
    for(i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    ll start=1,en=1e9,mid,kq=0;
    bool spkt=false;//super check, avoid /3
    while(start<=en){
        mid=start+(en-start)/2;
        bool kt=true;
        ll cnt=0;
        for(i=n;i>=1;i--){
            cnt+=a[i]/mid;
            /*
            hãy tư duy tổng quát, đây là lấy số thanh, có thể =0 và cx ko quan trọng
            */
        }
        kt=(cnt>=k);//xét điều kiện
        if(kt){
            kq=mid;
            start=mid+1;
            spkt=true;
        }
        else{
            en=mid-1;
        }
    }
    if(spkt==false){
        cout<<0;
        return 0;
    }
    cout<<kq;
    return 0;
}
