// src/game/SPBake/SPSkinPaintFloodDescription.cpp -- migrated from slice(s) s00536d40, s00535d00, s00534cf0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintFloodDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include "game/types.h"
#include "EA/RefCountVTemplate.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "cSPTransform.h"
#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cEffectsParser.h"
#include "nSPSkinner/PaintVarCommands.h"
#include "rw/math/fpu/VectorTemplates.h"
namespace EA { namespace IO { struct IStream; } }
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
extern "C" bool NotEqual(void const*, void const*) throw(...);  // 0x0041dd90
#pragma intrinsic(strlen)

// ---- items of slice s00534cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3T;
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
// @ 0x005355e0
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

bool ReadVector3(EA::IO::IStream* s, cSPVector3_s0053_4cf0* p);               // @ 0x698140
bool WriteVector3(EA::IO::IStream* s, const cSPVector3_s0053_4cf0* p);        // @ 0x6980e0
inline bool Write(EA::IO::IStream* s, uint8_t v) { uint8_t t = v; return EA::IO::StreamWrite(s, &t, 1); }
inline bool Write(EA::IO::IStream* s, bool v) { return Write(s, (uint8_t)(v ? 1 : 0)); }
inline bool Write(EA::IO::IStream* s, int32_t v) { uint32_t t = v; return EA::IO::WriteUint32(s, &t, 1, 0); }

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
extern wchar_t gEmptyString16[];                                             // 0x01667bac
namespace {
using EA::ArgScript::cArguments;
using EA::ArgScript::cBlockCommandBase;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cIBlockCommand;
using EA::ArgScript::cICommand;
using EA::ArgScript::cIParser;
using EA::ArgScript::cState;
using EA::Swarm::cEffectsParser;

struct EnumTable;
extern "C" char ParseEnum(const char* s, const EnumTable* table);                     // @ 0x840bb0
// EA::ArgScript::cCommandStateT with a written constructor: with the header's, the compiler inlines other calls than retail.
template<class T, class Base> struct cCommandStateT : public Base {
    T* mState;
    __forceinline cCommandStateT() {}
};
template<class T> class cCommandT : public cCommandStateT<T, cCommandBase> { public: cCommandT() {} };
template<class T> class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> { public: cBlockCommandT() {} };
struct cSPSkinPaintFloodEffectCommand : public cCommandT<cEffectsParser> { virtual void Execute(cArguments* args); };

extern "C" __declspec(dllimport) int __cdecl isdigit(int);
extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern "C" size_t __cdecl strlen(const char*);
#pragma intrinsic(strlen)

cSPVector3_s0053_4cf0 RGBToHSV(cSPVector3_s0053_4cf0 rgb);                 // @ 0x529d30
inline float Clamp(float v, float hi)
{
    v = (0.0f > v) ? 0.0f : v;
    v = (v < hi) ? v : hi;
    return v;
}

extern const EnumTable kBlendModeEnum;                                     // @ 0x13f2a10
struct cSPSkinPaintFloodEffectBlockCommand;
template<class T> struct cFloodBlendModeCommand : public cCommandT<T> {
    int mVarNum;
    cFloodBlendModeCommand(int varNum) : mVarNum(varNum) {}
    virtual void Execute(cArguments* args);
};
// The last blend command.  It is a cFloodBlendModeCommand too, but there retail calls the constructor of cCommandStateT
// instead of expanding it.
struct cFloodBumpBlendModeCommand : public nSPSkinner::cPaintCommandT<cSPSkinPaintFloodEffectBlockCommand> {
    int mVarNum;
    cFloodBumpBlendModeCommand(int varNum) : mVarNum(varNum) {}
    virtual void Execute(cArguments* args);
};
struct cFloodHairFaceCameraCommand : public cCommandT<cSPSkinPaintFloodEffectBlockCommand> {
    virtual void Execute(cArguments* args);
};
struct cFloodDiffuseColorCommand : public cCommandT<cSPSkinPaintFloodEffectBlockCommand> {
    virtual void Execute(cArguments* args);
};
extern const char* kSPSkinPaintFloodName;                                  // @ 0x13f2a08

struct eastl_allocator { void deallocate(void* p, size_t) { delete[] (char*)p; } };
struct eastl_basic_string {
    char* mpBegin; char* mpEnd; char* mpCapacity; eastl_allocator mAllocator;
    eastl_basic_string() { mpBegin = (char*)gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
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
    nSPSkinner::cPaintVarEvalList* mpEvalList;                   // +0x4c
    int mCurrentModifier;                                                   // +0x50
    cSPSkinPaintFloodEffectBlockCommand() : cState(kStateID) { uint32_t unused; }
    virtual void Execute(cArguments* args);
    virtual void OnRegister(cIParser* parser, cState* state);
    virtual void OnEndBlock(bool failed);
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
struct Elem20 {
    uint32_t d[5];
};
// ---- items of slice s00536d40 end

// @ 0x00534cf0
void cSPSkinPaintFloodEffectBlockCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = static_cast<cEffectsParser*>(state);
    cBlockCommandBase::OnRegister(parser, state);
    SetChildState(static_cast<cState*>(this));
    RegisterCommand("hairFaceCamera", new("Skinner", 0, 0, 0, 0) cFloodHairFaceCameraCommand());
    RegisterCommand("diffuseColor", new("Skinner", 0, 0, 0, 0) cFloodDiffuseColorCommand());
    RegisterCommand("diffuseBlend", new("Skinner", 0, 0, 0, 0) cFloodBlendModeCommand<cSPSkinPaintFloodEffectBlockCommand>(0));
    RegisterCommand("specularBlend", new("Skinner", 0, 0, 0, 0) cFloodBlendModeCommand<cSPSkinPaintFloodEffectBlockCommand>(1));
    RegisterCommand("bumpBlend", new("Skinner", 0, 0, 0, 0) cFloodBumpBlendModeCommand(2));
    nSPSkinner::RegisterPaintEvalCommands(this);
}

// @ 0x00534f80
void cFloodDiffuseColorCommand::Execute(cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    if (_strnicmp(argv[0], "color", 5) == 0 && isdigit((unsigned char)argv[0][5])) {
        uint32_t index = atol(argv[0] + 5) - 1;
        if (index >= 3) do { return; } while (0);
        mState->mpDesc->mUserColorIndex = index;
        mState->mpDesc->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else if (_stricmp(argv[0], "identity") == 0) {
        mState->mpDesc->mUserColorIndex = -2;
        mState->mpDesc->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else {
        cSPVector3_s0053_4cf0 color = mParser->ParseRGB(argv[0]);
        color[0] = SseClamp01(color[0]);
        color[1] = SseClamp01(color[1]);
        color[2] = SseClamp01(color[2]);
        mState->mpDesc->mUserColorIndex = -1;
        mState->mpDesc->mUserColorHSV = RGBToHSV(color);
    }
}

// @ 0x00535280
template<class T>
void cFloodBlendModeCommand<T>::Execute(cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    this->mState->mpDesc->mBlendModes[mVarNum] = ParseEnum(argv[0], &kBlendModeEnum);
}
template struct cFloodBlendModeCommand<cSPSkinPaintFloodEffectBlockCommand>;

// @ 0x005352d0
void cFloodHairFaceCameraCommand::Execute(cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    mState->mpDesc->mHairFaceCamera = mParser->ParseBool(argv[0]);
}

// @ 0x00535320
namespace nSPSkinner {
void Read(EA::IO::IStream* s, int version, cSPSkinPaintFloodDescription_s0053_4cf0* d)
{
    Read(s, &d->mEvalList);
    EA::IO::ReadBool8(s, &d->mHairFaceCamera);
    ReadVector3(s, &d->mUserColorHSV);
    EA::IO::ReadInt32(s, &d->mUserColorIndex, 1, 0);
    EA::IO::ReadBytes(s, (uint8_t*)&d->mBlendModes[0], 1);
    EA::IO::ReadBytes(s, (uint8_t*)&d->mBlendModes[1], 1);
    EA::IO::ReadBytes(s, (uint8_t*)&d->mBlendModes[2], 1);
}
}  // namespace nSPSkinner

// @ 0x005353c0
namespace nSPSkinner {
void Write(EA::IO::IStream* s, const cSPSkinPaintFloodDescription_s0053_4cf0* d)
{
    Write(s, &d->mEvalList);
    ::Write(s, d->mHairFaceCamera);
    WriteVector3(s, &d->mUserColorHSV);
    ::Write(s, (int32_t)d->mUserColorIndex);
    ::Write(s, (uint8_t)d->mBlendModes[0]);
    ::Write(s, (uint8_t)d->mBlendModes[1]);
    ::Write(s, (uint8_t)d->mBlendModes[2]);
}
}  // namespace nSPSkinner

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
void SWARM_SPSkinPaintFloodAddCommands(cIBlockCommand* groupCommands, cIParser* parser)
{
    groupCommands->RegisterCommand(kSPSkinPaintFloodName, new("ArgScript/SPSkinPaintFloodEffect", 0, 0, 0, 0) cSPSkinPaintFloodEffectCommand());
    parser->RegisterCommand(kSPSkinPaintFloodName, new("ArgScript/SPSkinPaintFloodEffectBlock", 0, 0, 0, 0) cSPSkinPaintFloodEffectBlockCommand());
}

// @ 0x00535c60
namespace nSPSkinner {
cPaintVarEvalList_s0053_4cf0::cPaintVarEvalList_s0053_4cf0(const cPaintVarEvalList_s0053_4cf0& x)
: mModifiers(x.mModifiers), mEntries(x.mEntries), mCurveData(x.mCurveData)
{
    ScratchSlots<39>();
}
}  // namespace nSPSkinner

// @ 0x00535cc0
void cSPSkinPaintFloodEffectCommand::Execute(cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    mState->AddDescription(args, argv[0], kSPCmptSkinPaintFlood, false);
}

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

// @ 0x00535e40
template void nSPSkinner::RegisterPaintEvalCommands<cSPSkinPaintFloodEffectBlockCommand>(cSPSkinPaintFloodEffectBlockCommand* commands);

// @ 0x005361a0
template void nSPSkinner::cPaintVariableCommand<cSPSkinPaintFloodEffectBlockCommand>::Execute(EA::ArgScript::cArguments* args);

// @ 0x005365b0
template void nSPSkinner::cPaintVarModifierBlockCommand<cSPSkinPaintFloodEffectBlockCommand>::Execute(EA::ArgScript::cArguments* args);

// @ 0x005368f0
template void nSPSkinner::cPaintVarModifierBlockCommand<cSPSkinPaintFloodEffectBlockCommand>::OnEndBlock(bool failed);

// @ 0x00536910
template void nSPSkinner::cPaintOldCompareNormCommand<cSPSkinPaintFloodEffectBlockCommand>::Execute(EA::ArgScript::cArguments* args);

// @ 0x00536b00
template void nSPSkinner::cPaintOldComparePosCommand<cSPSkinPaintFloodEffectBlockCommand>::Execute(EA::ArgScript::cArguments* args);

// @ 0x00536d40
template void nSPSkinner::cPaintVariableCommand<cSPSkinPaintFloodEffectBlockCommand>::ExecuteOldStyle(EA::ArgScript::cArguments* args, const char* const* argv, int count);

inline void nSPSkinner::cPaintModifierVector::insert(iterator position, uint32_t n, const cPaintVarEvalList::Modifier& value)
{
    reinterpret_cast<Vec16*>(this)->DoInsert(reinterpret_cast<Elem16*>(position), n, reinterpret_cast<const Elem16&>(value));
}

// @ 0x005370b0
void nSPSkinner::cPaintModifierVector::resize(uint32_t n, const cPaintVarEvalList::Modifier& value)
{
    if (n > size()) {
        insert(mpEnd, n - size(), value);
        ScratchSlots<6>();
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00537130
void nSPSkinner::cPaintModifierVector::push_back(const cPaintVarEvalList::Modifier& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) cPaintVarEvalList::Modifier(value);
    else
        DoInsertValue(mpEnd, value);
}

// Retail has one copy of this (0x0041dba0, in SPGonzago/SPBlobShadow.cpp).
cSPVector3& operator*=(cSPVector3& v, const float& s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}

// Retail has one copy of this for every 20-byte element (0x004227f0, in SPGonzago/_at_00420000.cpp).
struct cPrimRange;
struct Item20Vec { void PushByte(const cPrimRange& value); };
void nSPSkinner::cPaintEntryVector::push_back(const cPaintVarEvalList::Entry& value)
{
    reinterpret_cast<Item20Vec*>(this)->PushByte(reinterpret_cast<const cPrimRange&>(value));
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

#pragma pack(push, 1)
struct Fr0_00537240 {
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead0[1];
    int v_l8;
};
#pragma pack(pop)
struct S5 { int m0; int m1; int m2; int m3; int m4; };
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// @ 0x00537240
extern "C" int __cdecl FUN_00537240(int a4, int a8, int a12)
{
    Fr0_00537240 fb;
    fb.v_l16 = a12;
    fb.v_l20 = a8;
    fb.v_l24 = a4;
    fb.v_l48 = fb.v_l16;
    fb.v_l44 = fb.v_l20;
    fb.v_l40 = fb.v_l24;
    fb.v_l28 = fb.v_l48;
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l40, fb.v_l44) != 0; fb.v_l40 = fb.v_l40 + 20, fb.v_l28 = fb.v_l28 + 20) {
        fb.v_l36 = fb.v_l28;
        fb.v_l32 = fb.v_l36;
        if (fb.v_l32 != 0) {
            *(S5*)fb.v_l32 = *(S5*)fb.v_l40;
            fb.v_l52 = fb.v_l32;
        } else {
            fb.v_l52 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    return fb.v_l8;
}

// @ 0x00537330
nSPSkinner::cPaintVarEvalList::Modifier::Modifier(const Modifier& x)
{
    mVec.x = x.mVec.x;
    mVec.y = x.mVec.y;
    mVec.z = x.mVec.z;
    mModType = x.mModType;
    mVariable = x.mVariable;
    mCurveBegin = x.mCurveBegin;
}
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);


#pragma optimize("y", off)
struct C_004098a0_s005375d0 { void FUN_004098a0(unsigned int); };
extern "C" void __cdecl FUN_005371a0(...);
extern "C" void __cdecl FUN_00537a40(...);
extern "C" int __cdecl FUN_00537ac0(...);
extern "C" void __cdecl FUN_00537b60(...);
extern "C" int __cdecl FUN_00537bc0(...);
#pragma pack(push, 1)
struct Fr0_005375d0 {
    int v_l244;
    int v_l240;
    int v_l236;
    int v_l232;
    int v_l228;
    int v_l224;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l217;
    int dead3[1];
    char dead4;
    char dead5;
    char dead6;
    unsigned char v_l209;
    int v_l208;
    int v_l204;
    int v_l200;
    char dead7;
    char dead8;
    unsigned char v_l194;
    int dead9[8];
    char dead10;
    int v_l160;
    int dead11[12];
    int v_l108;
    int v_l104;
    char dead12;
    char dead13;
    unsigned char v_l98;
    char dead14;
    int v_l96;
    int v_l92;
    int v_l88;
    char dead15;
    unsigned char v_l83;
    unsigned char v_l82;
    unsigned char v_l81;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    char dead16;
    char dead17;
    unsigned char v_l54;
    char dead18;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int dead19[2];
    unsigned char v_l12;
    unsigned char v_l11;
    unsigned short v_l10;
    int v_l8;
};
struct Fr1_005375d0 {
    int v_l248;
};
#pragma pack(pop)
struct S4_s005375d0 { int m0; int m1; int m2; int m3; };
// @ 0x005375d0
void Vec16::DoInsert(Elem16* position, uint32_t n, const Elem16& v)
{
    Fr0_005375d0 fb;
    Fr1_005375d0 fa;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) >> 4)) {
        if ((unsigned int)n > 0) {
            ((C_004098a0_s005375d0*)(int)&fb.v_l24)->FUN_004098a0((unsigned int)&v);
            fb.v_l12 = *(unsigned char*)((char*)&v + 12);
            fb.v_l11 = *(unsigned char*)((char*)&v + 13);
            fb.v_l10 = *(unsigned short*)((char*)&v + 14);
            fb.v_l28 = (int)((int)((int)mpEnd - (int)position) >> 4);
            fb.v_l8 = (int)mpEnd;
            if ((unsigned int)n < (unsigned int)fb.v_l28) {
                fb.v_l80 = (int)mpEnd;
                fb.v_l76 = (int)mpEnd;
                fb.v_l72 = (int)((int)mpEnd - (n << 4));
                fb.v_l60 = fb.v_l80;
                fb.v_l64 = fb.v_l76;
                fb.v_l68 = fb.v_l72;
                FUN_00537a40((unsigned int)&fb.v_l52, (unsigned int)fb.v_l68, (unsigned int)fb.v_l64, (unsigned int)fb.v_l60, (unsigned int)fb.v_l54);
                *(int*)&mpEnd = (int)((n << 4) + *(int*)&mpEnd);
                fb.v_l82 = 0;
                fb.v_l81 = 0;
                fb.v_l83 = 0;
                fb.v_l92 = fb.v_l8;
                fb.v_l88 = fb.v_l8 - (n << 4);
                while (fb.v_l88 != (int)position) {
                    fb.v_l88 = fb.v_l88 - 16;
                    fb.v_l92 = fb.v_l92 - 16;
                    *(S4_s005375d0*)fb.v_l92 = *(S4_s005375d0*)fb.v_l88;
                }
                fb.v_l96 = (int)position;
                for (; fb.v_l96 != (n << 4) + (int)position; fb.v_l96 = fb.v_l96 + 16) {
                    *(S4_s005375d0*)fb.v_l96 = *(S4_s005375d0*)&fb.v_l24;
                }
            } else {
                fb.v_l108 = (int)mpEnd;
                fb.v_l104 = fb.v_l108;
                FUN_00537b60((unsigned int)fb.v_l104, (unsigned int)(n - fb.v_l28), (unsigned int)&fb.v_l24, (unsigned int)fb.v_l98);
                *(int*)&mpEnd = (int)((n - fb.v_l28 << 4) + *(int*)&mpEnd);
                FUN_005371a0(position, (unsigned int)fb.v_l8, mpEnd);
                *(int*)&mpEnd = (int)((fb.v_l28 << 4) + *(int*)&mpEnd);
                fb.v_l160 = (int)position;
                for (; fb.v_l160 != fb.v_l8; fb.v_l160 = fb.v_l160 + 16) {
                    *(S4_s005375d0*)fb.v_l160 = *(S4_s005375d0*)&fb.v_l24;
                }
            }
        }
    } else {
        fb.v_l40 = (int)((int)((int)mpEnd - *(int*)(char*)this) >> 4);
        fb.v_l48 = (int)((unsigned int)fb.v_l40 > 0 ? fb.v_l40 << 1 : 1);
        fb.v_l32 = (int)((unsigned int)fb.v_l48 > (unsigned int)(fb.v_l40 + n) ? fb.v_l48 : fb.v_l40 + n);
        fb.v_l44 = (int)(fb.v_l32 != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(fb.v_l32 << 4), 4, 0) : 0);
        fb.v_l36 = (int)FUN_00537ac0((unsigned int)*(int*)(char*)this, position, (unsigned int)fb.v_l44);
        fb.v_l204 = fb.v_l36;
        fb.v_l200 = fb.v_l204;
        FUN_00537b60((unsigned int)fb.v_l200, n, (unsigned int)&v, (unsigned int)fb.v_l194);
        fb.v_l236 = (n << 4) + fb.v_l36;
        fb.v_l232 = (int)mpEnd;
        fb.v_l209 = 0;
        fb.v_l208 = (int)FUN_00537bc0(position, (unsigned int)fb.v_l232, (unsigned int)fb.v_l236);
        fb.v_l217 = 0;
        fb.v_l228 = fb.v_l236;
        fb.v_l224 = (int)position;
        for (; fb.v_l224 != fb.v_l232; fb.v_l224 = fb.v_l224 + 16, fb.v_l228 = fb.v_l228 + 16) {
        }
        fb.v_l36 = fb.v_l208;
        fa.v_l248 = (int)((int)((int)mpCapacity - *(int*)(char*)this) >> 4);
        fb.v_l244 = *(int*)(char*)this;
        if (fb.v_l244 != 0) {
            if (*(int*)((char*)fb.v_l244 - 4) != 0) {
                fb.v_l240 = fb.v_l244;
                operator delete[]((void*)fb.v_l240);
            }
        }
        *(int*)(char*)this = fb.v_l44;
        *(int*)&mpEnd = fb.v_l36;
        *(int*)&mpCapacity = (fb.v_l32 << 4) + fb.v_l44;
    }
}
#pragma optimize("", on)

// Globals this file owns
// kSPZero3 is 0x015e1bf0, kSPOne3 is 0x015e18f4
template struct nSPSkinner::cPaintVarConstants<cSPSkinPaintFloodEffectBlockCommand>;

// The shared empty 16-bit string (one terminator and a spare).
wchar_t gEmptyString16[2] = {0};  // 0x01667bac

// The reference count every EA::RefCountVTemplate<int> vtable names.
template <> int EA::RefCountVTemplate<int>::AddRef() { return ++mRefCount; }
template <> int EA::RefCountVTemplate<int>::Release()
{
    if (--mRefCount == 0) {
        mRefCount = 1;
        delete this;
        return 0;
    }
    return mRefCount;
}
template <> int EA::RefCountVTemplate<int>::GetRefCount() const { return mRefCount; }
