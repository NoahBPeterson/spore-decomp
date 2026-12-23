// src/game/SPEngine/SPAppGameModelDescription.cpp
// Object file: SPEngine/SPAppGameModelDescription.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <new>
#include "SP/cGameModelDescription.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cError.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cTransform.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "eastl/memory.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V_006a40a0 {  // defined in SPEngine/MoreSmallFunctions.cpp
    V_006a40a0* init(unsigned int, int);  // 0x006a40a0
};
struct Vec8 {  // defined in SPEngine/_at_007cf310_b.cpp
    void resize(unsigned int);  // 0x007cf630
};
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
};
namespace EA { namespace ArgScript { class cArguments; } }
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments*, char const*, int, bool);  // 0x00a6fc30
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace eastl { struct rbtree_node_base; }
struct MatX {  // defined in SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050
};
namespace EA { namespace Swarm {
struct cEffectsParser {  // defined in Swarm/_at_00a60000.cpp
    int MapFindB(char const*, int);  // 0x00a6eb60
}; } }
struct S68;
S68* CopyRange1320(S68*, S68*, S68*);  // 0x007d1320
struct S2C;
S2C* CopyRange12C0(S2C*, S2C*, S2C*);  // 0x007d12c0
struct RdVec;
void* ReadVec(void*, RdVec*);  // 0x007d10d0
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

#pragma intrinsic(sin, cos)
#undef SUBCOMMAND

using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::IO::IStream;

// unnamed retail callees and globals (address in the comment)
float gDefaultModelCenter[3];   // x, y, z of a new model description
extern char g_empty1[];   // 0x01667bac
extern "C" char g_1667bad[];   // 0x01667bad
float kFX2Pi = 0.0f;      // 0x0163703c
extern const char* kVisibleCommands[];                   // 0x0153d728
extern const char* kDeformHandleCommands[];              // 0x0153d678
extern const char* kModelSplitterTypeCommands[];         // 0x0153d7c8
extern const char* kModelSplitterFuzzyModeCommands[];    // 0x0153d7e8
extern const char* kSplitCommandsEnum[];                 // 0x0153d820
extern void* g_cmdGameModel;                             // 0x0153d644
extern void* g_cmdName;                                  // 0x0153d648
extern void* g_cmdSize;                                  // 0x0153d64c
extern void* g_cmdColor;                                 // 0x0153d650
extern void* g_cmdAlpha;                                 // 0x0153d654
extern void* g_cmdAnimate;                               // 0x0153d658
extern void* g_cmdWorld;                                 // 0x0153d65c
extern void* g_cmdPersist;                               // 0x0153d660
extern void* g_cmdGroups;                                // 0x0153d664
extern void* g_cmdOptions;                               // 0x0153d668
extern void* g_cmdPickLevel;                             // 0x0153d66c
extern void* g_cmdSplitter;                              // 0x0153d670
extern void* g_cmdSplit;                                 // 0x0153d674
extern "C" int (__cdecl* const g_13cc4cc_isdigit)(int);  // 0x013cc4cc
extern "C" char g_1411f48[];                             // 0x01411f48

extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int f) throw(...); // 0x009216a0
void* operator new[](size_t size);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void* p);                                                       // 0x00f47380
void  operator delete[](void* p);

static float g_1485720 = 1.0f;
static void* s_vt_1411f04[1];

struct Matrix3 {
    float m[9];
};

struct SVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void* mAlloc1;
    void* mAlloc2;
    SVec& operator=(const SVec& o);
    void DoInsertValue(void* pos, const void* v);        // 0x007e1340
    void InitGroup(unsigned n, void* alloc);             // 0x004aa350
};

struct ModelTransform {
    float mData[0x38 / 4];
    ModelTransform& operator=(const ModelTransform& o) {
        for (int i = 0; i < 0x38 / 4; ++i) mData[i] = o.mData[i];
        return *this;
    }
};

struct TreeThing {
    uint32_t mWords[7];
    TreeThing& operator=(const TreeThing& o);   // 0x007d0b80
};

struct RBTreeW {
    void* Insert(void* out, void* parent, int* value, char flag);
};

struct RBTreeFind {
    void* DoInsert(void* out, const int* key, int value);  // 0x007d0850
};

struct S0D60 {
    uint8_t b0;
    uint8_t m01[3];
    int f4;
    uint16_t f8, fa;
    float fc, f10, f14, f18;
    Matrix3 m1c;
    float f40, f44, f48;
    TreeThing t4c;
    S0D60& operator=(const S0D60& o);
};

S0D60& S0D60::operator=(const S0D60& o)
{
    b0 = o.b0;
    f4 = o.f4;
    f8 = o.f8;
    fa = o.fa;
    fc = o.fc;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&m1c)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(o.m1c)));
    f40 = o.f40;
    f44 = o.f44;
    f48 = o.f48;
    t4c = o.t4c;
    return *this;
}

template <class T>
struct ModelVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void* mAlloc1;
    void* mAlloc2;
    void DoInsertAtEnd(const T& v);   // 0x007d3670
    // eastl::vector members; each element type's addresses are on its explicit specialization below
    void DoInsertValues(T* pos, unsigned n, const T& v);
    void DoInsert(T* pos, const T& v);
    // the copy-assignment operator; named so a marker can bind it (see match/slices/s007d2a30)
    ModelVec& AssignCopy(const ModelVec& o);
    void resize(unsigned n);
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct Vec20 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc1; void* mAlloc2;
    Vec20* CopySplitControllerVector(const Vec20* src);   // 0x007d2580
    Vec20* CopyAnimationCurveVector(const Vec20* src);    // 0x007d2740
};

struct cGameModelDescription;
namespace SP {
namespace EA { namespace Swarm {
class cEffectsParser {
public:
    long long MapFindC(const char* s, int idx);   // 0x00a6ebd0
    ::cGameModelDescription* GetInheritedA(const char* const* av, int count, int which);   // 0x00a6f090
};
} }
}

struct AnimCurve;
struct cSplitTxf;
typedef cSplitTxf SplitCtrl;   // a split controller / model splitter element, 0x68 bytes

struct cGameModelDescription {
    void* vftable;
    int mRefCount;
    int mStateID;
    uint32_t mFlags;
    float mSize;
    float mCX, mCY, mCZ;
    float mAlpha;
    uint32_t mInstanceID;
    uint32_t mGroupID;
    uint32_t mWorldID;
    ModelVec<AnimCurve> mAnimationCurves;    // +0x30
    ModelVec<SplitCtrl> mModelSplitters;     // +0x44
    ModelVec<SplitCtrl> mSplitControllers;   // +0x58
    Vec20 mGroups;                           // +0x6c
    uint32_t mFlagsToSet;      // +0x80
    uint8_t mPickLevel;        // +0x84
    uint8_t mOverrideSet;      // +0x85
    uint8_t m86[2];            // +0x86
    uint32_t field88;          // +0x88
    cGameModelDescription();
    cGameModelDescription(const cGameModelDescription* src);
    ~cGameModelDescription();
    cGameModelDescription* Assign(cGameModelDescription* src);   // 0x007d35b0
};

struct RdElem { int32_t a; uint8_t b; uint8_t c; uint8_t m06[2]; };
struct RdVec {
    RdElem* mpBegin;
};

struct S1140 {
    float f0, f4;
    SVec v8;
    float f1c;
    float f20;
    int f24;
    uint8_t f28;
    uint8_t m29[3];
    S1140(const S1140& o);
};

struct S2C {
    int a, b;
    SVec v;
    float f1c, f20;
    int f24;
    uint8_t f28;
    uint8_t m29[3];
};

struct S68 {
    uint8_t b0;
    uint8_t m01[3];
    int f4;
    ModelTransform t8;
    int f40, f44, f48;
    TreeThing t4c;
};

struct EAString16 {
    void* mBegin; void* mEnd; void* mCapacity;
    ~EAString16() {
        if ((((int)mCapacity - (int)mBegin) & ~1) > 2 && mBegin != 0)
            operator delete[](mBegin);
    }
};
struct EAString16A {
    wchar_t* mBegin; wchar_t* mEnd; wchar_t* mCapacity; int mAlloc;
    ~EAString16A() {
        if (mCapacity - mBegin > 1)
            DoFree(mBegin);
    }
    const wchar_t* c_str() const { return mBegin; }
    void DoFree(wchar_t* p) {
        if (p)
            operator delete[](p);
    }
};
EAString16A EAConvertToString16A(const char* in, int len);   // 0x0093c5a0
struct NameKey { unsigned int a, b, c; };

// EA::ArgScript::cIParser retail vtable is shifted +1 slot (+4B) relative to dev header
struct ArgParser {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void StartBlock(void* cmd);                       // slot 35 (+0x8c)
    virtual void StartMetaBlock();                            // slot 36 (+0x90)
    virtual char ParseBool(const char* s);                    // slot 37 (+0x94)
    virtual float ParseFloat(const char* s);                  // slot 38 (+0x98)
    virtual int ParseInt(const char* s);                      // slot 39 (+0x9c)
    virtual uint32_t ParseUInt(const char* s);                // slot 40 (+0xa0)
    virtual void v41();
    virtual Vector3 ParseVector3(const char* s);                // slot 42 (+0xa8)
    virtual void v43();
    virtual void GetVec(Vector3* out, const void* in);           // slot 44 (+0xb0)
};

struct EffectsParserProxy {
    void AddAnonDescription(cArguments* args, int type, cGameModelDescription* d, int flag);  // 0x00a6fd40
};

struct EAError { EAError(const char* msg); };

EAString16* EAConvertToString16(EAString16* out, const char* in, int len);   // 0x0093c5a0
void        SPKeyFromName(NameKey* out, const void* name, int a, int b);     // 0x0068d840
typedef void (__thiscall *ReleaseFn)(void* self, int flag);

struct AppProps { AppProps(); };   // 0x0083cdd0
struct GameModelEffect : AppProps {
    GameModelEffect();
    uint32_t m04[13];
    int f34;
    char desc[0x8c];
    int fc4;
    void* pc8;
    void* pcc;
    void* pd0;
};

struct V3 { int a, b, c; };
struct ObjV {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual V3 Get(const void* in);   // slot 44
};

struct GameModelState {
    void* vtbl;                   // +0x00
    cGameModelDescription mDesc;  // +0x04
    SP::EA::Swarm::cEffectsParser* mKernelParser; // +0x90
};

struct ModelCommandBase : cCommandBase {
    GameModelState* mState;       // +0x0c
};

struct cGroupGameModelCommand { void Execute(cArguments* args); };
struct GameModelSizeCommand {
    void* mVtbl;
    void* mParser;
    int mRefCount;
    GameModelState* mState;
    void Execute(cArguments* args);
};
struct CmdBase {
    void* mVtbl;
    void* mParser;
    int mRefCount;
    GameModelState* mState;
    void Execute(cArguments* args);
};

struct cGameModelAlphaCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelVisibleCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelFlagsCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelNameCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelWorldCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelDeformCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelSplitterCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelAnimateCommand : ModelCommandBase {
    void Execute(cArguments& args);
};
struct cGameModelSplitCommand : ModelCommandBase {
    void Execute(cArguments& args);
};

struct cGameModelEffectCommand : cCommandBase {
    void* mChildState;            // +0x0c
    char  mCommands[0x20];        // +0x10
    void* mField30;               // +0x30
    GameModelState mGameModelState; // +0x34
    eastl::string8 mDescName;     // +0xc8
    void OnRegister(void* parser, void* childState); // 0x007d1f20
    void OnEndBlock(char b);      // 0x007d2ee0
    void Execute(cArguments& args); // 0x007d41f0
};

// The block-command base as retail lays it out: AddCommand is vtable slot 5 (+0x18).
// cCommandBase from the header places a different function at that slot, so a stand-in
// is used for this call site.
struct BlockCommandBase_s007d1f20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void AddCommand(void* key, void* cmd);  // +0x18
    void* mParser;             // +0x04
    int mRefCount;             // +0x08
    void* mChildState;         // +0x0c
    char  mCommands[0x20];     // +0x10
};

// Sub-command types registered by OnRegister that have no other definition in this file.
struct cGameModelSizeCommand_s007d1f20 : cCommandBase { void* mState; };
struct cGameModelColorCommand_s007d1f20 : cCommandBase { void* mState; };
struct cGameModelPersistCommand_s007d1f20 : cCommandBase { void* mState; };
struct cGameModelOptionsCommand_s007d1f20 : cCommandBase { void* mState; };
struct cGameModelPickLevelCommand_s007d1f20 : cCommandBase { void* mState; };

namespace eastl {
extern wchar_t gEmptyString16[2];
template <typename T> struct EmptyStr;
template <> struct EmptyStr<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}

namespace EA {
eastl::string16 ConvertToString16(const char* p, int length = -1);          // 0x0093c5a0
struct ResourceKey { uint32_t a, b, c; };
void __cdecl SPKeyFromName(void* out, const void* name, int a, int b);     // 0x0068d840
namespace ArgScript {
extern "C" uint32_t ParseEnum(const char* value, const char** table) throw(...);                  // 0x00840bb0
}
}

struct VecOps {
    void InitSplit(unsigned n, void* alloc);        // 0x007d1c60
    void InitCurve(unsigned n, void* alloc);        // 0x007d1c00
    void InitGroup(unsigned n, void* alloc);        // 0x004aa350
};
void* VecAssignSplit(void* out, void* a, void* b, void* c, void* d);  // 0x007d0dd0
void* VecAssignCurve(void* out, void* a, void* b, void* c, void* d);  // 0x007d11b0
extern "C" void* copy8(void* out, void* a, void* b, void* c, void* d) throw(...); // 0x0076ffd0
void* VecInsertGroup(void* pos, void* first, unsigned bytes);           // 0x011e0744

namespace SP {
extern char g_vtblDescBase[];      // 0x013ef094
extern char g_vtblDescDerived[];   // 0x01411f04
struct Matrix33 {
    union {
        float    m[9];
        uint32_t bits[9];
    };
};
struct cTransform {
    uint16_t mFlags;              // +0x00
    uint16_t mModificationCount;  // +0x02
    float    mTranslation[3];     // +0x04
    float    mScale;              // +0x10
    Matrix33 mRotation;           // +0x14
    void RotateZ(float angle);
};
}

struct SplitModelRef { uint32_t mKernel; uint8_t mType; uint8_t mFuzzy; uint16_t m06; };

struct UVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void* a1;
    void* a2;
    void resize(unsigned n);                             // 0x004afc80
};

struct ModelError {
    uint32_t m0, m1;
    ModelError(const char* fmt, ...);                    // 0x0052df30
    ModelError(const ModelError&);
};

struct FloatVec {
    float* mpBegin; float* mpEnd; float* mpCapacity; void* mAlloc1; void* mAlloc2;
    void DoInsertValue(float* pos, const float& v);   // 0x00455660
    void push_back(const float& v) {
        if (mpEnd < mpCapacity) { float* p = mpEnd++; if (p) *p = v; }
        else DoInsertValue(mpEnd, v);
    }
    void destroy() { if (mpBegin) operator delete[](mpBegin); mpBegin = mpEnd = mpCapacity = 0; }
    void copy_from(const FloatVec& o) {
        unsigned n = (unsigned)(o.mpEnd - o.mpBegin);
        destroy();
        if (n) {
            mpBegin = new float[n]; mpEnd = mpBegin + n; mpCapacity = mpBegin + n;
            for (unsigned i = 0; i < n; ++i) mpBegin[i] = o.mpBegin[i];
        }
    }
    FloatVec& operator=(const FloatVec& o) { if (this != &o) copy_from(o); return *this; }
};

struct AnimCurve {                      // size 0x2c
    float mX;
    float mY;
    FloatVec mCurve;                    // +0x08
    float mA;                           // +0x1c
    float mB;                           // +0x20
    uint32_t mC;                        // +0x24
    uint8_t mMode;                      // +0x28
    AnimCurve(const AnimCurve& o);      // 0x007d1140
    AnimCurve() {
        mX = 0; mY = 0;
        mCurve.mpBegin = 0; mCurve.mpEnd = 0; mCurve.mpCapacity = 0;
        mA = 0; mB = 0; mC = 0;
        mMode = 0;
    }
    ~AnimCurve() {
        if (mCurve.mpBegin && ((int*)mCurve.mpBegin)[-1])
            operator delete[](mCurve.mpBegin);
    }
};

void  FloatVecAssign(void* dst, void* src);
void  CopyState(void* dst, void* src);
void  AddDescription(void* a, void* b, int c, void* d);
void __fastcall EffectCommandInit(void* self, int, void* parser, void* childState);  // 0x0083c780
void __fastcall SetUserData(void* self, int, void* state);                           // 0x00fd9450

extern "C" void* ReadIntVector(IStream* stream, void* vec) throw(...);                  // 0x007d27d0
void* sub_7d4190(void* stream, void* vec);
void* sub_53bc90(void* stream, void* vec);
void  sub_7d3670(void* vec, const void* elem);
void  sub_455660(void* vec, const float* value);
int   sub_a6eb60(const char* name, int n);

struct AnimVec {
    AnimCurve* mpBegin; AnimCurve* mpEnd; AnimCurve* mpCapacity; void* a1; void* a2;
    void resize(unsigned n);
};

struct Comp {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90();
    virtual void SetOwner(void* owner, int flag);   // +0x16c
};
struct Wrapper { Comp* mpComp; void Func(); };

struct cXform {
    uint16_t mFlags;
    uint16_t mModCount;
    float    mTrans[3];
    float    mScale;
    float    mRot[9];
    void RotateZ(float a);
    void PreRotateX(float a);
    cXform* Assign(const cXform* o);   // 0x00537dc0
    void PreScaleBy(float s) {
        mScale = s * mScale;
        mFlags |= 1;
        mModCount += 1;
    }
    void PostTranslateBy(const rw::math::fpu::Vector3Template<float, 0>& v) {
        float x = mTrans[0] + v.x;
        float y = v.y + mTrans[1];
        float z = v.z + mTrans[2];
        mFlags |= 4;
        mModCount += 1;
        mTrans[0] = x;
        mTrans[1] = y;
        mTrans[2] = z;
    }
};
struct MapEntry { void* node; uint8_t inserted; MapEntry() {} };
struct RbAnchorNode {
    RbAnchorNode* mpNodeRight;
    RbAnchorNode* mpNodeLeft;
    RbAnchorNode* mpNodeParent;
    char mColor;
};
struct RbTag4 { int w; };
struct cRBT;
cRBT& __fastcall FUN_007d0b80(cRBT* self, int, const cRBT* src);
struct cRBT {
    uint32_t mCompare;
    RbAnchorNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    void Insert(MapEntry* out, const int* key, RbTag4 tag);   // 0x007d0850
    cRBT& operator=(const cRBT& o) { return FUN_007d0b80(this, 0, &o); }   // thiscall, ret 4
    cRBT& Assign(const cRBT& o);                                          // 0x007d0b80, called as the thiscall it is
};
struct cSplitTxf {
    uint8_t  mCommand;
    uint8_t  m01[3];
    int32_t  mCount;
    cXform   xf;
    rw::math::fpu::Vector3Template<float, 0> mOrigin;
    cRBT     map;
    cSplitTxf();    // 0x007d0670
    cSplitTxf(const cSplitTxf& o);   // 0x007d0d60
    void AddIdx(int v) {
        char tg = 0;
        MapEntry out;
        map.Insert(&out, &v, *(RbTag4*)&tg);
    }
    void SetOrigin(const rw::math::fpu::Vector3Template<float, 0>& v) {
        rw::math::fpu::Vector3Template<float, 0> o;
        float s = xf.mScale;
        float x = v.x;
        float y = v.y;
        o.y = y;
        float z = v.z;
        float sz = z;
        float sy = y;
        float sx = x;
        o.x = x;
        o.z = z;
        sx = s * sx;
        xf.mFlags |= 4;
        sy = s * sy;
        sz = s * sz;
        float dx = xf.mRot[0] * sx + xf.mRot[3] * sy + xf.mRot[6] * sz;
        float dy = xf.mRot[7] * sz + xf.mRot[4] * sy + xf.mRot[1] * sx;
        float dz = xf.mRot[2] * sx + xf.mRot[5] * sy + xf.mRot[8] * sz;
        float t0 = xf.mTrans[0] + dx;
        float t1 = xf.mTrans[1] + dy;
        float t2 = xf.mTrans[2] + dz;
        xf.mModCount += 1;
        xf.mTrans[0] = t0;
        xf.mTrans[1] = t1;
        xf.mTrans[2] = t2;
        mOrigin = o;
    }
    __forceinline ~cSplitTxf() {
        void** node = (void**)map.mAnchor.mpNodeParent;
        while (node) {
            ((WorldMapStorage*)&map)->DoNukeSubtree((eastl::rbtree_node_base*)(*node));
            void** next = (void**)node[1];
            operator delete[](node);
            node = next;
        }
    }
};
struct cStateOps { void Finalize(void* txf); };

// The helper functions eastl::vector's insert, assign and resize call for AnimCurve and SplitCtrl
// elements (cdecl unless a member), named by address.
extern "C" {
AnimCurve* __cdecl FUN_007d1230(AnimCurve* first, AnimCurve* last, AnimCurve* dest) throw(...);  // uninitialized copy, returns the end (can throw: copies elements)
void __cdecl FUN_007d0630(AnimCurve* first, AnimCurve* last, AnimCurve* dest) throw(...);        // destroys [first, last)
void __cdecl FUN_007d13d0(AnimCurve* first, unsigned n, const AnimCurve* value, AnimCurve* unused) throw(...); // uninitialized fill_n
AnimCurve** __cdecl FUN_007d11b0(AnimCurve** out, AnimCurve* first, AnimCurve* last, AnimCurve* dest, void* unused) throw(...); // uninitialized copy, cursor in *out
void __cdecl FUN_007d1380(AnimCurve* first, AnimCurve* last, const AnimCurve* src) throw(...);           // assigns *src to every element
AnimCurve* __cdecl FUN_007d1450(AnimCurve* first, AnimCurve* last, AnimCurve* dstEnd) throw(...);        // copy_backward
SplitCtrl* __cdecl FUN_007d0e50(SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest) throw(...);  // uninitialized copy (can throw: copies elements)
void __cdecl FUN_007d0a00(SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest) throw(...);
void __cdecl FUN_007d0ee0(SplitCtrl* first, unsigned n, const SplitCtrl* value, SplitCtrl* unused) throw(...);
SplitCtrl** __cdecl FUN_007d0dd0(SplitCtrl** out, SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest, void* unused) throw(...);
void __cdecl FUN_007d14b0(SplitCtrl* first, SplitCtrl* last, const SplitCtrl* src) throw(...);
SplitCtrl* __cdecl FUN_007d1510(SplitCtrl* first, SplitCtrl* last, SplitCtrl* dstEnd) throw(...);
}

template <> void ModelVec<AnimCurve>::DoInsertValues(AnimCurve* pos, unsigned n, const AnimCurve& v);   // 0x007d2a30
template <> void ModelVec<SplitCtrl>::DoInsertValues(SplitCtrl* pos, unsigned n, const SplitCtrl& v);   // 0x007d2c70
template <> ModelVec<AnimCurve>& ModelVec<AnimCurve>::AssignCopy(const ModelVec<AnimCurve>& o);          // 0x007d2f90
template <> ModelVec<SplitCtrl>& ModelVec<SplitCtrl>::AssignCopy(const ModelVec<SplitCtrl>& o);          // 0x007d30d0
template <> void ModelVec<AnimCurve>::DoInsert(AnimCurve* pos, const AnimCurve& v);                      // 0x007d3210
template <> void ModelVec<SplitCtrl>::DoInsert(SplitCtrl* pos, const SplitCtrl& v);                      // 0x007d33e0
template <> void ModelVec<AnimCurve>::resize(unsigned n);                                                // 0x007d3770
template <> void ModelVec<SplitCtrl>::resize(unsigned n);                                                // 0x007d3860
// eastl::vector members, thiscall in retail: ecx = the vector; spelt as __fastcall with an unused edx
AnimCurve* __fastcall FUN_007d2610(ModelVec<AnimCurve>* self, int, unsigned n, const AnimCurve* first, const AnimCurve* last);
SplitCtrl* __fastcall FUN_007d2500(ModelVec<SplitCtrl>* self, int, unsigned n, const SplitCtrl* first, const SplitCtrl* last);
AnimCurve* __fastcall FUN_007d2990(ModelVec<AnimCurve>* self, int, AnimCurve* first, AnimCurve* last);   // erase
SplitCtrl* __fastcall FUN_007d29e0(ModelVec<SplitCtrl>* self, int, SplitCtrl* first, SplitCtrl* last);   // erase
void __fastcall FUN_007d08e0(ModelVec<AnimCurve>* self, int, AnimCurve* first, AnimCurve* last);         // destruct
void __fastcall FUN_007d0b30(ModelVec<SplitCtrl>* self, int, SplitCtrl* first, SplitCtrl* last);         // destruct

IStream* ReadAnimationCurves(IStream* stream, AnimVec* vec);
void Read_007d0c10(void* stream, RBTreeFind* tree);

// @ 0x007d05b0
void* RBTreeW::Insert(void* out, void* parent, int* value, char flag)
{
    int insertLeft;
    if (flag == 0 && parent != (char*)this + 4 && *value >= *(int*)((char*)parent + 0x10))
        insertLeft = 1;
    else
        insertLeft = 0;
    int* node = (int*)operator new[](0x14, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if ((int*)((char*)node + 0x10) != 0)
        *(int*)((char*)node + 0x10) = *value;
    RBTreeInsert_009216a0(node, parent, (char*)this + 4, insertLeft);
    void* o = *(void* volatile*)&out;
    ((volatile uint32_t*)this)[5] += 1;
    *(void**)o = node;
    return o;
}

// declarations used by the serialization/tree helpers moved here from _at_007d0000.obj
extern "C" void  __cdecl WriteUIntVec(void*, void*) throw(...);   // 0x007d0360
void WU32(void*, const void*, int, int);   // 0x0093aa70
void WB(void*, const void*, int);          // 0x0093a9a0
void* SerResp(void*, int*);                // 0x007d0450
void* Ser2B0(void*, int*);                 // 0x007d02b0
void* SerDlg(void*, int*);                 // 0x007d04b0
bool RI32(void* stream, void* dst, int count, int flag);   // 0x0093a780
struct CloneTreeOwner { void* CloneTree(int* src, void* parent); };

// The object owns an eastl::map at +0x4c (its NukeSubtree is 0x009a9600, declared in
// symbols/slices/s009a9600.txt) and a node pointer at +0x58; Run() drops that node chain.
struct Pad4c { char pad[0x4c]; };
struct S9a9600 {
    char pad[0xc];
    void f(void* p); // 0x009a9600
};
struct Obj7d06e0 : Pad4c, S9a9600 {
    void* m58;
    void Run();
};
// @ 0x007d06e0
void Obj7d06e0::Run()
{
    void* arg = m58;
    S9a9600& base = *this;
    base.f(arg);
}

// @ 0x007d06f0
void Ser6F0(void* stream, char* p)
{
    uint32_t v;
    v = *(uint32_t*)(p + 0xc);   WU32(stream, &v, 1, 0);
    v = *(uint32_t*)(p + 0x10);  WU32(stream, &v, 1, 0);
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x38 / 4])(stream, p + 0x14, 0xc);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    SerResp(stream, (int*)(p + 0x30));
    Ser2B0(stream, (int*)(p + 0x44));
    SerDlg(stream, (int*)(p + 0x58));
    WriteUIntVec(stream, p + 0x6c);
    v = 0; WU32(stream, &v, 1, 0);
    uint8_t b = 0; WB(stream, &b, 1);
    b = 0; WB(stream, &b, 1);
    v = 0; WU32(stream, &v, 1, 0);
}

// @ 0x007d0920
void* CloneTreeOwner::CloneTree(int* src, void* parent)
{
    int* n = (int*)operator new[](0x14, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if ((int*)((char*)n + 0x10) != 0)
        *(int*)((char*)n + 0x10) = src[4];
    n[0] = 0;
    n[1] = 0;
    n[2] = (int)parent;
    *((char*)n + 0xc) = (char)src[3];
    if (*src != 0) {
        void* r = this->CloneTree((int*)*src, n);
        n[0] = (int)r;
    }
    void* cur = n;
    for (int* c = (int*)src[1]; c != 0; c = (int*)c[1]) {
        int* m = (int*)operator new[](0x14, "App", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if ((int*)((char*)m + 0x10) != 0)
            *(int*)((char*)m + 0x10) = c[4];
        m[0] = 0;
        m[1] = 0;
        m[2] = (int)cur;
        *((char*)m + 0xc) = (char)c[3];
        *((void**)cur + 1) = m;
        if (*c != 0) {
            void* r = this->CloneTree((int*)*c, m);
            m[0] = (int)r;
        }
        cur = m;
    }
    return n;
}

// @ 0x007d0c10
void Read_007d0c10(void* stream, RBTreeFind* tree)
{
    unsigned int count;
    RI32(stream, &count, 1, 0);
    for (unsigned int i = 0; i < count; i++) {
        union { int v; char c; } value;
        int key;
        struct { void* node; unsigned int valid; } out;
        RI32(stream, &key, 1, 0);
        value.c = 0;
        tree->DoInsert(&out, &key, value.v);
    }
}

// @ 0x007d0c80
void ReadC80(void* stream, S68* dst)
{
    IStream* s = (IStream*)stream;
    EA::IO::ReadBytes(s, dst, 1);
    EA::IO::ReadInt32(s, (int*)&dst->f4, 1, 0);
    ModelTransform* t = &dst->t8;
    EA::IO::ReadUint16(s, (unsigned short*)t, 1, 0);
    EA::IO::ReadInt32(s, (int*)&t->mData[4], 1, 0);
    s->Read(&t->mData[5], 0x24);
    s->Read(&t->mData[1], 0xc);
    Read_007d0c10(stream, (RBTreeFind*)&dst->t4c);
    s->Read(&dst->f40, 0xc);
}

// @ 0x007d1010
cGameModelDescription::cGameModelDescription()
{
    mRefCount = 0;
    mStateID = 0xebb8e524;
    *(uint32_t*)this = (uint32_t)s_vt_1411f04;
    mFlags = 0;
    mSize = g_1485720;
    mCX = gDefaultModelCenter[0];
    mCY = gDefaultModelCenter[1];
    mCZ = gDefaultModelCenter[2];
    mAlpha = g_1485720;
    mInstanceID = 0;
    mGroupID = 0;
    mWorldID = 0;
    mAnimationCurves.mpBegin = 0; mAnimationCurves.mpEnd = 0; mAnimationCurves.mpCapacity = 0;
    mModelSplitters.mpBegin = 0; mModelSplitters.mpEnd = 0; mModelSplitters.mpCapacity = 0;
    mSplitControllers.mpBegin = 0; mSplitControllers.mpEnd = 0; mSplitControllers.mpCapacity = 0;
    mGroups.mpBegin = 0; mGroups.mpEnd = 0; mGroups.mpCapacity = 0;
    mFlagsToSet = 0;
    mPickLevel = 0;
    mOverrideSet = 0;
    field88 = 0;
}

// @ 0x007d10d0
void* ReadVec(void* stream, RdVec* vec)
{
    int count;
    IStream* s = (IStream*)stream;
    EA::IO::ReadInt32(s, &count, 1, 0);
    ((::Vec8*)vec)->resize(count);
    for (unsigned i = 0; i < count; ++i) {
        RdElem* e = &vec->mpBegin[i];
        EA::IO::ReadInt32(s, &e->a, 1, 0);
        EA::IO::ReadBytes(s, &e->b, 1);
        EA::IO::ReadBytes(s, &e->c, 1);
    }
    return stream;
}

// @ 0x007d1140
S1140::S1140(const S1140& o)
{
    f0 = o.f0;
    f4 = o.f4;
    v8.InitGroup(o.v8.mpEnd - o.v8.mpBegin, (void*)&o.v8.mAlloc1);
    int bytes = (char*)o.v8.mpEnd - (char*)o.v8.mpBegin;
    v8.mpEnd = (float*)VecInsertGroup(v8.mpBegin, o.v8.mpBegin, bytes) + (bytes >> 2);
    f1c = o.f1c;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
}

// @ 0x007d12c0
S2C* CopyRange12C0(S2C* first, S2C* last, S2C* dst)
{
    while (first != last) {
        dst->a = first->a;
        dst->b = first->b;
        dst->v = first->v;
        dst->f1c = first->f1c;
        dst->f20 = first->f20;
        dst->f24 = first->f24;
        dst->f28 = first->f28;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x007d1320
S68* CopyRange1320(S68* first, S68* last, S68* dst)
{
    while (first != last) {
        dst->b0 = first->b0;
        dst->f4 = first->f4;
        dst->t8 = first->t8;
        dst->f40 = first->f40;
        dst->f44 = first->f44;
        dst->f48 = first->f48;
        dst->t4c = first->t4c;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x007d1380
extern "C" void AssignRange1380(S2C* first, S2C* last, S2C* src) throw(...)
{
    while (first != last) {
        first->a = src->a;
        first->b = src->b;
        first->v = src->v;
        first->f1c = src->f1c;
        first->f20 = src->f20;
        first->f24 = src->f24;
        first->f28 = src->f28;
        ++first;
    }
}

// @ 0x007d1450
extern "C" S2C* CopyBack1450(S2C* first, S2C* last, S2C* dst) throw(...)
{
    while (last != first) {
        --last;
        --dst;
        dst->a = last->a;
        dst->b = last->b;
        dst->v = last->v;
        dst->f1c = last->f1c;
        dst->f20 = last->f20;
        dst->f24 = last->f24;
        dst->f28 = last->f28;
    }
    return dst;
}

// @ 0x007d14b0
extern "C" void AssignRange14B0(S68* first, S68* last, S68* src) throw(...)
{
    while (first != last) {
        first->b0 = src->b0;
        first->f4 = src->f4;
        first->t8 = src->t8;
        first->f40 = src->f40;
        first->f44 = src->f44;
        first->f48 = src->f48;
        first->t4c = src->t4c;
        ++first;
    }
}

// @ 0x007d1510
extern "C" S68* CopyBack1510(S68* first, S68* last, S68* dst) throw(...)
{
    while (last != first) {
        --last;
        --dst;
        dst->b0 = last->b0;
        dst->f4 = last->f4;
        dst->t8 = last->t8;
        dst->f40 = last->f40;
        dst->f44 = last->f44;
        dst->f48 = last->f48;
        dst->t4c = last->t4c;
    }
    return dst;
}

// @ 0x007d1570
void cGroupGameModelCommand::Execute(cArguments* args)
{
    int self = (int)this;
    int count = 0;
    const char* const* argv = args->MainArguments(&count, 0, 1);
    if (count != 0) {
        ((cEffectsParser_s00a6_f110__g7*)*(int*)(self + 0xc))->AddDescription(args, argv[0], 0x25, 0);
        return;
    }

    cGameModelDescription* desc = (cGameModelDescription*)operator new[](0x8c, "Swarm", 0, 0, 0, 0);
    if (desc != 0)
        desc = new (desc) cGameModelDescription();
    if (desc != 0)
        desc->mRefCount++;

    ArgParser* parser = *(ArgParser**)(self + 4);
    const char* const* a = args->OptionArguments("name", 1);
    if (a == 0)
        throw EAError("Need at least -name for anonymous modelEffect");
    NameKey key = {0, 0, 0};
    {
        EAString16 s;
        EAConvertToString16(&s, a[0], -1);
        SPKeyFromName(&key, s.mBegin, 0, 0);
    }
    desc->mInstanceID = key.a;
    desc->mGroupID = key.c;

    a = args->OptionArguments("size", 1);
    if (a != 0)
        desc->mSize = parser->ParseFloat(a[0]);

    a = args->OptionArguments("color", 1);
    if (a != 0) {
        Vector3 v;
        parser->GetVec(&v, a[0]);
        desc->mCX = v.x;
        desc->mCY = v.y;
        desc->mCZ = v.z;
    }

    a = args->OptionArguments("alpha", 1);
    if (a != 0)
        desc->mAlpha = parser->ParseFloat(a[0]);

    a = args->OptionArguments("world", 1);
    if (a != 0) {
        NameKey worldKey = {0, 0, 0};
        {
            EAString16 s;
            EAConvertToString16(&s, a[0], -1);
            SPKeyFromName(&worldKey, s.mBegin, 0, 0);
        }
        desc->mWorldID = worldKey.a;
    }

    a = args->OptionArguments("group", 1);
    if (a != 0) {
        NameKey groupKey = {0, 0, 0};
        {
            EAString16 s;
            EAConvertToString16(&s, a[0], -1);
            SPKeyFromName(&groupKey, s.mBegin, 0, 0);
        }
        desc->mGroupID = groupKey.a;
    }

    a = args->OptionArguments("message", 1);
    if (a != 0) {
        NameKey msgKey = {0, 0, 0};
        {
            EAString16 s;
            EAConvertToString16(&s, a[0], -1);
            SPKeyFromName(&msgKey, s.mBegin, 0, 0);
        }
        desc->field88 = msgKey.a;
        desc->mFlags |= 4;
    }

    ((EffectsParserProxy*)*(int*)(self + 0xc))->AddAnonDescription(args, 0x25, desc, 0);
    if (--desc->mRefCount == 0) {
        desc->mRefCount = 1;
        ((ReleaseFn)(desc->vftable))(desc, 1);
    }
}

// @ 0x007d18c0
GameModelEffect::GameModelEffect()
{
    *(uint32_t*)this = (uint32_t)g_1411f48;
    _ReadWriteBarrier();
    f34 = 0x30bac64;
    ((cGameModelDescription*)desc)->cGameModelDescription::cGameModelDescription();
    fc4 = 0;
    _ReadWriteBarrier();
    pc8 = &g_empty1;
    pcc = &g_empty1;
    pd0 = &g_1667bad;
}

// @ 0x007d1910
void GameModelSizeCommand::Execute(cArguments* args)
{
    typedef float (__thiscall *ModelGetFFn)(void* self, const char* in);
    void* vtbl = *(void**)mParser;
    const char* const* a = args->MainArguments(1);
    mState->mDesc.mSize = ((ModelGetFFn)((void**)vtbl)[0x98 / 4])(mParser, *a);
    bool fixed = args->HasFlag("fixed");
    uint32_t* pf = &mState->mDesc.mFlags;
    if (fixed)
        *pf |= 0x10;
    else
        *pf &= ~0x10u;
}

// @ 0x007d1970
void CmdBase::Execute(cArguments* args)
{
    void** vtbl = *(void***)mParser;
    const char* const* a = args->MainArguments(1);
    V3 tmp;
    V3* p = ((V3*(__thiscall*)(void*, V3*, const char*))vtbl[0xb0 / 4])(mParser, &tmp, *a);
    int* dst = (int*)&mState->mDesc.mCX;
    dst[0] = p->a;
    dst[1] = p->b;
    dst[2] = p->c;
}

// @ 0x007d19c0
void cGameModelAlphaCommand::Execute(cArguments& args)
{
    mState->mDesc.mAlpha = ((ArgParser*)mParser)->ParseFloat(args.MainArguments(1)[0]);
}

// @ 0x007d19f0
void cGameModelVisibleCommand::Execute(cArguments& args)
{
    const char* const* av = args.MainArguments(1);
    char b = ((ArgParser*)mParser)->ParseBool(av[0]);
    uint32_t* p = &mState->mDesc.mFlags;
    if (b) *p |= 8; else *p &= ~8u;
}

// @ 0x007d1a30
void cGameModelFlagsCommand::Execute(cArguments& args)
{
    int count;
    const char* const* av = args.MainArguments(&count, 1, 0x7fffffff);
    for (int i = 0; i < count; ++i) {
        uint32_t e = EA::ArgScript::ParseEnum(av[i], kVisibleCommands);
        if (e < 0x20)
            mState->mDesc.mFlagsToSet |= 1u << (e & 0x1f);
    }
}

// @ 0x007d1ac0
void SP::cTransform::RotateZ(float angle)
{
    float s = sinf(angle);
    float c = cosf(angle);
    float m0 = mRotation.m[0], m1 = mRotation.m[1], m2 = mRotation.m[2];
    float m3 = mRotation.m[3], m4 = mRotation.m[4], m5 = mRotation.m[5];
    float r0 = m0 * c + m3 * s;
    float r1 = m1 * c + m4 * s;
    float r2 = m2 * c + m5 * s;
    mRotation.bits[0] = *(uint32_t*)&r0;
    mRotation.bits[1] = *(uint32_t*)&r1;
    mRotation.bits[2] = *(uint32_t*)&r2;
    mFlags |= 2;
    mModificationCount++;
    float r3 = m0 * -s + m3 * c;
    float r4 = m1 * -s + m4 * c;
    float r5 = m2 * -s + m5 * c;
    mRotation.bits[3] = *(uint32_t*)&r3;
    mRotation.bits[4] = *(uint32_t*)&r4;
    mRotation.bits[5] = *(uint32_t*)&r5;
}

// @ 0x007d1cc0
void cGameModelNameCommand::Execute(cArguments& args)
{
    const char* const* name = args.MainArguments(1);
    NameKey key = {0, 0, 0};
    SPKeyFromName(&key, EAConvertToString16A(name[0], -1).c_str(), 0, 0);
    mState->mDesc.mInstanceID = key.a;
    mState->mDesc.mGroupID = key.c;
    const char* const* msg = args.OptionArguments("message", 1);
    if (msg) {
        NameKey key2 = {0, 0, 0};
        SPKeyFromName(&key2, EAConvertToString16A(msg[0], -1).c_str(), 0, 0);
        mState->mDesc.field88 = key2.a;
        mState->mDesc.mFlags |= 4;
    }
    const char* const* ov = args.OptionArguments("overrideSet", 1);
    if (ov)
        mState->mDesc.mOverrideSet = (uint8_t)((ArgParser*)mParser)->ParseUInt(ov[0]);
    else
        mState->mDesc.mOverrideSet = 0;
    if (args.HasFlag("noAttachments"))
        mState->mDesc.mFlags |= 0x20;
}

// @ 0x007d1e40
void cGameModelWorldCommand::Execute(cArguments& args)
{
    const char* const* a = args.MainArguments(1);
    NameKey key = {0, 0, 0};
    SPKeyFromName(&key, EAConvertToString16A(a[0], -1).c_str(), 0, 0);
    mState->mDesc.mWorldID = key.a;
}

// @ 0x007d1f20
void cGameModelEffectCommand::OnRegister(void* parser, void* childState)
{
    mField30 = childState ? (void*)((char*)childState - 0xc) : 0;
    EffectCommandInit(this, 0, parser, childState);
    SetUserData(this, 0, &mGameModelState);
    BlockCommandBase_s007d1f20* self = (BlockCommandBase_s007d1f20*)this;
    self->AddCommand(g_cmdName,      new ("ArgScript/GameModelName",     0,0,0,0) cGameModelNameCommand());
    self->AddCommand(g_cmdSize,      new ("ArgScript/GameModelSize",     0,0,0,0) cGameModelSizeCommand_s007d1f20());
    self->AddCommand(g_cmdColor,     new ("ArgScript/GameModelColor",    0,0,0,0) cGameModelColorCommand_s007d1f20());
    self->AddCommand(g_cmdAlpha,     new ("ArgScript/GameModelAlpha",    0,0,0,0) cGameModelAlphaCommand());
    self->AddCommand(g_cmdAnimate,   new ("ArgScript/GameModelAnimate",  0,0,0,0) cGameModelAnimateCommand());
    self->AddCommand(g_cmdWorld,     new ("ArgScript/GameModelWorld",    0,0,0,0) cGameModelWorldCommand());
    self->AddCommand(g_cmdPersist,   new ("ArgScript/GameModelPersist",  0,0,0,0) cGameModelPersistCommand_s007d1f20());
    self->AddCommand(g_cmdGroups,    new ("ArgScript/GameModelGroups",   0,0,0,0) cGameModelFlagsCommand());
    self->AddCommand(g_cmdOptions,   new ("ArgScript/GameModelOptions",  0,0,0,0) cGameModelOptionsCommand_s007d1f20());
    self->AddCommand(g_cmdPickLevel, new ("ArgScript/GameModelPickLevel",0,0,0,0) cGameModelPickLevelCommand_s007d1f20());
    self->AddCommand(g_cmdSplitter,  new ("ArgScript/GameModelSplitter", 0,0,0,0) cGameModelDeformCommand());
    self->AddCommand(g_cmdSplit,     new ("ArgScript/GameModelSplit",    0,0,0,0) cGameModelSplitterCommand());
}

// @ 0x007d2330
void cGameModelDeformCommand::Execute(cArguments& args)
{
    int count;
    const char* const* av = args.MainArguments(&count, 1, 0x7fffffff);
    for (int i = 0; i < count; ++i) {
        uint32_t v;
        if (g_13cc4cc_isdigit((unsigned char)av[i][0]))
            v = ((ArgParser*)mParser)->ParseUInt(av[i]);
        else
            v = EA::ArgScript::ParseEnum(av[i], kDeformHandleCommands);
        UVec* g = (UVec*)&mState->mDesc.mGroups;
        uint32_t* end = g->mpEnd;
        if (end < g->mpCapacity) {
            g->mpEnd = end + 1;
            if (end) *end = v;
        } else {
            ((SpUIntVector*)g)->DoInsertValue(end, v);
        }
    }
}

// @ 0x007d23d0
void cGameModelSplitterCommand::Execute(cArguments& args)
{
    const char* const* av = args.MainArguments(3);
    SplitModelRef sc;
    sc.mKernel = (uint32_t)mState->mKernelParser->MapFindC(av[0], 0x10);
    int kernel = sc.mKernel;
    if (kernel < 0)
        throw ModelError("Unknown split model kernel: %s", av[0]);
    sc.mType  = (uint8_t)EA::ArgScript::ParseEnum(av[1], kModelSplitterTypeCommands);
    sc.mFuzzy = (uint8_t)EA::ArgScript::ParseEnum(av[2], kModelSplitterFuzzyModeCommands);
    SVec* v = (SVec*)&mState->mDesc.mModelSplitters;
    SplitModelRef* end = (SplitModelRef*)v->mpEnd;
    if (end < (SplitModelRef*)v->mpCapacity) {
        v->mpEnd = (float*)(end + 1);
        if (end) *end = sc;
    } else {
        v->DoInsertValue(end, &sc);
    }
}

struct ModelEffectName {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAlloc;
    ~ModelEffectName() { if ((char*)mpCapacity - (char*)mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct ModelEffectDesc { char d[0xc8 - 0x38]; ~ModelEffectDesc(); };
struct ModelEffectBase { virtual void v0(); char d[0x2c]; ~ModelEffectBase(); };
struct __declspec(novtable) cGameModelEffectCommandView_7d2490 : ModelEffectBase {
    uint32_t        field30;          // +0x30
    uint32_t        field34;          // +0x34
    ModelEffectDesc mDesc;            // +0x38
    ModelEffectName mDescName;        // +0xc8
    ~cGameModelEffectCommandView_7d2490();
};

// @ 0x007d2490
cGameModelEffectCommandView_7d2490::~cGameModelEffectCommandView_7d2490()
{
}

struct TrueType_007d2500 { TrueType_007d2500() {} };   // an empty tag passed by value
SplitCtrl** __cdecl UninitializedCopy_007d2500(SplitCtrl** out, SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest, TrueType_007d2500) throw(...);   // 0x007d0dd0
// @ 0x007d2500
SplitCtrl* __fastcall FUN_007d2500(ModelVec<SplitCtrl>* self, int, unsigned n, const SplitCtrl* first, const SplitCtrl* last)
{
    SplitCtrl* buf = n ? (SplitCtrl*)operator new(n * sizeof(SplitCtrl), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    SplitCtrl* cursor;
    UninitializedCopy_007d2500(&cursor, (SplitCtrl*)first, (SplitCtrl*)last, buf, TrueType_007d2500());
    return buf;
}

struct TrueType_007d2610 { TrueType_007d2610() {} };   // an empty tag passed by value
AnimCurve** __cdecl UninitializedCopy_007d2610(AnimCurve** out, AnimCurve* first, AnimCurve* last, AnimCurve* dest, TrueType_007d2610) throw(...);   // 0x007d11b0
// @ 0x007d2610
AnimCurve* __fastcall FUN_007d2610(ModelVec<AnimCurve>* self, int, unsigned n, const AnimCurve* first, const AnimCurve* last)
{
    AnimCurve* buf = n ? (AnimCurve*)operator new(n * sizeof(AnimCurve), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    AnimCurve* cursor;
    UninitializedCopy_007d2610(&cursor, (AnimCurve*)first, (AnimCurve*)last, buf, TrueType_007d2610());
    return buf;
}

struct SplitCtrl68 { char d[0x68]; };
struct OutPtr { void* p; OutPtr() {} };
void* __cdecl VecAssignSplitOut(void* out, void* a, void* b, void* c, OutPtr d); // 0x007d0dd0
struct VecM {
    SplitCtrl68* mpBegin; SplitCtrl68* mpEnd; SplitCtrl68* mpCapacity; void* mAlloc1; void* mAlloc2;
    VecM(unsigned n, const void* alloc); // 0x007d1c60
    ~VecM(); // 0x007a41a0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const void* get_alloc() const { return &mAlloc1; }
};
struct Vec20C : VecM {
    Vec20C(const Vec20C& src);
};
// @ 0x007d2580
Vec20C::Vec20C(const Vec20C& src)
    : VecM(src.size(), src.get_alloc())
{
    struct Tag { Tag() {} };
    struct It { void* p; It(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, It, It, It, Tag);
    Fn fn = (Fn)VecAssignSplitOut;
    void* out;
    fn(&out, It(src.mpBegin), It(src.mpEnd), It(mpBegin), Tag());
    mpEnd = (SplitCtrl68*)out;
}

// The 0x2c-byte animation-curve vector copy constructor (retail 0x007d2740).
// Like 0x007d2580 it is a copy ctor with an init-list base call: the base's
// destructor makes /EHsc emit the retail cleanup frame.
struct CurveVecM_007d2740 {
    AnimCurve* mpBegin; AnimCurve* mpEnd; AnimCurve* mpCapacity; void* mAlloc1; void* mAlloc2;
    CurveVecM_007d2740(unsigned n, const void* alloc);  // 0x007d1c00 (InitCurve)
    ~CurveVecM_007d2740();  // 0x007a41a0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const void* get_alloc() const { return &mAlloc1; }
};
struct CurveVec20C_007d2740 : CurveVecM_007d2740 {
    CurveVec20C_007d2740(const CurveVec20C_007d2740& src);  // 0x007d2740
};

struct GameModelEffect_7d2670 {
    char mPad[0xd8];
    GameModelEffect_7d2670(); // 0x007d18c0
};
struct GroupGameModelCommand_7d2670 : cCommandBase {
    void* mExtra;
    virtual void Execute(EA::ArgScript::cArguments*);
    GroupGameModelCommand_7d2670() : cCommandBase() {}
};
struct IParser_7d2670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void AddBlock(void* keyword, void* command);   // +0x14
    virtual void AddCommand(void* keyword, void* command); // +0x18
};

// @ 0x007d2670
void SWARM_GameModelAddCommands(void* unused, void* server, int* parserVtbl)
{
    ((IParser_7d2670*)server)->AddBlock(
        g_cmdGameModel,
        new ("ArgScript/GameModelEffect", 0, 0, 0, 0) GameModelEffect_7d2670());
    ((IParser_7d2670*)unused)->AddCommand(
        g_cmdGameModel,
        new ("ArgScript/GroupGameModel", 0, 0, 0, 0) GroupGameModelCommand_7d2670());
}

// @ 0x007d2740
CurveVec20C_007d2740::CurveVec20C_007d2740(const CurveVec20C_007d2740& src)
    : CurveVecM_007d2740(src.size(), src.get_alloc())
{
    struct Tag { Tag() {} };
    struct It { void* p; It(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, It, It, It, Tag);
    Fn fn = (Fn)VecAssignCurve;
    void* out;
    fn(&out, It(src.mpBegin), It(src.mpEnd), It(mpBegin), Tag());
    mpEnd = (AnimCurve*)out;
}

// @ 0x007d27d0
extern "C" void* ReadIntVector(IStream* stream, void* vec) throw(...)
{
    int count;
    EA::IO::ReadInt32(stream, &count, 1, 0);
    UVec* v = (UVec*)vec;
    v->resize((unsigned)count);
    for (unsigned i = 0; i < (unsigned)count; ++i)
        EA::IO::ReadInt32(stream, (int32_t*)&v->mpBegin[i], 1, 0);
    return stream;
}

template <typename T> struct VectorBase_007d2830 {
    T* mpBegin;   // +0x00
    T* mpEnd;   // +0x04
    T* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
};
struct EmptyTag_007d2830 {};
struct Splitter_007d2830 {
    int mData[2];
};
template <typename T> struct Iterator_007d2830 {
    T* mpItem;
    explicit Iterator_007d2830(T* const& item) : mpItem(item) {}
    T* base() const { return mpItem; }
};
Iterator_007d2830<Splitter_007d2830> CopySplitters_007d2830(Iterator_007d2830<Splitter_007d2830> first, Iterator_007d2830<Splitter_007d2830> last, Iterator_007d2830<Splitter_007d2830> destination, EmptyTag_007d2830 tag);   // 0x0076ffd0
static __forceinline Splitter_007d2830* CopyRange_007d2830(Splitter_007d2830* first, Splitter_007d2830* last, Splitter_007d2830* destination)
{
    EmptyTag_007d2830 tag;
    const Iterator_007d2830<Splitter_007d2830> end(CopySplitters_007d2830(Iterator_007d2830<Splitter_007d2830>(first), Iterator_007d2830<Splitter_007d2830>(last), Iterator_007d2830<Splitter_007d2830>(destination), tag));
    return end.base();
}
static __forceinline uint32_t* CopyGroups_007d2830(const uint32_t* first, const uint32_t* last, uint32_t* destination)
{
    return (uint32_t*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct SplitterVector_007d2830 : VectorBase_007d2830<Splitter_007d2830> {
    SplitterVector_007d2830(const SplitterVector_007d2830& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        ((::V_006a40a0*)this)->init(count, (int)other.mAllocator);
        mpEnd = CopyRange_007d2830(other.mpBegin, other.mpEnd, mpBegin);
    }
    ~SplitterVector_007d2830();
};
struct GroupVector_007d2830 : VectorBase_007d2830<uint32_t> {
    GroupVector_007d2830(const GroupVector_007d2830& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        ((VecOps*)this)->InitGroup(count, (void*)other.mAllocator);
        uint32_t* const end = CopyGroups_007d2830(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~GroupVector_007d2830();
};
struct CurveVector_007d2830 : VectorBase_007d2830<int> {
    CurveVector_007d2830(const CurveVector_007d2830& other);   // 0x007d2740
    ~CurveVector_007d2830();
};
struct ControllerVector_007d2830 : VectorBase_007d2830<int> {
    ControllerVector_007d2830(const ControllerVector_007d2830& other);   // 0x007d2580
    ~ControllerVector_007d2830();
};
struct Counted_007d2830 {
    int mnRefCount;   // +0x04
    Counted_007d2830() : mnRefCount(0) {}
    virtual void Slot0();
};
struct RefCounted_007d2830 : Counted_007d2830 {
    RefCounted_007d2830() {}
    RefCounted_007d2830(const RefCounted_007d2830&) {}
    virtual void Slot0();
    ~RefCounted_007d2830();
};
struct State_007d2830 {
    int mStateID;   // +0x08
};
struct ModelDescription_007d2830 : RefCounted_007d2830, State_007d2830 {
    uint32_t mFlags;   // +0x0c
    float mSize;   // +0x10
    float mCX;   // +0x14
    float mCY;   // +0x18
    float mCZ;   // +0x1c
    float mAlpha;   // +0x20
    uint32_t mInstanceID;   // +0x24
    uint32_t mGroupID;   // +0x28
    uint32_t mWorldID;   // +0x2c
    CurveVector_007d2830 mAnimationCurves;   // +0x30
    SplitterVector_007d2830 mModelSplitters;   // +0x44
    ControllerVector_007d2830 mSplitControllers;   // +0x58
    GroupVector_007d2830 mGroups;   // +0x6c
    uint32_t mFlagsToSet;   // +0x80
    uint8_t mPickLevel;   // +0x84
    uint8_t mOverrideSet;   // +0x85
    uint32_t mField88;   // +0x88
    ModelDescription_007d2830(const ModelDescription_007d2830* source);
    virtual void Slot0();
    ~ModelDescription_007d2830();
};
// @ 0x007d2830
ModelDescription_007d2830::ModelDescription_007d2830(const ModelDescription_007d2830* source)
    : RefCounted_007d2830(*source), State_007d2830(*static_cast<const State_007d2830*>(source)), mFlags(source->mFlags),
      mSize(source->mSize), mCX(source->mCX), mCY(source->mCY), mCZ(source->mCZ), mAlpha(source->mAlpha),
      mInstanceID(source->mInstanceID), mGroupID(source->mGroupID), mWorldID(source->mWorldID),
      mAnimationCurves(source->mAnimationCurves), mModelSplitters(source->mModelSplitters),
      mSplitControllers(source->mSplitControllers), mGroups(source->mGroups),
      mFlagsToSet(source->mFlagsToSet), mPickLevel(source->mPickLevel), mOverrideSet(source->mOverrideSet),
      mField88(source->mField88)
{
}

// the sp_vector_allocator's block: its word before the first element is nonzero while the block is live
static inline void* AllocVecBlock(unsigned bytes)
{
    return operator new(bytes, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
}
static inline void FreeVecBlock(void* p)
{
    if (p && ((int*)p)[-1])
        operator delete[](p);
}
struct AnimCurveXY_7d3210 { float x, y; };   // mX/mY, which the element's operator= copies as one struct
struct FloatVecOps_7d3210 { FloatVecOps_7d3210& Assign(const FloatVecOps_7d3210& o); };   // 0x0050d4e0 FloatVec::operator=
static __forceinline AnimCurve* CurveDoAllocate_7d3210(int n)
{
    return n ? (AnimCurve*)AllocVecBlock(n * sizeof(AnimCurve)) : 0;
}
static __forceinline AnimCurve* CurveUninitCopyPtr_7d3210(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    AnimCurve* const r = FUN_007d1230(first, last, dest);
    FUN_007d0630(first, last, dest);
    return r;
}

// The eastl insert helpers of 007d2a30, in the original's terse shape.  The
// noinline copy impl returns a one-field iterator; cl then lets that result
// share the not-trivial tag's stack slot, which the out-pointer spelling does
// not.  Its body is here because the slice's is, but it is a different function
// from the exported insert and is not what is being compared.
namespace port_007d2a30_file {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) throw(...);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                                     // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ElementIterator {
    AnimCurve* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
__declspec(noinline) ElementIterator UninitializedCopyImpl(const AnimCurve* first, const AnimCurve* last, AnimCurve* dest, NotTrivial)
{
    ElementIterator it;
    it.mpCurrent = dest;
    for (; first != last; ++first, ++it.mpCurrent) {
        AnimCurve* const p = it.mpCurrent;
        new (p) AnimCurve(*first);
    }
    return it;
}
AnimCurve* __cdecl UninitializedMovePtrStart(AnimCurve* first, AnimCurve* last, AnimCurve* dest) throw(...);
void __cdecl UninitializedMovePtrCommit(AnimCurve* first, AnimCurve* last, AnimCurve* dest) throw(...);
void __cdecl UninitializedFillNImpl(AnimCurve* dest, unsigned n, const AnimCurve* value, NotTrivial) throw(...);
AnimCurve* __cdecl CopyBackward(AnimCurve* first, AnimCurve* last, AnimCurve* dstEnd) throw(...);
void __cdecl Fill(AnimCurve* first, AnimCurve* last, const AnimCurve* value) throw(...);
static __forceinline AnimCurve* UninitializedCopy(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(AnimCurve* dest, unsigned n, const AnimCurve* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline AnimCurve* UninitializedMovePtr(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    AnimCurve* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
template <class V, class T>
static __forceinline void InsertBody(V* self, T* position, unsigned n, const T& value)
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
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007d2a30_file

// @ 0x007d2a30
template <> void ModelVec<AnimCurve>::DoInsertValues(AnimCurve* pos, unsigned n, const AnimCurve& value)
{
    port_007d2a30_file::InsertBody(this, pos, n, value);
}

// The tree destructor of the 0x68-byte temporary used by 007d2c70's in-place path:
// retail calls DoNukeSubtree(root) once (TreeThing::~TreeThing), not cSplitTxf's
// node-by-node loop (which a different function, 007d3b60, needs).
struct SplitInsertTree_007d2c70 {
    void* mp0; void* mpBegin; void* mpEnd; void* mpRoot;
    uint8_t mFlag; char mPad11[3]; uint32_t mCount; uint32_t mPad18;
    void DoNukeSubtree(void* node);   // 0x009a9600
    ~SplitInsertTree_007d2c70() { DoNukeSubtree(mpRoot); }
};
struct SplitInsertTemp_007d2c70 {
    uint8_t mFlags; char mPad1[3]; uint32_t mType;
    char mTransform[0x38];
    uint32_t m40, m44, m48;
    SplitInsertTree_007d2c70 mTree;   // +0x4c
    SplitInsertTemp_007d2c70(const SplitInsertTemp_007d2c70& o);   // 0x007d0d60
};

// The eastl insert helpers of 007d2c70, in the original's terse shape (see the
// 007d2a30 namespace above for why the copy impl returns an iterator).
namespace port_007d2c70_file {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) throw(...);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ElementIterator {
    SplitInsertTemp_007d2c70* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
__declspec(noinline) ElementIterator UninitializedCopyImpl(const SplitInsertTemp_007d2c70* first, const SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest, NotTrivial)
{
    ElementIterator it;
    it.mpCurrent = dest;
    for (; first != last; ++first, ++it.mpCurrent) {
        SplitInsertTemp_007d2c70* const p = it.mpCurrent;
        new (p) SplitInsertTemp_007d2c70(*first);
    }
    return it;
}
SplitInsertTemp_007d2c70* __cdecl UninitializedMovePtrStart(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest) throw(...);
void __cdecl UninitializedMovePtrCommit(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest) throw(...);
void __cdecl UninitializedFillNImpl(SplitInsertTemp_007d2c70* dest, unsigned n, const SplitInsertTemp_007d2c70* value, NotTrivial) throw(...);
SplitInsertTemp_007d2c70* __cdecl CopyBackward(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dstEnd) throw(...);
void __cdecl Fill(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, const SplitInsertTemp_007d2c70* value) throw(...);
static __forceinline SplitInsertTemp_007d2c70* UninitializedCopy(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(SplitInsertTemp_007d2c70* dest, unsigned n, const SplitInsertTemp_007d2c70* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline SplitInsertTemp_007d2c70* UninitializedMovePtr(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest)
{
    SplitInsertTemp_007d2c70* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
struct ElementVector {
    SplitInsertTemp_007d2c70* mpBegin;
    SplitInsertTemp_007d2c70* mpEnd;
    SplitInsertTemp_007d2c70* mpCapacity;
};
template <class V, class T>
static __forceinline void InsertBody(V* self, T* position, unsigned n, const T& value)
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
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007d2c70_file

// @ 0x007d2c70
template <> void ModelVec<SplitCtrl>::DoInsertValues(SplitCtrl* pos, unsigned n, const SplitCtrl& value)
{
    port_007d2c70_file::InsertBody((port_007d2c70_file::ElementVector*)this,
        (SplitInsertTemp_007d2c70*)pos, n, *(const SplitInsertTemp_007d2c70*)&value);
}

struct GMDescInstaller { };  // 0x00a6f9c0

// @ 0x007d2ee0
void cGameModelEffectCommand::OnEndBlock(char b)
{
    if (b == 0) {
        cGameModelDescription* s = new ("Swarm", 0, 0, 0, 0) cGameModelDescription(&mGameModelState.mDesc);
        ((::DescInstaller*)mField30)->InstallA(mDescName.mpBegin, 0x25, (int)(s));
    }
    if (mDescName.mpBegin != mDescName.mpEnd) {
        *mDescName.mpBegin = 0;
        mDescName.mpEnd = mDescName.mpBegin;
    }
}

// eastl::vector<T>::operator=, written once for the element types below. CALLS names each type's out-of-line parts.
struct EastlEmptyTag { EastlEmptyTag() {} };
template <class P> struct EastlIter {      // eastl::generic_iterator
    P mIterator;
    explicit EastlIter(P p) : mIterator(p) {}
};
template <class T, class CALLS> struct EastlVectorAssign {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter<T*>(__cdecl* UninitializedCopyFn)(EastlIter<const T*>, EastlIter<const T*>, EastlIter<T*>, EastlEmptyTag);

    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter<const T*>(first), EastlIter<const T*>(last), EastlIter<T*>(dest), EastlEmptyTag()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign& operator=(const EastlVectorAssign& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
struct Calls_007d2f90 {
    static __forceinline AnimCurve* Realloc(void* v, unsigned n, const AnimCurve* first, const AnimCurve* last) { return ((AnimCurve*(__thiscall*)(void*, unsigned, const AnimCurve*, const AnimCurve*))FUN_007d2610)(v, n, first, last); }
    static __forceinline void DestroyValues(void* v, AnimCurve* first, AnimCurve* last) { ((void(__thiscall*)(void*, AnimCurve*, AnimCurve*))FUN_007d08e0)(v, first, last); }
    static __forceinline void Free(AnimCurve* p) { operator delete[](p); }
    static __forceinline AnimCurve* Copy(const AnimCurve* first, const AnimCurve* last, AnimCurve* dest) { return (AnimCurve*)CopyRange12C0((S2C*)first, (S2C*)last, (S2C*)dest); }
    static __forceinline void* UninitializedCopy() { return (void*)FUN_007d11b0; }
};

// @ 0x007d2f90
template <> ModelVec<AnimCurve>& ModelVec<AnimCurve>::AssignCopy(const ModelVec<AnimCurve>& src)
{
    typedef EastlVectorAssign<AnimCurve, Calls_007d2f90> Vector;
    *(Vector*)this = (const Vector&)src;
    return *this;
}
struct Calls_007d30d0 {
    static __forceinline SplitCtrl* Realloc(void* v, unsigned n, const SplitCtrl* first, const SplitCtrl* last) { return ((SplitCtrl*(__thiscall*)(void*, unsigned, const SplitCtrl*, const SplitCtrl*))FUN_007d2500)(v, n, first, last); }
    static __forceinline void DestroyValues(void* v, SplitCtrl* first, SplitCtrl* last) { ((void(__thiscall*)(void*, SplitCtrl*, SplitCtrl*))FUN_007d0b30)(v, first, last); }
    static __forceinline void Free(SplitCtrl* p) { operator delete[](p); }
    static __forceinline SplitCtrl* Copy(const SplitCtrl* first, const SplitCtrl* last, SplitCtrl* dest) { return (SplitCtrl*)CopyRange1320((S68*)first, (S68*)last, (S68*)dest); }
    static __forceinline void* UninitializedCopy() { return (void*)FUN_007d0dd0; }
};

// @ 0x007d30d0
template <> ModelVec<SplitCtrl>& ModelVec<SplitCtrl>::AssignCopy(const ModelVec<SplitCtrl>& src)
{
    typedef EastlVectorAssign<SplitCtrl, Calls_007d30d0> Vector;
    *(Vector*)this = (const Vector&)src;
    return *this;
}

// @ 0x007d3210 ?DoInsert@?$ModelVec@UAnimCurve@@@@QAEXPAUAnimCurve@@ABU2@@Z
template <> void ModelVec<AnimCurve>::DoInsert(AnimCurve* pos, const AnimCurve& value)
{
    if (mpEnd != mpCapacity) {
        const AnimCurve* pValue = &value;
        if ((pValue >= pos) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) AnimCurve(*(mpEnd - 1));
        FUN_007d1450(pos, mpEnd - 1, mpEnd);
        *(AnimCurveXY_7d3210*)&pos->mX = *(const AnimCurveXY_7d3210*)&pValue->mX;
        ((FloatVecOps_7d3210*)&pos->mCurve)->Assign(*(const FloatVecOps_7d3210*)&pValue->mCurve);
        pos->mA = pValue->mA;
        pos->mB = pValue->mB;
        pos->mC = pValue->mC;
        pos->mMode = pValue->mMode;
        ++mpEnd;
    } else {
        const int nPrevSize = (int)(mpEnd - mpBegin);
        const int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
        AnimCurve* const pNewData = CurveDoAllocate_7d3210(nNewSize);
        AnimCurve* pNewEnd = CurveUninitCopyPtr_7d3210(mpBegin, pos, pNewData);
        ::new ((void*)pNewEnd) AnimCurve(value);
        pNewEnd = CurveUninitCopyPtr_7d3210(pos, mpEnd, ++pNewEnd);
        FreeVecBlock(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

static __forceinline SplitCtrl* SplitDoAllocate_7d33e0(int n)
{
    return n ? (SplitCtrl*)AllocVecBlock(n * sizeof(SplitCtrl)) : 0;
}
static __forceinline SplitCtrl* SplitUninitCopyPtr_7d33e0(SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest)
{
    SplitCtrl* const r = FUN_007d0e50(first, last, dest);
    FUN_007d0a00(first, last, dest);
    return r;
}
// eastl::vector<SplitCtrl>::DoInsertValue(position, value).
// @ 0x007d33e0 ?DoInsert@?$ModelVec@UcSplitTxf@@@@QAEXPAUcSplitTxf@@ABU2@@Z
template <> void ModelVec<SplitCtrl>::DoInsert(SplitCtrl* pos, const SplitCtrl& value)
{
    if (mpEnd != mpCapacity) {
        const SplitCtrl* pValue = &value;
        if ((pValue >= pos) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) SplitCtrl(*(mpEnd - 1));
        FUN_007d1510(pos, mpEnd - 1, mpEnd);
        pos->mCommand = pValue->mCommand;
        pos->mCount = pValue->mCount;
        pos->xf.Assign(&pValue->xf);
        pos->mOrigin = pValue->mOrigin;
        pos->map.Assign(pValue->map);
        ++mpEnd;
    } else {
        const int nPrevSize = (int)(mpEnd - mpBegin);
        const int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
        SplitCtrl* const pNewData = SplitDoAllocate_7d33e0(nNewSize);
        SplitCtrl* pNewEnd = SplitUninitCopyPtr_7d33e0(mpBegin, pos, pNewData);
        ::new ((void*)pNewEnd) SplitCtrl(value);
        pNewEnd = SplitUninitCopyPtr_7d33e0(pos, mpEnd, ++pNewEnd);
        FreeVecBlock(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Out-of-line assign helpers, one per vector element type (addresses below).
struct C_0050d4e0_s007d35b0 { void FUN_0050d4e0(unsigned int); };  // 0x0050d4e0
struct C_007d2f90_s007d35b0 { void FUN_007d2f90(unsigned int); };  // 0x007d2f90
struct C_007f1ac0_s007d35b0 { void FUN_007f1ac0(unsigned int); };  // 0x007f1ac0
struct C_007d30d0_s007d35b0 { void FUN_007d30d0(unsigned int); };  // 0x007d30d0

// @ 0x007d35b0
cGameModelDescription* cGameModelDescription::Assign(cGameModelDescription* src)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1034;
    unsigned char t1035;
    unsigned char t1036;
    int t1037;
    int t1039;
    t1002 = (int)src;
    t1004 = (int)this;
    if (t1002 != 0)
        t1005 = t1002 + 8;
    else
        t1005 = 0;
    t1006 = *(int*)t1005;
    *(int*)(t1004 + 8) = t1006;                 // mStateID
    t1007 = *(int*)(t1002 + 12);                // mFlags
    *(int*)(t1004 + 12) = t1007;
    *(float*)(t1004 + 16) = *(float*)(t1002 + 16);  // mSize
    t1008 = *(int*)(t1002 + 20);                // mCX
    *(int*)(t1004 + 20) = t1008;
    t1009 = *(int*)(t1002 + 24);                // mCY
    *(int*)(t1004 + 24) = t1009;
    t1010 = *(int*)(t1002 + 28);                // mCZ
    *(int*)(t1004 + 28) = t1010;
    *(float*)(t1004 + 32) = *(float*)(t1002 + 32);  // mAlpha
    t1011 = *(int*)(t1002 + 36);                // mInstanceID
    *(int*)(t1004 + 36) = t1011;
    t1012 = *(int*)(t1002 + 40);                // mGroupID
    *(int*)(t1004 + 40) = t1012;
    t1013 = *(int*)(t1002 + 44);                // mWorldID
    t1014 = t1002 + 48;
    *(int*)(t1004 + 44) = t1013;
    t1015 = t1004 + 48;                         // mAnimationCurves
    ((C_007d2f90_s007d35b0*)t1015)->FUN_007d2f90((unsigned int)t1014);
    t1019 = t1002 + 68;                         // mModelSplitters
    t1020 = t1004 + 68;
    ((C_007f1ac0_s007d35b0*)t1020)->FUN_007f1ac0((unsigned int)t1019);
    t1024 = t1002 + 88;                         // mSplitControllers
    t1025 = t1004 + 88;
    ((C_007d30d0_s007d35b0*)t1025)->FUN_007d30d0((unsigned int)t1024);
    t1029 = t1002 + 108;                        // mGroups
    t1030 = t1004 + 108;
    ((C_0050d4e0_s007d35b0*)t1030)->FUN_0050d4e0((unsigned int)t1029);
    t1034 = *(int*)(t1002 + 128);               // mFlagsToSet
    *(int*)(t1004 + 128) = t1034;
    t1035 = *(unsigned char*)(t1002 + 132);     // mPickLevel
    *(unsigned char*)(t1004 + 132) = t1035;
    t1036 = *(unsigned char*)(t1002 + 133);     // mOverrideSet
    *(unsigned char*)(t1004 + 133) = t1036;
    t1037 = *(int*)(t1002 + 136);               // field88
    *(int*)(t1004 + 136) = t1037;
    t1039 = t1004;
    return (cGameModelDescription*)t1039;
}

// @ 0x007d3770
template <> void ModelVec<AnimCurve>::resize(unsigned n)
{
    unsigned have = (unsigned)size();
    if (n > have) {
        DoInsertValues(mpEnd, n - have, AnimCurve());
    } else {
        FUN_007d2990(this, 0, mpBegin + n, mpEnd);
    }
}

// The split-controller temporary used by SplitVec::Resize: its ctor is the
// element ctor and its dtor releases the tree with a single DoNukeSubtree call
// (TreeThing::~TreeThing), not cSplitTxf's node-by-node loop.
struct SplitResizeTree_007d3860 {
    void* mp0; void* mpBegin; void* mpEnd; void* mpRoot;
    uint8_t mFlag; char mPad11[3]; uint32_t mCount; uint32_t mPad18;
    void DoNukeSubtree(void* node);   // 0x009a9600
    ~SplitResizeTree_007d3860() { DoNukeSubtree(mpRoot); }
};
struct SplitResizeTemp_007d3860 {
    uint8_t mFlags; char mPad1[3]; uint32_t mType;
    char mTransform[0x38];
    uint32_t m40, m44, m48;
    SplitResizeTree_007d3860 mTree;   // +0x4c
    SplitResizeTemp_007d3860();       // 0x007d0670
};
struct SplitErase_007d3860 { void FUN_007d29e0(SplitCtrl* first, SplitCtrl* last); };

// @ 0x007d3860
template <> void ModelVec<SplitCtrl>::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        SplitResizeTemp_007d3860 tmp;
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), *(const SplitCtrl*)&tmp);
    } else {
        ((SplitErase_007d3860*)this)->FUN_007d29e0(mpBegin + n, mpEnd);
    }
}

// @ 0x007d3930
void cGameModelAnimateCommand::Execute(cArguments& args)
{
    int count;
    const char* const* av = args.MainArguments(&count, 1, 0x7fffffff);

    {
        AnimCurve curve;
        mState->mDesc.mAnimationCurves.DoInsertAtEnd(curve);
    }
    AnimCurve* e = mState->mDesc.mAnimationCurves.mpEnd - 1;

    for (int i = 0; i < count; ++i) {
        float f = ((ArgParser*)mParser)->ParseFloat(av[i]);
        e->mCurve.push_back(f);
    }

    const char* const* length = args.OptionArguments("length", &count, 1, 2);
    if (length) {
        e->mY = e->mX = ((ArgParser*)mParser)->ParseFloat(length[0]);
        if (count > 1) {
            float g = ((ArgParser*)mParser)->ParseFloat(length[1]);
            e->mX -= g;
            e->mY += g;
        }
    }
    const char* const* channel = args.OptionArguments("channel", 1);
    if (channel) {
        const char* nm = *channel;
        e->mC = EA::Hash::FNV1_String8(nm, 0x811c9dc5, 1);
    } else e->mC = 0;
    if (args.HasFlag("sustain")) e->mMode = 1;
    else if (args.HasFlag("single")) e->mMode = 2;
    else if (args.HasFlag("loop")) e->mMode = 0;
    const char* const* vary = args.OptionArguments("vary", 1);
    if (vary)
        e->mA = ((ArgParser*)mParser)->ParseFloat(vary[0]);
    const char* const* ss = args.OptionArguments("speedScale", 1);
    if (ss)
        e->mB = ((ArgParser*)mParser)->ParseFloat(ss[0]);
}

// @ 0x007d3b60
void cGameModelSplitCommand::Execute(cArguments& args)
{
    int count;
    const char* const* av = args.MainArguments(&count, 2, 0x7fffffff);

    cSplitTxf txf;

    uint8_t kind = (uint8_t)EA::ArgScript::ParseEnum(av[0], kSplitCommandsEnum);
    txf.mCommand = kind;
    int i;
    switch (kind) {
    case 0:
        txf.mCount = ((ModelVec<SplitModelRef>*)&mState->mDesc.mModelSplitters)->size();
    case 2:
        for (i = 1; i < count; ++i) {
            int v = ((EA::ArgScript::cIParser*)mParser)->ParseInt(av[i]);
            txf.AddIdx(v);
        }
        break;
    case 1:
        if (count < 3)
            throw EA::ArgScript::cError("Either meta particle or at least one split index unspecified");
        txf.mCount = ((EA::Swarm::cEffectsParser*)mState->mKernelParser)->MapFindB(av[1], 2);
        if (txf.mCount < 0)
            throw EA::ArgScript::cError("Unknown meta particle: %s", av[1]);
        for (i = 2; i < count; ++i) {
            int v = ((EA::ArgScript::cIParser*)mParser)->ParseInt(av[i]);
            txf.AddIdx(v);
        }
        break;
    default:
        throw EA::ArgScript::cError("Unimplemented split command");
    }

    const char* const* parg = args.OptionArguments("origin", 1);
    if (parg)
        txf.SetOrigin(((EA::ArgScript::cIParser*)mParser)->ParseVector3(parg[0]));

    parg = args.OptionArguments("offset", 1);
    if (parg)
        txf.xf.PostTranslateBy(((EA::ArgScript::cIParser*)mParser)->ParseVector3(parg[0]));

#define SPLIT_ANGLE(slot) (((EA::ArgScript::cIParser*)mParser)->ParseFloat(slot) * kFX2Pi)
    parg = args.OptionArguments("rotateZ", 1);
    if (parg) txf.xf.RotateZ(SPLIT_ANGLE(parg[0]));
    parg = args.OptionArguments("rotateY", 1);
    if (parg) ((MatX*)&txf.xf)->Rotate(SPLIT_ANGLE(parg[0]));
    parg = args.OptionArguments("rotateX", 1);
    if (parg) txf.xf.PreRotateX(SPLIT_ANGLE(parg[0]));
    parg = args.OptionArguments("rotateXYZ", 3);
    if (parg) {
        txf.xf.RotateZ(SPLIT_ANGLE(parg[2]));
        ((MatX*)&txf.xf)->Rotate(SPLIT_ANGLE(parg[1]));
        txf.xf.PreRotateX(SPLIT_ANGLE(parg[0]));
    }
    parg = args.OptionArguments("rotateZXY", 3);
    if (parg) {
        ((MatX*)&txf.xf)->Rotate(SPLIT_ANGLE(parg[2]));
        txf.xf.PreRotateX(SPLIT_ANGLE(parg[1]));
        txf.xf.RotateZ(SPLIT_ANGLE(parg[0]));
    }
    parg = args.OptionArguments("scale", 1);
    if (parg)
        txf.xf.PreScaleBy(((EA::ArgScript::cIParser*)mParser)->ParseFloat(parg[0]));
#undef SPLIT_ANGLE

    ((cStateOps*)&mState->mDesc.mSplitControllers)->Finalize(&txf);
}

// @ 0x007d40f0
IStream* ReadAnimationCurves(IStream* stream, AnimVec* vec)
{
    int count;
    EA::IO::ReadInt32(stream, &count, 1, 0);
    vec->resize((unsigned)count);
    for (unsigned i = 0; i < (unsigned)count; ++i) {
        AnimCurve* e = vec->mpBegin + i;
        stream->Read(e, 8);
        ReadIntVector(stream, &e->mCurve);
        EA::IO::ReadInt32(stream, (int32_t*)&e->mA, 1, 0);
        EA::IO::ReadInt32(stream, (int32_t*)&e->mB, 1, 0);
        EA::IO::ReadInt32(stream, (int32_t*)&e->mC, 1, 0);
        EA::IO::ReadBytes(stream, &e->mMode, 1);
    }
    return stream;
}

// thiscall in retail (ecx = the object); the definitions are elsewhere in this file or in the string code

// a freshly constructed GameModelState (vtable 0x030bac64, default description, no kernel parser)
struct GameModelStateTmp_7d41f0 {
    void* vtbl;
    cGameModelDescription mDesc;
    SP::EA::Swarm::cEffectsParser* mKernelParser;
    GameModelStateTmp_7d41f0() : vtbl((void*)0x30bac64), mKernelParser(0) {}
};
// GameModelState::operator=
static inline void AssignState_7d41f0(GameModelState& d, GameModelStateTmp_7d41f0& src)
{
    d.vtbl = src.vtbl;
    d.mDesc.Assign(&src.mDesc);
    d.mKernelParser = src.mKernelParser;
}

// @ 0x007d41f0
void cGameModelEffectCommand::Execute(cArguments& args)
{
    int count;
    const char* const* av = args.MainArguments(&count, 1, 3);

    const char* s = av[0];
    mDescName.assign(s, s + strlen(s));

    {
        GameModelStateTmp_7d41f0 fresh;
        AssignState_7d41f0(mGameModelState, fresh);
    }
    mGameModelState.mKernelParser = (SP::EA::Swarm::cEffectsParser*)mField30;
    if (count > 1) {
        cGameModelDescription* inh = ((SP::EA::Swarm::cEffectsParser*)mField30)->GetInheritedA(av, count, 0x25);
        if (inh)
            mGameModelState.mDesc.Assign(inh);
    }
    ((ArgParser*)mParser)->StartBlock(this);
}

// @ 0x007d4300
void __cdecl ReadDescription(void* stream, int version, cGameModelDescription* desc)
{
    int value;
    IStream* s = (IStream*)stream;
    EA::IO::ReadInt32(s, &value, 1, 0);
    desc->mFlags = (uint32_t)value & 0x3f;
    EA::IO::ReadInt32(s, (int32_t*)&desc->mSize, 1, 0);
    s->Read(&desc->mCX, 0xc);
    EA::IO::ReadInt32(s, (int32_t*)&desc->mAlpha, 1, 0);
    EA::IO::ReadInt32(s, (int32_t*)&desc->mInstanceID, 1, 0);
    EA::IO::ReadInt32(s, (int32_t*)&desc->mGroupID, 1, 0);
    EA::IO::ReadInt32(s, (int32_t*)&desc->mWorldID, 1, 0);

    ReadAnimationCurves(s, (AnimVec*)&desc->mAnimationCurves);
    ReadVec(stream, (RdVec*)&desc->mModelSplitters);
    sub_7d4190(stream, &desc->mSplitControllers);
    sub_53bc90(stream, &desc->mGroups);

    EA::IO::ReadInt32(s, &value, 1, 0);
    desc->mFlagsToSet = (uint32_t)value;
    EA::IO::ReadBytes(s, &desc->mPickLevel, 1);
    EA::IO::ReadBytes(s, &desc->mOverrideSet, 1);

    if (version >= 8) {
        EA::IO::ReadInt32(s, (int32_t*)&desc->field88, 1, 0);
    } else {
        desc->mFlags &= ~4u;
        desc->field88 = 0;
    }
}

// @ 0x007d44a0
void Wrapper::Func()
{ mpComp->SetOwner(this, 1); }

struct ModelStateDesc {
    uint32_t mWords[0x8c / 4];
    ModelStateDesc();
};

// @ 0x007d44c0
void* MakeState(void* a, int b)
{
    ModelStateDesc* d = new ("Swarm", 0, 0, 0, 0) ModelStateDesc();
    ReadDescription(a, b, (cGameModelDescription*)d);
    return d;
}

// @ 0x007d1230
template S1140* eastl::uninitialized_copy_ptr<S1140>(S1140*, S1140*, S1140*);

// @ 0x007d11b0
template eastl::generic_iterator<S1140> eastl::uninitialized_copy<S1140>(eastl::generic_iterator<S1140>, eastl::generic_iterator<S1140>, eastl::generic_iterator<S1140>);

// @ 0x01215b60 __unwindfunclet$?OnRegister@cGameModelEffectCommand@@QAEXPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x007d1f20)
