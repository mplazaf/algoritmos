#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
  int n;
  cin>>n;
  vector<ll> row1(n+1);
  vector<ll> row2(n+1);
  vector<ll> dp1(n+1, 0 );
  vector<ll> dp2(n+1, 0 );
  //llenar row1 y row2
  
  for(int i=1; i<n+1; i++){
    cin >> row1[i];
  }

  for(int i=1; i<n+1; i++){
    cin >> row2[i];
  }

  if (n==1){
    cout << max(row1[1],row2[1])<< "\n";
    return 0;
  }


  dp1[0]=0;
  dp2[0]=0;

  for(int i=1;i<n+1; i++){
    dp1[i] = max(dp1[i-1], dp2[i-1] + row1[i]);
    dp2[i] = max(dp2[i-1], dp1[i-1] + row2[i]);
  }

  cout << max(dp1[n], dp2[n])<<"\n";
  return 0;
}
