// src/game/SPEditors/_at_00560000.cpp -- migrated from slice(s) s005609a0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00560000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
#include "SP/cISPObjectTemplateDB.h"
#include "SP/cSPObjectTemplateDB.h"

// ---- items of slice s005609a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct EcxStub9a {
    int FUN_00560c30(void* pKey);
    bool FUN_00560d20(void* other);
    void* FUN_00561090_();
    void FUN_005611b0();
    bool FUN_005609a0(void* pKey, char flag);
    bool FUN_00560d60(void* job);
    void FUN_00561220(void* pData);
    bool FUN_00561340(void* pKey);
};
}
namespace SP {
void __fastcall FUN_005156b0(void* self, int reserved, void* owner);
}
// ---- items of slice s005609a0 end

// @ 0x00560d20
namespace SP {
bool EcxStub9a::FUN_00560d20(void* other)
{
    if (*(uint32_t*)this != *(uint32_t*)other)
        return false;
    else {
        if (*(uint32_t*)((char*)this + 8) != *(uint32_t*)((char*)other + 8))
            return false;
    }
    return true;
}
}  // namespace SP

// Lifted from retail's machine code (lift2il / il2c_od): keep the frame and statement order exactly.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f4af8[];
extern "C" unsigned char g_013f4afc[];
extern "C" unsigned char g_013f4b00[];
struct C_005156b0 { void FUN_005156b0(); };
#pragma pack(push, 1)
struct Fr0_005611b0 {
    int v_l24;
    int dead0[3];
    int v_l8;
};
#pragma pack(pop)

struct D_005611b0 { void FUN_005611b0(); };
// @ 0x005611b0
void D_005611b0::FUN_005611b0()
{
    Fr0_005611b0 fb;
    *(int*)(char*)(int)this = (int)g_013f4b00;
    *(int*)((char*)(int)this + 4) = (int)g_013f4afc;
    *(int*)((char*)(int)this + 8) = (int)g_013f4af8;
    fb.v_l24 = (int)this + 28;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 12) {
    }
    ((C_005156b0*)fb.v_l24)->FUN_005156b0();
    *(int*)((char*)(int)this + 8) = (int)g_013ef094;
    *(int*)(char*)(int)this = (int)g_013eb938;
    return;
}
