# 概要
- Binary indexed tree
- 数列a1, ......, aNに対して次の2つの処理をO(logn)で実現するデータ構造
1. 最初からiまでの和を計算する.
2. ある値を加算する.

# 計算量
- O(logn)
# 実装例
- 1次元BIT
    - 添字は1から!
``` c++
int N;
int bit[1000010];
void add(int a, int w) {
   for (int x = a; x <= N; x += x & -x) bit[x] += w;
}
int sum(int a) {
   int ret = 0;
   for (int x = a; x > 0; x -= x & -x) ret += bit[x];
   return ret;
}
```
- 2次元BIT
``` c++
int N;
int bit[1010][1010];
void add(int a, int b, int w) {
   for (int x = a; x <= M; x += x & -x)
      for (int y = b; y <= N; y += y & -y) {
         bit[x][y] += w;
      }
   }
}
int sum(int a, int b) {
   int ret = 0;
   for (int x = a; x > 0; x -= x & -x) {
      for (int y = b; y > 0; y -= y & -y) {
         ret += bit[x][y];
      }
   }
   return ret;
}
```
# 注意

# 使った問題

# 参考資料
- [保坂さんのスライド](http://hos.ac/slides/20140319_bit.pdf)
- [k 番目の値を高速に取り出せるデータ構造のまとめ - BIT上二分探索や平衡二分探索木など](https://qiita.com/drken/items/1b7e6e459c24a83bb7fd)