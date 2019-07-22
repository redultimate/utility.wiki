
- いつも使っている設定
``` c++   
   gStyle->SetOptStat(1111111);                                                                                                                                                                                                                                                                                      
   gStyle->SetOptFit(1);
   gStyle->SetPalette(55);
   gStyle->SetGridWidth(0.1);
   gStyle->SetPadLeftMargin(0.05);
   gStyle->SetPadRightMargin(0.15);
   gStyle->SetStatStyle(0);
```
- [FillStyle](https://root.cern.ch/doc/master/classTAttFill.html)
    - よく使うのは3001と3005
- [LineStyle](https://root.cern.ch/doc/master/classTAttLine.html)
    - 点線は2
- [MarkerStyle](https://root.cern.ch/doc/master/classTAttMarker.html)
    - 黒丸は8, 白丸は20