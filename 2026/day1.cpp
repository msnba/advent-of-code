#include <cmath>
#include <iostream>
#include <unordered_map>
using namespace std;

#include "lib.h"
Lib l;

int p1() {
  l = Lib("./input/day1input.txt");
  std::unordered_map<int, int> freq;
  for (int x; l.input >> x;)
    ++freq[x];

  int cnt[3]{}, val[3]{};
  for (auto [id, c] : freq) {
    int cur_cnt = c;
    int cur_id = id;
    for (int k = 0; k < 3; k++) {
      if (cur_cnt > cnt[k]) {
        std::swap(cur_cnt, cnt[k]);
        std::swap(cur_id, val[k]);
      }
    }
  }

  return val[0] * val[1] * val[2];
}
int p2() {
  l = Lib("./input/day1input.txt");
  std::unordered_map<int, int> freq;
  for (int x; l.input >> x;)
    ++freq[x];

  int cnt[3]{INT_MAX, INT_MAX, INT_MAX}, val[3]{};
  for (auto [id, c] : freq) {
    int cur_cnt = c;
    int cur_id = id;
    for (int k = 0; k < 3; k++) {
      if (cur_cnt < cnt[k]) {
        std::swap(cur_cnt, cnt[k]);
        std::swap(cur_id, val[k]);
      }
    }
  }

  return val[0] * val[1] * val[2];
}

int main() {
  cout << p1() << endl;
  cout << p2() << endl;
  return 0;
}