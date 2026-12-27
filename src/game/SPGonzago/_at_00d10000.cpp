// src/game/SPGonzago/_at_00d10000.cpp -- migrated from slice(s) s00d1f650, s00d1e930, s00d1df40, s00d1cdf0, s00d14460 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cPlanetModel.h"
#include <stddef.h>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cRotationRing.h"
#include "SP/cGameData.h"
#include "cSPUILayout.h"
#include "SP/cSpatialObject.h"
#include "SP/cCommunity.h"
#include "SP/cCity.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include <wchar.h>
#include "EA/Variant.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cLocalInputState.h"
#include "SP/cTribe.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
class cTool;
struct S_00c79f00 {  // defined in SPGonzago/SmallFunctions.cpp
    void set(int, int);  // 0x00c79f00
};
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool GetFlagValue(unsigned int, int*);  // 0x00c77380
}; }
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial*) throw(...);  // 0x00c8a420
namespace SP { class cGameNounManager; class cIPropertyManager; }
namespace SP {
cIPropertyManager* PropertyManager();  // 0x0067de30
}

// ---- items of slice s00d14460 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpatial {
    virtual void  p000();                                   // +0x00
    virtual void  p004();                                   // +0x04
    virtual void  p008();                                   // +0x08
    virtual void  p00c();                                   // +0x0c
    virtual void  p010();                                   // +0x10
    virtual void  p014();                                   // +0x14
    virtual void  p018();                                   // +0x18
    virtual void  p01c();                                   // +0x1c
    virtual void  p020();                                   // +0x20
    virtual void  p024();                                   // +0x24
    virtual void  p028();                                   // +0x28
    virtual void* GetPosition();                            // +0x2c
    virtual void  p030();                                   // +0x30
    virtual void  p034();                                   // +0x34
    virtual void  SetPosition(const void* pPosition);       // +0x38
    virtual void  SetOrientation(const void* pMatrix);      // +0x3c
};
struct cNoun {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04 (release)
    virtual void* v008();                                   // +0x08
    virtual void* v00c(uint32_t nType);                     // +0x0c (cast)
    virtual void  v010();                                   // +0x10
    virtual void  v014();                                   // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void  v038();                                   // +0x38
    virtual void  v03c();                                   // +0x3c
    virtual void  v040();                                   // +0x40
    virtual void  v044();                                   // +0x44
    virtual void  v048();                                   // +0x48
    virtual void  v04c();                                   // +0x4c
    virtual void  v050();                                   // +0x50
    virtual void  v054();                                   // +0x54
    virtual void  v058();                                   // +0x58
    virtual void  v05c();                                   // +0x5c
    virtual void  v060();                                   // +0x60
    virtual void  v064();                                   // +0x64
    virtual void  v068();                                   // +0x68
    virtual void  v06c();                                   // +0x6c
    virtual void  v070();                                   // +0x70
    virtual void  v074();                                   // +0x74
    virtual void  v078();                                   // +0x78
    uint8_t       mPad004[0x30];                            // +0x04 .. +0x33
    cSpatial      mSpatial;                                 // +0x34
    uint8_t       mPad038[0xd0];                            // +0x38 .. +0x107
    int32_t       mDefA;                                    // +0x108
    int32_t       mDefB;                                    // +0x10c
    int32_t       mDefC;                                    // +0x110
    int32_t       mDefD;                                    // +0x114
    int32_t       mValueCount;                              // +0x118
    int32_t       mValues[64];                              // +0x11c
};
struct cNounList {
    uint8_t mPad00[0x04];                                   // +0x00 .. +0x03
    cNoun** mpBegin;                                        // +0x04
    cNoun** mpEnd;                                          // +0x08
};
void   __stdcall FUN_010829f0(void* pArg);                  // 0x010829f0
// ---- items of slice s00d14460 end

// ---- items of slice s00d1cdf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char* s);
extern wchar_t gEmptyString16[];   // 0x01667bac  shared eastl empty string
extern "C" char  g_1667bad[];     // 0x01667bad  &gEmptyStr16 + 1
extern float gDefVec_169dd88;    // 0x0169dd88  default (1,0,0)-ish vector
extern float gDefVec_169dd8c;    // 0x0169dd8c
extern float gDefVec_169dd90;    // 0x0169dd90
extern float gDefUp_169dd94;     // 0x0169dd94
extern float g_c5_1486110;       // 0x01486110  5.0f
extern "C" float DAT_01485720;       // 0x01485720  1.0f
float g_c10_1473c70 = 10.0f;      // 0x01473c70  10.0f
typedef unsigned int   uint;
typedef unsigned char  u8;
struct IStreamB;
struct Strm;
namespace SP { struct cGameData_s00b1_81d0 { cGameData_s00b1_81d0(); void DtorBody(); bool Write(IStreamB*); }; }
struct cGameData_s00b1_8600 { void Read(Strm*); };                  // 0x00b18600
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };  // 0x00b18460
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };          // 0x00c89630
struct cGameData {
    void* mpVtbl_00;
    void* mpVtbl_04;
    void Write(void* stream) { ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)stream); }
    void Read(void* stream) { ((cGameData_s00b1_8600*)this)->Read((Strm*)stream); }
};
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }  // 0x0059aed0
typedef void   (__thiscall *VFn0) (void*);
typedef void*  (__thiscall *VFnR) (void*);
typedef void   (__thiscall *VFn1) (void*, void*);
typedef void*  (__thiscall *VFnR1)(void*, void*);
typedef void   (__thiscall *VFn2) (void*, void*, void*);
typedef void   (__thiscall *VFn2F)(void*, void*, float);
typedef double (__thiscall *VFnD) (void*);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
struct cSpatialObject {
    void* mpVtbl_00;             // +0x00  (0x1479fd0 / 0x147a128)
};
struct cGameModel {              // the object behind mpModel_108
    void* mpVtbl_00;             // +0x00
    u8    mPad_04[0x6b];         // +0x04
    u8    mbFlag_6f;             // +0x6f
    u8    mPad_70[0x14];         // +0x70
    float mf_84;                 // +0x84
};
struct EaString {                // eastl::basic_string<char>
    char* mpBegin_00;
    char* mpEnd_04;
    char* mpCap_08;
    void SetEmpty() { mpBegin_00 = (char*)gEmptyString16; mpEnd_04 = (char*)gEmptyString16; mpCap_08 = g_1667bad; }
    void FreeIfOwned() {
        if (mpCap_08 - mpBegin_00 > 1 && mpBegin_00 != 0)
            operator delete[](mpBegin_00);
    }
};
struct cRotationRing;
struct cRotationObj {
    void*     mpVtbl_00;          // +0x000
    void*     mpVtbl_04;          // +0x004
    u8        mPad_08[0x2c];      // +0x008
    cSpatialObject mSpatial_34;   // +0x034
    u8        mPad_38[0x9c];      // +0x038
    void*     mpRuntime_0d4;      // +0x0d4  runtime/frame object
    u8        mPad_d8[0x4];       // +0x0d8
    char*     mpStr2Begin_dc;     // +0x0dc
    char*     mpStr2End_e0;       // +0x0e0
    u8        mPad_e4[0x24];      // +0x0e4
    cGameModel* mpModel_108;      // +0x108  current model (refcounted)
    u8        mPad_10c[0x4];      // +0x10c
    EaString  mName_110;          // +0x110
    u8        mPad_11c[0x4];      // +0x11c
    uint      mn_120;             // +0x120
    uint      mn_124;             // +0x124
    uint      mn_128;             // +0x128
    float     mf_12c;             // +0x12c
    void*     mp_130;             // +0x130
};
struct cRotationBall : cRotationObj {
    char  Write(void* stream);
    char  Read(void* stream);
    void* GetDefaultVec();
    void* SetThing5c(void* v);
    int   IsFlagSet();
    void  SetFlag(u8 v);
    void  SetThing64(void* v, float f);
    bool  IsCurrent();
    double GetRadius();
    void  SetModel(cGameModel* m, void* p);
    cRotationBall* InitBall();
    void  FiniBall();
    void  GetWorldPos(float* out);
};
struct cRotationRing : cRotationObj {
    char  Write(void* stream);
    void* GetDefaultVec2();
    void* SetThing6c(void* v);
    char  GetFlagR();
    void  CopyTo(EaString* dst);
    void  SetNameFromCStr(const char* s);
    cRotationRing* InitRing();
    void  FiniRing();
};
struct cRefObj {
    void* mpVtbl_00;              // +0x00
    void* mp_04;                  // +0x04
    void* mp_08;                  // +0x08
    cRefObj* Init(void* o);
    void Destroy();
};
void* gCurrentRot_169dda0 = 0; // 0x0169dda0
// ---- items of slice s00d1cdf0 end

// ---- items of slice s00d1df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*        gVtableE207;       // 0x0147a2b0
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
struct IRefS {
    PV                                           // 0x00
    virtual void Slot4();                        // 0x04
    virtual void Slot8();                        // 0x08
};
struct E207Obj {
    void* mpVtbl;                                      // +0x00
    void* mpA;                                         // +0x04
    void* mpB;                                         // +0x08
};
// ---- items of slice s00d1df40 end

// ---- items of slice s00d1e930 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  FUN_004d3760(void*);                                   // 0x004d3760 thiscall ctor
char  FUN_004d92b0(void*, void*);                            // 0x004d92b0 cdecl ReadAbilityData
char  FUN_00685520(int);                                     // 0x00685520 cdecl
void  FUN_00555e80(void*, void*);                            // 0x00555e80 cdecl
void  FUN_00d1f160(uint32_t, uint32_t*, int, void**);        // 0x00d1f160 cdecl
__declspec(noinline) void __cdecl FUN_00d1f250(void**, uint32_t); // 0x00d1f250 cdecl
struct RCObj {
    virtual void vf0(int arg);      // vtable[0]  (destroy/release with a flag)
    int mRef;                       // +0x04
};
struct PropList {
    virtual void vf0(int arg);      // vtable[0]
    virtual void vf1();             // vtable[1]  (release)
};
struct AbilitySet {
    RCObj* mArr00[3];   // +0x00
    RCObj* mArr0c[2];   // +0x0c
    RCObj* mArr14[2];   // +0x14
    RCObj* mArr1c[6];   // +0x1c
    RCObj* mArr34[6];   // +0x34
    void destroy();
};
struct cTerrainEditor {
    char  _p000[0x10fc];
    void* mpListA;                        // +0x10fc
    void* mpListB;                        // +0x1100
    bool  HasFlagOrInsert(uint32_t id);                  // 0x00c77bf0
};
struct IdVec {                            // grow-able uint32 vector
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCap;                      // +0x08
};
extern char g_1654c01;                           // 0x01654c01  game-mode tag
extern char g_1654c02;                           // 0x01654c02
// ---- items of slice s00d1e930 end

// ---- items of slice s00d1f650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_gameModeTribe2;    // 0x01654c02
struct cTribe {
    cTool* GetToolOfType(int);             // 0x00c8f6e0
};
unsigned char FUN_00d1f400(void* p);         // 0x00d1f400 cdecl
// ---- items of slice s00d1f650 end

extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl Fn_00d3d420(...);
struct il2c_vc0_s00d15090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual int s30();
};
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
extern "C" unsigned char g_0168d248[];
extern "C" unsigned char g_018c43e8[];
struct C_00b21340_s00d15090 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00d15090
void __stdcall FUN_00d15090(void* pArg)
{
    int t1002 = (int)((int(__stdcall*)(unsigned int))&FUN_010829f0)((unsigned int)((int)(((int)pArg))));
    if ((int)(*(int*)g_0168d248) != 0) {
        int t1011 = (int)SP::NounManager();
        t1002 = (int)((C_00b21340_s00d15090*)t1011)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00acdff0, (unsigned int)&FUN_00b1e500, (unsigned int)g_018c43e8);
        int t1017 = t1002 + 4;
        int t1018 = (*(int*)((char*)t1017 + 4) - *(int*)t1017) >> 2;
        int t1019 = 0;
        if (t1018 > 0) {
            do {
                t1002 = (int)((il2c_vc0_s00d15090*)*(int*)((char*)*(int*)t1017 + t1019*4))->s30();
                t1019 = t1019 + 1;
            } while (t1019 < t1018);
        }
    }
}

// Retail query views: native construction places cSpatialObject at +0x34,
// after cGameData. Only the spatial vptr prefix is represented here; these
// views are never constructed or used to access fields. IDs keep all 32 bits.
namespace RetailRotationQuery {
class cGameData {
    uint32_t mStorage[0x34 / 4];
public:
    void* AsInterface(uint32_t type) { return ((const cGameData_s00b1_8460*)this)->AsInterface(type); }
};
class cSpatialObject {
    const void* mVTable;
};
class cRotationBall : public cGameData, public cSpatialObject {
public:
    void* AsInterface(uint32_t type);
};
class cRotationRing : public cGameData, public cSpatialObject {
public:
    void* AsInterface(uint32_t type);
};
}

// @ 0x00d1d4d0
void* RetailRotationQuery::cRotationBall::AsInterface(uint32_t type)
{
    if (type == 0x07292112u)
        return this;
    return type == 0x01186577u ? static_cast<cSpatialObject*>(this)
                             : cGameData::AsInterface(type);
}

struct StreamImpl_d1d540 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void* Iface();   // +0x18
};
inline void WriteTag_d1d540(void* s, uint v) { EA::IO::WriteUint32((EA::IO::IStream*)s, &v, 1, 0); }

// @ 0x00d1d540
char cRotationBall::Write(void* stream)
{
    void* impl = (*(VFnR)VSLOT(stream, 0x20))(stream);
    WriteTag_d1d540(((StreamImpl_d1d540*)impl)->Iface(), 0x7292112);
    ((cGameData*)this)->Write(stream);
    cGameModel* m = mpModel_108;
    (*(VFn1)VSLOT(stream, 0x2c))(stream, m ? (*(VFnR1)VSLOT(m, 0xb8))(m, (void*)0x179c807) : 0);
    return 1;
}

// @ 0x00d1d5c0
void cRotationBall::GetWorldPos(float* out)
{
    struct Vec
    {
        float x, y, z;
        Vec() {}
        __forceinline Vec(const Vec& o) : x(o.x), y(o.y), z(o.z) {}
        __forceinline Vec& operator=(const Vec& o) { x = o.x; y = o.y; z = o.z; return *this; }
        __forceinline Vec& operator*=(const float& k) { x *= k; y *= k; z *= k; return *this; }
        __forceinline Vec& operator+=(const Vec& o) { x += o.x; y += o.y; z += o.z; return *this; }
    };
    cGameModel* m = mpModel_108;
    if (!m) {
        Vec* dst = *(Vec* volatile*)&out;
        dst->x = gDefVec_169dd88;
        dst->y = gDefVec_169dd8c;
        dst->z = gDefVec_169dd90;
        return;
    }
    Vec pos = *(Vec*)(*(VFnR)VSLOT(m, 0x2c))(m);
    void* mtx = (*(VFnR)VSLOT(mpModel_108, 0x30))(mpModel_108);
    Vec local;
    Vec up = *(Vec*)((void*(__cdecl*)(Vec*, const float*, void*))&mig59acb0::port59aed0::Rotate)(&local, &gDefUp_169dd94, mtx);
    void* r = (*(VFnR)VSLOT(mpModel_108, 0xac))(mpModel_108);
    if (r) {
        float scale = (float)((*(VFnD)VSLOT(mpModel_108, 0x34))(mpModel_108) * *(float*)((char*)r + 0x84));
        Vec step(up);
        step *= scale;
        pos += step;
    }
    up *= 10.0f;
    up += pos;
    *(Vec*)out = up;
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int);
};
struct il2c_vc3_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc5_s00d1d740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc6_s00d1d740 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0179c807[];
// @ 0x00d1d740
char cRotationBall::Read(void* stream)
{
    int x4;
    int v_l4;
    int t1048;
    int t1015 = (int)((il2c_vc1_s00d1d740*)((int)((il2c_vc0_s00d1d740*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1015, (int *)(((int)((int)&v_l4))), 1, 0);
    ((cGameData_s00b1_8600*)this)->Read((Strm *)stream);
    *(int*)&(x4) = 0;
    ((il2c_vc2_s00d1d740*)stream)->s10((int)g_0179c807, (int)(((int)((int)&x4))), 0);
    if ((int)x4 != 0) {
        int t1036 = (int)((il2c_vc3_s00d1d740*)x4)->s3((int)((int)&FUN_01186577));
        int t1039 = *(int*)((char*)this + 264);
        if (t1036 != t1039) {
            if (t1036 != 0) {
                ((il2c_vc4_s00d1d740*)t1036)->s47();
            }
            *(int*)((char*)this + 264) = t1036;
            if (t1039 != 0) {
                t1048 = t1039;
                ((il2c_vc5_s00d1d740*)t1048)->s48();
            }
        }
    } else {
        t1048 = *(int*)((char*)this + 264);
        if (t1048 == 0) {
            return true;
        }
        *(int*)((char*)this + 264) = 0;
        ((il2c_vc5_s00d1d740*)t1048)->s48();
    }
    if ((int)x4 == 0) {
        return true;
    }
    ((il2c_vc6_s00d1d740*)x4)->s1();
    return true;
}

extern char g_147a0a8[];   // 0x0147a0a8  cRotationBall vftable
extern char g_147a094[];   // 0x0147a094  cRotationBall vftable (+0x04 subobject)
extern char g_1479fd0[];   // 0x01479fd0  cRotationBall vftable (+0x34 member)

// @ 0x00d1d810
cRotationBall* cRotationBall::InitBall()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    cSpatialObject* sp = &mSpatial_34;
    ((SpatialObjS_s00b308f0*)sp)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    mpVtbl_00 = g_147a0a8;
    mpVtbl_04 = g_147a094;
    sp->mpVtbl_00 = g_1479fd0;
    mpModel_108 = 0;
    mName_110.mpBegin_00 = 0;
    mName_110.mpEnd_04 = 0;
    mName_110.mpCap_08 = 0;
    mName_110.SetEmpty();
    EA::ResourceMan::Key& modelKey = reinterpret_cast<EA::ResourceMan::Key&>(mn_120);
    modelKey = EA::ResourceMan::Key();
    modelKey.mType = 0x2f4e681b;
    modelKey.mGroup = 0x40606000;
    modelKey.mInstance = 0x0ca40c72;
    return this;
}

// @ 0x00d1d930
void* cRotationBall::GetDefaultVec()
{
    void* rt = mpRuntime_0d4;
    if (rt)
        return (*(VFnR)VSLOT(rt, 0x2c))(rt);
    return (void*)&gDefVec_169dd88;
}

// @ 0x00d1d950
void* cRotationBall::SetThing5c(void* v)
{
    void* rt = mpRuntime_0d4;
    (*(VFn1)VSLOT(rt, 0x5c))(rt, v);
    return v;
}

// @ 0x00d1d990
int cRotationBall::IsFlagSet()
{
    cGameModel* m = mpModel_108;
    if (m && m->mbFlag_6f != 0)
        return 1;
    return 0;
}

// @ 0x00d1d9b0
void cRotationBall::SetFlag(u8 v)
{
    mpModel_108->mbFlag_6f = v;
}

// @ 0x00d1d9e0
void cRotationBall::SetThing64(void* v, float f)
{
    void* rt = mpRuntime_0d4;
    (*(VFn2F)VSLOT(rt, 0x64))(rt, v, f);
}

// @ 0x00d1da10
void* cRotationRing::SetThing6c(void* v)
{
    void* rt = mpRuntime_0d4;
    (*(VFn1)VSLOT(rt, 0x6c))(rt, v);
    return v;
}

extern char g_147a0a8[];   // 0x0147a0a8  cRotationBall vftable (primary)
extern char g_147a094[];   // 0x0147a094  cRotationBall vftable (+0x04 subobject)
extern char g_1479fd0[];   // 0x01479fd0  cSpatialObject vftable (+0x34 member)

// @ 0x00d1da60
void cRotationBall::FiniBall()
{
    cSpatialObject* sp = &mSpatial_34;
    _ReadWriteBarrier();
    mpVtbl_00 = g_147a0a8;
    mpVtbl_04 = g_147a094;
    sp->mpVtbl_00 = g_1479fd0;
    mName_110.FreeIfOwned();
    if (mpModel_108)
        (*(VFn0)VSLOT(mpModel_108, 0xc0))(mpModel_108);
    FUN_00c8a420((Spatial*)sp);
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}

// @ 0x00d1dac0
void cRotationRing::SetNameFromCStr(const char* s)
{
    ((BasicString*)&mName_110)->assign(s, s + strlen(s));
}

// @ 0x00d1db10
void* RetailRotationQuery::cRotationRing::AsInterface(uint32_t type)
{
    if (type == 0x02ee8eebu)
        return this;
    return type == 0x01186577u ? static_cast<cSpatialObject*>(this)
                             : cGameData::AsInterface(type);
}

// @ 0x00d1db40
void cRotationBall::SetModel(cGameModel* m, void* p)
{
    cGameModel* old = mpModel_108;
    if (m != old) {
        if (m) (*(VFn0)VSLOT(m, 0xbc))(m);
        mpModel_108 = m;
        if (old) (*(VFn0)VSLOT(old, 0xc0))(old);
    }
    if (!m)
        (*(VFn1)VSLOT(this, 0x6c))(this, 0);
    else
        (*(VFn1)VSLOT(this, 0x6c))(this, p);
}

// @ 0x00d1dba0
char cRotationRing::Write(void* stream)
{
    void* impl = (*(VFnR)VSLOT(stream, 0x20))(stream);
    WriteTag_d1d540(((StreamImpl_d1d540*)impl)->Iface(), 0x2ee8eeb);
    ((cGameData*)this)->Write(stream);
    cGameModel* m = mpModel_108;
    (*(VFn1)VSLOT(stream, 0x2c))(stream, m ? (*(VFnR1)VSLOT(m, 0xb8))(m, (void*)0x179c807) : 0);
    return 1;
}

extern char g_147a200[];   // 0x0147a200  cRotationRing vftable
extern char g_147a1ec[];   // 0x0147a1ec  cRotationRing vftable (+0x04 subobject)
extern char g_147a128[];   // 0x0147a128  cRotationRing vftable (+0x34 member)

// @ 0x00d1dc20
cRotationRing* cRotationRing::InitRing()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    cSpatialObject* sp = &mSpatial_34;
    ((SpatialObjS_s00b308f0*)sp)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    mpVtbl_00 = g_147a200;
    mpVtbl_04 = g_147a1ec;
    sp->mpVtbl_00 = g_147a128;
    mpModel_108 = 0;
    mName_110.mpBegin_00 = 0;
    mName_110.mpEnd_04 = 0;
    mName_110.mpCap_08 = 0;
    mName_110.SetEmpty();
    mp_130 = 0;
    mf_12c = 0.0f;
    mn_124 = 0x2f4e681b;
    mn_128 = 0x40606000;
    mn_120 = 0x0c1ef506;
    return this;
}

// @ 0x00d1dd30
bool SP::cRotationRing::GetIsHighlightedManipulator() const
{
    return gCurrentRot_169dda0 == (void*)this;
}

// @ 0x00d1dd70
double cRotationBall::GetRadius()
{
    cGameModel* m = mpModel_108;
    float r = m ? (float)((*(VFnD)VSLOT(m, 0x74))(m) + g_c5_1486110) : DAT_01485720;
    return r;
}

// @ 0x00d1deb0
cRefObj* cRefObj::Init(void* o)
{
    void* nw = o;
    *(void* volatile*)&mpVtbl_00 = &gVtableE207;
    mp_04 = 0;
    *(void* volatile*)&mp_08 = 0;
    void* old = *(void* const volatile*)&mp_08;
    if (nw != old) {
        if (nw) (*(VFn0)VSLOT(nw, 0))(nw);
        mp_08 = nw;
        if (old) (*(VFn0)VSLOT(old, 4))(old);
    }
    return this;
}

// @ 0x00d1df00
void cRefObj::Destroy()
{
    if (mp_04) {
        ((cSPUILayout*)mp_04)->Shutdown(true);
        void* c = mp_04;
        if (c) {
            mp_04 = 0;
            (*(VFn0)VSLOT(c, 8))(c);
        }
    }
    if (mp_08) {
        void* c = mp_08;
        mp_08 = 0;
        (*(VFn0)VSLOT(c, 4))(c);
    }
}

// globals this file uses, with the values the game starts with
float g_c5_1486110 = 5.0f;  // 0x01486110
float gDefUp_169dd94 = 0.0f;  // 0x0169dd94
