#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/toys
//full ac
ll pre[1000005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    //dùng 2 con trỏ và công thức tổ hợp n(n+1)/2
    ll n,k,i,j,l1,r1,v,l,r;
    cin>>n>>v>>l1>>r1;
    for(i=1;i<=n;i++){
        cin>>pre[i];
        pre[i]+=pre[i-1];
    }
    pre[n+1]=1e17;//để siêu lớn
    ll kq=0;
    ll sl=0;//số lượng
    /*
    với mỗi r, ta có được index l nhỏ nhất mà thỏa pre[r]-pre[l-1]>=v
    goi i là index, ta cần:
    l1<= r-i+1 <= r1
    và l<= i<= r
    => 
    i>= l
    i<= r
    i<= r-l1+1
    i>= r-r1+1 
    ta nhận thấy cần giao nhau, cho start và end được:
    start=max(l, r-r1+1);
    en=min(r,r-l1+1);
    */
    l=1;
    ll start,en;
    for(r=l1;r<=n;r++){
        //tìm l nhỏ nhất thỏa pre[r]-pre[l-1]<=v
        while(l<=r&&pre[r]-pre[l-1]>v){
            l++;
        }
        //đã được l nhỏ nhất thỏa đk trên
        start=max(l, r-r1+1);
        en=min(r,r-l1+1);
        if(en-start>=0)
            kq+=en-start+1;
    }
    cout<<kq;

    return 0;
}
