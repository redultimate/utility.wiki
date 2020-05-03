[TOC]

- charには順序がある
- for文簡略化
``` c++
for (auto& it : map) //下と同じ
for (auto it = map.begin(); it != map.end(); it++)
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
### 注意
- classの中にarray宣言しすぎると
    - newしないで宣言しすぎるとあらかじめ確保されたメモリ領域を超えてしまう. 外で宣言するかnewで宣言するか. 外なら許容が広い. どれくらいのメモリ量なのかは知らない. 
```
==79077==ERROR: UndefinedBehaviorSanitizer: stack-overflow on address 0x7ffeea7ac4c8 (pc 0x000104c51067 bp 0x7ffeeafaf770 sp 0x7ffeea7ac0c0 T26485432)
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
