#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {

    ll k,n,w;cin>>k>>n>>w;

    ll tot=k;
    for (int i=2;i<=w;i++) {
        tot+=i*k; 
    }

    if(n>=tot)cout<<0<<endl;
    else cout<<abs(n-tot)<<endl;

}