#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ll INF = 4e18; // "tak hingga" untuk long long
const int MOD = 1e9 + 7; // cek soal: kadang 998244353
void solve() {
    ll n; cin >> n;
    vector<ll> v(n+1);
    ll count = 0;
    for(ll i = 1; i <= n; i++) cin >> v[i];
    for(ll i = 1; i <= n; i++){
        if(v[i] < i){
            cout << "Draw";
            return;
        }
        if(v[i] <= n){
            ll j = i;
            while(j <= n){
                count++;
                v[j] += j;
                j = v[j];
            }
        }
    }
    for(ll i = 1; i <= n; i++) cout << v[i] << " ";
    cout << endl;
    if(count % 2 == 0){
        cout << "Tresno";
    }
    else{
        cout << "Fausta";
    }
}
int main() {
ios::sync_with_stdio(false); // IO cepat
cin.tie(nullptr);
int t = 1;
// cin >> t; // aktifkan kalau multi testcase
while (t--) solve();
}