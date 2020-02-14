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

## 関連ツール
### [mathpix](https://mathpix.com/)
- 数式をスクショでLaTeXソースに変換できる.
- 論文や手書きをこれでスクショすれば手打ちの手間が大幅に省ける.

### [Overleaf](https://www.overleaf.com/)
- オンラインのLaTeXエディター.
- 面倒な環境構築不要.

### [TablesGenerator](https://www.tablesgenerator.com/latex_tables)
- コピペやcsvインポートでlatexのtableを作成.