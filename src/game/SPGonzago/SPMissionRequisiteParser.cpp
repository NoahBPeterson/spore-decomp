// src/game/SPGonzago/SPMissionRequisiteParser.cpp -- migrated from slice(s) s00fef140 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionRequisiteParser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/ResourceMan/Key.h"
#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" void* __cdecl FUN_00681a10(void*);
#pragma warning(disable : 4100)

// ---- items of slice s00fef140 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct cReqElem;
struct cReqVec;
struct FloatVec {  // defined in UTFSpore_Win32/instantiate.cpp
    FloatVec& operator=(const FloatVec&);  // 0x0050d4e0
};
void  __stdcall FUN_00fef9f0(u32, void*);
void* __cdecl FUN_00fef810(cReqElem*, cReqElem*, cReqElem*);
cReqElem* __cdecl FUN_00fef6d0(cReqElem*, cReqElem*, cReqElem*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" void* __cdecl FUN_00fef7d0(cReqElem*, cReqElem*, cReqElem*);
extern "C" void* __cdecl FUN_00681a10(void*);
struct spVecF : FloatVec {
    float* mpBegin;                                      // +0x00
    float* mpEnd;                                        // +0x04
    u32    mCap;                                         // +0x08
    u32    mAlloc;                                       // +0x0c
    u32    mExtra;                                       // +0x10

    void* FUN_004aa350(int count, u32* alloc);           // 0x004aa350 (ret 8)  allocate
    void  FUN_0050d4e0(spVecF* src)                      // 0x0050d4e0 (ret 4)  operator=
    { FloatVec::operator=(*src); }
    void  FUN_00fecc40(void* a, void* b);                // 0x00fecc40 (ret 8)
    void* FUN_00fef570(void* a, void* b);                // 0x00fef570 (ret 8)  our target
};
struct cReqElem {
    u32    mField_00;                                    // +0x00
    u32    mField_04;                                    // +0x04
    spVecF mVec_08;                                      // +0x08
    spVecF mVec_1c;                                      // +0x1c
    u32    mField_30;                                    // +0x30
    u32    mField_34;                                    // +0x34

    cReqElem* FUN_00fef730(cReqElem* src);               // 0x00fef730 (ret 4)  copy-construct
};
struct cReqVec {
    cReqElem* mpBegin;                                   // +0x00
    cReqElem* mpEnd;                                     // +0x04
    cReqElem* mpCap;                                     // +0x08

    void FUN_00fef870(cReqElem* pos, cReqElem* val);     // 0x00fef870 (ret 8)
};
struct IResMan : VPad<3, IEmpty> {
    virtual char FUN_0c(EA::ResourceMan::Key*, u32*, int, int, int, int); // +0x0c
};
struct cReqHolder {                                      // vector<cReqElem>
    cReqElem* mpBegin;                                   // +0x00
    cReqElem* mpEnd;                                     // +0x04
    cReqElem* mpCap;                                     // +0x08
};
struct cReqSrcObj {                                      // 0x60-byte record of the source list
    u32    mField_00;                                    // +0x00
    u32    mField_04;                                    // +0x04
    u32    mField_08;                                    // +0x08
    u32    mField_0c;                                    // +0x0c
    spVecF mVec_10;                                      // +0x10
    spVecF mVec_24;                                      // +0x24
    spVecF mVec_38;                                      // +0x38
    spVecF mVec_4c;                                      // +0x4c

    cReqSrcObj* FUN_00681a10(const cReqSrcObj* src);     // 0x00681a10 (ret 4)  copy-construct
};
struct cReqSource {
    virtual void v00();
    virtual void Release();                              // +0x04
    u8  pad04[0x68];
    cReqSrcObj* mpBegin;                                 // +0x6c
    cReqSrcObj* mpEnd;                                   // +0x70
};
// ---- items of slice s00fef140 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void* __cdecl FUN_00fef7d0(cReqElem*, cReqElem*, cReqElem*);

// @ 0x00fef6d0
cReqElem* FUN_00fef6d0(cReqElem* a, cReqElem* b, cReqElem* d)
{
    while (a != b) {
        float* p = a->mVec_1c.mpBegin;
        if (p != 0 && *(int*)((u8*)p - 4) != 0)
            operator delete[](p);
        p = a->mVec_08.mpBegin;
        if (p != 0 && *(int*)((u8*)p - 4) != 0)
            operator delete[](p);
        a = (cReqElem*)((u8*)a + 0x38);
        d = (cReqElem*)((u8*)d + 0x38);
    }
    return d;
}

// eastl vector copy constructor, inlined for each of the two vectors
static __forceinline float* UninitializedCopy_00fef730(const float* first, const float* last, float* dest)
{
    return (float*)memcpy(dest, first, (const char*)last - (const char*)first) + (last - first);
}
static __forceinline void CopyConstruct_00fef730(spVecF& to, spVecF& from)
{
    to.FUN_004aa350(from.mpEnd - from.mpBegin, &from.mAlloc);
    float* const end = UninitializedCopy_00fef730(from.mpBegin, from.mpEnd, to.mpBegin);
    to.mpEnd = end;
}

// @ 0x00fef730
cReqElem* cReqElem::FUN_00fef730(cReqElem* src)
{
    mField_00 = src->mField_00;
    mField_04 = src->mField_04;
    CopyConstruct_00fef730(mVec_08, src->mVec_08);
    CopyConstruct_00fef730(mVec_1c, src->mVec_1c);
    mField_30 = src->mField_30;
    mField_34 = src->mField_34;
    return this;
}

// @ 0x00fef810
void* FUN_00fef810(cReqElem* a, cReqElem* b, cReqElem* d)
{
    while (b != a) {
        b = (cReqElem*)((u8*)b - 0x38);
        d = (cReqElem*)((u8*)d - 0x38);
        d->mField_00 = b->mField_00;
        d->mField_04 = b->mField_04;
        d->mVec_08.FUN_0050d4e0(&b->mVec_08);
        d->mVec_1c.FUN_0050d4e0(&b->mVec_1c);
        d->mField_30 = b->mField_30;
        d->mField_34 = b->mField_34;
    }
    return d;
}

// @ 0x00fef870
void cReqVec::FUN_00fef870(cReqElem* pos, cReqElem* val)
{
    cReqElem* end = mpEnd;
    if (end != mpCap) {
        if (pos <= val && val < end)
            val = (cReqElem*)((u8*)val + 0x38);
        if (end != 0)
            end->FUN_00fef730((cReqElem*)((u8*)end - 0x38));
        FUN_00fef810(pos, (cReqElem*)((u8*)mpEnd - 0x38), mpEnd);
        pos->mField_00 = val->mField_00;
        pos->mField_04 = val->mField_04;
        pos->mVec_08.FUN_0050d4e0(&val->mVec_08);
        pos->mVec_1c.FUN_0050d4e0(&val->mVec_1c);
        pos->mField_30 = val->mField_30;
        pos->mField_34 = val->mField_34;
        mpEnd = (cReqElem*)((u8*)mpEnd + 0x38);
        return;
    }

    int cnt = (int)(((char*)end - (char*)mpBegin) / 0x38);
    int cap = (cnt == 0) ? 1 : cnt * 2;
    cReqElem* buf = 0;
    if (cap != 0)
        buf = (cReqElem*)operator new[](cap * 0x38, "Simulator", 0, 0,
                                     (const char*)0x13ebb38, 0xd1);
    cReqElem* old = mpBegin;
    cReqElem* r1 = (cReqElem*)FUN_00fef7d0(old, pos, buf);
    FUN_00fef6d0(old, pos, buf);
    if (r1 != 0)
        r1->FUN_00fef730(val);
    cReqElem* oldEnd = mpEnd;
    cReqElem* r2 = (cReqElem*)FUN_00fef7d0(pos, oldEnd, (cReqElem*)((u8*)r1 + 0x38));
    FUN_00fef6d0(pos, oldEnd, (cReqElem*)((u8*)r1 + 0x38));
    if (old != 0 && *(int*)((u8*)old - 4) != 0)
        operator delete[](old);
    mpEnd = r2;
    mpBegin = buf;
    mpCap = (cReqElem*)((u8*)buf + cap * 0x38);
}

static inline void FreeVecBlock(float* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}
// @ 0x00fef9f0  SP::cMissionRequisitesParser::FillList
void __stdcall FUN_00fef9f0(u32 param1, void* param2v)
{
    cReqHolder* dst = (cReqHolder*)param2v;
    cReqSource* src = 0;
    EA::ResourceMan::Key key;
    key.mType = 0x55ada24;
    key.mGroup = 0x2ae1a8e;
    key.mInstance = param1;
    ((spVecF*)dst)->FUN_00fef570(dst->mpBegin, dst->mpEnd);

    IResMan* mgr = (IResMan*)SP::ResourceManager();
    char ok = mgr->FUN_0c(&key, (u32*)&src, 0, 0, 0, 0);
    if (ok != 0) {
        for (cReqSrcObj* it = src->mpBegin, *end = src->mpEnd; it != end; ++it) {
            cReqSrcObj copy;
            copy.FUN_00681a10(it);
            cReqElem elem;
            elem.mField_00 = copy.mField_00;
            elem.mField_04 = copy.mField_04;
            elem.mVec_08.mpBegin = 0;
            elem.mVec_08.mpEnd = 0;
            elem.mVec_08.mCap = 0;
            elem.mVec_1c.mpBegin = 0;
            elem.mVec_1c.mpEnd = 0;
            elem.mVec_1c.mCap = 0;
            elem.mField_30 = copy.mField_08;
            elem.mField_34 = copy.mField_0c;
            elem.mVec_08.FUN_0050d4e0(&copy.mVec_10);
            elem.mVec_1c.FUN_0050d4e0(&copy.mVec_38);
            if (dst->mpEnd < dst->mpCap) {
                cReqElem* slot = dst->mpEnd;
                dst->mpEnd = slot + 1;
                if (slot != 0)
                    slot->FUN_00fef730(&elem);
            } else {
                ((cReqVec*)dst)->FUN_00fef870(dst->mpEnd, &elem);
            }
            FreeVecBlock(elem.mVec_1c.mpBegin);
            FreeVecBlock(elem.mVec_08.mpBegin);
            FreeVecBlock(copy.mVec_4c.mpBegin);
            FreeVecBlock(copy.mVec_38.mpBegin);
            FreeVecBlock(copy.mVec_24.mpBegin);
            FreeVecBlock(copy.mVec_10.mpBegin);
        }
    }
    if (src != 0)
        src->Release();
}
