#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
  const int n = 6;               // кількість елементів вектора X
  const int m = 13;              // кількість значень alpha: 5; 6.5; ...; 23
  const double a0 = 5, da = 1.5; // початкове alpha і крок
  double X[n], Y[n][m];

  cout << "Введіть 6 елементів вектора X через пробіл: ";
  for (int i = 0; i < n; i++)
    cin >> X[i];

  cout << fixed << setprecision(4);
  cout << "Матриця Y:\n";
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      double alpha = a0 + j * da;
      Y[i][j] = pow(sin(X[i] + alpha), 2);
      cout << setw(9) << Y[i][j];
    }
    cout << endl;
  }

  return 0;
}
