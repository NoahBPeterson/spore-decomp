// src/game/SPGonzago/_at_00d00000.cpp -- migrated from slice(s) s00d084d0, s00d07770, s00d06710 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15820f8[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cRelationshipManager.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cString.h"
#include "SP/cCity.h"
#pragma warning(disable : 4100)

// ---- items of slice s00d06710 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cRefCounted {
public:
    virtual void r00();                                  // +0x00 add reference
    virtual void Release();                              // +0x04
    virtual void Destroy();                              // +0x08
};
}
namespace SP {
struct cSlotVTable { int mSlot0; };
}
namespace SP {
extern cSlotVTable gSlotVtbl;                            // 0x01479070
}
namespace SP {
void __cdecl operator_delete_array(void* p);             // 0x00f47380
}
namespace SP {
class cCountedSlot {
public:
    void* volatile          mpVtbl;                      // +0x00
    cRefCounted*            mpField4;                    // +0x04
    cRefCounted* volatile   mpField8;                    // +0x08

    cCountedSlot* FUN_00d06eb0(cRefCounted* p);
    void*         FUN_00d070b0(uint32_t flags);

    void FUN_00d06a50(int value);                        // 0x00d06a50
    void FUN_00d06c30(int first, int value);
};
}
namespace SP {
extern cSlotVTable gSlotVtbl2B;                           // 0x014790a0
}
namespace SP {
class cCountedSlot2 {
public:
    void* volatile          mpVtbl;                      // +0x00
    cRefCounted*            mpField4;                    // +0x04
    cRefCounted* volatile   mpField8;                    // +0x08

    void*         FUN_00d07590(uint32_t flags);
};
}
// ---- items of slice s00d06710 end

// ---- items of slice s00d07770 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_14790d0;      // 0x014790d0
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
int   __cdecl FUN_009399c0(void*, void*, ...);     // 0x009399c0  Sprintf16 (cdecl varargs)
u32   __cdecl FUN_00458a40(void*);                 // 0x00458a40
void* __cdecl FUN_0067de30();                      // 0x0067de30  SP::PropertyManager
struct Ext {
    void* NounMgr(void*);                          // 0x00b3d300
    void* NounLookup();                            // 0x00b25f40
    void* DictGet(int, int, int);                  // 0x00bf0c60
    void* DictGet(int, int, int, int);             // 0x00bf0c60 (FillCounts pushes a fourth argument, 0)
    void* FindWindowByID(unsigned id, int b);      // 0x008105b0
    void* DialogCtor();                            // 0x00810000
    int   LayoutInit(const void*, int, unsigned);  // 0x008120d0
    int   SetParentWin(void*, int, unsigned);      // 0x008121b0
    void* FUN_b6f0c0(int);                         // 0x00b6f0c0
    void* Singleton();                             // 0x00b3d240
    u8    FindLocal(u32);                          // 0x00801bb0
    void* FindLocalV(unsigned);                    // vtable +0xc lookup

    void* Civ();                                   // 0x00bd9bf0
    int   V_bd9bb0();                              // 0x00bd9bb0
    int   V_bd9b70();                              // 0x00bd9b70
    int   V_bd8a00();                              // 0x00bd8a00
    int   V_bd8b10();                              // 0x00bd8b10
    int   V_bd8110();                              // 0x00bd8110
    int   V_bd89c0();                              // 0x00bd89c0
    int   V_bd8aa0();                              // 0x00bd8aa0
    int   VehicleSpecialty();                      // 0x00bd81d0
    int   V_bf1fd0(int);                           // 0x00bf1fd0
    int   V_bf0c50();                              // 0x00bf0c50
    int   V_113ab90();                             // 0x0113ab90
    int   AddCivicRadius(float, int);              // 0x00befd80
    int   SpendMoney(float);                       // 0x00bef710
    void  SendChanged();                           // 0x005a7840
    int   V_c8e6f0();                              // 0x00c8e6f0
    void  V_c8f660(int);                           // 0x00c8f660
    u8    V_c31a00(int);                           // 0x00c31a00
    int   V_c30cb0();                              // 0x00c30cb0
    int   V_bdb930(int);                           // 0x00bdb930
    u8    V_cd6e40(int);                           // 0x00cd6e40
    u8    V_cd6ef0(int);                           // 0x00cd6ef0
    void* ToolOfType(int);                         // 0x00c8f6e0
    int   GetFileCount();                          // 0x008e7f80

    u8    GetPropertyAsKeyInstance(int, void*);    // 0x006a12a0
    u8    TryGetUIntProperty(int, void*);          // 0x00410370
    u8    GetPropertyAsText(int, void*);           // 0x006a1360
    u8    StrLoad(int, int, int);                  // 0x006b54b0
    int*  PropGetInt();                            // 0x0041e990
    u32*  PropGetUInt();                           // 0x0041ea00
};
void* __cdecl FUN_00cd40b0(int);                   // 0x00cd40b0  cTribeModeStrategy::Instance
void* __cdecl FUN_00b6f0c0(int);                   // 0x00b6f0c0
struct C103 {
    void  FillCounts();                    // 0x00d07770
    void* Destroy(u8 flags);               // 0x00d07890
    u8    CreateLayout(void* param);       // 0x00d078d0
    u8    CreateLayoutB(void* param);      // 0x00d075d0
    void* Init(void* param);               // 0x00d07a40
    u8    PickEventId();                   // 0x00d07ab0
    int   GetValue(int which);             // 0x00d07bb0
    void  SetValue(int which, int amount); // 0x00d07ca0
    int   GetFlag(int which);              // 0x00d07d00
    void  SetFlag(int which, int v);       // 0x00d07d20
    u8    CanAffordScalar(int desc, int amount); // 0x00d07d50
    int   GetTribeValue(int which);        // 0x00d07d70
    void  SetTribeValue(int which, int v); // 0x00d07e10
    int   CanAffordEmpire(int* desc);      // 0x00d07e40
    u8    TribeHasTool(int* desc);         // 0x00d081f0
    int   CanAffordTribe(int* desc);       // 0x00d082a0
};
// ---- items of slice s00d07770 end

// ---- items of slice s00d084d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SP_PropertyManager();                       // 0x0067de30
typedef int            s32;
typedef void  (__thiscall* FnV)(void*);
typedef char  (__thiscall* FnC2)(void*, u32, u32);
typedef void  (__thiscall* FnGet3)(void*, u32, u32, void**);
typedef char  (__thiscall* FnGet2)(void*, u32, void**);
extern "C" char  __cdecl SP_GetPropertyAsKeyInstance(void*, u32, u32*); // 0x006a12a0
struct CString14 {
    u8   mPad[0x14];
    char Load(u32 key, u32 id, s32 a);   // 0x006b54b0
};
struct PropObj {
    u8  mPad00[0x12];
    u16 mn12;                            // +0x12
};
struct GetIntF {
    u32* GetInt();                       // 0x0041e990
};
struct Request84D0 {
    u32 mn00;
    u32 mn04;
    u32 mn08;
};
struct Props84D0 {
    CString14 mStr00;                    // +0x00
    CString14 mStr14;                    // +0x14
    u32       mn28;
    u32       mn2C;
    u8        mb30;
};
struct Obj84D0 {
    int Do(Request84D0* req, Props84D0* out);
};
// ---- items of slice s00d084d0 end

// @ 0x00d06d80
namespace SP {
struct Fn692f90 { void* __thiscall call(void* a, void* b, void* c); };  // 0x00692f90
struct Fn692900 { bool __thiscall call(void* a); };                    // 0x00692900
bool __fastcall FUN_00d06d80(void* this_, int unused, cIObjectDatabaseOStream* p)
{
    EA::ResourceMan::Record* __restrict a = p->GetRecord();
    uint32_t tag = 0x903c3ea3;
    EA::IO::IStream* b = a->GetStream();
    uint8_t prop[0xa14];
    EA::IO::WriteUint32(b, &tag, 1, 0);
    ((Fn692f90*)prop)->call(this_, (void*)g_15820f8, (void*)0x1a80d26);
    return ((Fn692900*)prop)->call(p);
}
}  // namespace SP

// @ 0x00d06e70
namespace SP {
void __fastcall ctor_cGameData(void* this_);            // 0x00b18660
void __fastcall ctor_cSpatialObject(void* this_);       // 0x00c89630
extern void* g_vtable_1478ed8;                          // 0x01478ed8
extern void* g_vtable_1478fb0;                          // 0x01478fb0
extern void* g_vtable_1478f9c;                          // 0x01478f9c
void* __fastcall cSoundLoopObjectCtor(void* this_, int unused)
{
    ctor_cGameData(this_);
    void* spatial = (char*)this_ + 0x34;
    ctor_cSpatialObject(spatial);
    *(void**)spatial = &g_vtable_1478ed8;
    *(void**)this_ = &g_vtable_1478fb0;
    *(void**)((char*)this_ + 4) = &g_vtable_1478f9c;
    *(uint32_t*)((char*)this_ + 0x108) = 0;
    return this_;
}
}  // namespace SP

// @ 0x00d06eb0
namespace SP {
cCountedSlot* __thiscall cCountedSlot::FUN_00d06eb0(cRefCounted* p)
{
    mpVtbl = &gSlotVtbl;
    mpField4 = 0;
    mpField8 = 0;
    cRefCounted* pOld = mpField8;
    if (p != pOld) {
        if (p)
            p->r00();
        mpField8 = p;
        if (pOld)
            pOld->Release();
    }
    return this;
}
}  // namespace SP

// 0x00d06f00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00d06f00/s00d06f00.cpp
namespace SP {
void __fastcall FUN_00d06f00(void* this_, int unused)
{
    (void)this_;
}
}  // namespace SP

// @ 0x00d070b0
namespace SP {
void* __thiscall cCountedSlot::FUN_00d070b0(uint32_t flags)
{
    mpVtbl = &gSlotVtbl;
    cRefCounted* p8 = mpField8;
    if (p8)
        p8->Release();
    cRefCounted* p4 = mpField4;
    if (p4)
        p4->Destroy();
    if (flags & 1)
        operator_delete_array(this);
    return this;
}
}  // namespace SP

namespace SP {
extern "C" const wchar_t g_1464c1c[];                    // 0x01464c1c  L"%d / %d"
struct cWinBase {                                        // UI window; +0x80 sets its text
#define D74PV(n) virtual void dpv##n();
    D74PV(0) D74PV(1) D74PV(2) D74PV(3) D74PV(4) D74PV(5) D74PV(6) D74PV(7)
    D74PV(8) D74PV(9) D74PV(10) D74PV(11) D74PV(12) D74PV(13) D74PV(14) D74PV(15)
    D74PV(16) D74PV(17) D74PV(18) D74PV(19) D74PV(20) D74PV(21) D74PV(22) D74PV(23)
    D74PV(24) D74PV(25) D74PV(26) D74PV(27) D74PV(28) D74PV(29) D74PV(30) D74PV(31)
#undef D74PV
    virtual void SetText(const wchar_t* text);           // +0x80
};
struct cLayoutD74 {
    cWinBase* FUN_008105b0(unsigned id, int recursive);  // 0x008105b0 FindWindowByID
};
struct cOwnerD74 {                                       // city owner record
    int   FUN_00ff0420();                                // 0x00ff0420 access flags (+0x14)
    int*  FUN_005c65e0();                                // 0x005c65e0 city list (begin, end)
};
struct cOwnerVecD74 { cOwnerD74** mBegin; cOwnerD74** mEnd; };
struct cPlanetRecD74 { void* pad[0x15c / 4]; };
struct cPlanetD74 {
    unsigned char pad00[0x13c];
    cPlanetRecD74* mpRecord;                             // +0x13c
    cOwnerVecD74* FUN_00c71000();                        // 0x00c71000
};
struct cTerraformD74 {
    int FUN_00bbe470(cPlanetRecD74* rec);                // 0x00bbe470 explored count (ret 4)
    int FUN_00bbce40(cPlanetRecD74* rec);                // 0x00bbce40 level (ret 4)
};
struct cTokenTransD74 { const wchar_t* FUN_01049f50(int index); };  // 0x01049f50
struct cRefD74 { unsigned char pad00[0x84]; int mFlags; };
struct cViewD74 { void* pad0; cLayoutD74* mpLayout; cRefD74* mpRef; };
extern "C" cPlanetD74* __cdecl FUN_01021260();           // 0x01021260 active planet
extern "C" cTerraformD74* __cdecl FUN_00b3d430();        // 0x00b3d430 TerraformingManager
extern "C" int __cdecl FUN_009399c0(wchar_t* buf, const wchar_t* fmt, ...);  // 0x009399c0 Sprintf16
extern "C" cTokenTransD74* g_16e0d08;                    // 0x016e0d08
}  // namespace SP

// @ 0x00d07470
namespace SP {
void __fastcall FUN_00d07470(void* this_, int unused)
{
    cViewD74* self = (cViewD74*)this_;
    int count = 0;
    cPlanetD74* planet = FUN_01021260();
    cOwnerVecD74* owners = planet->FUN_00c71000();
    int n = (int)(owners->mEnd - owners->mBegin);
    for (int i = 0; i < n; ++i) {
        cOwnerD74* owner = owners->mBegin[i];
        int want = self->mpRef->mFlags;
        if (owner->FUN_00ff0420() == want) {
            int* cities = owner->FUN_005c65e0();
            count = (int)((cities[1] - cities[0]) >> 2);
            break;
        }
    }
    cPlanetRecD74* rec = planet->mpRecord;
    int explored = FUN_00b3d430()->FUN_00bbe470(rec);
    int shown = explored;
    if (count > shown) shown = count;
    cWinBase* w = self->mpLayout->FUN_008105b0(0x6270a57, 1);
    if (w) {
        wchar_t buf[30];
        FUN_009399c0(buf, g_1464c1c, count, shown);
        w->SetText(buf);
    }
    w = self->mpLayout->FUN_008105b0(0x6270a58, 1);
    if (w) {
        cPlanetRecD74* rec2 = planet->mpRecord;
        int level = FUN_00b3d430()->FUN_00bbce40(rec2);
        if (g_16e0d08) w->SetText(g_16e0d08->FUN_01049f50(level));
    }
}
}  // namespace SP

// @ 0x00d07590
namespace SP {
void* __thiscall cCountedSlot2::FUN_00d07590(uint32_t flags)
{
    mpVtbl = &gSlotVtbl2B;
    cRefCounted* p8 = mpField8;
    if (p8)
        p8->Release();
    cRefCounted* p4 = mpField4;
    if (p4)
        p4->Destroy();
    if (flags & 1)
        operator_delete_array(this);
    return this;
}
}  // namespace SP


// @ 0x00d07770
extern "C" char g_countFormat_13f01bc[];    // 0x013f01bc the UTF-16 count format

void C103::FillCounts()
{
    char* p = (char*)this;
    int buf[16];            // a 64-byte UTF-16 text buffer (int-typed: no /GS cookie, as in retail)

    void* app = *(void**)(*(int*)(p + 8) + 0x84);
    void* noun = ((Ext*)this)->NounMgr(app);
    void* obj = ((Ext*)noun)->NounLookup();
    if (obj == 0) return;

    void* a = ((Ext*)obj)->DictGet(2, -1, 0, 0);
    void* b = ((Ext*)obj)->DictGet(2, -1, 1, 0);
    void* c = ((Ext*)obj)->DictGet(2, -1, 2, 0);

    Ext* layout = *(Ext**)(p + 4);        // re-read before each lookup
    void* w = layout->FindWindowByID(0x62770ed, 1);
    if (w != 0) {
        FUN_009399c0(buf, g_countFormat_13f01bc, a);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
    layout = *(Ext**)(p + 4);
    w = layout->FindWindowByID(0x62770ee, 1);
    if (w != 0) {
        FUN_009399c0(buf, g_countFormat_13f01bc, b);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
    layout = *(Ext**)(p + 4);
    w = layout->FindWindowByID(0x62770ef, 1);
    if (w != 0) {
        FUN_009399c0(buf, g_countFormat_13f01bc, c);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
}

extern "C" char g_13eb430[];                          // 0x013eb430 allocation name
void* __cdecl EAAllocate(unsigned size, const char* file, int a, int b, const char* alloc, int line); // 0x00f473a0

// @ 0x00d075d0
u8 C103::CreateLayoutB(void* param)
{
    char* p = (char*)this;
    void* mem = EAAllocate(0x18, g_13eb430, 0, 0, 0, 0);
    void* dlg = (mem != 0) ? ((Ext*)mem)->DialogCtor() : 0;

    void* old = *(void**)(p + 4);
    if (dlg != old) {
        if (dlg != 0) (*(void(__thiscall**)(void*))((char*)*(void**)dlg + 4))(dlg);
        *(void**)(p + 4) = dlg;
        if (old != 0) (*(void(__thiscall**)(void*))((char*)*(void**)old + 8))(old);
    }

    int key[3];
    key[2] = 0x40464100;
    key[1] = 0x0510a95b;
    key[0] = 0xae4e7b5b;
    Ext* lay = (Ext*)*(void**)(p + 4);
    if (lay->LayoutInit(key, 1, 0x5b598fa) == 0) return 0;

    ((Ext*)*(void**)(p + 4))->SetParentWin(param, 1, 0x5b598fa);

    void* w = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x53439d0, 1);
    if (w != 0) {
        void** vt = *(void***)w;
        float* r = (float*)(*(void*(__thiscall**)(void*))((char*)vt + 0x34))(w);
        (*(void(__thiscall**)(void*, float, float))((char*)vt + 0x64))(w, -(r[2] - r[0]), 0.0f);
    }

    u32 col = FUN_00458a40(FUN_00b6f0c0(0x53dbcf1));
    void* a = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x6270a65, 1);
    if (a != 0) (*(void(__thiscall**)(void*, u32))((char*)*(void**)a + 0x5c))(a, col);
    void* b = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x6270a66, 1);
    if (b != 0) (*(void(__thiscall**)(void*, u32))((char*)*(void**)b + 0x5c))(b, col);
    return 1;
}

// @ 0x00d07890
void* C103::Destroy(u8 flags)
{
    int* p = (int*)this;
    *(void**)p = &g_vtbl_14790d0;
    _ReadWriteBarrier();
    int* a = (int*)p[2];
    if (a != 0) (*(void(__thiscall**)(int*))((char*)*(int**)a + 4))(a);
    int* b = (int*)p[1];
    if (b != 0) (*(void(__thiscall**)(int*))((char*)*(int**)b + 8))(b);
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00d078d0
u8 C103::CreateLayout(void* param)
{
    char* p = (char*)this;
    void* mem = operator new[](0x18, (const char*)0x13eb430, 0, 0, 0, 0);
    void* dlg = (mem != 0) ? ((Ext*)mem)->DialogCtor() : 0;

    void* old = *(void**)(p + 4);
    if (dlg != old) {
        if (dlg != 0) (*(void(__thiscall**)(void*))((char*)*(void**)dlg + 4))(dlg);
        *(void**)(p + 4) = dlg;
        if (old != 0) (*(void(__thiscall**)(void*))((char*)*(void**)old + 8))(old);
    }

    int key[3];
    key[2] = 0x04046410;
    key[1] = 0x0510a95b;
    key[0] = 0x23ccc8ad;

    u8 ok = ((Ext*)*(void**)(p + 4))->LayoutInit(key, 1, 0x5b598fa);
    if (ok == 0) return 0;

    ((Ext*)*(void**)(p + 4))->SetParentWin(param, 1, 0x5b598fa);

    void* w = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x53439d0, 1);
    if (w != 0) {
        void** vt = *(void***)w;
        float* r = (float*)(*(void*(__thiscall**)(void*))((char*)vt + 0x34))(w);
        (*(void(__thiscall**)(void*, float, float))((char*)vt + 0x64))(w, -(r[2] - r[0]), 0.0f);
    }

    u32 col = FUN_00458a40(FUN_00b6f0c0(0x53dbcf1));

    void* a = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x62770e0, 1);
    if (a != 0) (*(void(__thiscall**)(void*, u32))((char*)*(void**)a + 0x5c))(a, col);
    void* b = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x62770e1, 1);
    if (b != 0) (*(void(__thiscall**)(void*, u32))((char*)*(void**)b + 0x5c))(b, col);
    void* c = ((Ext*)*(void**)(p + 4))->FindWindowByID(0x62770e2, 1);
    if (c != 0) (*(void(__thiscall**)(void*, u32))((char*)*(void**)c + 0x5c))(c, col);
    return 1;
}

// @ 0x00d07bb0
int C103::GetValue(int which)
{
    char* p = (char*)this;
    switch (which) {
    case 0: {
        void* civ = ((Ext*)*(void**)(p + 8))->Civ();
        return (int)*(float*)((char*)civ + 0x98);
    }
    case 1: {
        int a = ((Ext*)*(void**)(p + 8))->V_bd9bb0();
        int b = ((Ext*)*(void**)(p + 8))->V_bd8a00();
        return b - a;
    }
    case 2: {
        int a = ((Ext*)*(void**)(p + 8))->V_bd9b70();
        int b = ((Ext*)*(void**)(p + 8))->V_bd8b10();
        return b - a;
    }
    case 4: {
        ((Ext*)*(void**)(p + 8))->Civ();
        int spec = ((Ext*)*(void**)(p + 8))->VehicleSpecialty();
        Ext* civ = (Ext*)((Ext*)*(void**)(p + 8))->Civ();
        int a = civ->V_bf1fd0(spec);
        int b = (int)civ->DictGet(spec, -1, 0);
        return a - b;
    }
    case 5: {
        void* civ = ((Ext*)*(void**)(p + 8))->Civ();
        int a = ((Ext*)civ)->V_113ab90();
        int b = ((Ext*)civ)->V_bf0c50();
        return a - b;
    }
    default:
        return 0;
    }
}

// @ 0x00d07ca0
void C103::SetValue(int which, int amount)
{
    if (which == 0) {
        if (amount > 0) {
            ((Ext*)((Ext*)*(void**)((char*)this + 8))->Civ())->AddCivicRadius((float)amount, 0);
            ((Ext*)this)->SendChanged();
        } else {
            ((Ext*)((Ext*)*(void**)((char*)this + 8))->Civ())->SpendMoney((float)-amount);
            ((Ext*)this)->SendChanged();
        }
    }
}

// @ 0x00d07d00
int C103::GetFlag(int which)
{
    char* p = (char*)this;
    if (which == 0)
        return ((Ext*)*(void**)(p + 8))->V_c8e6f0();
    return 0;
}

// @ 0x00d07d20
void C103::SetFlag(int which, int v)
{
    char* p = (char*)this;
    if (which != 0) return;
    ((Ext*)*(void**)(p + 8))->V_c8f660(v);
    ((Ext*)this)->SendChanged();
}

// @ 0x00d07d50
u8 C103::CanAffordScalar(int desc, int amount)
{
    int r = (*(int(__thiscall**)(void*, int))((char*)*(int**)this + 4))(this, desc);
    return (r >= amount) ? 1 : 0;
}

// @ 0x00d07d70
int C103::GetTribeValue(int which)
{
    char* p = (char*)this;
    switch (which) {
    case 0:
        return ((Ext*)*(void**)(p + 8))->V_c30cb0();
    case 7: {
        int t = ((Ext*)*(void**)(p + 0xc))->V_bd9bb0();
        t += ((Ext*)*(void**)(p + 0xc))->V_bd9b70();
        return ((Ext*)*(void**)(p + 0xc))->V_bd8110() - t;
    }
    case 1: {
        int a = ((Ext*)*(void**)(p + 0xc))->V_bd9bb0();
        int b = ((Ext*)*(void**)(p + 0xc))->V_bd89c0();
        return b - a;
    }
    case 2: {
        int a = ((Ext*)*(void**)(p + 0xc))->V_bd9b70();
        int b = ((Ext*)*(void**)(p + 0xc))->V_bd8aa0();
        return b - a;
    }
    default:
        return 0;
    }
}

// @ 0x00d07e10
void C103::SetTribeValue(int which, int v)
{
    char* p = (char*)this;
    if (which != 0) return;
    ((Ext*)*(void**)(p + 8))->V_c31a00(v);
    ((Ext*)this)->SendChanged();
}

// @ 0x00d07e40
int C103::CanAffordEmpire(int* desc)
{
    char* p = (char*)this;
    int s = 0;
    Ext* pm = (Ext*)FUN_0067de30();
    if (s != 0) { s = 0; (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); }
    (*(void(__thiscall**)(void*, int, int, int*))((char*)*(void**)pm + 0x2c))(pm, desc[0], desc[2], &s);

    int kind;
    u8 got = ((Ext*)s)->GetPropertyAsKeyInstance(0x2196ad5, &kind);
    if (got != 0) {
        u32 k = (u32)kind;
        if (k < 0x42bf8c1d) {
            if (k == 0x42bf8c1d) goto ret1;
            if (k == 0x142462a) {
                u8 ok = (*(u8(__thiscall**)(void*, int, int))((char*)*(int**)this + 0xc))(this, 2, 1);
                if (ok != 0) goto dispatch;
                if (desc != 0) {
                    ((Ext*)desc)->StrLoad(0x496bfb26, 0x10a, 0);
                    ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x20a, 0);
                    *(int*)((char*)desc + 0x2c) = 0xb879e6e8;
                    *(int*)((char*)desc + 0x28) = 0xff00ff00;
                }
                if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                return 4;
            }
            if (k != 0xfcafd26 && k == 0x2b885df4) goto ret1;
            goto ret2;
        }
        if (k == 0x4d863c8b) goto dispatch;
        if (k == 0x81c74dbc) {
            if (desc[0] == 0x115fa309) {
                if (desc != 0) {
                    ((Ext*)desc)->StrLoad(0x496bfb26, 0x109, 0);
                    ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x209, 0);
                    *(int*)((char*)desc + 0x2c) = 0xb879e6e8;
                    *(int*)((char*)desc + 0x28) = 0xff00ff00;
                }
                if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                return 4;
            }
            goto ret2;
        }
        if (k != 0x8bfac054) goto ret2;
        {
            int v;
            u8 g = ((Ext*)s)->TryGetUIntProperty(0x64bd903, &v);
            if (g != 0) {
                int spec = ((Ext*)*(void**)(p + 8))->VehicleSpecialty();
                u8 ok = ((Ext*)spec)->V_bdb930(v);
                if (ok == 0) {
                    if (desc != 0) {
                        ((Ext*)desc)->StrLoad(0x496bfb26, 0x10b, 0);
                        ((Ext*)s)->GetPropertyAsText(0x64bdb29, (char*)desc + 0x14);
                        *(int*)((char*)desc + 0x2c) = 0x5c5418f;
                    }
                    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                    return 7;
                }
                u8 ok4 = (*(u8(__thiscall**)(void*, int, int))((char*)*(int**)this + 0xc))(this, 4, 1);
                if (ok4 == 0) {
                    if (desc != 0) {
                        ((Ext*)desc)->StrLoad(0x496bfb26, 0x104, 0);
                        ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x204, 0);
                        *(int*)((char*)desc + 0x2c) = 0xb879e6e8;
                        *(int*)((char*)desc + 0x28) = 0xff00ff00;
                    }
                    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                    return 5;
                }
                u8 ok5 = (*(u8(__thiscall**)(void*, int, int))((char*)*(int**)this + 0xc))(this, 5, 1);
                if (ok5 == 0) {
                    if (desc != 0) {
                        ((Ext*)desc)->StrLoad(0x496bfb26, 0x10c, 0);
                        ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x20c, 0);
                        *(int*)((char*)desc + 0x2c) = 0xb879e6e8;
                        *(int*)((char*)desc + 0x28) = 0xff00ff00;
                    }
                    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                    return 5;
                }
            }
        }
    }

dispatch:
    {
        int u = 0;
        if (s != 0) {
            int prop;
            u8 has = (u8)(*(u8(__thiscall**)(int*, int, int*))((char*)*(int*)s + 0x24))((int*)s, 0x2166464, &prop);
            if (has != 0 && *(u16*)(prop + 0x12) == 9) {
                int* v = ((Ext*)(prop))->PropGetInt();
                u = *v;
            }
        }
        u8 ok = (*(u8(__thiscall**)(void*, int, int))((char*)*(int**)this + 0xc))(this, 0, u);
        if (ok != 0) goto ret1;
        if (desc != 0) {
            ((Ext*)desc)->StrLoad(0x496bfb26, 0x101, 0);
            ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x201, 0);
            *(int*)((char*)desc + 0x2c) = 0;
            *(u8*)((char*)desc + 0x30) = 1;
        }
    }
ret2:
    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
    return 2;

ret1:
    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
    return 1;
}

// @ 0x00d081f0
u8 C103::TribeHasTool(int* desc)
{
    int s = 0;
    Ext* pm = (Ext*)FUN_0067de30();
    if (s != 0) { s = 0; (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); }
    (*(void(__thiscall**)(void*, int, int, int*))((char*)*(void**)pm + 0x2c))(pm, desc[0], desc[2], &s);
    if (s == 0) return 0;
    {
        int prop;
        u8 has = (u8)(*(u8(__thiscall**)(int*, int, int*))((char*)*(int*)s + 0x24))((int*)s, 0x4294750, &prop);
        if (has == 0) { (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); return 0; }
        if (*(u16*)(prop + 0x12) != 0xa) { (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); return 0; }
        u32* pv = ((Ext*)prop)->PropGetUInt();
        int tid = *pv;
        if (tid == 0) { (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); return 0; }
        u8 r = ((Ext*)FUN_00cd40b0(tid))->V_cd6e40(tid);
        (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
        return r;
    }
}

// @ 0x00d082a0
int C103::CanAffordTribe(int* desc)
{
    char* p = (char*)this;
    int s = 0;
    Ext* pm = (Ext*)FUN_0067de30();
    if (s != 0) { s = 0; (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s); }
    (*(void(__thiscall**)(void*, int, int, int*))((char*)*(void**)pm + 0x2c))(pm, desc[0], desc[2], &s);

    int u = 0;
    if (s != 0) {
        int prop;
        u8 has = (u8)(*(u8(__thiscall**)(int*, int, int*))((char*)*(int*)s + 0x24))((int*)s, 0x2166464, &prop);
        if (has != 0 && *(u16*)(prop + 0x12) == 9) {
            int* v = ((Ext*)prop)->PropGetInt();
            u = *v;
        }
    }
    if (s != 0) {
        int prop;
        u8 has = (u8)(*(u8(__thiscall**)(int*, int, int*))((char*)*(int*)s + 0x24))((int*)s, 0x4294750, &prop);
        if (has != 0 && *(u16*)(prop + 0x12) == 0xa) {
            u32* pv = ((Ext*)prop)->PropGetUInt();
            int tid = *pv;
            if (tid != 0) {
                if (((Ext*)FUN_00cd40b0(tid))->V_cd6ef0(tid) == 0) {
                    if (desc != 0) {
                        ((Ext*)desc)->StrLoad(0x496bfb26, 0x107, 0);
                        ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x207, 0);
                        *(int*)((char*)desc + 0x2c) = 0x5c5418f;
                    }
                    (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                    return 7;
                }
                void* tool = ((Ext*)*(void**)(p + 8))->ToolOfType(tid);
                if (tool != 0) {
                    tool = ((Ext*)*(void**)(p + 8))->ToolOfType(tid);
                    if (tool != 0) {
                        tool = ((Ext*)*(void**)(p + 8))->ToolOfType(tid);
                        if (((Ext*)((char*)tool + 0x120))->GetFileCount() != 2) {
                            if (desc != 0) {
                                ((Ext*)desc)->StrLoad(0x496bfb26, 0x105, 0);
                                ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x205, 0);
                                *(int*)((char*)desc + 0x2c) = 0xb879e6e8;
                                *(int*)((char*)desc + 0x28) = 0xff00ff00;
                            }
                            (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                            return 6;
                        }
                    }
                }
                u8 ok = (*(u8(__thiscall**)(void*, int, int))((char*)*(int**)this + 0xc))(this, 0, u);
                if (ok == 0) {
                    if (desc != 0) {
                        ((Ext*)desc)->StrLoad(0x496bfb26, 0x101, 0);
                        ((Ext*)((char*)desc + 0x14))->StrLoad(0x496bfb26, 0x201, 0);
                        *(int*)((char*)desc + 0x2c) = 0;
                        *(u8*)((char*)desc + 0x30) = 1;
                    }
                    (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
                    return 2;
                }
            }
        }
    }
    if (s != 0) (*(void(__thiscall**)(int*))((char*)*(int*)s + 4))((int*)s);
    return 1;
}

// @ 0x00d084d0
int Obj84D0::Do(Request84D0* req, Props84D0* out)
{
    void* self = (void*)this;
    void* prop = 0;
    void* pm = SP_PropertyManager();
    if (prop != 0) {
        void* old = prop;
        prop = 0;
        ((FnV)(*(void***)old)[4 / 4])(old);
    }
    ((FnGet3)(*(void***)pm)[0x2c / 4])(pm, req->mn00, req->mn08, &prop);

    u32 key = 0;
    if (SP_GetPropertyAsKeyInstance(prop, 0x2196ad5, &key)) {
        switch (key) {
        case 0x42bf8c1d:
        case 0x2b885df4:
            goto done1;
        case 0x142462a:
            if (!((FnC2)(*(void***)self)[0xc / 4])(self, 2, 1)) {
                if (out) {
                    ((CString14*)out)->Load(0x496bfb26, 0x10a, 0);
                    out->mStr14.Load(0x496bfb26, 0x20a, 0);
                    out->mn2C = 0xb879e6e8;
                    out->mn28 = 0xff00ff00;
                }
                goto done4;
            }
            if (((FnC2)(*(void***)self)[0xc / 4])(self, 7, 1))
                goto fallback;
            if (out) {
                ((CString14*)out)->Load(0x496bfb26, 0x108, 0);
                out->mStr14.Load(0x496bfb26, 0x208, 0);
                out->mn2C = 0x19788c55;
                out->mn28 = 0xffff0000;
            }
            goto done4;
        case 0xfcafd26:
            goto done2;
        case 0x4d863c8b:
            goto fallback;
        case 0x81c74dbc:
            if (req->mn00 == 0x115fa309) {
                if (out) {
                    ((CString14*)out)->Load(0x496bfb26, 0x109, 0);
                    out->mStr14.Load(0x496bfb26, 0x209, 0);
                    out->mn2C = 0xb879e6e8;
                    out->mn28 = 0xff00ff00;
                }
                goto done4;
            }
            if (!((FnC2)(*(void***)self)[0xc / 4])(self, 1, 1)) {
                if (out) {
                    ((CString14*)out)->Load(0x496bfb26, 0x103, 0);
                    out->mStr14.Load(0x496bfb26, 0x203, 0);
                    out->mn2C = 0xb879e6e8;
                    out->mn28 = 0xff00ff00;
                }
                goto done4;
            }
            if (((FnC2)(*(void***)self)[0xc / 4])(self, 7, 1))
                goto fallback;
            if (out) {
                ((CString14*)out)->Load(0x496bfb26, 0x108, 0);
                out->mStr14.Load(0x496bfb26, 0x208, 0);
                out->mn2C = 0x19788c55;
                out->mn28 = 0xffff0000;
            }
            goto done4;
        case 0x8bfac054: {
            u32 v = 0;
            if (SP_GetPropertyAsKeyInstance(prop, 0x5338876f, &v) && v == 0x98e03c0d) {
                if (out) {
                    ((CString14*)out)->Load(0x496bfb26, 0x10d, 0);
                    out->mStr14.Load(0x496bfb26, 0x20d, 0);
                    out->mn2C = 0xb879e6e8;
                    out->mn28 = 0xff00ff00;
                }
                goto done6;
            }
            if (!((FnC2)(*(void***)self)[0xc / 4])(self, 6, 1)) {
                if (out) {
                    ((CString14*)out)->Load(0x496bfb26, 0x106, 0);
                    out->mStr14.Load(0x496bfb26, 0x206, 0);
                    out->mn2C = 0xb879e6e8;
                    out->mn28 = 0xff00ff00;
                }
                goto done5;
            }
            goto done1;
        }
        default:
            goto done2;
        }
    }

fallback:
    {
        void* sub = 0;
        u32 v = 0;
        if (prop != 0 &&
            ((FnGet2)(*(void***)prop)[0x24 / 4])(prop, 0x2166464, &sub) &&
            ((PropObj*)sub)->mn12 == 9) {
            v = *((GetIntF*)sub)->GetInt();
        }
        if (((FnC2)(*(void***)self)[0xc / 4])(self, 0, v))
            goto done1;
        if (out) {
            ((CString14*)out)->Load(0x496bfb26, 0x101, 0);
            out->mStr14.Load(0x496bfb26, 0x201, 0);
            out->mn2C = 0;
            out->mb30 = 1;
        }
        goto done2;
    }

done1:
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
    return 1;
done2:
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
    return 2;
done4:
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
    return 4;
done5:
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
    return 5;
done6:
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
    return 6;
}
