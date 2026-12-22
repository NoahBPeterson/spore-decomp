// Slice s00536d40: Swarm skin-paint particle effect + transform helpers.
// 00536d40/00537390/005375d0/00537c90 are large stubs (partial.txt). The rest are
// implemented. Unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
// Matching placement delete: with /EHsc the new-expression must release the block if the ctor throws.
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
// Frame slots of an inline helper that /Od leaves reserved although its body is gone.
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
void* EASTL_Allocate(void* allocator, size_t size, int align, int flags);   // 0x0042dee0
void* GetPaintSystem();                                                     // 0x00401080
struct cPaintSystem { bool IsPaused(); };                                   // 0x00525a40

// ---------------------------------------------------------------- cSPTransform (0x38)
struct cSPTransform {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float mTranslation[3];  // +0x04
    float mScale;           // +0x10
    float mRotation[9];     // +0x14
    cSPTransform();                                                            // 0x00434040
    cSPTransform(const cSPTransform& x);                                       // @ 0x00538000
    cSPTransform& operator=(const cSPTransform& x);                            // @ 0x00537dc0
    void Compound(const cSPTransform& x);                                      // @ 0x00537f40
};
int VectorNotEqual(const float* a, const float* b);   // 0x0041dd30
int RotationNotEqual(const float* a, const float* b);// 0x0041dd90

// @ 0x00537dc0
cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    bool bCopy = false;
    if (mFlags != x.mFlags)
        bCopy = true;
    else if (VectorNotEqual(mTranslation, x.mTranslation))
        bCopy = true;
    else if (!(mScale == x.mScale))
        bCopy = true;
    else if ((mFlags & 2) != 0 && RotationNotEqual(mRotation, x.mRotation))
        bCopy = true;
    if (bCopy) {
        mModCount = mModCount + 1;
        mFlags = x.mFlags;
        mTranslation[0] = x.mTranslation[0];
        mTranslation[1] = x.mTranslation[1];
        mTranslation[2] = x.mTranslation[2];
        mScale = x.mScale;
        for (int i = 0; i < 9; ++i)
            mRotation[i] = x.mRotation[i];
    }
    return *this;
}

// @ 0x00537dc0
// The retail symbol for this VA is ?Assign@cSPTransformOps@@QAEPAU1@PBX@Z (Ghidra guesses operator=):
// same layout as cSPTransform, but the source is an untyped pointer.
struct cSPTransformOps {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float mTranslation[3];  // +0x04
    float mScale;           // +0x10
    float mRotation[9];     // +0x14
    cSPTransformOps* Assign(const void* x);   // 0x00537dc0
};
cSPTransformOps* cSPTransformOps::Assign(const void* xv)
{
    const cSPTransformOps* x = (const cSPTransformOps*)xv;
    bool bCopy = false;
    if (mFlags != x->mFlags)
        bCopy = true;
    else if (VectorNotEqual(mTranslation, x->mTranslation))
        bCopy = true;
    else if (!(mScale == x->mScale))
        bCopy = true;
    else if ((mFlags & 2) != 0 && RotationNotEqual(mRotation, x->mRotation))
        bCopy = true;
    if (bCopy) {
        mModCount = mModCount + 1;
        mFlags = x->mFlags;
        mTranslation[0] = x->mTranslation[0];
        mTranslation[1] = x->mTranslation[1];
        mTranslation[2] = x->mTranslation[2];
        mScale = x->mScale;
        for (int i = 0; i < 9; ++i)
            mRotation[i] = x->mRotation[i];
    }
    return this;
}

// ---------------------------------------------------------------- @ 0x005372f0
struct CBlockCommandBase28 {
    char pad[0x30];
    void OnRegister(void* parser, void* state);   // 0x0083c780
};
struct CmdStateBlock28 : CBlockCommandBase28 {
    void* mState;                                  // +0x30
    void OnRegister(void* parser, void* state);
};
void CmdStateBlock28::OnRegister(void* parser, void* state)
{
    mState = state ? (void*)((char*)state - 0x34) : 0;
    CBlockCommandBase28::OnRegister(parser, state);
}

// ---------------------------------------------------------------- @ 0x00537330
struct T16 {
    float a, b, c;
    uint8_t d, e;
    uint16_t f;
    T16& operator=(const T16& x);   // @ 0x00537330
    void Vec3Copy(const T16* src);  // 0x004098a0 Vector3Template copy constructor: the three floats, one stack argument
};
// A trivially-copyable view of T16: the vector's shifting loops move elements
// with raw 16-byte copies rather than calling the user-defined operator=.
struct T16Raw { uint32_t w[4]; };
T16& T16::operator=(const T16& x)
{
    a = x.a;
    b = x.b;
    c = x.c;
    d = x.d;
    e = x.e;
    f = x.f;
    return *this;
}

// ---------------------------------------------------------------- @ 0x005370b0
T16* UninitCopy16(T16* first, T16* last, T16* dest);  // 0x00537ac0
void UninitCopyFwd16(void** out, T16* first, T16* last, T16* dest, uint8_t tag);  // 0x00537a40 (retail passes a fifth, unused byte)
T16* UninitFill16(T16* dst, uint32_t n, const T16* v, uint8_t tag);   // 0x00537b60 (retail passes a fourth, unused byte)
T16* UninitCopyRev16(T16* first, T16* last, T16* dest); // 0x00537bc0
T16* MoveByCopy16(T16* dst, T16* src, T16* fill);     // 0x005371a0
struct Item20List {                 // 0x14-byte vector of Item20 records
    uint32_t w[5];
    void push_back(const void* item);                       // 0x004227f0
};
struct FloatList {
    float*   mpBegin;
    float*   mpEnd;
    void push_back(const float& f);                         // 0x004547f0
};
struct Vec16 {
    T16*     mpBegin;
    T16*     mpEnd;
    T16*     mpCapacity;
    uint32_t mAlloc[2];
    Item20List mItems;              // +0x14
    FloatList  mFloats;             // +0x28
    Vec16() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void resize(uint32_t n, const T16& v);                  // @ 0x005370b0
    T16* erase(T16* first, T16* last);                      // 0x00548690
    void DoInsert(T16* position, uint32_t n, const T16& v); // 0x005375d0
    void insertOne(T16* position, const T16& v);            // 0x00537390 (matched below as ElemVec16::DoInsertValue)
    void push_back(const T16& v);                           // 0x00537130
};
void Vec16::resize(uint32_t n, const T16& v)
{
    if ((uint32_t)(mpEnd - mpBegin) < n) {
        DoInsert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
// ---------------------------------------------------------------- @ 0x00537130
void Vec16::push_back(const T16& v)
{
    if (mpEnd != mpCapacity) {
        if (mpEnd != 0)
            *mpEnd = v;
        mpEnd = mpEnd + 1;
    } else {
        insertOne(mpEnd, v);
    }
}

// ---------------------------------------------------------------- @ 0x00537240
struct Elem20 {
    uint32_t d[5];
};
Elem20* uninitialized_copy20(Elem20* first, Elem20* last, Elem20* dest)
{
    Elem20* p = dest;
    for (; first != last; ++first, ++p) {
        if (p != 0)
            *p = *first;
    }
    return p;
}

// @ 0x00537c10
// A refcounted wrapper around a transform-bearing effect object (0x50 bytes).
extern int g_vt_013f2210;           // 0x013f2210
extern int g_vt_013ef094;           // 0x013ef094  (Simulator::cCreatureAbility)
extern int g_vt_013f21d4;           // 0x013f21d4
extern int g_vt_013f2194;           // 0x013f2194
extern int g_vt_013f2d6c;           // 0x013f2d6c
extern int g_vt_013f2d68;           // 0x013f2d68
// Big50 derives from two bases: an interface at +0 and a refcounted one at +4 (count at +8). Both
// are rewritten by an intermediate class whose constructor and destructor are inline here, so
// the original's unwind state 0 begins once that class is complete.
struct Base0 { void* mVtbl; Base0() { mVtbl = &g_vt_013f2210; } };
struct Base4 { void* mVtbl2; int mRefCount; Base4() { mVtbl2 = &g_vt_013ef094; mRefCount = 0; } };
struct Mid : Base0, Base4 {
    Mid() { mVtbl = &g_vt_013f21d4; mVtbl2 = &g_vt_013f2194; }
    ~Mid() {}
};
// The referenced object carries its reference-counting interface as a second base at +8.
struct IRefCounted { virtual void AddRef(); };
struct ObjHead8 { virtual void head(); int mField; };
struct RefTarget : ObjHead8, IRefCounted {};
// Smart pointer whose constructor takes the reference (no destructor of its own here).
struct RefPtr {
    RefTarget* mp;
    RefPtr(RefTarget* p) : mp(p) {
        ScratchSlots<12>();         // the original's frame holds 0x30 bytes more than the visible temporaries
        if (mp) mp->AddRef();
    }
};
// Rewrites the vtable tags once the intermediate class is complete, before Big50's members are built.
struct Retag {
    Retag(Mid* m) {
        m->mVtbl = &g_vt_013f2d6c;
        m->mVtbl2 = &g_vt_013f2d68;
    }
};
struct Big50 : Mid, Retag {
    cSPTransform mTransform;        // +0x0c
    void*        mPad44;            // +0x44
    RefPtr       mRefA;             // +0x48
    void*        mRefB;             // +0x4c
    Big50(RefTarget* a, void* b);   // @ 0x00537c90
};
// Built with /EHsc: the new-expression keeps an unwind frame and releases the block through the
// placement delete if the constructor throws. The original's frame is 0x38 bytes larger than its
// visible locals, reproduced with ScratchSlots<14>().
Big50* CreateBig50(RefTarget* a, void* b)
{
    ScratchSlots<14>();
    return new ("Swarm", 0, 0, 0, 0) Big50(a, b);
}

// @ 0x00537c90
Big50::Big50(RefTarget* a, void* b) : Retag(this), mRefA(a)
{
    mRefB = b;
}

// ---------------------------------------------------------------- @ 0x00537d60
extern int g_vt_a, g_vt_b, g_vt_c;
struct H537d60 {
    void ResetVtables();
};
void H537d60::ResetVtables()
{
    *(void**)this = &g_vt_a;
    *(void**)((char*)this + 4) = &g_vt_b;
    *(void**)((char*)this + 4) = &g_vt_c;
}

// ---------------------------------------------------------------- @ 0x00537d90
struct Host537d90 {
    char pad0[0xc];
    cSPTransform mTransform;   // +0x0c
    bool mFlag;                // +0x44
    void Init(void* a, void* b, void* c);
};
void Host537d90::Init(void* a, void* b, void* c)
{
    (void)a;
    (void)b;
    (void)c;
    cSPTransform t;
    mTransform = t;
    mFlag = false;
}

// ---------------------------------------------------------------- @ 0x00537ea0
struct Host537ea0 {
    char pad0[0x44];
    bool mFlag;   // +0x44
    bool IsUsable();
};
bool Host537ea0::IsUsable()
{
    if (mFlag) {
        void* p = GetPaintSystem();
        if (!((cPaintSystem*)p)->IsPaused())
            return false;
    }
    return true;
}

// ---------------------------------------------------------------- @ 0x00537ef0
struct Host537ef0 {
    char pad0[0xc];
    cSPTransform mTransform;   // +0x0c
    void Set(void* a, void* b);
};
void Host537ef0::Set(void* a, void* b)
{
    cSPTransform t1(*(const cSPTransform*)b);
    t1.Compound(*(const cSPTransform*)a);
    cSPTransform t2(t1);
    ((cSPTransformOps*)((char*)this + 0xc))->Assign(&t2);
}

// ---------------------------------------------------------------- @ 0x005375d0
// Vec16::DoInsert(position, n, v): insert n copies of v at position, growing the
// buffer when the spare capacity is too small.
// @ 0x005375d0
void Vec16::DoInsert(T16* position, uint32_t n, const T16& v)
{
    if (n > (uint32_t)(mpCapacity - mpEnd)) {
        // grow: new capacity is max(2 * size, 1), or size + n when larger
        uint32_t oldN = (uint32_t)(mpEnd - mpBegin);
        uint32_t cap = oldN > 0 ? oldN << 1 : 1;
        uint32_t want = cap > oldN + n ? cap : oldN + n;
        T16* buf = want == 0 ? 0 : (T16*)EASTL_Allocate(mAlloc, want << 4, 4, 0);
        T16* mid = UninitCopy16(mpBegin, position, buf);
        UninitFill16(mid, n, &v, 0);
        T16* end = UninitCopyRev16(position, mpEnd, mid + n);
        T16* old = mpBegin;
        if (old != 0 && *(int*)((char*)old - 4) != 0)
            operator delete(old);
        mpBegin = buf;
        mpEnd = end;
        mpCapacity = buf + want;
    } else if (n != 0) {
        T16 vv;
        vv.Vec3Copy(&v);
        vv.d = v.d;
        vv.e = v.e;
        vv.f = v.f;
        uint32_t fill = (uint32_t)(mpEnd - position);
        T16* last = mpEnd;
        if (n < fill) {
            T16* dest;
            UninitCopyFwd16((void**)&dest, last - n, last, last, 0);   // duplicate the tail past the end
            mpEnd = mpEnd + n;
            T16* a = last;
            T16* b = last - n;
            while (b != position) {
                b = b - 1;
                a = a - 1;
                *(T16Raw*)a = *(T16Raw*)b;
            }
            T16* p = position;
            T16* stop = position + n;
            while (p != stop) {
                *(T16Raw*)p = *(T16Raw*)&vv;
                p = p + 1;
            }
        } else {
            UninitFill16(mpEnd, n - fill, &vv, 0);
            mpEnd = mpEnd + (n - fill);
            MoveByCopy16(position, last, mpEnd);
            mpEnd = mpEnd + fill;
            T16* p = position;
            while (p != last) {
                *(T16Raw*)p = *(T16Raw*)&vv;
                p = p + 1;
            }
        }
    }
}

// ---------------------------------------------------------------- @ 0x00536d40
// The add-vary command: the twin of cPaintAddVary::Execute (0x0053c930) with the paint state at +0x4c.
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3& operator=(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](uint32_t i) { return (&x)[i]; }
};

namespace EA { namespace ArgScript {
class cIParser { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char*);                    // +0x98
    PV(39) PV(40) PV(41)
    virtual cSPVector3 GetVector(const char*);              // +0xa8
#undef PV
};
class cArguments { public:
    const char** MainArguments(int count);                                       // 0x838320
    const char** OptionArguments(const char* name, int count);                   // 0x838330
    const char** OptionArguments(const char* name, int* pCount, int min, int max); // 0x838130
    bool HasFlag(const char* flag);                                             // 0x8380b0
    const char* operator[](int i);
};
class cICommand { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase : public cICommand { public: cIParser* mParser; int mRefCount; };
} }

// An element of the paint-variable table (16 bytes): a point or a control
// record; mByteC is the kind tag, mByteD a count, mWord a float-vector index.
struct Entry16 {
    float x, y, z;
    uint8_t mByteC;
    uint8_t mByteD;
    uint16_t mWord;
    float& operator[](int i) { return (&x)[i]; }
};

// A modifier block appended to the paint state (20 bytes): four coefficients
// plus a kind/operand/op selector.
struct Entry20 {
    float m[4];
    uint8_t mA, mB, mC, mD;
};

// Allocator subobject carried by every container here (8 bytes).
struct Allocator { void* mpPool; void* mpReserved; };

template <typename T>
struct SimpleVector {
    T* mpBegin;             // +0x00
    T* mpEnd;               // +0x04
    T* mpCapacity;          // +0x08
    Allocator mAllocator;   // +0x0c
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void resize(uint32_t n, const T& value);                // 0x5370b0
    void push_back(const T& value);                         // 0x537130 / 0x4547f0 / 0x4227f0
    void insert(T* position, uint32_t n, const T& value);   // 0x53cd80
};

// The paint-variable state hanging off the render object at +0x4c.
struct EntryVec {
    SimpleVector<Entry16> mEntries;  // +0x00
    SimpleVector<Entry20> mMods;     // +0x14
    SimpleVector<float> mFloats;     // +0x28
};

class cPaintVarCommand : public EA::ArgScript::cCommandBase {
public:
    void* mpState;      // +0x0c  paint state owner
    uint8_t mSlot;      // +0x10
};

class cPaintVariableCommand : public cPaintVarCommand {
public:
    void FUN_00536d40(EA::ArgScript::cArguments& args, const char** argv, int count); // 0x536d40
};

extern float kDefaultColor[3];      // 0x15e1bf0
extern float _HK_REAL_ZERO;         // 0x1485378
extern float _HK_REAL_ONE;          // 0x1485720

inline EntryVec* PaintState(cPaintVarCommand* self)
{
    return *(EntryVec**)((char*)*(void**)((char*)self + 0xc) + 0x4c);
}

// Retail /Od frame has 2 + 6 dead dword slots around the float-vector size temp (inline helpers whose
// locals compiled away); these empty inlines reserve the same slots (as in cPaintCompareNormalCommand).
static inline void PadSlots2_536d40() { uint32_t unused[2]; }
static inline void PadSlots6_536d40() { uint32_t unused[6]; }

// @ 0x00536d40
void cPaintVariableCommand::FUN_00536d40(EA::ArgScript::cArguments& args, const char** argv, int count)
{
    EntryVec* p = PaintState(this);
    if ((p->mEntries.size() > 0 && p->mEntries[0].mByteC < 0xfd) ||
        (p->mEntries.size() > 1 && p->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (p->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        p->mEntries.resize(2, def);
    }
    Entry16 a;
    a.x = kDefaultColor[0];
    a.y = kDefaultColor[1];
    a.z = kDefaultColor[2];
    a.mByteC = 0xff;
    a.mByteD = (uint8_t)count;
    PadSlots2_536d40();
    a.mWord = (uint16_t)p->mFloats.size();
    PadSlots6_536d40();
    for (int i = 0; i < count; ++i) {
        float f = mParser->GetFloat(argv[i]);
        p->mFloats.push_back(f);
    }
    argv = args.OptionArguments("vary", 1);
    if (argv)
        a[0] = mParser->GetFloat(argv[0]);
    argv = args.OptionArguments("offset", &count, 1, 2);
    if (argv) {
        a[1] = mParser->GetFloat(argv[0]);
        a[2] = (count == 2) ? mParser->GetFloat(argv[1]) : a[1];
    }
    int w = (int)p->mEntries.size();
    p->mEntries.push_back(a);
    Entry20 h;
    h.m[0] = _HK_REAL_ZERO;
    h.m[1] = _HK_REAL_ZERO;
    h.m[2] = _HK_REAL_ZERO;
    h.m[3] = _HK_REAL_ZERO;
    h.mA = mSlot;
    h.mB = (uint8_t)w;
    h.mC = 2;
    h.mD = 0;
    if (args.HasFlag("add"))
        h.mC = 1;
    if (args.HasFlag("scaleNorm")) {
        if (!(p->mEntries.size() >= 1 && p->mEntries[0].mByteC == 0xfd))
            do { } while (0);   // engine-side assertion stubbed out in release
        h.m[0] = _HK_REAL_ONE;
    }
    if (args.HasFlag("scalePos")) {
        if (!(p->mEntries.size() >= 2 && p->mEntries[1].mByteC == 0xfe))
            do { } while (0);   // engine-side assertion stubbed out in release
        h.m[1] = _HK_REAL_ONE;
    }
    p->mMods.push_back(h);
}

// ---------------------------------------------------------------------------
// 0x00537390: the vector's single-element insert (Vec16::insertOne above). The same
// code as 0x00424cf0 for a 16-byte element with a default assignment; the grow path
// keeps one more scratch slot.
// ---------------------------------------------------------------------------
namespace port_00537390 {
struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(0) {} };
// copy_backward(first, last, destEnd) via assignment; returns the new dest begin.
template <typename T>
struct CopyBackwardAlgo
{
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB tb = TagB(); TagA ta = TagA(); TagC tc = TagC();
        return CopyBackwardImpl(first, last, destEnd);
    }
    static T* CopyBackwardImpl(T* first, T* last, T* dest)
    {
        while (last != first)
        {
            --last;
            --dest;
            *dest = *last;
        }
        return dest;
    }
};
void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);
void  __cdecl AllocatorDeallocate(void* block);                                                    // EASTL_allocator_deallocate
struct Elem16
{
    uint32_t w0, w1, w2, w3;

    Elem16(const Elem16& src);                  // 0x00537330 (recorded above as T16::operator=; both call sites here are placement copies)
};
Elem16* __cdecl MoveRange16(Elem16* first, Elem16* last, Elem16* destEnd);    // 0x00537ac0
struct ElemVec16
{
    Elem16* mBegin;
    Elem16* mEnd;
    Elem16* mCapacity;
    Allocator mAllocator;

    void DoFreeRange(Elem16* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (((uint32_t*)p)[-1])
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(Elem16* pos, const Elem16* value);
};

// @ 0x00537390
void ElemVec16::DoInsertValue(Elem16* pos, const Elem16* value)
{
    if (mEnd != mCapacity)
    {
        const Elem16* v = value;
        if (v >= pos && v < mEnd)
            ++v;

        new (mEnd) Elem16(*(mEnd - 1));
        CopyBackwardAlgo<Elem16>::CopyBackward(pos, mEnd - 1, mEnd);
        *pos = *v;
        ++mEnd;
    }
    else
    {
        ScratchSlots<16>();
        uint32_t prevCount = mEnd - mBegin;                 // current size
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        Elem16* result = newCount ? (Elem16*)AllocatorAllocate(&mAllocator, newCount * sizeof(Elem16), 4, 0) : 0;  // new buffer
        Elem16* nCount = MoveRange16(mBegin, pos, result);   // running end of the new buffer
        new (nCount) Elem16(*value);
        nCount = nCount + 1;
        nCount = MoveRange16(pos, mEnd, nCount);
        DoFreeRange(mBegin, mCapacity - mBegin);
        mBegin = result;
        mEnd = nCount;
        mCapacity = result + newCount;
    }
}
}  // namespace port_00537390
