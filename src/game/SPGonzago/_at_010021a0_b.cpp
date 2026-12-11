// Functions near 0x010021a0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct IVisualEffect {
    virtual void v0();
    virtual void Release();            // +4
    virtual void v2(int);              // +8
    virtual void v3(int);              // +0xc
    virtual void v4();
    virtual void v5();
    virtual void v6(void*);            // +0x18
};
struct EffectRef {
    IVisualEffect* p;
    IVisualEffect** AsPPTypeParam();   // 0x00a16f40
};
struct EffectsManagerT {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
    virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
    virtual void e10();
    virtual bool GetEffect(uint32_t id, int arg, IVisualEffect** out);   // +0x2c
};

struct Star {
    char pad[0x28];
    int kind;
    bool FUN_00b8d970();               // 0x00b8d970
};
struct StarVec {
    Star** begin;
    Star** end;
    int size() const { return end - begin; }
};

struct Civ {
    Vector3* GetPos();                 // 0x005c65e0
    int GetAvatar();                   // 0x00b1fdb0
    int FUN_00bb9ae0();                // 0x00bb9ae0
    StarVec* FUN_00bba790();           // 0x00bba790
};

struct Empire {
    int FUN_00c30cb0();                // 0x00c30cb0
    void FUN_00c31a00(int);            // 0x00c31a00
};
struct StarEmpire {
    char pad[0x84];
    int f84;
    bool FUN_00c30910();               // 0x00c30910
};

struct IRel {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5();
    virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
    virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23();
    virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27(); virtual void r28(); virtual void r29();
    virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33(); virtual void r34(); virtual void r35();
    virtual void r36(); virtual void r37(); virtual void r38(); virtual void r39(); virtual void r40(); virtual void r41();
    virtual void r42(); virtual void r43(); virtual void r44(); virtual void r45(); virtual void r46(); virtual void r47();
    virtual void Free();               // +0xc0
};

struct StarMgr {
    StarEmpire* GetEmpireByID(int id);          // 0x00ba9370
    void FUN_00bb57b0(Civ* c, int z);           // 0x00bb57b0
    void GetOrActivatePlanet(Star* s, IRel** out);   // 0x00bb59b0
    int FUN_00885c90();                         // 0x00885c90
};

struct RelMgr {
    float RecordEvent(int a, int b, uint32_t ev, float amount);   // 0x00d06240
};

struct TerrainSphere {
    bool FUN_00c772c0(uint32_t id);             // 0x00c772c0
    void FUN_00c77bf0(uint32_t id);             // 0x00c77bf0
    void FUN_00c7ba90(Civ* c);                  // 0x00c7ba90
};
struct NounMgr {
    TerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};

struct GameTime { char pad[0x48]; uint8_t pauseBits; };

struct IObj3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Do(int v); };
struct B3d470 {
    char pad[0x34];
    IObj3* f34;
    void FUN_01036940(Vector3 v);               // 0x01036940
};
struct B3d360 {
    void FUN_00b7dec0();                        // 0x00b7dec0
    void FUN_00b7daf0(IRel* p);                 // 0x00b7daf0
};

struct Rec1021230 { char pad[0x44]; char f44; Vector3* FUN_00c8b360(); };   // 0x00c8b360

struct Owner {
    char pad0[0x508];
    struct Sub508 {
        virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
        virtual void Apply(float v, int a, int b, void* c, int d);   // +0x18
    } sub508;
    char pad1[0x74c - 0x50c];
    char b74c;
    char pad2[0x7f4 - 0x74d];
    float f7f4;
    float FUN_00c389f0(float v);                // 0x00c389f0
    void FUN_00c3c360(Civ* c);                  // 0x00c3c360
};

struct Tuning {
    float GetTravelFuelCost();                  // 0x0102feb0
    float FUN_0102fe60();                       // 0x0102fe60
};

struct StarMap {
    void FilterHelperRebuildAll();   // 0x01048ce0
};

struct MsgServer {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void Post(uint32_t id, int a, int b, int c);   // +0x18
};

struct Holder { char pad[0x68]; Civ** begin; Civ** end; };
struct Tribe { void FUN_00fe5430(int a, int b); };      // 0x00fe5430
struct SpaceGame {
    char pad[0x30];
    Holder* f30;
    Tribe* GetPlayerTribe();                    // 0x00bfc5f0
};

struct Viewer;
struct IQ { virtual void q0(); virtual void q1(); virtual void q2(); virtual void* Query(uint32_t id); };   // +0xc
struct IL2 {
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5();
    virtual void l6(); virtual Viewer* GetViewer(); virtual void l8(); virtual void l9(); virtual void l10(); virtual void l11();
    virtual void l12(); virtual void l13(); virtual void l14(); virtual void l15();
    virtual IQ* GetNode(uint32_t id);           // +0x40
};

struct AppObj {   // SP::App(): vtable slot 20 (+0x50)
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5();
    virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11();
    virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17();
    virtual void x18(); virtual void x19();
    virtual IL2* GetL2();                       // +0x50
};

struct SetNode {
    SetNode* right;
    SetNode* left;
    SetNode* parent;
    uint32_t color;
    uint32_t value;
};
struct SetIter {
    SetNode* node;
    SetIter() {}
    SetIter(const SetIter& o) : node(o.node) {}
};
struct InsertRet {
    SetIter it;
    bool inserted;
    InsertRet() {}
};
struct Tag {};
struct UIntSet {
    uint32_t alloc;
    SetNode* aRight;
    SetNode* aLeft;
    SetNode* aParent;
    uint8_t aColor;
    uint32_t size;
    UIntSet() { aRight = (SetNode*)&aRight; aLeft = (SetNode*)&aRight; aParent = 0; aColor = 0; size = 0; }
    SetIter find(const uint32_t& key);                          // 0x00e5c780
    InsertRet DoInsertValue(const uint32_t& key, Tag t);        // 0x00a17a70
    void DoNukeSubtree(SetNode* n);                             // 0x009a9600
    SetNode* end() { return (SetNode*)&aRight; }
    SetNode* begin() { return aLeft; }
    ~UIntSet();
};
extern "C" void operator_delete__(void* p);   // 0x00f47380
inline UIntSet::~UIntSet()
{
    SetNode* n = aParent;
    while (n) {
        DoNukeSubtree(n->right);
        SetNode* l = n->left;
        operator_delete__(n);
        n = l;
    }
}

extern "C" {
GameTime* FUN_00b3d380();
Civ* FUN_01021240();
Empire* FUN_01021300();
void FUN_01043500(uint32_t id, int z);
NounMgr* FUN_00b3d300();
int FUN_01021090();
StarMgr* FUN_00b3d2a0();
RelMgr* FUN_00b3d2c0();
bool FUN_00c8bb00(Civ* c);
Rec1021230* FUN_01021230();
B3d470* FUN_00b3d470();
void FUN_010219b0(Civ* c, int z);
uint32_t FNV1_String8(const char* s, uint32_t seed, int n);   // 0x00932e80
void FUN_01041c50(const char* s, uint32_t id, int z);
StarMap* FUN_01046fc0();
Tuning* FUN_0102f810();
B3d360* FUN_00b3d360();
float FUN_010434e0(Vector3* a, Vector3* b);
SetNode* RBTreeIncrement(SetNode* n);   // 0x00921580
EffectsManagerT* FUN_0067ddd0();
SpaceGame* FUN_01002bd0();
MsgServer* FUN_0067dcc0();
AppObj* FUN_0067dd10();
void FUN_01017000(void* p);
}

struct Cls {
    char pad0[0x40];
    Owner* owner;                  // +0x40
    EffectRef eff;                 // +0x44

    int FUN_00ffc4e0(Civ* a, Civ* b);       // 0x00ffc4e0
    bool FUN_00ffdbb0();                    // 0x00ffdbb0
    void FUN_01001360(Vector3* p);          // 0x01001360
    void Run(Civ* target);
};

extern "C" void EA_IO_WriteUint32(void* dst, const void* src, int n, int flag);    // 0x0093aa70

struct IOConnect {                                                                 // reached from a serializable's +0x20
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual void a3(); virtual void a4(); virtual void a5();
    virtual void* GetWriter();                                                     // vtable +0x18
};
struct SerContainer {                                                              // the object handed to Write/Read
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6();
    virtual void Finish();                                                         // vtable +0x1c
    virtual IOConnect* GetConnect();                                               // vtable +0x20
};
struct PRec5 {                                                                     // 0x14-byte record with a vtable
    virtual void p0(); virtual void p1();
    virtual void Slot8(int v);                                                     // vtable +0x08
    virtual void p3();
    virtual void Slot10(SerContainer* c);                                          // vtable +0x10
    uint32_t pad14[4];                                                             // +0x04..+0x14
};
struct PRecList { PRec5* begin; PRec5* end; };

// @ 0x01002e30
extern "C" void FUN_01002e30(SerContainer* c, PRecList* list) throw(...)
{
    int nCount = (int)(list->end - list->begin);
    IOConnect* __restrict conn = c->GetConnect();
    int count = nCount;
    void* writer = conn->GetWriter();
    EA_IO_WriteUint32(writer, &count, 1, 0);
    PRec5* p = list->begin;
    PRec5* end = list->end;
    for (; p != end; ++p)
        p->Slot10(c);
    c->Finish();
}

void FUN_01002ee0();

struct Viewer {                                     // SP::cViewer
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    void GetCameraLocationInfo(int a, Vector3* out, int b, int c);   // 0x007c3d30
};

