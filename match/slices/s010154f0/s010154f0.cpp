// Slice s010154f0 -- SP::cSimulatorUniverse::cSimulatorUniverse (0x010154f0, 2301 bytes).
// Constructs the universe simulator: base ctor, 9 inline event/action sub-objects registered in the
// event vector_map, three empty maps, then reads the tuning property list (0x3e9793b5/0x2ae0c7e).
// Field offsets are the retail ones from the disassembly (they differ from the 2008 PDB).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).  Property reads follow the cCityGameTuning::Init pattern (s00cef050).
#include "types.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}

// ---- property access ---------------------------------------------------------------------
struct Property {
    uint8_t pad[0x12];
    uint16_t mType;                                           // +0x12
    int* GetInt();                                            // 0x0041e990
    float* GetFloat();                                        // 0x0041ea70
};
struct cPropertyList {
    virtual void vf0();
    virtual int Release();                                    // +0x04
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8();
    virtual bool GetProperty(uint32_t id, Property** out);    // +0x24
};
struct PropListPtr {
    cPropertyList* mpObject;
    PropListPtr() : mpObject(0) {}
    cPropertyList** AsPPTypeParam()
    {
        if (mpObject) {
            cPropertyList* const p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct IPropertyManager {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList** out);   // +0x2c
};
IPropertyManager* PropertyManager();                          // 0x0067de30

static inline void LoadInt(cPropertyList* l, uint32_t id, int& dst)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 9)
        dst = *p->GetInt();
}
static inline void LoadFloat(cPropertyList* l, uint32_t id, float& dst)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 13)
        dst = *p->GetFloat();
}
static inline float GetFloatDef(cPropertyList* l, uint32_t id, float def)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 13)
        return *p->GetFloat();
    return def;
}

// EA float->int64 helper: fistp in the current (round-to-nearest) mode.
inline __int64 FloatToInt64(float f)
{
    __declspec(align(8)) __int64 result;
    __asm fld   f
    __asm fistp result
    return result;
}

// ---- EASTL pieces --------------------------------------------------------------------------
struct RBAnchor {
    void* right;
    void* left;
    void* parent;
    int color;
    RBAnchor() : left(0), parent(0), color(0) {}
};
struct RBMap {
    uint32_t mCompare;
    RBAnchor mAnchor;
    int mnSize;
    RBMap()
    {
        mAnchor.right = &mAnchor;
        mAnchor.left = &mAnchor;
        mAnchor.parent = 0;
        *(char*)&mAnchor.color = 0;
        mnSize = 0;
    }
};

struct UniverseAction;
struct UniverseEvent;
struct ActionVector {
    UniverseAction** mpBegin;
    UniverseAction** mpEnd;
    UniverseAction** mpCapacity;
    void DoInsertValue(UniverseAction** pos, UniverseAction* const& v);   // 0x00b96600
    void push_back(UniverseAction* const& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) UniverseAction*(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct EventMap {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    EventMap() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ActionVector& operator[](UniverseEvent* const& key);       // 0x01015410
};

// ---- inline-constructed event / action sub-objects -----------------------------------------
struct V4  { virtual void f(); };                                         // vptr only
struct V8  { virtual void f(); int pad; };                                // vptr + unwritten word
struct E10 { virtual void f(); int pad; int a; int b; E10() : a(0), b(0) {} };
struct E08 { virtual void f(); int a; E08() : a(0) {} };
struct EF  { virtual void f(); float a; EF() : a(0.0f) {} };
struct EFI { virtual void f(); float a; int b; EFI() : a(0.0f), b(0) {} };
struct GrobWarAttackEvent {
    virtual void f();
    int a; float x, y, z; int b;
    GrobWarAttackEvent() : a(0), b(0) { x = 0.0f; y = 0.0f; z = 0.0f; }
    void Init();                                                          // 0x0100e150
};

struct GonzagoA { virtual void a0(); int padA; };
struct GonzagoB { virtual void b0(); int padB; };
// A non-owning view of the two dispatch-header fields in the native base.
struct GonzagoDispatchHeaders {
    void* mpPrimaryTable;
    char mReserved04[4];
    void* mpSecondaryTable;
};
// Native dispatch-table objects, with their complete byte extents. The local
// GonzagoA/B declarations are only layout views, not callable table definitions.
// novtable suppresses their artificial cGonzagoSimulator tables; teardown
// publishes the actual terminal tables after the derived members are destroyed.
extern char gGonzagoTerminalPrimary[16];   // 0x013ec458
extern char gGonzagoTerminalSecondary[12]; // 0x013eb938
struct __declspec(novtable) cGonzagoSimulator : GonzagoA, GonzagoB {
    cGonzagoSimulator();                                                  // 0x00b5b6c0
    ~cGonzagoSimulator();
};
inline cGonzagoSimulator::~cGonzagoSimulator()
{
    ((GonzagoDispatchHeaders*)this)->mpPrimaryTable = gGonzagoTerminalPrimary;
    ((GonzagoDispatchHeaders*)this)->mpSecondaryTable = gGonzagoTerminalSecondary;
    _ReadWriteBarrier();
}


struct cSimulatorUniverse : cGonzagoSimulator {
    PropListPtr mTuning;           // +0x10
    int m14;                       // +0x14
    RBMap mTimeOfLastUpdate;       // +0x18 (anchor +0x1c)
    int pad30;
    V4 ev34;                       // +0x34
    V8 ac38;                       // +0x38
    E10 ev40;                      // +0x40
    V8 ac50;                       // +0x50
    E10 ev58;                      // +0x58
    V8 ac68;                       // +0x68
    E10 ev70;                      // +0x70
    V8 ac80;                       // +0x80
    E10 ev88;                      // +0x88
    V8 ac98;                       // +0x98
    E10 eva0;                      // +0xa0
    V4 acb0;                       // +0xb0
    GrobWarAttackEvent evb4;       // +0xb4
    V4 accc;                       // +0xcc
    E08 evd0;                      // +0xd0
    V4 acd8;                       // +0xd8
    EF evdc;                       // +0xdc
    V4 ace4;                       // +0xe4
    EFI eve8;                      // +0xe8
    V4 acf4;                       // +0xf4
    EventMap mEventList;           // +0xf8
    int pad104[3];
    int m110;                      // +0x110
    int m114;                      // +0x114
    int m118;                      // +0x118
    unsigned m11c;                 // +0x11c
    int m120;                      // +0x120
    unsigned m124;                 // +0x124
    int m128, m12c, m130;
    int m134, m138;
    float f13c, f140, f144, f148, f14c, f150, f154;
    int m158;
    unsigned m15c;
    float f160, f164, f168, f16c, f170, f174, f178;
    RBMap mAwarenessValue;         // +0x17c (anchor +0x180)
    int pad194[1];
    RBMap mThird;                  // +0x198 (anchor +0x19c)
    int pad1ac;

    cSimulatorUniverse();
    virtual void a0();
    virtual void b0();
};

extern cSimulatorUniverse* gUniverse;                                     // 0x016dc798

// @ 0x010154f0  SP::cSimulatorUniverse::cSimulatorUniverse
cSimulatorUniverse::cSimulatorUniverse()
    : m14(0), m110(-1), m114(0), m120(2), m124(0), m128(0), m12c(0), m130(0),
      f13c(0.0f), f140(0.0f), f144(0.0f), f148(0.0f), f150(0.0f), f154(0.0f), m158(0), m15c(0)
{
    gUniverse = this;
    IPropertyManager* mgr = PropertyManager();
    mgr->GetPropertyList(0x3e9793b5, 0x2ae0c7e, mTuning.AsPPTypeParam());
    {
        Property* p;
        cPropertyList* t = mTuning.mpObject;
        if (t && t->GetProperty(0x4a4b35f, &p) && p->mType == 9)
            m124 = *p->GetInt();
    }
    m124 = m124 * 1000;
    LoadInt(mTuning.mpObject, 0x4a5e5bb, m118);
    {
        float v = 0.0f;
        LoadFloat(mTuning.mpObject, 0x4a5e5bc, v);
        v *= 1000.0f;
        m11c = (unsigned)FloatToInt64(v);
    }
    LoadFloat(mTuning.mpObject, 0x4a5e5bd, f13c);
    LoadFloat(mTuning.mpObject, 0x4a5e5be, f140);
    LoadFloat(mTuning.mpObject, 0x4a5e5bf, f144);
    LoadFloat(mTuning.mpObject, 0x4a5e5c0, f148);
    LoadFloat(mTuning.mpObject, 0x4a5e5d0, f14c);
    LoadFloat(mTuning.mpObject, 0x4a5e5c1, f154);
    LoadFloat(mTuning.mpObject, 0x4a5e5d1, f150);
    {
        float v = 0.0f;
        LoadFloat(mTuning.mpObject, 0x4a5e5d2, v);
        v *= 1000.0f;
        m15c = (unsigned)FloatToInt64(v);
    }
    LoadFloat(mTuning.mpObject, 0x55b9da9, f160);
    LoadFloat(mTuning.mpObject, 0x55b9da7, f164);
    LoadFloat(mTuning.mpObject, 0x55b9da5, f168);
    LoadFloat(mTuning.mpObject, 0x55b9da4, f16c);
    LoadFloat(mTuning.mpObject, 0x55b9da2, f170);
    LoadFloat(mTuning.mpObject, 0x55b9d9f, f178);
    LoadFloat(mTuning.mpObject, 0x55b9d9c, f174);
    evb4.Init();
    {
        UniverseAction* a = (UniverseAction*)&ac38;
        UniverseEvent* e = (UniverseEvent*)&ev34;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&ac50;
        UniverseEvent* e = (UniverseEvent*)&ev40;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&ac68;
        UniverseEvent* e = (UniverseEvent*)&ev58;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&ac80;
        UniverseEvent* e = (UniverseEvent*)&ev70;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&ac98;
        UniverseEvent* e = (UniverseEvent*)&ev88;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&acb0;
        UniverseEvent* e = (UniverseEvent*)&eva0;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&accc;
        UniverseEvent* e = (UniverseEvent*)&evb4;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&ace4;
        UniverseEvent* e = (UniverseEvent*)&evdc;
        mEventList[e].push_back(a);
    }
    {
        UniverseAction* a = (UniverseAction*)&acf4;
        UniverseEvent* e = (UniverseEvent*)&eve8;
        mEventList[e].push_back(a);
    }
}

// =====================================================================
// s010154f0 cluster: SP::cSPSimulatorWalkAround and neighbours.
// Retail layout (the 2008 PDB offsets differ for cSimulatorUniverse, but
// these helpers use the retail cSPSimulatorWalkAround layout).
// =====================================================================

namespace SP {
} // namespace SP

struct cGonzagoTimer {
    unsigned char mData[0x14];                                            // +0x00
    int           mFlags;                                                 // +0x14 (object +0x34)
    unsigned char pad18[8];                                               // +0x18
    cGonzagoTimer();                                                      // 0x00b63890
    ~cGonzagoTimer();                                                     // 0x00b638b0
};
struct ObjVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
};
template <class T>
struct AutoRef {
    T* mpObject;                                                          // +0x00
    AutoRef& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct IStrategyPart04 { virtual void n00(); char pad04[0x38 - 4]; };
struct IStrategyPart3c { virtual void r00(); virtual void AddRef(); virtual void Release(); };
struct cWalkAroundInputStrategy_s0107_b260 {
    virtual void t00(); virtual void t01(); virtual void t02();
    IStrategyPart04 m04;                                // +0x04
    IStrategyPart3c m3c;                                          // +0x3c
    char pad40[0x120 - 0x40];
    cWalkAroundInputStrategy_s0107_b260();                                                // 0x0107c0b0
    void AddRef() { m3c.AddRef(); }
    void Release() { m3c.Release(); }
};
struct cAvatarPart0c0 { virtual void c00(); virtual void c01(); virtual void c02(); virtual void c03();
    virtual void c04(); virtual void c05(); virtual void c06(); virtual void c07(); virtual void c08();
    virtual void c09(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13();
    virtual void c14(); virtual void c15(void* a); };                     // slot 0x3c
struct cAvatarPart17c { char pad000[0x270]; bool m270; };
struct cAvatarPartB54 { char pad000[0x17c]; cAvatarPart17c* m17c; };
struct cWalkAroundAvatar {
    virtual void AddRef(); virtual void Release();
    char pad004[0xc0 - 4];
    cAvatarPart0c0 m0c0;                                        // +0x0c0
    char pad0c4[0x2b0 - 0xc4];
    int m2b0;                                                             // +0x2b0
    char pad2b4[0xb54 - 0x2b4];
    cAvatarPartB54* mB54;                                                 // +0xb54
    void FUN_00c042e0();                                                  // 0x00c042e0
};

struct cSPSimulatorWalkAround : cGonzagoSimulator {
    unsigned char   mIsWalkingAround;                                     // +0x10
    unsigned char   pad11[3];
    AutoRef<cWalkAroundAvatar> mWalkAroundAvatar;                                 // +0x14
    AutoRef<cWalkAroundInputStrategy_s0107_b260> mWalkAroundStrategy;                                 // +0x18
    int             mBeamingState;                                        // +0x1c
    cGonzagoTimer   mBeamingTimer;                                        // +0x20
    float           mRescueDelay;                                         // +0x40
    int             m44;                                                  // +0x44
    ObjVector       mPlants;                                              // +0x48
    unsigned char   pad54[8];
    ObjVector       mPlantObstacles;                                      // +0x5c

    void     GetOutOfUFO();                                               // 0x01016070
    virtual void a0();
    virtual void b0();
};

// ---- externs/types for GetOutOfUFO (0x01016070) ---------------------------
struct IGameplayMgr20 { unsigned char pad[0x20]; int mField20; };        // 0x00b3d310 result
struct IInputMgr { virtual void i00(); virtual void i01(); virtual void i02(); virtual void i03();
    virtual void i04(const char* a, int b, int c);      // slot 0x10
    virtual void i05(); virtual void i06(); virtual void i07();
    virtual void i08(void* a, int b, int c); };   // slot 0x20
struct ILocaleMap { virtual void l00(); virtual void l01(); virtual void l02(); virtual void l03();
    virtual void l04(); virtual void* l05(); };                           // slot 0x14 (plain ret)
struct IInventory { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void* v11(); // 0x2c
    virtual void* v12(); virtual void v13(); };                            // 0x30
struct cCamX;
struct IViewer14 { virtual void s00(); virtual void s01(); virtual void s02(); virtual cCamX* s03(unsigned id); }; // slot 0x0c
struct IViewer {
    void GetCameraLocationInfo(void* pos, void* a, void* b, int c);          // 0x007c3d30 (ret 16)
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual IViewer* w07(); // slot 0x1c
    virtual void w08(); virtual void w09(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13(); virtual IViewer14* w14(); };         // slot 0x38
struct IApp { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual IViewer* p20(); };                                            // slot 0x50
struct IEffects { virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03();
    virtual void e04(); virtual void e05(); virtual void e06(); virtual void e07(); virtual void e08();
    virtual void e09(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13();
    virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18();
    virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
    virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28();
    virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33();
    virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(void* a, int b); // 0x98
};
struct IAudioSys { virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void* s08(); }; // 0x20

void*  FUN_00b3d310();                                                    // 0x00b3d310
IInputMgr* SP_GameInputManager();                                         // 0x00b3d250
void*  FUN_0067de40();                                                    // 0x0067de40
bool   FUN_006ab760(void* map, const void* locale);                       // 0x006ab760 (cdecl, two arguments)
void*  operator_new_120(unsigned size, const char* name, int a, int b, int c, int d); // 0x00f473a0
inline void* operator new(size_t size, const char* name) { return operator_new_120(size, name, 0, 0, 0, 0); }
inline void operator delete(void*, const char*) {}
void*  SP_NounManager0();                                                 // 0x00b3d300
bool   FUN_00685520(int flag);                                            // 0x00685520
void*  FUN_01021300();                                                    // 0x01021300
struct cEmpireKeys {
    const void* FUN_00c30f90();                                           // 0x00c30f90 (address of the empire's key)
    void* FUN_00c30c80();                                                 // 0x00c30c80
};
struct cSpeciesMgr {
    void* GetProfile(const void* key);                                    // 0x004df550 (ret 4)
};
void*  FUN_00401090();                                                    // 0x00401090 (species manager getter, no arguments)
void*  SP_GetUFOSimulator();                                              // 0x00ffbe50
struct cInventoryHolder {
    char pad[0x34];
    IInventory mInv;                                                      // +0x34
};
struct cUFOSim {
    cInventoryHolder* FUN_00a1ad60();                                     // 0x00a1ad60 (GetPlayerInventory)
};
struct cPlanetModelX {
    void* FUN_00b815a0(void* out, void* dir);                             // 0x00b815a0 (ret 8)
};
cPlanetModelX* SP_PlanetModel();                                          // 0x00b3d350 (no arguments)
struct NounMgr {
    void* find(void* out, void* key, int a, int b, int c, int d);         // 0x00b23940 (ret 0x18)
    cWalkAroundAvatar* FUN_00b1fdb0();                                                 // 0x00b1fdb0 (GetAvatar)
};
struct FoundObj {
    void set(int a);                                                      // 0x00c6ace0
};
struct cCreatureBaseX {
    void FUN_00c042e0();                                                  // 0x00c042e0
};
void*  SP_App();                                                          // 0x0067dd10
struct cQbond {
    void FUN_00b5cde0(unsigned id);                                       // 0x00b5cde0 (ret 4)
};
cQbond* FUN_00b3d230();                                                   // 0x00b3d230 (no arguments)
struct cCamX {
    void FUN_00d26ed0(void* pos, void* quat, float x, float y, float z);  // 0x00d26ed0 (ret 20)
    void FUN_00d25ca0(float f);                                           // 0x00d25ca0 (ret 4)
};
struct cUISpaceX {
    void ShowCameraControls(int a);                                       // 0x01065c30 (ret 4)
    void PushToolWindowId(unsigned id);                                   // 0x0106dcd0 (ret 4)
};
cUISpaceX* FUN_010666a0();                                                // 0x010666a0
void*  SP_SpaceGameGet();                                                 // 0x01002bd0
struct cSpaceGameX {
    void FUN_01003480();                                                  // 0x01003480
    void* f5180(int a);                                                   // 0x01005180 (ret 4)
};
struct cPieMenuX {
    void SetSomething(int a);                                             // 0x00b7c160 (ret 4)
};
cPieMenuX* FUN_00b3d3c0();                                                // 0x00b3d3c0 (no arguments)
IEffects* SP_EffectsManager();                                            // 0x0067ddd0
struct cTerrainSphereX {
    bool FUN_00c772c0(unsigned id);                                       // 0x00c772c0 (ret 4)
    bool FUN_00c77bf0(unsigned id);                                       // 0x00c77bf0 (ret 4)
};
struct cTerrainEditorX {
    cTerrainSphereX* GetCurrentTerrainSphere();                           // 0x00f67d90
};
struct cUIHintsX {
    int SetFlag(char a, int b);                                           // 0x0067c420 (ret 8)
};
cUIHintsX* FUN_0067cac0();                                                // 0x0067cac0 (no arguments)
IAudioSys* EA_Audio_GetSystemAT();                                        // 0x00a206f0
void   Start3dSoundByName(unsigned id, void* p, float x, float y, float z); // 0x00571f80
void*  FUN_010408b0();                                                    // 0x010408b0
struct cShaderInfoX {
    void FUN_010414c0();                                                  // 0x010414c0
};
void*  FUN_0069b600(void* out, void* a, void* b);                         // 0x0069b600 (cdecl)

// @ 0x01016070
void cSPSimulatorWalkAround::GetOutOfUFO()
{
    mIsWalkingAround = 1;
    mBeamingState = 3;
    ((IGameplayMgr20*)FUN_00b3d310())->mField20 = 1;
    if (mWalkAroundStrategy.mpObject == 0) {
        SP_GameInputManager()->i04("TriggerConfigWalkAround", 0, 1);
        const char* wasd = "TriggerConfigWASD";
        if (FUN_006ab760(((ILocaleMap*)FUN_0067de40())->l05(), L"fr-fr"))
            wasd = "TriggerConfigWASD_fr-fr";
        SP_GameInputManager()->i04(wasd, 0, 0);
        mWalkAroundStrategy = new ("Simulator") cWalkAroundInputStrategy_s0107_b260;
        mWalkAroundStrategy->t01();
        mWalkAroundStrategy->t02();
        SP_GameInputManager()->i08(&mWalkAroundStrategy->m04, 0, 0);
    }
    SP_NounManager0();
    if (mWalkAroundAvatar.mpObject == 0) {
        void* key;
        if (FUN_00685520(2))
            key = ((cSpeciesMgr*)FUN_00401090())->GetProfile(((cEmpireKeys*)FUN_01021300())->FUN_00c30f90());
        else
            key = ((cEmpireKeys*)FUN_01021300())->FUN_00c30c80();
        void* pos = ((cUFOSim*)SP_GetUFOSimulator())->FUN_00a1ad60()->mInv.v11();
        unsigned char out[12];
        SP_PlanetModel()->FUN_00b815a0(out, pos);
        FoundObj* found = (FoundObj*)((NounMgr*)SP_NounManager0())->find(out, key, 0, 1, 0, 0);
        if (found) {
            found->set(1);
            mWalkAroundAvatar = ((NounMgr*)SP_NounManager0())->FUN_00b1fdb0();
            if (mWalkAroundAvatar.mpObject) {
                mWalkAroundAvatar->m0c0.c15(((cUFOSim*)SP_GetUFOSimulator())->FUN_00a1ad60()->mInv.v12());
                mWalkAroundAvatar->FUN_00c042e0();
                mWalkAroundAvatar->m2b0 = 0;
                mWalkAroundAvatar->mB54->m17c->m270 = false;
            }
        }
    }
    IViewer* vw = ((IApp*)SP_App())->p20()->w07();
    float pos[3];
    float v30[3], v24[3], quat[4];
    vw->GetCameraLocationInfo(pos, v30, v24, 0);
    FUN_0069b600(quat, v30, v24);
    FUN_00b3d230()->FUN_00b5cde0(0xb03af999);
    IViewer14* cameras = ((IApp*)SP_App())->p20()->w14();
    cCamX* cam = cameras ? cameras->s03(0x2a7ecd2) : 0;
    if (vw && cam) {
        cam->FUN_00d26ed0(pos, quat, 0.0f, 0.0f, 0.0f);
        cam->FUN_00d25ca0(12.0f);
    }
    cUISpaceX* ui = FUN_010666a0();
    if (ui) {
        ui->ShowCameraControls(0);
        ((cSpaceGameX*)SP_SpaceGameGet())->FUN_01003480();
    }
    FUN_00b3d3c0()->SetSomething(7);
    IEffects* fx = SP_EffectsManager();
    fx->e38((void*)0x11, 1);
    fx = SP_EffectsManager();
    fx->e38((void*)0x14, 0);
    ((cSpaceGameX*)SP_SpaceGameGet())->f5180(0xd);
    if (((cTerrainEditorX*)SP_NounManager0())->GetCurrentTerrainSphere()->FUN_00c772c0(0x6626913)) {
        ((cTerrainEditorX*)SP_NounManager0())->GetCurrentTerrainSphere()->FUN_00c77bf0(0x6626913);
        FUN_010666a0()->PushToolWindowId(0xe8213ab8);
    }
    FUN_0067cac0()->SetFlag(0, 1);
    IAudioSys* au = EA_Audio_GetSystemAT();
    void* ref = au ? au->s08() : 0;
    m44 = (int)(size_t)ref;
    Start3dSoundByName(0x73ecda8a, ref, pos[0], pos[1], pos[2]);
    ((cShaderInfoX*)FUN_010408b0())->FUN_010414c0();
}
