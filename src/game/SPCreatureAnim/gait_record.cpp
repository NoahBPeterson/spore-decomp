// src/game/SPCreatureAnim/gait_record.cpp -- migrated from slice(s) s009e4450, s009e3580, s009e2490, s009e1df0, s009e0d90, s009dfc40, s009dd6a0, s009db6d0, s009e5070, s009de8b0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/gait_record.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* kGaitPosKeyVtbl[];  // 0x01447cc0
extern "C" void* kGaitRotKeyVtbl[];  // 0x01447cc4
extern "C" void* kGaitBndKeyVtbl[];  // 0x01447cc8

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
#include "nSPCreatureAnim/gait_record.h"
#include "nSPCreatureAnim/gait_record_static_data.h"
#include "EA/Text/AnalysisInfo.h"
using EA::Text::AnalysisInfo;

// ---- Shared declarations and unified retail gait types
extern const char kAllocatorFile[];  // 0x013ebb38
extern int g_allocatorTag;           // 0x013ebb38
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);  // 0x00f473a0
inline void* operator new(unsigned int, void* p) { return p; }
void operator delete[](void* p);                 // 0x00f47380
void FreeMemory(void* p);                        // 0x00f47380
void* EAAllocate(unsigned size, const char* tag, int a, int b, int* allocator, int line);  // 0x00f473a0

extern int g_skipScalars;
extern int g_useGaitPaths;             // 0x015515dc
extern const float g_gait_default_id;  // 0x013f1cac 50.0f
extern float g_Zero;                   // 0x01485378 0.0f
extern float g_One;                    // 0x01485720 1.0f
extern float g_Half;                   // 0x01471064 0.5f
extern float g_Eps;                    // 0x01447c88 1e-7f
extern float g_OneMinusEps;            // 0x01447ccc ~0.99999f
extern float g_ChannelGain;            // 0x01447cbc 0.8f

// Retail default group_gait tuning values
extern float g_defaultStepHeight;           // 0x01550b20 1.0f
extern float g_defaultStepGallop;           // 0x01550b24 1.0f
extern float g_defaultStepPhaseBiasH;       // 0x0166c024
extern float g_defaultStepPhaseBiasV;       // 0x0166c028
extern float g_defaultStepSkew;             // 0x0166c02c
extern float g_defaultFootTilt;             // 0x01550b2c 6.0f
extern float g_defaultTiltPoint;            // 0x01550b30 0.8f
extern float g_defaultToeCurlMax;           // 0x01550b34 0.02f
extern float g_defaultToeCurlBegin;         // 0x01550b38 0.25f
extern float g_defaultToeCurlEnd;           // 0x01550b3c 0.75f
extern float g_defaultSwayAmplitude;        // 0x0166c030
extern float g_defaultSwayPhase;            // 0x01550b40 0.5f
extern float g_defaultTrackWidthReduction;  // 0x0166c034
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

GaitArgParser* ArgScriptCreateParser();  // 0x008408d0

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
uint32 HashName(const char* s, uint32 basis, int one);  // 0x00932e80 FNV-1a

void CopyGaitA(GaitPosKey* first, GaitPosKey* last, GaitPosKey* result);  // 0x009dc0f0
void CopyGaitC(GaitBndKey* first, GaitBndKey* last, GaitBndKey* result);  // 0x009dc1d0
void CopyGaitItem(GaitFoot* first, GaitFoot* last, GaitFoot* result);     // 0x009dc300
void CopyConstructGaitA(void* outEnd, GaitPosKey* first, GaitPosKey* last, GaitPosKey* dst, int n);  // 0x009dd530
void CopyConstructInfo(void* outEnd, AnalysisInfo* first, AnalysisInfo* last,
                       AnalysisInfo* dst, int tag);                       // 0x00898b80
void CopyInfo(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* result);  // 0x00b84c80

void CopyPosKeys(GaitPosKey* first, GaitPosKey* last, GaitPosKey* result);  // 0x009dc230
void CopyRotKeys(GaitRotKey* first, GaitRotKey* last, GaitRotKey* result);  // 0x009dc270
void CopyBndKeys(GaitBndKey* first, GaitBndKey* last, GaitBndKey* result);  // 0x009dc2b0
void UninitCopyBackPos(void** out, GaitPosKey* first, GaitPosKey* last, GaitPosKey* dstEnd, GaitPosKey* dst);  // 0x009dd530
void UninitCopyBackBnd(void** out, GaitBndKey* first, GaitBndKey* last, GaitBndKey* dstEnd, GaitBndKey* dst);  // 0x009dd630
void* FillFeet(GaitFoot* first, GaitFoot* last, const GaitFoot* value);        // 0x00a177f0
void* FillNFeet(GaitFoot* first, uint32 n, const GaitFoot* value);             // 0x006e5760
void* FillNFeetB(GaitFoot* first, uint32 n, const GaitFoot* value);            // 0x00cca0e0

__declspec(noinline) void __stdcall DestroyGaitPathRange(GaitPath* begin, GaitPath* end);           // 0x009de770
GaitPath* __cdecl DestroyGaitPathRangeAdvance(GaitPath* src, GaitPath* end, GaitPath* dst);  // 0x009de7d0
__declspec(noinline) GaitPath* CopyGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result);    // 0x009e0cd0
GaitPath* CopyBackGaitPaths(GaitPath* first, GaitPath* last, GaitPath* result);  // 0x009e0d30
void EntryConstructN(GaitKeyEntry* dst, unsigned n, const GaitKeyEntry* src, int extra);  // 0x009e4170
GaitKeyEntry* EntryAssignRange(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);     // 0x009e41e0
GaitKeyEntry* EntryCopy(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);   // 0x009e4260
GaitKeyEntry* EntryCopyBackward(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);  // 0x009e42d0
GaitKeyEntry* DestroyRangeEntries(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* result);  // 0x009e07d0

void WriteStepLengthBinary(GaitStaticTable* table, char* dst);  // 0x009dc760
void WriteGaitKeysBinary(GaitStaticTable* table, void* dst);    // 0x009dd780

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Spline tangent/hermite slot (16 bytes)
struct GaitPathSlot {
  float a;
  float b;
  bool c;
  bool d;
  short e;
  int reserved;
  GaitPathSlot() : a(0.0f), b(0.0f), c(false), d(false), e(0) {}
  __forceinline void Reset() { a = 0.0f; b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero() { a = 0.0f; b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_tail() { b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_bcd() { b = 0.0f; c = false; d = false; }
};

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

struct GaitKeyIdBase {
  int id;
  GaitKeyIdBase() : id(0) {}
  GaitKeyIdBase(int i) : id(i) {}
};

struct GaitPosVal {
  float x;
  float y;
  float z;
  __forceinline GaitPosVal() : x(0.0f), y(0.0f), z(0.0f) {}
  __forceinline GaitPosVal(float px, float py, float pz) : x(px), y(py), z(pz) {}
  __forceinline GaitPosVal(const GaitPosVal& o) : x(o.x), y(o.y), z(o.z) {}
};

// Position path key (0x44, vtable 0x01447cc0)
struct GaitPosKey : GaitKeyIdBase {
  virtual void f0();
  GaitPosVal pos;
  GaitPathSlot s[3];
  __forceinline GaitPosKey() : pos() {
    s[0].a = 0.0f;
    s[0].e = 0;
    s[1].a = 0.0f;
    s[0].zero_bcd();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
  }
  __forceinline GaitPosKey(int i, float px, float py, float pz) : GaitKeyIdBase(i), pos(px, py, pz) {
    for (int k = 0; k < 3; k++) s[k].Reset();
  }
  GaitPosKey& operator=(const GaitPosKey& o);  // 0x009dbfd0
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

struct GaitRotVal {
  float a;
  float b;
  float c;
  float d;
  __forceinline GaitRotVal() : a(1e-6f), b(1e-6f), c(1e-6f), d(0.999999f) {}
  __forceinline GaitRotVal(float pa, float pb, float pc, float pd) : a(pa), b(pb), c(pc), d(pd) {}
  __forceinline GaitRotVal(const GaitRotVal& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};

// Rotation path key (0x58, vtable 0x01447cc4)
struct GaitRotKey : GaitKeyIdBase {
  virtual void f0();
  GaitRotVal rot;
  GaitPathSlot s[4];
  __forceinline GaitRotKey() : rot() {
    s[0].a = 0.0f;
    s[1].a = 0.0f;
    s[0].zero_tail();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
    s[3].zero();
  }
  __forceinline GaitRotKey(int i, float pa, float pb, float pc, float pd) : GaitKeyIdBase(i), rot(pa, pb, pc, pd) {
    for (int k = 0; k < 4; k++) s[k].Reset();
  }
  GaitRotKey& operator=(const GaitRotKey& o);  // 0x009dc050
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

// Bend path key value
struct GaitBndVal {
  float x;
  GaitBndVal() {}
  GaitBndVal(float v) : x(v) {}
};

// Bend path key (0x1c, vtable 0x01447cc8)
struct GaitBndKey : GaitKeyIdBase {
  virtual void f0();
  GaitBndVal x;
  GaitPathSlot s;
  __forceinline GaitBndKey() : x(0) { s.zero(); x.x = 0.5f; }
  __forceinline GaitBndKey(int i, float px) : GaitKeyIdBase(i), x(px), s() {}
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
struct Rec44 {
  void* vtbl;      // +0x00
  int ref;         // +0x04
  float x, y, z;   // +0x08
  int d[12];       // +0x14
  Rec44* Ctor(const Rec44* src);
  Rec44* Assign(const Rec44* src);
};

struct Rec58 {
  void* vtbl;         // +0x00
  int ref;            // +0x04
  float x, y, z, w;   // +0x08 .. +0x14
  int d[16];          // +0x18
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

// Retail group_foot (0x0c)
struct GaitFoot {
  float trigger;     // +0x00
  float dutyFactor;  // +0x04
  int index;         // +0x08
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

template <class T>
T* vcopy(T* first, T* last, T* dest);

struct UninitTag {};

// Retail eastl::vector layout (0x14 bytes: begin/end/capacity + 8-byte allocator slot)
template <typename T>
struct GaitVec {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAlloc[2];

  GaitVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  GaitVec(UninitTag) {}
  ~GaitVec() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }

  int size() const { return (int)(mpEnd - mpBegin); }
  unsigned int capacity() const { return (unsigned int)(mpCapacity - mpBegin); }

  __declspec(noalias) GaitVec& operator=(const GaitVec& o);
  __declspec(noalias) void reserve(int n);
  void clear();
  void clearFast() {
    T* f = mpBegin;
    T* l = mpEnd;
    mpEnd -= (l - f);
  }
  void clearViaCopy() {
    T* f = mpBegin;
    T* l = mpEnd;
    vcopy(l, mpEnd, f);
    mpEnd -= (l - f);
  }
  __declspec(noalias) void realloc_insert(T* pos, const T& v);
  T* insert(T* pos, const T& v);
  __declspec(noinline) T* erase(T* first, T* last);
  void resize(uint32 n, const T& value);
  void Construct(uint32 n, const T* value, void* alloc);
  void Swap(GaitVec& o);
  T* allocate_copy(int n, T* first, T* last);
  T* DoAllocate(uint32 n, T* first, T* last);
  void DestroyRange(T* first, T* last);
  void push_back(const T& v) {
    if (mpEnd < mpCapacity) {
      T* p = mpEnd++;
      if (p) ::new ((void*)p) T(v);
    } else {
      realloc_insert(mpEnd, v);
    }
  }
  void pop_back() {
    --mpEnd;
    mpEnd->~T();
  }
  GaitVec(unsigned int n, const T& value, int unused = 0);
};

template <>
AnalysisInfo* GaitVec<AnalysisInfo>::allocate_copy(int n, AnalysisInfo* first,
                                                   AnalysisInfo* last) {
  AnalysisInfo* p = n ? (AnalysisInfo*)operator new(n * sizeof(AnalysisInfo),
                                                    "Anim/gait/untagged", 0, 0,
                                                    kAllocatorFile, 0xd1)
                      : 0;
  CopyConstructInfo(&n, first, last, p, n);
  return p;
}

// Single foot-path trajectory (0x40)
struct GaitPath {
  int id;                   // +0x00
  GaitVec<GaitPosKey> a;    // +0x04
  GaitVec<GaitRotKey> b;    // +0x18
  GaitVec<GaitBndKey> c;    // +0x2c
  GaitPath();               // 0x009e1030
  GaitPath(const GaitPath& o);  // 0x009e1100
  GaitPath& operator=(const GaitPath& o) {
    if (this != &o) {
      id = o.id;
      a = o.a;
      b = o.b;
      c = o.c;
    }
    return *this;
  }
};

template <>
inline GaitVec<StepLengthKey>::GaitVec() {
  mpBegin = 0;
  mpCapacity = 0;
  mpEnd = 0;
}

template <>
inline GaitVec<GaitPath>::~GaitVec() {
  DestroyRange(mpBegin, mpEnd);
  if (mpBegin && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
}

// Retail group_gait (0xa0)
struct GaitKeyData {
  int f0;                  // +0x00 mModifiedMembers
  float f4;                // +0x04 mStepHeight
  int f8;                  // +0x08 mTaxon (-1 = unused)
  GaitVec<GaitFoot> items; // +0x0c mFeet
  GaitVec<GaitPath> gaits; // +0x20 mPaths (retail extension)
  float p[26];             // +0x34 tuning parameters
  bool flag;               // +0x9c mAtKey

  GaitKeyData();                              // 0x009e1df0
  GaitKeyData(const GaitKeyData& o);
  GaitKeyData(int index, int count);          // 0x009e4350
  ~GaitKeyData();                             // 0x009dfc40
  GaitKeyData& operator=(const GaitKeyData& o);  // 0x009e3790
  void Assign(const GaitKeyData* src);        // 0x009dbc60
  void CopyMasked(const GaitKeyData* src, uint32 mask);  // 0x009dba90
  void AssignItemsN(const GaitKeyData* o, uint32 n);     // 0x009e1160
  void AssignItemsF(const GaitKeyData* o, uint32 flags); // 0x009e1260
  void AssignItems(const GaitKeyData* o);                // 0x009e1370
  void AssignGaitsN(const GaitKeyData* o, uint32 n);     // 0x009e1fe0
  void AssignGaitsF(const GaitKeyData* o, uint32 flags); // 0x009e2140
  void AssignGaits(const GaitKeyData* o);                // 0x009e22f0
  void BlendKeys(const GaitKeyData* a, float f, const GaitKeyData* b);  // 0x009e1470
  void Blend(const GaitKeyData* a, float t, const GaitKeyData* b);      // 0x009e37c0
  void Combine5(GaitFoot* dst, unsigned i, const GaitKeyData* a,
                float f, const GaitKeyData* b);          // 0x009dc5b0
};

void __stdcall SampleFootAt(GaitFoot* out, uint32 index, const GaitKeyData* a, float t,
                            const GaitKeyData* b);       // 0x009dc5b0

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
  void destroyRange(GaitKeyEntry* first, GaitKeyEntry* last);          // 0x009e0b90
  void Construct(unsigned n, const GaitKeyEntry* v);                   // 0x009e4630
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

struct BinaryGaitSerializer {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual int Write(void* data, uint32 size);  // slot 3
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
  void AddElem(const StepLengthKey& e);             // 0x009e1610
  void ResetDefault();                              // 0x009e4aa0
  void BuildFromSource(const GaitParserHolder* src);  // 0x009e4c00
  void Load(const BinaryGaitHeader* s);             // 0x009e5070
  int ItemCount();                                  // 0x009dd6a0
  int TotalItems();                                 // 0x009dc6a0
};

struct ChannelHead {
  float gain;
  bool on;
  ChannelHead() : gain(g_ChannelGain), on(true) {}
};

struct ChannelTail {
  float gain;
  GaitKeyData* a;
  GaitKeyData* b;
};

// Retail gait_record_instance_data (0xb4)
struct GaitChannel {
  float gain;        // +0x00
  bool on;           // +0x04
  GaitKeyData in;    // +0x08
  ChannelTail tail;  // +0xa8

  GaitChannel();        // 0x009e3cf0
  ~GaitChannel();       // 0x009dfd30
  void Reset();         // 0x009e3de0
  bool ValidBlocks();   // 0x009de630
};

// Retail gait_record (0x12c0)
struct GaitTable {
  int mNumGroups;                       // +0x00
  int mNumStyles[6];                    // +0x04
  GaitStaticTable* mStaticData[6][4];   // +0x1c
  float mStyleWeight[6][4];             // +0x7c
  float mPrevStyleWeight[6][4];         // +0xdc
  int mStyleTransitionFrames;           // +0x13c
  GaitChannel channels[24];             // +0x140
  GaitKeyData inner;                    // +0x1220

  GaitTable();                                                  // 0x009e3ec0
  void Reset(int n, int m);                                           // 0x009e3f70
  void Sample(float t, int lane, bool first, unsigned mask);          // 0x009e4450
  void SampleAt(float a0, float a1, float a2, int a3, int a4, int a5, int lane);  // 0x009e4600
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
void CopyGaitItem(GaitItem* first, GaitItem* last, GaitItem* result);  // 0x009dc300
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

struct RBTree {
  int f00;           // +0x00
  RBNode mAnchor;    // +0x04 (mAnchor.par at +0x0c is root)

  void** find_or_insert(volatile const uint32* key);  // 0x009e17d0
  void FindNode(RBNode** keyOut, const uint32* key);  // 0x00e5c780
  void Insert(RBNode** outNode, RBNode* parent, const uint32* key, int flag);  // 0x009e0c00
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
    if (g_skipScalars == 0 && (mask & 1) == 0)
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
Rec44* Rec44::Ctor(const Rec44* src)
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
Rec58* Rec58::Ctor(const Rec58* src)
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
Rec1C* Rec1C::Ctor(const Rec1C* src)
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
    int n = count;
    int i = 0;
    int idx = 0;
    if (n != 0) {
        for (; i != n; ++i) {
            if (!(t >= samples[i].t))
                break;
            idx = i;
        }
        if (i != 0 && i != n) {
            const CurveSample& a = samples[idx];
            const CurveSample& b = samples[i];
            out->v = (t - a.t) / (b.t - a.t) * (b.v - a.v) + a.v;
            out->exact = (t == a.t);
            return;
        }
    }
    out->v = samples[idx].v;
    out->d = samples[idx].d;
    out->exact = (t == samples[idx].t);
}

// @ 0x009dbfd0
Rec44* Rec44::Assign(const Rec44* src)
{
    const int* r = src ? &src->ref : 0;
    ref = *r;
    x = src->x;
    y = src->y;
    z = src->z;
    d[0] = src->d[0];
    d[1] = src->d[1];
    d[2] = src->d[2];
    d[3] = src->d[3];
    d[4] = src->d[4];
    d[5] = src->d[5];
    d[6] = src->d[6];
    d[7] = src->d[7];
    d[8] = src->d[8];
    d[9] = src->d[9];
    d[10] = src->d[10];
    d[11] = src->d[11];
    return this;
}

// @ 0x009dc050
Rec58* Rec58::Assign(const Rec58* src)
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
    d[4] = src->d[4];
    d[5] = src->d[5];
    d[6] = src->d[6];
    d[7] = src->d[7];
    d[8] = src->d[8];
    d[9] = src->d[9];
    d[10] = src->d[10];
    d[11] = src->d[11];
    d[12] = src->d[12];
    d[13] = src->d[13];
    d[14] = src->d[14];
    d[15] = src->d[15];
    return this;
}

// @ 0x009dc0f0
Rec44* Copy44(const Rec44* first, const Rec44* last, Rec44* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst != 0) {
            const int* ref = first ? &first->ref : 0;
            dst->ref = *ref;
            dst->vtbl = kGaitPosKeyVtbl;
            dst->x = first->x;
            dst->y = first->y;
            dst->z = first->z;
            memcpy(dst->d, first->d, sizeof dst->d);
        }
    }
    return dst;
}

// @ 0x009dc160
Rec58* Copy58(const Rec58* first, const Rec58* last, Rec58* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst != 0) {
            const int* ref = first ? &first->ref : 0;
            dst->ref = *ref;
            dst->vtbl = kGaitRotKeyVtbl;
            dst->x = first->x;
            dst->y = first->y;
            dst->z = first->z;
            dst->w = first->w;
            memcpy(dst->d, first->d, sizeof dst->d);
        }
    }
    return dst;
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
void __stdcall SampleFootAt(GaitFoot* out, uint32 index, const GaitKeyData* a, float t, const GaitKeyData* b)
{
    uint32 na = a->items.mpEnd - a->items.mpBegin;
    uint32 nb = b->items.mpEnd - b->items.mpBegin;
    if (index < na) {
        if (index < nb) {
            float base = a->items.mpBegin[index].trigger;
            float v = WrapRangeF(b->items.mpBegin[index].trigger - base, 1.0f) * t + base;
            out->trigger = v - floor(v);
            out->dutyFactor = (b->items.mpBegin[index].dutyFactor - a->items.mpBegin[index].dutyFactor) * t + a->items.mpBegin[index].dutyFactor;
            out->index = a->items.mpBegin[index].index;
            return;
        }
        *out = a->items.mpBegin[index];
        return;
    }
    if (index < nb)
        *out = b->items.mpBegin[index];
}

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

// @ 0x009de6e0
bool __cdecl WriteBinaryGaitRecord(GaitStaticTable* t, BinaryGaitSerializer* serializer)
{
    int items = t->ItemCount();
    int sub = t->TotalItems();
    int rows = t->arr.count;
    int blocks = (rows << 3) + rows * 0x7c;
    uint32 size = 0x18 + items + sub + blocks;

    BinaryGaitHeader* hdr = (BinaryGaitHeader*)EAAllocate(size, "Anim/bingr", 0, 0, 0, 0);
    hdr->magic = 0x54494147;  // 'GAIT'
    hdr->size = size;
    hdr->version = 0xb;
    hdr->flags = 1;

    WriteStepLengthBinary(t, (char*)hdr);
    WriteGaitKeysBinary(t, hdr);

    uint32 expect = hdr->size;
    int got = serializer->Write(hdr, expect);

    operator delete[](hdr);
    return got == (int)expect;
}

// @ 0x009de770
void __stdcall DestroyGaitPathRange(GaitPath* begin, GaitPath* end)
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
            FreeMemory(mpBegin);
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
            FreeMemory(mpBegin);
        int count = size();
        mpBegin = p;
        mpEnd = p + count;
        mpCapacity = p + n;
    }
}

// @ 0x009df6e0
template <> GaitPosKey* GaitVec<GaitPosKey>::allocate_copy(int n, GaitPosKey* first, GaitPosKey* last)
{
    GaitPosKey* p = 0;
    if (n != 0) {
        p = (GaitPosKey*)operator new(n * sizeof(GaitPosKey), "Anim/gait/untagged",
                                      0, 0, kAllocatorFile, 0xd1);
    }
    int count = n;
    CopyConstructGaitA(&count, first, last, p, count);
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
            FreeMemory(mpBegin);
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

// @ 0x009df9b0
template <> GaitVec<AnalysisInfo>& GaitVec<AnalysisInfo>::operator=(const GaitVec<AnalysisInfo>& other)
{
    if (this != &other) {
        int n = other.size();
        if (capacity() < (unsigned int)n) {
            AnalysisInfo* p = allocate_copy(n, other.mpBegin, other.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                FreeMemory(mpBegin);
            mpCapacity = p + n;
            mpBegin = p;
            mpEnd = p + n;
        } else {
            int live = size();
            if (live < n) {
                CopyInfo(other.mpBegin, other.mpBegin + live, mpBegin);
                CopyConstructInfo(&n, other.mpBegin + live, other.mpEnd, mpEnd,
                                  (int)(uint32_t)other.mpEnd);
                mpEnd = mpBegin + n;
            } else {
                CopyInfo(other.mpBegin, other.mpEnd, mpBegin);
                mpEnd = mpBegin + n;
            }
        }
    }
    return *this;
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

// @ 0x009dfda0
template <> GaitVec<GaitPosKey>& GaitVec<GaitPosKey>::operator=(const GaitVec<GaitPosKey>& x)
{
    if (&x != this) {
        uint32 n = (uint32)x.size();
        if (n > capacity()) {
            GaitPosKey* p = DoAllocate(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = p;
            mpCapacity = p + n;
        } else {
            if (n > (uint32)size()) {
                CopyPosKeys(x.mpBegin, x.mpBegin + size(), mpBegin);
                GaitPosKey* volatile tmp = x.mpEnd;
                GaitPosKey* dstEnd = mpEnd;
                GaitPosKey* mid = x.mpBegin + (dstEnd - mpBegin);
                UninitCopyBackPos((void**)const_cast<GaitPosKey**>(&tmp),
                                  mid, tmp, dstEnd, tmp);
            } else {
                CopyPosKeys(x.mpBegin, x.mpEnd, mpBegin);
            }
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x009dffe0
template <> GaitVec<GaitBndKey>& GaitVec<GaitBndKey>::operator=(const GaitVec<GaitBndKey>& x)
{
    if (&x != this) {
        uint32 n = (uint32)x.size();
        if (n > capacity()) {
            GaitBndKey* p = DoAllocate(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = p;
            mpCapacity = p + n;
        } else {
            GaitBndKey* srcBegin = x.mpBegin;
            if (n > (uint32)size()) {
                int s = size();
                _ReadWriteBarrier();
                GaitBndKey* dstBegin = mpBegin;
                CopyBndKeys(srcBegin, srcBegin + s, dstBegin);
                GaitBndKey* volatile tmp = x.mpEnd;
                GaitBndKey* dstEnd = mpEnd;
                GaitBndKey* mid = x.mpBegin + (dstEnd - mpBegin);
                UninitCopyBackBnd((void**)const_cast<GaitBndKey**>(&tmp),
                                  mid, tmp, dstEnd, tmp);
            } else {
                _ReadWriteBarrier();
                CopyBndKeys(srcBegin, x.mpEnd, mpBegin);
            }
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x009e0480
template <> GaitFoot* GaitVec<GaitFoot>::erase(GaitFoot* first, GaitFoot* last)
{
    GaitFoot* end = mpEnd;
    GaitFoot* dst = first;
    for (GaitFoot* src = last; src != end; ++src, ++dst)
        *dst = *src;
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
    CopyPosKeys(last, mpEnd, first);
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
        FillNFeet(mpEnd, n - (uint32)(mpEnd - mpBegin), &value);
        mpEnd += (n - (uint32)(mpEnd - mpBegin));
        return;
    }
    FillNFeetB(mpBegin, n, &value);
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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x009e0d90
void GaitBlockCommand::AddGait(cArguments* arg)
{
    switch (hC->current->path.kind) {
    case 0: {
        const char* const* a = arg->MainArguments(6);
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 2; ++j, ++a)
                (&hC->current->a.s[i].a)[j] = mParser->ParseFloat(*a);
        _ReadWriteBarrier();
        hC->current->gait.a.push_back(hC->current->a);
        break;
    }
    case 1: {
        const char* const* a = arg->MainArguments(8);
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 2; ++j, ++a)
                (&hC->current->b.s[i].a)[j] = mParser->ParseFloat(*a);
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
void GaitBlockCommand::AddItem(cArguments* arg)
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
    GaitPosKey* ba = a.mpBegin;
    GaitPosKey* ea = a.mpEnd;
    CopyPosKeys(ea, ea, ba);
    a.mpEnd += ea - ba;
    GaitRotKey* bb = b.mpBegin;
    GaitRotKey* eb = b.mpEnd;
    CopyRotKeys(eb, eb, bb);
    b.mpEnd += eb - bb;
    GaitBndKey* bc = c.mpBegin;
    GaitBndKey* ec = c.mpEnd;
    CopyBndKeys(ec, ec, bc);
    c.mpEnd += ec - bc;
    id = (int)g_gait_default_id;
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
    f8 = a->f8 < b->f8 ? b->f8 : a->f8;

    uint32 myCount = items.mpEnd - items.mpBegin;
    uint32 aCount = a->items.mpEnd - a->items.mpBegin;
    uint32 bCount = b->items.mpEnd - b->items.mpBegin;
    uint32 m = aCount < bCount ? aCount : bCount;
    uint32 n = m < myCount ? m : myCount;

    if (m < myCount) {
        for (uint32 i = m; i < myCount; i++)
            --items.mpEnd;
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
        items.push_back(it);
    }
}

// @ 0x009e1610
void StepLengthArray::Add(const StepLengthKey* value)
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
    while (first != last) {
        result->a.mpBegin = result->a.mpEnd = result->a.mpCapacity = 0;
        result->b.mpBegin = result->b.mpEnd = result->b.mpCapacity = 0;
        result->c.mpBegin = result->c.mpEnd = result->c.mpCapacity = 0;
        result->id = first->id;
        result->a = first->a;
        result->b = first->b;
        result->c = first->c;
        ++first;
        ++result;
    }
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

void StepLengthArray::Build(const BinaryGaitHeader* src)
{
    v.reserve(src->stepLengthCount);
    const BinaryFootPair* pairs = src->pairs;
    StepLengthTail t;
    for (uint32 i = 0; i < (uint32)src->stepLengthCount; i++) {
        t.stepLength = pairs[i].dutyFactor;
        StepLengthKeyBuild it;
        it.parts.tail = t;
        it.parts.speed = pairs[i].trigger;
        Add(&it.key);
    }
}

// @ 0x009e17d0
void** RBTree::find_or_insert(volatile const uint32* key)
{
    RBNode* sentinel = &mAnchor;
    RBNode* x = mAnchor.par;
    RBNode* y = sentinel;
    uint32 k = *key;
    while (x) {
        if (x->key >= k) {
            y = x;
            x = x->c4;
        } else {
            x = x->c0;
        }
    }
    if (y != sentinel && y->key <= k)
        return &y->value;

    RBNode* n = y;
    RBNode* saved = y;
    uint32 kc[2] = { k, 0 };
    const volatile uint32* kp = key;
    Insert(&n, saved, kc, (int)(size_t)kp);
    return &n->value;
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
    uint32 h = HashName(name, 0x811c9dc5u, 1);
    return FindOrCreate(name, h) != 0;
}

// @ 0x009e1b40
void GaitBlockCommand::Select(cArguments* arg)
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
    void* mem = EAAllocate(sizeof(Anim::gcmdd), "Anim/gcmdd", 0, 0, 0, 0);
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
        float v = WrapRange(b->p[12] - a->p[12], 1.0f) * t + a->p[12];
        p[12] = v - iat_floor(v);
    }
    if (!(f0 & 0x4000)) {
        float v = WrapRange(b->p[13] - a->p[13], 1.0f) * t + a->p[13];
        p[13] = v - iat_floor(v);
    }
    if (!(f0 & 0x8000)) {
        float v = WrapRange(b->p[14] - a->p[14], 1.0f) * t + a->p[14];
        p[14] = v - iat_floor(v);
    }

    if (!(f0 & 0x10000))     p[15] = (b->p[15] - a->p[15]) * t + a->p[15];
    if (!(f0 & 0x8000000))   p[16] = (b->p[16] - a->p[16]) * t + a->p[16];
    if (!(f0 & 0x10000000))  p[17] = (b->p[17] - a->p[17]) * t + a->p[17];
    if (!(f0 & 0x20000))     p[18] = (b->p[18] - a->p[18]) * t + a->p[18];
    if (!(f0 & 0x40000))     p[19] = (b->p[19] - a->p[19]) * t + a->p[19];

    if (!(f0 & 0x80000)) {
        float v = WrapRange(b->p[20] - a->p[20], 1.0f) * t + a->p[20];
        p[20] = v - iat_floor(v);
    }
    if (!(f0 & 0x100000)) {
        float v = WrapRange(b->p[21] - a->p[21], 1.0f) * t + a->p[21];
        p[21] = v - iat_floor(v);
    }
    if (!(f0 & 0x200000)) {
        float v = WrapRange(b->p[22] - a->p[22], 1.0f) * t + a->p[22];
        p[22] = v - iat_floor(v);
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
        for (; i < n; i++) {
            if (key < v.b[i].key)
                break;
            prev = i;
        }
    }
    if (n != 0 && i != 0 && i != n) {
        GaitKeyEntry* e0 = &v.b[prev];
        GaitKeyEntry* e1 = &v.b[i];
        out->Blend(&e0->in, (key - e0->key) / (e1->key - e0->key), &e1->in);
    } else {
        *out = v.b[prev].in;
    }
    out->flag = key == v.b[prev].key;
}

GaitKeyData::GaitKeyData(const GaitKeyData& o)
{
    items.mpBegin = 0;
    items.mpEnd = 0;
    items.mpCapacity = 0;
    gaits.mpBegin = 0;
    gaits.mpEnd = 0;
    gaits.mpCapacity = 0;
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
    for (GaitKeyEntry* p = dst; n > 0; --n, ++p) {
        if (p) {
            p->key = src->key;
            p->in.items.mpBegin = 0;
            p->in.items.mpEnd = 0;
            p->in.items.mpCapacity = 0;
            p->in.gaits.mpBegin = 0;
            p->in.gaits.mpEnd = 0;
            p->in.gaits.mpCapacity = 0;
            p->in.Assign(&src->in);
            p->in.AssignItems(&src->in);
            if (g_useGaitPaths) p->in.AssignGaits(&src->in);
        }
    }
    (void)extra;
}

// @ 0x009e41e0
GaitKeyEntry* EntryAssignRange(GaitKeyEntry* first, GaitKeyEntry* last, GaitKeyEntry* dst)
{
    for (; first != last; first++, dst++) {
        if (dst) {
            dst->key = first->key;
            if (&dst->in != &first->in) {
                dst->in.Assign(&first->in);
                dst->in.AssignItems(&first->in);
                if (g_useGaitPaths) dst->in.AssignGaits(&first->in);
            }
        }
    }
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
                    inner.flag = (ch->tail.gain == g_Zero || ch->tail.gain == g_One) ? true : false;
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
    GaitKeyEntry* p;
    if (n != 0) {
        p = (GaitKeyEntry*)EAAllocate(n * sizeof(GaitKeyEntry), "Anim/gait/untagged", 0, 0, &g_allocatorTag, 0xd1);
    } else {
        p = 0;
    }
    cap = p + n;
    b = p;
    e = p;
    {
        GaitKeyEntry def;
        EntryConstructN(b, n, &def, 0);
        e = b;
        e += n;
    }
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
        buf = (GaitKeyEntry*)EAAllocate(ncap * sizeof(GaitKeyEntry), "Anim/gait/untagged", 0, 0, &g_allocatorTag, 0xd1);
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
    unsigned n = count;
    unsigned i = 0;
    if (n != 0) {
        GaitKeyEntry* p = v.b;
        do {
            if (p->key >= val->key) break;
            i++;
            p++;
        } while (i < n);
    }
    if (i < n) {
        GaitKeyEntry* p = v.b + i;
        float key = val->key;
        if (p->key == key) {
            p->key = key;
            const GaitKeyData* src = &val->in;
            if (&p->in != src) {
                p->in.Assign(src);
                p->in.AssignItems(src);
                if (g_useGaitPaths != 0) p->in.AssignGaits(src);
            }
            return;
        }
    }
    v.insert(v.b + i, *val);
    count++;
}

// @ 0x009e4aa0
void GaitStaticTable::ResetDefault()
{
    v.erase(v.mpBegin, v.mpEnd);

    StepLengthKey elem;
    elem.speed = 0.0f;
    elem.stepLength = 0.8f;
    elem.atKey = true;

    count = 0;
    AddElem(elem);
    arr.Reset();

    GaitKeyData tmpA;
    GaitKeyEntry tmp;
    tmp.in.Assign(&tmpA);
    tmp.in.AssignItems(&tmpA);
    if (g_useGaitPaths != 0) tmp.in.AssignGaits(&tmpA);
    arr.Insert(&tmp);
}

// @ 0x009e4c00
void GaitStaticTable::BuildFromSource(const GaitParserHolder* src)
{
    unsigned n = src->v1.size();
    v.reserve(n);
    for (unsigned i = 0; i < n; i++) {
        Anim::gcmdd* e = src->v1.mpBegin[i];
        StepLengthKey elem;
        elem.speed = e->f1c4;
        elem.stepLength = e->f1bc;
        elem.atKey = e->f1c0;
        AddElem(elem);
    }

    unsigned m = src->v2.size();
    arr.v.reserve(m);
    for (unsigned j = 0; j < m; j++) {
        Anim::gcmdd* e = src->v2.mpBegin[j];
        float key = e->f1c4;
        const GaitKeyData* sin = &e->inner;
        unsigned cnt = sin->items.size();

        GaitKeyData a;
        a.Assign(sin);
        a.AssignItemsN(sin, cnt);
        if (g_useGaitPaths != 0) a.AssignGaitsN(sin, cnt);

        GaitKeyEntry entry;
        entry.key = key;
        entry.in.Assign(&a);
        entry.in.AssignItems(&a);
        if (g_useGaitPaths != 0) entry.in.AssignGaits(&a);
        arr.Insert(&entry);
    }
}

// @ 0x009e4e30
bool nSPCreatureAnim::gait_record_static_data::ReadFromText(char* a1, int a2)
{
    GaitStaticTable* g = (GaitStaticTable*)EAAllocate(sizeof(GaitStaticTable), "Anim/gcmdst", 0, 0, 0, 0);
    if (g) {
        g->count = 0;
        g->v.mpBegin = g->v.mpEnd = g->v.mpCapacity = 0;
        g->arr.count = 0;
        g->arr.v.b = g->arr.v.e = g->arr.v.cap = 0;
    } else {
        g = 0;
    }

    GaitArgParser* parser = ArgScriptCreateParser();
    if (parser) {
        parser->AddRef();
        parser->Init();
        parser->SetMinMaxVersion();

        GaitStaticTable* k2 = (GaitStaticTable*)EAAllocate(0x34, "Anim/slkblkcmd", 0, 0, 0, 0);
        if (k2) { k2->count = 0; }
        parser->RegisterCommand("steplengthkey", k2);

        GaitStaticTable* k3 = (GaitStaticTable*)EAAllocate(0x34, "Anim/ggkblkcmd", 0, 0, 0, 0);
        if (k3) { k3->count = 0; }
        parser->RegisterCommand("gaitgroupkey", k3);

        parser->ParseBegin();
        parser->ParseEnd(1);
        parser->Shutdown();
        parser->Release();
    }

    if (g == 0) {
        return false;
    }
    g->ResetDefault();
    return false;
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
