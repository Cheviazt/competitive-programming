#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {

    string s,p;cin>>s>>p;
    
    ll n,m;
    n=s.length();
    m=p.length();

    vector<ll> dp(m+1,0);
    dp[0]=1;
    for(ll i=0;i<n;i++){
        for(ll j=m;j>=1;j--){
            if(s[i]==p[j-1]){
                dp[j]+=dp[j-1];        
            }
        }
    }
    for(auto x:dp){
        cout<<x<<" ";
    }
    cout<<endl;

    cout<<dp[m]<<endl;

}