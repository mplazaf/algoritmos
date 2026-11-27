#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Arista{
  int u,v;
  ll w;
  bool operator<(const Arista& o) const { return w < o.w;} 
};


// ------------- union find;
vector <int > parent, sz;

void initialize(int n){
  parent.resize(n+1);
  sz.assign(n+1, 1);
  for(int i=0; i<=n ; i++) parent[i]=i;
}

int raiz(int x){
  if (parent[x] != x)
    parent[x] = raiz(parent[x]);
  return parent[x];
}

bool unir(int x, int y){
  int a = raiz(x);
  int b = raiz(y);
  if (a==b) return false;
  if(sz[a] < sz[b]) swap(a,b);
  parent[b] = a;
  sz[a] += sz[b];
  return true;
}

//---------------- kruskall
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);


  int n,m;
  cin>>n>>m;
  vector<Arista> E(m);

  for(int i=0; i<m; i++) cin>>E[i].u >> E[i].v >> E[i].w;

  sort(E.begin(), E.end());
  initialize(n);

  ll total = 0; 
  int usadas = 0;
  for (auto& e : E) {
    if (unir(e.u, e.v)) {
      total += e.w;
      usadas++;
      if (usadas == n - 1) break; //ya es arbol
    }
  }
  cout << total << "\n";

  return 0;
}
