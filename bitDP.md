# 概要
- 集合をkeyにしたDP.
- 順列の全てのパターンについて何か比較をしたい時, パターン同士で共通部分があったりする. 共通部分をいちいち計算し直さなくていいようにするDP.
# 計算量
- N!をN2^NにするDP.
- 階乗が出て来たらbitDPを疑うと良い.
# 実装例
- 集合をkeyとして扱うというアイディアが重要なので使用例を貯める.
# 注意
# 使用例
## [AOJ DPL_2_A](http://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_2_A)
- 巡回セールスマン問題(bitDPのもっとも典型)
- すでに訪れた頂点集合(スタート地点0はまだ訪れていない)がS, 現在vにいる状態から残り全ての頂点を巡って頂点０に帰るようなパスの重みの総和の最小値をdp[S][v]と表す.
- dpの遷移は, 現在いるvからSに含まれないuに一つずつ移動する場合を考えて, その時にそれぞれのuに対するdp[SUu][u]+cost[v][u]の中で最小になるものを取ってくる.
- 全て訪れている状態から始める.
``` c++
int V, E;
int cost[16][16];
int dp[1<<15][16];
int INF = 1000000;

int main() {
   cin >> V >> E;

   int s, t, d;
   fill(cost[0], cost[V], -1);
   for (int i = 0; i < E; i++) {
      cin >> s >> t >> d;
      cost[s][t] = d;
   }

   fill(dp[0], dp[1<<V], INF);
   dp[(1<<V) - 1][0] = 0;
   for (int S = (1<<V) - 2; S >= 0; S--) {
      for (int v = 0; v < V; v++) {
         for (int u = 0; u < V; u++) {
            if (cost[v][u] == -1) continue;
            if (S & (1<<u)) continue;
            dp[S][v] = min(dp[S][v], dp[S + (1<<u)][u] + cost[v][u]);
         }
      }
   }
   int ans = dp[0][0];
   if (ans == INF) cout << "-1" << endl;
   else cout << ans << endl;
   return 0;
}
```

## [第16回日本情報オリンピック 予選４](https://atcoder.jp/contests/joi2017yo/tasks/joi2017yo_d)
- bitDPだけではなく累積和も使うという教育的良問.
- bit周りメモ
``` c++
// iのj番目のbitが1ならtrue
i & (1<<j)
// i(j番目のbitは0)に対して, j番目のbitを1にする操作
i + (1<<j)
```
- dpの更新: 以下の最小
    - j番目のbitが立っていない場合のdpに対して, 新たにj番目が加わった時のぬいぐるみ入れ替え数.
    - もともと入っている値. これは, 上で考えている並び順とは違う並び順でこのならびにたどり着いた場合に相当する.

``` c++
int a[100010];
int len[100010];
int sum[21][100010];
int dp[1<<20];

int main() {
   int N, M;
   cin >> N >> M;
   
   for (int i = 0; i < N; i++) {
      cin >> a[i];
      a[i]--;
      len[a[i]]++;
      sum[a[i]][i + 1]++;
   }
   for (int i = 0; i < M; i++) {
      for (int j = 0; j < N; j++) {
         sum[i][j + 1] += sum[i][j];
      }
   }

   for (int i = 0; i < (1<<M); i++) dp[i] = 999999999;
   dp[0] = 0;
   for (int i = 0; i < (1<<M); i++) {
      int pos = 0;
      for (int j = 0; j < M; j++) {
         if (i & (1<<j)) pos += len[j];
      }
      for (int j = 0; j < M; j++) {
         if (i & (1<<j)) continue;
         dp[i + (1<<j)] = min(dp[i + (1<<j)], dp[i] + len[j] - (sum[j][pos + len[j]] - sum[j][pos]));
      }
   }
   cout << dp[(1<<M) - 1] << endl;
   return 0;
}
```
## [第1回PAST I問題](https://atcoder.jp/contests/past201912-open/tasks/past201912_i)
- 典型的なbitDP
- **mask | flg**という処理が鍵
```
int main() {
   int N, M;
   cin >> N >> M;
 
   ll dp[1050];
   for (int i = 0; i < (1<<N); i++) dp[i] = INF;
   dp[0] = 0;
   string S;
   ll C;
   for (int m = 0; m < M; m++) {
      cin >> S >> C;
 
      int flg = 0;
      for (int i = 0; i < N; i++) {
         if (S[i] == 'Y') flg |= (1<<i);
      }
 
      for (int mask = 0; mask < (1<<N); mask++) {
         chmin(dp[mask | flg], dp[mask] + C);
      }
   }
 
   ll ans = dp[(1<<N) - 1];
   if (ans == INF) ans = -1;
   cout << ans << endl;
   return 0;
}
```

# 参考資料
