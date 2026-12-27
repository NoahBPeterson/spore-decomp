// src/game/SPBake/SPSkinPaintParticleDescription.cpp -- cSPSkinPaintParticleDescription, ArgScript commands, and serialization.
// Object file: SPBake/SPSkinPaintParticleDescription.obj. Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPVector3.h"
#include "cSPSkinPaintParticleDescription.h"
#include "nSPSkinner/cPaintBrushDescription.h"
#include "nSPSkinner/cPaintVarEvalList.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "EA/RefCountTemplate.h"
#include "EA/Text/Font.h"
#include "EA/Audio/Allocator.h"
#include "EA/AutoRefCount.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "SP/Accessor.h"
#include "sse_helpers.h"
#include "SP/CreatureAbilityStandIns.h"
extern "C" void* const kRefCountBaseVtbl[];
extern const float g_zero;
extern float const kOne;
extern wchar_t gEmptyString16[];
namespace eastl { template <typename T> struct vector_s004c_d1b0 { void resize(unsigned int); }; }
struct FloatVec { FloatVec& operator=(const FloatVec&); };  // 0x0050d4e0 (UTFSpore_Win32/instantiate.cpp)
struct AutoRefVector { void Resize4F(unsigned int n); };      // 0x004afc80 (SPBake/_at_004a0000.cpp)
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments* args, const char* name, int type, bool flag);  // 0x00a6fc30
};
namespace ns535d00 {  // defined in SPBake/SPSkinPaintFloodDescription.cpp
struct cPaintVarEvalList_s53x { struct Modifier; };
template <typename T> struct sp_vector { void resize(unsigned int n, const T& value); };  // 0x005370b0
}
extern "C" float LengthSquared(float* v);                     // 0x00532f80
extern "C" void* ScaleInPlace(float* v, float* s);            // 0x0041dba0
extern "C" float __cdecl FUN_0053c480(int a4, int a8);        // 0x0053c480
struct D_00455ae0 {  // defined in SPBake/_at_00455ae0.cpp
    int FUN_00455ae0(int, int);  // 0x00455ae0
};
struct D_00548690 {  // defined in SPBake/_at_00548690.cpp
    int FUN_00548690(int, int);  // 0x00548690
};
namespace EA {
namespace Swarm {
struct cEffectsParser_s535880 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedDescription(int, int, void*);  // 0x00a6f090
}; } }
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

using EA::Audio::Allocator;

namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern "C" void __cdecl FUN_0053aea0(int a4, int a8);                         // 0x0053aea0

// ---- External retail helpers and globals ----
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" size_t __cdecl strlen(const char*);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);

extern const char* kAlphaNames[];                                           // 0x013f2ed0
extern const char* kInheritNames[];                                         // 0x013f2e78 (19)
extern const char* const kPaintVarNames[14];                                // 0x013f2e44
extern const char* kParticleKeyword;                                        // 0x013f2ec8
extern void* g_vtbl_PaintCommandInit;                                       // 0x013f1ffc
extern void* g_vtbl_PaintAddDescCommand;                                    // 0x013f332c
extern void* g_vtbl_PaintCompatCommand;                                     // 0x013f2424
extern void* g_vtbl_PaintVariableCommand;                                   // 0x013f340c
extern void* g_vtbl_PaintVarModifierCommand;                                // 0x013f33e8
extern void* g_vtbl_CompareNormalCommand;                                   // 0x013f33d0
extern void* g_vtbl_ComparePositionCommand;                                 // 0x013f33b8
extern void* g_vtbl_PaintVarModifierBase;                                   // 0x013f3f10

void* operator new[](size_t);
void operator delete[](void*);                                              // 0x00f47380
void operator delete[](void*, size_t);
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(size_t n, const char* name, int f, unsigned d, const char* file, int line) {
    return operator new[](n, name, f, d, file, line);
}
inline void* operator new(size_t, void* p) { return p; }

inline float Sqrt(float x) { volatile float r = static_cast<float>(sqrt(x)); return r; }
inline const float& Vec3Component(const cSPVector3& v, int index) { return (&v.x)[index]; }
void Vector3Divide(cSPVector3* out, const cSPVector3* in, const float* scalar); // 0x00453880
extern "C" cSPVector3* normalized_00539440(cSPVector3* out, const cSPVector3& in) throw(...);              // 0x00539440

// ---- Retail ArgScript parser interface ----
// Note: retail cIParser has one slot more than the dev PDB, at slot 19 (+0x4c, ParseStreamNoThrow), so
// every later slot is one higher than in the dev vtable: StartBlock slot 35 (+0x8c), StartMetaBlock slot 36
// (+0x90), ParseFloat slot 38 (+0x98), ParseVector3 slot 42 (+0xa8). EA/ArgScript/cIParser.h has the same
// slots; this local copy predates that and could be replaced with the header.
struct ArgScriptParserRetail {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void AddBlock(const char* name, void* cmd); // slot 5 (+0x14)
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34();
    virtual void StartBlock(void* cmd);                                     // slot 35 (+0x8c)
    virtual void StartMetaBlock(void* cmd, const char* end);                // slot 36 (+0x90)
    virtual void Slot37();
    virtual float ParseFloat(const char* text);                             // slot 38 (+0x98)
    virtual void Slot39(); virtual void Slot40(); virtual void Slot41();
    virtual cSPVector3 ParseVector3(const char* text);                      // slot 42 (+0xa8)
};

struct ArgScriptCommandBase : public EA::ArgScript::cICommand {
    ArgScriptParserRetail* mParser;                                         // +0x04
    int mRefCount;                                                          // +0x08
};

namespace EA {
namespace ArgScript {
// No generated header exists for cBlockCommandBase yet.
class cBlockCommandBase : public cICommand {
public:
    ArgScriptParserRetail* mParser;                                         // +0x04
    int mRefCount;                                                          // +0x08
    cState* mChildState;                                                    // +0x0c
    char mCommands[0x20];                                                   // +0x10
    ~cBlockCommandBase();                                                   // 0x0083cd90
    void OnRegister(cIParser* parser, cState* state);                       // 0x0083c780
};

template <class T>
class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> {
};
}  // namespace ArgScript
}  // namespace EA

namespace EA {
namespace Swarm {
extern "C" uint8_t ParseEnum(const char* value, const char** nameTable) throw(...);
float ParseRangedFloat(ArgScriptParserRetail* parser, const char* text, float lo, float hi);

// No generated header exists for cEffectsParser yet.
class cEffectsParser : public EA::ArgScript::cCommandBase {
public:
    void AddDescription(EA::ArgScript::cArguments& args, const char* name, int type, int flags);            // 0x00a6fc30
    void AddComponentDescription(int type, cSPSkinPaintParticleDescription* desc);                          // 0x00a6f9c0
    int FindComponent(const char* name, int type);                                                          // 0x00a6eb60
};
}  // namespace Swarm
}  // namespace EA

struct EffectsManagerRetail {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual cSPSkinPaintParticleDescription* GetComponentDescription(int type, int chainId, int runtimeId); // slot 28 (+0x70)
};


// ---- Stream serialization helpers ----
// EA::IO::WriteUint32 (0x0093aa70) writes any 4-byte value; retail calls it for ints and floats alike.
template <typename T>
inline bool WriteValue32(EA::IO::IStream* s, const T* p, uint32_t n, int e)
{
    return EA::IO::WriteUint32(s, reinterpret_cast<const uint32_t*>(p), n, e);
}

// ---- Vector out-of-line assignment/resize adapters over canonical eastl::vector ----
struct ModifierVectorOps : public eastl::vector<nSPSkinner::cPaintVarEvalList::Modifier, eastl::sp_vector_allocator> {
    ModifierVectorOps* Assign(const eastl::vector<nSPSkinner::cPaintVarEvalList::Modifier, eastl::sp_vector_allocator>* src); // 0x0053b210
};

struct EntryVectorOps : public eastl::vector<nSPSkinner::cPaintVarEvalList::Entry, eastl::sp_vector_allocator> {
    EntryVectorOps* Assign(const eastl::vector<nSPSkinner::cPaintVarEvalList::Entry, eastl::sp_vector_allocator>* src); // 0x0053b5a0
};


EA::IO::IStream* ReadEvalList(EA::IO::IStream* stream, nSPSkinner::cPaintVarEvalList* list);  // 0x0053a6d0
EA::IO::IStream* WriteEvalList(EA::IO::IStream* stream, nSPSkinner::cPaintVarEvalList* list); // 0x0053a930
EA::IO::IStream* ReadUIntVec(EA::IO::IStream* stream, eastl::vector<uint32_t, eastl::sp_vector_allocator>* vec);  // 0x0053bc90
extern "C" EA::IO::IStream* WriteUIntVec(EA::IO::IStream* stream, eastl::vector<uint32_t, eastl::sp_vector_allocator>* vec) throw(...); // 0x0053bd00

// ---- Ref-counted particle description handle ----
struct ParticleDescRef : public EA::AutoRefCount<cSPSkinPaintParticleDescription> {
    ParticleDescRef* Assign(cSPSkinPaintParticleDescription* p);            // 0x0053b160
    ParticleDescRef& operator=(cSPSkinPaintParticleDescription* p) { return *Assign(p); }
};

struct StringStorage : public eastl::basic_string<char, eastl::allocator> {
    StringStorage() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    static __forceinline void Deallocate(char* p, size_t) {
        if (p) {
            void* q = p;
            operator delete[](q);
        }
    }
    ~StringStorage() {
        if ((mpCapacity - mpBegin) > 1)
            Deallocate(mpBegin, mpCapacity - mpBegin);
    }
};

// ---- Block & leaf ArgScript commands for skin paint particles ----
class cSPSkinPaintParticleEffectBlockCommand
    : public EA::ArgScript::cBlockCommandT<EA::Swarm::cEffectsParser>,
      public EA::ArgScript::cState {
public:
    StringStorage mName;                                                    // +0x38
    ParticleDescRef mpDesc;                                                 // +0x48
    int mCurrentModifier;                                                   // +0x4c
    nSPSkinner::cPaintVarEvalList* mpEvalList;                              // +0x50

    cSPSkinPaintParticleEffectBlockCommand();                               // 0x00539f90
    void Parse(EA::ArgScript::cArguments& args);                            // 0x0053a030
    void SetChild(int b);                                                   // 0x0053a1a0
    void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00538440
};
typedef char sizeof_check_EffectBlockCommand[(sizeof(cSPSkinPaintParticleEffectBlockCommand) == 0x54) ? 1 : -1];

namespace {
struct cSPSkinPaintParticlebrushCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlechainCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticledelayCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlelifeCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlecurveCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlealignCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticleinitDirCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticleattractCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlerestrictCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlediffuseColorCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
struct cSPSkinPaintParticlespecularColorCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};
}  // namespace

struct cSPSkinPaintParticlebumpColorCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSPSkinPaintParticleinheritCommand
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, EA::ArgScript::cCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSPSkinPaintParticleAddDescCommand
    : public EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cCommandBase> {
    void AddDesc(EA::ArgScript::cArguments& args);
};

// ---- Paint eval command registration helpers ----
struct PaintCommandObject {
    void* mpVtbl;
    uint32_t mBaseWords[3];
    int mVariableIndex;
    PaintCommandObject* Construct();                                        // 0x0053b1f0
    // the object is an ArgScript command: its vtable is a cICommand vtable
    EA::ArgScript::cICommand* AsCommand() { return reinterpret_cast<EA::ArgScript::cICommand*>(this); }
};

struct PaintCompatA {
    void* mpVtbl;
    PaintCompatA* ConstructDouble();                                        // 0x0053b1c0
};


namespace EA {
namespace ArgScript {
}} using namespace ::EA::ArgScript; class PaintVarModifierBase : public cICommand {
public:
    ArgScriptParserRetail* mParser;                                         // +0x04
    int mRefCount;                                                          // +0x08
    cState* mChildState;                                                    // +0x0c
    char mCommands[0x20];                                                   // +0x10
    PaintVarModifierBase();                                                 // 0x0083cdd0
}; namespace EA { namespace ArgScript { using ::PaintVarModifierBase;

class PaintVarModifier : public PaintVarModifierBase {
public:
    int mVariableIndex;                                                     // +0x30 (0x34 total)
    PaintVarModifier();                                                     // 0x0053cca0
};
}  // namespace ArgScript
}  // namespace EA

// ---- Eval list vector resize/insert helpers ----
static inline void ResizeStackSlots() { uint32_t unused[6]; }

struct ModifierSlot {
    uint32_t mWords[4];
    ModifierSlot() {}
};

struct ModifierVector {
    ModifierSlot* mpBegin;
    ModifierSlot* mpEnd;
    ModifierSlot* mpCapacity;
    char* mpAlloc;

    ModifierVector* Assign16(const ModifierVector* other);                  // 0x0053b210
    void Resize16(unsigned n);                                              // 0x0053b520
    ModifierVector* Assign20(const ModifierVector* other);                  // 0x0053b5a0
    void Resize20(unsigned n);                                              // 0x0053b8a0
    unsigned Size16() const { return mpEnd - mpBegin; }
    void InsertFill16(ModifierSlot* position, unsigned count, const ModifierSlot& value); // 0x005375d0
    void Insert16(ModifierSlot* position, unsigned count, const ModifierSlot& value) {
        InsertFill16(position, count, value);
    }
};

template <typename Element>
__forceinline void ResizeRawVector(Element*& mpBegin, Element*& mpEnd, Element*& mpCapacity, unsigned n)
{
    unsigned have = mpEnd - mpBegin;
    if (have < n) {
        size_t bytes = n * sizeof(Element);
        uint32_t* header = static_cast<uint32_t*>(operator new[](bytes + sizeof(uint32_t)));
        *header = 0;
        Element* nextBegin = static_cast<Element*>(static_cast<void*>(header + 1));
        if (have)
            memcpy(nextBegin, mpBegin, have * sizeof(Element));
        for (unsigned i = have; i < n; ++i)
            nextBegin[i] = Element();
        if (mpBegin) {
            uint32_t* oldHeader = static_cast<uint32_t*>(static_cast<void*>(mpBegin)) - 1;
            if (*oldHeader != 0)
                operator delete[](oldHeader);
        }
        mpBegin = nextBegin;
        mpEnd = nextBegin + n;
        mpCapacity = mpEnd;
    } else {
        mpEnd = mpBegin + n;
    }
}

template <typename Element>
__forceinline void AssignRawVector(Element*& dstBegin, Element*& dstEnd, Element*& dstCapacity,
                                   const Element* srcBegin, const Element* srcEnd)
{
    unsigned n = srcEnd - srcBegin;
    if (n > dstEnd - dstBegin) {
        ResizeRawVector<Element>(dstBegin, dstEnd, dstCapacity, n);
        memcpy(dstBegin, srcBegin, n * sizeof(Element));
    } else {
        memcpy(dstBegin, srcBegin, n * sizeof(Element));
        dstEnd = dstBegin + n;
    }
}

typedef nSPSkinner::cPaintVarEvalList::Entry PaintEvalEntry;

struct PaintEntryVector {
    PaintEvalEntry* mpBegin;                                                // +0x00
    PaintEvalEntry* mpEnd;                                                  // +0x04
    PaintEvalEntry* mpCapacity;                                             // +0x08
    Allocator mAllocator;                                                   // +0x0c

    uint32_t size() const { return mpEnd - mpBegin; }
    PaintEvalEntry& operator[](uint32_t i) { return mpBegin[i]; }
    void insert(PaintEvalEntry* position, uint32_t n, const PaintEvalEntry& value); // 0x0053cd80
    void Insert20(PaintEvalEntry* position, uint32_t count, const PaintEvalEntry& value) {
        insert(position, count, value);
    }
};

extern "C" int __cdecl FUN_0047b3d0(int a4, int a8, int a12);                // 0x0047b3d0
extern "C" void FUN_00537240(PaintEvalEntry* first, PaintEvalEntry* last, PaintEvalEntry* dstEnd) throw(...); // 0x00537240
PaintEvalEntry** UninitCopyEntries(PaintEvalEntry** out, PaintEvalEntry* first, PaintEvalEntry* last,
                                   PaintEvalEntry* dst, uint8_t isPod);     // 0x0053d1a0
void* UninitFillEntries(PaintEvalEntry* dst, int n, const PaintEvalEntry* value, uint8_t isPod); // 0x0053d230

// ---- Byte-exact slice migrations (s00537f40, s00539ed0, s0053b210, s0053b5a0, s0053bc90) ----
// These stand-ins keep the slices' spelling: names carry addresses where the originals were
// anonymous, and local structs use _s<address> names so no generated header class is redefined.
extern "C" char g_13f2f58[];                                                // 0x013f2f58
extern "C" char g_13f2f54[];                                                // 0x013f2f54
extern "C" char g_13f2f44[];                                                // 0x013f2f44

template <int N> inline void PadN538() { uint32_t s[N]; }

struct EvalList538 { char mData[0x40]; void Construct(); void Destroy(); };  // 0x005355e0 / 0x00535660 (cPaintVarEvalList)
struct U32VecHead538 { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; };
struct PaintBlock538_s538200 {
    void* m0;
    U32VecHead538 mVec;
    char pad[0x6c - 0x10];
    EvalList538 mList;
};
struct Desc538_s538200 {                                                    // 0xb8 bytes
    void* m0;
    int m4;
    void* m8;
    uint32_t* mVecBegin;
    uint32_t* mVecEnd;
    uint32_t* mVecCap;
    char pad[0x74 - 0x18];
    EvalList538 mList;
    int mB4;
    Desc538_s538200();                                                      // 0x00538260
};
extern "C" void __cdecl FUN_0053acc0(int a4, int a8, int a12);       // 0x0053acc0

struct il2c_vc0_s539ed0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5(int, int);
};
struct il2c_vc1_s539ed0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6(int, int);
};
#pragma pack(push, 1)
struct Fr0_00539ed0 { int v_l36; int v_l32; int dead0[4]; int v_l12; int v_l8; };
#pragma pack(pop)

extern "C" void __cdecl FUN_00537a40(...);                                  // 0x00537a40
struct C_0053ccc0 { int FUN_0053ccc0(unsigned int, unsigned int, unsigned int); }; // 0x0053ccc0
struct S4_s53b210 { int m0; int m1; int m2; int m3; };

struct C_0053cd20 { int FUN_0053cd20(unsigned int, unsigned int, unsigned int); }; // 0x0053cd20
struct S5_s53b5a0 { int m0; int m1; int m2; int m3; int m4; };

                     // 0x004cd3c0
#pragma pack(push, 1)
struct Fr0_0053bc90 { int* v_l44; int dead0[7]; int v_l12; int v_l8; };
#pragma pack(pop)

// ---- Byte-exact lifts moved here from match/slices (s00539f90 .. s0053d230) ----
// Machine-shaped stand-ins keep the slices' spelling so the lifted code compiles to retail's bytes.
// gEmptyString16 (0x01667bac) is the same byte block the file declares above as ((char*)gEmptyString16).
extern "C" unsigned char g_013f25d0[];                                       // 0x013f25d0
extern "C" unsigned char g_013f3394[];                                       // 0x013f3394
extern "C" unsigned char g_01485378[];                                       // 0x01485378
extern "C" unsigned char g_013f2c34[];                                       // 0x013f2c34

struct C_0083cdd0 { void FUN_0083cdd0(); };                                 // 0x0083cdd0
struct DescInstaller { void InstallA(char const *, int, int); }; // 0x00a6f9c0

extern "C" int __cdecl FUN_0053bc90(EA::IO::IStream*, int);                   // 0x0053bc90

template <class T> __forceinline T il2c_k(T v) { return v; }

struct D_00539f90 { int FUN_00539f90(); };                                  // 0x00539f90
struct D_0053a1a0 { void FUN_0053a1a0(int a4); };                           // 0x0053a1a0
struct D_0053a530 { void FUN_0053a530(); };                                 // 0x0053a530

struct il2c_vc0_s53acc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(int, int); };
struct il2c_vc1_s53acc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(int, int); };
struct il2c_vc2_s53acc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(int, int); };
struct il2c_vc3_s53acc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(int, int); };

struct il2c_vc0_s53aea0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(int, int); };
struct il2c_vc1_s53aea0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(int, int); };
struct il2c_vc2_s53aea0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(int, int); };
struct il2c_vc3_s53aea0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(int, int); };

struct il2c_vc0_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc1_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc2_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc3_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc4_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc5_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc6_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(int, int); };
struct il2c_vc7_s53b930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(int, int); };

#pragma pack(push, 1)
struct Fr0_00539f90 { int v_l20; int v_l16; int v_l12; int dead0[1]; };
struct Fr0_0053a1a0 { int dead0[1]; int v_l12; int v_l8; };
struct Fr0_0053a530 { int v_l20; int v_l16; int v_l12; int v_l8; };
struct Fr0_0053acc0 { int dead0[3]; };
struct Fr0_0053a930 {
    float v_l124;
    int v_l120;
    int v_l116;
    unsigned char v_l112;
    unsigned char v_l111;
    unsigned char v_l110;
    unsigned char v_l109;
    unsigned char v_l108;
    unsigned char v_l107;
    unsigned char v_l106;
    unsigned char v_l105;
    float v_l104;
    float v_l100;
    float v_l96;
    float v_l92;
    float v_l88;
    float v_l84;
    float v_l80;
    float v_l76;
    int v_l72;
    int v_l68;
    unsigned short v_l64;
    unsigned short v_l62;
    unsigned char v_l60;
    unsigned char v_l59;
    unsigned char v_l58;
    unsigned char v_l57;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_0053a930 { float v_l128; };
struct Fr0_0053aea0 {
    unsigned char v_l100;
    unsigned char v_l99;
    unsigned char v_l98;
    unsigned char v_l97;
    int v_l96;
    int v_l92;
    float v_l88;
    float v_l84;
    float v_l80;
    float v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    float v_l52;
    unsigned char v_l48;
    unsigned char v_l47;
    unsigned char v_l46;
    unsigned char v_l45;
    unsigned char v_l44;
    unsigned char v_l43;
    unsigned char v_l42;
    unsigned char v_l41;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int dead0[5];
};
struct Fr1_0053aea0 { char dead0; char dead1; unsigned char v_l102; unsigned char v_l101; };
struct Fr0_0053b930 {
    int v_l68; int v_l64; int v_l60; int v_l56; int v_l52; int v_l48; int v_l44; int v_l40;
    int v_l36; int v_l32; int v_l28; int v_l24; int v_l20; int v_l16; int v_l12; int v_l8;
};
struct Fr1_0053b930 { int v_l72; };
struct Fr0_0053d230 { int v_l20; int v_l16; int v_l12; int v_l8; };
struct S5_s53d230 { int m0; int m1; int m2; int m3; int m4; };
#pragma pack(pop)

// @ 0x00538200
Desc538_s538200* CreateDesc538_s538200(void* stream, void* name)
{
    Desc538_s538200* const p = new("Swarm", 0, 0, 0, 0) Desc538_s538200();
    PadN538<6>();
    FUN_0053acc0((int)stream, (int)name, (int)p);
    return p;
}

// @ 0x00538260
Desc538_s538200::Desc538_s538200()
{
    m0 = (void*)kRefCountBaseVtbl;
    m4 = 0;
    m0 = (void*)kRefCountBaseVtbl;
    struct CtorLocals538200 { PaintBlock538_s538200* sub; int pad[3]; U32VecHead538* vec; int tail; };
    CtorLocals538200 L;
    L.sub = (PaintBlock538_s538200*)((char*)this + 8);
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

// Destructor body of the embedded brush description (+0x08 of Desc538_s538200).
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }          // 0x00425990
struct PaintBlock_s538320 {
    void* m0;
    U32VecHead538 mVec;
    char pad[0x6c - 0x10];
    EvalList538 mEvalList;
    ~PaintBlock_s538320();
};
// @ 0x00538320
PaintBlock_s538320::~PaintBlock_s538320()
{
    U32VecHead538* m;
    m0 = (void*)g_13f2f58;
    mEvalList.Destroy();
    // unused locals reproduce retail's frame size
    void* a; void* b; void* c; void* d; void* f; void* g; void* h; void* i; void* u;
    void* k; void* l; void* n; void* p2; void* q2; void* e; void* o; void* pvec;
    m = &mVec;
    uint32_t* t;
    for (t = m->mpBegin; t < m->mpEnd; t++) {}
    reinterpret_cast<mig_s00425240::ObjectVector*>(m)->Free();
}

// ---- Ref-counted base thunks and small wrappers ----
struct RefCountThunk_s538380 {
    int AddRef();
};
// @ 0x00538380
int RefCountThunk_s538380::AddRef()
{
    struct Counted { void* vtbl; int refCount; };
    Counted* counted = (Counted*)((char*)this - 8);
    return counted->refCount++ + 1;
}

struct RefCountThunk_s5383c0 {
    int Release();
};
// @ 0x005383c0
int RefCountThunk_s5383c0::Release()
{
    PadN538<3>();  // reserved frame of the inlined adjustor
    return ((EA::RefCountTemplate<int>*)((char*)this - 8))->Release();
}

// @ 0x00538420
void Wrapper538420(int a, int b)
{
    FUN_0053aea0(b, a);
}

// The command objects OnRegister creates are 0x10 bytes: vtable, parser, reference count, state.  Their
// constructors are inline and call the out-of-line base constructors, so they are declared as views here.
struct __declspec(novtable) CommandRoot_s538440 {
    virtual void ParseLine(EA::ArgScript::cArguments& args);
    ArgScriptParserRetail* mParser;
    int mRefCount;
    CommandRoot_s538440() { reinterpret_cast<PaintCommandObject*>(this)->Construct(); }   // 0x0053b1f0
};
struct __declspec(novtable) InheritRoot_s538440 {
    virtual void ParseLine(EA::ArgScript::cArguments& args);
    ArgScriptParserRetail* mParser;
    int mRefCount;
    InheritRoot_s538440() { reinterpret_cast<PaintCompatA*>(this)->ConstructDouble(); }   // 0x0053b1c0
};
struct PaintCompat_s538440 : CommandRoot_s538440 {
    void* mState;
    PaintCompat_s538440() {}
    virtual void ParseLine(EA::ArgScript::cArguments& args);
};
#define PAINT_COMMAND_S538440(N) \
    struct N : PaintCompat_s538440 { N() {} virtual void ParseLine(EA::ArgScript::cArguments& args); };
PAINT_COMMAND_S538440(BrushCommand_s538440)
PAINT_COMMAND_S538440(CurveCommand_s538440)
PAINT_COMMAND_S538440(ChainCommand_s538440)
PAINT_COMMAND_S538440(AlignCommand_s538440)
PAINT_COMMAND_S538440(InitDirCommand_s538440)
PAINT_COMMAND_S538440(AttractCommand_s538440)
PAINT_COMMAND_S538440(RestrictCommand_s538440)
PAINT_COMMAND_S538440(DelayCommand_s538440)
PAINT_COMMAND_S538440(LifeCommand_s538440)
PAINT_COMMAND_S538440(DiffuseColorCommand_s538440)
PAINT_COMMAND_S538440(DiffuseBlendCommand_s538440)
PAINT_COMMAND_S538440(SpecularBlendCommand_s538440)
PAINT_COMMAND_S538440(BumpBlendCommand_s538440)
struct InheritCommand_s538440 : InheritRoot_s538440 {
    void* mState;
    InheritCommand_s538440() {}
    virtual void ParseLine(EA::ArgScript::cArguments& args);
};
struct EffectsParser_s538440 : EA::ArgScript::cCommandBase, EA::ArgScript::cState {};

// Command-name strings (pointer globals).
extern const char* kNameBrush;          // 0x013f2ecc
extern const char* kNameCurve;          // 0x013f2f20
extern const char* kNameChain;          // 0x013f2f10
extern const char* kNameAlign;          // 0x013f2f24
extern const char* kNameInitDir;        // 0x013f2f28
extern const char* kNameAttract;        // 0x013f2f2c
extern const char* kNameRestrict;       // 0x013f2f30
extern const char* kNameDelay;          // 0x013f2f18
extern const char* kNameLife;           // 0x013f2f1c
extern const char* kNameDiffuseColor;   // 0x013f2f14
extern const char* kNameDiffuseBlend;   // 0x013f2f34
extern const char* kNameSpecularBlend;  // 0x013f2f38
extern const char* kNameBumpBlend;      // 0x013f2f3c
extern const char* kNameInherit;        // 0x013f2f40
extern "C" void __cdecl FUN_0053b930(int a4);                                 // 0x0053b930

#define ADD_PAINT_COMMAND_S538440(name, type, allocName) \
    reinterpret_cast<EA::ArgScript::cIBlockCommand*>(this)->RegisterCommand(name, \
        reinterpret_cast<EA::ArgScript::cICommand*>(new(allocName, 0, 0, 0, 0) type()))

// @ 0x00538440
void cSPSkinPaintParticleEffectBlockCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = reinterpret_cast<EA::Swarm::cEffectsParser*>(static_cast<EffectsParser_s538440*>(state));
    cBlockCommandBase::OnRegister(parser, state);
    reinterpret_cast<EA::Text::Font*>(this)->EA::Text::Font::SetUserData(static_cast<EA::ArgScript::cState*>(this));
    ADD_PAINT_COMMAND_S538440(kNameBrush, BrushCommand_s538440, "ArgScript/SPSkinPaintParticlebrush");
    ADD_PAINT_COMMAND_S538440(kNameCurve, CurveCommand_s538440, "ArgScript/SPSkinPaintParticlecurve");
    ADD_PAINT_COMMAND_S538440(kNameChain, ChainCommand_s538440, "ArgScript/SPSkinPaintParticlechain");
    ADD_PAINT_COMMAND_S538440(kNameAlign, AlignCommand_s538440, "ArgScript/SPSkinPaintParticlealign");
    ADD_PAINT_COMMAND_S538440(kNameInitDir, InitDirCommand_s538440, "ArgScript/SPSkinPaintParticleinitDir");
    ADD_PAINT_COMMAND_S538440(kNameAttract, AttractCommand_s538440, "ArgScript/SPSkinPaintParticleattract");
    ADD_PAINT_COMMAND_S538440(kNameRestrict, RestrictCommand_s538440, "ArgScript/SPSkinPaintParticlerestrict");
    ADD_PAINT_COMMAND_S538440(kNameDelay, DelayCommand_s538440, "ArgScript/SPSkinPaintParticledelay");
    ADD_PAINT_COMMAND_S538440(kNameLife, LifeCommand_s538440, "ArgScript/SPSkinPaintParticlelife");
    ADD_PAINT_COMMAND_S538440(kNameDiffuseColor, DiffuseColorCommand_s538440, "ArgScript/SPSkinPaintParticlediffuseColor");
    ADD_PAINT_COMMAND_S538440(kNameDiffuseBlend, DiffuseBlendCommand_s538440, "ArgScript/SPSkinPaintParticlediffuseBlend");
    ADD_PAINT_COMMAND_S538440(kNameSpecularBlend, SpecularBlendCommand_s538440, "ArgScript/SPSkinPaintParticlespecularBlend");
    ADD_PAINT_COMMAND_S538440(kNameBumpBlend, BumpBlendCommand_s538440, "ArgScript/SPSkinPaintParticlebumpBlend");
    ADD_PAINT_COMMAND_S538440(kNameInherit, InheritCommand_s538440, "ArgScript/SPSkinPaintParticleinherit");
    FUN_0053b930((int)this);
}

// @ 0x00538a00
void cSPSkinPaintParticlebrushCommand::Execute(EA::ArgScript::cArguments& args)
{
    struct Locals {
        uint32_t hash;
        int i;
        nSPSkinner::cPaintBrushDescription* brush;
        const char* const* argv;
        int count;
    } L;
    L.brush = mState->mpDesc;
    struct Pad { static __forceinline void N2() { uint32_t s[2]; } };
    Pad::N2();
    L.count = 0;
    L.argv = args.MainArguments(&L.count, 0, 100);
    for (L.i = 0; L.i < L.count; ++L.i) {
        L.hash = EA::Hash::FNV1_String8(L.argv[L.i], 0x811c9dc5, 1);
        reinterpret_cast<UIntVecOut*>(&L.brush->mBrushHashes)->push_back(L.hash);
    }
    if (args.HasFlag("random"))
        L.brush->mFlags |= 1;
    else if (args.HasFlag("randomStart"))
        L.brush->mFlags |= 2;
}

// @ 0x00538af0
void cSPSkinPaintParticlechainCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* obj = mState->mpDesc;
    int desc = 0;                                   // argument count (these names give retail's slot order)
    const char* const* other = args.MainArguments(&desc, 1, 1);
    EA::Swarm::cEffectsParser* src = mState->mState;
    obj->mChainId = src->FindComponent(other[0], 0x26);
    if (obj->mChainId < 0)
        do {} while (0);
}

// @ 0x00538e90
void cSPSkinPaintParticledelayCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 2);
    if (count == 2) {
        brush->mDelayMin = mParser->ParseFloat(argv[0]);
        brush->mDelayMax = mParser->ParseFloat(argv[1]);
    } else {
        float val = mParser->ParseFloat(argv[0]);
        float vary = 0.0f;
        argv = args.OptionArguments("vary", 1);
        if (argv != 0)
            vary = mParser->ParseFloat(argv[0]);
        brush->mDelayMin = (1.0f - vary) * val;
        brush->mDelayMax = (1.0f + vary) * val;
    }
}

// @ 0x00538fe0
void cSPSkinPaintParticlelifeCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 2);
    if (count == 2) {
        brush->mLifeMin = mParser->ParseFloat(argv[0]);
        brush->mLifeMax = mParser->ParseFloat(argv[1]);
    } else {
        float val = mParser->ParseFloat(argv[0]);
        float vary = 0.0f;
        argv = args.OptionArguments("vary", 1);
        if (argv != 0)
            vary = mParser->ParseFloat(argv[0]);
        brush->mLifeMin = (1.0f - vary) * val;
        brush->mLifeMax = (1.0f + vary) * val;
    }
}

// @ 0x00539130
void cSPSkinPaintParticlecurveCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 0, 500);
    (void)argv;
    if (args.HasFlag("random"))
        brush->mFlags |= 4;
    else
        do {} while (0);
}

// @ 0x005391c0
void cSPSkinPaintParticlealignCommand::Execute(EA::ArgScript::cArguments& args)
{
    struct H {
        static __forceinline void Pad() { unsigned int s[2]; }
        static __forceinline void SetUp(cSPVector3* d) {
            d->x = 0.0f;
            d->y = 1.0f;
            d->z = 0.0f;
        }
        static __forceinline void Copy(cSPVector3* d, const cSPVector3* s) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
        }
    };
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 1);
    if (_stricmp(argv[0], "inherit") == 0) {
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetUnspecified;
    } else if (_stricmp(argv[0], "move") == 0 || _stricmp(argv[0], "dir") == 0) {
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetMotion;
    } else if (_stricmp(argv[0], "attract") == 0) {
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetAttractor;
    } else if (_stricmp(argv[0], "aroundbone") == 0) {
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetBoneAround;
    } else if (_stricmp(argv[0], "alongbone") == 0) {
        H::SetUp(&brush->mAlignTarget);
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
    } else if (_stricmp(argv[0], "aroundspine") == 0) {
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetSpineAround;
    } else if (_stricmp(argv[0], "alongspine") == 0) {
        H::SetUp(&brush->mAlignTarget);
        brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetSpineRelative;
    } else {
        H::Pad();
        H::Copy(&brush->mAlignTarget, normalized_00539440(&cSPVector3(), mParser->ParseVector3(argv[0])));
        if (args.HasFlag("bone"))
            brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
        else
            brush->mAlignment = nSPSkinner::cPaintBrushDescription::kTargetFixed;
    }
    if (args.HasFlag("reverse"))
        brush->mFlags |= 0x40;
}

// @ 0x00539440
extern "C" cSPVector3* normalized_00539440(cSPVector3* out, const cSPVector3& in) throw(...)
{
    float len = Vec3Component(in, 0) * Vec3Component(in, 0) +
                Vec3Component(in, 1) * Vec3Component(in, 1) +
                Vec3Component(in, 2) * Vec3Component(in, 2);
    float d = Sqrt(len);
    Vector3Divide(out, &in, &d);
    return out;
}

// @ 0x005394e0
void cSPSkinPaintParticleinitDirCommand::Execute(EA::ArgScript::cArguments& args)
{    struct H {
        static __forceinline void Pad() { unsigned int s[2]; }
        static __forceinline void SetUp(cSPVector3* d) {
            d->x = 0.0f;
            d->y = 1.0f;
            d->z = 0.0f;
        }
        static __forceinline void Copy(cSPVector3* d, const cSPVector3* s) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
        }
    };

    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 1);
    if (_stricmp(argv[0], "inherit") == 0) {
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetUnspecified;
    } else if (_stricmp(argv[0], "attract") == 0) {
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetAttractor;
    } else if (_stricmp(argv[0], "aroundbone") == 0) {
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetBoneAround;
    } else if (_stricmp(argv[0], "alongbone") == 0) {
        H::SetUp(&brush->mInitialDirTarget);
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
    } else if (_stricmp(argv[0], "aroundspine") == 0) {
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetSpineAround;
    } else if (_stricmp(argv[0], "alongspine") == 0) {
        H::SetUp(&brush->mInitialDirTarget);
        brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetSpineRelative;
    } else {
        H::Pad();
        H::Copy(&brush->mInitialDirTarget, normalized_00539440(&cSPVector3(), mParser->ParseVector3(argv[0])));
        if (args.HasFlag("bone"))
            brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
        else
            brush->mInitialDirection = nSPSkinner::cPaintBrushDescription::kTargetFixed;
    }
    if (args.HasFlag("reverse"))
        brush->mFlags |= 0x20;
}

static __forceinline void SetVector3(cSPVector3* out, float x, float y, float z)
{
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline void CopyVector3(cSPVector3* out, const cSPVector3* in)
{
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

template <int N>
static __forceinline void ScratchSlots() { uint32_t s[N]; }

// @ 0x00539720
void cSPSkinPaintParticleattractCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 2);
    if (_stricmp(argv[0], "inherit") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetUnspecified;
    } else if (_stricmp(argv[0], "aroundbone") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneAround;
    } else if (_stricmp(argv[0], "alongbone") == 0) {
        SetVector3(&brush->mAttractTarget, 0.0f, 1.0f, 0.0f);
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
    } else if (_stricmp(argv[0], "aroundspine") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetSpineAround;
    } else if (_stricmp(argv[0], "alongspine") == 0) {
        SetVector3(&brush->mAttractTarget, 0.0f, 1.0f, 0.0f);
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetSpineRelative;
    } else {
        ScratchSlots<2>();
        CopyVector3(&brush->mAttractTarget, normalized_00539440(&cSPVector3(), mParser->ParseVector3(argv[0])));
        if (args.HasFlag("bone"))
            brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
        else
            brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetFixed;
    }
    if (count == 1)
        brush->mAttractStrength = 1.0f;
    else
        brush->mAttractStrength = EA::Swarm::ParseRangedFloat(mParser, argv[1], 0.0f, 1.0f);
    if (args.HasFlag("reverse"))
        brush->mFlags |= 0x10;
}

// @ 0x00539980
void cSPSkinPaintParticlerestrictCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 2);
    brush->mFlags |= 8;
    if (_stricmp(argv[0], "inherit") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetUnspecified;
    } else if (_stricmp(argv[0], "aroundbone") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneAround;
    } else if (_stricmp(argv[0], "alongbone") == 0) {
        SetVector3(&brush->mAttractTarget, 0.0f, 1.0f, 0.0f);
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
    } else if (_stricmp(argv[0], "aroundspine") == 0) {
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetSpineAround;
    } else if (_stricmp(argv[0], "alongspine") == 0) {
        SetVector3(&brush->mAttractTarget, 0.0f, 1.0f, 0.0f);
        brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetSpineRelative;
    } else {
        ScratchSlots<2>();
        CopyVector3(&brush->mAttractTarget, normalized_00539440(&cSPVector3(), mParser->ParseVector3(argv[0])));
        if (args.HasFlag("bone"))
            brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetBoneRelative;
        else
            brush->mAttraction = nSPSkinner::cPaintBrushDescription::kTargetFixed;
    }
    if (count == 1)
        brush->mAttractStrength = 1.0f;
    else
        brush->mAttractStrength = EA::Swarm::ParseRangedFloat(mParser, argv[1], 0.0f, 1.0f);
    if (args.HasFlag("reverse"))
        brush->mFlags |= 0x10;
}

// The userColor command of the particle block (name unrecovered).
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl isdigit(int);
extern "C" __declspec(dllimport) long __cdecl atol(const char*);
// The colour the parser returns and RGBtoHSV takes: the three floats with the copy shape retail uses.
struct PaintColor_s00538b80 {
    float x, y, z;
    PaintColor_s00538b80() {}
    PaintColor_s00538b80(const PaintColor_s00538b80& v) { x = v.x; y = v.y; z = v.z; }
    PaintColor_s00538b80(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
    float& operator[](int i) { return (&x)[i]; }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
extern "C" PaintColor_s00538b80 __cdecl RGBtoHSV(PaintColor_s00538b80 rgb); // 0x00529d30
struct cSPSkinPaintParticleCommand_s00538b80
    : public EA::ArgScript::cCommandStateT<cSPSkinPaintParticleEffectBlockCommand, ArgScriptCommandBase> {
    void Execute(EA::ArgScript::cArguments& args);
};

// @ 0x00538b80
void cSPSkinPaintParticleCommand_s00538b80::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 1);
    if (_strnicmp(argv[0], "color", 5) == 0 && isdigit((unsigned char)argv[0][5])) {
        uint32_t index = atol(argv[0] + 5) - 1;
        if (index >= 3) do { return; } while (0);
        brush->mUserColorIndex = index;
        ((PaintColor_s00538b80&)brush->mUserColorHSV).Set(0.0f, 0.0f, 1.0f);
    } else if (_stricmp(argv[0], "identity") == 0) {
        brush->mUserColorIndex = -2;
        ((PaintColor_s00538b80&)brush->mUserColorHSV).Set(0.0f, 0.0f, 1.0f);
    } else {
        PaintColor_s00538b80 color = reinterpret_cast<EA::ArgScript::cIParser*>(mParser)->ParseRGB(argv[0]);
        color[0] = SseClamp01(color[0]);
        color[1] = SseClamp01(color[1]);
        color[2] = SseClamp01(color[2]);
        brush->mUserColorIndex = -1;
        (PaintColor_s00538b80&)brush->mUserColorHSV = RGBtoHSV(color);
    }
    if (args.HasFlag("identity"))
        brush->mFlags |= 0x80;
}

// @ 0x00539bf0
void cSPSkinPaintParticlediffuseColorCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* obj = mState->mpDesc;
    int count = 0;
    const char* const* list = args.MainArguments(&count, 1, 1);
    obj->mDiffuseBlend = EA::Swarm::ParseEnum(list[0], kAlphaNames);
}

// @ 0x00539c70
void cSPSkinPaintParticlespecularColorCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* obj = mState->mpDesc;
    int count = 0;
    const char* const* list = args.MainArguments(&count, 1, 1);
    obj->mSpecularBlend = EA::Swarm::ParseEnum(list[0], kAlphaNames);
}

// @ 0x00539cf0
void cSPSkinPaintParticlebumpColorCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* obj = mState->mpDesc;
    int count = 0;
    const char* const* list = args.MainArguments(&count, 1, 1);
    obj->mBumpBlend = EA::Swarm::ParseEnum(list[0], kAlphaNames);
}

// @ 0x00539d70
void cSPSkinPaintParticleinheritCommand::Execute(EA::ArgScript::cArguments& args)
{
    nSPSkinner::cPaintBrushDescription* brush = mState->mpDesc;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 0x32);
    for (int i = 0; i < count; ++i) {
        if (_stricmp(argv[i], "diffuseColor") == 0) {
            brush->mInheritMask |= 0x80;
            brush->mInheritMask |= 0x100;
            brush->mInheritMask |= 0x200;
        } else {
            int j;
            for (j = 0; j < 0x13; ++j) {
                if (_stricmp(argv[i], kInheritNames[j]) == 0) {
                    brush->mInheritMask |= 1u << j;
                    break;
                }
            }
            if (j == 0x13) {
                do {} while (0);
            }
        }
    }
}

// @ 0x00539ed0
extern "C" void __cdecl SWARM_SPSkinPaintParticleAddCommands(int a4, int a8)
{
    Fr0_00539ed0 fb;
    fb.v_l8 = (int)(int)operator new[](84, "ArgScript/SPSkinPaintParticleEffectBlock", 0, 0, 0, 0);
    if (fb.v_l8 != 0) {
        fb.v_l32 = ((D_00539f90*)fb.v_l8)->FUN_00539f90();
    } else {
        fb.v_l32 = 0;
    }
    ((il2c_vc0_s539ed0*)a8)->s5((int)kParticleKeyword, fb.v_l32);
    fb.v_l12 = (int)(int)operator new[](16, "ArgScript/SPSkinPaintParticleEffect", 0, 0, 0, 0);
    if (fb.v_l12 != 0) {
        ((EA::ArgScript::cCommandBase*)fb.v_l12)->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)(char*)fb.v_l12 = (int)&g_vtbl_PaintCommandInit;
        *(int*)(char*)fb.v_l12 = (int)&g_vtbl_PaintCommandInit;
        *(int*)(char*)fb.v_l12 = (int)&g_vtbl_PaintAddDescCommand;
        fb.v_l36 = fb.v_l12;
    } else {
        fb.v_l36 = 0;
    }
    ((il2c_vc1_s539ed0*)a4)->s6((int)kParticleKeyword, fb.v_l36);
    return;
}

// 0x00539ed0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00539ed0/s00539ed0.cpp
void SWARM_SPSkinPaintParticleAddCommands(EA::ArgScript::cIBlockCommand* blockReg, ArgScriptParserRetail* parserReg)
{
    void* mem = operator new[](0x54, "ArgScript/SPSkinPaintParticleEffectBlock", 0, 0, 0, 0);
    cSPSkinPaintParticleEffectBlockCommand* block =
        mem ? new (mem) cSPSkinPaintParticleEffectBlockCommand() : 0;
    parserReg->AddBlock(kParticleKeyword, block);

    PaintCommandObject* addCmd = static_cast<PaintCommandObject*>(
        operator new[](0x10, "ArgScript/SPSkinPaintParticleEffect", 0, 0, 0, 0));
    if (addCmd) {
        new (addCmd) EA::ArgScript::cCommandBase();
        addCmd->mpVtbl = &g_vtbl_PaintCommandInit;
        addCmd->mpVtbl = &g_vtbl_PaintCommandInit;
        addCmd->mpVtbl = &g_vtbl_PaintAddDescCommand;
    }
    blockReg->RegisterCommand(kParticleKeyword, addCmd->AsCommand());
}

// 0x00539f90: not byte-exact; the byte-exact version is the lifted one in match/slices/s00539f90/s00539f90.cpp
cSPSkinPaintParticleEffectBlockCommand::cSPSkinPaintParticleEffectBlockCommand()
    : EA::ArgScript::cState(0x2c96c27), mCurrentModifier(0), mpEvalList(0)
{
    mName.mpBegin = ((char*)gEmptyString16);
    mName.mpEnd = mName.mpBegin;
    mName.mpCapacity = mName.mpBegin + 1;
    mpDesc = 0;
}

// @ 0x00539f90
int D_00539f90::FUN_00539f90()
{
    Fr0_00539f90 fb;
    ((C_0083cdd0*)(int)this)->FUN_0083cdd0();
    *(int*)(char*)(int)this = (int)g_013f25d0;
    *(int*)(char*)(int)this = (int)g_013f25d0;
    fb.v_l12 = (int)this + 52;
    *(int*)(char*)fb.v_l12 = 46754855;
    *(int*)(char*)(int)this = (int)g_013f3394;
    fb.v_l16 = (int)this + 56;
    *(int*)(char*)fb.v_l16 = 0;
    *(int*)((char*)fb.v_l16 + 4) = 0;
    *(int*)((char*)fb.v_l16 + 8) = 0;
    *(int*)(char*)fb.v_l16 = (int)gEmptyString16;
    *(int*)((char*)fb.v_l16 + 4) = (int)(int)*(int*)(char*)fb.v_l16;
    *(int*)((char*)fb.v_l16 + 8) = (int)(int)((int)*(int*)(char*)fb.v_l16 + 1);
    fb.v_l20 = (int)this + 72;
    *(int*)(char*)fb.v_l20 = 0;
    return (int)this;
}

#pragma intrinsic(strlen)

static inline void AssignString(StringStorage& dst, const char* p)
{
    dst.assign(p, p + strlen(p));
}

static __forceinline void CopyInherited(cSPSkinPaintParticleDescription* dst,
                                          const cSPSkinPaintParticleDescription* src)
{
    dst->nSPSkinner::cPaintBrushDescription::operator=(*src);
    dst->mRuntimeComponentId = src->mRuntimeComponentId;
}

// @ 0x0053a030
void cSPSkinPaintParticleEffectBlockCommand::Parse(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 3);
    AssignString(mName, argv[0]);
    ScratchSlots<1>();

    mpDesc.Assign(new ("Skinner", 0, 0, 0, 0) cSPSkinPaintParticleDescription);
    mpDesc->Initialize();
    mCurrentModifier = 0xff;
    mpEvalList = &mpDesc->mEvalList;

    if (count > 1) {
        cSPSkinPaintParticleDescription* inh = ((cSPSkinPaintParticleDescription*)((EA::Swarm::cEffectsParser_s535880*)mState)->GetInheritedDescription((int)(argv), count, (void*)(0x26)));
        if (inh)
            CopyInherited(mpDesc, inh);
    }
    mParser->StartBlock(this);
}

// 0x0053a1a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053a1a0/s0053a1a0.cpp
void cSPSkinPaintParticleEffectBlockCommand::SetChild(int b)
{
    if (b == 0)
        mState->AddComponentDescription(0x26, mpDesc.mpObject);
    mpDesc = 0;
}

// @ 0x0053a1a0
void D_0053a1a0::FUN_0053a1a0(int a4)
{
    Fr0_0053a1a0 fb;
    if ((int)(unsigned char)a4 == 0) {
        fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 72);
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 56);
        ((DescInstaller*)(int)*(int*)((char*)(int)this + 48))->InstallA((const char *)((unsigned int)fb.v_l12), (unsigned int)38, (unsigned int)fb.v_l8);
    }
    ((ParticleDescRef*)((int)this + 72))->Assign((cSPSkinPaintParticleDescription*)0);
    return;
}

// @ 0x0053a220
void KeepDtor(cSPSkinPaintParticleEffectBlockCommand* p) {
    p->~cSPSkinPaintParticleEffectBlockCommand();
}

// @ 0x0053a2b0
nSPSkinner::cPaintBrushDescription& nSPSkinner::cPaintBrushDescription::operator=(const nSPSkinner::cPaintBrushDescription& o)
{
    *(FloatVec*)&mBrushHashes = *(const FloatVec*)&o.mBrushHashes;
    mChainId = o.mChainId;
    mFlags = o.mFlags;
    mUserColorHSV = o.mUserColorHSV;
    mUserColorIndex = o.mUserColorIndex;
    mAlignment = o.mAlignment;
    mInitialDirection = o.mInitialDirection;
    mAttraction = o.mAttraction;
    mAlignTarget = o.mAlignTarget;
    mInitialDirTarget = o.mInitialDirTarget;
    mAttractTarget = o.mAttractTarget;
    mAttractStrength = o.mAttractStrength;
    mDelayMin = o.mDelayMin;
    mDelayMax = o.mDelayMax;
    mLifeMin = o.mLifeMin;
    mLifeMax = o.mLifeMax;
    mInheritMask = o.mInheritMask;
    mEvalList = o.mEvalList;
    mDiffuseBlend = o.mDiffuseBlend;
    mSpecularBlend = o.mSpecularBlend;
    mBumpBlend = o.mBumpBlend;
    return *this;
}

// @ 0x0053a420
__declspec(noinline) nSPSkinner::cPaintVarEvalList& nSPSkinner::cPaintVarEvalList::operator=(const nSPSkinner::cPaintVarEvalList& o)
{
    static_cast<ModifierVectorOps*>(&mModifiers)->Assign(&o.mModifiers);
    static_cast<EntryVectorOps*>(&mEntries)->Assign(&o.mEntries);
    *(FloatVec*)&mCurveData = *(const FloatVec*)&o.mCurveData;
    return *this;
}

// @ 0x0053a460
void cSPSkinPaintParticleAddDescCommand::AddDesc(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    ((cEffectsParser_s00a6_f110__g7*)mState)->AddDescription(&args, argv[0], 0x26, false);
}

// @ 0x0053a4a0
nSPSkinner::cPaintBrushDescription* nSPSkinner::cPaintBrushDescription::GetChain()
{
    EffectsManagerRetail* mgr = (EffectsManagerRetail*)SP::EffectsManager();
    if (!mgr || mChainId < 0 || mRuntimeComponentId < 0)
        return 0;
    cSPSkinPaintParticleDescription* res = mgr->GetComponentDescription(0x26, mChainId, mRuntimeComponentId);
    res->mRuntimeComponentId = mRuntimeComponentId;
    return res;
}

// 0x0053a530: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053a530/s0053a530.cpp
void nSPSkinner::cPaintBrushDescription::Initialize()
{
    mFlags = 0;
    mChainId = -1;
    mInheritMask = 0;
    mAlignment = 0;
    mAlignTarget = cSPVector3(0.0f, 1.0f, 0.0f);
    mInitialDirection = 0;
    mInitialDirTarget = cSPVector3(0.0f, 1.0f, 0.0f);
    mAttraction = 0;
    mAttractTarget = cSPVector3(0.0f, 1.0f, 0.0f);
    mAttractStrength = 0.0f;
    mDelayMax = 0.0f;
    mDelayMin = 0.0f;
    mLifeMax = 0.0f;
    mLifeMin = 0.0f;
    mUserColorHSV = cSPVector3(0.0f, 0.0f, 1.0f);
    mUserColorIndex = -1;
    mDiffuseBlend = 0;
    mSpecularBlend = 0;
    mBumpBlend = 0;
}

// @ 0x0053a530
void D_0053a530::FUN_0053a530()
{
    Fr0_0053a530 fb;
    *(int*)((char*)(int)this + 28) = 0;
    *(int*)((char*)(int)this + 24) = -1;
    *(int*)((char*)(int)this + 104) = 0;
    *(unsigned char*)((char*)(int)this + 45) = (unsigned char)0;
    fb.v_l8 = (int)this + 48;
    *(float*)(char*)fb.v_l8 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l8 + 4) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)fb.v_l8 + 8) = (float)*(float*)g_01485378;
    *(unsigned char*)((char*)(int)this + 46) = (unsigned char)0;
    fb.v_l12 = (int)this + 60;
    *(float*)(char*)fb.v_l12 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l12 + 4) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)fb.v_l12 + 8) = (float)*(float*)g_01485378;
    *(unsigned char*)((char*)(int)this + 47) = (unsigned char)0;
    fb.v_l16 = (int)this + 72;
    *(float*)(char*)fb.v_l16 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l16 + 4) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)fb.v_l16 + 8) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 84) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 92) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 88) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 100) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 96) = (float)*(float*)g_01485378;
    fb.v_l20 = (int)this + 32;
    *(float*)(char*)fb.v_l20 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l20 + 4) = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l20 + 8) = (float)*(float*)((unsigned char*)&kOne);
    *(unsigned char*)((char*)(int)this + 44) = (unsigned char)255;
    *(unsigned char*)((char*)(int)this + 168) = (unsigned char)0;
    *(unsigned char*)((char*)(int)this + 169) = (unsigned char)0;
    *(unsigned char*)((char*)(int)this + 170) = (unsigned char)0;
    return;
}

// 0x0053a6d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053a6d0/s0053a6d0.cpp
EA::IO::IStream* ReadEvalList(EA::IO::IStream* stream, nSPSkinner::cPaintVarEvalList* list)
{
    int32_t count = 0;
    EA::IO::ReadInt32(stream, &count, 1, 0);
    ((ModifierVector*)&list->mModifiers)->Resize16(count);
    for (int i = 0; i < count; ++i) {
        nSPSkinner::cPaintVarEvalList::Modifier& mod = list->mModifiers.mpBegin[i];
        EA::IO::ReadInt32(stream, (int*)&mod.mVec.x, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&mod.mVec.y, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&mod.mVec.z, 1, 0);
        EA::IO::ReadBytes(stream, &mod.mModType, 1);
        EA::IO::ReadBytes(stream, &mod.mVariable, 1);
        EA::IO::ReadUint16(stream, &mod.mCurveBegin, 1, 0);
    }
    EA::IO::ReadInt32(stream, &count, 1, 0);
    ((ModifierVector*)&list->mEntries)->Resize20(count);
    for (int i = 0; i < count; ++i) {
        nSPSkinner::cPaintVarEvalList::Entry& entry = list->mEntries.mpBegin[i];
        EA::IO::ReadInt32(stream, (int*)&entry.mRangeMin, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&entry.mRangeMax, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&entry.mValueMin, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&entry.mValueMax, 1, 0);
        EA::IO::ReadBytes(stream, &entry.mVariable, 1);
        EA::IO::ReadBytes(stream, &entry.mVarModIdx, 1);
        EA::IO::ReadBytes(stream, &entry.mApplyMode, 1);
        EA::IO::ReadBytes(stream, &entry.mEdgeMode, 1);
    }
    EA::IO::ReadInt32(stream, &count, 1, 0);
    ((AutoRefVector*)&list->mCurveData)->Resize4F(count);
    for (int i = 0; i < count; ++i)
        EA::IO::ReadInt32(stream, (int*)&list->mCurveData.mpBegin[i], 1, 0);
    return stream;
}

// @ 0x0053a6d0
extern "C" int __cdecl FUN_0053a6d0(int a4, int a8)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_0[15];
    int v_l112;
    int dead_1[5];
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(int)&v_l8, (unsigned int)1, (unsigned int)0);
    ((ModifierVector*)a8)->Resize16((unsigned int)v_l8);
    v_l12_40 = 0;
    for (; (unsigned int)v_l12_40 < (unsigned int)v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l16_i = (int)(int)((v_l12_40 << 4) + (int)*(int*)(char*)a8);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)((il2c_k(0) << 2) + v_l16_i), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)((il2c_k(1) << 2) + v_l16_i), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)((il2c_k(2) << 2) + v_l16_i), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l16_i + 12), (unsigned int)1);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l16_i + 13), (unsigned int)1);
        EA::IO::ReadUint16((EA::IO::IStream *)((unsigned int)a4), (uint16_t *)((unsigned int)(v_l16_i + 14)), (unsigned int)1, (unsigned int)0);
    }
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(int)&v_l8, (unsigned int)1, (unsigned int)0);
    ((ModifierVector*)(a8 + 20))->Resize20((unsigned int)v_l8);
    v_l20_q = 0;
    for (; (unsigned int)v_l20_q < (unsigned int)v_l8; v_l20_q = v_l20_q + 1) {
        v_l24 = (int)(int)(v_l20_q * 20 + (int)*(int*)((char*)a8 + 20));
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)v_l24, (unsigned int)1, (unsigned int)0);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(v_l24 + 4), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(v_l24 + 8), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(v_l24 + 12), (unsigned int)1, (unsigned int)0);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l24 + 16), (unsigned int)1);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l24 + 17), (unsigned int)1);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l24 + 18), (unsigned int)1);
        EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(v_l24 + 19), (unsigned int)1);
    }
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(int)&v_l8, (unsigned int)1, (unsigned int)0);
    ((AutoRefVector*)(a8 + 40))->Resize4F((unsigned int)v_l8);
    v_l28_g = 0;
    for (; (unsigned int)v_l28_g < (unsigned int)v_l8; v_l28_g = v_l28_g + 1) {
        v_l112 = (int)(int)((int)*(int*)((char*)a8 + 40) + (v_l28_g << 2));
        EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)v_l112, (unsigned int)1, (unsigned int)0);
    }
    return a4;
}

// 0x0053a930: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053a930/s0053a930.cpp
EA::IO::IStream* WriteEvalList(EA::IO::IStream* stream, nSPSkinner::cPaintVarEvalList* list)
{
    uint32_t count = static_cast<uint32_t>(list->mModifiers.mpEnd - list->mModifiers.mpBegin);
    EA::IO::WriteUint32(stream, &count, 1, 0);
    for (uint32_t i = 0; i < count; ++i) {
        const nSPSkinner::cPaintVarEvalList::Modifier& mod = list->mModifiers.mpBegin[i];
        WriteValue32(stream, &mod.mVec.x, 1, 0);
        WriteValue32(stream, &mod.mVec.y, 1, 0);
        WriteValue32(stream, &mod.mVec.z, 1, 0);
        EA::IO::StreamWrite(stream, &mod.mModType, 1);
        EA::IO::StreamWrite(stream, &mod.mVariable, 1);
        EA::IO::WriteUint16(stream, &mod.mCurveBegin, 1, 0);
    }
    count = static_cast<uint32_t>(list->mEntries.mpEnd - list->mEntries.mpBegin);
    EA::IO::WriteUint32(stream, &count, 1, 0);
    for (uint32_t i = 0; i < count; ++i) {
        const nSPSkinner::cPaintVarEvalList::Entry& entry = list->mEntries.mpBegin[i];
        WriteValue32(stream, &entry.mRangeMin, 1, 0);
        WriteValue32(stream, &entry.mRangeMax, 1, 0);
        WriteValue32(stream, &entry.mValueMin, 1, 0);
        WriteValue32(stream, &entry.mValueMax, 1, 0);
        EA::IO::StreamWrite(stream, &entry.mVariable, 1);
        EA::IO::StreamWrite(stream, &entry.mVarModIdx, 1);
        EA::IO::StreamWrite(stream, &entry.mApplyMode, 1);
        EA::IO::StreamWrite(stream, &entry.mEdgeMode, 1);
    }
    count = static_cast<uint32_t>(list->mCurveData.mpEnd - list->mCurveData.mpBegin);
    EA::IO::WriteUint32(stream, &count, 1, 0);
    for (uint32_t i = 0; i < count; ++i)
        WriteValue32(stream, &list->mCurveData.mpBegin[i], 1, 0);
    return stream;
}

// @ 0x0053a930
extern "C" int __cdecl FUN_0053a930(int a4, int a8)
{
    Fr0_0053a930 fb;
    Fr1_0053a930 fa;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)a8 + 4) - (int)*(int*)(char*)a8) >> 4);
    fb.v_l32 = fb.v_l8;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l32, (unsigned int)1, (unsigned int)0);
    fb.v_l12 = 0;
    for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l16 = (int)(int)((fb.v_l12 << 4) + (int)*(int*)(char*)a8);
        fb.v_l40 = *(float*)((char*)fb.v_l16 + (il2c_k(0) << 2));
        fb.v_l36 = (float)fb.v_l40;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l36, (unsigned int)1, (unsigned int)0);
        fb.v_l48 = *(float*)((char*)fb.v_l16 + (il2c_k(1) << 2));
        fb.v_l44 = (float)fb.v_l48;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l44, (unsigned int)1, (unsigned int)0);
        fb.v_l56 = *(float*)((char*)fb.v_l16 + (il2c_k(2) << 2));
        fb.v_l52 = (float)fb.v_l56;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l52, (unsigned int)1, (unsigned int)0);
        fb.v_l58 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l16 + 12);
        fb.v_l57 = (unsigned char)(unsigned char)fb.v_l58;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l57, (unsigned int)1);
        fb.v_l60 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l16 + 13);
        fb.v_l59 = (unsigned char)(unsigned char)fb.v_l60;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l59, (unsigned int)1);
        fb.v_l64 = (unsigned short)(unsigned short)*(unsigned short*)((char*)fb.v_l16 + 14);
        fb.v_l62 = (unsigned short)(unsigned short)fb.v_l64;
        EA::IO::WriteUint16((EA::IO::IStream *)((unsigned int)a4), (const uint16_t *)((unsigned int)(int)(int)&fb.v_l62), (unsigned int)1, (unsigned int)0);
    }
    fb.v_l68 = a8 + 20;
    fb.v_l8 = (int)(int)((int)(int)((int)*(int*)((char*)fb.v_l68 + 4) - (int)*(int*)(char*)fb.v_l68) / 20);
    fb.v_l72 = fb.v_l8;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l72, (unsigned int)1, (unsigned int)0);
    fb.v_l20 = 0;
    for (; (unsigned int)fb.v_l20 < (unsigned int)fb.v_l8; fb.v_l20 = fb.v_l20 + 1) {
        fb.v_l24 = (int)(int)(fb.v_l20 * 20 + (int)*(int*)((char*)a8 + 20));
        fb.v_l80 = *(float*)(char*)fb.v_l24;
        fb.v_l76 = (float)fb.v_l80;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l76, (unsigned int)1, (unsigned int)0);
        fb.v_l88 = *(float*)((char*)fb.v_l24 + 4);
        fb.v_l84 = (float)fb.v_l88;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l84, (unsigned int)1, (unsigned int)0);
        fb.v_l96 = *(float*)((char*)fb.v_l24 + 8);
        fb.v_l92 = (float)fb.v_l96;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l92, (unsigned int)1, (unsigned int)0);
        fb.v_l104 = *(float*)((char*)fb.v_l24 + 12);
        fb.v_l100 = (float)fb.v_l104;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l100, (unsigned int)1, (unsigned int)0);
        fb.v_l106 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l24 + 16);
        fb.v_l105 = (unsigned char)(unsigned char)fb.v_l106;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l105, (unsigned int)1);
        fb.v_l108 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l24 + 17);
        fb.v_l107 = (unsigned char)(unsigned char)fb.v_l108;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l107, (unsigned int)1);
        fb.v_l110 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l24 + 18);
        fb.v_l109 = (unsigned char)(unsigned char)fb.v_l110;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l109, (unsigned int)1);
        fb.v_l112 = (unsigned char)(unsigned char)*(unsigned char*)((char*)fb.v_l24 + 19);
        fb.v_l111 = (unsigned char)(unsigned char)fb.v_l112;
        EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l111, (unsigned int)1);
    }
    fb.v_l116 = a8 + 40;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l116 + 4) - (int)*(int*)(char*)fb.v_l116) >> 2);
    fb.v_l120 = fb.v_l8;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l120, (unsigned int)1, (unsigned int)0);
    fb.v_l28 = 0;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l8; fb.v_l28 = fb.v_l28 + 1) {
        fa.v_l128 = *(float*)((char*)(int)*(int*)((char*)a8 + 40) + fb.v_l28 * 4);
        fb.v_l124 = (float)fa.v_l128;
        EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l124, (unsigned int)1, (unsigned int)0);
    }
    return a4;
}

// 0x0053acc0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053acc0/s0053acc0_lifted.cpp
void ReadParticleDescription(EA::IO::IStream* stream, cSPSkinPaintParticleDescription* desc)
{
    ReadUIntVec(stream, &desc->mBrushHashes);
    EA::IO::ReadInt32(stream, &desc->mChainId, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mFlags, 1, 0);
    stream->Read(&desc->mUserColorHSV, sizeof(desc->mUserColorHSV));
    EA::IO::ReadBytes(stream, &desc->mUserColorIndex, 1);
    EA::IO::ReadBytes(stream, &desc->mAlignment, 1);
    EA::IO::ReadBytes(stream, &desc->mInitialDirection, 1);
    EA::IO::ReadBytes(stream, &desc->mAttraction, 1);
    stream->Read(&desc->mAlignTarget, sizeof(desc->mAlignTarget));
    stream->Read(&desc->mInitialDirTarget, sizeof(desc->mInitialDirTarget));
    stream->Read(&desc->mAttractTarget, sizeof(desc->mAttractTarget));
    EA::IO::ReadInt32(stream, (int*)&desc->mAttractStrength, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mDelayMin, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mDelayMax, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mLifeMin, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mLifeMax, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&desc->mInheritMask, 1, 0);
    ReadEvalList(stream, &desc->mEvalList);
    EA::IO::ReadBytes(stream, &desc->mDiffuseBlend, 1);
    EA::IO::ReadBytes(stream, &desc->mSpecularBlend, 1);
    EA::IO::ReadBytes(stream, &desc->mBumpBlend, 1);
}

// @ 0x0053acc0
extern "C" void __cdecl FUN_0053acc0(int a4, int a8, int a12)
{
    Fr0_0053acc0 fb;
    FUN_0053bc90((EA::IO::IStream*)a4, (int)(a12 + 12));
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 32), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 36), (unsigned int)1, (unsigned int)0);
    ((il2c_vc0_s53acc0*)a4)->s12(a12 + 40, 12);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 52), (unsigned int)1);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 53), (unsigned int)1);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 54), (unsigned int)1);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 55), (unsigned int)1);
    ((il2c_vc1_s53acc0*)a4)->s12(a12 + 56, 12);
    ((il2c_vc2_s53acc0*)a4)->s12(a12 + 68, 12);
    ((il2c_vc3_s53acc0*)a4)->s12(a12 + 80, 12);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 92), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 96), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 100), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 104), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 108), (unsigned int)1, (unsigned int)0);
    EA::IO::ReadInt32((EA::IO::IStream*)a4, (int*)(a12 + 112), (unsigned int)1, (unsigned int)0);
    FUN_0053a6d0((unsigned int)a4, (unsigned int)(a12 + 116));
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 176), (unsigned int)1);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 177), (unsigned int)1);
    EA::IO::ReadBytes((EA::IO::IStream*)a4, (void*)(a12 + 178), (unsigned int)1);
    return;
}

// 0x0053aea0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053aea0/s0053aea0.cpp
void WriteParticleDescription(EA::IO::IStream* stream, cSPSkinPaintParticleDescription* desc)
{
    WriteUIntVec(stream, &desc->mBrushHashes);
    WriteValue32(stream, &desc->mChainId, 1, 0);
    EA::IO::WriteUint32(stream, &desc->mFlags, 1, 0);
    stream->Write(&desc->mUserColorHSV, sizeof(desc->mUserColorHSV));
    EA::IO::StreamWrite(stream, &desc->mUserColorIndex, 1);
    EA::IO::StreamWrite(stream, &desc->mAlignment, 1);
    EA::IO::StreamWrite(stream, &desc->mInitialDirection, 1);
    EA::IO::StreamWrite(stream, &desc->mAttraction, 1);
    stream->Write(&desc->mAlignTarget, sizeof(desc->mAlignTarget));
    stream->Write(&desc->mInitialDirTarget, sizeof(desc->mInitialDirTarget));
    stream->Write(&desc->mAttractTarget, sizeof(desc->mAttractTarget));
    WriteValue32(stream, &desc->mAttractStrength, 1, 0);
    WriteValue32(stream, &desc->mDelayMin, 1, 0);
    WriteValue32(stream, &desc->mDelayMax, 1, 0);
    WriteValue32(stream, &desc->mLifeMin, 1, 0);
    WriteValue32(stream, &desc->mLifeMax, 1, 0);
    EA::IO::WriteUint32(stream, &desc->mInheritMask, 1, 0);
    WriteEvalList(stream, &desc->mEvalList);
    EA::IO::StreamWrite(stream, &desc->mDiffuseBlend, 1);
    EA::IO::StreamWrite(stream, &desc->mSpecularBlend, 1);
    EA::IO::StreamWrite(stream, &desc->mBumpBlend, 1);
}

// @ 0x0053aea0
extern "C" void __cdecl FUN_0053aea0(int a4, int a8)
{
    Fr0_0053aea0 fb;
    Fr1_0053aea0 fa;
    WriteUIntVec((EA::IO::IStream*)a4, (eastl::vector<uint32_t, eastl::sp_vector_allocator>*)(a8 + 12));
    fb.v_l32 = (int)(int)*(int*)((char*)a8 + 32);
    fb.v_l28 = fb.v_l32;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l28, (unsigned int)1, (unsigned int)0);
    fb.v_l40 = (int)(int)*(int*)((char*)a8 + 36);
    fb.v_l36 = fb.v_l40;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l36, (unsigned int)1, (unsigned int)0);
    ((il2c_vc0_s53aea0*)a4)->s14(a8 + 40, 12);
    fb.v_l42 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 52);
    fb.v_l41 = (unsigned char)(unsigned char)fb.v_l42;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l41, (unsigned int)1);
    fb.v_l44 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 53);
    fb.v_l43 = (unsigned char)(unsigned char)fb.v_l44;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l43, (unsigned int)1);
    fb.v_l46 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 54);
    fb.v_l45 = (unsigned char)(unsigned char)fb.v_l46;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l45, (unsigned int)1);
    fb.v_l48 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 55);
    fb.v_l47 = (unsigned char)(unsigned char)fb.v_l48;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l47, (unsigned int)1);
    ((il2c_vc1_s53aea0*)a4)->s14(a8 + 56, 12);
    ((il2c_vc2_s53aea0*)a4)->s14(a8 + 68, 12);
    ((il2c_vc3_s53aea0*)a4)->s14(a8 + 80, 12);
    fb.v_l56 = *(float*)((char*)a8 + 92);
    fb.v_l52 = (float)fb.v_l56;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l52, (unsigned int)1, (unsigned int)0);
    fb.v_l64 = *(float*)((char*)a8 + 96);
    fb.v_l60 = (float)fb.v_l64;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l60, (unsigned int)1, (unsigned int)0);
    fb.v_l72 = *(float*)((char*)a8 + 100);
    fb.v_l68 = (float)fb.v_l72;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l68, (unsigned int)1, (unsigned int)0);
    fb.v_l80 = *(float*)((char*)a8 + 104);
    fb.v_l76 = (float)fb.v_l80;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l76, (unsigned int)1, (unsigned int)0);
    fb.v_l88 = *(float*)((char*)a8 + 108);
    fb.v_l84 = (float)fb.v_l88;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)(int)&fb.v_l84, (unsigned int)1, (unsigned int)0);
    fb.v_l96 = (int)(int)*(int*)((char*)a8 + 112);
    fb.v_l92 = fb.v_l96;
    EA::IO::WriteUint32((EA::IO::IStream*)a4, (const uint32_t*)(int)&fb.v_l92, (unsigned int)1, (unsigned int)0);
    FUN_0053a930((unsigned int)a4, (unsigned int)(a8 + 116));
    fb.v_l98 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 176);
    fb.v_l97 = (unsigned char)(unsigned char)fb.v_l98;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l97, (unsigned int)1);
    fb.v_l100 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 177);
    fb.v_l99 = (unsigned char)(unsigned char)fb.v_l100;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fb.v_l99, (unsigned int)1);
    fa.v_l102 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a8 + 178);
    fa.v_l101 = (unsigned char)(unsigned char)fa.v_l102;
    EA::IO::StreamWrite((EA::IO::IStream*)a4, (const void*)(int)(int)&fa.v_l101, (unsigned int)1);
    return;
}

// @ 0x0053b160
ParticleDescRef* ParticleDescRef::Assign(cSPSkinPaintParticleDescription* p)
{
    if (p != mpObject) {
        cSPSkinPaintParticleDescription* old = mpObject;
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return this;
}

// @ 0x0053b1c0
PaintCompatA* PaintCompatA::ConstructDouble()
{
    ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase();   // MSVC: run the constructor on this
    mpVtbl = &g_vtbl_PaintCompatCommand;
    mpVtbl = &g_vtbl_PaintCompatCommand;
    return this;
}

// @ 0x0053b1f0
PaintCommandObject* PaintCommandObject::Construct()
{
    ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase();   // MSVC: run the constructor on this
    mpVtbl = &g_vtbl_PaintCompatCommand;
    return this;
}

// @ 0x0053b210
ModifierVectorOps* ModifierVectorOps::Assign(const eastl::vector<nSPSkinner::cPaintVarEvalList::Modifier, eastl::sp_vector_allocator>* a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l112_10;
    int v_l108;
    int v_l104_70;
    unsigned char v_l98_c;
    char dead_1_c;
    int v_l96_e;
    int v_l92_h;
    int v_l88_j;
    int v_l84_m;
    int v_l80;
    int v_l136_22;
    int v_l132_19;
    int dead_2[4];
    unsigned char v_l141_20;
    int v_l140;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((int)a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 4);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4)) {
            v_l12_40 = (int)((C_0053ccc0*)(int)this)->FUN_0053ccc0((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 16) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((v_l8 << 4) + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4)) {
                v_l92_h = (int)(int)*(int*)(char*)(int)this;
                v_l88_j = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4) << 4) + (int)*(int*)(char*)a4);
                v_l84_m = (int)(int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_h;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88_j; v_l80 = v_l80 + 16, v_l76_r = v_l76_r + 16) {
                    *(S4_s53b210*)v_l80 = *(S4_s53b210*)v_l76_r;
                }
                v_l140 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l136_22 = (int)(int)*(int*)((char*)a4 + 4);
                v_l132_19 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4) << 4) + (int)*(int*)(char*)a4);
                v_l104_70 = v_l140;
                v_l108 = v_l136_22;
                v_l112_10 = v_l132_19;
                FUN_00537a40((unsigned int)(int)&v_l96_e, (unsigned int)v_l112_10, (unsigned int)v_l108, (unsigned int)v_l104_70, (unsigned int)(int)v_l98_c);
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((char*)a4 + 4);
                v_l156 = (int)(int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_20 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 16, v_l148_20 = v_l148_20 + 16) {
                    *(S4_s53b210*)v_l152_13 = *(S4_s53b210*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 16) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 << 4) + (int)*(int*)(char*)(int)this);
    }
    return this;
}

// 0x0053b210: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053b210/s0053b210.cpp
ModifierVector* ModifierVector::Assign16(const ModifierVector* other)
{
    if (other != this)
        AssignRawVector<ModifierSlot>(mpBegin, mpEnd, mpCapacity, other->mpBegin, other->mpEnd);
    return this;
}

// @ 0x0053b520
void ModifierVector::Resize16(unsigned n)
{
    if (n > Size16()) {
        Insert16(mpEnd, n - Size16(), ModifierSlot());
        ResizeStackSlots();
    } else {
        ((::D_00548690*)this)->FUN_00548690((int)(mpBegin + n), (int)(mpEnd));
    }
}

// @ 0x0053b5a0
EntryVectorOps* EntryVectorOps::Assign(const eastl::vector<nSPSkinner::cPaintVarEvalList::Entry, eastl::sp_vector_allocator>* a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l164;
    int v_l160_10;
    int v_l156_10;
    int v_l152_14;
    int v_l148_28;
    int v_l144_19;
    unsigned char v_l139_18;
    unsigned char v_l138;
    unsigned char v_l137;
    int dead_1_c[11];
    int v_l92_h;
    int v_l88_j;
    int v_l84_m;
    int v_l80;
    if ((int)a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 20);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20)) {
            v_l12_40 = (int)((C_0053cd20*)(int)this)->FUN_0053cd20((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 20) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20)) {
                v_l92_h = (int)(int)*(int*)(char*)(int)this;
                v_l88_j = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4);
                v_l84_m = (int)(int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_h;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88_j; v_l80 = v_l80 + 20, v_l76_r = v_l76_r + 20) {
                    *(S5_s53b5a0*)v_l80 = *(S5_s53b5a0*)v_l76_r;
                }
                FUN_00537240((PaintEvalEntry*)(unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4), (PaintEvalEntry*)(unsigned int)(int)*(int*)((char*)a4 + 4), (PaintEvalEntry*)(unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l160_10 = (int)(int)*(int*)(char*)(int)this;
                v_l156_10 = (int)(int)*(int*)((char*)a4 + 4);
                v_l152_14 = (int)(int)*(int*)(char*)a4;
                v_l138 = (unsigned char)0;
                v_l137 = (unsigned char)0;
                v_l139_18 = (unsigned char)0;
                v_l148_28 = v_l160_10;
                v_l144_19 = v_l152_14;
                for (; v_l144_19 != v_l156_10; v_l148_28 = v_l148_28 + 20, v_l144_19 = v_l144_19 + 20) {
                    *(S5_s53b5a0*)v_l148_28 = *(S5_s53b5a0*)v_l144_19;
                }
                v_l16_i = v_l148_28;
                v_l164 = v_l16_i;
                for (; (unsigned int)v_l164 < (unsigned int)*(int*)((char*)(int)this + 4); v_l164 = v_l164 + 20) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
    }
    return this;
}

// 0x0053b5a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053b5a0/s0053b5a0.cpp
ModifierVector* ModifierVector::Assign20(const ModifierVector* other)
{
    if (other != this) {
        PaintEntryVector* dst = static_cast<PaintEntryVector*>(static_cast<void*>(this));
        const PaintEntryVector* src = static_cast<const PaintEntryVector*>(static_cast<const void*>(other));
        AssignRawVector<PaintEvalEntry>(dst->mpBegin, dst->mpEnd, dst->mpCapacity, src->mpBegin, src->mpEnd);
    }
    return this;
}

// @ 0x0053b8a0
void ModifierVector::Resize20(unsigned n)
{
    if (n > ((PaintEntryVector*)this)->size()) {
        ((PaintEntryVector*)this)->Insert20(((PaintEntryVector*)this)->mpEnd, n - ((PaintEntryVector*)this)->size(), PaintEvalEntry());
        ResizeStackSlots();
    } else {
        ((::D_00455ae0*)this)->FUN_00455ae0((int)(((PaintEntryVector*)this)->mpBegin + n), (int)(((PaintEntryVector*)this)->mpEnd));
    }
}

// 0x0053b930: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053b930/s0053b930_lifted.cpp
void RegisterPaintEvalCommands(EA::ArgScript::cIBlockCommand* cmds)
{
    for (int i = 0; i < 0x13; ++i) {
        PaintCommandObject* mem = static_cast<PaintCommandObject*>(
            operator new[](0x14, "ArgScript/PaintVariable", 0, 0, 0, 0));
        PaintCommandObject* cmd = mem ? mem->Construct() : 0;
        if (cmd) {
            cmd->mpVtbl = &g_vtbl_PaintVariableCommand;
            cmd->mVariableIndex = i;
        }
        cmds->RegisterCommand(kInheritNames[i], cmd->AsCommand());
    }
    PaintCommandObject* mod = static_cast<PaintCommandObject*>(
        operator new[](0x34, "ArgScript/PaintVarModifier", 0, 0, 0, 0));
    if (mod) {
        new (mod) EA::ArgScript::PaintVarModifier();
        mod->mpVtbl = &g_vtbl_PaintVarModifierCommand;
    }
    cmds->RegisterCommand("modifier", mod->AsCommand());

    static const struct { const char* name; int var; } extras[] = {
        { "rotate", 2 }, { "varyHue", 7 }, { "varySat", 8 }, { "varyVal", 9 },
    };
    for (int i = 0; i < 4; ++i) {
        PaintCommandObject* mem = static_cast<PaintCommandObject*>(
            operator new[](0x14, "ArgScript/PaintVariable", 0, 0, 0, 0));
        PaintCommandObject* cmd = mem ? mem->Construct() : 0;
        if (cmd) {
            cmd->mpVtbl = &g_vtbl_PaintVariableCommand;
            cmd->mVariableIndex = extras[i].var;
        }
        cmds->RegisterCommand(extras[i].name, cmd->AsCommand());
    }
    PaintCommandObject* cmpNormal = static_cast<PaintCommandObject*>(
        operator new[](0x10, "ArgScript/PaintCompat", 0, 0, 0, 0));
    if (cmpNormal) {
        cmpNormal->Construct();
        cmpNormal->mpVtbl = &g_vtbl_CompareNormalCommand;
    }
    cmds->RegisterCommand("compareNormal", cmpNormal->AsCommand());
    PaintCommandObject* cmpPos = static_cast<PaintCommandObject*>(
        operator new[](0x10, "ArgScript/PaintCompat", 0, 0, 0, 0));
    if (cmpPos) {
        cmpPos->Construct();
        cmpPos->mpVtbl = &g_vtbl_ComparePositionCommand;
    }
    cmds->RegisterCommand("comparePosition", cmpPos->AsCommand());
}

// @ 0x0053b930
extern "C" void __cdecl FUN_0053b930(int a4)
{
    Fr0_0053b930 fb;
    Fr1_0053b930 fa;
    fb.v_l8 = 0;
    for (; fb.v_l8 < 19; fb.v_l8 = fb.v_l8 + 1) {
        fb.v_l12 = (int)(int)operator new[](20, "ArgScript/PaintVariable", 0, 0, 0, 0);
        if (fb.v_l12 != 0) {
            ((PaintCommandObject*)fb.v_l12)->Construct();
            *(int*)(char*)fb.v_l12 = (int)&g_vtbl_PaintCompatCommand;
            *(int*)(char*)fb.v_l12 = (int)&g_vtbl_PaintVariableCommand;
            *(int*)((char*)fb.v_l12 + 16) = fb.v_l8;
            fb.v_l44 = fb.v_l12;
        } else {
            fb.v_l44 = 0;
        }
        ((il2c_vc0_s53b930*)a4)->s6((int)(int)*(int*)((char*)(fb.v_l8 * 4) + (int)kInheritNames), fb.v_l44);
    }
    fb.v_l16 = (int)(int)operator new[](52, "ArgScript/PaintVarModifier", 0, 0, 0, 0);
    if (fb.v_l16 != 0) {
        ((EA::ArgScript::PaintVarModifier*)fb.v_l16)->EA::ArgScript::PaintVarModifier::PaintVarModifier();
        *(int*)(char*)fb.v_l16 = (int)g_013f2c34;
        *(int*)(char*)fb.v_l16 = (int)&g_vtbl_PaintVarModifierCommand;
        fb.v_l48 = fb.v_l16;
    } else {
        fb.v_l48 = 0;
    }
    ((il2c_vc1_s53b930*)a4)->s6((int)"modifier", fb.v_l48);
    fb.v_l20 = (int)(int)operator new[](20, "ArgScript/PaintVariable", 0, 0, 0, 0);
    if (fb.v_l20 != 0) {
        ((PaintCommandObject*)fb.v_l20)->Construct();
        *(int*)(char*)fb.v_l20 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l20 = (int)&g_vtbl_PaintVariableCommand;
        *(int*)((char*)fb.v_l20 + 16) = 2;
        fb.v_l52 = fb.v_l20;
    } else {
        fb.v_l52 = 0;
    }
    ((il2c_vc2_s53b930*)a4)->s6((int)"rotate", fb.v_l52);
    fb.v_l24 = (int)(int)operator new[](20, "ArgScript/PaintVariable", 0, 0, 0, 0);
    if (fb.v_l24 != 0) {
        ((PaintCommandObject*)fb.v_l24)->Construct();
        *(int*)(char*)fb.v_l24 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l24 = (int)&g_vtbl_PaintVariableCommand;
        *(int*)((char*)fb.v_l24 + 16) = 7;
        fb.v_l56 = fb.v_l24;
    } else {
        fb.v_l56 = 0;
    }
    ((il2c_vc3_s53b930*)a4)->s6((int)"varyHue", fb.v_l56);
    fb.v_l28 = (int)(int)operator new[](20, "ArgScript/PaintVariable", 0, 0, 0, 0);
    if (fb.v_l28 != 0) {
        ((PaintCommandObject*)fb.v_l28)->Construct();
        *(int*)(char*)fb.v_l28 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l28 = (int)&g_vtbl_PaintVariableCommand;
        *(int*)((char*)fb.v_l28 + 16) = 8;
        fb.v_l60 = fb.v_l28;
    } else {
        fb.v_l60 = 0;
    }
    ((il2c_vc4_s53b930*)a4)->s6((int)"varySat", fb.v_l60);
    fb.v_l32 = (int)(int)operator new[](20, "ArgScript/PaintVariable", 0, 0, 0, 0);
    if (fb.v_l32 != 0) {
        ((PaintCommandObject*)fb.v_l32)->Construct();
        *(int*)(char*)fb.v_l32 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l32 = (int)&g_vtbl_PaintVariableCommand;
        *(int*)((char*)fb.v_l32 + 16) = 9;
        fb.v_l64 = fb.v_l32;
    } else {
        fb.v_l64 = 0;
    }
    ((il2c_vc5_s53b930*)a4)->s6((int)"varyVal", fb.v_l64);
    fb.v_l36 = (int)(int)operator new[](16, "ArgScript/PaintCompat", 0, 0, 0, 0);
    if (fb.v_l36 != 0) {
        ((PaintCommandObject*)fb.v_l36)->Construct();
        *(int*)(char*)fb.v_l36 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l36 = (int)&g_vtbl_CompareNormalCommand;
        fb.v_l68 = fb.v_l36;
    } else {
        fb.v_l68 = 0;
    }
    ((il2c_vc6_s53b930*)a4)->s6((int)"compareNormal", fb.v_l68);
    fb.v_l40 = (int)(int)operator new[](16, "ArgScript/PaintCompat", 0, 0, 0, 0);
    if (fb.v_l40 != 0) {
        ((PaintCommandObject*)fb.v_l40)->Construct();
        *(int*)(char*)fb.v_l40 = (int)&g_vtbl_PaintCompatCommand;
        *(int*)(char*)fb.v_l40 = (int)&g_vtbl_ComparePositionCommand;
        fa.v_l72 = fb.v_l40;
    } else {
        fa.v_l72 = 0;
    }
    ((il2c_vc7_s53b930*)a4)->s6((int)"comparePosition", fa.v_l72);
    return;
}

// @ 0x0053bc90
extern "C" int __cdecl FUN_0053bc90(EA::IO::IStream* a4, int a8)
{
    Fr0_0053bc90 fb;
    EA::IO::ReadInt32(a4, &fb.v_l8, 1, 0);
    ((eastl::vector_s004c_d1b0<void *>*)a8)->resize((unsigned int)fb.v_l8);
    fb.v_l12 = 0;
    for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l44 = (int*)((int)*(int*)(char*)a8 + (fb.v_l12 << 2));
        EA::IO::ReadInt32(a4, fb.v_l44, 1, 0);
    }
    return (int)a4;
}

// 0x0053bc90: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053bc90/s0053bc90.cpp
EA::IO::IStream* ReadUIntVec(EA::IO::IStream* stream, eastl::vector<uint32_t, eastl::sp_vector_allocator>* vec)
{
    uint32_t count = 0;
    EA::IO::ReadInt32(stream, (int*)&count, 1, 0);
    ((eastl::vector_s004c_d1b0<void *>*)vec)->resize(count);
    for (uint32_t i = 0; i < count; ++i)
        EA::IO::ReadInt32(stream, (int*)&vec->mpBegin[i], 1, 0);
    return stream;
}

// @ 0x0053bd00
extern "C" EA::IO::IStream* WriteUIntVec(EA::IO::IStream* stream, eastl::vector<uint32_t, eastl::sp_vector_allocator>* vec) throw(...)
{
    uint32_t count = static_cast<uint32_t>(vec->mpEnd - vec->mpBegin);
    uint32_t index;
    {
        uint32_t copy = count;
        EA::IO::WriteUint32(stream, &copy, 1, 0);
    }
    for (index = 0; index < count; ++index) {
        uint32_t value;
        {
            uint32_t element = vec->mpBegin[index];
            value = element;
        }
        EA::IO::WriteUint32(stream, &value, 1, 0);
    }
    return stream;
}

namespace ns53b930 { extern float kDefaultColor[3]; }  // 0x015e24bc
namespace ns53c6f0 {
using ns53b930::kDefaultColor;
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memmove(void*, const void*, size_t);
void* operator new[](size_t); void operator delete(void*); void operator delete[](void*);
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
class cPaintCopyVar : public cPaintVarCommand {
public:
    void Execute(::EA::ArgScript::cArguments& args);
};
class cPaintAddVary : public cPaintVarCommand {
public:
    void Execute(::EA::ArgScript::cArguments& args, const char* const* argv, int count);
};
inline EntryVec* PaintState(cPaintVarCommand* self)
{
    return *(EntryVec**)((char*)*(void**)((char*)self + 0xc) + 0x50);
}
static inline void PadSlots2_53c6f0() { uint32_t unused[2]; }
static inline void PadSlots6_53c6f0() { uint32_t unused[6]; }
} // namespace ns53c6f0

namespace ns53b930 {
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
struct cSPVector3_s53x {
    float x, y, z;
    cSPVector3_s53x() {}
    cSPVector3_s53x(float a, float b, float c) : x(a), y(b), z(c) {}
    float& operator[](int i) { return (&x)[i]; }
    void Assign(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
};
namespace EA { namespace IO { struct IStream_s53x {}; } }
bool ReadInt32(EA::IO::IStream_s53x*, int32_t*, size_t, int);
bool WriteUInt32(EA::IO::IStream_s53x*, const uint32_t*, size_t, int);
namespace EA { namespace ArgScript {
class cArguments_s53x { public: bool HasArgument(const char* name); };  // 0x00837ee0
class cIParser_s53x { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void PushBlock(void* cmd);
    PV(36) PV(37)
    virtual float GetFloat(const char*);
    PV(39) PV(40) PV(41)
    virtual cSPVector3_s53x* GetVector(cSPVector3_s53x* out, const char*);
#undef PV
};
class cICommand_s53x { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase_s53x : public cICommand_s53x { public: cIParser_s53x* mParser; int mRefCount; };
} }
namespace EA { namespace Swarm { class cPaintCompat { public: virtual void v0(); virtual void v1(); }; } }
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
void RegisterPaintVar(EA::ArgScript::cCommandBase_s53x* a, const char* name, void* cmd);
void* PaintCompatCtor(void*);
void* PaintVarModifierCtor(void*);
void* EASTL_allocator_allocate(size_t, const char*, int, unsigned, const char*, int);
void VecResize(void* vec, unsigned n);
extern float kAxis[3];
struct PaintModifier {
    cSPVector3_s53x mVec;
    uint8_t mModType;
    uint8_t mVarModIdx;
    uint16_t mDataIdx;
};
struct PaintEntry {
    float mRangeMin;
    float mRangeMax;
    float mValueMin;
    float mValueMax;
    uint8_t mVariable;
    uint8_t mVarModIdx;
    uint8_t mApplyMode;
    uint8_t mEdgeMode;
};
template <typename T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void push_back(const T& value);
    void resize(uint32_t n, const T& value);
};
struct cPaintVarEvalList_s53x {
    sp_vector<PaintModifier> mModifiers;
    sp_vector<PaintEntry> mEntries;
    sp_vector<float> mCurveData;
    void FUN_00537130(const PaintModifier& modifier);
};
struct cPaintParticleState {
    uint8_t pad0[0x4c];
    int mCurrentModifier;
    cPaintVarEvalList_s53x* mpEvalList;
};
struct cCommandTBase {
    void* mpVtbl;
    EA::ArgScript::cIParser_s53x* mParser;
    int mRefCount;
    cPaintParticleState* mState;
    int mVarNum;
};
struct cBlockCommandTBase {
    void* mpVtbl;
    EA::ArgScript::cIParser_s53x* mParser;
    int mRefCount;
    void* mChildState;
    uint32_t mCommands[8];
    cPaintParticleState* mState;
};
struct PaintVarCommand : cCommandTBase {
    void Execute(::EA::ArgScript::cArguments& args);
    };
struct PaintVarModifierCommand : cBlockCommandTBase {
    void Execute(::EA::ArgScript::cArguments& args);
};
struct PaintAddVar2Command : cCommandTBase {
    void Execute(::EA::ArgScript::cArguments& args);
};
// @ 0x0053bd80
void PaintVarCommand::Execute(::EA::ArgScript::cArguments& args)
{
    ScratchSlots<22>();
    int count;
    const char* const* argv = args.MainArguments(&count, 0, 100);
    int modifier = mState->mCurrentModifier;
    if (modifier == 0xff) {
        if (_strnicmp(args[0], "vary", 4) == 0 || count > 1 ||
            ((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("offset") || ((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("vary") ||
            ((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("scaleNorm") || ((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("scalePos")) {
            ((ns53c6f0::cPaintAddVary*)this)->Execute(args, argv, count);
            return;
        }
    }
    cPaintVarEvalList_s53x* list = mState->mpEvalList;
    PaintEntry entry;
    entry.mRangeMin = 0.0f;
    entry.mRangeMax = 1.0f;
    entry.mValueMin = 0.0f;
    entry.mValueMax = 1.0f;
    entry.mVariable = (uint8_t)mVarNum;
    entry.mVarModIdx = (uint8_t)modifier;
    entry.mApplyMode = 0;
    entry.mEdgeMode = 0;
    if (((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("add"))
        entry.mApplyMode = 1;
    else if (((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("mult"))
        entry.mApplyMode = 2;
    else if (((EA::ArgScript::cArguments_s53x*)&args)->HasArgument("div"))
        entry.mApplyMode = 3;
    if (modifier == 0xff) {
        if (count == 1 ||
            (argv = args.OptionArguments("set", 1)) != 0 ||
            (argv = args.OptionArguments("add", 1)) != 0 ||
            (argv = args.OptionArguments("mult", 1)) != 0 ||
            (argv = args.OptionArguments("div", 1)) != 0) {
            entry.mValueMin = mParser->GetFloat(argv[0]);
        } else {
            do { } while (0);
        }
        args.HasFlag("set");
        args.HasFlag("add");
        args.HasFlag("mult");
        args.HasFlag("div");
    } else {
        if ((argv = args.OptionArguments("range", 2)) != 0) {
            entry.mRangeMin = mParser->GetFloat(argv[0]);
            entry.mRangeMax = mParser->GetFloat(argv[1]);
        } else {
            do { } while (0);
        }
        if ((argv = args.OptionArguments("set", 2)) != 0 ||
            (argv = args.OptionArguments("mult", 2)) != 0 ||
            (argv = args.OptionArguments("add", 2)) != 0 ||
            (argv = args.OptionArguments("div", 2)) != 0) {
            entry.mValueMin = mParser->GetFloat(argv[0]);
            entry.mValueMax = mParser->GetFloat(argv[1]);
        } else {
            do { } while (0);
        }
        if (args.HasFlag("open"))
            entry.mEdgeMode = 1;
        else if (args.HasFlag("clamp"))
            entry.mEdgeMode = 2;
        else if (args.HasFlag("wrap"))
            entry.mEdgeMode = 3;
        else if (args.HasFlag("mirror"))
            entry.mEdgeMode = 4;
        else if (args.HasFlag("clamp2"))
            entry.mEdgeMode = 5;
        else if (args.HasFlag("wrap2"))
            entry.mEdgeMode = 6;
        else if (args.HasFlag("mirror2"))
            entry.mEdgeMode = 7;
    }
    list->mEntries.push_back(entry);
}
// @ 0x0053c190
void PaintVarModifierCommand::Execute(::EA::ArgScript::cArguments& args)
{
    PaintModifier modifier;
    cPaintVarEvalList_s53x* mod = mState->mpEvalList;
    modifier.mVec.x = kDefaultColor[0];
    modifier.mVec.y = kDefaultColor[1];
    modifier.mVec.z = kDefaultColor[2];
    modifier.mModType = 0xe;
    modifier.mVarModIdx = 0x13;
    modifier.mDataIdx = 0;
    int count = 0;
    const char* const* argv = args.MainArguments(&count, 1, 4);
    if (mState->mCurrentModifier != 0xff) {
        do { } while (0);
    }
    for (int i = 0; i < modifier.mModType; ++i) {
        if (i != 0xd) {
            if (_stricmp(argv[0], kPaintVarNames[i]) == 0) {
                modifier.mModType = (uint8_t)i;
            }
        } else {
            for (int j = 0; j < modifier.mVarModIdx; ++j) {
                if (_stricmp(argv[0], kInheritNames[j]) == 0) {
                    modifier.mModType = (uint8_t)i;
                    modifier.mVarModIdx = (uint8_t)j;
                }
            }
        }
    }
    switch (modifier.mModType) {
    case 1: case 6: case 7: case 8: case 9: case 10: case 11: case 12: {
        if (count > 1) {
            do { } while (0);
        }
        break;
    }
    case 0:
    case 0xd: {
        if (count > 1) {
            do { } while (0);
        }
        modifier.mVec[0] = 0.0f;
        if ((argv = args.OptionArguments("scale", 1)) != 0)
            modifier.mVec[1] = mParser->GetFloat(argv[0]);
        else
            modifier.mVec[1] = 1.0f;
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5: {
        if (count < 2) {
            do { } while (0);
        } else if (count > 2) {
            do { } while (0);
        }
        cSPVector3_s53x vec;
        float s;
        float t;
        modifier.mVec.Assign(*mParser->GetVector(&vec, argv[1]));
        ScratchSlots<2>();
        if (modifier.mModType != 4) {
            s = 1.0f / (LengthSquared(&modifier.mVec.x) + 1.0e-8f);
            ScaleInPlace(&modifier.mVec.x, &s);
        }
        if (modifier.mModType == 3) {
            t = 1.0f / (FUN_0053c480((int)&modifier.mVec.x, (int)kAxis) + 1.0e-8f);
            ScaleInPlace(&modifier.mVec.x, &t);
        }
        break;
    }
    default: {
        do { } while (0);
        break;
    }
    }
    mod->FUN_00537130(modifier);
    mState->mCurrentModifier = (int)mod->mModifiers.size() - 1;
    mParser->PushBlock(this);
}
// @ 0x0053c480
extern "C" float __cdecl FUN_0053c480(int a4, int a8)
{
    return (float)((float)((float)((float)*(float*)((char*)a4 + (il2c_k(0) << 2)) * (float)*(float*)((char*)a8 + (il2c_k(0) << 2))) + (float)((float)*(float*)((char*)a4 + (il2c_k(1) << 2)) * (float)*(float*)((char*)a8 + (il2c_k(1) << 2)))) + (float)((float)*(float*)((char*)a4 + (il2c_k(2) << 2)) * (float)*(float*)((char*)a8 + (il2c_k(2) << 2))));
}
struct PaintResetModifierCmd : cBlockCommandTBase {
    void PaintResetModifier(void* unused);
};
// @ 0x0053c4e0
void PaintResetModifierCmd::PaintResetModifier(void*)
{
    mState->mCurrentModifier = 0xff;
}
struct V3c_53c500 {
    float x, y, z;
    V3c_53c500(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
};
// @ 0x0053c500
void PaintAddVar2Command::Execute(::EA::ArgScript::cArguments& args)
{
    const char* const* h = args.MainArguments(3);
    V3c_53c500 p = *mParser->GetVector(&cSPVector3_s53x(), h[0]);
    float w = mParser->GetFloat(h[1]);
    float x = mParser->GetFloat(h[2]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        PaintModifier def;
        def.mVec.x = kDefaultColor[0];
        def.mVec.y = kDefaultColor[1];
        def.mVec.z = kDefaultColor[2];
        def.mModType = 0xff;
        def.mVarModIdx = 0;
        def.mDataIdx = 0;
        ((ns535d00::sp_vector<ns535d00::cPaintVarEvalList_s53x::Modifier>*)&n->mModifiers)->resize(2, *(const ns535d00::cPaintVarEvalList_s53x::Modifier*)&def);
    }
    PaintModifier s;
    s.mVec.x = p.x;
    s.mVec.y = p.y;
    s.mVec.z = p.z;
    s.mModType = 0xfd;
    s.mVarModIdx = 2;
    ScratchSlots<6>();
    s.mDataIdx = (uint16_t)n->mCurveData.size();
    n->mModifiers[0] = s;
    n->mCurveData.push_back(w);
    n->mCurveData.push_back(x);
    ScratchSlots<4>();
}
} // namespace ns53b930

namespace ns53c6f0 {
// @ 0x0053c6f0
void cPaintCopyVar::Execute(::EA::ArgScript::cArguments& args)
{
    const char* const* a = args.MainArguments(2);
    cSPVector3_s53x q;
    cSPVector3_s53x p;
    q = mParser->GetVector(a[0]);
    p = mParser->GetVector(a[1]);
    EntryVec* n = PaintState(this);
    if ((n->mEntries.size() > 0 && n->mEntries[0].mByteC < 0xfd) ||
        (n->mEntries.size() > 1 && n->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (n->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        ((ns535d00::sp_vector<ns535d00::cPaintVarEvalList_s53x::Modifier>*)&n->mEntries)->resize(2, *(const ns535d00::cPaintVarEvalList_s53x::Modifier*)&def);
    }
    Entry16 s;
    s.x = q.x;
    s.y = q.y;
    s.z = q.z;
    s.mByteC = 0xfe;
    s.mByteD = 3;
    PadSlots2_53c6f0();
    s.mWord = (uint16_t)n->mFloats.size();
    n->mEntries[1] = s;
    n->mFloats.push_back(p[0]);
    n->mFloats.push_back(p[1]);
    n->mFloats.push_back(p[2]);
    PadSlots6_53c6f0();
}
// @ 0x0053c930
void cPaintAddVary::Execute(::EA::ArgScript::cArguments& args, const char* const* argv, int count)
{
    EntryVec* p = PaintState(this);
    if ((p->mEntries.size() > 0 && p->mEntries[0].mByteC < 0xfd) ||
        (p->mEntries.size() > 1 && p->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (p->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        ((ns535d00::sp_vector<ns535d00::cPaintVarEvalList_s53x::Modifier>*)&p->mEntries)->resize(2, *(const ns535d00::cPaintVarEvalList_s53x::Modifier*)&def);
    }
    Entry16 a;
    a.x = kDefaultColor[0];
    a.y = kDefaultColor[1];
    a.z = kDefaultColor[2];
    a.mByteC = 0xff;
    a.mByteD = (uint8_t)count;
    PadSlots2_53c6f0();
    a.mWord = (uint16_t)p->mFloats.size();
    PadSlots6_53c6f0();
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
} // namespace ns53c6f0

// @ 0x0053cca0
EA::ArgScript::PaintVarModifier::PaintVarModifier()
{
}

// @ 0x0053cd80
void PaintEntryVector::insert(PaintEvalEntry* position, uint32_t n, const PaintEvalEntry& value)
{
    struct H {
        static __forceinline void UninitCopyImpl(PaintEvalEntry* first, PaintEvalEntry* last, PaintEvalEntry* dst, PaintEvalEntry** out, uint8_t pod) {
            PaintEvalEntry* v = dst;
            PaintEvalEntry* y = last;
            PaintEvalEntry* fb = first;
            UninitCopyEntries(out, fb, y, v, pod);
        }
        static __forceinline void UninitCopy(PaintEvalEntry* first, PaintEvalEntry* last, PaintEvalEntry* dst) {
            PaintEvalEntry* p;
            uint8_t n12;
            uint8_t t38;
            UninitCopyImpl(first, last, dst, &p, t38);
            (void)n12;
        }
        static __forceinline void CopyBackwardImpl(PaintEvalEntry* first, PaintEvalEntry* last, PaintEvalEntry* dst) {
            PaintEvalEntry* v = dst;
            PaintEvalEntry* p = last;
            while (p != first) {
                --p;
                --v;
                *v = *p;
            }
        }
        static __forceinline void CopyBackward(PaintEvalEntry* first, PaintEvalEntry* last, PaintEvalEntry* dst) {
            const bool t38 = false, n12 = false, n21 = false;
            CopyBackwardImpl(first, last, dst);
            (void)t38; (void)n12; (void)n21;
        }
        static __forceinline void Fill(PaintEvalEntry* first, PaintEvalEntry* last, const PaintEvalEntry& val) {
            for (PaintEvalEntry* p = first; p != last; ++p)
                *p = val;
        }
        static __forceinline void UninitFillImpl(PaintEvalEntry* first, int n, const PaintEvalEntry* val, uint8_t pod) {
            PaintEvalEntry* p = first;
            UninitFillEntries(p, n, val, pod);
        }
        static __forceinline void UninitFillN(PaintEvalEntry* dst, int n, const PaintEvalEntry* val) {
            uint8_t n12;
            uint8_t t38;
            UninitFillImpl(dst, n, val, t38);
            (void)n12;
        }
        static __forceinline void UninitFillImpl2(PaintEvalEntry* first, int n, const PaintEvalEntry* val, uint8_t pod) {
            PaintEvalEntry* v = first;
            PaintEvalEntry* p = v;
            UninitFillEntries(p, n, val, pod);
        }
        static __forceinline void UninitFillN2(PaintEvalEntry* dst, int n, const PaintEvalEntry* val) {
            uint8_t n12;
            uint8_t t38;
            UninitFillImpl2(dst, n, val, t38);
            (void)n12;
        }
        static __forceinline void PadMove() { unsigned int pad[11]; }
        static __forceinline void PadCopy() { unsigned int pad[8]; }
        static __forceinline void DoFree(PaintEvalEntry* first, uint32_t count) {
            if (first) {
                if (*(static_cast<uint32_t*>(static_cast<void*>(first)) - 1) != 0) {
                    void* p = first;
                    operator delete[](p);
                }
            }
            (void)count;
        }
    };
    if (n <= static_cast<uint32_t>(mpCapacity - mpEnd)) {
        if (n > 0) {
            PaintEvalEntry saved(value);
            uint32_t tail = static_cast<uint32_t>(mpEnd - position);
            PaintEvalEntry* p = mpEnd;
            if (n < tail) {
                H::UninitCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd = mpEnd + n;
                H::CopyBackward(position, p - n, p);
                H::Fill(position, position + n, saved);
            } else {
                H::UninitFillN(mpEnd, static_cast<int>(n - tail), &saved);
                mpEnd = mpEnd + (n - tail);
                H::PadMove();
                FUN_00537240(position, p, mpEnd);
                mpEnd = mpEnd + tail;
                H::Fill(position, p, saved);
            }
        }
    } else {
        uint32_t y = static_cast<uint32_t>(mpEnd - mpBegin);
        uint32_t verts = y > 0 ? y * 2 : 1;
        uint32_t it = (verts > y + n) ? verts : (y + n);
        PaintEvalEntry* newBegin = it
            ? static_cast<PaintEvalEntry*>(EASTL_Allocate(&mAllocator, it * sizeof(PaintEvalEntry), 4, 0))
            : 0;
        H::PadCopy();
        PaintEvalEntry* v = reinterpret_cast<PaintEvalEntry*>(FUN_0047b3d0(
            reinterpret_cast<int>(mpBegin), reinterpret_cast<int>(position), reinterpret_cast<int>(newBegin)));
        H::UninitFillN2(v, static_cast<int>(n), &value);
        H::PadCopy();
        v = reinterpret_cast<PaintEvalEntry*>(FUN_0047b3d0(
            reinterpret_cast<int>(position), reinterpret_cast<int>(mpEnd), reinterpret_cast<int>(v + n)));
        H::DoFree(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = v;
        mpCapacity = newBegin + it;
    }
}

inline PaintEvalEntry& PaintEvalEntryValue(PaintEvalEntry* const& iterator)
{
    return *iterator;
}

inline bool PaintEvalEntriesDiffer(PaintEvalEntry* const& first, PaintEvalEntry* const& last)
{
    return first != last;
}

// @ 0x0053d1a0
PaintEvalEntry** UninitCopyEntries(PaintEvalEntry** out, PaintEvalEntry* first, PaintEvalEntry* last,
                                   PaintEvalEntry* dst, uint8_t /*isPod*/)
{
    PaintEvalEntry* d = dst;
    for (; PaintEvalEntriesDiffer(first, last); ++first, ++d)
        new (&PaintEvalEntryValue(d)) PaintEvalEntry(*first);
    *out = d;
    return out;
}

// 0x0053d230: not byte-exact; the byte-exact version is the lifted one in match/slices/s0053d230/s0053d230.cpp
void* UninitFillEntries(PaintEvalEntry* dst, int n, const PaintEvalEntry* value, uint8_t /*isPod*/)
{
    PaintEvalEntry* d = dst;
    PaintEvalEntry* result = dst;
    for (; n != 0; --n) {
        result = d;
        if (d)
            *d = *value;
        ++d;
    }
    return result;
}

// @ 0x0053d230
extern "C" void __cdecl FUN_0053d230(int a4, int a8, int a12)
{
    Fr0_0053d230 fb;
    fb.v_l8 = a4;
    for (; (unsigned int)a8 > (unsigned int)0; *(int*)&a8 = a8 - 1, fb.v_l8 = fb.v_l8 + 20) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            *(S5_s53d230*)fb.v_l12 = *(S5_s53d230*)a12;
            fb.v_l20 = fb.v_l12;
        } else {
            fb.v_l20 = 0;
        }
    }
    return;
}

// Globals this file owns
namespace ns53b930 {
float kAxis[3];   // 0x015e21e4
float kDefaultColor[3];   // 0x015e24bc
}
