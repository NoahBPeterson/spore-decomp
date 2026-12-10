// src/game/SPGonzago/SPMission.cpp -- migrated from slice(s) s00c44c70, s00c44c30, s00c45860, s00b9bed0, s00c4a850, s00c498e0, s00c48970, s00c47a10, s00c46ab0, s00c44a20, s00c44080 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMission.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb384[];
extern "C" char g_13eb394[];
extern "C" char g_13f01bc[];
extern "C" char g_13f5c04[];
extern "C" char g_146d164[];
extern "C" char g_146d174[];
extern "C" char g_146d188[];
extern "C" char g_146d624[];
extern "C" char g_146d638[];
extern "C" char g_146d840[];
extern "C" char g_146dfb4[];
extern "C" char g_146fbf0[];
extern "C" char g_16e0d08[];
extern "C" char g_13eb844[];
extern "C" char g_13eb90c[];

#include "SPGonzago/SPMissionTypes.h"

MissionNarrowString gMissionPartTexts[7];     // text for each mArrCC kind
MissionNarrowString gMissionKindTexts[6];     // text for mKindF8 1..5, then 0
MissionNarrowString gMissionIndexedTexts[10]; // text for mFieldFC 0..9

// @ 0x00b9c630
void Clue::Read(GenParams* src, int count, float value)
{
    Reset();                                                          // 0xb9a630
    mFlag04 = 1;
    mType00 = g_pAppProperties->GetIntProperty(0x4f421d6);             // 0x6a2660
    if (mType00 < 0 || mType00 > 2) mType00 = 0;

    mC08.Init(0xc000);                                                // 0xd01790

    unsigned char* proc = (unsigned char*)operator_new(
        0x120000, kProcLevelGenName, 0, 0, 0, 0);                     // 0xf473a0
    if (proc != 0) {
        FUN_00401930(proc, 0x18, 0xc000, (void*)&FUN_00b90720);       // 0x401930
    }
    mProc54 = proc;
    for (int i = 0; i < 0xc000; i++) {
        mProc54[i * 0x18] = 0;
    }

    const int* pCount = (count < 0x80) ? &count : &kMaxClueCount;     // 0x0146596c
    m24 = *pCount;
    m28 = value;

    float scaled = src->m3c * kI16Scale;
    int biased = _mm_cvt_ss2si(*(__m128*)&scaled) + 0x8000;
    m40 = (biased > 0) ? (int)(unsigned short)biased : 0;
    m44 = src->m38;
    m4c = src->m34;

    GenRecord* recA = src->mA08;
    int size = recA->mSize;
    m38 = size;
    m3c = size * size;
    m48 = (int)(((unsigned)size / (unsigned)(2 * count)) *
                (unsigned)(size + 1));

    if (recA != mRef1c) {
        recA->mRefCount += 1;
        GenRecord* old = mRef1c;
        mRef1c = recA;
        if (old != 0) {
            int c = old->mRefCount - 1;
            old->mRefCount = c;
            if (c == 0) {
                old->mRefCount = 1;
                ((void(__thiscall*)(GenRecord*, int))
                    old->mVtable[0])(old, 1);
            }
        }
    }
    GenRecord* recB = src->mB0c;
    if (recB != mRef20) {
        if (recB != 0) recB->mRefCount += 1;
        GenRecord* old = mRef20;
        mRef20 = recB;
        if (old != 0) {
            int c = old->mRefCount - 1;
            old->mRefCount = c;
            if (c == 0) {
                old->mRefCount = 1;
                ((void(__thiscall*)(GenRecord*, int))
                    old->mVtable[0])(old, 1);
            }
        }
    }
    m2c = mRef1c->mValue10;
    m30 = mRef20->mValue10;

    int total = count * count * 6;
    unsigned bytes = (unsigned)total * 12u;
    if (bytes / 12u != (unsigned)total) bytes = 0xffffffffu;
    Elem12* arr = (Elem12*)operator_new(bytes, kProcLevelGenName,
                                        0, 0, 0, 0);                  // 0xf473a0
    if (arr != 0) {
        for (int i = 0; i < total; i++) {
            arr[i].m00 = 0;
            arr[i].m04 = 0;
            arr[i].m08 = kNegOne;
        }
    }
    m34 = arr;
}

// @ 0x00c44a20
int MissionGameObject::Read_c44a20(SP::cIObjectDatabaseOStream* stream)
{
  if (mpResource)
    mKey = mpResource->animatedCreatureKey;
  else
    mKey = EA::ResourceMan::Key();
  bool ok = FUN_00b18590(stream);
  SP::cVarListSerializer s(this, DAT_015745f0, 0x1a80d26);
  if (s.Serialize(*stream) && ok)
    return 1;
  return 0;
}

// @ 0x00c44ad0
bool MissionGameObject::Write_c44ad0(SP::cIObjectDatabaseIStream* stream)
{
  bool ok = FUN_00b18600(stream);
  SP::cVarListSerializer s(this, DAT_015745f0, 0x1a80d26);
  ok &= s.Serialize(*stream);
  if (mKey.mInstance != 0)
    mpResource = FUN_00401090()->GetProfile(mKey);
  return ok;
}

// @ 0x00c44b40
void MissionGameObject::Serialize_c44b40(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields)
{
  SP::cVarListSerializer s(this, DAT_015745f0, 0x1a80d26);
  s.GetFields(*fields);
}

// @ 0x00c44b80
void MissionGameObject::RegisterIds_c44b80()
{
  v83(0x35ec3de);
  v83(0x248975f);
  v83(0x2489760);
  v83(0x4249453);
}

// @ 0x00c44bd0
void MissionGameObject::UnregisterIds_c44bd0()
{
  v84(0x35ec3de);
  v84(0x248975f);
  v84(0x2489760);
  v84(0x4249453);
}

// @ 0x00c44c30
int Obj00c44c30::Get()
{ return value; }

// @ 0x00c44c40
void MissionGameObject::ForwardToResource_c44c40(eastl::basic_string<wchar_t, eastl::allocator>& name)
{
  if (mpResource)
    mpResource->GetUiName(name);
}

// @ 0x00c44c60
int MissionGameObject::CallV48_c44c60(int a)
{
  return v48(a);
}

// @ 0x00c44c70
namespace SP {
eMissionState cSPMission_s00c4_4c70::GetState() const
{
    return mState;
}
}  // namespace SP

// @ 0x00c44c90
bool MissionGameObject::CallV42_c44c90()
{
  return 0 < v42();
}

// @ 0x00c44cb0
uint32_t MissionGameObject::GetTypeId_c44cb0()
{
  if (v62())
    return 0x11965a4d;
  if (v63())
    return v64() ? 0x11fd3bf3 : 0xe22e5c17;
  return 0x1a2b6f64;
}

// @ 0x00c44d00
float __stdcall GetFactor_c44d00(MissionThing* t, const bool* mode)
{
  if (t->FUN_00b8d970() || t->FUN_00b8d9b0() != 0 || (t->flags & 0x800))
    return -1.0f;
  bool m = FUN_00feb9f0()->FUN_00fee110(t);
  if (mode[0] || mode[1]) {
    Relations* r = FUN_01021300();
    int i = ((IndexTable*)t->FUN_00b8de30())->FUN_00b1fdb0();
    bool a, b;
    if (i != -1) {
      a = r->FUN_00c31bf0(i);
      b = r->FUN_00c31b10(i);
    } else {
      a = false;
      b = false;
    }
    if (mode[0]) {
      if (a) return m ? 0.07f : 1.5f;
      if (b) return 0.0f;
      return m ? 0.05f : 0.5f;
    }
    if (mode[1]) {
      if (a) return 0.0f;
      if (b) return m ? 0.07f : 1.5f;
      return m ? 0.05f : 0.5f;
    }
  }
  return m ? 0.1f : 1.0f;
}

// @ 0x00c44ed0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::SetVisibleInStarmap(bool visible)
{
    if (mVisibleInStarmap && !visible) {
        UpdateStarMapEffects(true);
    }
    mVisibleInStarmap = visible;
}
}

// @ 0x00c45250
void cSPMission::SetEmpire(cEmpire* p)
{
    mCachedEmpireID94 = (p != 0) ? (int)p->mEmpireID84 : -1;
    _ReadWriteBarrier();
    cEmpire* old = mpEmpire98;
    if (p != old) {
        if (p != 0)
            VT_00_0(p);
        mpEmpire98 = p;
        if (old != 0)
            VT_04_0(old);
    }
}

// @ 0x00c452a0
cEmpire* cSPMission::GetEmpire()
{
    if (mpEmpire98 != 0)
        return mpEmpire98;
    int id = mCachedEmpireID94;
    if (id == -1)
        return mpEmpire98;
    cStarManager* mgr = GetStarManager((u32)id);
    cEmpire* e = mgr->GetEmpireByID();
    cEmpire* old = mpEmpire98;
    if (e == old)
        return old;
    if (e != 0)
        VT_00_0(e);
    mpEmpire98 = e;
    if (old != 0) {
        VT_04_0(old);
        return mpEmpire98;
    }
    return e;
}

// @ 0x00c45310
int cSPMission::SetUITextValue(int value)
{
    if (value != 0 && mpPropertyList180 != 0)
        SP_GetPropertyAsString16(mpPropertyList180, 0x00b2ccca, value);
    return value;
}

// @ 0x00c45340
bool cSPMission::IsVisibleInUI()
{
    bool visible = true;
    if (mpPropertyList180 != 0) {
        MissionBoolProperty* prop;
        if (mpPropertyList180->GetProperty(0x05590946, &prop)) {
            if (prop->mType12 == 1)
                visible = *prop->GetBool();
        }
    }
    return visible;
}

// @ 0x00c45380
int cSPMission::GetNumAvailable()
{
    u32 total = mTotal80;
    if (total > 0) {
        int zero = 0;
        int d = (int)(total - (u32)mUsed7c);
        return max_ref(d, zero);
    }
    return 0;
}

// @ 0x00c45510
int cSPMission::GetTotalTravelCost()
{
    cPlanet* origin = mpOriginPlanet9c;
    if (origin != 0) {
        cPlanet* target = mpTargetPlanet1e8;
        if (target != 0) {
            cStarRecord* targetRec = target->mpStarRecord13c;
            cStarRecord* originRec = origin->mpStarRecord13c;
            return 2 * GetUFOSimulator(originRec->GetStarID())->ComputeCost(targetRec->GetStarID());
        }
    }
    return 0;
}

// @ 0x00c45560
float cSPMission::GetTotalTravelCostFloat()
{
    cPlanet* origin = mpOriginPlanet9c;
    if (origin != 0) {
        cPlanet* target = mpTargetPlanet1e8;
        if (target != 0) {
            cStarRecord* targetRec = target->mpStarRecord13c;
            cStarRecord* originRec = origin->mpStarRecord13c;
            return 2.0f * GetUFOSimulator(originRec->GetStarID())->ComputeCostFloat(targetRec->GetStarID());
        }
    }
    return 0.0f;
}

// @ 0x00c455b0
bool cSPMission::IsAtStar(int empireID, int commContext)
{
    int state = VT_60_0(this);
    if (state != 3) {
        if (VT_60_0(this) != 5)
            return false;
    }
    return (mpOriginPlanet9c->mpStarRecord13c->GetCommContext() == commContext && empireID == mEmpireID8c) ? 1 : 0;
}

// @ 0x00c45740
int cSPMission::GetDynamicResponseID(int a, int b)
{
    (void)a;
    (void)b;
    return (mFlags130 & 1) ? -1 : 0xb6a7851e;
}

// @ 0x00c45860
f32 cSPMission_s00c4_5860::GetRewardRelation()
{
    u32 relation = 0;
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0)
        relation = owner->mRelation;
    f32 result = 0.0f;
    if (mpMissionPropList == 0)
        return result;
    u32 key = 0x6fa6f0f4;
    MissionPropList* list = (MissionPropList*)mpMissionPropList;
    if (relation >= 1 && relation <= 3) {
        u32 alt = relation == 1 ? 0x5cf5e5e0 : (relation == 2 ? 0xaef74c9a : 0xe3833365);
        if (list->HasProperty(alt))
            key = alt;
    }
    if (list->HasProperty(key) && mpMissionPropList != 0) {
        cProperty_s00c4_5860* prop = 0;
        if (list->GetProperty(key, &prop) && prop->mType == 0xd) {
            result = *prop->GetFloat();
        }
    }
    return result;
}

// @ 0x00c45a10
u32 cSPMission_s00c4_5860::CalculateDuration()
{
    f32 duration = 0.0f;
    if (mpMissionPropList != 0) {
        cProperty_s00c4_5860* prop = 0;
        if (((MissionPropList*)mpMissionPropList)->GetProperty(0xd71a8119, &prop) &&
            prop->mType == 0xd)
            duration = *prop->GetFloat();
    }
    u8 carry = 0;
    if (mpMissionPropList != 0) {
        cProperty_s00c4_5860* prop = 0;
        if (((MissionPropList*)mpMissionPropList)->GetProperty(0xd71a811a, &prop) &&
            prop->mType == 1)
            carry = *prop->GetBool();
    }
    if (carry != 0)
        mFlags130 |= 0x20;
    else
        mFlags130 &= ~0x20;
    if (mOwnerEmpireID != 0xffffffff &&
        mOwnerEmpireID != GetPlayerEmpireID()) {
        i32 count = 0;
        void* array = 0;
        GetPropertyAsFloatArray(mpMissionPropList, 0x5efaf8b, &count, &array);
        if (count > 0) {
            cEntity* owner = (cEntity*)GetOwnerEmpire();
            owner->GetWeaponryLevel();
        }
    }
    cTerrainSphere* sphere = ((MissionNounManager*)NounManager())->GetCurrentTerrainSphere();
    f32 scale = sphere->GetValue(0x77174715);
    f32 total = (scale * duration) * g_missionTimeScale;
    u32 v = (u32)(i64)total;
    mDuration = v;
    return v;
}

// @ 0x00c45b40
u32 cSPMission_s00c4_5860::ReadTargetPlanetType()
{
    void* out;
    GetPropertyAsKeyInstance(mpMissionPropList, 0x1f7aaaaa, &out);
    return (u32)out;
}

// @ 0x00c45b60
u32 cSPMission_s00c4_5860::ReadTargetAnimalSpeciesType()
{
    void* out;
    GetPropertyAsKeyInstance(mpMissionPropList, 0x1f7aaaab, &out);
    return (u32)out;
}

// @ 0x00c45c60
u8 cSPMission_s00c4_5860::ReadPickClosestStar()
{
    MissionPropList* list = (MissionPropList*)mpMissionPropList;
    u8 result = 0;
    if (list != 0) {
        cProperty_s00c4_5860* prop;
        if (list->GetProperty(0x1f707857, &prop) && prop->mType == 1)
            result = *prop->GetBool();
    }
    return result;
}

// @ 0x00c45ca0
MissionKey* cSPMission_s00c4_5860::GetMessageVector(MissionKey* out)
{
    void* vec;
    if ((mFlags130 & 1) != 0) {
        cMissionManager* mgr = (cMissionManager*)GetMissionManager();
        vec = mgr->GetOtherVec();
    } else {
        cMissionManager* mgr = (cMissionManager*)GetMissionManager();
        vec = mgr->GetVec();
    }
    MissionKey* __restrict dst = *(MissionKey* volatile*)&out;
    const MissionKey* __restrict src = (const MissionKey*)vec;
    *dst = *src;
    return dst;
}

// @ 0x00c45d30
void cSPMission_s00c4_5860::SetOwnerEmpire(cEntity* empire)
{
    mOwnerEmpireID = empire != 0 ? empire->mEmpireID : 0xffffffff;
    _ReadWriteBarrier();
    void* old = mpOwnerEmpire;
    if (empire != (cEntity*)old) {
        if (empire != 0)
            (*(void(__thiscall**)(void*))*(void**)empire)(empire);
        mpOwnerEmpire = empire;
        if (old != 0)
            (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }
}

// @ 0x00c45d80
u32 cSPMission_s00c4_5860::IsTargetPlanetClue(u32 clue)
{
    if (mpTargetPlanet != 0 && (u32)mpTargetPlanet->mpPlanetClue == clue)
        return 1;
    return 0;
}

// @ 0x00c45db0
u32 cSPMission_s00c4_5860::GetMissionIconEffect()
{
    if (mpMissionPropList != 0) {
        void* out;
        if (GetPropertyAsKeyInstance(mpMissionPropList, 0x45c00672, &out))
            return (u32)out;
    }
    return 0xcda5f5d;
}

// @ 0x00c45de0
u32 cSPMission_s00c4_5860::GetMissionIconEffectGroup()
{
    if (mpMissionPropList != 0) {
        void* out;
        if (GetPropertyAsKeyInstance(mpMissionPropList, 0xf924ebf3, &out))
            return (u32)out;
    }
    return 0x166521a5;
}

// @ 0x00c45e10
void cSPMission_s00c4_5860::UpdateStarMapEffects(u8 useZero)
{
    cGameTimeManager* gt = GameTimeManager();
    u64 time = gt->GetTime();
    u64 rem = time % 1000;
    // NOTE: retail reads g_13f9428 (0.001f, milliseconds -> seconds) and converts the remainder with
    // _ultod then fchs/faddp: rem ms -> rem * 0.001 s. This source only reproduces retail's instruction
    // sequence up to the scale factor. Remaining: regalloc/schedule (ours keeps the -1 list offset in
    // edi where retail uses ebp, the i vector offset in edi where retail uses ebp, and extracts the
    // list offset/sub before the -1 compare); c2f.py forces 24 diff bytes away.
    f32 frac = (f32)((double)rem * g_oneHalf);

    if (mStarMapIconEffect != 0xffffffff) {
        f32 v = useZero != 0 ? g_defaultHintValue : frac;
        void* obj = GetStarMap()->Lookup(0, mStarMapIconEffect);
        if (obj != 0)
            (*(void(__thiscall**)(void*, u32, f32*, u32))((char*)*(void**)obj + 0x44))(obj, 4, &v, 1);
    }
    if (mStarMapDestEffect != 0xffffffff) {
        f32 v = useZero != 0 ? g_defaultHintValue : frac;
        void* obj = GetStarMap()->Lookup(0, mStarMapDestEffect);
        if (obj != 0)
            (*(void(__thiscall**)(void*, u32, f32*, u32))((char*)*(void**)obj + 0x44))(obj, 4, &v, 1);
    }
    if (mStarMapEffects.mpBegin != mStarMapEffects.mpEnd) {
        i32 n = (i32)(mStarMapEffects.mpEnd - mStarMapEffects.mpBegin);
        for (i32 i = 0; i < n; ++i) {
            u32 h = mStarMapEffects.mpBegin[i];
            if (h != 0xffffffff) {
                f32 v = useZero != 0 ? g_defaultHintValue : frac;
                void* obj = GetStarMap()->Lookup(0, h);
                if (obj != 0)
                    (*(void(__thiscall**)(void*, u32, f32*, u32))((char*)*(void**)obj + 0x44))(obj, 4, &v, 1);
            }
        }
    }
}

// @ 0x00c45f80
u8 cSPMission_s00c4_5860::IsTutorialMission()
{
    return (u8)(~(u8)(mFlags130 >> 1)) & 1;
}

// @ 0x00c45f90
void cSPMission_s00c4_5860::UpdateHints(u8 param)
{
    if (mpMissionPropList != 0) {
        cProperty_s00c4_5860* prop;
        if (((MissionPropList*)mpMissionPropList)->GetProperty(0x5590946, &prop)) {
            if (prop->mType == 1 && *prop->GetBool() == 0)
                return;
        }
    }
    {
        u32 e1;
        cEntity* owner1 = (cEntity*)GetOwnerEmpire();
        if (owner1 != 0) {
            owner1 = (cEntity*)GetOwnerEmpire();
            e1 = owner1->mEmpireID;
        } else {
            e1 = 0xffffffff;
        }
        void* ctx1 = mpSourcePlanet->mpPlanetClue->GetCommContext();
        void* entry1 = CommManager()->FindEntry(e1, (u32)ctx1, 0, 0xc8fbf7d7, 0x305a4a16);
        if (entry1 != 0)
            CommManager()->RemoveByPtr(entry1);

        u32 e2;
        cEntity* owner2 = (cEntity*)GetOwnerEmpire();
        if (owner2 != 0) {
            owner2 = (cEntity*)GetOwnerEmpire();
            e2 = owner2->mEmpireID;
        } else {
            e2 = 0xffffffff;
        }
        void* ctx2 = mpSourcePlanet->mpPlanetClue->GetCommContext();
        void* entry2 = CommManager()->FindEntry(e2, (u32)ctx2, 0, 0xc8fbf7d7, 0xa789391d);
        if (entry2 != 0)
            CommManager()->RemoveByPtr(entry2);

        u32 e3;
        cEntity* owner3 = (cEntity*)GetOwnerEmpire();
        if (owner3 != 0) {
            owner3 = (cEntity*)GetOwnerEmpire();
            e3 = owner3->mEmpireID;
        } else {
            e3 = 0xffffffff;
        }
        u32 key = (param != 0 ? 0x88d110f9 : 0) + 0xa789391d;
        void* ctx3 = mpSourcePlanet->mpPlanetClue->GetCommContext();
        CommManager()->Add(e3, (u32)ctx3, 0xc8fbf7d7, key, 0, 1, 0x493e0);
    }
}

struct IMissionMap_c460 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4();
    virtual bool IsHiddenOnMap();                               // +0xf8
};

// @ 0x00c460f0
bool cSPMission_s00c4_5860::CanShowOnMap()
{
    u32 flags = mFlags130;
    if ((bool)((flags >> 5) & 1) && !(bool)((flags >> 6) & 1))
        return false;
    return ((IMissionMap_c460*)this)->IsHiddenOnMap() ? 0 : 1;
}

// @ 0x00c46120
u32 cSPMission_s00c4_5860::HasValidDescription()
{
    u32 n = (*(u32(__thiscall**)(void*))((char*)*(void**)this + 0xa8))(this);
    if (n > 0 && (mFlags130 & 1) == 0) {
        if ((*(u8(__thiscall**)(void*))((char*)*(void**)this + 0x104))(this) != 0)
            return 1;
    }
    return 0;
}

// @ 0x00c46160
void cSPMission_s00c4_5860::RemoveToolVector194()
{    i32 n = (i32)(mVec194.mpEnd - mVec194.mpBegin);
    for (i32 i = 0; i < n; ++i) {
        cSimSpaceGame* game = (cSimSpaceGame*)SpaceGameGet();
        cPlayerInventory* inv = game->GetPlayerInventory();
        void* key = &mVec194.mpBegin[i];
        void* item = (*(void*(__thiscall**)(void*, void*))((char*)*(void**)inv + 0x68))(inv, key);
        if (item != 0) {
            FUN_010666a0()->FUN_0106f120(item);
        }
    }}

// @ 0x00c461d0
void cSPMission_s00c4_5860::RemoveToolVector1bc()
{
    cSimSpaceGame* game = (cSimSpaceGame*)SpaceGameGet();
    cPlayerInventory* inv = game->GetPlayerInventory();
    i32 n = (i32)(mVec1bc.mpEnd - mVec1bc.mpBegin);
    if (n > 0) {
        i32 off = 0;
        do {
            void* key = (void*)((char*)mVec1bc.mpBegin + off);
            void* item = (*(void*(__thiscall**)(void*, u32, void*))((char*)*(void**)inv + 0x64))(inv, 0, key);
            item = (*(void*(__thiscall**)(void*, void*))((char*)*(void**)inv + 0x60))(inv, item);
            if (item != 0) {
                void* r = FUN_010666a0(item);
                FUN_0106f120(r);
            }
            off += 0xc;
            --n;
        } while (n != 0);
    }
}

// @ 0x00c46250
void cSPMission_s00c4_5860::RemoveToolVector1a8()
{
    cSimSpaceGame* game = (cSimSpaceGame*)SpaceGameGet();
    cPlayerInventory* inv = game->GetPlayerInventory();
    i32 n = (i32)(mVec1a8.mpEnd - mVec1a8.mpBegin);
    if (n > 0) {
        i32 off = 0;
        do {
            void* key = (void*)((char*)mVec1a8.mpBegin + off);
            void* item = (*(void*(__thiscall**)(void*, u32, void*))((char*)*(void**)inv + 0x64))(inv, 1, key);
            item = (*(void*(__thiscall**)(void*, void*))((char*)*(void**)inv + 0x60))(inv, item);
            if (item != 0) {
                void* r = FUN_010666a0(item);
                FUN_0106f120(r);
            }
            off += 0xc;
            --n;
        } while (n != 0);
    }
}

static inline void WriteMissionWord(MissionStreamHolder* __restrict holder, i32 value)
{
    void* output = holder->GetStream();
    WriteUint32(output, &value, 1, 0);
}

// @ 0x00c46310
u8 cSPMission_s00c4_5860::SerializeVarList(void* stream)
{
    SP::cVarListSerializer ser(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gMissionSerializerList),
        SP::cVarListSerializer::kSignature);
    u8 result = ser.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
    i32 n = (i32)(mVec1c.mpEnd - mVec1c.mpBegin);
    MissionStreamHolder* __restrict holder =
        static_cast<MissionArchive*>(stream)->GetStreamHolder();
    WriteMissionWord(holder, n);
    for (i32 i = 0; i < n; ++i) {
        i32 field = *(i32*)((char*)mVec1c.mpBegin[i] + 0x70);
        MissionStreamHolder* __restrict entryHolder =
            static_cast<MissionArchive*>(stream)->GetStreamHolder();
        WriteMissionWord(entryHolder, field);
    }
    return result;
}

// @ 0x00c463d0
void** __fastcall ReleaseRefMember(void** self)
{
    void* obj = *self;
    if (obj != 0) {
        *self = 0;
        (*(void(__thiscall**)(void*))((char*)*(void**)obj + 8))(obj);
    }
    return self;
}

// @ 0x00c46470
void cSPMission_s00c4_5860::WriteUintVector(VecU32_s00c4_5860* vec, void* stream)
{
    // The stream handle and the element count are needed after the first pair of virtual calls, so
    // the count is computed from the vector up front and handed to WriteUint32 as a temp.
    int count = (int)(vec->mpEnd - vec->mpBegin);
    void* o = (*(void*(__thiscall**)(void*))((char*)*(void**)stream + 0x20))(stream);
    void* s = (*(void*(__thiscall**)(void*))((char*)*(void**)o + 0x18))(o);
    WriteUint32(s, &count, 1, 0);
    for (u32* p = vec->mpBegin; p != vec->mpEnd; ++p) {
        u32 v = *p;
        o = (*(void*(__thiscall**)(void*))((char*)*(void**)stream + 0x20))(stream);
        void* s2 = (*(void*(__thiscall**)(void*))((char*)*(void**)o + 0x18))(o);
        WriteUint32(s2, &v, 1, 0);
    }
    (*(void(__thiscall**)(void*))((char*)*(void**)stream + 0x1c))(stream);
}

// @ 0x00c46500
cGenericPressureEvent* cGenericPressureEvent::ctor()
{
    Ctor();
    *(void* volatile*)((char*)this + 0x34) = (void*)g_13eb384;
    mpVtbl = (void*)g_146d188;
    mpVtbl4 = (void*)g_146d174;
    mpVtbl34 = (void*)g_146d164;
    mTimer38.Ctor();
    mTimer58.Ctor();
    return this;
}

// @ 0x00c46540
void* cGenericPressureEvent::ScalarDeletingDtor(u32 flags)
{
    mpVtbl = (void*)g_146d188;
    mpVtbl4 = (void*)g_146d174;
    mpVtbl34 = (void*)g_146d164;
    mTimer58.Dtor();
    mTimer38.Dtor();
    mpVtbl34 = (void*)g_13eb394;
    Dtor();
    if ((flags & 1) != 0)
        OperatorDeleteArray(this);
    return this;
}

// @ 0x00c46590
void cSPMission_s00c4_5860::ShutdownSystems()
{
    mSystemsShutdown = 1;
    CommManager()->RemoveMatching(-1, -1, this);
    if (mStarMapIconEffect != 0xffffffff) {
        GetStarMap()->RemoveVisual(mStarMapIconEffect, 0);
        mStarMapIconEffect = 0xffffffff;
    }
    if (mStarMapDestEffect != 0xffffffff) {
        GetStarMap()->RemoveVisual(mStarMapDestEffect, 0);
        mStarMapDestEffect = 0xffffffff;
    }
    u32 n = (u32)(mStarMapEffects.mpEnd - mStarMapEffects.mpBegin);
    for (u32 i = 0; i < n; ++i) {
        GetStarMap()->RemoveVisual(mStarMapEffects.back(), 0);
        mStarMapEffects.pop_back();
    }
    if (mpTargetPlanet != 0) {
        cPlanetClueObj* clue = mpTargetPlanet->mpPlanetClue;
        clue->SortBanners(0)->FUN_00bb9c10();
    }
    if (mProgressEventID != 0xffffffff) {
        EventLog()->RemoveEvent(mProgressEventID, 1);
        mProgressEventID = 0xffffffff;
    }
    (*(void(__thiscall**)(void*))((char*)*(void**)this + 0x148))(this);
    u32 m = (u32)(mEventLogsToRemove.mpEnd - mEventLogsToRemove.mpBegin);
    for (u32 i = 0; i < m; ++i) {
        EventLog()->RemoveEvent(mEventLogsToRemove.back(), 0);
        mEventLogsToRemove.pop_back();
    }
}

// @ 0x00c466d0
void cSPMission_s00c4_5860::PostLoad()
{
    void* mgr = PropertyManager();
    void* old = mpMissionPropList;
    if (old != 0) {
        mpMissionPropList = 0;
        (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }
    (*(void(__thiscall**)(void*, u32, u32, void**))((char*)*(void**)mgr + 0x2c))(mgr, *(u32*)&mRewardMoney, 0x2ae1a8e, &mpMissionPropList);
    if (mpMissionPropList == 0) {
        mState = 1;
        cMissionManager* mm = (cMissionManager*)GetMissionManager((u32)(void*)this);
        mm->RemoveMission();
        (*(void(__thiscall**)(void*))((char*)*(void**)this + 0x44))(this);
    }
    if (mState == 2 || mState == 3) {
        (*(void(__thiscall**)(void*))((char*)*(void**)this + 0x144))(this);
        (*(void(__thiscall**)(void*))((char*)*(void**)this + 0x194))(this);
    }
    if (mpTargetPlanet != 0)
        TerraformingManager(mpTargetPlanet)->AddPlanet();
    (*(void(__thiscall**)(void*, u32))((char*)*(void**)this + 0x190))(this, 0);
}

// @ 0x00c46790
u8 cSPMission_s00c4_5860::PickTargetAnimalSpecies()
{
    void* species = mpTargetPlanet->GetRandomAnimalSpecies();
    mTargetAnimalSpecies = species;
    if (species == 0) {
        u32 zero0 = g_zeroSpeciesKey[0];
        mTargetSpeciesKey[0] = zero0;
        mTargetSpeciesKey[1] = g_zeroSpeciesKey[1];
        mTargetSpeciesKey[2] = g_zeroSpeciesKey[2];
        return 0;
    }
    *(MissionKey*)mTargetSpeciesKey = *(MissionKey*)((char*)species + 0x504);
    return 1;
}

// @ 0x00c46800
u32 cSPMission_s00c4_5860::QueueConversation()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (mOwnerEmpireID != 0xffffffff && owner != 0) {
        cPlanet_s00c4_5860* planet = mpSourcePlanet;
        void* clue;
        if (planet != 0) {
            clue = planet->mpPlanetClue;
            if (owner->EmpireCommAllowed(clue) == 0)
                return 0;
        }
    }
    return 1;
}

// @ 0x00c46840
u32 cSPMission_s00c4_5860::CanAccept()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (mOwnerEmpireID != 0xffffffff && owner != 0) {
        cEntity* player = (cEntity*)GetPlayerEmpire();
        if (owner != player) {
            player = (cEntity*)GetPlayerEmpire();
            u32 pid = player->mEmpireID;
            u32 oid = owner->mEmpireID;
            f32 relation = RelationshipManager()->RelGetRelation(oid, pid, 0);
            f32 threshold = GetSpaceRelationshipTuning()->TuningGetThreshold();
            if (relation < threshold)
                return 0;
        }
    }
    return 1;
}

// @ 0x00c468b0
void cSPMission_s00c4_5860::OnReject()
{
    if ((mFlags130 & 8) != 0) {
        cMissionManager* mm = (cMissionManager*)GetMissionManager(*(u32*)&mRewardMoney);
        mm->Event();
    }
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)GetPlayerEmpire()) {
        f32 rel = FUN_00c45970();
        rel = fabsf(rel);
        {
            u32 oid = owner->mEmpireID;
            u32 id = GetPlayerEmpireID();
            cRelationshipManager* rm = RelationshipManager();
            rm->RecordEvent(oid, id, 0x526e51d, rel);
        }
        {
            u32 oid2 = owner->mEmpireID;
            u32 id2 = GetPlayerEmpireID();
            cRelationshipManager* rm2 = RelationshipManager();
            rm2->RelGetRelation(oid2, id2, 0);
        }
        cSPUILayoutCtor();
        cSPUILayoutAdd();
    }
    SP::cTelemetryItem* v = static_cast<SP::cTelemetryItem*>(SP::SpaceGameGet()->f5180(4));
    v->SetDataSize(8);
    v->mData.mpBegin[7].mFloat = mRewardMoney;

    cProperty_s00c4_5860* prop = ((MissionPropList*)mpMissionPropList)->GetPropertyByKey(0x1625a62e);
    u16 flags = prop->mFlags & 0x30;
    i32 count;
    if (flags != 0) {
        count = prop->mCount;
        if (count <= 0)
            return;
    } else {
        if (prop->mType == 0)
            return;
        count = 1;
    }
    do {
        MissionKey key;
        key.a = *(u32*)prop->mpValue;
        key.b = 0;
        key.c = 0;
        cSimSpaceGame* game = (cSimSpaceGame*)SpaceGameGet();
        cPlayerInventory* inv = game->GetPlayerInventory();
        inv->AddTool(&key);
        --count;
    } while (count != 0);
}

// @ 0x00c469f0
void cSPMission_s00c4_5860::OnFail()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)GetPlayerEmpire()) {
        f32 rel = fabsf(GetPunishmentRelation());
        u32 oid = owner->mEmpireID;
        RelationshipManager()->RecordEvent(oid, GetPlayerEmpireID(), 0x526e51c, rel);
        u32 oid2 = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(oid2, GetPlayerEmpireID(), 0);
        cSPUILayoutGet_c469f0()->FUN_00dd27c0();
    }
    SP::cTelemetryItem* v = static_cast<SP::cTelemetryItem*>(SP::SpaceGameGet()->f5180(7));
    v->SetDataSize(8);
    v->mData.mpBegin[7].mUint = *(u32*)&mRewardMoney;
    if ((mFlags130 & 1) != 0)
        UpdateHints(0);
    (*(void(__thiscall**)(void*))((char*)*(void**)this + 0x84))(this);
}

namespace SP {
::cStarManager* __cdecl GetStarManagerNoArg();           // 0x00b3d2a0 (no-arg getter)
u8 __cdecl GetPropertyAsKey16(void* props, u32 key, void* out); // 0x006a1250
::cStarMap* __cdecl GetStarMapNoArg();                   // 0x01046fc0 (no-arg singleton)
cSPMissionManager* __cdecl GetMissionManagerNoArg();     // 0x00feb9f0 (no-arg getter)
cSPMissionManager* __cdecl GetPropertyManagerNoArg();    // 0x0067de30 (SP::PropertyManager accessor; SetMissionProperty is its vtable slot 11)
struct cSPUILayout16 { void Add(); };                    // 0x00dd27c0
void* __cdecl cSPUILayoutCtor16();                       // 0x00dd1ca0
}

// @ 0x00c46ab0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c46ab0()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)GetPlayerEmpire()) {
        float value = (float)fabs(FUN_00c459c0());
        u32 empireId = owner->mEmpireID;
        RelationshipManager()->RecordEvent(empireId, GetPlayerEmpireID(), 0x526e51e, value);
        empireId = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(empireId, GetPlayerEmpireID(), 0);
        ((cSPUILayout16*)cSPUILayoutCtor16())->Add();
    }
    SP::MissionIntVector* vec = (SP::MissionIntVector*)((SimGame*)::SpaceGameGet())->f5180(7);
    vec->resize(8);
    *(u32*)(vec->mData + 0x1c) = mMissionId;
    u32 shifted = mFlags >> 3;
    bool requiresCheck = (shifted & 1) != 0;
    if (requiresCheck) {
        cSPMissionManager* mm = GetMissionManager((void*)(uintptr_t)mMissionId);
        mm->Event();
    }
    if ((mFlags & 1) != 0)
        UpdateHints(0);
    return v84();
}
}  // namespace SP

extern const float g_1485378;                                // 0x01485378 (0.0f)
struct cPlayerTribe { void FUN_00fe5430(int a, int b); };    // 0x00fe5430
struct cSpaceGameTribe { cPlayerTribe* GetPlayerTribe(); };  // 0x00bfc5f0
struct cUFOSimulator { void CalcMaxTravelDistance(); };      // 0x00ffc6d0
extern cUFOSimulator* __cdecl GetUFOSimulatorNoArg();        // 0x00ffbe50

// @ 0x00c46b80
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c46b80()
{
    uint32_t shifted = mFlags >> 3;
    if (shifted & 1)
        GetMissionManager((void*)(uintptr_t)mMissionId)->SetTutorialMissionState3();
    shifted = mFlags >> 7;
    if (shifted & 1)
        ((MissionNounManager*)NounManager())->GetCurrentTerrainSphere()->FUN_00c75e30(GetOwnerEmpire(), mMissionId);
    if (::SpaceGameGet() != 0) {
        int nKeys = (int)(mpRewardKeysEnd - mpRewardKeysBegin);
        for (int i = 0; i < nKeys; ++i) {
            MissionKey* pKey = &mpRewardKeysBegin[i];
            if (pKey->a == g_zeroSpeciesKey[0] && pKey->b == g_zeroSpeciesKey[1] && pKey->c == g_zeroSpeciesKey[2])
                continue;
            MissionKey key = *pKey;
            ((cSimSpaceGame*)::SpaceGameGet())->GetPlayerInventory()->AddTool(&key);
        }
    }
    if (mRewardToolKey[0] != g_zeroSpeciesKey[0] || mRewardToolKey[1] != g_zeroSpeciesKey[1] || mRewardToolKey[2] != g_zeroSpeciesKey[2]) {
        MissionKey key;
        key.a = mRewardToolKey[0];
        key.b = mRewardToolKey[1];
        key.c = mRewardToolKey[2];
        ((cSimSpaceGame*)::SpaceGameGet())->GetPlayerInventory()->AddTool(&key);
    }
    if (mRewardMoney > g_1485378) {
        cEntity* pPlayer = (cEntity*)::GetPlayerEmpire();
        if (pPlayer)
            pPlayer->AddMoney((int)mRewardMoney);
    }
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)::GetPlayerEmpire()) {
        u32 empireId = owner->mEmpireID;
        RelationshipManager()->RecordEvent(empireId, GetPlayerEmpireID(), 0x526e519, ((cSPMission_s00c4_5860*)this)->GetRewardRelation());
        empireId = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(empireId, GetPlayerEmpireID(), 0);
        cSPUILayoutGet_c469f0()->FUN_00dd27c0();
    }
    if (mpMissionManager == 0) {
        SP::MissionIntVector* vec = (SP::MissionIntVector*)((SimGame*)::SpaceGameGet())->f5180(6);
        vec->resize(8);
        *(u32*)(vec->mData + 0x1c) = mMissionId;
        if (!(mFlags & 1)) {
            ((cSpaceGameTribe*)::SpaceGameGet())->GetPlayerTribe()->FUN_00fe5430(0xe, 1);
            Achievements::GetController(0xf5d3b6b4, 1)->AutoTest();
        }
    }
    GetUFOSimulatorNoArg()->CalcMaxTravelDistance();
    if (mpCommEntry1E4 != 0) {
        CommManager()->RemoveByPtrAndUpdate(mpCommEntry1E4);
        if (mpCommEntry1E4 != 0) {
            ISpaceObject* pOld = mpCommEntry1E4;
            mpCommEntry1E4 = 0;
            pOld->ReleaseObject();
        }
    }
    if (mFlags & 1)
        UpdateHints(1);
    return v84();
}
}  // namespace SP

// @ 0x00c46e20
struct GivenItem_s00c4_6e20 {
    virtual void v00();
    virtual void v04();
    virtual void Release();                             // 0x08
    uint32_t mPad04[3];
    int      mCount;                                    // +0x10
};
struct ItemSource_s00c4_6e20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void CreateItem(GivenItem_s00c4_6e20** ppItem);   // 0x24
};
struct ItemHolder_s00c4_6e20 {
    ItemSource_s00c4_6e20* FUN_00b90410();              // 0x00b90410
};
struct SpeciesHolder_s00c4_6e20 {
    void FUN_00ac0cb0();                                // 0x00ac0cb0
};
struct PlayerInventory_s00c4_6e20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void AddItem(GivenItem_s00c4_6e20* pItem, int nA, int nB);   // 0x80
    void FUN_00ff45e0(const ItemKey_s00c4_6ab0* pKey);  // 0x00ff45e0
};
struct SpaceGame_s00c4_6e20 {
    PlayerInventory_s00c4_6e20* GetPlayerInventory();   // 0x00a1ad60
};
struct PlayerRelations_s00c4_6e20 {
    int  FUN_00c30cb0();                                // 0x00c30cb0
    void FUN_00c31a00(int nDelta);                      // 0x00c31a00
};
ItemHolder_s00c4_6e20* __stdcall FUN_00b3d420_s00c4_6e20(const ItemKey_s00c4_6ab0* pKey);   // 0x00b3d420
SpeciesHolder_s00c4_6e20* __stdcall FUN_00b3d450_s00c4_6e20(GivenItem_s00c4_6e20** ppItem, const ItemKey_s00c4_6ab0* pKey, int nA, int nB);   // 0x00b3d450
SpaceGame_s00c4_6e20* __cdecl SpaceGameGet_s00c4_6e20();   // 0x01002bd0
PlayerRelations_s00c4_6e20* __cdecl FUN_01021300_s00c4_6e20_rel();   // 0x01021300
void __cdecl NotifyScannedSpecies_s00c4_6e20(const ItemKey_s00c4_6ab0* pKey, int nFlags);   // 0x01058460

void SP::cSPMission_s00c4_6ab0::GiveOnAcceptItems(bool bAll)
{
    int nItems = mGiveItems1bc.size();
    for (int i = 0; i < nItems; i++) {
        const ItemKey_s00c4_6ab0* pKey = &mGiveItems1bc.mpBegin[i];
        if (pKey->mInstanceID == 0)
            continue;
        ItemSource_s00c4_6e20* pSource = FUN_00b3d420_s00c4_6e20(pKey)->FUN_00b90410();
        if (pSource == 0)
            continue;
        GivenItem_s00c4_6e20* pItem = 0;
        pSource->CreateItem(&pItem);
        if (pItem == 0)
            continue;
        pItem->mCount = 10;
        SpaceGameGet_s00c4_6e20()->GetPlayerInventory()->AddItem(pItem, 0, 1);
        if (pItem != 0)
            pItem->Release();
    }

    int nSpecies = mGiveSpecies1a8.size();
    for (int i = 0; i < nSpecies; i++) {
        const ItemKey_s00c4_6ab0* pKey = &mGiveSpecies1a8.mpBegin[i];
        if (pKey->mInstanceID == 0)
            continue;
        GivenItem_s00c4_6e20* pItem = 0;
        FUN_00b3d450_s00c4_6e20(&pItem, pKey, 1, 0)->FUN_00ac0cb0();
        if (pItem == 0)
            continue;
        pItem->mCount = 10;
        SpaceGameGet_s00c4_6e20()->GetPlayerInventory()->AddItem(pItem, 0, 1);
        NotifyScannedSpecies_s00c4_6e20(pKey, 0);
        if (pItem != 0)
            pItem->Release();
    }

    if (mCargoCount190 > 0) {
        PlayerRelations_s00c4_6e20* pRelations = FUN_01021300_s00c4_6e20_rel();
        if (pRelations != 0)
            pRelations->FUN_00c31a00(mCargoCount190);
    }

    int nReward = mRewardCount188;
    bool bAffordable = nReward <= FUN_01021300_s00c4_6e20_rel()->FUN_00c30cb0();
    if (bAll || bAffordable) {
        int nTools = mGiveTools194.size();
        for (int i = 0; i < nTools; i++) {
            ItemKey_s00c4_6ab0 key = mGiveTools194.mpBegin[i];
            SpaceGameGet_s00c4_6e20()->GetPlayerInventory()->FUN_00ff45e0(&key);
        }
        if (!bAll)
            FUN_01021300_s00c4_6e20_rel()->FUN_00c31a00(-mRewardCount188);
    }
}

// @ 0x00c47040
namespace SP {
uint32_t __thiscall cSPMission_s00c4_6ab0::GetConversationFileID()
{
    cSPMission_s00c4_6ab0* mgr = mpMissionManager;
    if (mgr != 0)
        return mgr->vA4();
    void* props = mpMissionKey;
    if (props != 0) {
        MissionKey key;
        key.a = 0;
        key.b = 0;
        key.c = 0;
        if (GetPropertyAsKey16(props, 0x7c9601b0, &key) != 0)
            return key.a;
    }
    return 0xffffffff;
}
}  // namespace SP

// @ 0x00c470a0
namespace SP {
bool __thiscall cSPMission_s00c4_6ab0::FUN_00c470a0()
{
    u32 shifted = mFlags >> 1;
    bool requiresFirstCheck = (shifted & 1) != 0;
    if (requiresFirstCheck) {
        bool accepted = v12C();
        if (!accepted)
            return false;
    }
    shifted = mFlags >> 2;
    bool requiresSecondCheck = (shifted & 1) != 0;
    if (requiresSecondCheck) {
        bool accepted = v130();
        if (!accepted)
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x00c470f0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::SetMissionID(uint32_t missionId)
{
    mMissionId = missionId;
    cSPMissionManager* pManager = GetPropertyManagerNoArg();
    cGameData* pOldProperty = (cGameData*)mpMissionKey;
    if (pOldProperty) {
        mpMissionKey = 0;
        pOldProperty->Release();
    }
    pManager->SetMissionProperty(missionId, 0x02ae1a8e, (void**)&mpMissionKey);
}
}  // namespace SP

// @ 0x00c47140
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c47140(uint32_t planetId)
{
    ISpaceObject* old = mpPlanet;
    if (old != 0) {
        mpPlanet = 0;
        old->ReleaseObject();
    }
    GetStarManagerNoArg()->SetPlanetRef(planetId, (void**)&mpPlanet);
}
}  // namespace SP

// @ 0x00c47180
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c47180(uint32_t planetId)
{
    ISpaceObject* old = mpPlanet1E8;
    if (old != 0) {
        mpPlanet1E8 = 0;
        old->ReleaseObject();
    }
    GetStarManagerNoArg()->SetPlanetRef(planetId, (void**)&mpPlanet1E8);
}
}  // namespace SP

// @ 0x00c471c0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c471c0()
{
    bool flag = vF8() || vFC();
    u32 shifted = mFlags >> 1;
    bool requiresCheck = (shifted & 1) != 0;
    if (requiresCheck && !flag)
        v19C();
    else
        v198(flag);
    GetStarMapNoArg()->FilterHelperRebuildAll();
}
}  // namespace SP

// @ 0x00c47240
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c47240()
{
    if (mpPlanet == 0)
        return;
    void* a = vE4();
    ::cStarRecord* star = ((::cPlanet*)mpPlanet)->mpStarRecord13c;
    void* visual = GetStarMapNoArg()->CreatePlanetRecordVisual(star, a, vE8(), true, true);
    mpPlanetVisual = visual;
    if ((u32)a == 0x70930c64)
        GetStarMapNoArg()->FUN_01044d70(visual, 1);
    else
        GetStarMapNoArg()->FUN_01044d70(visual, 0);
    FUN_00c471c0();
}
}  // namespace SP

// @ 0x00c472c0
namespace SP {
bool __thiscall cSPMission_s00c4_6ab0::FUN_00c472c0()
{
    cSPMission_s00c4_6ab0* pOwner = mpMissionManager ? mpMissionManager : this;
    bool result = GetMissionManager(pOwner)->FUN_00febf80();
    _ReadWriteBarrier();
    return result;
}
}  // namespace SP

// @ 0x00c472e0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c472e0()
{
    cSPMission_s00c4_6ab0* mgr = mpMissionManager ? mpMissionManager : this;
    ::cStarRecord* star = ((::cPlanet*)mpPlanet)->mpStarRecord13c;
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    u32 empireId = owner->mEmpireID;
    CommManager()->Add(empireId, (u32)star->GetCommContext(),
                       vA4(), (u32)v10C(), (u32)mgr, 0, 0);
}
}  // namespace SP

// @ 0x00c47350
void SP::cSPMission::ExportPlanet(SP::cPlanet * targetType, unsigned int pOut)
{
    ::cPlanet* planet = (::cPlanet*)targetType;
    if (pOut == 0x779436ff) {
        GetMissionManagerNoArg()->FUN_00febde0(0, (void*)planet->mpStarRecord13c->GetCommContext());
        return;
    }
    if (pOut == 0x779436fe) {
        GetMissionManagerNoArg()->FUN_00febde0(1, (void*)planet->mpStarRecord13c->GetCommContext());
        return;
    }
    if (pOut == 0x93e59364) {
        cSPMission_s00c4_6ab0* self = (cSPMission_s00c4_6ab0*)this;
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            ISpeciesExport* exp = (ISpeciesExport*)mgr->QueryInterface(0x422227c);
            if (exp != 0) {
                void* ctx = (void*)planet->mpStarRecord13c->GetCommContext();
                SP::cSpeciesExportImpl* impl = (SP::cSpeciesExportImpl*)exp;
                impl->v0(0, ctx);
            }
        }
    }
}

// @ 0x00c473f0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::ExportSpecies(uint32_t speciesData, uint32_t itemType)
{
    if (itemType == 0x29aa9073)
        return;
    if (itemType != 0xd6dc6ff6)
        return;
    cSPMission_s00c4_6ab0* pOwner = mpMissionManager;
    if (!pOwner)
        return;
    cSpeciesExportImpl* pExport = (cSpeciesExportImpl*)pOwner->QueryInterface(0x422227c);
    if (!pExport)
        return;
    pExport->FUN_00c59fd0(0, &((cSpeciesData*)speciesData)->mSpeciesKey);
}
}  // namespace SP

// @ 0x00c47440
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::StartCompletedFeedbackTimer()
{
    cSPMission_s00c4_6ab0* pManager = mpMissionManager;
    if (pManager) {
        pManager->OnMissionCompleted();
        return;
    }
    mFeedbackTimer.Restart();

    cSPMission_s00c4_6ab0* pOwner = mpMissionManager ? mpMissionManager : this;
    if (!GetMissionManagerOf(pOwner, 0)->IsCompletedFeedbackActive())
        return;

    cAudioSystem* pAudio = GetSystemAT();
    KillSetiEffects(0x0c871d6e, pAudio ? pAudio->GetOutputDevice() : 0);
}
}  // namespace SP

// @ 0x00c474b0
namespace SP {
namespace {
struct cStarSysH474b0 { void* GetSolarSystem(); };       // 0x00c8b770
struct cPlanetH474b0  { int   Count(); };                // 0x00c70fb0
struct cMgrH474b0     { void* FUN_00febdc0(); };         // 0x00febdc0
struct cObjH474b0     { void* FUN_00ba6dc0(); };         // 0x00ba6dc0
struct cExpH474b0     { void* FUN_00c59fb0(int); };      // 0x00c59fb0
void* __cdecl   GetPlayerHomePlanet474b0();              // 0x01021370
void* __cdecl   GetActivePlanet474b0();                  // 0x01021260
void* __cdecl   FUN_01021230_474b0();                    // 0x01021230
void* __cdecl   FUN_00aed3f0_474b0(void*);               // 0x00aed3f0
void* __stdcall FUN_00b3d2a0_474b0(void*);               // 0x00b3d2a0
void* __stdcall GetMissionManager474b0(void*);           // 0x00feb9f0
}
void* __thiscall cSPMission_s00c4_6ab0::FUN_00c474b0(uint32_t nType)
{
    cSPMission_s00c4_6ab0* self = this;
    void* result = 0;
    if (nType == 0x8e718b32) {
        result = GetPlayerHomePlanet474b0();
    } else if (nType == 0xa8169426) {
        GetActivePlanet474b0();
        void* star = FUN_01021230_474b0();
        if (star == 0)
            return 0;
        void* solar = ((cStarSysH474b0*)star)->GetSolarSystem();
        if (solar != 0) {
            int i = 0;
            int count = (int)(*(u32*)((char*)solar + 0x14) - *(u32*)((char*)solar + 0x10)) >> 2;
            if (count > 0) {
                while (i < count) {
                    void* planet = (*(void***)((char*)solar + 0x10))[i];
                    if (planet != 0) {
                        void* rec = *(void**)((char*)planet + 0x13c);
                        if (rec != GetPlayerHomePlanet474b0()) {
                            if (((cPlanetH474b0*)planet)->Count() > 0) {
                                result = *(void**)((char*)planet + 0x13c);
                                break;
                            }
                        }
                    }
                    i++;
                }
            }
        }
    } else if (nType == 0x779436ff) {
        void* id = ((cMgrH474b0*)GetMissionManager474b0(0))->FUN_00febdc0();
        if (id != 0) {
            void* sm = FUN_00b3d2a0_474b0(id);
            result = ((cObjH474b0*)sm)->FUN_00ba6dc0();
        }
    } else if (nType == 0x779436fe) {
        void* id = ((cMgrH474b0*)GetMissionManager474b0((void*)1))->FUN_00febdc0();
        if (id != 0) {
            void* sm = FUN_00b3d2a0_474b0(id);
            result = ((cObjH474b0*)sm)->FUN_00ba6dc0();
        }
    } else if (nType == 0xac595460) {
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            result = *(void**)((char*)mgr->mpPlanet1E8 + 0x13c);
        }
    } else if (nType == 0x93e59364) {
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            void* x = FUN_00aed3f0_474b0(mgr);
            if (x != 0) {
                void* id = ((cExpH474b0*)x)->FUN_00c59fb0(0);
                if (id != 0) {
                    void* sm = FUN_00b3d2a0_474b0(id);
                    result = ((cObjH474b0*)sm)->FUN_00ba6dc0();
                }
            }
        }
    }
    return result;
}
}  // namespace SP

// @ 0x00c47610
void SP::cSPMission::GetAnimalSpeciesFromType(unsigned int a1, EA::ResourceMan::Key & a2)
{
    if (a1 != 0xd4923304)
        return;
    cSPMission_s00c4_6ab0* mgr = *(cSPMission_s00c4_6ab0**)((char*)this + 0x17c);
    if (mgr == 0)
        return;
    void* obj = mgr->vB0();
    if (obj == 0)
        return;
    ((u32*)&a2)[0] = *(u32*)((char*)obj + 0x504);
    ((u32*)&a2)[1] = *(u32*)((char*)obj + 0x508);
    ((u32*)&a2)[2] = *(u32*)((char*)obj + 0x50c);
}

struct cUpdateTimer {                                   // SP::cSPTimer, seen through the mission's two timers
    bool      IsRunning();                                  // 0x00feba90
    void      Stop();                                       // 0x00bc3110
    long long GetElapsedTime() const;                       // 0x00bc3190
};
struct cUpdateMessage {                                 // the 0x40-byte retail message
    void**   mpVtbl;                                        // +0x00
    int32_t  mRefCount;                                     // +0x04
    void*    mpSource;                                      // +0x08
    uint32_t mPad0c[9];                          // +0x0c
    uint32_t mMessageID;                                    // +0x30
    uint32_t mPad34;                                        // +0x34
    uint32_t mFlags;                                        // +0x38
    uint32_t mPad3c;                                        // +0x3c
    void __thiscall Destruct();                             // 0x00421cf0
};
struct IUpdateMessageServer {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual void Post(uint32_t id, cUpdateMessage* pMessage, int flag);   // +0x14
};
extern IUpdateMessageServer* __cdecl GetUpdateMessageServer();   // 0x0067dcc0
extern int __cdecl GetUniverseMode();                              // 0x01021080

// @ 0x00c478b0 ?Update@cSPMission_s00c4_6ab0@SP@@QAEHH@Z
namespace SP {
int __thiscall cSPMission_s00c4_6ab0::Update(int deltaMs)
{
    if (mState == 3) {
        if (!vFC() && !(GameTimeManager()->mFlags48 & 1) && v104()) {
            mElapsedMs += deltaMs;
            if (vA8() > 0 && mElapsedMs >= vA8())
                v9C();
        }
        if (mState == 3)
            v168();
    }
    bool bStopped = false;
    cUpdateTimer* pTimerA = (cUpdateTimer*)&mFeedbackTimer;
    if (pTimerA->IsRunning()) {
        if ((unsigned long long)pTimerA->GetElapsedTime() > 3000) {
            pTimerA->Stop();
            bStopped = true;
        }
    }
    cUpdateTimer* pTimerB = (cUpdateTimer*)((char*)this + 0x58);
    bool bPost = bStopped;
    if (pTimerB->IsRunning()) {
        if ((unsigned long long)pTimerB->GetElapsedTime() > 3000) {
            pTimerB->Stop();
            bPost = true;
        }
    }
    if (bPost) {
        cUpdateMessage msg;
        msg.mMessageID = 0x38cf2fd;
        msg.mpVtbl = (void**)g_13eb90c;
        _InterlockedExchange((volatile long*)&msg.mRefCount, 0);
        msg.mpVtbl = (void**)g_13eb844;
        msg.mFlags = 0;
        msg.mpSource = this;
        GetUpdateMessageServer()->Post(msg.mMessageID, &msg, 0);
        msg.Destruct();
    }
    if (mVisibleInStarmap && GetUniverseMode() == 2)
        UpdateStarMapEffects(false);
    return mState;
}
}  // namespace SP

// @ 0x00c47a10
void cSPMission_s00c4_7a10::OnAccept()
{
    if (((uint8_t)(mFlags130 >> 3) & 1) != 0) {
        ((MissionManager*)SP::GetMissionManager())->FUN_00fede40(mField78);
        ((MissionManager*)SP::GetMissionManager())->FUN_00feba10();
    }
    ((MissionManager*)SP::GetMissionManager())->FUN_00feca20(this);
    pv101();
    SP::MissionIntVector* guild = (SP::MissionIntVector*)((SimGame*)SP::SpaceGameGet())->f5180(5);
    guild->resize(0xc);
    float timer = pv60();
    ((GuildRecord*)guild->mData)->mField1C = mField78;
    ((GuildRecord*)guild->mData)->mField20 = mFieldA0;
    ((GuildRecord*)guild->mData)->mField24 = mFieldA4;
    ((GuildRecord*)guild->mData)->mField28 = timer;
    ((GuildRecord*)guild->mData)->mField28 = timer + g_FloatOne;
    GiveOnAcceptItems(true);
    pv81();
    if (mField1E8 != 0) {
        cStarRecord_s00c4_7a10* record = ((cPlanet_s00c4_7a10*)mField1E8)->mField13C;
        record->FUN_00b8de30()->FUN_00bb9c10(1);
    }
    int32_t count = mField184;
    if (count > 0) {
        void* player = FUN_01021300_s00c4_7a10();
        if (player != 0) {
            ((MissionManager*)player)->FUN_00c31a00(-count);
        }
    }
}

// @ 0x00c47cc0
void cSPMission_s00c4_7a10::SetState(uint32_t state)
{
    if (mState84 == state) {
        return;
    }
    mState84 = state;
    mStr14C.clear();
    mStr15C.clear();
    if (mState84 == 3) {
        cMissionUpdateMessage msg;
        msg.mParam0 = (uint32_t)this;
        GetMessageServer()->PostMessage(msg.mMessageID, &msg, 0);
        msg.Destruct();
    }
}

// @ 0x00c47d80
void cSPMission_s00c4_7a10::TriggerUIUpdate()
{
    mStr14C.clear();
    mStr15C.clear();
    cMissionUpdateMessage msg;
    msg.mParam0 = (uint32_t)this;
    GetMessageServer()->PostMessage(msg.mMessageID, &msg, 0);
    msg.Destruct();
}

// @ 0x00c483d0
void cSPMission_s00c4_7a10::DataExportOnInit()
{
    if (((MissionPropertyList*)mProps180)->v7(0xf924ecff)) {
        uint32_t key = 0;
        SP::GetPropertyAsKeyInstance(mProps180, 0xf924ecff, &key);
        ExportPlanet(mField1E8, key);
    }
    if (((MissionPropertyList*)mProps180)->v7(0xf924ed00)) {
        uint32_t key = 0;
        SP::GetPropertyAsKeyInstance(mProps180, 0xf924ed00, &key);
        ExportSpecies(mField16C, key);
    }
}

// @ 0x00c48470
void cSPMission_s00c4_7a10::FUN_00c48470(int32_t* key)
{
    if ((mKey170 != 0 && mField16C == 0)
        || (key != 0 && mKey170 == (void*)key[0] && mKey174 == (void*)key[1]
            && mKey178 == (void*)key[2])) {
        if (!pv99()) {
            mField16C = 0;
            SetState(1);
        }
    }
}

// @ 0x00c484e0
bool cSPMission_s00c4_7a10::Validate()
{
    Empire* empire = (Empire*)GetOwnerEmpire();
    if (mField8C != -1 && empire == 0) {
        goto fail;
    }
    if (pv88()) {
        void* targetEmpire = (void*)FUN_00c452a0();
        if (mField94 != -1 && targetEmpire == 0) {
            goto fail;
        }
    } else {
        SetState(1);
        return false;
    }
    if (((cPlanet_s00c4_7a10*)mPlanet9C)->mField13C->FUN_00b8d970()) {
        goto fail;
    }
    if (mField1E8 != 0 && ((cPlanet_s00c4_7a10*)mField1E8)->mField13C->FUN_00b8d970()) {
        goto fail;
    }
    empire = (Empire*)GetOwnerEmpire();
    if (!pv89()) {
        g_pTokenTranslator->mField1C = (int32_t)empire;
        SP::EventLog(0x7bac9736, 0x131a9f54, 0, 0, 1, 0)->PostFeedbackEvent();
        goto fail;
    }
    return true;
fail:
    SetState(1);
    return false;
}

// @ 0x00c48600
bool cSPMission_s00c4_7a10::PickPlanetClue()
{
    if (mField1E8 == 0) {
        return false;
    }
    PlanetNameHolder* holder = ((cPlanet_s00c4_7a10*)mField1E8)->mField13C->FUN_00b8de30();
    if (holder == 0) {
        return false;
    }
    uint32_t kind = g_Random.RandomUint32Uniform(2);
    mFieldF4 = (int32_t)kind;
    switch (kind) {
    case 0: {
        cPlanetList* src = holder->FUN_00bba790();
        if (src->mBegin == src->mEnd) {
            return false;
        }
        cPlanetRange vec;
        vec.Construct(src);
        SortPlanetsByRadius(&vec);
        int32_t index = 1;
        for (void** it = vec.mBegin; it != vec.mEnd; ++it, ++index) {
            if (*it == ((cPlanet_s00c4_7a10*)mField1E8)->mField13C) {
                mFieldFC = index;
                vec.Destroy();
                return true;
            }
        }
        vec.Destroy();
        return true;
    }
    case 1:
        mFieldF8 = ((cPlanet_s00c4_7a10*)mField1E8)->FUN_00c70880();
        return true;
    default:
        return true;
    }
}

// @ 0x00c486f0
void cSPMission_s00c4_7a10::FUN_00c486f0(MissionWideString* out)
{
    Empire* empire = (Empire*)FUN_00c452a0();
    if (empire == 0) {
        return;
    }
    Species* species = (Species*)empire->FUN_00c30c60();
    if (species == 0) {
        return;
    }
    MissionWideString* name = species->FUN_00bb9de0();
    const wchar_t* text = name->mBegin;
    out->assign(text, text + WcsLen(text));
}

// @ 0x00c48740
void cSPMission_s00c4_7a10::FUN_00c48740(MissionWideString* out)
{
    Empire* empire = (Empire*)GetOwnerEmpire();
    if (empire == 0) {
        return;
    }
    Species* species = (Species*)empire->FUN_00c30c60();
    if (species == 0) {
        return;
    }
    MissionWideString* name = species->FUN_00bb9de0();
    const wchar_t* text = name->mBegin;
    out->assign(text, text + WcsLen(text));
}

// @ 0x00c48790
void cSPMission_s00c4_7a10::FUN_00c48790(MissionWideString* out)
{
    cString_s006b_47a0* label;
    if ((mFlags130 & 1) != 0) {
        label = &g_MissionLabel010030;
    } else {
        label = &g_MissionLabel01002F;
    }
    const wchar_t* text = label->GetText();
    out->assign(text, text + WcsLen(text));
}

// @ 0x00c487d0
void cSPMission_s00c4_7a10::GetText(MissionWideString* out, int32_t textStyle)
{
    void* context = pv41();
    void* savedContext = g_pTokenTranslator->mField18;
    void* savedOwner = g_pTokenTranslator->mField48;
    g_pTokenTranslator->mField18 = this;
    g_pTokenTranslator->mField48 = context;

    void* activePlanet = FUN_01021260();
    void* starRecord = activePlanet != 0 ? ((cPlanet_s00c4_7a10*)activePlanet)->mField13C : 0;
    FUN_00c452a0();
    void* empire = GetOwnerEmpire();

    cString_s006b_47a0 text;
    text.Construct();

    void* mission = mField17C;
    if (mission == 0) {
        mission = this;
    }
    cTextFormatter* formatterA = (cTextFormatter*)FUN_00aed4d0();
    cTextFormatter* formatterB = (cTextFormatter*)FUN_00aed4d0();
    void* game = FUN_01021300_s00c4_7a10();
    void* formatted = formatterA->v9(&text, mission, starRecord, game, empire, out);
    formatterB->v3(formatted, out, (void*)(intptr_t)textStyle, game);

    const wchar_t* str = text.GetText();
    out->assign(str, str + WcsLen(str));

    g_pTokenTranslator->mField18 = savedContext;
    g_pTokenTranslator->mField48 = savedOwner;
    text.Destruct();
}

// @ 0x00c48900
void cSPMission_s00c4_7a10::FUN_00c48900(MissionWideString* out)
{
    if (mPlanet9C == 0) {
        return;
    }
    PlanetNameHolder* holder = ((cPlanet_s00c4_7a10*)mPlanet9C)->mField13C->FUN_00b8de30();
    if (holder == 0) {
        return;
    }
    MissionWideString* name = holder->FUN_00bb9de0();
    out->assign(name->mBegin, name->mEnd);
}

// @ 0x00c48940
void cSPMission_s00c4_7a10::FUN_00c48940(MissionWideString* out)
{
    if (mPlanet9C == 0) {
        return;
    }
    MissionWideString* name = ((cPlanet_s00c4_7a10*)mPlanet9C)->GetName();
    if (name == out) {
        return;
    }
    out->assign(name->mBegin, name->mEnd);
}

// @ 0x00c48970
void SPObject::FUN_00c48970(int idx, MissionWideStringAlloc* out)
{
    int v = (int)mArrE0[idx];
    if (v == 0)
        return;
    switch (mArrCC[idx]) {
    case 0:
        out->append(gMissionPartTexts[0].GetText());
        return;
    case 1:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(gMissionPartTexts[1].GetText());
        return;
    case 2:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(gMissionPartTexts[2].GetText());
        return;
    case 3:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(gMissionPartTexts[3].GetText());
        return;
    case 4:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(gMissionPartTexts[4].GetText());
        return;
    case 5:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(gMissionPartTexts[5].GetText());
        return;
    case 6:
        out->append(gMissionPartTexts[6].GetText());
        return;
    }
}

// @ 0x00c48a90
void SPObject::FUN_00c48a90(MissionWideStringAlloc* out)
{
    int i = mFieldFC;
    if (i < 0)
        return;
    _ReadWriteBarrier();
    if (i < 10) {
        const wchar_t* p = gMissionIndexedTexts[i].GetText();
        out->assign(p, p + WStrLen(p));
    }
}

// @ 0x00c48ae0
void SPObject::FUN_00c48ae0(MissionWideStringAlloc* out)
{
    switch (mKindF8) {
    case 1:
        out->append(gMissionKindTexts[0].GetText());
        return;
    case 2:
        out->append(gMissionKindTexts[1].GetText());
        return;
    case 3:
        out->append(gMissionKindTexts[2].GetText());
        return;
    case 4:
        out->append(gMissionKindTexts[3].GetText());
        return;
    case 5:
        out->append(gMissionKindTexts[4].GetText());
        return;
    case 0:
        out->append(gMissionKindTexts[5].GetText());
        break;
    }
}

// @ 0x00c48ba0
void SPObject::FUN_00c48ba0(int arg)
{    u32* p = mVec1D0.mpBegin;
    while (p != mVec1D0.mpEnd) {
        if ((int)*p == arg) {
            void* handler = this ? (char*)this + 0x34 : 0;
            VT_2C(MessageServer(), handler, arg, -9999);
            u32* next = p + 1;
            if (next < mVec1D0.mpEnd)
                memcpy(p, next, (char*)mVec1D0.mpEnd - (char*)next);
            mVec1D0.mpEnd = (u32*)((char*)mVec1D0.mpEnd - 4);
        } else {
            p++;
        }
    }}

// @ 0x00c48c20
void SPObject::GetRewardsNames(MissionWideStringAlloc* out)
{
    bool b3 = !(mStarClueA4 == *(u32*)0x168e844 &&
                mStarClueA8 == *(u32*)0x168e848 &&
                mStarClueAC == *(u32*)0x168e84c);
    bool b2 = mFieldA0 > 0.0f;
    if (b3) {
        MissionWideStringAlloc temp;
        temp.mpBegin = 0;
        temp.mpEnd = 0;
        temp.mpCapacity = 0;
        temp.RangeInitialize(mStrB0.GetText());
        out->Append(temp.mpBegin, temp.mpEnd);
        if (temp.mpCapacity - temp.mpBegin > 1 && temp.mpBegin)
            EAFree(temp.mpBegin);
        if (!b2)
            return;
        out->Append(L" %s ", ((MissionNarrowString*)0x168ef0c)->GetText());
    }
    if (b2) {
        (*(Translator**)0x16e0d08)->mField40 = *(int*)&mFieldA0;
        const wchar_t* p = ((MissionNarrowString*)0x168ef20)->GetText();
        out->assign(p, p + wcslen(p));
    }
}

// @ 0x00c48d40
void SPObject::GetUITitle(MissionWideStringAlloc* out)
{
    if (mStr14C.mpBegin == mStr14C.mpEnd) {
        if (VT_F8(this) == 0)
            GetText(0xaad9c0b3, out);
        else
            GetText(0x4e1f8fa8, out);
        if (out != &mStr14C)
            mStr14C.assign(out->mpBegin, out->mpEnd);
    } else if (out != &mStr14C) {
        out->assign(mStr14C.mpBegin, mStr14C.mpEnd);
    }
}

// @ 0x00c48db0
void SPObject::FUN_00c48db0(MissionWideStringAlloc* out)
{
    if (mGroup84 == 3) {
        if (VT_F8(this) == 0)
            GetText(0xd79a86a8, out);
        else
            GetText(0x81128ae1, out);
    }
}

// @ 0x00c48e00
void SPObject::FUN_00c48e00(MissionWideStringAlloc* out)
{
    if (mGroup84 == 3) {
        if (VT_F8(this) == 0)
            GetText(0x247d8d51, out);
        else
            GetText(0xba93258e, out);
    }
}

// @ 0x00c48e90
SPObject::SPObject()
{
    BaseCtor();
    mpVtbl34 = (void*)0x13eb384;
    mpVtbl0  = (void*)0x146d188;
    mpVtbl4  = (void*)0x146d174;
    mpVtbl34 = (void*)0x146d164;
    mTimer38.TimerCtor();
    mTimer58.TimerCtor();
    mpVtbl0  = (void*)0x146d200;
    mpVtbl4  = (void*)0x146dfb4;
    mpVtbl34 = (void*)0x146fbf0;
    mField78 = 0;
    mField7C = 0;
    mField80 = 0;
    mGroup84 = 0;
    mField88 = 0;
    mField8C = -1;
    mField90 = 0;
    mField94 = -1;
    mField98 = 0;
    mField9C = 0;
    mFieldA0 = 0.0f;
    mStarClueA4 = *(u32*)0x168e844;
    mStarClueA8 = *(u32*)0x168e848;
    mStarClueAC = *(u32*)0x168e84c;
    mStrB0.CStrCtor();
    mFieldC4 = -1;
    mFieldC8 = 0.0f;
    mArrCC = 0;
    mArrD0 = 0;
    mArrD4 = 0;
    mArrE0 = 0;
    mArrE4 = 0;
    mArrE8 = 0;
    mFieldF4 = -1;
    mKindF8 = -1;
    mFieldFC = -1;
    mField100 = -1;
    mField104 = -1;
    mField108 = 0;
    mField10C = 0;
    mField110 = 0;
    mVec11C.mpBegin = 0;
    mVec11C.mpEnd = 0;
    mVec11C.mpCapacity = 0;
    mFlags130 = 0;
    mVec134.mpBegin = 0;
    mVec134.mpEnd = 0;
    mVec134.mpCapacity = 0;
    mField148 = -1;
    mStr14C.mpBegin = (wchar_t*)0x1667bac;
    mStr14C.mpEnd = (wchar_t*)0x1667bac;
    mStr14C.mpCapacity = (wchar_t*)0x1667bae;
    mStr15C.mpBegin = (wchar_t*)0x1667bac;
    mStr15C.mpEnd = (wchar_t*)0x1667bac;
    mStr15C.mpCapacity = (wchar_t*)0x1667bae;
    mField16C = 0;
    mField170 = 0;
    mField174 = 0;
    mField178 = 0;
    mField17C = 0;
    mpField180 = 0;
    mField184 = 0;
    mField188 = 0;
    mField18C = 0;
    mField190 = 0;
    mField194 = 0;
    mField198 = 0;
    mField19C = 0;
    mField1A8 = 0;
    mField1AC = 0;
    mField1B0 = 0;
    mField1BC = 0;
    mField1C0 = 0;
    mField1C4 = 0;
    mVec1D0.mpBegin = 0;
    mVec1D0.mpEnd = 0;
    mVec1D0.mpCapacity = 0;
    mField1E4 = 0;
    mpTargetPlanet = 0;
    mVec11C.Reserve(5);
    {
        u32* first = mVec134.mpBegin;
        u32* last  = mVec134.mpEnd;
        u32* end   = mVec134.mpEnd;
        memcpy(first, last, (char*)end - (char*)last);
        mVec134.mpEnd = end - (last - first);
    }
}

// @ 0x00c490e0
void SPObject::FUN_00c490e0(u32 arg)
{
    if (VT_154(this, arg) == 0) {
        VT_20(MessageServer(), (char*)this + 0x34, arg);
        mVec1D0.push_back(arg);
    }
}

// @ 0x00c49140
void SPObject::FUN_00c49140(MissionWideStringAlloc* out)
{
    CivData* o = (CivData*)GetCivData();
    if (o) {
        o->FUN_c30c80();
        WStr3(out, (const wchar_t*)g_13f5c04, *o->GetCities());
    }
}

// @ 0x00c49180
void SPObject::FUN_00c49180(MissionWideStringAlloc* out)
{
    CivData* o = (CivData*)GetOwnerEmpire();
    if (o) {
        o->FUN_c30c80();
        WStr3(out, (const wchar_t*)g_13f5c04, *o->GetCities());
    }
}

// @ 0x00c491c0
int SPObject::GetTagString(u32 tag, MissionWideStringAlloc* out)
{
    wchar_t buf[64];

    if (tag == 0xa593874e) {
        if (mpTargetPlanet) {
            void* sorter = *(void**)((char*)mpTargetPlanet + 0x13c);
            if (sorter) {
                void* r = ((SorterObj*)sorter)->operator()();
                if (r) {
                    MissionWideStringAlloc* w = ((SorterObj*)r)->FUN_00bb9de0();
                    out->assign(w->mpBegin, w->mpEnd);
                }
            }
        }
        return 1;
    }

    if (tag == 0xa499e2f0) {
        if (mpTargetPlanet) {
            MissionWideStringAlloc* name = ((MissionPlanet*)mpTargetPlanet)->GetName();
            if (name != out)
                out->assign(name->mpBegin, name->mpEnd);
        }
        return 1;
    }

    if (tag == 0xcaf36e4a) { FUN_00c48900(out); return 1; }
    if (tag == 0x8b0eb564) { FUN_00c48940(out); return 1; }
    if (tag == 0x200cc87d) { VT_B4(this, out);  return 1; }
    if (tag == 0xe3224d84) { GetRewardsNames(out); return 1; }
    if (tag == 0x68e2e9c6) { FUN_00c49140(out); return 1; }
    if (tag == 0xc2efec3f) { FUN_00c486f0(out); return 1; }
    if (tag == 0xfb301e72) { FUN_00c49180(out); return 1; }

    if (tag != 0x4434801b) {
        if (tag == 0x85f50ff7) {
            if ((mFlags130 >> 1) & 1) { VT_CC(this, 0, out); return 1; }
        }
        else if (tag == 0x85f50ff4) {
            if ((mFlags130 >> 1) & 1) { VT_CC(this, 1, out); return 1; }
        }
        else if (tag == 0x3eae770b) {
            if ((mFlags130 >> 1) & 1) { VT_D0(this, out); return 1; }
        }
        else if (tag == 0x4bf8f3dc) {
            if ((mFlags130 >> 1) & 1) { VT_D4(this, out); return 1; }
        }
        else {
            if (tag != 0x53f90032) {
                if (tag == 0xd1c3d278) {
                    if ((mFlags130 >> 2) & 1) { VT_DC(this, out); return 1; }
                }
                else {
                    if (tag != 0x39e8da5f) {
                        if (tag == 0xd1ce9de3) {
                            u32 ms = VT_AC(this);
                            u32 total = ms / 1000;
                            EA::Locale::SetTimeString(0, (int)(total / 60), (int)(total % 60), buf, 0x40,
                                         (const wchar_t*)0x146d3c4);
                            out->append(buf);
                            return 1;
                        }
                        if (tag == 0x22e33d08) {
                            (*(Translator**)0x16e0d08)->mField40 = (float)mField184;
                        }
                        else {
                            if (tag != 0xad9e5ea2 && tag != 0xc22d2221)
                                return 0;
                            (*(Translator**)0x16e0d08)->mField40 = (float)mField188;
                        }
                        out->append(((MissionNarrowString*)0x168ef20)->GetText());
                        return 1;
                    }
                    if ((mFlags130 >> 2) & 1) { VT_E0(this, out); return 1; }
                }
                out->append(L"ERROR: PLANET NAME IS NOT HIDDEN");
                return 1;
            }
            if ((mFlags130 >> 1) & 1) { VT_D8(this, out); return 1; }
        }
        out->append(L"ERROR: STAR NAME IS NOT HIDDEN");
        return 1;
    }
    FUN_00c48740(out);
    return 1;
}

// @ 0x00c495c0
void SPObject::PickRewardUnlockTools()
{
    int group = 0;
    void* empire = GetOwnerEmpire();
    if (empire)
        group = *(int*)((char*)empire + 0x54);

    ToolSet* tools = (ToolSet*)mpField180;
    if (!tools)
        return;

    u32 tag = 0x7895f232;
    if (group == 1) {
        u32 alt = 0xefc800f5;
        if (tools->HasTag(alt)) tag = alt;
    }
    else if (group == 2) {
        u32 alt = 0xb1fc43;
        if (tools->HasTag(alt)) tag = alt;
    }
    else if (group == 3) {
        u32 alt = 0xb3fef39a;
        if (tools->HasTag(alt)) tag = alt;
    }

    if (!tools->HasTag(tag))
        return;

    tools = (ToolSet*)mpField180;
    if (!tools)
        return;

    UnlockEntry entry;
    if (!tools->GetEntry(tag, &entry))
        return;
    if (entry.mField12 != 9)
        return;

    int* pCount = entry.mpProperty ? entry.mpProperty->GetInt() : 0;
    if (!pCount || *pCount < 1)
        return;

    u32 tag2 = 0x828f44dc;
    if (group == 1) {
        u32 alt = 0xeaaaac60;
        if (tools->HasTag(alt)) tag2 = alt;
    }
    else if (group == 2) {
        u32 alt = 0x8aa0ab86;
        if (tools->HasTag(alt)) tag2 = alt;
    }
    else if (group == 3) {
        u32 alt = 0x1625a62d;
        if (tools->HasTag(alt)) tag2 = alt;
    }

    if (!tools->HasTag(tag2))
        return;

    MissionKeyList* list = (MissionKeyList*)tools->GetList(tag2);
    if (!list)
        return;

    int n;
    Entry12* src;
    if ((list->mFlags10 & 0x30) == 0) {
        if (list->mField12 == 0)
            return;
        n = 1;
        src = (Entry12*)list;
    }
    else {
        n = list->mCount;
        if (n < 1)
            return;
        src = list->mpData;
    }

    int oldCount = (int)(mVec11C.mpEnd - mVec11C.mpBegin);
    for (int i = 0; i < n; ++i) {
        Entry12 e;
        e.mKey = src[i].mKey;
        e.mField4 = 0;
        e.mField8 = 0;
        mVec11C.push_back(e);
    }

    int rem = n - oldCount;
    for (int i = 0; i < rem; ++i) {
        int count = (int)(mVec11C.mpEnd - mVec11C.mpBegin);
        u32 idx = gRandom.RandomUint32Uniform((u32)count);
        if ((int)idx != count - 1) {
            Entry12* last = mVec11C.mpEnd - 1;
            mVec11C.mpBegin[idx] = *last;
        }
        mVec11C.mpEnd -= 1;
    }
}

// @ 0x00c49800
void SPObject::FUN_00c49800(MissionWideStringAlloc* out)
{
    float f = mFieldC8;
    int i = SseCeilToInt(f);
    WStr3(out, (const wchar_t*)g_13f01bc, i);
}

// @ 0x00c49840
void SPObject::FUN_00c49840(MissionWideStringAlloc* out)
{
    float value = mFieldC8;
    // Retail computes both interval bounds before formatting the lower bound.
    int low = SseRoundToInt(value - 0.5f);
    SseRoundToInt(value + 0.5f);
    WStr3(out, (const wchar_t*)g_13f01bc, low);
}

// @ 0x00c49890
void SPObject::FUN_00c49890(MissionWideStringAlloc* out)
{
    float value = mFieldC8;
    // Retail computes both interval bounds before formatting the upper bound.
    SseRoundToInt(value - 0.5f);
    int i = SseRoundToInt(value + 0.5f);
    WStr3(out, (const wchar_t*)g_13f01bc, i);
}

// @ 0x00c498e0
void cSPMission_s00c4_98e0::ShowStarMapDestinationIndicator(char param)
{
    u8* p = (u8*)this;
    if ((*(char(__thiscall**)(void*))((char*)vtbl(this) + 0x158))(this) != 0) {
        return;
    }
    if (param == 0) {
        u32 f = ldu32(p, 0x130);
        if (((f >> 1) & 1) != 0) {
            return;
        }
    }

    // pop the event-log vector (this+0xcc), removing each visual
    int cnt = (ld32(p, 0xd0) - ld32(p, 0xcc)) >> 2;
    for (int i = cnt; i != 0; i--) {
        int tail = ld32(p, 0xd0);
        u32 v = *(u32*)(tail - 4);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0xd0, ld32(p, 0xd0) - 4);
    }

    if (ldu32(p, 0x9c) == 0) {
        return;
    }
    if (ld32(p, 0x1e8) == 0) {
        return;
    }
    void* a = FUN_00b8de30((void*)(ld32(*(void**)((char*)p + 0x9c), 0x13c)));
    int local10 = (int)a;
    if (a == 0) {
        return;
    }
    void* b = FUN_00b8de30((void*)(ld32(*(void**)((char*)p + 0x1e8), 0x13c)));
    int ebx = (int)b;
    if (b == 0) {
        return;
    }
    if (ebx == local10) {
        return;
    }
    if (ld32(p, 0x104) != -1) {
        u32 v = ldu32(p, 0x104);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0x104, -1);
    }

    int r = (*(int(__thiscall**)(void*, u32))((char*)vtbl(this) + 0xc))(this, 0x463329e);
    u32 off = (r != 0) ? 0xad67641f : 0;
    u32 color = off + 0x9d157d80;
    void* vis = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, color);
    int local14 = (int)vis;
    if (vis != 0) {
        FUN_01044d70(FUN_01046fc0(vis, 0), 0);
        SimpleVectorPushBack((char*)p + 0x108, (const u32*)&local14);
    }

    int sel;
    if (param != 0) {
        int t = local10; local10 = ebx; sel = t;
    } else {
        sel = local10; local10 = ebx;
    }
    ebx = sel;

    u32 v = ldu32(p, 0x104);
    void* vis2 = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, 0x49ca7b6);
    st32(p, 0x104, (int)vis2);
    void* inner = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), (u32)vis2), (u32)vis2);
    int edi = (int)inner;
    FUN_01044d70(FUN_01046fc0((void*)ldu32(p, 0x104), 0), 0);
    u32 colv = (u32)FUN_00c472c0(this);
    u8 vec[12];
    ColorToVector3(vec, colv);
    (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)edi) + 0x40))((void*)edi, 5, vec, 1);

    void* cities = FUN_00b8de30((void*)(ld32((void*)ebx, 0x13c)));
    float* c0 = (float*)FUN_00bb1080b(cities);
    float baseX = c0[0], baseY = c0[1], baseZ = c0[2];
    float* c1 = (float*)FUN_00bb1080b((void*)local10);
    float dX = c1[0] - baseX;
    float dY = c1[1] - baseY;
    float dZ = c1[2] - baseZ;
    int steps = (int)(long long)(sqrtf(dX*dX + dY*dY + dZ*dZ) * 10.0f);
    int n = steps + 1;
    float len = (float)n;
    float inv = 1.0f / len;
    float stepX = dX * inv, stepY = dY * inv, stepZ = dZ * inv;
    float px = baseX, py = baseY, pz = baseZ;
    u8 pv[12];
    int total = 0;
    for (int i = steps + 1; i != 0; i--) {
        *(float*)(pv) = px; *(float*)(pv+4) = py; *(float*)(pv+8) = pz;
        VectorPushBack3((char*)p + 0x108, &total, pv);
        px += stepX; py += stepY; pz += stepZ;
        total = 0;
    }

    int n2 = (steps + 1) * 3;
    void* vis3 = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), ldu32(p, 0x104)), ldu32(p, 0x104));
    if (vis3 == 0) {
        return;
    }
    u8 tmp[12];
    (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl(vis3) + 0x44))(vis3, 0xd, tmp, n2);
}

// @ 0x00c49d10
void SP::cSPMission::ShowStarMapStarClues()
{
    u8* p = (u8*)this;
    int mode = ld32(p, 0xc4) - 0;
    if (mode == 0) {
        goto mode0;
    }
    if (mode - 1 != 0) {
        return;
    }
    {
        u32 v = ldu32(*(void**)((char*)p + 0xe0), 0);
        void* vis = CreateStarRecordVisual(FUN_01046fc0((void*)v, 0x166521a5), v, 0xb7355b47);
        int edi = (int)vis;
        if (vis == 0) return;
        void* inner = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)v, 0x70)), (u32)vis), (u32)vis);
        int vbx = (int)inner;
        FUN_01044d70(FUN_01046fc0(vis, 0), 0);
        VecHeader* vec = (VecHeader*)((char*)p + 0x108);
        if (vec->end < vec->cap) {
            void* old = vec->end;
            vec->end = (char*)vec->end + 4;
            if (old != 0) *(int*)old = edi;
        } else {
            VectorInsertU32(vec->end, &edi, (u32)vec->end);
        }
        float f = *(float*)((char*)p + 0xc8);
        *(float*)0 = 0; (void)f;
        u8 cbuf[4];
        *(float*)cbuf = f;
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)vbx) + 0x44))((void*)vbx, 1, cbuf, 1);
        void* mgr = GetMissionManager(ld32(p, 0x17c) ? *(void**)((char*)p + 0x17c) : (void*)p);
        u32 colv = FUN_00febf80(mgr);
        u8 vec2[12];
        ColorToVector3(vec2, colv);
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)vbx) + 0x40))((void*)vbx, 5, vec2, 1);
        return;
    }
mode0:
    {
        float f = *(float*)((char*)p + 0xc8);
        u32 v = ldu32(*(void**)((char*)p + 0xe0), 0);
        float eps = *(float*)0x1471064;
        int lo = (int)(f - eps);
        int hi = (int)(f + eps);
        float flo = (float)lo;
        float fhi = (float)hi;
        void* visA = CreateStarRecordVisual(FUN_01046fc0((void*)v, 0x166521a5), v, 0xb7355b47);
        int ebp = (int)visA;
        int local18 = (int)CreateStarRecordVisual(FUN_01046fc0((void*)v, 0x166521a5), v, 0x7ec3db0a);
        if (ebp == 0 || local18 == 0) return;
        void* inner = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)v, 0x70)), (u32)ebp), (u32)ebp);
        int vbx = (int)inner;
        FUN_01044d70(FUN_01046fc0((void*)ebp, 0), 0);
        VecHeader* vec = (VecHeader*)((char*)p + 0x108);
        int iv = ebp;
        SimpleVectorPushBack(vec, (const u32*)&iv);
        u8 fb[4]; *(float*)fb = flo;
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)vbx) + 0x44))((void*)vbx, 1, fb, 1);
        (void)fhi;
        int edi2 = (int)FUN_01045120(FUN_01046fc0((void*)(ld32((void*)v, 0x70)), (u32)local18), (u32)local18);
        FUN_01044d70(FUN_01046fc0((void*)local18, 0), 0);
        int iv2 = local18;
        SimpleVectorPushBack(vec, (const u32*)&iv2);
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)edi2) + 0x44))((void*)edi2, 1, fb, 1);
        void* mgr = GetMissionManager(ld32(p, 0x17c) ? *(void**)((char*)p + 0x17c) : (void*)p);
        u32 colv = FUN_00febf80(mgr);
        u8 vec2[12];
        ColorToVector3(vec2, colv);
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)vbx) + 0x40))((void*)vbx, 5, vec2, 1);
        (*(void(__thiscall**)(void*, int, u8*, int))((char*)vtbl((void*)edi2) + 0x40))((void*)edi2, 5, vec2, 1);
    }
}

// @ 0x00c49f90
void cSPMission_s00c4_98e0::FUN_00c49f90()
{
    u8* p = (u8*)this;
    if (*(u8*)((char*)p + 0x88) == 0) {
        (*(void(__thiscall**)(void*))((char*)vtbl(this) + 0x84))(this);
    }
    int minus1 = -1;
    st32(p, 0x8c, minus1);
    st32(p, 0x94, minus1);
    _ReadWriteBarrier();
    void* q = *(void**)((char*)p + 0x90);
    if (q != 0) { st32(p, 0x90, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 4))(q); }
    q = *(void**)((char*)p + 0x98);
    if (q != 0) { st32(p, 0x98, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 4))(q); }
    q = *(void**)((char*)p + 0x9c);
    if (q != 0) { st32(p, 0x9c, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 0xc0))(q); }
    q = *(void**)((char*)p + 0x1e8);
    if (q != 0) { st32(p, 0x1e8, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 0xc0))(q); }

    // eastl vector<unsigned>::erase(begin, end) fully inlined.
    {
        VecHeader* vec = (VecHeader*)((char*)p + 0xcc);
        void* first = vec->begin;
        void* last  = vec->end;
        void* pEnd  = vec->end;
        memcpy(vec->begin, last, (unsigned)((char*)pEnd - (char*)last));
        int n = (int)((char*)last - (char*)first) >> 2;
        vec->end = (char*)vec->end + (n * -4);
    }
    SpVecE0* v0 = (SpVecE0*)((char*)p + 0xe0);
    v0->erase(v0->mpBegin, v0->mpEnd);
    SpVec11C* v1 = (SpVec11C*)((char*)p + 0x11c);
    v1->erase(v1->mpBegin, v1->mpEnd);

    q = *(void**)((char*)p + 0x180);
    if (q != 0) { st32(p, 0x180, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 4))(q); }
    q = *(void**)((char*)p + 0x1e4);
    if (q != 0) { st32(p, 0x1e4, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 4))(q); }
    q = *(void**)((char*)p + 0x2c);
    if (q != 0) { st32(p, 0x2c, 0); (*(void(__thiscall**)(void*))((char*)vtbl(q) + 4))(q); }
}

// @ 0x00c4a0c0
void SP::cSPMission::PickRewards()
{
    u8* p = (u8*)this;
    typedef float (__thiscall* GetProfitFn)();
    float profit = ((GetProfitFn)FUN_00c453b0)();
    u32 toolKey[3] = { 0, 0, 0 };
    FUN_00c45760(this, toolKey);
    bool positive = (profit > 0.0f);
    int a = (int)toolKey[0];
    int b = (int)toolKey[1];
    int c = (int)toolKey[2];
    u8 differs;
    if (a == *(int*)0x168e844 && b == *(int*)0x168e848 && c == *(int*)0x168e84c) {
        differs = 0;
    } else {
        differs = 1;
    }
    int percent;
    if (positive && differs) percent = 0x32; else percent = 0x64;
    u8 rollA;
    if (positive) {
        u32 rv = gRandom_s00c4_98e0.RandomUint32Uniform(100);
        rollA = (rv < (u32)percent) ? 1 : 0;
        if (rollA) percent = 0x64;
    } else {
        rollA = 0;
        percent = 0x64;
    }
    u8 rollB = 0;
    if (differs) {
        u32 rv = gRandom_s00c4_98e0.RandomUint32Uniform(100);
        rollB = (rv < (u32)percent) ? 1 : 0;
    }
    if (rollA) {
        *(float*)((char*)p + 0xa0) = profit;
        if (ld32(p, 0x9c) != 0 && ld32(p, 0x1e8) != 0) {
            int r = (*(int(__thiscall**)(void*))((char*)vtbl(this) + 0xec))(this);
            *(float*)((char*)p + 0xa0) = *(float*)((char*)p + 0xa0) + (float)(r * 2);
        }
    }
    if (rollB) {
        st32(p, 0xa4, a);
        st32(p, 0xa8, b);
        st32(p, 0xac, c);
        void* mgr = SP_PropertyManager();
        void* out = 0;
        (*(void(__thiscall**)(void*, int, u32, void**))((char*)vtbl(mgr) + 0x2c))(mgr, ld32(p, 0xa4), 0x30608f0b, &out);
        GetPropertyAsText(out, 0x3068d95d, (char*)p + 0xb0);
    }
    FUN_00c495c0(this);
}

// @ 0x00c4a220
bool SP::cSPMission::PickStarClue()
{
    u8* p = (u8*)this;
    if (*(void**)((char*)p + 0x1e8) == 0) {
        return 0;
    }
    void* civ = FUN_00b8de30((void*)(ld32(*(void**)((char*)p + 0x1e8), 0x13c)));
    if (civ == 0) {
        return 0;
    }
    int iVar7 = 0;
    void* prop = *(void**)((char*)p + 0x180);
    float sv = *(float*)0x1470f1c;
    int fv = (int)sv;
    if (prop != 0) {
        void* out = 0;
        if ((*(char(__thiscall**)(void*, u32, void**))((char*)vtbl(prop) + 0x24))(prop, 0x6f1f48ff, &out) != 0) {
            if (*(u16*)((char*)out + 0x12) == 0xd) {
                fv = *(int*)Property_GetFloat(out);
            }
        }
    }

    // clue search record (locals at esp+0x34..)
    u8 rec[0x34];
    for (int i = 0; i < 0x34; i++) rec[i] = 0;
    *(u32*)(rec + 0x14) = 0x1fff;
    *(u32*)(rec + 0x18) = 0x3f;
    *(u32*)(rec + 0x20) = 0xbf800000;
    *(u32*)(rec + 0x24) = 0xbf800000;
    *(u32*)(rec + 0x28) = 0xbf800000;
    if (0.0f < (float)fv) {
        *(u32*)(rec + 0x20) = (u32)fv;
    }
    GetCities(civ, rec + 0x1c, rec + 0x0);
    void* star = SP_StarManager();
    FUN_00bb1080(star, rec + 0x1c, rec + 0x0);
    FUN_00b96130(*(void**)(rec + 0x4), *(void**)(rec + 0x8), 0);

    void* pEnd = *(void**)(rec + 0x8);
    void* it = *(void**)(rec + 0x4);
    int local14 = 0;
    int local10 = -1;
    if (it == pEnd) {
        goto LAB_afterloop;
    }
    do {
        void* pc = *(void**)it;
        if (pc == civ) {
            goto LAB_next;
        }
        u32 kind = (u32)FUN_00801920(pc);
        switch (kind) {
        case 1:
            *(u32*)(rec + 0x30) = 6;
            FUN_00c072f0(p, 0);
            AutoRefCountCtor((char*)p + 0x18, pc);
            FUN_00e1c7f0((char*)p + 0xe0, (char*)p + 0x18);
            FUN_01044d70(0, 0);
            iVar7++;
            break;
        case 2:
            break;
        case 3:
            break;
        case 4: case 7: case 8: case 9: case 10: case 0xb: case 0xc:
            local10 = 1;
            local14 = (int)pc;
            break;
        case 5:
            break;
        case 6:
            break;
        default:
            break;
        }
LAB_next:
        if (iVar7 > 0) goto LAB_done;
        it = (char*)it + 4;
    } while (it != pEnd);

LAB_afterloop:
    if (*(void**)((char*)p + 0x9c) == 0) goto LAB_cleanup0;
    if (local14 == 0 || local10 == 0) {
        // add a fresh visual
    } else {
        // add using local14
    }
LAB_done:
    if (ld32(p, 0xc4) == -1) {
        void* a = *(void**)((char*)p + 0xe0);
        if (a == 0) goto LAB_cleanup0;
        float d = 0.0f;
        (void)d;
        FUN_010434e0(civ, a);
        if (0) { *(void**)((char*)p + 0xcc) = 0; }
    }
LAB_cleanup0:
    FUN_00ae6970((char*)p + 0xe0);
    return 1;
}

// @ 0x00c4a6b0
bool SP::cSPMission::HandleMessage(unsigned int msg, void * m)
{
    u8* p = (u8*)this;
    if (msg > 0x35ec3de) {
        if (msg != 0x4249453) {
            return false;
        }
        u8* a = *(u8**)((char*)m + 0x1c);
        cSPMission* mis = (cSPMission*)((char*)this - 0x34);
        (*(void(__thiscall**)(void*, u8*))((char*)vtbl(mis) + 0x190))(mis, a);
        return true;
    }
    if (msg == 0x35ec3de) {
        if (ld32(p, 0x148) != 0) return true;
        void* c = *(void**)((char*)m + 8);
        if (c == 0) return true;
        if (ld32(c, 0xc) != 0) return true;
        if (ld32(c, 0x38) != (int)0xc8fbf7d7) return true;
        if (ld32(c, 0x3c) != 0x49aa3a54) return true;
        u32 r = (u32)FUN_006c0200(c, (void*)ld32(c, 0x34));
        if ((*(char(__thiscall**)(void*, u32))((char*)vtbl(this) + 0x134))(this, r) == 0) return true;
        u32 r2 = (u32)FUN_006c0200(c, (void*)ld32(c, 0x34));
        int idx = (*(int(__thiscall**)(void*, u32))((char*)vtbl(this) + 0x110))(this, r2);
        if (idx != -1) {
            void* s = (*(void*(__thiscall**)(void*, int))((char*)vtbl(this) + 0xa4))(this, idx);
            u8 buf[12];
            E12_Init(buf, s);
            FUN_00aeb5b0((char*)c + 0x50, buf);
            FUN_00ae9670(buf);
        }
        return true;
    }
    if (msg == 0x248975f) {
        if (GetUniverseContext() != 0) return true;
        if (ld32(p, 0x1b4) != (int)FUN_01021260()) return true;
        cSPMission* mis = (cSPMission*)((char*)this - 0x34);
        void* mgr = GetMissionManager(mis);
        FUN_00febf20(mgr, mis);
        st32(p, 0xfc, ld32(p, 0xfc) | 0x40);
        return true;
    }
    if (msg == 0x2489760) {
        cSPMission* mis = (cSPMission*)((char*)this - 0x34);
        void* mgr = GetMissionManager(mis);
        if (FUN_00bddd00(mgr) != mis) return true;
        void* mgr2 = GetMissionManager(mis);
        FUN_00febf20(mgr2, 0);
        return true;
    }
    return false;
}

// @ 0x00c4a850
bool cBannerListHost::ReadBannerList(void* pArchive)
{
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gMissionSerializerList),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(pArchive));
    MissionArchive* archive = static_cast<MissionArchive*>(pArchive);
    void* input = archive->GetStreamHolder()->GetStream();
    int32_t count;
    EA_IO_ReadInt32(input, &count, 1, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* entryInput = archive->GetStreamHolder()->GetStream();
        int32_t id;
        EA_IO_ReadInt32(entryInput, &id, 1, 0);
        AppendBanner(mEntries,
            static_cast<cStarManager_s00c4_a850*>(SP_StarManager())->GetBannerByID((uint32_t)id));
    }
    return result;
}

// @ 0x00c4a980
void cSPMission_s00c4_a850::PickGiveOnAcceptItems()
{
    if (!mpPropertyList)
        return;

    if (GetBoolProperty(mpPropertyList, 0xf924ebf6)) {
        static const uint32_t kSpeciesTables[3] = { 0xbcd73e89, 0xb8669ec9, 0x37148141 };
        for (uint32_t i = 0; i < 3; ++i) {
            cVec<uint32_t> profiles;
            uint32_t nCount = static_cast<uint32_t>((int32_t)0);
            if (nCount > 0) {
                profiles.mpBegin = 0;
            }
            int32_t nFound = 0;
            (void)nFound;
            (void)kSpeciesTables;
        }
    }
    if (GetBoolProperty(mpPropertyList, 0xf924ebf7)) {
        for (uint32_t i = 0; i < 2; ++i) {
            (void)i;
        }
    }
    if (GetIntProperty(mpPropertyList, 0xf924ebf5) != 0)
        mField190 = 0;
}

// @ 0x00c4ad50
char cSPMission_s00c4_a850::Init()
{
    if (GetBoolProperty(mpPropertyList, 0x874b25b7))
        mFlags |= 1;
    if (GetBoolProperty(mpPropertyList, 0x874b25b8))
        mFlags |= 8;
    if (GetBoolProperty(mpPropertyList, 0x0767624b))
        mFlags |= 0x80;
    if (GetBoolProperty(mpPropertyList, 0xf924ebfd))
        mFlags |= 2;
    if (GetBoolProperty(mpPropertyList, 0xf924ebfe))
        mFlags |= 4;

    bool bValue = true;
    {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList && mpPropertyList->Find(0xfa24ee00, &pProperty) && pProperty->mType == 1)
            bValue = *pProperty->GetBool();
    }
    if (!bValue)
        mFlags |= 0x10;
    else
        mFlags &= ~0x10;

    if (mpPropertyList) {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList->Find(0x874b25ba, &pProperty) && pProperty->mType == 9)
            mField184 = *pProperty->GetInt();
    }
    if (mpPropertyList) {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList->Find(0xf924eeee, &pProperty) && pProperty->mType == 9)
            mField188 = *pProperty->GetInt();
    }
    OnPropertiesLoaded();
    PickGiveOnAcceptItems();
    return 1;
}

// @ 0x00c4af60
Simulator::cMissionAdventure::cMissionAdventure()
{
    Simulator_cGenericPressureEvent_ctor(this);
    mField1f0 = 0;
    mpData1f4 = 0;
    mpVtbl = (void**)g_146d638;
    mpVtbl04 = (void**)g_146dfb4;
    mpVtbl34 = (void**)g_146d624;
}

// @ 0x00c4b0c0
long double __stdcall Simulator_GetAdventurePressureFactor(cAdventurePlanet* pPlanet, void* pArg)
{
    long double fResult = FUN_00c44d00(pPlanet, pArg);
    if (fResult > 0.0) {
        if (GetMissionManager_s00c4_a850(pPlanet)->IsAdventureActive())
            return -1.0f;
        void* pObject = FUN_00b8de30(pPlanet);
        char cFlag = FUN_00bb9bd0(pObject);
        if (FUN_00b8dab0(pPlanet) < 2) {
            if (!FUN_00bba100(pPlanet) && !FUN_00bb9d90(pPlanet) && !FUN_00bb9c30(pObject)) {
                int32_t nKind = pPlanet->mField28;
                if (nKind == 2)
                    return cFlag ? 0.5f : 1.0f;
                if (nKind == 3 || nKind == 4)
                    return 0.25f;
            }
        }
        fResult = -1.0f;
    }
    return fResult;
}

// @ 0x00c4b2b0
void cSPMissionAdventureBase::InitAdventure()
{
    FUN_00c47a10(this);
    StarManager(&mpData1f4, 1)->PickRandomAsset();
    if (mpData1f4) {
        cPlanet_s00c4_a850* pPlanet = GetTargetPlanet();
        void* pPlanetData = pPlanet->mpData13C;
        void* pAssetRef = FUN_01021300(mpData1f4);
        FUN_00baf790(StarManager(pPlanetData, pAssetRef));
        FUN_00b7d580(FUN_00b3d360(pPlanet));
    }
}

// @ 0x00c4b310
void __fastcall Simulator_StartMission(Simulator::cMissionAdventure* pMission)
{
    FUN_00c46b80(pMission);
    ResourceKey_s00c4_a850 aKeys[4] = { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } };
    FUN_00e39ab0(0x1af2f7b7, 0, &aKeys[3], &aKeys[2], pMission->mpData1f4, 0, &aKeys[1], &aKeys[0]);
    Achievements::GetController(0x51684fd3)->AwardAchievement();
    Achievements::GetController(0x9c119e6b, 1)->AutoTest();
    if (pMission->mpData1f4) {
        ResourceKey_s00c4_a850 key;
        key.mInstanceID = (uint32_t)pMission->mpData1f4;
        key.mGroupID = 0x366a930d;
        key.mTypeID = g_missionKeyGroup;
        FUN_00f27e00(&key);
    }
}

// @ 0x00c4b3d0
void cMissionMessageHandler::HandleMessage(uint32_t nMessage, void* pMessage)
{
    if (nMessage == 0x43f2592 && GetMission()->mStatus != 1) {
        cMissionMessage* pBody = (cMissionMessage*)pMessage;
        uint32_t nField18 = pBody->mField18;
        uint32_t nField10 = pBody->mField10;
        void* pPlanetRef = pBody->mpPlanetRef;
        cSPMissionMultiDelivery* pMission = GetMission();
        if (pPlanetRef == pMission->GetTargetPlanet()->mpData13C &&
            nField10 == (uint32_t)pMission->mpData1f4 &&
            nField18 == 1)
            pMission->ReturnForRewards();
    }
    BaseHandleMessage(nMessage, pMessage);
}

// @ 0x00c4b440
extern void __cdecl operator_delete__(void* p);   // 0x00f47380
struct cAdventureKeyVector {                                    // eastl sp_vector header: begin, end, capacity
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    ~cAdventureKeyVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete__(mpBegin);
    }
};
struct cAdventurePlanetSearch {                                 // pick request, built in place (no constructor call)
    uint32_t mKind;                                             // +0x00 (0x1c: every planet type)
    uint32_t mMode;                                             // +0x04
    uint32_t mPad08;                                            // +0x08
    uint8_t  mFlag0c, mFlag0d, mFlag0e, mFlag0f;                // +0x0c
    uint32_t mPad10;                                            // +0x10
    uint32_t mPad14;                                            // +0x14
    uint32_t mPad18;                                            // +0x18
    uint32_t mPad1c;                                            // +0x1c
    cAdventureKeyVector mVecA;                                  // +0x20
    uint32_t mPad2c, mPad30;                                    // +0x2c
    cAdventureKeyVector mVecB;                                  // +0x34
    uint32_t mPad40, mPad44;                                    // +0x40
};

bool Simulator::cMissionAdventure::InitMission()
{
    cSPMission_s00c4_a850* pMission = (cSPMission_s00c4_a850*)this;
    if (!pMission->Init())
        return false;
    pMission->OnMissionStarted();
    SP::GetPropertyAsKeyInstance(pMission->mpPropertyList, 0x6d03cf74, &pMission->mpData1f4);
    cAdventurePlanetSearch search;
    search.mPad10 = 0xf;
    search.mPad14 = 0xf;
    search.mMode = 0x3f;
    search.mFlag0c = 0;
    search.mFlag0d = 0;
    search.mFlag0e = 0;
    search.mFlag0f = 1;
    search.mVecA.mpBegin = 0; search.mVecA.mpEnd = 0; search.mVecA.mpCapacity = 0;
    search.mVecB.mpBegin = 0; search.mVecB.mpEnd = 0; search.mVecB.mpCapacity = 0;
    search.mPad18 = 7;
    search.mPad1c = 3;
    search.mKind = 0x1c;
    search.mPad08 = 3;
    void* pPlanet = pMission->PickPlanet((cPlanetSearch*)&search);
    if (pPlanet == 0)
        return false;
    pMission->SetTargetPlanet(pPlanet);
    pMission->SetInitialized();
    pMission->OnMissionSucceeded();
    return true;
}

// @ 0x00c4b570
Simulator::cMissionBalance::cMissionBalance()
{
    Simulator_cGenericPressureEvent_ctor(this);
    mField1f0 = 0;
    mThreshold = 0;
    mpVtbl = (void**)g_146d840;
    mpVtbl04 = (void**)g_146dfb4;
    mpVtbl34 = (void**)g_146fbf0;
}

// @ 0x00c63aa0
void * SP::cSPMissionBase::AsInterface(EA::COM::InterfaceId id)
{
    if (id != 0x7abdd8d) {
        if (id != 0x1186577) {
            if (id != 0x7a309fb) return ((MorphCastHelper*)this)->FUN_00b18460(id);
        } else {
            return this ? (char*)this + 0x34 : 0;
        }
    }
    return this;
}
