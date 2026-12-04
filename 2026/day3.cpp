#include <cmath>
#include <iostream>
#include <unordered_map>
using namespace std;

#include "lib.h"
Lib l;

int p1() {
  l = Lib("./input/day3input.txt");
  vector<vector<bool>> grid;

  for (string s; l.input >> s;) {
    vector<bool> row(s.size());
    for (int j = 0; j < s.size(); j++)
      row[j] = (s[j] == '#');
    grid.push_back(move(row));
  }

  int count = 0;
  for (int i = 0; i < grid.size(); i++) {
    for (int j = 0; j < grid[i].size(); j++) {
      if (!grid[i][j])
        continue;
      for (int k = j + 1; k < grid[i].size(); k++) {
        if (!grid[i][k])
          continue;
        int spacing = k - j;
        int bottom = i + spacing;
        if (bottom < grid.size() && grid[bottom][j] && grid[bottom][k])
          count++;
      }
    }
  }

  return count;
}
int p2() {
  l = Lib("./input/day3input.txt");
  vector<vector<bool>> grid;

  for (string s; l.input >> s;) {
    vector<bool> row(s.size());
    for (int j = 0; j < s.size(); j++)
      row[j] = (s[j] == '#');
    grid.push_back(move(row));
  }

  int count = 0;
  for (int i = 0; i < grid.size(); i++) {
    for (int j = 0; j < grid[i].size(); j++) {
      if (!grid[i][j])
        continue;

      for (int i2 = i; i2 < grid.size(); i2++) {
        for (int j2 = j + 1; j2 < grid[i2].size(); j2++) {
          if (!grid[i2][j2])
            continue;

          int dv = i2 - i;
          int dh = j2 - j;

          int r3 = i2 + dh;
          int c3 = j2 - dv;
          int r4 = i + dh;
          int c4 = j - dv;

          if (r3 >= 0 && r3 < grid.size() && c3 >= 0 && c3 < grid[r3].size() &&
              r4 >= 0 && r4 < grid.size() && c4 >= 0 && c4 < grid[r4].size() &&
              grid[r3][c3] && grid[r4][c4])
            count++;
        }
      }
    }
  }

  return count;
}

int main() {
  l.start_timer();
  cout << p1() << endl;
  cout << "Elapsed: " << (double)l.reset_timer() << " ms" << endl;
  cout << p2() << endl;
  cout << "Elapsed: " << (double)l.reset_timer() << " ms" << endl;
  return 0;
}