#include "myclass.h"
#include "TMath.h"

ClassImp(myclass)

myclass::myclass() :
    px(0), py(0), pz(0)
{
}
myclass::myclass(Double_t px_val, Double_t py_val, Double_t pz_val) :
    px(px_val), py(py_val), pz(pz_val)
{
}
myclass::~myclass(){
}

Double_t myclass::magnitude() const
{
    return std::sqrt(px * px + py * py + pz * pz);
}