# 概要
- 排他的論理和
# 性質
- 実装は^を使えばそのままできる.
- 元の数の和を超えない.
- 任意の非負整数nについて
```
n ^ n = 0
n ^ 0 = 0
```
- 任意の偶数 n について 
```
n ^ (n + 1) = 1
```
- 0からAまでのXORは次のように実装できる.
```
long long f(long long x) {
    return (((x+1)/2)%2) ^ (x%2==0 ? x : 0);
}
```
- XOR和と加算和が等しいとき
    - 2進数で表したときの各桁の1の数の合計が1個以下の場合なので, 複数の数でそれが成り立つときには部分和も成り立つ.

- 累積XOR和
    - a, b, cがあった時, b^c = a^(a^b^c) = 0^b^c = b^cなので, aまでの累積XOR和とcまでの累積XOR和を足せば間の累積XOR和が求まる.
# 注意
# 使用例
## [AGC035A XOR Circle](https://atcoder.jp/contests/agc035/tasks/agc035_a)
- 以下の2つの性質を使う.
```
n ^ n = 0
n ^ 0 = n
```
## [diverta E XOR Partitioning](https://atcoder.jp/contests/diverta2019/tasks/diverta2019_e)
## [ABC121D XOR World](https://atcoder.jp/contests/abc121/tasks/abc121_d)
## [ABC117D XXOR](https://atcoder.jp/contests/abc117/tasks/abc117_d)
## [ABC098D XOR Sum 2](https://atcoder.jp/contests/abc098/tasks/arc098_b)
- 尺取り法とXOR和と加算和が等しいときについてのお話.
## [ABC050D XOR Sum](https://atcoder.jp/contests/abc050/tasks/arc066_b)
# 参考資料
- [競技プログラミングにおけるXORのTips](https://qiita.com/kuuso1/items/778acaa7011d98a3ff3a)
- [ABC117Dの解説byけんちょん](http://drken1215.hatenablog.com/entry/2019/02/03/224200)
