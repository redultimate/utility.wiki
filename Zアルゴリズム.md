# 概要
- 文字列が与えられた時, 各iについて「S と S[i:|S|-1] の最長共通接頭辞の長さ」を記録した配列AをO(|S|)で構築するアルゴリズム (最初の参考資料中の定義).
- 愚直に全探索するとO(|S|^2)かかる.

# 計算量
- O(文字列の長さ)

# 実装例
``` c++
A[0] = S.size();
int i = 1, j = 0;
while (i < S.size()) {
   while (i + j < S.size() && S[j] == S[i + j]) ++j;
   A[i] = j;
   if (j == 0) { ++i; continue;}
   int k = 1;
   while (i + k < S.size() && k + A[k] < j) A[i + k] = A[k], ++k;
   i += k; 
   j -= k;
}
```
# 注意
# 使用例
## [ABC141 E](https://atcoder.jp/contests/abc141/tasks/abc141_e)
- 共通最大接頭辞(オーバーラップなし).
- Zアルゴリズムをループで使ってO(N^2).
``` c++
int main() {
   int N;
   string T;
   cin >> N >> T;
   int A[N];
   int ans = 0;
   for (int a = 0; a < N; a++) {
      string S = T.substr(a, N - a);
      memset(A, 0, sizeof(A));
      A[0] = S.size();
      int i = 1, j = 0;
      while (i < S.size()) {
         while (i + j < S.size() && S[j] == S[i + j]) ++j;
         A[i] = j;
         if (j == 0) { ++i; continue;}
         int k = 1;
         while (i + k < S.size() && k + A[k] < j) A[i + k] = A[k], ++k;
         i += k; 
         j -= k;
      }                                                                                                                                                                                                                                                                                                                  
      for (int b = 0; b < N; b++) {
         if (A[b] <= b) chmax(ans, A[b]);
      }
   }
   cout << ans << endl;
   return 0;
}
```
# 参考資料
- [文字列の頭良い感じの線形アルゴリズムたち３](https://snuke.hatenablog.com/entry/2014/12/03/214243)
- [Z-algorithm詳解と具体例](https://sen-comp.hatenablog.com/entry/2020/01/16/174230)
- [その他の文字列アルゴリズム](https://www.hamayanhamayan.com/entry/2017/03/25/005452)
- [【図解】線形時間の文字列アルゴリズム「Z algorithm」をイラストとアニメーションでかみ砕く](https://qiita.com/Pro_ktmr/items/16904c9570aa0953bf05)