#include <cmath>
#include <iostream>

using namespace std;

int main() {
  const int m = 5;
  double x = 1.38 + 14; // x = 15.38
  double sum = 0;
  int cnt = 0;

  cout << "Лабораторна робота №8\n";
  cout << "Завдання 2" << endl;

  for (int i = 1; i <= m; i++) {
    double a = pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3) - pow(i, x / 4);
    cout << "a" << i << " = " << a << endl;

    if (a > 0) {
      sum += a;
      cnt++;
    }
  }

  if (cnt > 0)
    cout << "Середнє арифметичне додатних елементів = " << sum / cnt << endl;
  else
    cout << "Додатних елементів немає" << endl;

  return 0;
}
