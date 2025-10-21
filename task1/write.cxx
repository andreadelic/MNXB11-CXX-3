#include "myclass.h"
#include "TFile.h"
#include "TTree.h"
#include "TRandom.h"

void write() {
    TFile *file = new TFile("tree_file.root", "RECREATE");

    TTree *tree = new TTree("tree", "tree");

    myclass *obj = new myclass();

    tree->Branch("branch", "myclass", &obj);

    const Int_t events = 1000;
    for (Int_t i = 0; i < events; i++) {
        obj->px = gRandom->Gaus(0, 0.02);
        obj->py = gRandom->Gaus(0, 0.02);
        obj->pz = gRandom->Gaus(0, 0.02);

        Double_t magnitude = obj->magnitude();

        tree->Fill();
    }

    tree->Write();
    file->Close();

    delete obj;
    delete file;
}