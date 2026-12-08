#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;

int dy[] = {-1, 1, 0, 0};
int dx[] = {0, 0, -1, 1};
 
void solve(){
    int n;cin>>n;

    vector<vector<int>> arena(n,vector<int>(n));
    for(auto &z:arena) for(auto &x:z)cin>>x;

    vector<vector<int>> dist(n+1,vector<int>(n+1,-1));
    queue<pair<int,int>> q;
    dist[0][0]=1;
    q.push({0,0});

    while(!q.empty()){
        auto [i,j] = q.front();
        q.pop();

        for(int d=0;d<4;d++){
            int ni=i+dy[d], nj=j+dx[d];

            if(ni<0||ni>=n||nj<0||nj>=n)continue;
            if(dist[ni][nj]!=-1)continue;

            if((i+j)%2==0&&arena[i][j]<=arena[ni][nj])continue;
            if((i+j)%2==1&&arena[i][j]>=arena[ni][nj])continue;

            dist[ni][nj]=dist[i][j]+1;
            q.push({ni,nj});
        }
    }

    cout << dist[n-1][n-1] << "\n";


}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}