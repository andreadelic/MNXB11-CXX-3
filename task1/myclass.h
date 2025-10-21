#pragma once

#include <TObject.h>

class myclass : public TObject {
    public:
        myclass();
        myclass(Double_t px, Double_t py, Double_t pz);
        virtual ~myclass();

        Double_t magnitude() const;

        Double_t px, py, pz;
    private:
        ClassDef(myclass, 1);
};