#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
/*
IDE GAPA:
Bikin person yang isinya mencakup vector pair <milk,time> -> meminum milk di time.
Bikin milk yang isinya mencakup vector pair <sickCnt,allCnt> -> yang pertama ngitung 
orang sakit yang minum ini, yang kedua potensial yang bisa aja sakit.

Saat input person dan milknya, ketika person meminum milk[i], maka milk[i].second++.

Saat cek list yang sakit, ngeloop daftar minum person yang ditandai, jika time < timeSakit
maka milk[i].first++.

di akhir kita sort milknya secara greater, cek yang paling teratas dan output 
in milk[i].second nya
*/

void solve(){
    freopen("badmilk.in", "r", stdin);
    freopen("badmilk.out", "w", stdout);
    int N,M,D,S;cin>>N>>M>>D>>S;
    vector<vector<pair<int,int>>> person(N+1);
    vector<pair<int,int>> milk(M+1, {0,0});

    for(int i=0;i<D;i++){
        int p,m,t;cin>>p>>m>>t;
        person[p].push_back({m,t});
        milk[m].second++;
    }

    // int unique=0;
    for(int i=1;i<=N;i++){
        set<int> cek;
        for(auto [x,y]:person[i]){
            if(cek.count(x)) milk[x].second--;
            cek.insert(x);
        }
    }


    for(int i=0;i<S;i++){
        int p,tSick;cin>>p>>tSick;
        set<int> cek;
        for(auto [m,t]:person[p]){
            // cout<<m<<" "<<t<<endl;
            if(t < tSick && !cek.count(m)) {
                milk[m].first++; 
                cek.insert(m);
            }
        }
    }

    sort(milk.begin(), milk.end(), greater<>());
    if (milk[0].first==S) cout<<milk[0].second<<endl;
    else cout<<0<<endl;

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}