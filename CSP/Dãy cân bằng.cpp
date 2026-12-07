#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll int
//link: https://csp.vnoi.info/submission/945280
//full ac
//dùng cách đếm offline, có thể dùng online
ll cnt[200005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,i,j;
    cin>>n;
    memset(cnt, 0, sizeof(cnt));
    ll r=100000;//r là quản lí, lẻ+1, chẵn-1
    for(i=1;i<=n;i++){
        cin>>j;
        if(j%2){//lẻ
            r++;
        }
        else{
            r--;
        }
        cnt[r]++;//tránh âm
    }
    ll sum=0;
    cnt[100000]++;//điểm đầu tiên của pre
    for(i=0;i<=200000;i++){
        r=cnt[i];
        sum+=(r*(r-1))/2;
    }
    cout<<sum;
    return 0;
}
