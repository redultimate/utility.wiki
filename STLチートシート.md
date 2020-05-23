# 目次
- [vector](https://github.com/redultimate/utility/wiki/STL%E3%83%81%E3%83%BC%E3%83%88%E3%82%B7%E3%83%BC%E3%83%88#vector)
- map


# vector
- 重複要素を削除する
    - [参考](https://qiita.com/ysk24ok/items/30ae72f4f1060b088588)
    - sortした上でuniqueを適用すると, 前の方はuniqueな要素が並び, 残りは共通要素が並ぶ. その上で共通要素部分を削除すればいい.
``` c++
sort(v.begin(), v.end());
v.erase(unique(v.begin(), v.end()), v.end());
```

# map

### 注意
- デフォルトで, (0, 0)が入っているので要素数0が意味を持つ場合にはそれを弾く必要がある.

# string
- ソート
    - 普通にソートできる.
    - [使用例](https://atcoder.jp/contests/abc137/submissions/6916161)
``` c++
string s;
sort(s.begin(), s.end());
```