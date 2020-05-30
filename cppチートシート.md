## 目次
- [array](#array)
- [vector](#vector)
- [set](#set)
- [multiset](#multiset)
- [map](#map)
- [multimap](#multimap)
- [string](#string)
- [math](#math)
- [ソート](#ソート)
- [bit演算](#bit演算)
- [assert](#assert)
- [その他テクニック](#その他テクニック)
    - [charには順序がある](#charには順序がある)
    - [for文簡略化](#for文簡略化)
    - [STLの型の使い分けについて](#STLの型の使い分けについて)
    - [型変換](#型変換)
    - [重複削除](#重複削除)
-------
## その他テクニック
### charには順序がある
- charには順序があって, その差はintとして扱える.
``` c++
    if (f[y][x] == 'S'){
     chy[0] = y;
     chx[0] = x;
    } else if ('1' <= f[y][x] && f[y][x] <= '9'){
     chy[f[y][x] - '0'] = y;
     chx[f[y][x] - '0'] = x;
    }
```
- こういうforループも可能.
``` c++
    for(char c='a';c<='z';c++);
```
### for文簡略化
``` c++
for (auto& it : map) //下と同じ
for (auto it = map.begin(); it != map.end(); it++)
```
### STLの型の使い分けについて
- [ここ](https://qiita.com/h_hiro_/items/a83a8fd2391d4a3f0e1c)をまとめておく.

### 型変換
- int to string
``` c++
#include<string>
to_string(N);

```
- char to int (ないっぽいので作ってしまう.)
``` c++
int ctoi(const char c){
  switch(c){
    case '0': return 0;
    case '1': return 1;
    case '2': return 2;
    case '3': return 3;
    case '4': return 4;
    case '5': return 5;
    case '6': return 6;
    case '7': return 7;
    case '8': return 8;
    case '9': return 9;
    default : return -1;
  }
}
```
- string to int (なぜか通常のstoiが動かないので)
``` c++
int mystoi(string s) {
   int ans = 0;
   for (int i = 0; i < s.size(); i++) {
      ans += ctoi(s[i]) * pow(10, s.size() - i - 1);
   }
   return ans;
}
```
### 重複削除
``` c++
#include <iostream>   // std::cout, std::endl;
#include <algorithm>  // std::sort, std::unique
#include <vector>     // std::vector

void printVec(std::vector<int> &vec) {
  std::cout << "";
  for (auto it = vec.begin(); it != vec.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
}

int main() {
  std::vector<int> vec = {10,40,40,20,20,30,20,20,40};
  std::sort(vec.begin(), vec.end());
  vec.erase(std::unique(vec.begin(), vec.end()), vec.end());
  printVec(vec);    // 10 20 30 40
}
```
## array
### 初期化
- 0に初期化するなら
``` c++
memset(a, 0, sizeof(a));
```
- 特定の値Bに初期化するなら([参考](https://qiita.com/oyas/items/70b7e29d0388392ef2ce))
``` c++
fill(a, a + N, b); // a[N]の場合
fill(a[0], a[N], b); // a[N][M]の場合
```
- memsetは1byte単位でメモリ領域を埋めるものなので, -1や0での初期化はできる. それ以外は無理.
### 注意
- classの中にarray宣言しすぎると
    - newしないで宣言しすぎるとあらかじめ確保されたメモリ領域を超えてしまう. 外で宣言するかnewで宣言するか. 外なら許容が広い. どれくらいのメモリ量なのかは知らない. 
```
==79077==ERROR: UndefinedBehaviorSanitizer: stack-overflow on address 0x7ffeea7ac4c8 (pc 0x000104c51067 bp 0x7ffeeafaf770 sp 0x7ffeea7ac0c0 T26485432)
```


## vector
- ABC116Dでのsnukeコードがいろんな機能をフル活用してて勉強になった.
- 宣言### 
``` c++
vector<vector<int> > d(N);
```
- 最後の値をみる
```c++
vec.back();
```
- 最後の値を取り出す
```c++
vec.pop_back();
```
- 最後に値を付け加える.
```c++
vec1.insert(vec1.end(), vec2.begin(), vec2.end());
```
- 重複要素を削除する
    - [参考](https://qiita.com/ysk24ok/items/30ae72f4f1060b088588)
    - sortした上でuniqueを適用すると, 前の方はuniqueな要素が並び, 残りは共通要素が並ぶ. その上で共通要素部分を削除すればいい.
``` c++
sort(v.begin(), v.end());
v.erase(unique(v.begin(), v.end()), v.end());
```
## set
- 重複を許さない順序付き集合
- 例えば[ここ](https://qiita.com/tell0120xxx/items/84b8750ba87cd2ab2633)を参照.

## multiset
- 重複を許す順序付き集合
- insertすれば勝手に順序つきになってくれるので楽.
- 値を検索したかったら, lower_bound, upper_boundも持っているので楽.
- 動的に変わりうる集合でかつ重複がありうるものの, 最大最小に常にアクセスできるようにしておきたい場合に使える.
- その他の詳細は[ここ](https://cpprefjp.github.io/reference/set/multiset.html)を参照.

## map
- 要素数が多いが要素は疎の時に使える.
- 検索にも使える.
- iteratorを使える.
- inputしながら何かを記録したいときに使える.
- setとmapの違いについては[ここ](https://qiita.com/tell0120xxx/items/84b8750ba87cd2ab2633)を参照.

``` c++
#include<iostream>
#include<cmath>
#include<map>

int main() {
   long long int n, m;
   std::cin >> n >> m;
   long long int a[n];
   long long int s[n+1];
   s[0] = 0;
   std::map<long long int, long long int> map;
   map[0]++;
   for (long long int i = 0; i < n; i++) {
      std::cin >> a[i];
      s[i + 1] = (s[i] + a[i]) % m;
      map[s[i + 1]]++;
      // std::cout << s[i + 1] << std::endl;
   }
   long long int ans = 0;
   for (std::map<long long int, long long int>::iterator it = map.begin(); it != map.end(); ++it) {
      // std::cout << it->first << " " << it->second << std::endl;
      long long int tmp = it->second;
      ans += tmp * (tmp - 1) / 2;
   }
   std::cout << ans << std::endl;
   return 0;
}
```
### 注意
- デフォルトで, (0, 0)が入っているので要素数0が意味を持つ場合にはそれを弾く必要がある.

## multimap
- mapに対して, 各キーに複数の値を入れられるようにしたもの.
- [ここ](http://vivi.dyndns.org/tech/cpp/multimap.html)などを参照. まだ個人的には実践未投入.

## string
### ソートや辞書順比較
- 普通にsortが使える.
- reverseで逆順にできる.
- [使用例](https://atcoder.jp/contests/abc137/submissions/6916161)
``` c++
string s;
sort(s.begin(), s.end());
```
- 不等号で辞書順比較ができる.
- 参考: [ABC082B](https://atcoder.jp/contests/abc082/tasks/abc082_b)
``` c++
#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

int main() {
   string s, t;
   cin >> s >> t;
   sort(s.begin(), s.end());
   sort(t.begin(), t.end());
   reverse(t.begin(), t.end());
   if (s < t) cout << "Yes" << endl;
   else cout << "No" << endl;
   return 0;
}

```
### substring
``` c++
#include<string>

std::string S; // abcde
S.substr(3); // de
S.substr(2, 3); // cde
```

### 文字列置換
- 普通の置換
``` c++
// #include <algorithm> // std::replace
std::string s = "a-b-c";
std::replace(s.begin(), s.end(), '-', '=');
// s == "a=b=c"
```
- 全置換
    - 普通の置換でやったら全置換されなかったので, 全置換用の関数を作った.
    - 引数は全て無理やりstringにしなきゃいけないので要注意.
``` c++
std::string Replace(std::string String1, std::string String2, std::string String3) {
   std::string::size_type  Pos( String1.find( String2 ) );

   while( Pos != std::string::npos ) {
      String1.replace( Pos, String2.length(), String3 );
      Pos = String1.find( String2, Pos + String3.length() );
   }

   return String1;
}
```

## math
- ceil: 小数点以下切り上げ
- floor: 小数点以下切り捨て

## ソート
- arrayのソート

``` c++
#include<algorithm>

using namespace std;

int main() {
   int N;
   cin >> N;
   int A[N];
   for (int i = 0; i < N; i++) {
      cin >> A[i];
   }
   sort(A, A + N);
}
```
- vectorソート
```c++
sort(vec.begin(), vec.end());
```
- vector逆ソート(c++14から)
```c++
sort(vec.rbegin(), vec.rend());
```
- indexソート
    - 部分的なsortをやる場合はpartial_sortを使う.
    - 降順にするにはlessPair->morePairにする.
    - ソート前のindexベースでソート後の位置が知りたい場合は後半のtableのようにする.

``` c++
#include<iostream>
#include<algorithm>
#include<vector>

typedef std::pair<int, int> ipair;
bool lessPair(const ipair& l, const ipair& r){return l.second < r.second;}
bool morePair(const ipair& l, const ipair& r){return l.second > r.second;}

int main() {

   std::vector<int> x;
   x.push_back(11);
   x.push_back(7);
   x.push_back(3);
   x.push_back(4);
   x.push_back(8);
   
   std::vector<ipair> y;
   for(int i = 0; i < x.size(); i++) {
      y.push_back(ipair(i, x[i]));
   }

   std::sort(y.begin(), y.end(), lessPair);
   // std::partial_sort(y.begin(), y.begin()+2, y.end(), morePair);
  
   int table[x.size()];
   int j = 0;
   for (std::vector<ipair>::iterator it = y.begin(); it != y.end(); ++it) {
      // sorted index
      std::cout << it->first << " " << it->second << std::endl;
      // before sort -> after sort
      table[it->first] = j;
      j++;
   }
   std::cout << "===========" << std::endl;
   for (int i = 0; i < x.size(); i++) {
      std::cout << table[i] << std::endl;
   }
   
   return 0;
}
```

- 逆順にする
```c++
reverse(a, a + N);
```
## assert
### 使い方
- assertは引数で与えられた条件式が, 真であれば何もせず, 偽の時にはエラーメッセージを表示して停止する.
- 特定の条件下でのみ動くコードを想定している時に, それを明示的に示すことでわかりやすくなり, かつ条件を満たさない時に停止するのでdebugしやすく予期せぬ挙動を防ぎやすい.
- ちなみに競技プログラミングでは, WAになった状況で, 特定の条件でassert(false)を入れておいて再提出した時にWAだけがREに変わったら「WAだったのはその条件の時のみだ」と結論づけられる. もしそうではなかったらもっと別の要因がある.
- assertはテストなので, 本番では消したい(時間もかかるし). 一括で消すには次のようにすればいい:
``` c++
#ifndef NDEBUG
#define NDEBUG
#endif
#include <cassert>
```
## bit演算
- [ビット演算 (bit 演算) の使い方を総特集！ 〜 マスクビットから bit DP まで 〜](https://qiita.com/drken/items/7c6ff2aa4d8fce1c9361)
- 使うか使わないかの全探索はbit全探索を使う.
- Aを右へ1bit
``` c++
A >> 1
```
- Aを左へ1bit
``` c++
A << 1
```
- 1ll: long longでの1
- bit全探索
    - n個の要素からなる集合 {0,1,…,n−1} の部分集合をすべて調べ上げる手法.
``` c++
#include <iostream>

using namespace std;

int main() {
   int D = 4;
   cout << (1 << D) << endl; // 1をDだけ左にシフト = D番目のフラグが立っている
   for (int mask = 0; mask < (1 << D); ++mask) {
      cout << mask << endl;
      for (int i = 0; i < D; ++i) {
         cout << mask << "の" << i << "桁目: " << ((mask >> i) & 1) << endl;
      }
   }
}

```
- もし全探索がbitじゃないとき
```
for (int mask = 0; mask < pow(3, N); mask++) {
   //処理を書く
}
```

- 立っているbitの一番右の求め方
```
xの最も下の立っているビットは, x&-xで取り出せる.
     x = 01011000
    -x = 10101000
x & -x = 00001000
```
- ORの使い方
    - [ABC142E](https://atcoder.jp/contests/abc142/tasks/abc142_e)が教育的.
``` c++
// aをb[i]桁目だけ1にしたい場合
int a = 0;
for (int i = 0; i < N; i++) {
    a |= (1<<(b[i] - 1));
}
```
