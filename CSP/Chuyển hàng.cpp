#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/csphn_denguon3_cau3
//full ac
ll pre[100005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j,maxa=-1e18;
    cin>>n>>k;
    pre[0]=0;
    for(i=1;i<=n;i++){
        cin>>j;
        maxa=max(maxa,j);
        pre[i]=pre[i-1]+j;
    }
    ll start=maxa,en=1e14,mid,kq;//start=a[n] do ta cần min là gt lớn nhất của mảng a
    while(start<=en){
        mid=start+(en-start)/2;
        ll s,e,m,re,cnt=0;//bs
        for(i=1;i<=n;i++){
            //bs
            s=i;e=n,re=i;
            while(s<=e){
                m=s+(e-s)/2;
                if(pre[m]-pre[i-1]<=mid){
                    re=m;
                    s=m+1;
                }
                else{
                    e=m-1;
                }
            }
            i=re;
            cnt++;
        }
    
        if(cnt<=k){
            kq=mid;
            en=mid-1;
        }else{
            start=mid+1;
        }
    }
    cout<<kq;

    return 0;
}
