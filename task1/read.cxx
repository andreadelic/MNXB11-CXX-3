#include "myclass.h"
#include "TFile.h"
#include "TTree.h"
#include "TH2D.h"

void read() {
    TFile *file = new TFile("tree_file.root", "READ");
    TTree *tree = (TTree*)file->Get("tree");

    myclass *obj = nullptr;
    tree->SetBranchAddress("branch", &obj);

    TH2D *h_pxpy = new TH2D("h_pxpy", "px vs py; px; py", 
        100, -0.1, 0.1, 100, -0.1, 0.1);
    
    Long64_t N = tree->GetEntries();
    for (Long64_t i = 0; i < N; i++) {
        tree->GetEntry(i);
        h_pxpy->Fill(obj->px, obj->py);
    }
    h_pxpy->Draw("COLZ");

    tree->Draw("px*py:pz", "magnitude()>0.02", "COLZ");

    delete h_pxpy;
    delete file;
}