// cl 15.00.  /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
// Kept apart from _at_00f00000.cpp: retail's function is static and takes its argument in a register.
#include "SP/cCombatant.h"

#include "SPGonzago/CreatureBase_s00c0_45a0.h"

struct Wnd_s00f07e10 {                                  // slot 11: Query, slot 46: GetUIWindow
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10();
    virtual int Query();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual Wnd_s00f07e10* GetUIWindow(unsigned int typeID);
};

// @ 0x00f07e10
static bool CanOpenProgressPanel(Wnd_s00f07e10* o)
{
    if (o != 0) {
        Wnd_s00f07e10* a = o->GetUIWindow(0x17f243b);
        if (a != 0 && (char)a->Query() != 0)
            return false;
        Wnd_s00f07e10* b = o->GetUIWindow(0xd0036e08);
        if (b != 0) {
            CreatureBase_s00c0_45a0* creature = (CreatureBase_s00c0_45a0*)b;
            if (creature->Sub4750() != 0 && *((char*)creature->Sub4750() + 2) != 0)
                return true;
        }
        Wnd_s00f07e10* d = o->GetUIWindow(0x13f94d4);
        if (d != 0 && ((SP::cCombatant*)d)->GetDamageState() == 2)
            return false;
    }
    return true;
}

// Keeps the static function emitted.
extern "C" int __cdecl CanOpenProgressPanelCaller_s00f07e10(Wnd_s00f07e10* o)
{
    return CanOpenProgressPanel(o);
}
