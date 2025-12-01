
#include <iostream>

using namespace std;

int main(){

  int x;
  cin >> x;
  if( x <= 0 ){
    cout << "liczba musi byc dodatnia liczba naturalna." << endl;
    return 0;
  }
  cout << x << endl;

  return 0;
}
