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
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00fef870 {
    __forceinline void f_s00fef870() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            if ((int)*(int*)((char*)(t1077) - 4) != (int)0) {
                operator delete[]((void *)t1077);
            }
        }
    }
};
// @ 0x00fef870
void cReqVec::FUN_00fef870(cReqElem* pos, cReqElem* val)
{
    int t1083, t1084;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 56);
            }
        }
        if (t1004 != 0) {
            ((cReqElem*)t1004)->FUN_00fef730((cReqElem *)(((int)(t1004 + (-56)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00fef810)(pos, (unsigned int)(t1012 + (-56)), t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        ((FloatVec*)(((int)((int)pos + 8))))->operator=(*(FloatVec const*)(((int)(pa8 + 8))));
        ((FloatVec*)((int)pos + 28))->operator=(*(FloatVec const*)(((int)(pa8 + 28))));
        *(int*)((char*)pos + 48) = (int)(((int)(*(int*)((char*)pa8 + 48))));
        *(int*)((char*)pos + 52) = *(int*)((char*)pa8 + 52);
        *(int*)((char*)t1003 + 4) += 56;
        return;
    }
    int t1042 = (t1004 - *(int*)t1003) / 56;
    if (t1042 != 0) {
        t1083 = t1042 + t1042;
    } else {
        t1083 = 1;
    }
    if (t1083 != 0) {
        int t1045 = (t1083 * 8) - t1083;
        int t1046 = t1045 + t1045;
        int t1047 = t1046 + t1046;
        int t1048 = t1047 + t1047;
        t1084 = (int)operator new[]((unsigned int)t1048, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1084 = 0;
    }
    int t1055 = *(int*)t1003;
    int t1056 = (int)((int(__cdecl*)(...))&FUN_00fef7d0)(t1055, pos, t1084);
    ((void(__cdecl*)(...))&FUN_00fef6d0)(t1055, pos, t1084);
    if (t1056 != 0) {
        ((cReqElem*)t1056)->FUN_00fef730((cReqElem *)val);
    }
    int t1070 = t1056 + 56;
    int t1069 = *(int*)((char*)t1003 + 4);
    int t1082 = (int)((int(__cdecl*)(...))&FUN_00fef7d0)(pos, t1069, t1070);
    ((void(__cdecl*)(...))&FUN_00fef6d0)(pos, t1069, t1070);
    ((il2c_m1_00fef870*)t1003)->f_s00fef870();
    *(int*)t1003 = t1084;
    *(int*)((char*)t1003 + 4) = t1082;
    char* op1 = (char*)t1003 + 8;
    *(int*)op1 = (int)(((int)(t1084 + (((t1083 * 8) - t1083) * 8))));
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
