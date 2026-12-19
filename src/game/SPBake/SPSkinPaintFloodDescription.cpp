// src/game/SPBake/SPSkinPaintFloodDescription.cpp -- migrated from slice(s) s00536d40, s00535d00, s00534cf0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintFloodDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "cSPTransform.h"
namespace EA { namespace IO { struct IStream; } }
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
extern "C" bool NotEqual(void const*, void const*) throw(...);  // 0x0041dd90
#pragma intrinsic(strlen)

// ---- items of slice s00534cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Vector3T {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v);                // @ 0x4098a0 (out of line)
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3_s0053_4cf0 : Vector3T {
    cSPVector3_s0053_4cf0() {}
    cSPVector3_s0053_4cf0(const cSPVector3_s0053_4cf0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0053_4cf0(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
namespace nSPSkinner {
struct sp_vector_allocator {
    uint32_t mData[2];
    void deallocate(void* p, size_t) {
        if (((uint32_t*)p)[-1])
            delete[] (char*)p;
    }
};
}
namespace nSPSkinner {
template<typename T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
    }
};
}
namespace nSPSkinner {
template<typename T> struct sp_vector : public VectorBase<T> {
    sp_vector() {}
    sp_vector(const sp_vector& x);
    ~sp_vector() { DoDestroyValues(this->mpBegin, this->mpEnd); }
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
};
}
namespace nSPSkinner {
struct cPaintVarEvalList_s0053_4cf0 {
    struct Modifier { cSPVector3_s0053_4cf0 mVec; uint8_t mModType; uint8_t pad[3]; };
    struct Entry { float mRangeMin, mRangeMax, mValueMin, mValueMax; uint8_t mVariable, mVarModIdx, mApplyMode, mEdgeMode; };
    sp_vector<Modifier> mModifiers;     // +0x00
    sp_vector<Entry> mEntries;          // +0x14
    sp_vector<float> mCurveData;        // +0x28
    cPaintVarEvalList_s0053_4cf0() { uint32_t unused; }   // 0x005355e0
    cPaintVarEvalList_s0053_4cf0(const cPaintVarEvalList_s0053_4cf0& x);
};
}
extern "C" size_t __cdecl strlen(const char*);
// ---- items of slice s00534cf0 end

// ---- description / ArgScript declarations of slice s00534cf0 (stand-ins, keep local)
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0xf473a0
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }

namespace nSPSkinner {
// Inline-shaped base so the description ctor stays inlinable in Create (matches the slice).
struct cDescription_s0053_4cf0 { virtual ~cDescription_s0053_4cf0(); int mnRefCount; cDescription_s0053_4cf0() : mnRefCount(0) {} };
bool Read(EA::IO::IStream* s, cPaintVarEvalList_s0053_4cf0* list);          // @ 0x53a6d0
bool Write(EA::IO::IStream* s, const cPaintVarEvalList_s0053_4cf0* list);   // @ 0x53a930
}
bool ReadBool(EA::IO::IStream* s, bool* p);                                   // @ 0x93ac80
bool ReadUInt8(EA::IO::IStream* s, uint8_t* p, size_t n);                     // @ 0x93a6c0
bool ReadInt32(EA::IO::IStream* s, int32_t* p, size_t n, int endian);         // @ 0x93a780
bool WriteUInt8(EA::IO::IStream* s, const uint8_t* p, size_t n);              // @ 0x93a9a0
bool WriteUInt32(EA::IO::IStream* s, const uint32_t* p, size_t n, int endian);// @ 0x93aa70
bool ReadVector3(EA::IO::IStream* s, cSPVector3_s0053_4cf0* p);               // @ 0x698140
bool WriteVector3(EA::IO::IStream* s, const cSPVector3_s0053_4cf0* p);        // @ 0x6980e0
inline bool Write(EA::IO::IStream* s, uint8_t v) { uint8_t t = v; return WriteUInt8(s, &t, 1); }
inline bool Write(EA::IO::IStream* s, bool v) { return Write(s, (uint8_t)(v ? 1 : 0)); }
inline bool Write(EA::IO::IStream* s, int32_t v) { uint32_t t = v; return WriteUInt32(s, &t, 1, 0); }

namespace nSPSkinner {
struct cSPSkinPaintFloodDescription_s0053_4cf0 : public cDescription_s0053_4cf0 {
    cPaintVarEvalList_s0053_4cf0 mEvalList;        // +0x08
    bool mHairFaceCamera;               // +0x44
    cSPVector3_s0053_4cf0 mUserColorHSV;           // +0x48
    int mUserColorIndex;                // +0x54
    char mBlendModes[3];                // +0x58

    cSPSkinPaintFloodDescription_s0053_4cf0()
    {
        mHairFaceCamera = true;
        mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
        mUserColorIndex = -1;
        mBlendModes[0] = mBlendModes[1] = mBlendModes[2] = 0;
    }
    void AddRef();
    void Release();
    static cSPSkinPaintFloodDescription_s0053_4cf0* Create(EA::IO::IStream* s, int version);
    static void Write(const cSPSkinPaintFloodDescription_s0053_4cf0* d, EA::IO::IStream* s);
};
void Read(EA::IO::IStream* s, int version, cSPSkinPaintFloodDescription_s0053_4cf0* d); // @ 0x535320
void Write(EA::IO::IStream* s, const cSPSkinPaintFloodDescription_s0053_4cf0* d);        // @ 0x5353c0
}

// ---- ArgScript command-list definitions of slice s00534cf0 (verbatim, in an anonymous namespace)
namespace {
#define PADV(n) virtual void Pad##n();
class cICommand;
class cIBlockCommand;
struct cArguments { const char** MainArguments(int) const; };
struct cState { int mID; cState(int id) : mID(id) {} };

struct cICommandList {
    virtual ~cICommandList();
    PADV(1) PADV(2) PADV(3) PADV(4)
    virtual void AddBlock(const char* name, cIBlockCommand* cmd);         // slot 5
    virtual void AddCommand(const char* name, cICommand* cmd);            // slot 6
};
class cIParser : public cICommandList { public:
    PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13) PADV(14) PADV(15) PADV(16) PADV(17) PADV(18) PADV(19) PADV(20)
};
class cICommand { public:
    virtual void ParseLine(const cArguments& args);
};
class cCommandBase : public cICommand { public:
    cIParser* mParser; int mRefCount;
    cCommandBase();                                                        // @ 0x83c800
};
class cIBlockCommand : public cICommandList { public: };
template<class T, class Base> struct cCommandStateT : public Base {
    T* mState;
    cCommandStateT() {}
};
template<class T> class cCommandT : public cCommandStateT<T, cCommandBase> { public: cCommandT() {} };
class cBlockCommandBase : public cIBlockCommand { public:
    cIParser* mParser; int mRefCount; cState* mChildState; uint32_t mCommands[8];
    cBlockCommandBase();                                                   // @ 0x83cdd0
};
template<class T> class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> { public: cBlockCommandT() {} };
struct cEffectsParserBase { virtual ~cEffectsParserBase(); uint32_t mData[2]; };
class cEffectsParser : public cEffectsParserBase, public cState { public: };
struct cSPSkinPaintFloodEffectCommand : public cCommandT<cEffectsParser> { void ParseLine(const cArguments& args); };
extern const char* kSPSkinPaintFloodName;                                  // @ 0x13f2a08

extern char gEmptyString[];                                                 // @ 0x1667bac
struct eastl_allocator { void deallocate(void* p, size_t) { delete[] (char*)p; } };
struct eastl_basic_string {
    char* mpBegin; char* mpEnd; char* mpCapacity; eastl_allocator mAllocator;
    eastl_basic_string() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~eastl_basic_string() { if ((mpCapacity - mpBegin) > 1) mAllocator.deallocate(mpBegin, mpCapacity - mpBegin); }
};
template<class T> struct EAAutoRefCount {
    T* mpObject;
    EAAutoRefCount() : mpObject(0) {}
    ~EAAutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
};
struct cSPSkinPaintFloodEffectBlockCommand : public cBlockCommandT<cEffectsParser>, public cState {
    enum { kStateID = 0x2c1642d };
    EAAutoRefCount<nSPSkinner::cSPSkinPaintFloodDescription_s0053_4cf0> mpDesc; // +0x38
    eastl_basic_string mName;                                               // +0x3c
    nSPSkinner::cPaintVarEvalList_s0053_4cf0* mpEvalList;                   // +0x4c
    int mCurrentModifier;                                                   // +0x50
    cSPSkinPaintFloodEffectBlockCommand() : cState(kStateID) { uint32_t unused; }
};
}  // anonymous namespace

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00535d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem16 {
    uint32_t d[4];
};
struct Vec16 {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    uint32_t mAlloc[2];
    Vec16() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Vec16(const Vec16& x);
    void DoInsert(Elem16* position, uint32_t n, const Elem16& v);  // @ 0x005375d0
};
void* uninitialized_copy16(Elem16* first, Elem16* last, Elem16* dest);   // 0x005371a0
// ---- items of slice s00535d00 end

// ---- items of slice s00536d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPTransform_s0053_6d40 {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float mTranslation[3];  // +0x04
    float mScale;           // +0x10
    float mRotation[9];     // +0x14
    cSPTransform_s0053_6d40();                                                            // 0x00434040
    cSPTransform_s0053_6d40(const cSPTransform_s0053_6d40& x);                                       // @ 0x00538000
    cSPTransform_s0053_6d40& operator=(const cSPTransform_s0053_6d40& x);                            // @ 0x00537dc0
    void Compound(const cSPTransform_s0053_6d40& x);                                      // @ 0x00537f40
};
int VectorNotEqual(const float* a, const float* b);   // 0x0041dd30
cSPTransform_s0053_6d40& cSPTransform_s0053_6d40::operator=(const cSPTransform_s0053_6d40& x)
{
    bool bCopy = false;
    if (mFlags != x.mFlags)
        bCopy = true;
    else if (VectorNotEqual(mTranslation, x.mTranslation))
        bCopy = true;
    else if (!(mScale == x.mScale))
        bCopy = true;
    else if ((mFlags & 2) != 0 && NotEqual(mRotation, x.mRotation))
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
struct T16 {
    float a, b, c;
    uint8_t d, e;
    uint16_t f;
    T16& operator=(const T16& x);   // @ 0x00537330
};
struct Elem20 {
    uint32_t d[5];
};
// ---- items of slice s00536d40 end

// @ 0x005354a0
namespace nSPSkinner {
cSPSkinPaintFloodDescription_s0053_4cf0* cSPSkinPaintFloodDescription_s0053_4cf0::Create(EA::IO::IStream* s, int version)
{
    cSPSkinPaintFloodDescription_s0053_4cf0* d = new("Swarm", 0, 0, 0, 0) cSPSkinPaintFloodDescription_s0053_4cf0();
    Read(s, version, d);
    return d;
}
}  // namespace nSPSkinner

// @ 0x00535700
namespace nSPSkinner {
void cSPSkinPaintFloodDescription_s0053_4cf0::Write(const cSPSkinPaintFloodDescription_s0053_4cf0* d, EA::IO::IStream* s)
{
    nSPSkinner::Write(s, d);
}
}  // namespace nSPSkinner

// @ 0x00535720
void SWARM_SPSkinPaintFloodAddCommands(cICommandList* parser, cICommandList* blockParser)
{
    parser->AddCommand(kSPSkinPaintFloodName, new("ArgScript/SPSkinPaintFloodEffect", 0, 0, 0, 0) cSPSkinPaintFloodEffectCommand());
    blockParser->AddBlock(kSPSkinPaintFloodName, new("ArgScript/SPSkinPaintFloodEffectBlock", 0, 0, 0, 0) cSPSkinPaintFloodEffectBlockCommand());
}

// @ 0x00535c60
namespace nSPSkinner {
cPaintVarEvalList_s0053_4cf0::cPaintVarEvalList_s0053_4cf0(const cPaintVarEvalList_s0053_4cf0& x)
: mModifiers(x.mModifiers), mEntries(x.mEntries), mCurveData(x.mCurveData)
{
    ScratchSlots<39>();
}
}  // namespace nSPSkinner

// @ 0x00535d00
Vec16::Vec16(const Vec16& x)
{
    uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    ScratchSlots<12>();
    mpBegin = n ? (Elem16*)EASTL_Allocate(mAlloc, n * 16, 4, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = (Elem16*)uninitialized_copy16(x.mpBegin, x.mpEnd, mpBegin);
}

// 0x00537240: not byte-exact; the byte-exact version is the lifted one in match/slices/s00537240/s00537240.cpp
Elem20* uninitialized_copy20(Elem20* first, Elem20* last, Elem20* dest)
{
    Elem20* p = dest;
    for (; first != last; ++first, ++p) {
        if (p != 0)
            *p = *first;
    }
    return p;
}

// @ 0x00537330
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

// ---- helpers of slice s00536d40 used by Vec16::DoInsert
struct Elem16Raw { uint32_t w[4]; };
Elem16* UninitCopy16(Elem16* first, Elem16* last, Elem16* dest);              // 0x00537ac0
Elem16* UninitFill16(Elem16* dst, uint32_t n, const Elem16* v, uint8_t tag);   // 0x00537b60
Elem16* UninitCopyRev16(Elem16* first, Elem16* last, Elem16* dest);            // 0x00537bc0
void UninitCopyFwd16(void** out, Elem16* first, Elem16* last, Elem16* dest, uint8_t tag); // 0x00537a40
Elem16* MoveByCopy16(Elem16* dst, Elem16* src, Elem16* fill);                 // 0x005371a0
void Elem16Vec3Copy(Elem16* dst, const Elem16* src);                          // 0x004098a0

// @ 0x005375d0
void Vec16::DoInsert(Elem16* position, uint32_t n, const Elem16& v)
{
    if (n > (uint32_t)(mpCapacity - mpEnd)) {
        uint32_t oldN = (uint32_t)(mpEnd - mpBegin);
        uint32_t cap = oldN > 0 ? oldN << 1 : 1;
        uint32_t want = cap > oldN + n ? cap : oldN + n;
        Elem16* buf = want == 0 ? 0 : (Elem16*)EASTL_Allocate(mAlloc, want << 4, 4, 0);
        Elem16* mid = UninitCopy16(mpBegin, position, buf);
        UninitFill16(mid, n, &v, 0);
        Elem16* end = UninitCopyRev16(position, mpEnd, mid + n);
        Elem16* old = mpBegin;
        if (old != 0 && *(int*)((char*)old - 4) != 0)
            operator delete(old);
        mpBegin = buf;
        mpEnd = end;
        mpCapacity = buf + want;
    } else if (n != 0) {
        Elem16 vv;
        Elem16Vec3Copy(&vv, &v);
        vv.d[3] = v.d[3];
        uint32_t fill = (uint32_t)(mpEnd - position);
        Elem16* last = mpEnd;
        if (n < fill) {
            Elem16* dest;
            UninitCopyFwd16((void**)&dest, last - n, last, last, 0);
            mpEnd = mpEnd + n;
            Elem16* a = last;
            Elem16* b = last - n;
            while (b != position) {
                b = b - 1;
                a = a - 1;
                *(Elem16Raw*)a = *(Elem16Raw*)b;
            }
            Elem16* p = position;
            Elem16* stop = position + n;
            while (p != stop) {
                *(Elem16Raw*)p = *(Elem16Raw*)&vv;
                p = p + 1;
            }
        } else {
            UninitFill16(mpEnd, n - fill, &vv, 0);
            mpEnd = mpEnd + (n - fill);
            MoveByCopy16(position, last, mpEnd);
            mpEnd = mpEnd + fill;
            Elem16* p = position;
            while (p != last) {
                *(Elem16Raw*)p = *(Elem16Raw*)&vv;
                p = p + 1;
            }
        }
    }
}
