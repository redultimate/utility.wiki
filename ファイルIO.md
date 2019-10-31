# Input
- rootファイルからヒストグラムを呼んでくる.
    - SetDirectory(0)すればfileをcloseした後でもhが使える.
``` c++
TFile* file = new TFile("input.root");
TH1F* h = (TH1F*)file->Get("h");
h->SetDirectory(0);
// file->Close();
```
# Output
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
- 出力をテキストで保存する.
    - なお, ios::appで追記モード.
``` c++
ofstream fout
fout.open("out.txt")
fout << output << endl;
fout.close();
```
