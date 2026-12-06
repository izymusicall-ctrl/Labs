#include <algorithm>
#include <cstdio>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
  string s;
  int r, c;
  double sum = 0;
  int cnt = 0;

  cout << "Введіть розмір матриці (Num x Num): ";
  getline(cin, s);
  if (sscanf(s.c_str(), "%d%*[^0-9]%d", &r, &c) != 2 || r < 1 || c < 1) {
    cout << "Некоректний розмір\n";
    return 1;
  }

  vector<vector<double>> A(r, vector<double>(c));

  cout << "Введіть " << r * c << " чисел через пробіл:\n";
  for (int i = 0; i < r; i++)
    for (int j = 0; j < c; j++)
      if (!(cin >> A[i][j])) {
        cout << "Помилка вводу. Числа з крапкою і звичайним мінусом '-'\n";
        return 1;
      }

  int d = min(r, c);
  for (int i = 0; i < d; i++) {
    if (A[i][i] < 0) {
      cnt++;
      for (int j = 0; j < c; j++)
        sum += A[i][j];
    }
  }

  cout << "Сума = " << sum << endl;
  cout << "Кількість рядків = " << cnt << endl;
  return 0;
}
