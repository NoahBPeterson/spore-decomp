// src/game/SPGonzago/SPMissionExplore.cpp -- migrated from slice(s) s0133ed00, s00c5b9c0, s00c4fe60 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionExplore.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"   // 0x00c51440: explicit ContainerWriter::WriteVector instantiation
#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cSPMission.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Variant.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include <new>
namespace SP { void* GetActivePlanet(); }
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }
struct H_00c4c2b0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    unsigned int f();  // 0x00c4c2b0
};
void operator delete[](void*);  // 0x00f47380
void* FUN_010666a0();  // 0x010666a0

// visited-city record used by the 0x00c51440 ContainerWriter::WriteVector instantiation (0x14 bytes).
namespace SP {
struct tCityVisitInfo {
    cSPVector3     mPosition;   // +0x00
    bool           mbVisited;   // +0x0c
    float          mEffectHeight;  // +0x10
};  // 0x14 bytes
}

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* a, int key, void* out) throw(...);           // 0x006a1250 SP::GetPropertyAsKey
#pragma warning(disable : 4100)

// ---- items of slice s00c4fe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
class Mob
{
  public:
    void* GetTargetPlanet();              // 0x00970b30 SP::cSPMission::GetTargetPlanet
    void  OnCombatantKilled(void* p);     // 0x00c4fe60
    void  OnCityDestroyed(void* p);       // 0x00c50190
    void  DestroyHerds();                 // 0x00c504a0
    void  OnPlanetDeactivate();           // 0x00c505a0
    void  OnPlanetActivate();             // 0x00c50600
    void  HandleMessage(u32 msg, void* arg);  // 0x00c4a6b0 cSPMission::HandleMessage
    int   GetTagStringBase(int tag, void* o); // 0x00c491c0 cSPMission::GetTagString
    int   GetDiseaseEffectID(int a);      // 0x00c4bd60
    void  GetText(int key, void* out);    // 0x00c487d0 SP::cSPMission::GetText
    void  TriggerUIUpdate();              // 0x00c47d80
    void  PostWarningEvent();             // 0x00c4f9d0
    void  UnkEin();                       // 0x00c4ed20
    void  UnkFfa();                       // 0x00c4fa40
    void  UnkF160();                      // 0x00c4f160
    void  UnkF320();                      // 0x00c4f320
    void  UnkFC00(void* a);               // 0x00c4fc00
    void  Unk471c0();                     // 0x00c471c0
    void  Unk472e0();                     // 0x00c472e0
    void  Unk47a10();                     // 0x00c47a10
    void  Unk48e50(int id);               // 0x00c48e50
    void  SetState(int v);                // 0x00c4eec0
    void  BaseGetProp(void* out);          // 0x00c4bda0
    void  SerializeRecord(void* rec);     // 0x00c50ba0
    int   GetClosestDiseasedAnimalInner(void* a, void* out); // 0x00c4bdc0
    int   GetUIntField();                 // 0x008e7f80
    int   FUN_00c50eb0();                 // 0x00c50eb0
};
class Win
{
  public:
    void  RemoveIcon(void* city, int a, int b);            // 0x00e0f9c0
    void  AddIcon(void* city, void* local, int a, int b);  // 0x00e10580
    Win*  GetWin();                                        // 0x01067e60
};
class Prop
{
  public:
    char GetKey(int key, void* out);      // vtable slot 0x24
};
class Ref
{
  public:
    void* Assign(void* p);                // 0x00b5f950 AutoRefCount<IWinText>::operator=
};
static inline int  ld32(void* p, int off) { return *(int*)((char*)p + off); }
static inline u8   ldb(void* p, int off) { return *(u8*)((char*)p + off); }
static inline void** vtbl(void* p) { return *(void***)p; }
struct Rec20 { u32 a, b, c, d, e; };
struct Rec20f {
    union {
        struct { float x, y, z; };
        float v[3];
        int32_t iv[3];
        uint32_t uv[3];
    };
    bool b;
    union {
        float w;
        int32_t wi;
        uint32_t wu;
    };
};
struct Rec20fVec { Rec20f* mpBegin; Rec20f* mpEnd; };
// ---- items of slice s00c4fe60 end

// ---- items of slice s00c5b9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SPVecU32 {
  u32* begin; u32* end; u32* cap;
  void DoInsertValue(u32* pos, const u32* val);      // 0x004558a0
};
struct cSPMission {
  u32   vtbl000;                   // 0x000
  u32   vtbl004;                   // 0x004
  u32   pad008[11];                // 0x008
  u32   vtbl034;                   // 0x034
  u32   pad038[23];                // 0x038
  u32   targetEmpireID;            // 0x094
  u32   pad098[39];                // 0x098
  SPVecU32 ev134;                  // 0x134
  u32   pad140[16];                // 0x140
  void* p180;                      // 0x180
  u32   pad184[24];                // 0x184
  void* p1e4;                      // 0x1e4
  u32   pad1e8[2];                 // 0x1e8

  void  InitGeneric();             // 0x00c48e90
  void  Destroy();                 // 0x00c47680
  void* GetTargetPlanet();         // 0x00970b30
  u32   GetMissionID();            // 0x01030e10
  void  GetText(u32 tag, void* out);            // 0x00c487d0
  u8    GetTagString(u32 tag, void* out);       // 0x00c491c0
  void  OnAcceptBase();                         // 0x00c47a10
  void  HandlerComplete();                      // 0x00c46b80
  void  HandlerFail();                          // 0x00c469f0
};
struct cRaidPlunderEvent : cSPMission {
  u32   f1f0, f1f4, f1f8;
  u8    b1fc; u8 pad1fd[3];
  u32   f200, f204, f208;
  float f20c, f210;
  u32   f214, f218, f21c;
};
// ---- items of slice s00c5b9c0 end

// ---- items of slice s0133ed00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (*AttrFn)();
struct Attribute {
    const char* mpName;    // +0x00  attribute name ("mHealth", ...)
    u32         mKey;      // +0x04  hashed property key
    u32         mOffset;   // +0x08  byte offset of the member in the owner
    u32         mUnk0c;    // +0x0c  uninitialised in the original
    u32         mUnk10;    // +0x10  uninitialised in the original
    u32         mUnk14;    // +0x14  uninitialised in the original
    u32         mFlags18;  // +0x18  always 0
    u32         mFlags1c;  // +0x1c  always 0
    AttrFn      mpfn20;    // +0x20  default/offset accessor (0x692ca0)
    AttrFn      mpfn24;    // +0x24  writer/reader A
    AttrFn      mpfn28;    // +0x28  writer A
    AttrFn      mpfn2c;    // +0x2c  parser/reader A
    AttrFn      mpfn30;    // +0x30  parser A
    AttrFn      mpfn34;    // +0x34  init hook (0xb1fbf0)
    AttrFn      mpfn38;    // +0x38  serialiser
};
Attribute s_exploreAttrs[9];          // 0x01575978
#define ATTR(dst, nm, k, off, f0, f1, f2, f3, f4, f5, f6)          \
    do {                                                           \
        Attribute t;                                               \
        t.mpName = (nm);                                           \
        t.mKey = (k);                                              \
        t.mFlags18 = 0;                                            \
        t.mFlags1c = 0;                                            \
        t.mpfn20 = (AttrFn)(f0);                                   \
        t.mpfn24 = (AttrFn)(f1);                                   \
        t.mpfn28 = (AttrFn)(f2);                                   \
        t.mpfn2c = (AttrFn)(f3);                                   \
        t.mpfn30 = (AttrFn)(f4);                                   \
        t.mpfn34 = (AttrFn)(f5);                                   \
        t.mpfn38 = (AttrFn)(f6);                                   \
        t.mOffset = (off);                                         \
        (dst) = t;                                                 \
    } while (0)
// ---- items of slice s0133ed00 end

// ---- definitions in other files that the stand-ins below forward to
struct cSPUIMinimapWin_s00e0_f050;
namespace s00c47e20 {
struct tGenerationPreferences;
struct cPlanet;
struct cSPMission { cPlanet* PickPlanet(tGenerationPreferences* prefs); };  // 0x00c47e20
}
void NoOp();  // 0x00c2e4e0
struct TwoArrayOwner { void Free(); };  // 0x00ba8220
struct MinimapSource;
void FUN_01041d50(MinimapSource*, cSPUIMinimapWin_s00e0_f050*);  // 0x01041d50
int GetUniverseContext();  // 0x01021080
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);  // 0x00b21340 (callee pops 20 bytes)
extern "C" int FUN_00ace2c0() throw(...);  // 0x00ace2c0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
extern "C" void Fn_00d3d420();                        // 0x00d3d420
struct Owner; struct Src;
void FUN_00acdff0(Owner*, Src*);                      // 0x00acdff0
extern "C" void FUN_00b1e500();                       // 0x00b1e500
extern char g_cityNounTypeId[];                       // 0x018c43e8
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                  // 0x00c70e00
struct PlanetCls { bool FUN_00c73250(); };                          // 0x00c73250
extern "C" float* Normalize3(float*, const float*) throw(...);      // 0x006e6df0
extern "C" char g_13f09b4[];                          // 0x013f09b4 allocation name
extern "C" char const kEastlAllocFile[];              // 0x013ebb38
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); void* GetUFOSimulator(); }

struct MinimapHost_s0106_7e60 { void* GetPanel(); };  // 0x01067e60
struct cIconInfo;
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int iconId, int first, int flags); };  // 0x00e0f9c0
struct MinimapSource;
void __cdecl FUN_01041d50(MinimapSource* src, struct cSPUIMinimapWin_s00e0_f050* win);      // 0x01041d50
class cSPUIMinimapWin_s00e1_00e0 { public: bool AddIcon(unsigned int id, const cIconInfo* info, int parentID, bool flag); };  // 0x00e10580
__forceinline Win* Win::GetWin() { return (Win*)((MinimapHost_s0106_7e60*)this)->GetPanel(); }
__forceinline void Win::RemoveIcon(void* city, int a, int b)
{
    ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((unsigned int)city, a, b);
}
__forceinline void Win::AddIcon(void* city, void* local, int a, int b)
{
    ((cSPUIMinimapWin_s00e1_00e0*)this)->AddIcon((unsigned int)city, (const cIconInfo*)local, a, b != 0);
}

// @ 0x00c50a80
int __fastcall FUN_00c50a80(void* ecx_this, void* edx)
{
    (void)edx;
    if (ldb(ecx_this, 0x1f4) != 0)
        return ld32(ecx_this, 0x208);
    return ((EA::UTFWin::CustomWinProc*)ecx_this)->EA::UTFWin::CustomWinProc::GetPriority();
}

// @ 0x00c50aa0
int __fastcall FUN_00c50aa0(void* ecx_this, void* edx)
{
    (void)edx;
    if (ldb(ecx_this, 0x1f4) != 0)
        return ld32(ecx_this, 0x204);
    return ((EA::UTFWin::CustomWinProc*)ecx_this)->EA::UTFWin::CustomWinProc::GetPriority();
}

// @ 0x00c50ac0
bool __fastcall FUN_00c50ac0(void* ecx_this, void* edx)
{
    (void)edx;
    if (*(char*)((char*)ecx_this + 0x1f4)) return true;
    return false;
}

// @ 0x00c50ad0
extern "C" __declspec(noinline) Rec20* __cdecl FUN_00c50ad0(Rec20* first, Rec20* last, Rec20* dstEnd) throw(...)
{
    while (last != first) {
        --last;
        --dstEnd;
        *dstEnd = *last;
    }
    return dstEnd;
}

// @ 0x00c50b10
__declspec(noinline) void* __cdecl FUN_00c50b10(SP::cIObjectDatabaseIStream* stream, Rec20f* rec)
{
    EA::ResourceMan::Record* w = stream->GetRecord();
    EA::IO::ReadBool8(w->GetStream(), &rec->b);
    EA::ResourceMan::Record* w2 = stream->GetRecord();
    EA::IO::IStream* s2 = w2->GetStream();
    EA::IO::ReadInt32(s2, &rec->wi, 1, 0);
    if (stream->GetGameSerializationVersion() >= 0x21000eu) {
        EA::ResourceMan::Record* w3 = stream->GetRecord();
        EA::IO::IStream* s3 = w3->GetStream();
        EA::IO::ReadInt32(s3, rec->iv, 3, 0);
    }
    return stream;
}
struct Rec20f;
Rec20f * FUN_00c50e70(Rec20f *, Rec20f *, Rec20f *);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct Rec20f;
Rec20f * FUN_00c50e70(Rec20f *, Rec20f *, Rec20f *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c50ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
// @ 0x00c50ba0
void* __cdecl FUN_00c50ba0(SP::cIObjectDatabaseOStream* self, Rec20f* rec)
{
    int x4;
    int t1007 = (int)((il2c_vc0_s00c50ba0*)self)->s8();
    unsigned char t1012 = (unsigned char)(*(unsigned char*)((char*)rec + 12));
    int t1015 = (int)((il2c_vc1_s00c50ba0*)t1007)->s6();
    *(unsigned char*)&(x4) = (unsigned char)(unsigned char)((int)t1012 != 0);
    EA::IO::StreamWrite((EA::IO::IStream *)t1015, (void const *)(((int)((int)&x4))), 1);
    int t1026 = (int)((il2c_vc2_s00c50ba0*)self)->s8();
    int t1031 = t1026;
    il2c_vc3_s00c50ba0* __restrict rq1 = (il2c_vc3_s00c50ba0*)t1026;
    *(float*)&(x4) = *(float*)((char*)rec + 16);
    int t1033 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1033, (unsigned int const *)(((int)((int)&x4))), 1, 0);
    int t1049 = (int)((il2c_vc5_s00c50ba0*)((int)((il2c_vc4_s00c50ba0*)self)->s8()))->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1049, (unsigned int const *)rec, 3, 0);
    return (void*)self;
}

struct VisitedPos {
    float x, y, z;
    VisitedPos() {}
    VisitedPos(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float LengthSquared() const { float s = x * x; s += z * z; s += y * y; return s; }
};
inline VisitedPos operator-(const VisitedPos& a, const VisitedPos& b) { return VisitedPos(a.x - b.x, a.y - b.y, a.z - b.z); }
struct VisitedCity { VisitedPos mPosition; bool mbVisited; float mWeight; };   // 0x14 bytes
struct VisitedCityVector {
    VisitedCity* mpBegin;
    VisitedCity* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    VisitedCity& operator[](int n) { return mpBegin[n]; }
};
struct ExploreMission {
    char pad000[0x214];
    VisitedCityVector mVisited;                      // +0x214
};
struct CitySpatial {                                 // the city's part at +0x120
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual const VisitedPos& GetPosition();         // +0x2c
};
struct CityWithSpatial { char pad000[0x120]; CitySpatial mSpatial; };

// @ 0x00c50d20
float* __fastcall FUN_00c50d20(void* ecx_this, void* edx, void* city)
{
    (void)edx;
    ExploreMission* self = (ExploreMission*)ecx_this;
    const VisitedPos& pos = ((CityWithSpatial*)city)->mSpatial.GetPosition();
    for (int i = 0, n = self->mVisited.size(); i < n; ++i) {
        VisitedCity* pCity = &self->mVisited[i];
        if ((pCity->mPosition - pos).LengthSquared() < 100.0f)
            return (float*)pCity;
    }
    return 0;
}

// @ 0x00c50dd0
void __fastcall FUN_00c50dd0(void* ecx_this, void* edx, void* out)
{
    (void)edx;
    if (ldb(ecx_this, 0x1f4) != 0) {
        GetPropertyAsKey_006a1250((void*)ld32(ecx_this, 0x180), (int)0xff60c676, out);
        return;
    }
    ((Mob*)ecx_this)->BaseGetProp(out);
}

// @ 0x00c50e00
void __cdecl FUN_00c50e00(SP::cIObjectDatabaseOStream* self, Rec20fVec* vec)
{
    int elementCount = vec->mpEnd - vec->mpBegin;
    EA::ResourceMan::Record* __restrict w = self->GetRecord();
    uint32_t n = elementCount;
    EA::IO::IStream* stream = w->GetStream();
    EA::IO::WriteUint32(stream, &n, 1, 0);
    Rec20f* p = vec->mpBegin;
    Rec20f* e = vec->mpEnd;
    while (p != e) {
        FUN_00c50ba0(self, p);
        p++;
    }
    self->IsGood();
}

// @ 0x00c50e70
__declspec(noinline) Rec20f* __cdecl FUN_00c50e70(Rec20f* s, Rec20f* srcEnd, Rec20f* d)
{    while (s != srcEnd) {
        if (d) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
            d->b = s->b;
            d->w = s->w;
        }
        s++;
        d++;
    }
    return d;}

// @ 0x00c50eb0
int Mob::FUN_00c50eb0()
{
    if (ldb(this, 0x1f4) != 0) {
        void* key;
        int result = 0;
        void* prop = (void*)ld32(this, 0x180);
        if (prop) {
            if ((*(char (__thiscall**)(void*, int, void**))((char*)vtbl(prop) + 0x24))(prop, 0x5d6796fd, &key)) {
                if (*(short*)((char*)key + 0x12) == 10)
                    result = *((EA::Variant*)key)->GetUint32();
            }
        }
        return result;
    }
    return ((::H_00c4c2b0*)this)->f();
}

// ---- moved from slice s00c50f00: visited-city vector writer (0x00c51440) ----
// @ 0x00c51440
namespace ContainerWriter {
template bool WriteVector<List<Object<SP::tCityVisitInfo> > >(Writer*, const char*, const List<Object<SP::tCityVisitInfo> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c5bd00
void* __fastcall FUN_00c5bd00(cRaidPlunderEvent* self, void* dummy, u32 flags)
{
  (void)dummy;
  if (self->f214 != 0 && ((u32*)self->f214)[-1] != 0)
    operator delete[]((void*)self->f214);
  self->Destroy();
  if ((flags & 1) != 0)
    operator delete[](self);
  return self;
}

// @ 0x013413f0
void FUN_013413f0()
{
    ATTR(s_exploreAttrs[0], "mExploreMissionState", 0x3852454, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[1], "mVisitCities", 0x3852455, 0x1f4,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_exploreAttrs[2], "mVisitRadius", 0x3852456, 0x1f8,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_exploreAttrs[3], "mNumVisitedCities", 0x3852457, 0x208,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[4], "mCityVisitInfosInitialized", 0x3852459, 0x210,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_exploreAttrs[5], "mEffectHeight", 0x3852460, 0x1fc,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_exploreAttrs[6], "mNumCitiesToVisit", 0x3852461, 0x204,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[7], "mExploreType", 0x3852462, 0x20c,
         0x692ca0, 0x572810, 0x572840, 0x693090, 0x694f00, 0xb1fbf0, 0x675ca0);
    ATTR(s_exploreAttrs[8], "mCityVisitInfos", 0x3852463, 0x214,
         0x692ca0, 0xc51630, 0xc50e00, 0xc2e4e0, 0x692fb0, 0xb1fbf0, 0xc51440);
}

// ---- moved from slice s00c50f00: SP::cSPMissionExplore (the visit-the-cities mission) ----
// Declarations mirror the slice's stand-ins; names that collide with generated-header
// classes carry a _s00c50f00 suffix. Flags /O2 /MD /Gy /TP /arch:SSE /fp:fast.
namespace SP {

struct Vec3_s00c50f00 { float x, y, z; };

struct cCity_s00c50f00;
struct cPlanet_s00c50f00;
struct cPlanetRecord_s00c50f00;
struct cPlayerInventory_s00c50f00;
struct cSPSimulatorSpaceGame_s00c50f00;

template <class T>
const T& sp_min_s00c50f00(const T& a, const T& b)
{
    return b < a ? b : a;
}

template <int N, class B> struct VPad_s00c50f00 : VPad_s00c50f00<N - 1, B> { virtual void vpad(VPad_s00c50f00<N, B>*) {} };
template <class B> struct VPad_s00c50f00<0, B> : B {};
struct IEmpty_s00c50f00 {};

} struct PropertyValue {
    uint8_t   pad00[0x12];
    uint16_t  mType;
    bool* GetBool() { return ((EA::Variant*)this)->GetBool(); }
    float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }
    int* GetInt() { return ((EA::Variant*)this)->GetInt(); }
    uint32_t* GetUInt() { return ((EA::Variant*)this)->GetUint32(); }
}; namespace SP { using ::PropertyValue;

struct cPropertyList_s00c50f00 : VPad_s00c50f00<9, IEmpty_s00c50f00> {
    virtual bool GetProperty(uint32_t key, PropertyValue** out);
};


struct IMission0_s00c50f00 : VPad_s00c50f00<27, IEmpty_s00c50f00> {
    virtual void StartCompletedFeedbackTimer();
};
struct IMission1_s00c50f00 : VPad_s00c50f00<46, IMission0_s00c50f00> {
    virtual bool SetupTargetPlanet();
};
struct IMission2_s00c50f00 : VPad_s00c50f00<8, IMission1_s00c50f00> {
    virtual void AddMessageHandler(uint32_t message);
};
struct IMission3_s00c50f00 : IMission2_s00c50f00 {
    virtual void RemoveMessageHandler(uint32_t message);
};
struct IMission4_s00c50f00 : VPad_s00c50f00<6, IMission3_s00c50f00> {
    virtual void PreInit();
};
struct IMissionVtbl_s00c50f00 : IMission4_s00c50f00 {
    virtual void DataExportOnInit();
};

struct IMissionHandler {
    virtual void* slot00();
    virtual bool  HandleMessage(uint32_t message, void* data);
    virtual void  slot08();
    virtual void  slot0c();
};

struct ISecondaryVtbl_s00c50f00;

extern IMissionVtbl_s00c50f00        g_146e4d8;   // the vtable of cMissionExplore
extern ISecondaryVtbl_s00c50f00      g_146f6a0;   // its second vtable (+0x04)
extern IMissionHandler               g_146e4c4;   // its message handler vtable (+0x34)

struct WString_s00c50f00 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void RangeInitialize(const wchar_t* text);
    void ConstructFrom(const WString_s00c50f00* other);
};
typedef eastl::basic_string<wchar_t, eastl::allocator> RetailString_s00c50f00;
extern wchar_t       g_fmtProgress[];

} struct HashTableCtl {
    uint32_t mMode;
    uint32_t pad04[17];
    HashTableCtl *Reset();  // 0x00ba7bd0
    __forceinline HashTableCtl *Construct() { return Reset(); }
    __forceinline void Destroy() { ((TwoArrayOwner*)this)->Free(); }
}; namespace SP { using ::HashTableCtl;

struct tAllocHeader_s00c50f00 { uint32_t mCount; };

struct tCityVisitInfoVector {
    void Reset() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    tCityVisitInfo* mpBegin;
    tCityVisitInfo* mpEnd;
    tCityVisitInfo* mpCapacity;
    void Reserve(uint32_t count);
    void InsertAtEnd(tCityVisitInfo* position, const tCityVisitInfo* value);
    void push_back(const tCityVisitInfo& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) tCityVisitInfo(value);
        else
            InsertAtEnd(mpEnd, &value);
    }
};

extern "C" Rec20* copy_Rec20(Rec20 const*, Rec20 const*, Rec20*) throw(...);  // 0x00951bf0

struct tCityVector_s00c50f00 {
    void*   mpAllocator;
    cCity_s00c50f00** mpBegin;
    cCity_s00c50f00** mpEnd;
};

struct tCityList {
    cCity_s00c50f00** mpBegin;
    cCity_s00c50f00** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cCity_s00c50f00* operator[](int i) const { return mpBegin[i]; }
};

struct cGameNounManager_s00c50f00 {
    __forceinline tCityVector_s00c50f00* GetGameDataVector(void* a, void* b, void* c, void* d, void* e)
    {
        typedef tCityVector_s00c50f00* (__thiscall* Fn)(void*, void*, void*, void*, void*, void*);
        return ((Fn)&FUN_00b21340)(this, a, b, c, d, e);
    }
    __forceinline void* UnkAce2c0()
    {
        typedef void* (__thiscall* Fn)(void*);
        return ((Fn)&FUN_00ace2c0)(this);
    }
};
__forceinline cGameNounManager_s00c50f00* NounManager_s00c50f00() { return (cGameNounManager_s00c50f00*)::SP::NounManager(); }

struct cCitySpatial_s00c50f00 : VPad_s00c50f00<11, IEmpty_s00c50f00> {
    virtual const cSPVector3& GetPosition();
};
struct cCity_s00c50f00 {
    uint8_t      pad000[0x120];
    cCitySpatial_s00c50f00 mSpatial;
    uint8_t      pad124[0x1dc];
    float        mEffectHeight;
    void SetVisitEffectActive(bool active, float height);
};

struct cPlanet_s00c50f00 {
    __forceinline int  UnkC70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }
    __forceinline bool HasCommContextFlag() { return ((PlanetCls*)this)->FUN_00c73250(); }
};
struct cPlanetRecord_s00c50f00 { bool UnkBB9d40(); };

struct cMinimapWin_s00c50f00 {
    __forceinline void RemoveIcon(cCity_s00c50f00* city, int a, int b) { ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((unsigned int)city, a, b); }
};
struct cMinimapProvider_s00c50f00 {
    __forceinline cMinimapWin_s00c50f00* GetWin() { return (cMinimapWin_s00c50f00*)((MinimapHost_s0106_7e60*)this)->GetPanel(); }
};
struct cPlayerInventory_s00c50f00 {
    uint8_t pad000[0x718];
    Vec3_s00c50f00 mPlayerPosition;
};
struct cSPSimulatorSpaceGame_s00c50f00 {
    __forceinline cPlayerInventory_s00c50f00* GetPlayerInventory() { return (cPlayerInventory_s00c50f00*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
};


struct IArchiveWriter_s00c50f00 : VPad_s00c50f00<6, IEmpty_s00c50f00> {
    virtual void* GetStream();
};
struct IArchiver0_s00c50f00 : VPad_s00c50f00<6, IEmpty_s00c50f00> {
    virtual void* GetStream();
};
struct IArchiver1_s00c50f00 : IArchiver0_s00c50f00 {
    virtual void* EndRead();
};
struct IArchiver2 : IArchiver1_s00c50f00 {
    virtual IArchiveWriter_s00c50f00* GetWriter();
};

class cSPMission_s00c50f00 : public IMissionVtbl_s00c50f00 {
  public:
    ISecondaryVtbl_s00c50f00* mpVtblSecondary;
    uint8_t          pad008[0x02c];
    IMissionHandler* mpHandlerVtbl;
    uint8_t          pad038[0x148];
    cPropertyList_s00c50f00* mpMissionPropList;
    uint8_t          pad184[0x06c];

    void     ConstructBase();
    bool     Init();
    __forceinline uint32_t ReadTargetPlanetType() { return ((const ::SP::cSPMission*)this)->ReadTargetPlanetType(); }
    void*    GetPlanetRecordFromTargetType(uint32_t type);
    void     SetTargetPlanetRecord(void* record);
    __forceinline cPlanet_s00c50f00* GetTargetPlanet() { return (cPlanet_s00c50f00*)((::SP::cSPMission*)this)->GetTargetPlanet(); }
    __forceinline void* PickPlanet(HashTableCtl* pick) { return ((::s00c47e20::cSPMission*)this)->PickPlanet((::s00c47e20::tGenerationPreferences*)pick); }
    void     TriggerUIUpdate();
    bool     GetTagString(int tag, WString_s00c50f00* out);
    void     OnAccept();
    void     ShutdownSystems();

    int      Update(uint32_t delta);
    void     Unk471c0();
    void     Unk472e0();
    __forceinline void UnkC2e4e0() { ::NoOp(); }
    void     UnkC44b80();
    void     UnkC44bd0();
    __forceinline void UnkC4a0c0() { ((::SP::cSPMission*)this)->PickRewards(); }
};

struct tMissionVtblSlots_s00c50f00 {
    IMissionVtbl_s00c50f00*    mpMain;
    ISecondaryVtbl_s00c50f00*  mpSecondary;
    uint8_t          pad008[0x02c];
    IMissionHandler* mpHandler;
};

class cSPMissionExplore : public cSPMission_s00c50f00 {
  public:
    enum eExploreMissionState { kVisitPlanet = 0, kReturnForReward = 1 };
    eExploreMissionState mExploreMissionState;
    bool      mbVisitCities;
    float     mVisitRadius;
    float     mEffectHeight;
    float     mEffectHeightJitter;
    int       mNumCitiesToVisit;
    uint32_t  mNumVisitedCities;
    uint32_t  mExploreType;
    bool      mbCityVisitInfoInitialized;
    uint8_t   pad211[3];
    tCityVisitInfoVector mCityVisitInfo;

    cSPMissionExplore* Construct();
    uint32_t GetVisitCountProperty();
    bool     Init();
    WString_s00c50f00* GetProgressString(WString_s00c50f00* out);
    bool     GetTagString(int tag, WString_s00c50f00* out);
    tCityVisitInfo* FindCityRecord(cCity_s00c50f00* city);
    void     MarkCityVisitedInMiniMap(cCity_s00c50f00* city);
    void     InitCityEffects();
    void     RevertMiniMapIcons();
    void     DestroyCityEffects();
    void     OnAccept();
    void     ShutdownSystems();
    void     ReturnForRewards();
    int      Update(uint32_t delta);
    void     AbortToRewardState();
    void     AddMessageHandlers();
    void     RemoveMessageHandlers();

    tCityList& Cities()
    {
        return *(tCityList*)&NounManager_s00c50f00()->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                                                 (void*)FUN_00acdff0, (void*)FUN_00b1e500,
                                                                                 g_cityNounTypeId)->mpBegin;
    }
};

struct il2c_fr0_s00c50c30 {
    int v_l36[5];
    int v_l16[4];
};
struct il2c_vc0_s00c50c30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00c50c30 {
    virtual void s0();
    virtual int s1();
};

struct Obj_s00a2_4e10;
struct ARC { ARC& assign(Obj_s00a2_4e10* o); };                                // 0x00b5f950
// @ 0x00c50c30
__declspec(noinline) void cSPMissionExplore::MarkCityVisitedInMiniMap(cCity_s00c50f00* city)
{
    int a4 = (int)city;
    int t1001;
    int t1003;
    int t1005;
    int t1008;
    int t1011;
    float t1015;
    float t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1041;
    int t1052;
    il2c_fr0_s00c50c30 fr0;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)0);
    if (t1001 != t1003) {
        t1005 = (int)::FUN_010666a0();
        if (t1005 != (int)0) {
            t1008 = (int)::FUN_010666a0();
            t1011 = (int)(t1008);
            t1005 = (int)((MinimapHost_s0106_7e60*)t1011)->GetPanel();
            if (t1005 != (int)0) {
                t1015 = (float)((float)0);
                t1017 = (float)((float)(-1.0f));
                (*(int*)&fr0.v_l36[0]) = (int)(t1003);
                (*(float*)&fr0.v_l36[1]) = (float)(t1015);
                (*(float*)&fr0.v_l36[2]) = (float)(t1015);
                (*(float*)&fr0.v_l36[3]) = (float)(t1017);
                (*(int*)&fr0.v_l16[0]) = (int)(t1003);
                (*(float*)&fr0.v_l16[1]) = (float)(t1015);
                (*(int*)&fr0.v_l16[2]) = (int)(t1003);
                (*(int*)&fr0.v_l16[3]) = (int)(t1003);
                (*(int*)&fr0.v_l36[4]) = (int)((int)131072);
                t1020 = (int)((il2c_vc0_s00c50c30*)((t1001 + (int)(288))))->s11();
                t1023 = (int)(*(int*)((char*)(t1020)));
                *(int*)&fr0.v_l36[1] = (int)(t1023);
                t1024 = (int)(*(int*)((char*)(t1020) + 4));
                *(int*)&fr0.v_l36[2] = (int)(t1024);
                t1025 = (int)(*(int*)((char*)(t1020) + 8));
                t1026 = (int)((int)&fr0.v_l16);
                *(int*)&fr0.v_l36[3] = (int)(t1025);
                (*(int*)&fr0.v_l36[0]) = (int)((int)(-16777216));
                ((ARC*)t1026)->assign((Obj_s00a2_4e10*)t1001);
                ((cSPUIMinimapWin_s00e0_f050*)((MinimapHost_s0106_7e60*)::FUN_010666a0())->GetPanel())->RemoveIcon(t1001, 1, t1003);
                t1041 = (int)((int)&fr0.v_l36);
                t1005 = (int)((cSPUIMinimapWin_s00e1_00e0*)((MinimapHost_s0106_7e60*)::FUN_010666a0())->GetPanel())->AddIcon(t1001, (const cIconInfo*)t1041, t1003, t1003 != 0);
                t1052 = (int)((*(int*)&fr0.v_l16[0]));
                if (t1052 != t1003) {
                    t1005 = (int)((il2c_vc1_s00c50c30*)(t1052))->s1();
                }
            }
        }
    }
    return;
}

// @ 0x00c50d20
__declspec(noinline) tCityVisitInfo* cSPMissionExplore::FindCityRecord(cCity_s00c50f00* city)
{
    float* pos = (float*)(*(void* (__thiscall**)(void*))((char*)vtbl((char*)city + 0x120) + 0x2c))((char*)city + 0x120);
    struct CityRec { float x, y, z; unsigned char b; float w; };  // 0x14 bytes
    char* begin = (char*)ld32(this, 0x214);
    int count = (ld32(this, 0x218) - (int)begin) / 0x14;
    if (count <= 0)
        return 0;
    CityRec* rec = (CityRec*)begin;
    for (int i = 0; i < count; i++, rec++) {
        float dx = rec->x - pos[0];
        float dz = rec->z - pos[2];
        float dy = rec->y - pos[1];
        float dist = dx * dx + dz * dz + dy * dy;
        if (100.0f > dist)
            return (tCityVisitInfo*)rec;
    }
    return 0;
}

// 0x00c50f00 -- GetVisitCountProperty
// @ 0x00c50f00
uint32_t cSPMissionExplore::GetVisitCountProperty()
{
    if (mbVisitCities) {
        uint32_t value = 0;
        cPropertyList_s00c50f00* propList = mpMissionPropList;
        PropertyValue* property;
        if (propList && propList->GetProperty(0x61e37e5f, &property) && property->mType == 10)
            value = *property->GetUInt();
        return value;
    }
    return 0x74bf58cb;
}

// 0x00c50f50 -- Construct
// @ 0x00c50f50
cSPMissionExplore* cSPMissionExplore::Construct()
{
    ConstructBase();
    tMissionVtblSlots_s00c50f00* vptrs = (tMissionVtblSlots_s00c50f00*)this;
    vptrs->mpMain = &g_146e4d8;
    mpVtblSecondary = &g_146f6a0;
    vptrs->mpHandler = &g_146e4c4;
    mExploreMissionState = kVisitPlanet;
    mbVisitCities = false;
    mVisitRadius = 0.0f;
    mEffectHeight = 0.0f;
    mEffectHeightJitter = 0.0f;
    mNumCitiesToVisit = 0;
    mNumVisitedCities = 0;
    mbCityVisitInfoInitialized = false;
    mCityVisitInfo.Reset();
    return this;
}

// 0x00c51010 -- Init
// @ 0x00c51010
bool cSPMissionExplore::Init()
{
    if (!cSPMission_s00c50f00::Init())
        return false;
    PreInit();

    PropertyValue* property;
    if (mpMissionPropList && mpMissionPropList->GetProperty(0x55bbd02, &property) && property->mType == 1)
        mbVisitCities = *property->GetBool();

    if (mbVisitCities) {
        uint32_t targetPlanetKey;
        uint32_t targetTypeKey;
        ::SP::GetPropertyAsKeyInstance((cPropertyList const*)(mpMissionPropList), 0x7a2db2dd, (unsigned int*)(&targetPlanetKey));
        ::SP::GetPropertyAsKeyInstance((cPropertyList const*)(mpMissionPropList), 0x55bbd04, (unsigned int*)(&targetTypeKey));

        if (mpMissionPropList && mpMissionPropList->GetProperty(0x55bbd05, &property) && property->mType == 13)
            mVisitRadius = *property->GetFloat();
        if (mpMissionPropList && mpMissionPropList->GetProperty(0x55bbd06, &property) && property->mType == 13)
            mEffectHeight = *property->GetFloat();
        if (mpMissionPropList && mpMissionPropList->GetProperty(0x5ad6f10, &property) && property->mType == 13)
            mEffectHeightJitter = *property->GetFloat();
        if (mpMissionPropList && mpMissionPropList->GetProperty(0x55bbd07, &property) && property->mType == 9)
            mNumCitiesToVisit = *property->GetInt();
    }

    ::SP::GetPropertyAsKeyInstance((cPropertyList const*)(mpMissionPropList), 0x55bbd08, (unsigned int*)(&mExploreType));

    uint32_t targetType = ReadTargetPlanetType();
    if (targetType != 0x2ca33bdb) {
        void* record = GetPlanetRecordFromTargetType(targetType);
        if (record)
            SetTargetPlanetRecord(record);
        if (!GetTargetPlanet()) {
            HashTableCtl pick;
            pick.Construct();
            pick.mMode = 0x3c;
            void* planet = PickPlanet(&pick);
            if (!planet) {
                pick.Destroy();
                return false;
            }
            SetTargetPlanetRecord(planet);
            pick.Destroy();
        }
    }

    if (!SetupTargetPlanet())
        return false;
    UnkC4a0c0();
    DataExportOnInit();
    return true;
}

// 0x00c512f0 -- InsertAtEnd
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00c50ad0(...);
extern "C" int __cdecl FUN_00c50e70(...);
struct il2c_m1_00c512f0 {
    __forceinline void f_s00c512f0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x00c512f0
void tCityVisitInfoVector::InsertAtEnd(tCityVisitInfo* position, const tCityVisitInfo* value)
{
    int t29, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(unsigned char*)((char*)t1004 + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 12))));
            *(float*)((char*)t1004 + 16) = (float)(*(float*)(il2c_s1 + 16));
        }
        int t1009 = *(int*)((char*)t1003 + 4);
        FUN_00c50ad0(position, (unsigned int)(t1009 + (-20)), t1009);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)position + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)position + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)position + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 20;
    if (t1032 != 0) {
        t29 = t1032 + t1032;
    } else {
        t29 = 1;
    }
    if (t29 != 0) {
        int t1034 = t29 + (t29 * 4);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        t1040 = (int)operator new[]((unsigned int)t1036, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)(Rec20f *)FUN_00c50e70((Rec20f *)((Rec20f *)t1042), (Rec20f *)((Rec20f *)position), (Rec20f *)((Rec20f *)t1040));
    if (t1043 != 0) {
        *(float*)t1043 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1043 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1043 + 8) = (float)(*(float*)((char*)value + 8));
        *(unsigned char*)((char*)t1043 + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)value + 12))));
        *(float*)((char*)t1043 + 16) = (float)(*(float*)((char*)value + 16));
    }
    int t1048 = *(int*)((char*)t1003 + 4);
    int t1053 = (int)(Rec20f *)FUN_00c50e70((Rec20f *)((Rec20f *)position), (Rec20f *)((Rec20f *)t1048), (Rec20f *)((Rec20f *)(t1043 + 20)));
    ((il2c_m1_00c512f0*)t1003)->f_s00c512f0();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t29 + (t29 * 4))) * 4))));
}

// 0x00c51590 -- GetProgressString
// @ 0x00c51590
WString_s00c50f00* cSPMissionExplore::GetProgressString(WString_s00c50f00* out)
{
    return (WString_s00c50f00*)&((RetailString_s00c50f00*)out)->sprintf(g_fmtProgress, mNumVisitedCities, mNumCitiesToVisit);
}

// 0x00c515c0 -- GetTagString
// @ 0x00c515c0
bool cSPMissionExplore::GetTagString(int tag, WString_s00c50f00* out)
{
    if (mbVisitCities) {
        if (tag == (int)0xabc4e416) {
            ((RetailString_s00c50f00*)out)->sprintf(L"%d", mNumCitiesToVisit);
            return true;
        }
        if (tag == 0x322dd3e2) {
            ((RetailString_s00c50f00*)out)->sprintf(L"%d", mNumCitiesToVisit - mNumVisitedCities);
            return true;
        }
    }
    return cSPMission_s00c50f00::GetTagString(tag, out);
}

// 0x00c51630 -- read the visited-city vector
// @ 0x00c51630
void __cdecl FUN_00c51630(IArchiver2* stream, tCityVisitInfoVector* vector)
{
    tCityVisitInfo* begin = vector->mpBegin;
    tCityVisitInfo* end = vector->mpEnd;
    copy_Rec20((Rec20*)end, (Rec20*)end, (Rec20*)begin);
    vector->mpEnd -= end - begin;

    uint32_t count = 0;
    void* pStream = stream->GetWriter()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream *)pStream, (int32_t *)&count, 1, 0);
    vector->Reserve(count);

    for (uint32_t i = 0; i < count; i++) {
        tCityVisitInfo record;
        record.mbVisited = false;
        record.mEffectHeight = 0.0f;
        ::FUN_00c50b10((SP::cIObjectDatabaseIStream*)stream, (Rec20f*)&record);
        if (vector->mpEnd < vector->mpCapacity) {
            tCityVisitInfo* slot = vector->mpEnd++;
            if (slot) {
                slot->mPosition.x = record.mPosition.x;
                slot->mPosition.y = record.mPosition.y;
                slot->mPosition.z = record.mPosition.z;
                slot->mbVisited = record.mbVisited;
                slot->mEffectHeight = record.mEffectHeight;
            }
        } else {
            vector->InsertAtEnd(vector->mpEnd, &record);
        }
    }
    stream->EndRead();
}

// 0x00c51740 -- InitCityEffects
// The two clamp bounds are 4-byte aligned on InitCityEffects's stack.
#pragma pack(push, 4)
struct tJitterBound { double v; };
#pragma pack(pop)
// @ 0x00c51740
void cSPMissionExplore::InitCityEffects()
{
    if (!mbCityVisitInfoInitialized) {
        mbCityVisitInfoInitialized = true;
        tCityList& cities = Cities();
        int count = cities.size();
        for (int i = 0; i < count; i++) {
            cCity_s00c50f00* city = cities[i];
            tCityVisitInfo record;
            record.mbVisited = false;
            record.mPosition = city->mSpatial.GetPosition();

            tJitterBound minimum;
            tJitterBound maximum;
            minimum.v = -mEffectHeightJitter;
            maximum.v = mEffectHeightJitter;
            double offset = sMathRandom.RandomDoubleUniform() * (maximum.v - minimum.v) + minimum.v;
            record.mEffectHeight = (float)((offset >= maximum.v ? maximum.v : (offset < minimum.v ? minimum.v : offset)) + mEffectHeight);

            mCityVisitInfo.push_back(record);
        }
    }

    tCityList& cities = Cities();
    int count = cities.size();
    for (int i = 0; i < count; i++) {
        cCity_s00c50f00* city = cities[i];
        tCityVisitInfo* record = FindCityRecord(city);
        if (record)
            city->SetVisitEffectActive(!record->mbVisited, record->mEffectHeight);
    }
}

// 0x00c51900 -- RevertMiniMapIcons
struct il2c_w1_s00b21340 { int x; };
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, il2c_w1_s00b21340 a12, int a16, int a20);   // 0x00b21340
struct il2c_vc_s00c51900 {};
union il2c_fn_s00c51900 { int (__fastcall* f)(char*, int, int, int, il2c_w1_s00b21340, int, int); int (il2c_vc_s00c51900::*m)(void*, void*, void*, void*, void*); };
// @ 0x00c51900
void cSPMissionExplore::RevertMiniMapIcons()
{
    il2c_fn_s00c51900 query;
    query.f = &FUN_00b21340;
    int t1001;
    int t1004;
    int t1007;
    int t1013;
    int t1016;
    int t1039;
    int t1020;
    int t1023;
    int t1026;
    int t1029;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1033;
    int t1034;
    t1001 = (int)::FUN_010666a0();
    if (t1001 != (int)0) {
        t1004 = (int)::FUN_010666a0();
        t1007 = (int)(t1004);
        t1001 = (int)((MinimapHost_s0106_7e60*)t1007)->GetPanel();
        if (t1001 != (int)0) {
            t1013 = (int)::FUN_010666a0();
            t1016 = (int)(t1013);
            t1039 = (int)((MinimapHost_s0106_7e60*)t1016)->GetPanel();
            t1020 = (int)NounManager_s00c50f00();
            t1023 = (int)(t1020);
            t1001 = (((il2c_vc_s00c51900*)t1023)->*query.m)((void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, (void*)g_cityNounTypeId);
            t1026 = (int)(t1001);
            t1029 = (int)(t1026 + (int)4);
            t1027 = (int)(*(int*)((char*)(t1029) + 4));
            t1028 = (int)(t1027 - (int)*(int*)((char*)(t1029)));
            t1030 = (int)(t1028 >> (int)2);
            t1031 = (int)((int)0);
            if (t1030 > (int)0) {
                do {
                    t1033 = (int)(*(int*)((char*)(t1029)));
                    t1034 = (int)(*(int*)((char*)(t1033) + (t1031)*4));
                    ((cSPUIMinimapWin_s00e0_f050*)t1039)->RemoveIcon(t1034, 1, 0);
                    FUN_01041d50((MinimapSource*)t1034, (cSPUIMinimapWin_s00e0_f050*)t1039);
                    t1031 = (int)(t1031 + (int)1);
                } while (t1031 < t1030);
            }
        }
    }
    return;
}

// 0x00c519a0 -- DestroyCityEffects
struct tCityVecInner_c519a0 {
    cCity_s00c50f00** mpBegin;
    cCity_s00c50f00** mpEnd;
    cCity_s00c50f00** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    cCity_s00c50f00* operator[](int i) const { return mpBegin[i]; }
};
struct tCityVecHolder_c519a0 { void* mpVtbl; tCityVecInner_c519a0 mData; };
// @ 0x00c519a0
void cSPMissionExplore::DestroyCityEffects()
{
    if (!mbVisitCities)
        return;
    cGameNounManager_s00c50f00* nounMgr = NounManager_s00c50f00();
    tCityVecHolder_c519a0* holder = (tCityVecHolder_c519a0*)nounMgr->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0, (void*)FUN_00b1e500, g_cityNounTypeId);
    tCityVecInner_c519a0& cities = holder->mData;
    int count = cities.size();
    for (int i = 0; i < count; i++) {
        cCity_s00c50f00* city = cities[i];
        city->SetVisitEffectActive(false, city->mEffectHeight);
    }
}

// 0x00c51a10 -- OnAccept
struct tCityVecInner_c51a10 {
    cCity_s00c50f00** mpBegin;
    cCity_s00c50f00** mpEnd;
    cCity_s00c50f00** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct tCityVecHolder_c51a10 { void* mpVtbl; tCityVecInner_c51a10 mData; };
// @ 0x00c51a10
void cSPMissionExplore::OnAccept()
{
    cSPMission_s00c50f00::OnAccept();
    if (!mbVisitCities)
        return;
    if (((cPlanet_s00c50f00*)::SP::GetActivePlanet()) != cSPMission_s00c50f00::GetTargetPlanet())
        return;
    if (::GetUniverseContext())
        return;

    cGameNounManager_s00c50f00* nounMgr = NounManager_s00c50f00();
    tCityVecHolder_c51a10* holder = (tCityVecHolder_c51a10*)nounMgr->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0, (void*)FUN_00b1e500, g_cityNounTypeId);
    tCityVecInner_c51a10& cities = holder->mData;
    int count = cities.size();
    mNumCitiesToVisit = sp_min_s00c50f00(mNumCitiesToVisit, count);
    InitCityEffects();
}

// 0x00c51aa0 -- ShutdownSystems
// @ 0x00c51aa0
void cSPMissionExplore::ShutdownSystems()
{
    cSPMission_s00c50f00::ShutdownSystems();
    DestroyCityEffects();
    RevertMiniMapIcons();
}

// 0x00c51ac0 -- ReturnForRewards
// @ 0x00c51ac0
void cSPMissionExplore::ReturnForRewards()
{
    if (mExploreMissionState == kReturnForReward)
        return;
    StartCompletedFeedbackTimer();
    if (mExploreMissionState != kReturnForReward) {
        mExploreMissionState = kReturnForReward;
        cSPMission_s00c50f00::TriggerUIUpdate();
    }
    Unk472e0();
    Unk471c0();
    DestroyCityEffects();
}

// 0x00c51b10 -- message handler
struct MissionHandlerBase_s00c50f00 {
    bool HandleMessage(uint32_t message, void* data);
};
struct ExploreHandlerState_s00c50f00 { char pad00[0x1c0]; bool mbVisitCities; };
// @ 0x00c51b10
bool IMissionHandler::HandleMessage(uint32_t message, void* data)
{
    switch ((int)message) {
    case 0x248975f: {
        if (((ExploreHandlerState_s00c50f00*)this)->mbVisitCities) {
            cSPMissionExplore* mission = (cSPMissionExplore*)((char*)this - 0x34);
            if (((cPlanet_s00c50f00*)::SP::GetActivePlanet()) == (cPlanet_s00c50f00*)((::SP::cSPMission*)mission)->GetTargetPlanet() && !::GetUniverseContext())
                mission->InitCityEffects();
        }
        break;
    }
    case 0x2489760: {
        if (((ExploreHandlerState_s00c50f00*)this)->mbVisitCities) {
            cSPMissionExplore* mission = (cSPMissionExplore*)((char*)this - 0x34);
            if (((cPlanet_s00c50f00*)::SP::GetActivePlanet()) == (cPlanet_s00c50f00*)((::SP::cSPMission*)mission)->GetTargetPlanet() && !::GetUniverseContext()) {
                mission->DestroyCityEffects();
            }
        }
        break;
    }
    }
    return ((MissionHandlerBase_s00c50f00*)this)->HandleMessage(message, data);
}

// The search for the city nearest to a point. cl has to see the bodies: they show that the player's position is only read,
// so its value stays known after the call.
struct NearestCityList { cCity_s00c50f00** mpBegin; cCity_s00c50f00** mpEnd; };
struct NearestObjectTag { bool mValue; };
extern "C" inline __declspec(noinline) cCity_s00c50f00* FUN_00ac9310(const NearestCityList* pCities, const Vec3_s00c50f00* pPosition, NearestObjectTag) throw(...)  // 0x00ac9310
{
    cCity_s00c50f00* nearest = 0;
    float nearestDistance = 3.402823466e+38f;
    cCity_s00c50f00** const end = pCities->mpEnd;
    for (cCity_s00c50f00** it = pCities->mpBegin; it != end; ++it) {
        cCity_s00c50f00* const city = *it;
        const Vec3_s00c50f00& position = *(const Vec3_s00c50f00*)&city->mSpatial.GetPosition();
        const float distance = (position.z - pPosition->z) * (position.z - pPosition->z) +
            ((position.y - pPosition->y) * (position.y - pPosition->y) + (position.x - pPosition->x) * (position.x - pPosition->x));
        if (distance < nearestDistance) {
            nearest = city;
            nearestDistance = distance;
        }
    }
    return nearest;
}
extern "C" inline __declspec(noinline) cCity_s00c50f00* FUN_00ac9dd0(const NearestCityList* pCities, const Vec3_s00c50f00* pPosition) throw(...)  // 0x00ac9dd0
{
    NearestObjectTag tag = { false };
    return FUN_00ac9310(pCities, pPosition, tag);
}

struct ExploreVector : Vec3_s00c50f00 {
    ExploreVector() {}
    ExploreVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
static __forceinline ExploreVector operator*(const Vec3_s00c50f00& v, float scale)
{
    return ExploreVector(v.x * scale, v.y * scale, v.z * scale);
}

static __forceinline bool IsActivePlanet(cPlanet_s00c50f00* pPlanet)
{
    return (cPlanet_s00c50f00*)::SP::GetActivePlanet() == pPlanet;
}

// @ 0x00c51bb0
int cSPMissionExplore::Update(uint32_t delta)
{
    const int result = cSPMission_s00c50f00::Update(delta);
    if (result == 3 && mExploreMissionState == kVisitPlanet) {
        if (cSPMission_s00c50f00::GetTargetPlanet()) {
            if (mbVisitCities) {
                if (!::GetUniverseContext() && IsActivePlanet(cSPMission_s00c50f00::GetTargetPlanet())) {
                    const float radiusSquared = mVisitRadius * mVisitRadius;
                    const Vec3_s00c50f00& playerPosition =
                        ((cSPSimulatorSpaceGame_s00c50f00*)::SP::GetUFOSimulator())->GetPlayerInventory()->mPlayerPosition;
                    ExploreVector player;
                    player.x = playerPosition.x;
                    player.y = playerPosition.y;
                    player.z = playerPosition.z;

                    cCity_s00c50f00* const city =
                        FUN_00ac9dd0((const NearestCityList*)NounManager_s00c50f00()->UnkAce2c0(), &player);
                    tCityVisitInfo* const record = FindCityRecord(city);
                    if (record && !record->mbVisited) {
                        // How far the player is from the point above the city where its effect plays.
                        const Vec3_s00c50f00& cityPosition = *(const Vec3_s00c50f00*)&city->mSpatial.GetPosition();
                        const float height = record->mEffectHeight;
                        Vec3_s00c50f00 up;
                        ExploreVector offset;
                        offset = *(const Vec3_s00c50f00*)::Normalize3((float*)&up, (const float*)&cityPosition) * height;
                        const ExploreVector effectPosition(cityPosition.x + offset.x, cityPosition.y + offset.y, cityPosition.z + offset.z);
                        const float dx = player.x - effectPosition.x;
                        const float dy = player.y - effectPosition.y;
                        const float dz = player.z - effectPosition.z;
                        if (radiusSquared > dx * dx + dy * dy + dz * dz) {
                            record->mbVisited = true;
                            city->SetVisitEffectActive(false, height);
                            ++mNumVisitedCities;
                            MarkCityVisitedInMiniMap(city);
                            cSPMission_s00c50f00::TriggerUIUpdate();
                        }
                    }
                    if ((int)mNumVisitedCities >= (int)mNumCitiesToVisit)
                        ReturnForRewards();
                }
            } else if (cSPMission_s00c50f00::GetTargetPlanet() && cSPMission_s00c50f00::GetTargetPlanet()->HasCommContextFlag())
                ReturnForRewards();
        } else if (mExploreType == 0xf0b5943d) {
            if (!::GetUniverseContext() && ::SP::GetActivePlanet() &&
                ((cPlanet_s00c50f00*)::SP::GetActivePlanet())->UnkC70e00() == 2)
                ReturnForRewards();
        } else if (mExploreType == 0x7ecbe6f5) {
            if (!::GetUniverseContext() && ::SP::GetActivePlanet() &&
                ((cPlanetRecord_s00c50f00*)::SP::GetActivePlanetRecord())->UnkBB9d40())
                ReturnForRewards();
        }
    }
    return result;
}

// 0x00c51e40 -- AbortToRewardState
// @ 0x00c51e40
void cSPMissionExplore::AbortToRewardState()
{
    UnkC2e4e0();
    if (mExploreMissionState == kReturnForReward)
        return;
    StartCompletedFeedbackTimer();
    if (mExploreMissionState != kReturnForReward) {
        mExploreMissionState = kReturnForReward;
        cSPMission_s00c50f00::TriggerUIUpdate();
    }
    Unk472e0();
    Unk471c0();
    DestroyCityEffects();
}

}  // namespace SP

// Globals this file owns
namespace SP {
wchar_t g_fmtProgress[] = L"%d/%d";   // 0x0146e428
}
