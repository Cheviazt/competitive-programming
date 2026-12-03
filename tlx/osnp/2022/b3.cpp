#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    
    ll n,p,q;cin>>n>>p>>q;
    vector<ll> bebek(n);
    for(auto &x:bebek)cin>>x;
    
// 1 6 8 3 10 2

// 5
// 1 2 3 6 8 10
// 1 6 4 2 3 5

    ll mn,mx;
    while(q--){
        ll x;cin>>x;
        mn=bebek[x];
        mx=bebek[x];
        priority_queue<ll, vector<ll>,greater<ll>> pq;
        
    }
 
}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}