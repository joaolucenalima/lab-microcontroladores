#include <iostream>

using namespace std;

void countNumberGroups(int val1, int val2, int val3, int val4, int val5) {
  int oddNumbers = 0;
  int evenNumbers = 0;
  int positiveNumbers = 0;
  int negativeNumbers = 0;

  int values[] = {val1, val2, val3, val4, val5};
  
  for (int i = 0; i < 5; i++) {
    if (values[i] % 2 == 0)
      evenNumbers++;
    else
      oddNumbers++;

    if (values[i] > 0)
      positiveNumbers++;
    else if (values[i] < 0)
      negativeNumbers++;
  }

  cout << "Quantidade de numeros pares: " << evenNumbers << endl;
  cout << "Quantidade de numeros impares: " << oddNumbers << endl;
  cout << "Quantidade de numeros positivos: " << positiveNumbers << endl;
  cout << "Quantidade de numeros negativos: " << negativeNumbers << endl;
}

int main() {
  int n;

  cin >> n;

  int val1, val2, val3, val4, val5;

  for (int i = 0; i < n; i ++) {
    cin >> val1 >> val2 >> val3 >> val4 >> val5;
    countNumberGroups(val1, val2, val3, val4, val5);
    cout << endl;
  }
  
  return 0;
}