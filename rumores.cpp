#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;

int main(){
  ll n, m;
  cin >> n>>m;
  vector<array<ll,3>> aristas(m); // me sobra el 0;

  for (int i = 0 ;i <m ; i++){
    cin>>aristas[i][0]>>aristas[i][1]>>aristas[i][2];
    aristas[i][0]--;
    aristas[i][1]--;
  }

  vector<ll> dist(n,INF);
  dist[0] = 0; 

  for(int i=1; i<=n-1; i++){    // posible problema aqui
    for (auto& [u,v,w] : aristas) {
      if(dist[u] != INF && dist[u] + w < dist[v]){
        dist[v] = dist[u] + w;
      }
    }
  }

  for (int i = 0; i<n; i++) {
    for (auto& [u,v,w] : aristas){
      if (dist[u] == INF) continue;
      if (dist[u] == -INF || dist[u]+w < dist[v])
        dist[v] = -INF;
    }
  }


  bool posible = true;
  for (int i= 0; i<n; i++){
    if (dist[i] == -INF){
      posible=false;
    }

  }
  if(posible){
    for (int i= 1; i<n; i++){
      cout << dist[i]<< " ";
    }
    cout<<"\n";
  }
  else{
      cout << "Negative feedback"<<"\n";
  }

  return 0;
}
