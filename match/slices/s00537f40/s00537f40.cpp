// Slice s00537f40: Swarm skin-paint particle effect (transform copy, refcount) and its
// ArgScript command. Large/algorithmic functions are stubs (partial.txt). Unoptimized
// module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_13f2f44[];
extern "C" char g_13f2f54[];
extern "C" char g_13f2f58[];

#include "types.h"

typedef unsigned int size_t;

// ---------------------------------------------------------------- cSPTransform (0x38)
struct cSPTransform {
    uint16_t mFlags;
    uint16_t mModCount;
    float mTranslation[3];
    float mScale;
    float mRotation[9];
    cSPTransform();
    cSPTransform(const cSPTransform& x);    // @ 0x00538000
    cSPTransform& operator=(const cSPTransform& x);
    void Compound(const cSPTransform& x);   // @ 0x00537f40
};
struct cSPMatrix3 {
    void Assign(const float* src);      // 0x0041cb40 (thiscall, ret 4)
};

// 0x00538000: not byte-exact; the byte-exact version is the lifted one in match/slices/s00538000/s00538000.cpp
cSPTransform::cSPTransform(const cSPTransform& x)
{
    mFlags = x.mFlags;
    mModCount = x.mModCount;
    mTranslation[0] = x.mTranslation[0];
    mTranslation[1] = x.mTranslation[1];
    mTranslation[2] = x.mTranslation[2];
    mScale = x.mScale;
    ((cSPMatrix3*)mRotation)->Assign(x.mRotation);
}

template <int N> inline void PadN() { uint32_t s[N]; }

// ---------------------------------------------------------------- vectors/matrices used by cTransform
struct V3_538 { float v[3]; };
struct M9_538 { float m[9]; };
V3_538* MulVecFloat(V3_538* out, const V3_538& a, const float& s);   // 0x0041dca0
V3_538* MulVecMat(V3_538* out, const V3_538& a, const M9_538& b);    // 0x0041daf0
void VecAdd(V3_538* dst, const V3_538& src);                          // 0x0041ddb0
M9_538* MulMat(M9_538* out, const M9_538& a, const M9_538& b);        // 0x0041de20
void* operator new(size_t, const char* name, int flags, unsigned debugFlags, const char* file, int line);

namespace EA { namespace Swarm {
struct cTransform {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float mTranslation[3];  // +0x04
    float mScale;           // +0x10
    float mRotation[9];     // +0x14
    void PreTransformBy(const cTransform& x);
};
} }

// @ 0x00537f40
void EA::Swarm::cTransform::PreTransformBy(const EA::Swarm::cTransform& x)
{
    // One aggregate so the /Od slot order (v2 at -0x18, mm at -0x3c) is fixed.
    struct PreTemps { M9_538 mm; V3_538 v2; V3_538 v; };
    PreTemps t;
    VecAdd((V3_538*)mTranslation,
           *MulVecMat(&t.v2, *MulVecFloat(&t.v, *(const V3_538*)x.mTranslation, mScale),
                      *(const M9_538*)mRotation));
    *(M9_538*)mRotation = *MulMat(&t.mm, *(const M9_538*)x.mRotation, *(const M9_538*)mRotation);
    mScale = mScale * x.mScale;
    mFlags |= x.mFlags;
    mModCount++;
}

// ---------------------------------------------------------------- particle description (0xb8) family
// vtable addresses are literal: they are .rdata image addresses of this build.
struct EvalList538 {                    // nSPSkinner::cPaintVarEvalList (0x40 bytes)
    char mData[0x40];
    void Construct();                   // 0x005355e0
    void Destroy();                     // 0x00535660
};
struct U32VecHead {                     // 4-byte-element eastl vector head
    uint32_t* mpBegin;                  // +0x00
    uint32_t* mpEnd;                    // +0x04
    uint32_t* mpCapacity;               // +0x08
    void Free();                        // 0x00425990
};
struct PaintBlock538 {                  // subobject embedded at Desc538+0x08 (0xac bytes)
    void* m0;                           // +0x00  (vtable 0x013f2f58)
    U32VecHead mVec;                    // +0x04
    char pad[0x6c - 0x10];
    EvalList538 mList;                  // +0x6c
};
struct Desc538 {                        // 0xb8-byte particle description
    void* m0;                           // +0x00
    int   m4;                           // +0x04
    void* m8;                           // +0x08
    uint32_t* mVecBegin;                // +0x0c
    uint32_t* mVecEnd;                  // +0x10
    uint32_t* mVecCap;                  // +0x14
    char pad[0x74 - 0x18];
    EvalList538 mList;                  // +0x74
    int mB4;                            // +0xb4
    Desc538();                          // 0x00538260
    ~Desc538();                         // 0x00538180
};

// @ 0x00538260
Desc538::Desc538()
{
    m0 = (void*)g_13ef094;
    m4 = 0;
    m0 = (void*)g_13ef094;
    struct CtorLocals { PaintBlock538* sub; int pad[3]; U32VecHead* vec; int tail; };
    CtorLocals L;
    L.sub = (PaintBlock538*)((char*)this + 8);
    L.sub->m0 = (void*)g_13f2f58;
    L.vec = &L.sub->mVec;
    L.vec->mpBegin = 0;
    L.vec->mpEnd = 0;
    L.vec->mpCapacity = 0;
    L.sub->mList.Construct();
    m0 = (void*)g_13f2f54;
    m8 = (void*)g_13f2f44;
    mB4 = -1;
}

// ---------------------------------------------------------------- 0x00538200 factory
void ReadDesc538(void* stream, void* name, Desc538* desc);   // 0x0053acc0

// @ 0x00538200
Desc538* CreateDesc538(void* stream, void* name)
{
    Desc538* const p = new("Swarm", 0, 0, 0, 0) Desc538();
    PadN<6>();
    ReadDesc538(stream, name, p);
    return p;
}
// ---------------------------------------------------------------- particle effect block command
// The ArgScript block "SPSkinPaintParticle" (OnRegister) and some of its line commands.
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl isdigit(int);
extern "C" __declspec(dllimport) long __cdecl atol(const char*);

void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0xf473a0
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
inline void* operator new(size_t, void* p) { return p; }

struct Vector3T {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v);                // @ 0x4098a0 (out of line)
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3 : Vector3T {
    cSPVector3() {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
cSPVector3 RGBToHSV(cSPVector3 rgb);            // @ 0x529d30
// SSE clamp to [0, hi] (maxss/minss against memory params), the original's inline helper.
inline float Clamp(float v, float hi)
{
    __asm {
        xorps xmm0, xmm0
        maxss xmm0, v
        minss xmm0, hi
        movss v, xmm0
    }
    return v;
}
uint32_t FNV1_String8(const char* s, uint32_t basis, int flag);   // 0x00932e80

namespace EA { namespace ArgScript {
#define PADV(n) virtual void pv##n();
struct cState { int mID; };
class cIParser { public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9)
    PADV(10) PADV(11) PADV(12) PADV(13) PADV(14) PADV(15) PADV(16) PADV(17) PADV(18) PADV(19)
    PADV(20) PADV(21) PADV(22) PADV(23) PADV(24) PADV(25) PADV(26) PADV(27) PADV(28) PADV(29)
    PADV(30) PADV(31) PADV(32) PADV(33) PADV(34) PADV(35) PADV(36) PADV(37)
    PADV(38) PADV(39) PADV(40) PADV(41) PADV(42) PADV(43)
    virtual Vector3T GetVector(const char* text);     // +0xb0
};
class cArguments { public:
    const char** MainArguments(size_t* pCount, int minCount, int maxCount) const;  // 0x838020
    bool HasFlag(const char* flag) const;                                          // 0x8380b0
};
class cICommand { public:
    virtual void AddRef();
    virtual void Release();
    virtual void Cast();
};
class cCommandBase : public cICommand { public:
    cIParser* mParser;      // +0x4
    int mRefCount;          // +0x8
};
class cBlockCommandBase { public:
    virtual ~cBlockCommandBase();
    PADV(1) PADV(2) PADV(3) PADV(4) PADV(5)
    virtual void AddCommand(const char* name, cICommand* command);       // +0x18
    cIParser* mParser;                          // +0x04
    int mRefCount;                              // +0x08
    cState* mChildState;                        // +0x0c
    uint32_t mCommands[8];                      // +0x10
    void OnRegister(cIParser* parser, cState* state);   // 0x0083c780
    void SetChildState(cState* state);                  // 0x00fd9450
};
} }
namespace EA { namespace Swarm {
class cEffectsParser { public:
    uint32_t mBase[3];
    EA::ArgScript::cState mState;                        // +0xc
    int FindComponent(const char* name, int type);       // 0x00a6eb60
};
} }
using EA::ArgScript::cArguments;

struct SimpleVectorU32 {
    uint32_t d[5];
    void push_back(const uint32_t& v);                  // 0x00454860
};
struct BrushDesc538 {
    uint32_t pad0;
    SimpleVectorU32 mChain;             // +0x04
    int mComponent;                     // +0x18
    uint32_t mFlags;                    // +0x1c
    cSPVector3 mUserColorHSV;           // +0x20
    char mUserColorIndex;               // +0x2c
};
struct DescHead538 {
    virtual void d0();
    virtual void d1();
    int mnRefCount;
};
struct Description538 : DescHead538, BrushDesc538 {    // brush description at +0x8
};
template<class T> struct ValBase538 { T mv; operator T() const { return mv; } };
struct DescVal538 : ValBase538<Description538*> {};
template <class T> struct AutoRefCount { T* mpObject; operator T*() const { return mpObject; } };

// Command objects are 0x10 bytes: vptr, parser, refcount, state.
struct CommandRootB : EA::ArgScript::cICommand { EA::ArgScript::cIParser* mParser; int mRefCount; CommandRootB(); };   // ctor 0x0053b1f0
struct cSPSkinPaintParticleEffectBlockCommand;
struct PaintCompat : CommandRootB {                                                                  // vtable 0x013f2424
    cSPSkinPaintParticleEffectBlockCommand* mState;     // +0xc
    PaintCompat() {}
    virtual void ParseLine(cArguments& args);
};

struct cBlockCommandStateT : EA::ArgScript::cBlockCommandBase {
    EA::Swarm::cEffectsParser* mState;                  // +0x30
};
struct cSPSkinPaintParticleEffectBlockCommand : cBlockCommandStateT, EA::ArgScript::cState {   // cState at +0x34
    char pad[0x48 - 0x38];
    AutoRefCount<Description538> mpDesc;                // +0x48
};

namespace {
struct cSPSkinPaintParticlediffuseColorCommand : PaintCompat {
    cSPSkinPaintParticlediffuseColorCommand() {}
    virtual void ParseLine(cArguments& args);
};
}  // namespace

#define BRUSH538(p) \
    BrushDesc538* p = *(DescVal538*)&mState->mpDesc;

// @ 0x00538b80
void cSPSkinPaintParticlediffuseColorCommand::ParseLine(cArguments& args)
{
    BRUSH538(brush);
    size_t count = 0;
    const char** argv = args.MainArguments(&count, 1, 1);
    if (_strnicmp(argv[0], "color", 5) == 0 && isdigit((unsigned char)argv[0][5])) {
        uint32_t index = atol(argv[0] + 5) - 1;
        if (index >= 3) do { return; } while (0);
        brush->mUserColorIndex = index;
        brush->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else if (_stricmp(argv[0], "identity") == 0) {
        brush->mUserColorIndex = -2;
        brush->mUserColorHSV.Set(0.0f, 0.0f, 1.0f);
    } else {
        cSPVector3 color = mParser->GetVector(argv[0]);
        color[0] = Clamp(color[0], 1.0f);
        color[1] = Clamp(color[1], 1.0f);
        color[2] = Clamp(color[2], 1.0f);
        brush->mUserColorIndex = -1;
        brush->mUserColorHSV = RGBToHSV(color);
    }
    if (args.HasFlag("identity"))
        brush->mFlags |= 0x80;
}
