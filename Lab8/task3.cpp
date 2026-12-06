// Завдання 3, варіант 14: сортування масиву A за спаданням
#include <cmath>
#include <iostream>

using namespace std;

int main() {
  const int m = 5;
  double x = 1.38 + 14; // x = 15.38
  double A[m];

  for (int i = 1; i <= m; i++)
    A[i - 1] = pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3) - pow(i, x / 4);

  cout << "Масив A до сортування:\n";
  for (int i = 0; i < m; i++)
    cout << A[i] << " ";
  cout << endl;

  for (int i = 0; i < m - 1; i++) {
    for (int j = 0; j < m - 1 - i; j++) {
      if (A[j] < A[j + 1]) {
        double tmp = A[j];
        A[j] = A[j + 1];
        A[j + 1] = tmp;
      }
    }
  }

  cout << "Масив A після сортування за спаданням:\n";
  for (int i = 0; i < m; i++)
    cout << A[i] << " ";
  cout << endl;

  return 0;
}
