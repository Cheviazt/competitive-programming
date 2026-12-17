#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;

// void 
 
void solve(){
    
    ll n,k;
    cin>>n>>k;
    vector<ll> arr(n),freq(1000005,0);
    for(auto &x:arr) {
        cin>>x;
        freq[x]++;
    }

    ll mx=*max_element(arr.begin(), arr.end());
    vector<ll> cnt(mx+5,0),ans(mx+5,0);
    for(ll i = 1; i <= mx; i++){
        for(ll j = i; j <= mx; j+=i){
            cnt[i] += freq[j];
        }
    }

    for (ll i = 1; i <= mx; i++){
        if(cnt[i]<k) continue;
        for (ll j = i; j <= mx; j+=i){
            ans[j]=i;
        } 
    }

    for (auto x:arr){
        cout<<ans[x]<<"\n";
    }

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}