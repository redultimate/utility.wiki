
## 特徴
- 多次元配列しかない
- 1オリジン
- カラムメジャー(1次元目は縦ベクトル)
- クラスがない. 構造体と総称関数(1つの関数名に対して実体がいくつも定義されている関数)を使う. Rustと同じ.
- 随所に数式とプログラムを近づける工夫がある.

## セットアップ
- ローカル環境v1.3(20191217)
- [こちら](https://julialang.org/downloads/)からコンパイル済のものをダウンロード.
- 展開して, シンボリックリンクを作成し, terminalでjuliaで起動できるようにした.
```
sudo ln -fs /Applications/Julia-1.3.app/Contents/Resources/julia/bin/julia /usr/local/bin/julia
```
- 起動時のセットアップは以下に作成.
```
~/.julia/config/startup.jl
```

### 競プロ用

