#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    
    freopen("blist.in", "r", stdin);
    freopen("blist.out", "w", stdout);

    int n;cin>>n;

    vector<int> arr(1005,0);
    for (int i = 0; i < n; i++) {
        int a,b,c;cin>>a>>b>>c;

        arr[a] +=c;
        arr[b] -=c;
    }

    int curr=0, mx=0;
    for (int i = 0; i < 1005; i++) {
        curr += arr[i];
        mx = max(curr,mx);
    }

    cout << mx << "\n";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}