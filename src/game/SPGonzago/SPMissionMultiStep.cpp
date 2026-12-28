// src/game/SPGonzago/SPMissionMultiStep.cpp -- migrated from slice(s) s00c5a580, s00c59540 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionMultiStep.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cSPMission.h"
#include "SP/EastlStandIns.h"
#include "SP/NoOp.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#pragma warning(disable: 4100)
#include <intrin.h>
#include <new>
#include <string.h>
struct MissionWideString;
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
void operator delete[](void*);  // 0x00f47380
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void OnAccept();  // 0x00c47a10
    void SetState(unsigned int);  // 0x00c47cc0
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c46ab0();  // 0x00c46ab0
    void OnComplete();    // 0x00c46b80
}; }
using SP::cEmpire;

// ---- items of slice s00c59540 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef signed int     i32;
typedef float          f32;
static inline void** vtbl(const void* p) { return *(void***)p; }
struct CMissionOps {
    void* FUN_00c451e0();                      // 0xc451e0 GetOwnerEmpire
    u32   FUN_00c31b50(int a);                 // 0xc31b50 GetRandomAlly
    f32   FUN_00c45b80();                      // 0xc45b80 ReadMinRange
    f32   FUN_00c45bd0();                      // 0xc45bd0 ReadMaxRange
    u32   FUN_00c45c20();                      // 0xc45c20 ReadNumJumps
    void  FUN_00c58590(void* a, void* b);      // 0xc58590 vector::erase
    f32   FUN_00ffbfc0();                      // 0xffbfc0 GetMaxTravelDistance
    void* FUN_005c65e0(void* a, void* b);      // 0x5c65e0 GetCities
    void* FUN_00bb1080(void* a, void* b);      // 0xbb1080 GetStarRecords
    u32   FUN_00bb9af0(int a);                 // 0xbb9af0
    void  FUN_00bb4af0(void* a, u32 b);        // 0xbb4af0 ActivatePlanetRecordsForQuery
    void* FUN_00bb5ae0();                      // 0xbb5ae0
    i32   FUN_00b8d9b0();                      // 0xb8d9b0
    void  FUN_00c58360(void* a);               // 0xc58360
    void* FUN_00bb59b0(void* a);               // 0xbb59b0 GetOrActivatePlanet
    void* FUN_00c58600(void* a);               // 0xc58600
    void* FUN_01046fc0(int a);                 // 0x1046fc0
    u32   FUN_00c58030();                      // 0xc58030 GetMaxNumItems
    u32   FUN_00c57ff0();                      // 0xc57ff0 GetMinNumItems
    void  FUN_00c485e0();                      // 0xc485e0
    void  FUN_00c46b80() { ((SP::cSPMission_s00c4_6ab0*)this)->OnComplete(); }  // 0xc46b80
    void  FUN_00c485d0();                      // 0xc485d0
    u8    FUN_00c45d80(u32 a);                 // 0xc45d80
};
#define MOPS(p) ((CMissionOps*)(p))
// sub-mission virtual slots used by the multi-step mission (stand-in)
struct SubMissionV {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual i32 GetStateId();  // slot 24 (+0x60)
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33();
    virtual void Complete();  // slot 34 (+0x88)
    virtual void v35(); virtual void v36();
    virtual void Activate();  // slot 37 (+0x94)
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual u8 IsDone();  // slot 62 (+0xf8)
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void Step114();  // slot 69 (+0x114)
    virtual bool GetTagString(int nTag, MissionWideString* pOut);  // slot 70 (+0x118)
    virtual void v71(); virtual void v72();
    virtual void Step124();  // slot 73 (+0x124)
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86();
    virtual void Finish();  // slot 87 (+0x15c)
};
#define SUBV(p) ((SubMissionV*)(p))
struct cPropertySlots;
struct cMissionPlanet {
    u8    pad0[0x13c];
    u32   mpModel;        // +0x13c
};
struct cMissionMultiStep {
    u8    pad0[0x9c];
    cMissionPlanet* mpActivePlanet;   // +0x09c
    u8    padA0[0xe0];
    cPropertySlots* mpPropertyList;   // +0x180
    u8    pad184[0x6c];
    void* mSubBegin;      // +0x1f0
    void* mSubEnd;        // +0x1f4
    u8    pad1f8[0xc];
    i32   mCurrSub;       // +0x204
    u32*  mParam;         // +0x208
    u8    pad20c[0x10];
    u8*   mRec;           // +0x21c

    i32   SubCount() { return (i32)(((u8*)mSubEnd - (u8*)mSubBegin) >> 2); }
    void* SubAt(i32 i) { return ((void**)mSubBegin)[i]; }
    void* GetCurrSubMission();
    bool  Init();         // 0x00c5a990
    void  FUN_00c59dc0();
    void  FUN_00c59e20();
    void  CompleteCurrentStep();
    void  FUN_00c59f60();
    void  FUN_00c59f90(u32 i, u32 v);
    u32   FUN_00c59fb0(u32 i);
    void  FUN_00c59fd0(u32 i, const void* p);
    i32   FUN_00c5a000();
    f32   FUN_00c5a050();
    void  Fulfill();
    u8    FUN_00c5a130();
    u8    FUN_00c5a520(u32 a);
    void  AcceptCurrentStep();
    bool  GetTagString(int nTag, MissionWideString* pOut);  // 0x00c59e70
    void  FUN_00c5a4e0(int arg);
    void  FUN_00c5a180(u32 idx, void* out);
    void  FUN_00c5a260(void* out);
    void  GetUIMediumDescription(u32 idx, void* out);
    void  FUN_00c5a390(void* out);
    void  GetUILongDescription(u32 idx, void* out);
    void  FUN_00c5a4c0(void* out);
    u8    FUN_00c59b50();
    u8    FUN_00c59540(void* a, void* b);
    u8    FUN_00c59980(void* a);
};
// ---- items of slice s00c59540 end

// ---- items of slice s00c5a580 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
void operator_delete__(void* pMemory);
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual Vec3* GetPosition();            // 0x1c
    virtual void v20();
    uint8_t mPad18[0x1c];
};
class cGameData : public cSpatialObject {
public:
    uint8_t mPad34[0x100];                  // 0x34 .. 0x134
};
class cMissionStep : public IRefCounted {
public:
    virtual void OnActivate();              // 0x114
    virtual void OnDeactivate();            // 0x17c
    virtual int GetStepState();             // 0x60
    uint8_t mPad14[0x20];
};
class cSPMission : public cGameData {
public:
    bool Init();                                        // 0x00c4ad50
    void Accept();
    uint32_t GetTargetPlanet();
    cEmpire* GetOwnerEmpire();

    uint8_t mPad134[0x0bc];                 // 0x134 .. 0x1f0
};
class cMissionMultiStep_s00c5_a580 : public cSPMission {
public:
    virtual void OnEnterStep();             // 0x16c
    virtual bool OnValidateSteps();         // 0x1a4
    virtual void OnResetSteps();            // 0x170
    virtual void OnCompleteStep();          // 0x114
    virtual void OnFailStep();              // 0x17c
    virtual void OnAccepted();              // 0x1a8

    cMissionStep** mpStepsBegin;            // 0x1f0
    cMissionStep** mpStepsEnd;              // 0x1f4
    cMissionStep** mpStepsCap;              // 0x1f8
    uint8_t mPad1fc[0x08];                  // 0x1fc
    int mCurrentStepIndex;                  // 0x204
    IRefCounted** mpRewardBegin;            // 0x208
    IRefCounted** mpRewardEnd;              // 0x20c
    uint8_t mPad210[0x0c];                  // 0x210
    uint8_t* mpScheduleBegin;               // 0x21c
    uint8_t* mpScheduleEnd;                 // 0x220
    uint8_t mPad224[0x0c];                  // 0x224
    int mTargetId;                          // 0x230

    cMissionMultiStep_s00c5_a580();
    void UpdateActiveStep();                // 0x00c5a580
    bool GetStepKey(void* pKey);           // 0x00c5a610
    void OnAccept();                        // 0x00c5a790
    void DestroyStepLists();                // 0x00c5a7d0
    void Shutdown();                        // 0x00c5ab80
    void GetUILongDescriptionSoFar(void* pString);   // 0x00c5ac60
    bool Write(void* pData);                // 0x00c5ae30
    bool Read(void* pData);                 // 0x00c5aea0
    void UpdateFromTerrainSphereA();        // 0x00c5b020
    void UpdateFromTerrainSphereB();        // 0x00c5b0b0
};
class cSPMissionManager {
public:
    cSPMission* CreateMissionFromID(uint32_t id, uint32_t owner, cEmpire* pEmpire, void* pParent);
};
cSPMissionManager* GetMissionManager();
void GetPropertyAsKeyArray(void* pDefinition, int key, void* pOut);
void* GetMissionManagerForMission(uint32_t id);
void MissionManagerRelease(void* pMission);
void AppendMissionString(void* pString, const wchar_t* pFormat, ...);
void CreateMissionSteps(void* pOwner);
void AddStepToSchedule(uint32_t id);
void ResizeMissionList(void* pList, int nCount);
void MissionVectorErase(void* pBegin, void* pEnd);
void ReleaseStepListContents();
void ShutdownMissionStepState();
extern u32 g_vtbl_0146f400;      // 0x0146f400  cMissionMultiStep vtable (+0x00)
extern u32 g_vtbl_0146f3f0;      // 0x0146f3f0  cMissionMultiStep interface vtable (+0x04)
extern u32 g_vtbl_0146f3e0;      // 0x0146f3e0  cMissionMultiStep interface vtable (+0x34)
struct VectorDtorStub { };   // 0x00ae6970  vector<T*>::~vector
struct cMissionMultiStep_dtor {
    u32   mVtbl00;              // +0x00
    u32   mVtbl04;              // +0x04
    u8    pad08[0x2c];          // +0x08
    u32   mVtbl34;              // +0x34
    u8    pad38[0x1b8];         // +0x38
    void** mpStepsBegin;        // +0x1f0
    void** mpStepsEnd;          // +0x1f4
    void** mpStepsCap;          // +0x1f8
    u8    pad1fc[0x0c];         // +0x1fc
    void* mpRewardPtr;          // +0x208
    u8    pad20c[0x10];         // +0x20c
    void* mpSchedulePtr;        // +0x21c
    void Destroy();
};
// ---- items of slice s00c5a580 end

// @ 0x00c59d90
void* cMissionMultiStep::GetCurrSubMission()
{
    i32 idx = mCurrSub;
    u8* e = (u8*)mSubEnd;
    i32 n = (i32)(e - (u8*)mSubBegin) >> 2;
    if (idx >= 0 && idx < n) {
        _ReadWriteBarrier();
        return ((void**)mSubBegin)[idx];
    }
    return 0;
}

// @ 0x00c59dc0
void cMissionMultiStep::FUN_00c59dc0()
{
    i32 n = SubCount();
    for (i32 i = 0; i < n; i++) {
        void* m = SubAt(i);
        if (SUBV(m)->GetStateId() != 9) {
            MOPS(m)->FUN_00c485e0();
            SUBV(m)->Activate();
        }
    }
    MOPS(this)->FUN_00c46b80();
}

// @ 0x00c59e20
void cMissionMultiStep::FUN_00c59e20()
{
    MOPS(GetCurrSubMission())->FUN_00c485d0();
    ((SP::cSPMission_s00c4_6ab0*)MOPS(this))->FUN_00c46ab0();
}

// @ 0x00c59e70
bool cMissionMultiStep::GetTagString(int nTag, MissionWideString* pOut)
{
    return SUBV(GetCurrSubMission())->GetTagString(nTag, pOut);
}

// @ 0x00c59eb0
void cMissionMultiStep::AcceptCurrentStep()
{
    void* m = GetCurrSubMission();
    ((SP::cSPMission*)MOPS(m))->Accept();
    (*(void(__thiscall**)(void*))((char*)vtbl(this) + 0x1a8))(this);
}

// @ 0x00c59f00
void cMissionMultiStep::CompleteCurrentStep()
{
    MOPS(GetCurrSubMission())->FUN_00c485e0();
    if (mCurrSub == SubCount() - 1) {
        MOPS(this)->FUN_00c485e0();
    }
    (*(void(__thiscall**)(void*))((char*)vtbl(this) + 0x1ac))(this);
}

// @ 0x00c59f60
void cMissionMultiStep::FUN_00c59f60()
{
    if (mCurrSub < SubCount() - 1) {
        mCurrSub = mCurrSub + 1;
    }
}

// @ 0x00c59f90
void cMissionMultiStep::FUN_00c59f90(u32 i, u32 v)
{
    if (i < 2) {
        mParam[i] = v;
    }
}

// @ 0x00c59fb0
u32 cMissionMultiStep::FUN_00c59fb0(u32 i)
{
    if (i < 2) {
        return mParam[i];
    }
    return 0;
}

// @ 0x00c59fd0
void cMissionMultiStep::FUN_00c59fd0(u32 i, const void* p)
{
    if (i < 2) {
        u32* d = (u32*)(mRec + i * 0xc);
        const u32* s = (const u32*)p;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }
}

// @ 0x00c5a000
i32 cMissionMultiStep::FUN_00c5a000()
{
    i32 n = SubCount();
    i32 sum = 0;
    for (i32 i = 0; i < n; i++) {
        void* m = SubAt(i);
        sum = sum + (*(i32(__thiscall**)(void*))((char*)(*(void***)m) + 0xec))(m);
    }
    return sum;
}

// @ 0x00c5a050
f32 cMissionMultiStep::FUN_00c5a050()
{
    i32 n = SubCount();
    f32 sum = 0.0f;
    for (i32 i = 0; i < n; i++) {
        void* m = SubAt(i);
        sum = sum + (*(f32(__thiscall**)(void*))((char*)(*(void***)m) + 0xf0))(m);
    }
    return sum;
}

// @ 0x00c5a0b0
void cMissionMultiStep::Fulfill()
{
    NoOp();
    i32 n = SubCount();
    for (i32 i = mCurrSub; i < n; i++) {
        void* m = SubAt(i);
        if (i < n - 1) {
            MOPS(m)->FUN_00c485e0();
        } else {
            if (SUBV(m)->GetStateId() == 0) {
                SUBV(m)->Complete();
                ((cSPMission_s00c4_7a10*)MOPS(m))->SetState(3);
            }
            SUBV(m)->Finish();
        }
    }
    mCurrSub = n - 1;
}

// @ 0x00c5a130
u8 cMissionMultiStep::FUN_00c5a130()
{
    i32 n = SubCount();
    u8 complete = 1;
    for (i32 i = 0; i < n; i++) {
        void* m = SubAt(i);
        u8 ok = (*(u8(__thiscall**)(void*))((char*)(*(void***)m) + 0xf8))(m);
        if (!ok) {
            complete = 0;
            break;
        }
    }
    return complete;
}

// @ 0x00c5a180
void cMissionMultiStep::FUN_00c5a180(u32 idx, void* out)
{
    u32 tbl[10];
    tbl[0] = 0x6d227611; tbl[1] = 0x6d227612; tbl[2] = 0x6d227613;
    tbl[3] = 0x6d227614; tbl[4] = 0x6d227615;
    tbl[5] = 0x1e7c3f9e; tbl[6] = 0x1e7c3f9d; tbl[7] = 0x1e7c3f9c;
    tbl[8] = 0x1e7c3f9b; tbl[9] = 0x1e7c3f9a;
    if (idx < 5) {
        void* m = ((void**)mSubBegin)[idx];
        if (m != 0) {
            i32 s = SUBV(m)->GetStateId();
            if (s >= 2) {
                if (s > 3) {
                    if (s == 9) {
                        ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                    }
                } else {
                    if (!SUBV(m)->IsDone()) {
                        ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                    } else {
                        ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx + 5], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                    }
                }
            }
        }
    }
}

// @ 0x00c5a260
void cMissionMultiStep::FUN_00c5a260(void* out)
{
    FUN_00c5a180((u32)mCurrSub, out);
}

// @ 0x00c5a280
void cMissionMultiStep::GetUIMediumDescription(u32 idx, void* out)
{
    u32 tbl[15];
    tbl[5] = 0x7e677e9e; tbl[6] = 0x7e677e9d; tbl[7] = 0x7e677e9c;
    tbl[8] = 0x7e677e9b; tbl[9] = 0x7e677e9a;
    tbl[10] = 0x6119e327; tbl[0xb] = 0x6119e324; tbl[0xc] = 0x6119e325;
    tbl[0xd] = 0x6119e322; tbl[0xe] = 0x6119e323;
    tbl[0] = 0x90cd70d9; tbl[1] = 0x90cd70da; tbl[2] = 0x90cd70db;
    tbl[3] = 0x90cd70dc; tbl[4] = 0x90cd70dd;
    if (idx < 5) {
        void* m = ((void**)mSubBegin)[idx];
        if (m != 0) {
            i32 s = SUBV(m)->GetStateId();
            if (s != 3) {
                if (s != 9) {
                    return;
                }
                ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                return;
            }
            if (!SUBV(m)->IsDone()) {
                ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx + 5], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                return;
            }
            ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx + 10], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
        }
    }
}

// @ 0x00c5a390
void cMissionMultiStep::FUN_00c5a390(void* out)
{
    GetUIMediumDescription((u32)mCurrSub, out);
}

// @ 0x00c5a3b0
void cMissionMultiStep::GetUILongDescription(u32 idx, void* out)
{
    u32 tbl[15];
    tbl[5] = 0x9fc279b7; tbl[6] = 0x9fc279b4; tbl[7] = 0x9fc279b5;
    tbl[8] = 0x9fc279b2; tbl[9] = 0x9fc279b3;
    tbl[10] = 0x80ab3e2c; tbl[0xb] = 0x80ab3e2f; tbl[0xc] = 0x80ab3e2e;
    tbl[0xd] = 0x80ab3e29; tbl[0xe] = 0x80ab3e28;
    tbl[0] = 0x2da98672; tbl[1] = 0x2da98671; tbl[2] = 0x2da98670;
    tbl[3] = 0x2da98677; tbl[4] = 0x2da98676;
    if (idx < 5) {
        void* m = ((void**)mSubBegin)[idx];
        if (m != 0) {
            i32 s = SUBV(m)->GetStateId();
            if (s != 3) {
                if (s != 9) {
                    return;
                }
                ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                return;
            }
            if (!SUBV(m)->IsDone()) {
                ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx + 5], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
                return;
            }
            ((SP::cSPMission*)MOPS(m))->SP::cSPMission::GetText(tbl[idx + 10], (eastl::basic_string<wchar_t, eastl::allocator>*)(out));
        }
    }
}

// @ 0x00c5a4c0
void cMissionMultiStep::FUN_00c5a4c0(void* out)
{
    GetUILongDescription((u32)mCurrSub, out);
}

// @ 0x00c5a4e0
void cMissionMultiStep::FUN_00c5a4e0(int arg)
{
    void* m = GetCurrSubMission();
    if (m != 0)
        (*(void(__thiscall**)(void*, int))((char*)vtbl(m) + 0x124))(m, arg);
}

// @ 0x00c5a520
u8 cMissionMultiStep::FUN_00c5a520(u32 a)
{
    u8 r = MOPS(this)->FUN_00c45d80(a);
    if (r) {
        return 1;
    }
    for (i32 i = 0; i <= mCurrSub; i++) {
        void* m = ((void**)mSubBegin)[i];
        if (m != 0) {
            u8 ok = (*(u8(__thiscall**)(void*, u32))((char*)(*(void***)m) + 0xf4))(m, a);
            if (ok) {
                return 1;
            }
        }
    }
    return 0;
}

// @ 0x00c5a580
void cMissionMultiStep_s00c5_a580::UpdateActiveStep()
{
    if (((SP::cSPMission*)this)->IsActive()) {
        void* pStep = ((cMissionMultiStep*)this)->GetCurrSubMission();
        if (pStep != 0)
            (*(void(__thiscall**)(void*))((char*)vtbl(pStep) + 0x114))(pStep);
    }
}

struct SubMissionV_00c5a610 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual bool GetStepKey(void* pKey); // slot 95 (+0x17c), 0x00c4bda0 in cSPMission
};

// @ 0x00c5a610
bool cMissionMultiStep_s00c5_a580::GetStepKey(void* pKey)
{
    SubMissionV_00c5a610* pStep = (SubMissionV_00c5a610*)((cMissionMultiStep*)this)->GetCurrSubMission();
    return pStep->GetStepKey(pKey);
}

// @ 0x00c5a790
void cMissionMultiStep_s00c5_a580::OnAccept()
{
    ((cSPMission_s00c4_7a10*)MOPS(this))->OnAccept();
    cMissionMultiStep* self = (cMissionMultiStep*)this;
    void* pFirst = 0;
    self->mCurrSub = 0;
    _ReadWriteBarrier();
    if (self->SubCount() > 0) {
        _ReadWriteBarrier();
        pFirst = self->SubAt(0);
    }
    ((SP::cSPMission*)MOPS(pFirst))->Accept();
    (*(void(__thiscall**)(void*))((char*)vtbl(this) + 0x1a8))(this);
}

// @ 0x00c5a7d0
void cMissionMultiStep_dtor::Destroy()
{
    mVtbl00 = (u32)&g_vtbl_0146f400;
    mVtbl04 = (u32)&g_vtbl_0146f3f0;
    mVtbl34 = (u32)&g_vtbl_0146f3e0;
    _ReadWriteBarrier();
    if (mpSchedulePtr != 0 && *(i32*)((u8*)mpSchedulePtr - 4) != 0) {
        operator delete[](mpSchedulePtr);
    }
    if (mpRewardPtr != 0 && *(i32*)((u8*)mpRewardPtr - 4) != 0) {
        operator delete[](mpRewardPtr);
    }
    ((C_00ae6970*)((u8*)this + 0x1f0))->Run();
    ((SP::cSPMission*)this)->SP::cSPMission::~cSPMission();  // 0x00c47680
}

// The virtual functions Init calls, by their slot in the mission's vtable.
template <int N> struct MissionSlots : MissionSlots<N - 1> { virtual void Slot(MissionSlots<N>*) {} };
template <> struct MissionSlots<0> {};
struct cMissionShutdownSlots : MissionSlots<17> { virtual void Shutdown() = 0; };                    // +0x044
template <int N> struct MissionSlots2 : MissionSlots2<N - 1> { virtual void Slot(MissionSlots2<N>*) {} };
template <> struct MissionSlots2<0> : cMissionShutdownSlots {};
struct cMissionInitSlots : MissionSlots2<73> {
    virtual void DataImportOnInit() = 0;                                                             // +0x16c
    virtual void DataExportOnInit() = 0;                                                             // +0x170
};
template <int N> struct MissionSlots3 : MissionSlots3<N - 1> { virtual void Slot(MissionSlots3<N>*) {} };
template <> struct MissionSlots3<0> : cMissionInitSlots {};
struct cMultiStepSlots : MissionSlots3<12> { virtual bool ValidateSteps() = 0; };                    // +0x1a4

// A property holding resource keys: an array of them, or a single one stored in place.
struct cKeyProperty {
    struct Key { uint32_t mInstanceID; uint32_t mTypeID; uint32_t mGroupID; };
    const Key* mpValues;                  // +0x00
    uint32_t mPad04;                      // +0x04
    int      mCount;                      // +0x08
    uint32_t mPad0c;                      // +0x0c
    uint16_t mFlags;                      // +0x10
    uint16_t mType;                       // +0x12
    bool IsArray() const { return (mFlags & 0x30) != 0; }
    int GetCount() const
    {
        if (IsArray())
            return mCount;
        if (mType != 0)
            return 1;
        return 0;
    }
    const Key* GetKeys() const { return IsArray() ? mpValues : (mType != 0 ? (const Key*)this : 0); }
};
struct cPropertySlots : MissionSlots<10> { virtual const cKeyProperty& GetProperty(uint32_t nId) = 0; };   // +0x28

struct S96600 { __declspec(noalias) void fn(unsigned int*, unsigned int*); };                 // 0x00b96600, SPGonzago/_at_00b90000.cpp
struct cMissionIDVector {
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCapacity;                 // +0x08
    uint32_t  mAllocator[2];              // +0x0c
    cMissionIDVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cMissionIDVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* pSlot = mpEnd++;
            if (pSlot)
                *pSlot = value;
        } else {
            ((S96600*)this)->fn(mpEnd, (unsigned int*)&value);
        }
    }
};

class C_00fec590_s01012910 {  // SP::cSPMissionManager, SPGonzago/SPMissionManager.cpp
public:
    ::cSPMission* CreateMissionFromID(uint32_t nMissionID, uint32_t nPlanetModel, uint32_t nOwnerEmpire, uint32_t nParent);   // 0x00fec590
};
namespace SP { void* GetMissionManager(); }                                // 0x00feb9f0

struct SubMission { virtual int AddRef() = 0; virtual int Release() = 0; };
typedef EA::AutoRefCount<SubMission> cSubMissionRef;
struct cSubMissionVector {
    cSubMissionRef* mpBegin;              // +0x00
    cSubMissionRef* mpEnd;                // +0x04
    cSubMissionRef* mpCapacity;           // +0x08
    void push_back(const cSubMissionRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cSubMissionRef(value);
        else
            FUN_00aea5d0(mpEnd, value);
    }
    void FUN_00aea5d0(cSubMissionRef* pos, const cSubMissionRef& value);   // 0x00aea5d0 DoInsertValue
};
extern "C" cSubMissionRef* FUN_00ac97a0(cSubMissionRef* first, cSubMissionRef* last, cSubMissionRef* resultEnd) throw(...);  // 0x00ac97a0 copy_backward

// The body, as in EASTL: with it in sight the compiler knows that the value's address does not escape.
__declspec(noinline) void cSubMissionVector::FUN_00aea5d0(cSubMissionRef* pos, const cSubMissionRef& value)
{
    if (mpEnd != mpCapacity) {
        const cSubMissionRef* pValue = &value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) cSubMissionRef(*(mpEnd - 1));
        FUN_00ac97a0(pos, mpEnd - 1, mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        cSubMissionRef* const pNewData = nNewSize ? (cSubMissionRef*)operator new[](nNewSize * sizeof(cSubMissionRef), "Simulator", 0, 0, 0, 0xd1) : 0;
        cSubMissionRef* pNewEnd = (cSubMissionRef*)memcpy(pNewData, mpBegin, (char*)pos - (char*)mpBegin) + (pos - mpBegin);
        ::new (pNewEnd) cSubMissionRef(value);
        ++pNewEnd;
        pNewEnd = (cSubMissionRef*)memcpy(pNewEnd, pos, (char*)mpEnd - (char*)pos) + (mpEnd - pos);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00c5a990
bool cMissionMultiStep::Init()
{
    if (!((SP::cSPMission*)this)->SP::cSPMission::Init())
        return false;
    ((cMultiStepSlots*)this)->DataImportOnInit();
    if (!((cMultiStepSlots*)this)->ValidateSteps())
        return false;
    ((cMultiStepSlots*)this)->DataExportOnInit();

    cMissionIDVector ids;
    const cKeyProperty& property = mpPropertyList->GetProperty(0x6d03cf70);
    int keyCount = property.GetCount();
    if (keyCount > 0) {
        const cKeyProperty::Key* pKeys = property.GetKeys();
        for (int i = 0; i < keyCount; ++i)
        {
            int nId = pKeys[i].mInstanceID;
            ids.push_back(nId);
        }
    }

    C_00fec590_s01012910* pManager = (C_00fec590_s01012910*)SP::GetMissionManager();
    int count = ids.size();
    for (int i = 0; i < count; ++i) {
        uint32_t nId = ids[i];
        uint32_t nModel = mpActivePlanet->mpModel;
        SubMission* pMission = (SubMission*)pManager->CreateMissionFromID(nId, nModel, (uint32_t)((SP::cSPMission*)this)->GetOwnerEmpire(), (uint32_t)this);
        if (!pMission) {
            ((cMultiStepSlots*)this)->Shutdown();
            return false;
        }
        cSubMissionRef missionRef(pMission);
        ((cSubMissionVector*)&mSubBegin)->push_back(missionRef);
    }
    ((SP::cSPMission*)this)->PickRewards();
    mCurrSub = 0;
    return true;
}

namespace EA { namespace Trace { class ILogReporter; } }
struct cSPMission_s00c4_98e0 { void FUN_00c49f90(); };                     // 0x00c49f90, the base mission's Shutdown
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430 { bool RemoveMission(cSPMission_s00fe_d430* mission); };   // 0x00fedca0
namespace MultiStepParts {
template <typename T>
__forceinline T* CopyDown(T* first, T* last, T* result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}
__forceinline uint32_t* CopyDown(uint32_t* first, uint32_t* last, uint32_t* result)
{
    return (uint32_t*)memcpy(result, first, (char*)last - (char*)first) + (last - first);
}
template <typename T>
struct Vector {
    T* mpBegin;                           // +0x00
    T* mpEnd;                             // +0x04
    T* mpCapacity;                        // +0x08
    uint32_t mAllocator[2];               // +0x0c
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyDown(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    static __forceinline void DestroyRange(T* first, T* last)
    {
        for (; first != last; ++first)
            first->~T();
    }
};
struct ScheduleEntry { uint32_t mWords[3]; };
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> StepVector;
struct Fields {
    uint8_t mUnknown000[0x1f0];
    Vector<cSPMission_s00fe_d430*> mSteps;        // +0x1f0 (counted references)
    int mCurrentStep;                             // +0x204
    Vector<uint32_t> mRewards;                    // +0x208
    Vector<ScheduleEntry> mSchedule;              // +0x21c
};
}

// @ 0x00c5ab80
// Takes the steps out of the mission manager and forgets them, their rewards and the schedule.
void cMissionMultiStep_s00c5_a580::Shutdown()
{
    using namespace MultiStepParts;
    Fields* const fields = (Fields*)this;
    Vector<cSPMission_s00fe_d430*>& steps = fields->mSteps;
    int numSteps = (int)(steps.mpEnd - steps.mpBegin);
    for (int i = 0; i < numSteps; ++i) {
        cSPMission_s00fe_d430* const step = steps.mpBegin[i];
        ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->RemoveMission(step);
    }

    fields->mRewards.clear();
    Vector<ScheduleEntry>& schedule = fields->mSchedule;
    schedule.clear();
    ((StepVector*)&steps)->erase((StepVector::iterator)steps.mpBegin, (StepVector::iterator)steps.mpEnd);
    fields->mCurrentStep = -1;
    ((cSPMission_s00c4_98e0*)this)->FUN_00c49f90();
}

struct il2c_vc0_s00c5ac60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_bv16_s00c5ac60 { int d[4]; };
extern "C" unsigned char g_0146f5d4[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00c5ac60
void cMissionMultiStep_s00c5_a580::GetUILongDescriptionSoFar(void* pString)
{
    int v_l16[4];
    if ((unsigned char)((int)((SP::cSPMission*)(int)this)->IsActive()) != (unsigned char)0) {
        int t1010 = *(int*)(char*)pString;
        if (t1010 != *(int*)((char*)pString + 4)) {
            *(unsigned short*)t1010 = (unsigned short)(0);
            *(int*)((char*)pString + 4) = *(int*)(char*)pString;
        }
        int t1013 = 0;
        if (*(int*)((char*)this + 516) >= t1013) {
            do {
                int t1019 = (int)((il2c_vc0_s00c5ac60*)*(int*)((char*)mCurrentStepIndex + t1013*4))->s24();
                if (t1019 == 3 || t1019 == 9) {
                    (v_l16[0]) = (int)g_01667bac;
                    (v_l16[1]) = (int)g_01667bac;
                    (v_l16[2]) = (int)g_01667bae;
                    ((cMissionMultiStep*)this)->GetUILongDescription((unsigned int)t1013, (void *)((unsigned int)&v_l16));
                    ((::SP::string*)pString)->sprintf((const char*)g_0146f5d4, (*(il2c_bv16_s00c5ac60*)&v_l16));
                    int t1036 = (v_l16[0]);
                    if ((((v_l16[2]) - t1036) & (-2)) > 2) {
                        if (t1036 != 0) {
                            operator delete[]((void *)t1036);
                        }
                    }
                }
                t1013 = t1013 + 1;
            } while (t1013 <= *(int*)((char*)this + 516));
        }
    }
}
