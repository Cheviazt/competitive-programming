#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    // freopen("mixmilk.in", "r", stdin);
    // freopen("mixmilk.out", "w", stdout);

    vector<pair<int,int>> bucket(3);
    for(int i = 0; i < 3; i++){
        cin>>bucket[i].first>>bucket[i].second;
    }

    for(int i=0;i<100;i++){
        int pos1=i%3,pos2=(i+1)%3;
        
        int kosong=min(bucket[pos1].second, bucket[pos2].first-bucket[pos2].second);
        // if(kosong >= bucket[pos1].second){
        //     bucket[pos2].second+=bucket[pos1].second;
        //     bucket[pos1].second = 0;
        // }else{
        //     bucket[pos2].second+=kosong;
        //     bucket[pos1].second-=kosong;
        // }
        bucket[pos1].second-=kosong;
        bucket[pos2].second+=kosong;

    }

    for(auto &[x,y] : bucket){
        cout<<y<<"\n";
    }
}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}