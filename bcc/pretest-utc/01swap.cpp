#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    int n;cin>>n;

    int cnt=0;
    for(int i = 1; i <= n; i++){
        int x;cin>>x;
        if(i != x) cnt++;
    }
    if(cnt>2)cout<<"NO";
    else cout<<"YES";
}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}