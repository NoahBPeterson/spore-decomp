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
#include "cSPUILayout.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPIdentity.h"
#include "SP/cVarListSerializer.h"
#include <new>
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
unsigned int ColorRGBToU32(float const *);
void operator delete[](void*);  // 0x00f47380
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
extern "C" int   __cdecl Sprintf16(void*, void*, ...) throw(...);     // 0x009399c0  Sprintf16 (cdecl varargs)
// Definitions elsewhere that the Ext stand-in forwards to.
namespace SP { class cCivilization; class cString; }
class cCity_s00bd_81d0 { public: int GetVehicleSpecialty(); };      // SPGonzago/SmallFunctions.cpp
class cCity_s00bd_91e0 { public: int CountEmptyTurrets(); int CountEmptyBuildings(); };  // SPGonzago/SPCity.cpp
struct S_00bf0c50 { int Count() const; };                           // SPGonzago/SmallFunctions.cpp
class cCivilization_s00bf_1ba0 { public: int FUN_00bf1fd0(int); };  // SPGonzago/_at_00bf0000.cpp
struct CStub { int FUN_00bf01f0(int, unsigned char); unsigned char FUN_00bdb930(int, int); };
struct Ext {
    void* DictGet(int, int, int, int);             // 0x00bf0c60, thiscall ret 16
    void* FindWindowByID(unsigned id, int b) { return ((const cSPUILayout*)this)->FindWindowByID(id, b != 0); }
    
    bool  LayoutInit(const void* key, int b, unsigned n) { return ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, b != 0, n); }
    bool  SetParentWin(void* w, int b, unsigned n) { return ((cSPUILayout*)this)->SetParentWin((EA::UTFWin::IWindow*)w, b != 0, n); }
    void* FUN_b6f0c0(int);                         // 0x00b6f0c0
    void* Singleton();                             // 0x00b3d240
    u8    FindLocal(u32);                          // 0x00801bb0
    void* FindLocalV(unsigned);                    // vtable +0xc lookup

    void* Civ() { return ((SP::cCity*)this)->GetCivilization(); }
    float GetFloat98() { return *(float*)((char*)this + 0x98); }
    int   V_bd9bb0() { return ((cCity_s00bd_91e0*)this)->CountEmptyBuildings(); }
    int   CountEmptyTurrets() { return ((cCity_s00bd_91e0*)this)->CountEmptyTurrets(); }
    int   V_bd8a00();                              // 0x00bd8a00
    int   V_bd8b10();                              // 0x00bd8b10
    int   V_bd8110();                              // 0x00bd8110
    int   V_bd89c0();                              // 0x00bd89c0
    int   V_bd8aa0();                              // 0x00bd8aa0
    int   VehicleSpecialty() { return ((cCity_s00bd_81d0*)this)->GetVehicleSpecialty(); }
    int   V_bf1fd0(int a) { return ((cCivilization_s00bf_1ba0*)this)->FUN_00bf1fd0(a); }
    int   V_113ab90();                             // 0x0113ab90
    int   AddCivicRadius(float, int);              // 0x00befd80
    int   SpendMoney(float);                       // 0x00bef710
    void  SendChanged();                           // 0x005a7840
    int   V_c8e6f0();                              // 0x00c8e6f0
    void  V_c8f660(int);                           // 0x00c8f660
    u8    V_c31a00(int);                           // 0x00c31a00
    int   V_c30cb0();                              // 0x00c30cb0
    u8    V_bdb930(int a, int b) { return ((CStub*)this)->FUN_00bdb930(a, b); }
    u8    V_cd6e40(int);                           // 0x00cd6e40
    u8    V_cd6ef0(int);                           // 0x00cd6ef0
    void* ToolOfType(int);                         // 0x00c8f6e0
    int   GetFileCount();                          // 0x008e7f80

    u8    StrLoad(int key, int id, int a) { return ((SP::cString*)this)->Load(key, id, (const wchar_t*)a); }
    int*  PropGetInt() { return ((const EA::Variant*)this)->GetInt(); }
    u32*  PropGetUInt();                           // 0x0041ea00
};
extern "C" void* __cdecl TribeModeStrategy(int) throw(...);                   // 0x00cd40b0  cTribeModeStrategy::Instance
struct ToolKey_d07e40;
struct ToolRollover_d07e40;
struct C103 {
    void  FillCounts();                    // 0x00d07770
    void* Destroy(u8 flags);               // 0x00d07890
    u8    CreateLayout(void* param);       // 0x00d078d0
    void* Init(void* param);               // 0x00d07a40
    u8    PickEventId();                   // 0x00d07ab0
    int   GetValue(int which);             // 0x00d07bb0
    void  SetValue(int which, int amount); // 0x00d07ca0
    int   GetFlag(int which);              // 0x00d07d00
    void  SetFlag(int which, int v);       // 0x00d07d20
    u8    CanAffordScalar(int desc, int amount); // 0x00d07d50
    int   GetTribeValue(int which);        // 0x00d07d70
    void  SetTribeValue(int which, int v); // 0x00d07e10
    int   CanAffordEmpire(const ToolKey_d07e40* pKey, ToolRollover_d07e40* pRollover);   // 0x00d07e40
    u8    TribeHasTool(int* desc);         // 0x00d081f0
    int   CanAffordTribe(int* desc, void* rollover);       // 0x00d082a0
};
// ---- items of slice s00d07770 end

// ---- items of slice s00d084d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int            s32;
typedef void  (__thiscall* FnV)(void*);
typedef char  (__thiscall* FnC2)(void*, u32, u32);
typedef void  (__thiscall* FnGet3)(void*, u32, u32, void**);
typedef char  (__thiscall* FnGet2)(void*, u32, void**);
extern "C" char  __cdecl TryGetUIntProperty(void*, u32, u32*) throw(...);       // 0x00410370
extern "C" char  __cdecl GetPropertyAsText(void*, u32, void*) throw(...);       // 0x006a1360
struct CString14 {
    u8   mPad[0x14];
    char Load(u32 key, u32 id, s32 a) { return ((SP::cString*)this)->Load(key, id, (const wchar_t*)a); }
};
struct PropObj {
    u8  mPad00[0x12];
    u16 mn12;                            // +0x12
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

// ---- items of slice s00cffd50 begin (0x00d00460, 0x00d004c0)
extern char g_vtbl_01478c10[];                      // 0x01478c10
extern char g_vtbl_01478c08[];                      // 0x01478c08
extern char g_vtbl_01478cc4[];                      // 0x01478cc4
extern char g_vtbl_01478ca0[];                      // 0x01478ca0
extern char g_vtbl_01478c90[];                      // 0x01478c90
extern unsigned int g_0169d3cc;                     // 0x0169d3cc
class cSPMissionManagerBase { public: cSPMissionManagerBase(); };  // 0x00b70820
class cGonzagoSubsystem { public: ~cGonzagoSubsystem(); };          // 0x00b5b9a0
namespace EA { namespace Trace { class ILogReporter; } }
namespace eastl { struct sp_vector_allocator; template <class T, class A> class vector; }
class cStarRecordVector {
public:
    void* mpBegin;                    // +0x00
    void* mpEnd;                      // +0x04
    void* mpCap;                      // +0x08
    ~cStarRecordVector();
    void* erase(void* first, void* last) {
        typedef EA::AutoRefCount<EA::Trace::ILogReporter> Ref;
        return ((eastl::vector<Ref, eastl::sp_vector_allocator>*)this)->erase((Ref*)first, (Ref*)last);
    }
};
class cGonzagoMissionSubsystem {
public:
    void* mVtbl0;                     // +0x00
    void* mVtbl1;                     // +0x04
    unsigned char mPad0[0x14];        // +0x08
    cStarRecordVector mVec;           // +0x1c
    cGonzagoMissionSubsystem* Destroy(unsigned char flags);
};
class cMissionManagerFactory {
public:
    void* mVtbl0;                     // +0x00
    void* mVtbl1;                     // +0x04
    void* mVtbl2;                     // +0x08
    void* mVtbl3;                     // +0x0c
    void* mVtbl4;                     // +0x10
    cMissionManagerFactory* Construct();
    cMissionManagerFactory* Destroy(unsigned char flags);
};
// ---- items of slice s00cffd50 end

// @ 0x00d00460
cGonzagoMissionSubsystem* cGonzagoMissionSubsystem::Destroy(unsigned char flags)
{
    cStarRecordVector* v = &mVec;
    mVtbl0 = g_vtbl_01478c10;
    mVtbl1 = g_vtbl_01478c08;
    v->erase(v->mpBegin, v->mpEnd);
    v->~cStarRecordVector();
    ((cGonzagoSubsystem*)this)->~cGonzagoSubsystem();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00d004c0
cMissionManagerFactory* cMissionManagerFactory::Construct()
{
    ((cSPMissionManagerBase*)this)->cSPMissionManagerBase::cSPMissionManagerBase();
    mVtbl0 = g_vtbl_01478cc4;
    mVtbl2 = g_vtbl_01478ca0;
    mVtbl4 = g_vtbl_01478c90;
    g_0169d3cc = (unsigned int)this;
    return this;
}

// ---- items of slice s00d01820 begin (lifted byte-exact; rbtree pair-key copy subtree)
extern "C" unsigned char g_13f09b4[];    // 0x013f09b4 "Simulator" allocation tag
struct C_00e2b7f0_s00d01820 { int FUN_00e2b7f0(unsigned int, unsigned int); };  // 0x00e2b7f0 DoCreateNode
struct C_00d01820_s00d01820 { int FUN_00d01820(unsigned int, unsigned int); };  // 0x00d01820 self-recursion

// @ 0x00d01820
int C_00d01820_s00d01820::FUN_00d01820(unsigned int obj_, unsigned int value2_)
{
    char* value = (char*)this;
    int obj = obj_;
    int value2 = value2_;
    int ptr2;
    int ptr3;
    int value4;
    int result = (int)((C_00e2b7f0_s00d01820*)(int)value)->FUN_00e2b7f0((unsigned int)obj, (unsigned int)value2);
    int value3 = *(int*)obj;
    value2 = result;
    if (value3 != 0) {
        *(int*)result = (int)((C_00d01820_s00d01820*)(int)value)->FUN_00d01820((unsigned int)value3, (unsigned int)result);
    }
    int ptr = *(int*)((char*)obj + 4);
    if (ptr != 0) {
        do {
            ptr2 = (int)(int)operator new[]((unsigned int)((unsigned int)24), (const char*)((unsigned int)(int)g_13f09b4), (int)((unsigned int)0), (unsigned int)((unsigned int)0), (const char*)((unsigned int)(int)((unsigned char*)kEastlAllocFile)), (int)((unsigned int)209));
            ptr3 = ptr2 + 16;
            if (ptr3 != 0) {
                *(int*)ptr3 = *(int*)((char*)ptr + 0x10);
                *(int*)((char*)ptr3 + 4) = *(int*)((char*)ptr + 0x14);
            }
            *(int*)ptr2 = 0;
            *(int*)((char*)ptr2 + 4) = 0;
            *(int*)((char*)ptr2 + 8) = result;
            *(unsigned char*)((char*)ptr2 + 0xc) = *(unsigned char*)((char*)ptr + 0xc);
            *(int*)((char*)result + 4) = ptr2;
            value4 = *(int*)ptr;
            if (value4 != 0) {
                *(int*)ptr2 = (int)((C_00d01820_s00d01820*)(int)value)->FUN_00d01820((unsigned int)value4, (unsigned int)ptr2);
            }
            ptr = *(int*)((char*)ptr + 4);
            result = ptr2;
        } while (ptr != 0);
        return value2;
    }
    return result;
}
// ---- items of slice s00d01820 end

// @ 0x00d06d80
namespace SP {
bool __fastcall FUN_00d06d80(void* this_, int unused, cIObjectDatabaseOStream* p)
{
    EA::ResourceMan::Record* __restrict a = p->GetRecord();
    uint32_t tag = 0x903c3ea3;
    EA::IO::IStream* b = a->GetStream();
    uint8_t prop[0xa14];
    EA::IO::WriteUint32(b, &tag, 1, 0);
    ((cVarListSerializer*)prop)->cVarListSerializer::cVarListSerializer(this_, (cDataSerializerGeneric*)g_15820f8, 0x1a80d26);
    return ((cVarListSerializer*)prop)->Serialize(*p);
}
}  // namespace SP

// @ 0x00d06e70
namespace SP {
struct cGameData_s00b1_81d0 { cGameData_s00b1_81d0(); };  // 0x00b18660
}  // namespace SP
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };  // 0x00c89630
namespace SP {
extern void* g_vtable_1478ed8;                          // 0x01478ed8
extern void* g_vtable_1478fb0;                          // 0x01478fb0
extern void* g_vtable_1478f9c;                          // 0x01478f9c
void* __fastcall cSoundLoopObjectCtor(void* this_, int unused)
{
    ((cGameData_s00b1_81d0*)this_)->cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    void* spatial = (char*)this_ + 0x34;
    ((SpatialObjS_s00b308f0*)spatial)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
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

// ---- items of slice s00d06f00 begin (0x00d06f00, lifted byte-exact)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual int  s32(int);
};

extern "C" char g_13f01bc[];              // 0x013f01bc the UTF-16 count format
struct C_00bd9bf0 { int FUN_00bd9bf0() { return (int)((SP::cCity*)this)->GetCivilization(); } };

// @ 0x00d06f00
extern "C" void __fastcall FUN_00d06f00(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int v_l68;
    int t1026;
    int t1029;
    int t1030;
    int v_l64[16];
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1052;
    int t1053;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1068;
    int t1069;
    int t1073;
    int t1074;
    int t1077;
    int t1078;
    int t1084;
    int t1085;
    int t1089;
    int t1090;
    int t1093;
    int t1094;
    int t1095;
    int t1101;
    int t1102;
    int t1106;
    int t1107;
    int t1110;
    int t1111;
    int t1112;
    int t1118;
    int t1119;
    t1004 = (int)self;
    t1005 = *(int*)((char*)(t1004) + 8);
    t1007 = (int)((C_00bd9bf0*)(t1005))->FUN_00bd9bf0();
    t1010 = t1007;
    t1011 = t1010;
    t1012 = (int)((CStub*)(t1011))->FUN_00bf01f0(0, 0);
    t1015 = t1010;
    t1016 = t1012;
    t1017 = (int)((CStub*)(t1015))->FUN_00bf01f0(1, 0);
    t1020 = t1010;
    t1021 = t1017;
    t1022 = (int)((CStub*)(t1020))->FUN_00bf01f0(2, 0);
    t1025 = *(int*)((char*)(t1004) + 4);
    v_l68 = t1022;
    t1026 = (int)((cSPUILayout*)(t1025))->FindWindowByID(103114497, 1);
    t1029 = t1026;
    if (t1029 != (int)0) {
        t1030 = (int)&v_l64;
        Sprintf16((void*)(t1030), (void*)g_13f01bc, (unsigned int)(t1016));
        t1036 = (int)&v_l64;
        t1037 = t1029;
        ((il2c_vc0*)(t1037))->s32(t1036);
    }
    t1041 = *(int*)((char*)(t1004) + 4);
    t1042 = (int)((cSPUILayout*)(t1041))->FindWindowByID(103114498, 1);
    t1045 = t1042;
    if (t1045 != (int)0) {
        t1046 = (int)&v_l64;
        Sprintf16((void*)(t1046), (void*)g_13f01bc, (unsigned int)(t1016));
        t1052 = (int)&v_l64;
        t1053 = t1045;
        ((il2c_vc1*)(t1053))->s32(t1052);
    }
    t1057 = *(int*)((char*)(t1004) + 4);
    t1058 = (int)((cSPUILayout*)(t1057))->FindWindowByID(103114501, 1);
    t1061 = t1058;
    if (t1061 != (int)0) {
        t1062 = (int)&v_l64;
        Sprintf16((void*)(t1062), (void*)g_13f01bc, (unsigned int)(t1021));
        t1068 = (int)&v_l64;
        t1069 = t1061;
        ((il2c_vc2*)(t1069))->s32(t1068);
    }
    t1073 = *(int*)((char*)(t1004) + 4);
    t1074 = (int)((cSPUILayout*)(t1073))->FindWindowByID(103114502, 1);
    t1077 = t1074;
    if (t1077 != (int)0) {
        t1078 = (int)&v_l64;
        Sprintf16((void*)(t1078), (void*)g_13f01bc, (unsigned int)(t1021));
        t1084 = (int)&v_l64;
        t1085 = t1077;
        ((il2c_vc3*)(t1085))->s32(t1084);
    }
    t1089 = *(int*)((char*)(t1004) + 4);
    t1090 = (int)((cSPUILayout*)(t1089))->FindWindowByID(103114499, 1);
    t1093 = t1090;
    if (t1093 != (int)0) {
        t1094 = v_l68;
        t1095 = (int)&v_l64;
        Sprintf16((void*)(t1095), (void*)g_13f01bc, (unsigned int)(t1094));
        t1101 = (int)&v_l64;
        t1102 = t1093;
        ((il2c_vc4*)(t1102))->s32(t1101);
    }
    t1106 = *(int*)((char*)(t1004) + 4);
    t1107 = (int)((cSPUILayout*)(t1106))->FindWindowByID(103114500, 1);
    t1110 = t1107;
    if (t1110 != (int)0) {
        t1111 = v_l68;
        t1112 = (int)&v_l64;
        Sprintf16((void*)(t1112), (void*)g_13f01bc, (unsigned int)(t1111));
        t1118 = (int)&v_l64;
        t1119 = t1110;
        t1107 = (int)((il2c_vc5*)(t1119))->s32(t1118);
    }
    return;
}
// ---- items of slice s00d06f00 end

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
        operator delete[](this);
    return this;
}
}  // namespace SP

namespace SP {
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
        operator delete[](this);
    return this;
}
}  // namespace SP

namespace SP {
}  // namespace SP

// @ 0x00d07770

void C103::FillCounts()
{
    char* p = (char*)this;
    int buf[16];            // a 64-byte UTF-16 text buffer (int-typed: no /GS cookie, as in retail)

    void* app = *(void**)(*(int*)(p + 8) + 0x84);
    void* obj = SP::NounManager()->GetCivilizationById((unsigned int)app);
    if (obj == 0) return;

    void* a = ((Ext*)obj)->DictGet(2, -1, 0, 0);
    void* b = ((Ext*)obj)->DictGet(2, -1, 1, 0);
    void* c = ((Ext*)obj)->DictGet(2, -1, 2, 0);

    Ext* layout = *(Ext**)(p + 4);        // re-read before each lookup
    void* w = layout->FindWindowByID(0x62770ed, 1);
    if (w != 0) {
        Sprintf16(buf, g_13f01bc, a);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
    layout = *(Ext**)(p + 4);
    w = layout->FindWindowByID(0x62770ee, 1);
    if (w != 0) {
        Sprintf16(buf, g_13f01bc, b);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
    layout = *(Ext**)(p + 4);
    w = layout->FindWindowByID(0x62770ef, 1);
    if (w != 0) {
        Sprintf16(buf, g_13f01bc, c);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, buf);
    }
}
unsigned int ColorRGBToU32(float const *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00d078d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};
struct il2c_vc4_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc5_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc6_s00d078d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
extern "C" unsigned char g_013eb430[];
// @ 0x00d078d0
u8 C103::CreateLayout(void* param)
{
    int t1011;
    int v_l12[3];
    int t1004 = (int)operator new[](24, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (t1004 != 0) {
        t1011 = ((int)(int)&((cSPUILayout*)t1004)->cSPUILayout::cSPUILayout());
    } else {
        t1011 = 0;
    }
    int t1013 = *(int*)((char*)this + 4);
    if (t1011 != t1013) {
        if (t1011 != 0) {
            ((il2c_vc0_s00d078d0*)t1011)->s1();
        }
        *(int*)((char*)this + 4) = t1011;
        if (t1013 != 0) {
            ((il2c_vc1_s00d078d0*)t1013)->s2();
        }
    }
    (v_l12[2]) = 1078345984;
    (v_l12[1]) = 84978011;
    (v_l12[0]) = 600623277;
    int t1028 = (int)((cSPUILayout*)*(int*)((char*)this + 4))->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), true, 95787258);
    if ((unsigned char)t1028 != (unsigned char)0) {
        ((cSPUILayout*)*(int*)((char*)this + 4))->SetParentWin((EA::UTFWin::IWindow *)param, true, 95787258);
        int t1038 = (int)((cSPUILayout*)*(int*)((char*)this + 4))->FindWindowByID(87308752, true);
        if (t1038 != 0) {
            int t1045 = (int)((il2c_vc2_s00d078d0*)t1038)->s13();
            ((il2c_vc3_s00d078d0*)t1038)->s25((float)-(*(float*)((char*)t1045 + 8) - *(float*)t1045), (float)((float)0));
        }
        int t1060 = (int)ColorRGBToU32((float const *)((unsigned int)(int)&SP::cSPIdentity::GetIDColor(87932145)));
        int t1065 = (int)((cSPUILayout*)*(int*)((char*)this + 4))->FindWindowByID(103248096, true);
        if (t1065 != 0) {
            ((il2c_vc4_s00d078d0*)t1065)->s23(t1060);
        }
        int t1075 = (int)((cSPUILayout*)*(int*)((char*)this + 4))->FindWindowByID(103248097, true);
        if (t1075 != 0) {
            ((il2c_vc5_s00d078d0*)t1075)->s23(t1060);
        }
        int t1085 = (int)((cSPUILayout*)*(int*)((char*)this + 4))->FindWindowByID(103248098, true);
        if (t1085 != 0) {
            ((il2c_vc6_s00d078d0*)t1085)->s23(t1060);
        }
        return (u8)(true);
    }
    return (u8)(false);
}

// @ 0x00d07bb0
int C103::GetValue(int which)
{
    char* p = (char*)this;
    switch (which) {
    case 0: {
        Ext* civ = (Ext*)((Ext*)*(void**)(p + 8))->Civ();
        return SseTruncToInt(civ->GetFloat98());
    }
    case 1: {
        int a = ((Ext*)*(void**)(p + 8))->V_bd9bb0();
        int b = ((Ext*)*(void**)(p + 8))->V_bd8a00();
        return b - a;
    }
    case 2: {
        int a = ((Ext*)*(void**)(p + 8))->CountEmptyTurrets();
        int b = ((Ext*)*(void**)(p + 8))->V_bd8b10();
        return b - a;
    }
    case 4: {
        Ext* civ = (Ext*)((Ext*)*(void**)(p + 8))->Civ();
        int spec = ((Ext*)*(void**)(p + 8))->VehicleSpecialty();
        int a = civ->V_bf1fd0(spec);
        int b = (int)civ->DictGet(spec, -1, -1, 0);
        return a - b;
    }
    case 5: {
        Ext* civ = (Ext*)((Ext*)*(void**)(p + 8))->Civ();
        return civ->V_113ab90() - ((const S_00bf0c50*)civ)->Count();
    }
    default:
        return 0;
    }
}

struct PropertyValue_d07e40 {
    char mPad00[0x10];
    u16  mnFlags;                                            // +0x10
    u16  mnType;                                             // +0x12
};
struct PropertyList_d07e40 {
    virtual int  AddRef();
    virtual int  Release();
    virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual bool GetProperty(u32 id, PropertyValue_d07e40** ppValue);   // +0x24
};
struct PropertyListRef_d07e40 {
    PropertyList_d07e40* mpObject;
    PropertyListRef_d07e40() : mpObject(0) {}
    ~PropertyListRef_d07e40() { if (mpObject) mpObject->Release(); }
    __forceinline PropertyList_d07e40** AsPPTypeParam()
    {
        if (mpObject) {
            PropertyList_d07e40* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
};
struct PropertyManager_d07e40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual bool GetPropertyList(u32 nInstance, u32 nGroup, PropertyList_d07e40** ppList);   // +0x2c
};
struct ToolKey_d07e40 { u32 mnInstance, mnType, mnGroup; };
struct ToolRollover_d07e40 {                                 // what the tooltip says about a tool that cannot be used
    char mTitle[0x14];                                       // +0x00, SP::cString
    char mText[0x14];                                        // +0x14, SP::cString
    u32  mnColor;                                            // +0x28
    u32  mnIcon;                                             // +0x2c
    bool mbShowCost;                                         // +0x30
};
struct CityEconomy_d07e40 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual bool CanAfford(int nResource, int nAmount);      // +0x0c
};
static __forceinline void SetProblem_d07e40(ToolRollover_d07e40* pRollover, int nTitle, int nText)
{
    if (pRollover) {
        ((SP::cString*)pRollover->mTitle)->Load(0x496bfb26, nTitle, 0);
        ((SP::cString*)pRollover->mText)->Load(0x496bfb26, nText, 0);
        pRollover->mnIcon = 0xb879e6e8;
        pRollover->mnColor = 0xff00ff00;
    }
}
static __forceinline int GetIntProperty_d07e40(PropertyList_d07e40* pList, u32 id)
{
    int nValue = 0;
    PropertyValue_d07e40* pValue;
    if (pList && pList->GetProperty(id, &pValue) && pValue->mnType == 9)
        nValue = *((Ext*)pValue)->PropGetInt();
    return nValue;
}

// @ 0x00d07e40
// Whether the city can use a tool: 1 if it can, or the reason why not, which the rollover then explains.
int C103::CanAffordEmpire(const ToolKey_d07e40* pKey, ToolRollover_d07e40* pRollover)
{
    CityEconomy_d07e40* const pEconomy = (CityEconomy_d07e40*)this;
    Ext*& pCity = *(Ext**)((char*)this + 8);
    PropertyListRef_d07e40 properties;
    PropertyManager_d07e40* const pManager = (PropertyManager_d07e40*)SP::PropertyManager();
    pManager->GetPropertyList(pKey->mnInstance, pKey->mnGroup, properties.AsPPTypeParam());

    u32 nTool;
    if (SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)properties.mpObject, 0x2196ad5, &nTool)) {
        switch (nTool) {
        case 0x2b885df4:
        case 0x42bf8c1d:
            return 1;
        case 0x142462a:
            if (!pEconomy->CanAfford(2, 1)) {
                SetProblem_d07e40(pRollover, 0x10a, 0x20a);
                return 4;
            }
            break;
        case 0x8bfac054: {
            u32 nSpecialty;
            if (TryGetUIntProperty(properties.mpObject, 0x64bd903, &nSpecialty)) {
                if (!((CStub*)pCity)->FUN_00bdb930(((cCity_s00bd_81d0*)pCity)->GetVehicleSpecialty(), nSpecialty)) {
                    if (pRollover) {
                        ((SP::cString*)pRollover->mTitle)->Load(0x496bfb26, 0x10b, 0);
                        GetPropertyAsText(properties.mpObject, 0x64bdb29, pRollover->mText);
                        pRollover->mnIcon = 0x5c5418f;
                    }
                    return 7;
                }
                if (!pEconomy->CanAfford(4, 1)) {
                    SetProblem_d07e40(pRollover, 0x104, 0x204);
                    return 5;
                }
                if (!pEconomy->CanAfford(5, 1)) {
                    SetProblem_d07e40(pRollover, 0x10c, 0x20c);
                    return 5;
                }
            }
            break;
        }
        case 0x81c74dbc:
            if (pKey->mnInstance == 0x115fa309) {
                SetProblem_d07e40(pRollover, 0x109, 0x209);
                return 4;
            }
            break;
        case 0x4d863c8b:
            break;
        case 0xfcafd26:
            return 2;
        default:
            return 2;
        }
    }

    if (pEconomy->CanAfford(0, GetIntProperty_d07e40(properties.mpObject, 0x2166464)))
        return 1;
    if (pRollover) {
        ((SP::cString*)pRollover->mTitle)->Load(0x496bfb26, 0x101, 0);
        ((SP::cString*)pRollover->mText)->Load(0x496bfb26, 0x201, 0);
        pRollover->mnIcon = 0;
        pRollover->mbShowCost = true;
    }
    return 2;
}

// @ 0x00d084d0
int Obj84D0::Do(Request84D0* req, Props84D0* out)
{
    void* self = (void*)this;
    void* prop = 0;
    void* pm = SP::PropertyManager();
    if (prop != 0) {
        void* old = prop;
        prop = 0;
        ((FnV)(*(void***)old)[4 / 4])(old);
    }
    ((FnGet3)(*(void***)pm)[0x2c / 4])(pm, req->mn00, req->mn08, &prop);

    u32 key = 0;
    if (SP::GetPropertyAsKeyInstance((const SP::cPropertyList *)prop, 0x2196ad5, &key)) {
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
            if (SP::GetPropertyAsKeyInstance((const SP::cPropertyList *)prop, 0x5338876f, &v) && v == 0x98e03c0d) {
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
            v = *((EA::Variant*)sub)->GetInt();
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
