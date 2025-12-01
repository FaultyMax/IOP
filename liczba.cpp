
#include <iostream>

using namespace std;

bool czy_doskonala(int num);

int main(){

  int x; cin >> x;
  
  if( x <= 0 ){
    cout << "liczba musi byc dodatnia liczba naturalna." << endl;
    return 0;
  }
  
  if(czy_doskonala(x)){
    cout << x << " jest liczba doskonala" << endl;
  } else { 
    cout << x << " nie jest liczba doskonala" << endl;
  }
  
  cout << x << endl;

  return 0;
}

bool czy_doskonala(int num){
  
  if( num <= 0 ){ return false; } // chyba moze zostac i tak?
  int tmp = 0;
  for(int i = 1 ; i < num ; i++){
    if( num % i == 0 ){ tmp += i; }
  }

  return num == tmp;
  
}
