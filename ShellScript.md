- [zshとbashの違い](https://qiita.com/umasoya/items/826d757a7d4353a1e259)
    - macOSのアップデートに伴って
- 実行権限を付与する
``` sh
chmod +x hello.sh
```
- コメントアウト
``` sh
#!/bin/bash
echo "Hi, Ichiro!"
<< COMMENTOUT
echo "Hi, Jiro!"
COMMENTOUT
```
- 文字列の長さ
``` sh
${#文字列}
```
- 部分文字列([説明](https://qiita.com/koara-local/items/04d3efd1031ea62d8db5))
``` sh
${文字列:オフセット(0から):長さ}
```