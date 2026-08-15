#include <iostream>
using namespace std;
float root(float n, int r, float m, float a) {
  for (; m < n; m += a) {
    float p = m;
    for (int i = 0; i < r - 1; i++) {
      p *= m;
      if (p > n) {
        break;
      }
    }
    if (abs(p-n)<.2)
      return m;
    else if (p > n) {
      return root(n, r, m - a, a / 2);
    }
  }
  return m;
}
int main() {
  while (1) {
    float n;
    cin >> n;
    int r;
    cin >> r;
    cout << endl << root(n, r, 2, 1) << endl << endl;
  }
}