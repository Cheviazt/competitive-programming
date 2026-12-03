#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {
    freopen("teleport.in", "r", stdin);
    freopen("teleport.out", "w", stdout);
    ll a,b,x,y;cin>>a>>b>>x>>y;

    ll realdist=abs(a-b);
    ll tpdist=min(abs(a-x)+abs(b-y),abs(a-y)+abs(b-x));

    // cout<<realdist<<" "<<tpdist;
    cout<<min(realdist,tpdist)<<endl;

}