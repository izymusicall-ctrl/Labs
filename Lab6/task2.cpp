#include <cmath>
#include <iostream>

using namespace std;

int main() {
  int n;
  double sum = 0, prod = 1;

  cout << "Введіть n: ";
  cin >> n;

  for (int k = 1; k <= n; k++) {
    double term = (1 + cos(2 * k)) / pow(2, k);
    sum += term;
    prod *= term;
  }

  cout << "Сума = " << sum << endl;
  cout << "Добуток = " << prod << endl;
  return 0;
}
