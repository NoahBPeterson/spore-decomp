// ===== migrated from match/slices/s0066f9f0/s0066f9f0.cpp =====
#include "types.h"

inline void* operator new(unsigned int, void* p) { return p; }

namespace mig_0066f9f0 {

typedef uint16_t wchar16;

struct VObj { void** vt; };
#define VS(p, n) (((VObj*)(p))->vt[(n) / 4])

typedef void             (__thiscall *Fn_v)(void*);
typedef void             (__thiscall *Fn_vp)(void*, void*);
typedef void             (__thiscall *Fn_v2i)(void*, int, int);
typedef void             (__thiscall *Fn_vff)(void*, float, float);
typedef void             (__thiscall *Fn_vuu)(void*, unsigned int, unsigned int);
typedef char             (__thiscall *Fn_cuuk)(void*, unsigned int, unsigned int, void*);
typedef char             (__thiscall *Fn_c)(void*);
typedef char             (__thiscall *Fn_cuu)(void*, unsigned int, unsigned int);
typedef void*            (__thiscall *Fn_p)(void*);
typedef void*            (__thiscall *Fn_pi)(void*, int);
typedef float*           (__thiscall *Fn_f)(void*);
typedef unsigned __int64 (__thiscall *Fn_u)(void*);
typedef const unsigned int* (__thiscall *Fn_pu)(void*);
typedef const unsigned __int64* (__thiscall *Fn_p64)(void*);
typedef char             (__thiscall *Fn_c6)(void*, void*, void*, int, int, int, int);
typedef void             (__thiscall *Fn_assign)(void*, const wchar16*, const wchar16*);
typedef void*            (__thiscall *Fn_app)(void*, const wchar16*);
typedef char             (__cdecl   *Fn_chuu)(unsigned int, unsigned int);

void FUN_0067cb30();
void FUN_0067dcd0();
void FUN_0067dd30();
void FUN_00607a60();
void FUN_005507a0();
void FUN_00550800();
void FUN_00550820();
void FUN_005508a0();
void FUN_00571db0();
void FUN_00472f50();
void FUN_00806e40();
void FUN_00806ca0();
void FUN_00610780();
void FUN_00f47380();
void FUN_0066f150();

extern int gVt700_0, gVt700_1, gVt700_2, gVt700_3, gVt700_4, gVt700_5;
extern int gStr700A, gStr700B;

struct Str16 {
    wchar16* mpBegin;
    wchar16* mpEnd;
    wchar16* mpCapacity;
    void*    mpPad0c;
    void  FUN_00423650(const wchar16* first, const wchar16* last);
    Str16* FUN_005c3d90(const wchar16* text);
};

struct CString {
    void FUN_006b5770(unsigned int a, unsigned int b, const wchar16* text);
    const wchar16* FUN_006b55c0();
    void FUN_006b5240();
};
struct MetaT { const wchar16* FUN_00550880(); };
struct DirT {
    char FUN_0054e460(unsigned int lo, unsigned int hi, void* key);
    char FUN_0054e740(unsigned int lo, unsigned int hi);
};
struct AuthT {
    void FUN_00551b60(unsigned int lo, unsigned int hi);
    void FUN_00551b80(unsigned int lo, unsigned int hi);
};
struct PollinatorT { void FUN_00610460(void* arg); };

struct Str8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
};

struct ResKey {
    uint32_t mBase;
    uint32_t mMid;
    uint32_t mId;
};

struct FeedRow {
    uint32_t mIdLo;
    uint32_t mIdHi;
    uint32_t mKeyLo;
    uint32_t mKeyHi;
    Str16    mText;
    uint8_t  mFlag;
    uint8_t  mPad21[3];
    uint32_t mState;
};

struct Owner {
    void*    mpVt00;
    void*    mpVt04;
    void*    mpVt08;
    void*    mpVt0c;
    void*    mPad10;
    void*    mpAuth;
    FeedRow  mRow[2];
    uint32_t mField68;
    uint32_t mPad6c;
    uint8_t  mActive70;
    uint8_t  mPad71[3];
    void*    mpWin74;
    void*    mpWin78;
    void*    mpWin7c;
    void*    mpWin80;
    void*    mpWin84;
    void*    mpCard[6][2];
    void*    mpHandlerB8;
    uint32_t mBc;
    uint32_t mC0;
    uint32_t mC4;
    uint32_t mC8;
};

struct FeedEntry {
    uint8_t  mPad00[0x10];
    uint32_t mKeyLo;
    uint32_t mKeyHi;
    uint8_t  mPad18[0x50];
    int      mKind;
    uint8_t  mPad6c[4];
};

struct CS64Vec {
    unsigned __int64* mpBegin;
    unsigned __int64* mpEnd;
    unsigned __int64* mpCapacity;
    void FUN_004786e0(unsigned __int64* pos, const unsigned __int64* value);
};

// @ 0x006700d0
void __fastcall FUN_006700d0(void* self) {
    uint32_t* p = (uint32_t*)self;
    p[1] = (uint32_t)&gVt700_1;
    p[3] = (uint32_t)&gVt700_3;
    uint32_t z = 0;
    p[4] = z;
    p[0] = (uint32_t)&gVt700_0;
    p[1] = (uint32_t)&gVt700_4;
    p[2] = (uint32_t)&gVt700_2;
    p[3] = (uint32_t)&gVt700_5;
    p[5] = z;
    uint32_t m1 = 0xffffffff;
    p[6] = m1; p[7] = m1; p[8] = m1; p[9] = m1;
    p[0xc] = (uint32_t)&gStr700B;
    uint32_t s = (uint32_t)&gStr700A;
    p[10] = s; p[0xb] = s;
    p[0x10] = m1; p[0x11] = m1; p[0x12] = m1; p[0x13] = m1;
    *(uint8_t*)(p + 0xe) = 1;
    p[0x16] = z;
    p[0x14] = s; p[0x15] = s;
    p[0x16] = p[0x14] + 2;
    *(uint8_t*)(p + 0x18) = 1;
    p[0x1a] = z; p[0x1b] = z;
    *(uint8_t*)(p + 0x1c) = 0;
    p[0x1d] = z; p[0x1e] = z; p[0x1f] = z;
    p[0x20] = z; p[0x21] = z; p[0x22] = z; p[0x23] = z;
    p[0x24] = z; p[0x25] = z; p[0x26] = z; p[0x27] = z;
    p[0x28] = z; p[0x29] = z; p[0x2a] = z; p[0x2b] = z;
    p[0x2c] = z; p[0x2d] = z; p[0x2e] = z; p[0x2f] = z;
    p[0x30] = z; p[0x31] = z; p[0x32] = z;
}

// @ 0x00670200
void __fastcall FUN_00670200(void* self) {
    Owner* o = (Owner*)self;
    uint32_t m1 = 0xffffffffu;
    o->mRow[0].mIdLo = m1; o->mRow[0].mIdHi = m1;
    o->mRow[0].mKeyLo = m1; o->mRow[0].mKeyHi = m1;
    (&o->mRow[0].mText)->FUN_00423650((const wchar16*)0x1667bac, (const wchar16*)0x1667bac);
    o->mRow[0].mFlag = 1;
    o->mRow[1].mIdLo = m1; o->mRow[1].mIdHi = m1;
    o->mRow[1].mKeyLo = m1; o->mRow[1].mKeyHi = m1;
    (&o->mRow[1].mText)->FUN_00423650((const wchar16*)0x1667bac, (const wchar16*)0x1667bac);
    o->mRow[1].mFlag = 1;
    o->mField68 = 0;
    o->mActive70 = 0;
    void* w;
    if ((w = o->mpWin74) != 0) { o->mpWin74 = 0; ((Fn_v)VS(w, 0x04))(w); }
    if ((w = o->mpWin78) != 0) { o->mpWin78 = 0; ((Fn_v)VS(w, 0x04))(w); }
    if ((w = o->mpWin7c) != 0) { o->mpWin7c = 0; ((Fn_v)VS(w, 0x04))(w); }
    for (int i = 0; i < 2; ++i) {
        for (int k = 0; k < 6; ++k) {
            void* c = o->mpCard[k][i];
            if (c) { o->mpCard[k][i] = 0; ((Fn_v)VS(c, 0x04))(c); }
        }
    }
    if (o->mpAuth != 0 && o->mpHandlerB8 != 0) {
        void* h = o->mpHandlerB8;
        o->mpHandlerB8 = 0;
        ((void (__cdecl*)(void*, unsigned int, unsigned int, unsigned int, unsigned int))FUN_00571db0)
            (h, o->mBc, o->mC0, o->mC4, o->mC8);
    }
    if (o->mpAuth != 0) {
        void* a = o->mpAuth;
        o->mpAuth = 0;
        ((Fn_v)VS(a, 0x04))(a);
    }
}

// @ 0x00670370
char __fastcall FUN_00670370(void* self, void* edx, uint32_t lo, uint32_t hi, FeedRow* out) {
    (void)self; (void)edx;
    uint32_t t = hi - (uint32_t)(lo == 0u);
    int simple = (t == 0u && (lo - 1u) <= 0xfffffffdu);

    if (simple) {
        out->mIdLo  = lo;
        out->mIdHi  = hi;
        out->mKeyLo = 0xffffffffu;
        out->mKeyHi = 0xffffffffu;
        uint8_t cs[0x14];
        ((CString*)cs)->FUN_006b5770(0x4dc2f94u, 1u, 0);
        const wchar16* txt = ((CString*)cs)->FUN_006b55c0();
        const wchar16* e = txt;
        while (*e != 0) ++e;
        (&out->mText)->FUN_00423650(txt, e);
        out->mFlag = 0;
        ((CString*)cs)->FUN_006b5240();
        return 1;
    }

    ResKey key;
    key.mBase = 0; key.mMid = 0; key.mId = 0;
    void* dir = ((void* (__cdecl*)())FUN_0067cb30)();
    dir = *(void**)((char*)dir + 0x58);
    if (!((DirT*)dir)->FUN_0054e460(lo, hi, &key)) return 0;

    ResKey desc;
    desc.mBase = key.mBase;
    desc.mMid  = 0x30bdee3u;
    desc.mId   = key.mId;

    void* res = 0;
    void* mgr = ((void* (__cdecl*)())FUN_0067dcd0)();
    char found = ((Fn_c6)VS(mgr, 0x0c))(mgr, &desc, &res, 0, 0, 0, 0);

    char ret = 0;
    if (found) {
        if (res == 0) return 0;
        void* meta = ((Fn_pi)VS(res, 0x0c))(res, 0x30bdee3);
        if (meta != 0) {
            ret = 1;
            const uint32_t* id = ((Fn_pu)FUN_005507a0)(meta);
            out->mIdLo = id[0];
            out->mIdHi = id[1];
            unsigned __int64 k = ((Fn_u)FUN_005508a0)(meta);
            out->mKeyLo = (uint32_t)k;
            out->mKeyHi = (uint32_t)(k >> 32);
            const wchar16* txt = ((MetaT*)meta)->FUN_00550880();
            out->mText.FUN_005c3d90(txt);
        }
    }
    if (res != 0) ((Fn_v)VS(res, 0x04))(res);
    return ret;
}

// @ 0x006704f0
void __fastcall FUN_006704f0(void* self, void* edx, unsigned int a, unsigned int b) {
    (void)edx; (void)a;
    Owner* o = (Owner*)self;
    unsigned int st = o->mRow[1].mState;
    if (st != 1 && st != 2) return;

    unsigned int sel   = (st == 2) ? 1u : 0u;
    unsigned int idLo  = o->mRow[sel].mIdLo;
    unsigned int idHi  = o->mRow[sel].mIdHi;

    if (b == 0x5107b1au && ((void* (__cdecl*)())FUN_0067cb30)() != 0) {
        for (int i = 0; i < 2; ++i) {
            FeedRow* r = &o->mRow[i];
            if (r->mIdLo != idLo || r->mIdHi != idHi) continue;
            void* c3 = o->mpCard[3][i];
            if (c3) ((Fn_v2i)VS(c3, 0x7c))(c3, 1, 1);
            void* c2 = o->mpCard[2][i];
            if (c2) ((Fn_v2i)VS(c2, 0x7c))(c2, 1, 0);
            if ((r->mIdLo & r->mIdHi) == 0xffffffffu) continue;
            Str8 s;
            ((void (__cdecl*)(void*, unsigned int, const char*, unsigned int, unsigned int))FUN_00472f50)
                (&s, 0u, "tag:spore.com,2006:user/%I64u", idLo, idHi);
            void* pol = ((void* (__cdecl*)())FUN_0067cb30)();
            ((PollinatorT*)pol)->FUN_00610460(s.mpBegin);
            if (((int)(s.mpCapacity - s.mpBegin) > 1) && s.mpBegin != 0)
                ((void (__cdecl*)(void*))FUN_00f47380)(s.mpBegin);
        }
    }
    o->mRow[1].mState = 0;
}

// @ 0x00670610
unsigned int __fastcall FUN_00670610(void* self) {
    Owner* o = (Owner*)self;
    if (o->mpAuth == 0) return 0;

    const uint32_t* pa = ((Fn_pu)FUN_005507a0)(o->mpAuth);
    uint32_t aLo = pa[0], aHi = pa[1];
    const uint32_t* pb = ((Fn_pu)FUN_00550800)(o->mpAuth);
    uint32_t bLo = pb[0], bHi = pb[1];
    const uint32_t* pc = ((Fn_pu)FUN_00550820)(o->mpAuth);
    uint32_t cLo = pc[0], cHi = pc[1];

    unsigned int st;
    if ((bLo & bHi) == 0xffffffffu || (bLo | bHi) == 0u) {
        if ((cLo & cHi) == 0xffffffffu || (cLo | cHi) == 0u) return 0;
        if (cLo == aLo && cHi == aHi) return 0;
        if ((aLo & aHi) != 0xffffffffu) return 1;
        ((AuthT*)o->mpAuth)->FUN_00551b60(cLo, cHi);
        st = 6;
    } else {
        if ((cLo & cHi) == 0xffffffffu || (cLo | cHi) == 0u) {
            if (bHi != 0u || bLo == 0xffffffffu) {
                st = 2;
            } else {
                ((AuthT*)o->mpAuth)->FUN_00551b80(bLo, bHi);
                cLo = bLo; cHi = bHi;
                st = 6;
            }
        } else if (cLo == aLo && cHi == aHi) {
            st = 2;
        } else {
            st = 6;
        }
    }

    uint32_t ids[4];
    ids[0] = bLo; ids[1] = bHi; ids[2] = cLo; ids[3] = cHi;
    unsigned char r0 = 0, r1 = 0;
    for (int i = 0; i < 2; ++i) {
        if ((st & (2u << i)) == 0) continue;
        char c = FUN_00670370(0, 0, ids[2 * i], ids[2 * i + 1], &o->mRow[i]);
        if (i == 0) r0 = (unsigned char)c;
        else        r1 = (unsigned char)c;
    }

    if (st == 2u || st == 6u) {
        if (r0 != 0) {
            st = 4;
        } else if (st == 6u) {
            if (r1 == 0) return 6;
            return 2;
        }
    }
    if (st != 4u) return st;
    if (r1 != 0) st = 8;
    return st;
}

namespace port_006707a0 {
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl operator delete(void* p);
struct __declspec(align(8)) Id { int mnLow, mnHigh; };
struct IdVector {
    Id* mpBegin;
    Id* mpEnd;
    Id* mpCapacity;
    int mnAllocator;
    void DoInsertValue(Id* position, const Id& value);
    void push_back(const Id& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) Id(value);
        else
            DoInsertValue(mpEnd, value);
    }
    bool empty() const { return mpBegin == mpEnd; }
    IdVector() {}
    IdVector(Id* pBegin, Id* pCapacity) : mpBegin(pBegin), mpEnd(pBegin), mpCapacity(pCapacity) {}
    ~IdVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete(mpBegin);
    }
};
struct FixedIdVector : IdVector {
    int mnPadding;
    int mnHeader;
    Id  mBuffer[3];
    FixedIdVector() : mnHeader(0)
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 3;
    }
};
struct Pollinated {
    const Id& GetFlower();
    const Id& GetFruit();
    const Id& GetTree();
};
struct Receiver { void Send(const IdVector& ids); };
Receiver* __cdecl GetReceiver();
struct Sender {
    int         mnData00[5];
    Pollinated* mpSource;
    void SendIds(bool bFlower, bool bFruit, bool bTree);
};

// @ 0x006707a0
void Sender::SendIds(bool bFlower, bool bFruit, bool bTree)
{
    if (mpSource != 0) {
        FixedIdVector ids;
        if (bFlower)
            ids.push_back(mpSource->GetFlower());
        if (bFruit)
            ids.push_back(mpSource->GetFruit());
        if (bTree)
            ids.push_back(mpSource->GetTree());
        if (!ids.empty())
            GetReceiver()->Send(ids);
    }
}
}  // namespace port_006707a0

}  // namespace mig_0066f9f0

// ===== migrated from match/slices/s006708d0/s006708d0.cpp =====
#include <stdio.h>
#include <intrin.h>
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_1400934[];
extern "C" char g_1400944[];

namespace mig_006708d0 {

struct VObj { void** vt; };
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2ii)(void*, int, int);
typedef int    (__thiscall *FnVi0)(void*);
typedef int    (__thiscall *FnVi2ii)(void*, int, int);

void DeleteObj(void* p);

struct String16 {
    void* mBegin;
    void* mEnd;
    void* mCap;
    void* mPad;
    void  assign(void* begin, void* end);
};

struct AssetKey {
    unsigned lo, hi;
};

struct cAssetMetadata_s006708d0 {
    const AssetKey& GetAssetID() const;
    void SetAssetIdA_00551b60(unsigned lo, unsigned hi);
    void SetAssetIdB_00551b80(unsigned lo, unsigned hi);
};

struct KeyVector {
    unsigned* mBegin;
    unsigned* mEnd;
    unsigned  pad08;
};

struct Entry118 {
    char       pad00[0x10];
    unsigned   assetLo;
    unsigned   assetHi;
    char       pad18[0x20];
    unsigned   flags38;
    unsigned   flags3c;
    unsigned   listLo;
    unsigned   listHi;
    char       pad4c[0x0c];
    unsigned   altKeyLo;
    unsigned   altKeyHi;
    unsigned   altKey2Lo;
    unsigned   altKey2Hi;
    String16   altName;
    char       pad78[0x2c];
    cAssetMetadata_s006708d0* mpMeta;
};

struct MetaBlock {
    char       pad00[0x60];
    Entry118*  mBegin;
    Entry118*  mEnd;
};

struct SlideBlock {
    unsigned   mKind;
    char       pad04[4];
    MetaBlock* mpMetaBlock;
    char       pad0c[0x24];
    KeyVector* mpKeys;
    char       pad34[4];
};

struct GalaxyGameEntry {
    char     pad00[0x14];
    cAssetMetadata_s006708d0* mpMetaThumb;
    AssetKey mKeyA;
    AssetKey mKeyB;
    String16 mNameA;
    unsigned char mHaveNameA;
    char     pad39[7];
    AssetKey mKeyC;
    String16 mNameB;
    unsigned char mHaveNameB;
    char     pad61[3];
    unsigned char mField64;
    int      mState;
    int      mField6c;
    unsigned char mField70;

    void DeleteGame(int reason, SlideBlock* slide);
    void SetupPage(void* layout, cAssetMetadata_s006708d0* meta);
};

extern void* DAT_01667bac;
extern const AssetKey* FUN_005507a0(cAssetMetadata_s006708d0* self);
extern const AssetKey* FUN_00550800(cAssetMetadata_s006708d0* self);
extern const AssetKey* FUN_00550820(cAssetMetadata_s006708d0* self);
bool  FUN_00670370(unsigned lo, unsigned hi, const void* field);
void  FUN_006707a0(int a, int b, int c);
int   FUN_00670610(GalaxyGameEntry* self);
void* GetManager();
struct cPollinator_s006708d0 { void FUN_00610460(void* p); };
cPollinator_s006708d0* FUN_0067cb30();
void  operator_delete__(void* p);
void* SP_MessageServer();
void* SP_AuthManager();
void  FUN_0066f9f0(int a);

struct cSPUILayout_s006708d0 {
    void* FindWindowByID(void* id, int recurse);
};

extern unsigned DAT_014008b4[];

static __forceinline void FindAndSwap(void** slot, void* layout, void* id) {
    void* found = ((cSPUILayout_s006708d0*)layout)->FindWindowByID(id, 1);
    void* old = *slot;
    if (found != old) {
        if (found) ((FnV1)((VObj*)found)->vt[0])(found);
        *slot = found;
        if (old) ((FnV1)((VObj*)old)->vt[1])(old);
    }
}

// @ 0x006708d0
void GalaxyGameEntry::DeleteGame(int reason, SlideBlock* slide) {
    (void)reason;
    if (slide->mKind != 4) return;

    bool wantPrimary = (mState & 1) != 0;
    bool wantOne = (mState & 2) != 0;
    bool wantTwo = (((unsigned)mState >> 2) & 1) != 0;

    KeyVector* keys = slide->mpKeys;
    unsigned count = (unsigned)((keys->mEnd - keys->mBegin) >> 3);
    bool havePrimary = false, haveOne = false, haveTwo = false;
    for (unsigned i = 0; i < count; ++i) {
        unsigned lo = keys->mBegin[i * 2];
        unsigned hi = keys->mBegin[i * 2 + 1];
        const AssetKey& kA = *FUN_005507a0(mpMetaThumb);
        if (lo == kA.lo && hi == kA.hi) havePrimary = true;
        const AssetKey& kB = *FUN_00550800(mpMetaThumb);
        if (lo == kB.lo && hi == kB.hi) haveOne = true;
        const AssetKey& kC = *FUN_00550820(mpMetaThumb);
        if (lo == kC.lo && hi == kC.hi) haveTwo = true;
    }
    if (wantPrimary && !havePrimary) return;
    if (wantOne && !haveOne) return;
    if (wantTwo && !haveTwo) return;

    MetaBlock* blk = slide->mpMetaBlock;
    int n = (int)((blk->mEnd - blk->mBegin) / 0x118);
    bool changed = false;
    if (n != 0) {
        for (int i = 0; i < n; ++i) {
            Entry118* e = &blk->mBegin[i];

            if (wantPrimary && e->assetLo == FUN_005507a0(mpMetaThumb)->lo &&
                e->assetHi == 0) {
                if ((e->flags38 & e->flags3c) != 0xffffffffu) {
                    mpMetaThumb->SetAssetIdA_00551b60(e->flags38, e->flags3c);
                    changed = true;
                }
                unsigned lo = e->altKeyLo, hi = e->altKeyHi;
                if ((lo & hi) == 0xffffffffu || (lo == 0 && hi == 0)) {
                    lo = e->flags38;
                    hi = e->flags3c;
                    if ((lo & hi) != 0xffffffffu) {
                        mpMetaThumb->SetAssetIdB_00551b80(lo, hi);
                        changed = true;
                    }
                } else {
                    mpMetaThumb->SetAssetIdB_00551b80(lo, hi);
                    changed = true;
                }

                if (mField70 != 0) {
                    for (int j = 0; j < 2; ++j) {
                        String16* dst = (String16*)((char*)this + 0x18 + j * 0x28);
                        if ((*(unsigned*)((char*)dst) &
                             *(unsigned*)((char*)dst + 4)) == 0xffffffffu) {
                            unsigned kLo, kHi, sLo, sHi;
                            String16* src;
                            if (j == 0) {
                                kLo = e->flags3c;
                                sLo = e->listLo;
                                kHi = e->flags38;
                                sHi = e->listHi;
                                src = &e->altName;
                            } else {
                                kLo = e->altKeyHi;
                                kHi = e->altKeyLo;
                                sLo = e->altKey2Lo;
                                sHi = e->altKey2Hi;
                                src = (String16*)((char*)e + 0x68);
                            }
                            *(unsigned*)((char*)dst) = kHi;
                            *(unsigned*)((char*)dst + 4) = kLo;
                            if (src != (String16*)((char*)dst + 0x10)) {
                                dst->assign(src->mBegin, src->mEnd);
                            }
                            *(unsigned*)((char*)dst + 8) = sLo;
                            *(unsigned*)((char*)dst + 0xc) = sHi;
                            *(unsigned char*)((char*)dst + 0x20) = 0;
                        }
                    }
                }
                wantPrimary = false;
            }

            if (wantOne && e->assetLo == FUN_00550800(mpMetaThumb)->lo &&
                e->assetHi == 0) {
                unsigned lo = e->altKeyLo, hi = e->altKeyHi;
                unsigned wantLo = 0xffffffffu, wantHi = 0xffffffffu;
                if ((lo & hi) == 0xffffffffu || (lo == 0 && hi == 0)) {
                    lo = e->flags38;
                    hi = e->flags3c;
                    if ((lo & hi) != 0xffffffffu) {
                        wantLo = lo;
                        wantHi = hi;
                    }
                } else {
                    wantLo = lo;
                    wantHi = hi;
                }
                const AssetKey& k = *FUN_00550820(mpMetaThumb);
                if (k.lo != wantLo || k.hi != wantHi) {
                    mpMetaThumb->SetAssetIdB_00551b80(wantLo, wantHi);
                    changed = true;
                }
                mKeyA.lo = e->assetLo;
                mKeyA.hi = e->assetHi;
                cAssetMetadata_s006708d0* meta = e->mpMeta;
                mKeyB.lo = *(unsigned*)((char*)meta + 0x18);
                mKeyB.hi = *(unsigned*)((char*)meta + 0x1c);
                String16* src = (String16*)((char*)meta + 8);
                if (src != &mNameA) {
                    mNameA.assign(src->mBegin, src->mEnd);
                }
                wantOne = false;
            }

            if (wantTwo && e->assetLo == FUN_00550820(mpMetaThumb)->lo &&
                e->assetHi == 0) {
                mKeyC.lo = e->assetLo;
                mKeyC.hi = e->assetHi;
                cAssetMetadata_s006708d0* meta = e->mpMeta;
                *(unsigned*)((char*)this + 0x48) = *(unsigned*)((char*)meta + 0x18);
                *(unsigned*)((char*)this + 0x4c) = *(unsigned*)((char*)meta + 0x1c);
                String16* src = (String16*)((char*)meta + 8);
                if (src != &mNameB) {
                    mNameB.assign(src->mBegin, src->mEnd);
                }
                wantTwo = false;
            }
        }
    }

    int next = mState;
    switch (mState) {
        case 1:
            if (wantPrimary) { next = 0; break; }
            if (mField70 == 0) {
                const AssetKey& k1 = *FUN_00550800(mpMetaThumb);
                bool r1 = FUN_00670370(k1.lo, k1.hi, &mKeyA);
                const AssetKey& k2 = *FUN_00550820(mpMetaThumb);
                bool r2 = FUN_00670370(k2.lo, k2.hi, &mKeyC);
                if (!r1) {
                    next = 6;
                    FUN_006707a0(0, 1, 1);
                    break;
                }
                if (!r2) { next = 4; FUN_006707a0(0, 0, 1); break; }
                next = 8;
                break;
            }
            next = 0;
            mField70 = 0;
            break;
        case 2:
            if (wantOne) { next = 0; break; }
            if ((mKeyC.lo & mKeyC.hi) == 0xffffffffu) {
                const AssetKey& k = *FUN_00550820(mpMetaThumb);
                if (FUN_00670370(k.lo, k.hi, &mKeyC)) { next = 8; break; }
                next = 4;
                FUN_006707a0(0, 0, 1);
                break;
            }
            next = 8;
            break;
        case 4:
            if (wantTwo) { next = 0; break; }
            next = 8;
            break;
        case 6:
            if (!wantOne && !wantTwo) { next = 8; break; }
            next = 0;
            break;
        default:
            if (mState == 1) { next = 0; break; }
            break;
    }

    if (wantOne || wantTwo) {
        next = 1;
        mField70 = 1;
        if (mpMetaThumb != 0) {
            unsigned tmp[6];
            unsigned* dst = tmp;
            const AssetKey& k = *FUN_005507a0(mpMetaThumb);
            if (dst != 0) {
                dst[0] = k.lo;
                dst[1] = k.hi;
                dst += 2;
            }
            if (tmp != dst) {
                FUN_0067cb30()->FUN_00610460(tmp);
            }
            if (tmp != 0 && tmp[-1] != 0) {
                operator_delete__(tmp);
            }
        }
    }

    if (next != mState) {
        mState = next;
        if (changed) {
            int* mgr = (int*)GetManager();
            ((void(__thiscall*)(void*, void*, int, int, int, int))((void**)*mgr)[0x20 / 4])(
                (void*)mgr, (void*)mpMetaThumb, 0, 0, 0, 0);
        }
        if (mState == 8 || mState == 0) {
            FUN_0066f9f0(0);
        }
    }
}

// @ 0x00670eb0
void GalaxyGameEntry::SetupPage(void* layout, cAssetMetadata_s006708d0* meta) {
    cAssetMetadata_s006708d0* old = mpMetaThumb;
    if (meta != old) {
        if (meta) ((FnV1)((VObj*)meta)->vt[0])(meta);
        mpMetaThumb = meta;
        if (old) ((FnV1)((VObj*)old)->vt[1])(old);
    }

    if (mpMetaThumb != 0) {
        void* server = SP_MessageServer();
        *(void**)((char*)this + 0xb8) = server;
        *(void**)((char*)this + 0xbc) = (char*)this + 4;
        *(void**)((char*)this + 0xc0) = &DAT_014008b4;
        *(int*)((char*)this + 0xc4) = 2;
        *(int*)((char*)this + 0xc8) = 0;
        if (server != 0) {
            for (unsigned off = 0; off < 8; off += 4) {
                ((void(__thiscall*)(void*, void*, void*))((void**)*(void**)server)[0x24 / 4])(
                    server, (char*)this + 4, *(void**)((char*)&DAT_014008b4[0] + off));
            }
        }
    }

    if (layout != 0) {
        FindAndSwap((void**)((char*)this + 0x74), layout, (void*)0x7ce7500);
        if (*(void**)((char*)this + 0x74) != 0) {
            ((void(__thiscall*)(void*, void*))((void**)*(void**)((char*)this + 0x74))[0x104 / 4])(
                *(void**)((char*)this + 0x74), this);
        }
        FindAndSwap((void**)((char*)this + 0x78), layout, (void*)0x7e4d3f0);
        if (*(void**)((char*)this + 0x78) != 0) {
            ((void(__thiscall*)(void*, int, int))((void**)*(void**)((char*)this + 0x78))[0x7c / 4])(
                *(void**)((char*)this + 0x78), 1, 0);
        }
        FindAndSwap((void**)((char*)this + 0x7c), layout, (void*)0x7c6d3c0);
        FindAndSwap((void**)((char*)this + 0x80), layout, (void*)0x7e5fcf0);
        FindAndSwap((void**)((char*)this + 0x84), layout, (void*)0x7e5fd08);
        FindAndSwap((void**)((char*)this + 0x88), layout, (void*)0xe5a99ed4);
        FindAndSwap((void**)((char*)this + 0x90), layout, (void*)0xb014f74c);
        FindAndSwap((void**)((char*)this + 0x8c), layout, (void*)0xeebd36a1);
        FindAndSwap((void**)((char*)this + 0x94), layout, (void*)0xe9079479);
        FindAndSwap((void**)((char*)this + 0x98), layout, (void*)0x53d6fe4a);
        FindAndSwap((void**)((char*)this + 0xa0), layout, (void*)0x7ce7460);
        FindAndSwap((void**)((char*)this + 0xa8), layout, (void*)0x7ce7462);
        FindAndSwap((void**)((char*)this + 0xb0), layout, (void*)0x7ce7461);
        FindAndSwap((void**)((char*)this + 0x9c), layout, (void*)0x53d6fe3a);
        FindAndSwap((void**)((char*)this + 0xa4), layout, (void*)0x7ce7450);
        FindAndSwap((void**)((char*)this + 0xac), layout, (void*)0x7ce7452);
        FindAndSwap((void**)((char*)this + 0xb4), layout, (void*)0x7ce7451);
    }

    mField6c = 0;
    mKeyA.lo = 0xffffffffu; mKeyA.hi = 0xffffffffu;
    mKeyB.lo = 0xffffffffu; mKeyB.hi = 0xffffffffu;
    if ((void*)((char*)&DAT_01667bac) != (void*)((char*)this + 0x28)) {
        mNameA.assign(&DAT_01667bac, &DAT_01667bac);
    }
    mHaveNameA = 1;
    mKeyC.lo = 0xffffffffu; mKeyC.hi = 0xffffffffu;
    *(unsigned*)((char*)this + 0x48) = 0xffffffffu;
    *(unsigned*)((char*)this + 0x4c) = 0xffffffffu;
    if ((void*)((char*)&DAT_01667bac) != (void*)((char*)this + 0x50)) {
        mNameB.assign(&DAT_01667bac, &DAT_01667bac);
    }
    mHaveNameB = 1;

    int st = FUN_00670610(this);
    mState = st;
    mField70 = 0;
    if (st == 0) {
        if (*(void**)((char*)this + 0x74) != 0) {
            ((void(__thiscall*)(void*, int, int))((void**)*(void**)((char*)this + 0x74))[0x7c / 4])(
                *(void**)((char*)this + 0x74), 2, 0);
        }
        return;
    }
    if (st == 8) {
        FUN_0066f9f0(0);
        return;
    }
    void* auth = SP_AuthManager();
    if (((unsigned char(__thiscall*)(void*))((void**)*(void**)auth)[0x24 / 4])(auth)) {
        FUN_0066f9f0(1);
        return;
    }
    FUN_006707a0(mState & 1, (mState >> 1) & 1, (mState >> 2) & 1);
}

// ---- 0x00671440 : message handler (complete, non-matching) ------------
struct MsgHandler { unsigned Handle(unsigned msg, int* arg); };

extern bool SP_AddPollinatorDebugInfo(int* a, unsigned* b, int c);
extern unsigned FUN_0066f8e0(int a, int b, unsigned lo, unsigned hi);

// @ 0x00671440
unsigned MsgHandler::Handle(unsigned msg, int* arg) {
    if (msg == 0x1dd7bda9) {
        int flag = (arg[0] == 1);
        int* obj = (int*)arg[1];
        if (!obj) return 0;
        int id = ((FnVi0)((VObj*)obj)->vt[0x10 / 4])(obj);
        if (id == (int)0x86080586) {
            ((GalaxyGameEntry*)((char*)this - 4))->DeleteGame(flag, (SlideBlock*)obj);
        }
        id = ((FnVi0)((VObj*)obj)->vt[0x10 / 4])(obj);
        if (id == 0x3053c62 && obj[3] == 1) {
            unsigned lo = 0xffffffff, hi = 0xffffffff;
            if (sscanf((char*)obj[7], "tag:spore.com,2006:user/%I64u", &lo) == 1) {
                FUN_0066f8e0(flag, (int)obj, lo, hi);
            }
        }
    } else if (msg == 0x9421c619) {
        int a = arg[0], b = arg[1], c = arg[2];
        unsigned lo = 0xffffffff, hi = 0xffffffff;
        FUN_0067cb30();
        if (SP_AddPollinatorDebugInfo(&a, &lo, 0)) {
            int* p = (int*)((char*)this + 0x8c);
            int* q = (int*)((char*)this + 0x14);
            for (int i = 2; i != 0; --i) {
                if ((unsigned)q[0] == lo && (unsigned)q[1] == hi) {
                    if (p[-2]) ((FnV2ii)((VObj*)p[-2])->vt[0x7c / 4])((void*)p[-2], 1, 0);
                    if (*p) ((FnV2ii)((VObj*)*p)->vt[0x7c / 4])((void*)*p, 1, 1);
                }
                ++p;
                q += 10;
            }
        }
    }
    return 0;
}

}  // namespace mig_006708d0

// ===== migrated from match/slices/s006753a0/s006753a0.cpp =====
namespace mig_006753a0 {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc4 { virtual void s0(); virtual int s1(); };
struct il2c_vc5 { virtual void s0(); virtual void s1(); virtual void s2(); };

extern "C" unsigned char g_0152906c[];
struct C_005fe1d0 { int FUN_005fe1d0(); };
extern "C" void __cdecl FUN_0067cbe0(...);
extern "C" int __cdecl FUN_0067de20(...);
struct C_00883860 { int FUN_00883860(); };

// @ 0x006753a0
extern "C" void __fastcall FUN_006753a0(char* self, int edx_unused)
{
    (void)edx_unused;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1022;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1045;
    int t1048;
    t1003 = (int)((int)(self));
    t1006 = (int)((C_00883860*)((int)(self)))->FUN_00883860();
    t1007 = (int)(t1006);
    t1010 = (int)(t1007);
    ((il2c_vc0*)(t1010))->s11((int)(t1003), (int)((int)34788327), (int)((int)(-9999)));
    t1016 = (int)(t1007);
    ((il2c_vc1*)(t1016))->s11((int)(t1003), (int)((int)37281436), (int)((int)(-9999)));
    t1022 = (int)(t1007);
    ((il2c_vc2*)(t1022))->s11((int)(t1003), (int)((int)79622627), (int)((int)(-9999)));
    t1028 = (int)FUN_0067de20();
    t1029 = (int)((int)(*(int*)g_0152906c));
    t1032 = (int)(t1028);
    ((il2c_vc3*)(t1032))->s7((int)(t1029));
    t1036 = (int)(*(int*)((char*)(t1003) + 8));
    t1037 = (int)((int)0);
    if (t1036 != t1037) {
        *(int*)((char*)(t1003) + 8) = (int)(t1037);
        ((il2c_vc4*)(t1036))->s1();
    }
    if ((int)*(int*)((char*)(t1003) + 4) != t1037) {
        FUN_0067cbe0((unsigned int)(t1037));
        t1045 = (int)(*(int*)((char*)(t1003) + 4));
        ((C_005fe1d0*)(t1045))->FUN_005fe1d0();
        t1048 = (int)(*(int*)((char*)(t1003) + 4));
        if (t1048 != t1037) {
            *(int*)((char*)(t1003) + 4) = (int)(t1037);
            ((il2c_vc5*)(t1048))->s2();
            return;
        }
    }
    return;
}

}  // namespace mig_006753a0

// ===== migrated from match/slices/s00674640/s00674640.cpp =====
namespace mig_00674640 {

struct VObj { void** vt; };
typedef void   (__thiscall *FnV0)(void*);
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV1p)(void*, void*);
typedef bool   (__thiscall *FnVb2ip)(void*, void*, int);

void DeleteObj(void* p);
void* __cdecl GetSaveArea(int a);
void* __cdecl ZoneObjNew(unsigned n, const char* name, int a, int b, int c, int d);

extern char g_14010d4;
struct SerObj {
    char pad[0xc];
    char* mpBegin;
    char* mpEnd;
    char Read(int* io);
};

// @ 0x00675440
char SerObj::Read(int* io) {
    char ok = ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, (void*)&g_14010d4, 4);
    char* i = mpBegin;
    char* e = mpEnd;
    while (ok && i != e) {
        ok = ok && ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, i, 4)
                && ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, i + 8, 4);
        i += 0x10;
    }
    int local = -1;
    if (ok) {
        ok = ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, &local, 4);
        if (ok) return 1;
    }
    return 0;
}

struct HeldBase {
    void* mpVt;
    void* mpObject;
    void* mpDb;
    bool  mbFlag;
    char  pad[3];
    bool Bind(void* db, void* key, int flag);
    bool Reset();
};
struct ValidationHolder {
    void*   mpVt0;
    void*   mpPad4;
    HeldBase base;
    void Ctor();
    void Dtor();
};
struct ObjectDatabase {
    void** vt;
    void* Ctor(void* save);
};
struct AchievementLoader {
    char  pad0[8];
    void* mp8;
};
extern char g_1529498;

// @ 0x006754d0
char __fastcall FUN_006754d0(char* p) {
    AchievementLoader* self = (AchievementLoader*)p;
    void* save = GetSaveArea(0x11ac19c);
    void* db = ZoneObjNew(0x24, "Simulator", 0, 0, 0, 0);
    db = db ? ((ObjectDatabase*)db)->Ctor(save) : 0;
    if (db)
        ((FnV0)((VObj*)db)->vt[0])(db);
    ValidationHolder holder;
    holder.Ctor();
    if (!holder.base.Bind(db, &g_1529498, 1)) {
        holder.Dtor();
        if (db) ((FnV1)((VObj*)db)->vt[1])(db);
        return 0;
    }
    void* src = self->mp8;
    ((FnV1p)((VObj*)src)->vt[0x10 / 4])(src, &holder.base);
    holder.base.Reset();
    holder.Dtor();
    if (db) ((FnV1)((VObj*)db)->vt[1])(db);
    return 1;
}

// @ 0x00675590
void __fastcall FUN_00675590(char* p) {
    char* i = *(char**)(p + 0xc);
    char* e = *(char**)(p + 0x10);
    while (i != e) {
        if (i[4] & 2) *(int*)(i + 8) = 0;
        i += 0x10;
    }
    p[0x24] = 0;
}

}  // namespace mig_00674640

// ===== migrated from match/slices/s006755c0/s006755c0.cpp =====
#include "write_container.h"
extern "C" char g_13eb394[];
extern "C" char g_13ef094[];
extern "C" char g_140116c[];

namespace mig_006755c0 {

void EAFree(void* p);
void* EAAllocate(unsigned int n, const char* name, int a, int b, const char* file, int line);

static const char* const kpEditorAllocName = (const char*)0x013EB430;
static const char* const kpEastlAllocatorFile = (const char*)0x013EBB38;

struct BoolHint { uint8_t mValue; };
struct HashInsertResult {
    void* mpNode;
    void* mpBucket;
    char  mbInserted;
};
struct RehashResult {
    char     mbNeedsRehash;
    uint32_t mnNewCount;
};
struct PrimeRehashPolicy {
    void GetNextBucketCount(RehashResult* pOut, uint32_t nBucketCount, uint32_t nElemCount,
                            int nMinBuckets);
};

extern void* gpEmptyBucketArray[2];

struct UIntHashTable {
    char     mPad00[4];
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    char     mAllocator[4];

    void DoFreeNodes(void** pNodeArray, uint32_t n);
    void rehash(uint32_t nNewBucketCount);
    HashInsertResult* DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey, BoolHint hint);

    void init()
    {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor  = 2.0f;
        mnElementCount  = 0;
        mnNextResize    = 0;
        mnBucketCount   = 1;
        mpBucketArray   = &gpEmptyBucketArray[0];
    }
    void reset()
    {
        mnBucketCount  = 1;
        mpBucketArray  = &gpEmptyBucketArray[0];
        mnElementCount = 0;
        mnNextResize   = 0;
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~UIntHashTable()
    {
        clear();
        if (mnBucketCount > 1)
            EAFree(mpBucketArray);
    }
};

// @ 0x00675770
void __fastcall FUN_00675770(UIntHashTable* pThis)
{
    pThis->clear();
}

struct FourHashMaps {
    UIntHashTable m0;
    UIntHashTable m1;
    UIntHashTable m2;
    UIntHashTable m3;
    ~FourHashMaps();
};

FourHashMaps::~FourHashMaps() {}

struct ISaveStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Write(uint32_t* p, int n);
};

struct SaveSubject {
    char  mPad00[0x24];
    char  mFlag24;
    char  mPad25[3];
    char FUN_006754D0();
    char FUN_00675440(ISaveStream* p);
    int  FUN_006755C0(ISaveStream* p);
};

// @ 0x006755C0
int SaveSubject::FUN_006755C0(ISaveStream* p)
{
    char cVar1 = FUN_006754D0();
    uint32_t local = (mFlag24 != 0);
    p->Write(&local, 4);
    char cVar2 = FUN_00675440(p);
    if ((cVar2 != 0) && (cVar1 != 0))
        return 1;
    return 0;
}

struct GlobalObject {
    virtual void v0(int);
    virtual void v1(int);
    void FUN_006753A0();
};
extern GlobalObject* g_pGlobalObject;

// @ 0x00675620
void FUN_00675620()
{
    if (g_pGlobalObject) {
        g_pGlobalObject->FUN_006753A0();
        if (g_pGlobalObject) {
            g_pGlobalObject->v0(1);
        }
    }
}

struct PropertyList {
    virtual void v0();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, struct Property** out);
};
struct Property {
    char mPad00[0x12];
    uint16_t mType;
    char* GetBool();
};
struct PropertyManager_ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual void GetPropertyListEx(uint32_t a, uint32_t b, PropertyList** out);
};
PropertyManager_* __stdcall PropertyManager();

struct IPropStream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void* GetStream();
};

struct IPropWriter {
    virtual bool Begin(const wchar_t* pName);
    virtual bool End(const wchar_t* pName);
    virtual bool Attr(const wchar_t* pName, const wchar_t* pValue);
    virtual bool Text(const wchar_t* pText);
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void NextEntry();
    virtual IPropStream* GetWriter();
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual bool ReadProp(void* pData, int nSize);
};

void      __cdecl EA_IO_WriteUint32(void* pStream, const void* pValue, int nCount, int nFlags);
void      __cdecl EA_IO_ReadInt32(void* pStream, void* pValue, int nCount, int nFlags);
uint32_t* __cdecl LowerBoundU32(uint32_t* pFirst, uint32_t* pLast, const uint32_t* pValue,
                                unsigned char bFlag);
struct Elem16;
Elem16*   __cdecl UninitialisedCopy16(Elem16* pFirst, Elem16* pLast, Elem16* pDest);
void      __cdecl CopyBackward16(Elem16* pFirst, Elem16* pLast, Elem16* pDest);

struct Elem16 {
    uint32_t m0;
    uint32_t m4;
    uint32_t m8;
    uint32_t mC;
};
struct Elem16Vec {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCap;
    Elem16* insert(Elem16* pPos, const Elem16* pValue);
    void    DoInsertValue(Elem16* pPos, const Elem16* pValue);
};

struct U32Vec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertValue(uint32_t* pPos, const uint32_t* pValue);
};

struct SortedU32List {
    char       mPad00[0x24];
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    char       mPad2c[0x0c];
    char       mbSorted;
};
struct SortedListOwner {
    char            mPad00[0x08];
    SortedU32List*  mpList;
};

extern wchar_t gEmptyString16[];
struct TWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    TWString* Clone(const TWString* pOther);
    void      RangeInitialize(const wchar_t* pFirst);
    void Release()
    {
        if ((unsigned)((char*)mpCap - (char*)mpBegin) > 2 && mpBegin != 0)
            EAFree(mpBegin);
    }
};
TWString* __cdecl ConvertToString16W(TWString* pOut, const char* pSrc, int nLen);
TWString* __cdecl ConvertToString16FromW(TWString* pOut, const TWString* pSrc);
void      __cdecl TypedValueToString16(TWString* pOut, const void* pValue);
extern wchar_t gEmptyEntryName[];
extern char    g_bWriteTypeAttribute;

bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue,
                          const wchar_t* pType);

// @ 0x00675790
void __cdecl FUN_00675790(IPropWriter* pWriter, UIntHashTable* pMap)
{
    uint32_t nCount = pMap->mnElementCount;
    EA_IO_WriteUint32(pWriter->GetWriter()->GetStream(), &nCount, 1, 0);

    uint32_t** ppBuckets = (uint32_t**)pMap->mpBucketArray;
    uint32_t*  pNode     = ppBuckets[0];
    uint32_t** ppScan    = ppBuckets;
    if (pNode == 0) {
        do { ++ppScan; } while (*ppScan == 0);
        pNode = (uint32_t*)*ppScan;
    }
    uint32_t* pEnd = (uint32_t*)ppBuckets[pMap->mnBucketCount];
    while (pNode != pEnd) {
        EA_IO_WriteUint32(pWriter->GetWriter()->GetStream(), pNode, 1, 0);
        pWriter->NextEntry();
        pNode = (uint32_t*)pNode[1];
        if (pNode == 0) {
            do { ++ppScan; } while (*ppScan == 0);
            pNode = (uint32_t*)*ppScan;
        }
    }
    pWriter->NextEntry();
}

HashInsertResult* UIntHashTable::DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey,
                                               BoolHint)
{
    uint32_t nKey         = *pKey;
    uint32_t nBucketCount = mnBucketCount;
    uint32_t nIndex       = nKey % nBucketCount;
    uint32_t** ppBucket   = (uint32_t**)mpBucketArray + nIndex;
    uint32_t* pNode       = *ppBucket;
    while (pNode != 0) {
        if (pNode[0] == nKey) {
            pResult->mpNode     = pNode;
            pResult->mpBucket   = ppBucket;
            pResult->mbInserted = 0;
            return pResult;
        }
        pNode = (uint32_t*)pNode[1];
    }

    RehashResult rehashResult;
    ((PrimeRehashPolicy*)(void*)((char*)this + 0x10))->GetNextBucketCount(&rehashResult, nBucketCount, mnElementCount, 1);

    uint32_t* pNew = (uint32_t*)EAAllocate(8, kpEditorAllocName, 0, 0, kpEastlAllocatorFile, 0xd1);
    if (pNew != 0)
        pNew[0] = nKey;
    pNew[1] = 0;

    if (rehashResult.mbNeedsRehash != 0) {
        nIndex = nKey % rehashResult.mnNewCount;
        rehash(rehashResult.mnNewCount);
    }

    uint32_t** ppBase = (uint32_t**)mpBucketArray;
    pNew[1]           = (uint32_t)ppBase[nIndex];
    ppBase[nIndex]    = pNew;
    ++mnElementCount;

    pResult->mpNode     = pNew;
    pResult->mpBucket   = &ppBase[nIndex];
    pResult->mbInserted = 1;
    return pResult;
}

bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue,
                          const wchar_t* pType)
{
    TWString strValue;
    strValue.mpBegin = gEmptyString16;
    strValue.mpEnd   = gEmptyString16;
    strValue.mpCap   = (wchar_t*)((char*)gEmptyString16 + 1);
    strValue.mAlloc  = 0;
    TypedValueToString16(&strValue, pValue);
    if (strValue.mpBegin == strValue.mpEnd) {
        strValue.Release();
        return true;
    }

    TWString strTemp;
    if (pText != 0) {
        ConvertToString16W(&strTemp, pText, -1);
    } else {
        strTemp.mpBegin = gEmptyString16;
        strTemp.mpEnd   = gEmptyString16;
        strTemp.mpCap   = gEmptyString16 + 1;
        strTemp.mAlloc  = 0;
    }
    TWString strName;
    strName.Clone(&strTemp);
    strTemp.Release();

    TWString strText;
    ConvertToString16FromW(&strText, &strValue);

    bool bResult;
    if (strName.mpBegin == strName.mpEnd) {
        bResult = pWriter->Begin(pType) != 0;
    } else {
        bResult = pWriter->Begin(strName.mpBegin) != 0;
        if (bResult && g_bWriteTypeAttribute != 0)
            bResult = pWriter->Attr(L"type", pType) != 0;
    }
    if (bResult)
        bResult = pWriter->Text(strText.mpBegin) != 0;
    if (bResult)
        bResult = pWriter->End((strName.mpBegin == strName.mpEnd) ? pType : strName.mpBegin) != 0;

    strText.Release();
    strName.Release();
    strValue.Release();
    return bResult;
}

void Elem16Vec::DoInsertValue(Elem16* pPos, const Elem16* pValue)
{
    if (mpEnd != mpCap) {
        Elem16*       pLast = mpEnd;
        const Elem16* pSrc  = pValue;
        if ((unsigned)pSrc >= (unsigned)pPos && (unsigned)pSrc < (unsigned)mpEnd)
            ++pSrc;
        if (pLast != 0)
            *pLast = *(mpEnd - 1);
        CopyBackward16(pPos, mpEnd - 1, mpEnd);
        *pPos = *pSrc;
        ++mpEnd;
        return;
    }

    unsigned nSize = (unsigned)(mpEnd - mpBegin);
    unsigned nNewSize = (nSize != 0) ? nSize * 2 : 1;
    Elem16*  pNewBegin = 0;
    if (nNewSize != 0)
        pNewBegin = (Elem16*)EAAllocate(nNewSize * 0x10, kpEditorAllocName, 0, 0,
                                        kpEastlAllocatorFile, 0xd1);

    Elem16* pMid = UninitialisedCopy16(mpBegin, pPos, pNewBegin);
    if (pMid != 0)
        *pMid = *pValue;
    Elem16* pNewEnd = UninitialisedCopy16(pPos, mpEnd, pMid + 1);

    if (mpBegin != 0)
        EAFree(mpBegin);
    mpEnd   = pNewEnd;
    mpCap   = pNewBegin + nNewSize;
    mpBegin = pNewBegin;
}

struct SubjectA {
    void*        mpVtbl0;
    void*        mpVtbl1;
    uint32_t     mu08;
    uint32_t     mu0c;
    uint32_t     mu10;
    uint32_t     mu14;
    uint32_t     mu18;
    uint32_t     mu1c;
    uint32_t     mu20;
    uint32_t     mu24;
    uint32_t     mu28;
    uint32_t     mu2c;
    uint32_t     mu30;
    uint32_t     mu34;
    uint32_t     mu38;
    FourHashMaps mMaps;
    SubjectA* Ctor();
};

SubjectA* __fastcall FUN_00675d70(SubjectA* pThis)
{
    *(void* volatile*)&pThis->mpVtbl1 = (void*)0x013EF094;
    pThis->mu08    = 0;
    pThis->mpVtbl0 = (void*)0x01401178;
    pThis->mpVtbl1 = (void*)0x01401174;
    pThis->mu0c    = 0;
    pThis->mu10    = 0;
    pThis->mu14    = 0;
    pThis->mu24    = 0;
    pThis->mu28    = 0;
    pThis->mu2c    = 0;
    pThis->mMaps.m0.init();
    pThis->mMaps.m1.init();
    pThis->mMaps.m2.init();
    pThis->mMaps.m3.init();
    return pThis;
}

struct IterPair_00675e80 {
    uint32_t* first;
    uint32_t* second;
    IterPair_00675e80(uint32_t* a, uint32_t* b) : first(a), second(b) {}
};

static inline IterPair_00675e80 EqualRange_00675e80(SortedU32List* pList, uint32_t* pEnd, const uint32_t& nKey)
{
    uint32_t* it = LowerBoundU32(pList->mpBegin, pEnd, &nKey, (unsigned char)pList->mbSorted);
    if (it != pEnd && !(nKey < *it))
        return IterPair_00675e80(it, it + 1);
    return IterPair_00675e80(it, it);
}

static inline uint32_t* Find_00675e80(SortedU32List* pList, uint32_t* pEnd, const uint32_t& nKey)
{
    const IterPair_00675e80 pr(EqualRange_00675e80(pList, pEnd, nKey));
    if (pr.first != pr.second)
        return pr.first;
    return pEnd;
}

// @ 0x00675E80
bool __fastcall FUN_00675e80(SortedListOwner* pThis, int, uint32_t nKey)
{
    SortedU32List* pList = pThis->mpList;
    uint32_t* pEnd = pList->mpEnd;
    return Find_00675e80(pList, pEnd, nKey) != pEnd;
}

struct cObjectDatabase_s006755c0 {
    virtual void v0();
    virtual void v1();
    cObjectDatabase_s006755c0* Construct(void* pArea);
};
struct SaveAreaScope {
    char           pad00[8];
    struct { void* mpVt; void* mpObject; void* mpDb; char mbFlag; char pad[3];
             bool Bind(void* db, void* key); bool Reset(); void Destroy(); } mHolder;
    void Init() {}
    void Destroy() { mHolder.Destroy(); }
};
struct LoadableSubject {
    virtual void v00(); virtual void v04();
    char LoadFrom(void* pHolder);
};
struct SaveSession {
    char pad00[8];
    LoadableSubject* mpSubject;
};
void*     __cdecl SP_GetSaveArea(void* pKey);
void*     __cdecl ZoneObjectNew(unsigned nSize, const char* pName,
                                int a, int b, int c, int d);
extern char gSaveAreaDatabaseKey;
extern "C" char g_11ac19c[];

// @ 0x00675ED0
char __fastcall FUN_00675ed0(SaveSession* pThis)
{
    void* pArea = SP_GetSaveArea((void*)g_11ac19c);
    cObjectDatabase_s006755c0* pDatabase =
        (cObjectDatabase_s006755c0*)ZoneObjectNew(0x24, "Simulator", 0, 0, 0, 0);
    if (pDatabase != 0) {
        pDatabase = pDatabase->Construct(pArea);
        pDatabase->v0();
    }

    SaveAreaScope scope;
    scope.Init();
    if (!scope.mHolder.Bind(pDatabase, &gSaveAreaDatabaseKey)) {
        scope.Destroy();
        if (pDatabase != 0)
            pDatabase->v1();
        return 0;
    }

    char bLoaded = pThis->mpSubject->LoadFrom(&scope.mHolder);
    if (bLoaded == 0) {
        SubjectA* pNew = 0;
        void* pRaw = EAAllocate(0xbc, "Simulator", 0, 0, 0, 0);
        if (pRaw != 0)
            pNew = FUN_00675d70((SubjectA*)pRaw);
        LoadableSubject* pOld = pThis->mpSubject;
        if ((LoadableSubject*)pNew != pOld) {
            if (pNew != 0)
                ((LoadableSubject*)pNew)->v00();
            pThis->mpSubject = (LoadableSubject*)pNew;
            if (pOld != 0)
                pOld->v04();
        }
    }

    scope.mHolder.Reset();
    scope.Destroy();
    if (pDatabase != 0)
        pDatabase->v1();
    return bLoaded;
}

// @ 0x00676140
void __cdecl FUN_00676140(IPropWriter* pWriter, UIntHashTable* pMap)
{
    pMap->clear();

    uint32_t nCount = 0;
    void* stream = pWriter->GetWriter()->GetStream();
    EA_IO_ReadInt32(stream, &nCount, 1, 0);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nValue;
        void* s = pWriter->GetWriter()->GetStream();
        EA_IO_ReadInt32(s, &nValue, 1, 0);
        pWriter->NextEntry();
        HashInsertResult result;
        pMap->DoInsertValue(&result, &nValue, BoolHint());
    }
    pWriter->NextEntry();
}

}  // namespace mig_006755c0

// ===== ContainerWriter explicit instantiations from match/slices/s006755c0 =====
// @ 0x00675ff0
namespace ContainerWriter {
template bool WriteVector<Set<TypedValue<Uint32Type> > >(Writer*, const char*, const Set<TypedValue<Uint32Type> >::Vector*);
}

// @ 0x006761f0
namespace ContainerWriter {
template bool WriteContents<Set<TypedValue<Uint32Type> >, HashTable<Set<TypedValue<Uint32Type> >::Element> >(Writer*, const char*, const HashTable<Set<TypedValue<Uint32Type> >::Element>*);
}

// ===== migrated from match/slices/s00675700/s00675700.cpp =====
namespace mig_00675700 {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc2 { virtual void s0(); virtual int s1(); };

struct C_0041e920 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_0067de30(...);

// @ 0x00675700
extern "C" bool __stdcall FUN_00675700(int a4)
{
    int v_l4;
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    bool t1014;
    int t1017;
    int t1020;
    int t1023;
    bool t1028;
    v_l4 = (int)((int)0);
    t1002 = (int)FUN_0067de30();
    t1007 = (int)((int)&v_l4);
    t1008 = (int)((int)(a4));
    t1009 = (int)(t1002);
    t1010 = (int)((il2c_vc0*)(t1009))->s11((int)(t1008), (int)((int)96402727), (int)(t1007));
    t1013 = (int)(v_l4);
    t1014 = false;
    if (t1013 != (int)0) {
        t1017 = (int)((int)&a4);
        t1010 = (int)((il2c_vc1*)(t1013))->s9((int)((int)96400077), (int)(t1017));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1020 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1020) + 18) == (unsigned short)1) {
                t1010 = (int)((C_0041e920*)(t1020))->FUN_0041e920();
                t1014 = *(bool*)((char*)(t1010));
            }
        }
        t1023 = (int)(v_l4);
        if (t1023 != (int)0) {
            t1010 = (int)((il2c_vc2*)(t1023))->s1();
        }
    }
    t1028 = t1014;
    return t1028;
}

}  // namespace mig_00675700

// ===== migrated from match/slices/s006775f0/s006775f0.cpp =====
namespace mig_006775f0 {

typedef unsigned int uint32_t;

void  EAFree(void* p);
void* EAAllocate(uint32_t n, const char* name, int a, int b, const char* file, int line);

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, uint32_t);

inline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }

struct CamObj0;
struct RectF {
    float mLeft, mTop, mRight, mBottom;
    int Contains(float x, float y);
};

struct Vector2_s006775f0 {
    float x, y;
    Vector2_s006775f0() {}
    Vector2_s006775f0(float px, float py) { x = px; y = py; }
    Vector2_s006775f0(const Vector2_s006775f0& o) { x = o.x; y = o.y; }
};

struct RefObj {
    virtual void AddRef();
    virtual void Release();
    virtual void v02();
    virtual int GetSub(int key);
    virtual CamObj0* GetCam();
    virtual void v05(); virtual void v06();
    virtual int  GetType();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void* GetRect2();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int  GetSelf();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E();
    virtual void SetView(float x, float y);
    virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24();
    virtual void SetSel(void*);
    virtual void Refresh();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C();
    virtual RefObj* GetData(int key);
    virtual void SetData(int key, void* val);
    virtual void v2F(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v3A(); virtual void v3B(); virtual void v3C(); virtual void v3D();
    virtual void v3E(); virtual void v3F(); virtual void v40();
    virtual void HandleSelect(void*);
};

struct CamObj0 {
    virtual void c00(); virtual void c01(); virtual void c02(); virtual void c03();
    virtual void c04(); virtual void c05(); virtual void c06(); virtual void c07();
    virtual void c08(); virtual void c09(); virtual void c0A(); virtual void c0B();
    virtual void c0C(); virtual void c0D(); virtual void c0E(); virtual void c0F();
    virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13();
    virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17();
    virtual void c18(); virtual void c19(); virtual void c1A(); virtual void c1B();
    virtual void c1C(); virtual void c1D(); virtual void c1E(); virtual void c1F();
    virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23();
    virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27();
    virtual void c28(); virtual void c29(); virtual void c2A(); virtual void c2B();
    virtual void c2C(); virtual void c2D(); virtual void c2E(); virtual void c2F();
    virtual void c30();
    virtual void ShowVec(Vector2_s006775f0 v, Vector2_s006775f0* out);
    virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53();
    virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57();
    virtual void SetThing(void*);
};

struct LayoutWin {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void* GetRect();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void SetImage(uint32_t);
    virtual void v18b(); virtual void v19b(); virtual void v19c();
    virtual void Move(struct RectF*);
    virtual void v1Cb(); virtual void v1Db(); virtual void v1Eb();
    virtual void SetState(int a, int b);
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30();
    virtual void ShowVec2(Vector2_s006775f0 v, void* p);
};

class cSPUILayout_s006775f0 { public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    LayoutWin* FindWindowByID(int id, int b);
};

struct Key { uint32_t instanceID; uint32_t typeID; uint32_t groupID; };

struct PropMgr {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p0A();
    virtual bool GetOrCreate(uint32_t id, uint32_t group, void* out);
};

void* __cdecl GetPropertyManager();
bool  __cdecl GetPropertyAsText(void* src, uint32_t key, void* dst);
bool  __cdecl GetPropertyAsColorRGB(void* src, uint32_t key, void* dst);
bool  __cdecl GetPropertyAsKey(void* src, uint32_t key, void* dst);
bool  __cdecl GetPropertyAsKeyInstance(void* src, uint32_t key, void* dst);
struct SlotEnt { uint32_t a, b, c; };
bool  __cdecl GetFloatArray(void* src, uint32_t key, uint32_t* cnt, SlotEnt** dst);

struct String16 {
    char pad[16];
    String16();
    ~String16();
    const wchar_t* c_str();
};

struct StrTemp {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacityEnd;
    void RangeInitialize(const wchar_t* psz);
    ~StrTemp() {
        if ((((int)((char*)mpCapacityEnd - (char*)mpBegin)) & -2) > 2 && mpBegin)
            EAFree(mpBegin);
    }
};

void* gpEmptyVec;

struct VecB {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacityEnd;
    VecB() { mpBegin = &gpEmptyVec; mpEnd = &gpEmptyVec; mpCapacityEnd = (char*)&gpEmptyVec + 2; }
    ~VecB() {
        if ((((int)((char*)mpCapacityEnd - (char*)mpBegin)) & -2) > 2 && mpBegin)
            EAFree(mpBegin);
    }
    void clear() {
        if (mpBegin != mpEnd) {
            *(unsigned short*)mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void assign(const wchar_t*);
};

struct Variant_s006775f0 {
    char pad[12];
    int  mFlags;
    void Init(StrTemp* arg);
    void Destruct(int a);
};

struct IWinProcVt {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void Refresh();
    virtual void w08();
};
struct RefCountVt {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
};

class cSPUIPropertyLayout_s006775f0 : public IWinProcVt, public RefCountVt { public:
    char pad8[4];
    cSPUILayout_s006775f0 mLayout;
    char pad10[0x14];
    char pad24[0x54];
    void SetFlag(bool b);
    void SetCargoKey(uint32_t a, uint32_t b);
    cSPUIPropertyLayout_s006775f0();
    ~cSPUIPropertyLayout_s006775f0();
};

void __cdecl DoScreenThing(void* a, void* b, void* c);
void __cdecl GetBoundingScreenRect(void* rect, void* w);
uint32_t __cdecl FloatToByte(void* v);
void __cdecl VisitWindowTreeDepthFirst(void* root, bool(__cdecl*cb)(RefObj*, void*), void* ctx);
void* __cdecl CopyPtrs(void* dst, void* src, uint32_t n);
bool  __cdecl ThingIsA(void* p);

extern float gS1471064;
extern float gS1485378;
extern float gS1486110;

struct cSpaceInventory : cSPUIPropertyLayout_s006775f0 {
    struct RcN { RefObj* p; RcN() : p(0) {} ~RcN() { if (p) p->Release(); }
                  void reset() { RefObj* q = p; if (q) { p = 0; q->Release(); } } };
    RcN      m78;
    RcN      m7c;
    RcN      m80;
    VecB     mVec84;
    char     pad90[4];
    int      m94;
    bool     mb98;
    char     pad99[3];
    uint32_t m9c;

    cSpaceInventory();
    ~cSpaceInventory();
    void Update(bool bEnable, Key* key, uint32_t c);
    bool HandleMsgA(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
    bool HandleMsgB(uint32_t a, uint32_t b, uint32_t c);
    void SetMaxCargoAmount(uint32_t n);
    void ShowInv(uint32_t a);
    void SelectItem(LayoutWin* w, Key* key);
    void DoLayoutThing(void* a, Variant_s006775f0* v, int b, int c);
};

extern "C" bool __stdcall ShowThing(uint32_t a, uint32_t b, uint32_t c);

extern uint32_t g_152976c;
// @ 0x006775f0
cSpaceInventory::cSpaceInventory()
{
    m9c = 0;
    uint32_t group = g_152976c;
    mb98 = 1;
    SetCargoKey(0x646739ac, group);
    SetMaxCargoAmount(0x125f2c4f);
}

// @ 0x00677670
cSpaceInventory::~cSpaceInventory()
{
}

// @ 0x00677700
void cSpaceInventory::Update(bool bEnable, Key* key, uint32_t c)
{
    m9c = key->instanceID;
    if (m78.p)
    {
        SetFlag(bEnable);
        if (bEnable)
        {
            if (m78.p->GetCam()) {
                CamObj0* pCam = m78.p->GetCam();
                pCam->SetThing(m78.p);
            }
            RcN* pSel = &m80;
            PropMgr* pMgr = (PropMgr*)GetPropertyManager();
            pSel->reset();
            if (pMgr->GetOrCreate(key->instanceID, key->groupID, pSel))
            {
                String16 str;
                mVec84.clear();
                if (GetPropertyAsText(pSel->p, 0x54d95160, &str))
                {
                    {
                        StrTemp t2;
                        const wchar_t* psz = str.c_str();
                        t2.mpBegin = 0; t2.mpEnd = 0; t2.mpCapacityEnd = 0;
                        t2.RangeInitialize(psz);
                        Variant_s006775f0 v;
                        v.Init(&t2);
                        DoLayoutThing((void*)0x6036c70, &v, 1, 0);
                        if (v.mFlags & 4)
                            v.Destruct(0);
                    }
                    mVec84.assign(str.c_str());
                }
                uint32_t color[4];
                if (GetPropertyAsColorRGB(pSel->p, 0xd4f639cd, &color))
                {
                    uint32_t colorByte = FloatToByte(&color);
                    LayoutWin* w1 = mLayout.FindWindowByID(0x54f63a3e, 1);
                    if (w1)
                        w1->SetImage(colorByte);
                    LayoutWin* w2 = mLayout.FindWindowByID(0x667d3f8, 1);
                    if (w2)
                        w2->SetImage(colorByte);
                }
                LayoutWin* w3 = mLayout.FindWindowByID(0x603a678, 1);
                if (w3)
                {
                    Key key2;
                    key2.instanceID = 0; key2.typeID = 0; key2.groupID = 0;
                    if (GetPropertyAsKey(pSel->p, 0x54d95162, &key2))
                        SelectItem(w3, &key2);
                }
                m94 = 0;
                if (GetPropertyAsKeyInstance(pSel->p, 0x54d95164, &m94))
                {
                    int page = 0;
                    switch (m94)
                    {
                        case (int)0xa426730b: page = 0x6133600; break;
                        case (int)0xad56080c: page = 0x6133601; break;
                        case (int)0xf71fa311: page = 0x6133602; break;
                        case (int)0xbeb528cb: page = 0x6133603; break;
                        case (int)0x2db6dad3: page = 0x6133604; break;
                    }
                    for (int id = 0x6133600; id < 0x6133605; ++id)
                    {
                        LayoutWin* w = mLayout.FindWindowByID(id, 1);
                        if (w) {
                            bool bSel = (id == page);
                            w->SetState(1, bSel);
                        }
                    }
                }
                float fWidth = 0.0f;
                uint32_t count = 0;
                SlotEnt* arr = 0;
                GetFloatArray(pSel->p, 0x54d95163, &count, &arr);
                int nSkip = 4 - (int)count;
                for (int i = 0; i < 4; ++i)
                {
                    bool bValid = (i >= nSkip);
                    LayoutWin* w = mLayout.FindWindowByID(0x4c01bbe + i, 1);
                    if (w)
                    {
                        RectF* r = (RectF*)w->GetRect();
                        fWidth = r->mRight - r->mLeft;
                        w->SetState(1, bValid);
                    }
                    if (bValid)
                    {
                        RcN sel2;
                        PropMgr* pm2 = (PropMgr*)GetPropertyManager();
                        sel2.reset();
                        if (pm2->GetOrCreate(arr[i - nSkip].a, 0x449505af, &sel2))
                        {
                            Key k2;
                            k2.instanceID = 0; k2.typeID = 0; k2.groupID = 0;
                            if (GetPropertyAsKey(sel2.p, 0xd4d959e2, &k2))
                                SelectItem(w, &k2);
                            if (m7c.p)
                                w->SetState(0x10, 0);
                        }
                    }
                }
                {
                    LayoutWin* wa = mLayout.FindWindowByID(0x54f63a3e, 1);
                    uint32_t kk = 0;
                    switch ((int)count)
                    {
                        case 1: kk = 0xd570ede2; break;
                        case 2: kk = 0xd570ede1; break;
                        case 3: kk = 0xd570ede0; break;
                    }
                    if (kk)
                    {
                        LayoutWin* wb = mLayout.FindWindowByID((int)kk, 1);
                        if (wb && wa)
                        {
                            if (fWidth > gS1485378)
                            {
                                RectF* r1p = (RectF*)wb->GetRect();
                                RectF rc1 = *r1p;
                                RectF* r2 = (RectF*)wa->GetRect();
                                float width1 = rc1.mRight - rc1.mLeft;
                                float width2 = r2->mRight - r2->mLeft;
                                float vx = (width2 - width1) * gS1471064 - (float)(3 - (int)count) * fWidth;
                                RectF nr;
                                nr.mLeft = vx; nr.mTop = rc1.mTop;
                                nr.mRight = width1 + vx; nr.mBottom = rc1.mBottom;
                                wb->Move(&nr);
                            }
                        }
                    }
                }
            }
            if (c && m78.p && m78.p->GetCam())
            {
                if (!mb98)
                {
                    RectF rect;
                    GetBoundingScreenRect(&rect, (void*)c);
                    RectF* r = (RectF*)m78.p->GetRect2();
                    float width = r->mRight - r->mLeft + gS1486110;
                    float fx;
                    if (rect.mLeft >= width)
                        fx = rect.mLeft - width;
                    else
                        fx = rect.mRight + gS1486110;
                    float fy = rect.mTop + (rect.mBottom - rect.mTop) * gS1471064
                               - (r->mBottom - r->mTop) * gS1471064;
                    Vector2_s006775f0 vv(fx, fy);
                    Vector2_s006775f0 pos;
                    m78.p->GetCam()->ShowVec(vv, &pos);
                    m78.p->SetView(pos.x, pos.y);
                }
                else
                {
                    DoScreenThing((void*)c, m78.p, 0);
                }
            }
            Refresh();
        }
    }
}

// @ 0x00677d90
bool cSpaceInventory::HandleMsgA(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    bool r = ShowThing(a, 1, 1);
    ShowInv(b);
    Key key;
    key.instanceID = d;
    key.typeID = 0xb1b104;
    key.groupID = 0xf865c777;
    Update(1, &key, 0);
    return r;
}

// @ 0x00677df0
bool cSpaceInventory::HandleMsgB(uint32_t a, uint32_t b, uint32_t c)
{
    bool r = ShowThing(a, 1, 1);
    ShowInv(b);
    Key key;
    key.instanceID = c;
    key.typeID = 0xb1b104;
    key.groupID = 0xf865c777;
    Update(1, &key, 0);
    return r;
}

struct Slot { uint32_t mId; RefObj* mpObj; };
struct FindCtx { RefObj* mpFound; bool mFlag; };

// @ 0x00677ec0
bool __cdecl FindCB(RefObj* pWin, FindCtx* pCtx)
{
    RefObj* found = pCtx->mpFound;
    if (pWin->GetSelf() != (int)found)
    {
        pWin->SetData(0x64e5a6a, pCtx->mpFound);
        pWin->SetData(0x64e5a6b, (void*)pWin->GetSelf());
        pWin->SetSel(pCtx->mpFound);
    }
    pWin->Refresh();
    return pCtx->mFlag;
}

// @ 0x00677f30
bool __cdecl FindAllCB(RefObj* pWin, FindCtx* pCtx)
{
    RefObj* pA = pWin->GetData(0x64e5a6a);
    int idA = pA ? pA->GetSub(0x6ed3e59b) : 0;
    RefObj* pB = pWin->GetData(0x64e5a6b);
    int idB = pB ? pB->GetSub(0x6ed3e59b) : 0;
    if (idA != 0)
        pWin->SetSel((void*)idB);
    pWin->SetData(0x64e5a6a, 0);
    pWin->SetData(0x64e5a6b, 0);
    pWin->Refresh();
    return pCtx->mFlag;
}

// @ 0x00677fe0
bool __cdecl SelectCB(RefObj* pWin, void* const* pp)
{
    pWin->HandleSelect((void*)*pp);
    return true;
}

// @ 0x00678000
bool __cdecl AcquireSlot(RefObj* pObj, Slot* pSlot)
{
    if (pObj->GetType() == pSlot->mId)
    {
        RefObj* pOld = pSlot->mpObj;
        if (pObj != pOld)
        {
            pObj->AddRef();
            pSlot->mpObj = pObj;
            if (pOld)
                pOld->Release();
        }
    }
    return pSlot->mpObj == 0;
}

// @ 0x00678050
bool __cdecl AcquireSlotIf(RefObj* pObj, Slot* pSlot)
{
    if (pObj->GetType() == pSlot->mId && ThingIsA(pObj))
    {
        RefObj* pOld = pSlot->mpObj;
        if (pObj != pOld)
        {
            pObj->AddRef();
            pSlot->mpObj = pObj;
            if (pOld)
                pOld->Release();
        }
    }
    return pSlot->mpObj == 0;
}

// @ 0x00678310
void __cdecl FindWindowShow(RefObj* pFind, void* pRoot, bool bFlag)
{
    FindCtx ctx;
    ctx.mpFound = 0;
    ctx.mFlag = bFlag;
    if (pFind)
    {
        pFind->AddRef();
        ctx.mpFound = pFind;
    }
    VisitWindowTreeDepthFirst(pRoot, (bool(__cdecl*)(RefObj*, void*))FindCB, &ctx);
    if (ctx.mpFound)
        ctx.mpFound->Release();
}

// @ 0x00678370
void __cdecl SelectWindow(RefObj* pWin, void* pRoot)
{
    RefObj* pFound = 0;
    if (pWin)
    {
        pWin->AddRef();
        pFound = pWin;
    }
    VisitWindowTreeDepthFirst(pRoot, (bool(__cdecl*)(RefObj*, void*))SelectCB, &pFound);
    if (pFound)
        pFound->Release();
}

struct Block308 { char bytes[0x134]; };

struct DequeIt {
    Block308*  mpCurrent;
    Block308*  mpBegin;
    Block308*  mpEnd;
    char*      mpCurrentArrayPtr;
    void SetSubarray(void** p) {
        mpCurrentArrayPtr = (char*)p;
        mpBegin = (Block308*)*(void**)p;
        mpEnd = mpBegin + 4;
    }
};

struct DequeBaseB4 {
    void**       mpPtrArray;
    uint32_t     mnPtrArraySize;
    DequeIt      mItBegin;
    DequeIt      mItEnd;
    char         mAllocator[4];

    void** DoAllocatePtrArray(uint32_t n) { uint32_t bytes = n * 4; return (void**)EAAllocate(bytes, "Editor", 0, 0, ALLOC_FILE, 0xd1); }
    Block308* DoAllocateSubarray() { return (Block308*)EAAllocate(0x4d0, "Editor", 0, 0, ALLOC_FILE, 0xd1); }

    void DoReallocPtrArray(uint32_t nAdditionalCapacity, int allocationSide);
    void DoInit(uint32_t n);
};

// @ 0x006780a0
void DequeBaseB4::DoReallocPtrArray(uint32_t nAdditionalCapacity, int allocationSide)
{
    uint32_t nUsedPtrCount = ((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) >> 2) + 1;
    uint32_t nNeed = nUsedPtrCount + nAdditionalCapacity;
    void** pPtrArrayBegin;
    if (mnPtrArraySize <= nNeed * 2)
    {
        uint32_t nNewPtrArraySize = mnPtrArraySize + MaxU(mnPtrArraySize, nAdditionalCapacity) + 2;
        void** pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        void** pBegin = (void**)mItBegin.mpCurrentArrayPtr;
        void** pOld = mpPtrArray;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (allocationSide == 0 ? nAdditionalCapacity : 0));
        if (pOld)
            CopyPtrs(pPtrArrayBegin, pBegin, (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
        if (mpPtrArray)
            EAFree(mpPtrArray);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    }
    else
    {
        pPtrArrayBegin = mpPtrArray +
            (((mnPtrArraySize - nNeed) >> 1) + (allocationSide == 0 ? nAdditionalCapacity : 0));
        if ((char*)pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            CopyPtrs(pPtrArrayBegin, (void**)mItBegin.mpCurrentArrayPtr,
                     (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount -
                    (((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4) >> 2)),
                    (void**)mItBegin.mpCurrentArrayPtr,
                    (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + (nUsedPtrCount - 1));
}

// @ 0x006781d0
void DequeBaseB4::DoInit(uint32_t n)
{
    uint32_t nNewPtrArraySize = (n >> 2) + 1;
    const uint32_t kMinPtrArraySize_ = 8;
    mnPtrArraySize = MaxU(kMinPtrArraySize_, nNewPtrArraySize + 2);
    mpPtrArray = DoAllocatePtrArray(mnPtrArraySize);
    void** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) >> 1);
    void** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    for (void** p = pPtrArrayBegin; p < pPtrArrayEnd; ++p)
        *p = DoAllocateSubarray();
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (n & 3);
}

}  // namespace mig_006775f0

// ===== migrated from match/slices/s006783c0/s006783c0.cpp =====
#include <math.h>
#pragma intrinsic(sqrt, atan2, fabs)

namespace mig_006783c0 {

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2)(void*, int, int);
typedef void   (__thiscall *FnVF2)(void*, float, float);
typedef float* (__thiscall *FnVR)(void*);
typedef bool   (__thiscall *FnVb)(void*);
typedef void   (__thiscall *FnVf)(void*, float);
typedef float  (__thiscall *FnVr)(void*);
typedef float* (__thiscall *GetRectFn)(void*);
typedef void   (__thiscall *SetPosFn)(void*, float, float);

struct CalloutBox { void* FUN_00816ca0(); };
extern "C" void __cdecl AnchorWindowToWindow(void* target, void* anchor, int flags, int zero);
extern "C" float* __cdecl GetBoundingScreenRect(float* out, void* w, char flags);
extern "C" void __cdecl FUN_00808230(void* w, float* v);
extern float g_01471064;
extern float g_01485720;
extern float g_013eb964;
extern float g_014013c0;
extern float g_015fc748;

static __forceinline float HudSqrt(float x) { return (float)sqrt((double)x); }
static __forceinline float HudAtan2(float y, float x) { return (float)atan2((double)y, (double)x); }
static __forceinline float HudFabs(float x) { return (float)fabs((double)x); }

extern "C" void* __cdecl FUN_0082f6e0();
extern "C" void* __cdecl FUN_0082f630();
extern "C" void __cdecl FUN_00678310(void* text, void* w, char flag);
extern "C" unsigned __cdecl GetRecorderState();
extern "C" void __cdecl RecordEvent2(unsigned id, unsigned state);
extern float g_013f9428;

struct WinText {
    void SetFromArgScript(void* s);
    float FUN_0082e360(int i);
    float* FUN_0082e3f0(int i);
    void FUN_0082e340(float v, int i);
    void FUN_0082e380(float* vec, int i, int n);
};
struct AutoRefText {
    WinText* mpPtr;
    AutoRefText& operator=(void* p);
};
struct CallbackSlot1 { void FUN_0092a7a0(int ms); };
struct CallbackSlot2 { void FUN_00929c60(void); };

// @ 0x006783c0
void __stdcall FUN_006783c0(char* p) {
    void* other = *(void**)(p + 0xb0);
    void* target = *(void**)(p + 0xb4);
    if (*(int*)(p + 0xac) == 0) return;
    if (target == 0) return;

    void* win = ((CalloutBox*)*(void**)(p + 0xac))->FUN_00816ca0();
    AnchorWindowToWindow(win, target, 0x300, 0);

    float rect[4];
    GetBoundingScreenRect(rect, win, 0);

    float x = *(float*)(p + 0xbc);
    float y = *(float*)(p + 0xc0);
    float dx = x - (rect[0] + rect[2]) * g_01471064;
    float dy = y - (rect[1] + rect[3]) * g_01471064;
    float distance = HudSqrt(dx * dx + dy * dy);
    float inv = g_01485720 / distance;
    float nx = inv * dx;
    float ny = inv * dy;
    *(float*)(p + 0xd0) = nx;
    *(float*)(p + 0xd4) = ny;

    float best = distance;
    if (other != 0) {
        float orect[4];
        GetBoundingScreenRect(orect, other, 0);
        orect[2] = orect[2] + g_01485720;
        orect[3] = orect[3] + g_01485720;

        float step = distance * g_013eb964;
        bool wasInside = true;
        int remaining = 0x14;
        float px = x;
        float py = y;
        float lastStep = step;
        do {
            px = nx * step + px;
            py = ny * step + py;
            best = step + best;
            bool inside = !((px < (orect[0] - g_01485720)) ||
                            (py < (orect[1] - g_01485720)) ||
                            (orect[2] <= px) || (orect[3] <= py));
            if (inside != wasInside) {
                step = step * g_014013c0;
                wasInside = inside;
                lastStep = step;
            }
        } while (HudFabs(lastStep) > g_01485720 && --remaining > 0);
    }

    void** vt = *(void***)target;
    float* r = ((GetRectFn)vt[0x38 / 4])(target);
    float pos = best - (r[2] - r[0]) * g_01471064;
    float tx = nx * pos + r[0];
    float ty = ny * pos + r[1];
    g_015fc748 = pos;
    ((SetPosFn)vt[0x70 / 4])(target, tx, ty);

    float params[4];
    params[0] = 0.0f;
    params[1] = 0.0f;
    params[2] = g_01485720;
    params[3] = HudAtan2(ny, nx);
    FUN_00808230(target, params);
}

// @ 0x00678670
void FUN_00678670(char* p) {
    if (p) ((FnV1)((VObj*)p)->vt[1])(p);
    char* q = p + 0x3c;
    if (*(char*)(p + 0x3c) != 0 && *(int*)(q + 0xb4) != 0 && *(int*)(q + 0xac) != 0 &&
        ((CalloutBox*)*(void**)(q + 0xac))->FUN_00816ca0() != 0) {
        AutoRefText* text = (AutoRefText*)(p + 0x194);
        *text = FUN_0082f6e0();
        if ((*(int*)(q + 0xdc) - *(int*)(q + 0xd8)) >> 1 != 0) {
            *text = FUN_0082f630();
            text->mpPtr->SetFromArgScript(*(void**)(q + 0xd8));
            unsigned n = (unsigned)((*(int*)(q + 0x18) - *(int*)(q + 0x14)) >> 2);
            for (unsigned i = 0; i < n; i++) {
                void* w = *(void**)(*(int*)(q + 0x14) + i * 4);
                if (w) FUN_00678310(text->mpPtr, w, *(char*)(q + 0x12c));
            }
        }
        { void* o = *(void**)(p + 0x1a4); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1a8); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1ac); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1b0); ((FnV1)((VObj*)o)->vt[9])(o); }
        FUN_006783c0(q);
        void* fB4 = *(void**)(q + 0xb4);
        ((FnV2)((VObj*)fB4)->vt[31])(fB4, 1, 1);
        float* r = ((FnVR)((VObj*)fB4)->vt[14])(fB4);
        float r0 = r[0];
        float r1 = r[1];
        float rr = r[2] - r0;
        *(float*)(p + 0x17c) = r0;
        *(float*)(p + 0x180) = r1;
        *(float*)(p + 0x174) = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * rr;
        *(float*)(p + 0x178) = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * rr;
        WinText* wt = text->mpPtr;
        *(float*)(p + 0x190) = wt->FUN_0082e360(4);
        float* v = wt->FUN_0082e3f0(0);
        *(float*)(p + 0x184) = v[0];
        *(float*)(p + 0x188) = v[1];
        *(float*)(p + 0x18c) = v[2];
        wt->FUN_0082e340(g_01485720, 4);
        float vec[3];
        vec[0] = g_01485720;
        vec[1] = g_01485720;
        vec[2] = g_01485720;
        wt->FUN_0082e380(vec, 0, 3);
        ((FnVF2)((VObj*)fB4)->vt[28])(fB4,
            *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * g_015fc748,
            *(float*)(p + 0x180) - *(float*)(q + 0xd4) * g_015fc748);
        *(char*)(p + 0x1a0) = 1;
        ((CallbackSlot1*)(p + 0x1d8))->FUN_0092a7a0(0);
    }
    ((CallbackSlot2*)(p + 0x1b4))->FUN_00929c60();
    if (p) ((FnV1)((VObj*)p)->vt[2])(p);
}

// @ 0x00678910
void FUN_00678910(char* p, int arg2, int ts) {
    (void)arg2;
    if (p) ((FnV1)((VObj*)p)->vt[1])(p);
    char* q = p + 0x3c;
    if (*(char*)(p + 0x3c) != 0 && *(int*)(q + 0xb4) != 0 && *(int*)(q + 0xac) != 0 &&
        ((CalloutBox*)*(void**)(q + 0xac))->FUN_00816ca0() != 0) {
        void* fB4 = *(void**)(q + 0xb4);
        if (*(int*)(q + 0xb0) != 0) {
            float rect[4];
            GetBoundingScreenRect(rect, *(void**)(q + 0xb0), 0);
            rect[0] -= g_01485720;
            rect[2] += g_01485720;
            rect[3] += g_01485720;
            rect[1] -= g_01485720;
            float cx = (rect[2] + rect[0]) * g_01471064;
            float cy = (rect[3] + rect[1]) * g_01471064;
            float dx = cx - *(float*)(q + 0xc8);
            float dy = cy - *(float*)(q + 0xcc);
            if (HudFabs(dx) > 0.0f || HudFabs(dy) > 0.0f) {
                *(float*)(q + 0xbc) = cx;
                *(float*)(q + 0xc8) = cx;
                *(float*)(q + 0xc0) = cy;
                *(float*)(q + 0xcc) = cy;
                float params[4];
                params[0] = 0.0f;
                params[1] = 0.0f;
                params[2] = g_01485720;
                params[3] = 0.0f;
                FUN_00808230(fB4, params);
                FUN_006783c0(q);
                float* r = ((FnVR)((VObj*)fB4)->vt[14])(fB4);
                float r0 = r[0];
                float r1 = r[1];
                float rr = r[2] - r0;
                *(float*)(p + 0x17c) = r0;
                *(float*)(p + 0x180) = r1;
                *(float*)(p + 0x174) = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * rr;
                *(float*)(p + 0x178) = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * rr;
            }
        }

        float fT = (float)(unsigned)ts * g_013f9428;
        void* a = *(void**)(p + 0x1a4);
        void* b = *(void**)(p + 0x1a8);
        void* c = *(void**)(p + 0x1ac);
        void* d = *(void**)(p + 0x1b0);
        WinText* text = ((AutoRefText*)(p + 0x194))->mpPtr;
        float px = 0.0f;
        float py = 0.0f;

        if (!((FnVb)((VObj*)a)->vt[15])(a)) {
            px = *(float*)(p + 0x174);
            py = *(float*)(p + 0x178);
            if (*(char*)(p + 0x1a0) != 0) {
                px = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * g_015fc748;
                py = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * g_015fc748;
            }
            ((FnVf)((VObj*)a)->vt[11])(a, fT);
            float fU = ((FnVr)((VObj*)a)->vt[6])(a);
            px = (*(float*)(p + 0x17c) - px) * fU + px;
            py = (*(float*)(p + 0x180) - py) * fU + py;
            if (((FnVb)((VObj*)a)->vt[15])(a)) {
                *(char*)(p + 0x1a0) = 0;
                ((FnV1)((VObj*)b)->vt[9])(b);
                ((FnV1)((VObj*)c)->vt[9])(c);
            }
        } else {
            if (!((FnVb)((VObj*)b)->vt[15])(b)) {

                ((FnVf)((VObj*)b)->vt[11])(b, fT);
                float fV = ((FnVr)((VObj*)b)->vt[6])(b);
                px = (*(float*)(p + 0x174) - *(float*)(p + 0x17c)) * fV + *(float*)(p + 0x17c);
                py = *(float*)(p + 0x180) + (*(float*)(p + 0x178) - *(float*)(p + 0x180)) * fV;

                if (((FnVb)((VObj*)c)->vt[15])(c)) {
                    if (!((FnVb)((VObj*)d)->vt[15])(d)) {
                        ((FnVf)((VObj*)d)->vt[11])(d, fT);
                        float fW = ((FnVr)((VObj*)d)->vt[6])(d);
                        float f1 = *(float*)(p + 0x184);
                        float f2 = *(float*)(p + 0x188);
                        float f3 = *(float*)(p + 0x18c);
                        float f4 = *(float*)(p + 0x190);
                        float vec[3];
                        vec[0] = (g_01485720 - f1) * fW + f1;
                        vec[1] = (g_01485720 - f2) * fW + f2;
                        vec[2] = (g_01485720 - f3) * fW + f3;
                        text->FUN_0082e340((g_01485720 - f4) * fW + f4, 4);
                        text->FUN_0082e380(vec, 0, 3);
                    }
                } else {
                    ((FnVf)((VObj*)c)->vt[11])(c, fT);
                    float fA = ((FnVr)((VObj*)c)->vt[6])(c);
                    float f1 = *(float*)(p + 0x184);
                    float f2 = *(float*)(p + 0x188);
                    float f3 = *(float*)(p + 0x18c);
                    float f4 = *(float*)(p + 0x190);
                    float vec[3];
                    vec[0] = (f1 - g_01485720) * fA + g_01485720;
                    vec[1] = (f2 - g_01485720) * fA + g_01485720;
                    vec[2] = (f3 - g_01485720) * fA + g_01485720;
                    text->FUN_0082e340((f4 - g_01485720) * fA + g_01485720, 4);
                    text->FUN_0082e380(vec, 0, 3);
                    if (((FnVb)((VObj*)c)->vt[15])(c))
                        ((FnV1)((VObj*)d)->vt[9])(d);
                }

                if (((FnVb)((VObj*)b)->vt[15])(b)) {
                    unsigned st = GetRecorderState();
                    RecordEvent2(0x1104b3ab, st);
                    ((FnV1)((VObj*)a)->vt[9])(a);
                }
            }
        }
        ((FnVF2)((VObj*)fB4)->vt[28])(fB4, px, py);
    }
    ((CallbackSlot2*)(p + 0x1b4))->FUN_00929c60();
    if (p) ((FnV1)((VObj*)p)->vt[2])(p);
}

// ===== continued migration from match/slices/s006783c0/s006783c0.cpp =====
// ---- 0x00679080 : init the sub-object -------------------------------
extern float g_13eb1bc;                 // 0x013eb1bc = -1.0f
void DeleteObj(void* p);                // 0x00f47380
void __fastcall FUN_00678f70(char* p);  // 0x00678f70 (defined in SPEditors/SPAchievements.cpp)
struct Thunk4 { Thunk4* Init(int a, int b, int c, int d); };  // 0x00679080

// @ 0x00679080
Thunk4* Thunk4::Init(int a, int b, int c, int d) {
    char* t = (char*)this;
    *(int*)(t + 4) = a;
    *(int*)(t + 8) = b;
    float neg = g_13eb1bc;
    *(int*)(t + 0xc) = c;
    *(int*)(t + 0x10) = d;
    char* base = t + 0x2c;
    char* slots = base - -0x80;
    unsigned short* inl;
    inl = (unsigned short*)(t + 0xec);
    *(char**)(t + 0x24) = base;
    *(char**)(t + 0x18) = base;
    *(char**)(t + 0x14) = base;
    *(char**)(t + 0x1c) = slots;
    *(int*)(t + 0xac) = 0;
    *(int*)(t + 0xb0) = 0;
    *(int*)(t + 0xb4) = 0;
    *(int*)(t + 0xb8) = 0;
    *(float*)(t + 0xbc) = neg;
    *(float*)(t + 0xc0) = neg;
    *(float*)(t + 0xc4) = 0.0f;
    *(unsigned short**)(t + 0xe8) = inl;
    *(unsigned short**)(t + 0xe0) = inl + 0x20;
    *(unsigned short**)(t + 0xdc) = inl;
    *(unsigned short**)(t + 0xd8) = inl;
    *inl = 0;
    return this;
}

// ---- 0x00679120 : destroy all sub-objects ---------------------------
// @ 0x00679120
void __fastcall FUN_00679120(char* p) {
    char* end = *(char**)(p + 0x10);
    char* blockBase = *(char**)(p + 0x14);
    char* i = *(char**)(p + 8);
    if (i != *(char**)(p + 0x18)) {
        do {
            FUN_00678f70(i);
            i += 0x134;
            if (i == end) {
                blockBase += 4;
                char* nb = *(char**)(blockBase);
                i = nb;
                end = nb + 0x4d0;
            }
        } while (i != *(char**)(p + 0x18));
    }
    if (*(void**)p != 0) {
        char* q = *(char**)(p + 0x24) + 4;
        char* j = *(char**)(p + 0x14);
        while (j < q) {
            if (*(void**)j) DeleteObj(*(void**)j);
            j += 4;
        }
        if (*(void**)p) DeleteObj(*(void**)p);
    }
}

// ---- 0x00679340 : assign an intrusive refcount vector ---------------
extern int* FUN_006782c0(int* first, int* last, int* dest);   // 0x006782c0 eastl::copy
struct TrivialTag_679340 { TrivialTag_679340() {} };
struct GenIt_679340 {
    int* mIterator;
    explicit GenIt_679340(int* p) : mIterator(p) {}
};
extern GenIt_679340 FUN_00829110(GenIt_679340 first, GenIt_679340 last, GenIt_679340 dest, TrivialTag_679340);   // 0x00829110 uninitialized_copy_impl
struct RefVec {
    int* mpBegin; int* mpEnd; int* mpCapacity; char pad[4]; int* mpInline;
    void Assign(int* first, int* last, int* extra);  // 0x00679340
    int* FUN_00679020(unsigned n, int* src, int* end);   // 0x00679020 (thiscall, three arguments)
    void FUN_00b007f0(void* first, void* last);          // 0x00b007f0 (thiscall, two arguments)
};
// @ 0x00679340
void RefVec::Assign(int* first, int* last, int* extra) {
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        int* const pNewData = FUN_00679020(n, first, last);
        FUN_00b007f0(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpInline) DeleteObj(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        int* const pNewEnd = FUN_006782c0(first, last, mpBegin);
        FUN_00b007f0(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        int* const position = first + (mpEnd - mpBegin);
        FUN_006782c0(first, position, mpBegin);
        const GenIt_679340 i(FUN_00829110(GenIt_679340(position), GenIt_679340(last), GenIt_679340(mpEnd), TrivialTag_679340()));
        mpEnd = i.mIterator;
    }
}

// ---- 0x00679400 : destructor ---------------------------------------
extern "C" char g_14013f0[];
extern "C" char g_14013d4[];
extern "C" char g_14013c4[];
extern "C" char g_13eb394[];
void __fastcall FUN_00929d50(char* p);   // 0x00929d50
// @ 0x00679400
void __fastcall FUN_00679400(char* p) {
    *(void**)p = (void*)g_14013f0;
    *(void**)(p + 8) = (void*)g_14013d4;
    *(void**)(p + 0xc) = (void*)g_14013c4;
    FUN_00929d50(p + 0x1fc);
    FUN_00929d50(p + 0x1d8);
    FUN_00929d50(p + 0x1b4);
    if (*(void**)(p + 0x1b0)) { void* x=*(void**)(p+0x1b0); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1ac)) { void* x=*(void**)(p+0x1ac); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a8)) { void* x=*(void**)(p+0x1a8); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a4)) { void* x=*(void**)(p+0x1a4); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x194)) { void* x=*(void**)(p+0x194); ((FnV1)((VObj*)x)->vt[1])(x); }
    FUN_00678f70(p + 0x3c);
    FUN_00679120(p + 0x10);
    *(void**)(p + 0xc) = (void*)g_13eb394;
    *(void**)(p + 8) = (void*)g_13eb938;
    *(void**)p = (void*)g_13ec458;
}

// ---- 0x00679520 : constructor ---------------------------------------
struct Key12_679520 {
    int a, b, c;
    Key12_679520() : a(0), b(0), c(0) {}
};
struct Base0_679520 {
    int mnRefCount;
    Base0_679520() : mnRefCount(0) {}
    virtual void V0() {}
};
struct Base1_679520 {
    Base1_679520() {}
    virtual void V1() {}
};
struct Base2_679520 {
    Base2_679520() {}
    virtual void V2() {}
};
struct DequeIter_679520 {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    DequeIter_679520() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct Deque_679520 {
    void** mpPtrArray;
    unsigned mnPtrArraySize;
    DequeIter_679520 mItBegin;
    DequeIter_679520 mItEnd;
    int mAllocator;
    void DoInit(int n); // 0x006781d0
    Deque_679520() : mpPtrArray(0), mnPtrArraySize(0), mItBegin(), mItEnd() {
        DoInit(0);
    }
};
struct Sub3c_679520 {
    char pad[0x134];
    Sub3c_679520(Key12_679520 k, int d); // 0x00679080
};
struct Sub170_679520 {
    char pad[0x20];
    Sub170_679520() {}
    virtual void V170() {}
};
struct IntrusivePtr_679520 {
    void* mpObject;
    IntrusivePtr_679520() : mpObject(0) {}
};
struct Timer_679520 {
    char pad[0x24];
    Timer_679520(int a, int b, int c, int d, int e, int f, int g); // 0x00929e70
};
struct Obj_679520 : public Base0_679520, public Base1_679520, public Base2_679520 {
    Deque_679520 m10;
    Sub3c_679520 m3c;
    Sub170_679520 m170;
    IntrusivePtr_679520 m194;
    char pad198[9];
    bool m1a1;
    char pad1a2[2];
    IntrusivePtr_679520 m1a4;
    IntrusivePtr_679520 m1a8;
    IntrusivePtr_679520 m1ac;
    IntrusivePtr_679520 m1b0;
    Timer_679520 m1b4;
    Timer_679520 m1d8;
    Timer_679520 m1fc;
    Obj_679520();
};
// @ 0x00679520
Obj_679520::Obj_679520()
    : m3c(Key12_679520(), 0)
    , m1a1(false)
    , m1b4(0, 0, 500, 0, 2, 0, 0)
    , m1d8(0, 0, 0x19, 0, 2, 0, 0)
    , m1fc(0, 0, 1, 0, 2, 1, 0)
{
}

}  // namespace mig_006783c0

// ===== migrated from match/slices/s00679630/s00679630.cpp =====
namespace mig_00679630 {

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
void DeleteObj(void* p);                                                        // 0x00f47380
void __fastcall FUN_00678f70(char* p);                                         // 0x00678f70
void* __cdecl OperatorNew(unsigned n, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0

struct Elem_s679ff0 { void CopyFrom(Elem_s679ff0* other); };                   // 0x00679b40
struct Grow { void GrowVec(int a, int b); };                                   // 0x006780a0
struct Container_s679ff0 { void Push(Elem_s679ff0* other); };                  // 0x00679ff0

// ---- 0x00679ff0 : container push (copies into a new block slot) ------
// @ 0x00679ff0
void Container_s679ff0::Push(Elem_s679ff0* other) {    struct S8 { int a, b; };
    struct S32 { S8 a, b, c, d; };
    struct S128 { S32 a, b, c, d; };
    struct LocalElem { S128 a, b; S32 c; S8 d, e; int f; };
    char* thisp = (char*)this;
    LocalElem local;
    ((Elem_s679ff0*)&local)->CopyFrom(other);
    int n = (*(int*)(thisp + 0x24) - *(int*)thisp) >> 2;
    if (n + 1 >= *(int*)(thisp + 4))
        ((Grow*)thisp)->GrowVec(1, 1);
    void* p = OperatorNew(0x4d0, "Editor", 0, 0, "allocator.h", 0xd1);
    *(void**)(*(int*)(thisp + 0x24) + 4) = p;
    if (*(int*)(thisp + 0x18) != 0)
        (*(Elem_s679ff0**)(thisp + 0x18))->CopyFrom((Elem_s679ff0*)&local);
    int q = *(int*)(thisp + 0x24);
    *(int*)(thisp + 0x24) = q + 4;
    int v = *(int*)(q + 4);
    *(int*)(thisp + 0x1c) = v;
    *(volatile int*)(thisp + 0x20) = v + 0x4d0;
    *(int*)(thisp + 0x18) = *(volatile int*)(thisp + 0x1c);
    FUN_00678f70((char*)&local);}

}  // namespace mig_00679630

// ===== migrated from match/slices/s0067a590/s0067a590.cpp =====
#include <xmmintrin.h>
namespace mig_0067a590 {

static inline void** VT(void* p) { return *(void***)p; }
extern "C" void* __cdecl ConfigManager();     // FUN_0067dd30
extern "C" void* __cdecl MessageServer();     // FUN_0067dcc0
extern "C" void* __cdecl GetManager();        // FUN_00957f30
extern "C" void* __cdecl FUN_0067caf0();
extern "C" void __cdecl FUN_00678670();
extern "C" void __cdecl FUN_00678910();
extern "C" float g_1488874, g_13ec480, g_1486374, g_140141c, g_1401418;
extern "C" void* __cdecl FUN_009512c0();
extern "C" void* __cdecl FUN_009512d0(int, int, const char*, void*);
extern "C" void __cdecl FUN_00929da0(void*, void*, void*);
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern "C" float g_1473c70, g_1485720, g_1471064, g_13f2100;

// ---- [0x0067a880] hint-manager window/timer setup -------------------
struct SmoothRamp_s67a880 { SmoothRamp_s67a880* init(float a, float b); };  // 0x007fd570
struct Sub1b4_s67a880 { void Register(void* cb, void* a, void* b); };      // 0x00929da0
struct C_a590_fwd_s67a880 { void possibly(char a, char b); };              // 0x0067a590
static void __cdecl cb_67a850(void* p)
{
    C_a590_fwd_s67a880* o = (C_a590_fwd_s67a880*)p;
    if (o)
        ((void (__thiscall*)(void*))VT(o)[1])(o);
    o->possibly(0, 0);
    if (o)
        ((void (__thiscall*)(void*))VT(o)[2])(o);
}
struct HM880 {
    char pad0[0x1a4];
    SmoothRamp_s67a880* t1;   // +0x1a4
    SmoothRamp_s67a880* t2;   // +0x1a8
    SmoothRamp_s67a880* t3;   // +0x1ac
    SmoothRamp_s67a880* t4;   // +0x1b0
    char sub1b4[0x24];        // +0x1b4 .. +0x1d8
    char pad1d8[0x24];
    char pad1fc[4];
    void setup();
    void Start();             // 0x0067a120
};
static SmoothRamp_s67a880* MakeCallout_67a880(float a, float b)
{
    void* u = FUN_009512c0();
    void* mem = FUN_009512d0(0x48, 4, "CalloutTimer", u);
    if (!mem)
        return 0;
    return ((SmoothRamp_s67a880*)mem)->init(a, b);
}
static void SetTimer_67a880(SmoothRamp_s67a880** slot, SmoothRamp_s67a880* nv)
{
    SmoothRamp_s67a880* old = *slot;
    if (nv != old) {
        if (nv)
            ((void (__thiscall*)(void*))VT(nv)[0])(nv);
        *slot = nv;
        if (old)
            ((void (__thiscall*)(void*))VT(old)[1])(old);
    }
}

// @ 0x0067a880
void HM880::setup()
{
    ((Sub1b4_s67a880*)((char*)this + 0x1b4))->Register((void*)FUN_00678670, this, this ? (char*)this + 8 : 0);
    ((Sub1b4_s67a880*)((char*)this + 0x1d8))->Register((void*)FUN_00678910, this, this ? (char*)this + 8 : 0);
    ((Sub1b4_s67a880*)((char*)this + 0x1fc))->Register((void*)cb_67a850, this, this ? (char*)this + 8 : 0);
    SetTimer_67a880(&t1, MakeCallout_67a880(0.0f, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t1)[0x40 / 4])(t1, 0, g_13ec480);
    SetTimer_67a880(&t2, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t2)[0x40 / 4])(t2, 0, g_1486374);
    SetTimer_67a880(&t3, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t3)[0x40 / 4])(t3, 0, g_140141c);
    SetTimer_67a880(&t4, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t4)[0x40 / 4])(t4, 0, g_1401418);
    Start();
    void* ms = MessageServer();
    ((void (__thiscall*)(void*, void*, int))VT(ms)[0x20 / 4])(ms, (char*)this + 0xc, 0x670eccd);
}

// ---- [0x0067aaf0] insert a hint element into the manager's element deque
struct Elem134 {
    unsigned char mFlag0;      // +0x00
    char pad01[7];
    unsigned char mFlag8;      // +0x08
    int mInt0c;                // +0x0c
    char pad10[0xa0];
    int* mPtrB0;               // +0xb0
    char padB4[4];             // +0xb4
    int* mPtrB8;               // +0xb8
    float mFloatBc;            // +0xbc
    float mFloatC0;            // +0xc0
    float mFloatC4;            // +0xc4
    char padC8[0x64];
    unsigned char mFlag12c;    // +0x12c
    int mInt130;               // +0x130
    Elem134(int a, int b, int c, int d);   // 0x00679080
    Elem134(Elem134* src);                 // 0x00679b40
    ~Elem134();                            // 0x00678f70
};
struct Deque134 {
    void*  mpMap;         // +0x00
    int    mnMapSize;     // +0x04
    char*  mpBegin;       // +0x08
    char   pad0c[4];      // +0x0c
    char*  mpBlockEnd0;   // +0x10
    int*   mpMapIter;     // +0x14
    char*  mpEnd;         // +0x18
    char*  mpBlockStart;  // +0x1c
    char*  mpBlockEnd;    // +0x20
    int*   mpMapEnd;      // +0x24
    void GrowPush(Elem134* src);   // 0x00679ff0
};
struct HM590_s67aaf0 { void possibly(char a, char b); };  // 0x0067a590
struct HMAdd {
    char pad0[0x10];
    Deque134 mElems;   // +0x10
    void add(int a, int b, int c, int d, int* p6, float f7, float f8, float f9, int i10, int* p11);
};

// @ 0x0067aaf0
void HMAdd::add(int a, int b, int c, int d, int* p6, float f7, float f8, float f9, int i10, int* p11)
{
    {
        Elem134 tmp(a, b, c, d);                      // 0x00679080
        char* oldEnd = mElems.mpEnd;
        char* newEnd = oldEnd + 0x134;
        if (newEnd == mElems.mpBlockEnd) {
            mElems.GrowPush(&tmp);                    // 0x00679ff0
        } else {
            mElems.mpEnd = newEnd;
            if (oldEnd != 0)
                new (oldEnd) Elem134(&tmp);           // 0x00679b40
        }
    }                                                 // 0x00678f70 tmp.~Elem134()

    char* e = mElems.mpEnd;
    if (e == mElems.mpBlockStart)
        e = *(char**)((char*)mElems.mpMapEnd - 4) + 0x4d0;
    Elem134* el = (Elem134*)(e - 0x134);

    int* oldB0 = el->mPtrB0;
    if (p6 != oldB0) {
        if (p6)
            ((void (__thiscall*)(void*))VT(p6)[0])(p6);
        el->mPtrB0 = p6;
        if (oldB0)
            ((void (__thiscall*)(void*))VT(oldB0)[1])(oldB0);
    }
    el->mFloatBc = f7;
    el->mFloatC0 = f8;
    el->mFloatC4 = f9;
    el->mFlag12c = 1;
    el->mFlag0 = 0;
    el->mInt130 = i10;
    int* oldB8 = el->mPtrB8;
    if (p11 != oldB8) {
        if (p11)
            ((void (__thiscall*)(void*))VT(p11)[0])(p11);
        el->mPtrB8 = p11;
        if (oldB8)
            ((void (__thiscall*)(void*))VT(oldB8)[1])(oldB8);
    }

    int size = (int)((mElems.mpEnd - mElems.mpBlockStart) / 0x134)
             + (int)((((char*)mElems.mpMapEnd - (char*)mElems.mpMapIter) >> 2) * 4)
             - 4
             + (int)((mElems.mpBlockEnd0 - mElems.mpBegin) / 0x134);
    if (size == 1)
        ((HM590_s67aaf0*)this)->possibly(0, 1);       // 0x0067a590
}

// ---- [0x0067ac80] color pack helper (cdecl, 4 dwords) ---------------
// @ 0x0067ac80
uint32_t __cdecl PackColor_67ac80(uint32_t a, uint32_t r, uint32_t g, uint32_t b)
{
    return (a << 24) | ((*(volatile uint32_t*)&r & 0xff) << 16)
        | ((*(volatile uint32_t*)&g & 0xff) << 8) | (*(volatile uint32_t*)&b & 0xff);
}

// ---- [0x0067ad00] cUIHints::UpdateVisibleHint ------------------------
struct LayoutD_s67ad00 { void* FindWindowByID(unsigned int id, int mode); };  // 0x008105b0
struct cUIHintsD {
    char pad0[0x3c];
    LayoutD_s67ad00* p3c;   // +0x3c
    char pad40[0xc];
    void* p4c;              // +0x4c
    float f50;              // +0x50
    float f54;              // +0x54
    float f58;              // +0x58
    void update(int b, float dt);
};

#pragma float_control(precise, off, push)
// @ 0x0067ad00
void cUIHintsD::update(int b, float dt)
{
    if (p4c && *(void**)((char*)p4c + 0x6c)) {
        void* m = GetManager();
        void* sub = ((void* (__thiscall*)(void*))VT(m)[1])(m);
        void* win = ((void* (__thiscall*)(void*, void*, int))VT(sub)[0xf0 / 4])
                        (sub, *(void**)((char*)p4c + 0x6c), 1);
        if (win) {
            dt = f50 + dt;
            f50 = dt;
            float s = (float)sin((double)(dt * g_1473c70));
            int alpha = (int)(((s + g_1485720) * g_1471064) * g_13f2100);
            unsigned arg = (unsigned)((unsigned char)alpha << 24) | 0xffffff;
            ((void (__thiscall*)(void*, unsigned))VT(win)[0x5c / 4])(win, arg);
            ((void (__thiscall*)(void*))VT(win)[0x90 / 4])(win);
        }
    }
    float f = g_1485720;
    int t = *(int*)(b + 0x90);
    if (t == 4)
        f = *(float*)(b + 0x94) / *(float*)(b + 0x54);
    else if ((unsigned)(t - 6) < 2)
        f = g_1485720 - *(float*)(b + 0x94) / *(float*)(b + 0x58);
    unsigned hi = (unsigned)_mm_cvtss_si32(_mm_set_ss(f * g_13f2100)) << 24;
    void* w1 = p3c->FindWindowByID(0x52432e0, 1);
    void* w2 = p3c->FindWindowByID(0x5244c68, 1);
    void* w3 = p3c->FindWindowByID(0x5244c08, 1);
    unsigned col = (((unsigned (__thiscall*)(void*))VT(w1)[0x30 / 4])(w1) & 0xffffff) | hi;
    ((void (__thiscall*)(void*, unsigned))VT(w1)[0x5c / 4])(w1, col);
    ((void (__thiscall*)(void*, unsigned))VT(w2)[0x5c / 4])(w2, col);
    ((void (__thiscall*)(void*, unsigned))VT(w3)[0x5c / 4])(w3, col);
}
#pragma float_control(pop)

}  // namespace mig_0067a590

struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
// src/game/SPEngine/_at_00670000.cpp
// Object file: SPEngine/_at_00670000.obj.
// D3D9 register helpers and the register-table setup that feeds them.
// Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include "SP/NoOp.h"   // void NoOp(); -- 0x00c2e4e0 (empty shared function)
#include <xmmintrin.h>   // HSL->RGB conversion tail uses SSE scalar intrinsics
#include "sse_helpers.h" // SseFloorToInt: the vetted floor helper (used at 0x0067fe30)

// Retail globals used by this module. The name is the slice's own unnamed
// name; the address is in each comment.
void* g_016f6ed0 = 0;   // 0x016f6ed0: constant block (role is a guess)
void* g_016f6eb0 = 0;   // 0x016f6eb0
void* g_016f6eb4 = 0;   // 0x016f6eb4
float* g_016f6e74 = 0;  // 0x016f6e74
float* g_016f6e7c = 0;  // 0x016f6e7c
float* g_016f6e80 = 0;  // 0x016f6e80
float* g_016f6e98 = 0;  // 0x016f6e98: 12-float constant block

// Size in dwords of each register-table entry, indexed by (key - 0x233).
unsigned int gRegisterSizes[0x434 / 4];
// Running total of the bytes the zlib allocation callback has been asked for.
unsigned int gZlibAllocatedBytes;

// Retail callees (addresses in the names).
extern "C" void FUN_011f4270(int, void*, void*, void*, void*);  // register-table insert
extern "C" void __cdecl FUN_0067cf20(int a4, int a8, int a12);   // register-table callback for key 0x241
extern "C" double ValidateDouble(double v);                      // 0x011e0906

// Local stand-ins until canonical classes exist for these objects.
// TODO: replace with the canonical D3D9 device class if one is added to src/game/include.
typedef void (__stdcall *SRegFn)(void*, void*, void*, int);
struct D3D9Device {  // name is a guess; only the vtable layout is known
  SRegFn* vt;
};
extern D3D9Device* g_016f89d0;  // 0x016f89d0: D3D9 device object (vtable owner)

struct Allocator {  // name is a guess
  void* Alloc(unsigned int size, int a, int b, int c, int d, int e);
};
extern Allocator* g_16c8b44;  // 0x016c8b44

// @ 0x0067cc70
void FUN_0067cc70(void* a, void* b, int c)
{  void* constants = g_016f6ed0;
  if (c)
    g_016f89d0->vt[94](g_016f89d0, a, constants, 3);
  else
    g_016f89d0->vt[109](g_016f89d0, a, constants, 3);
}

// @ 0x0067cca0
void FUN_0067cca0(void* a, void* b, int c)
{
  if (g_016f6eb0) {
    if (c)
      g_016f89d0->vt[94](g_016f89d0, a, g_016f6eb0, 4);
    else
      g_016f89d0->vt[109](g_016f89d0, a, g_016f6eb0, 4);
  }
}

// @ 0x0067cce0
void FUN_0067cce0(void* a, void* b, int c)
{
  if (g_016f6eb4) {
    if (c)
      g_016f89d0->vt[94](g_016f89d0, a, g_016f6eb4, 9);
    else
      g_016f89d0->vt[109](g_016f89d0, a, g_016f6eb4, 9);
  }
}

// @ 0x0067cd20
void FUN_0067cd20(void* a, void* b, int c)
{
  if (g_016f6e74) {
    float values[4] = {1.0f, 1.0f, 1.0f, g_016f6e74[0]};
    if (c)
      g_016f89d0->vt[94](g_016f89d0, a, values, 1);
    else
      g_016f89d0->vt[109](g_016f89d0, a, values, 1);
  }
}

// @ 0x0067cd90
void FUN_0067cd90(void* a, void* b, int c)
{
  if (g_016f6e7c) {
    float values[4] = {1.0f, 1.0f, 1.0f, g_016f6e7c[0]};
    if (c)
      g_016f89d0->vt[94](g_016f89d0, a, values, 1);
    else
      g_016f89d0->vt[109](g_016f89d0, a, values, 1);
  }
}

// @ 0x0067ce00
void FUN_0067ce00(void* a, void* b, int c)
{
  float values[12] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
                      0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
  if (g_016f6e98) {
    for (int i = 0; i < 12; ++i) values[i] = g_016f6e98[i];
  }
  if (c)
    g_016f89d0->vt[94](g_016f89d0, a, values, 3);
  else
    g_016f89d0->vt[109](g_016f89d0, a, values, 3);
}

// ===== migrated from match/slices/s0067cf20/s0067cf20_lift.cpp =====
// Byte-exact lift: uploads a 4x4 matrix (the current one, when set) as shader constants.
namespace mig_0067cf20 {
extern "C" unsigned char g_016f6eac[];   // 0x016f6eac: current matrix, may be null
extern "C" unsigned char g_016f89d0[];   // 0x016f89d0: device slot

// @ 0x0067cf20
extern "C" void __cdecl FUN_0067cf20(int a4, int a8, int a12)
{
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    int v_l64[16];
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    t1000 = (int)((int)(*(int*)g_016f6eac));
    if (t1000 != (int)0) {
        t1001 = (float)(*(float*)((char*)(t1000) + 4));
        t1002 = (float)(*(float*)((char*)(t1000) + 8));
        t1003 = (float)(*(float*)((char*)(t1000) + 12));
        t1004 = (float)(*(float*)((char*)(t1000)));
        (*(float*)&v_l64[0]) = (float)(t1004);
        (*(float*)&v_l64[1]) = (float)(t1001);
        (*(float*)&v_l64[2]) = (float)(t1002);
        (*(float*)&v_l64[3]) = (float)(t1003);
        t1005 = (float)(*(float*)((char*)(t1000) + 20));
        t1006 = (float)(*(float*)((char*)(t1000) + 24));
        t1007 = (float)(*(float*)((char*)(t1000) + 28));
        t1008 = (float)(*(float*)((char*)(t1000) + 16));
        (*(float*)&v_l64[4]) = (float)(t1008);
        (*(float*)&v_l64[5]) = (float)(t1005);
        (*(float*)&v_l64[6]) = (float)(t1006);
        (*(float*)&v_l64[7]) = (float)(t1007);
        t1009 = (float)(*(float*)((char*)(t1000) + 36));
        t1010 = (float)(*(float*)((char*)(t1000) + 40));
        t1011 = (float)(*(float*)((char*)(t1000) + 44));
        t1012 = (float)(*(float*)((char*)(t1000) + 32));
        (*(float*)&v_l64[8]) = (float)(t1012);
        (*(float*)&v_l64[9]) = (float)(t1009);
        (*(float*)&v_l64[10]) = (float)(t1010);
        (*(float*)&v_l64[11]) = (float)(t1011);
        t1013 = (float)(*(float*)((char*)(t1000) + 52));
        t1014 = (float)(*(float*)((char*)(t1000) + 56));
        t1015 = (float)(*(float*)((char*)(t1000) + 60));
        t1016 = (float)(*(float*)((char*)(t1000) + 48));
        (*(float*)&v_l64[12]) = (float)(t1016);
        (*(float*)&v_l64[13]) = (float)(t1013);
        (*(float*)&v_l64[14]) = (float)(t1014);
        (*(float*)&v_l64[15]) = (float)(t1015);
    }
    t1017 = (int)((int)(*(int*)g_016f89d0));
    t1018 = (int)(*(int*)((char*)(t1017)));
    t1019 = (int)((int)&v_l64);
    if ((int)(a12) != (int)0) {
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 376)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
        return;
    }
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 436)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
    return;
}
}  // namespace mig_0067cf20

// @ 0x0067d020
void FUN_0067d020(void* a, void* b, int c)
{
  struct Float4 {
    float x, y, z, w;
    Float4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  };
  Float4 v(0.0f, 0.0f, 0.0f, 0.0f);
  if (g_016f6e80)
    v = Float4(g_016f6e80[0], 0.0f, 0.0f, 0.0f);
  float* values = &v.x;
  if (c)
    g_016f89d0->vt[94](g_016f89d0, a, values, 1);
  else
    g_016f89d0->vt[109](g_016f89d0, a, values, 1);
}

// Argument block passed as the three pointer slots of every register-table insert.
#define kZeroBlock ((void*)NoOp)   // 0x00c2e4e0 (a #define: a function address is no constant initializer to cl)

// @ 0x0067d0c0
void FUN_0067d0c0()
{
  FUN_011f4270(0x236, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067d020);
  gRegisterSizes[3] = 4;
  FUN_011f4270(0x238, kZeroBlock, kZeroBlock, kZeroBlock, (void*)0);
  gRegisterSizes[5] = 1;
  FUN_011f4270(0x233, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cd20);
  gRegisterSizes[0] = 4;
  FUN_011f4270(0x235, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cd90);
  gRegisterSizes[2] = 4;
  FUN_011f4270(0x23c, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067ce00);
  gRegisterSizes[9] = 0x30;
  FUN_011f4270(0x241, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cf20);
  gRegisterSizes[14] = 0x40;
  FUN_011f4270(0x242, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cca0);
  gRegisterSizes[15] = 0x40;
  FUN_011f4270(0x243, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cce0);
  gRegisterSizes[16] = 0x90;
  FUN_011f4270(0x24a, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cc70);
  gRegisterSizes[23] = 0x30;
}

// @ 0x0067d230
extern "C" void* __cdecl FUN_0067d230(void* opaque, unsigned int items, unsigned int size)
{
  gZlibAllocatedBytes += size;
  return g_16c8b44->Alloc(items * size, 0, 0, 0, 0, 0);
}

// @ 0x0067d260
extern "C" void __cdecl FUN_0067d260(void* opaque, void* p)
{
  ((::MemPool*)g_16c8b44)->Release((int)(p));
}

// @ 0x0067fe30
int FUN_0067fe30(float* out, float h, float s, float l)
{
  float hp = h + 60.0f;
  double d = ValidateDouble((double)(hp * 0.0027777778f));
  float f = hp - (float)d * 360.0f;
  float ff = f * 0.008333334f;
  // Retail floors via cvtss2si + cmovb; SseFloorToInt is the vetted copy of that sequence.
  int n = SseFloorToInt(ff);
  f = (f - (float)(n * 0x78)) * 0.016666668f;
  if (n == 3) n = 2;
  out[n] = l;
  // The retail tail is SSE scalar (mulss/subss), so mirror it with intrinsics;
  // plain C float arithmetic here is x87 on this compiler and rounds differently
  // for denormal results.
  __m128 vf = _mm_set_ss(f);
  float p;
  if (_mm_comile_ss(vf, _mm_set_ss(1.0f))) {
    p = _mm_cvtss_f32(_mm_mul_ss(vf, _mm_set_ss(s)));
  } else {
    p = s;
    float tmf = 2.0f - f;   // exact on x87; rounded to float by _mm_set_ss (== subss)
    s = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(tmf), _mm_set_ss(s)));
  }
  float oms = _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(1.0f), _mm_set_ss(s)));
  float omp = _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(1.0f), _mm_set_ss(p)));
  out[(n + 1) % 3] = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(oms), _mm_set_ss(l)));
  out[(n + 2) % 3] = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(omp), _mm_set_ss(l)));
  return (int)out;
}

// @ 0x0067ff30
void FUN_0067ff30(float r, float g, float b, float* ph, float* ps, float* pl)
{
  if (ph == 0 || ps == 0 || pl == 0) return;
  float c[3];
  c[0] = r; c[1] = g; c[2] = b;
  float* pMin = &c[0];
  if (c[1] < *pMin) pMin = &c[1];
  if (c[2] < *pMin) pMin = &c[2];
  float* pMax = &c[0];
  if (c[1] > *pMax) pMax = &c[1];
  if (c[2] > *pMax) pMax = &c[2];
  float maxv = *pMax;
  float delta = maxv - *pMin;
  if (delta == 0.0f) {
    *ph = 0.0f; *ps = 0.0f; *pl = maxv;
    return;
  }
  float hue = 0.0f;
  if (r == maxv)
    hue = ((g - b) / delta) * 60.0f;
  else if (g == maxv)
    hue = ((b - r) / delta) * 60.0f + 120.0f;
  else if (b == maxv)
    hue = ((r - g) / delta) * 60.0f + 240.0f;
  if (hue < 0.0f) hue += 360.0f;
  *ph = hue;
  *ps = delta / maxv;
  *pl = maxv;
}
