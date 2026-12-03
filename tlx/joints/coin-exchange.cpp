#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll prime[] = {2,3,5,7,11,13,17,19};

int main () {
    ll t;cin>>t;
    while(t--){
        ll x;cin>>x;

        ll mint=-1;
        for (auto z:prime){
            if(mint!=-1)break;
            if(gcd(x,z)==1){
                mint=z;
            }
        }

        cout<<x-1-mint<<endl;
    }   
}