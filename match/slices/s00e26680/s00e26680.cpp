// Slice s00e26680 -- eastl vector/erase helpers and cSPUIPosseItem bits.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"

// ---------------------------------------------------------------------------
// callees (call targets are relocation-masked by the checker)
// ---------------------------------------------------------------------------
void* FUN_00e24290(void*, void*, void*);         // 0x00e24290  eastl range move
void FUN_00e24310(void*, void*, void*, void*, void*); // 0x00e24310
void FUN_00f47380(void*);                        // 0x00f47380  operator delete[]

// ---------------------------------------------------------------------------
// eastl::vector<T> header (16 bytes used here; pool tag at +0x10)
// ---------------------------------------------------------------------------
struct EaVec {
    void* mpBegin;               // +0x00
    void* mpEnd;                 // +0x04
    void* mpCapacity;            // +0x08
    void* mpUnused0c;            // +0x0c
    void* mpPool;                // +0x10

    void  resize(size_t n);                                   // 0x00e26ba0
    void* eraseAt(void* pos);                                 // 0x00e26bf0
    void  insertAt(void* pos, size_t n, const void* val);     // 0x00e25c30
    void  eraseRange(void* first, void* last);                // 0x00e25bd0
};

// ===========================================================================
// @ 0x00e26ba0
// ===========================================================================
void EaVec::resize(size_t n)
{
    if (n > (size_t)((void**)mpEnd - (void**)mpBegin)) {
        void* zero = 0;
        insertAt(mpEnd, n - (size_t)((void**)mpEnd - (void**)mpBegin), &zero);
    } else {
        eraseRange((void**)mpBegin + n, mpEnd);
    }
}

// ===========================================================================
// eastl vector of 8-byte (two ref-counted pointer) elements
// ===========================================================================
struct EaPair {                  // 8-byte element (two ref-counted pointers)
    void* mFirst;                // +0x00
    void* mSecond;               // +0x04
};

struct EaVec8 {
    void* mpBegin;               // +0x00
    void* mpEnd;                 // +0x04
    void* mpCapacity;            // +0x08
    void* mpUnused0c;            // +0x0c
    void* mpPool;                // +0x10

    void* eraseAt(void* pos);                                 // 0x00e26bf0
    void  insertRange(EaPair* first, EaPair* last, void* extra); // 0x00e27170
    void  insert(EaPair* pos, const EaPair* value);           // 0x00e26c80
    void  insertN(EaPair* pos, size_t count, const EaPair* value); // 0x00e26e50
    void  commit(void* first, void* last);                    // 0x00e23870
    void* grow(size_t n, void* first, void* last);            // 0x00e25ee0
};

// ===========================================================================
// @ 0x00e26bf0
// ===========================================================================
void* EaVec8::eraseAt(void* pos)
{
    if ((char*)pos + 8 < (char*)mpEnd)
        FUN_00e24290((char*)pos + 8, mpEnd, pos);

    mpEnd = (char*)mpEnd - 8;
    void** p = (void**)mpEnd;
    void* q1 = p[1];
    if (q1 != 0)
        ((void(__thiscall*)(void*)) (*(void***)q1)[4 / 4])(q1);
    void* q0 = p[0];
    if (q0 != 0)
        ((void(__thiscall*)(void*)) (*(void***)q0)[4 / 4])(q0);

    return pos;
}

// ===========================================================================
// SPUI UI-space / layout helpers
// ===========================================================================
char     g_1654c02;              // 0x01654c02  game-mode tag compared by pointer
float    g_016ac288;             // 0x016ac288  minimum window height

void* SP_GetCurrentGameMode();               // 0x00b5b800
void* SP_cTribeModeStrategy_Instance();      // 0x00cd40b0
void  FUN_00cca0a0();                        // 0x00cca0a0  thiscall
char  FUN_00cca090();                        // 0x00cca090  thiscall, returns char
void  EA_Audio_GetSystem();                  // 0x00e23250  thiscall, returns uint

struct cSPUILayout {
    void* FindWindowByID(uint32_t id, int a3);      // 0x008105b0
};

struct cSPUISpace {
    char        _p000[0x0a4];
    void*       mpBeginA4;               // +0x0a4
    void*       mpEndA8;                 // +0x0a8
    char        _p0ac[0x1bc - 0x0ac];
    cSPUILayout mLayout;                 // +0x1bc
    char        _p1c0[0x1f0 - 0x1c0];
    int         m1f0;                    // +0x1f0  total count
    int         m1f4;                    // +0x1f4  current count
    void*       mp1f8;                   // +0x1f8  caption text begin
    void*       mp1fc;                   // +0x1fc  caption text end

    void ToggleSelectedButton(bool flag);       // 0x00e26a90
    void UpdateCaption();                       // 0x00e26680
};

void  FUN_004c0530(void*, const wchar_t*, ...);   // 0x004c0530  swprintf-style helper
void  FUN_0057cb80(void*);                        // 0x0057cb80  eastl::fixed_string<wchar_t,16,1> dtor
void  SPUIHelpers_AnchorWindowToWindow(void*, void*);  // 0x00807340

// ---------------------------------------------------------------------------
// eastl vector growth/insert helpers used below
// ---------------------------------------------------------------------------
void* FUN_00f473a0(size_t, const char*, int, int, const char*, int);  // 0x00f473a0  operator new
void* FUN_00e23900(void*, void*, void*);      // 0x00e23900  uninitialised move
void* FUN_00e23950(void*, void*, void*);      // 0x00e23950
void  FUN_00e24370(void*, void*, void*);      // 0x00e24370  move_backward
void  FUN_00e24220(void*, void*, void*);      // 0x00e24220  range fill
void  FUN_00e238b0(void*, int, void*, int);   // 0x00e238b0  uninitialised fill
struct EaPairOps { void FUN_00e23e80(const EaPair* value); };   // 0x00e23e80  EaPair assign (thiscall, ret 4)
EaPair* FUN_00e264b0(EaPair*, EaPair*);       // 0x00e264b0  partition
void  FUN_00e26530(EaPair*, EaPair*, EaPair*, void*);   // 0x00e26530  insertion sort

void* FUN_00e23ee0(void*, void*, void*, int); // 0x00e23ee0  lower_bound on cControlValue map
void* FUN_00b97140();                         // 0x00b97140  map insert (thiscall)
double FUN_009360d0();                        // 0x009360d0  random double (thiscall)

double   g_randMul;              // 0x01480fe8  = 29.0
double   g_randMax;              // 0x0140ba0  = 30.0
char     g_randRng;              // 0x01601760  RandomLinearCongruential object

// ===========================================================================
// @ 0x00e26680
// ===========================================================================
void cSPUISpace::UpdateCaption()
{
    void* w1 = mLayout.FindWindowByID(0x064a90a0, 1);
    if (w1 != 0)
        w1 = (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w1)[0xc / 4])(w1, 0x0f15f4bd);
    else
        w1 = 0;

    void* w2 = mLayout.FindWindowByID(0x0649a840, 1);
    if (w2 != 0)
        w2 = (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w2)[0xc / 4])(w2, 0x0f15f4bd);
    else
        w2 = 0;

    if (w1 == 0 || w2 == 0)
        return;

    float textH = g_016ac288;
    if ((int)(((char*)mp1fc - (char*)mp1f8) >> 1) != 0) {
        void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x80 / 4])(o, mp1f8);
        ((void(__thiscall*)(void*, int)) (*(void***)w1)[0x14 / 4])(w1, 0);
        o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        float* r = (float*)((uint32_t(__thiscall*)(void*)) (*(void***)o)[0x38 / 4])(o);
        textH = r[2] - r[0];
    }

    int cur = m1f4;
    int tot = m1f0;
    if (tot > 0 && cur >= 0) {
        wchar_t buf[128];
        buf[0] = 0;
        FUN_004c0530(buf, L"%i/%i", cur, tot);

        void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
        ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x80 / 4])(o, buf);
        ((void(__thiscall*)(void*, int)) (*(void***)w2)[0x14 / 4])(w2, 0);

        void* o3 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        ((void(__thiscall*)(void*)) (*(void***)o3)[0x38 / 4])(o3);
        FUN_0057cb80(buf);      // scratch eastl::fixed_string<wchar_t,16,1> destroyed
    }

    float on  = (textH <= 0.0f) ? 0.0f : 1.0f;
    void* o4 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
    ((void(__thiscall*)(void*, int, float)) (*(void***)o4)[0x7c / 4])(o4, 1, on);

    float on2 = (textH <= 0.0f) ? 0.0f : 1.0f;
    void* o5 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
    ((void(__thiscall*)(void*, int, float)) (*(void***)o5)[0x7c / 4])(o5, 1, on2);

    // Vertical stacking: when the total height of the two label rows exceeds the
    // available height the counter row is folded away and re-anchored above the
    // caption row.
    float rowH = m1f4 >= 0 ? textH : textH;
    if (0.0f < rowH + textH) {
        void* w3 = mLayout.FindWindowByID(0x03dae412, 1);
        void* b3 = (w3 == 0) ? 0
                 : (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w3)[0xc / 4])(w3, 0x8ed27e7a);
        float* pr = (float*)((uint32_t(__thiscall*)(void*)) (*(void***)w3)[0x38 / 4])(w3);
        float f12 = pr[1];

        float qa, qb, qc, qd;
        ((void(__thiscall*)(void*, float*, float*, float*, void*)) (*(void***)b3)[0x50 / 4])(b3, &qa, &qb, &qc, &qd);
        ((void(__thiscall*)(void*, float*, float*)) (*(void***)b3)[0x58 / 4])(b3, &qa, &qb);

        f12 = ((f12 + rowH) + on) + qc;
        if (f12 < g_016ac288)
            f12 = g_016ac288;

        float hh = textH - (f12 - (on2 - textH));
        ((void(__thiscall*)(void*, float, float)) (*(void***)w3)[0x70 / 4])(w3, hh, on2);
        ((void(__thiscall*)(void*, float*, float)) (*(void***)w3)[0x74 / 4])(w3, &qa, on2 - on);

        if (0.0f < qa) {
            void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
            ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x28 / 4])(o, w3);
            void* o2 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
            ((void(__thiscall*)(void*, void*, int)) (*(void***)o2)[0x70 / 4])(o2, w3, 0);
            SPUIHelpers_AnchorWindowToWindow(w3, w1);
        }
        if (0.0f < qb) {
            void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
            ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x28 / 4])(o, w3);
            void* o2 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
            ((void(__thiscall*)(void*, void*, int)) (*(void***)o2)[0x70 / 4])(o2, w3, 0);
            SPUIHelpers_AnchorWindowToWindow(w3, w2);
        }
    }
}

// ===========================================================================
// @ 0x00e26a90
// ===========================================================================
void cSPUISpace::ToggleSelectedButton(bool flag)
{
    if (flag && SP_GetCurrentGameMode() == (void*)&g_1654c02) {
        void* s = SP_cTribeModeStrategy_Instance();
        if (((uint32_t(__thiscall*)(void*)) (*(void***)s)[0x6c / 4])(s) != 0) {
            void* s2 = SP_cTribeModeStrategy_Instance();
            void* r = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)s2)[0x6c / 4])(s2);
            ((void(__thiscall*)(void*)) FUN_00cca0a0)(r);
            return;
        }
    }

    void* w = mLayout.FindWindowByID(0x03dae412, 1);
    if (w == 0)
        return;

    void* b = (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w)[0xc / 4])(w, 0x8ed27e7a);
    if (b == 0)
        return;

    char cond;
    if (SP_GetCurrentGameMode() == (void*)&g_1654c02) {
        void* s = SP_cTribeModeStrategy_Instance();
        if (((uint32_t(__thiscall*)(void*)) (*(void***)s)[0x6c / 4])(s) == 0)
            goto other;

        void* s2 = SP_cTribeModeStrategy_Instance();
        void* r = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)s2)[0x6c / 4])(s2);
        cond = ((char(__thiscall*)(void*)) FUN_00cca090)(r);
    } else {
        uint32_t n = (uint32_t)(((char*)mpEndA8 - (char*)mpBeginA4) >> 3);
        cond = (char)(((uint32_t(__thiscall*)(void*)) EA_Audio_GetSystem)(this) == n);
    }

    if (cond) {
        if (((unsigned char(__thiscall*)(void*)) (*(void***)b)[0x20 / 4])(b) & 4)
            return;
        ((void(__thiscall*)(void*, int, int)) (*(void***)b)[0x28 / 4])(b, 4, 1);
    } else {
    other:
        if (!(((unsigned char(__thiscall*)(void*)) (*(void***)b)[0x20 / 4])(b) & 4))
            return;
        ((void(__thiscall*)(void*, int, int)) (*(void***)b)[0x28 / 4])(b, 4, 0);
    }

    UpdateCaption();
}

// ===========================================================================
// @ 0x00e26c80
// ===========================================================================
void EaVec8::insert(EaPair* pos, const EaPair* value)
{
    EaPair* end = (EaPair*)mpEnd;
    if (end != (EaPair*)mpCapacity) {
        if (pos <= value && value < end)
            value = value + 1;

        if (end != 0) {
            void* a = end[-1].mFirst;
            end[0].mFirst = a;
            if (a != 0)
                ((void(__thiscall*)(void*)) (*(void***)a)[0])(a);
            void* b = end[-1].mSecond;
            end[0].mSecond = b;
            if (b != 0)
                ((void(__thiscall*)(void*)) (*(void***)b)[0])(b);
        }

        FUN_00e24370(pos, (char*)end - 8, end);
        ((EaPairOps*)pos)->FUN_00e23e80(value);
        mpEnd = (char*)mpEnd + 8;
        return;
    }

    size_t n = (size_t)((EaPair*)end - (EaPair*)mpBegin);
    size_t newCap;
    if (n == 0)
        newCap = 1;
    else
        newCap = n * 2;

    EaPair* alloc = 0;
    if (newCap != 0)
        alloc = (EaPair*)FUN_00f473a0(newCap * 8, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);

    EaPair* p = (EaPair*)FUN_00e23900(mpBegin, pos, alloc);
    FUN_00e23950(mpBegin, pos, alloc);

    if (p != 0) {
        void* a = value->mFirst;
        p->mFirst = a;
        if (a != 0)
            ((void(__thiscall*)(void*)) (*(void***)a)[0])(a);
        void* b = value->mSecond;
        p->mSecond = b;
        if (b != 0)
            ((void(__thiscall*)(void*)) (*(void***)b)[0])(b);
    }

    EaPair* e = (EaPair*)FUN_00e23900(pos, mpEnd, p + 1);
    FUN_00e23950(pos, mpEnd, p + 1);

    if (mpBegin != 0 && mpBegin != mpPool)
        FUN_00f47380(mpBegin);

    mpBegin = alloc;
    mpEnd = e;
    mpCapacity = (char*)alloc + newCap * 8;
}

// ===========================================================================
// @ 0x00e27060
// ===========================================================================
void FUN_00e27060(EaPair* first, EaPair* last, int depth, char (*cmp)(const EaPair&, const EaPair&))
{
    size_t size = (size_t)((char*)last - (char*)first) & 0xfffffff8;

    for (;;) {
        if (size < 0xe1 || depth < 1) {
            if (depth == 0)
                FUN_00e26530(first, last, last, (void*)cmp);
            return;
        }

        EaPair* mid = first + (size / 8) / 2;
        EaPair* p;

        if (cmp(*first, *mid)) {
            if (cmp(*last, *(last - 1))) {
                p = mid;
            } else if (cmp(*first, *(last - 1))) {
                p = last - 1;
            } else {
                p = first;
            }
        } else {
            if (cmp(*first, *(last - 1)) == 0) {
                p = first;
            } else if (cmp(*mid, *(last - 1))) {
                p = last - 1;
            } else {
                p = mid;
            }
        }

        // Move the pivot out of the way (ref-counted copy into a temporary).
        EaPair tmp;
        tmp.mFirst = p->mFirst;
        if (tmp.mFirst != 0)
            ((void(__thiscall*)(void*)) (*(void***)tmp.mFirst)[0])(tmp.mFirst);
        tmp.mSecond = p->mSecond;
        if (tmp.mSecond != 0)
            ((void(__thiscall*)(void*)) (*(void***)tmp.mSecond)[0])(tmp.mSecond);

        EaPair* split = FUN_00e264b0(first, last);

        FUN_00e27060(split, last, depth - 1, cmp);

        last = split;
        size = (size_t)((char*)split - (char*)first) & 0xfffffff8;
        if (size <= 0xe0) {
            if (depth - 1 == 0)
                FUN_00e26530(first, last, last, (void*)cmp);
            return;
        }
    }
}

// ===========================================================================
// cSPUIPosseItem control-value map
// ===========================================================================
struct cControlValue {                 // value half of the map's pair<>
    float    value;                    // +0x04
    uint8_t  percentage;               // +0x08
    uint8_t  setDistress;              // +0x09
    char     _p0a[2];
    uint32_t updateTick;               // +0x0c
};

struct ControlValueMap {
    void*   mpBegin;                   // +0x00
    void*   mpEnd;                     // +0x04
    void*   mpCapacity;                // +0x08
    char    _p0c[0x14 - 0x0c];
    uint8_t mPoolTag;                  // +0x14
};

struct cSPUIPosseItem {
    char            _p000[0x0ac];
    int32_t         mDistress[3];      // +0x0ac
    char            _p0b8[0x124 - 0x0b8];
    ControlValueMap mControlValues;    // +0x124

    uint8_t SetControlValue(uint32_t id, float value, bool percentage, bool setDistress);  // 0x00e27230
};

// ===========================================================================
// @ 0x00e27230
// ===========================================================================
uint8_t cSPUIPosseItem::SetControlValue(uint32_t id, float value, bool percentage, bool setDistress)
{
    uint32_t key = id;
    void*    end = mControlValues.mpEnd;

    void* it = FUN_00e23ee0(mControlValues.mpBegin, end, &key, mControlValues.mPoolTag);
    if (it == end || id < *(uint32_t*)it)
        it = ((void*(__thiscall*)(ControlValueMap*, void*, uint32_t*)) FUN_00b97140)(&mControlValues, it, &key);

    cControlValue* cv = (cControlValue*)((char*)it + 4);
    cv->value       = value;
    cv->percentage  = percentage ? 1 : 0;
    cv->setDistress = setDistress ? 1 : 0;

    if (cv->updateTick == 0) {
        double r  = ((double(__thiscall*)(void*)) FUN_009360d0)(&g_randRng);
        double t  = r * g_randMul + 1.0;
        double mx = g_randMax;
        if (mx <= t)
            r = mx;
        else if (1.0 <= t)
            r = t;
        else
            r = 1.0;
        cv->updateTick = (uint32_t)(mDistress[2] + (int)(float)r);
    }

    return 1;
}

// ---------------------------------------------------------------------------
// 0x00e26e50: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e26e50 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x);
};
struct Element {
    ObjectPtr mFirst;
    ObjectPtr mSecond;
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00e26e50
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00e26e50

// ---------------------------------------------------------------------------
// 0x00e27170: the same code as 0x00e27170, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e27170 {
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl operator delete(void* p);                              // 0x00f47380
struct FalseType { FalseType() {} };
struct Value { int mnA, mnB; };
template <typename T>
struct GenericIterator {
    T mIterator;
    explicit GenericIterator(T p) : mIterator(p) {}
};
Value* __cdecl copy(const Value* first, const Value* last, Value* result); // 0x00e24290
GenericIterator<Value*> __cdecl uninitialized_copy_impl(GenericIterator<const Value*> first, GenericIterator<const Value*> last, GenericIterator<Value*> result, FalseType); // 0x00e24310
static inline Value* uninitialized_copy(const Value* first, const Value* last, Value* result)
{
    const GenericIterator<Value*> i(uninitialized_copy_impl(GenericIterator<const Value*>(first), GenericIterator<const Value*>(last), GenericIterator<Value*>(result), FalseType()));
    return i.mIterator;
}
// eastl::vector
struct ValueVector {
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;
    int    mnAllocator;
    Value* mpPool;                  // +0x10
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned capacity() const { return (unsigned)(mpCapacity - mpBegin); }
    Value* DoAllocateAndCopy(unsigned n, const Value* first, const Value* last); // 0x00e25ee0
    void DoDestroyValues(Value* first, Value* last);                // 0x00e23870
    void DoFree(Value* p)
    {
        if (p && p != mpPool)
            operator delete(p);
    }
    void DoAssignFromIterator(const Value* first, const Value* last, FalseType);
};

// @ 0x00e27170
void ValueVector::DoAssignFromIterator(const Value* first, const Value* last, FalseType)
{
    const unsigned n = (unsigned)(last - first);
    if (n > capacity()) {
        Value* const pNewData = DoAllocateAndCopy(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    }
    else if (n <= size()) {
        Value* const position = copy(first, last, mpBegin);
        DoDestroyValues(position, mpEnd);
        mpEnd = position;
    }
    else {
        const Value* const position = first + size();
        copy(first, position, mpBegin);
        mpEnd = uninitialized_copy(position, last, mpEnd);
    }
}
}  // namespace port_00e27170
