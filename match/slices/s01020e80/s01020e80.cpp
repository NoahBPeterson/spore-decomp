// Slice s01020e80 -- SP::cSPLivingUniverse accessors + cSPBackgroundSimManager
// (0x01020e80..0x01021e4c).  Module flags: /O2 /MD /Gy /TP /arch:SSE
#include "types.h"
#include "SP/cVarListSerializer.h"
extern SP::cDataSerializerGeneric gLivingUniverseSerializerList[]; // 0x015b70d0

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned int   uintptr_t;
typedef int            intptr_t;

// ---------------------------------------------------------------------------
extern void* DAT_016dda8c;                 // gspBackgroundSimManager singleton
extern float DAT_016dda90, DAT_016dda94, DAT_016dda98;
extern u32   DAT_016ddb10;
extern float DAT_013f9428, DAT_01485720, DAT_013ec4b8;
extern u32   DAT_01495910;
extern u32   DAT_015b7080;
extern void* DAT_01654c04;
extern void* DAT_01654c02;

// Intrusive handles held by the living-universe state. Assigning takes a reference on the new
// object before releasing the old one; destroying releases. The planet's reference slots are
// virtual slots 0xbc (acquire) and 0xc0 (release), the star's are slots 0 and 1.
// The conditional below yields a temporary empty handle when there is no manager (the compiler
// keeps a destructor flag for it), so only that temporary is released.
struct PlanetHandle {
    void* mpObject;
    PlanetHandle() : mpObject(0) {}
    ~PlanetHandle() { if (mpObject) ((void(__thiscall*)(void*))(*(void***)mpObject)[0xc0 / 4])(mpObject); }
    PlanetHandle& operator=(void* p) {
        if (p != mpObject) {
            void* pOld = mpObject;
            if (p) ((void(__thiscall*)(void*))(*(void***)p)[0xbc / 4])(p);
            mpObject = p;
            if (pOld) ((void(__thiscall*)(void*))(*(void***)pOld)[0xc0 / 4])(pOld);
        }
        return *this;
    }
};
struct StarHandle {
    void* mpObject;
    StarHandle() : mpObject(0) {}
    ~StarHandle() { if (mpObject) ((void(__thiscall*)(void*))(*(void***)mpObject)[1])(mpObject); }
    StarHandle& operator=(void* p) {
        if (p != mpObject) {
            void* pOld = mpObject;
            if (p) ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
            mpObject = p;
            if (pOld) ((void(__thiscall*)(void*))(*(void***)pOld)[1])(pOld);
        }
        return *this;
    }
};
struct LivingUniverseState {
    char          mPad00[4];
    PlanetHandle  mActivePlanet;                         // +0x04
    StarHandle    mActiveStar;                           // +0x08
};
struct PlanetWithRecord {
    char  mPad000[0x13c];
    void* mpRecord;                                      // +0x13c
};

static inline StarHandle* ActiveStarSlot() { return &((LivingUniverseState*)DAT_016dda8c)->mActiveStar; }
static inline PlanetHandle* ActivePlanetSlot() { return &((LivingUniverseState*)DAT_016dda8c)->mActivePlanet; }

// ---------------------------------------------------------------------------
// free callees
// ---------------------------------------------------------------------------
void* __cdecl FUN_00b3d2a0();                        // StarManager
void* __stdcall FUN_00b3d2a0(void*);                 // 0x00b3d2a0 (one argument)
void* __cdecl FUN_00ffbe50();                        // GetUFOSimulator
void* __cdecl FUN_0067de00();                        // 0x0067de00
void* __cdecl FUN_0067dd80();                        // SP::ModelManager
void* __cdecl FUN_0067dcc0();                        // SP::MessageServer
void* __cdecl FUN_0067de30();                        // SP::PropertyManager
void* __cdecl FUN_00b5b800();                        // GetCurrentGameMode
void* __cdecl FUN_00b3d350();                        // SP::PlanetModel
void* __cdecl FUN_00b3d380();                        // GameTimeManager
void* __cdecl FUN_00675250();                         // AchievementsController
void* __cdecl FUN_00f473a0(int, const char*, int, int, int, int);
void  __cdecl FUN_00f47380(void*);
void* __cdecl FUN_00c70f90_float(void*, int);        // 0x00c70f90
void* __cdecl FUN_00c70e20(void*, int);              // 0x00c70e20
float* __cdecl FUN_0059c190(void*, const void*);     // Matrix3FromQuaternion
void  __cdecl FUN_0059aed0(void*, void*, void*);     // QuaternionFromDirections
void  __cdecl FUN_0041cb40(void*, const void*);      // Matrix3::Assign
void* __cdecl FUN_0040efa0();                        // PartTransform::Invert
void* __cdecl FUN_008414c0();
void  __cdecl FUN_00e39ab0_ctor(void*, void*, void*, int);   // 0x692f90
void  __cdecl FUN_00e39ab0_serialize(void*, int);            // 0x692900
void  __cdecl FUN_00c8b360_free(void*, void*);               // placeholder
void  __cdecl FUN_01001360(void*, void*);                    // 0x1001360
void  __cdecl FUN_0040efa0_rw(void);                         // placeholder
void  __cdecl FUN_0105c3d0v();                               // placeholder

// thiscall callees
struct Ext {
    void* FUN_0101fb40();
    void* FUN_00c70f90(int);                 // float
    void  FUN_01017bb0();
    void* FUN_00c70c00();
    void  FUN_00c82f00();
    void* FUN_00c71e70();
    void* FUN_00c8b360();
    void  FUN_00c8b800();
    void* FUN_00c31730();
    void* FUN_00ba9370(u32 id);                          // 0x00ba9370 cStarManager::GetEmpireByID
    void  FUN_00bb3750();
    void  FUN_00bb59b0(void* out);                       // 0x00bb59b0 GetOrActivatePlanet
    void  AutoTest(u32 id, int n);                       // 0x00676e90
    void* FUN_00b8de30();
    void  FUN_00b3d2a0i(int);    void  FUN_00ad92d0();
    void* FUN_00ff3f00();
    void  FUN_0140efa0();
};
static inline Ext* E(void* p) { return (Ext*)p; }

// cSPBackgroundSimManager-like object: planet list at +0x20/+0x24
struct BgSimMgr {
    char  mPad00[0x20];
    int** mBegin;                            // +0x20
    int** mEnd;                              // +0x24
    void  RemovePlayerColony(void* record);  // 0x01021ab0 (ret 4)
    BgSimMgr* DeletingDtor(u8 flags);        // 0x01021da0 (ret 4)
};
static inline void** VTP(void* o) { return *(void***)o; }

static inline void RefAssign(int*& dst, int* src) {
    int* old = dst;
    if (src != old) {
        if (src) ((void(__thiscall*)(void*))VTP(src)[0xbc / 4])(src);
        dst = src;
        if (old) ((void(__thiscall*)(void*))VTP(old)[0xc0 / 4])(old);
    }
}
static inline void Release(int* p) {
    if (p) ((void(__thiscall*)(void*))VTP(p)[0xc0 / 4])(p);
}
static inline void AddRef2(int* p) {
    if (p) ((void(__thiscall*)(void*))VTP(p)[0xbc / 4])(p);
}

// ===========================================================================
// 0x01020e80
// ===========================================================================
// @ 0x01020e80
struct Cam { char f20e80(int msg, int* p); void f20fc0(); void f21020(); };
char Cam::f20e80(int msg, int* p) {
    if (msg == 0xf62def && *(int*)((char*)p + 0x18) == 0x521d0174) {
        E((char*)this - 4)->FUN_0101fb40();
    }
    return 0;
}

// ===========================================================================
// 0x01020eb0  (approximate)
// ===========================================================================
// @ 0x01020eb0
void FUN_01020eb0(void* self, int param_2, int param_3) {
    char* s = (char*)self;
    int local = 100;
    int* p = &param_2;
    if (param_2 >= 100) p = &local;
    FUN_00b3d380();
    (void)param_3;
}

// ===========================================================================
// 0x01020fc0
// ===========================================================================
// @ 0x01020fc0
void Cam::f20fc0() {
    char* s = (char*)this;
    E(s)->FUN_0101fb40();
    void* edi = (s == 0) ? 0 : (s + 4);
    void* ms = FUN_0067dcc0();
    *(void**)(s + 0x18) = ms;
    *(void**)(s + 0x1c) = edi;
    *(void**)(s + 0x20) = &DAT_01495910;
    *(u32*)(s + 0x24) = 1;
    *(u32*)(s + 0x28) = 0;
    if (ms && edi)
        ((void(__thiscall*)(void*, void*, u32))VTP(ms)[0x24 / 4])(ms, edi, 0xf62def);
}

// ===========================================================================
// 0x01021020
// ===========================================================================
// @ 0x01021020
void Cam::f21020() {
    char* s = (char*)this;
    f20fc0();
    int* p = (int*)(s + 0x84);
    if (*p == 0) {
        void* pman = FUN_0067de30();
        int old = *p;
        if (old) {
            *p = 0;
            ((void(__thiscall*)(void*))VTP((void*)old)[1])((void*)old);
        }
        ((void(__thiscall*)(void*, u32, u32, void*))VTP(pman)[0x2c / 4])(
            pman, 0x1106d054, 0x2ae0c7e, p);
    }
}

// ===========================================================================
// 0x010210a0 SP::cSPLivingUniverse::Write
// ===========================================================================
// @ 0x010210a0
bool __stdcall FUN_010210a0(SP::cIObjectDatabaseOStream& stream) {
    SP::cVarListSerializer ser(DAT_016dda8c, gLivingUniverseSerializerList, 0x1a80d26);
    return ser.Serialize(stream);
}

// ===========================================================================
// 0x010210e0
// ===========================================================================
// @ 0x010210e0
void FUN_010210e0(void* planet) {
    char c = (char)(intptr_t)E(planet)->FUN_00c70c00();
    if (c) {
        void* x = FUN_008414c0();
        ((void(__thiscall*)(void*))VTP(x)[0x20 / 4])(x);
        return;
    }
    void* p2 = E(planet)->FUN_00c71e70();
    ((void(__thiscall*)(void*))VTP(p2)[0x20 / 4])(p2);
}

// ===========================================================================
// 0x01021110
// ===========================================================================
// @ 0x01021110
int FUN_01021110(void* a, void* b) {
    float f1 = (float)(intptr_t)E(a)->FUN_00c70f90(2);
    float f2 = (float)(intptr_t)E(b)->FUN_00c70f90(2);
    return (f1 < f2) ? 1 : 0;
}

// ===========================================================================
// 0x01021180
// ===========================================================================
// @ 0x01021180
int* FUN_01021180(int* a, int* b, int* c, int (*cmp)(int, int)) {
    if (cmp(*a, *b) != 0) {
        if (cmp(*b, *c) == 0) {
            if (cmp(*a, *c) != 0) return c;
            return a;
        }
        return b;
    }
    if (cmp(*a, *c) != 0) return a;
    if (cmp(*b, *c) != 0) return c;
    return b;
}

// ===========================================================================
// 0x01021200
// ===========================================================================
// @ 0x01021200
void __stdcall FUN_01021200(int a, int b) {
    void* gm = FUN_00b5b800();
    if (gm != &DAT_01654c04) {
        gm = FUN_00b5b800();
        if (gm != &DAT_01654c02) return;
    }
    void* s = DAT_016dda8c;
    void* o = *(void**)((char*)s + 0xc);
    ((void(__thiscall*)(void*))VTP(o)[0xc / 4])(o);
    (void)a; (void)b;
}

// ===========================================================================
// 0x01021240 SP::cSPMission::IsArchived
// ===========================================================================
// @ 0x01021240
int FUN_01021240() {
    int* p = *(int**)((char*)DAT_016dda8c + 8);
    if (p) return *(int*)((char*)p + 0x48);
    return 0;
}

// ===========================================================================
// 0x01021260 SP::cSPLivingUniverse::GetActivePlanet
// ===========================================================================
// @ 0x01021260
void* FUN_01021260() {
    LivingUniverseState* m = (LivingUniverseState*)DAT_016dda8c;
    return (m ? m->mActivePlanet : PlanetHandle()).mpObject;
}

// ===========================================================================
// 0x010212a0 SP::cSPLivingUniverse::GetActivePlanetRecord
// ===========================================================================
// @ 0x010212a0
void* FUN_010212a0() {
    LivingUniverseState* m = (LivingUniverseState*)DAT_016dda8c;
    PlanetWithRecord* pPlanet = (PlanetWithRecord*)(m ? m->mActivePlanet : PlanetHandle()).mpObject;
    return pPlanet ? pPlanet->mpRecord : 0;
}

// ===========================================================================
// 0x01021300 SP::cSPLivingUniverse::GetPlayerEmpire
// ===========================================================================
// @ 0x01021300
void* FUN_01021300() {
    int* s = (int*)DAT_016dda8c;
    int id = s[6];
    if (id == -1) return 0;
    int* old = (int*)s[7];
    if (!(old && old[0x21] == id)) {
        void* sm = FUN_00b3d2a0();
        int* got = (int*)E(sm)->FUN_00ba9370((u32)id);
        int** pslot = (int**)((char*)DAT_016dda8c + 0x1c);
        old = *pslot;
        if (got != old) {
            if (got) ((void(__thiscall*)(void*))VTP(got)[0])(got);
            *pslot = got;
            if (old) ((void(__thiscall*)(void*))VTP(old)[1])(old);
        }
    }
    return *(void**)((char*)DAT_016dda8c + 0x1c);
}

// ===========================================================================
// 0x01021370 SP::cSPLivingUniverse::GetPlayerHomePlanet
// ===========================================================================
// @ 0x01021370
void* FUN_01021370() {
    void* emp = FUN_01021300();
    if (!emp) return 0;
    void* home = E(FUN_01021300())->FUN_00c31730();
    if (home) return E(FUN_01021300())->FUN_00c31730();
    void* ap = FUN_01021260();
    return *(void**)((char*)ap + 0x13c);
}

// ===========================================================================
// 0x010213b0
// ===========================================================================
// @ 0x010213b0
void FUN_010213b0(int param) {
    if (param != 2) return;
    int* s = (int*)DAT_016dda8c;
    int* one = (int*)s[2];
    void* ufo = FUN_00ffbe50();
    if (one && ufo) {
        void* r = ((void*(__thiscall*)(void*))VTP(one)[0 / 4])(one);
        (void)r;
    }
}

// ===========================================================================
// 0x01021420  (approximate heap sort)
// ===========================================================================
// @ 0x01021420
void FUN_01021420(int* begin, int* end, int (*cmp)(int, int)) {
    if (begin == end) return;
    for (int* it = begin + 1; it != end; ++it) {
        int* v = (int*)*it;
        AddRef2(v);
        int* p = it;
        while (p != begin && cmp((int)(intptr_t)v, p[-1]) != 0) {
            RefAssign(*(int**)p, *(int**)&p[-1]);
            --p;
        }
        RefAssign(*(int**)p, v);
        Release(v);
    }
}

// ===========================================================================
// 0x01021500  (approximate heap sort variant)
// ===========================================================================
// the object's reference counting lives in vtable slots 0xbc/0xc0
struct Obj_1021500 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_1021500 {
    Obj_1021500* mpObject;
    Ref_1021500(const Ref_1021500& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_1021500() { if (mpObject) mpObject->Release(); }
    Ref_1021500& operator=(const Ref_1021500& x) { return operator=(x.mpObject); }
    Ref_1021500& operator=(Obj_1021500* pObject) {
        if (pObject != mpObject) {
            Obj_1021500* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_1021500*() const { return mpObject; }
};
typedef int (*Cmp_1021500)(Obj_1021500* a, Obj_1021500* b);
// @ 0x01021500
void FUN_01021500(Ref_1021500* first, Ref_1021500* last, Cmp_1021500 compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (Ref_1021500* current = first; current != last; ++current) {
        Ref_1021500* end = current;
        Ref_1021500* prev = current;
        const Ref_1021500 temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// ===========================================================================
// 0x010215e0  (sift-up, approximate)
// ===========================================================================
void FUN_010215e0(int* a, int idx, int count, int v, int (*cmp)(int, int)); // 0x010215e0, the old view for the caller
// heap elements are intrusive pointers (AddRef/Release at vtable +0xbc/+0xc0) that convert to the
// compare function's argument type, so the elements convert at the call
struct HeapObj_010215e0 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual int AddRef(); virtual int Release(); };
struct HeapRef_010215e0 {
    HeapObj_010215e0* mpObject;
    HeapRef_010215e0(const HeapRef_010215e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_010215e0() { if (mpObject) mpObject->Release(); }
    operator int() const { return (int)mpObject; }
    HeapRef_010215e0& operator=(const HeapRef_010215e0& x) { return operator=(x.mpObject); }
    HeapRef_010215e0& operator=(HeapObj_010215e0* pObject) {
        if (pObject != mpObject) {
            HeapObj_010215e0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
typedef int (*HeapCmp_010215e0)(int, int);
// @ 0x010215e0
void FUN_010215e0(HeapRef_010215e0* first, int topPosition, int position, HeapRef_010215e0 value, HeapCmp_010215e0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// ===========================================================================
// 0x010216a0  (swap, approximate)
// ===========================================================================
// @ 0x010216a0
void FUN_010216a0(int** a, int** b) {
    int* va = *a;
    AddRef2(va);
    int* pa = *a;
    if (*b != pa) {
        if (*b) AddRef2(*b);
        *a = *b;
        Release(pa);
    }
    int* pb = *b;
    if (va != pb) {
        if (va) AddRef2(va);
        *b = va;
        Release(pb);
    }
    Release(va);
}

// ===========================================================================
// 0x01021740  (approximate)
// ===========================================================================
#include <math.h>
struct Vec3_01021740 { float x, y, z; };
struct Mat3_01021740 {
    float m[9];
    Mat3_01021740& __thiscall Assign(const Mat3_01021740& other);          // 0x0041cb40
};
struct Quat_01021740 { float x, y, z, w; };
struct TransformData_01021740 {                                            // 0x38 bytes
    unsigned short flags;
    unsigned short count;
    Vec3_01021740 pos;
    float scale;
    Mat3_01021740 rot;
    void __thiscall Invert();                                              // 0x0040efa0
};
struct Transform_01021740 : TransformData_01021740 {
    Transform_01021740();                                                  // 0x00409930
};
Mat3_01021740& __cdecl Matrix3FromQuaternion_01021740(Mat3_01021740& out, const Quat_01021740& q);  // 0x0059c190
void __cdecl QuaternionFromDirections_01021740(Quat_01021740* out, const Vec3_01021740* a, const Vec3_01021740* b); // 0x00698180
extern Vec3_01021740 g_15b7080;                                            // 0x015b7080
struct TerrainSink_01021740 {
    void __thiscall SetFromQuaternion(const Vec3_01021740* pos, const Quat_01021740* q);   // 0x00fbad70 (ret 8)
};
void* __cdecl FUN_0067de00_01021740();                                     // 0x0067de00
void* __cdecl FUN_00b3d350_01021740();                                     // 0x00b3d350
void* __cdecl FUN_0067dd80_01021740();                                     // 0x0067dd80
typedef void* (__thiscall *VCall0_01021740)(void*);
typedef void* (__thiscall *VCall1_01021740)(void*, void*);

// @ 0x01021740
void FUN_01021740(int* param) {
    int* s = (int*)DAT_016dda8c;
    if (param != (int*)s[1] || s[4] != 0)
        return;
    TransformData_01021740 t1;
    // inline construction: default position, unit scale, identity rotation
    t1.pos.x = DAT_016dda90;
    t1.pos.y = DAT_016dda94;
    t1.pos.z = DAT_016dda98;
    t1.flags = 0;
    t1.count = 0;
    t1.scale = 1.0f;
    t1.rot.Assign(*(const Mat3_01021740*)&DAT_016ddb10);
    void** vt = *(void***)param;
    t1.pos = *(Vec3_01021740*)((VCall0_01021740)vt[0x2c / 4])(param);
    t1.flags |= 4;
    t1.count++;
    Quat_01021740* q0 = (Quat_01021740*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param);
    {
        Mat3_01021740 tmp1;
        t1.rot = Matrix3FromQuaternion_01021740(tmp1, *q0);
    }
    t1.flags |= 2;
    t1.count++;
    void* mgr = FUN_0067de00_01021740();
    ((VCall1_01021740)(*(void***)mgr)[0xdc / 4])(mgr, &t1);
    t1.Invert();
    float px = t1.pos.x, py = t1.pos.y, pz = t1.pos.z;
    float len = 1.0f / (float)sqrtf(px * px + py * py + pz * pz + DAT_013ec4b8);
    Vec3_01021740 n;
    n.x = px * len;
    n.y = py * len;
    n.z = pz * len;
    void* pm = FUN_00b3d350_01021740();
    void* ter = *(void**)((char*)pm + 0x24);
    if (!ter)
        return;
    ((TerrainSink_01021740*)((VCall0_01021740)(*(void***)ter)[0x10 / 4])(ter))->SetFromQuaternion(
        (const Vec3_01021740*)((VCall0_01021740)(*(void***)param)[0x2c / 4])(param),
        (const Quat_01021740*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param));
    Transform_01021740 t2;
    Quat_01021740 q;
    QuaternionFromDirections_01021740(&q, &g_15b7080, &n);
    {
        Mat3_01021740 tmp2;
        t2.rot = Matrix3FromQuaternion_01021740(tmp2, q);
    }
    t2.flags |= 2;
    t2.count++;
    void* mm = FUN_0067dd80_01021740();
    if (!mm)
        return;
    void* w = ((VCall0_01021740)(*(void***)mm)[0x20 / 4])(mm);
    if (!w)
        return;
    void* x = ((void*(__thiscall*)(void*, int))(*(void***)w)[0x144 / 4])(w, 0);
    if (!x)
        return;
    ((VCall1_01021740)(*(void***)x)[0x28 / 4])(x, &t2);
}

// ===========================================================================
// 0x01021960
// ===========================================================================
// @ 0x01021960
void FUN_01021960(int param) {
    int* s = (int*)DAT_016dda8c;
    if (s[4] == param) return;
    s[4] = param;
    if (param != 2) return;
    int* one = (int*)s[2];
    void* ufo = FUN_00ffbe50();
    if (one && ufo) {
        int* r = (int*)E(one)->FUN_00c8b360();
        (void)r;
    }
}

// ===========================================================================
// 0x010219b0
// ===========================================================================
struct BioElemSort_010219b0 {
    int __thiscall SortBanners();                                          // 0x00b8de30
};
struct StarManager_010219b0 {
    void __thiscall FindStar(int id, void** out);                          // 0x00bb3750
    void __thiscall GetOrActivatePlanet(void* record, void** out);         // 0x00bb59b0
};
StarManager_010219b0* __cdecl SP_StarManager_010219b0();                   // 0x00b3d2a0
// @ 0x010219b0
void FUN_010219b0(int param_1, BioElemSort_010219b0* param_2) {
    if (param_2) {
        if (param_2->SortBanners() != param_1)
            param_2 = 0;
    }
    StarHandle star;
    SP_StarManager_010219b0()->FindStar(param_1, &star.mpObject);
    if (ActiveStarSlot()->mpObject != star.mpObject)
        *ActiveStarSlot() = star.mpObject;
    PlanetHandle planet;
    if (param_2)
        SP_StarManager_010219b0()->GetOrActivatePlanet(param_2, &planet.mpObject);
    if (ActivePlanetSlot()->mpObject != planet.mpObject)
        *ActivePlanetSlot() = planet.mpObject;
}

// ===========================================================================
// 0x01021ab0 SP::cSPBackgroundSimManager::RemovePlayerColony  (approximate)
// ===========================================================================
// @ 0x01021ab0
void BgSimMgr::RemovePlayerColony(void* record) {
    int* local = 0;
    E(FUN_00b3d2a0(record))->FUN_00bb59b0(&local);
    int** it = mBegin;
    int** end = mEnd;
    while (it != end && *it != local) ++it;
    if (it == end) { Release(local); return; }
    int* v = *it;
    int* last = end[-1];
    if (last != v) { RefAssign(*it, last); }
    mEnd = mEnd - 1;
    Release(*mEnd);
    E(FUN_00675250())->AutoTest(0xfd534550, 1);
    Release(local);
}

// ===========================================================================
// 0x01021b70
// ===========================================================================
// @ 0x01021b70
int FUN_01021b70(int* p1, int** p2) {
    int* v = *p2;
    if (v) {
        *p2 = 0;
        void* q = (void*)((char*)v + 8);
        ((void(__thiscall*)(void*))VTP(q)[0xc / 4])(q);
    }
    ((int(__thiscall*)(void*, u32, void*, int))VTP(p1)[0x28 / 4])(p1, 0x301b5d9f, p2, 0);
    return 1;
}

// ===========================================================================
// 0x01021bb0  (sift-down, approximate)
// ===========================================================================
// A counted object of the heap below: AddRef in slot 47, Release in slot 48.
struct HeapObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void AddRef();   // +0xbc
    virtual void Release();  // +0xc0
};
struct HeapRef {
    HeapObject* mpObject;
    HeapRef(const HeapRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef() { if (mpObject) mpObject->Release(); }
    HeapRef& operator=(const HeapRef& o)
    {
        HeapObject* pNew = o.mpObject;
        HeapObject* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
typedef int (*HeapCompare)(int, int);
void PromoteHeap(HeapRef* a, int top, int position, HeapRef value, HeapCompare compare);  // 0x010215e0

// @ 0x01021bb0  eastl::adjust_heap
void FUN_01021bb0(HeapRef* a, int top, int count, int start, HeapRef value, HeapCompare compare)
{
    int child = start * 2 + 2;
    while (child < count) {
        if (compare((int)a[child].mpObject, (int)a[child - 1].mpObject))
            --child;
        HeapObject* pNew = a[child].mpObject;
        HeapObject* pOld = a[start].mpObject;
        if (pNew != pOld) {
            void** vtable = 0;
            if (pNew) {
                vtable = *(void***)pNew;
                ((void (__thiscall*)(void*))vtable[0xbc / 4])(pNew);
            }
            a[start].mpObject = pNew;
            if (pOld) pOld->Release();
        }
        start = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        HeapObject* pNew = a[child - 1].mpObject;
        HeapObject* pOld = a[start].mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            a[start].mpObject = pNew;
            if (pOld) pOld->Release();
        }
        start = child - 1;
    }
    PromoteHeap(a, top, start, value, compare);
}

// ===========================================================================
// 0x01021ca0  (approximate)
// ===========================================================================
// @ 0x01021ca0  eastl::pop_heap
void FUN_01021ca0(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    HeapRef bottom(last[-1]);
    last[-1] = first[0];
    FUN_01021bb0(first, 0, (int)(last - first) - 1, 0, bottom, compare);
}

// ===========================================================================
// 0x01021d40
// ===========================================================================
// @ 0x01021d40
void FUN_01021d40() {
    void* p = FUN_00f473a0(0x34, "Simulator", 0, 0, 0, 0);
    float one = DAT_01485720;
    DAT_016dda8c = p;
    if (p) {
        *(u32*)((char*)p + 4) = 0;
        *(u32*)((char*)p + 8) = 0;
        *(u32*)((char*)p + 0xc) = 0;
        *(u32*)((char*)p + 0x10) = 0xffffffff;
        *(u32*)((char*)p + 0x18) = 0xffffffff;
        *(u32*)((char*)p + 0x1c) = 0;
        *(u32*)((char*)p + 0x20) = 0;
        *(u32*)((char*)p + 0x24) = 0;
        *(u32*)((char*)p + 0x28) = 0;
        *(float*)((char*)p + 0x14) = one;
    } else {
        *(float*)0x14 = one;
    }
}

// ===========================================================================
// 0x01021da0  (deleting destructor)
// ===========================================================================
// @ 0x01021da0
BgSimMgr* BgSimMgr::DeletingDtor(u8 flags) {
    char* s = (char*)this;
    E(s + 0x20)->FUN_00ad92d0();
    int* p1 = *(int**)(s + 0x1c);
    if (p1) ((void(__thiscall*)(void*))VTP(p1)[1])(p1);
    int v = *(int*)(s + 0xc);
    if (v) {
        void* q = (void*)(v + 8);
        ((void(__thiscall*)(void*))VTP(q)[0xc / 4])(q);
    }
    int* p2 = *(int**)(s + 8);
    if (p2) ((void(__thiscall*)(void*))VTP(p2)[1])(p2);
    int* p3 = *(int**)(s + 4);
    if (p3) ((void(__thiscall*)(void*))VTP(p3)[0xc0 / 4])(p3);
    if (flags & 1) FUN_00f47380(s);
    return this;
}

// ===========================================================================
// 0x01021e00  (heapify, approximate)
// ===========================================================================
// @ 0x01021e00  eastl::make_heap
void FUN_01021e00(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    const int count = (int)(last - first);
    if (count < 2)
        return;
    int parent = ((count - 2) >> 1) + 1;
    do {
        --parent;
        FUN_01021bb0(first, parent, count, parent, first[parent], compare);
    } while (parent != 0);
}
