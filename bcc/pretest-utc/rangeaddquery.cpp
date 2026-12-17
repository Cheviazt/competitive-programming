#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;

void solve(){
    ll n,k;
    cin >> n >> k;
    
    vector<ll> arr(n);
    for(auto &x:arr) cin>>x;

    vector<ll> pref(n,0);
    for (int i = 0; i < n; i++) {
        pref[i] = arr[i];
        if (i>=k) {
            pref[i]+=pref[i-k];
        }
    }

    ll q;
    cin>>q;
    while(q--){
        ll l,r;
        cin >> l >> r;
        l--;r--;
        ll lompat=((r-l)/k)+1;
        ll ilower=r-(lompat*k);
        ll temp=pref[r];
        if(ilower>=0){
            temp-=pref[ilower];
        }
        bool cek=true;
        for (int x = r-1; x >= r-k+1; x--){
            lompat=((x-l)/k)+1;
            ilower=x-(lompat*k);
            ll curr=pref[x];
            if(ilower>=0){
                curr-=pref[ilower];
            }
            if(curr!=temp){
                cek=false;
                break;
            }
            temp=curr;
        }

        if(cek)cout<<"Yes"<<"\n";
        else cout<<"No"<<"\n";
    }
}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}