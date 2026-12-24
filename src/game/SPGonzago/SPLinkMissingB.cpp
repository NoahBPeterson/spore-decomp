#include "EA/IO/StreamAdapter.h"
#include "SP/cVarListSerializer.h"
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char const kEastlAllocFile[];
extern "C" char g_13f09b4[];
struct SimSingleton; extern SimSingleton* g_SimSingleton;
SimSingleton* g_SimSingleton = 0;   // 0x0167a60c
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct Owner40 {  // defined in SPGonzago/SPStar.cpp
    void sub_b700();  // 0x00c8b700
};
struct Owner;
struct Src;
void FUN_00b236c0(Owner*, Src*);  // 0x00b236c0
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();  // 0x00b21080
// Small functions that other files in src/game call but no file defined yet (single-field readers, a few thunks,
// lazily created singletons, vector helpers). Each is the retail body written out under the name its callers use.
typedef unsigned int size_t;

// ---------------------------------------------------------------------------------------------------------
// Object interface used by the noun filter callback.
struct VObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int  v0c(int a);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int  v20();
};

// @ 0x00b1e500
extern "C" bool FUN_00b1e500(VObj* o, int id)
{
    return o->v20() == id;
}

// ---------------------------------------------------------------------------------------------------------
// Game-data vector getters (type id -> list), retail adds 4 to skip the list header.
extern "C" void Fn_00d3d420() throw(...);
int __stdcall FUN_00b21340(void*, void*, void*, void*, void*);

// @ 0x00b25ca0
extern "C" int FUN_00b25ca0() { return FUN_00b21340((void*)&FUN_00b21080, (void*)Fn_00d3d420, (void*)&FUN_00b236c0, (void*)FUN_00b1e500, (void*)0x018c816au) + 4; }

// ---------------------------------------------------------------------------------------------------------
// Lazily created singletons.
inline void* operator new(size_t n, const char* s, int a, unsigned b, const char* c, int d) { return operator new[](n, s, a, b, c, d); }

namespace Ns00ae4fd0 {
struct SimSingleton_s00ae4fd0 { SimSingleton_s00ae4fd0(); char pad[200]; };  // ctor in SPGonzago/_at_00ae0000.cpp
}
typedef Ns00ae4fd0::SimSingleton_s00ae4fd0 T_00b26930;
 extern const char s_0145f924[];
// @ 0x00b26930
extern "C" void FUN_00b26930() {
  T_00b26930* p = reinterpret_cast<T_00b26930*&>(g_SimSingleton); if (!p) { T_00b26930* t = new (s_0145f924, (int)p, (unsigned)p, (const char*)p, (int)p) T_00b26930; reinterpret_cast<T_00b26930*&>(g_SimSingleton) = t; }
}

struct T_00bc30b0 { T_00bc30b0(); char pad[40]; };
extern void* g_editorSim;   // 0x0168aa6c (SPGonzago/_at_00bc0000.cpp)
// @ 0x00bc30b0
extern "C" void Instance() {
  T_00bc30b0* p = reinterpret_cast<T_00bc30b0*&>(g_editorSim); if (!p) { T_00bc30b0* t = new (((const char*)g_13f09b4), (int)p, (unsigned)p, (const char*)p, (int)p) T_00bc30b0; reinterpret_cast<T_00bc30b0*&>(g_editorSim) = t; }
}

// ---------------------------------------------------------------------------------------------------------
// Vector helpers.
struct V_00b93c60 { char* b; char* e; char* c;
  V_00b93c60* init(size_t n, int a);
};
// @ 0x00b93c60
V_00b93c60* V_00b93c60::init(size_t n, int a) { b = n ? (char*)operator new[](n * 4, ((const char*)g_13f09b4), 0, 0, ((const char*)kEastlAllocFile), 209) : 0; e = b; c = b + n * 4; return this; }

// ---------------------------------------------------------------------------------------------------------
// One-field readers and writers. Names are the ones the callers use.
struct cVec3;
struct cCommunity_s00fe_2ec0;
struct cCityHall;
struct Key;

// @ 0x00b1f9c0
#pragma pack(push, 1)
struct cNounManager { char pad[0x5c]; int field; void* GetItemID(); };
#pragma pack(pop)
void* cNounManager::GetItemID() { return &field; }

// @ 0x00b5ca60
extern "C" char __fastcall FUN_00b5ca60(int* p) throw(...)
{
    return *(int*)((char*)p + 0x30) > 0;
}

// @ 0x00b8d8e0
#pragma pack(push, 1)
struct cModelObj { char pad[0x1a4]; int field; cVec3* GetPos(); };
#pragma pack(pop)
cVec3* cModelObj::GetPos() { return (cVec3*)&field; }

// @ 0x00b8d970
#pragma pack(push, 1)
struct cPlanetInfo { char pad[0x2c]; unsigned int field; bool IsHidden(); };
#pragma pack(pop)
bool cPlanetInfo::IsHidden() { unsigned char r = (field >> 8) & 1; return r; }

// @ 0x00b8dab0
#pragma pack(push, 1)
struct cNoun { char pad[0x194]; int field; int GetMode(); };
#pragma pack(pop)
int cNoun::GetMode() { return field; }

// @ 0x00b8dad0
#pragma pack(push, 1)
class cPlanetEco { public: char pad[0x198]; int field; Key* GetCommodityKey(); };
#pragma pack(pop)
Key* cPlanetEco::GetCommodityKey() { return (Key*)&field; }

// @ 0x00bce5c0
#pragma pack(push, 1)
struct cCreatureLike { char pad[0x688]; int field; cCommunity_s00fe_2ec0* GetCommunity(); };
#pragma pack(pop)
cCommunity_s00fe_2ec0* cCreatureLike::GetCommunity() { return (cCommunity_s00fe_2ec0*)field; }

// @ 0x00bd81d0
#pragma pack(push, 1)
struct cCityVehicles { char pad[0x540]; int field; int FUN_00bd81d0(); };
#pragma pack(pop)
int cCityVehicles::FUN_00bd81d0() { return field; }

// @ 0x00bd9b40
#pragma pack(push, 1)
class cCity { public: char pad[0x320]; int fCityHall; char pad2[0x590 - 0x324]; int fCivilization; cCityHall* GetCityHall(); cCity* GetCivilization(); };
#pragma pack(pop)
cCityHall* cCity::GetCityHall() { return (cCityHall*)fCityHall; }

// @ 0x00bd9bf0
cCity* cCity::GetCivilization() { return (cCity*)fCivilization; }

// @ 0x00bef6c0
struct CivVec;
#pragma pack(push, 1)
struct CivView { char pad[0x9c]; int field; CivVec* FUN_00bef6c0(); };
#pragma pack(pop)
CivVec* CivView::FUN_00bef6c0() { return (CivVec*)&field; }

// @ 0x00bf9770
struct M_00bf9770_00bf9700 { void FUN_00bf9700(); };
struct C_00bf9770 { char pad[108]; M_00bf9770_00bf9700 m; void FUN_00bf9770(); };
void C_00bf9770::FUN_00bf9770() { m.FUN_00bf9700(); }

// @ 0x00bfc380
struct C_00bfc380 { void* F(unsigned t) { return t == 0x13f94d4u ? this : 0; } };
void* (C_00bfc380::*p_00bfc380)(unsigned) = &C_00bfc380::F;

// @ 0x00bfc470
#pragma pack(push, 1)
struct cNounFlagBlock { char pad[0x80]; bool field; void Set(bool a0); };
#pragma pack(pop)
void cNounFlagBlock::Set(bool a0) { field = a0; }

// @ 0x00c04590
struct HomeInfo;
#pragma pack(push, 1)
struct cSPCreatureBase { char pad[0x1674]; int field; HomeInfo* FUN_00c04590(); };
#pragma pack(pop)
HomeInfo* cSPCreatureBase::FUN_00c04590() { return (HomeInfo*)field; }

// @ 0x00c123f0
void FUN_00c0e170();
void FUN_00c123f0() { FUN_00c0e170(); }

// @ 0x00c12400
void FUN_00c0e2c0();
void FUN_00c12400() { FUN_00c0e2c0(); }

// @ 0x00c30cb0
#pragma pack(push, 1)
struct cEmpire { char pad[0xd0]; int field; int GetMoney(); };
#pragma pack(pop)
int cEmpire::GetMoney() { return field; }

// @ 0x00c41d60
struct V3_ { int a, b, c; };
struct C_00c41d60 { char pad[456]; V3_ m; void FUN_00c41d60(const V3_& v); };
void C_00c41d60::FUN_00c41d60(const V3_& v) { m = v; }

// @ 0x00c41ec0
struct ContextInfo;
#pragma pack(push, 1)
struct Spatial { char pad[0x1f4]; int field; ContextInfo* GetContext(); };
#pragma pack(pop)
ContextInfo* Spatial::GetContext() { return (ContextInfo*)&field; }

// @ 0x00c420d0
struct PtrList;
#pragma pack(push, 1)
struct GObj { char pad[0x278]; int field; PtrList* FUN_00c420d0(); };
#pragma pack(pop)
PtrList* GObj::FUN_00c420d0() { return (PtrList*)&field; }

// @ 0x00c421b0
struct RefObj {
    virtual int v0() = 0;
    virtual int v1() = 0;
};
#pragma pack(push, 1)
struct C_00c421b0 { char pad[0x4cc]; RefObj* field; void Set(RefObj* q); };
#pragma pack(pop)
void C_00c421b0::Set(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00c71030
struct M_00c71030_00b8dec0 { void FUN_00b8dec0(); };
struct C_00c71030 { char pad[316]; M_00c71030_00b8dec0* p; void FUN_00c71030(); };
void C_00c71030::FUN_00c71030() { p->FUN_00b8dec0(); }

// @ 0x00c75420
#pragma pack(push, 1)
struct cTerrainSphereStub { char pad[0x1248]; int field; int FUN_00c75420(); };
#pragma pack(pop)
int cTerrainSphereStub::FUN_00c75420() { return field; }

// @ 0x00c884f0
struct C_00c884f0 { void* Cast(unsigned int type) const; };
void* C_00c884f0::Cast(unsigned int type) const {
    if (type == 0x01186577u) return (void*)this;
    else if (type == 0x07bbc4ffu) return (void*)this;
    else return 0;
}

// @ 0x00c8b770
struct S_00c8b770 { char pad[64]; int v; int Get(); };
int S_00c8b770::Get() { if (v == 0) ((::Owner40*)this)->sub_b700(); return v; }

// @ 0x00c8e810
struct PtrVec2;
#pragma pack(push, 1)
struct cMembersT { char pad[0x340]; int field; PtrVec2* FUN_00c8e810(); };
#pragma pack(pop)
PtrVec2* cMembersT::FUN_00c8e810() { return (PtrVec2*)&field; }

// @ 0x00c8e820
struct S_00c8e820 { unsigned pad[1587]; unsigned a[1]; unsigned get(int i) const; };
unsigned S_00c8e820::get(int i) const { return a[i]; }

// @ 0x00ce6950
#pragma pack(push, 1)
struct cPlanetRef { char pad[0x184]; int field; int GetCommContext(); };
#pragma pack(pop)
int cPlanetRef::GetCommContext() { return field; }

// @ 0x00d09660
#pragma pack(push, 1)
struct C_00d09660 { char pad[0x40]; int field; bool Has(); };
#pragma pack(pop)
bool C_00d09660::Has() { return field != 0; }

// @ 0x00d20610
struct Vec3Pod;
#pragma pack(push, 1)
struct LocoObj { char pad[0x1c8]; int field; const Vec3Pod* GetVelocity(); };
#pragma pack(pop)
const Vec3Pod* LocoObj::GetVelocity() { return (const Vec3Pod*)&field; }

// @ 0x00fcc210
#pragma pack(push, 1)
struct cEapdMessage { char pad[0x4]; int field; unsigned int GetType(); };
#pragma pack(pop)
unsigned int cEapdMessage::GetType() { return field; }

// @ 0x01067e60
#pragma pack(push, 1)
struct MinimapHost { char pad[0x31c]; int field; void* GetPanel(); };
#pragma pack(pop)
void* MinimapHost::GetPanel() { return (void*)field; }

// ---------------------------------------------------------------------------------------------------------
// Tree and vector helpers that release their elements.
void* __cdecl operator new[](unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
void __cdecl operator delete[](void* p);

struct V_00d01790 { unsigned *b, *e, *c; void f(unsigned n); };
// @ 0x00d01790
void V_00d01790::f(unsigned n) {
    if (n > (unsigned)(c - b)) {
        unsigned* p = n ? (unsigned*)operator new[](n * 4, ((const char*)g_13f09b4), 0, 0, ((const char*)kEastlAllocFile), 0xd1) : 0;
        memcpy(p, b, (char*)e - (char*)b);
        if (b && ((int*)b)[-1]) operator delete[](b);
        unsigned* ne = p + (e - b);
        b = p; e = ne; c = p + n;
    }
}

// @ 0x00d018d0
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...)
{
    struct E8 { int a, b; };
    E8* end = *(E8**)((char*)self + 4);
    E8* d = (E8*)first;
    for (E8* s = (E8*)last; s != end; ++s, ++d)
        *d = *s;
    for (; d != end; ++d)
        ;
    *(E8**)((char*)self + 4) -= ((E8*)last - (E8*)first);
    return first;
}

struct Obj00d0c930 { virtual void v0(){}
    virtual void rel(){} };
struct Node00d0c930 { Node00d0c930* l; Node00d0c930* r; char pad[12]; Obj00d0c930* o; };
struct Tree00d0c930 { void Erase(Node00d0c930* n); };
// @ 0x00d0c930
void Tree00d0c930::Erase(Node00d0c930* n) {
  while (n) { Erase(n->l); Obj00d0c930* o = n->o; Node00d0c930* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

struct Obj00eb6280 { virtual void v0(){}
    virtual void rel(){} };
struct Node00eb6280 { Node00eb6280* l; Node00eb6280* r; char pad[8]; Obj00eb6280* o; };
struct Tree00eb6280 { void Erase(Node00eb6280* n); };
// @ 0x00eb6280
void Tree00eb6280::Erase(Node00eb6280* n) {
  while (n) { Erase(n->l); Obj00eb6280* o = n->o; Node00eb6280* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

inline void* operator new(unsigned, void* p) { return p; }
struct RC { virtual void AddRef(); };
struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };
struct W00e1c7f0 { int pad; P* b; P* e;
  void Ins(P* pos, const P& v);
  void FUN_00e1c7f0(const P& v);
};
// @ 0x00e1c7f0
void W00e1c7f0::FUN_00e1c7f0(const P& v) { if (b < e) { new (b++) P(v); } else Ins(b, v); }

// ---------------------------------------------------------------------------------------------------------
// Serializable read with a scope guard.
struct Obj2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual EA::IO::IStream* v6(); };
struct Strm { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual Obj2* v8(); };

extern "C" SP::cDataSerializerGeneric gInteractableSpatialSerializerList[];  // 0x0157a1f8
struct C_00c88b00 { void Read(Strm* x); };
// @ 0x00c88b00
void C_00c88b00::Read(Strm* x) { int32_t l; EA::IO::IStream* o = x->v8()->v6(); EA::IO::ReadInt32(o, &l, 1, 0); SP::cVarListSerializer r(this, gInteractableSpatialSerializerList, 0x1a80d26); r.Serialize(*(SP::cIObjectDatabaseIStream*)x); }

extern "C" char g_13f09b4[] = "Simulator";   // 0x013f09b4
