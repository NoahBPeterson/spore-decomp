// Slice s00c69420 -- Simulator serialization helpers around 0x00c69420..0x00c6a180:
// object Read/Write through cVarListSerializer, the behaviour-tree refresh and the snap-to-planet helper.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
typedef unsigned int u32;

extern "C" char g_1577820[];    // 0x01577820 serializer table
extern "C" char g_15778f0[];    // 0x015778f0 serializer table
extern "C" char g_1577a98[];    // 0x01577a98 serializer table
extern "C" char g_146a6f4[];    // 0x0146a6f4 "Simulator/cBehaviorTreeData"
extern "C" char g_1693e34[];    // 0x01693e34 one-time init flag
extern "C" char g_1593930[];    // 0x01593930
extern "C" float g_13f9428;    // 0x013f9428 float

bool __cdecl EA_IO_ReadInt32(void* io, void* p, u32 count, int flags);        // 0x0093a780
bool __cdecl EA_IO_WriteUint32(void* io, const void* p, u32 count, int flags);// 0x0093aa70
bool __cdecl EA_IO_ReadBool(void* io, char* p);                               // 0x0093ac80
void* __cdecl EAAllocate(u32 size, const char* tag, int a, int b, int c, int d); // 0x00f473a0
void __cdecl operator_delete_(void* p);                                       // 0x00f47380
bool __cdecl Grid_HasValidIndex(void* q);                                     // 0x00bc8fa0
void __cdecl Grid_ResetEntry(double t, char* a, char* b, char* c, u32 d, u32 e); // 0x00bc86e0
void* __cdecl FUN_00b3d230();                                                 // 0x00b3d230
struct cGameTimeManager { __int64 GetTime(); };                               // 0x00b316c0
cGameTimeManager* __cdecl GameTimeManager();                                  // 0x00b3d380

struct cVarListSerializer {
    u32 mData[0xa14 / 4];
    void __thiscall Construct(void* obj, void* data, int id);    // 0x00692f90 ret 0xc
    char __thiscall Serialize(void* s);                          // 0x00692900 ret 4
    char __thiscall Deserialize(void* s);                        // 0x00693e10 ret 4
};
struct cGameData {
    char __thiscall Write(void* s);                              // 0x00b18590 ret 4
    char __thiscall Read(void* s);                               // 0x00b18600 ret 4
};
struct cSpatialObject {
    char __thiscall Write(void* s);                              // 0x00c88a90 ret 4
    char __thiscall Read(void* s);                               // 0x00c88b00 ret 4
};
struct cCombatant {
    char __thiscall Read(void* s);                               // 0x00bfc540 ret 4
};
struct cAgentOrderManager { void __thiscall Destroy();          // 0x00bcae90
};
struct cVarListEditor {
    cVarListEditor* __thiscall Construct();                      // 0x00bcb2a0
    void __thiscall SetListObject(void* v);                      // 0x00bcb660 ret 4
    void __thiscall Reset();                                     // 0x00bcb3d0
    void __thiscall ReadFrom(void* s);                           // 0x00bc9ac0 ret 4
    void* mpRoot;                                                // +0x000
    char pad4[0x5e8 - 4];
    u32   m5e8;                                                  // +0x5e8
    char pad5ec[0x5fc - 0x5ec];
    u32   m5fc;                                                  // +0x5fc
    char pad600[0x670 - 0x600];
};

struct cSimObject {
    char pad0[0x34];
    char mSpatial[0xa4 - 0x34];                                  // +0x034 cSpatialObject
    char mA4;
    char mA5;                                                    // +0xa5
    char padA6[0x1d0 - 0xa6];
    cVarListEditor* mpTree;                                      // +0x1d0
    int  mTreeMode;                                              // +0x1d4

    char ReadWithTree(void* s);                                  // 0x00c69420
    char ReadCombat(void* s);                                    // 0x00c69af0
    char WriteSimple(void* s);                                   // 0x00c69c60
    char ReadSimple(void* s);                                    // 0x00c69d00
    void RefreshTree();                                          // 0x00c69600
    void ResetTree();                                            // 0x00c69540
};
#define MEMBER(T, off) ((T*)((char*)this + (off)))

// @ 0x00c69420
char cSimObject::ReadWithTree(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF(x, 6))(x);
    int ver;
    EA_IO_ReadInt32(w, &ver, 1, 0);
    bool ok = ((cGameData*)this)->Read(s) != 0 &&
              MEMBER(cSpatialObject, 0x34)->Read(s) != 0 &&
              MEMBER(cCombatant, 0x108)->Read(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, g_1577820, 0x1a80d26);
    if (ok)
        vl.Deserialize(s);
    char flag;
    flag = 0;
    x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA_IO_ReadBool(((void*(__thiscall*)(void*))VF(x, 6))(x), &flag);
    if (flag) {
        cVarListEditor* old = mpTree;
        if (old) {
            ((cAgentOrderManager*)old)->Destroy();
            operator_delete_(old);
        }
        void* mem = EAAllocate(0x670, g_146a6f4, 0, 0, 0, 0);
        cVarListEditor* t = mem ? ((cVarListEditor*)mem)->Construct() : 0;
        mpTree = t;
        t->ReadFrom(s);
    }
    return 1;
}

// @ 0x00c69af0
char cSimObject::ReadCombat(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF(x, 6))(x);
    int ver;
    EA_IO_ReadInt32(w, &ver, 1, 0);
    char ok = ((cGameData*)this)->Read(s);
    ok = (MEMBER(cSpatialObject, 0x34)->Read(s) && ok) ? 1 : 0;
    ok = (MEMBER(cCombatant, 0x120)->Read(s) && ok) ? 1 : 0;
    cVarListSerializer vl;
    vl.Construct(this, g_15778f0, 0x1a80d26);
    if (ok && vl.Deserialize(s) != 0) {
        mA5 = 0;
        return 1;
    }
    mA5 = 0;
    return 0;
}

// @ 0x00c69c60
char cSimObject::WriteSimple(void* s)
{
    u32 ver;
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    void* (__thiscall* f6)(void*) = (void*(__thiscall*)(void*))VF(x, 6);
    ver = 0x1b92b27;
    void* w = f6(x);
    EA_IO_WriteUint32(w, &ver, 1, 0);
    bool ok = ((cGameData*)this)->Write(s) != 0 &&
              MEMBER(cSpatialObject, 0x34)->Write(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, g_1577a98, 0x1a80d26);
    if (ok && vl.Serialize(s) != 0)
        return 1;
    return 0;
}

// @ 0x00c69d00
char cSimObject::ReadSimple(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    void* w = ((void*(__thiscall*)(void*))VF(x, 6))(x);
    int ver;
    EA_IO_ReadInt32(w, &ver, 1, 0);
    bool ok = ((cGameData*)this)->Read(s) != 0 &&
              MEMBER(cSpatialObject, 0x34)->Read(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, g_1577a98, 0x1a80d26);
    if (ok && vl.Deserialize(s) != 0)
        return 1;
    return 0;
}

// @ 0x00c69600
void cSimObject::RefreshTree()
{
    if (!*g_1693e34) {
        *g_1693e34 = 1;
        Grid_HasValidIndex(g_1593930);
    }
    ResetTree();
    if (!mpTree) {
        void* mem = EAAllocate(0x670, g_146a6f4, 0, 0, 0, 0);
        mpTree = mem ? ((cVarListEditor*)mem)->Construct() : 0;
    }
    mpTree->SetListObject(g_1593930);
    switch (mTreeMode) {
    case 0:
        mpTree->m5fc |= 1;
        break;
    case 1:
        mpTree->m5fc |= 2;
        break;
    }
}

// @ 0x00c69540
void cSimObject::ResetTree()
{
    cVarListEditor* t = mpTree;
    if (!t || !t->mpRoot)
        return;
    if (!FUN_00b3d230())
        return;
    if (!GameTimeManager())
        return;
    unsigned __int64 now = (unsigned __int64)GameTimeManager()->GetTime();
    double d = (double)now;
    t = mpTree;
    Grid_ResetEntry(d * g_13f9428, (char*)t->mpRoot, (char*)this, (char*)t + 0x1d0, t->m5e8, t->m5fc);
    mpTree->Reset();
}

// ---------------------------------------------------------------------------------------------
// Write counterpart with the behaviour tree flag, species-key fixup, snap-to-planet, nano drone factory.
struct cCombatantW { char __thiscall Write(void* s); };               // 0x00bfc4a0 ret 4
bool __cdecl StreamWrite(void* io, const void* p, int n);              // 0x0093a9a0
struct cVarListEditorW { void __thiscall Write(void* s); };            // 0x00bc9a80 ret 4

struct cSimObject2 {
    char pad0[0x1d0];
    cVarListEditorW* mpTree;                                           // +0x1d0
    char WriteWithTree(void* s);                                       // 0x00c69300
};

// @ 0x00c69300
char cSimObject2::WriteWithTree(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    u32 ver;
    void* (__thiscall* f6)(void*) = (void*(__thiscall*)(void*))VF(x, 6);
    ver = 0x6ef0ec9;
    void* w = f6(x);
    EA_IO_WriteUint32(w, &ver, 1, 0);
    bool ok = ((cGameData*)this)->Write(s) != 0 &&
              ((cSpatialObject*)((char*)this + 0x34))->Write(s) != 0 &&
              ((cCombatantW*)((char*)this + 0x108))->Write(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, g_1577820, 0x1a80d26);
    bool res = ok && vl.Serialize(s) != 0;
    char flag;
    void* (__thiscall* f8)(void*) = (void*(__thiscall*)(void*))VF(s, 8);
    if (mpTree) {
        void* x2 = f8(s);
        void* w2 = ((void*(__thiscall*)(void*))VF(x2, 6))(x2);
        flag = 1;
        StreamWrite(w2, &flag, 1);
        mpTree->Write(s);
    } else {
        void* x2 = f8(s);
        void* w2 = ((void*(__thiscall*)(void*))VF(x2, 6))(x2);
        flag = 0;
        StreamWrite(w2, &flag, 1);
    }
    return res;
}

// ---------------------------------------------------------------------------------------------
struct Vec3_ { float x, y, z; };
struct Quat_ { float x, y, z, w; };
struct cSnapSub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual Vec3_* GetPosition();                                      // +0x2c
    virtual void v0c(); virtual void v0d();
    virtual void GetUp(Vec3_* out);                                    // +0x38
    virtual void SetOrientation(void* q);                              // +0x3c
};
struct cPlanetModel {
    void __thiscall SnapB(Vec3_* out, Vec3_* in, char flag);           // 0x00b82970 ret 0xc
    void* __thiscall BuildSurfaceOrientation(void* out, Vec3_* up);    // 0x00b7f190 ret 8
};
cPlanetModel* __cdecl SP_PlanetModel();                                // 0x00b3d350

// @ 0x00c6a100
void __cdecl SnapToPlanet(char* obj)
{
    *(u32*)(obj + 0x84) |= 0x4000;
    cSnapSub* sub = (cSnapSub*)(obj + 0x34);
    obj[0xa5] = 1;
    cPlanetModel* pm = SP_PlanetModel();
    Vec3_ v;
    Vec3_* pos = sub->GetPosition();
    SP_PlanetModel()->SnapB(&v, pos, 0);
    sub->GetUp(&v);
    Quat_ q;
    sub->SetOrientation(pm->BuildSurfaceOrientation(&q, &v));
}

// ---------------------------------------------------------------------------------------------
struct cSpeciesManager {
    void* __thiscall GetProfile(void* key);                            // 0x004df550 ret 4
    char __thiscall GetReplacementKey(void* key, u32 id, void* out);   // 0x004df7d0 ret 0xc
};
cSpeciesManager* __cdecl FUN_00401090();                               // 0x00401090
void __cdecl FUN_00ba5df0(void* key, void* other);                     // 0x00ba5df0

struct cSpeciesObject {
    char pad0[0x88];
    u32  mId;                                                          // +0x88
    char pad8c[0x98 - 0x8c];
    u32  mKey[3];                                                      // +0x98
    char Validate();                                                   // 0x00c69ee0
};

// @ 0x00c69ee0
char cSpeciesObject::Validate()
{
    u32* key = mKey;
    if (key[0]) {
        if (!FUN_00401090()->GetProfile(key)) {
            u32 repl[3] = { 0, 0, 0 };
            if (FUN_00401090()->GetReplacementKey(key, mId, repl)) {
                FUN_00ba5df0(key, repl);
                key[0] = repl[0];
                key[1] = repl[1];
                key[2] = repl[2];
            } else {
                return 0;
            }
        }
    }
    return 1;
}

// ---------------------------------------------------------------------------------------------
extern "C" char* g_15d9770;      // 0x015d9770 end of the float list
extern "C" char* g_15d976c;      // 0x015d976c begin of the float list
extern "C" float g_150c8cc;      // 0x0150c8cc
extern "C" float g_150c8dc;      // 0x0150c8dc
extern "C" float g_14718ec;      // 0x014718ec
extern "C" float g_1485720;      // 0x01485720

// @ 0x00c6a180
float __cdecl PickScaledValue(float dt)
{
    float thr = g_150c8cc * g_150c8dc * dt;
    float limit = g_14718ec;
    float best = 0.0f;
    const float* begin = (const float*)g_15d976c;
    unsigned n = (unsigned)((const float*)g_15d9770 - begin);
    for (unsigned i = 0; i < n; ++i) {
        float x = begin[i];
        if (limit > best || !(thr < x))
            best = x;
    }
    if (limit > best)
        dt = g_1485720;
    return dt;
}

// ---------------------------------------------------------------------------------------------
// Nano drone view factory.
extern "C" char g_147189c[];     // 0x0147189c "Simulator/cNanoDroneView"
extern "C" char g_1471868[];     // 0x01471868 vtbl_Simulator::cNanoDrone
struct cSpatialObjectView { void __thiscall Construct(); };            // 0x00e92af0
void* __cdecl SP_GonzagoModelWorld();                                  // 0x00b3d520

struct cDroneModel {
    char pad[0x40];
    int  mRefs;                                                        // +0x40
    char pad44[0x90 - 0x44];
    char* mpData;                                                      // +0x90
};
struct cDroneView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void SetOwner(void* owner);                                // +0x24
    virtual void Init(void* owner, void* world, void* data, void* extra); // +0x28
};

struct cDroneFactory {
    char pad[0x18];
    char mExtra[4];                                                    // +0x18
    cDroneView* Create(void* owner);                                   // 0x00c69880
};

// @ 0x00c69880
cDroneView* cDroneFactory::Create(void* owner)
{
    void* mem = EAAllocate(0x34, g_147189c, 0, 0, 0, 0);
    cDroneView* v;
    if (mem) {
        ((cSpatialObjectView*)mem)->Construct();
        *(void**)mem = g_1471868;
        v = (cDroneView*)mem;
    } else {
        v = 0;
    }
    v->SetOwner(owner);
    if (owner) {
        void* o = ((void*(__thiscall*)(void*, int))VF(owner, 3))(owner, 0x6ef0ec9);
        if (o) {
            char* sub = (char*)o + 0x34;
            if (!((int(__thiscall*)(void*))VF(sub, 0xac / 4))(sub)) {
                void* world = SP_GonzagoModelWorld();
                cDroneModel* r = (cDroneModel*)((void*(__thiscall*)(void*, int, int, int))VF(world, 3))(world, (int)0x83a34042, 0, 0);
                if (r)
                    r->mRefs++;
                ((void(__thiscall*)(void*, void*, void*))VF(sub, 0xa8 / 4))(sub, r, world);
                v->Init(owner, world, r->mpData + 8, mExtra);
                if (r->mRefs > 1) {
                    r->mRefs--;
                } else {
                    void* ro = *(void**)r;
                    ((void(__thiscall*)(void*, void*, unsigned char))VF(ro, 0x170 / 4))(ro, r, (unsigned char)((*(u32*)((char*)r + 4) >> 31) & 1));
                }
            } else {
                v->SetOwner(owner);
            }
        }
    }
    return v;
}
