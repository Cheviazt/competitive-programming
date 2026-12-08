#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    
    double a,b;cin>>a>>b;

    if(b>=2*a){
        cout<<-1<<"\n";
        return;
    }
    double sum=a;
    ll cnt=1;
    while(floor(sum)<b && a > 0){
        a/=2;
        sum+=a;
        cnt++;
    }

    cout<<cnt<<"\n";

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}