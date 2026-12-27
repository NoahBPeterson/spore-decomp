// Slice s004db1b0: SP::cSpeciesCheat and Skinner::PaintSystem destructor/init helpers.
// Flags region: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast.
#include "types.h"
#pragma pack(push, 4)

// Reserved stack slots that stand in for the dead locals an original /Od inline body still
// allocates (the frame is part of the byte image even when the slots are never stored to).
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }

// distinct stub callee classes so each call is a separate masked relocation
struct Sub0 { void f(); };
struct Sub1 { void f(); };
struct Sub2 { void f(); };
struct Sub3 { void f(); };
struct SubDtor { void f(); };

struct IVtbl9 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(int a, int b);
};

extern int g_paintSystemVtblA[];
extern int g_paintSystemVtblB[];

struct PaintSystem {
    void Destroy();
};

// @ 0x004DB3E0  (Skinner::PaintSystem destructor body)
void PaintSystem::Destroy()
{
    *(void**)this = (void*)g_paintSystemVtblA;
    ((Sub0*)this)->f();
    int* p = (int*)((char*)this + 0xd0);
    if (*p != 0)
        ((Sub1*)p)->f();
    ((Sub2*)((char*)this + 0xb0))->f();
    ((Sub3*)((char*)this + 0x84))->f();
    ((Sub3*)((char*)this + 0x64))->f();
    ((Sub3*)((char*)this + 0x44))->f();
    ((Sub3*)((char*)this + 0x24))->f();
    ((Sub3*)((char*)this + 4))->f();
    *(void**)this = (void*)g_paintSystemVtblB;
}

// @ 0x004DB620
struct Connector {
    void* mpObj;    // +0
    int   mnB;      // +4
    int   mnC;      // +8
    int   mnD;      // +0xc
    int   mnE;      // +0x10
    void Reset() { mpObj = 0; mnB = 0; mnC = 0; mnD = 0; mnE = 0; }
    void Init(void* pObj, int b, int c, uint32_t n);
};

void Connector::Init(void* pObj, int b, int c, uint32_t n)
{
    mpObj = pObj;
    mnB = b;
    mnC = c;
    mnD = n;
    mnE = 0;
    if (pObj != 0 && b != 0 && mnC != 0) {
        for (uint32_t i = 0; i < n; i = i + 1) {
            ((IVtbl9*)pObj)->v09(b, *(int*)(c + i * 4));
        }
    }
}

// @ 0x004DB6B0  SP::cSpeciesCheat::Description
struct SpeciesCheat {
    const char* Description(int param);
};

const char* SpeciesCheat::Description(int param)
{
    if (param == 0)
        return "Used to test species queries to the OTDB";
    else
        return "[-<param> <min> <max> [-<param> <min> <max>]...] | [-dump <param>] | [-dumpFull <param>]\n"
           "-cost <min> <max>\n-baseGear <min> <max>\n-height <min> <max>\n-carnivore <min> <max>\n"
           "-herbivore <min> <max>\n-numGraspers <min> <max>\n-totalAttack <min> <max>\n"
           "-attack <min> <max>\n-cuteness <min> <max>\n-totalSocial <min> <max>\n-social <min> <max>\n"
           "-numFeet <min> <max>\n-meanLookingScore <min> <max>\n-biteCapRange <min> <max>\n"
           "-strikeCapRange <min> <max>\n-chargeCapRange <min> <max>\n-spitCapRange <min> <max>\n"
           "-singCapRange <min> <max>\n-danceCapRange <min> <max>\n-charmCapRange <min> <max>\n"
           "-poseCapRange <min> <max>\n-glideCapRange <min> <max>\n-stealthCapRange <min> <max>\n"
           "-sprintCapRange <min> <max>\n-senseCapRange <min> <max>\n-healthCapRange <min> <max>\n";
}

// ---------------------------------------------------------------------------
// addresses used by the constructor
// ---------------------------------------------------------------------------
extern char        g_013eb394[];      // 0x013eb394 base vtable (PainSystem/IHandler, folded)
extern char        g_013f08ec[];      // 0x013f08ec SP::cSPEditorSpeciesManager vtable

// ---------------------------------------------------------------------------
// 0x004DB2C0 SP::cSPEditorSpeciesManager::cSPEditorSpeciesManager
// ---------------------------------------------------------------------------
struct HashContainer {      // eastl::hash_map, 0x20 bytes
    uint8_t mData[0x20];    // +0x00
    void __thiscall FUN_005640f0(void* pFlag);   // 0x005640f0 member initialiser
};

struct ResourceKey {
    uint32_t mType;         // +0x00
    uint32_t mGroup;        // +0x04
    uint32_t mInstance;     // +0x08
    void Reset() { mType = 0; mGroup = 0; mInstance = 0; }
};

struct cSPEditorSpeciesManager {
    void*          mpVtable;                 // +0x000
    HashContainer  mSpecies;                 // +0x004
    HashContainer  mOldSpeciesMapping;       // +0x024
    HashContainer  mPlantSpecies;            // +0x044
    HashContainer  mReplacementSpecies;      // +0x064
    HashContainer  mReplacementCache;        // +0x084
    ResourceKey    mAvatarSpeciesKey;        // +0x0a4
    HashContainer  mArchetypes;              // +0x0b0
    Connector      mMessageRegistration;     // +0x0d0
    cSPEditorSpeciesManager();
};

// @ 0x004DB2C0
cSPEditorSpeciesManager::cSPEditorSpeciesManager()
{
    // The six 1-byte hash_allocator() arguments are /Od temporaries placed by name
    // hash (highest hash -> lowest address); these names reproduce the retail order.
    uint8_t tag3, tag6, tag2, tag5, tag1, tag4;

    ScratchSlots<6>();
    *(void**)this = (void*)g_013eb394;
    *(void**)this = (void*)g_013f08ec;
    mSpecies.FUN_005640f0(&tag3);
    mOldSpeciesMapping.FUN_005640f0(&tag2);
    mPlantSpecies.FUN_005640f0(&tag6);
    mReplacementSpecies.FUN_005640f0(&tag1);
    mReplacementCache.FUN_005640f0(&tag5);
    mAvatarSpeciesKey.Reset();
    ScratchSlots<2>();
    mArchetypes.FUN_005640f0(&tag4);
    mMessageRegistration.Reset();
}
