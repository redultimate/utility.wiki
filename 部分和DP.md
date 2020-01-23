# 概要
- [ここ](https://qiita.com/drken/items/a5e6fe22863b7992efdb#3-%E9%83%A8%E5%88%86%E5%92%8C%E5%95%8F%E9%A1%8C%E3%81%A8%E3%81%9D%E3%81%AE%E5%BF%9C%E7%94%A8%E3%81%9F%E3%81%A1)に全てまとまっているので新たに遭遇した使用例のみまとめる.

# 使用例
## [ARC060C](https://atcoder.jp/contests/arc060/tasks/arc060_a)
- 部分和数え上げ問題+何個使ったかも記録(1次元増やす)
``` c++
   memset(dp, 0, sizeof(dp));
   dp[0][0][0] = 1;
 
   for (int i = 0; i < N; i++) {
      for (int k = 0; k <= i; k++) {
         for (int j = 0; j <= A * N; j++) {
            dp[i + 1][k][j] += dp[i][k][j];
            if (j >= x[i]) dp[i + 1][k + 1][j] += dp[i][k][j - x[i]];
         }
      }
   }
 
   ll ans = 0;
   for (int i = 1; i <= N; i++) ans += dp[N][i][i * A];
   cout << ans << endl;
   return 0;
``` 
# 参考資料
