// Out of SPUIGlobalUICiv.cpp: retail's instruction order needs CivCounterMap::GetCounter to be opaque here.
#include "game/types.h"
class cCivilization;
class cCivilization_s00e0_6220;
class CivCounterMap {                       // SPGonzago/SPUIGlobalUICiv.cpp
public:
    uint32_t& GetCounter(cCivilization* const& pKey);      // 0x00badea0
};
class cSPUIGlobalUICiv_s00e0_43c0 {         // SPGonzago/SPUIGlobalUICiv.cpp
public:
    void ActivateCommRelPanel(int index);
};
class cSPUIGlobalUICiv_s00e0_6220 {         // SPGonzago/SPUIGlobalUICiv.cpp
public:
    void AssignCommRelPanel(int32_t nIndex, cCivilization_s00e0_6220* pCiv);
};
struct il2c_vc0_s00e064f0 {
    virtual void s0();
};
struct il2c_vc1_s00e064f0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00e064f0
void cSPUIGlobalUICiv_s00e0_6220::AssignCommRelPanel(int32_t nIndex, cCivilization_s00e0_6220* pCiv)
{
    char* __restrict rp_self = (char*)this;
    int t1008 = (int)&((CivCounterMap*)((int)this + 220))->GetCounter(*(cCivilization* const*)&pCiv);
    *(int*)t1008 = (int)nIndex;
    *(unsigned char*)(rp_self + (((int)nIndex * 3) + 36)*4) = 1;
    int t1015 = (int)pCiv;
    *(unsigned char*)((char*)(((int)((int)this + ((int)nIndex * 12)))) + 145) = 0;
    char* op1 = (char*)(((int)((int)this + ((int)nIndex * 12)))) + 148;
    int t1016 = *(int*)op1;
    if (t1015 != t1016) {
        if (t1015 != 0) {
            ((il2c_vc0_s00e064f0*)t1015)->s0();
            t1015 = (int)pCiv;
        }
        *(int*)((char*)(((int)((int)this + ((int)nIndex * 12)))) + 148) = t1015;
        if (t1016 != 0) {
            ((il2c_vc1_s00e064f0*)t1016)->s1();
        }
    }
    ((cSPUIGlobalUICiv_s00e0_43c0*)this)->ActivateCommRelPanel((int)nIndex);
}
