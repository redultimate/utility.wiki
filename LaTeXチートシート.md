### latexdiff
- 差分ファイルを作る(校正用)
```
latexdiff old.tex new.tex > diff.tex
```
- subfileがある場合 \\
inputは対応していないので, importなどを使っている場合には全てinputに書き換える.
``` sh 
latexdiff --flatten old.tex new.tex > diff.tex
```

### hyperref
- hyperlinkを埋め込む
    - パッケージ: hyperref
```
\href{url}{ここ}
```