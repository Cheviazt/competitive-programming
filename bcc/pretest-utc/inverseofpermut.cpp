#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    
    int n;cin>>n;
    vector<int> q(n+1);
    for(int i = 1; i <= n; i++){
        int x;cin>>x;
        q[x] = i;
    }

    for(int i = 1; i<= n; i++)cout<<q[i]<<" ";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}