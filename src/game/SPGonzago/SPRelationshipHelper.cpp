// src/game/SPGonzago/SPRelationshipHelper.cpp -- migrated from slice(s) s00ff4d50 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPRelationshipHelper.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCity.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlayer.h"
#include "SP/cTribe.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPropertyList.h"
#include "SP/cVarListSerializer.h"
using SP::cCity;
struct CObjBef8e0_s00be_f8e0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsReference();  // 0x00bef8e0
};
struct cCity_s00bd_9bf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCivilization();  // 0x00bd9bf0
};
struct CObjC8e7e0_s00c8_e7e0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsReference();  // 0x00c8e7e0
};
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300

// ---- items of slice s00ff4d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void* (__thiscall *FnVp1i)(void*, int);
typedef int   (__thiscall *FnVp0i)(void*);
struct CNounManagerA {
};
struct CObjBef8e0 { };   // 0x00bef8e0
struct CObjC8e7e0 { };   // 0x00c8e7e0
struct CObjBD9BF0 { }; // 0x00bd9bf0
// ---- items of slice s00ff4d50 end

struct Vector3;

// ---- moved from slice s00ff4d50: 0x00ff51f0 --------------------------------
struct CReactionTarget {
    void __thiscall f01062e70(int type, const float* value, float fallback); // 0x01062e70
};

// @ 0x00ff51f0
void __cdecl FUN_00ff51f0(void* param_1, float param_2, const Vector3& param_3) {
    if (param_1 == 0)
        return;
    CReactionTarget* target = (CReactionTarget*)param_1;
    const float* value = (const float*)&param_3;
    if (param_2 > 1.0f) {
        target->f01062e70(0, value, -1.0f);
        return;
    }
    if (param_2 > 0.0f) {
        target->f01062e70(1, value, -1.0f);
        return;
    }
    if (param_2 == 0.0f) {
        target->f01062e70(2, value, -1.0f);
        return;
    }
    if (param_2 > -1.0f) {
        target->f01062e70(3, value, -1.0f);
        return;
    }
    target->f01062e70(4, value, -1.0f);
}

// @ 0x00ff5270
extern "C" void __cdecl SP_DoCommunityReaction(int* param_1, float param_2, const Vector3& param_3) throw(...)
{
    CNounManagerA* mgr = (CNounManagerA*)SP::NounManager();
    int empire = ((SP::cGameNounManager*)mgr)->GetPlayerPoliticalID();
    if (((FnVp0i)((VObj*)param_1)->vt[0x4c / 4])(param_1) == empire)
        return;

    CObjBef8e0* a = (CObjBef8e0*)((FnVp1i)((VObj*)param_1)->vt[0x0c / 4])(param_1, 0x901f1362);
    CObjC8e7e0* b = (CObjC8e7e0*)((FnVp1i)((VObj*)param_1)->vt[0x0c / 4])(param_1, 0x4f396a66);
    CObjBD9BF0* c = (CObjBD9BF0*)((FnVp1i)((VObj*)param_1)->vt[0x0c / 4])(param_1, 0xee9b2232);

    void* r = 0;   // kept in ecx
    if (a != 0)
        r = ((::CObjBef8e0_s00be_f8e0*)a)->AsReference();
    if (b != 0)
        r = ((CObjC8e7e0_s00c8_e7e0*)b)->AsReference();
    if (c != 0)
        r = ((::CObjBef8e0_s00be_f8e0*)((cCity_s00bd_9bf0*)c)->GetCivilization())->AsReference();

    if (param_2 != 0.0f)
        FUN_00ff51f0(r, param_2, param_3);
}
