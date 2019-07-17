# 概要
# 計算量
- O(logn)
# 実装例
- 入力の大小関係なし.
``` c++
long long gcd (long long a , long long b) {
   if (b == 0) return a;
   return gcd(b, a % b);
}
long long lcm (long long a, long long b) {
   return gcd(a, b) * (a / gcd(a, b)) * (b / gcd(a, b));
}
```
# 注意
# 使用例
## [ABC070C](https://atcoder.jp/contests/abc070/tasks/abc070_c)
- そのまま使うだけ.
# 参考資料
