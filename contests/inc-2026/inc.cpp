#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ll INF = 4e18; // "tak hingga" untuk long long
const int MOD = 1e9 + 7; // cek soal: kadang 998244353
void solve() {
    ll n, m; cin >> n >> m;
    if(m==n-1){
        for(ll i=1;i<=n;i++){
            cout<<0<<" ";
        }
    }else if(m==1){
        for(ll i=1;i<=n;i++){
            if(i<=2)cout<<2<<" ";
            else cout<<0<<" ";
        }
    }else if(m==0){
        for(ll i=1;i<=n;i++)cout<<i<<" ";
    }
}
int main() {
ios::sync_with_stdio(false); // IO cepat
cin.tie(nullptr);
int t = 1;
// cin >> t; // aktifkan kalau multi testcase
while (t--) solve();
}