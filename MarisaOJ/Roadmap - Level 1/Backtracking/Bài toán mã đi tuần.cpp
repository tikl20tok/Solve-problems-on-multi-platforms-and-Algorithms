#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//full ac
ll n,m, a[10][10];
bool kt[10][10], ok=false;
bool valid(ll x, ll y){
    bool check=false;
    if(x>=1&&x<=n&&y>=1&&y<=m){
        check=true;
    }
    return check;
}
void print(){
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<'\n';
    }
}
void gen(ll i, ll j, ll step){
    if(ok){
        return;
    }
    if(step==n*m){
        print();
        ok=true;
        return;
    }

    ll i1=i+1,j1=j+2;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i+2;j1=j+1;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i-1;j1=j+2;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i-2;j1=j+1;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i-2;j1=j-1;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i-1;j1=j-2;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i+1;j1=j-2;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }

    i1=i+2;j1=j-1;
    if(valid(i1,j1)&&a[i1][j1]==0){
        a[i1][j1]=step+1;
        gen(i1, j1, step+1);
        a[i1][j1]=0;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("TESTING.INP","r",stdin);
    freopen("TESTING.OUT","w",stdout);

    cin>>n>>m;
    memset(kt,false,sizeof(kt));
    memset(a,0,sizeof(a));
    a[1][1]=1;
    gen(1,1,1);
    return 0;
}
