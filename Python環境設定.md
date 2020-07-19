## pyenv
### 現在構築してある環境一覧を取得する
```
pyenv versions
```
- 例えば出力は
```
  system
  3.6.4
* 3.6.5 (set by /Users/m_nakao/Documents/QC2019/.python-version)
  anaconda3-2.4.1
  anaconda3-2.4.1/envs/py36
```
- この時, 3.6.5内ではpipを使っていいが, anaconda内でpipを使うとぐちゃぐちゃになる. 具体的には, condaでインストールしたものをpipでアンインストールできないのでエラーを吐く.
### 環境を変える
- 今いる場所だけ環境を変える
```
pyenv local 環境名
```
- 全ての環境を変える
```
pyenv global 環境名
```
### 新しい環境を作る
``` 
pyenv install 3.6.0
```

### pyenvのリストが更新されない or 新しい環境がinstallできない
- pyenvが古い.
```
brew upgrade pyenv
```

## conda

## 注意
- [condaとpip混ぜるな危険](http://onoz000.hatenablog.com/entry/2018/02/11/142347)
    - でも実はanacondaは併用を推奨しているらしい([Twitterコメント](https://twitter.com/yutakashino/status/1173989706469527554?s=12))
- [zsh環境でのエラー](https://ja.stackoverflow.com/questions/59764/zsh-%E7%92%B0%E5%A2%83%E3%81%A7-pyenv-global-3-7-4-%E3%81%AB%E8%A8%AD%E5%AE%9A%E3%81%97%E3%81%A6%E3%82%82%E5%8F%8D%E6%98%A0%E3%81%95%E3%82%8C%E3%81%AA%E3%81%84)