#include <bits/stdc++.h>
using namespace std;

string word_search(vector<string> grid) {

  string word = "";
  for (int i = 0; i < grid.size(); i++) {
    for (int j = 0; j < grid[0].size(); j++) {
      if (grid[i][j] != '.') {
        word += grid[i][j];
        break;
      }
    }
  }

  return word;
}

int main() {

  int t;
  cin >> t;
  for (int i = 0; i < t; i++) {
    vector<string> grid(8);
    for (int j = 0; j < 8; j++) {
      cin >> grid[j];
    }
    cout << word_search(grid) << endl;
  }

  return 0;
}
