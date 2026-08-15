#include <iostream>
#include <vector>
using namespace std;
vector<int> adj[7];
vector<int> v(7, 0);
vector<int> q(7, 0);
int main() {
  adj[0] = {1, 2};
  adj[1] = {0, 3, 4};
  adj[2] = {0, 5};
  adj[3] = {1};
  adj[4] = {1, 6};
  adj[5] = {2, 6};
  adj[6] = {4, 5};
  v[0] = 1;
  q[0] = 0;
  int i = 0, k = 1;
  while (i < 7) {
    for (int j = 0; j < adj[i].size(); j++) {
      if (v[adj[q[i]][j]] == 1)
        continue;
      q[k] = adj[q[i]][j];
      k++;
      v[adj[q[i]][j]] = 1;
    }
    i++;
  }
  while (i--)
    cout << q[i];
}