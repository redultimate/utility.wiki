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
- [未移植](https://bitbucket.org/ult_nakao/pro_con/wiki/%E6%9C%80%E5%A4%A7%E5%85%AC%E7%B4%84%E6%95%B0%E3%81%A8%E6%9C%80%E5%B0%8F%E5%85%AC%E5%80%8D%E6%95%B0)