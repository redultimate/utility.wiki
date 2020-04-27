- 検索する
```
find . -type f -name "*" | xargs grep 'keyword' -n
```
- シンボリックリンクする
```
ln -s あそこ ここ
```
- ファイルサイズ一覧を大きい順に見やすい単位で表示する
```
du -sh * | sort -nr
```
- ファイルを作る
```
mkdir
mkdir -p (親ディレクトリもまとめて作る)
```