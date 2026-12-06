// Варіант 14
#include <cmath>
#include <iostream>

using namespace std;

int main() {
  const int N = 20;
  double a = 3.85;
  double c0 = 1.35, c1 = 4.35;
  double h = (c1 - c0) / (N - 1);
  double c, b;
  double bmax = -1e30;

  cout << "    c    b\n";
  for (int i = 0; i < N; i++) {
    c = c0 + i * h;
    b = (a + pow(log(a + c * exp(a / 2)), 2)) / (fabs(a - c) + 0.15);
    cout << c << "\t" << b << endl;
    if (b > bmax) {
      bmax = b;
    }
  }

  cout << "Максимальне значення b = " << bmax << endl;
  return 0;
}
