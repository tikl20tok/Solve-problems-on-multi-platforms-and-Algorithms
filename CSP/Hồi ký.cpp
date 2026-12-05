#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link:https://csp.vnoi.info/problem/csphn_memories
//fullac
ll a[100005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll n,k,i,j,maxa=-1e18;
    cin>>n>>k;
    for(i=1;i<=n;i++){
        cin>>a[i];
        maxa=max(maxa,a[i]);
    }
    //do phải chọn tất nên cần 1 cái start>=max(A)
    ll start=maxa,en=1e14,mid,kq=1e18;
    while(start<=en){
        mid=start+(en-start)/2;
        ll sum=0, cnt=0;
        bool kt=false, skt=true, tkt;//check, super check, total check
        for(i=1;i<=n;i++){
            //mid đang được đảm bảo luôn chứa ít nhất 1 phần tử a do start=maxa
            sum+=a[i];
            if(sum<=mid){
                
            }
            else{
                sum=a[i];//reset luôn
                kt=false;
            }
            if(!kt){//đánh dấu mở đoạn
                cnt++;
                kt=false;
            }
            kt=true;
        }
        tkt=(skt&&cnt<=k);
        if(tkt){
            en=mid-1;
            kq=min(kq,mid);
        }
        else{
            start=mid+1;
        }
    }
    cout<<kq;

    return 0;
}
