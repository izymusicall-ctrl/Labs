#include <iostream>

#include <math.h>

using namespace std;

int main() {

  double a = 3.5f, b = 6.4f;

  double w = 1.6f;

  double y;

  cout << "\t\t\tЛабораторна №6\n";

  cout << "\t\tВиконав: Кузьвів Денис Андрійович\n";

  cout << "\t\t\tЗавдання 14\n";

  for (float i = 0; i <= 20; i += 1.6) {

    y = ((pow(w, a / b)) - cbrt(w + b / a)) / 1.1 + pow(cos(a * w), 2);
  }

  cout << y << endl;

  return 0;
}
