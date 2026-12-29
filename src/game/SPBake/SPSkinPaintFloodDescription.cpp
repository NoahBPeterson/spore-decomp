// src/game/SPBake/SPSkinPaintFloodDescription.cpp -- migrated from slice(s) s00536d40, s00535d00, s00534cf0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintFloodDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include "game/types.h"
#include "EA/RefCountVTemplate.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "cSPTransform.h"
#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
extern const float g_zero;
extern float const kOne;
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
extern const char* const kFloodPaintNames[0x13];                             // 0x013f2980
namespace {
#define PADV(n) virtual void Pad##n();
class cICommand;
class cIBlockCommand;
struct cState { int mID; cState(int id) : mID(id) {} };

struct cICommandList {
    virtual ~cICommandList();
    PADV(1) PADV(2) PADV(3) PADV(4)
    virtual void AddBlock(const char* name, cIBlockCommand* cmd);         // slot 5
    virtual void AddCommand(const char* name, cICommand* cmd);            // slot 6
};
class cIParser : public cICommandList { public:
    PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13) PADV(14) PADV(15) PADV(16) PADV(17) PADV(18) PADV(19) PADV(20)
    PADV(21) PADV(22) PADV(23) PADV(24) PADV(25) PADV(26) PADV(27) PADV(28) PADV(29) PADV(30)
    PADV(31) PADV(32)
    virtual void PushBlock(cIBlockCommand* cmd);                           // slot 35 (16 pads above occupy 7..22; these 12 occupy 23..34)
    PADV(36)
    virtual bool ParseBool(const char* s);                                 // slot 37
    PADV(38) PADV(39) PADV(40) PADV(41) PADV(42) PADV(43)
    virtual Vector3T ParseVector3(const char* s);                          // slot 44
};
class cICommand { public:
    virtual void ParseLine(const EA::ArgScript::cArguments& args) = 0;
};
class cCommandBase : public cICommand { public:
    cIParser* mParser; int mRefCount;
    cCommandBase();                                                        // @ 0x83c800
    void OnRegister(cIParser* parser, cState* state);                      // 0x83c780
};
class cIBlockCommand : public cICommandList { public: };
struct EnumTable;
extern "C" char ParseEnum(const char* s, const EnumTable* table);                     // @ 0x840bb0
template<class T, class Base> struct cCommandStateT : public Base {
    T* mState;
    cCommandStateT() {}
};
template<class T> class cCommandT : public cCommandStateT<T, cCommandBase> { public: cCommandT() {} };
class cBlockCommandBase : public cIBlockCommand { public:
    cIParser* mParser; int mRefCount; cState* mChildState; uint32_t mCommands[8];
    cBlockCommandBase();                                                   // @ 0x83cdd0
    void OnRegister(cIParser* parser, cState* state);                      // 0x83c780
    void SetChildState(cState* state);                                     // @ 0xfd9450
};
template<class T> class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> { public: cBlockCommandT() {} };
struct cEffectsParserBase { virtual ~cEffectsParserBase(); uint32_t mData[2]; };
class cEffectsParser : public cEffectsParserBase, public cState { public:
    void AddDescription(const EA::ArgScript::cArguments& args, const char* name, int type, void* desc); // @ 0xa6fc30
};
struct cSPSkinPaintFloodEffectCommand : public cCommandT<cEffectsParser> { void ParseLine(const EA::ArgScript::cArguments& args); };

extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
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
template<class T> struct cPaintVariableCommand : public cCommandT<T> {
    int mVarNum;
    cPaintVariableCommand(int varNum) : mVarNum(varNum) {}
    void ParseLine(const EA::ArgScript::cArguments& args);
};
struct PaintCompatB : public cICommand {
    cIParser* mParser; int mRefCount;
    cSPSkinPaintFloodEffectBlockCommand* mState;
    PaintCompatB();                                                         // @ 0x0053b1f0
};
struct PaintCompatM : public PaintCompatB {
    PaintCompatM() {}
};
struct cPaintVarBumpCommand : public PaintCompatM {
    int mVarNum;
    cPaintVarBumpCommand(int varNum) : mVarNum(varNum) {}
    void ParseLine(const EA::ArgScript::cArguments& args);
};
struct cFloodHairFaceCameraCommand : public cCommandT<cSPSkinPaintFloodEffectBlockCommand> {
    void ParseLine(const EA::ArgScript::cArguments& args);
};
struct cFloodDiffuseColorCommand : public cCommandT<cSPSkinPaintFloodEffectBlockCommand> {
    void ParseLine(const EA::ArgScript::cArguments& args);
};
extern const char* kSPSkinPaintFloodName;                                  // @ 0x13f2a08

// ---- items of slice s00535d00 used by RegisterPaintEvalCommands
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* file, int line);

struct PaintCompatBReg {                       // 0x10 bytes; out-of-line ctor at 0x0053b1f0
    virtual void v0();
    virtual void v1();
    uint32_t pad[3];
    PaintCompatBReg();                         // 0x0053b1f0
};
struct PaintCompatMReg : PaintCompatBReg {     // vtbl 0x013f2424 (ArgScript::PaintCompat)
    PaintCompatMReg() {}
    virtual void v0() = 0;
};
struct PaintVarCmd : PaintCompatMReg {         // 0x14 bytes, vtbl 0x013f2c74
    int mVar;                                  // +0x10
    PaintVarCmd(int v) { mVar = v; }
    virtual void v0();
};
struct PaintCompatNormal : PaintCompatMReg {   // 0x10 bytes, vtbl 0x013f2bb4
    PaintCompatNormal() {}
    virtual void v0();
};
struct PaintCompatPosition : PaintCompatMReg { // 0x10 bytes, vtbl 0x013f2b8c
    PaintCompatPosition() {}
    virtual void v0();
};
struct PaintVarModifierB {                     // 0x34 bytes; out-of-line ctor at 0x0053cca0
    virtual void v0();
    virtual void v1();
    uint32_t pad[12];
    PaintVarModifierB();                       // 0x0053cca0
};
struct PaintVarModifierM : PaintVarModifierB { // vtbl 0x013f2c34 (ArgScript::PaintVarModifier)
    PaintVarModifierM() {}
    virtual void v0() = 0;
};
struct PaintVarModifier : PaintVarModifierM {  // vtbl 0x013f2c10
    PaintVarModifier() {}
    virtual void v0();
};
struct PaintRegistry {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Register(const char* name, void* cmd);    // +0x18 (ret 8)
};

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
    nSPSkinner::cPaintVarEvalList_s0053_4cf0* mpEvalList;                   // +0x4c
    int mCurrentModifier;                                                   // +0x50
    cSPSkinPaintFloodEffectBlockCommand() : cState(kStateID) { uint32_t unused; }
    void OnRegister(cIParser* parser, cState* state);
};
}  // anonymous namespace
void RegisterPaintEvalCommands(PaintRegistry* reg);                         // @ 0x535e40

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

// @ 0x00534cf0
void cSPSkinPaintFloodEffectBlockCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = static_cast<cEffectsParser*>(state);
    cBlockCommandBase::OnRegister(parser, state);
    SetChildState(static_cast<cState*>(this));
    AddCommand("hairFaceCamera", new("Skinner", 0, 0, 0, 0) cFloodHairFaceCameraCommand());
    AddCommand("diffuseColor", new("Skinner", 0, 0, 0, 0) cFloodDiffuseColorCommand());
    AddCommand("diffuseBlend", new("Skinner", 0, 0, 0, 0) cPaintVariableCommand<cSPSkinPaintFloodEffectBlockCommand>(0));
    AddCommand("specularBlend", new("Skinner", 0, 0, 0, 0) cPaintVariableCommand<cSPSkinPaintFloodEffectBlockCommand>(1));
    AddCommand("bumpBlend", new("Skinner", 0, 0, 0, 0) cPaintVarBumpCommand(2));
    RegisterPaintEvalCommands((PaintRegistry*)this);
}

// @ 0x00534f80
void cFloodDiffuseColorCommand::ParseLine(const EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    if (_strnicmp(argv[0], "color", 5) == 0 && isdigit((unsigned char)argv[0][5])) {
        uint32_t index = atol(argv[0] + 5) - 1;
        if (index >= 3) do { return; } while (0);
        mState->mpDesc->mUserColorIndex = index;
        mState->mpDesc->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else if (_stricmp(argv[0], "identity") == 0) {
        mState->mpDesc->mUserColorIndex = -2;
        mState->mpDesc->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else {
        cSPVector3_s0053_4cf0 color = mParser->ParseVector3(argv[0]);
        color[0] = SseClamp01(color[0]);
        color[1] = SseClamp01(color[1]);
        color[2] = SseClamp01(color[2]);
        mState->mpDesc->mUserColorIndex = -1;
        mState->mpDesc->mUserColorHSV = RGBToHSV(color);
    }
}

// @ 0x00535280
template<class T>
void cPaintVariableCommand<T>::ParseLine(const EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    this->mState->mpDesc->mBlendModes[mVarNum] = ParseEnum(argv[0], &kBlendModeEnum);
}
template struct cPaintVariableCommand<cSPSkinPaintFloodEffectBlockCommand>;

// @ 0x005352d0
void cFloodHairFaceCameraCommand::ParseLine(const EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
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

// @ 0x00535cc0
void cSPSkinPaintFloodEffectCommand::ParseLine(const EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    mState->AddDescription(args, argv[0], 0x27, 0);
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
void RegisterPaintEvalCommands(PaintRegistry* reg)
{
    for (int i = 0; i < 0x13; ++i)
        reg->Register(kFloodPaintNames[i], new("ArgScript/PaintVariable", 0, 0, 0, 0) PaintVarCmd(i));
    reg->Register("modifier", new("ArgScript/PaintVarModifier", 0, 0, 0, 0) PaintVarModifier());
    reg->Register("rotate", new("ArgScript/PaintVariable", 0, 0, 0, 0) PaintVarCmd(2));
    reg->Register("varyHue", new("ArgScript/PaintVariable", 0, 0, 0, 0) PaintVarCmd(7));
    reg->Register("varySat", new("ArgScript/PaintVariable", 0, 0, 0, 0) PaintVarCmd(8));
    reg->Register("varyVal", new("ArgScript/PaintVariable", 0, 0, 0, 0) PaintVarCmd(9));
    reg->Register("compareNormal", new("ArgScript/PaintCompat", 0, 0, 0, 0) PaintCompatNormal());
    reg->Register("comparePosition", new("ArgScript/PaintCompat", 0, 0, 0, 0) PaintCompatPosition());
}

// ---- declarations of functions that belong to this object (moved from _at_00530000.cpp) ----
namespace ns536d40 {
struct cSPVector3_s53x {
    float x, y, z;
    cSPVector3_s53x() {}
    cSPVector3_s53x(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s53x& operator=(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](uint32_t i) { return (&x)[i]; }
};
namespace EA { namespace ArgScript {
class cIParser_s53x { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char*);
    PV(39) PV(40) PV(41)
    virtual cSPVector3_s53x GetVector(const char*);
#undef PV
};
class cICommand_s53x { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase_s53x : public cICommand_s53x { public: cIParser_s53x* mParser; int mRefCount; };
} }
struct Entry16 {
    float x, y, z;
    uint8_t mByteC;
    uint8_t mByteD;
    uint16_t mWord;
    float& operator[](int i) { return (&x)[i]; }
};
struct Entry20 {
    float m[4];
    uint8_t mA, mB, mC, mD;
};
struct Allocator { void* mpPool; void* mpReserved; };
template <typename T>
struct SimpleVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void resize(uint32_t n, const T& value);
    void push_back(const T& value);
    void insert(T* position, uint32_t n, const T& value);
};
struct EntryVec {
    SimpleVector<Entry16> mEntries;
    SimpleVector<Entry20> mMods;
    SimpleVector<float> mFloats;
};
class cPaintVarCommand : public EA::ArgScript::cCommandBase_s53x {
public:
    void* mpState;
    uint8_t mSlot;
};
class cPaintVariableCommand : public cPaintVarCommand {
public:
    void FUN_00536d40(::EA::ArgScript::cArguments& args, const char* const* argv, int count);
};
} // namespace ns536d40

struct Vec3_s00cb2770;
namespace ns535d00 {
extern float gPaintVec[3];
extern float gPaintAxis[3];
extern const char* const kPaintVarNames[14];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
struct Vector3T {
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v);
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3_s53x : Vector3T {
    cSPVector3_s53x() {}
    void Assign(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    float Dot(const Vector3T& v) const { return x * v.x + y * v.y + z * v.z; }
    cSPVector3_s53x(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s53x(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
};
struct cIParser_s53x {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34();
    virtual void Notify(void* cmd);
    virtual void p36(); virtual void p37();
    virtual float GetFloat(const char* s);
    virtual void p39(); virtual void p40(); virtual void p41();
    virtual Vector3T GetVector(const char* s);
};
class cArguments_s53x : public EA::ArgScript::cArguments { public:
    bool HasArgument(const char* name);                                  // 0x00837ee0
};
struct sp_vec_alloc { uint32_t mData[2]; };
static inline void ResizeStackSlots() { uint32_t unused[6]; }
template<class T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vec_alloc mAllocator;
    T& operator[](int i) { return mpBegin[i]; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const T& v);
    void resize(size_t n, const T& v);
    void FUN_00548690(T* first, T* last);
    void insert(T* position, size_t count, const T& value) {
        ((Vec16*)this)->DoInsert((Elem16*)position, count, (const Elem16&)value);
    }
};
struct cPaintVarEvalList_s53x {
    struct Modifier {
        cSPVector3_s53x mVec;
        uint8_t mModType;
        uint8_t mVarModIdx;
        uint16_t mCurveOffset;
        Modifier() {}
        Modifier(const Modifier& x);   // the linker folded it with T16::operator= (0x00537330)
    };
    struct Entry {
        float mRangeMin, mRangeMax, mValueMin, mValueMax;
        uint8_t mVariable, mVarModIdx, mApplyMode, mEdgeMode;
    };
    sp_vector<Modifier> mModifiers;
    sp_vector<Entry> mEntries;
    sp_vector<float> mCurveData;
};
template<> void sp_vector<cPaintVarEvalList_s53x::Entry>::push_back(const cPaintVarEvalList_s53x::Entry& v) { (void)v; }
struct cSPSkinPaintFloodEffectBlockCommand {
    uint8_t pad0[0x38];
    void* mpDesc;
    uint8_t mName[0x10];
    cPaintVarEvalList_s53x* mpEvalList;
    int mCurrentModifier;
};
struct cCommandBase_s53x {
    virtual void v0();
    cIParser_s53x* mParser;
    int mRefCount;
};
struct cPaintVariableCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    int mVarNum;
    void Execute(cArguments_s53x& args);
};
struct cBlockCommandBase {
    virtual void v0();
    cIParser_s53x* mParser;
    int mRefCount;
    uint8_t pad[0x30 - 0x0c];
};
struct cPaintAddVariableCommand : cBlockCommandBase {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
struct cPaintComparePositionCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
struct cPaintCompareNormalCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
extern "C" ::Vec3_s00cb2770* ScaleInPlace(Vec3_s00cb2770* v, const float* s);   // 0x0041dba0
static inline void PadSlots22_5361a0() { uint32_t unused[22]; }
static inline void ResizeStackSlots2_5365b0() { uint32_t unused[2]; }
struct cIParser_s53xOut_5365b0 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34();
    virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38();
    virtual void p39(); virtual void p40(); virtual void p41();
    virtual cSPVector3_s53x* GetVector(cSPVector3_s53x* out, const char* s);
};
static inline void PadSlots4_536910() { uint32_t unused[4]; }
static inline void PadSlots2_536b00() { uint32_t unused[2]; }

// @ 0x005361a0
void cPaintVariableCommand::Execute(cArguments_s53x& args)
{
    size_t count;
    const char* const* argv = args.MainArguments((int*)&count, 0, 100);
    cPaintVarEvalList_s53x* list;
    int modifier = mState->mCurrentModifier;
    if (modifier == 0xff) {
        if (_strnicmp(args[0], "vary", 4) == 0 || (int)count > 1 ||
            args.HasArgument("offset") || args.HasArgument("vary") ||
            args.HasArgument("scaleNorm") || args.HasArgument("scalePos")) {
            ((ns536d40::cPaintVariableCommand*)this)->FUN_00536d40(args, argv, (int)count);
            return;
        }
    }
    list = mState->mpEvalList;
    cPaintVarEvalList_s53x::Entry e;
    e.mRangeMin = g_zero;
    e.mRangeMax = kOne;
    e.mValueMin = g_zero;
    e.mValueMax = kOne;
    e.mVariable = (uint8_t)mVarNum;
    e.mVarModIdx = (uint8_t)modifier;
    e.mApplyMode = 0;
    e.mEdgeMode = 0;
    if (args.HasArgument("add"))
        e.mApplyMode = 1;
    else if (args.HasArgument("mult"))
        e.mApplyMode = 2;
    else if (args.HasArgument("div"))
        e.mApplyMode = 3;
    if (modifier == 0xff) {
        if (count == 1 ||
            (argv = args.OptionArguments("set", 1)) != 0 ||
            (argv = args.OptionArguments("add", 1)) != 0 ||
            (argv = args.OptionArguments("mult", 1)) != 0 ||
            (argv = args.OptionArguments("div", 1)) != 0)
            e.mValueMin = mParser->GetFloat(argv[0]);
        else
            do { } while (0);
        args.HasFlag("set");
        args.HasFlag("add");
        args.HasFlag("mult");
        args.HasFlag("div");
    } else {
        if ((argv = args.OptionArguments("range", 2)) != 0) {
            e.mRangeMin = mParser->GetFloat(argv[0]);
            e.mRangeMax = mParser->GetFloat(argv[1]);
        } else
            do { } while (0);
        if ((argv = args.OptionArguments("set", 2)) != 0 ||
            (argv = args.OptionArguments("mult", 2)) != 0 ||
            (argv = args.OptionArguments("add", 2)) != 0 ||
            (argv = args.OptionArguments("div", 2)) != 0) {
            e.mValueMin = mParser->GetFloat(argv[0]);
            e.mValueMax = mParser->GetFloat(argv[1]);
        } else
            do { } while (0);
        if (args.HasFlag("open"))
            e.mEdgeMode = 1;
        else if (args.HasFlag("clamp"))
            e.mEdgeMode = 2;
        else if (args.HasFlag("wrap"))
            e.mEdgeMode = 3;
        else if (args.HasFlag("mirror"))
            e.mEdgeMode = 4;
        else if (args.HasFlag("clamp2"))
            e.mEdgeMode = 5;
        else if (args.HasFlag("wrap2"))
            e.mEdgeMode = 6;
        else if (args.HasFlag("mirror2"))
            e.mEdgeMode = 7;
    }
    list->mEntries.push_back(e);
    PadSlots22_5361a0();
}

// @ 0x005365b0
void cPaintAddVariableCommand::Execute(cArguments_s53x& args)
{
    cPaintVarEvalList_s53x* y = mState->mpEvalList;
    cPaintVarEvalList_s53x::Modifier a;
    a.mVec.x = gPaintVec[0];
    a.mVec.y = gPaintVec[1];
    a.mVec.z = gPaintVec[2];
    a.mModType = 0xe;
    a.mVarModIdx = 0x13;
    a.mCurveOffset = 0;
    int w = 0;
    const char* const* h = args.MainArguments(&w, 1, 4);
    if (mState->mCurrentModifier != 0xff) {
        do { } while (0);
    }
    for (int i = 0; i < (int)(uint32_t)a.mModType; ++i) {
        if (i != 0xd) {
            if (_stricmp(h[0], kPaintVarNames[i]) == 0)
                a.mModType = (uint8_t)i;
        } else {
            for (int j = 0; j < (int)(uint32_t)a.mVarModIdx; ++j) {
                if (_stricmp(h[0], kFloodPaintNames[j]) == 0) {
                    a.mModType = (uint8_t)i;
                    a.mVarModIdx = (uint8_t)j;
                }
            }
        }
    }
    switch (a.mModType) {
    case 1: case 6: case 7: case 8: case 9: case 10: case 11: case 12: {
        if (w > 1) {
            do { } while (0);
        }
        break;
    }
    case 0:
    case 0xd: {
        if (w > 1) {
            do { } while (0);
        }
        a.mVec[0] = g_zero;
        if ((h = args.OptionArguments("scale", 1)) != 0)
            a.mVec[1] = mParser->GetFloat(h[0]);
        else
            a.mVec[1] = kOne;
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5: {
        if (w < 2) {
            do { } while (0);
        } else if (w > 2) {
            do { } while (0);
        }
        cSPVector3_s53x vec;
        float s;
        float t;
        a.mVec.Assign(*((cIParser_s53xOut_5365b0*)mParser)->GetVector(&vec, h[1]));
        ResizeStackSlots2_5365b0();
        if (a.mModType != 4) {
            s = kOne / (a.mVec.Dot(a.mVec) + g_13ec4b8);
            ScaleInPlace((::Vec3_s00cb2770*)&a.mVec.x, &s);
        }
        if (a.mModType == 3) {
            t = kOne / (a.mVec.Dot(*(const Vector3T*)gPaintAxis) + g_13ec4b8);
            ScaleInPlace((::Vec3_s00cb2770*)&a.mVec.x, &t);
        }
        break;
    }
    default: {
        do { } while (0);
        break;
    }
    }
    y->mModifiers.push_back(a);
    mState->mCurrentModifier = (int)y->mModifiers.size() - 1;
    mParser->Notify(this);
}

// A paint-variable command's reset: puts 0xff in the field at +0x50 of the object it keeps at +0x30.
struct Target_s005368f0 { char mUnknown00[0x50]; int mVarNum; };
struct Host_s005368f0 {
    char mUnknown00[0x30];
    Target_s005368f0* mpTarget;
    void Set(void* a);
};

// @ 0x005368f0
void Host_s005368f0::Set(void*)
{
    mpTarget->mVarNum = 0xff;
}

// @ 0x00536910
void cPaintComparePositionCommand::Execute(cArguments_s53x& args)
{
    const char* const* h = args.MainArguments(3);
    cSPVector3_s53x p = mParser->GetVector(h[0]);
    float w = mParser->GetFloat(h[1]);
    float x = mParser->GetFloat(h[2]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        cPaintVarEvalList_s53x::Modifier tmp;
        tmp.mVec.x = gPaintVec[0];
        tmp.mVec.y = gPaintVec[1];
        tmp.mVec.z = gPaintVec[2];
        tmp.mModType = 0xff;
        tmp.mVarModIdx = 0;
        tmp.mCurveOffset = 0;
        n->mModifiers.resize(2, tmp);
    }
    cPaintVarEvalList_s53x::Modifier s;
    s.mVec.x = p.x;
    s.mVec.y = p.y;
    s.mVec.z = p.z;
    s.mModType = 0xfd;
    s.mVarModIdx = 2;
    ResizeStackSlots();
    s.mCurveOffset = (uint16_t)n->mCurveData.size();
    n->mModifiers[0] = s;
    n->mCurveData.push_back(w);
    n->mCurveData.push_back(x);
    PadSlots4_536910();
}

// @ 0x00536b00
void cPaintCompareNormalCommand::Execute(cArguments_s53x& args)
{
    const char* const* a = args.MainArguments(2);
    cSPVector3_s53x q = mParser->GetVector(a[0]);
    cSPVector3_s53x p = mParser->GetVector(a[1]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        cPaintVarEvalList_s53x::Modifier tmp;
        tmp.mVec.x = gPaintVec[0];
        tmp.mVec.y = gPaintVec[1];
        tmp.mVec.z = gPaintVec[2];
        tmp.mModType = 0xff;
        tmp.mVarModIdx = 0;
        tmp.mCurveOffset = 0;
        n->mModifiers.resize(2, tmp);
    }
    cPaintVarEvalList_s53x::Modifier s;
    s.mVec.x = q.x;
    s.mVec.y = q.y;
    s.mVec.z = q.z;
    s.mModType = 0xfe;
    s.mVarModIdx = 3;
    PadSlots2_536b00();
    s.mCurveOffset = (uint16_t)n->mCurveData.size();
    n->mModifiers[1] = s;
    n->mCurveData.push_back(p[0]);
    n->mCurveData.push_back(p[1]);
    n->mCurveData.push_back(p[2]);
    ResizeStackSlots();
}

} // namespace ns535d00

namespace ns536d40 {


inline EntryVec* PaintState(cPaintVarCommand* self)
{
    return *(EntryVec**)((char*)*(void**)((char*)self + 0xc) + 0x4c);
}
static inline void PadSlots2_536d40() { uint32_t unused[2]; }
static inline void PadSlots6_536d40() { uint32_t unused[6]; }

// @ 0x00536d40
void cPaintVariableCommand::FUN_00536d40(::EA::ArgScript::cArguments& args, const char* const* argv, int count)
{
    EntryVec* p = PaintState(this);
    if ((p->mEntries.size() > 0 && p->mEntries[0].mByteC < 0xfd) ||
        (p->mEntries.size() > 1 && p->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (p->mEntries.size() < 2) {
        Entry16 def = { ns535d00::gPaintVec[0], ns535d00::gPaintVec[1], ns535d00::gPaintVec[2], 0xff, 0, 0 };
        ((ns535d00::sp_vector<ns535d00::cPaintVarEvalList_s53x::Modifier>&)p->mEntries).resize(2, (const ns535d00::cPaintVarEvalList_s53x::Modifier&)def);
    }
    Entry16 a;
    a.x = ns535d00::gPaintVec[0];
    a.y = ns535d00::gPaintVec[1];
    a.z = ns535d00::gPaintVec[2];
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
    ((ns535d00::sp_vector<ns535d00::cPaintVarEvalList_s53x::Modifier>&)p->mEntries).push_back((const ns535d00::cPaintVarEvalList_s53x::Modifier&)a);
    Entry20 h;
    h.m[0] = g_zero;
    h.m[1] = g_zero;
    h.m[2] = g_zero;
    h.m[3] = g_zero;
    h.mA = mSlot;
    h.mB = (uint8_t)w;
    h.mC = 2;
    h.mD = 0;
    if (args.HasFlag("add"))
        h.mC = 1;
    if (args.HasFlag("scaleNorm")) {
        if (!(p->mEntries.size() >= 1 && p->mEntries[0].mByteC == 0xfd))
            do { } while (0);
        h.m[0] = kOne;
    }
    if (args.HasFlag("scalePos")) {
        if (!(p->mEntries.size() >= 2 && p->mEntries[1].mByteC == 0xfe))
            do { } while (0);
        h.m[1] = kOne;
    }
    p->mMods.push_back(h);
}
} // namespace ns536d40

struct ElemVec16_s00537390 { void DoInsertValue(Elem16* pos, const Elem16* value); };   // 0x00537390

namespace ns535d00 {
// Retail keeps one copy of this code: the linker folded it with T16::operator= (0x00537330).
cPaintVarEvalList_s53x::Modifier::Modifier(const Modifier& x)
{
    mVec.x = x.mVec.x;
    mVec.y = x.mVec.y;
    mVec.z = x.mVec.z;
    mModType = x.mModType;
    mVarModIdx = x.mVarModIdx;
    mCurveOffset = x.mCurveOffset;
}

// @ 0x005370b0
template<> void sp_vector<cPaintVarEvalList_s53x::Modifier>::resize(size_t n, const cPaintVarEvalList_s53x::Modifier& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ResizeStackSlots();
    } else {
        FUN_00548690(mpBegin + n, mpEnd);
    }
}

// @ 0x00537130
template<> void sp_vector<cPaintVarEvalList_s53x::Modifier>::push_back(const cPaintVarEvalList_s53x::Modifier& v)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) cPaintVarEvalList_s53x::Modifier(v);
    else
        ((ElemVec16_s00537390*)this)->DoInsertValue((Elem16*)mpEnd, (const Elem16*)&v);
}
template<> void sp_vector<float>::push_back(const float& v) { (void)v; }
} // namespace ns535d00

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
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);

// ---- helpers of slice s00536d40 used by Vec16::DoInsert
struct Elem16Raw { uint32_t w[4]; };
Elem16* UninitCopy16(Elem16* first, Elem16* last, Elem16* dest);              // 0x00537ac0
Elem16* UninitFill16(Elem16* dst, uint32_t n, const Elem16* v, uint8_t tag);   // 0x00537b60
Elem16* UninitCopyRev16(Elem16* first, Elem16* last, Elem16* dest);            // 0x00537bc0
void UninitCopyFwd16(void** out, Elem16* first, Elem16* last, Elem16* dest, uint8_t tag); // 0x00537a40
Elem16* MoveByCopy16(Elem16* dst, Elem16* src, Elem16* fill);                 // 0x005371a0
void Elem16Vec3Copy(Elem16* dst, const Elem16* src);                          // 0x004098a0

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
namespace ns535d00 {
float gPaintAxis[3];   // 0x015e18f4
float gPaintVec[3];   // 0x015e1bf0
}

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
