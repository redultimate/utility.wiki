## 概要
- データ分析をやるにあたって, 以下の7つを毎回やる.
    - どういうデータか?
    - どういう評価指標を使うのか?
    - 特徴量は何を作るか?
    - どういうモデルを作るか, 使うか?
    - モデルはどう評価するか?
    - モデルはどうチューニングするか? 学習はどう管理するか?
    - アンサンブルはするか?
- そこで, これらをできる限り効率化したい. 毎回必ずやるところなので頭を使わずにノータイムでとりあえずの結果を出せるようにしたい.

## ツール
- [Netflixが公開した機械学習パイプラインの構築ツール](https://docs.metaflow.org)
## 参考文献
- [機械学習のための環境構築とその管理](https://nykergoto.hatenablog.jp/entry/2019/08/07/機械学習のための環境構築とその管理)
    - 最近の機械学習環境の作り方とそれを継続的にversionをつけてプロジェクトごとに管理していく方法についてです([Twitterコメント](https://twitter.com/nyker_goto/status/1158834534424576000)).
- [Spotifyでの例](https://labs.spotify.com/2019/12/13/the-winding-road-to-better-machine-learning-infrastructure-through-tensorflow-extended-and-kubeflow/)
    - 変遷とその理由がまとめてある. 理由が大事.
    - my pipelineを作る参考にできそう.
- [lgb,xgb,sklearnのCVインターフェース統一の例](https://twitter.com/zerebom_3/status/1180776904053276672?s=12)