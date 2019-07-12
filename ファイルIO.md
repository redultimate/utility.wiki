- オブジェクトを保存する
``` c++
TFile* out = new TFile("output.root", "recreate");
hist->Write();
...
out->Close();
```