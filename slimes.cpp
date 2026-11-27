#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
  ll n;
  cin>>n;
  vector<ll> w(n); // pesos weight de los slimes
  vector<ll> dp(n); // maximo poder de kirby hasta el slime i

  for (int i=0; i<n; i++){
    cin >> w[i];
  }

  ll poderbase = w[0];
  dp[0] = poderbase;

  if(poderbase >= w[1]){
    dp[1]=poderbase + w[1];
  }else{
    dp[1] = poderbase;
  }

  if(n==2){
    cout<<dp[1];
    return 0;
  }

  if(dp[0] >= w[2]){
    dp[2]= max(dp[1], dp[0]+w[2]); 
  }else{
    dp[2] = dp[1];
  }
  if(n>2){
  for (int i = 3; i<n; i++){
    ll noTomo = dp[i-1];
    ll tomo = dp[i-2] + w[i];
    if (dp[i-2] >= w[i]){
      dp[i] = max(tomo,noTomo);
    }
    else{
      dp[i]=noTomo;
    }
  }
  }

  cout << dp[n-1] << "\n";

  return 0; 
}
