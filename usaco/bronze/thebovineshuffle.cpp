#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
/*
5
1 3 4 5 2
1234567 2222222 3333333 4444444 5555555

1234567 3333333 4444444 5555555 2222222
1234567 4444444 5555555 2222222 3333333
1234567 5555555 2222222 3333333 4444444
*/
 
void solve(){

    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);
    
    int n;cin>>n;

    vector<int> pos(n),ids(n);

    for(auto &x:pos)cin>>x;
    for(auto &x:ids)cin>>x;

    vector<int> ans(n);
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < n; j++){
            ans[j] = ids[pos[j]-1];
        }
        ids=ans;
    }

    for(auto &x:ans) cout<<x<<"\n";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}