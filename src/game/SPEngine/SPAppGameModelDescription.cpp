// src/game/SPEngine/SPAppGameModelDescription.cpp
// Object file: SPEngine/SPAppGameModelDescription.obj.

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <new>
#include "SP/cGameModelDescription.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIBlockCommand.h"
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
extern wchar_t gEmptyString16[];
struct AppPropsFields { AppPropsFields(); };
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { class IStream; }}
void * Ser2B0(EA::IO::IStream *, int *);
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
    void AddAnonDescription(EA::ArgScript::cArguments*, int, int, bool);  // 0x00a6fd40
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
struct cEffectsParser_s535880 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedDescription(int, int, void*);  // 0x00a6f090
};
struct cEffectsParser : cEffectsParser_s535880 {  // defined in Swarm/_at_00a60000.cpp
    int FindComponent(char const*, int);  // 0x00a6eb60
    int MapFindC(char const*, int);  // 0x00a6ebd0
    void* GetInheritedA(char const* const* av, int count, int which)  // 0x00a6f090
    {
        return (void*)GetInheritedDescription((int)av, count, (void*)which);
    }
}; } }
struct T_007d0b80 {  // the tree copy assignment, defined in SPEngine/MoreSmallFunctions.cpp
    T_007d0b80& operator=(const T_007d0b80&);  // 0x007d0b80
};
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float); }; } }  // 0x005a2d90, SPGonzago/SPCinematicManager.cpp
namespace EA { namespace ResourceMan { class Key; } }
bool SPKeyFromNameW(EA::ResourceMan::Key*, const wchar_t*, unsigned int, unsigned int);  // 0x0068d840, SPEngine/SPID.cpp
#include "EA/EAString.h"
#include "cSPTransform.h"
struct S68;
S68* CopyRange1320(S68*, S68*, S68*);  // 0x007d1320
struct AnimCurve;
AnimCurve* CopyRange12C0(AnimCurve*, AnimCurve*, AnimCurve*);  // 0x007d12c0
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
extern "C" char g_1667bad[];   // 0x01667bad
float kFX2Pi = 0.0f;      // 0x0163703c
// ArgScript name -> value tables for ParseEnum, ended by a null name
struct EnumEntry { const char* mName; int mValue; };
EnumEntry kDeformHandleCommands[] = {   // 0x0153d678
    {"deformHandle", 0x01ba53ea},
    {"deformHandleOverdraw", 0x01ba53eb},
    {"background", 0x0223e8e0},
    {"overdraw", 0x022fff11},
    {"effectsMask", 0x023008d4},
    {"testEnv", 0x026f3933},
    {"partsPaintEnv", 0x0fe39de0},
    {"skin", 0x0feb8df2},
    {"rotationRing", 0x31390732},
    {"rotationBall", 0x31390733},
    {"socketConnector", 0x4ff4af74},
    {"animatedCreature", 0x509991e6},
    {"testMode", 0x509aa7c9},
    {"vertebra", 0x513cdfc1},
    {"paletteSkin", 0x71257e8b},
    {"excludeFromPinning", 0x900c6add},
    {"palette", 0x900c6ae5},
    {"ballConnector", 0x900c6cdd},
    {"rigblock", 0x9138fd8d},
    {"rigblockeffect", 0x04fe3913},
    {"gameBackground", 0x064ac354},
    {0, 0},
};
EnumEntry kVisibleCommands[] = {   // 0x0153d728
    {"visible", 0},
    {"applyColor", 1},
    {"applyColorAsIdentity", 2},
    {"highlight", 3},
    {"aboveGround", 4},
    {"localZUp", 5},
    {"showDescription", 6},
    {"visualScale", 7},
    {"customPickLevel", 8},
    {"overrideBounds", 9},
    {"applyNightLights", 10},
    {"applyMaxIdentity", 11},
    {"alphaSort", 12},
    {"superHighLOD", 13},
    {"boundingSphere", 0},
    {"boundingBox", 1},
    {"hullTriangle", 2},
    {"meshCluster", 3},
    {"meshTriangle", 4},
    {0, 0},
};
EnumEntry kModelSplitterTypeCommands[] = {   // 0x0153d7c8
    {"negativeOnly", 1},
    {"positiveOnly", 0},
    {"binary", 2},
    {0, 0},
};
EnumEntry kModelSplitterFuzzyModeCommands[] = {   // 0x0153d7e8
    {"default", 4},
    {"preferPositive", 0},
    {"preferNegative", 1},
    {"preferBest", 2},
    {"split", 3},
    {"none", 4},
    {0, 0},
};
EnumEntry kSplitCommandsEnum[] = {   // 0x0153d820
    {"filter", 0},
    {"control", 1},
    {"static", 2},
    {0, 0},
};
const char* g_cmdGameModel = "gameModel";                    // 0x0153d644
const char* g_cmdName = "name";   // 0x0153d648
const char* g_cmdSize = "size";   // 0x0153d64c
const char* g_cmdColor = "color";   // 0x0153d650
const char* g_cmdAlpha = "alpha";   // 0x0153d654
const char* g_cmdAnimate = "animate";   // 0x0153d658
const char* g_cmdWorld = "world";   // 0x0153d65c
const char* g_cmdPersist = "persist";   // 0x0153d660
const char* g_cmdGroups = "groups";   // 0x0153d664
const char* g_cmdOptions = "options";   // 0x0153d668
const char* g_cmdPickLevel = "pickLevel";   // 0x0153d66c
const char* g_cmdSplitter = "splitter";   // 0x0153d670
const char* g_cmdSplit = "split";   // 0x0153d674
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

struct TreeThing : T_007d0b80 {
    uint32_t mWords[7];
    __forceinline TreeThing& operator=(const TreeThing& o) { T_007d0b80::operator=(o); return *this; }
    __forceinline void FreeNodes()
    {
        WorldMapStorage* tree = reinterpret_cast<WorldMapStorage*>(this);
        tree->DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base*>(tree->mAnchor.mpNodeParent));
    }
};

struct RBTreeW {
    void* Insert(void* out, void* parent, int* value, char flag);
};

struct RBTreeFind {
    void* DoInsert(void* out, const int* key, int value);  // 0x007d0850
};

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
struct NameKey { unsigned int a, b, c; };
struct ColorTriple { float r, g, b; };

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
    virtual ColorTriple ParseRGB(const char* s);                // slot 44 (+0xb0)
};

static __forceinline EAString16* EAConvertToString16(EAString16* out, const char* in, int len)   // 0x0093c5a0
{
    return (EAString16*)EA::ConvertToString16((eastl::string16*)out, in, len);
}
EAString16A EAConvertToString16A(const char* in, int len);   // 0x0093c5a0
static __forceinline void SPKeyFromName(NameKey* out, const void* name, int a, int b)     // 0x0068d840
{
    SPKeyFromNameW((EA::ResourceMan::Key*)out, (const wchar_t*)name, a, b);
}

   // 0x0083cdd0
struct GameModelEffect : AppPropsFields {
    __declspec(noinline) GameModelEffect();
    uint32_t m04[13];
    int f34;
    char desc[0x8c];
    int fc4;
    void* pc8;
    void* pcc;
    void* pd0;
    int pd4;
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
    ::EA::Swarm::cEffectsParser* mKernelParser; // +0x90
};

struct ModelCommandBase : cCommandBase {
    GameModelState* mState;       // +0x0c
};

enum { kGameModelComponent = 0x25 };
struct cGroupGameModelCommand {
    void* mVtbl;
    ArgParser* mParser;
    int mRefCount;
    cEffectsParser_s00a6_f110__g7* mpEffectsParser;
    void Execute(cArguments* args);
};
struct DeletableDescription { virtual ~DeletableDescription(); };   // the description's vtable: slot 0 is its deleting destructor
struct DescriptionRef {   // counted pointer to a new model description
    cGameModelDescription* mpObject;
    static int Release(cGameModelDescription* p)
    {
        const int refCount = p->mRefCount-- - 1;
        if (refCount != 0)
            return refCount;
        p->mRefCount = 1;
        delete reinterpret_cast<DeletableDescription*>(p);
        return 0;
    }
    DescriptionRef(cGameModelDescription* p) : mpObject(p) { if (p) ++p->mRefCount; }
    ~DescriptionRef()
    {
        if (mpObject)
            Release(mpObject);
    }
    cGameModelDescription* operator->() const { return mpObject; }
};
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
    void BaseOnRegister(void* parser, void* childState); // 0x0083c780 (the base class's)
    void SetUserData(void* data); // 0x00fd9450
    void OnEndBlock(char b);      // 0x007d2ee0
    void Execute(cArguments& args); // 0x007d41f0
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
struct ResourceKey { uint32_t a, b, c; };
namespace ArgScript {
extern "C" uint32_t ParseEnum(const char* value, const EnumEntry* table) throw(...);                  // 0x00840bb0
}
}

struct VecOps {
    void InitSplit(unsigned n, void* alloc);        // 0x007d1c60
    void InitCurve(unsigned n, void* alloc);        // 0x007d1c00
    void InitGroup(unsigned n, void* alloc);        // 0x004aa350
};
extern "C" void* copy8(void* out, void* a, void* b, void* c, void* d) throw(...); // 0x0076ffd0

namespace SP {
extern char g_vtblDescBase[];      // 0x013ef094
extern char g_vtblDescDerived[];   // 0x01411f04
struct cTransform {
    uint16_t mFlags;              // +0x00
    uint16_t mModificationCount;  // +0x02
    float    mTranslation[3];     // +0x04
    float    mScale;              // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;  // +0x14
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

struct FloatVec {
    float* mpBegin; float* mpEnd; float* mpCapacity; void* mAlloc1; void* mAlloc2;
    void DoInsertValue(float* pos, const float& v);   // 0x00455660
    void InitGroup(unsigned n, void* alloc);          // 0x004aa350
    void push_back(const float& v) {
        if (mpEnd < mpCapacity) { float* p = mpEnd++; if (p) *p = v; }
        else DoInsertValue(mpEnd, v);
    }
    FloatVec& operator=(const FloatVec& o);   // 0x0050d4e0
};

struct AnimCurveTime { float x, y; };   // copied as one struct

struct AnimCurve {                      // size 0x2c
    AnimCurveTime mTime;
    FloatVec mCurve;                    // +0x08
    float mA;                           // +0x1c
    float mB;                           // +0x20
    uint32_t mC;                        // +0x24
    uint8_t mMode;                      // +0x28
    __declspec(noinline) AnimCurve(const AnimCurve& o);      // 0x007d1140
    AnimCurve() {
        mTime.x = 0; mTime.y = 0;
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

extern "C" void* ReadIntVector(IStream* stream, void* vec) throw(...);                  // 0x007d27d0
void* sub_7d4190(void* stream, void* vec);
extern "C" int __cdecl FUN_0053bc90(EA::IO::IStream* stream, int vec);   // 0x0053bc90
__forceinline void sub_53bc90(void* stream, void* vec) { FUN_0053bc90((EA::IO::IStream*)stream, (int)vec); }
void  sub_7d3670(void* vec, const void* elem);
void  sub_455660(void* vec, const float* value);
int   sub_a6eb60(const char* name, int n);

struct AnimVec : ModelVec<AnimCurve> {};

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

struct cXform : EA::Swarm::cTransform_s005a2600 {
    uint16_t mFlags;
    uint16_t mModCount;
    float    mTrans[3];
    float    mScale;
    float    mRot[9];
    void RotateZ(float a);
    __forceinline void Assign(const cXform* o) { *(cSPTransform*)this = *(const cSPTransform*)o; }   // 0x00537dc0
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
struct T_007d0ac0 {  // the tree copy constructor, defined in SPEngine/MoreSmallFunctions.cpp
    T_007d0ac0(const T_007d0ac0&);  // 0x007d0ac0
};
cRBT& __fastcall FUN_007d0b80(cRBT* self, int, const cRBT* src);
struct cRBT : T_007d0b80 {
    uint32_t mCompare;
    RbAnchorNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    void Insert(MapEntry* out, const int* key, RbTag4 tag);   // 0x007d0850
    cRBT& operator=(const cRBT& o) { return FUN_007d0b80(this, 0, &o); }   // thiscall, ret 4
    __forceinline void Assign(const cRBT& o) { T_007d0b80::operator=(o); }   // 0x007d0b80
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

struct NotTrivial {};   // the empty tag retail pushes as an unused argument
namespace eastl {
template <> __declspec(noinline) AnimCurve* uninitialized_copy_ptr<AnimCurve>(AnimCurve* first, AnimCurve* last, AnimCurve* dest);   // 0x007d1230
template <> __declspec(noinline) generic_iterator<AnimCurve> uninitialized_copy<AnimCurve>(generic_iterator<AnimCurve> first, generic_iterator<AnimCurve> last, generic_iterator<AnimCurve> dest);   // 0x007d11b0
}

typedef eastl::generic_iterator<AnimCurve> (__cdecl* CurveCopyFn)(eastl::generic_iterator<AnimCurve>, eastl::generic_iterator<AnimCurve>, eastl::generic_iterator<AnimCurve>);
static __forceinline void* CurveCopy() { const CurveCopyFn copy = &eastl::uninitialized_copy<AnimCurve>; return copy; }

extern const float g_1636f68, g_1636f6c, g_1636f70;            // 0x01636f68: default translation
extern const rw::math::fpu::Matrix33Template<float, 0> g_16370e8;  // 0x016370e8

// The helper functions eastl::vector's insert, assign and resize call for AnimCurve and SplitCtrl
// elements (cdecl unless a member), named by address.
extern "C" {
void __cdecl FUN_007d0630(AnimCurve* first, AnimCurve* last, AnimCurve* dest) throw(...);        // destroys [first, last)
void __cdecl FUN_007d13d0(AnimCurve* first, unsigned n, const AnimCurve* value, NotTrivial tag) throw(...); // uninitialized fill_n
void* __cdecl FUN_007d0e50(const void* first, const void* last, void* dest) throw(...);  // uninitialized copy (can throw: copies elements)
void* __cdecl FUN_007d0a00(const void* first, const void* last, void* dest) throw(...);
void __cdecl FUN_007d0ee0(void* first, unsigned n, const void* value, NotTrivial tag) throw(...);
SplitCtrl** __cdecl FUN_007d0dd0(SplitCtrl** out, SplitCtrl* first, SplitCtrl* last, SplitCtrl* dest, void* unused) throw(...);
void __cdecl FUN_007d14b0(SplitCtrl* first, SplitCtrl* last, const SplitCtrl* src) throw(...);
}

template <> void ModelVec<AnimCurve>::DoInsertValues(AnimCurve* pos, unsigned n, const AnimCurve& v);   // 0x007d2a30
template <> void ModelVec<SplitCtrl>::DoInsertValues(SplitCtrl* pos, unsigned n, const SplitCtrl& v);   // 0x007d2c70
template <> __declspec(noinline) ModelVec<AnimCurve>& ModelVec<AnimCurve>::AssignCopy(const ModelVec<AnimCurve>& o);          // 0x007d2f90
template <> __declspec(noinline) ModelVec<SplitCtrl>& ModelVec<SplitCtrl>::AssignCopy(const ModelVec<SplitCtrl>& o);          // 0x007d30d0
template <> void ModelVec<AnimCurve>::DoInsert(AnimCurve* pos, const AnimCurve& v);                      // 0x007d3210
template <> void ModelVec<SplitCtrl>::DoInsert(SplitCtrl* pos, const SplitCtrl& v);                      // 0x007d33e0
template <> __declspec(noinline) void ModelVec<AnimCurve>::resize(unsigned n);                           // 0x007d3770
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
static __forceinline void WU32(void* stream, const void* data, int count, int endian)   // 0x0093aa70
{
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)data, count, endian);
}
void* SerResp(void*, int*);                // 0x007d0450
void* SerDlg(void*, int*);                 // 0x007d04b0
struct CloneTreeOwner { void* CloneTree(int* src, void* parent); };

// The object owns an eastl::map at +0x4c (its NukeSubtree is 0x009a9600, declared in
// symbols/slices/s009a9600.txt) and a node pointer at +0x58; Run() drops that node chain.
struct Pad4c { char pad[0x4c]; };
struct S9a9600 {   // the map storage at +0x4c
    char pad[0xc];
};
struct Obj7d06e0 : Pad4c, S9a9600 {
    void* m58;
    void Run();
};
// @ 0x007d0670
cSplitTxf::cSplitTxf()
{
    xf.mFlags = 0;
    xf.mModCount = 0;
    xf.mTrans[0] = g_1636f68;
    xf.mTrans[1] = g_1636f6c;
    xf.mTrans[2] = g_1636f70;
    xf.mScale = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)xf.mRot)->Assign(g_16370e8);
    RbAnchorNode* const pAnchor = &map.mAnchor;
    pAnchor->mpNodeLeft = 0;
    pAnchor->mpNodeParent = 0;
    *(int*)&pAnchor->mColor = 0;
    map.mAnchor.mpNodeLeft = pAnchor;
    pAnchor->mpNodeRight = pAnchor;
    map.mAnchor.mpNodeParent = 0;
    *(char*)&map.mAnchor.mColor = 0;
    map.mnSize = 0;
}

// @ 0x007d06e0
void Obj7d06e0::Run()
{
    void* arg = m58;
    S9a9600& base = *this;
    reinterpret_cast<WorldMapStorage&>(base).DoNukeSubtree(static_cast<eastl::rbtree_node_base*>(arg));
}
namespace EA { namespace IO { class IStream; } }
void * Ser2B0(EA::IO::IStream *, int *);
void * SerResp(void *, int *);
void * SerDlg(void *, int *);
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

struct il2c_vc0_s007d06f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
// @ 0x007d06f0
void Ser6F0(void* stream, char* p)
{
    int t1003 = (int)p;
    *(int*)&(p) = *(int*)((char*)t1003 + 12);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    *(float*)&(p) = *(float*)((char*)t1003 + 16);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    ((il2c_vc0_s007d06f0*)stream)->s14((t1003 + 20), 12);
    *(float*)&(p) = *(float*)((char*)t1003 + 32);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    *(int*)&(p) = *(int*)((char*)t1003 + 36);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    *(int*)&(p) = *(int*)((char*)t1003 + 40);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    *(int*)&(p) = *(int*)((char*)t1003 + 44);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    SerResp((void *)stream, (int *)(t1003 + 48));
    Ser2B0((EA::IO::IStream *)stream, (int *)(t1003 + 68));
    SerDlg((void *)stream, (int *)(t1003 + 88));
    WriteUIntVec((void*)stream, (void*)(t1003 + 108));
    *(int*)&(p) = *(int*)((char*)t1003 + 128);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
    *(unsigned char*)&(p) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1003 + 132));
    EA::IO::StreamWrite((EA::IO::IStream *)stream, (void const *)((unsigned int)&p), 1);
    *(unsigned char*)&(p) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1003 + 133));
    EA::IO::StreamWrite((EA::IO::IStream *)stream, (void const *)((unsigned int)&p), 1);
    *(int*)&(p) = *(int*)((char*)t1003 + 136);
    EA::IO::WriteUint32((EA::IO::IStream *)stream, (unsigned int const *)((unsigned int)&p), 1, 0);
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

// @ 0x007d0a00
__declspec(noinline) void* __cdecl FUN_007d0a00(const void* first, const void* last, void* dest) throw(...)
{
    for (; first != last; first = (const cSplitTxf*)first + 1) {
        cSplitTxf* const begin = (cSplitTxf*)first;
        void** n = (void**)begin->map.mAnchor.mpNodeParent;
        WorldMapStorage& tree = *(WorldMapStorage*)&begin->map;
        while (n != 0) {
            tree.DoNukeSubtree((eastl::rbtree_node_base*)*n);
            void* next = n[1];
            operator delete[](n);
            n = (void**)next;
        }
        dest = (cSplitTxf*)dest + 1;
    }
    return dest;
}

// @ 0x007d0b30
__declspec(noinline) void __fastcall FUN_007d0b30(ModelVec<SplitCtrl>* self, int, SplitCtrl* begin, SplitCtrl* end)
{
    while (begin < end) {
        void** n = (void**)begin->map.mAnchor.mpNodeParent;
        WorldMapStorage& tree = *(WorldMapStorage*)&begin->map;
        while (n != 0) {
            tree.DoNukeSubtree((eastl::rbtree_node_base*)*n);
            void* next = n[1];
            operator delete[](n);
            n = (void**)next;
        }
        ++begin;
    }
}

// @ 0x007d0c10
void Read_007d0c10(void* stream, RBTreeFind* tree)
{
    unsigned int count;
    EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&count, 1, 0);
    for (unsigned int i = 0; i < count; i++) {
        union { int v; char c; } value;
        int key;
        struct { void* node; unsigned int valid; } out;
        EA::IO::ReadInt32((EA::IO::IStream *)stream, &key, 1, 0);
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

// @ 0x007d0d60
cSplitTxf::cSplitTxf(const cSplitTxf& o)
{
    mCommand = o.mCommand;
    mCount = o.mCount;
    xf.mFlags = o.xf.mFlags;
    xf.mModCount = o.xf.mModCount;
    xf.mTrans[0] = o.xf.mTrans[0];
    xf.mTrans[1] = o.xf.mTrans[1];
    xf.mTrans[2] = o.xf.mTrans[2];
    xf.mScale = o.xf.mScale;
    ((rw::math::fpu::Matrix33Template<float, 0>*)xf.mRot)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)o.xf.mRot);
    mOrigin.x = o.mOrigin.x;
    mOrigin.y = o.mOrigin.y;
    mOrigin.z = o.mOrigin.z;
    ((T_007d0ac0*)&map)->T_007d0ac0::T_007d0ac0(*(const T_007d0ac0*)&o.map);
}

// ~cGameModelDescription destroys its base and members in reverse order. This file's
// cGameModelDescription declares them without destructors (the constructor is compiled against it),
// so the destructor runs through a view of the same layout whose members have them.
extern "C" char g_13ef094[];   // 0x013ef094, the base class's vtable
void __fastcall FUN_007d0d00(ModelVec<SplitCtrl>* self);   // the split controller vector's destructor
namespace dtor_007d0f60 {
static __forceinline void FreeBlock(void* p)
{
    if (p && ((int*)p)[-1])
        operator delete[](p);
}
struct Base_s007d0f60 {
    void* vftable;
    __forceinline ~Base_s007d0f60() { vftable = g_13ef094; }
};
struct DestroyCurves_s007d0f60 {
    void FUN_007d08e0(AnimCurve* first, AnimCurve* last) throw();   // 0x007d08e0, destructs [first, last)
};
struct Curves_s007d0f60 : ModelVec<AnimCurve> {
    __forceinline ~Curves_s007d0f60()
    {
        ((DestroyCurves_s007d0f60*)this)->FUN_007d08e0(mpBegin, mpEnd);
        FreeBlock(mpBegin);
    }
};
struct Splitters_s007d0f60 : ModelVec<SplitCtrl> {
    __forceinline ~Splitters_s007d0f60() { FreeBlock(mpBegin); }
};
struct View_s007d0f60 : Base_s007d0f60 {
    char m04[0x2c];
    Curves_s007d0f60 mAnimationCurves;       // +0x30
    Splitters_s007d0f60 mModelSplitters;     // +0x44
    ModelVec<SplitCtrl> mSplitControllers;   // +0x58
    void* mpGroups;                          // +0x6c
    __forceinline ~View_s007d0f60()
    {
        FreeBlock(mpGroups);
        FUN_007d0d00(&mSplitControllers);
    }
};
}

// @ 0x007d0f60
cGameModelDescription::~cGameModelDescription()
{
    ((dtor_007d0f60::View_s007d0f60*)this)->dtor_007d0f60::View_s007d0f60::~View_s007d0f60();
}

extern "C" unsigned char g_01411f04[];
extern "C" unsigned char g_01636ef4[];
extern "C" unsigned char g_01636ef8[];
extern "C" unsigned char g_01636efc[];
// @ 0x007d1010
cGameModelDescription::cGameModelDescription()
{
    int t1001 = (int)this;
    int& t1001_r = t1001;
    float t1002 = (float)(1.0f);
    int t1003 = 0;
    *(int*)((char*)t1001_r + 4) = t1003;
    *(int*)((char*)t1001_r + 8) = (int)((-340204252));
    *(int*)t1001_r = (int)g_01411f04;
    *(int*)((char*)t1001_r + 12) = t1003;
    *(float*)((char*)t1001_r + 16) = (float)t1002;
    *(float*)((char*)t1001_r + 20) = (float)(float)(*(float*)g_01636ef4);
    *(float*)((char*)t1001_r + 24) = (float)(float)(*(float*)g_01636ef8);
    *(float*)((char*)t1001_r + 28) = (float)(float)(*(float*)g_01636efc);
    *(float*)((char*)t1001_r + 32) = (float)t1002;
    *(int*)((char*)t1001_r + 36) = t1003;
    *(int*)((char*)t1001_r + 40) = t1003;
    *(int*)((char*)t1001_r + 44) = t1003;
    *(int*)((char*)t1001_r + 48) = t1003;
    *(int*)((char*)t1001_r + 52) = t1003;
    *(int*)((char*)t1001_r + 56) = t1003;
    *(int*)((char*)t1001_r + 68) = t1003;
    *(int*)((char*)t1001_r + 72) = t1003;
    *(int*)((char*)t1001_r + 76) = t1003;
    *(int*)((char*)t1001_r + 88) = t1003;
    *(int*)((char*)t1001_r + 92) = t1003;
    *(int*)((char*)t1001_r + 96) = t1003;
    *(int*)((char*)t1001_r + 108) = t1003;
    *(int*)((char*)t1001_r + 112) = t1003;
    *(int*)((char*)t1001_r + 116) = t1003;
    *(int*)((char*)t1001_r + 128) = t1003;
    *(unsigned char*)((char*)t1001_r + 132) = (unsigned char)((unsigned char)t1003);
    *(unsigned char*)((char*)t1001_r + 133) = (unsigned char)((unsigned char)t1003);
    *(int*)((char*)t1001_r + 136) = t1003;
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

struct C_004aa350_s007d1140 { void FUN_004aa350(unsigned int, unsigned int); };
// @ 0x007d1140 ??0AnimCurve@@QAE@ABU0@@Z
AnimCurve::AnimCurve(const AnimCurve& o)
{
    int t1006 = (int)this;
    *(float*)t1006 = (float)(*(float*)((char*)((int)((int)&o))));
    *(float*)((char*)t1006 + 4) = (float)(*(float*)((char*)((int)((int)&o)) + 4));
    int t1010 = t1006 + 8;
    int t1011 = (*(int*)((char*)((int)((int)&o)) + 12) - *(int*)((char*)((int)((int)&o)) + 8)) >> 2;
    ((C_004aa350_s007d1140*)t1010)->FUN_004aa350(t1011, (unsigned int)((int)((int)&o) + 20));
    int t1016 = *(int*)((char*)((int)((int)&o)) + 8);
    int t1018 = *(int*)t1010;
    int t1019 = *(int*)((char*)((int)((int)&o)) + 12) - t1016;
    int t1020 = (int)memcpy((void*)t1018, (const void*)t1016, t1019);
    int t1024 = t1020 + ((t1019 >> 2) * 4);
    int& t1024_r = t1024;
    *(int*)((char*)t1010 + 4) = (int)t1024_r;
    *(float*)((char*)t1006 + 28) = (float)(*(float*)((char*)((int)((int)&o)) + 28));
    *(float*)((char*)t1006 + 32) = (float)(*(float*)((char*)((int)((int)&o)) + 32));
    *(int*)((char*)t1006 + 36) = *(int*)((char*)((int)((int)&o)) + 36);
    *(unsigned char*)((char*)t1006 + 40) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)((int)((int)&o)) + 40));
    int t1027 = t1006;
}

// @ 0x007d12c0
AnimCurve* CopyRange12C0(AnimCurve* first, AnimCurve* last, AnimCurve* dst)
{
    while (first != last) {
        dst->mTime = first->mTime;
        dst->mCurve = first->mCurve;
        dst->mA = first->mA;
        dst->mB = first->mB;
        dst->mC = first->mC;
        dst->mMode = first->mMode;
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
extern "C" __declspec(noinline) void AssignRange1380(AnimCurve* first, AnimCurve* last, const AnimCurve* src) throw(...)
{
    while (first != last) {
        first->mTime = src->mTime;
        first->mCurve = src->mCurve;
        first->mA = src->mA;
        first->mB = src->mB;
        first->mC = src->mC;
        first->mMode = src->mMode;
        ++first;
    }
}

// @ 0x007d1450
extern "C" __declspec(noinline) AnimCurve* CopyBack1450(AnimCurve* first, AnimCurve* last, AnimCurve* dst) throw(...)
{
    while (last != first) {
        --last;
        --dst;
        dst->mTime = last->mTime;
        dst->mCurve = last->mCurve;
        dst->mA = last->mA;
        dst->mB = last->mB;
        dst->mC = last->mC;
        dst->mMode = last->mMode;
    }
    return dst;
}

// @ 0x007d14b0
extern "C" __declspec(noinline) void AssignRange14B0(S68* first, S68* last, const S68* src) throw(...)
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
extern "C" __declspec(noinline) S68* CopyBack1510(S68* first, S68* last, S68* dst) throw(...)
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
    int count;
    const char* const* argv = args->MainArguments(&count, 0, 1);
    if (count == 0) {
        DescriptionRef desc(new ("Swarm", 0, 0, 0, 0) cGameModelDescription());

        const char* const* a = args->OptionArguments("name", 1);
        if (a != 0) {
            NameKey key = {0, 0, 0};
            SPKeyFromName(&key, EAConvertToString16A(a[0], -1).c_str(), 0, 0);
            desc->mInstanceID = key.a;
            desc->mGroupID = key.c;

            a = args->OptionArguments("size", 1);
            if (a != 0)
                desc->mSize = mParser->ParseFloat(a[0]);

            a = args->OptionArguments("color", 1);
            if (a != 0)
                *(ColorTriple*)&desc->mCX = mParser->ParseRGB(a[0]);

            a = args->OptionArguments("alpha", 1);
            if (a != 0)
                desc->mAlpha = mParser->ParseFloat(a[0]);

            a = args->OptionArguments("world", 1);
            if (a != 0) {
                NameKey worldKey = {0, 0, 0};
                SPKeyFromName(&worldKey, EAConvertToString16A(a[0], -1).c_str(), 0, 0);
                desc->mWorldID = worldKey.a;
            }

            a = args->OptionArguments("group", 1);
            if (a != 0) {
                NameKey groupKey = {0, 0, 0};
                SPKeyFromName(&groupKey, EAConvertToString16A(a[0], -1).c_str(), 0, 0);
                desc->mGroupID = groupKey.a;
            }

            a = args->OptionArguments("message", 1);
            if (a != 0) {
                NameKey messageKey = {0, 0, 0};
                SPKeyFromName(&messageKey, EAConvertToString16A(a[0], -1).c_str(), 0, 0);
                desc->field88 = messageKey.a;
                desc->mFlags |= 4;
            }

            mpEffectsParser->AddAnonDescription(args, kGameModelComponent, (int)desc.mpObject, false);
            return;
        }
        throw EA::ArgScript::cError("Need at least -name for anonymous modelEffect");
    }
    mpEffectsParser->AddDescription(args, argv[0], kGameModelComponent, false);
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
    pc8 = &gEmptyString16;
    pcc = &gEmptyString16;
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

// A cSPVector3 by value, with the operators the original inlines into the row rotations.
struct RowVector3 : rw::math::fpu::Vector3Template<float, 0> {
    RowVector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    RowVector3(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
};
inline RowVector3 operator*(const float& s, const RowVector3& v) { return RowVector3(s * v.x, s * v.y, s * v.z); }
inline RowVector3 operator+(const RowVector3& a, const RowVector3& b) { return RowVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x007d1ac0
void SP::cTransform::RotateZ(float angle)
{
    const float s = sinf(angle);
    const float c = cosf(angle);
    const RowVector3 xAxis = mRotation.xAxis;
    const RowVector3 yAxis = mRotation.yAxis;
    mRotation.xAxis = c * xAxis + s * yAxis;
    mRotation.yAxis = -s * xAxis + c * yAxis;
    mFlags |= 2;
    mModificationCount++;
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
    mField30 = childState ? (char*)childState - 0xc : 0;
    BaseOnRegister(parser, childState);
    SetUserData(&mGameModelState);
    EA::ArgScript::cIBlockCommand* block = (EA::ArgScript::cIBlockCommand*)this;
    block->RegisterCommand(g_cmdName, new ("ArgScript/GameModelName", 0, 0, 0, 0) cGameModelNameCommand());
    block->RegisterCommand(g_cmdSize, new ("ArgScript/GameModelSize", 0, 0, 0, 0) cGameModelSizeCommand_s007d1f20());
    block->RegisterCommand(g_cmdColor, new ("ArgScript/GameModelColor", 0, 0, 0, 0) cGameModelColorCommand_s007d1f20());
    block->RegisterCommand(g_cmdAlpha, new ("ArgScript/GameModelAlpha", 0, 0, 0, 0) cGameModelAlphaCommand());
    block->RegisterCommand(g_cmdAnimate, new ("ArgScript/GameModelAnimate", 0, 0, 0, 0) cGameModelAnimateCommand());
    block->RegisterCommand(g_cmdWorld, new ("ArgScript/GameModelWorld", 0, 0, 0, 0) cGameModelWorldCommand());
    block->RegisterCommand(g_cmdPersist, new ("ArgScript/GameModelPersist", 0, 0, 0, 0) cGameModelPersistCommand_s007d1f20());
    block->RegisterCommand(g_cmdGroups, new ("ArgScript/GameModelGroups", 0, 0, 0, 0) cGameModelFlagsCommand());
    block->RegisterCommand(g_cmdOptions, new ("ArgScript/GameModelOptions", 0, 0, 0, 0) cGameModelOptionsCommand_s007d1f20());
    block->RegisterCommand(g_cmdPickLevel, new ("ArgScript/GameModelPickLevel", 0, 0, 0, 0) cGameModelPickLevelCommand_s007d1f20());
    block->RegisterCommand(g_cmdSplitter, new ("ArgScript/GameModelSplitter", 0, 0, 0, 0) cGameModelDeformCommand());
    block->RegisterCommand(g_cmdSplit, new ("ArgScript/GameModelSplit", 0, 0, 0, 0) cGameModelSplitterCommand());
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

extern "C" unsigned char g_014121fc[];
extern "C" unsigned char g_014f9174[];
extern "C" unsigned char g_0153d7c8[];
extern "C" unsigned char g_0153d7e8[];
extern "C" void __cdecl ErrorStringCtor(...);
struct C_007e1340_s007d23d0 { void FUN_007e1340(unsigned int, unsigned int); };
extern "C" __declspec(noreturn) void __cdecl FUN_011e0912(...);
// @ 0x007d23d0
void cGameModelSplitterCommand::Execute(cArguments& args)
{
    int v_l16[4];
    int t1004 = (int)this;
    int t1006 = (int)((EA::ArgScript::cArguments*)((int)((int)&args)))->MainArguments(3);
    int t1013 = (int)((EA::Swarm::cEffectsParser*)(((int)(*(int*)((char*)mState + 144)))))->MapFindC((char const *)(((int)(*(int*)t1006))), 16);
    (v_l16[0]) = t1013;
    if (t1013 < 0) {
        ErrorStringCtor((unsigned int)(((int)((int)&v_l16))), g_014121fc, (unsigned int)(((int)(*(int*)t1006))));
        FUN_011e0912((unsigned int)(((int)((int)&v_l16))), g_014f9174);
    }
    *(unsigned char*)&v_l16[1] = (unsigned char)((unsigned char)(int)EA::ArgScript::ParseEnum((const char*)(*(int*)((char*)t1006 + 4)), (const EnumEntry*)g_0153d7c8));
    int t1031 = (int)EA::ArgScript::ParseEnum((const char*)(*(int*)((char*)t1006 + 8)), (const EnumEntry*)g_0153d7e8);
    int t1035 = (int)mState + 72;
    *(unsigned char*)((char*)&v_l16[1] + 1) = (unsigned char)((unsigned char)t1031);
    int t1036 = *(int*)((char*)t1035 + 4);
    if ((unsigned int)t1036 < (unsigned int)*(int*)((char*)t1035 + 8)) {
        *(int*)((char*)t1035 + 4) = (int)(((int)(t1036 + 8)));
        if (t1036 == 0) {
            return;
        }
        int t1038 = (v_l16[1]);
        *(int*)t1036 = t1013;
        *(int*)((char*)t1036 + 4) = t1038;
        return;
    }
    ((C_007e1340_s007d23d0*)t1035)->FUN_007e1340(t1036, (unsigned int)(((int)((int)&v_l16))));
}

struct ModelEffectName {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAlloc;
    ~ModelEffectName() { if ((char*)mpCapacity - (char*)mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct ModelEffectDesc { char d[0xc8 - 0x38]; ~ModelEffectDesc(); };
namespace EA { namespace ArgScript { struct cBlockCommandBase { virtual void v0(); char d[0x2c]; ~cBlockCommandBase(); }; }} using ::EA::ArgScript::cBlockCommandBase;
struct __declspec(novtable) cGameModelEffectCommandView_7d2490 : cBlockCommandBase {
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
// @ 0x007d2500
SplitCtrl* __fastcall FUN_007d2500(ModelVec<SplitCtrl>* self, int, unsigned n, const SplitCtrl* first, const SplitCtrl* last)
{
    SplitCtrl* buf = n ? (SplitCtrl*)operator new(n * sizeof(SplitCtrl), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    SplitCtrl* cursor;
    ((SplitCtrl**(__cdecl*)(SplitCtrl**, SplitCtrl*, SplitCtrl*, SplitCtrl*, TrueType_007d2500))FUN_007d0dd0)(&cursor, (SplitCtrl*)first, (SplitCtrl*)last, buf, TrueType_007d2500());
    return buf;
}

struct TrueType_007d2610 { TrueType_007d2610() {} };   // an empty tag passed by value
// @ 0x007d2610
AnimCurve* __fastcall FUN_007d2610(ModelVec<AnimCurve>* self, int, unsigned n, const AnimCurve* first, const AnimCurve* last)
{
    AnimCurve* buf = n ? (AnimCurve*)operator new(n * sizeof(AnimCurve), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    AnimCurve* cursor;
    ((AnimCurve**(__cdecl*)(AnimCurve**, AnimCurve*, AnimCurve*, AnimCurve*, TrueType_007d2610))CurveCopy())(&cursor, (AnimCurve*)first, (AnimCurve*)last, buf, TrueType_007d2610());
    return buf;
}

struct SplitCtrl68 { char d[0x68]; };
struct VecM {
    SplitCtrl68* mpBegin; SplitCtrl68* mpEnd; SplitCtrl68* mpCapacity; void* mAlloc1; void* mAlloc2;
    VecM(unsigned n, const void* alloc); // 0x007d1c60
    ~VecM(); // 0x007a41a0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const void* get_alloc() const { return &mAlloc1; }
};
struct Vec20C : VecM {
    __declspec(noinline) Vec20C(const Vec20C& src);
};
// @ 0x007d2580
Vec20C::Vec20C(const Vec20C& src)
    : VecM(src.size(), src.get_alloc())
{
    struct Tag { Tag() {} };
    struct It { void* p; It(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, It, It, It, Tag);
    Fn fn = (Fn)FUN_007d0dd0;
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
    __declspec(noinline) CurveVec20C_007d2740(const CurveVec20C_007d2740& src);  // 0x007d2740
};

struct GroupGameModelCommand_7d2670 : cCommandBase {
    void* mExtra;
    virtual void Execute(EA::ArgScript::cArguments*);
    GroupGameModelCommand_7d2670() : cCommandBase() {}
};
struct IParser_7d2670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void AddBlock(const void* keyword, void* command);   // +0x14
    virtual void AddCommand(const void* keyword, void* command); // +0x18
};

// @ 0x007d2670
void SWARM_GameModelAddCommands(void* unused, void* server, int* parserVtbl)
{
    ((IParser_7d2670*)server)->AddBlock(
        g_cmdGameModel,
        new ("ArgScript/GameModelEffect", 0, 0, 0, 0) GameModelEffect());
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
    Fn fn = (Fn)CurveCopy();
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
struct Counted_007d2830 {
    int mnRefCount;   // +0x04
    Counted_007d2830() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct RefCounted_007d2830 : Counted_007d2830 {
    RefCounted_007d2830() {}
    RefCounted_007d2830(const RefCounted_007d2830&) {}
    virtual void Slot0() = 0;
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
    CurveVec20C_007d2740 mAnimationCurves;   // +0x30
    SplitterVector_007d2830 mModelSplitters;   // +0x44
    Vec20C mSplitControllers;   // +0x58
    GroupVector_007d2830 mGroups;   // +0x6c
    uint32_t mFlagsToSet;   // +0x80
    uint8_t mPickLevel;   // +0x84
    uint8_t mOverrideSet;   // +0x85
    uint32_t mField88;   // +0x88
    ModelDescription_007d2830(const ModelDescription_007d2830* source);
    virtual void Slot0() = 0;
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
static __forceinline AnimCurve* CurveDoAllocate_7d3210(int n)
{
    return n ? (AnimCurve*)AllocVecBlock(n * sizeof(AnimCurve)) : 0;
}
static __forceinline AnimCurve* CurveUninitCopyPtr_7d3210(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    AnimCurve* const r = eastl::uninitialized_copy_ptr<AnimCurve>(first, last, dest);
    FUN_007d0630(first, last, dest);
    return r;
}

// The eastl insert helpers of 007d2a30, in the original's terse shape.  The
// noinline copy impl returns a one-field iterator; cl then lets that result
// share the not-trivial tag's stack slot, which the out-pointer spelling does
// not.  Its body is here because the slice's is, but it is a different function
// from the exported insert and is not what is being compared.
namespace port_007d2a30_file {
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ElementIterator {
    AnimCurve* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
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
static __forceinline AnimCurve* CopyBackward(AnimCurve* first, AnimCurve* last, AnimCurve* dstEnd) { return CopyBack1450(first, last, dstEnd); }
static __forceinline void Fill(AnimCurve* first, AnimCurve* last, const AnimCurve* value) { AssignRange1380(first, last, value); }
static __forceinline AnimCurve* UninitializedCopy(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(AnimCurve* dest, unsigned n, const AnimCurve* value)
{
    NotTrivial tag;
    FUN_007d13d0(dest, n, value, tag);
}
static __forceinline AnimCurve* UninitializedMovePtr(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    AnimCurve* const pResult = eastl::uninitialized_copy_ptr<AnimCurve>(first, last, dest);
    FUN_007d0630(first, last, dest);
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
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "App", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007d2a30_file

// @ 0x007d2a30 ?DoInsertValues@?$ModelVec@UAnimCurve@@@@QAEXPAUAnimCurve@@IABU2@@Z
template <> void ModelVec<AnimCurve>::DoInsertValues(AnimCurve* pos, unsigned n, const AnimCurve& value)
{
    port_007d2a30_file::InsertBody(this, pos, n, value);
}

// The tree destructor of the 0x68-byte temporary used by 007d2c70's in-place path:
// retail calls DoNukeSubtree(root) once (TreeThing::~TreeThing), not cSplitTxf's
// node-by-node loop (which a different function, 007d3b60, needs).
struct SplitInsertTemp_007d2c70 : S68 {   // an S68 that frees its tree
    __forceinline SplitInsertTemp_007d2c70(const SplitInsertTemp_007d2c70& o) { ((cSplitTxf*)this)->cSplitTxf::cSplitTxf(*(const cSplitTxf*)&o); }
    ~SplitInsertTemp_007d2c70() { t4c.FreeNodes(); }
};

// The eastl insert helpers of 007d2c70, in the original's terse shape (see the
// 007d2a30 namespace above for why the copy impl returns an iterator).
namespace port_007d2c70_file {
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ElementIterator {
    SplitInsertTemp_007d2c70* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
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
typedef SplitInsertTemp_007d2c70 Element;   // cSplitTxf's layout
static __forceinline Element* CopyBackward(S68* first, S68* last, S68* dstEnd) { return static_cast<Element*>(CopyBack1510(first, last, dstEnd)); }
static __forceinline void Fill(S68* first, S68* last, const S68* value) { AssignRange14B0(first, last, value); }
static __forceinline SplitInsertTemp_007d2c70* UninitializedCopy(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(SplitInsertTemp_007d2c70* dest, unsigned n, const SplitInsertTemp_007d2c70* value)
{
    NotTrivial tag;
    FUN_007d0ee0(dest, n, value, tag);
}
static __forceinline SplitInsertTemp_007d2c70* UninitializedMovePtr(SplitInsertTemp_007d2c70* first, SplitInsertTemp_007d2c70* last, SplitInsertTemp_007d2c70* dest)
{
    SplitInsertTemp_007d2c70* const pResult = static_cast<Element*>(FUN_007d0e50(first, last, dest));
    FUN_007d0a00(first, last, dest);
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
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "App", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007d2c70_file

// @ 0x007d2c70 ?DoInsertValues@?$ModelVec@UcSplitTxf@@@@QAEXPAUcSplitTxf@@IABU2@@Z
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
    static __forceinline AnimCurve* Copy(const AnimCurve* first, const AnimCurve* last, AnimCurve* dest) { return CopyRange12C0((AnimCurve*)first, (AnimCurve*)last, dest); }
    static __forceinline void* UninitializedCopy() { return CurveCopy(); }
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
        CopyBack1450(pos, mpEnd - 1, mpEnd);
        pos->mTime = pValue->mTime;
        pos->mCurve = pValue->mCurve;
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
    SplitCtrl* const r = static_cast<SplitCtrl*>(FUN_007d0e50(first, last, dest));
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
        CopyBack1510((S68*)pos, (S68*)(mpEnd - 1), (S68*)mpEnd);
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
struct PairVec { PairVec& assign(const PairVec& o); };  // 0x007f1ac0, SPEngine/SPArithmetica.cpp

// @ 0x007d35b0
cGameModelDescription* cGameModelDescription::Assign(cGameModelDescription* src)
{
    mStateID = *(src != 0 ? &src->mStateID : 0);
    mFlags = src->mFlags;
    mSize = src->mSize;
    *reinterpret_cast<Vector3*>(&mCX) = *reinterpret_cast<const Vector3*>(&src->mCX);
    mAlpha = src->mAlpha;
    mInstanceID = src->mInstanceID;
    mGroupID = src->mGroupID;
    mWorldID = src->mWorldID;
    mAnimationCurves.AssignCopy(src->mAnimationCurves);
    reinterpret_cast<PairVec&>(mModelSplitters).assign(reinterpret_cast<const PairVec&>(src->mModelSplitters));
    mSplitControllers.AssignCopy(src->mSplitControllers);
    reinterpret_cast<FloatVec&>(mGroups) = reinterpret_cast<const FloatVec&>(src->mGroups);
    mFlagsToSet = src->mFlagsToSet;
    mPickLevel = src->mPickLevel;
    mOverrideSet = src->mOverrideSet;
    field88 = src->field88;
    return this;
}

// @ 0x007d3770 ?resize@?$ModelVec@UAnimCurve@@@@QAEXI@Z
template <> void ModelVec<AnimCurve>::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), AnimCurve());
    } else {
        // retail's erase takes the vector in ecx
        union {
            AnimCurve* (__fastcall* mpFree)(ModelVec<AnimCurve>*, int, AnimCurve*, AnimCurve*);
            void (ModelVec<AnimCurve>::*mpMember)(AnimCurve*, AnimCurve*);
        } erase;
        erase.mpFree = &FUN_007d2990;
        (this->*erase.mpMember)(mpBegin + n, mpEnd);
    }
}

// The split-controller temporary used by SplitVec::Resize: its ctor is the
// element ctor and its dtor releases the tree with a single DoNukeSubtree call
// (TreeThing::~TreeThing), not cSplitTxf's node-by-node loop.
struct SplitResizeTemp_007d3860 {
    uint8_t mFlags; char mPad1[3]; uint32_t mType;
    char mTransform[0x38];
    uint32_t m40, m44, m48;
    WorldMapStorage mTree;   // +0x4c
    __forceinline SplitResizeTemp_007d3860() { ((cSplitTxf*)this)->cSplitTxf::cSplitTxf(); }
};
struct SplitErase_007d3860 { void FUN_007d29e0(SplitCtrl* first, SplitCtrl* last); };

struct C_007d29e0_s007d3860 { int FUN_007d29e0(unsigned int, unsigned int); };
struct G0_007d3860 {
    int v_l116[19]; int v_l40[7];
    __forceinline G0_007d3860(int& t1020) {
        t1020 = (int)(int)&((cSplitTxf*)((int)((int)&v_l116)))->cSplitTxf::cSplitTxf();
    }
    __forceinline ~G0_007d3860() {
        ((WorldMapStorage*)v_l40)->DoNukeSubtree((eastl::rbtree_node_base*)v_l40[3]);
    }
};
// @ 0x007d3860 ?resize@?$ModelVec@UcSplitTxf@@@@QAEXI@Z
template <> void ModelVec<SplitCtrl>::resize(unsigned n)
{
    int t1020;
    int t1006 = *(int*)((char*)this + 4);
    int t1007 = *(int*)(char*)this;
    if ((unsigned int)n > (unsigned int)(((int)((t1006 - t1007) / 104)))) {
        G0_007d3860 o0(t1020);
        int t1024 = *(int*)((char*)this + 4);
        int t1034 = (int)n - ((int)((t1024 - *(int*)(char*)this) / 104));
        DoInsertValues((SplitCtrl*)t1024, t1034, *(const SplitCtrl*)t1020);
        return;
    }
    ((C_007d29e0_s007d3860*)this)->FUN_007d29e0((unsigned int)(((int)((int)n * 104)) + t1007), t1006);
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
        e->mTime.y = e->mTime.x = ((ArgParser*)mParser)->ParseFloat(length[0]);
        if (count > 1) {
            float g = ((ArgParser*)mParser)->ParseFloat(length[1]);
            e->mTime.x -= g;
            e->mTime.y += g;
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
        txf.mCount = ((EA::Swarm::cEffectsParser*)mState->mKernelParser)->FindComponent(av[1], 2);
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
    ::EA::Swarm::cEffectsParser* mKernelParser;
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
    mGameModelState.mKernelParser = (::EA::Swarm::cEffectsParser*)mField30;
    if (count > 1) {
        cGameModelDescription* inh = (cGameModelDescription*)((::EA::Swarm::cEffectsParser*)mField30)->GetInheritedA(av, count, 0x25);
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
namespace eastl {
template <> AnimCurve* uninitialized_copy_ptr<AnimCurve>(AnimCurve* first, AnimCurve* last, AnimCurve* dest)
{
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) AnimCurve(*first);
    return dest;
}
}

// @ 0x007d11b0
namespace eastl {
template <> generic_iterator<AnimCurve> uninitialized_copy<AnimCurve>(generic_iterator<AnimCurve> first, generic_iterator<AnimCurve> last, generic_iterator<AnimCurve> dest)
{
    generic_iterator<AnimCurve> currentDest = dest;
    for (; first != last; ++first, ++currentDest)
        construct_copy(&*currentDest, *first);
    return currentDest;
}
}

// @ 0x01215b60 __unwindfunclet$?OnRegister@cGameModelEffectCommand@@QAEXPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x007d1f20)
