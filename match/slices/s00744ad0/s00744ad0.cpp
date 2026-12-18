// Slice s00744ad0 -- SP::cModelWorld continuation + eastl container helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"

// ---------------------------------------------------------------- masked externs
struct Model;
struct cModelInstance;
void* __cdecl EA_New(unsigned, const char*, int, int, const char*, int);
void  __cdecl EA_Free(void*);       // 0x00f47380
void* __cdecl EA_New2(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
void  __cdecl MemMove(void*, const void*, unsigned); // 0x13cc480 msvcr90!memmove
int   __cdecl VecDoInsertValue();   // 0x011e0744
void* __cdecl MemCopy(void*, const void*, unsigned); // 0x011e0744 memcpy
void  __cdecl PropertyGetFloatArray(void*, const char*, void*, void*); // 0x006a08b0
bool  __stdcall Check434b0(void*);   // 0x007434b0
bool  __cdecl RuntimeModelBuilder_GetRuntimeMeshes(cModelInstance*, int, int, int, int); // 0x007763b0

// ---------------------------------------------------------------- class stubs
struct intrusive_node { intrusive_node* mpNext; intrusive_node* mpPrev; };

struct Model {
    void*    mpWorld;                 // +0x00
    uint32_t mFlags;                  // +0x04
    char     pad08[0x38];             // +0x08
    int      mnRefCount;              // +0x40
    char     pad44[0x94 - 0x44];      // +0x44
};

struct cModelInstance {
    void SetBoneTable(int a, int b);
    void SetBoneCallback(int a, int b, int c, int d);
    void SetAnimationGroupTransform(int a, int b);
    int  GetRegionMaterialInfo(int region);
    void SetDynamicDraw(int a, int b);
    int  GetDeformationHandles(void* a, void* b);
    int  GetArenaResource();
    bool SelectMesh(int a, int b);
    cModelInstance* Init();
    void SetFlags(int a, int b);
    void Method742cf0(void* a);
    void ConstructFromGameModelResource(void* a);
    int  GetAnimationIDs();
    void SetActive(int a, int b, int c, float d, int e);
    void MoveToTime(int a, int b, float c);
    void SetWeight(int a, int b, float c);
};

struct cMWModelInternal : intrusive_node, Model {
    void*    mpField9c;               // abs +0x9c
    void*    mpFieldA0;
    void*    mpFieldA4;
    void*    mpFieldA8;
    void*    mpFieldAC;
    void*    mpFieldB0;
    cModelInstance* mAnim[6];         // +0xb4
    char     pad_cc[0xd4 - 0xcc];
    int      mFieldD4;                // +0xd4
    int      mFieldD8;                // +0xd8
    void*    mpFieldDC;               // +0xdc
    char     pad_e0[0x124 - 0xe0];
    float    mField124;               // +0x124
    uint8_t  mField128;               // +0x128
    uint8_t  mField129;               // +0x129
    char     pad_12a[0x138 - 0x12a];
    uint32_t mFlags138;               // +0x138
};

struct cLoadQueue { void StallUntilLoaded(uint32_t); };

// IModelWorld vtable stub -- slot 0x58 (index 22) = StallUntilLoaded.
struct IModelWorld {
    virtual int   AddRef();
    virtual int   Release();
    virtual void  dtor();
    virtual void* CreateModel(uint32_t, uint32_t, int);
    virtual int   GetNumModelsLoading();
    virtual bool  CallOnLoad(Model*, void*, void*);
    virtual void  PreloadModels(void*, int);
    virtual bool  ModelsHavePreloaded(int);
    virtual void* CreateGroup(int, void*&);
    virtual void* m24();
    virtual void* m28();
    virtual bool  m2c(void*);
    virtual bool  m30(void*);
    virtual bool  m34(void*);
    virtual bool  m38(void*);
    virtual bool  m3c(void*);
    virtual bool  m40(void*);
    virtual bool  m44(void*);
    virtual bool  m48(void*);
    virtual bool  m4c(void*);
    virtual void  GetModelResourceIDs(Model*, void*, void*);
    virtual void  GetRegionList(Model*, void*);
    virtual void  StallUntilLoaded(Model*);
};

struct EffectInner;
struct EffectEntry {
    union {
        struct {
            uint32_t mID;     // +0x00
            uint32_t mPad4;   // +0x04
        };
        uint64_t mKey;        // +0x00 id along with its zero tag word
    };
    EffectInner* mpInner;     // +0x08
    char         pad0C[0x44 - 0x0C];
    uint8_t      mEnabled;    // +0x44
    char         pad45[3];
};  // 0x48

struct EffectInner {
    virtual void v00(); virtual void v04(); virtual void v08(int); virtual void v0C(int);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual bool v44(int, int, int); virtual bool v48(int, int, int);
    virtual bool v4C(int, int);
};

struct cModelWorld : IModelWorld {
    int   Getb20(Model*);
    int   GetNumAnimations(Model*);
    int   GetAnimationIDs(Model*, uint32_t*);
    int   GetAnimationMoveToTimes(Model*, int, int);
    int   GetDeformationAnimationIDs(Model*, int, int);
    float StallGetBoundingBox(Model*);
    void* GetNumAnimationGroups(Model*);
    void  GetModelResourceIDs(Model*, uint32_t*, uint32_t*);
    void  StallUntilLoaded2(Model*, uint32_t);
    void  AnimAction(Model*, int, int, float, int);
    void  MoveToTime(Model*, int, float, int);
    void  SetWeight(Model*, int, float, int);
    bool  GetAnimationRange(Model*, int, int, float&, float&);
    int   GetNumBones(Model*);
    int   GetPoseTransforms(Model*, void*, int);
    int   GetBoneTransforms(Model*, void*);
    int   GetBoneIDs(Model*, void*);
    int   GetBoneParents(Model*, void*);
    bool  IsVecEmpty(int);
    void* VecClear();
    bool  CallOnLoad(Model*, void*, void*);

    void  SetBoneTable(Model*, int, int);
    void  SetBoneCallback(Model*, int, int, int, int);
    void  SetAnimationGroupTransform(Model*, int, int);
    int   GetMaterialInfo(Model*, int);
    void  SetDynamicDraw(Model*, int, int);
    int   GetNumLODs(Model*);
    void  SetLOD(Model*, int);
    void  SetSomeFloat(Model*, float);
    void  SetEffectEnabled(Model*, char, char, int);
    char  ForEachEffectA(Model*, int, int, int, int);
    char  ForEachEffectB(Model*, int, int, int, int);
    char  ForEachEffectC(Model*, int, int, int);
    int   GetDeformationHandles(Model*, void*, void*);
    bool  GetRuntimeMeshes(Model*, int, int, int, int);
    bool  CheckFlag(Model*, int);
    bool  SelectMesh(Model*, int, int, char);
    uint32_t GetSlot(int);
    int   HACK_GetArenaResource(Model*);
    void  FillColor(int*);
    void* ReleaseRef();
    void  ReleaseRefs();
    void* DequeInsert(int, int);
};

// ---------------------------------------------------------------- helpers
void* cModelWorld::VecClear() { *(uint32_t*)this = 0; return this; }

// 0x00744ad0
void cModelWorld::SetBoneTable(Model* model, int a, int b) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int i = 0;
    cModelInstance** p = m->mAnim;
    do {
        cModelInstance* inst = *p;
        if (!inst)
            return;
        inst->SetBoneTable(a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// 0x00744b10
void cModelWorld::SetBoneCallback(Model* model, int a, int b, int c, int d) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int i = 0;
    cModelInstance** p = m->mAnim;
    do {
        cModelInstance* inst = *p;
        if (!inst)
            return;
        inst->SetBoneCallback(c, d, a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// 0x00744b60
void cModelWorld::SetAnimationGroupTransform(Model* model, int a, int b) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int i = 0;
    cModelInstance** p = m->mAnim;
    do {
        cModelInstance* inst = *p;
        if (!inst)
            return;
        inst->SetAnimationGroupTransform(a, b);
        ++i;
        ++p;
    } while (i < 4);
}

// 0x00744ba0
int cModelWorld::GetMaterialInfo(Model* model, int region) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    if (region < 0)
        return *(int*)((char*)m + 0xd8);
    cModelInstance* inst = *(cModelInstance**)((char*)m + 0x9c);
    return inst->GetRegionMaterialInfo(region);
}

// 0x00744be0
void cModelWorld::SetDynamicDraw(Model* model, int a, int b) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance** p = (cModelInstance**)((char*)m + 0x9c);
    int n = 4;
    do {
        if (*p)
            (*p)->SetDynamicDraw(a, b);
        ++p;
    } while (--n);
}

// 0x00744c30
int cModelWorld::GetNumLODs(Model* model) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    int count = 0, i = 0;
    int* p = (int*)((char*)m + 0x9c);
    do {
        if (*p == 0)
            return count;
        ++i;
        ++count;
        ++p;
    } while (i < 4);
    return count;
}

// 0x00744f80
int cModelWorld::GetDeformationHandles(Model* model, void* a, void* b) {
    this->StallUntilLoaded(model);
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = *(cModelInstance**)((char*)m + 0x9c);
    if (inst)
        return inst->GetDeformationHandles(a, b);
    return 0;
}

// 0x00744fc0
bool cModelWorld::GetRuntimeMeshes(Model* model, int a, int b, int c, int d) {
    this->StallUntilLoaded(model);
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = *(cModelInstance**)((char*)m + 0x9c);
    if (inst)
        return RuntimeModelBuilder_GetRuntimeMeshes(inst, a, b, c, d);
    return false;
}

// 0x00745010
// @ 0x00745010
bool cModelWorld::CheckFlag(Model* model, int a) {
    this->StallUntilLoaded(model);
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* p = *(cModelInstance**)((char*)m + 0xac);
    if (p) {
        if (Check434b0((void*)a))
            return true;
    }
    return false;
}

// 0x00745050
// @ 0x00745050
bool cModelWorld::SelectMesh(Model* model, int a, int b, char c) {
    this->StallUntilLoaded(model);
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = c ? *(cModelInstance**)((char*)m + 0xac)
                             : *(cModelInstance**)((char*)m + 0x9c);
    if (inst)
        return inst->SelectMesh(a, b);
    return false;
}

// 0x007450a0
uint32_t cModelWorld::GetSlot(int i) {
    return *(uint32_t*)((char*)this + 0x1cc + i * 0x20);
}

// 0x00745110
int cModelWorld::HACK_GetArenaResource(Model* model) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    cModelInstance* inst = *(cModelInstance**)((char*)m + 0x9c);
    if (inst)
        return inst->GetArenaResource();
    return 0;
}

// 0x00744c70
void cModelWorld::SetLOD(Model* model, int lod) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    if (lod < 0) {
        m->mFlags138 &= 0xefffffff;
        if (m->mFieldD4 == 0) {
            uint32_t tmp = 0;
            PropertyGetFloatArray(*(void**)((char*)m + 0x98), (const char*)0x2e33a81,
                                  &tmp, &m->mFieldD4);
            m->mField129 = (uint8_t)tmp;
            return;
        }
    } else {
        m->mFlags138 |= 0x10000000;
        m->mField128 = (uint8_t)lod;
        m->mFieldD4 = 0;
        m->mField129 = 0;
    }
}

// 0x00744cf0
struct Property {
    char*    data;                  // +0x00
    unsigned pad[3];                // +0x04
    uint16_t flags;                 // +0x10
    uint16_t type;                  // +0x12
    float* GetFloat();              // 0x0041ea70
};
struct PropHolder {
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0C();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1C();             // +0x1c
    virtual void v20();             // +0x20
    virtual bool Find(int id, void** out);   // slot 9 (0x24)
};
// @ 0x00744cf0
void cModelWorld::SetSomeFloat(Model* model, float v) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    if (v < 0.0f) {
        m->mFlags138 &= 0xdfffffff;
        m->mField124 = 0.0f;
        PropHolder* h = *(PropHolder**)((char*)m + 0x98);
        if (h) {
            void* tmp;
            if (h->Find(0x2a907b8, &tmp) && ((Property*)tmp)->type == 0xd) {
                float f = *((Property*)tmp)->GetFloat();
                m->mField124 = f;
            }
        }
    } else {
        m->mFlags138 |= 0x20000000;
        m->mField124 = v;
    }
}

// 0x00745520
struct SlotVec { int* mp; int next(int idx); };
// @ 0x00745520
int SlotVec::next(int idx) {
    uint32_t* p = (uint32_t*)(mp + idx * 5);
    uint32_t v = *p;
    do {
        if ((v >> 0x1e) & 1)
            return 0x3fffffff;
        v = p[5];
        p += 5;
        ++idx;
    } while ((int)v < 0);
    return idx;
}

// 0x00745660
// @ 0x00745660
int SlotCount(uint32_t* first, uint32_t* last) {
    int n = 0;
    do {
        uint32_t* p = first;
        if (last == first)
            return n;
        do {
            first = p + 5;
            bool b = (*p >> 0x1e) & 1;
            if (b)
                break;
            p = first;
            bool b2 = (*first >> 0x1f) & 1;
            if (!b2)
                break;
        } while (true);
        ++n;
    } while (true);
}

// ---------------------------------------------------------------- effect iteration
// 0x00744d80
// @ 0x00744d80
void cModelWorld::SetEffectEnabled(Model* model, char a, char b, int id) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (!e || !e->mpInner)
        return;
    do {
        if (id == 0 || (id == (int)e->mID && e->mPad4 == 0)) {
            if ((*(uint32_t*)((char*)m + 0xc) >> 0x13) & 1) {
                int arg = (b == 0);
                if (a)
                    e->mpInner->v08(arg);
                else
                    e->mpInner->v0C(arg);
            }
            e->mEnabled = a;
        }
        e = (EffectEntry*)((char*)e + 0x48);
    } while (e->mpInner);
}

// 0x00744e10
// @ 0x00744e10
char cModelWorld::ForEachEffectA(Model* model, int a, int b, int c, int id) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v44(a, b, c) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// 0x00744e90
// @ 0x00744e90
char cModelWorld::ForEachEffectB(Model* model, int a, int b, int c, int id) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v48(a, b, c) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// 0x00744f10
// @ 0x00744f10
char cModelWorld::ForEachEffectC(Model* model, int a, int b, int id) {
    cMWModelInternal* m = model ? static_cast<cMWModelInternal*>(model) : 0;
    EffectEntry* e = *(EffectEntry**)((char*)m + 0xdc);
    if (e) {
        EffectInner* inner = e->mpInner;
        char result = 0;
        while (inner) {
            if (id == 0 || (uint64_t)(uint32_t)id == e->mKey) {
                if (inner->v4C(a, b) != 0 || result != 0)
                    result = 1;
            }
            inner = *(EffectInner**)((char*)e + 0x50);
            e = (EffectEntry*)((char*)e + 0x48);
        }
        return result;
    }
    return 0;
}

// 0x007456a0
// @ 0x007456a0
struct SlotCell { int v[5]; void Assign(int* src); };
void SlotCell::Assign(int* src) {
    int* dst = (int*)this;
    if (((-1 < *src) || (*dst < 0)) && (-1 < *src)) {
        if (*dst < 0) {
            if (dst + 1 != 0) {
                dst[1] = src[1];
                dst[2] = src[2];
                dst[3] = src[3];
                dst[4] = src[4];
                *dst = *src;
                return;
            }
        } else {
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            dst[4] = src[4];
        }
    }
    *dst = *src;
}

// 0x00743bb0 (shared with slice s00743b20)
void __stdcall DestroyRange(void** first, void** last) {
    for (; first < last; ++first)
        if (*first)
            EA_Free(*first);
}

// 0x00745630
struct RangeDtor { void Destroy(void**, void**); };
void __fastcall DequeDoPopFront(int* self) {
    if (*self) {
        ((RangeDtor*)self)->Destroy((void**)self[5], (void**)(self[9] + 4));
        if (*self)
            EA_Free((void*)*self);
    }
}

// 0x007455e0
struct ChunkObj { virtual int AddRef(); virtual int Release(); };
// @ 0x007455e0
void __fastcall DestroyChunk(int param_1) {
    ChunkObj* p = *(ChunkObj**)(*(int*)(param_1 + 8) + 4);
    if (p)
        p->Release();
    if (*(int*)(param_1 + 0xc))
        EA_Free(*(void**)(param_1 + 0xc));
    int* q = (int*)(*(int*)(param_1 + 0x14) + 4);
    *(int**)(param_1 + 0x14) = q;
    int v = *q;
    *(int*)(param_1 + 0xc) = v;
    *(int*)(param_1 + 0x10) = v + 0xe0;
    *(int*)(param_1 + 8) = *(int*)(param_1 + 0xc);
}

// 0x00745560
// @ 0x00745560
void ChunkFind(uint32_t* out, int* cur, int* start, int* end, int** seg, int key) {
    while (cur != end && *cur != key) {
        cur += 7;
        if (cur == end) {
            seg += 1;
            cur = *seg;
            end = cur + 0x38;
            start = cur;
        }
    }
    out[2] = (uint32_t)end;
    out[3] = (uint32_t)seg;
    out[0] = (uint32_t)cur;
    out[1] = (uint32_t)start;
}

// 0x00745710
// @ 0x00745710
struct DequeIter { int v[4]; int* Advance(int n); };
int* DequeIter::Advance(int n) {
    int* self = (int*)this;
    int d = (self[0] - self[1]) / 0x1c + n;
    if (d < 8u) {
        self[0] = self[0] + n * 0x1c;
        return self;
    }
    int i = ((d + 0x1000000 + ((d + 0x1000000) >> 31 & 7)) >> 3) - 0x200000;
    int* p = (int*)(self[3] + i * 4);
    self[3] = (int)p;
    int v = *p;
    self[1] = v;
    self[2] = v + 0xe0;
    self[0] = self[1] + (d - i * 8) * 0x1c;
    return self;
}

// 0x007458d0
int g_allocLine = 0xd1;

// 0x007457a0
// The deque of 0xe0-byte chunks: mpBlock holds mCapacity chunk slots, of which [mpFirst, mpLast] are live.
#include <string.h>
// eastl::deque<int, allocator, 56>
struct ChunkIterator {
    int*  mpCurrent;
    int*  mpBegin;
    int*  mpEnd;
    int** mpCurrentArrayPtr;
    void SetSubarray(int** pArrayPtr)
    {
        mpCurrentArrayPtr = pArrayPtr;
        mpBegin = *pArrayPtr;
        mpEnd = mpBegin + 56;
    }
};
struct ChunkQueue {
    int**         mpPtrArray;       // +0x00
    uint32_t      mnPtrArraySize;   // +0x04
    ChunkIterator mItBegin;         // +0x08
    ChunkIterator mItEnd;           // +0x18
    void DequeInsert(uint32_t count, int flag);
};
template <typename T> static inline const T& DequeMax(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x007457a0
// eastl::DequeBase::DoReallocPtrArray(nAdditionalCapacity, allocationSide): side 0 is the front.
void ChunkQueue::DequeInsert(uint32_t count, int flag)
{
    const unsigned nUsedPtrCount = (unsigned)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned nNeed = nUsedPtrCount + count;
    int** pPtrArrayBegin;
    if (mnPtrArraySize <= nNeed * 2) {
        const unsigned nNewPtrArraySize = mnPtrArraySize + DequeMax(mnPtrArraySize, count) + 2;
        int** const pNewPtrArray = (int**)EA_New2(nNewPtrArraySize * sizeof(void*), "Graphics", 0, 0,
                               "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        int** pBegin = mItBegin.mpCurrentArrayPtr;
        int** pOld = mpPtrArray;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (flag == 0 ? count : 0));
        if (pOld)
            memcpy(pPtrArrayBegin, pBegin, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)pBegin) + sizeof(void*));
        if (mpPtrArray)
            EA_Free(mpPtrArray);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + (((mnPtrArraySize - nNeed) >> 1) + (flag == 0 ? count : 0));
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - (((int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + (int)sizeof(void*)) >> 2)),
                    mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + nUsedPtrCount - 1);
}

// 0x00745340
struct RCObj { virtual int AddRef(); virtual int Release(); };

// The two ref-counted handles released by the world's teardown.
struct cMWRefHandles {
    char   pad00[0x64];
    RCObj* mpModelInstance;           // +0x64
    char   pad68[0x90 - 0x68];
    RCObj* mpAnimations;              // +0x90
};

// @ 0x00745340
void cModelWorld::ReleaseRefs() {
    cMWRefHandles* h = (cMWRefHandles*)this;
    if (h->mpAnimations)
        h->mpAnimations->Release();
    if (h->mpModelInstance)
        h->mpModelInstance->Release();
}

// 0x007453d0
struct IGameModelProvider {
    void* GetResourceManager();                                  // +? (0x00bddd00)
};

struct IResourceManager {
    virtual void r00(); virtual void r04(); virtual void r08();
    virtual void* Get(uint32_t id);                              // slot 3
};

// @ 0x007453d0
void __cdecl FactoryNew(void** out, IGameModelProvider* provider, uint32_t flags) {
    // The shipped code allocates through the placement form new("Graphics/ModelManager/Animations") and then
    // runs the ctor (0x007400f0, which returns `this`); the same two steps here, spelled out.
    cModelInstance* inst = (cModelInstance*)EA_New2(0xa0, "Graphics/ModelManager/Animations", 0, 0, 0, 0);
    if (inst)
        inst = inst->Init();
    if (inst)
        *(int*)((char*)inst + 4) += 1;
    inst->SetFlags((uint8_t)flags & 1, (uint8_t)(flags >> 1) & 1);

    IResourceManager* mgr = (IResourceManager*)provider->GetResourceManager();
    void* r1 = mgr ? mgr->Get(0x2f4e681b) : 0;
    IResourceManager* mgr2 = (IResourceManager*)provider->GetResourceManager();
    void* r2 = mgr2 ? mgr2->Get(0xe6bce5) : 0;

    if (r1) {
        inst->Method742cf0(r1);
        *out = inst;
        return;
    }
    if (r2) {
        inst->ConstructFromGameModelResource(r2);
        *out = inst;
        return;
    }
    *out = inst;
}

// 0x007459c0
// @ 0x007459c0
void Sort18(uint32_t* first, uint32_t* last, bool (*compare)(const void*, const void*)) {
    if (first == last)
        return;
    uint32_t* cur = first;
    while ((cur += 6) != last) {
        uint32_t tmp[6];
        tmp[0] = cur[0]; tmp[1] = cur[1]; tmp[2] = cur[2];
        tmp[3] = cur[3]; tmp[4] = cur[4]; tmp[5] = cur[5];
        uint32_t* p = cur;
        while (p != first) {
            uint32_t* prev = p - 6;
            if (!compare(tmp, prev))
                break;
            p[0] = prev[0]; p[1] = prev[1]; p[2] = prev[2];
            p[3] = prev[3]; p[4] = prev[4]; p[5] = prev[5];
            p = prev;
        }
        p[0] = tmp[0]; p[1] = tmp[1]; p[2] = tmp[2];
        p[3] = tmp[3]; p[4] = tmp[4]; p[5] = tmp[5];
    }
}

// 0x007459c0
// 0x00745140
// @ 0x00745140
void cModelWorld::FillColor(int* out) {
    float x, y, z, w;
    switch (*out) {
    case 0:
        out[1] = 0x3f800000; out[2] = 0x3f800000;
        out[3] = 0x3f800000; out[4] = 0x3f800000; return;
    case 1:
    case 0xc:
        x = 1.0f; y = 0.0f; z = 0.0f; w = 1.0f; break;
    case 2:
    case 3: {
        int* p = out + 1;
        const int* s = (const int*)((char*)this + 0x850);
        for (int i = 0; i < 4; ++i)
            p[i] = s[i];
        return;
    }
    case 4:
        x = 0.0f; y = 0.5f; z = 1.0f; w = 1.0f; break;
    case 5:
    case 8:
        x = 0.8f; y = 0.8f; z = 1.1f; w = 1.0f; break;
    case 9:
        x = 0.9f; y = 0.9f; z = 1.0f; w = 1.0f; break;
    case 0xb:
        x = 1.0f; y = 0.5f; z = 0.0f; w = 0.75f; break;
    default:
        x = 1.0f; y = 1.0f; z = 1.0f; w = 1.0f; break;
    }
    out[1] = *(int*)&x;
    out[2] = *(int*)&y;
    out[3] = *(int*)&z;
    out[4] = *(int*)&w;
}

// 0x007453a0
struct Small7 { uint32_t d[7]; uint8_t b; void* Init(); };
void* Small7::Init() {
    d[0] = 0xffffffff;
    d[1] = 0; d[2] = 0; d[3] = 0; d[4] = 0; d[5] = 0; d[6] = 0;
    b = 1;
    return this;
}

// 0x007454f0
struct RefObj { virtual void v0(int); int mRef; };
struct AutoRef { RefObj* mp; AutoRef* Release(); };
// @ 0x007454f0
AutoRef* AutoRef::Release() {
    RefObj* p = mp;
    if (p) {
        mp = 0;
        int n = (*(volatile int*)&p->mRef += -1);
        if (n == 0) {
            *(volatile int*)&p->mRef = 1;
            p->v0(1);
        }
    }
    return this;
}

// ---------------------------------------------------------------------------
// 0x007458d0: the same code as 0x00ac4190, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007458d0 {
typedef unsigned int  uint;
extern "C" void* __cdecl EASTL_allocator_allocate(unsigned, const char*, int, int, const char*, int);
extern char sz_name_13eb8a4[];
extern char sz_file_13ebb38[];
#define EA_ALLOC(sz) EASTL_allocator_allocate((sz), sz_name_13eb8a4, 0, 0, sz_file_13ebb38, 0xd1)
struct E4060 { char d[224]; };
struct D4060 {
    E4060**  pa; unsigned n;
    E4060 *bc, *bb, *be; E4060** bp;
    E4060 *ec, *eb, *ee; E4060** ep;
    void ctor(unsigned count);
};
template<class T> inline const T& mx_4060(const T& a, const T& b) { return (a < b) ? b : a; }
// eastl::DequeIterator over 8-element blocks.
struct DequeIt4060 {
    E4060 *mpCurrent, *mpBegin, *mpEnd;
    E4060** mpCurrentArrayPtr;
    void SetSubarray(E4060** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + 1; }
};
struct DequeBase4060 { E4060** mpPtrArray; uint mnPtrArraySize; DequeIt4060 mItBegin, mItEnd; };
// eastl::allocate_memory: plain allocate for alignments up to 8, the aligned one above.
struct Allocator_4190 {
    void* allocate(uint n, int flags = 0) { return EASTL_allocator_allocate(n, sz_name_13eb8a4, flags, 0, sz_file_13ebb38, 0xd1); }
    void* allocate(uint n, uint alignment, uint offset, int flags = 0);
};
static __forceinline void* allocate_memory_4190(Allocator_4190& a, uint n, uint alignment, uint alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}

// @ 0x007458d0
void D4060::ctor(uint count)
{
    Allocator_4190 alloc;
    const uint nb = (count >> 3) + 1;
    uint want = nb + 2, least = 8;
    n = mx_4060(least, want);
    E4060** const arr = (E4060**)allocate_memory_4190(alloc, n * sizeof(E4060*), 4, 0);
    E4060** const start = arr + ((n - nb) >> 1);
    E4060** const end = start + nb;
    pa = arr;
    for (E4060** p = start; p < end; ++p)
        *p = (E4060*)EA_ALLOC(224);
    DequeBase4060* const base = (DequeBase4060*)this;
    base->mItBegin.SetSubarray(start);
    base->mItBegin.mpCurrent = base->mItBegin.mpBegin;
    base->mItEnd.SetSubarray(end - 1);
    base->mItEnd.mpCurrent = (E4060*)((char*)base->mItEnd.mpBegin + (count & 7) * 0x1c);
}
}  // namespace port_007458d0
