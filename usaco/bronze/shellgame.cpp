#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){

    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    
    int n;
    cin >> n;

    vector<int> arr(n+1,0);

    while (n--) {
        int a,b,g;
        cin>>a>>b>>g;

        int temp = arr[b];
        arr[b] = arr[a];
        arr[a] = temp;
        arr[g]++;
    }

    sort(arr.begin(), arr.end(), greater<>());
    cout<<arr[0]<<"\n";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}