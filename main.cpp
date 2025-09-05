#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vs = vector<string>;

ll K;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  vs target{"G...", ".I.T", "..S."};

  cin >> K;
  for (auto i = 0; i < 3; ++i) {
    for (auto k1 = 0; k1 < K; ++k1) {
      for (auto j = 0; j < 4; ++j) {
        for (auto k2 = 0; k2 < K; ++k2) {
          cout << target[i][j];
        }
      }
      cout << '\n';
    }
  }

  return 0;
}
