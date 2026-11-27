#include <bits/stdc++.h>
using namespace std;

struct Negro {
  string nombre;
  string casa;
  string arma;
  string faccion;

};

void generar(int inicio, const vector<Negro>& original, vector<Negro>& actual,
             const int K, int stark, int lannister, long long& cont) {
    if (stark > 0 && lannister > 0) return;  
    if ((int)actual.size() == K) {
        cont++;    
        return;
    }
    int n = original.size();
    int faltan = K - actual.size();
    for (int i = inicio; i <= n - faltan; i++) {
        int s = stark     + (original[i].faccion == "Stark");
        int l = lannister + (original[i].faccion == "Lannister");
        actual.push_back(original[i]);
        generar(i + 1, original, actual, K, s, l, cont);
        actual.pop_back();
    }
}

bool esSansano(const string casa){
  if (casa == "CasaCentral" ||  casa == "SanJoaquin" || casa=="Vitacura"|| casa=="VinaDelMar"||casa=="Concepcion"){
    return true;
  }
  else{
    return false;
  }
}

bool armaValida(const string arma){
  if (arma=="Vidriagon" || arma=="AceroValyrio"){
    return true;
  }
  else{
    return false;
  }
}

int main(){
  int M,K;
  cin>>M>>K;
  vector<Negro> original;
  vector<Negro> actual;
  vector<vector<Negro>> grupos;
  for (int i=0; i<M; i++){
    string nombre, casa, arma, faccion;
    cin >>nombre>>casa >>arma >>faccion;
    if(armaValida(arma) && esSansano(casa)){
      Negro caballero;
      caballero.nombre=nombre;
      caballero.casa=casa;
      caballero.arma=arma;
      caballero.faccion=faccion;
      original.push_back(caballero);
    }
  }
  // tengo {sansanoA,sansanoB,sansanoC,SansanoE}
  long long cont = 0;
  int s = 0;
  int l=0;
  generar(0,  original, actual, K,s,l,cont);
  
  cout<<cont<<"\n";
  return 0;
}
