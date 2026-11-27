#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Trabajo{
  int id;
  ll l,w;
  char Responsable;
};

int main(){
  int n;
  cin>>n;

  vector<Trabajo> jobsM;
  vector<Trabajo> jobsB;


  for(int i= 0 ; i<n; i++){
    ll d,w;
    char m;
    cin>>d>>w>>m;
    Trabajo job;
    job.id=i;
    job.l=d;
    job.w=w;
    job.Responsable=m;
    if (job.Responsable=='M'){
      jobsM.push_back(job);
    }
    else if(job.Responsable=='B'){
      jobsB.push_back(job);
    }
  }

  sort(jobsM.begin(),jobsM.end() , [](const Trabajo& a, const Trabajo& b){
      return a.w * b.l > b.w * a.l;
  });

  sort(jobsB.begin(),jobsB.end() , [](const Trabajo& a, const Trabajo& b){
      return a.w * b.l > b.w * a.l;
  });


  ll tiempoM = 0; ll costoM = 0;
  for (auto & j : jobsM){
    tiempoM += j.l;
    costoM += j.w * tiempoM;
  }

  ll tiempoB = 0; ll costoB = 0;
  for (auto & j : jobsB){
    tiempoB += j.l;
    costoB += j.w * tiempoB;
  }

  ll costoTotal = costoB+costoM;

  cout << costoTotal << "\n";

  return 0;

}
