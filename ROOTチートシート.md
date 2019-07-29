
- 名前コンフリクト解消
``` c++
TString safeName(TString name){                                                                                                                                                                                                                                                                                      
   TObject *old = gROOT->FindObject(name);
   if(old) delete old;
   return name;
}
```

- フォーマット指定子
``` c++
%d : int , short
%f : float
%lf : double
%c : char (１文字)
%s : char* , TString (文字列)
%lld: Long64_t
```