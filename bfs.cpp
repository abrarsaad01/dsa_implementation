#include <iostream>
#include <vector>
#define nl cout<<endl;
using namespace std;
vector<int> adj[7];
  adj[0] = {1, 2};
  adj[1] = {0, 3, 4};
  adj[2] = {0, 5};
  adj[3] = {1};
  adj[4] = {1, 6};
  adj[5] = {2, 6};
  adj[6] = {4, 5};
void print(int i,int j){
  cout << i << '-';
  for (; j<3; j++) {
      if(adj[i][j]==i) break;
      cout << adj[i][j] << '-';
      print(j,0);
    }
    nl
}
void main() {
  print(0,0);
  // cout<<adj[0];
  //adj[i][j] != 0  
  // for (int i = 0; i < 7; i++) {
  //   for (int j = 0; j<3; j++) {
  //     cout << adj[i][j] << ' ';
  //   }
  //   nl
  // }
}