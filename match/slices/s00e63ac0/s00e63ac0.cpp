// Slice s00e63ac0 (frozen batch spcg1): object SPGonzago/SPCellGame.obj.
// Cell-game collision update, cell-effect spawn, cCellGfx lifetime (ctor/dtor),
// DNA-effect HUD helper and EASTL vector instances.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <intrin.h>

// ---------------------------------------------------------------- common layouts
struct cSPVector3 { float x, y, z; };
struct cSPMatrix3 { float m[9]; };
struct cSPTransform {                 // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;          // +0x4
    float mScale;                     // +0x10
    cSPMatrix3 mRotation;             // +0x14
};

// intrusive ref-counted object (vtable: 0=AddRef 4=Release)
struct RefObj {
    virtual int AddRef();
    virtual int Release();
    virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5();
    virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9();
    virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13();
    virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17();
    virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21();
    virtual int v22(); virtual int v23();
};

// 23-slot vtable prober (slots 0x00..0x58).
struct VObj {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03();
    virtual int v04(); virtual int v05(); virtual int v06(); virtual int v07();
    virtual int v08(); virtual int v09(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22();
};

extern "C" void  __cdecl sPartIntersectTarget(void*, void*, void*);                 // 0xe63480
extern "C" void  __cdecl cSPTransform_assign(cSPTransform*, const cSPTransform*);   // 0x537dc0
extern "C" int   __cdecl WStr_Format(wchar_t*, const wchar_t*, ...);                // 0x41e050
struct IRef;
extern "C" IRef* __cdecl FUN_00e61550();
extern "C" void  __cdecl FUN_00e627a0(int);
extern "C" void  __cdecl FUN_00e5bd30(void*);
extern "C" int   __cdecl EA_Hash_FNV1_String8(const char*, uint32_t, int);          // 0x932e80
extern "C" void* __cdecl SP_CreateEffectSafe(int, int, int, int);                   // 0x628450
extern "C" void  __cdecl FUN_00743b50(void*);
extern "C" void* __cdecl FUN_00b72210(void* p, int id);
extern "C" void* __cdecl FUN_0067de90(int, ...);
extern "C" void* __cdecl FUN_00ba54f0(int, ...);
extern "C" void* __cdecl FUN_007ec160(int, ...);
extern "C" void  __cdecl FUN_007eb820(int, ...);
extern "C" void  __cdecl FUN_00e82dc0(void*);
extern "C" void  __cdecl FUN_00e63400(void*);
extern "C" void  __cdecl EA_SetNumberString(int, int, wchar_t*, int);               // 0x881ae0
extern "C" void  __cdecl FUN_00a80dd0(void*, void*);                                // SimpleVector<CellData*> insert
extern "C" void  __cdecl FUN_004558a0(void*, void*);                                // SimpleVector<uint> insert
extern "C" void* __cdecl FUN_0099efa0(void*, void*, void*);
extern "C" void* __cdecl FUN_00e5c860(void*, void*, void*);
extern "C" void  __cdecl FUN_00e5c7d0(void*);
extern "C" void* __cdecl operator_new(uint32_t, const char*, int, int, const char*, int); // 0xf473a0
extern "C" void  __cdecl operator_delete(void*);                                    // 0xf47380

extern void* g_CellGame;              // cCellGame* stored at 0x16b3c04
extern void* g_CellGfx;               // cCellGfx*  stored at 0x16b3c08

#define CG(off) (*(void**)((char*)g_CellGame + (off)))
#define GFX(off) (*(void**)((char*)g_CellGfx + (off)))

// ================================================================ 00e63ac0
struct Cell;                          // {cSPTransform m0; cSPTransform m1; void* mpPart;} size 0x74
struct CellArray { Cell* begin; Cell* end; Cell* cap; };

// @ 0x00e63ac0
void __cdecl FUN_00e63ac0(CellArray* a) {
    int n = (int)(((char*)a->end - (char*)a->begin) / 0x74);
    for (int i = 0; i < n; ++i) {
        Cell* c = (Cell*)((char*)a->begin + i * 0x74);
        void* part = *(void**)((char*)c + 0x70);
        if (((VObj*)part)->v10() != 0) {
            sPartIntersectTarget(part, c, (char*)c + 0x38);
        } else {
            if (part) {
                *(void**)((char*)c + 0x70) = 0;
                ((RefObj*)part)->v2();
            }
            Cell* last = (Cell*)((char*)a->begin + (n - 1) * 0x74);
            cSPTransform_assign((cSPTransform*)c, (cSPTransform*)last);
            cSPTransform_assign((cSPTransform*)((char*)c + 0x38), (cSPTransform*)((char*)last + 0x38));
            void* lp = *(void**)((char*)last + 0x70);
            void* cp = *(void**)((char*)c + 0x70);
            if (lp != cp) {
                if (lp) ((RefObj*)lp)->v2();
                *(void**)((char*)c + 0x70) = lp;
                if (cp) ((RefObj*)cp)->v3();
            }
            a->end = (Cell*)((char*)a->end - 0x74);
            void* ep = *(void**)((char*)a->end + 0x70);
            if (ep) ((RefObj*)ep)->v3();
            --i; --n;
        }
    }
}

// ================================================================ 00e63bf0
// @ 0x00e63bf0
void __cdecl FUN_00e63bf0(int* pCell, int effKind, int* pEffect, uint16_t* xform, char create) {
    if (create) {
        if (*pEffect == 0) {
            uint32_t nameHash;
            if (*(int*)((char*)g_CellGame + 0x411c) == *pCell)
                nameHash = EA_Hash_FNV1_String8("cell_call_avatar", 0x811c9dc5, 1);
            else
                nameHash = EA_Hash_FNV1_String8("cell_call_mate", 0x811c9dc5, 1);
            SP_CreateEffectSafe(effKind, nameHash, 0, (int)pEffect);
            ((VObj*)*pEffect)->v02();
        }
        cSPTransform local;
        cSPTransform_assign(&local, (cSPTransform*)xform);
        if (*(int*)((char*)g_CellGame + 0x411c) != *pCell)
            FUN_00e5bd30(&local);
        sPartIntersectTarget((void*)*pEffect, (char*)pCell + 0xc0, &local);
    } else if (*pEffect) {
        ((VObj*)*pEffect)->v03();
        ((VObj*)*pEffect)->v01();
        *pEffect = 0;
    }
}

// ================================================================ 00e63d10
struct IRef { virtual int AddRef(); virtual int Release(); };
struct AutoRef {
    IRef* mpObject;
    AutoRef& operator=(IRef* p) {
        if (p != mpObject) {
            IRef* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
extern AutoRef g_16b3de0;

// @ 0x00e63d10
void __cdecl FUN_00e63d10(int arg) {
    g_16b3de0 = FUN_00e61550();
    FUN_00e627a0(arg);
}

// ================================================================ 00e63d60
struct PairIU { int a; uint32_t b; };
struct FixedVec8 {
    PairIU* mpBegin;
    PairIU* mpEnd;
    PairIU* mpCapacity;
    uint32_t mOverflowAllocator;
    PairIU* mpPoolBegin;
    void DoInsertValue(PairIU* position, const PairIU& value);
};

// @ 0x00e63d60
void FixedVec8::DoInsertValue(PairIU* position, const PairIU& value) {
    PairIU* pValue = const_cast<PairIU*>(&value);
    if (mpEnd != mpCapacity) {
        if (pValue >= position && pValue < mpEnd) ++pValue;
        *mpEnd = *(mpEnd - 1);
        PairIU* p = mpEnd;
        while (p != position) { --p; p[0] = p[-1]; }
        *position = *pValue;
        ++mpEnd;
    } else {
        uint32_t n = (uint32_t)(mpEnd - mpBegin);
        uint32_t nNew = n ? n * 2 : 1;
        PairIU* pNew = nNew ? (PairIU*)operator_new(nNew * 8, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        PairIU* pNewEnd = (PairIU*)FUN_0099efa0(mpBegin, position, pNew);
        if (pNewEnd) *pNewEnd = *pValue;
        PairIU* pEnd2 = (PairIU*)FUN_0099efa0(position, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpPoolBegin) operator_delete(mpBegin);
        mpBegin = pNew; mpEnd = pEnd2; mpCapacity = pNew + nNew;
    }
}

// ================================================================ 00e63e70
struct SoundElem {
    SoundElem& operator=(const SoundElem& o);   // out-of-line at 0xe5c7d0
    char raw[0x2c];
};
struct FixedVec44 {
    SoundElem* mpBegin;
    SoundElem* mpEnd;
    SoundElem* mpCapacity;
    uint32_t mOverflowAllocator;
    SoundElem* mpPoolBegin;
    void DoInsertValue(SoundElem* position, const SoundElem& value);
};

// @ 0x00e63e70
void FixedVec44::DoInsertValue(SoundElem* position, const SoundElem& value) {
    SoundElem* pValue = const_cast<SoundElem*>(&value);
    if (mpEnd != mpCapacity) {
        if (pValue >= position && pValue < mpEnd) ++pValue;
        if (mpEnd) FUN_00e5c7d0(mpEnd - 1);
        SoundElem* p = mpEnd;
        while (p != position) { --p; *p = p[-1]; }
        *position = *pValue;
        ++mpEnd;
    } else {
        uint32_t n = (uint32_t)(mpEnd - mpBegin);
        uint32_t nNew = n ? n * 2 : 1;
        SoundElem* pNew = nNew ? (SoundElem*)operator_new(nNew * 0x2c, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        SoundElem* pNewEnd = (SoundElem*)FUN_00e5c860(mpBegin, position, pNew);
        if (pNewEnd) FUN_00e5c7d0(pValue);
        SoundElem* pEnd2 = (SoundElem*)FUN_00e5c860(position, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpPoolBegin) operator_delete(mpBegin);
        mpCapacity = pNew + nNew; mpEnd = pEnd2; mpBegin = pNew;
    }
}

// ================================================================ 00e63f90
struct S9a9600 { char pad[0xc]; void* mpEnd; void f(void* p); };              // 0x009a9600
struct RefVec5f3680 { void DoDestroyValues(void* pFirst, void* pLast); };   // 0x005f3680
void __fastcall FUN_00c2e4e0(void* p);            // 0x00c2e4e0 (SetSerializer)
struct BigObj {
    virtual void v0();            // vtable at +0
    void Destroy();
};
// @ 0x00e63f90
void BigObj::Destroy() {
    char* self = (char*)this;
    RefVec5f3680* pVec = (RefVec5f3680*)(self + 0x519c);
    pVec->DoDestroyValues(*(void**)(self + 0x519c), *(void**)(self + 0x51a0));
    void* pBuf = *(void**)(self + 0x519c);
    if (pBuf && ((int*)pBuf)[-1])
        operator_delete(pBuf);
    {
        RefObj* pRef = *(RefObj**)(self + 0x5190);
        if (pRef)
            pRef->Release();
    }
    {
        S9a9600* pS = (S9a9600*)(self + 0x5170);
        pS->f(pS->mpEnd);
    }
    {
        RefObj* pRef = *(RefObj**)(self + 0x5164);
        if (pRef)
            pRef->Release();
    }
    void* p4128 = *(void**)(self + 0x4128);
    if (p4128 && p4128 != *(void**)(self + 0x4138))
        operator_delete(p4128);
    void* p00e0 = *(void**)(self + 0xe0);
    if (p00e0 && p00e0 != *(void**)(self + 0xf0))
        operator_delete(p00e0);
    FUN_00c2e4e0(self + 0xc4);
    FUN_00c2e4e0(self + 0xa8);
    FUN_00c2e4e0(self + 0x8c);
    {
        S9a9600* pS = (S9a9600*)(self + 0x70);
        pS->f(pS->mpEnd);
    }
    FUN_00c2e4e0(self + 0x54);
    FUN_00c2e4e0(self + 0x38);
    FUN_00c2e4e0(self + 0x1c);
    {
        RefObj* pRef = *(RefObj**)self;
        if (pRef)
            pRef->Release();
    }
}

// ================================================================ 00e64090
static __forceinline long AtomicAdd(long* p, long v) { return _InterlockedExchangeAdd(p, v); }
struct S00e61710 { void f(); };                    // 0x00e61710
struct cMWModelRefSet { void Destroy(); };         // 0x00e63400
static inline void ReleaseAt(char* self, int off)
{
    RefObj* pRef = *(RefObj**)(self + off);
    if (pRef)
        pRef->Release();
}
struct GfxObj {
    virtual void v0();
    void Destroy();
};
// @ 0x00e64090
void GfxObj::Destroy() {
    char* self = (char*)this;
    ((S00e61710*)(self + 0x161dc))->f();
    ReleaseAt(self, 0x161d8);
    ReleaseAt(self, 0x161d4);
    ReleaseAt(self, 0x161d0);
    ReleaseAt(self, 0x161cc);
    ReleaseAt(self, 0x161c8);
    ReleaseAt(self, 0x161c4);
    ReleaseAt(self, 0x161c0);
    ReleaseAt(self, 0x161bc);
    ReleaseAt(self, 0x161b8);
    ReleaseAt(self, 0x161b4);
    ReleaseAt(self, 0x161b0);
    ReleaseAt(self, 0x161ac);
    ReleaseAt(self, 0x161a8);
    ReleaseAt(self, 0x161a4);
    ReleaseAt(self, 0x161a0);
    {
        void* p184 = *(void**)(self + 0x184);
        if (p184 && p184 != *(void**)(self + 0x194))
            operator_delete(p184);
    }
    FUN_00c2e4e0(self + 0x168);
    ReleaseAt(self, 0x164);
    ReleaseAt(self, 0x160);
    ReleaseAt(self, 0x15c);
    RefObj** pArr = (RefObj**)(self + 0x15c);
    for (int i = 0x3f; i >= 0; --i) {
        RefObj* pRef = *--pArr;
        if (pRef)
            pRef->Release();
    }
    ReleaseAt(self, 0x58);
    ReleaseAt(self, 0x54);
    ReleaseAt(self, 0x50);
    int** pStr = (int**)(self + 0x4c);
    for (int n = 2; n >= 0; --n) {
        int* pRep = *--pStr;
        if (pRep) {
            long* pCount = (long*)(pRep + 2);
            AtomicAdd(pCount, -1);
            if (AtomicAdd(pCount, 0) < 1)
                AtomicAdd(pCount, 1);
            else
                AtomicAdd(pCount, 0);
        }
    }
    ((cMWModelRefSet*)self)->Destroy();
}

// ================================================================ 00e642a0
struct DNAEffectTextBase1_00e642a0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct DNAEffectTextBase2_00e642a0 {
    virtual ~DNAEffectTextBase2_00e642a0() {}
    int mRefCount;
    DNAEffectTextBase2_00e642a0() : mRefCount(0) {}
};
extern wchar_t g_emptyWStr_00e642a0[2];
struct String16_00e642a0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAlloc;
    String16_00e642a0()
        : mpBegin(g_emptyWStr_00e642a0), mpEnd(g_emptyWStr_00e642a0), mpCapacity(g_emptyWStr_00e642a0 + 1) {}
};
struct DNAEffectText_00e642a0 : public DNAEffectTextBase1_00e642a0, public DNAEffectTextBase2_00e642a0 {
    String16_00e642a0 mText;
    DNAEffectText_00e642a0() {}
    virtual int AddRef();
    virtual int Release();
    void* operator new(unsigned int sz, const char* name, int a, int b, const char* file, int line) {
        return operator_new(sz, name, a, b, file, line);
    }
    void operator delete(void* p, const char*, int, int, const char*, int) { (void)p; }
};

template <class T>
struct IntrusivePtr_00e642a0 {
    T* mpObject;
    IntrusivePtr_00e642a0(T* p) : mpObject(p) {
        if (mpObject) mpObject->AddRef();
    }
    ~IntrusivePtr_00e642a0() {
        if (mpObject) mpObject->Release();
    }
};

// @ 0x00e642a0
void __cdecl SP_sUpdateDNAEffect(void* a1, int param2) {
    IntrusivePtr_00e642a0<DNAEffectText_00e642a0> obj(
        new ("Simulator", 0, 0, 0, 0) DNAEffectText_00e642a0());
    if (param2 == 0) {
        WStr_Format((wchar_t*)&obj.mpObject->mText, L"%lc%lc", 0x2b, 0x268b);
    } else {
        uint32_t buf[32];
        EA_SetNumberString(1, 0, (wchar_t*)buf, 0x40);
        ((wchar_t*)buf)[63] = 0;
        WStr_Format((wchar_t*)&obj.mpObject->mText, L"%lc%lc%ls", 0x268b, 0x2b, (wchar_t*)buf);
    }
    (*(void(__thiscall**)(void*, int, void*))(*(int*)a1 + 0x4c))(a1, 8, obj.mpObject);
}

// ================================================================ 00e64390
struct FmtObj {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03();
    virtual int v04(); virtual int v05(); virtual int v06(); virtual int v07();
    virtual int v08(); virtual int v09(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22();
    uint8_t pad[0x8c];
    int mState;   // +0x90
    void Format(wchar_t* buf);
};
// @ 0x00e64390
void FmtObj::Format(wchar_t* buf) {
    if (mState != 0 && mState != 4 && mState != 5) {
        int a = v21();
        int b = v22();
        WStr_Format(buf, L"%d/%d", a, b);
    }
}

// ================================================================ 00e644e0
struct VecInsert44 {
    SoundElem* mpBegin;
    SoundElem* mpEnd;
    SoundElem* mpCapacity;
    uint32_t mOverflowAllocator;
    SoundElem* mpPoolBegin;
    SoundElem* insert(SoundElem* position, const SoundElem& value);
};
// @ 0x00e644e0
SoundElem* VecInsert44::insert(SoundElem* position, const SoundElem& value) {
    int idx = (int)(position - mpBegin);
    SoundElem* pEnd = mpEnd;
    if (position == pEnd && pEnd != mpCapacity) {
        mpEnd = pEnd + 1;
        if (pEnd) pEnd->operator=(value);
    } else {
        ((FixedVec44*)this)->DoInsertValue(position, value);
    }
    return mpBegin + idx;
}

// ================================================================ 00e64980
struct Gfx58 {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03();
    virtual int v04(); virtual int v05(); virtual int v06(); virtual int v07();
    virtual int v08(); virtual int v09(); virtual int v10(); virtual int v11();
    virtual int v12(void*, int, void*, void*, int);
};
struct CellData;
struct SimpleVec { CellData** mpBegin; CellData** mpEnd; CellData** mpCapacity;
                   void DoInsertValue(CellData** position, CellData*& value); };
struct CellGfxObj {
    uint8_t pad0[0x28];
    SimpleVec mVector;        // +0x28
    uint8_t pad2[0x58 - 0x28 - 0xc];
    Gfx58* mpAt58;            // +0x58
};
// @ 0x00e64980
void __cdecl FUN_00e64980(int param1) {
    int local[3];
    local[0] = param1;
    local[1] = 0x3d97a8e4;
    local[2] = *(int*)0x015a7d0c;
    CellGfxObj* gfx = (CellGfxObj*)g_CellGfx;
    CellData* r = (CellData*)gfx->mpAt58->v12(local, 2, (void*)0x016b3c28, (void*)0x015a7c4c, 1);
    if (r) {
        SimpleVec* v = &gfx->mVector;
        if (v->mpEnd < v->mpCapacity) {
            *v->mpEnd = r;
            v->mpEnd = v->mpEnd + 1;
        } else {
            v->DoInsertValue(v->mpEnd, r);
        }
    }
}

// ================================================================ 00e645b0
// eastl rbtree<unsigned, big mapped value>::DoInsertValue, unique-key flavour
namespace eastl {
struct rbtree_node_base { rbtree_node_base* mpNodeRight; rbtree_node_base* mpNodeLeft;
                          rbtree_node_base* mpNodeParent; char mColor; };
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
void RBTreeInsert(rbtree_node_base* pNode, rbtree_node_base* pNodeParent, rbtree_node_base* pNodeAnchor, RBTreeSide side);  // 0x009216a0
}
extern "C" char g_13ebb38[];   // 0x013ebb38 allocator file name
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
struct sTreeMapped {
    char pad0[0x1294];
    void FUN_00e62a20(const sTreeMapped* src);              // 0x00e62a20 copy construct
};
struct sTreeValue { int mKey; sTreeMapped mMapped; };
struct sTreeNode : eastl::rbtree_node_base { sTreeValue mValue; };   // value at +0x10
struct sTreeIter { eastl::rbtree_node_base* mpNode; };
struct TreeObj {
    char pad0[4];
    eastl::rbtree_node_base mAnchor;   // +4
    unsigned mnSize;                   // +0x14
    sTreeIter InsertNode(eastl::rbtree_node_base* pParent, const sTreeValue& value, bool bForceToLeft);   // 0x00e645b0
};
// @ 0x00e645b0
sTreeIter TreeObj::InsertNode(eastl::rbtree_node_base* pParent, const sTreeValue& value, bool bForceToLeft) {
    const eastl::RBTreeSide side =
        (bForceToLeft || pParent == &mAnchor || value.mKey < ((sTreeNode*)pParent)->mValue.mKey)
            ? eastl::kRBTreeSideLeft : eastl::kRBTreeSideRight;
    sTreeNode* pNew = (sTreeNode*)operator_new(0x12a4, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    if (&pNew->mValue) {
        pNew->mValue.mKey = value.mKey;
        pNew->mValue.mMapped.FUN_00e62a20(&value.mMapped);
    }
    eastl::RBTreeInsert(pNew, pParent, &mAnchor, side);
    ++mnSize;
    sTreeIter it;
    it.mpNode = pNew;
    return it;
}

// ================================================================ 00e646d0
// @ 0x00e646d0
void* __fastcall FUN_00e646d0(void* self) {
    *(int*)self = 0;
    FUN_00743b50((char*)self + 0x1c);
    FUN_00743b50((char*)self + 0x38);
    FUN_00743b50((char*)self + 0x54);
    *(int*)((char*)self + 0x74) = (int)((char*)self + 0x74);
    *(int*)((char*)self + 0x78) = (int)((char*)self + 0x74);
    *(int*)((char*)self + 0x7c) = 0;
    *(uint8_t*)((char*)self + 0x80) = 0;
    *(int*)((char*)self + 0x84) = 0;
    FUN_00743b50((char*)self + 0x8c);
    FUN_00743b50((char*)self + 0xa8);
    FUN_00743b50((char*)self + 0xc4);
    FUN_00743b50((char*)self + 0x168);
    return self;
}

// ================================================================ 00e647d0
// @ 0x00e647d0
void* __fastcall FUN_00e647d0(void* self) {
    for (int i = 0; i < 0x5c; i += 4) *(int*)((char*)self + i) = 0;
    FUN_00743b50((char*)self + 0x168);
    return self;
}

// ================================================================ 00e648d0
// @ 0x00e648d0
void FUN_00e648d0() { }

// ================================================================ 00e643e0
// @ 0x00e643e0
void __cdecl FUN_00e643e0(int id) {
    void* cell = FUN_00b72210((char*)g_CellGame + 0x1c, id);
    void* a = *(void**)((char*)cell + 0xfc);
    void* b = *(void**)((char*)cell + 0x100);
    void* c = *(void**)((char*)cell + 0x104);
    if (a && a != *(void**)((char*)CG(0x5190) + 0x10)) {
        void* r = FUN_0067de90(7, a, b, c);
        (void)r;
    }
}
