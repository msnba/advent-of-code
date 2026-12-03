#include <cmath>
#include <iostream>
#include <unordered_map>
using namespace std;

#include "lib.h"
Lib l;

int p1() {
  l = Lib("./input/day2input.txt");
  string s = "roygbv";
  int count = 0, last = 0, size = s.size();

  for (char c; l.input >> c; last = s.find(c))
    count += (s.find(c) == last) ? size : (s.find(c) - last + size) % size;

  return count;
}
int p2() {
  l = Lib("./input/day2input.txt");
  string s;
  l.input >> s;

  return s.length() * 6 - 5;
}

int main() {
  cout << p1() << endl;
  cout << p2() << endl;
  return 0;
}