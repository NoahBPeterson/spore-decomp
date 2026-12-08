// src/game/SPCreatureAnim/creature_spore.cpp -- migrated from slice(s) s009ccfe0, s009cb3f0, s009ca4b0, s009c7ff0, s009cbee0, s009c9910, s009c8a90 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/creature_spore.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cMWModel.h"
#include "SP/cIModelWorld.h"
#include "nSPSkinner/cExportHelper.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/creature_body_static_data.h"
#include "nSPCreatureAnim/creature_static_data.h"
#include "nSPCreatureAnim/creature_effect.h"

using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cCommandStateT;
using EA::ArgScript::cIBlockCommand;
using EA::ArgScript::cICommand;
using EA::ArgScript::cIParser;
using EA::ArgScript::cState;
using EA::COM::IUnknown32;
using EA::Swarm::cIVisualEffect;
using SP::cIModelWorld;
using SP::cMWModel;
typedef nSPSkinner::cExportHelper::bone bone;

typedef unsigned int uint;
typedef unsigned long ulong;

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quat4f;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33f;

inline Vec3f MakeVec3(float x, float y, float z) { Vec3f r; r.x = x; r.y = y; r.z = z; return r; }
inline Quat4f MakeQuat(float x, float y, float z, float w) { Quat4f r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
inline Vec3f Vec3Add(const Vec3f& a, const Vec3f& b) { return MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3f Vec3Sub(const Vec3f& a, const Vec3f& b) { return MakeVec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3f Vec3Scale(const Vec3f& a, float s) { return MakeVec3(a.x * s, a.y * s, a.z * s); }
inline float Vec3Length2(const Vec3f& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
inline Quat4f QuatConjugate(const Quat4f& q) { return MakeQuat(-q.x, -q.y, -q.z, q.w); }
inline Quat4f QuatProduct(const Quat4f& a, const Quat4f& b) {
  Quat4f r;
  r.x = ((b.x * a.w + b.w * a.x) - a.z * b.y) + a.y * b.z;
  r.y = ((a.y * b.w + a.z * b.x) + b.y * a.w) - b.z * a.x;
  r.z = ((a.z * b.w - a.y * b.x) + b.z * a.w) + b.y * a.x;
  r.w = ((b.w * a.w - b.x * a.x) - a.y * b.y) - b.z * a.z;
  return r;
}

struct ZeroVec3 : Vec3f {
  ZeroVec3() { z = 0.0f; y = 0.0f; x = 0.0f; }
  ZeroVec3& operator=(const ZeroVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  ZeroVec3& operator=(const Vec3f& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct IdentityQuat : Quat4f {
  IdentityQuat() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
  IdentityQuat& operator=(const IdentityQuat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

// ---- External CRT / runtime / math / audio declarations
extern "C" __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
extern "C" __declspec(dllimport) char* __cdecl fgets(char*, int, void*);
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) int __cdecl fprintf(void*, const char*, ...);
extern "C" __declspec(dllimport) void* __cdecl __iob_func(void);

void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
inline void* operator new(unsigned int size, const char* name, int a, int b, int c, int d) {
  return EAAllocate(size, name, a, b, c, d);
}
inline void* operator new(unsigned int, void* p) { return p; }
void __cdecl operator delete(void*);  // 0x00f47380

extern "C" void AudioSetFlag(cIVisualEffect* fx, char flag);  // 0x009fbd10
extern "C" void AudioSetListener2(ulong soundId, char flag);  // 0x009fbd70
extern "C" int AudioQueryB(ulong soundId);                    // 0x009fbe00

#pragma intrinsic(fabs)
inline float Abs(float v) { return (float)fabs((double)v); }

namespace EA {
namespace Hash {
uint32_t __cdecl FNV1_String8(const char* pString, uint32_t nInitialValue, int charCase);  // 0x00932e80
}
}

Vec3f* QuaternionVectorTransform(Vec3f* out, const Quat4f* q, const Vec3f* v);         // 0x0099c1a0
Vec3f* QuaternionVectorTransformInverse(Vec3f* out, const Quat4f* q, const Vec3f* v);  // 0x0099c310
Vec3f QuaternionVectorTransformVal(const Quat4f& q, const Vec3f& v);                   // 0x0099c1a0
Vec3f QuaternionVectorTransformPtr(const float* q, const float* v);                    // 0x0099c1a0
Mat33f QuaternionToMatrix(const Quat4f& q);                                            // 0x009a46a0

__forceinline Vec3f QuaternionVectorTransformInverseInline(const Quat4f& q, const Vec3f& v) {
  Vec3f r;
  float nxw = -(q.x * q.w), nzw = -(q.z * q.w), nxx = -(q.x * q.x);
  float yx = q.y * q.x, zy = q.z * q.y, yw = q.y * q.w, zx = q.z * q.x;
  float nyy = -(q.y * q.y), nzz = -(q.z * q.z);
  r.x = (((yx - nzw) * v.y + (zx + -yw) * v.z) + (nzz + nyy) * v.x) * 2.0f + v.x;
  r.y = (((nzz + nxx) * v.y + (zy - nxw) * v.z) + (yx + nzw) * v.x) * 2.0f + v.y;
  r.z = (((nyy + nxx) * v.z + (zy + nxw) * v.y) + (zx - -yw) * v.x) * 2.0f + v.z;
  return r;
}

// Retail constants (SPCreatureAnim/creature_spore)
extern const float kFloatOne;             // 0x01485720 (1.0f)
extern const float kFloatHalf;            // 0x01471064 (0.5f)
extern const float kFloatTwo;             // 0x01470f1c (2.0f)
extern const float kFloatSmall;           // 0x013eb960 (0.01f)
extern const float kFloatMax;             // 0x01447408 (FLT_MAX)
extern const float kFootClearanceRatio;   // 0x0155123c
extern const char kFormatString[];        // 0x013f5b98 ("%s")
extern const char kDefaultFootName[];     // 0x014478ac
extern const char kFootJointFormat[];     // 0x0144789c

extern const char* kCmdKeywordName;       // 0x01550fe4
extern const char* kCmdKeywordIsPlant;    // 0x01550fec
extern const char* kCmdKeywordCalRootIdx; // 0x01550fcc
extern const char* kCmdKeywordNumBlocks;  // 0x01550ff0
extern const char* kCmdKeywordBlock;      // 0x01550fc4
extern void* g_vtbl_crncmd;               // 0x014474f8
extern void* g_vtbl_isplant;              // 0x0144745c
extern void* g_vtbl_calrtblki;            // 0x01447474
extern void* g_vtbl_numblk;               // 0x0144748c
extern void* g_vtbl_blkblk;               // 0x014474a4

struct PollenKey {
  uint32_t instance;
  uint32_t type;
  uint32_t group;
};

const wchar_t* __cdecl GetAssetName(PollenKey* key);                         // 0x00552580
uint32_t __cdecl InitVerbCollection(uint32_t v);                             // 0x004bb860
int __cdecl Sprintf16(wchar_t* dst, const wchar_t* fmt, ...);                // 0x009399c0
int __cdecl appendW(wchar_t* dst, const wchar_t* src, int cap);              // 0x0092cb90
void __cdecl WideToNarrow(const wchar_t* src, char* dst, int cap);           // 0x006b8db0
int __cdecl Snprintf8(char* dst, unsigned cap, const char* fmt, ...);        // 0x009384e0
float* __cdecl matrix_to_quaternion(float* outQuat, float* inMat3x3);        // 0x009a4f10
unsigned long __cdecl FeedbackLookupName(const char* name);                  // 0x009fc0f0
void __cdecl SplitPathTail(const char* path, int cap, char* out, char** tail);  // 0x009a9b70
int __cdecl FinalizeCreatureStaticData(void* creature);                      // 0x009c4a30
void __cdecl FinalizePartCaps(void* caps);                                   // 0x009b3010
void __cdecl ClearCreatureStaticData(void* data, int bAll);                  // 0x009c1dc0
void __cdecl InitCommandBase(void* p);                                       // 0x0083c800
void __cdecl InitBlockCommandBase(void* p);                                  // 0x0083cdd0
void* __cdecl FreeIndexMapNode(void* node, void* map);                       // 0x009a9600

// Retail ArgScript::cIParser slots, as in EA/ArgScript/cIParser.h (one more than the dev PDB from slot 19 on)
// (StartBlock slot 35 = +0x8c, ParseBool slot 37 = +0x94, ParseFloat slot 38 = +0x98, ParseInt slot 39 = +0x9c).
struct CreatureArgParser {
  virtual int AddRef();                                           // 00 (+0x00)
  virtual int Release();                                          // 01 (+0x04)
  virtual bool Init();                                            // 02 (+0x08)
  virtual bool Shutdown();                                        // 03 (+0x0c)
  virtual void SetState(void* state);                             // 04 (+0x10)
  virtual void RegisterCommand(const char* keyword, void* cmd);   // 05 (+0x14)
  virtual void Slot06();                                          // 06
  virtual void Slot07();                                          // 07
  virtual void Slot08();                                          // 08
  virtual void Slot09();                                          // 09
  virtual void SetMinMaxVersion(int minV, int maxV);              // 10 (+0x28)
  virtual void Slot11();                                          // 11
  virtual void ParseBegin();                                      // 12 (+0x30)
  virtual int ParseEnd(int failed);                               // 13 (+0x34)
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
  virtual void StartBlock(void* cmd);                             // 35 (+0x8c)
  virtual void Slot36();                                          // 36 (+0x90)
  virtual bool ParseBool(const char* s);                          // 37 (+0x94)
  virtual float ParseFloat(const char* s);                        // 38 (+0x98)
  virtual int ParseInt(const char* s);                            // 39 (+0x9c)
};

// Extended parser interface for ParseFileNoThrow (+0x48) / LastErrorString (+0x58)
struct CreatureFileParser {
  virtual int AddRef();                                           // 00 (+0x00)
  virtual int Release();                                          // 01 (+0x04)
  virtual bool Init();                                            // 02 (+0x08)
  virtual bool Shutdown();                                        // 03 (+0x0c)
  virtual void SetState(void* state);                             // 04 (+0x10)
  virtual void RegisterCommand(const char* keyword, void* cmd);   // 05 (+0x14)
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void SetMinMaxVersion(int minV, int maxV);              // 10 (+0x28)
  virtual void Slot11();
  virtual void ParseBegin();                                      // 12 (+0x30)
  virtual int ParseEnd(int failed);                               // 13 (+0x34)
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual char ParseFileNoThrow(const char* path);                // 18 (+0x48)
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual char* LastErrorString();                                // 22 (+0x58)
};

CreatureFileParser* __cdecl CreateArgScriptParser();  // 0x008408d0

// Retail SP::cIModelWorld has DestroyModel at slot 92 (+0x170)
struct RetailModelWorld {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
  virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
  virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
  virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
  virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
  virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
  virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91();
  virtual void DestroyModel(cMWModel* model, bool flag);  // slot 92 (+0x170)
};

inline void ReleaseModelInline(cMWModel* m) {
  if (m->mRefCount > 1) {
    m->mRefCount = m->mRefCount - 1;
    return;
  }
  ((RetailModelWorld*)m->mWorld)->DestroyModel(m, (bool)((*(const unsigned long*)m->mFlags >> 31) & 1));
}

// ---- EA::ArgScript block command base (no header in src/game/include)
namespace EA {
namespace ArgScript {

class cBlockCommandBase : public cIBlockCommand {
 public:
  cIParser* mParser;      // +0x04
  int mRefCount;          // +0x08
  cState* mChildState;    // +0x0c
  uint32_t mCommands[8];  // +0x10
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

namespace BlockKeywords {
extern const char* name;            // 0x01550fe4
extern const char* instanceId;      // 0x01550fe8
extern const char* version;         // 0x01551020
extern const char* parentIndex;     // 0x01550ff8
extern const char* symmetricIndex;  // 0x01551018
extern const char* jointPosition;   // 0x01550fdc
extern const char* submeshIndex;    // 0x01551014
extern const char* leftHanded;      // 0x0155101c
extern const char* cal3DBoneName;   // 0x01550fd0
extern const char* cal3DOrigin;     // 0x01550fd4
extern const char* position;        // 0x01550ffc
extern const char* effectsOrigin;   // 0x01551000
extern const char* orientation;     // 0x01550ff4
extern const char* bBoxMin;         // 0x01550fc0
extern const char* bBoxMax;         // 0x01550fbc
extern const char* mass;            // 0x01550fe0
extern const char* scale;           // 0x01551004
extern const char* soundIDFoot;     // 0x01551008
extern const char* soundIDMouth;    // 0x0155100c
extern const char* soundIDWeapon;   // 0x01551010
extern const char* cap;             // 0x01550fc8
extern const char* deformChannel;   // 0x01550fd8
}  // namespace BlockKeywords

// ---- Unified retail SPCreatureAnim types
// Note: Retail layouts of creature_effect (0xac vs dev 0xb8), creature_body_static_data (0x468 vs dev 0x44c),
// creature_static_data (Bodies at +0x384 vs dev +0x380), and creature_instance_data (Effects at +0x17a0 vs dev +0x2fc4)
// differ from the dev-PDB headers under src/game/include/nSPCreatureAnim/.

namespace nSPCreatureAnim {

struct RetailCreatureInstanceData;
struct RetailBodyStaticData;
struct RetailCreatureStaticData;
struct CreatureEffect;

struct DeformSlot {
  float mass;
  uint32_t id;
  float minVal;
  uint32_t flags;
  float maxVal;
};

struct DeformEntries {
  uint32_t mCount;          // +0x00
  DeformSlot mSlots[8];     // +0x04 .. +0xa3
  bool AddDeformEntry(unsigned long id, unsigned long value, float a, float b);  // 0x0099c4a0
};

struct PartCaps {
  uint32_t flags0;          // +0x00 (+0x150)
  uint32_t flags1;          // +0x04 (+0x154)
  uint32_t ids[32];         // +0x08 (+0x158)
  uint8_t levels[32];       // +0x88 (+0x1d8)
  void Set(unsigned long fourcc, int flag);  // 0x009b3090
};

void __cdecl BehaviorTableDedup(PartCaps* caps);  // 0x009fc220
Vec3f* __cdecl ScaledOffset(Vec3f* out, RetailBodyStaticData* b, float t);  // 0x009b53f0

// Retail creature_body_static_data (0x468 bytes)
struct RetailBodyStaticData {
  char name[0x104];                       // +0x000
  uint32_t instance_id;                   // +0x104
  uint32_t group_id;                      // +0x108
  Vec3f rest_center;                      // +0x10c
  Quat4f rest_orientation;                // +0x118
  Quat4f rest_parent_rel_orientation;     // +0x128 (z=+0x130, w=+0x134)
  Vec3f local_half_extents;               // +0x138
  Vec3f local_original_r;                 // +0x144
  PartCaps caps;                          // +0x150 (0xa8 bytes -> +0x1f8)
  int bidx;                               // +0x1f8
  int parent_bidx;                        // +0x1fc
  int symmetric_bidx;                     // +0x200
  int first_child_bidx;                   // +0x204
  int num_children;                       // +0x208
  int num_all_children;                   // +0x20c
  RetailBodyStaticData* parent;           // +0x210
  RetailBodyStaticData* first_child;      // +0x214
  uint32_t reserved218;                   // +0x218
  unsigned long bone_idx;                 // +0x21c
  char submesh_bone_name[0x104];          // +0x220
  Vec3f submesh_origin;                   // +0x324
  Vec3f effects_origin;                   // +0x330
  int submesh_idx;                        // +0x33c
  bool left_handed;                       // +0x340
  Vec3f local_joint_r;                    // +0x344
  Vec3f parent_local_joint_r;             // +0x350
  Vec3f foot_chain_rest_r;                // +0x35c
  float foot_chain_rest_r_len;            // +0x368
  float workspace_radius;                 // +0x36c
  uint8_t flags370;                       // +0x370
  uint8_t flags371;                       // +0x371
  uint16_t flags372;                      // +0x372
  float mass;                             // +0x374
  float block_scale;                      // +0x378
  float block_scale_fraction;             // +0x37c
  DeformEntries block_default_deforms;    // +0x380 (0xa4 bytes -> +0x424)
  float hip_height;                       // +0x424
  uint32_t foot_chain_foot_bidx;          // +0x428
  uint8_t foot_chain_root_joint_bidx;     // +0x42c
  uint8_t tail_align[3];                  // +0x42d
  uint32_t tail_fields[14];               // +0x430 .. +0x467

  void Clear();  // 0x009b3180
};

// Retail creature_body_wiggle_static_data (0x28 bytes)
struct WiggleStaticData {
  uint32_t key;       // +0x00
  uint32_t idx;       // +0x04
  float scale;        // +0x08
  ZeroVec3 pos;       // +0x0c
  IdentityQuat rot;   // +0x18
};

struct Elem28 {
  uint key;           // +0x00
  uint idx;           // +0x04
  float f[8];         // +0x08
};

static const char* const kEastlAllocatorFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

RetailBodyStaticData* __fastcall BodyDefaultConstruct(RetailBodyStaticData* self);                                               // 0x009b3cd0
void BodyCopyConstruct(RetailBodyStaticData* dst, const RetailBodyStaticData* src);              // 0x009b3e40
void BodyFillN(RetailBodyStaticData* dst, unsigned long n, const RetailBodyStaticData* value);   // 0x009c0a70
RetailBodyStaticData* BodyCopyRange(const RetailBodyStaticData* first, const RetailBodyStaticData* last,
                                    RetailBodyStaticData* dst);                                  // 0x009c84d0
void BodyMoveRange(void* a, void* b, void* c, void* d, void* e);                                 // 0x009be710
void BodyCopyBackward(RetailBodyStaticData* dst, RetailBodyStaticData* first,
                      RetailBodyStaticData* last);                                               // 0x009c8580
void BodyFillRange(RetailBodyStaticData* first, RetailBodyStaticData* last,
                   const RetailBodyStaticData* value);                                           // 0x009ca480
void __cdecl BodyMoveBackward(void* first, void* last, void* dst);                               // 0x009b4310

void WiggleMoveRange(WiggleStaticData* dst, WiggleStaticData* first, WiggleStaticData* last);    // 0x009be750
void __cdecl WiggleMoveBackward(void* first, void* last, void* dst);                             // 0x009bed40

struct BodyStaticVec {
  RetailBodyStaticData* mpBegin;
  RetailBodyStaticData* mpEnd;
  RetailBodyStaticData* mpCapacity;
  uint32_t mAlloc[2];

  void insert(RetailBodyStaticData* position, unsigned long n, const RetailBodyStaticData& value);  // 0x009caee0
  void erase(RetailBodyStaticData* first, RetailBodyStaticData* last) {
    BodyMoveBackward(last, last, first);
    mpEnd -= last - first;
  }
  void resize(unsigned long n);                                                                     // 0x009cb840
};

struct WiggleStaticVec {
  WiggleStaticData* mpBegin;
  WiggleStaticData* mpEnd;
  WiggleStaticData* mpCapacity;
  uint32_t mAlloc[2];

  void insert(WiggleStaticData* position, unsigned long n, const WiggleStaticData& value);  // 0x009cb0d0
  void resize(unsigned long n);                                                             // 0x009cb8f0
};

// Retail creature_static_data (Bodies at +0x384, mWiggles at +0x398, foot count at +0x3c8, flags at +0x3f0..+0x3f5)
struct RetailCreatureStaticData {
  wchar_t name[260];               // +0x000
  char filename[260];              // +0x208
  uint32_t uidLo;                  // +0x30c
  uint32_t uidHi;                  // +0x310
  uint32_t reserved314;            // +0x314
  uint32_t instance_id;            // +0x318
  uint32_t group_id;               // +0x31c
  uint32_t type_id;                // +0x320
  Vec3f skin_colors[3];            // +0x324
  long RefCount;                   // +0x348
  uint32_t BranchPredicates;       // +0x34c
  uint32_t ComputedBranchPredicates;  // +0x350
  Vec3f local_aabb_origin;         // +0x354
  Vec3f local_aabb_extent;         // +0x360
  float aabb_size;                 // +0x36c
  float avg_leg_length;            // +0x370
  uint32_t submesh_root_bone_idx;  // +0x374
  uint32_t num_bones_with_mesh_parts;  // +0x378
  uint32_t num_bones_aux;          // +0x37c
  bool block_default_deforms_hack; // +0x380
  uint8_t align381[3];             // +0x381
  BodyStaticVec Bodies;            // +0x384 (0x14 bytes -> +0x398)
  WiggleStaticVec mWiggles;        // +0x398 (0x14 bytes -> +0x3ac)
  uint32_t mid_fields[7];          // +0x3ac .. +0x3c7
  int foot_count;                  // +0x3c8
  uint32_t post_foot[9];           // +0x3cc .. +0x3ef
  int has_submesh_root;            // +0x3f0
  uint8_t flag_3f4;                // +0x3f4
  uint8_t flag_3f5;                // +0x3f5
};

struct BlockIndexMapNode {
  BlockIndexMapNode* left;
  BlockIndexMapNode* right;
  BlockIndexMapNode* parent;
  int color;
  uint32_t key;
  uint32_t value;
};

struct BlockIndexMap {
  unsigned long* get(const unsigned long* key);  // 0x00a2e060
  uint32_t words[6];
};

// Shared parser state for creature .block ArgScript files
struct CreatureBlockParseState {
  uint32_t stateId;                       // +0x00
  int blockIndex;                         // +0x04
  int capCount;                           // +0x08
  int reserved0c;                         // +0x0c
  Vec3f position;                         // +0x10
  Vec3f jointPosition;                    // +0x1c
  Vec3f boxMin;                           // +0x28
  Vec3f boxMax;                           // +0x34
  RetailBodyStaticData* currentBlock;     // +0x40
  RetailCreatureStaticData* staticData;   // +0x44
  BlockIndexMap blockIndexMap;            // +0x48
};

// Ref-counting smart pointer for CreatureEffect fields
template <class T>
struct EffectRefCount {
  T* mpObject;
  EffectRefCount() : mpObject(0) {}
  EffectRefCount(T* p) : mpObject(p) {}
  ~EffectRefCount() {
    if (mpObject) mpObject->Release();
  }
  EffectRefCount& operator=(T* p) {
    if (p != mpObject) {
      T* old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  operator T*() const { return mpObject; }
};

template <>
struct EffectRefCount<cMWModel> {
  cMWModel* mpObject;
  EffectRefCount() : mpObject(0) {}
  EffectRefCount(cMWModel* p) : mpObject(p) {}
  ~EffectRefCount() {
    if (mpObject) ReleaseModelInline(mpObject);
  }
  void ResetInline() {
    if (mpObject) {
      cMWModel* old = mpObject;
      mpObject = 0;
      ReleaseModelInline(old);
    }
  }
  EffectRefCount& operator=(cMWModel* p);  // 0x00478db0
  operator cMWModel*() const { return mpObject; }
};

struct XformMsg {
  uint16_t flags;
  uint16_t count;
  Vec3f pos;
  float scale;
  Mat33f rot;
  XformMsg();  // 0x00434040
  void SetPos(const Vec3f& v) { pos = v; flags |= 4; ++count; }
  void SetScale(float s) { scale = s; ++count; }
  void SetRot(const Mat33f& m) { rot = m; flags |= 2; ++count; }
};

struct EffectTransformHost {
  void* world;
  uint32_t flags;
  XformMsg msg;  // +0x08 (same offset as SP::cMWObject::mTransform)
};

class IVisualEffectXform {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void Start();
  virtual void Stop();
  virtual bool IsPlaying();              // +0x10
  virtual void SetRigidXform();
  virtual void SetXform(XformMsg* msg);  // +0x18
  virtual void GetRigidXform();
  virtual void GetXform(XformMsg* msg);  // +0x20
};

typedef bool (*EffectCallback)(IUnknown32* data, Vec3f* pos, Mat33f* rot);

// Retail creature_effect (0xac bytes)
struct CreatureEffect {
  unsigned long key;                                     // 0x000
  unsigned long id;                                      // 0x004
  unsigned long bidx;                                    // 0x008
  ZeroVec3 local_pos;                                    // 0x00c
  IdentityQuat local_rot;                                // 0x018
  bool allow_dupes;                                      // 0x028
  bool scale_with_creature;                              // 0x029
  float scale;                                           // 0x02c
  bool event_info_valid;                                 // 0x030
  unsigned long event_flags;                             // 0x034
  unsigned long loc_flags;                               // 0x038
  unsigned long loc_flags2;                              // 0x03c
  unsigned long loc_flags_scale;                         // 0x040
  unsigned long loc_flags3;                              // 0x044
  union {
    long i;
    float f;
  } event_data;                                          // 0x048
  EffectRefCount<RetailCreatureInstanceData> ref4c;      // 0x04c
  EffectRefCount<RetailCreatureInstanceData> ref50;      // 0x050
  EffectRefCount<RetailCreatureInstanceData> ref54;      // 0x054
  unsigned long source_pos_bidx;                         // 0x058
  unsigned long source_rot_bidx;                         // 0x05c
  unsigned long source_scale_bidx;                       // 0x060
  ZeroVec3 src_pos_rand;                                 // 0x064
  int orient_mode;                                       // 0x070
  int scale_mode;                                        // 0x074
  EffectRefCount<RetailCreatureInstanceData> ref78;      // 0x078
  unsigned long dest_bidx;                               // 0x07c
  ZeroVec3 dst_pos_rand;                                 // 0x080
  EffectRefCount<cIVisualEffect> effect;                 // 0x08c
  EffectRefCount<cMWModel> model;                        // 0x090
  unsigned long sound_id;                                // 0x094
  ZeroVec3 last_sound_pos;                               // 0x098
  EffectRefCount<IUnknown32> unknown;                    // 0x0a4
  EffectCallback set_unknown_posrot;                     // 0x0a8

  CreatureEffect();                                                              // 0x009caac0
  __declspec(noinline) ~CreatureEffect();                                        // 0x009c9870
  CreatureEffect& operator=(const CreatureEffect& o);                            // 0x009cabd0
  __declspec(noinline) void KillSound();                                         // 0x009c8460
  __declspec(noinline) void KillEffect();                                        // 0x009c8890
  void StopAll();                                                                // 0x009c8900
  __declspec(noinline) void Clear(bool bAll);                                    // 0x009c96b0
  void Init(cIVisualEffect* p, unsigned long bidx_, unsigned long id_);          // 0x009caa40
  void Init(unsigned long soundId, unsigned long bidx_, unsigned long id_);      // 0x009caa90
};

struct EffectNode {
  unsigned long key;      // +0x00
  CreatureEffect* value;  // +0x04
  EffectNode* next;       // +0x08
};

struct EffectPair {
  unsigned long first;
  CreatureEffect* second;
};

struct EffectHashIterator {
  EffectNode* mpNode;      // +0x00
  EffectNode** mpBucket;   // +0x04
  EffectHashIterator() {}
  EffectHashIterator(EffectNode* n, EffectNode** b) { mpBucket = b; mpNode = n; }
  EffectHashIterator(const EffectHashIterator& o) { mpBucket = o.mpBucket; mpNode = o.mpNode; }
  EffectHashIterator& operator=(const EffectHashIterator& o) {
    mpNode = o.mpNode;
    mpBucket = o.mpBucket;
    return *this;
  }
};

struct EffectHashIteratorAttachBase {
  EffectNode* mpNode;      // +0x00
  EffectNode** mpBucket;   // +0x04
  EffectHashIteratorAttachBase() {}
  EffectHashIteratorAttachBase(EffectNode* n, EffectNode** b) : mpNode(n), mpBucket(b) {}
};
struct EffectHashIteratorAttach : public EffectHashIteratorAttachBase {
  EffectHashIteratorAttach(EffectNode* n = 0, EffectNode** b = 0) { mpBucket = b; mpNode = n; }
  EffectHashIteratorAttach(EffectNode** b) : EffectHashIteratorAttachBase(*b, b) {}
  EffectHashIteratorAttach(const EffectHashIteratorAttach& o)
      : EffectHashIteratorAttachBase(o.mpNode, o.mpBucket) {}
};

struct EffectRangeOut {
  EffectNode* first;
  EffectNode** firstBucket;
  EffectNode* last;
  EffectNode** lastBucket;
};

struct RehashInfo {
  unsigned char doRehash;
  unsigned long newBucketCount;
};

struct EffectRehashPolicy {
  unsigned char bytes[0x0c];
  void insert(RehashInfo* out, unsigned long nBucketCount,
              unsigned long nElementCount, int bForce);  // 0x00921440
};

struct EffectHashTable {
  void* mpHead;                    // +0x00
  EffectNode** mpBucketArray;      // +0x04
  unsigned long mnBucketCount;     // +0x08
  unsigned long mnElementCount;    // +0x0c
  EffectRehashPolicy policy;       // +0x10
  EffectNode* mpFreeList;          // +0x1c
  uint32_t mAllocator[3];          // +0x20
  unsigned long mnNodeSize;        // +0x2c
  EffectNode* mpInlineNode;        // +0x30

  EffectHashIterator find(const unsigned long& key) const;                                 // 0x00645ed0
  EffectHashIterator* insert(EffectHashIterator* out, const EffectPair* v, bool bRehash);  // 0x009cae00
  void Rehash(unsigned long nNewBucketCount);                                              // 0x00a22220
  EffectRangeOut* equal_range(EffectRangeOut* out, const unsigned long* key);              // 0x009a6dd0
  EffectHashIterator erase(EffectHashIterator position);                                   // 0x00b51640
};

struct EffectFreeList {
  typedef CreatureEffect* value_type;
  CreatureEffect** mpBegin;
  CreatureEffect** mpEnd;
  CreatureEffect** mpCapacity;
  void DoInsertValue(CreatureEffect** pos, CreatureEffect* const& value);  // 0x00a80dd0
  void push_back(CreatureEffect* const& value) {
    if (mpEnd < mpCapacity)
      ::new ((void*)mpEnd++) value_type(value);
    else
      DoInsertValue(mpEnd, value);
  }
};

extern EffectFreeList* g_EffectFreeList;  // 0x0166c068

class BoneAnimState {
 public:
  void SetFloatParam(uint32_t id, int a, float value, float weight);  // 0x0099c4a0
};

// Retail creature_body_instance_data (700 = 0x2bc bytes)
struct RetailCreatureBone {
  RetailBodyStaticData* mpStatic;  // +0x00
  uint32_t hierarchy[3];           // +0x04
  Vec3f pos;                       // +0x10
  Quat4f rot;                      // +0x1c
  uint32_t mid_state[(0xa0 - 0x2c) / 4];
  BoneAnimState mAnimState;        // +0xa0
  uint8_t tail_state[700 - 0xa1];
};

// Retail creature_instance_data (pos +0x18, rot +0x3c, scale +0x70, bones +0x2e4, Effects +0x17a0)
struct RetailCreatureInstanceData {
  RetailCreatureStaticData* static_data;  // +0x00
  RetailCreatureBone* root;               // +0x04
  uint32_t active_flags;                  // +0x08
  bool mbReady;                           // +0x0c
  uint32_t pre_pos[2];                    // +0x10
  Vec3f pos;                              // +0x18
  uint32_t between_pos_rot[(0x3c - 0x24) / 4];
  Quat4f rot;                             // +0x3c
  uint32_t between_rot_scale[(0x70 - 0x4c) / 4];
  float scale;                            // +0x70
  uint32_t between_scale_bones[(0x2e4 - 0x74) / 4];
  RetailCreatureBone* mBonesBegin;        // +0x2e4
  RetailCreatureBone* mBonesEnd;          // +0x2e8
  uint32_t between_bones_effects[(0x17a0 - 0x2ec) / 4];
  EffectHashTable effects;                // +0x17a0

  uint32_t BoneCount() const { return (uint32_t)(mBonesEnd - mBonesBegin); }

  int AddRef();   // 0x00a17060
  int Release();  // 0x009c4cc0

  bool UpdateEffect(CreatureEffect* effect);  // 0x009c9910
  CreatureEffect* LookupEffect(unsigned long key);  // 0x009cab60
  CreatureEffect* AllocateEffect(unsigned long key, bool bFlag, EffectHashIterator* pOut);  // 0x009cb300
  __declspec(noinline) EffectHashIterator EraseEffect(EffectHashIterator pos);              // 0x009cb3f0
  EffectHashIteratorAttach EraseEffectAttach(EffectHashIteratorAttach pos);                 // 0x009cb3f0
  void RemoveEffect(CreatureEffect* p);                                                     // 0x009cb460
  void ClearAllEffects();                                                                   // 0x009cb4f0
  EffectHashIteratorAttach AttachEffect(RetailCreatureInstanceData* src, EffectHashIteratorAttach it,
                                        unsigned long bidx, EffectHashIterator* pOut);      // 0x009cb5a0
};

bool IsSoundPlaying(uint32_t handle);                           // 0x009fbdd0
void SetSoundPosition(uint32_t handle, const Vec3f* pos);       // 0x009fbe50
float GetSoundValue(uint32_t handle);                           // 0x009fbe20
void SetEffectScale(IVisualEffectXform* effect, float scale);   // 0x009fbd50
void SetEffectColor(IVisualEffectXform* effect, const Vec3f* color);  // 0x009fbcd0
void SetEffectAlpha(IVisualEffectXform* effect, float alpha);   // 0x009fbcf0

bool ComputeEventLocationState(char randomize, uint32_t evFlags, uint32_t locFlags, uint32_t value,
                               RetailCreatureInstanceData* owner, RetailCreatureInstanceData* creature,
                               uint32_t boneIdx, Vec3f* pos, Vec3f* pos2, Quat4f* outQuat,
                               float* outScalar, Vec3f* outVec, Vec3f* dirIn, Vec3f* dirIn2, int p15);  // 0x009a59e0

void AppendSyntheticFootBodies(float* pos, uint* idx, RetailCreatureStaticData* sd);  // 0x009cb9f0
void AddMissingFootBodies(RetailCreatureStaticData* sd);                                       // 0x009cbdb0

struct cParentIndexCommand {
  CreatureArgParser* parser;        // +0x04
  int mRefCount;                    // +0x08
  CreatureBlockParseState* state;   // +0x0c
  virtual void Execute(cArguments& args);  // 0x009ccfe0
};

struct cBlockBlockCommand {
  CreatureArgParser* parser;        // +0x04
  int mRefCount;                    // +0x08
  cState* mChildState;              // +0x0c
  uint32_t mCommands[8];            // +0x10
  CreatureBlockParseState* state;   // +0x30
  virtual void Execute(cArguments& args);  // 0x009cd040
};

struct creature_mesh_instance_data {
  static void MinClearance(float* minOut, RetailCreatureStaticData* sd);                   // 0x009c8630
  static void MinClearanceIdx(float* minOut, uint* idxOut, RetailCreatureStaticData* sd);  // 0x009c86e0
  static void BodyToWorld(float* out, uint* outIdx, RetailBodyStaticData* b);              // 0x009c87e0
};

}  // namespace nSPCreatureAnim

using nSPCreatureAnim::creature_mesh_instance_data;
using nSPCreatureAnim::CreatureBlockParseState;
using nSPCreatureAnim::CreatureEffect;
using nSPCreatureAnim::Elem28;
using nSPCreatureAnim::RetailBodyStaticData;
using nSPCreatureAnim::RetailCreatureInstanceData;
using nSPCreatureAnim::RetailCreatureStaticData;

// Field sub-command host for creature .block ArgScript entries
struct BlockFieldCommand {
  void* vtbl;                         // +0x00
  CreatureArgParser* mpParser;        // +0x04
  int mRefCount;                      // +0x08
  CreatureBlockParseState* mpState;   // +0x0c

  void ExecuteName(cArguments* a);           // 0x009c90d0
  void ExecuteVersion(cArguments* a);        // 0x009c9130
  void ExecuteJointPosition(cArguments* a);  // 0x009c9170
  void ExecuteLeftHanded(cArguments* a);     // 0x009c9200
  void ExecuteCal3DBoneName(cArguments* a);  // 0x009c9230
  void ExecuteCal3DOrigin(cArguments* a);    // 0x009c9260
  void ExecutePosition(cArguments* a);       // 0x009c92e0
  void ExecuteEffectsOrigin(cArguments* a);  // 0x009c9340
  void ExecuteOrientation(cArguments* a);    // 0x009c93c0
  void ExecuteBBoxMin(cArguments* a);        // 0x009c9460
  void ExecuteBBoxMax(cArguments* a);        // 0x009c94c0
  void ExecuteCap(cArguments* a);            // 0x009c95e0
  void ExecuteDeform(cArguments* a);         // 0x009c9650
};

struct cBlockBlockCommandOnEnd : EA::ArgScript::cBlockCommandT<CreatureBlockParseState> {
  void OnEndBlock(bool bCancel);                      // 0x009c8a90
};

namespace {

struct cBlockBlockCommand : EA::ArgScript::cBlockCommandT<CreatureBlockParseState> {
  void OnRegister(cIParser* parser, cState* state);   // 0x009ca4b0
};

#define BLOCK_COMMAND(Name)                                                  \
  struct c##Name##Command : EA::ArgScript::cCommandT<cBlockBlockCommand> {   \
    c##Name##Command() {}                                                    \
    virtual void Execute(cArguments* args);                                  \
  };

BLOCK_COMMAND(Name)
BLOCK_COMMAND(InstanceId)
BLOCK_COMMAND(Version)
BLOCK_COMMAND(ParentIndex)
BLOCK_COMMAND(SymmetricIndex)
BLOCK_COMMAND(JointPosition)
BLOCK_COMMAND(SubmeshIndex)
BLOCK_COMMAND(LeftHanded)
BLOCK_COMMAND(Cal3DBoneName)
BLOCK_COMMAND(Cal3DOrigin)
BLOCK_COMMAND(Position)
BLOCK_COMMAND(EffectsOrigin)
BLOCK_COMMAND(Orientation)
BLOCK_COMMAND(BBoxMin)
BLOCK_COMMAND(BBoxMax)
BLOCK_COMMAND(Mass)
BLOCK_COMMAND(Scale)
BLOCK_COMMAND(SoundIDFoot)
BLOCK_COMMAND(SoundIDMouth)
BLOCK_COMMAND(SoundIDWeapon)
BLOCK_COMMAND(Cap)
BLOCK_COMMAND(Deform)

#undef BLOCK_COMMAND

struct cNumBlocksCommand {
  CreatureArgParser* mParser;         // +0x04
  int mRefCount;                      // +0x08
  CreatureBlockParseState* mState;    // +0x0c

  virtual void Execute(cArguments& args);  // 0x009cb9b0
};

}  // namespace

// ---- Function definitions

// @ 0x009c8460
namespace nSPCreatureAnim {
void CreatureEffect::KillSound()
{
    if (sound_id) {
        if (!event_info_valid || (event_flags & 0x800020) != 0x800000) {
            char flag = 1;
            if (event_info_valid && (event_flags & 0x10))
                flag = 0;
            AudioSetListener2(sound_id, flag);
        }
        AudioQueryB(sound_id);
        sound_id = 0;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c8510
Elem28* Elem28CopyFwd(Elem28* first, Elem28* last, Elem28* dst)
{
    if (first != last) {
        float* d = &dst->f[3];
        float* s = &first->f[3];
        do {
            if (dst) {
                dst->key = first->key;
                ((uint*)d)[-4] = ((uint*)s)[-4];
                d[-3] = s[-3]; d[-2] = s[-2]; d[-1] = s[-1];
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4];
            }
            ++first; s += 10;
            ++dst;   d += 10;
        } while (first != last);
    }
    return dst;
}

// @ 0x009c85c0
Elem28* Elem28CopyBack(Elem28* first, Elem28* last, Elem28* dstEnd)
{
    if (last != first) {
        float* d = &dstEnd->f[3];
        float* s = &last->f[3];
        do {
            --last;
            --dstEnd;
            dstEnd->key = last->key;
            ((uint*)d)[-14] = ((uint*)s)[-14];
            s -= 10;
            d -= 10;
            d[-3] = s[-3]; d[-2] = s[-2]; d[-1] = s[-1];
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4];
        } while (last != first);
    }
    return dstEnd;
}

#include <xmmintrin.h>
static __forceinline float AbsSSE1(float v) { __m128 m = _mm_load_ss(&v); return _mm_cvtss_f32(_mm_sqrt_ss(_mm_mul_ss(m, m))); }

// @ 0x009c8630
void creature_mesh_instance_data::MinClearance(float* minOut, RetailCreatureStaticData* sd)
{
    int n = sd->Bodies.mpEnd - sd->Bodies.mpBegin;
    if (n > 0) {
        RetailBodyStaticData* b = sd->Bodies.mpBegin;
        do {
            if (b->caps.flags0 & 8) {
                float a0 = Abs(b->rest_parent_rel_orientation.z);
                float a1 = Abs(b->rest_parent_rel_orientation.w);
                float a2 = Abs(b->local_half_extents.x);
                float h = b->rest_center.z - ((b->local_half_extents.y * a1 + b->local_half_extents.z * a2) + b->local_half_extents.x * a0);
                __m128 mh = _mm_set_ss(h);
                __m128 mm = _mm_load_ss(minOut);
                __m128 mn = _mm_min_ss(mm, mh);
                if (_mm_comilt_ss(mh, mm) && _mm_comile_ss(mn, mm))
                    _mm_store_ss(minOut, mn);
            }
            ++b;
            --n;
        } while (n);
    }
}

// @ 0x009c86e0
void creature_mesh_instance_data::MinClearanceIdx(float* minOut, uint* idxOut, RetailCreatureStaticData* sd)
{
    int n = sd->Bodies.mpEnd - sd->Bodies.mpBegin;
    int i = 0;
    if (n > 0) {
        RetailBodyStaticData* base = sd->Bodies.mpBegin;
        do {
            RetailBodyStaticData* b = base + i;
            if (b->num_children == 0 && (b->caps.flags0 & 2) && !(b->caps.flags0 & 4)) {
                float a0 = AbsSSE1(b->rest_parent_rel_orientation.z);
                float a1 = AbsSSE1(b->rest_parent_rel_orientation.w);
                float a2 = AbsSSE1(b->local_half_extents.x);
                float t = b->local_half_extents.y * a1;
                t += b->local_half_extents.z * a2;
                t += a0 * b->local_half_extents.x;
                float h = b->rest_center.z - t;
                if (h < *minOut) {
                    *minOut = h;
                    *idxOut = i;
                }
            }
            ++i;
        } while (i < n);
    }
}

// @ 0x009c87e0
void creature_mesh_instance_data::BodyToWorld(float* out, uint* outIdx, RetailBodyStaticData* b)
{
    if ((b->caps.flags0 & 0x60) == 0) {
        *outIdx = b->bidx;
        Vec3f v = QuaternionVectorTransformPtr(&b->rest_orientation.x, &b->local_original_r.x);
        out[0] = b->rest_center.x - v.x;
        out[1] = b->rest_center.y - v.y;
        out[2] = b->rest_center.z - v.z;
        return;
    }
    *outIdx = b->parent_bidx;
    out[0] = b->rest_center.x;
    out[1] = b->rest_center.y;
    out[2] = b->rest_center.z;
}

// @ 0x009c8890
namespace nSPCreatureAnim {
void CreatureEffect::KillEffect()
{
    if (!(event_info_valid && (event_flags & 0x800020) == 0x800000)) {
        cIVisualEffect* fx = effect.mpObject;
        if (fx) {
            char flag = 1;
            if (event_info_valid && (event_flags & 0x10))
                flag = 0;
            AudioSetFlag(fx, flag);
        }
    }
    cIVisualEffect* obj = effect.mpObject;
    if (obj) {
        effect.mpObject = 0;
        obj->Release();
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c8900
namespace nSPCreatureAnim {
void CreatureEffect::StopAll()
{
    if (sound_id) {
        char flag = 1;
        if (event_info_valid && (event_flags & 0x10))
            flag = 0;
        AudioSetListener2(sound_id, flag);
    }
    cIVisualEffect* fx = effect.mpObject;
    if (fx) {
        char flag = 1;
        if (event_info_valid && (event_flags & 0x10))
            flag = 0;
        AudioSetFlag(fx, flag);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c8970
void Elem28ConstructRange(Elem28* first, Elem28* last, const Elem28* src)
{
    if (first != last) {
        float* d = &first->f[3];
        do {
            first->key = src->key;
            ((uint*)d)[-4] = src->idx;
            const float* s = src->f;
            d[-3] = s[0]; d[-2] = s[1]; d[-1] = s[2];
            d[0] = s[3]; d[1] = s[4]; d[2] = s[5]; d[3] = s[6]; d[4] = s[7];
            ++first;
            d += 10;
        } while (first != last);
    }
}

// @ 0x009c89d0
void Elem28FillN(Elem28* dst, ulong n, const Elem28* src)
{
    struct Sub3 {
        float x, y, z;
        Sub3(const Sub3& o) { x = o.x; y = o.y; z = o.z; }
    };
    struct Sub4 {
        float x, y, z, w;
        Sub4(const Sub4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    };
    struct FillRec {
        uint32_t key;
        uint32_t idx;
        float scale;
        Sub3 pos;
        Sub4 rot;
    };
    FillRec* p = (FillRec*)dst;
    const FillRec* s = (const FillRec*)src;
    for (; n > 0; --n, ++p) {
        new ((void*)p) FillRec(*s);
    }
}

// @ 0x009c8a90
namespace {
template<int Site>
static __forceinline Vec3f QuatVecTransInvFast(const Quat4f& q, const Vec3f& v, uintptr_t tag, Vec3f* scratch = 0)
{
    Vec3f r;
    float qw = q.w, qx = q.x, qy;
    if (tag & 0x100) qy = q.y; else qy = q.y;
    if (Site == 2) {
        float nxw = -(qx * qw), nyw = -(qy * qw);
        float qz = q.z;
        float nzw = -(qz * qw), nxx = -(qx * qx);
        float yx = qy * qx, zx = qz * qx;
        float nyy = -(qy * qy);
        float zy = qz * qy, nzz = -(qz * qz);
        r.x = (((((yx - nzw))) * v.y + (zx + nyw) * v.z) + (nzz + nyy) * v.x) * kFloatTwo + v.x;
        r.y = (((nzz + nxx) * v.y + (zy - nxw) * v.z) + (yx + nzw) * v.x) * kFloatTwo + v.y;
        r.z = (((zy + nxw) * v.y + (nyy + nxx) * v.z) + (zx - nyw) * v.x) * kFloatTwo + v.z;
    } else {
        float nxw = -(qx * qw);
        float qz = q.z;
        float nzw = -(qz * qw), nxx = -(qx * qx);
        float yx = qy * qx, zy = qz * qy, nyw = -(qy * qw), zx = qz * qx;
        float nyy = -(qy * qy), nzz = -(qz * qz);
        r.x = (((((yx - nzw))) * v.y + (zx + nyw) * v.z) + (nzz + nyy) * v.x) * kFloatTwo + v.x;
        float p_yy = (nzz + nxx) * v.y;
        r.y = ((p_yy + (zy - nxw) * v.z) + (yx + nzw) * v.x) * kFloatTwo + v.y;
        scratch->y = r.y;
        r.z = (((nyy + nxx) * v.z + (zy + nxw) * v.y) + (zx - nyw) * v.x) * kFloatTwo + v.z;
    }
    return r;
}
}  // namespace

void cBlockBlockCommandOnEnd::OnEndBlock(bool bCancel)
{
    if (bCancel)
        return;

    CreatureBlockParseState* s = mState;
    RetailBodyStaticData* __restrict b = s->currentBlock;
    uintptr_t bx = (uintptr_t)b;
    uintptr_t b2 = bx, b3 = bx, b4 = bx;
    Vec3f tmp;
    const Vec3f* r;
    {
        float sy = s->boxMax.y + s->boxMin.y;
        float sx = s->boxMax.x + s->boxMin.x;
        Vec3f mid;
        mid.x = sx * 0.5f;
        float sz = s->boxMax.z + s->boxMin.z;
        _ReadWriteBarrier();
        mid.y = sy * 0.5f;
        mid.z = sz * 0.5f;
        r = QuaternionVectorTransform(&tmp, &b->rest_orientation, &mid);
    }
    s = mState;
    {
        const Vec3f& rr = *r;
        Vec3f c = Vec3Add(rr, s->position);
        b->rest_center.x = c.x;
        b->rest_center.y = c.y;
        b->rest_center.z = c.z;

        Vec3f d;
        d.x = s->position.x - (&b->rest_center.x)[(b2 + b3) - 2 * bx];
        d.y = s->position.y - c.y;
        d.z = s->position.z - c.z;
        r = QuaternionVectorTransformInverse(&tmp, &b->rest_orientation, &d);
    }
    b->local_original_r.x = r->x;
    b->local_original_r.y = r->y;
    b->local_original_r.z = r->z;

    s = mState;
    {
        float half = 0.5f;
        float dx, dy, dz;
        if ((uintptr_t)s & 0x100) {
            dx = s->boxMax.x - s->boxMin.x;
            dy = s->boxMax.y - s->boxMin.y;
            dz = s->boxMax.z - s->boxMin.z;
        } else if ((uintptr_t)s & 0x200) {
            dx = s->boxMax.x - s->boxMin.x;
            dy = s->boxMax.y - s->boxMin.y;
            dz = s->boxMax.z - s->boxMin.z;
        } else {
            dx = s->boxMax.x - s->boxMin.x;
            dy = s->boxMax.y - s->boxMin.y;
            dz = s->boxMax.z - s->boxMin.z;
        }
        float* he = &b->local_half_extents.x;
        he[0 + (b2 - bx)] = dx * half;
        he[1 + (b3 - bx)] = dy * half;
        he[2] = dz * half;
        if (b->local_half_extents.x <= 0.0f) b->local_half_extents.x = half;
        if (b->local_half_extents.y <= 0.0f) b->local_half_extents.y = half;
        if (b->local_half_extents.z <= 0.0f) b->local_half_extents.z = half;
    }

    nSPCreatureAnim::BehaviorTableDedup(&b->caps);
    int parentIdx = b->parent_bidx;
    b->first_child_bidx = -1;
    b->num_children = 0;

    if (parentIdx != -1) {
        RetailBodyStaticData* p = mState->staticData->Bodies.mpBegin + parentIdx;
        p->num_children++;
        s = mState;
        {
            Vec3f vp;
            vp.x = s->jointPosition.x - p->rest_center.x;
            vp.y = s->jointPosition.y - p->rest_center.y;
            vp.z = s->jointPosition.z - p->rest_center.z;
            const Quat4f& pq = p->rest_orientation;
            Vec3f rp = QuatVecTransInvFast<1>(pq, vp, (uintptr_t)p, &tmp);
            b->parent_local_joint_r.x = rp.x;
            b->parent_local_joint_r.y = rp.y;
            b->parent_local_joint_r.z = rp.z;
        }
        {
            Vec3f vb;
            vb.x = s->jointPosition.x - b->rest_center.x;
            vb.y = s->jointPosition.y - b->rest_center.y;
            vb.z = s->jointPosition.z - b->rest_center.z;
            const Quat4f& bq = b->rest_orientation;
            Vec3f rb = QuatVecTransInvFast<2>(bq, vb, (uintptr_t)b);
            b->local_joint_r.x = rb.x;
            b->local_joint_r.y = rb.y;
            b->local_joint_r.z = rb.z;
        }
        r = nSPCreatureAnim::ScaledOffset(&tmp, b, 1.0f);
        b->foot_chain_rest_r.x = r->x;
        b->foot_chain_rest_r.y = r->y;
        b->foot_chain_rest_r.z = r->z;
        _ReadWriteBarrier();
        b->foot_chain_rest_r_len = (float)sqrt(b->foot_chain_rest_r.x * b->foot_chain_rest_r.x
                                        + b->foot_chain_rest_r.y * b->foot_chain_rest_r.y
                                        + b->foot_chain_rest_r.z * b->foot_chain_rest_r.z);
    }

    b->workspace_radius = FLT_MAX;
    if (b->instance_id == 0xffffffffu) {
        if (b->name[0] == '0' && b->name[1] == 'x')
            b->instance_id = strtol(b->name, 0, 16);
        else
            b->instance_id = EA::Hash::FNV1_String8(b->name, 0x811c9dc5, 1);
    }

    float* ey = &b->effects_origin.y;
    float sc = b->block_scale;
    CreatureBlockParseState* st = mState;
    float* ez_0 = &b->effects_origin.z;
    float* ez_1 = &b->effects_origin.z;
    float* ez = ez_1;
    Vec3f& eo = b->effects_origin;
    eo.x = eo.x * sc;
    *ey = *ey * sc;
    *ez = *ez * sc;
    _ReadWriteBarrier();
    const Vec3f& lor = b->local_original_r;
    eo.x = lor.x + eo.x;
    eo.y = lor.y + eo.y;
    eo.z = lor.z + eo.z;
    st->blockIndex++;
}

// @ 0x009c90d0
void BlockFieldCommand::ExecuteName(cArguments* a)
{
    strcpy(mpState->currentBlock->name, *a->MainArguments(1));
}

// @ 0x009c9130
void BlockFieldCommand::ExecuteVersion(cArguments* a)
{
    a->MainArguments(1);
}

// @ 0x009c9170
void BlockFieldCommand::ExecuteJointPosition(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    mpState->jointPosition.x = mpParser->ParseFloat(v[0]);
    mpState->jointPosition.y = mpParser->ParseFloat(v[1]);
    mpState->jointPosition.z = mpParser->ParseFloat(v[2]);
}

// @ 0x009c9200
void BlockFieldCommand::ExecuteLeftHanded(cArguments* a)
{
    char const* const* v = a->MainArguments(1);
    mpState->currentBlock->left_handed = mpParser->ParseBool(v[0]);
}

// @ 0x009c9230
void BlockFieldCommand::ExecuteCal3DBoneName(cArguments* a)
{
    strcpy(mpState->currentBlock->submesh_bone_name, *a->MainArguments(1));
}

// @ 0x009c9260
void BlockFieldCommand::ExecuteCal3DOrigin(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    {
        Vec3f* dst = &mpState->currentBlock->submesh_origin;
        dst->x = mpParser->ParseFloat(v[0]);
    }
    {
        Vec3f* dst = &mpState->currentBlock->submesh_origin;
        dst->y = mpParser->ParseFloat(v[1]);
    }
    {
        Vec3f* dst = &mpState->currentBlock->submesh_origin;
        dst->z = mpParser->ParseFloat(v[2]);
    }
}

// @ 0x009c92e0
void BlockFieldCommand::ExecutePosition(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    mpState->position.x = mpParser->ParseFloat(v[0]);
    mpState->position.y = mpParser->ParseFloat(v[1]);
    mpState->position.z = mpParser->ParseFloat(v[2]);
}

// @ 0x009c9340
void BlockFieldCommand::ExecuteEffectsOrigin(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    {
        Vec3f* dst = &mpState->currentBlock->effects_origin;
        dst->x = mpParser->ParseFloat(v[0]);
    }
    {
        Vec3f* dst = &mpState->currentBlock->effects_origin;
        dst->y = mpParser->ParseFloat(v[1]);
    }
    {
        Vec3f* dst = &mpState->currentBlock->effects_origin;
        dst->z = mpParser->ParseFloat(v[2]);
    }
}

// @ 0x009c93c0
void BlockFieldCommand::ExecuteOrientation(cArguments* a)
{
    char const* const* v = a->MainArguments(4);
    float q[4];
    q[0] = mpParser->ParseFloat(v[0]);
    q[1] = mpParser->ParseFloat(v[1]);
    q[2] = mpParser->ParseFloat(v[2]);
    q[3] = mpParser->ParseFloat(v[3]);
    Quat4f* dst = &mpState->currentBlock->rest_orientation;
    dst->x = q[0];
    dst->y = q[1];
    dst->z = q[2];
    dst->w = q[3];
}

// @ 0x009c9460
void BlockFieldCommand::ExecuteBBoxMin(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    mpState->boxMin.x = mpParser->ParseFloat(v[0]);
    mpState->boxMin.y = mpParser->ParseFloat(v[1]);
    mpState->boxMin.z = mpParser->ParseFloat(v[2]);
}

// @ 0x009c94c0
void BlockFieldCommand::ExecuteBBoxMax(cArguments* a)
{
    char const* const* v = a->MainArguments(3);
    mpState->boxMax.x = mpParser->ParseFloat(v[0]);
    mpState->boxMax.y = mpParser->ParseFloat(v[1]);
    mpState->boxMax.z = mpParser->ParseFloat(v[2]);
}

// @ 0x009c95e0
void BlockFieldCommand::ExecuteCap(cArguments* a)
{
    char const* const* v = a->MainArguments(2);
    if (mpState->capCount < 0x20) {
        mpState->currentBlock->caps.ids[mpState->capCount] = FeedbackLookupName(v[0]);
        mpState->currentBlock->caps.levels[mpState->capCount] = mpParser->ParseInt(v[1]);
        ++mpState->capCount;
    }
}

// @ 0x009c9650
void BlockFieldCommand::ExecuteDeform(cArguments* a)
{
    char const* const* v = a->MainArguments(2);
    mpState->currentBlock->block_default_deforms.AddDeformEntry(
        mpParser->ParseInt(v[0]), 0, mpParser->ParseFloat(v[1]), 1.0f);
}

// @ 0x009c96b0
namespace nSPCreatureAnim {
void CreatureEffect::Clear(bool bAll)
{
    if (!bAll) {
        KillEffect();
        KillSound();
        model.ResetInline();
        unknown = 0;
        set_unknown_posrot = 0;
    }
    id = 0;
    bidx = 0;
    scale_with_creature = false;
    scale = 1.0f;
    event_info_valid = false;
    event_flags = 0;
    loc_flags_scale = 0;
    loc_flags2 = 0;
    loc_flags = 0;
    event_data.i = 0;
    ref54 = 0;
    ref50 = ref54.mpObject;
    ref4c = ref50.mpObject;
    source_pos_bidx = source_rot_bidx = source_scale_bidx = 0xffffffff;
    ref78 = 0;
    dest_bidx = 0xffffffff;
    local_pos.x = 0.0f;
    _ReadWriteBarrier();
    local_pos.y = 0.0f;
    local_pos.z = 0.0f;
    local_rot.x = 0.0f;
    local_rot.y = 0.0f;
    local_rot.z = 0.0f;
    local_rot.w = 1.0f;
    unknown = 0;
    set_unknown_posrot = 0;
    effect = 0;
    model.ResetInline();
    sound_id = 0;
}
}  // namespace nSPCreatureAnim

// @ 0x009c9870
namespace nSPCreatureAnim {
CreatureEffect::~CreatureEffect()
{
    key = 0xffffffff;
    Clear(false);
}
}  // namespace nSPCreatureAnim

// @ 0x009c9910
namespace nSPCreatureAnim {
bool RetailCreatureInstanceData::UpdateEffect(CreatureEffect* eff)
{
    bool result = false;
    Vec3f pos;
    IVisualEffectXform* fx = (IVisualEffectXform*)eff->effect.mpObject;

    if (eff->event_info_valid) {
        if (fx && fx->IsPlaying())
            result = true;
        if (eff->sound_id && IsSoundPlaying(eff->sound_id))
            result = true;
        if ((eff->ref4c.mpObject && !eff->ref4c.mpObject->mbReady) ||
            (eff->ref50.mpObject && !eff->ref50.mpObject->mbReady) ||
            (eff->ref54.mpObject && !eff->ref54.mpObject->mbReady))
            result = false;
        if (eff->ref78.mpObject && !eff->ref78.mpObject->mbReady) {
            return false;
        }
        if (result) {
            float scalar = 1.0f;
            float alpha = 1.0f;
            bool bUsePos2;
            Vec3f pos2;
            Quat4f quat;
            Vec3f colorPos;
            Vec3f colorPos2;
            Quat4f colorQuat;
            uint32_t flags = eff->event_flags;
            if (flags & 0x105800) {
                bUsePos2 = !((flags & 0x8000) && eff->orient_mode != 0);
                ComputeEventLocationState(0, flags, eff->loc_flags, eff->event_data.i, this,
                                          eff->ref4c.mpObject, eff->source_pos_bidx, &pos,
                                          bUsePos2 ? &pos2 : 0,
                                          eff->orient_mode == 0 ? &quat : 0,
                                          eff->scale_mode == 0 ? &scalar : 0,
                                          &eff->src_pos_rand, &pos, &pos2, 0);
                if (eff->orient_mode == 1)
                    ComputeEventLocationState(0, eff->event_flags, eff->loc_flags2,
                                              eff->event_data.i, this, eff->ref50.mpObject,
                                              eff->source_rot_bidx, 0, bUsePos2 ? 0 : &pos2, &quat,
                                              eff->scale_mode == 1 ? &scalar : 0, 0, &pos,
                                              &pos2, 0);
                if (eff->scale_mode == 2)
                    ComputeEventLocationState(0, eff->event_flags, eff->loc_flags2,
                                              eff->event_data.i, this, eff->ref50.mpObject,
                                              eff->source_rot_bidx, 0, 0, 0, &scalar, 0, &pos, &pos2, 0);
            }
            if (eff->event_flags & 0x2000)
                ComputeEventLocationState(0, eff->event_flags, eff->loc_flags3,
                                          eff->event_data.i, this, eff->ref78.mpObject,
                                          eff->dest_bidx, &colorPos, &colorPos2, &colorQuat,
                                          &alpha, &eff->dst_pos_rand, &colorPos, &colorPos2, 0);
            if (fx) {
                if (eff->event_flags & 0x104800) {
                    XformMsg msg;
                    fx->GetXform(&msg);
                    if (eff->event_flags & 0x800)
                        msg.SetPos(pos);
                    if (eff->event_flags & 0x4000) {
                        Mat33f rotMatrix = QuaternionToMatrix(QuatConjugate(quat));
                        msg.SetRot(rotMatrix);
                    }
                    if (eff->event_flags & 0x100000)
                        msg.SetScale(scalar);
                    fx->SetXform(&msg);
                }
                if (eff->event_flags & 0x1000)
                    SetEffectScale(fx, scalar);
                if (eff->event_flags & 0x2000) {
                    SetEffectColor(fx, &colorPos);
                    SetEffectAlpha(fx, 1.0f);
                }
            }
            if (eff->sound_id) {
                if ((eff->event_flags & 0x800) &&
                    Vec3Length2(Vec3Sub(pos, eff->last_sound_pos)) >= 0.25f) {
                    SetSoundPosition(eff->sound_id, &pos);
                    eff->last_sound_pos = pos;
                }
                uint32_t evFlags = eff->event_flags;
                if ((evFlags & 0x400) && eff->source_pos_bidx < BoneCount()) {
                    RetailCreatureBone& b = mBonesBegin[eff->source_pos_bidx];
                    if (b.mpStatic->caps.flags1 & 0x20) {
                        float weight = 1.0f;
                        if ((evFlags & 0x300) == 0x200)
                            weight = eff->event_data.f;
                        b.mAnimState.SetFloatParam(0x4d5bf589, 1, GetSoundValue(eff->sound_id), weight);
                    }
                }
            }
        }
    } else {
        Quat4f q;
        if (eff->bidx < BoneCount()) {
            RetailCreatureBone& b = mBonesBegin[eff->bidx];
            pos = eff->local_pos;
            if (eff->scale_with_creature)
                pos = Vec3Scale(pos, scale);
            Vec3f local = Vec3Add(b.pos, QuaternionVectorTransformVal(b.rot, pos));
            pos = Vec3Add(QuaternionVectorTransformVal(rot, local), this->pos);
            q = QuatProduct(QuatProduct(rot, b.rot), eff->local_rot);
        } else {
            pos = Vec3Add(this->pos, QuaternionVectorTransformVal(rot, eff->local_pos));
            q = QuatProduct(rot, eff->local_rot);
        }
        Mat33f rotMatrix = QuaternionToMatrix(QuatConjugate(q));

        if (fx && fx->IsPlaying()) {
            result = true;
            XformMsg msg;
            fx->GetXform(&msg);
            msg.SetPos(pos);
            msg.SetRot(rotMatrix);
            if (eff->scale_with_creature)
                msg.SetScale(scale * eff->scale);
            fx->SetXform(&msg);
        }
        if (eff->unknown.mpObject && eff->set_unknown_posrot &&
            eff->set_unknown_posrot(eff->unknown.mpObject, &pos, &rotMatrix))
            result = true;
        if (eff->sound_id && IsSoundPlaying(eff->sound_id)) {
            result = true;
            if (Vec3Length2(Vec3Sub(pos, eff->last_sound_pos)) >= 0.25f) {
                SetSoundPosition(eff->sound_id, &pos);
                eff->last_sound_pos = pos;
            }
        }
        if (eff->model.mpObject) {
            EffectTransformHost* target = (EffectTransformHost*)eff->model.mpObject;
            target->msg.SetPos(pos);
            target->msg.SetRot(rotMatrix);
            result = true;
        }
    }
    return result;
}
}  // namespace nSPCreatureAnim

// @ 0x009ca4b0
void cBlockBlockCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = (CreatureBlockParseState*)state;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);

#define REGISTER(Name, keyword) \
    RegisterCommand(BlockKeywords::keyword, new ("ArgScript/" #Name, 0, 0, 0, 0) c##Name##Command())

    REGISTER(Name, name);
    REGISTER(InstanceId, instanceId);
    REGISTER(Version, version);
    REGISTER(ParentIndex, parentIndex);
    REGISTER(SymmetricIndex, symmetricIndex);
    REGISTER(JointPosition, jointPosition);
    REGISTER(SubmeshIndex, submeshIndex);
    REGISTER(LeftHanded, leftHanded);
    REGISTER(Cal3DBoneName, cal3DBoneName);
    REGISTER(Cal3DOrigin, cal3DOrigin);
    REGISTER(Position, position);
    REGISTER(EffectsOrigin, effectsOrigin);
    REGISTER(Orientation, orientation);
    REGISTER(BBoxMin, bBoxMin);
    REGISTER(BBoxMax, bBoxMax);
    REGISTER(Mass, mass);
    REGISTER(Scale, scale);
    REGISTER(SoundIDFoot, soundIDFoot);
    REGISTER(SoundIDMouth, soundIDMouth);
    REGISTER(SoundIDWeapon, soundIDWeapon);
    REGISTER(Cap, cap);
    REGISTER(Deform, deformChannel);

#undef REGISTER
}

// @ 0x009caa40
namespace nSPCreatureAnim {
void CreatureEffect::Init(cIVisualEffect* p, unsigned long bidx_, unsigned long id_)
{
    Clear(false);
    id = id_;
    bidx = bidx_;
    effect = p;
}
}  // namespace nSPCreatureAnim

// @ 0x009caa90
namespace nSPCreatureAnim {
void CreatureEffect::Init(unsigned long soundId, unsigned long bidx_, unsigned long id_)
{
    Clear(false);
    id = id_;
    bidx = bidx_;
    sound_id = soundId;
}
}  // namespace nSPCreatureAnim

// @ 0x009caac0
namespace nSPCreatureAnim {
CreatureEffect::CreatureEffect()
    : local_pos(), local_rot(), ref4c(), ref50(), ref54(),
      src_pos_rand(), ref78(), dst_pos_rand(), effect(), model(),
      last_sound_pos(), unknown()
{
    Clear(true);
}
}  // namespace nSPCreatureAnim

// @ 0x009cab60
namespace nSPCreatureAnim {
CreatureEffect* RetailCreatureInstanceData::LookupEffect(unsigned long key)
{
    EffectHashTable& t = effects;
    unsigned long k = key;
    EffectHashIterator it = t.find(k);
    if (it.mpNode != t.mpBucketArray[t.mnBucketCount])
        return it.mpNode->value;
    return 0;
}
}  // namespace nSPCreatureAnim

// @ 0x009cabb0
void __cdecl DeleteCreatureEffect(nSPCreatureAnim::CreatureEffect* p)
{
    if (!p)
        return;
    p->~CreatureEffect();
    operator delete(p);
}

// @ 0x009cabd0
namespace nSPCreatureAnim {
CreatureEffect& CreatureEffect::operator=(const CreatureEffect& o)
{
    key = o.key;
    id = o.id;
    bidx = o.bidx;
    local_pos = o.local_pos;
    local_rot = o.local_rot;
    allow_dupes = o.allow_dupes;
    scale_with_creature = o.scale_with_creature;
    scale = o.scale;
    event_info_valid = o.event_info_valid;
    event_flags = o.event_flags;
    loc_flags = o.loc_flags;
    loc_flags2 = o.loc_flags2;
    loc_flags_scale = o.loc_flags_scale;
    loc_flags3 = o.loc_flags3;
    event_data.i = o.event_data.i;
    event_data.f = o.event_data.f;
    ref4c = o.ref4c.mpObject;
    ref50 = o.ref50.mpObject;
    ref54 = o.ref54.mpObject;
    source_pos_bidx = o.source_pos_bidx;
    source_rot_bidx = o.source_rot_bidx;
    source_scale_bidx = o.source_scale_bidx;
    src_pos_rand = o.src_pos_rand;
    orient_mode = o.orient_mode;
    scale_mode = o.scale_mode;
    ref78 = o.ref78.mpObject;
    dest_bidx = o.dest_bidx;
    dst_pos_rand = o.dst_pos_rand;
    effect = o.effect.mpObject;
    model = o.model.mpObject;
    sound_id = o.sound_id;
    last_sound_pos = o.last_sound_pos;
    unknown = o.unknown.mpObject;
    set_unknown_posrot = o.set_unknown_posrot;
    return *this;
}
}  // namespace nSPCreatureAnim

// @ 0x009cae00
namespace nSPCreatureAnim {
EffectHashIterator* EffectHashTable::insert(EffectHashIterator* out, const EffectPair* v, bool)
{
    RehashInfo pr;
    policy.insert(&pr, mnBucketCount, mnElementCount, 1);
    if (pr.doRehash)
        Rehash(pr.newBucketCount);

    unsigned long n = v->first % mnBucketCount;

    EffectNode* node;
    if (mpFreeList) {
        node = mpFreeList;
        mpFreeList = *(EffectNode**)mpFreeList;
    } else {
        node = (EffectNode*)EAAllocate(mnNodeSize, "EASTL", 0, 0, (int)kEastlAllocatorFile, 0xd1);
    }
    if (node) {
        node->key = v->first;
        node->value = v->second;
    }
    node->next = 0;

    EffectNode* bucket = mpBucketArray[n];
    bool linked = false;
    if (bucket) {
        EffectNode* p = bucket;
        do {
            if (v->first == p->key) {
                node->next = p->next;
                p->next = node;
                linked = true;
                break;
            }
            p = p->next;
        } while (p);
    }
    if (!linked) {
        node->next = bucket;
        mpBucketArray[n] = node;
    }
    mnElementCount++;
    out->mpNode = node;
    out->mpBucket = &mpBucketArray[n];
    return out;
}
}  // namespace nSPCreatureAnim

// @ 0x009caee0
namespace nSPCreatureAnim {
void BodyStaticVec::insert(RetailBodyStaticData* position, unsigned long n, const RetailBodyStaticData& value)
{
    if ((unsigned long)(mpCapacity - mpEnd) < n) {
        unsigned long size = mpEnd - mpBegin;
        unsigned long newCap = size * 2;
        if (size == 0) newCap = 1;
        unsigned long want = size + n;
        if (want > newCap) newCap = want;
        RetailBodyStaticData* newBegin = newCap
            ? (RetailBodyStaticData*)EAAllocate(newCap * sizeof(RetailBodyStaticData), "EASTL", 0, 0, (int)kEastlAllocatorFile, 0xd1) : 0;
        RetailBodyStaticData* mid = BodyCopyRange(mpBegin, position, newBegin);
        BodyFillN(mid, n, &value);
        RetailBodyStaticData* newEnd = BodyCopyRange(position, mpEnd, mid + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete(mpBegin);
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCapacity = newBegin + newCap;
        return;
    }
    if (n == 0)
        return;
    RetailBodyStaticData tmp;
    BodyCopyConstruct(&tmp, &value);
    RetailBodyStaticData* oldEnd = mpEnd;
    unsigned long roomAtEnd = mpEnd - position;
    if (n < roomAtEnd) {
        RetailBodyStaticData* split = oldEnd - n;
        BodyMoveRange(&tmp, oldEnd, oldEnd, split, &tmp);
        mpEnd += n;
        BodyCopyBackward(position, split, oldEnd);
        BodyFillRange(position, position + n, &tmp);
        return;
    }
    BodyFillN(oldEnd, n - roomAtEnd, &tmp);
    mpEnd += (n - roomAtEnd);
    BodyMoveRange(&tmp, position, oldEnd - n, oldEnd, &tmp);
    mpEnd += roomAtEnd;
    BodyFillRange(position, oldEnd, &tmp);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb0d0
namespace nSPCreatureAnim {
void WiggleStaticVec::insert(WiggleStaticData* position, unsigned long n, const WiggleStaticData& value)
{
    if ((unsigned long)(mpCapacity - mpEnd) < n) {
        unsigned long size = mpEnd - mpBegin;
        unsigned long newCap = size * 2;
        if (size == 0) newCap = 1;
        unsigned long want = size + n;
        if (want > newCap) newCap = want;
        WiggleStaticData* newBegin = newCap
            ? (WiggleStaticData*)EAAllocate(newCap * sizeof(WiggleStaticData), "EASTL", 0, 0, (int)kEastlAllocatorFile, 0xd1) : 0;
        Elem28* mid = Elem28CopyFwd((Elem28*)mpBegin, (Elem28*)position, (Elem28*)newBegin);
        Elem28FillN(mid, n, (const Elem28*)&value);
        Elem28* newEnd = Elem28CopyFwd((Elem28*)position, (Elem28*)mpEnd, mid + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete(mpBegin);
        mpBegin = newBegin;
        mpEnd = (WiggleStaticData*)newEnd;
        mpCapacity = newBegin + newCap;
        return;
    }
    if (n == 0)
        return;
    WiggleStaticData tmp = value;
    WiggleStaticData* oldEnd = mpEnd;
    unsigned long roomAtEnd = mpEnd - position;
    if (n < roomAtEnd) {
        WiggleStaticData* split = oldEnd - n;
        WiggleMoveRange(split, split, oldEnd);
        mpEnd += n;
        Elem28CopyBack((Elem28*)position, (Elem28*)split, (Elem28*)oldEnd);
        Elem28ConstructRange((Elem28*)position, (Elem28*)split, (const Elem28*)&tmp);
        return;
    }
    Elem28FillN((Elem28*)oldEnd, n - roomAtEnd, (const Elem28*)&tmp);
    mpEnd += (n - roomAtEnd);
    WiggleMoveRange(position, oldEnd - n, oldEnd);
    mpEnd += roomAtEnd;
    Elem28ConstructRange((Elem28*)position, (Elem28*)oldEnd, (const Elem28*)&tmp);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb300
namespace nSPCreatureAnim {
CreatureEffect* RetailCreatureInstanceData::AllocateEffect(unsigned long key, bool bFlag, EffectHashIterator* pOut)
{
    EffectHashTable& t = effects;
    unsigned long k = key;
    EffectHashIterator it = t.find(k);
    if (!bFlag) {
        if (it.mpNode != t.mpBucketArray[t.mnBucketCount]) {
            if (pOut) *pOut = it;
            return 0;
        }
    }
    EffectFreeList* fl = g_EffectFreeList;
    CreatureEffect* p;
    if (fl->mpBegin == fl->mpEnd) {
        p = (CreatureEffect*)EAAllocate(sizeof(CreatureEffect), "Anim/cid/new_ce", 0, 0, 0, 0);
        if (p)
            p = new (p) CreatureEffect();
        else
            p = 0;
    } else {
        p = *--fl->mpEnd;
    }
    EffectPair v;
    v.first = k;
    v.second = p;
    t.insert(&it, &v, false);
    if (pOut) *pOut = it;
    p->key = key;
    p->allow_dupes = bFlag;
    return p;
}
}  // namespace nSPCreatureAnim

// @ 0x009cb3f0
namespace nSPCreatureAnim {
EffectHashIterator RetailCreatureInstanceData::EraseEffect(EffectHashIterator pos)
{
    g_EffectFreeList->push_back(pos.mpNode->value);
    pos.mpNode->value->Clear(false);
    return effects.erase(pos);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb460
namespace nSPCreatureAnim {
void RetailCreatureInstanceData::RemoveEffect(CreatureEffect* p)
{
    if (!p)
        return;
    unsigned long key = p->key;
    EffectHashTable* t = &effects;
    EffectRangeOut range;
    t->equal_range(&range, &key);
    if (range.first == t->mpBucketArray[t->mnBucketCount])
        return;
    EffectNode* node = range.first;
    EffectNode** bucket = range.firstBucket;
    if (node == range.last)
        return;
    do {
        if (node->value == p) {
            new (&range) EffectHashIterator(EraseEffect(EffectHashIterator(node, bucket)));
            return;
        }
        node = node->next;
        while (!node)
            node = *++bucket;
    } while (node != range.last);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb4f0
namespace nSPCreatureAnim {
void RetailCreatureInstanceData::ClearAllEffects()
{
    EffectNode** buckets = effects.mpBucketArray;
    EffectNode** bucket = buckets;
    EffectNode* node = *bucket;
    if (!node) {
        do {
            bucket++;
        } while (*bucket == 0);
        node = *bucket;
    }
    EffectNode* end = buckets[effects.mnBucketCount];
    if (node != end) {
        EffectHashIterator it;
        do {
            g_EffectFreeList->push_back(node->value);
            node->value->Clear(false);
            it = effects.erase(EffectHashIterator(node, bucket));
            node = it.mpNode;
            bucket = it.mpBucket;
        } while (node != end);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009cb5a0
namespace nSPCreatureAnim {
EffectHashIteratorAttach RetailCreatureInstanceData::AttachEffect(RetailCreatureInstanceData* src, EffectHashIteratorAttach it, unsigned long bidx, EffectHashIterator* pOut)
{
    unsigned long b2 = bidx;
    unsigned long b3 = bidx;
    if (src) {
        if (it.mpNode != src->effects.mpBucketArray[src->effects.mnBucketCount]) {
            CreatureEffect* old = it.mpNode->value;
            if (old) {
                CreatureEffect* ne = AllocateEffect(old->key, old->allow_dupes, pOut);
                if (ne) {
                    *ne = *old;
                    ne->bidx = b2;
                    if (ne->ref4c.mpObject == src) {
                        ne->ref4c = this;
                        if (ne->source_pos_bidx == old->bidx)
                            ne->source_pos_bidx = b3;
                        else
                            ne->source_pos_bidx = 1;
                    }
                    if (ne->ref50.mpObject == src) {
                        ne->ref50 = this;
                        if (ne->source_rot_bidx == old->bidx)
                            ne->source_rot_bidx = bidx;
                        else
                            ne->source_rot_bidx = 1;
                    }
                    if (ne->ref54.mpObject == src) {
                        ne->ref54 = this;
                        if (ne->source_scale_bidx == old->bidx)
                            ne->source_scale_bidx = bidx;
                        else
                            ne->source_scale_bidx = 1;
                    }
                    if (ne->ref78.mpObject == src) {
                        ne->ref78 = this;
                        if (ne->dest_bidx == old->bidx)
                            ne->dest_bidx = bidx;
                        else
                            ne->dest_bidx = 1;
                    }
                    if (old->effect.mpObject) {
                        cIVisualEffect* p = old->effect.mpObject;
                        old->effect.mpObject = 0;
                        p->Release();
                    }
                    old->model = 0;
                    old->sound_id = 0;
                    _ReadWriteBarrier();
                    if (old->unknown.mpObject) {
                        IUnknown32* p = old->unknown.mpObject;
                        old->unknown.mpObject = 0;
                        p->Release();
                    }
                    it = src->EraseEffectAttach(it);
                    return it;
                }
            }
        }
        EffectNode** end = &src->effects.mpBucketArray[src->effects.mnBucketCount];
        EffectNode* n = *end;
        it.mpBucket = end;
        it.mpNode = n;
    } else {
        it.mpBucket = 0;
        it.mpNode = 0;
    }
    EffectHashIteratorAttach* p = &it + ((b2 + b3) - 2 * bidx);
    return *p;
}
}  // namespace nSPCreatureAnim

// @ 0x009cb760
namespace nSPCreatureAnim {
void __cdecl UpdateAllEffects(RetailCreatureInstanceData* self)
{
    EffectHashTable& t = self->effects;
    EffectNode** buckets = t.mpBucketArray;
    EffectNode** bucket = buckets;
    EffectNode* node = *bucket;
    if (!node) {
        bucket++;
        node = *bucket;
        while (!node) {
            bucket++;
            node = *bucket;
        }
    }
    if (node != buckets[t.mnBucketCount]) {
        EffectHashIterator it;
        do {
            if (!node->value || !self->UpdateEffect(node->value)) {
                g_EffectFreeList->push_back(node->value);
                node->value->Clear(false);
                it = t.erase(EffectHashIterator(node, bucket));
                node = it.mpNode;
                bucket = it.mpBucket;
            } else {
                node = node->next;
                while (!node)
                    node = *++bucket;
            }
        } while (node != buckets[t.mnBucketCount]);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009cb840
namespace nSPCreatureAnim {
void BodyStaticVec::resize(unsigned long n)
{
    if (n > (unsigned long)(mpEnd - mpBegin)) {
        RetailBodyStaticData defaultElem;
        RetailBodyStaticData* pElem = BodyDefaultConstruct(&defaultElem);
        _ReadWriteBarrier();
        insert(mpEnd, n - (unsigned long)(mpEnd - mpBegin), *pElem);
        return;
    }
    erase(mpBegin + n, mpEnd);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb8f0
namespace nSPCreatureAnim {
void WiggleStaticVec::resize(unsigned long n)
{
    WiggleStaticData* begin = mpBegin;
    WiggleStaticData* end = mpEnd;
    if (n > (unsigned long)(end - begin)) {
        WiggleStaticData tmp;
        insert(end, n - (unsigned long)(end - begin), tmp);
        return;
    }
    WiggleStaticData* p = begin + n;
    WiggleMoveBackward(end, end, p);
    mpEnd -= (end - p);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb9b0
void cNumBlocksCommand::Execute(cArguments& args)
{
    const char* const* p = args.MainArguments(1);
    unsigned long n = mParser->ParseInt(*p);
    mState->staticData->Bodies.resize(n);
}

// @ 0x009cb9f0
namespace nSPCreatureAnim {
void AppendSyntheticFootBodies(float* pos, uint* idx, RetailCreatureStaticData* sd)
{
    RetailBodyStaticData* base = sd->Bodies.mpBegin;
    unsigned long sym = base[*idx].symmetric_bidx;
    long count = sd->Bodies.mpEnd - base;
    long want = count + (sym != 0xffffffff ? 1 : 0) + 1;

    sd->Bodies.resize(want);

    bool isSecondFoot = false;
    if (count >= want) {
        sd->flag_3f5 = 0;
        return;
    }
    do {
        RetailBodyStaticData* e = &sd->Bodies.mpBegin[count];
        e->Clear();
        Snprintf8(e->name, 0x104, kFormatString, kDefaultFootName);
        Snprintf8(e->submesh_bone_name, 0x104, kFootJointFormat, count);
        e->block_scale = kFloatOne;
        e->group_id = 0x40600000;
        e->instance_id = 0x6b2c0771;
        e->bidx = count;
        e->bone_idx = 0xffffffff;
        e->block_scale_fraction = kFloatHalf;
        if (sym == 0xffffffff) {
            e->symmetric_bidx = -1;
            e->parent_bidx = *idx;
        } else {
            e->parent_bidx = isSecondFoot ? sym : *idx;
            e->symmetric_bidx = isSecondFoot ? want - 2 : want - 1;
        }
        e->rest_center.x = isSecondFoot ? -pos[0] : pos[0];
        e->rest_center.y = pos[1];
        e->rest_center.z = pos[2];
        e->local_half_extents.x = kFloatSmall;
        e->local_half_extents.y = kFloatSmall;
        e->local_half_extents.z = kFloatSmall;
        e->caps.Set(0x746f6f66, 1);
        e->workspace_radius = kFloatMax;

        RetailBodyStaticData* par = &sd->Bodies.mpBegin[e->parent_bidx];
        par->num_children += 1;

        Vec3f delta = Vec3Sub(e->rest_center, par->rest_center);
        e->parent_local_joint_r = QuaternionVectorTransformInverseInline(par->rest_orientation, delta);

        sd->foot_count += 1;
        count++;
        isSecondFoot = true;
    } while (count < want);
    sd->flag_3f5 = 0;
}
}  // namespace nSPCreatureAnim

// @ 0x009cbdb0
namespace nSPCreatureAnim {
void AddMissingFootBodies(RetailCreatureStaticData* sd)
{
    float best = kFloatMax;

    creature_mesh_instance_data::MinClearance(&best, sd);
    float limit = kFloatMax;
    uint index = 0xffffffff;
    creature_mesh_instance_data::MinClearanceIdx(&limit, &index, sd);
    float prev = limit;

    while (index != 0xffffffff) {
        if (!(best > limit))
            return;
        if (!((best - prev) * kFootClearanceRatio > limit - prev))
            return;
        RetailBodyStaticData* e = &sd->Bodies.mpBegin[index];
        uint footIdx = 0xffffffff;
        ZeroVec3 p;
        if (e->caps.flags0 & 2) {
            creature_mesh_instance_data::BodyToWorld(&p.x, &footIdx, e);
            if (footIdx != 0xffffffff)
                AppendSyntheticFootBodies(&p.x, &footIdx, sd);
        }
        limit = kFloatMax;
        index = 0xffffffff;
        creature_mesh_instance_data::MinClearanceIdx(&limit, &index, sd);
    }
}
}  // namespace nSPCreatureAnim

// Source asset record layouts for InitCreatureStaticDataFromResource
namespace nSPCreatureAnim {

struct AssetBodyRecord {
  uint16_t flags00;
  short jointNodeIdx;          // +0x02
  short parentIdx;             // +0x04
  short symmetricIdx;          // +0x06
  uint16_t bodyFlags;          // +0x08
  uint8_t submeshIdx;          // +0x0a
  uint8_t bodyType;            // +0x0b
  uint16_t capStart;           // +0x0c
  uint16_t deformStart;        // +0x0e
  uint8_t capCount;            // +0x10
  uint8_t deformCount;         // +0x11
  uint16_t align12;            // +0x12
  float bbox[6];               // +0x14 .. +0x2b
  float scale;                 // +0x2c
  float rotRows[3][3];         // +0x30 .. +0x53
  Vec3f center;                // +0x54 .. +0x5f
  Vec3f effectsOffset;         // +0x60 .. +0x6b
  float scaleFraction;         // +0x6c
  uint32_t extra70[4];         // +0x70 .. +0x7f
  union {
    float f;
    uint32_t u;
  } hipOrFootParam;            // +0x80
  uint32_t groupId;            // +0x84
  uint32_t instanceId;         // +0x88
};

struct AssetWiggleRecord {
  uint32_t bodyIdx;            // +0x00
  uint32_t key;                // +0x04
  Vec3f offset;                // +0x08 .. +0x13
  float rotRows[3][3];         // +0x14 .. +0x37
};

struct CreatureAssetResource {
  uint32_t header[2];          // +0x00
  uint32_t instanceId;         // +0x08
  uint32_t reserved0c;         // +0x0c
  uint32_t groupId;            // +0x10
  uint32_t reserved14;         // +0x14
  uint32_t verbTypeId;         // +0x18
  uint32_t preSkin[7];         // +0x1c .. +0x37
  Vec3f skinColors[3];         // +0x38 .. +0x5b
  uint32_t mid[15];            // +0x5c .. +0x97
  AssetBodyRecord* bodiesBegin;   // +0x98
  AssetBodyRecord* bodiesEnd;     // +0x9c
  uint32_t bodiesTail[3];         // +0xa0 .. +0xab
  uint32_t* capIds;               // +0xac
  uint32_t capIdsTail[4];         // +0xb0 .. +0xbf
  uint8_t* capLevels;             // +0xc0
  uint32_t capLevelsTail[4];      // +0xc4 .. +0xd3
  float* deformMasses;            // +0xd4
  uint32_t deformMassTail[4];     // +0xd8 .. +0xe7
  float* deformMins;              // +0xe8
  uint32_t deformMinTail[4];      // +0xec .. +0xfb
  float* deformMaxs;              // +0xfc
  uint32_t deformMaxTail[4];      // +0x100 .. +0x10f
  uint32_t resourceFlags;         // +0x110
  AssetWiggleRecord* wigglesBegin; // +0x114
  AssetWiggleRecord* wigglesEnd;   // +0x118
};

// @ 0x009cbee0
char InitCreatureStaticDataFromResource(RetailCreatureStaticData* sd, CreatureAssetResource* r)
{
    uint32_t boneMap[255];

    ClearCreatureStaticData(sd, 0);
    sd->instance_id = r->instanceId;
    sd->group_id = r->groupId;
    sd->type_id = InitVerbCollection(r->verbTypeId);

    PollenKey key;
    key.instance = r->instanceId;
    key.type = 0x30bdee3;
    uint32_t baseGroup = r->groupId & 0xe0ffffff;
    key.group = baseGroup;
    const wchar_t* assetName = GetAssetName(&key);
    if (assetName) {
        const wchar_t* suffix = (baseGroup != r->groupId) ? L" (baby)" : L"";
        Sprintf16(sd->name, L"%s%s", assetName, suffix);
    } else {
        appendW(sd->name, L"No Pollen Metadata", 0x104);
    }
    WideToNarrow(sd->name, sd->filename, 0x100);

    for (int i = 0; i < 3; ++i)
        sd->skin_colors[i] = r->skinColors[i];

    int numBodies = r->bodiesEnd - r->bodiesBegin;
    sd->Bodies.resize(numBodies);

    int meshBones = 0;
    if (numBodies != 0) {
        short s = r->bodiesBegin[0].parentIdx;
        if (s != -1) {
            meshBones = s;
            sd->has_submesh_root = 1;
        }
    }
    sd->num_bones_with_mesh_parts = meshBones;
    sd->block_default_deforms_hack = false;
    sd->flag_3f5 = r->resourceFlags & 1;

    for (int i = 0; i < numBodies; ++i) {
        AssetBodyRecord* sb = &r->bodiesBegin[i];
        int bidx = (i < meshBones) ? (i + 1) : ((i == meshBones) ? 0 : i);
        RetailBodyStaticData* b = &sd->Bodies.mpBegin[bidx];
        b->Clear();
        b->group_id = sb->groupId;
        b->instance_id = sb->instanceId;
        b->bidx = bidx;
        b->bone_idx = i;
        Snprintf8(b->name, 0x104, "0x%08x!0x%08x.prop", b->group_id, b->instance_id);
        Snprintf8(b->submesh_bone_name, 0x104, "joint_b%d_n%d", bidx, sb->jointNodeIdx);
        b->hip_height = 0.0f;
        b->foot_chain_foot_bidx = 0;
        b->foot_chain_root_joint_bidx = 0;
        if (sb->bodyFlags & 0x20) b->hip_height = sb->hipOrFootParam.f;
        if (sb->bodyFlags & 0x40) b->foot_chain_foot_bidx = sb->hipOrFootParam.u;
        if (sb->bodyFlags & 0x400) b->foot_chain_root_joint_bidx = 1;
        b->flags370 = (~(sb->bodyFlags >> 9)) & 1;
        b->flags371 = (sb->bodyFlags >> 0xb) & 1;
        b->block_scale = sb->scale;
        b->block_scale_fraction = sb->scaleFraction;

        float sc = sb->scale;
        float e0 = sb->bbox[0] * sc, e1 = sb->bbox[1] * sc, e2 = sb->bbox[2] * sc;
        float e3 = sb->bbox[3] * sc, e4 = sb->bbox[4] * sc, e5 = sb->bbox[5] * sc;

        float m[9];
        for (int k = 0; k < 3; ++k) {
            m[k] = sb->rotRows[k][0];
            m[k + 3] = sb->rotRows[k][1];
            m[k + 6] = sb->rotRows[k][2];
        }
        float qbuf[4];
        float* q = matrix_to_quaternion(qbuf, m);
        b->rest_orientation = MakeQuat(q[0], q[1], q[2], q[3]);

        Vec3f halfMid = MakeVec3((e3 + e0) * 0.5f, (e4 + e1) * 0.5f, (e5 + e2) * 0.5f);
        Vec3f rotatedMid = QuaternionVectorTransformVal(b->rest_orientation, halfMid);
        b->rest_center = Vec3Add(rotatedMid, sb->center);
        Vec3f centerDelta = Vec3Sub(sb->center, b->rest_center);
        b->local_original_r = QuaternionVectorTransformInverseInline(b->rest_orientation, centerDelta);

        b->local_half_extents = MakeVec3((e3 - e0) * 0.5f, (e4 - e1) * 0.5f, (e5 - e2) * 0.5f);
        if (b->local_half_extents.x <= 0.0f) b->local_half_extents.x = 0.1f;
        if (b->local_half_extents.y <= 0.0f) b->local_half_extents.y = 0.1f;
        if (b->local_half_extents.z <= 0.0f) b->local_half_extents.z = 0.1f;

        b->submesh_origin = MakeVec3(0.0f, 0.0f, 0.0f);
        b->effects_origin = Vec3Add(b->local_original_r, Vec3Scale(sb->effectsOffset, sc));

        for (uint32_t k = 0; k < sb->capCount; ++k) {
            b->caps.ids[k] = r->capIds[sb->capStart + k];
            b->caps.levels[k] = r->capLevels[sb->capStart + k];
        }
        BehaviorTableDedup(&b->caps);
        if (b->caps.flags1 & 4) ++sd->foot_count;

        b->submesh_idx = (sb->submeshIdx == 0) ? -1 : sb->submeshIdx;
        b->left_handed = ((sb->bodyFlags >> 8) & 1) != 0;

        uint32_t nDeform = sb->deformCount;
        b->block_default_deforms.mCount = (nDeform > 8) ? 8 : nDeform;
        for (uint32_t k = 0; k < nDeform; ++k) {
            uint16_t base = sb->deformStart;
            float mass = r->deformMasses[base + k];
            b->block_default_deforms.mSlots[k].mass = mass;
            b->block_default_deforms.mSlots[k].minVal = r->deformMins[base + k];
            b->block_default_deforms.mSlots[k].maxVal = r->deformMaxs[base + k];
            if (mass == 0.0f) sd->block_default_deforms_hack = true;
        }

        short parent = sb->parentIdx;
        if (parent == -1) {
            b->parent_bidx = -1;
        } else {
            int pi = parent;
            b->parent_bidx = (pi < meshBones) ? (pi + 1) : ((pi == meshBones) ? 0 : pi);
        }
        b->symmetric_bidx = sb->symmetricIdx;
        b->first_child_bidx = -1;
        b->num_children = 0;
        b->workspace_radius = FLT_MAX;
    }

    for (int i = 0; i < numBodies; ++i) {
        RetailBodyStaticData* b = &sd->Bodies.mpBegin[i];
        AssetBodyRecord* sb = &r->bodiesBegin[b->bone_idx];
        if (b->parent_bidx != -1) {
            RetailBodyStaticData* pb = &sd->Bodies.mpBegin[b->parent_bidx];
            ++pb->num_children;
            Vec3f jointPos = sb->center;
            if (sb->bodyType == 5 && sb->parentIdx > -1) {
                AssetBodyRecord* ps = &r->bodiesBegin[sb->parentIdx];
                jointPos = Vec3Scale(Vec3Add(jointPos, ps->center), 0.5f);
            }
            b->parent_local_joint_r = QuaternionVectorTransformInverseInline(pb->rest_orientation, Vec3Sub(jointPos, pb->rest_center));
            b->local_joint_r = QuaternionVectorTransformInverseInline(b->rest_orientation, Vec3Sub(jointPos, b->rest_center));
            Vec3f tmp;
            ScaledOffset(&tmp, b, 1.0f);
            b->foot_chain_rest_r = tmp;
            b->foot_chain_rest_r_len = sqrtf(Vec3Length2(tmp));
        }
    }

    if (sd->foot_count == 0 && sd->has_submesh_root == 0)
        AddMissingFootBodies(sd);
    char ok = FinalizeCreatureStaticData(sd);
    if (sd->flag_3f4 == 0) sd->flag_3f5 = 0;

    if (ok != 0) {
        unsigned count = sd->Bodies.mpEnd - sd->Bodies.mpBegin;
        for (unsigned i = 0; i < count; ++i) {
            RetailBodyStaticData* bb = &sd->Bodies.mpBegin[i];
            if (bb->bone_idx < 0xff) boneMap[bb->bone_idx] = bb->bidx;
        }

        unsigned nWig = r->wigglesEnd - r->wigglesBegin;
        sd->mWiggles.resize(nWig);
        for (unsigned wi = 0; wi < nWig; ++wi) {
            AssetWiggleRecord* w = &r->wigglesBegin[wi];
            uint32_t bi = boneMap[w->bodyIdx];
            WiggleStaticData* e = &sd->mWiggles.mpBegin[wi];
            AssetBodyRecord* sb = &r->bodiesBegin[w->bodyIdx];
            RetailBodyStaticData* b = &sd->Bodies.mpBegin[bi];
            e->idx = bi;
            e->key = w->key;
            e->scale = sb->scale;
            e->pos.x = b->local_original_r.x + sb->scale * w->offset.x;
            e->pos.y = b->local_original_r.y + sb->scale * w->offset.y;
            e->pos.z = b->local_original_r.z + sb->scale * w->offset.z;

            float m[9];
            for (int k = 0; k < 3; ++k) {
                m[k] = w->rotRows[k][0];
                m[k + 3] = w->rotRows[k][1];
                m[k + 6] = w->rotRows[k][2];
            }
            float qbuf[4];
            float* q = matrix_to_quaternion(qbuf, m);
            e->rot.x = q[0];
            e->rot.y = q[1];
            e->rot.z = q[2];
            e->rot.w = q[3];
        }
    }
    return ok;
}
}  // namespace nSPCreatureAnim

// @ 0x009ccfe0
void nSPCreatureAnim::cParentIndexCommand::Execute(cArguments& args)
{
    const char* const* av = args.MainArguments(1);
    int v = parser->ParseInt(*av);
    if (v == -1) {
        state->currentBlock->parent_bidx = -1;
        return;
    }
    unsigned long key = (unsigned long)v;
    unsigned long* r = state->blockIndexMap.get(&key);
    state->currentBlock->parent_bidx = (int)*r;
}

// @ 0x009cd040
void nSPCreatureAnim::cBlockBlockCommand::Execute(cArguments& args)
{
    const char* const* av = args.MainArguments(1);
    state->capCount = 0;
    state->currentBlock = state->staticData->Bodies.mpBegin + state->blockIndex;
    state->currentBlock->Clear();
    state->currentBlock->group_id = 0x40626000;
    state->currentBlock->instance_id = 0xffffffff;
    state->currentBlock->bidx = state->blockIndex;
    state->currentBlock->symmetric_bidx = -2;
    unsigned long v = parser->ParseInt(*av);
    state->currentBlock->bone_idx = v;
    RetailBodyStaticData* cur = state->currentBlock;
    unsigned long* r = state->blockIndexMap.get(&cur->bone_idx);
    *r = cur->bidx;
    parser->StartBlock(this);
}

// @ 0x009cd110
int __cdecl ReadCreatureStaticDataFromFile(RetailCreatureStaticData* staticData, const char* filePath)
{
    char parsedOk = 0;
    char headerLine[16];
    char dirBuffer[0x1c8];
    char errMessage[1036];
    nSPCreatureAnim::BlockIndexMapNode* mapRoot = 0;

    void* fp = fopen(filePath, "r");
    if (fp == 0)
        return 0;
    fgets(headerLine, 0xd, fp);
    fclose(fp);
    ClearCreatureStaticData(staticData, 0);

    strcpy(staticData->filename, filePath);
    {
        char* tail;
        SplitPathTail(filePath, 0x200, dirBuffer, &tail);
        char* dot = strrchr(tail, '.');
        *dot = 0;
        wchar_t* dst = staticData->name;
        while (tail != dot + 1)
            *dst++ = *tail++;
    }

    CreatureBlockParseState parseState;
    memset(&parseState, 0, sizeof(parseState));
    parseState.stateId = 0x1ff0ee3;
    parseState.staticData = staticData;

    if (strstr(headerLine, "group blocks") == 0) {
        CreatureFileParser* parser = CreateArgScriptParser();
        if (parser != 0) {
            parser->AddRef();
            parser->Init();
            parser->SetState(&parseState);
            parser->SetMinMaxVersion(4, 5);

            void** cmd;
            cmd = (void**)EAAllocate(0x10, "Anim/crncmd", 0, 0, 0, 0);
            if (cmd) { InitCommandBase(cmd); *cmd = g_vtbl_crncmd; }
            parser->RegisterCommand(kCmdKeywordName, cmd);

            cmd = (void**)EAAllocate(0x10, "Anim/isplantcmd", 0, 0, 0, 0);
            if (cmd) { InitCommandBase(cmd); *cmd = g_vtbl_isplant; }
            parser->RegisterCommand(kCmdKeywordIsPlant, cmd);

            cmd = (void**)EAAllocate(0x10, "Anim/calrtblkicmd", 0, 0, 0, 0);
            if (cmd) { InitCommandBase(cmd); *cmd = g_vtbl_calrtblki; }
            parser->RegisterCommand(kCmdKeywordCalRootIdx, cmd);

            cmd = (void**)EAAllocate(0x10, "Anim/numblkcmd", 0, 0, 0, 0);
            if (cmd) { InitCommandBase(cmd); *cmd = g_vtbl_numblk; }
            parser->RegisterCommand(kCmdKeywordNumBlocks, cmd);

            cmd = (void**)EAAllocate(0x34, "Anim/blkblkcmd", 0, 0, 0, 0);
            if (cmd) { InitBlockCommandBase(cmd); *cmd = g_vtbl_blkblk; }
            parser->RegisterCommand(kCmdKeywordBlock, cmd);

            parser->ParseBegin();
            parsedOk = parser->ParseFileNoThrow(filePath);
            if (parsedOk == 0) {
                char* msg = parser->LastErrorString();
                sprintf(errMessage, "error occurred: '%s'\n", msg);
                fprintf((char*)__iob_func() + 0x40, "%s", errMessage);
            }
            parser->ParseEnd(parsedOk == 0);
            parser->Shutdown();
            parser->Release();
        }

        int n = staticData->Bodies.mpEnd - staticData->Bodies.mpBegin;
        for (int i = 0; i < n; ++i) {
            int& sym = staticData->Bodies.mpBegin[i].symmetric_bidx;
            if (sym != -2 && sym != -1) {
                unsigned long key = sym;
                unsigned long* r = parseState.blockIndexMap.get(&key);
                sym = *r;
            }
        }
        if (n != 0)
            parsedOk = 0;

        if (parsedOk != 0) {
            int n2 = staticData->Bodies.mpEnd - staticData->Bodies.mpBegin;
            for (int i = 0; i < n2; ++i) {
                RetailBodyStaticData* b = &staticData->Bodies.mpBegin[i];
                FinalizePartCaps(&b->caps);
                if (b->caps.flags1 & 4)
                    ++staticData->foot_count;
            }
            if (staticData->foot_count == 0 && staticData->has_submesh_root == 0)
                nSPCreatureAnim::AddMissingFootBodies(staticData);
            parsedOk = FinalizeCreatureStaticData(staticData);
        }
    }

    while (mapRoot != 0) {
        FreeIndexMapNode(mapRoot, &parseState.blockIndexMap);
        nSPCreatureAnim::BlockIndexMapNode* next = mapRoot->right;
        operator delete(mapRoot);
        mapRoot = next;
    }
    return parsedOk;
}
