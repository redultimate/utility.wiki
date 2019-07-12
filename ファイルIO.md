- Canvasを単一ページPDFで保存する
``` c++
c->SaveAs("output.pdf");
```

- Canvasを複数ページPDFで保存する
``` c++
c1->Print("output.pdf" + "[", "pdf");
c1->Print("output.pdf", "pdf");
...
ci->Print("output.pdf", "pdf");
...
cn->Print("output.pdf", "pdf");
cn->Print("output.pdf" + "]", "pdf");
```
- オブジェクトをrootファイルで保存する
``` c++
TFile* out = new TFile("output.root", "recreate");
hist->Write();
...
out->Close();
```