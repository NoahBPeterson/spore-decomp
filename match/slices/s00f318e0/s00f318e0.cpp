// Slice s00f318e0 -- Simulator scenario property object (bfs2 slice 12).
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"
#include <intrin.h>
#include "sse_helpers.h"

// ---------------------------------------------------------------- helpers / globals
void* __cdecl MessageServer();                                   // 0x0067DCC0
void  __cdecl FUN_00fa92f0(void*);                               // 0x00FA92F0

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};


struct Sub {
    char pad[0x58];
    float f58;
    float f5c;
    void setOne(int v);
    void setUV(float a, float b);          // 0x00FBD880
};


struct E12 { int key; int a; int b; };
struct Ent { void* p; char pad[12]; };
struct Node { void RefreshAll(); };

struct Obj {
    char pad0[4];
    Sub* m4;                       // +0x004
    char pad8[0xc-8];
    float mC;                      // +0x00c
    char pad10[0x14-0x10];
    char* m14;                     // +0x014  (vector begin)
    char* m18;                     // +0x018  (vector end)
    char pad1c[0x28-0x1c];
    char* m28;                     // +0x028  (fill table)
    char pad2c[0xa0-0x2c];
    char* mA0;                     // +0x0a0  (vector begin)
    char* mA4;                     // +0x0a4  (vector end)
    char padA8[0xb4-0xa8];
    char* mB4;                     // +0x0b4  (fill table)
    char padB8[0xc8-0xb8];
    float mC8;                     // +0x0c8
    float mCC;                     // +0x0cc
    float mD0;                     // +0x0d0
    float mD4;                     // +0x0d4
    char padD8[0xdc-0xd8];
    float mDC;                     // +0x0dc
    float mE0;                     // +0x0e0
    float mE4;                     // +0x0e4
    char padE8[0xec-0xe8];
    int  mEC;                      // +0x0ec
    int  mF0;                      // +0x0f0
    char padF4[0x100-0xf4];
    void* m100;                    // +0x100
    unsigned char m104;            // +0x104
    char pad105[0x130-0x105];
    Vector3 v130;                  // +0x130
    Vector3 v13c;                  // +0x13c
    Vector3 v148;                  // +0x148
    Vector3 v154;                  // +0x154
    char pad160[0x178-0x160];
    int  m178;                     // +0x178
    int  m17C;                     // +0x17c
    int  m180;                     // +0x180
    int  m184;                     // +0x184
    int  m188;                     // +0x188
    char pad18C[0x190-0x18c];
    void*    m190;                 // +0x190
    Sub*     m194;                 // +0x194
    Node*    m198;                 // +0x198
    char*    m19C;                 // +0x19c
    char*    m1A0;                 // +0x1a0
    char pad1A4[0x1bc-0x1a4];
    float m1BC;                    // +0x1bc
    float m1C0;                    // +0x1c0
    float m1C4;                    // +0x1c4
    float m1C8;                    // +0x1c8

    float lerp();
    void  set104(int v);
    void  setE0(unsigned v);
    void  setE4(unsigned v);
    void  setEC(int v);
    void  setF0(int v);
};

// @ 0x00F31B70
float Obj::lerp() { return m4->f58 + (m4->f5c - m4->f58) * mC; }

// @ 0x00F31C20
void Obj::set104(int v) { m104 = (unsigned char)v; m194->setOne(v); }

// @ 0x00F31D20
void Obj::setEC(int v) { if ((unsigned)(v-1) <= 0xe) { mEC = v; m194->setOne(v); } }

// @ 0x00F31D50
void Obj::setF0(int v) { if ((unsigned)(v-1) <= 0xe) { mF0 = v; m194->setOne(v); } }

// ---------------------------------------------------------------- active planet record
struct T { virtual void AddRef(); virtual void Release(); };
struct SubG { void fn(T* p); };
void* __cdecl GetActivePlanetRecord();           // 0x010212A0
extern void* g_16c8750;                          // 0x016C8750
extern SubG  g_16c85a0;                          // 0x016C85A0

// ---------------------------------------------------------------- scenario object helpers
#define NOINLINE __declspec(noinline)

void* __cdecl FUN_00b18e00(int key);             // 0x00B18E00
int   __cdecl FUN_00ecc100(int key);             // 0x00ECC100
unsigned __cdecl FUN_010c7aa0();                 // 0x010C7AA0
void* __cdecl SP_PlanetModel();                  // 0x00B3D350
void* __cdecl GetManager();                      // 0x0067DCD0

extern float g_16c84f8;                          // 0x016C84F8
extern float g_16c84fc;                          // 0x016C84FC
extern float g_16c8500;                          // 0x016C8500
extern unsigned char g_16c84f4;                  // 0x016C84F4

struct WorldGlobals {
    char pad74[0x74];
    Node* m74;                                   // +0x074
    char pad78[0xd0-0x78];
    int mD0;                                     // +0x0d0
};
extern WorldGlobals* g_16c7aa4;                  // 0x016C7AA4

struct PlanetModelApi { void ComputeContinents(); };



struct ResourceKey { int mInstanceID; int mTypeID; int mGroupID; };
struct ScenarioObj;
struct ResourceObject {
    virtual void v00(); virtual void Release(); virtual void v08();
    virtual ScenarioObj* v0c(int id);
};
struct IResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey& key, ResourceObject** out, int, int, int, int);
};
template<class T> struct AutoPtr {
    T* mp;
    AutoPtr() : mp(0) {}
    ~AutoPtr() { if (mp) { T* p = mp; mp = 0; p->Release(); } }
    T** AsPP() { return &mp; }
    T* get() const { return mp; }
};
struct ScenarioObj {
    char pad0[0x78];
    int m78;                                     // +0x078
    char pad7c[0x150-0x7c];
    float m150;                                  // +0x150
    float m154;                                  // +0x154
    float m158;                                  // +0x158
    char pad15c[0x175-0x15c];
    unsigned char m175;                          // +0x175
    char pad176[0x2c2c-0x176];
    unsigned char m2c2c;                         // +0x2c2c
    char pad2c2d[0x2ca8-0x2c2d];
    unsigned int m2ca8;                          // +0x2ca8
    char f25af0();
    char f2b270(int v);
    char f262e0();
};
struct DeclareParam {
    int mKey; int mType; int mValue;
    NOINLINE DeclareParam(unsigned k, int v) : mKey((int)k), mType(0x2e1a75d), mValue(v) {}
};
struct Params { void push_back(const DeclareParam&); };

// ---------------------------------------------------------------- 0x2cb0 helpers
// Where a value lies between the two limits of a range, clamped to [0, 1].
// @ 0x00F31B90
float FUN_00f31b90(Sub* s, float t)
{
    const float a = s->f58;
    const float b = s->f5c;
    if (b > a)
        return SseClamp((t - a) / (b - a), 0.0f, 1.0f);
    return 1.0f;
}

// @ 0x00F31C40
void Obj::setE0(unsigned v) {
    if (v - 1 <= 0x3f) {
        float f = (float)v;
        mE0 = f;
        m194->setUV((f - 0.5f) * 0.015625f, (mE4 - 0.5f) * 0.015625f);
    }
}

// @ 0x00F31CB0
void Obj::setE4(unsigned v) {
    if (v - 1 <= 0x3f) {
        float f = (float)v;
        mE4 = f;
        m194->setUV((mE0 - 0.5f) * 0.015625f, (f - 0.5f) * 0.015625f);
    }
}
// @ 0x00F318E0
bool __stdcall FUN_00f318e0(ResourceKey* key, Params* params)
{
    if (key->mTypeID != 0x366a930d)
        return false;
    AutoPtr<ResourceObject> obj;
    IResourceManager* mgr = (IResourceManager*)GetManager();
    if (!mgr->GetResource(*key, obj.AsPP(), 0, 0, 0, 0))
        return false;
    if (obj.get() == 0)
        return false;
    ScenarioObj* o = obj.get()->v0c(0xe742574a);
    if (o == 0)
        return false;
    int id = o->m78;
    if (o->m150 == g_16c84f8 && o->m154 == g_16c84fc && o->m158 == g_16c8500)
        id = 0x24720859;
    int bA = 1;
    if (id == 0x24720859)
        bA = 0;
    if (o->f25af0())
        bA = 0;
    int flag2c2c = (o->m2c2c != 0);
    int bB = (id != 0x24720859);
    if (flag2c2c && !g_16c84f4)
        bB = 0;
    int flag175 = (o->m175 != 0);
    int uVar16 = 0;
    if (o->f2b270(0x800)) {
        uVar16 = 1;
        bA = 0;
    }
    int uVar15 = 0;
    if (!o->f262e0()) {
        uVar15 = 1;
        bA = 0;
    }
    unsigned a = o->m2ca8;
    unsigned b = FUN_010c7aa0();
    int bC = 0;
    if (a > b) {
        bA = 0;
        bC = 1;
        bB = 0;
    }
    params->push_back(DeclareParam(0x2dc9d1e, id));
    params->push_back(DeclareParam(0x54a32960, bA));
    params->push_back(DeclareParam(0x665f917, 1));
    params->push_back(DeclareParam(0x67b82d8, bB));
    params->push_back(DeclareParam(0x15e8afc8, flag2c2c));
    params->push_back(DeclareParam(0xb91fba14, uVar15));
    params->push_back(DeclareParam(0xd22f5e35, uVar16));
    params->push_back(DeclareParam(0x5a3584a7, flag175));
    params->push_back(DeclareParam(0xdb4675dd, bC));
    return true;
}

