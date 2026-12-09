#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;

bool inside(int a, int b, int c){
    return (c >= a && c <= b) || (c >= b && c <= a); 
}

void solve(){

    freopen("lostcow.in", "r", stdin);
    freopen("lostcow.out", "w", stdout);
    
    int x,y;
    cin>>x>>y;

    if(x == y) {
        cout<<0;
        return;
    }

    int cnt=0, temp=x+1, ans=0, xc=x;
    while(true){
        if(!inside(xc,temp,y)){
            ans+=abs(xc-temp);
        }else{
            ans+=abs(xc-y);
            break;
        }
        cnt++;
        xc = temp;
        temp = x - 2*(temp-x);
    }

    cout<<ans<<"\n";
}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}