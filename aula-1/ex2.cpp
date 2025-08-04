#include <iostream>

using namespace std;

int main() {
  int y;

  cin >> y;
  while (y < 0 || y > 50) {
    cout << "Digite um valor entre 0 e 50" << endl;
    cin >> y;
  }

  for (int i = y; i > 0; i--) {
    cout << "Resto da divisao de " << y << " por " << i << ": " << y % i << endl;
  }
  
  return 0;
}