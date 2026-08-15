#include <iostream>
#include <queue>
#include <vector>
#define nl cout << endl;
using namespace std;

// void print(int i,int j){
//   cout << i << '-';
//   for (; j<3; j++) {
//       if(adj[i][j]==i) break;
//       cout << adj[i][j] << '-';
//       print(j,0);
//     }
//     nl
// }
int main() {
  vector<int> adj[7];
  vector<int> v(7, 0);
  vector<int> q(7, 0);
  adj[0] = {1, 2};
  adj[1] = {0, 3, 4};
  adj[2] = {0, 5};
  adj[3] = {1};
  adj[4] = {1, 6};
  adj[5] = {2, 6};
  adj[6] = {4, 5};
  // queue<int> q;
  // q.push(0);
  // cout<<q.front();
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
  // for (int i = 0; i < 7; i++) {
  //   if(v[i]==1) continue;
  //   q.push(i);
  //   v[7]=1;
  //   for (int j = 0; j < adj[i].size(); j++) {

  //     q.push(adj[i][j]);
  //   }
  //   i=
  // }
  // for (int  i = 0; i < 7; i++)
  // {
  //   q.pop();
  // }

  // print(0,0);
  // cout<<adj[0];
  // adj[i][j] != 0
  // for (int i = 0; i < 7; i++) {
  //   for (int j = 0; j<3; j++) {
  //     cout << adj[i][j] << ' ';
  //   }
  //   nl
  // }
}