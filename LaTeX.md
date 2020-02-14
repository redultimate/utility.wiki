## チートシート
### latexdiff
- 差分ファイルを作る(校正用)
``` sh
latexdiff old.tex new.tex > diff.tex
```
- subfileがある場合

subfileを読み込む時にimportなどを使っている場合には全てinputに書き換える.
``` sh 
latexdiff --flatten old.tex new.tex > diff.tex
```
flattenオプションによってinputで入っているファイルを展開してdiffに入れることができる.

なお, subfileがある場合に上で失敗する時は章の数も大したことないはずなので手動で各章ごとのdiffを作ってしまえばいい.
### hyperref
- hyperlinkを埋め込む
    - パッケージ: hyperref
```
\href{url}{ここ}
```