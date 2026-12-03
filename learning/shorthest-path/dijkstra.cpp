// djikstra
#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll MAXV = 100;
const ll INF = 1e9;

// Shortest Path (weighted)

// 1. Jangan "expand" dari node yang belum tentu distance-nya optimum
// 2. Claim: node yang "distance sementara"-nya paling kecil itu pasti optimum
//    Proof by contradiction: 
//    Misalkan node dengan "distance sementara" terkecil adalah node u dan dia bukan yang optimum
//    Artinya, ada node v yang bisa meng-"update" distancenya u
//    dist[v] + weight[v][u] < dist[u]
//    Perhatikan bahwa ini hanya mungkin jika ada weight negative

ll V, E;
vector<pair<ll, ll> > ADJ[MAXV + 5];
vector<pair<ll, ll> > ADJ2[MAXV + 5];
ll dist[MAXV + 5];
ll dist2[MAXV + 5];
ll prv[MAXV + 5];
priority_queue<pair<ll, ll>> PQ;

int main() {
  cin >> V >> E;
  for (ll i = 0; i < E; i++) {
    ll u, v, w;
    cin >> u >> v >> w;
    u--; v--;
    ADJ[u].push_back({v, w});
    
    ADJ[v].push_back({u, w});
  }

  ll start=1, finish=V;
  cin >> start >> finish;
  start--; finish--;

  for (ll i = 0; i < V; i++) dist[i] = INF;
  dist[start] = 0;
  PQ.push({0, start});
  while (!PQ.empty()) {
    auto [curDist, curNode] = PQ.top();
    PQ.pop();
    if (curDist > dist[curNode]) continue;
    for (auto [nextNode, weight]: ADJ[curNode]) {
      if (dist[nextNode] <= dist[curNode] + weight) continue;
      dist[nextNode] = dist[curNode] + weight;
      PQ.push({dist[nextNode], nextNode});
    }
  }
  cout << dist[finish] / 2<< endl;
  return 0;
}

/*
4 5
1 2 5
1 3 3
2 3 1
2 4 4
3 4 8
1 4
*/