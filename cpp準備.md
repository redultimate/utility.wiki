## コンパイラのアップデート
- REのデバッグに[ここ](https://qiita.com/hamko/items/fe17e6ec290df2466246)に書かれているツールを使いたいと思ったが, それにはgcc/g++のアップデートが必要なようだったので, [ここ](https://qiita.com/wawawa/items/50c2c612b0937f28d92b)にしたがってやってみた.
- gccはC用, g++はC++用のコンパイラらしい.
- さらに以下で[valgrind](https://qiita.com/syoyo/items/9b25e028ec2b5bbcf8be#valgrind)をインストールした.
```
brew install valgrind
```
## デバッグ
- [ここ](https://qiita.com/hamko/items/fe17e6ec290df2466246)を参考にした.
- 以下で走らせて問題がなければRuntime errorもないと考えて良い.
```
clang++ -std=c++14 -g -Wall -fsanitize=undefined -Wno-deprecated -Wno-unneeded-internal-declaration A.cpp
```