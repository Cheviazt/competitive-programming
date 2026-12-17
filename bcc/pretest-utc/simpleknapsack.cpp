#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
// void solve(){
    
//     int n,w;
//     cin>>n>>w;
//     vector<pair<int,int>> arr(n);
//     for (auto &x:arr){
//         cin>>x.first>>x.second;
//     }

//     vector<int> dp(w+5,0);
//     for(auto [f,l]:arr){
//         for(int i = w; i > 0; i--){
//             if(i>=f){
//                 dp[i] = max(dp[i], dp[i-f]+l);
//             }
//         }
//     }
//     cout<<dp[w]<<"\n";

// }

void solve(){

    int n,w;
    cin>>n>>w;

    vector<pair<ll,ll>> arr(n);
    for(auto &x:arr){
        cin>>x.first>>x.second;
    }

    sort(arr.begin(),arr.end(), [](auto a, auto b){
        if(a.second == b.second){
            return a.first < b.first;
        }
        return a.second > b.second;
    });

    int ans=0;
    for(int i = 0; i < n; i++){
        if(w >= arr[i].first){
            ans+=arr[i].second;
            w-=arr[i].first;
        }
    }

    cout<<ans<<"\n";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}