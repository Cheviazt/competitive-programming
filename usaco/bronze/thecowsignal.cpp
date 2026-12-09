#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){

    freopen("cowsignal.in", "r", stdin);
    freopen("cowsignal.out", "w", stdout);
    
    int n,m,k;
    cin>>n>>m>>k;

    vector<vector<char>> arr(n, vector<char>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin>>arr[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int p = 0; p < k; p++) {
            for (int j = 0; j < m; j++) {
                for (int q = 0; q < k; q++){
                    cout<<arr[i][j];
                }
            }
            cout<<"\n";
        }
    }


}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}