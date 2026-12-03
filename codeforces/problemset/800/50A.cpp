#include <bits/stdc++.h>
#define ll long long 
using namespace std;
int main () {

    ll x,y;cin>>x>>y;

    ll ans=((x/2)*(y/2))*2+((x%2)*(y/2))+((y%2)*(x/2));
    cout<<ans<<endl;

}