#include <TF1.h>
#include <TCanvas.h>

Double_t DoubleGaussian(Double_t *x, Double_t *par) 
{
   /*
   |  0: norm
   |  1: mu1
   |  2: sigma1
   |  3: mu2
   |  4: sigma2
   |  5: frac1
   */
   Double_t PDF = 0.; 
   Double_t g1 = 0.; 
   Double_t g2 = 0.; 

   Double_t arg1 = (par[2] != 0.) ? (x[0] - par[1])/(par[2]) : 0.; 
   Double_t arg2 = (par[4] != 0.) ? (x[0] - par[3])/(par[4]) : 0.; 

   g1 = exp(-0.5*arg1*arg1)/(par[2]*sqrt(2.*TMath::Pi()));
   g2 = exp(-0.5*arg2*arg2)/(par[4]*sqrt(2.*TMath::Pi()));
   PDF = par[0]*(par[5]*g1 + (1-par[5])*g2);

   return PDF;

}
void Plot() {
   TCanvas *c1 = new TCanvas("c1", "title", 0, 0, 600, 400);
   c1->cd();
   TF1* f = new TF1("DoubleGaussian", DoubleGaussian, -10, 10, 6);
   f->SetParameters(1, 0, 1, 0, 3, 0.8);
   f->Draw();
}
