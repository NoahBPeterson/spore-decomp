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
