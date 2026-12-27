// src/game/SPCreatureAnim/gait_record.cpp -- migrated from slice(s) s009e4450, s009e3580, s009e2490, s009e1df0, s009e0d90, s009dfc40, s009dd6a0, s009db6d0, s009e5070, s009de8b0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/gait_record.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* kGaitPosKeyVtbl[];  // 0x01447cc0
extern "C" void* kGaitRotKeyVtbl[];  // 0x01447cc4
extern "C" void* kGaitBndKeyVtbl[];  // 0x01447cc8

#include "assign_vector_range.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include <math.h>
#include <string.h>
#include "sse_helpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "nSPCreatureAnim/gait_record.h"
#include "nSPCreatureAnim/gait_record_static_data.h"
#include "EA/Text/AnalysisInfo.h"
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using EA::Text::AnalysisInfo;

// ---- Shared declarations and unified retail gait types
static const char kAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
inline void* operator new(unsigned int, void* p) { return p; }
void operator delete[](void* p);                 // 0x00f47380

extern int g_useGaitPaths;             // 0x015515dc
extern const float g_gait_default_id;  // 0x013f1cac 50.0f
static const float g_One = 1.0f;                    // 0x01485720 1.0f
extern float g_Half;                   // 0x01471064 0.5f
extern float g_Eps;                    // 0x01447c88 1e-7f
extern float g_OneMinusEps;            // 0x01447ccc ~0.99999f
static const float g_ChannelGain = 0.8f;            // 0x01447cbc 0.8f

// Retail default group_gait tuning values
float g_defaultStepHeight = 1.0f;           // 0x01550b20 1.0f
extern float g_defaultStepGallop;           // 0x01550b24 1.0f
extern float g_defaultStepPhaseBiasH;       // 0x0166c024
extern float g_defaultStepPhaseBiasV;       // 0x0166c028
extern float g_defaultStepSkew;             // 0x0166c02c
extern float g_defaultFootTilt;             // 0x01550b2c 6.0f
extern float g_defaultTiltPoint;            // 0x01550b30 0.8f
extern float g_defaultToeCurlMax;           // 0x01550b34 0.02f
extern float g_defaultToeCurlBegin;         // 0x01550b38 0.25f
extern float g_defaultToeCurlEnd;           // 0x01550b3c 0.75f
float g_defaultSwayAmplitude = 0.0f;        // 0x0166c030
float g_defaultSwayPhase = 0.5f;            // 0x01550b40 0.5f
float g_defaultTrackWidthReduction = 0.0f;  // 0x0166c034
extern float g_defaultVerticalPhaseOffset;  // 0x01550b44 0.1f
extern float g_defaultSagittalPhaseOffset;  // 0x0166c038
extern float g_defaultLateralPhaseOffset;   // 0x01550b48 0.1f
extern float g_defaultMaxVerticalOffset;    // 0x01550b4c 0.075f
extern float g_defaultVerticalDist;         // 0x0166c03c
extern float g_defaultWalkRunShape;         // 0x0166c040
extern float g_defaultMaxSagittalOffset;    // 0x01550b50 0.025f
extern float g_defaultMaxLateralOffset;     // 0x01550b54 0.05f
extern float g_defaultYawPhaseOffset;       // 0x01550b58 0.5f
extern float g_defaultPitchPhaseOffset;     // 0x01550b5c 0.15f
extern float g_defaultRollPhaseOffset;      // 0x0166c044
extern float g_defaultMaxYawAngle;          // 0x01550b60 10.0f
extern float g_defaultMaxPitchAngle;        // 0x01550b64 10.0f
extern float g_defaultMaxRollAngle;         // 0x01550b68 10.0f

typedef unsigned int uint32;
typedef unsigned char uint8;

// Retail ArgScript::cIParser slots, as in EA/ArgScript/cIParser.h (StartBlock slot 35 = +0x8c, ParseFloat slot 38 = +0x98).
struct GaitArgParser {
  virtual int AddRef();                                         // 00
  virtual int Release();                                        // 01
  virtual bool Init();                                          // 02
  virtual bool Shutdown();                                      // 03
  virtual void SetState(EA::ArgScript::cState*);                // 04
  virtual void RegisterCommand(const char*, void*);             // 05 (+0x14)
  virtual void Slot06();                                        // 06
  virtual void Slot07();                                        // 07
  virtual void Slot08();                                        // 08
  virtual void Slot09();                                        // 09
  virtual void SetMinMaxVersion();                              // 10 (+0x28)
  virtual void Slot11();                                        // 11
  virtual void ParseBegin();                                    // 12 (+0x30)
  virtual int ParseEnd(int);                                    // 13 (+0x34)
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual void Slot32();
  virtual void Slot33();
  virtual void Slot34();
  virtual void StartBlock(void*);                               // 35 (+0x8c)
  virtual void Slot36();
  virtual void Slot37();
  virtual float ParseFloat(const char*);                        // 38 (+0x98)
};


namespace EA {
namespace ArgScript {

class cBlockCommandBase : public cIBlockCommand {
 public:
  cIParser* mParser;      // +0x04
  int mRefCount;          // +0x08
  cState* mChildState;    // +0x0c
  uint32_t mCommands[8];  // +0x10 hash_map<string, cICommand*>
  void OnRegister(cIParser* parser, cState* state);  // 0x0083c780
};

template <typename T>
class cCommandT : public cCommandStateT<T, cCommandBase> {
 public:
  cCommandT() {}
};

template <typename T>
class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> {
 public:
  cBlockCommandT() {}
};

}  // namespace ArgScript
}  // namespace EA

using EA::ArgScript::cArguments;
using EA::ArgScript::cBlockCommandBase;
using EA::ArgScript::cIParser;
using EA::ArgScript::cState;

namespace {

struct cGaitKeyState;

struct cGaitKeyBlockCommand : EA::ArgScript::cBlockCommandT<cGaitKeyState> {
  void OnRegister(cIParser* parser, cState* state);
};

#define GAIT_KEY_COMMAND(Name)                                                   \
  struct c##Name##Command : EA::ArgScript::cCommandT<cGaitKeyBlockCommand> {     \
    c##Name##Command() {}                                                        \
    virtual void Execute(cArguments* args);                                      \
  };

GAIT_KEY_COMMAND(SpeedI)
GAIT_KEY_COMMAND(StepHeight)
GAIT_KEY_COMMAND(NumFeet)
GAIT_KEY_COMMAND(Taxon)
GAIT_KEY_COMMAND(Trigger)
GAIT_KEY_COMMAND(DutyFactor)
GAIT_KEY_COMMAND(NumPaths)
GAIT_KEY_COMMAND(NumPathPosKeys)
GAIT_KEY_COMMAND(NumPathRotKeys)
GAIT_KEY_COMMAND(NumPathBndKeys)
GAIT_KEY_COMMAND(Tick)
GAIT_KEY_COMMAND(Pos)
GAIT_KEY_COMMAND(Rot)
GAIT_KEY_COMMAND(Bnd)
GAIT_KEY_COMMAND(Spl)
GAIT_KEY_COMMAND(TanFl)
GAIT_KEY_COMMAND(HerFl)
GAIT_KEY_COMMAND(StepGallop)
GAIT_KEY_COMMAND(StepPhaseBiasH)
GAIT_KEY_COMMAND(StepPhaseBiasV)
GAIT_KEY_COMMAND(StepSkew)
GAIT_KEY_COMMAND(FootTilt)
GAIT_KEY_COMMAND(TiltPoint)
GAIT_KEY_COMMAND(ToeCurlMax)
GAIT_KEY_COMMAND(ToeCurlBegin)
GAIT_KEY_COMMAND(ToeCurlEnd)
GAIT_KEY_COMMAND(SwayAmplitude)
GAIT_KEY_COMMAND(SwayPhase)
GAIT_KEY_COMMAND(TrackWidthReduction)
GAIT_KEY_COMMAND(VerticalPhaseOffset)
GAIT_KEY_COMMAND(SagittalPhaseOffset)
GAIT_KEY_COMMAND(LateralPhaseOffset)
GAIT_KEY_COMMAND(MaxVerticalOffset)
GAIT_KEY_COMMAND(VerticalDist)
GAIT_KEY_COMMAND(WalkRunShape)
GAIT_KEY_COMMAND(MaxSagittalOffset)
GAIT_KEY_COMMAND(MaxLateralOffset)
GAIT_KEY_COMMAND(YawPhaseOffset)
GAIT_KEY_COMMAND(PitchPhaseOffset)
GAIT_KEY_COMMAND(RollPhaseOffset)
GAIT_KEY_COMMAND(MaxYawAngle)
GAIT_KEY_COMMAND(MaxPitchAngle)
GAIT_KEY_COMMAND(MaxRollAngle)

#undef GAIT_KEY_COMMAND

struct cStepLengthKeyBlockCommand : EA::ArgScript::cBlockCommandT<cGaitKeyState> {
  void OnRegister(cIParser* parser, cState* state);
};

struct cStepLengthCommand : EA::ArgScript::cCommandT<cStepLengthKeyBlockCommand> {
  cStepLengthCommand() {}
  virtual void Execute(cArguments* args);
};

}  // namespace

namespace GaitKeywords {
extern const char* bnd;                  // 0x0155152c
extern const char* dutyfactor;           // 0x01551530
extern const char* foottilt;             // 0x01551534
extern const char* herfl;                // 0x01551538
extern const char* lateralphaseoffset;   // 0x0155153c
extern const char* maxlateraloffset;     // 0x01551540
extern const char* maxpitchangle;        // 0x01551544
extern const char* maxrollangle;         // 0x01551548
extern const char* maxsagittaloffset;    // 0x0155154c
extern const char* maxverticaloffset;    // 0x01551550
extern const char* maxyawangle;          // 0x01551554
extern const char* numfeet;              // 0x01551558
extern const char* numpathbndkeys;       // 0x0155155c
extern const char* numpathposkeys;       // 0x01551560
extern const char* numpathrotkeys;       // 0x01551564
extern const char* numpaths;             // 0x01551568
extern const char* pitchphaseoffset;     // 0x0155156c
extern const char* pos;                  // 0x01551570
extern const char* rollphaseoffset;      // 0x01551574
extern const char* rot;                  // 0x01551578
extern const char* sagittalphaseoffset;  // 0x0155157c
extern const char* speedi;               // 0x01551580
extern const char* spl;                  // 0x01551584
extern const char* stepgallop;           // 0x01551588
extern const char* stepheight;           // 0x0155158c
extern const char* steplength;           // 0x01551590
extern const char* stepphasebiash;       // 0x01551594
extern const char* stepphasebiasv;       // 0x01551598
extern const char* stepskew;             // 0x0155159c
extern const char* swayAmplitude;        // 0x015515a0
extern const char* swayPhase;            // 0x015515a4
extern const char* tanfl;                // 0x015515a8
extern const char* taxon;                // 0x015515ac
extern const char* tic;                  // 0x015515b0
extern const char* tiltpoint;            // 0x015515b4
extern const char* toecurlbegin;         // 0x015515b8
extern const char* toecurlend;           // 0x015515bc
extern const char* toecurlmax;           // 0x015515c0
extern const char* trackWidthReduction;  // 0x015515c4
extern const char* trigger;              // 0x015515c8
extern const char* verticaldist;         // 0x015515cc
extern const char* verticalphaseoffset;  // 0x015515d0
extern const char* walkrunshape;         // 0x015515d4
extern const char* yawphaseoffset;       // 0x015515d8
}  // namespace GaitKeywords

#include "SPCreatureAnim/GaitRecord.h"
#include "EA/Hash/HashString.h"
#include "EA/Allocator/GlobalOperators.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
extern const float g_zero;
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
struct GaitBndRec;
struct Rec44;
struct Rec1C;
GaitBndRec * vcopyGaitCBack(GaitBndRec const *, GaitBndRec const *, GaitBndRec *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }

struct StepLengthKey;
template <> __declspec(noalias) void GaitVec<GaitPosKey>::realloc_insert(GaitPosKey* pos, const GaitPosKey& value);
template <> __declspec(noalias) void GaitVec<GaitRotKey>::realloc_insert(GaitRotKey* pos, const GaitRotKey& value);
template <> __declspec(noalias) void GaitVec<GaitBndKey>::realloc_insert(GaitBndKey* pos, const GaitBndKey& value);
template <> __declspec(noalias) void GaitVec<GaitFoot>::realloc_insert(GaitFoot* pos, const GaitFoot& value);
template <> __declspec(noalias) void GaitVec<StepLengthKey>::realloc_insert(StepLengthKey* pos, const StepLengthKey& value);

// Forward declarations of unified gait record types
struct GaitPosKey;
struct GaitRotKey;
struct GaitBndKey;
struct GaitFoot;
struct StepLengthKey;
struct GaitPath;
struct GaitKeyData;
struct GaitKeyEntry;
struct GaitStaticTable;
struct GaitTable;
struct GaitParserHolder;
struct RBNode;
struct RBTree;

extern RBTree* g_name_map;  // 0x0166c06c name -> object map

// Helper math / external functions
float __cdecl WrapRangeF(float a, float b);         // 0x009b3c10
double WrapRange(float delta, float period);        // 0x009b3c10
double iat_floor(double x);                         // 0x011e0906
float __stdcall CurveClamp2(float* v);              // 0x009dc7a0
void* CreateByName(const uint32 key);               // 0x00a08a20

__declspec(noinline) Rec44* Copy44(const Rec44* first, const Rec44* last, Rec44* dst);      // 0x009dc0f0
__declspec(noinline) Rec1C* Copy1C(const Rec1C* first, const Rec1C* last, Rec1C* dst);      // 0x009dc1d0
__declspec(noinline) GaitBndRec* vcopyGaitC(const GaitBndRec* first, const GaitBndRec* last, GaitBndRec* dst);  // 0x009dc2b0
__declspec(noinline) StepLengthKey* CopyVal3b(const StepLengthKey* first, const StepLengthKey* last, StepLengthKey* dst);  // 0x009dc300
__forceinline void CopyGaitA(GaitPosKey* first, GaitPosKey* last, GaitPosKey* result) {
  Copy44((const Rec44*)first, (const Rec44*)last, (Rec44*)result);
}
__forceinline void CopyGaitC(GaitBndKey* first, GaitBndKey* last, GaitBndKey* result) {
  Copy1C((const Rec1C*)first, (const Rec1C*)last, (Rec1C*)result);
}
void CopyGaitItem(GaitFoot* first, GaitFoot* last, GaitFoot* result);     // 0x009dc300
void CopyConstructGaitA(void* outEnd, GaitPosKey* first, GaitPosKey* last, GaitPosKey* dst, int n);  // 0x009dd530
void CopyConstructInfo(void* outEnd, AnalysisInfo* first, AnalysisInfo* last,
                       AnalysisInfo* dst, int tag);                       // 0x00898b80
AnalysisInfo* CopyInfo(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);  // 0x00b84c80
VectorCopy::CopyIterator<AnalysisInfo> ConstructInfoTail(VectorCopy::CopyIterator<AnalysisInfo> first, VectorCopy::CopyIterator<AnalysisInfo> last, VectorCopy::CopyIterator<AnalysisInfo> dest, VectorCopy::Tag);  // 0x00898b80

GaitPosKey* CopyPosKeysImpl(GaitPosKey* first, GaitPosKey* last, GaitPosKey* result);  // 0x009dc230
void CopyRotKeys(GaitRotKey* first, GaitRotKey* last, GaitRotKey* result);  // 0x009dc270
__forceinline GaitBndKey* CopyBndKeys(GaitBndKey* first, GaitBndKey* last, GaitBndKey* result) {
  return (GaitBndKey*)vcopyGaitC((const GaitBndRec*)first, (const GaitBndRec*)last, (GaitBndRec*)result);
}
VectorCopy::CopyIterator<GaitPosKey> ConstructPosTail(VectorCopy::CopyIterator<GaitPosKey> first, VectorCopy::CopyIterator<GaitPosKey> last, VectorCopy::CopyIterator<GaitPosKey> dest, VectorCopy::Tag);  // 0x009dd530
VectorCopy::CopyIterator<GaitBndKey> ConstructBndTail(VectorCopy::CopyIterator<GaitBndKey> first, VectorCopy::CopyIterator<GaitBndKey> last, VectorCopy::CopyIterator<GaitBndKey> dest, VectorCopy::Tag);  // 0x009dd630
void* FillFeet(GaitFoot* first, GaitFoot* last, const GaitFoot* value);        // 0x00a177f0
extern "C" void FillFloat3N(GaitFoot* first, unsigned int n, const GaitFoot* value) throw(...);  // 0x006e5760
extern "C" void* FUN_00cca0e0(GaitFoot* first, uint32 n, const GaitFoot* value);  // 0x00cca0e0

GaitPath* __cdecl DestroyGaitPathRangeAdvance(GaitPath* src, GaitPath* end, GaitPath* dst);  // 0x009de7d0
__declspec(noinline) GaitPath* CopyGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result);    // 0x009e0cd0
GaitPath* CopyBackGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result);  // 0x009e0d30
void EntryConstructN(GaitKeyEntry* dst, unsigned n, const GaitKeyEntry* src, int extra);  // 0x009e4170
GaitKeyEntry* EntryAssignRange(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);     // 0x009e41e0
GaitKeyEntry* EntryCopy(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);   // 0x009e4260
GaitKeyEntry* EntryCopyBackward(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);  // 0x009e42d0
GaitKeyEntry* DestroyRangeEntries(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);  // 0x009e07d0


struct GaitPathSlotPlain {
  float a;
  float b;
  bool c;
  bool d;
  short e;
  int reserved;
  __forceinline void zero() { a = 0.0f; b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_tail() { b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_bcd() { b = 0.0f; c = false; d = false; }
};

struct GaitPosKeyGcmdd : GaitKeyIdBase {
  virtual void f0();
  float x;
  float y;
  float z;
  GaitPathSlotPlain s[3];
  __forceinline GaitPosKeyGcmdd() : x(0.0f), y(0.0f), z(0.0f) {
    s[0].a = 0.0f;
    s[0].e = 0;
    s[1].a = 0.0f;
    s[0].zero_bcd();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
  }
  __forceinline operator const GaitPosKey&() const { return *(const GaitPosKey*)this; }
};

struct GaitRotKeyGcmdd : GaitKeyIdBase {
  virtual void f0();
  float a;
  float b;
  float c;
  float d;
  GaitPathSlotPlain s[4];
  __forceinline GaitRotKeyGcmdd() : a(1e-6f), b(1e-6f), c(1e-6f), d(0.999999f) {
    s[0].a = 0.0f;
    s[1].a = 0.0f;
    s[0].zero_tail();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
    s[3].zero();
  }
  __forceinline operator const GaitRotKey&() const { return *(const GaitRotKey*)this; }
};

struct GaitBndDataGcmdd {
  float x;
  float y;
  float z;
  bool c0;
  bool c1;
  short c2;
  int reserved;
  GaitBndDataGcmdd(int) {}
};

struct GaitBndKeyGcmdd : GaitKeyIdBase {
  virtual void f0();
  GaitBndDataGcmdd d;
  __forceinline GaitBndKeyGcmdd() : d(0) { d.y = 0.0f; d.z = 0.0f; d.c0 = false; d.c1 = false; d.c2 = 0; d.x = 0.5f; }
  __forceinline operator const GaitBndKey&() const { return *(const GaitBndKey*)this; }
};

// Plain record layouts used by raw vtable-writing copy routines (0x009dbe30..0x009dc3c0)
struct GaitQuad {
  int a, b, c, d;
};

struct Rec44 {
  void* vtbl;      // +0x00
  int ref;         // +0x04
  float x, y, z;   // +0x08
  GaitQuad d[3];   // +0x14
  Rec44* Ctor(const Rec44* src);
  Rec44* Assign(const Rec44* src);
};

struct Rec58 {
  void* vtbl;         // +0x00
  int ref;            // +0x04
  float x, y, z, w;   // +0x08 .. +0x14
  GaitQuad d[4];      // +0x18
  Rec58* Ctor(const Rec58* src);
  Rec58* Assign(const Rec58* src);
};

struct Rec1C {
  void* vtbl;  // +0x00
  int ref;     // +0x04
  int d[5];    // +0x08
  Rec1C* Ctor(const Rec1C* src);
};

struct GaitBndRec {  // 0x1c, copied without its vtable slot
  void* vtbl;  // +0x00
  int ref;     // +0x04
  float t;     // +0x08
  int d[4];    // +0x0c
};

// Step-length sample key (0x0c)
struct StepLengthKey {
  float speed;       // +0x00
  float stepLength;  // +0x04
  bool atKey;        // +0x08
};

struct CurveSample {
  float t;  // +0x00
  float v;  // +0x04
  float d;  // +0x08
};

struct CurveOut {
  float v;  // +0x00
  union {
    float d;     // +0x04 sample value stored on the fallback path
    bool exact;  // +0x04 low byte overwritten by the equality flag
  };
};

struct StepLengthCurve {
  int count;             // +0x00
  CurveSample* samples;  // +0x04
  void Eval(float t, CurveOut* out);  // 0x009dbf10
};

// @ 0x009de840
template <>
AnalysisInfo* GaitVec<AnalysisInfo>::allocate_copy(int n, AnalysisInfo* first,
                                                   AnalysisInfo* last) {
  AnalysisInfo* p = n ? (AnalysisInfo*)operator new(n * sizeof(AnalysisInfo),
                                                    "Anim/gait/untagged", 0, 0,
                                                    kAllocatorFile, 0xd1)
                      : 0;
  VectorCopy::constructRange(first, last, p, &ConstructInfoTail);
  return p;
}

template <>
inline GaitVec<StepLengthKey>::GaitVec() {
  mpBegin = 0;
  mpCapacity = 0;
  mpEnd = 0;
}


// Speed-keyed gait entry (0xa4)
struct GaitKeyEntry {
  float key;
  GaitKeyData in;
  GaitKeyEntry() {}
  GaitKeyEntry(const GaitKeyEntry& o);  // 0x009e4120
  GaitKeyEntry& operator=(const GaitKeyEntry& o) {
    key = o.key;
    in = o.in;
    return *this;
  }
};

// Entry vector with explicit out-of-line construction used by GaitKeyArray
struct GaitEntryVec {
  GaitKeyEntry* b;
  GaitKeyEntry* e;
  GaitKeyEntry* cap;
  int alloc[2];
  GaitEntryVec() {}
  GaitEntryVec(unsigned n, const GaitKeyEntry& v);  // 0x009e4630
  ~GaitEntryVec() {
    if (b && ((int*)b)[-1]) operator delete[](b);
  }
  void reserve(int n);                              // 0x009e4700
  GaitKeyEntry* insert(GaitKeyEntry* pos, const GaitKeyEntry& value);  // 0x009e4990
  void realloc_insert(GaitKeyEntry* pos, const GaitKeyEntry& value);   // 0x009e47c0
  __declspec(noinline) void destroyRange(GaitKeyEntry* first, GaitKeyEntry* last);      // 0x009e0b90
  void Construct(unsigned n, const GaitKeyEntry* v);                   // 0x009e4630
  struct EA2 { EA2() {} };
  void Construct(unsigned n, const EA2& v = EA2());                    // 0x009e4630
};

// Sorted speed->GaitKeyData table (0x18, at GaitStaticTable + 0x18)
struct GaitKeyArray {
  unsigned count;
  GaitEntryVec v;
  GaitKeyArray() : count(0) {
    char tmp;
    v.Construct(0, (const GaitKeyEntry*)&tmp);
  }
  void Insert(const GaitKeyEntry* e);               // 0x009e4a00
  void Reset();                                     // 0x009e4940
  void Sample(float key, GaitKeyData* out);         // 0x009e4030
  float Lookup(float key, GaitKeyData** out);       // 0x009dd480
};

struct BinaryFootPair {
  float trigger;
  float dutyFactor;
};

// Flat binary gait file structs
struct BinaryGaitHeader {
  uint32 magic;             // +0x00 'GAIT'
  uint32 size;              // +0x04
  uint32 version;           // +0x08 (0xb)
  uint32 flags;             // +0x0c (1)
  int stepLengthCount;      // +0x10
  unsigned gaitKeyCount;    // +0x14
  BinaryFootPair pairs[1];  // +0x18
};

struct BinaryGaitRecord {
  float key;              // +0x00
  float stepHeight;       // +0x04
  int taxon;              // +0x08
  float p[26];            // +0x0c
  unsigned nItems;        // +0x74
  unsigned nGaits;        // +0x78
  BinaryFootPair items[1];  // +0x7c
};

struct BinaryPathCounts {
  unsigned nA;
  unsigned nB;
  unsigned nC;
};

// Sorted step-length table (0x18, at GaitStaticTable + 0x00)
struct StepLengthArray {
  uint32 count;                     // +0x00
  GaitVec<StepLengthKey> v;         // +0x04
  void Add(const StepLengthKey* value);             // 0x009e1610
  void Build(const BinaryGaitHeader* src);          // 0x009e1760
};

// Retail gait static data table (0x30)
struct GaitStaticTable {
  unsigned count;                // +0x00
  GaitVec<StepLengthKey> v;      // +0x04
  GaitKeyArray arr;              // +0x18

  GaitStaticTable();                                // 0x009e56a0
  ~GaitStaticTable();                               // 0x009e1710
  void ResetDefault();                              // 0x009e4aa0
  void BuildFromSource(const GaitParserHolder* src);  // 0x009e4c00
  __forceinline bool ReadFromText(char* data, int size) {  // 0x009e4e30
    return ((nSPCreatureAnim::gait_record_static_data*)this)->ReadFromText(data, size);
  }
  void Load(const BinaryGaitHeader* s);             // 0x009e5070
  void* DeletingDtor(unsigned flags);               // 0x009a95e0
  __forceinline void AddElem(const StepLengthKey& e) { ((StepLengthArray*)this)->Add(&e); }  // 0x009e1610
  __forceinline void LoadSteps(const BinaryGaitHeader* s) { ((StepLengthArray*)this)->Build(s); }  // 0x009e1760
  int ItemCount();                                  // 0x009dd6a0
  int TotalItems();                                 // 0x009dc6a0
  void WriteStepLengthBinary(char* dst);            // 0x009dc760 (ret 4)
  void WriteGaitKeysBinary(void* dst);              // 0x009dd780 (ret 4)
};

struct ChannelHead {
  float gain;
  bool on;
  ChannelHead() : gain(g_ChannelGain), on(true) {}
};

struct GaitParsePathState {
  int maxC;   // +0x00 (gcmdd +0xb8)
  int maxB;   // +0x04 (+0xbc)
  int maxA;   // +0x08 (+0xc0)
  int kind;   // +0x0c (+0xc4)
  int flag;   // +0x10 (+0xc8)
  int extra;  // +0x14 (+0xcc)
  GaitParsePathState() : maxB(0), maxA(0), kind(-1), flag(0), extra(0) {}
};

// Required symbol name for proved c2force equivalent row 0x009df800 (equivalent/009df800.c2force)
struct GaitItem {
  float trigger;
  float dutyFactor;
  int index;
};
__forceinline void CopyGaitItem(GaitItem* first, GaitItem* last, GaitItem* result) {
  CopyVal3b((const StepLengthKey*)first, (const StepLengthKey*)last, (StepLengthKey*)result);
}
template <typename T>
struct Vec_s009d_e8b0 {
  T* mpBegin;
  T* mpEnd;
  T* mpEndOfStorage;
  int size() const { return (int)(mpEnd - mpBegin); }
  unsigned int capacity() const { return (unsigned int)(mpEndOfStorage - mpBegin); }
  void reserve(int n);
};

// Required symbol name for proved c2force equivalent row 0x009dfc90 (equivalent/009dfc90.c2force)
struct AnimB {
  GaitBndKey bnd;           // +0x00
  GaitRotKey rot;           // +0x1c
  GaitPosKey pos;           // +0x74
  GaitParsePathState path;  // +0xb8
  GaitPath gait;            // +0xd0
  GaitFoot item;            // +0x110
  GaitKeyData inner;        // +0x11c
  ~AnimB();                 // 0x009dfc90
};

struct GaitFootInit : GaitFoot {
  __forceinline GaitFootInit() {
    trigger = 0.0f;
    dutyFactor = 0.5f;
    index = 0;
  }
};

namespace Anim {

// Retail cGaitCommandState (0x1c8, vtable 0x01447cc8)
struct __declspec(novtable) gcmdd : GaitBndKeyGcmdd {
  GaitRotKeyGcmdd b;                // +0x1c
  GaitPosKeyGcmdd a;                // +0x74
  GaitParsePathState path;          // +0xb8
  GaitPath gait;                    // +0xd0
  GaitFootInit item;                // +0x110
  GaitKeyData inner;                // +0x11c
  float f1bc;                       // +0x1bc
  bool f1c0;                        // +0x1c0
  float f1c4;                       // +0x1c4

  gcmdd();                          // 0x009e3580
};

}  // namespace Anim

// Parser state holder shared by gait ArgScript block commands
struct GaitParserHolder {
  int f00;                         // +0x00
  Anim::gcmdd* current;            // +0x04
  GaitVec<Anim::gcmdd*> v1;        // +0x08 (step-length keys)
  GaitVec<Anim::gcmdd*> v2;        // +0x1c (gait group keys)
};

// Block command host (same layout as cBlockCommandT<GaitParserHolder>)
struct GaitBlockCommand {
  void* vtbl;                  // +0x00
  GaitArgParser* mParser;      // +0x04
  int mRefCount;               // +0x08
  GaitParserHolder* hC;        // +0x0c
  uint32 mCommands[8];         // +0x10
  GaitParserHolder* h30;       // +0x30

  void AddGait(cArguments* arg);   // 0x009e0d90
  void AddItem(cArguments* arg);   // 0x009e0f80
  void PushFlag(bool flag);        // 0x009e0ff0
  void Select(cArguments* arg);    // 0x009e1b40
  void PushGait(bool flag);        // 0x009e1cd0
  void Create(int unused);         // 0x009e3740
};

// Red-black tree for gait name->static-data cache
struct RBNode {
  RBNode* c0;
  RBNode* c4;
  RBNode* par;
  int color;
  uint32 key;
  void* value;
};

// eastl::rbtree pieces for RBTree's insert path (map<uint32, void*>).
struct RBIter {                    // iterator, passed and returned by value
  RBNode* p;
  explicit RBIter(RBNode* n) : p(n) {}
  RBIter(const RBIter& o) : p(o.p) {}
  bool operator==(const RBIter& o) const { return p == o.p; }
};
struct RBTag {};                   // eastl::true_type
struct RBValue {                   // value_type: key and mapped pointer
  uint32 key;
  void* value;
  RBValue(uint32 k, void* v) : key(k), value(v) {}
};
RBNode* RBTreeIncrement(RBNode* node);                                     // 0x00921580
extern "C" void RBTreeInsert_009216a0(RBNode* node, RBNode* parent, RBNode* anchor, int side) throw(...);  // 0x009216a0

struct RBTree {
  int f00;           // +0x00
  RBNode mAnchor;    // +0x04 (mAnchor.par at +0x0c is root; mAnchor.key at +0x14 is the node count)

  void** find_or_insert(volatile const uint32* key);  // 0x009e17d0
  void FindNode(RBNode** keyOut, const uint32* key);  // 0x00e5c780

  // The three insert functions are matched in match/synth (eastl_rbtree_insert_*). Their bodies are repeated
  // here, as in the other eastl::map operator[] sources, because find_or_insert is only byte-exact when compiled
  // with the whole insert path visible.
  struct InsertResult {
    RBIter first;
    bool second;
    InsertResult(const RBIter& a, bool b) : first(a), second(b) {}
  };
  __declspec(noinline) RBIter DoInsertValueImpl(RBNode* parent, const RBValue& value, bool bForceToLeft)  // 0x009dfae0
  {
    int side;
    if (bForceToLeft || parent == &mAnchor || value.key < parent->key)
      side = 0;
    else
      side = 1;
    RBNode* node = static_cast<RBNode*>(operator new(sizeof(RBNode), "Anim/gait/untagged", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1));
    node->key = value.key;
    node->value = value.value;
    RBTreeInsert_009216a0(node, parent, &mAnchor, side);
    mAnchor.key++;
    return RBIter(node);
  }
  __declspec(noinline) InsertResult DoInsertValue(const RBValue& value, RBTag)  // 0x009dfb60
  {
    RBNode* pCurrent = mAnchor.par;
    RBNode* pLowerBound = &mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
      bValueLessThanNode = value.key < pCurrent->key;
      pLowerBound = pCurrent;
      pCurrent = bValueLessThanNode ? pCurrent->c4 : pCurrent->c0;
    }
    RBNode* pParent = pLowerBound;
    if (bValueLessThanNode) {
      if (pLowerBound == mAnchor.c4)
        return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
      pLowerBound = (RBNode *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
    }
    if (pLowerBound->key < value.key)
      return InsertResult(DoInsertValueImpl(pParent, value, false), true);
    return InsertResult(RBIter(pLowerBound), false);
  }
  __declspec(noinline) RBIter DoInsertValue(RBIter position, const RBValue& value, RBTag)  // 0x009e0c00
  {
    if (position.p != mAnchor.c0 && position.p != &mAnchor) {
      RBIter itNext(position);
      itNext.p = RBTreeIncrement(itNext.p);
      if (position.p->key < value.key && value.key < itNext.p->key) {
        if (position.p->c0)
          return DoInsertValueImpl(itNext.p, value, true);
        return DoInsertValueImpl(position.p, value, false);
      }
      return DoInsertValue(value, RBTag()).first;
    }
    if (mAnchor.key && mAnchor.c0->key < value.key)
      return DoInsertValueImpl(mAnchor.c0, value, false);
    return DoInsertValue(value, RBTag()).first;
  }
  RBIter insert(RBIter position, const RBValue& value)
  {
    return DoInsertValue(position, value, RBTag());
  }
  RBIter end() { return RBIter(&mAnchor); }
  RBIter lower_bound(const uint32& key)
  {
    RBNode* pCurrent = mAnchor.par;
    RBNode* pRangeEnd = &mAnchor;
    while (pCurrent) {
      if (!(pCurrent->key < key)) {
        pRangeEnd = pCurrent;
        pCurrent = pCurrent->c4;
      } else
        pCurrent = pCurrent->c0;
    }
    return RBIter(pRangeEnd);
  }
};

// Static helpers
template <class T>
inline const T& emin(const T& a, const T& b) {
  return b < a ? b : a;
}

// ---- Function definitions

// @ 0x009dba90
void GaitKeyData::CopyMasked(const GaitKeyData* src, uint32 mask)
{
    f0 = src->f0;
    if (g_useGaitPaths == 0 && (mask & 1) == 0)
        f4 = src->f4;
    f8 = src->f8;
    if ((mask & 4) == 0)
        p[0] = src->p[0];
    if ((mask & 8) == 0)
        p[1] = src->p[1];
    if ((mask & 0x10) == 0)
        p[2] = src->p[2];
    if ((mask & 0x20) == 0)
        p[3] = src->p[3];
    if ((mask & 0x40) == 0)
        p[4] = src->p[4];
    if ((mask & 0x80) == 0)
        p[5] = src->p[5];
    if ((mask & 0x100) == 0)
        p[6] = src->p[6];
    if ((mask & 0x200) == 0)
        p[7] = src->p[7];
    if ((mask & 0x400) == 0)
        p[8] = src->p[8];
    if ((mask & 0x800) == 0)
        p[9] = src->p[9];
    if ((mask & 0x1000) == 0)
        p[10] = src->p[10];
    if ((mask & 0x2000000) == 0)
        p[11] = src->p[11];
    if ((mask & 0x2000) == 0)
        p[12] = src->p[12];
    if ((mask & 0x4000) == 0)
        p[13] = src->p[13];
    if ((mask & 0x8000) == 0)
        p[14] = src->p[14];
    if ((mask & 0x10000) == 0)
        p[15] = src->p[15];
    if ((mask & 0x8000000) == 0)
        p[16] = src->p[16];
    if ((mask & 0x10000000) == 0)
        p[17] = src->p[17];
    if ((mask & 0x20000) == 0)
        p[18] = src->p[18];
    if ((mask & 0x40000) == 0)
        p[19] = src->p[19];
    if ((mask & 0x80000) == 0)
        p[20] = src->p[20];
    if ((mask & 0x100000) == 0)
        p[21] = src->p[21];
    if ((mask & 0x200000) == 0)
        p[22] = src->p[22];
    if ((mask & 0x400000) == 0)
        p[23] = src->p[23];
    if ((mask & 0x800000) == 0)
        p[24] = src->p[24];
    if ((mask & 0x1000000) == 0)
        p[25] = src->p[25];
    flag = src->flag;
}

// @ 0x009dbc60
void GaitKeyData::Assign(const GaitKeyData* src)
{
    f0 = src->f0;
    f4 = src->f4;
    f8 = src->f8;
    p[0] = src->p[0];
    p[1] = src->p[1];
    p[2] = src->p[2];
    p[3] = src->p[3];
    p[4] = src->p[4];
    p[5] = src->p[5];
    p[6] = src->p[6];
    p[7] = src->p[7];
    p[8] = src->p[8];
    p[9] = src->p[9];
    p[10] = src->p[10];
    p[11] = src->p[11];
    p[12] = src->p[12];
    p[13] = src->p[13];
    p[14] = src->p[14];
    p[15] = src->p[15];
    p[16] = src->p[16];
    p[17] = src->p[17];
    p[18] = src->p[18];
    p[19] = src->p[19];
    p[20] = src->p[20];
    p[21] = src->p[21];
    p[22] = src->p[22];
    p[23] = src->p[23];
    p[24] = src->p[24];
    p[25] = src->p[25];
    flag = src->flag;
}

// @ 0x009dbe30
__declspec(noinline) Rec44* Rec44::Ctor(const Rec44* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    vtbl = kGaitPosKeyVtbl;
    x = src->x;
    y = src->y;
    z = src->z;
    memcpy(d, src->d, sizeof d);
    return this;
}

// @ 0x009dbe80
__declspec(noinline) Rec58* Rec58::Ctor(const Rec58* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    vtbl = kGaitRotKeyVtbl;
    x = src->x;
    y = src->y;
    z = src->z;
    w = src->w;
    memcpy(d, src->d, sizeof d);
    return this;
}

// @ 0x009dbed0
__declspec(noinline) Rec1C* Rec1C::Ctor(const Rec1C* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    vtbl = kGaitBndKeyVtbl;
    d[0] = src->d[0];
    memcpy(&d[1], &src->d[1], 4 * sizeof(int));
    return this;
}

// @ 0x009dbf10
void StepLengthCurve::Eval(float t, CurveOut* out)
{
    struct VD {
        float v;
        float d;
    };
    int n = count;
    int idx = 0;
    int i = 0;
    for (; i != n;) {
        if (!(t >= samples[i].t))
            break;
        idx = i++;
    }
    if (i != 0 && i != n) {
        const CurveSample& a = samples[idx];
        const CurveSample& b = samples[i];
        out->v = (t - a.t) / (b.t - a.t) * (b.v - a.v) + a.v;
    } else {
        *(VD*)out = *(const VD*)&samples[idx].v;
    }
    out->exact = (t == samples[idx].t);
}

// @ 0x009dbfd0
__declspec(noinline) Rec44* Rec44::Assign(const Rec44* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    x = src->x;
    y = src->y;
    z = src->z;
    d[0] = src->d[0];
    d[1] = src->d[1];
    d[2] = src->d[2];
    return this;
}

// @ 0x009dc050
__declspec(noinline) Rec58* Rec58::Assign(const Rec58* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    x = src->x;
    y = src->y;
    z = src->z;
    w = src->w;
    d[0] = src->d[0];
    d[1] = src->d[1];
    d[2] = src->d[2];
    d[3] = src->d[3];
    return this;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_01447cc0[];
// @ 0x009dc0f0
Rec44* Copy44(const Rec44* first, const Rec44* last, Rec44* dst)
{
    int t1008;
    if ((*(int*)&first) != (int)last) {
        int t1007 = (*(int*)&dst) + 16;
        do {
            if ((*(int*)&dst) != 0) {
                if ((*(int*)&first) != 0) {
                    t1008 = (*(int*)&first) + 4;
                } else {
                    t1008 = 0;
                }
                *(int*)((char*)t1007 - 12) = (int)(((int)(*(int*)t1008)));
                *(int*)((char*)((*(int*)&dst))) = (int)g_01447cc0;
                *(float*)((char*)t1007 - 8) = (float)(*(float*)((char*)((*(int*)&first)) + 8));
                *(float*)((char*)t1007 - 4) = (float)(*(float*)((char*)((*(int*)&first)) + 12));
                *(float*)t1007 = (float)(*(float*)((char*)((*(int*)&first)) + 16));
                memcpy((void*)(t1007 + 4), (const void*)(((*(int*)&first) + 20)), 48);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 68);
            (*(int*)&dst) = (int)((*(int*)&dst) + 68);
            t1007 = t1007 + 68;
        } while ((*(int*)&first) != (int)last);
    }
    return (Rec44*)((int)((*(int*)&dst)));
}

extern "C" unsigned char g_01447cc4[];
// @ 0x009dc160
__declspec(noinline) Rec58* Copy58(const Rec58* first, const Rec58* last, Rec58* dst)
{
    int t1008;
    if ((*(int*)&first) != (int)last) {
        int t1007 = (*(int*)&dst) + 16;
        do {
            if ((*(int*)&dst) != 0) {
                if ((*(int*)&first) != 0) {
                    t1008 = (*(int*)&first) + 4;
                } else {
                    t1008 = 0;
                }
                *(int*)((char*)t1007 - 12) = (int)(((int)(*(int*)t1008)));
                *(int*)((char*)((*(int*)&dst))) = (int)g_01447cc4;
                *(float*)((char*)t1007 - 8) = (float)(*(float*)((char*)((*(int*)&first)) + 8));
                *(float*)((char*)t1007 - 4) = (float)(*(float*)((char*)((*(int*)&first)) + 12));
                *(float*)t1007 = (float)(*(float*)((char*)((*(int*)&first)) + 16));
                *(float*)((char*)t1007 + 4) = (float)(*(float*)((char*)((*(int*)&first)) + 20));
                memcpy((void*)(t1007 + 8), (const void*)(((*(int*)&first) + 24)), 64);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 88);
            (*(int*)&dst) = (int)((*(int*)&dst) + 88);
            t1007 = t1007 + 88;
        } while ((*(int*)&first) != (int)last);
    }
    return (Rec58*)((int)((*(int*)&dst)));
}

// @ 0x009dc1d0
Rec1C* Copy1C(const Rec1C* first, const Rec1C* last, Rec1C* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst != 0) {
            const int* ref = first ? &first->ref : 0;
            dst->ref = *ref;
            dst->vtbl = kGaitBndKeyVtbl;
            dst->d[0] = first->d[0];
            dst->d[1] = first->d[1];
            dst->d[2] = first->d[2];
            dst->d[3] = first->d[3];
            dst->d[4] = first->d[4];
        }
    }
    return dst;
}

// @ 0x009dc2b0
GaitBndRec* vcopyGaitC(const GaitBndRec* first, const GaitBndRec* last, GaitBndRec* dst)
{
    for (; first != last; ++first, ++dst) {
        const int* ref = first ? &first->ref : 0;
        dst->ref = *ref;
        dst->t = first->t;
        dst->d[0] = first->d[0];
        dst->d[1] = first->d[1];
        dst->d[2] = first->d[2];
        dst->d[3] = first->d[3];
    }
    return dst;
}

// @ 0x009dc300
StepLengthKey* CopyVal3b(const StepLengthKey* first, const StepLengthKey* last, StepLengthKey* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst != 0) {
            dst->speed = first->speed;
            dst->stepLength = first->stepLength;
            dst->atKey = first->atKey;
        }
    }
    return dst;
}

// @ 0x009dc3c0
GaitBndRec* vcopyGaitCBack(const GaitBndRec* first, const GaitBndRec* last, GaitBndRec* dst)
{
    while (last != first) {
        --last;
        --dst;
        const int* ref = last ? &last->ref : 0;
        dst->ref = *ref;
        dst->t = last->t;
        dst->d[0] = last->d[0];
        dst->d[1] = last->d[1];
        dst->d[2] = last->d[2];
        dst->d[3] = last->d[3];
    }
    return dst;
}

// @ 0x009dc5b0
__declspec(noinline) void GaitKeyData::Combine5(GaitFoot* out, uint32 index, const GaitKeyData* a, float t, const GaitKeyData* b)
{
    uint32 na = a->items.size();
    uint32 nb = b->items.size();
    if (index < na && index < nb) {
        const GaitFoot* fa = &a->items.mpBegin[index];
        const GaitFoot* fb = &b->items.mpBegin[index];
        float v = WrapRangeF(fb->trigger - fa->trigger, 1.0f) * t + fa->trigger;
        out->trigger = v - floor(v);
        out->dutyFactor = (fb->dutyFactor - fa->dutyFactor) * t + fa->dutyFactor;
        out->index = fa->index;
        return;
    }
    const GaitFoot* src;
    if (index < na) {
        _ReadWriteBarrier();
        const GaitFoot* pa = a->items.mpBegin;
        if ((uintptr_t)a & 0x100) {
            _ReadWriteBarrier();
            src = pa;
        } else {
            _ReadWriteBarrier();
            src = pa;
        }
        src += index;
    } else if (index < nb) {
        src = &b->items.mpBegin[index];
    } else {
        return;
    }
    GaitFoot* __restrict dst = out;
    dst->trigger = src->trigger;
    dst->dutyFactor = src->dutyFactor;
    _ReadWriteBarrier();
    dst->index = src->index;
}

// Declarations shared by the SPCreatureAnim gait/curve helpers moved here from
// _at_009d0000.cpp: the same types, globals and helpers that translation unit used.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;
extern float g_f3;               // 0x013eb95c  3.0f
extern float kTwoPow32;          // 0x013f4fd0  4294967296.0f  (negative int -> float fixup)
extern float g_fEps;             // 0x01447c88  1e-6f
extern float g_fAlmost1;         // 0x01447ccc  ~1.0f
extern float g_2;                // 0x01470f1c  2.0f
extern float g_half;             // 0x01471064  0.5f
extern void* g_vtbl_c0;          // 0x01447cc0  (3-component curve key, stride 0x44)
extern void* g_vtbl_c4;          // 0x01447cc4  (curve key, stride 0x58)
extern void* g_vtbl_c8;          // 0x01447cc8  (curve key, stride 0x1c)
extern "C" float* __cdecl FUN_0099cc70(float* out, const float* a, const float* b, float t) throw(...);  // 0x0099cc70

struct Val3 {               // 0x0c -- one interpolated sample
    float x;                // +0x00
    float y;                // +0x04
    int z;                  // +0x08
};
struct Blend9 {
    char pad0[8];
    float v[3];             // +0x08
    float r[3][4];          // +0x14, only the first two floats of every row blend
    void Pos(const Blend9* a, float t, const Blend9* b);
    void All(const Blend9* a, float t, const Blend9* b);
};
struct BlendQ {
    char pad0[8];
    float q[4];             // +0x08
    float r[4][4];          // +0x18, only the first two floats of every row blend
    void All(const BlendQ* a, float t, const BlendQ* b);
};
struct Path104 {            // 0xa4
    char pad0[0x10];
    Val3* begin;            // +0x10
    Val3* end;              // +0x14
    char pad1[0x8c];
};
struct Block {
    u8  pad00[0x0c];
    i32 mHitTest;            // +0x0c  (0xffffffff = empty slot)
    i32 mPointsBegin;        // +0x10
    i32 mPointsEnd;          // +0x14
    u8  pad18[0x08];
    i32 mIdsBegin;           // +0x20
    i32 mIdsEnd;             // +0x24
    i32 mGroupsBegin;        // +0x28
    u32 mGroupsEnd;          // +0x2c
    u8  pad30[0x08];
    float mTime;             // +0x38
    float mCone[7];          // +0x3c .. +0x57
    u8  pad58[0x4c];
};
struct Curve3c44 {
    void __thiscall Find(float t, int* out);                     // 0x009dc860
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dc930
    void* __thiscall Sample(void* out, float t);                 // 0x009dcc50
};
struct Curve1c58 {
    void __thiscall Find(float t, int* out);                     // 0x009dcc90
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dcd60
    void* __thiscall Sample(void* out, float t);                 // 0x009dd0c0
};
struct Curve1c1c {
    void __thiscall Find(float t, int* out);                     // 0x009dd100
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dd1d0
    void* __thiscall Sample(void* out, float t);                 // 0x009dd440
};

namespace {

struct FloatEval {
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
virtual void v35();
virtual void v36();
virtual void v37();
    virtual float Eval(i32 v);                // +0x98
};

// Shared upper-bound search.  Every entry starts with a flags word and an integer
// time; writes the entries around time t as {first, last} through the out pointer.
template <int S>
struct CurveKeys {
    struct Key {
        int mFlags;                // +0x00
        int mTime;                 // +0x04
        char mReserved[S - 8];
    };
    Key* mpBegin;
    Key* mpEnd;

    __forceinline void Find(float t, int* out) const {
        const int count = (int)(mpEnd - mpBegin);
        int next = 0;
        for (; next < count; ++next)
            if ((float)mpBegin[next].mTime > t) break;
        int first, last;
        if (next == count) {
            first = last = count - 1;
        } else {
            last = next;
            first = next == 0 ? 0 : next - 1;
        }
        out[0] = first;
        out[1] = last;
    }
};

} // namespace

// @ 0x009dbd50
float nSPCreatureAnim::gait_record::CalcGaitStepLength()
{
    float sum = 0.0f;
    for (int i = 0; i < mNumStyles[0]; ++i)
        sum += mGaitData[0][i].mStepLength.mStepLength * mStyleWeight[0][i];
    return sum;
}

// @ 0x009dbe10
nSPCreatureAnim::gait_record_static_data* nSPCreatureAnim::gait_record::Set(gait_record_static_data* data, int group, int style)
{
    return mGaitStaticData[group][style] = data;
}

// @ 0x009dc410
void Blend9::All(const Blend9* a, float t, const Blend9* b)
{
    float inv = 1.0f - t;
    struct Blend {
        struct V2 { float x, y; };
        struct V3 { V2 xy; float z; };
        static inline V2 Scale(const V2& a, float s) { V2 r; r.x = a.x * s; r.y = a.y * s; return r; }
        static inline V2 Add(const V2& p, const V2& q) { V2 r; r.x = p.x + q.x; r.y = p.y + q.y; return r; }
        static inline V3 Scale(const V3& a, float s) { V3 r; r.xy.x = a.xy.x * s; r.xy.y = a.xy.y * s; r.z = a.z * s; return r; }
    };
    Blend::V3 pb = Blend::Scale((const Blend::V3&)b->v[0], t);
    Blend::V2 pa = Blend::Scale(((const Blend::V3&)a->v[0]).xy, inv);
    Blend::V2 rr = Blend::Add(pa, pb.xy);
    float z = ((const Blend::V3&)a->v[0]).z * inv;
    z += pb.z;
    v[0] = rr.x;
    v[1] = rr.y;
    v[2] = z;
    for (int i = 0; i != 3; ++i) {
        r[i][0] = a->r[i][0] * (1.0f - t) + b->r[i][0] * t;
        r[i][1] = a->r[i][1] * (1.0f - t) + b->r[i][1] * t;
    }
}

struct R_s009dc4f0 {
    static int __cdecl FUN_0099cc70(unsigned int, unsigned int, unsigned int, float);
};
// @ 0x009dc4f0
void BlendQ::All(const BlendQ* a, float t, const BlendQ* b)
{
    int v_l16[4];
    int t1011 = (int)FUN_0099cc70((float*)((unsigned int)&v_l16), (const float*)(((int)((int)a + 8))), (const float*)(((int)((int)b + 8))), t);
    *(float*)&q = *(float*)t1011;
    float t1015 = t;
    *(float*)((char*)this + 12) = *(float*)((char*)t1011 + 4);
    *(float*)((char*)this + 16) = *(float*)((char*)t1011 + 8);
    *(float*)((char*)this + 20) = *(float*)((char*)t1011 + 12);
    float t1024 = 1.0f - t1015;
    int t5004 = 0;
    do {
        *(float*)((char*)this + t5004*16 + 24) = (*(float*)((char*)a + t5004*16 + 24) * t1024 + *(float*)((char*)b + t5004*16 + 24) * t1015);
        *(float*)((char*)this + t5004*16 + 28) = (*(float*)((char*)a + t5004*16 + 28) * t1024 + *(float*)((char*)b + t5004*16 + 28) * t1015);
        t5004 = t5004 + 1;
    } while (t5004 < 4);
}

// @ 0x009dc6a0
int GaitStaticTable::TotalItems()
{
    int sum = 0;
    for (unsigned i = 0; i < arr.count; ++i) {
        sum += arr.v.b[i].in.items.size() * 8;
    }
    return sum;
}

// @ 0x009dc760
void GaitStaticTable::WriteStepLengthBinary(char* dst) {
    *(unsigned*)(dst + 0x10) = count;
    float* d = (float*)(dst + 0x18);
    for (unsigned i = 0; i < count; ++i) {
        const float* s = (const float*)v.mpBegin + i * 3;
        d[i * 2] = s[0];
        d[i * 2 + 1] = s[1];
    }
}

// @ 0x009dc860
void __thiscall Curve3c44::Find(float t, int* out) {
    ((const CurveKeys<0x44>*)this)->Find(t, out);
}

// @ 0x009dc930
void __thiscall Curve3c44::Eval(void* out, float t, int* range) {
    char* rec = (char*)out;
    int*  o   = (int*)this;
    int   count = (int)((o[1] - o[0]) / 0x44);

    *(int*)(rec + 4)   = (int)t;
    *(float*)(rec + 8)  = 0.0f;
    *(float*)(rec + 0xc) = 0.0f;
    *(float*)(rec + 0x10) = 0.0f;
    rec[0x1c] = 0; rec[0x1d] = 0; *(u16*)(rec + 0x1e) = 0;
    *(float*)(rec + 0x14) = 0.0f;
    *(float*)(rec + 0x18) = 0.0f;
    *(float*)(rec + 0x24) = 0.0f;
    *(float*)(rec + 0x28) = 0.0f;
    rec[0x2c] = 0; rec[0x2d] = 0; *(u16*)(rec + 0x2e) = 0;
    *(float*)(rec + 0x34) = 0.0f;
    *(float*)(rec + 0x38) = 0.0f;
    rec[0x3c] = 0; rec[0x3d] = 0; *(u16*)(rec + 0x3e) = 0;
    *(void**)(rec + 0) = &g_vtbl_c0;

    const char* base = (const char*)o[0];
    int i = range[0];
    int j = range[1];
    const char* kLo = base + i * 0x44;
    const char* kHi = base + j * 0x44;
    if (i == j) {
        *(float*)(rec + 8)  = *(const float*)(kLo + 8);
        *(float*)(rec + 0xc) = *(const float*)(kLo + 0xc);
        *(float*)(rec + 0x10) = *(const float*)(kLo + 0x10);
        return;
    }

    int im = (i > 0) ? i - 1 : 0;
    if (j < count - 1) ++j;
    const char* kPrev = base + im * 0x44;
    const char* kNext = base + j * 0x44;

    int tLo = *(const int*)(kLo + 4);
    int tHi = *(const int*)(kHi + 4);
    float u  = (t - (float)tLo) / (float)(tHi - tLo);
    float u2 = u * u;
    float u3 = u2 * u;

    float wh0 = (1.0f - u2 * g_f3) + u3 * g_2;
    float wh1 = (u - u2 * g_2) + u3;
    float wh2 = (u3 - u2);
    float wh3 = (u2 * g_f3 - u3 * g_2);

    for (int c = 0; c < 3; ++c) {
        const float* v  = (const float*)(kLo + 8 + c * 4);
        const float* vn = (const float*)(kHi + 8 + c * 4);

        int tPrev = *(const int*)(kPrev + 4);
        int gapA = (tLo < tPrev) ? 100 : tLo;
        float dtA = (float)(gapA - tPrev);
        if (gapA - tPrev < 0) dtA += kTwoPow32;
        int dA = (tLo <= tHi) ? tHi - tLo : tHi;
        float mA;
        u8 modeA = (u8)(*(const u8*)(kLo + 0x1d) & 3);
        if (modeA == 0) {
            mA = (*v - *(const float*)(kNext + 8 + c * 4)) / ((float)dA + dtA) * (float)dA;
        } else if (modeA == 1) {
            mA = *v - *(const float*)(kPrev + 8 + c * 4);
        } else if (modeA == 3) {
            mA = *(const float*)(kLo + 0x18);
        } else {
            mA = 0.0f;
        }

        int gapB = (tHi < tLo) ? 100 : tHi;
        float dtB = (float)(gapB - tLo);
        if (gapB - tLo < 0) dtB += kTwoPow32;
        int dT = *(const int*)(kNext + 4);
        int dB = (tHi <= dT) ? dT - tHi : dT;
        float mB;
        u8 modeB = (u8)(*(const u8*)(kHi + 0x14) & 3);
        if (modeB == 0) {
            mB = ((*(const float*)(kNext + 8 + c * 4) - *(const float*)(kPrev + 8 + c * 4))
                  / ((float)dB + dtB)) * dtB;
        } else if (modeB == 1) {
            mB = *v - *(const float*)(kPrev + 8 + c * 4);
        } else if (modeB == 3) {
            mB = dtB * *(const float*)(kHi + 0xc);
        } else {
            mB = 0.0f;
        }

        *(float*)(rec + 8 + c * 4) = *(const float*)(kPrev + 8 + c * 4) * wh0
                                   + mB * wh2 + mA * wh1 + *v * wh3;
    }
}

// @ 0x009dcc50
void* __thiscall Curve3c44::Sample(void* out, float t) {
    int key[2];
    ((Curve3c44*)this)->Find(t, key);
    ((Curve3c44*)this)->Eval(out, t, key);
    return out;
}

// @ 0x009dcc90
void __thiscall Curve1c58::Find(float t, int* out) {
    ((const CurveKeys<0x58>*)this)->Find(t, out);
}

// @ 0x009dcd60
void __thiscall Curve1c58::Eval(void* out, float t, int* range) {
    char* rec = (char*)out;
    int*  o   = (int*)this;
    int   count = (int)((o[1] - o[0]) / 0x58);
    int   i;

    *(int*)(rec + 4)   = (int)t;
    *(float*)(rec + 8)  = g_fEps;
    *(float*)(rec + 0xc) = g_fEps;
    *(float*)(rec + 0x10) = g_fEps;
    *(void**)(rec + 0)  = &g_vtbl_c4;
    *(float*)(rec + 0x14) = g_fAlmost1;
    *(float*)(rec + 0x18) = 0.0f;
    *(float*)(rec + 0x1c) = 0.0f;
    *(float*)(rec + 0x28) = 0.0f;
    rec[0x20] = 0; rec[0x21] = 0; *(u16*)(rec + 0x22) = 0;
    *(float*)(rec + 0x2c) = 0.0f;
    rec[0x30] = 0; rec[0x31] = 0; *(u16*)(rec + 0x32) = 0;
    *(float*)(rec + 0x38) = 0.0f;
    *(float*)(rec + 0x3c) = 0.0f;
    rec[0x40] = 0; rec[0x41] = 0; *(u16*)(rec + 0x42) = 0;
    *(float*)(rec + 0x48) = 0.0f;
    *(float*)(rec + 0x4c) = 0.0f;
    rec[0x50] = 0; rec[0x51] = 0; *(u16*)(rec + 0x52) = 0;

    const char* base = (const char*)o[0];
    i = range[0];
    int j = range[1];
    const char* kLo = base + i * 0x58;
    const char* kHi = base + j * 0x58;
    if (i == j) {
        *(float*)(rec + 8)  = *(const float*)(kLo + 8);
        *(float*)(rec + 0xc) = *(const float*)(kLo + 0xc);
        *(float*)(rec + 0x10) = *(const float*)(kLo + 0x10);
        *(float*)(rec + 0x14) = *(const float*)(kLo + 0x14);
        return;
    }

    int im = (i > 0) ? i - 1 : 0;
    if (j < count - 1) ++j;
    const char* kPrev = base + im * 0x58;
    const char* kNext = base + j * 0x58;

    int tLo = *(const int*)(kLo + 4);
    int tHi = *(const int*)(kHi + 4);
    float u  = (t - (float)tLo) / (float)(tHi - tLo);
    float u2 = u * u;
    float u3 = u2 * u;

    float wh0 = (1.0f - u2 * g_f3) + u3 * g_2;   // 1 - 3u^2 + 2u^3
    float wh1 = (u - u2 * g_2) + u3;             // u - 2u^2 + u^3
    float wh2 = (u3 - u2);                        // u^3 - u^2
    float wh3 = (u2 * g_f3 - u3 * g_2);          // 3u^2 - 2u^3

    for (int c = 0; c < 4; ++c) {
        const float* v = (const float*)(kLo + 8 + c * 4);
        const float* vn = (const float*)(kHi + 8 + c * 4);
        const float* vp = (const float*)(kPrev + 8 + c * 4);
        const float* vx = (const float*)(kNext + 8 + c * 4);

        int tPrev = *(const int*)(kPrev + 4);
        int gapA  = (tLo < tPrev) ? 100 : tLo;
        float dtA = (float)(gapA - tPrev);
        if (gapA - tPrev < 0) dtA += kTwoPow32;
        int dA = (tLo <= tHi) ? tHi - tLo : tHi;
        float mA;
        u8 modeA = (u8)(*(const u8*)(kLo + 0x1d) & 3);
        if (modeA == 0) {
            mA = (*v - *vx) / ((float)dA + dtA) * (float)dA;
        } else if (modeA == 1) {
            mA = *v - *vp;
        } else if (modeA == 3) {
            mA = *(const float*)(kLo + 0x18);
        } else {
            mA = 0.0f;
        }

        int tHi2 = tHi;
        int gapB = (tHi2 < tLo) ? 100 : tHi2;
        float dtB = (float)(gapB - tLo);
        if (gapB - tLo < 0) dtB += kTwoPow32;
        int dB = (tHi2 <= *(const int*)(kNext + 4)) ? *(const int*)(kNext + 4) - tHi2 : *(const int*)(kNext + 4);
        float mB;
        u8 modeB = (u8)(*(const u8*)(kHi + 0x14) & 3);
        if (modeB == 0) {
            mB = ((*vn - *vp) / ((float)dB + dtB)) * dtB;
        } else if (modeB == 1) {
            mB = *v - *vp;
        } else if (modeB == 3) {
            mB = dtB * *(const float*)(kHi + 0xc);
        } else {
            mB = 0.0f;
        }

        *(float*)(rec + 8 + c * 4) = *v * wh0 + mB * wh2 + mA * wh1 + *vn * wh3;
    }
}

// @ 0x009dd0c0
void* __thiscall Curve1c58::Sample(void* out, float t) {
    int key[2];
    ((Curve1c58*)this)->Find(t, key);
    ((Curve1c58*)this)->Eval(out, t, key);
    return out;
}

// @ 0x009dd100
void __thiscall Curve1c1c::Find(float t, int* out) {
    ((const CurveKeys<0x1c>*)this)->Find(t, out);
}

// @ 0x009dd1d0
void __thiscall Curve1c1c::Eval(void* out, float t, int* range) {
    char* rec = (char*)out;
    int*  o   = (int*)this;
    int   count = (int)((o[1] - o[0]) / 0x1c);

    *(int*)(rec + 4)   = (int)t;
    *(void**)(rec + 0)  = &g_vtbl_c8;
    *(float*)(rec + 8)  = g_half;
    rec[0x14] = 0; rec[0x15] = 0;
    *(float*)(rec + 0xc) = 0.0f;
    *(float*)(rec + 0x10) = 0.0f;
    *(u16*)(rec + 0x16) = 0;

    const char* base = (const char*)o[0];
    int i = range[0];
    int j = range[1];
    const char* kLo = base + i * 0x1c;
    const char* kHi = base + j * 0x1c;
    if (i == j) {
        *(float*)(rec + 8) = *(const float*)(kLo + 8);
        return;
    }

    int im = (i > 0) ? i - 1 : 0;
    if (j < count - 1) ++j;
    const char* kPrev = base + im * 0x1c;
    const char* kNext = base + j * 0x1c;

    int tLo = *(const int*)(kLo + 4);
    int tHi = *(const int*)(kHi + 4);
    float u  = (t - (float)tLo) / (float)(tHi - tLo);
    float u2 = u * u;
    float u3 = u2 * u;

    float wh0 = (1.0f - u2 * g_f3) + u3 * g_2;
    float wh1 = (u - u2 * g_2) + u3;
    float wh2 = (u3 - u2);
    float wh3 = (u2 * g_f3 - u3 * g_2);

    const float* v  = (const float*)(kLo + 8);

    int tPrev = *(const int*)(kPrev + 4);
    int gapA = (tLo < tPrev) ? 100 : tLo;
    float dtA = (float)(gapA - tPrev);
    if (gapA - tPrev < 0) dtA += kTwoPow32;
    int dA = (tLo <= tHi) ? tHi - tLo : tHi;
    float mA;
    u8 modeA = (u8)(*(const u8*)(kLo + 0x15) & 3);
    if (modeA == 0) {
        mA = (*v - *(const float*)(kNext + 8)) / ((float)dA + dtA) * (float)dA;
    } else if (modeA == 1) {
        mA = *v - *(const float*)(kPrev + 8);
    } else if (modeA == 3) {
        mA = *(const float*)(kLo + 0x10);
    } else {
        mA = 0.0f;
    }

    int gapB = (tHi < tLo) ? 100 : tHi;
    float dtB = (float)(gapB - tLo);
    if (gapB - tLo < 0) dtB += kTwoPow32;
    int dT = *(const int*)(kNext + 4);
    int dB = (tHi <= dT) ? dT - tHi : dT;
    float mB;
    u8 modeB = (u8)(*(const u8*)(kHi + 0x14) & 3);
    if (modeB == 0) {
        mB = ((*(const float*)(kNext + 8) - *(const float*)(kPrev + 8))
              / ((float)dB + dtB)) * dtB;
    } else if (modeB == 1) {
        mB = *v - *(const float*)(kPrev + 8);
    } else if (modeB == 3) {
        mB = dtB * *(const float*)(kHi + 0xc);
    } else {
        mB = 0.0f;
    }

    *(float*)(rec + 8) = *(const float*)(kPrev + 8) * wh0
                       + mB * wh2 + mA * wh1 + *v * wh3;
}

// @ 0x009dd440
void* __thiscall Curve1c1c::Sample(void* out, float t) {
    int key[2];
    ((Curve1c1c*)this)->Find(t, key);
    ((Curve1c1c*)this)->Eval(out, t, key);
    return out;
}

// @ 0x009dd6a0
i32 GaitStaticTable::ItemCount()
{    i32 total = 0;
    u32 nb = arr.count;
    if (nb > 0) {
        u8* b = (u8*)arr.v.b + 0x24;
        u32 bn = nb;
        do {
            i32 n = (*(i32*)(b + 4) - *(i32*)b) >> 6;
            u32 k = 0;
            if ((u32)n > 0) {
                i32* it = (i32*)(*(volatile i32*)b + 0x30);
                do {
                    total += ((*(it - 10) - *(it - 11)) / 0x44) * 0x44;
                    total += ((*(it - 5)  - *(it - 6))  / 0x58) * 0x58;
                    total += ((*(it)      - *(it - 1))  / 0x1c) * 0x1c;
                    total += 0xc;
                    ++k;
                    it += 0x10;
                } while (k < (u32)n);
            }
            b += 0xa4;
        } while (--bn != 0);
    }
    return total;
}

// @ 0x009dd780
void GaitStaticTable::WriteGaitKeysBinary(void* dstp)
{
    u8*  dst = (u8*)dstp;
    u8*  cur;
    u32  bi;

    *(i32*)(dst + 0x14) = (i32)arr.count;
    cur = dst + 0x18 + *(i32*)(dst + 0x10) * 8;
    bi = 0;
    if (arr.count == 0) return;

    for (;;) {
        Block* b = (Block*)((u8*)arr.v.b + bi * 0xa4);
        u8*  tmp = cur;

        bool skip = b->mHitTest == -1;
        if (!skip) {

        // header copy: 0x1c words
        {
            u8* s = (u8*)b;
            *(u32*)(cur + 0x00) = *(u32*)(s + 0x00);
            *(u32*)(cur + 0x04) = *(u32*)(s + 0x04);
            *(u32*)(cur + 0x08) = *(u32*)(s + 0x08);
            *(u32*)(cur + 0x0c) = *(u32*)(s + 0x38);
            *(u32*)(cur + 0x10) = *(u32*)(s + 0x3c);
            *(u32*)(cur + 0x14) = *(u32*)(s + 0x40);
            *(u32*)(cur + 0x18) = *(u32*)(s + 0x44);
            *(u32*)(cur + 0x1c) = *(u32*)(s + 0x48);
            *(u32*)(cur + 0x20) = *(u32*)(s + 0x4c);
            *(u32*)(cur + 0x24) = *(u32*)(s + 0x50);
            *(u32*)(cur + 0x28) = *(u32*)(s + 0x54);
            *(u32*)(cur + 0x2c) = *(u32*)(s + 0x58);
            *(u32*)(cur + 0x30) = *(u32*)(s + 0x5c);
            *(u32*)(cur + 0x34) = *(u32*)(s + 0x60);
            *(u32*)(cur + 0x38) = *(u32*)(s + 0x64);
            *(u32*)(cur + 0x3c) = *(u32*)(s + 0x68);
            *(u32*)(cur + 0x40) = *(u32*)(s + 0x6c);
            *(u32*)(cur + 0x44) = *(u32*)(s + 0x70);
            *(u32*)(cur + 0x48) = *(u32*)(s + 0x74);
            *(u32*)(cur + 0x4c) = *(u32*)(s + 0x78);
            *(u32*)(cur + 0x50) = *(u32*)(s + 0x7c);
            *(u32*)(cur + 0x54) = *(u32*)(s + 0x80);
            *(u32*)(cur + 0x58) = *(u32*)(s + 0x84);
            *(u32*)(cur + 0x5c) = *(u32*)(s + 0x88);
            *(u32*)(cur + 0x60) = *(u32*)(s + 0x8c);
            *(u32*)(cur + 0x64) = *(u32*)(s + 0x90);
            *(u32*)(cur + 0x68) = *(u32*)(s + 0x94);
            *(u32*)(cur + 0x6c) = *(u32*)(s + 0x98);
            *(u32*)(cur + 0x70) = *(u32*)(s + 0x9c);
        }

        // point-pair count and the static pair array (0x74 = (end-begin)/0xc)
        {
            i32 n = (*(i32*)((u8*)b + 0x14) - *(i32*)((u8*)b + 0x10)) / 0xc;
            i32* ptr = (i32*)((u8*)b + 0x10);
            i32* dst74 = (i32*)(cur + 0x74);
            *dst74 = n;
            tmp = (u8*)b + 0x7c;
            if (n != 0) {
                i32 j = 0;
                u8* o = (u8*)cur + 0x7c;
                for (i32 i = 0; i < n; ++i) {
                    *(float*)o = *(float*)(*ptr + j);
                    *(float*)(o + 4) = *(float*)(*ptr + j + 4);
                    o += 8;
                    j += 0xc;
                }
                tmp = o;
            }
            (void)dst74;
        }

        // item-group count (+0x78 = (end-begin)>>6)
        {
            i32 ngroups = (*(i32*)((u8*)b + 0x28) - *(i32*)((u8*)b + 0x24)) >> 6;
            *(i32*)(cur + 0x78) = ngroups;
            u32 gi = 0;
            u8* out = tmp;
            if (ngroups != 0) {

            for (;;) {
                u8* g = (u8*)(*(i32*)((u8*)b + 0x24) + gi * 0x40);
                i32 na, nb, nc;
                *(i32*)out = (*(i32*)(g + 8) - *(i32*)(g + 4)) / 0x44;
                *(i32*)(out + 4) = (*(i32*)(g + 0x1c) - *(i32*)(g + 0x18)) / 0x58;
                *(i32*)(out + 8) = (*(i32*)(g + 0x30) - *(i32*)(g + 0x2c)) / 0x1c;
                na = *(i32*)out;
                nb = *(i32*)(out + 4);
                nc = *(i32*)(out + 8);

                u8* p = out + 0xc;                        // item array start

                // item headers: 0x44 bytes each, 0x11 dwords copied
                for (i32 i = 0; i < na; ++i) {
                    u8* src = (u8*)(*(i32*)(g + 4) + i * 0x44);
                    u8* d = p + i * 0x44;
                    *(u32*)(d + 0x00) = *(u32*)(src + 0x04);
                    *(u32*)(d + 0x04) = *(u32*)(src + 0x08);
                    *(u32*)(d + 0x08) = *(u32*)(src + 0x0c);
                    *(u32*)(d + 0x0c) = *(u32*)(src + 0x10);
                    *(u32*)(d + 0x10) = *(u32*)(src + 0x14);
                    *(u32*)(d + 0x14) = *(u32*)(src + 0x18);
                    *(u32*)(d + 0x18) = *(u32*)(src + 0x1c);
                    *(u32*)(d + 0x1c) = *(u32*)(src + 0x20);
                    *(u32*)(d + 0x20) = *(u32*)(src + 0x24);
                    *(u32*)(d + 0x24) = *(u32*)(src + 0x28);
                    *(u32*)(d + 0x28) = *(u32*)(src + 0x2c);
                    *(u32*)(d + 0x2c) = *(u32*)(src + 0x30);
                    *(u32*)(d + 0x30) = *(u32*)(src + 0x34);
                    *(u32*)(d + 0x34) = *(u32*)(src + 0x38);
                    *(u32*)(d + 0x38) = *(u32*)(src + 0x3c);
                    *(u32*)(d + 0x3c) = *(u32*)(src + 0x40);
                    *(u32*)(d + 0x40) = *(u32*)(src + 0x44);
                }
                p += na * 0x44;

                // cone groups: 0x58 bytes each, 0x16 dwords copied
                for (i32 i = 0; i < nb; ++i) {
                    u8* src = (u8*)(*(i32*)(g + 0x18) + i * 0x58);
                    u8* d = p + i * 0x58;
                    *(u32*)(d + 0x00) = *(u32*)(src + 0x04);
                    *(u32*)(d + 0x04) = *(u32*)(src + 0x08);
                    *(u32*)(d + 0x08) = *(u32*)(src + 0x0c);
                    *(u32*)(d + 0x0c) = *(u32*)(src + 0x10);
                    *(u32*)(d + 0x10) = *(u32*)(src + 0x14);
                    *(u32*)(d + 0x14) = *(u32*)(src + 0x18);
                    *(u32*)(d + 0x18) = *(u32*)(src + 0x1c);
                    *(u32*)(d + 0x1c) = *(u32*)(src + 0x20);
                    *(u32*)(d + 0x20) = *(u32*)(src + 0x24);
                    *(u32*)(d + 0x24) = *(u32*)(src + 0x28);
                    *(u32*)(d + 0x28) = *(u32*)(src + 0x2c);
                    *(u32*)(d + 0x2c) = *(u32*)(src + 0x30);
                    *(u32*)(d + 0x30) = *(u32*)(src + 0x34);
                    *(u32*)(d + 0x34) = *(u32*)(src + 0x38);
                    *(u32*)(d + 0x38) = *(u32*)(src + 0x3c);
                    *(u32*)(d + 0x3c) = *(u32*)(src + 0x40);
                    *(u32*)(d + 0x40) = *(u32*)(src + 0x44);
                    *(u32*)(d + 0x44) = *(u32*)(src + 0x48);
                    *(u32*)(d + 0x48) = *(u32*)(src + 0x4c);
                    *(u32*)(d + 0x4c) = *(u32*)(src + 0x50);
                    *(u32*)(d + 0x50) = *(u32*)(src + 0x54);
                }
                p += nb * 0x58;

                // weight records: 0x1c bytes each, header at p, 4 dwords after a 2-dword gap
                for (i32 i = 0; i < nc; ++i) {
                    u8* src = (u8*)(*(i32*)(g + 0x2c) + i * 0x1c);
                    u8* d = p + i * 0x1c;
                    *(u32*)(d + 0x04) = *(u32*)(src + 0x04);
                    *(u32*)(d + 0x08) = *(u32*)(src + 0x08);
                    *(u32*)(d + 0x0c) = *(u32*)(src + 0x0c);
                    *(u32*)(d + 0x10) = *(u32*)(src + 0x10);
                    *(u32*)(d + 0x14) = *(u32*)(src + 0x14);
                    *(u32*)(d + 0x18) = *(u32*)(src + 0x18);
                }
                p += nc * 0x1c;

                out = p;
                if (++gi >= (u32)ngroups) break;
            }
            tmp = out;
            }
        }

        cur = tmp;
        }
        if (++bi >= arr.count) break;
    }
    return;
}

// The evaluated-argument host used by the Self::Cmd* helpers.  MainArguments is
// inherited from the real header class, so the anon cArguments needs no members.
namespace {

// The ArgScript argument block.  MainArguments returns the raw 32-bit argument array.
struct cArguments : EA::ArgScript::cArguments {
};

struct Self {
    u8  pad00[0x04];
    FloatEval* mEval;        // +0x04
    u8  pad08[0x04];
    i32 mOwner;              // +0x0c

    void Cmd3(cArguments* a);                         // 0x009ddca0
    void Cmd4(cArguments* a);                         // 0x009ddcf0
    void CmdTable8(cArguments* a);                    // 0x009ddd70
    void CmdTable16(cArguments* a);                   // 0x009ddf80
};

// @ 0x009ddca0
void Self::Cmd3(cArguments* args)
{
    char const* const* a = args->MainArguments(3);
    for (int i = 0; i < 3; ++i) {
        float* d = (float*)(*(u8**)((u8*)mOwner + 4) + 0x7c) + i;
        *d = mEval->Eval((i32)a[i]);
    }
}

// @ 0x009ddcf0
void Self::Cmd4(cArguments* args)
{
    char const* const* a = args->MainArguments(4);
    for (int i = 0; i < 4; ++i) {
        float* d = (float*)(*(u8**)((u8*)mOwner + 4) + 0x24) + i;
        *d = mEval->Eval((i32)a[i]);
    }
}

// @ 0x009ddd70
void Self::CmdTable8(cArguments* args)
{
    struct Rec0 { u8 pad[0x1c]; u8 tbl[0x28]; };
    struct Rec1 { u8 pad[0x20]; u8 tbl[0x38]; };
    struct Rec2 { u8 pad[0x14]; u8 tbl[8]; };
    switch (*(i32*)(*(u8**)((u8*)mOwner + 4) + 0xc4)) {
    case 0: {
        char const* const* a = args->MainArguments(6);
        u8* base = *(u8**)((u8*)mOwner + 4);
        i32 n = (*(Rec0**)(base + 0xd8) - *(Rec0**)(base + 0xd4));
        _ReadWriteBarrier();
        Rec0* rec = *(Rec0**)(base + 0xd4) + (n - 1);
        for (i32 r = 0; r < 3; ++r) {
            u8* p = rec->tbl + r * 0x10;
            for (i32 c = 0; c < 2; ++c) {
                p[c] = (u8)(i32)mEval->Eval((i32)*a);
                ++a;
            }
        }
        break;
    }
    case 1: {
        char const* const* a = args->MainArguments(8);
        u8* base = *(u8**)((u8*)mOwner + 4);
        i32 bytes = *(u8**)(base + 0xec) - *(u8**)(base + 0xe8);
        _ReadWriteBarrier();
        Rec1* arr = *(Rec1**)(base + 0xe8);
        Rec1* rec = arr + (bytes / 0x58 - 1);
        for (i32 r = 0; r < 4; ++r) {
            u8* p = rec->tbl + r * 0x10;
            for (i32 c = 0; c < 2; ++c) {
                p[c] = (u8)(i32)mEval->Eval((i32)*a);
                ++a;
            }
        }
        break;
    }
    case 2: {
        char const* const* a = args->MainArguments(2);
        u8* base = *(u8**)((u8*)mOwner + 4);
        i32 n = (*(Rec2**)(base + 0x100) - *(Rec2**)(base + 0xfc));
        _ReadWriteBarrier();
        Rec2* rec = *(Rec2**)(base + 0xfc) + (n - 1);
        for (i32 c = 0; c < 2; ++c) {
            rec->tbl[c] = (u8)(i32)mEval->Eval((i32)a[c]);
        }
        break;
    }
    }
}

// One key of a channel record (0x10 bytes).
struct ChannelKey {
    u8  pad00[0x08];
    u8  mBytes[2];           // +0x08, set by CmdTable8
    u16 mValue;              // +0x0a, set by CmdTable16
    u8  pad0c[0x04];
};
struct ChannelRecord3 { u8 pad00[0x14]; ChannelKey mKeys[3]; };
struct ChannelRecord4 { u8 pad00[0x18]; ChannelKey mKeys[4]; };
struct ChannelRecord1 { u8 pad00[0x0c]; ChannelKey mKey; };
template <typename T>
struct RecordVector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    i32 mAllocator[2];
    i32 size() const { return (i32)(mpEnd - mpBegin); }
    T&  operator[](i32 i) { return mpBegin[i]; }
};
struct ChannelBlock {
    u8  pad00[0xc4];
    i32 mMode;                               // +0xc4
    u8  padc8[0x0c];
    RecordVector<ChannelRecord3> mRecords3;  // +0xd4
    RecordVector<ChannelRecord4> mRecords4;  // +0xe8
    RecordVector<ChannelRecord1> mRecords1;  // +0xfc
};
struct ChannelOwner {
    u8 pad00[0x04];
    ChannelBlock* mpBlock;                   // +0x04
};

// @ 0x009ddf80
void Self::CmdTable16(cArguments* args)
{
    switch (((ChannelOwner*)mOwner)->mpBlock->mMode) {
    case 0: {
        char const* const* values = args->MainArguments(3);
        ChannelBlock* const block = ((ChannelOwner*)mOwner)->mpBlock;
        ChannelRecord3& record = block->mRecords3[block->mRecords3.size() - 1];
        for (i32 i = 0; i < 3; ++i)
            record.mKeys[i].mValue = (u16)(i32)mEval->Eval((i32)values[i]);
        break;
    }
    case 1: {
        char const* const* values = args->MainArguments(4);
        ChannelBlock* const block = ((ChannelOwner*)mOwner)->mpBlock;
        ChannelRecord4& record = block->mRecords4[block->mRecords4.size() - 1];
        for (i32 i = 0; i < 4; ++i)
            record.mKeys[i].mValue = (u16)(i32)mEval->Eval((i32)values[i]);
        break;
    }
    case 2: {
        char const* const* values = args->MainArguments(1);
        ChannelBlock* const block = ((ChannelOwner*)mOwner)->mpBlock;
        ChannelRecord1& record = block->mRecords1[block->mRecords1.size() - 1];
        record.mKey.mValue = (u16)(i32)mEval->Eval((i32)values[0]);
        break;
    }
    }
}
} // namespace

// @ 0x009de630
bool GaitChannel::ValidBlocks()
{
    int pass = 0;
    GaitKeyData** slot = &tail.a;
    for (; pass < 2; ++pass, ++slot) {
        GaitKeyData* keyData = *slot;
        if (keyData == 0) return false;
        int nb = keyData->gaits.size();
        if (nb == 0) return false;
        for (int i = 0; i < nb; ++i) {
            GaitPath& path = keyData->gaits.mpBegin[i];
            if (path.a.size() == 0) return false;
            if (path.b.size() == 0) return false;
            if (path.c.size() == 0) return false;
        }
    }
    return true;
}

struct il2c_vc0_s009de6e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int);
};
extern "C" unsigned char g_01448138[];
// @ 0x009de6e0
bool __cdecl WriteBinaryGaitRecord(GaitStaticTable* t, BinaryGaitSerializer* serializer)
{
    char* __restrict rp_a4 = (char*)t;
    int t1013 = *(int*)(rp_a4 + 24);
    int t1016 = *(int*)rp_a4;
    int t1018 = ((int)(((int)(((int)(((int)(((int)((GaitStaticTable*)t)->ItemCount()))) + ((int)((GaitStaticTable*)t)->TotalItems()))) + ((int)(t1016 * 8)))) + 24)) + ((int)(t1013 * 124));
    int t1022 = ((int)operator new[]((unsigned int)t1018, (char const *)g_01448138, 0, 0, (char const *)0, 0));
    *(int*)t1022 = 1414086983;
    *(int*)((char*)t1022 + 4) = t1018;
    *(int*)((char*)t1022 + 8) = 11;
    *(int*)((char*)t1022 + 12) = 1;
    ((GaitStaticTable*)t)->WriteStepLengthBinary((char *)t1022);
    ((GaitStaticTable*)t)->WriteGaitKeysBinary((void*)t1022);
    bool t1037 = ((int)(((int)((il2c_vc0_s009de6e0*)serializer)->s3(t1022, (int)((int)(*(int*)((char*)t1022 + 4)))))) == (int)(*(int*)((char*)t1022 + 4)));
    operator delete[]((void *)t1022);
    return t1037;
}

// @ 0x009de770
template <> void GaitVec<GaitPath>::DestroyRange(GaitPath* begin, GaitPath* end)
{
    while (begin < end) {
        GaitBndKey* a = begin->c.mpBegin;
        if (a != 0 && ((int*)a)[-1] != 0) operator delete[](a);
        GaitRotKey* b = begin->b.mpBegin;
        if (b != 0 && ((int*)b)[-1] != 0) operator delete[](b);
        GaitPosKey* c = begin->a.mpBegin;
        if (c != 0 && ((int*)c)[-1] != 0) operator delete[](c);
        ++begin;
    }
}

// @ 0x009de7d0
GaitPath* __cdecl DestroyGaitPathRangeAdvance(GaitPath* src, GaitPath* end, GaitPath* dst)
{
    GaitPath* p = 0;
    if (src != end) {
        do {
            GaitBndKey* a = src->c.mpBegin;
            if (a != 0 && ((int*)a)[-1] != 0) operator delete[](a);
            GaitRotKey* b = src->b.mpBegin;
            if (b != 0 && ((int*)b)[-1] != 0) operator delete[](b);
            GaitPosKey* c = src->a.mpBegin;
            if (c != 0 && ((int*)c)[-1] != 0) operator delete[](c);
            ++src;
            ++dst;
        } while (src != end);
        p = dst;
    } else {
        p = dst;
    }
    return p;
}

// @ 0x009de8b0
void cGaitKeyBlockCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = (cGaitKeyState*)state;
    cBlockCommandBase::OnRegister(parser, state);

#define REGISTER(Name, keyword) \
    RegisterCommand(GaitKeywords::keyword, new ("ArgScript/" #Name, 0, 0, 0, 0) c##Name##Command())

    REGISTER(SpeedI, speedi);
    REGISTER(StepHeight, stepheight);
    REGISTER(NumFeet, numfeet);
    REGISTER(Taxon, taxon);
    REGISTER(Trigger, trigger);
    REGISTER(DutyFactor, dutyfactor);
    REGISTER(NumPaths, numpaths);
    REGISTER(NumPathPosKeys, numpathposkeys);
    REGISTER(NumPathRotKeys, numpathrotkeys);
    REGISTER(NumPathBndKeys, numpathbndkeys);
    REGISTER(Tick, tic);
    REGISTER(Pos, pos);
    REGISTER(Rot, rot);
    REGISTER(Bnd, bnd);
    REGISTER(Spl, spl);
    REGISTER(TanFl, tanfl);
    REGISTER(HerFl, herfl);
    REGISTER(StepGallop, stepgallop);
    REGISTER(StepPhaseBiasH, stepphasebiash);
    REGISTER(StepPhaseBiasV, stepphasebiasv);
    REGISTER(StepSkew, stepskew);
    REGISTER(FootTilt, foottilt);
    REGISTER(TiltPoint, tiltpoint);
    REGISTER(ToeCurlMax, toecurlmax);
    REGISTER(ToeCurlBegin, toecurlbegin);
    REGISTER(ToeCurlEnd, toecurlend);
    REGISTER(SwayAmplitude, swayAmplitude);
    REGISTER(SwayPhase, swayPhase);
    REGISTER(TrackWidthReduction, trackWidthReduction);
    REGISTER(VerticalPhaseOffset, verticalphaseoffset);
    REGISTER(SagittalPhaseOffset, sagittalphaseoffset);
    REGISTER(LateralPhaseOffset, lateralphaseoffset);
    REGISTER(MaxVerticalOffset, maxverticaloffset);
    REGISTER(VerticalDist, verticaldist);
    REGISTER(WalkRunShape, walkrunshape);
    REGISTER(MaxSagittalOffset, maxsagittaloffset);
    REGISTER(MaxLateralOffset, maxlateraloffset);
    REGISTER(YawPhaseOffset, yawphaseoffset);
    REGISTER(PitchPhaseOffset, pitchphaseoffset);
    REGISTER(RollPhaseOffset, rollphaseoffset);
    REGISTER(MaxYawAngle, maxyawangle);
    REGISTER(MaxPitchAngle, maxpitchangle);
    REGISTER(MaxRollAngle, maxrollangle);

#undef REGISTER
}

// @ 0x009df360
void cStepLengthKeyBlockCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = (cGaitKeyState*)state;
    cBlockCommandBase::OnRegister(parser, state);

    RegisterCommand(GaitKeywords::speedi,
                    new ("ArgScript/SpeedI", 0, 0, 0, 0) cSpeedICommand());
    RegisterCommand(GaitKeywords::steplength,
                    new ("ArgScript/StepLength", 0, 0, 0, 0) cStepLengthCommand());
}

// @ 0x009df400
template <> void GaitVec<GaitPosKey>::reserve(int n)
{
    if ((unsigned int)n > capacity()) {
        GaitPosKey* p = n ? (GaitPosKey*)operator new(n * sizeof(GaitPosKey), "Anim/gait/untagged",
                                                      0, 0, kAllocatorFile, 0xd1) : 0;
        CopyGaitA(mpBegin, mpEnd, p);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        int count = size();
        mpBegin = p;
        mpEnd = p + count;
        mpCapacity = p + n;
    }
}

// @ 0x009df570
template <> void GaitVec<GaitBndKey>::reserve(int n)
{
    if ((unsigned int)n > capacity()) {
        GaitBndKey* p = n ? (GaitBndKey*)operator new(n * sizeof(GaitBndKey), "Anim/gait/untagged",
                                                      0, 0, kAllocatorFile, 0xd1) : 0;
        CopyGaitC(mpBegin, mpEnd, p);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        int count = size();
        mpBegin = p;
        mpEnd = p + count;
        mpCapacity = p + n;
    }
}

// @ 0x009df6e0
template <> GaitPosKey* GaitVec<GaitPosKey>::allocate_copy(int n, GaitPosKey* first, GaitPosKey* last)
{
    GaitPosKey* p;
    if (n != 0) {
        p = (GaitPosKey*)operator new(n * sizeof(GaitPosKey), "Anim/gait/untagged",
                                      0, 0, kAllocatorFile, 0xd1);
        _ReadWriteBarrier();
    } else {
        _ReadWriteBarrier();
        p = 0;
    }
    CopyConstructGaitA(&n, first, last, p, n);
    return p;
}

// @ 0x009df800
template <> void Vec_s009d_e8b0<GaitItem>::reserve(int n)
{
    if ((unsigned int)n > capacity()) {
        GaitItem* p = n ? (GaitItem*)operator new(n * sizeof(GaitItem), "Anim/gait/untagged",
                                                  0, 0, kAllocatorFile, 0xd1) : 0;
        GaitItem* b = mpBegin;
        GaitItem* e = mpEnd;
        if (n == 0) {
            e = mpEnd;
            b = mpBegin;
        }
        CopyGaitItem(b, e, p);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        int count = size();
        mpBegin = p;
        mpEnd = p + count;
        mpEndOfStorage = p + n;
    }
}

// 0x009df8b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009df8b0/s009df8b0.cpp
template <> GaitVec<GaitFoot>::GaitVec(unsigned int n, const GaitFoot& value, int unused)
{
    GaitFoot* p = n ? (GaitFoot*)operator new(n * sizeof(GaitFoot), "Anim/gait/untagged",
                                              0, 0, kAllocatorFile, 0xd1) : 0;
    mpCapacity = p + n;
    mpBegin = p;
    mpEnd = p;
    for (unsigned int i = n; i > 0; --i) {
        if (p)
            *p = value;
        ++p;
    }
    mpEnd = mpBegin + n;
}

// @ 0x009df9b0 ??4?$GaitVec@UAnalysisInfo@Text@EA@@@@QAEAAU0@ABU0@@Z
template <> GaitVec<AnalysisInfo>& GaitVec<AnalysisInfo>::operator=(const GaitVec<AnalysisInfo>& src)
{
    return VectorCopy::assign(*this, src, &GaitVec<AnalysisInfo>::allocate_copy,
                              CopyInfo, ConstructInfoTail, operator delete[]);
}

// @ 0x009dfc40
GaitKeyData::~GaitKeyData()
{
}

// @ 0x009dfc90
AnimB::~AnimB()
{
}

// @ 0x009dfd30
GaitChannel::~GaitChannel()
{
    if (tail.a != 0)
        tail.a = 0;
    if (tail.b != 0)
        tail.b = 0;
}

// @ 0x009dfda0 ??4?$GaitVec@UGaitPosKey@@@@QAEAAU0@ABU0@@Z
template <> GaitVec<GaitPosKey>& GaitVec<GaitPosKey>::operator=(const GaitVec<GaitPosKey>& x)
{
    return VectorCopy::assign(*this, x, &GaitVec<GaitPosKey>::allocate_copy,
                              CopyPosKeysImpl, ConstructPosTail, operator delete[]);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x009dffe0 ??4?$GaitVec@UGaitBndKey@@@@QAEAAU0@ABU0@@Z
template <> GaitVec<GaitBndKey>& GaitVec<GaitBndKey>::operator=(const GaitVec<GaitBndKey>& x)
{
    return VectorCopy::assign(*this, x, &GaitVec<GaitBndKey>::DoAllocate,
                              CopyBndKeys, ConstructBndTail, operator delete[]);
}

namespace {

static inline GaitFoot* CopyGaitFootRange(const GaitFoot* pFirst, const GaitFoot* pLast, GaitFoot* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}

static inline void DestroyGaitFootRange(GaitFoot* pFirst, GaitFoot* pLast)
{
    for (; pFirst < pLast; ++pFirst)
        pFirst->~GaitFoot();
}

}  // namespace

// @ 0x009e0480
template <> GaitFoot* GaitVec<GaitFoot>::erase(GaitFoot* first, GaitFoot* last)
{
    GaitFoot* const position = CopyGaitFootRange(last, mpEnd, first);
    DestroyGaitFootRange(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x009e07d0
GaitKeyEntry* DestroyRangeEntries(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result)
{
    if (first != last) {
        do {
            GaitKeyData* d = &first->in;
            d->gaits.DestroyRange(d->gaits.mpBegin, d->gaits.mpEnd);
            if (d->gaits.mpBegin && ((int*)d->gaits.mpBegin)[-1] != 0)
                operator delete[](d->gaits.mpBegin);
            if (d->items.mpBegin && ((int*)d->items.mpBegin)[-1] != 0)
                operator delete[](d->items.mpBegin);
            ++first;
            ++result;
        } while (first != last);
    }
    return result;
}

// @ 0x009e0940
template <> void GaitVec<GaitPosKey>::clear()
{
    GaitPosKey* first = mpBegin;
    GaitPosKey* last = mpEnd;
    CopyPosKeysImpl(last, mpEnd, first);
    mpEnd -= (last - first);
}

// @ 0x009e0980
template <> void GaitVec<GaitRotKey>::clear()
{
    GaitRotKey* first = mpBegin;
    GaitRotKey* last = mpEnd;
    CopyRotKeys(last, mpEnd, first);
    mpEnd -= (last - first);
}

// @ 0x009e09c0
template <> void GaitVec<GaitBndKey>::clear()
{
    GaitBndKey* first = mpBegin;
    GaitBndKey* last = mpEnd;
    CopyBndKeys(last, mpEnd, first);
    mpEnd -= (last - first);
}

// @ 0x009e0a00
template <> void GaitVec<GaitFoot>::resize(uint32 n, const GaitFoot& value)
{
    if (n > (uint32)(mpCapacity - mpBegin)) {
        UninitTag uninit;
        GaitVec<GaitFoot> tmp(uninit);
        tmp.Construct(n, &value, &mAlloc[0]);
        Swap(tmp);
        return;
    }
    if (n > (uint32)(mpEnd - mpBegin)) {
        FillFeet(mpBegin, mpEnd, &value);
        FillFloat3N(mpEnd, n - (uint32)(mpEnd - mpBegin), &value);
        mpEnd += (n - (uint32)(mpEnd - mpBegin));
        return;
    }
    FUN_00cca0e0(mpBegin, n, &value);
    erase(mpBegin + n, mpEnd);
}

// @ 0x009e0b20
template <> StepLengthKey* GaitVec<StepLengthKey>::insert(StepLengthKey* position, const StepLengthKey& value)
{
    int i = (int)(position - mpBegin);
    if (position != mpEnd || mpEnd == mpCapacity) {
        realloc_insert(position, value);
    } else {
        StepLengthKey* p = mpEnd;
        mpEnd = mpEnd + 1;
        if (p != 0) {
            p->speed = value.speed;
            p->stepLength = value.stepLength;
            p->atKey = value.atKey;
        }
    }
    return mpBegin + i;
}

// @ 0x009e0cd0
GaitPath* CopyGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result)
{
    for (; first != last; ++first, ++result) {
        if (result != first)
            *result = *first;
    }
    return result;
}

// @ 0x009e0d30
GaitPath* CopyBackGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result)
{
    while (last != first) {
        --last;
        --result;
        if (result != last)
            *result = *last;
    }
    return result;
}


// @ 0x009e0d90
void GaitBlockCommand::AddGait(EA::ArgScript::cArguments* arg)
{
    switch (hC->current->path.kind) {
    case 0: {
        const char* const* a = arg->MainArguments(6);
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 2; ++j)
                (&hC->current->a.s[i].a)[j] = mParser->ParseFloat(a[i * 2 + j]);
        _ReadWriteBarrier();
        hC->current->gait.a.push_back(hC->current->a);
        break;
    }
    case 1: {
        const char* const* a = arg->MainArguments(8);
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 2; ++j)
                (&hC->current->b.s[i].a)[j] = mParser->ParseFloat(a[i * 2 + j]);
        hC->current->gait.b.push_back(hC->current->b);
        break;
    }
    case 2: {
        const char* const* a = arg->MainArguments(2);
        for (int i = 0; i < 2; ++i)
            (&hC->current->d.y)[i] = mParser->ParseFloat(a[i]);
        hC->current->gait.c.push_back(*hC->current);
        break;
    }
    }
}

// @ 0x009e0f80
void GaitBlockCommand::AddItem(EA::ArgScript::cArguments* arg)
{
    const char* const* a = arg->MainArguments(1);
    hC->current->item.dutyFactor = mParser->ParseFloat(a[0]);
    hC->current->inner.items.push_back(hC->current->item);
}

// @ 0x009e0ff0
void GaitBlockCommand::PushFlag(bool flag)
{
    if (!flag)
        h30->v1.push_back(h30->current);
}

// @ 0x009e1030
GaitPath::GaitPath()
{
    id = SseRoundToInt(50.0f);
    a.clear();
    b.clear();
    c.clear();
}

// @ 0x009e1100
GaitPath::GaitPath(const GaitPath& o)
{
    id = o.id;
    a = o.a;
    b = o.b;
    c = o.c;
}

// @ 0x009e1160
void GaitKeyData::AssignItemsN(const GaitKeyData* o, uint32 n)
{
    uint32 myCount = (uint32)items.size();
    uint32 oCount = (uint32)o->items.size();
    uint32 cp = emin(myCount, oCount);
    uint32 m = emin(n, oCount);
    for (uint32 i = 0; i < cp; i++)
        items.mpBegin[i] = o->items.mpBegin[i];
    items.reserve(m);
    for (uint32 i = cp; i < m; i++)
        items.push_back(o->items.mpBegin[i]);
}

// @ 0x009e1260
void GaitKeyData::AssignItemsF(const GaitKeyData* o, uint32 flags)
{
    uint32 myCount = items.size();
    uint32 oCount = o->items.size();
    uint32 cp = emin(myCount, oCount);
    if (oCount < myCount) {
        for (uint32 i = oCount; i < myCount; i++)
            items.pop_back();
    }
    if (!(flags & 2)) {
        for (uint32 i = 0; i < cp; i++)
            items.mpBegin[i] = o->items.mpBegin[i];
    }
    items.reserve(oCount);
    for (uint32 i = cp; i < oCount; i++)
        items.push_back(o->items.mpBegin[i]);
}

// @ 0x009e1370
void GaitKeyData::AssignItems(const GaitKeyData* o)
{
    uint32 myCount = items.size();
    uint32 oCount = o->items.size();
    uint32 cp = emin(myCount, oCount);
    if (oCount < myCount) {
        for (uint32 i = oCount; i < myCount; i++)
            items.pop_back();
    }
    for (uint32 i = 0; i < cp; i++)
        items.mpBegin[i] = o->items.mpBegin[i];
    items.reserve(oCount);
    for (uint32 i = cp; i < oCount; i++)
        items.push_back(o->items.mpBegin[i]);
}

// @ 0x009e1470
void GaitKeyData::BlendKeys(const GaitKeyData* a, float f, const GaitKeyData* b)
{
    struct H {
        static const int& MaxI(const int& x, const int& y) { return x < y ? y : x; }
        static const uint32& MaxU(const uint32& x, const uint32& y) { return x < y ? y : x; }
    };
    f8 = H::MaxI(a->f8, b->f8);

    uint32 aCount = a->items.size();
    uint32 bCount = b->items.size();
    uint32 m = H::MaxU(aCount, bCount);
    uint32 myCount = items.size();
    uint32 n = emin(myCount, m);

    if (m < myCount) {
        for (uint32 i = m; i < myCount; i++)
            items.pop_back();
    }
    if (!(f0 & 2)) {
        for (uint32 i = 0; i < n; i++)
            Combine5(&items.mpBegin[i], i, a, f, b);
    }
    items.reserve(m);
    for (uint32 i = myCount; i < m; i++) {
        GaitFoot it;
        it.trigger = 0.0f;
        it.dutyFactor = 0.5f;
        it.index = 0;
        Combine5(&it, i, a, f, b);
        GaitVec<GaitFoot>* v = &items;
        if (v->mpEnd < v->mpCapacity) {
            GaitFoot* __restrict p = v->mpEnd++;
            if (p) ::new ((void*)p) GaitFoot(it);
        } else {
            v->realloc_insert(v->mpEnd, it);
        }
    }}

// @ 0x009e1610
__declspec(noinline) void StepLengthArray::Add(const StepLengthKey* value)
{
    uint32 i = 0;
    for (; i < count; ++i) {
        if (v.mpBegin[i].speed >= value->speed)
            break;
    }
    if (i < count && v.mpBegin[i].speed == value->speed) {
        v.mpBegin[i] = *value;
    } else {
        v.insert(v.mpBegin + i, *value);
        count++;
    }
}

// @ 0x009e1690
GaitPath* UninitCopyGait(const GaitPath* first, const GaitPath* last, GaitPath* result)
{
    for (; first != last; ++first, ++result)
        ::new ((void*)result) GaitPath(*first);
    return result;
}

// @ 0x009e1710
GaitStaticTable::~GaitStaticTable()
{
    arr.v.destroyRange(arr.v.b, arr.v.e);
}

// @ 0x009e1760
struct StepLengthTail {
    float stepLength;
    bool atKey;
};
union StepLengthKeyBuild {
    StepLengthKey key;
    struct {
        float speed;
        StepLengthTail tail;
    } parts;
};

__declspec(noinline) void StepLengthArray::Build(const BinaryGaitHeader* src)
{
    ((Vec_s009d_e8b0<GaitItem>*)&v)->reserve(src->stepLengthCount);
    const BinaryFootPair* pairs = src->pairs;
    StepLengthTail t;
    for (uint32 i = 0; i < (uint32)src->stepLengthCount; i++) {
        t.stepLength = pairs[i].dutyFactor;
        StepLengthKeyBuild it;
        it.parts.speed = pairs[i].trigger;
        it.parts.tail = t;
        Add(&it.key);
    }
}

// @ 0x009e17d0
void** RBTree::find_or_insert(volatile const uint32* key)
{
    const uint32& k = *const_cast<const uint32*>(key);  // plain reads: the volatile is only in the recorded name
    RBIter itLower(lower_bound(k));
    if ((itLower == end()) || k < itLower.p->key)
        itLower = insert(itLower, RBValue(k, 0));
    return &itLower.p->value;
}

// @ 0x009e1850
void* __stdcall FindOrCreate(const char* name, uint32 hash)
{
    struct H {
        static inline RBNode* Find(RBTree* m, uint32 k) {
            RBNode* out;
            m->FindNode(&out, &k);
            return out;
        }
        static inline void** Ins(RBTree* m, uint32 k) {
            return m->find_or_insert(&k);
        }
    };
    RBTree* map = g_name_map;
    RBNode* out = H::Find(map, hash);
    void* v;
    if (out == &map->mAnchor || (v = out->value) == 0) {
        v = CreateByName(hash);
        if (v)
            *H::Ins(g_name_map, hash) = v;
    }
    return v;
}

// 0x009e18c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009e18c0/s009e18c0.cpp
bool nSPCreatureAnim::gait_record::LoadGaitFile(char const* name, nSPCreatureAnim::dynamics_phasegroup* a1, int a2)
{
    uint32 h = EA::Hash::FNV1_String8(name, 0x811c9dc5u, 1);
    return FindOrCreate(name, h) != 0;
}

// @ 0x009e1b40
void GaitBlockCommand::Select(EA::ArgScript::cArguments* arg)
{
    if (hC->current->gait.a.size() < hC->current->path.maxA) {
        hC->current->path.kind = 0;
    } else if (hC->current->gait.b.size() < hC->current->path.maxB) {
        hC->current->path.kind = 1;
    } else if (hC->current->gait.c.size() < hC->current->path.maxC) {
        hC->current->path.kind = 2;
    } else {
        hC->current->inner.gaits.push_back(hC->current->gait);
        hC->current->gait.a.clear();
        hC->current->gait.b.clear();
        hC->current->gait.c.clear();
        hC->current->path.kind = 0;
    }

    const char* const* a = arg->MainArguments(1);
    int id = (int)mParser->ParseFloat(a[0]);

    switch (hC->current->path.kind) {
    case 0:
        hC->current->a.id = id;
        break;
    case 1:
        hC->current->b.id = id;
        break;
    case 2:
        hC->current->id = id;
        break;
    }
}

// @ 0x009e1cd0
void GaitBlockCommand::PushGait(bool flag)
{
    if (flag)
        return;
    if (h30->current->path.flag != 0) {
        h30->current->inner.gaits.push_back(h30->current->gait);
        h30->v2.push_back(h30->current);
        h30->current->gait.a.clear();
        h30->current->gait.b.clear();
        h30->current->gait.c.clear();
    } else {
        h30->v2.push_back(h30->current);
    }
}

// @ 0x009e1df0
GaitKeyData::GaitKeyData()
    : f0(0), f4(g_defaultStepHeight), f8(-1), items(), gaits()
{
    p[0] = g_defaultStepGallop;
    p[1] = g_defaultStepPhaseBiasH;
    p[2] = g_defaultStepPhaseBiasV;
    p[3] = g_defaultStepSkew;
    p[4] = g_defaultFootTilt;
    p[5] = g_defaultTiltPoint;
    p[6] = g_defaultToeCurlMax;
    p[7] = g_defaultToeCurlBegin;
    p[8] = g_defaultToeCurlEnd;
    p[9] = g_defaultSwayAmplitude;
    p[10] = g_defaultSwayPhase;
    p[11] = g_defaultTrackWidthReduction;
    p[12] = g_defaultVerticalPhaseOffset;
    p[13] = g_defaultSagittalPhaseOffset;
    p[14] = g_defaultLateralPhaseOffset;
    p[15] = g_defaultMaxVerticalOffset;
    p[16] = g_defaultVerticalDist;
    p[17] = g_defaultWalkRunShape;
    p[18] = g_defaultMaxSagittalOffset;
    p[19] = g_defaultMaxLateralOffset;
    p[20] = g_defaultYawPhaseOffset;
    p[21] = g_defaultPitchPhaseOffset;
    p[22] = g_defaultRollPhaseOffset;
    p[23] = g_defaultMaxYawAngle;
    p[24] = g_defaultMaxPitchAngle;
    p[25] = g_defaultMaxRollAngle;
    flag = true;

    GaitVec<GaitFoot>* it = &items;
    it->erase(it->mpBegin, it->mpEnd);
    if (g_useGaitPaths) {
        GaitVec<GaitPath>& g = gaits;
        GaitPath* last = g.mpEnd;
        GaitPath* first = g.mpBegin;
        GaitPath* t = CopyGaitPaths(g.mpEnd, g.mpEnd, g.mpBegin);
        g.DestroyRange(t, g.mpEnd);
        g.mpEnd -= (last - first);
    }
}

// @ 0x009e1fe0
void GaitKeyData::AssignGaitsN(const GaitKeyData* o, uint32 n)
{
    GaitVec<GaitPath>& g = gaits;
    uint32 myCount = (uint32)(g.mpEnd - g.mpBegin);
    uint32 oCount = (uint32)(o->gaits.mpEnd - o->gaits.mpBegin);
    uint32 cp = emin(myCount, oCount);
    uint32 lim = emin(n, oCount);
    for (uint32 i = 0; i < cp; i++)
        g.mpBegin[i] = o->gaits.mpBegin[i];
    g.reserve((int)lim);
    for (uint32 i = cp; i < lim; i++)
        g.push_back(o->gaits.mpBegin[i]);
}

// @ 0x009e2140
void GaitKeyData::AssignGaitsF(const GaitKeyData* o, uint32 flags)
{
    uint32 myCount = (uint32)(gaits.mpEnd - gaits.mpBegin);
    uint32 oCount = (uint32)(o->gaits.mpEnd - o->gaits.mpBegin);
    uint32 cp = emin(myCount, oCount);
    if (oCount < myCount) {
        for (uint32 i = oCount; i < myCount; i++)
            gaits.pop_back();
    }
    if (!(flags & 0x4000000)) {
        for (uint32 i = 0; i < cp; i++)
            gaits.mpBegin[i] = o->gaits.mpBegin[i];
    }
    gaits.reserve((int)oCount);
    for (uint32 i = cp; i < oCount; i++)
        gaits.push_back(o->gaits.mpBegin[i]);
}

// @ 0x009e22f0
void GaitKeyData::AssignGaits(const GaitKeyData* o)
{
    uint32 myCount = (uint32)(gaits.mpEnd - gaits.mpBegin);
    uint32 oCount = (uint32)(o->gaits.mpEnd - o->gaits.mpBegin);
    uint32 cp = emin(myCount, oCount);
    if (oCount < myCount) {
        for (uint32 i = oCount; i < myCount; i++)
            gaits.pop_back();
    }
    for (uint32 i = 0; i < cp; i++)
        gaits.mpBegin[i] = o->gaits.mpBegin[i];
    gaits.reserve((int)oCount);
    for (uint32 i = cp; i < oCount; i++)
        gaits.push_back(o->gaits.mpBegin[i]);
}

// @ 0x009e2490
#pragma intrinsic(sqrt)
void __stdcall BuildGaits(GaitStaticTable* t)
{
    if (!t) return;
    int count = t->arr.count;
    if (count == 0) return;
    for (int i = 0; i < count; i++) {
        GaitKeyData* en = &t->arr.v.b[i].in;
        if (en->gaits.size() != 0) continue;
        int n = en->items.size();
        en->gaits.reserve(n);
        for (int j = 0; j < n; j++) {
            struct GaitQuat {
                float x, y, z, w;
            };
            GaitQuat q1 = { 0.4f, 1e-6f, 1e-6f, sqrt(0.84f) };
            GaitQuat q2 = { -0.3f, 1e-6f, 1e-6f, sqrt(0.91f) };
            GaitPath g;
            g.a.clearFast();
            g.a.push_back(GaitPosKey(0, 0.0f, 1.0f, 0.0f));
            g.a.push_back(GaitPosKey(0x19, 0.0f, 0.0f, 1.0f));
            g.a.push_back(GaitPosKey(0x32, 0.0f, -1.0f, 0.0f));
            {
                GaitPathSlot* __restrict sl = g.a.mpBegin[g.a.size() - 1].s;
                for (int k = 0; k < 3; k++) {
                    sl[k].d = true;
                    sl[k].c = true;
                    sl[k].e = 1;
                }
            }
            g.a.push_back(GaitPosKey(100, 0.0f, 1.0f, 0.0f));
            g.b.clearFast();
            g.b.push_back(GaitRotKey(0, 1e-6f, 1e-6f, 1e-6f, 0.999999f));
            g.b.push_back(GaitRotKey(0xc, q1.x, q1.y, q1.z, q1.w));
            g.b.push_back(GaitRotKey(0x19, 1e-6f, 1e-6f, 1e-6f, 0.999999f));
            g.b.push_back(GaitRotKey(0x26, q2.x, q2.y, q2.z, q2.w));
            g.b.push_back(GaitRotKey(0x32, 1e-6f, 1e-6f, 1e-6f, 0.999999f));
            {
                GaitPathSlot* __restrict sl = g.b.mpBegin[g.b.size() - 1].s;
                for (int k = 0; k < 4; k++) {
                    sl[k].d = true;
                    sl[k].c = true;
                    sl[k].e = 1;
                }
            }
            g.b.push_back(GaitRotKey(100, 1e-6f, 1e-6f, 1e-6f, 0.999999f));
            g.c.clearViaCopy();
            g.c.push_back(GaitBndKey(0, 0.5f));
            g.c.push_back(GaitBndKey(5, 0.75f));
            g.c.push_back(GaitBndKey(0x19, 0.05f));
            g.c.push_back(GaitBndKey(0x2d, 0.75f));
            g.c.push_back(GaitBndKey(0x32, 0.5f));
            {
                GaitPathSlot* __restrict sl = &g.c.mpBegin[g.c.size() - 1].s;
                sl->d = true;
                sl->c = true;
                sl->e = 1;
            }
            g.c.push_back(GaitBndKey(100, 0.5f));
            en->gaits.push_back(g);
        }
    }
    for (int i = 0; i < count; i++) {
        GaitKeyData* en = &t->arr.v.b[i].in;
        int n = en->items.size();
        for (int j = 0; j < n; j++) en->items.mpBegin[j].index = j;
    }
}

// @ 0x009e3580
Anim::gcmdd::gcmdd()
    : GaitBndKeyGcmdd(), b(), a(), path(), gait(), item(),
      inner(), f1bc(0.8f), f1c0(true), f1c4(0.0f)
{
}

// @ 0x009e3740
void GaitBlockCommand::Create(int /*unused*/)
{
    void* mem = operator new[](sizeof(Anim::gcmdd), "Anim/gcmdd", 0, 0, 0, 0);
    Anim::gcmdd* g = mem ? new (mem) Anim::gcmdd() : 0;
    h30->current = g;
    mParser->StartBlock(this);
}

// 0x009e3790: not byte-exact; the byte-exact version is the lifted one in match/slices/s009e3790/s009e3790.cpp
GaitKeyData& GaitKeyData::operator=(const GaitKeyData& o)
{
    if (this != &o) {
        Assign(&o);
        AssignItems(&o);
        if (g_useGaitPaths) AssignGaits(&o);
    }
    return *this;
}

// @ 0x009e37c0
void GaitKeyData::Blend(const GaitKeyData* a, float t, const GaitKeyData* b)
{
    if (a->f8 == -1) {
        *this = *b;
        return;
    }
    if (b->f8 == -1) {
        *this = *a;
        return;
    }

    if (!g_useGaitPaths && !(f0 & 0x1))
        f4 = (b->f4 - a->f4) * t + a->f4;

    BlendKeys(a, t, b);

    if (!(f0 & 0x4))       p[0]  = (b->p[0]  - a->p[0])  * t + a->p[0];
    if (!(f0 & 0x8))       p[1]  = (b->p[1]  - a->p[1])  * t + a->p[1];
    if (!(f0 & 0x10))      p[2]  = (b->p[2]  - a->p[2])  * t + a->p[2];
    if (!(f0 & 0x20))      p[3]  = (b->p[3]  - a->p[3])  * t + a->p[3];
    if (!(f0 & 0x40))      p[4]  = (b->p[4]  - a->p[4])  * t + a->p[4];
    if (!(f0 & 0x80))      p[5]  = (b->p[5]  - a->p[5])  * t + a->p[5];
    if (!(f0 & 0x100))     p[6]  = (b->p[6]  - a->p[6])  * t + a->p[6];
    if (!(f0 & 0x200))     p[7]  = (b->p[7]  - a->p[7])  * t + a->p[7];
    if (!(f0 & 0x400))     p[8]  = (b->p[8]  - a->p[8])  * t + a->p[8];
    if (!(f0 & 0x800))     p[9]  = (b->p[9]  - a->p[9])  * t + a->p[9];
    if (!(f0 & 0x1000))    p[10] = (b->p[10] - a->p[10]) * t + a->p[10];
    if (!(f0 & 0x2000000)) p[11] = (b->p[11] - a->p[11]) * t + a->p[11];

    if (!(f0 & 0x2000)) {
        float v = WrapRangeF(b->p[12] - a->p[12], 1.0f) * t + a->p[12];
        p[12] = v - (float)iat_floor(v);
    }
    if (!(f0 & 0x4000)) {
        float v = WrapRangeF(b->p[13] - a->p[13], 1.0f) * t + a->p[13];
        p[13] = v - (float)iat_floor(v);
    }
    if (!(f0 & 0x8000)) {
        float v = WrapRangeF(b->p[14] - a->p[14], 1.0f) * t + a->p[14];
        p[14] = v - (float)iat_floor(v);
    }

    if (!(f0 & 0x10000))     p[15] = (b->p[15] - a->p[15]) * t + a->p[15];
    if (!(f0 & 0x8000000))   p[16] = (b->p[16] - a->p[16]) * t + a->p[16];
    if (!(f0 & 0x10000000))  p[17] = (b->p[17] - a->p[17]) * t + a->p[17];
    if (!(f0 & 0x20000))     p[18] = (b->p[18] - a->p[18]) * t + a->p[18];
    if (!(f0 & 0x40000))     p[19] = (b->p[19] - a->p[19]) * t + a->p[19];

    if (!(f0 & 0x80000)) {
        float v = WrapRangeF(b->p[20] - a->p[20], 1.0f) * t + a->p[20];
        p[20] = v - (float)iat_floor(v);
    }
    if (!(f0 & 0x100000)) {
        float v = WrapRangeF(b->p[21] - a->p[21], 1.0f) * t + a->p[21];
        p[21] = v - (float)iat_floor(v);
    }
    if (!(f0 & 0x200000)) {
        float v = WrapRangeF(b->p[22] - a->p[22], 1.0f) * t + a->p[22];
        p[22] = v - (float)iat_floor(v);
    }

    if (!(f0 & 0x400000))    p[23] = (b->p[23] - a->p[23]) * t + a->p[23];
    if (!(f0 & 0x800000))    p[24] = (b->p[24] - a->p[24]) * t + a->p[24];
    if (!(f0 & 0x1000000))   p[25] = (b->p[25] - a->p[25]) * t + a->p[25];
}

struct LocalGaitPathVec {
  GaitPath* mpBegin;
  GaitPath* mpEnd;
  GaitPath* mpCapacity;
  int mAlloc[2];
  __forceinline LocalGaitPathVec() {}
  __forceinline ~LocalGaitPathVec() {
    GaitPath* begin = mpBegin;
    ((GaitVec<GaitPath>*)this)->DestroyRange(begin, mpEnd);
    if (begin && ((int*)begin)[-1] != 0)
      operator delete[](begin);
  }
};

struct LocalGaitKey {
  int f0;
  float f4;
  int f8;
  GaitVec<GaitFoot> items;
  LocalGaitPathVec gaits;
  float p[26];
  bool flag;
  __forceinline LocalGaitKey() : items(UninitTag()) { ::new ((void*)this) GaitKeyData(); }
  __forceinline operator const GaitKeyData&() const { return *(const GaitKeyData*)this; }
};

// @ 0x009e3cf0
GaitChannel::GaitChannel()
    : gain(g_ChannelGain), on(true), in()
{
    ChannelHead head;
    *(ChannelHead*)this = head;
    LocalGaitKey def;
    in = def;
    tail.gain = 0.0f;
    tail.a = 0;
    tail.b = 0;
}

// @ 0x009e3de0
void GaitChannel::Reset()
{
    ChannelHead head;
    *(ChannelHead*)this = head;
    LocalGaitKey def;
    in = def;
    tail.gain = 0.0f;
    _ReadWriteBarrier();
    if (tail.a != 0) tail.a = 0;
    if (tail.b != 0) tail.b = 0;
}

// @ 0x009e3ec0
GaitTable::GaitTable()
    : mNumGroups(0), mStyleTransitionFrames(0), channels(), inner()
{
    for (int a = 0; a < 6; a++) {
        for (int k = 0; k < 4; k++) {
            mStyleWeight[a][k] = 0.0f;
            mPrevStyleWeight[a][k] = 0.0f;
            mStaticData[a][k] = 0;
            channels[a * 4 + k].Reset();
        }
        mNumStyles[a] = 0;
    }
}

// @ 0x009e3f70
void GaitTable::Reset(int n, int m)
{
    if (n > 0) {
        for (int a = 0; a < n; a++) {
            for (int k = 0; k < m; k++) {
                mStyleWeight[a][k] = 0.0f;
                mPrevStyleWeight[a][k] = 0.0f;
                if (mStaticData[a][k] != 0) mStaticData[a][k] = 0;
                channels[a * 4 + k].Reset();
            }
            mNumStyles[a] = 0;
        }
    }
    mStyleTransitionFrames = 0;
}

// @ 0x009e4030
void GaitKeyArray::Sample(float key, GaitKeyData* out)
{
    unsigned n = count;
    unsigned prev = 0;
    unsigned i = 0;

    if (n != 0) {
        do {
            if (!(key >= v.b[i].key))
                break;
            prev = i;
        } while (++i != n);
    }
    if (n != 0 && i != 0 && i != n) {
        out->Blend(&v.b[prev].in, (key - v.b[prev].key) / (v.b[i].key - v.b[prev].key), &v.b[i].in);
    } else {
        const GaitKeyData* src = &v.b[prev].in;
        if (out != src) {
            out->Assign(src);
            out->AssignItems(src);
            if (g_useGaitPaths != 0) out->AssignGaits(src);
        }
    }
    out->flag = key == v.b[prev].key;
}

GaitKeyData::GaitKeyData(const GaitKeyData& o)
    : items(), gaits()
{
    Assign(&o);
    AssignItems(&o);
    if (g_useGaitPaths) AssignGaits(&o);
}

// @ 0x009e4120 ??0GaitKeyEntry@@QAE@ABU0@@Z
GaitKeyEntry::GaitKeyEntry(const GaitKeyEntry& o)
    : key(o.key), in(o.in)
{
}

// @ 0x009e4170
void EntryConstructN(GaitKeyEntry* dst, unsigned n, const GaitKeyEntry* src, int extra)
{
    int zero = 0;
    char* entry;
    char* __restrict rp_dst = (char*)dst;
    char* __restrict rp_src = (char*)src;
    if (n > (unsigned int)zero) {
        entry = rp_dst;
        do {
            if (entry != 0) {
                char* items = entry + 16;
                *(int*)(items) = zero;
                *(int*)(items + 4) = zero;
                *(float*)entry = *(float*)rp_src;
                *(int*)(items + 8) = zero;
                const GaitKeyData* from = (const GaitKeyData*)((int)src + 4);
                GaitKeyData* to = (GaitKeyData*)((int)entry + 24 - 20);
                char* gaits = entry + 36;
                *(int*)(gaits) = zero;
                *(int*)(gaits + 4) = zero;
                *(int*)(gaits + 8) = zero;
                to->Assign(from);
                to->AssignItems(from);
                if (g_useGaitPaths != zero) {
                    to->AssignGaits(from);
                }
            }
            n -= 1;
            entry += 164;
        } while (n > (unsigned int)zero);
    }
    (void)extra;
}

// @ 0x009e41e0
GaitKeyEntry* EntryAssignRange(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* dst)
{
    struct Inner {
        int f0;
        float f4;
        int f8;
        GaitVec<GaitFoot> items;
        GaitVec<GaitPath> gaits;
        float p[26];
        bool flag;
        Inner(const GaitKeyData& o) {
            ((GaitKeyData*)this)->Assign(&o);
            ((GaitKeyData*)this)->AssignItems(&o);
            if (g_useGaitPaths) ((GaitKeyData*)this)->AssignGaits(&o);
        }
    };
    struct Entry {
        float key;
        Inner in;
        Entry(const GaitKeyEntry& o) : key(o.key), in(o.in) {}
    };
    for (; first != last; ++first, ++dst)
        ::new ((void*)dst) Entry(*first);
    return dst;
}

// @ 0x009e4260
GaitKeyEntry* EntryCopy(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* dst)
{
    for (; first != last; dst++, first++) {
        dst->key = first->key;
        if (&dst->in != &first->in) {
            dst->in.Assign(&first->in);
            dst->in.AssignItems(&first->in);
            if (g_useGaitPaths) dst->in.AssignGaits(&first->in);
        }
    }
    return dst;
}

// @ 0x009e42d0
GaitKeyEntry* EntryCopyBackward(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* dstEnd)
{
    while (last != first) {
        --last;
        --dstEnd;
        dstEnd->key = last->key;
        if (&dstEnd->in != &last->in) {
            dstEnd->in.Assign(&last->in);
            dstEnd->in.AssignItems(&last->in);
            if (g_useGaitPaths) dstEnd->in.AssignGaits(&last->in);
        }
    }
    return dstEnd;
}

// @ 0x009e4350
GaitKeyData::GaitKeyData(int index, int count)
    : items(), gaits()
{
    *this = GaitKeyData();
    f8 = index;
    items.reserve(count);
    GaitFoot def = { 0.0f, 0.5f, 0 };
    items.resize(count, def);
    if (g_useGaitPaths) gaits.reserve(count);
}

// @ 0x009e4450
void GaitTable::Sample(float t, int lane, bool first, unsigned mask)
{
    if (!first) {
        StepLengthCurve* curve = (StepLengthCurve*)mStaticData[0][lane];
        if (curve != 0) {
            CurveOut* __restrict dst = (CurveOut*)&channels[lane].gain;
            CurveOut out;
            out.v = g_ChannelGain;
            out.exact = true;
            curve->Eval(t, &out);
            *dst = out;
        }
    }

    int k = 0;
    if (mNumGroups > 0) {
        GaitStaticTable** pp = &mStaticData[0][lane];
        do {
            GaitChannel* ch = channels + lane + 4 * k;
            GaitStaticTable* node = *pp;
            if (node != 0) {
                if ((ch->in.f0 & 0x4000000) == 0) {
                    ch->tail.gain = node->arr.Lookup(t, &ch->tail.a);
                }
                if (g_useGaitPaths != 0 && ch->ValidBlocks()) {
                    inner.Blend(ch->tail.a, ch->tail.gain, ch->tail.b);
                    inner.flag = (ch->tail.gain == g_zero || ch->tail.gain == g_One) ? true : false;
                } else {
                    node->arr.Sample(t, &inner);
                }
                if (mask != 0) {
                    ch->in.CopyMasked(&inner, mask);
                    ch->in.AssignItemsF(&inner, mask);
                    if (g_useGaitPaths != 0) ch->in.AssignGaitsF(&inner, mask);
                } else {
                    ch->in.Assign(&inner);
                    ch->in.AssignItems(&inner);
                    if (g_useGaitPaths != 0) ch->in.AssignGaits(&inner);
                }
                ch->in.f0 = mask;
            }
            pp += 4;
            ++k;
        } while (k < mNumGroups);
    }
}

// @ 0x009e4600
void GaitTable::SampleAt(float a0, float a1, float a2, int a3, int a4, int a5, int lane)
{
    float clamped = CurveClamp2(&a0);
    Sample(clamped, lane, 0, 0);
}

// @ 0x009e4630
GaitEntryVec::GaitEntryVec(unsigned n, const GaitKeyEntry& v)
{
    struct Frame { int v_l168; float v_l164; int v_l160[8]; int v_l128[32]; };

    int t1005;
    int t1006;
    int t1007;
    int t1008;
    float t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1035;
    int t1039;
    int t1040;
    int t1042;
    Frame fr0;
    t1005 = (int)this;
    if ((int)(n) != (int)0) {
        t1006 = (int)((int)(n));
        t1007 = (int)(t1006 * (int)164);
        t1008 = (int)operator new[](t1007, "Anim/gait/untagged", 0, 0, (char*)kEastlAllocFile, 0xd1);
    } else {
        t1008 = (int)((int)0);
    }
    t1012 = (float)((float)0);
    t1013 = (int)((int)(n));
    t1014 = (int)(t1013 * (int)164);
    t1015 = (int)(t1014 + t1008);
    *(int*)((char*)(t1005) + 8) = (int)(t1015);
    t1016 = (int)((int)&fr0.v_l160);
    *(int*)((char*)(t1005)) = (int)(t1008);
    *(int*)((char*)(t1005) + 4) = (int)(t1008);
    fr0.v_l164 = (float)(t1012);
    ((GaitKeyData*)t1016)->GaitKeyData::GaitKeyData();
    t1020 = (int)(fr0.v_l168);
    t1021 = (int)(*(int*)((char*)(t1005)));
    int& t1021_r = t1021;
    t1022 = (int)((int)&fr0.v_l164);
    ((void (__cdecl*)(...))&EntryConstructN)((unsigned int)(t1021_r), (unsigned int)((int)(n)), (unsigned int)(t1022), (unsigned int)(t1020));
    t1026 = (int)((*(int*)&fr0.v_l128[1]));
    t1027 = (int)((*(int*)&fr0.v_l128[0]));
    t1028 = (int)((int)&fr0.v_l128);
    ((GaitVec<GaitPath>*)t1028)->DestroyRange((GaitPath*)t1027, (GaitPath*)t1026);
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            operator delete[]((void*)t1027);
        }
    }
    t1035 = (int)((*(int*)&fr0.v_l160[3]));
    if (t1035 != (int)0) {
        if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
            operator delete[]((void*)t1035);
        }
    }
    t1039 = (int)(*(int*)((char*)(t1005)));
    t1040 = (int)(t1039 + t1014);
    *(int*)((char*)(t1005) + 4) = (int)(t1040);
}

// @ 0x009e47c0
void GaitEntryVec::realloc_insert(GaitKeyEntry* pos, const GaitKeyEntry& value)
{
    if (e != cap) {
        const GaitKeyEntry* val = &value;
        if (val >= pos && val < e) {
            val = val + 1;
        }
        if (e != 0) {
            new (e) GaitKeyEntry(*(e - 1));
        }
        EntryCopyBackward(pos, e - 1, e);
        pos->key = val->key;
        const GaitKeyData* src = &val->in;
        GaitKeyData* dst = &pos->in;
        if (dst != src) {
            dst->Assign(src);
            dst->AssignItems(src);
            if (g_useGaitPaths != 0) dst->AssignGaits(src);
        }
        e = e + 1;
        return;
    }

    int old = e - b;
    int ncap = old ? (old * 2) : 1;
    GaitKeyEntry* buf;
    if (ncap != 0) {
        buf = (GaitKeyEntry*)operator new[](ncap * sizeof(GaitKeyEntry), "Anim/gait/untagged", 0, 0, ((char*)kEastlAllocFile), 0xd1);
    } else {
        buf = 0;
    }
    GaitKeyEntry* oldB = b;
    GaitKeyEntry* p = EntryAssignRange(oldB, pos, buf);
    DestroyRangeEntries(oldB, pos, buf);
    if (p) {
        new (p) GaitKeyEntry(value);
    }
    GaitKeyEntry* p2 = p + 1;
    GaitKeyEntry* oldE = e;
    GaitKeyEntry* q = EntryAssignRange(pos, oldE, p2);
    DestroyRangeEntries(pos, oldE, p2);
    if (b && ((int*)b)[-1]) operator delete[](b);
    b = buf;
    e = q;
    cap = buf + ncap;
}

// @ 0x009e4940
void GaitKeyArray::Reset()
{
    GaitEntryVec* vec = &v;
    GaitKeyEntry* first = vec->b;
    GaitKeyEntry* last = vec->e;
    GaitKeyEntry* r = EntryCopy(last, last, first);
    vec->destroyRange(r, vec->e);
    vec->e -= last - first;
    count = 0;
}

// @ 0x009e4990
GaitKeyEntry* GaitEntryVec::insert(GaitKeyEntry* pos, const GaitKeyEntry& value)
{
    unsigned idx = (unsigned)(pos - b);
    GaitKeyEntry* slot = e;
    if (pos == slot && slot != cap) {
        e = slot + 1;
        if (slot) {
            new (slot) GaitKeyEntry(value);
        }
    } else {
        realloc_insert(pos, value);
    }
    return b + idx;
}

// @ 0x009e4a00
void GaitKeyArray::Insert(const GaitKeyEntry* val)
{
    unsigned i;
    for (i = 0; i < count; ++i) {
        if (v.b[i].key >= val->key)
            break;
    }
    if (i < count && v.b[i].key == val->key) {
        GaitKeyEntry* p = v.b + i;
        p->key = val->key;
        const GaitKeyData* src = &val->in;
        if (&p->in != src) {
            p->in.Assign(src);
            p->in.AssignItems(src);
            if (g_useGaitPaths != 0)
                p->in.AssignGaits(src);
        }
    } else {
        v.insert(v.b + i, *val);
        ++count;
    }
}

// @ 0x009e4aa0
void GaitStaticTable::ResetDefault()
{
    ((GaitVec<GaitFoot>*)&v)->erase((GaitFoot*)v.mpBegin, (GaitFoot*)v.mpEnd);

    struct Tail {
        float stepLength;
        bool atKey;
    };
    union Build {
        StepLengthKey key;
        struct {
            float speed;
            Tail tail;
        } parts;
    };
    count = 0;
    Tail t;
    t.stepLength = 0.8f;
    t.atKey = true;
    Build elem;
    elem.parts.speed = 0.0f;
    elem.parts.tail = t;

    AddElem(elem.key);
    arr.Reset();

    LocalGaitKey tmpA;
    struct LocalEntry {
        float key;
        LocalGaitKey in;
        __forceinline LocalEntry() {}
    } tmp;
    tmp.key = 0.0f;
    ((GaitKeyData*)&tmp.in)->Assign((const GaitKeyData*)&tmpA);
    ((GaitKeyData*)&tmp.in)->AssignItems((const GaitKeyData*)&tmpA);
    if (g_useGaitPaths != 0) ((GaitKeyData*)&tmp.in)->AssignGaits((const GaitKeyData*)&tmpA);
    arr.Insert((const GaitKeyEntry*)&tmp);
}

// @ 0x009e4c00
void GaitStaticTable::BuildFromSource(const GaitParserHolder* src)
{
    struct Tmp {
        int f0;
        float f4;
        int f8;
        GaitVec<GaitFoot> items;
        GaitPath* gb;
        GaitPath* ge;
        GaitPath* gc;
        int ga[2];
        float p[26];
        bool flag;
        Tmp() : gb(0), ge(0), gc(0) {}
        ~Tmp() {
            GaitPath* begin = gb;
            ((GaitVec<GaitPath>*)&gb)->DestroyRange(begin, ge);
            if (begin && ((int*)begin)[-1] != 0)
                operator delete[](begin);
        }
    };

    unsigned n = src->v1.size();
    v.reserve(n);
    for (unsigned i = 0; i < n; i++) {
        Anim::gcmdd* e = src->v1.mpBegin[i];
        StepLengthTail t;
        t.atKey = e->f1c0;
        t.stepLength = e->f1bc;
        StepLengthKeyBuild it;
        it.parts.speed = e->f1c4;
        it.parts.tail = t;
        AddElem(it.key);
    }

    unsigned m = src->v2.size();
    arr.v.reserve(m);
    for (unsigned j = 0; j < m; j++) {
        Anim::gcmdd* e = src->v2.mpBegin[j];
        float key = e->f1c4;
        const GaitKeyData* sin = &e->inner;
        unsigned cnt = sin->items.size();

        Tmp aa;
        GaitKeyData& a = *(GaitKeyData*)&aa;
        a.Assign(sin);
        a.AssignItemsN(sin, cnt);
        if (g_useGaitPaths != 0) a.AssignGaitsN(sin, cnt);

        struct LocalEntry {
            float key;
            LocalGaitKey in;
        };
        LocalEntry le;
        le.key = key;
        GaitKeyData& ein = *(GaitKeyData*)&le.in;
        ein.Assign(&a);
        ein.AssignItems(&a);
        if (g_useGaitPaths != 0) ein.AssignGaits(&a);
        arr.Insert((GaitKeyEntry*)&le);
    }
}

extern "C" __declspec(dllimport) char* __cdecl StrStr(const char* text, const char* pattern);   // 0x013cc538
struct AppPropsFields { AppPropsFields(); void* mpVtbl; };                 // 0x0083cdd0, the block commands' base
extern "C" char g_1447cd0[], g_1447d24[];                                  // the two block commands' vtables

// Block commands of the gait text format, 0x34 bytes each.
struct StepLengthKeyCommand_009e4e30 : AppPropsFields {
    int mPad04[(0x34 - 0x04) / 4];
    StepLengthKeyCommand_009e4e30() { mpVtbl = g_1447cd0; }
};
struct GaitGroupKeyCommand_009e4e30 : AppPropsFields {
    int mPad04[(0x34 - 0x04) / 4];
    GaitGroupKeyCommand_009e4e30() { mpVtbl = g_1447d24; }
};

// Parser state that collects the keys and owns them; the block commands see it as a GaitParserHolder.
struct GaitTextState_009e4e30 {
    int mStateId;
    Anim::gcmdd* mpCurrentKey;
    GaitVec<Anim::gcmdd*> mStepLengthKeys;
    GaitVec<Anim::gcmdd*> mGaitGroupKeys;

    GaitTextState_009e4e30() : mStateId(0x1ff01b1), mpCurrentKey(0) {}
    static __forceinline void DestroyKeys(GaitVec<Anim::gcmdd*>& keys)
    {
        const unsigned int count = keys.size();
        for (unsigned int i = 0; i < count; i++) {
            AnimB* const pKey = (AnimB*)keys.mpBegin[i];
            if (pKey) {
                pKey->~AnimB();
                operator delete[](pKey);
            }
        }
    }
};

// Counted reference to the parser. The destructor clears the member before it looks at the old pointer.
struct ParserRef_009e4e30 {
    cIParser* mpParser;
    explicit ParserRef_009e4e30(cIParser* p) : mpParser(p) { if (mpParser) mpParser->AddRef(); }
    ~ParserRef_009e4e30()
    {
        cIParser* const pOld = mpParser;
        mpParser = 0;
        if (pOld)
            pOld->Release();
    }
    ParserRef_009e4e30& operator=(cIParser* p)
    {
        if (p != mpParser) {
            cIParser* const pOld = mpParser;
            if (p)
                p->AddRef();
            mpParser = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    cIParser* operator->() const { return mpParser; }
};

// @ 0x009e4e30
bool nSPCreatureAnim::gait_record_static_data::ReadFromText(char* pText, int length)
{
    GaitTextState_009e4e30* const pState = new ("Anim/gcmdst", 0, 0, 0, 0) GaitTextState_009e4e30();
    bool parsed;
    {
        ParserRef_009e4e30 pParser((cIParser*)::EA::ArgScript::CreateParser());
        pParser->Init();
        pParser->SetState((cState*)pState);
        pParser->SetMinMaxVersion(11, 11);
        pParser->RegisterCommand("steplengthkey", (EA::ArgScript::cICommand*)new ("Anim/slkblkcmd", 0, 0, 0, 0) StepLengthKeyCommand_009e4e30());
        pParser->RegisterCommand("gaitgroupkey", (EA::ArgScript::cICommand*)new ("Anim/ggkblkcmd", 0, 0, 0, 0) GaitGroupKeyCommand_009e4e30());
        pParser->ParseBegin();

        parsed = true;
        char* pLine = pText;
        for (int position = 0; parsed && position < length;) {
            char* const pLineEnd = StrStr(pLine, "\r\n");
            if (pLineEnd) {
                *pLineEnd = 0;
                parsed = pParser->ParseCommandNoThrow(pLine);
                position += strlen(pLine) + 2;
                pLine = pLineEnd + 2;
            }
        }
        pParser->ParseEnd(!parsed);
        pParser->Shutdown();
        pParser = 0;
    }

    GaitStaticTable* const pTable = (GaitStaticTable*)this;
    if (parsed)
        pTable->BuildFromSource((const GaitParserHolder*)pState);
    else
        pTable->ResetDefault();

    GaitTextState_009e4e30::DestroyKeys(pState->mStepLengthKeys);
    GaitTextState_009e4e30::DestroyKeys(pState->mGaitGroupKeys);
    if (pState) {
        pState->~GaitTextState_009e4e30();
        operator delete[](pState);
    }
    return parsed;
}

struct GaitPathVec5070 {
    GaitPath* mpBegin;
    GaitPath* mpEnd;
    GaitPath* mpCapacity;
    int mAlloc[2];
    __declspec(noinline) void DestroyRange(GaitPath* begin, GaitPath* end);
    ~GaitPathVec5070() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void reserve(int n);                                        // 0x009e1850
    __declspec(noalias) void realloc_insert(GaitPath* pos, const GaitPath& value);  // 0x009e1cd0
    void push_back(const GaitPath& v) {
        if (mpEnd < mpCapacity) {
            GaitPath* p = mpEnd++;
            if (p) ::new ((void*)p) GaitPath(v);
        } else {
            realloc_insert(mpEnd, v);
        }
    }
};

__declspec(noinline) void GaitPathVec5070::DestroyRange(GaitPath* begin, GaitPath* end)
{
    while (begin < end) {
        GaitBndKey* a = begin->c.mpBegin;
        if (a != 0 && ((int*)a)[-1] != 0) operator delete[](a);
        GaitRotKey* b = begin->b.mpBegin;
        if (b != 0 && ((int*)b)[-1] != 0) operator delete[](b);
        GaitPosKey* c = begin->a.mpBegin;
        if (c != 0 && ((int*)c)[-1] != 0) operator delete[](c);
        ++begin;
    }
}

struct GaitKeyData5070 {
    int f0;
    float f4;
    int f8;
    GaitVec<GaitFoot> items;
    GaitPathVec5070 gaits;
    float p[26];
    bool flag;
    __declspec(noalias) GaitKeyData5070();                  // 0x009e1df0
    __forceinline void Assign(const GaitKeyData5070* src) { ((GaitKeyData*)this)->Assign((const GaitKeyData*)src); }
    __forceinline void AssignItems(const GaitKeyData5070* o) { ((GaitKeyData*)this)->AssignItems((const GaitKeyData*)o); }
    __forceinline void AssignGaits(const GaitKeyData5070* o) { ((GaitKeyData*)this)->AssignGaits((const GaitKeyData*)o); }
};

struct GaitKeyEntry5070 {
    float key;
    GaitKeyData5070 in;
    __forceinline GaitKeyEntry5070() {}
};

// @ 0x009e5070
void GaitStaticTable::Load(const BinaryGaitHeader* s)
{
    arr.v.reserve(s->gaitKeyCount);
    const BinaryFootPair* stepPairs = s->pairs;
    const BinaryGaitRecord* r = (const BinaryGaitRecord*)(stepPairs + s->stepLengthCount);
    for (unsigned i = 0; i < s->gaitKeyCount; i++) {
        float key = r->key;
        GaitKeyData5070 in;
        in.f4 = r->stepHeight;
        in.f8 = r->taxon;
        in.p[0] = r->p[0];
        in.p[1] = r->p[1];
        in.p[2] = r->p[2];
        in.p[3] = r->p[3];
        in.p[4] = r->p[4];
        in.p[5] = r->p[5];
        in.p[6] = r->p[6];
        in.p[7] = r->p[7];
        in.p[8] = r->p[8];
        in.p[9] = r->p[9];
        in.p[10] = r->p[10];
        in.p[11] = r->p[11];
        in.p[12] = r->p[12];
        in.p[13] = r->p[13];
        in.p[14] = r->p[14];
        in.p[15] = r->p[15];
        in.p[16] = r->p[16];
        in.p[17] = r->p[17];
        in.p[18] = r->p[18];
        in.p[19] = r->p[19];
        in.p[20] = r->p[20];
        in.p[21] = r->p[21];
        in.p[22] = r->p[22];
        in.p[23] = r->p[23];
        in.p[24] = r->p[24];
        in.p[25] = r->p[25];
        in.flag = true;
        const BinaryFootPair* ri = r->items;
        in.items.reserve(r->nItems);
        for (unsigned k = 0; k < r->nItems; k++, ri++) {
            GaitFoot it;
            it.trigger = ri->trigger;
            it.dutyFactor = ri->dutyFactor;
            it.index = 0;
            in.items.push_back(it);
        }
        const BinaryPathCounts* gr = (const BinaryPathCounts*)ri;
        in.gaits.reserve(r->nGaits);
        for (unsigned gi = 0; gi < r->nGaits; gi++) {
            GaitPath g;
            g.a.reserve(gr->nA);
            const GaitPosKey* pa = (const GaitPosKey*)(gr + 1);
            for (unsigned k = 0; k < gr->nA; k++, ++pa)
                g.a.push_back(*pa);
            g.b.reserve(gr->nB);
            const GaitRotKey* pb = (const GaitRotKey*)pa;
            for (unsigned k = 0; k < gr->nB; k++, ++pb)
                g.b.push_back(*pb);
            g.c.reserve(gr->nC);
            const GaitBndKey* pc = (const GaitBndKey*)pb;
            for (unsigned k = 0; k < gr->nC; k++, ++pc)
                g.c.push_back(*pc);
            in.gaits.push_back(g);
            gr = (const BinaryPathCounts*)pc;
        }
        {
            GaitKeyEntry5070 e;
            e.key = key;
            e.in.Assign(&in);
            e.in.AssignItems(&in);
            if (g_useGaitPaths) e.in.AssignGaits(&in);
            arr.Insert((const GaitKeyEntry*)&e);
        }
        r = (const BinaryGaitRecord*)gr;
    }
}

// @ 0x009e56a0
GaitStaticTable::GaitStaticTable()
    : count(0)
{
    ResetDefault();
}

// ---- walk-table sampler (0x009e56d0) --------------------------------------------------
void RandomBytes(unsigned char* data, unsigned int size);  // 0x00936050
int* GameData_AnimItemBegin(void* gameData);              // 0x009ce420
int* GameData_AnimItemEnd(void* gameData);
float GameData_AnimSampleRange(void* gameData);           // 0x00c370d0
int* GetAnimWalkTable(void* gameData);                    // 0x00ff3ba0

// One frame's worth of sampled gait state: phase/duration pair plus a "started" flag.
struct GaitState_s009e56d0 { float phase; float duration; int started; };  // 0x0c

// The per-motion walk element list: three vector-of-int slots followed by padding.
struct MtSlot_s009e56d0 { int* b; int* e; int* cap; int alloc[2]; };  // 0x14
struct MtRecord_s009e56d0 {           // 0x38
  MtSlot_s009e56d0 a;                 // +0x00
  MtSlot_s009e56d0 b;                 // +0x14
  int pad[4];                         // +0x28
};
struct MtTable_s009e56d0 {            // begin/end/cap of 0x38-byte motion records
  MtRecord_s009e56d0* b;
  MtRecord_s009e56d0* e;
  MtRecord_s009e56d0* cap;
};

// Step-length sample element (0x0c) used by GaitStaticTable::AddElem.
struct Elem0C_s009e56d0 { float a, b; int c; };

// @ 0x009e56d0
void* __stdcall GcmdstBuild(void* gameData, const void* src)
{
    GaitKeyData in;                       // results built from the sampled walk data
    MtTable_s009e56d0* recs;              // the per-motion walk table
    float duration;
    GaitStaticTable* g;

    in.f4 = 0.8f;
    in.f8 = 0;

    // size the sampled list to the walk item count, then seed the RNG.
    in.items.reserve((GameData_AnimItemEnd(gameData) - GameData_AnimItemBegin(gameData)) >> 2);
    EA::Random::RandomLinearCongruential rng;
    uint32 seed;
    RandomBytes((unsigned char*)&seed, sizeof seed);
    rng.SetSeed(seed);

    recs = (MtTable_s009e56d0*)GetAnimWalkTable(gameData);
    int nMotions = (int)((char*)recs->e - (char*)recs->b) / 0x38;
    if (nMotions > 0) {
        MtRecord_s009e56d0* cur = recs->b;
        do {
            int count = (int)((char*)cur->a.e - (char*)cur->a.b) / 4;
            while (count > 0) {
                float r = (float)rng.RandomDoubleUniform() - 0.5f;
                r = r * GameData_AnimSampleRange(gameData) * 0.8f;
                GaitState_s009e56d0 st;
                st.started = 0;
                st.phase = r - (float)iat_floor(r);
                duration = GameData_AnimSampleRange(gameData);
                st.duration = duration;
                in.items.push_back(*(const GaitFoot*)&st);   // sampled vector grows here
                count--;
            }
            cur = (MtRecord_s009e56d0*)((char*)cur + 0x38);
        } while (--nMotions);
    }

    g = (GaitStaticTable*)operator new[](0x30, "Anim/grsd", 0, 0, 0, 0);
    if (g) {
        g->count = 0;
        g->v.mpBegin = g->v.mpEnd = g->v.mpCapacity = 0;
        g->arr.count = 0;
        g->arr.v.b = g->arr.v.e = g->arr.v.cap = 0;
        new (&g->arr.v) GaitEntryVec(0, *(const GaitKeyEntry*)0);
        g->ResetDefault();
    }

    Elem0C_s009e56d0 elem;
    elem.a = 0.0f;
    elem.b = in.f4;
    elem.c = in.f8;
    g->AddElem(*(const StepLengthKey*)&elem);

    GaitKeyData built;
    built.f8 = 0;
    built.Assign(&in);
    built.AssignItems(&in);
    if (g_useGaitPaths) built.AssignGaits(&in);

    GaitKeyEntry e;
    e.key = 0.0f;
    e.in = built;
    g->arr.Insert(&e);

    (void)src;
    return g;
}

// ---- declarations for lifted functions moved from match/slices -------------------------
extern const char g_alloc_name_anim_gait[];

// @ 0x009df8b0
extern "C" int __fastcall FUN_009df8b0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t2;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t9;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1024;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1001 != (int)0) {
        t2 = (int)(t1001 << (int)1);
        t1005 = (int)(t1001 + t2);
        t1006 = (int)(t1005 + t1005);
        t1007 = (int)(t1006 + t1006);
        t1010 = (int)((int)operator new[]((unsigned int)(t1007), g_alloc_name_anim_gait, (unsigned int)((int)0), (unsigned int)((int)0), (const char*)((unsigned int)((int)((unsigned char*)kEastlAllocFile))), (unsigned int)((int)209)));
    } else {
        t1010 = (int)((int)0);
    }
    t9 = (int)(t1001 << (int)1);
    t1011 = (int)(t1001 + t9);
    t1012 = (int)(t1011 + t1011);
    t1013 = (int)(t1012 + t1012);
    t1014 = (int)(t1013 + t1010);
    *(int*)((char*)(t1004) + 8) = (int)(t1014);
    *(int*)((char*)(t1004)) = (int)(t1010);
    *(int*)((char*)(t1004) + 4) = (int)(t1010);
    t1015 = (int)(t1001);
    if ((unsigned int)(t1001) > (unsigned int)0) {
        t1016 = (int)((int)(a8));
        do {
            if (t1010 != (int)0) {
                t1018 = (int)(*(int*)((char*)(t1016)));
                *(int*)((char*)(t1010)) = (int)(t1018);
                t1019 = (int)(*(int*)((char*)(t1016) + 4));
                *(int*)((char*)(t1010) + 4) = (int)(t1019);
                t1020 = (int)(*(int*)((char*)(t1016) + 8));
                *(int*)((char*)(t1010) + 8) = (int)(t1020);
            }
            t1015 = (int)(t1015 - (int)1);
            t1010 = (int)(t1010 + (int)12);
        } while ((unsigned int)(t1015) > (unsigned int)0);
    }
    t1022 = (int)(*(int*)((char*)(t1004)));
    t1023 = (int)(t1022 + t1013);
    *(int*)((char*)(t1004) + 4) = (int)(t1023);
    t1024 = (int)(t1004);
    return (int)(t1024);
}

// @ 0x009e0b90
void GaitEntryVec::destroyRange(GaitKeyEntry* first, GaitKeyEntry* last)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    unsigned int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    t1000 = (int)(first);
    t1001 = (int)(last);
    if ((unsigned int)(t1000) < (unsigned int)(t1001)) {
        t1002 = (int)(t1001 - t1000);
        t1004 = (int)(t1000 + 36);
        t1005 = (int)(t1002 - 1);
        t1011 = (unsigned int)((unsigned int)(t1005) / (unsigned int)164);
        t1012 = (int)((int)(t1011) + 1);
        do {
            t1013 = (int)(*(int*)((char*)(t1004) + 4));
            t1014 = (int)(*(int*)((char*)(t1004)));
            t1015 = (int)(t1004);
            ((GaitVec<GaitPath>*)(t1015))->DestroyRange((GaitPath *)(t1014), (GaitPath *)(t1013));
            t1019 = (int)(*(int*)((char*)(t1004)));
            if (t1019 != 0) {
                if ((int)*(int*)((char*)(t1019) - 4) != 0) {
                    operator delete[]((void *)(t1019));
                }
            }
            t1000 = (int)(*(int*)((char*)(t1004) - 20));
            if (t1000 != 0) {
                if ((int)*(int*)((char*)(t1000) - 4) != 0) {
                    operator delete[]((void *)(t1000));
                }
            }
            t1004 = (int)(t1004 + 164);
            t1012 = (int)(t1012 - 1);
        } while (t1012 != 0);
    }
}


struct C_009e1850 { int FUN_009e1850(unsigned int, unsigned int); };
// @ 0x009e18c0
extern "C" void __fastcall FUN_009e18c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1004;
    int t1007;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)EA::Hash::FNV1_String8((const char *)(t1002), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    ((C_009e1850*)(t1004))->FUN_009e1850((unsigned int)(t1002), (unsigned int)(t1007));
    return;
}

// @ 0x009e3790
extern "C" int __fastcall FUN_009e3790(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1011;
    int t1016;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1004 != t1002) {
        ((GaitKeyData*)((int)(self)))->Assign((const GaitKeyData *)((unsigned int)(t1002)));
        ((GaitKeyData*)(t1004))->AssignItems((const GaitKeyData *)((unsigned int)(t1002)));
        if (g_useGaitPaths != 0) {
            t1011 = (int)(t1004);
            ((GaitKeyData*)(t1011))->AssignGaits((const GaitKeyData *)((unsigned int)(t1002)));
        }
    }
    t1016 = (int)(t1004);
    return (int)(t1016);
}

// ---- types for the hand-written byte-exact functions moved from match/slices ------------
template <typename T> struct GenericIter_9dd530 {
    T* mIterator;
    explicit GenericIter_9dd530(T* p) : mIterator(p) {}
    GenericIter_9dd530& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_9dd530 {};
struct CurveKeyType_9dd530 { int mnType; };
struct KeyVec_9dd530 {
    float x, y, z;
    KeyVec_9dd530(const KeyVec_9dd530& o) : x(o.x), y(o.y), z(o.z) {}
};
struct CurveKey44 : CurveKeyType_9dd530 {
    virtual void Evaluate();
    KeyVec_9dd530 mValue;
    int mData[12];
};
inline void* operator new(unsigned, CurveKey44* p) { return p; }

// @ 0x009dd530
GenericIter_9dd530<CurveKey44> FUN_009dd530(GenericIter_9dd530<CurveKey44> first, GenericIter_9dd530<CurveKey44> last,
    GenericIter_9dd530<CurveKey44> dest, FalseType_9dd530)
{
    GenericIter_9dd530<CurveKey44> currentDest(dest);
    for (; first.mIterator != last.mIterator; ++first, ++currentDest)
        ::new (&*currentDest) CurveKey44(*first);
    return currentDest;
}

template <typename T> struct GenericIter_9dd5b0 {
    T* mIterator;
    explicit GenericIter_9dd5b0(T* p) : mIterator(p) {}
    GenericIter_9dd5b0& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_9dd5b0 {};
struct CurveKeyType_9dd5b0 { int mnType; };
struct KeyVec_9dd5b0 {
    float x, y, z, w;
    KeyVec_9dd5b0(const KeyVec_9dd5b0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct CurveKey58 : CurveKeyType_9dd5b0 {        // vtable at +0, mnType at +4
    virtual void Evaluate();
    KeyVec_9dd5b0 mValue;
    int mData[16];
};
inline void* operator new(unsigned, CurveKey58* p) { return p; }
// @ 0x009dd5b0
GenericIter_9dd5b0<CurveKey58> FUN_009dd5b0(GenericIter_9dd5b0<CurveKey58> first, GenericIter_9dd5b0<CurveKey58> last,
    GenericIter_9dd5b0<CurveKey58> dest, FalseType_9dd5b0)
{
    GenericIter_9dd5b0<CurveKey58> currentDest(dest);
    for (; first.mIterator != last.mIterator; ++first, ++currentDest)
        ::new (&*currentDest) CurveKey58(*first);
    return currentDest;
}

// ---- types for Vec1C::DoInsertValue (0x009e0330) ---------------------------------------
extern const char g_alloc_name_anim_gait[];
struct Elem1C;
struct IdBase { int id; };
struct Words4Base { uint32 a, b, c, d; };
struct Words4 : Words4Base { Words4& operator=(const Words4& o) { Words4Base::operator=(o); return *this; } };
struct Elem1C : IdBase {
    virtual void _never_called();
    float  f08;
    uint32 f0c, f10, f14, f18;
    __forceinline void CopyFrom(const Elem1C& o) { ((Rec1C*)this)->Ctor((const Rec1C*)&o); }
    Elem1C& operator=(const Elem1C& o)
    {
        id  = ((IdBase*)&o)->id;
        f08 = o.f08;
        *(Words4*)&f0c = *(const Words4*)&o.f0c;
        return *this;
    }
};
struct Vec1C {
    Elem1C* mpBegin; Elem1C* mpEnd; Elem1C* mpCapacity; uint32 mPad[2];
    Vec1C& operator=(const Vec1C& x);
    void   DoInsertValue(Elem1C* position, const Elem1C& value);
    void   clear();
    Elem1C* DoAllocate(uint32 n, Elem1C* first, Elem1C* last);
};
static __forceinline Elem1C* UninitMoveC(Elem1C* first, Elem1C* last, Elem1C* result) {
    return (Elem1C*)Copy1C((const Rec1C*)first, (const Rec1C*)last, (Rec1C*)result);
}

// @ 0x009e0330
__forceinline void Vec1C::DoInsertValue(Elem1C* position, const Elem1C& value)
{
    if (mpEnd != mpCapacity) {
        Elem1C* pv = (Elem1C*)&value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd != 0)
            mpEnd->CopyFrom(*(mpEnd - 1));
        vcopyGaitCBack((const GaitBndRec *)position, (const GaitBndRec *)(mpEnd - 1), (GaitBndRec *)mpEnd);
        *position = *pv;
        ++mpEnd;
        return;
    }

    const uint32 nPrevSize = (uint32)(mpEnd - mpBegin);
    const uint32 nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    Elem1C* const pNewData = nNewSize ? (Elem1C*)operator new[](nNewSize * sizeof(Elem1C), g_alloc_name_anim_gait, 0, 0,
                                                               ((const char*)kEastlAllocFile), 0xd1) : 0;
    Elem1C* pNewEnd = UninitMoveC(mpBegin, position, pNewData);
    if (pNewEnd != 0)
        pNewEnd->CopyFrom(value);
    pNewEnd = UninitMoveC(position, mpEnd, ++pNewEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
}

template <> __declspec(noalias) void GaitVec<GaitBndKey>::realloc_insert(GaitBndKey* pos, const GaitBndKey& value)
{
    ((Vec1C*)this)->DoInsertValue((Elem1C*)pos, *(const Elem1C*)&value);
}

// ---- declarations for the remaining moved functions ------------------------------------
extern float g_f12;      // 0x01447c8c 12.0f
extern float g_f1;       // 0x01485720 1.0f
extern void* g_vtbl_c8;  // 0x01447cc8

static inline float SqrtF009dc7a0(float f) { return (float)sqrt((double)f); }

// @ 0x009dc7a0
float __stdcall FUN_009dc7a0(float* v)
{
    float x = v[0];
    float y = v[1];
    float len = SqrtF009dc7a0(y * y + x * x);
    if (len > g_f12) {
        float l2 = SqrtF009dc7a0(y * y + x * x);
        if (l2 != 0.0f) {
            float s = g_f1 / l2;
            v[0] = x * s;
            v[1] = y * s;
        }
        v[0] = v[0] * g_f12;
        v[1] = v[1] * g_f12;
        len = g_f12;
    }
    return len;
}

float GaitKeyArray::Lookup(float t, GaitKeyData** out)
{
    unsigned prev = 0;
    unsigned i = 0;
    if (count != 0) {
        do {
            if (!(t >= v.b[i].key)) break;
            prev = i;
            ++i;
        } while (i != count);
    }
    if (i == 0) {
        out[0] = &v.b[0].in;
        out[1] = &v.b[0].in;
        return 0.0f;
    }
    if (i == count) {
        out[0] = &v.b[prev].in;
        out[1] = &v.b[prev].in;
        return 0.0f;
    }
    float hi = v.b[i].key;
    float lo = v.b[prev].key;
    float frac = (t - lo) / (hi - lo);
    out[0] = &v.b[prev].in;
    out[1] = &v.b[i].in;
    return frac;
}

// @ 0x009dd630
VectorCopy::CopyIterator<GaitBndKey> ConstructBndTail(VectorCopy::CopyIterator<GaitBndKey> first, VectorCopy::CopyIterator<GaitBndKey> last,
                                                     VectorCopy::CopyIterator<GaitBndKey> dest, VectorCopy::Tag)
{
    struct Block16 { int d[4]; };
    VectorCopy::CopyIterator<GaitBndKey> result(dest);
    int id;
    if ((char*)first.current != (char*)last.current) {
        do {
            if (result.current != 0) {
                int pKey = (int)result.current;
                int pSource = (int)first.current;
                if (pSource != 0) {
                    id = pSource + 4;
                } else {
                    id = 0;
                }
                *(int*)((char*)pKey + 4) = *(int*)id;
                *(void**)pKey = &g_vtbl_c8;
                *(int*)((char*)pKey + 8) = *(int*)((char*)pSource + 8);
                *(Block16*)((char*)pKey + 12) = *(Block16*)((char*)pSource + 12);
            }
            *(int*)&first.current += 28;
            *(int*)&result.current += 28;
        } while ((char*)first.current != (char*)last.current);
    }
    return result;
}

// ---- moved from match/slices/s009dfc40/s009dfc40.cpp -----------------------------------
namespace {
struct Elem0C_s9dfc40 { float x, y, z; };
void CopyA(Rec44*, Rec44*, Rec44*);
void CopyBackA(Rec44*, Rec44*, Rec44*);
void CopyB(Rec58*, Rec58*, Rec58*);
void CopyBackB(Rec58*, Rec58*, Rec58*);
Elem0C_s9dfc40* Copy0C(Elem0C_s9dfc40*, Elem0C_s9dfc40*, Elem0C_s9dfc40*);
struct Vec44_s9dfc40 {
    Rec44* mpBegin; Rec44* mpEnd; Rec44* mpCapacity; uint32 mPad[2];
    void DoInsertValue(Rec44*, const Rec44&);
};
struct Vec58_s9dfc40 {
    Rec58* mpBegin; Rec58* mpEnd; Rec58* mpCapacity; uint32 mPad[2];
    void DoInsertValue(Rec58*, const Rec58&);
};
struct Vec0C_s9dfc40 {
    Elem0C_s9dfc40* mpBegin; Elem0C_s9dfc40* mpEnd; Elem0C_s9dfc40* mpCapacity; uint32 mPad[2];
    void DoInsertValue(Elem0C_s9dfc40*, const Elem0C_s9dfc40&);
};
struct Vec0CS_s9dfc40 {
    StepLengthKey* mpBegin; StepLengthKey* mpEnd; StepLengthKey* mpCapacity; uint32 mPad[2];
    void DoInsertValue(StepLengthKey*, const StepLengthKey&);
};

// copy of 0x009e0110 that 0x009e2490 uses (the matched out-of-line function is further down)
__forceinline void Vec44_s9dfc40::DoInsertValue(Rec44* position, const Rec44& value)
{
    if (mpEnd != mpCapacity) {
        Rec44* pv = (Rec44*)&value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd != 0)
            mpEnd->Ctor(mpEnd - 1);
        CopyBackA(position, mpEnd - 1, mpEnd);
        position->Assign(pv);
        ++mpEnd;
        return;
    }
    uint32 n = (uint32)(mpEnd - mpBegin);
    n = (n == 0) ? 1 : n * 2;
    Rec44* p = n ? (Rec44*)operator new[](n * 0x44, g_alloc_name_anim_gait, 0, 0,
                                                           ((const char*)kEastlAllocFile), 0xd1) : (Rec44*)0;
    Rec44* i = Copy44(mpBegin, position, p);
    if (i != 0)
        i->Ctor(&value);
    Rec44* j = Copy44(position, mpEnd, i + 1);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpEnd = j;
    mpBegin = p;
    mpCapacity = p + n;
}

}  // namespace

template <> __declspec(noalias) void GaitVec<GaitPosKey>::realloc_insert(GaitPosKey* pos, const GaitPosKey& value)
{
    ((Vec44_s9dfc40*)this)->DoInsertValue((Rec44*)pos, *(const Rec44*)&value);
}

namespace {

// copy of 0x009e0230 that 0x009e2490 uses (the matched out-of-line function is further down)
__forceinline void Vec58_s9dfc40::DoInsertValue(Rec58* position, const Rec58& value)
{
    if (mpEnd != mpCapacity) {
        Rec58* pv = (Rec58*)&value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd != 0)
            mpEnd->Ctor(mpEnd - 1);
        CopyBackB(position, mpEnd - 1, mpEnd);
        position->Assign(pv);
        ++mpEnd;
        return;
    }
    uint32 n = (uint32)(mpEnd - mpBegin);
    n = (n != 0) ? n * 2 : 1;
    Rec58* p = n ? (Rec58*)operator new[](n * 0x58, g_alloc_name_anim_gait, 0, 0,
                                                           ((const char*)kEastlAllocFile), 0xd1) : (Rec58*)0;
    Rec58* i = Copy58(mpBegin, position, p);
    if (i != 0)
        i->Ctor(&value);
    Rec58* j = Copy58(position, mpEnd, i + 1);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpBegin = p;
    mpEnd = j;
    mpCapacity = p + n;
}

}  // namespace

template <> __declspec(noalias) void GaitVec<GaitRotKey>::realloc_insert(GaitRotKey* pos, const GaitRotKey& value)
{
    ((Vec58_s9dfc40*)this)->DoInsertValue((Rec58*)pos, *(const Rec58*)&value);
}

namespace {

// copy of 0x009e04e0 that 0x009e2490 uses (the matched out-of-line function is further down)
void Vec0C_s9dfc40::DoInsertValue(Elem0C_s9dfc40* position, const Elem0C_s9dfc40& value)
{
    if (mpEnd != mpCapacity) {
        Elem0C_s9dfc40* pv = (Elem0C_s9dfc40*)&value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd != 0)
            *mpEnd = *(mpEnd - 1);
        Elem0C_s9dfc40* src = mpEnd - 1;
        Elem0C_s9dfc40* dst = mpEnd;
        while (src != position) {
            --src;
            --dst;
            *dst = *src;
        }
        *position = *pv;
        ++mpEnd;
        return;
    }
    uint32 n = (uint32)(mpEnd - mpBegin);
    n = (n != 0) ? n * 2 : 1;
    Elem0C_s9dfc40* p = n ? (Elem0C_s9dfc40*)operator new[](n * 0xc, g_alloc_name_anim_gait, 0, 0,
                                                           ((const char*)kEastlAllocFile), 0xd1) : (Elem0C_s9dfc40*)0;
    Elem0C_s9dfc40* i = Copy0C(mpBegin, position, p);
    if (i != 0)
        *i = value;
    Elem0C_s9dfc40* j = Copy0C(position, mpEnd, i + 1);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpBegin = p;
    mpEnd = j;
    mpCapacity = p + n;
}


// copy of 0x009e06a0 that 0x009e2490 uses (the matched out-of-line function is further down)
__forceinline void Vec0CS_s9dfc40::DoInsertValue(StepLengthKey* position, const StepLengthKey& value)
{
    if (mpEnd != mpCapacity) {
        StepLengthKey* pv = (StepLengthKey*)&value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        StepLengthKey* end = mpEnd;
        StepLengthKey* prev = mpEnd - 1;
        if (end != 0) {
            end->speed = prev->speed;
            end->stepLength = prev->stepLength;
            end->atKey = prev->atKey;
        }
        StepLengthKey* src = mpEnd - 1;
        StepLengthKey* dst = mpEnd;
        while (src != position) {
            --src;
            --dst;
            *dst = *src;
        }
        *position = *pv;
        ++mpEnd;
        return;
    }
    uint32 n = (uint32)(mpEnd - mpBegin);
    n = (n != 0) ? n * 2 : 1;
    StepLengthKey* p = n ? (StepLengthKey*)operator new[](n * 0xc, g_alloc_name_anim_gait, 0, 0,
                                                             ((const char*)kEastlAllocFile), 0xd1) : (StepLengthKey*)0;
    StepLengthKey* i = CopyVal3b(mpBegin, position, p);
    if (i != 0) {
        i->speed = value.speed;
        i->stepLength = value.stepLength;
        i->atKey = value.atKey;
    }
    StepLengthKey* j = CopyVal3b(position, mpEnd, i + 1);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpBegin = p;
    mpEnd = j;
    mpCapacity = p + n;
}

}  // namespace

template <> __declspec(noalias) void GaitVec<StepLengthKey>::realloc_insert(StepLengthKey* pos, const StepLengthKey& value)
{
    ((Vec0CS_s9dfc40*)this)->DoInsertValue(pos, value);
}


// Stand-ins whose declared operator= maps to the retail out-of-line vector assignment routines
// (0x009dfda0 / 0x009dfec0 / 0x009dffe0).  Declared, never defined here, so the calls stay out of line.
struct Vec58 { char pad[0x58]; Vec58& operator=(const Vec58& o); };

// ---- moved from match/slices/s009e0d90/s009e0d90.cpp ------------------------------------
extern "C" void __cdecl FUN_009dc340(...);
struct il2c_m1_009e0110 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                operator delete[]((void*)t1062);
            }
        }
    }
};

// @ 0x009e0110
extern "C" void __fastcall FUN_009e0110(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1026;
    int t1033;
    int t1067;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1050;
    int t1052;
    int t1057;
    int t1058;
    int t1061;
    int t1068;
    int t1070;
    int t32;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)68);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-68));
            ((Rec44*)t1004)->Ctor((const Rec44*)t1009);
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-68));
        FUN_009dc340((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((Rec44*)t1018)->Assign((const Rec44*)t1008);
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) += (int)68;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1026 / (int)68);
    if (t1033 != (int)0) {
        t1067 = (int)(t1033 + t1033);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1035 = (int)(t1067);
        t1037 = (int)(((int)(t1035) * 16) + t1067);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)operator new[](t1039, g_alloc_name_anim_gait, 0, 0, kEastlAllocFile, 209);
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)Copy44((const Rec44*)(t1044), (const Rec44*)((int)(a4)), (Rec44*)t1043);
    t1050 = (int)(t1047);
    if (t1050 != (int)0) {
        t1052 = (int)(t1050);
        ((Rec44*)t1052)->Ctor((const Rec44*)a8);
    }
    t1057 = (int)(t1050 + (int)68);
    t1058 = (int)Copy44((const Rec44*)((int)(a4)), (const Rec44*)(((int)(*(int*)((char*)(t1003) + 4)))), (Rec44*)t1057);
    t1061 = (int)(t1058);
    ((il2c_m1_009e0110*)(t1003))->f();
    t1068 = (int)(t1067);
    t1070 = (int)(((int)(t1068) * 16) + t1067);
    *(int*)((char*)(t1003)) = (int)(t1043);
    *(int*)((char*)(t1003) + 4) = (int)(t1061);
    t32 = (int)(t1070 * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1043 + t32)));
    return;
}

extern "C" void __cdecl FUN_009dc380(...);
struct il2c_m1_009e0230 {
    __forceinline void f() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                operator delete[]((void*)t1059);
            }
        }
    }
};

// @ 0x009e0230
extern "C" void __fastcall FUN_009e0230(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1052;
    int t1054;
    int t1055;
    int t1058;
    int t1063;
    int t1064;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)88);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-88));
            ((Rec58*)t1004)->Ctor((const Rec58*)t1009);
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-88));
        FUN_009dc380((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((Rec58*)t1018)->Assign((const Rec58*)t1008);
        *(int*)((char*)(t1003) + 4) += (int)88;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)88);
    if (t1032 != (int)0) {
        t1034 = (int)(t1032 + t1032);
    } else {
        t1034 = (int)((int)1);
    }
    if (t1034 != (int)0) {
        t1035 = (int)(t1034);
        t1037 = (int)operator new[](((int)(t1035) * 88), g_alloc_name_anim_gait, 0, 0, kEastlAllocFile, 209);
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)Copy58((const Rec58*)(t1042), (const Rec58*)((int)(a4)), (Rec58*)t1040);
    t1046 = (int)(t1043);
    if (t1046 != (int)0) {
        t1048 = (int)(t1046);
        ((Rec58*)t1048)->Ctor((const Rec58*)a8);
    }
    t1052 = (int)(*(int*)((char*)(t1003) + 4));
    t1054 = (int)(t1046 + (int)88);
    t1055 = (int)Copy58((const Rec58*)((int)(a4)), (const Rec58*)(t1052), (Rec58*)t1054);
    t1058 = (int)(t1055);
    ((il2c_m1_009e0230*)(t1003))->f();
    t1063 = (int)(t1034 * (int)88);
    t1064 = (int)(t1063 + t1040);
    *(int*)((char*)(t1003)) = (int)(t1040);
    *(int*)((char*)(t1003) + 4) = (int)(t1058);
    *(int*)((char*)(t1003) + 8) = (int)(t1064);
    return;
}

namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(const rw::audio::core::PlugInConfig* first, const rw::audio::core::PlugInConfig* last, rw::audio::core::PlugInConfig* dest);  // 0x00a11310
struct il2c_m1_009e04e0 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                operator delete[]((void*)t1056);
            }
        }
    }
};

// @ 0x009e04e0
extern "C" void __fastcall FUN_009e04e0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1023;
    int t1025;
    int t1032;
    int t1033;
    int t9;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t26;
    int t27;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 12;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-12));
        if (t1013 != (int)(a4)) {
            do {
                t1013 = (int)(t1013 - (int)12);
                t1014 = (int)(*(int*)((char*)(t1013)));
                t1012 = (int)(t1012 - (int)12);
                *(int*)((char*)(t1012)) = (int)(t1014);
                t1015 = (int)(*(int*)((char*)(t1013) + 4));
                *(int*)((char*)(t1012) + 4) = (int)(t1015);
                t1016 = (int)(*(int*)((char*)(t1013) + 8));
                *(int*)((char*)(t1012) + 8) = (int)(t1016);
            } while (t1013 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1023 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1023);
    t1032 = (int)(t1025 / (int)12);
    if (t1032 != (int)0) {
        t1033 = (int)(t1032 + t1032);
    } else {
        t1033 = (int)((int)1);
    }
    if (t1033 != (int)0) {
        t9 = (int)(t1033 * (int)2);
        t1034 = (int)(t1033 + t9);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)operator new[](t1036, g_alloc_name_anim_gait, 0, 0, kEastlAllocFile, 209);
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)((void* (__cdecl*)(const void*, const void*, void*))&CopyPlugInConfigs)((const void*)(t1042), (const void*)((int)(a4)), (void*)t1040);
    if (t1043 != (int)0) {
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1043) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        t1049 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)(t1043) + 8) = (int)(t1049);
    }
    t1051 = (int)(t1043 + (int)12);
    t1050 = (int)(*(int*)((char*)(t1003) + 4));
    t1052 = (int)((void* (__cdecl*)(const void*, const void*, void*))&CopyPlugInConfigs)((const void*)((int)(a4)), (const void*)(t1050), (void*)t1051);
    t1055 = (int)(t1052);
    ((il2c_m1_009e04e0*)(t1003))->f();
    t26 = (int)(t1033 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1040);
    t27 = (int)(((int)(t1033 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1055);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1040 + t27)));
    return;
}

struct il2c_m1_009e06a0 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                operator delete[]((void*)t1052);
            }
        }
    }
};

// @ 0x009e06a0
extern "C" void __fastcall FUN_009e06a0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1021;
    int t1023;
    int t1030;
    int t1031;
    int t9;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1040;
    int t1041;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t26;
    int t27;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 12;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(unsigned char*)((char*)(t1004) + 8) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 8))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        t1011 = (int)(t1010 + (int)(-12));
        if (t1011 != (int)(a4)) {
            do {
                t1011 = (int)(t1011 - (int)12);
                t1012 = (int)(*(int*)((char*)(t1011)));
                t1010 = (int)(t1010 - (int)12);
                *(int*)((char*)(t1010)) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1011) + 4));
                *(int*)((char*)(t1010) + 4) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1011) + 8));
                *(int*)((char*)(t1010) + 8) = (int)(t1014);
            } while (t1011 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1021 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1023 = (int)(t1021);
    t1030 = (int)(t1023 / (int)12);
    if (t1030 != (int)0) {
        t1031 = (int)(t1030 + t1030);
    } else {
        t1031 = (int)((int)1);
    }
    if (t1031 != (int)0) {
        t9 = (int)(t1031 * (int)2);
        t1032 = (int)(t1031 + t9);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)operator new[](t1034, g_alloc_name_anim_gait, 0, 0, kEastlAllocFile, 209);
        t1038 = (int)(t1035);
    } else {
        t1038 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)CopyVal3b((const StepLengthKey*)(t1040), (const StepLengthKey*)((int)(a4)), (StepLengthKey*)t1038);
    if (t1041 != (int)0) {
        *(float*)((char*)(t1041)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1041) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(unsigned char*)((char*)(t1041) + 8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a8)) + 8))));
    }
    t1047 = (int)(t1041 + (int)12);
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1048 = (int)CopyVal3b((const StepLengthKey*)((int)(a4)), (const StepLengthKey*)(t1046), (StepLengthKey*)t1047);
    t1051 = (int)(t1048);
    ((il2c_m1_009e06a0*)(t1003))->f();
    t26 = (int)(t1031 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1038);
    t27 = (int)(((int)(t1031 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1051);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1038 + t27)));
    return;
}

struct C_009dfec0 { void FUN_009dfec0(unsigned int); };
struct il2c_m1_009e1990 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                operator delete[]((void*)t1068);
            }
        }
    }
};

// @ 0x009e1990
extern "C" void __fastcall FUN_009e1990(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1028;
    int t1036;
    int t1037;
    int t1073;
    int t1039;
    int t1074;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    int t1075;
    int t1076;
    int t1077;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)64);
            }
        }
        if (t1004 != (int)0) {
            ((GaitPath*)t1004)->GaitPath::GaitPath(*(const GaitPath*)(t1004 + (-64)));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-64));
        CopyBackGaitPaths((GaitPath*)a4, (GaitPath*)t1013, (GaitPath*)t1012);
        if ((int)(a4) != pa8) {
            *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
            *(GaitVec<GaitPosKey>*)(a4 + 4) = *(const GaitVec<GaitPosKey>*)(pa8 + 4);
            ((C_009dfec0*)(((int)((int)(a4) + (int)24))))->FUN_009dfec0((unsigned int)(((int)(pa8 + (int)24))));
            t1028 = (int)(pa8 + (int)44);
            *(GaitVec<GaitBndKey>*)(a4 + 44) = *(const GaitVec<GaitBndKey>*)t1028;
        }
        *(int*)((char*)(t1003) + 4) += (int)64;
        return;
    }
    t1036 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1037 = (int)(t1036 >> (int)6);
    if ((unsigned int)(t1037) > (unsigned int)0) {
        t1073 = (int)(t1037 + t1037);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t1039 = (int)(t1073 * (int)64);
        t1074 = (int)operator new[](t1039, g_alloc_name_anim_gait, 0, 0, kEastlAllocFile, 209);
    } else {
        t1074 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)UninitCopyGait((const GaitPath*)(t1046), (const GaitPath*)((int)(a4)), (GaitPath*)t1074);
    t1051 = (int)(t1047);
    DestroyGaitPathRangeAdvance((GaitPath*)(t1046), (GaitPath*)((int)(a4)), (GaitPath*)t1074);
    if (t1051 != (int)0) {
        t1056 = (int)(t1051);
        ((GaitPath*)t1056)->GaitPath::GaitPath(*(const GaitPath*)a8);
    }
    t1061 = (int)(t1051 + (int)64);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)UninitCopyGait((const GaitPath*)((int)(a4)), (const GaitPath*)(t1060), (GaitPath*)t1061);
    DestroyGaitPathRangeAdvance((GaitPath*)((int)(a4)), (GaitPath*)(t1060), (GaitPath*)t1061);
    ((il2c_m1_009e1990*)(t1003))->f();
    t1076 = (int)(t1073 * (int)64);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}

namespace {
typedef GaitPath Gait_s9e0d90;
struct VecGait_s9e0d90 {
    Gait_s9e0d90* b; Gait_s9e0d90* e; Gait_s9e0d90* cap; int alloc[2];
    void realloc_insert(Gait_s9e0d90* pos, const Gait_s9e0d90& value);
};

// copy of 0x009e1990 that 0x009e2490 uses (the matched out-of-line function is further down)
void VecGait_s9e0d90::realloc_insert(Gait_s9e0d90* pos, const Gait_s9e0d90& value)
{
    if (e != cap) {
        Gait_s9e0d90* pv = (Gait_s9e0d90*)&value;
        if (pv >= pos && pv < e)
            ++pv;
        if (e)
            ::new((void*)e) Gait_s9e0d90(*(e - 1));
        DestroyGaitPathRangeAdvance(pos, e - 1, e);
        if (pos != pv) {
            pos->id = pv->id;
            pos->a = pv->a;
            *((Vec58*)&pos->b) = *((const Vec58*)&pv->b);
            pos->c = pv->c;
        }
        ++e;
        return;
    }
    uint32 n = (uint32)(e - b);
    n = (n == 0) ? 1 : n * 2;
    Gait_s9e0d90* p = n ? (Gait_s9e0d90*)operator new[](n * 0x40, g_alloc_name_anim_gait, 0, 0,
                                                       ((const char*)kEastlAllocFile), 0xd1) : (Gait_s9e0d90*)0;
    Gait_s9e0d90* i = UninitCopyGait(b, pos, p);
    if (i)
        ::new((void*)i) Gait_s9e0d90(value);
    Gait_s9e0d90* j = UninitCopyGait(pos, e, i + 1);
    if (b && ((int*)b)[-1] != 0)
        operator delete[](b);
    b = p;
    e = j;
    cap = p + n;
}
}  // namespace

// ---- moved from match/slices/s009e5070/s009e5070.cpp ------------------------------------
namespace s009e_59b0 {
struct ByteVec_s9e59b0 {
    char* b; char* e; char* cap; int alloc[2];
    struct EA { EA() {} };
    ByteVec_s9e59b0(unsigned n, const EA& a = EA()); // 0x005e9f50
    ~ByteVec_s9e59b0() {
        if (b && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
};
struct Src_s9e5070 {
    virtual void Seek(int offset, int origin);
    virtual int Tell();
    virtual int Read(void* dst, int n);
};
struct SrcBuf_s9e5070 { unsigned size; char data[1]; };
struct Gcmdst_s9e5070 { unsigned count; uint32 pad[0x0b]; };
int StreamRead(Src_s9e5070* s, void* dst, int n);
int StreamReadCount(Src_s9e5070* s);
void StreamReset(Src_s9e5070* s, int a, int b);
void Gcmdst_dtor_1(Gcmdst_s9e5070* g);
void GaitRecordReadFromText(SrcBuf_s9e5070* buf);
void Gcmdst_ReadFromText(Gcmdst_s9e5070* g, void* buf, int n);
void Gcmdst_ctor(Gcmdst_s9e5070* g);

// @ 0x005e9f50
__declspec(noinline) ByteVec_s9e59b0::ByteVec_s9e59b0(unsigned n, const EA&)
{
    b = n ? (char*)operator new(n, "Editor", 0, 0, kAllocatorFile, 0xd1) : 0;
    e = b;
    cap = b + n;
    if (n > 0)
        memset(b, 0, n);
    e = b + n;
}

// @ 0x009e59b0
void* ReadGaitRecordStaticDataFromStreamWrapper(Src_s9e5070* stream)
{
    uint32 hdr[3];
    GaitStaticTable* g = 0;
    stream->Read(hdr, 12);
    if (hdr[0] != 0x54494147) {
        if (hdr[0] == 0x73726576 || hdr[0] == 0x76657273) {
            stream->Seek(0, 2);
            int n = stream->Tell();
            ByteVec_s9e59b0 buf(n);
            stream->Seek(0, 0);
            stream->Read(buf.b, n);
            GaitStaticTable* p = new ("Anim/grsd", 0, 0, 0, 0) GaitStaticTable();
            p->ReadFromText(buf.b, n);
            return p;
        }
    } else if (hdr[2] == 0xb) {
        void* buf = operator new[](hdr[1], "Anim/bingr", 0, 0, 0, 0);
        GaitStaticTable* p = (GaitStaticTable*)operator new[](0x30, "Anim/grsd", 0, 0, 0, 0);
        if (p)
            g = new (p) GaitStaticTable();
        else
            g = 0;
        stream->Seek(0, 0);
        if (stream->Read(buf, hdr[1]) != (int)hdr[1]) {
            if (g)
                g->DeletingDtor(1);
            g = 0;
        } else {
            g->LoadSteps((const BinaryGaitHeader*)buf);
            g->Load((const BinaryGaitHeader*)buf);
        }
        operator delete[](buf);
    }
    return g;
}
}  // namespace s009e_59b0

struct S_009d0c80 { int Count() const; };                              // 0x009d0c80, SPCreatureAnim/SmallFunctions.cpp

namespace {
struct il2c_vr_s009e5b40 { __forceinline int Bytes() { return *(int*)((char*)this + 4) - *(int*)this; } };
struct GaitSource_s9e5070;
struct GaitOwner_s9e5070 {
    __forceinline void* Build(void* gameData, int src) { return ((void* (__thiscall*)(void*, void*, int))&GcmdstBuild)(this, gameData, src); }
};

// @ 0x009e5b40
void* __fastcall GaitRecordLookupOrBuild(GaitOwner_s9e5070* self, int, const char* name,
                                         GaitSource_s9e5070* source, int a12)
{
    int node;
    int hash = (int)EA::Hash::FNV1_String8(name, 0x811c9dc5u, 1);
    int key = hash;
    int result;
    RBTree* map = g_name_map;
    int* keyArg = (int*)&name;
    name = (const char*)key;
    map->FindNode((RBNode**)&node, (const uint32*)keyArg);
    int found = node;
    int anchor = (int)map + 4;
    do {
        if (found != anchor) {
            result = *(int*)((char*)found + 20);
            if (result != 0) {
                int inner = *(int*)((char*)result + 28);
                int have = (((il2c_vr_s009e5b40*)((char*)inner + 16))->Bytes()) / 12;
                int need = (int)((S_009d0c80*)source)->Count();
                if ((unsigned int)have >= (unsigned int)need) {
                    break;
                }
            }
        }
        result = (int)self->Build((void*)source, a12);
        if (result != 0) {
            name = (const char*)hash;
            void** slot = g_name_map->find_or_insert((const uint32*)&name);
            *slot = (void*)result;
        }
    } while (0);
    ((void (__thiscall*)(void*, int))&::BuildGaits)(self, result);
    return (void*)result;
}
}  // namespace

// Globals this file owns
const char g_alloc_name_anim_gait[] = "Anim/gait/untagged";   // 0x014479f4
float g_fEps = 1e-06f;   // 0x01447c88
float g_f12 = 12.0f;   // 0x01447c8c
float g_fAlmost1 = 0.999999f;   // 0x01447ccc
float g_defaultStepGallop = 1.0f;   // 0x01550b24
float g_defaultFootTilt = 6.0f;   // 0x01550b2c
float g_defaultTiltPoint = 0.8f;   // 0x01550b30
float g_defaultToeCurlMax = 0.02f;   // 0x01550b34
float g_defaultToeCurlBegin = 0.25f;   // 0x01550b38
float g_defaultToeCurlEnd = 0.75f;   // 0x01550b3c
float g_defaultVerticalPhaseOffset = 0.1f;   // 0x01550b44
float g_defaultLateralPhaseOffset = 0.1f;   // 0x01550b48
float g_defaultMaxVerticalOffset = 0.075f;   // 0x01550b4c
float g_defaultMaxSagittalOffset = 0.025f;   // 0x01550b50
float g_defaultMaxLateralOffset = 0.05f;   // 0x01550b54
float g_defaultYawPhaseOffset = 0.5f;   // 0x01550b58
float g_defaultPitchPhaseOffset = 0.15f;   // 0x01550b5c
float g_defaultMaxYawAngle = 10.0f;   // 0x01550b60
float g_defaultMaxPitchAngle = 10.0f;   // 0x01550b64
float g_defaultMaxRollAngle = 10.0f;   // 0x01550b68
float g_defaultStepPhaseBiasH;   // 0x0166c024
float g_defaultStepPhaseBiasV;   // 0x0166c028
float g_defaultStepSkew;   // 0x0166c02c
float g_defaultSagittalPhaseOffset;   // 0x0166c038
float g_defaultVerticalDist;   // 0x0166c03c
float g_defaultWalkRunShape;   // 0x0166c040
float g_defaultRollPhaseOffset;   // 0x0166c044
int g_useGaitPaths = 1;   // 0x015515dc
RBTree* g_name_map = 0;   // 0x0166c06c

namespace GaitKeywords {
const char* bnd = "bnd";  // 0x0155152c
const char* dutyfactor = "dutyfactor";  // 0x01551530
const char* foottilt = "foottilt";  // 0x01551534
const char* herfl = "herfl";  // 0x01551538
const char* lateralphaseoffset = "lateralphaseoffset";  // 0x0155153c
const char* maxlateraloffset = "maxlateraloffset";  // 0x01551540
const char* maxpitchangle = "maxpitchangle";  // 0x01551544
const char* maxrollangle = "maxrollangle";  // 0x01551548
const char* maxsagittaloffset = "maxsagittaloffset";  // 0x0155154c
const char* maxverticaloffset = "maxverticaloffset";  // 0x01551550
const char* maxyawangle = "maxyawangle";  // 0x01551554
const char* numfeet = "numfeet";  // 0x01551558
const char* numpathbndkeys = "numpathbndkeys";  // 0x0155155c
const char* numpathposkeys = "numpathposkeys";  // 0x01551560
const char* numpathrotkeys = "numpathrotkeys";  // 0x01551564
const char* numpaths = "numpaths";  // 0x01551568
const char* pitchphaseoffset = "pitchphaseoffset";  // 0x0155156c
const char* pos = "pos";  // 0x01551570
const char* rollphaseoffset = "rollphaseoffset";  // 0x01551574
const char* rot = "rot";  // 0x01551578
const char* sagittalphaseoffset = "sagittalphaseoffset";  // 0x0155157c
const char* speedi = "speedi";  // 0x01551580
const char* spl = "spl";  // 0x01551584
const char* stepgallop = "stepgallop";  // 0x01551588
const char* stepheight = "stepheight";  // 0x0155158c
const char* steplength = "steplength";  // 0x01551590
const char* stepphasebiash = "stepphasebiash";  // 0x01551594
const char* stepphasebiasv = "stepphasebiasv";  // 0x01551598
const char* stepskew = "stepskew";  // 0x0155159c
const char* swayAmplitude = "swayAmplitude";  // 0x015515a0
const char* swayPhase = "swayPhase";  // 0x015515a4
const char* tanfl = "tanfl";  // 0x015515a8
const char* taxon = "taxon";  // 0x015515ac
const char* tic = "tic";  // 0x015515b0
const char* tiltpoint = "tiltpoint";  // 0x015515b4
const char* toecurlbegin = "toecurlbegin";  // 0x015515b8
const char* toecurlend = "toecurlend";  // 0x015515bc
const char* toecurlmax = "toecurlmax";  // 0x015515c0
const char* trackWidthReduction = "trackWidthReduction";  // 0x015515c4
const char* trigger = "trigger";  // 0x015515c8
const char* verticaldist = "verticaldist";  // 0x015515cc
const char* verticalphaseoffset = "verticalphaseoffset";  // 0x015515d0
const char* walkrunshape = "walkrunshape";  // 0x015515d4
const char* yawphaseoffset = "yawphaseoffset";  // 0x015515d8
}  // namespace GaitKeywords
