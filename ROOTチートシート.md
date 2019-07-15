
- 名前コンフリクト解消
``` c++
TString safeName(TString name){                                                                                                                                                                                                                                                                                      
   TObject *old = gROOT->FindObject(name);
   if(old) delete old;
   return name;
}
```