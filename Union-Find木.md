# Union-Find Tree
## 参考
- 蟻本p.81
- [Union Findの計算量の話](https://hcpc-hokudai.github.io/archive/structure_union_find_001.pdf)

## 概要
- グループ分けを管理するデータ構造.
- 初期化: n個の要素に対してn個のノードを用意する.
- 併合: 片方のグループのrootをもう片方のグループのrootに貼る.
- 判定: rootまで辿ってrootが同じなら同じグループ.
- 併合はできても分割はできない.
- 併合の際にrankを考えることと辺の縮約をすることで計算量をO(log n)よりも小さく抑えることができる.

## 問題例
### [ATC001](https://atc001.contest.atcoder.jp/tasks/unionfind_a) 
- はじめてUFTを実装してみた.
``` c++
#include<iostream>
#include<cmath>
#include<cstdlib>
#include<string>
#include<cstring>
#include<algorithm>
#include<vector>

using namespace std;
const int MAX_N = 1e5 + 1;
int N, Q;
int par[MAX_N];
int UFTrank[MAX_N];

void init(int n) {
   for (int i = 0; i < n; i++) {
      par[i] = i;
      UFTrank[i] = 0;
   }
}

int find(int x) {
   if (par[x] == x) {
      return x;
   } else {
      return par[x] = find(par[x]);
   }
}

void unite(int x, int y) {
   x = find(x);
   y = find(y);
   if (x == y) return;

   if (UFTrank[x] < UFTrank[y]) {
      par[x] = y;
   } else {
      par[y] = x;
      if (UFTrank[x] == UFTrank[y]) UFTrank[x]++;
   }
}

bool same(int x, int y) {
   return find(x) == find(y);
}       

int main() {
   cin >> N >> Q;

   init(N);
   int P, A, B;
   for (int q = 0; q < Q; q++) {
      cin >> P >> A >> B;
      if (P == 0) unite(A, B);
      else if (same(A, B)) cout << "Yes" << endl;
      else cout << "No" << endl;
   }
   return 0;
}
```
### [ABC049D](https://abc049.contest.atcoder.jp/tasks/arc065_b)
- はじめての実戦.
- UFT自体はいいとして, pairのmapをはじめて使った.

### [ABC097D](https://atcoder.jp/contests/abc097/tasks/arc097_b)
- 知らなかったら多分時間かかっていた.
- 分類に気付けるかどうか.

### [ABC075C](https://atcoder.jp/contests/abc075/tasks/abc075_c)
- 普通に解けた.