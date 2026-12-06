#include <cmath>
#include <iostream>

using namespace std;

double fa(double x, int i) {
  return pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3) - pow(i, x / 4);
}

double fb(double x, int j) {
  return pow(log(pow(2 + j, j / 5.0)), 2) / (j * j + x / j - 3);
}

int main() {
  const int m = 5, n = 5;
  double x = 1.38 + 14; // x = 15.38
  double A[m], B[n];
  double sum[m], diff[m];
  double dot = 0;

  // формування векторів
  for (int i = 1; i <= m; i++)
    A[i - 1] = fa(x, i);
  for (int j = 1; j <= n; j++)
    B[j - 1] = fb(x, j);

  // сума - різниця
  for (int i = 0; i < m; i++) {
    sum[i] = A[i] + B[i];
    diff[i] = A[i] - B[i];
    dot += A[i] * B[i];
  }

  cout << "A: ";
  for (int i = 0; i < m; i++)
    cout << A[i] << " ";
  cout << "\nB: ";
  for (int j = 0; j < n; j++)
    cout << B[j] << " ";
  cout << "\nA + B: ";
  for (int i = 0; i < m; i++)
    cout << sum[i] << " ";
  cout << "\nA - B: ";
  for (int i = 0; i < m; i++)
    cout << diff[i] << " ";
  cout << "\nA * B = " << dot << endl;

  return 0;
}
