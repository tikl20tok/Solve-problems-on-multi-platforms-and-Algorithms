#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//link: https://csp.vnoi.info/problem/string_substr
//full ac
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    ll k;
    string s;
    cin>>k;
    cin>>s;
    s=" "+s;
    ll n=s.size()-1;
    ll i,j,sum=0;
    vector<ll> pre(n+5,0), cnt(n+5,0);
    /*
    bài này theo vì nghĩ theo pair để đếm số 0 rồi công xâu thì ta có cách tiếp cận đơn giản khác: prefixsum
    prefixsum đếm lượng kí tự 1
    ta cần pre[i]-pre[i-1]==k, hay cần pre[j]-pre[i]==k
    pre[i]=pre[j]-k
    */
    cnt[0]=1;//nếu để 0 thì sẽ liệt thiếu trường hợp khi pre[i]==k
    for(i=1;i<=n;i++){
        pre[i]=pre[i-1];
        if(s[i]=='1'){
            pre[i]++;
        }
        if(pre[i]>=k){
            sum+=cnt[pre[i]-k];
        }
        cnt[pre[i]]++;
        /*
        có 1 cái thú vị: ta có thể đảo 2 câu lệnh trên với nhau nhưng sẽ quyết định tính đúng sai của k=0:
        khi k=0, pre[i]-k==pre[i] mà trước đó cnt[pre[i]]++ rồi
        ta có 1 xâu con có 0 kí tự '1' khi pre[l-1]==pre[r], xảy ra trên 1 dãy prefixsum = nhau
        vậy trong số đó, ko chứa kí tự '1' nào, toàn 0, vậy ta + vào như thường
        trên dãy đó, đặt n=độ dài dãy = nhau đó, tổ hợp sinh ra cho k=0 là n*(n-1)/2
        nhận thấy ko phải n(n+1)/2 tức chỉ cộng từ 1 tới n-1, vậy là phải hi sinh 1 thằng trong đó
        mà ta ko bt điểm kết thúc nên hi sinh dễ nhất là hi sinh thằng đầu tiền bằng cách cộng sau
        */
    }
    cout<<sum;



    return 0;
}
