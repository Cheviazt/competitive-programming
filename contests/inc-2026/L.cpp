#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ll INF = 4e18; // "tak hingga" untuk long long
const int MOD = 1e9 + 7; // cek soal: kadang 998244353
void solve() {
    ll n, m, k; cin >> n >> m >> k;
    vector<ll> inc;
    vector<unordered_set<char>> v(n+1);
    for(ll i = 0; i < m; i++){
        ll a; char d;
        cin >> a >> d;
        v[a-1].insert(d);
        if(d == 'B'){
            if(v[a-1].count('C') == 1){
                inc.push_back(1);
            }
        }
        else if(d == 'E'){
            if(v[a-1].count('D') == 1){
                inc.push_back(1);
            }
        }
        else if(d == 'A'){
            if(v[a-1].count('B') == 1 && v[a-1].count('C') == 1){
                inc.push_back(2);
            }
            else if(v[a-1].count('B') == 1 || v[a-1].count('C') == 1){
                inc.push_back(1);
            }
        }
        else if(d == 'F'){
            if(v[a-1].count('D') == 1 && v[a-1].count('E') == 1){
                inc.push_back(2);
            }
            else if(v[a-1].count('D') == 1 || v[a-1].count('E') == 1){
                inc.push_back(1);
            }
        }
    }
    //for(ll i = 0; i < inc.size() ; i++) cout << inc[i];
    //cout << endl;
    sort(inc.begin(), inc.end(), greater<>());
    ll p = k;
    ll ans = 0;
    for(ll i = 0; i < inc.size() ; i++) ans += inc[i];
    for(ll i = 0; i < k && i < inc.size() ; i++) ans -= inc[i];
    cout << ans;    

}
int main() {
ios::sync_with_stdio(false); // IO cepat
cin.tie(nullptr);
int t = 1;
// cin >> t; // aktifkan kalau multi testcase
while (t--) solve();
}