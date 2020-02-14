## チートシート
### 基本操作
```
git add file_name
git commit -m 'comment'
git push
```

### すでにあるプロジェクトをgithubの管理下に置きたい
1. github上で空のレポジトリを作成(readmeもつけない)
2. localの管理下に置きたい場所にいく.
3. localで以下を実行.
```
#スタート
git init
#何かファイルをadd&commit
git add ファイル名
git commit "Initial commit"
#remote branchとして設定
git remote add origin https://github.com/アカウント名/レポジトリ名
#localのファイルをアップロード
git push -u origin master
```

## 参考文献
- [GitHubでソースコードを追う時に便利なツール Source Graph](https://twitter.com/ok_mozy/status/1129510100580745217?s=12)