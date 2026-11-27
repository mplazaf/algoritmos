#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int alpha(const char& x, const char & y){
  if (x==y) return 0;
  return 1;
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n,m; 
  string w1, w2;
  cin >> w1;
  cin >> w2;
  n = w1.size();
  m = w2.size();

  vector<vector<int>> A(n+1, vector<int> (m+1, 0));

  for(int i=0; i<=n; i++) A[i][0] = i;
  for(int j=0; j<=m; j++) A[0][j] = j;

  for(int i = 1; i<=n ; i++){
    for (int j = 1; j<= m ; j++){
      A[i][j] = min({A[i-1][j-1] + alpha(w1[i-1],w2[j-1]), A[i-1][j]+1, A[i][j-1] +1 });
    }
  }

  cout << A[n][m] << "\n";
  return 0;
}
