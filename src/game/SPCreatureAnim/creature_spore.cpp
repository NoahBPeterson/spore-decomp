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
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cMWModel.h"
#include "SP/cIModelWorld.h"
#include "SP/SPUILayoutHelpers.h"
#include "nSPSkinner/cExportHelper.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/creature_body_static_data.h"
#include "nSPCreatureAnim/creature_static_data.h"
#include "nSPCreatureAnim/creature_effect.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "nSPCreatureAnim/animation_helpers.h"
void operator delete[](void*);  // 0x00f47380
unsigned int AppendWide(void*, unsigned short const*, unsigned int);  // 0x0092cb90
void AudioSetListener3v(int, float*);  // 0x009fbe50
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void AudioSetFlag(void*, char);  // 0x009fbd10
char AudioQueryA(int);  // 0x009fbdd0
void AudioQueryB(int);  // 0x009fbe00
extern "C" void AudioSetEvent1(void*, float) throw(...);  // 0x009fbd50
extern "C" void AudioSetEvent10(void*, float) throw(...);  // 0x009fbcf0
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860
int FeedbackLookupName(char const*);  // 0x009fc0f0
void AudioSetListener2(int, char);  // 0x009fbd70
float AudioQueryC(int);  // 0x009fbe20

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
using nSPCreatureAnim::ZeroVec3;
using nSPCreatureAnim::IdentityQuat;
using nSPCreatureAnim::RetailModelWorld;
using nSPCreatureAnim::ReleaseModelInline;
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


// ---- External CRT / runtime / math / audio declarations
extern "C" __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
extern "C" __declspec(dllimport) char* __cdecl fgets(char*, int, void*);
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) int __cdecl fprintf(void*, const char*, ...);
extern "C" __declspec(dllimport) void* __cdecl __iob_func(void);

inline void* operator new(unsigned int size, const char* name, int a, int b, int c, int d) {
  return operator new[](size, name, a, b, (char const*)c, d);
}
inline void* operator new(unsigned int, void* p) { return p; }
void __cdecl operator delete(void*);  // 0x00f47380


#pragma intrinsic(fabs)
inline float Abs(float v) { return (float)fabs((double)v); }

namespace EA {
namespace Hash {
uint32_t __cdecl FNV1_String8(const char* pString, uint32_t nInitialValue, int charCase);  // 0x00932e80
}
}

Vec3f* QuaternionVectorTransform(Vec3f* out, const Quat4f* q, const Vec3f* v);         // 0x0099c1a0
extern "C" Vec3f* FUN_0099c310(Vec3f* out, const Quat4f* q, const Vec3f* v) throw(...);  // 0x0099c310
__forceinline Vec3f QuaternionVectorTransformVal(const Quat4f& q, const Vec3f& v) {  // 0x0099c1a0
  return nSPCreatureAnim::QuatRotate((const cSPQuaternion&)q, (const cSPVector3&)v);
}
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
// A vector that is copied component by component.
struct ComponentVec3 : Vec3f {
  ComponentVec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
  ComponentVec3(const ComponentVec3& v) { x = v.x; y = v.y; z = v.z; }
  ComponentVec3& operator=(const ComponentVec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
inline ComponentVec3 Difference(const Vec3f& a, const Vec3f& b) { return ComponentVec3(a.x - b.x, a.y - b.y, a.z - b.z); }
// v rotated by the inverse of q
__forceinline ComponentVec3 InverseRotated(const Quat4f& q, const Vec3f& v) {
  const float xw = -(q.x * q.w), yw = -(q.y * q.w), zw = -(q.z * q.w), xx = -(q.x * q.x), yx = q.y * q.x;
  const float zx = q.z * q.x, yy = -(q.y * q.y), zy = q.z * q.y, zz = -(q.z * q.z);
  const float x = (((yx - zw) * v.y + (zx + yw) * v.z) + (zz + yy) * v.x) * 2.0f + v.x;
  const float y = (((zz + xx) * v.y + (zy - xw) * v.z) + (yx + zw) * v.x) * 2.0f + v.y;
  const float z = (((yy + xx) * v.z + (zy + xw) * v.y) + (zx - yw) * v.x) * 2.0f + v.z;
  return ComponentVec3(x, y, z);
}

// Retail constants (SPCreatureAnim/creature_spore)
extern "C" const float DAT_01485720;             // 0x01485720 (1.0f)
extern const float DAT_01471064;            // 0x01471064 (0.5f)
extern const float g_01470f1c;             // 0x01470f1c (2.0f)
extern const float kFloatSmall;           // 0x013eb960 (0.01f)
#define kFloatMax 3.402823466e+38f        // 0x01447408 (FLT_MAX)
extern const float kFootClearanceRatio;   // 0x0155123c
extern const char kFormatString[];        // 0x013f5b98 ("%s")
extern const char kDefaultFootName[] = "0x40600000!0x6b2c0771.prop";     // 0x014478ac
extern const char kFootJointFormat[] = "fake_foot_b%d";     // 0x0144789c

const char* kCmdKeywordIsPlant = "isplant";    // 0x01550fec
const char* kCmdKeywordCalRootIdx = "cal3DRootBlockIndex"; // 0x01550fcc
const char* kCmdKeywordNumBlocks = "numBlocks";  // 0x01550ff0
const char* kCmdKeywordBlock = "block";      // 0x01550fc4
extern char g_vtbl_crncmd[];               // 0x014474f8
extern char g_vtbl_isplant[];              // 0x0144745c
extern char g_vtbl_calrtblki[];            // 0x01447474
extern char g_vtbl_numblk[];               // 0x0144748c
extern char g_vtbl_blkblk[];               // 0x014474a4

namespace SP { namespace Pollen {
const wchar_t* __cdecl GetAssetName(const EA::ResourceMan::Key& key);      // 0x00552580
} }
extern "C" int __cdecl Sprintf16(wchar_t* dst, const wchar_t* fmt, ...) throw(...);                // 0x009399c0
int __cdecl WideToNarrow(const wchar_t* src, char* dst, int cap);            // 0x006b8db0
int __cdecl Snprintf8(char* dst, unsigned cap, const char* fmt, ...);        // 0x009384e0
extern "C" float* __cdecl checkerlib_matrix_to_quaternion(float* outQuat, float* inMat3x3) throw(...);        // 0x009a4f10
unsigned long __cdecl FUN_009a9b70(const char* path, unsigned long cap, char* out, char** tail);  // 0x009a9b70
bool __cdecl FinalizeCreatureStaticData(void* creature);                      // 0x009c4a30
// 0x009c1dc0 is defined in SPCreatureAnim/creature.cpp as CreatureStaticData::Clear(int).
struct CreatureStaticData {
  void __thiscall Clear(int);                                                // 0x009c1dc0
};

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
  virtual int ParseEnd(bool failed);                               // 13 (+0x34)
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual bool ParseFileNoThrow(const char* path);                // 18 (+0x48)
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual char* LastErrorString();                                // 22 (+0x58)
};

CreatureFileParser* __cdecl CreateArgScriptParser();  // 0x008408d0

// Retail SP::cIModelWorld has DestroyModel at slot 92 (+0x170)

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
const char* name = "name";            // 0x01550fe4
const char* instanceId = "instanceId";      // 0x01550fe8
const char* version = "version";         // 0x01551020
const char* parentIndex = "parentIndex";     // 0x01550ff8
const char* symmetricIndex = "symmetricIndex";  // 0x01551018
const char* jointPosition = "jointPosition";   // 0x01550fdc
const char* submeshIndex = "submeshIndex";    // 0x01551014
const char* leftHanded = "leftHanded";      // 0x0155101c
const char* cal3DBoneName = "cal3DBoneName";   // 0x01550fd0
const char* cal3DOrigin = "cal3DOrigin";     // 0x01550fd4
const char* position = "position";        // 0x01550ffc
const char* effectsOrigin = "effectsOrigin";   // 0x01551000
const char* orientation = "orientation";     // 0x01550ff4
const char* bBoxMin = "bBoxMin";         // 0x01550fc0
const char* bBoxMax = "bBoxMax";         // 0x01550fbc
const char* mass = "mass";            // 0x01550fe0
const char* scale = "scale";           // 0x01551004
const char* soundIDFoot = "soundIDFoot";     // 0x01551008
const char* soundIDMouth = "soundIDMouth";    // 0x0155100c
const char* soundIDWeapon = "soundIDWeapon";   // 0x01551010
const char* cap = "cap";             // 0x01550fc8
const char* deformChannel = "deformChannel";   // 0x01550fd8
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
};

struct creature_part_caps_holder {
  uint32_t flags0;          // +0x00 (+0x150)
  uint32_t flags1;          // +0x04 (+0x154)
  uint32_t ids[32];         // +0x08 (+0x158)
  uint8_t levels[32];       // +0x88 (+0x1d8)
  void SetCap(unsigned long fourcc, bool bValue);  // 0x009b3090
  void RecomputeCreature();                        // 0x009b3010
};

extern "C" void __cdecl BehaviorTableDedup(creature_part_caps_holder* caps) throw(...);  // 0x009fc220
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
  creature_part_caps_holder caps;         // +0x150 (0xa8 bytes -> +0x1f8)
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
extern "C" void FUN_009be710(void* a, void* b, void* c, void* d, void* e) throw(...);                                 // 0x009be710
void BodyCopyBackward(RetailBodyStaticData* dst, RetailBodyStaticData* first,
                      RetailBodyStaticData* last);                                               // 0x009c8580
void BodyFillRange(RetailBodyStaticData* first, RetailBodyStaticData* last,
                   const RetailBodyStaticData* value);                                           // 0x009ca480
extern "C" void __cdecl FUN_009b4310(void* first, void* last, void* dst) throw(...);                               // 0x009b4310

void WiggleMoveRange(WiggleStaticData* dst, WiggleStaticData* first, WiggleStaticData* last);    // 0x009be750
void __cdecl WiggleMoveBackward(void* first, void* last, void* dst);                             // 0x009bed40

struct BodyStaticVec {
  RetailBodyStaticData* mpBegin;
  RetailBodyStaticData* mpEnd;
  RetailBodyStaticData* mpCapacity;
  uint32_t mAlloc[2];

  void insert(RetailBodyStaticData* position, unsigned long n, const RetailBodyStaticData& value);  // 0x009caee0
  void erase(RetailBodyStaticData* first, RetailBodyStaticData* last) {
    FUN_009b4310(last, last, first);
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


inline void EffectFreeList::push_back(CreatureEffect* const& value) {
  if (mpEnd < mpCapacity)
    ::new ((void*)mpEnd++) value_type(value);
  else
    DoInsertValue(mpEnd, value);
}

extern "C" void AudioSetEvent9(IVisualEffectXform* effect, const Vec3f* color) throw(...);  // 0x009fbcd0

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
    while (last != first) {
        --last;
        --dstEnd;
        dstEnd->key = last->key;
        dstEnd->idx = last->idx;
        dstEnd->f[0] = last->f[0];
        float* d = &dstEnd->f[1]; float* s = &last->f[1];
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
        d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; d[6] = s[6];
    }
    return dstEnd;
}

#include <xmmintrin.h>
static __forceinline float AbsSSE1(float v) { __m128 m = _mm_load_ss(&v); return _mm_cvtss_f32(_mm_sqrt_ss(_mm_mul_ss(m, m))); }

// @ 0x009c8630
void creature_mesh_instance_data::MinClearance(float* minOut, RetailCreatureStaticData* sd)
{
    struct H {
        static __forceinline int Size(const nSPCreatureAnim::BodyStaticVec& v) {
            return (int)(v.mpEnd - v.mpBegin);
        }
        static __forceinline Mat33f AbsZ(float zx, float zy, float zz) {
            Mat33f r;
            r.zAxis.z = 1.0f;
            r.zAxis.x = fabsf(zx);
            r.zAxis.y = fabsf(zy);
            r.zAxis.z = fabsf(zz);
            return r;
        }
        static __forceinline Vec3f Mul(const Mat33f& m, const Vec3f& v) {
            Vec3f r;
            r.z = m.zAxis.z * v.z + m.zAxis.y * v.y + m.zAxis.x * v.x;
            return r;
        }
    };
    int n = H::Size(sd->Bodies);
    if (n > 0) {
        RetailBodyStaticData* p = sd->Bodies.mpBegin + 1;
        do {
            RetailBodyStaticData* b = p - 1;
            if (b->caps.flags0 & 8) {
                const Vec3f& ext = b->local_half_extents;
                Mat33f m = H::AbsZ(b->rest_parent_rel_orientation.z, b->rest_parent_rel_orientation.w, ext.x);
                Vec3f e = H::Mul(m, ext);
                float h = b->rest_center.z - e.z;
                if (h < *minOut)
                    *minOut = h;
            }
            ++p;
            --n;
        } while (n);
    }
}

// @ 0x009c86e0
void creature_mesh_instance_data::MinClearanceIdx(float* minOut, uint* idxOut, RetailCreatureStaticData* sd)
{
    struct H {
        static __forceinline Mat33f AbsMat(const Mat33f& src) {
            Mat33f r;
            r.xAxis.x = 1.0f;
            r.yAxis.y = 1.0f;
            r.zAxis.z = 1.0f;
            r.xAxis.x = fabsf(src.xAxis.x);
            r.xAxis.y = fabsf(src.xAxis.y);
            r.xAxis.z = fabsf(src.xAxis.z);
            r.yAxis.x = fabsf(src.yAxis.x);
            r.yAxis.y = fabsf(src.yAxis.y);
            r.yAxis.z = fabsf(src.yAxis.z);
            r.zAxis.x = fabsf(src.zAxis.x);
            r.zAxis.y = fabsf(src.zAxis.y);
            r.zAxis.z = fabsf(src.zAxis.z);
            return r;
        }
        static __forceinline Vec3f Mul(const Mat33f& m, const Vec3f& v) {
            Vec3f r;
            r.x = m.xAxis.x * v.x + m.xAxis.y * v.y + m.xAxis.z * v.z;
            r.y = m.yAxis.x * v.x + m.yAxis.y * v.y + m.yAxis.z * v.z;
            r.z = m.zAxis.x * v.x + m.zAxis.y * v.y + m.zAxis.z * v.z;
            return r;
        }
    };
    int n = sd->Bodies.mpEnd - sd->Bodies.mpBegin;
    int i = 0;
    if (n > 0) {
        do {
            RetailBodyStaticData* b = &sd->Bodies.mpBegin[i];
            if (b->num_children == 0 && (b->caps.flags0 & 2) && !(b->caps.flags0 & 4)) {
                const Vec3f& rc = b->rest_center;
                const Vec3f& ext = b->local_half_extents;
                Mat33f m = H::AbsMat(*(Mat33f*)&b->rest_orientation);
                Vec3f e = H::Mul(m, ext);
                float h = rc.z - e.z;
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
        Vec3f v;
        Vec3f* pv = QuaternionVectorTransform(&v, &b->rest_orientation, &b->local_original_r);
        Vec3f d;
        d.x = b->rest_center.x - pv->x;
        d.y = b->rest_center.y - pv->y;
        d.z = b->rest_center.z - pv->z;
        out[0] = d.x;
        out[1] = d.y;
        out[2] = d.z;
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
        r.x = (((((yx - nzw))) * v.y + (zx + nyw) * v.z) + (nzz + nyy) * v.x) * g_01470f1c + v.x;
        r.y = (((nzz + nxx) * v.y + (zy - nxw) * v.z) + (yx + nzw) * v.x) * g_01470f1c + v.y;
        r.z = (((zy + nxw) * v.y + (nyy + nxx) * v.z) + (zx - nyw) * v.x) * g_01470f1c + v.z;
    } else {
        float nxw = -(qx * qw);
        float qz = q.z;
        float nzw = -(qz * qw), nxx = -(qx * qx);
        float yx = qy * qx, zy = qz * qy, nyw = -(qy * qw), zx = qz * qx;
        float nyy = -(qy * qy), nzz = -(qz * qz);
        r.x = (((((yx - nzw))) * v.y + (zx + nyw) * v.z) + (nzz + nyy) * v.x) * g_01470f1c + v.x;
        float p_yy = (nzz + nxx) * v.y;
        r.y = ((p_yy + (zy - nxw) * v.z) + (yx + nzw) * v.x) * g_01470f1c + v.y;
        scratch->y = r.y;
        r.z = (((nyy + nxx) * v.z + (zy + nxw) * v.y) + (zx - nyw) * v.x) * g_01470f1c + v.z;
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
        r = FUN_0099c310(&tmp, &b->rest_orientation, &d);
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
    ((nSPCreatureAnim::ChannelAccum*)&mpState->currentBlock->block_default_deforms)->Add(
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

// ---- helpers of UpdateEffect (0x009c9910)
// A quaternion that is copied component by component.
struct EffectQuat : Quat4f {
  EffectQuat() {}
  EffectQuat(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
  __forceinline EffectQuat(const EffectQuat& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  __forceinline EffectQuat& operator=(const EffectQuat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
__forceinline EffectQuat EffectQuatProduct(const Quat4f& a, const Quat4f& b) {
  const float x = ((b.x * a.w + b.w * a.x) - a.z * b.y) + a.y * b.z;
  const float y = ((a.z * b.x + b.y * a.w) + a.y * b.w) - b.z * a.x;
  const float z = ((a.z * b.w - a.y * b.x) + b.z * a.w) + b.y * a.x;
  const float w = ((b.w * a.w - b.x * a.x) - a.y * b.y) - b.z * a.z;
  return EffectQuat(x, y, z, w);
}
__forceinline void ConjugateInto(Quat4f& out, const Quat4f& q) { out.x = -q.x; out.y = -q.y; out.z = -q.z; out.w = q.w; }
// The creature's bone vector, begin and end.
struct EffectBoneList {
  nSPCreatureAnim::RetailCreatureBone* mpBegin;
  nSPCreatureAnim::RetailCreatureBone* mpEnd;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  nSPCreatureAnim::RetailCreatureBone& operator[](uint32_t n) { return mpBegin[n]; }
};
// The two callees write their result through the hidden first argument; these keep it in a named variable.
__forceinline const Vec3f& RotateInto(Vec3f& out, const Quat4f& q, const Vec3f& v) { return *QuaternionVectorTransform(&out, &q, &v); }
__forceinline void MatrixInto(Mat33f& out, const Quat4f& q) {
  ((void(__cdecl*)(Mat33f*, const Quat4f*))(Mat33f(__cdecl*)(const Quat4f&))QuaternionToMatrix)(&out, &q);
}
__forceinline float LengthSquaredXYZ(const Vec3f& v) {
  float sum = v.x * v.x;
  sum += v.y * v.y;
  sum += v.z * v.z;
  return sum;
}
inline void StoreVec3(Vec3f& to, const Vec3f& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
__forceinline float LengthSquaredYZX(const Vec3f& v) {
  float sum = v.y * v.y;
  sum += v.z * v.z;
  sum += v.x * v.x;
  return sum;
}

// @ 0x009c9910
namespace nSPCreatureAnim {
bool RetailCreatureInstanceData::UpdateEffect(CreatureEffect* eff)
{
    bool result = false;
    Vec3f pos;

    if (eff->event_info_valid) {
        if (eff->effect.mpObject && ((IVisualEffectXform*)eff->effect.mpObject)->IsPlaying())
            result = true;
        if (eff->sound_id && AudioQueryA(eff->sound_id))
            result = true;
        if ((eff->ref4c.mpObject && !eff->ref4c.mpObject->mbReady) ||
            (eff->ref50.mpObject && !eff->ref50.mpObject->mbReady) ||
            (eff->ref54.mpObject && !eff->ref54.mpObject->mbReady))
            result = false;
        if (eff->ref78.mpObject && !eff->ref78.mpObject->mbReady) {
            result = false;
        } else if (result) {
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
                if ((flags & 0x8000) && eff->orient_mode != 0)
                    bUsePos2 = false;
                else
                    bUsePos2 = true;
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
            if (eff->effect.mpObject) {
                if (eff->event_flags & 0x104800) {
                    XformMsg msg;
                    ((IVisualEffectXform*)eff->effect.mpObject)->GetXform(&msg);
                    if (eff->event_flags & 0x800)
                        msg.SetPos(pos);
                    uint32_t currentFlags = eff->event_flags;
                    if (currentFlags & 0x4000) {
                        Quat4f conj;
                        conj.x = -quat.x;
                        conj.y = -quat.y;
                        conj.z = -quat.z;
                        conj.w = quat.w;
                        Mat33f rotMatrix;
                        MatrixInto(rotMatrix, conj);
                        currentFlags = eff->event_flags;
                        msg.SetRot(rotMatrix);
                    }
                    if (currentFlags & 0x100000)
                        msg.SetScale(scalar);
                    ((IVisualEffectXform*)eff->effect.mpObject)->SetXform(&msg);
                }
                if (eff->event_flags & 0x1000)
                    AudioSetEvent1(eff->effect.mpObject, scalar);
                if (eff->event_flags & 0x2000) {
                    AudioSetEvent9((IVisualEffectXform*)eff->effect.mpObject, &colorPos);
                    AudioSetEvent10(eff->effect.mpObject, 1.0f);
                }
            }
            if (eff->sound_id) {
                if ((eff->event_flags & 0x800) &&
                    LengthSquaredXYZ(Difference(pos, eff->last_sound_pos)) >= 0.25f) {
                    AudioSetListener3v(eff->sound_id, (float*)&pos);
                    eff->last_sound_pos.x = pos.x;
                    eff->last_sound_pos.y = pos.y;
                    eff->last_sound_pos.z = pos.z;
                }
                uint32_t evFlags = eff->event_flags;
                if ((evFlags & 0x400) && eff->source_pos_bidx < ((EffectBoneList&)mBonesBegin).size()) {
                    RetailCreatureBone& b = ((EffectBoneList&)mBonesBegin)[eff->source_pos_bidx];
                    if (b.mpStatic->caps.flags1 & 0x20) {
                        float weight = 1.0f;
                        if ((evFlags & 0x300) == 0x200)
                            weight = eff->event_data.f;
                        const float level = AudioQueryC(eff->sound_id);
                        b.mAnimState.SetFloatParam(0x4d5bf589, 1, level, weight);
                    }
                }
            }
        }
    } else {
        Vec3f tmp;
        EffectQuat q;
        if (eff->bidx < ((EffectBoneList&)mBonesBegin).size()) {
            RetailCreatureBone& b = ((EffectBoneList&)mBonesBegin)[eff->bidx];
            (ComponentVec3&)pos = ComponentVec3(eff->local_pos.x, eff->local_pos.y, eff->local_pos.z);
            if (eff->scale_with_creature) {
                pos.x *= scale;
                const float& scaledY = pos.y * scale;
                const float& scaledZ = pos.z * scale;
                pos.y = scaledY;
                pos.z = scaledZ;
            }
            Vec3f tmp2;
            Vec3f inBody;                       // from the bone to the creature, then to the world
            {
                const Vec3f& rr = RotateInto(tmp, b.rot, pos);
                inBody.x = b.pos.x + rr.x;
                inBody.y = rr.y + b.pos.y;
                inBody.z = rr.z + b.pos.z;
            }
            {
                const Vec3f& origin = this->pos;
                const Vec3f& rr = RotateInto(tmp2, rot, inBody);
                Vec3f inWorld;
                inWorld.x = rr.x + origin.x;
                inWorld.y = rr.y + origin.y;
                inWorld.z = rr.z + origin.z;
                StoreVec3(pos, inWorld);
            }
            q = EffectQuatProduct(EffectQuatProduct(rot, b.rot), eff->local_rot);
        } else {
            const Vec3f& rr = RotateInto(tmp, rot, eff->local_pos);
            const Vec3f& origin = this->pos;
            Vec3f inWorld;
            inWorld.x = rr.x + origin.x;
            inWorld.y = rr.y + origin.y;
            inWorld.z = rr.z + origin.z;
            StoreVec3(pos, inWorld);
            q = EffectQuatProduct(rot, eff->local_rot);
        }
        Mat33f rotMatrix;
        {
            EffectQuat conj;
            ConjugateInto(conj, q);
            MatrixInto(rotMatrix, conj);
        }

        if (eff->effect.mpObject && ((IVisualEffectXform*)eff->effect.mpObject)->IsPlaying()) {
            result = true;
            XformMsg msg;
            ((IVisualEffectXform*)eff->effect.mpObject)->GetXform(&msg);
            msg.SetPos(pos);
            msg.SetRot(rotMatrix);
            if (eff->scale_with_creature)
                msg.SetScale(scale * eff->scale);
            ((IVisualEffectXform*)eff->effect.mpObject)->SetXform(&msg);
        }
        if (eff->unknown.mpObject && eff->set_unknown_posrot &&
            eff->set_unknown_posrot(eff->unknown.mpObject, &pos, &rotMatrix))
            result = true;
        if (eff->sound_id && AudioQueryA(eff->sound_id)) {
            result = true;
            if (LengthSquaredYZX(Difference(pos, eff->last_sound_pos)) >= 0.25f) {
                AudioSetListener3v(eff->sound_id, (float*)&pos);
                eff->last_sound_pos.x = pos.x;
                eff->last_sound_pos.y = pos.y;
                eff->last_sound_pos.z = pos.z;
            }
        }
        if (eff->model.mpObject) {
            result = true;
            ((EffectTransformHost*)eff->model.mpObject)->msg.SetPos(pos);
            ((EffectTransformHost*)eff->model.mpObject)->msg.SetRot(rotMatrix);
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
CreatureEffect* RetailCreatureInstanceData::FindFirstEffect(unsigned long key)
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

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };   // 0x00921440
struct HTable28 { void Rehash(unsigned int n); };   // 0x00a22220
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
// @ 0x009cae00
namespace nSPCreatureAnim {
EffectHashIterator* EffectHashTable::insert(EffectHashIterator* out, const EffectPair* v, bool)
{
    int a8 = (int)v;
    int v_l8[2];
    int t1004;
    int t1018;
    unsigned int t1021;
    int t1022;
    int t1025;
    int t17;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1040;
    int il2c_f1_s009cae00;
    t1004 = (int)this;
    ((PoolRehashPolicy*)(t1004 + 16))->GetRehashRequired((unsigned char*)&v_l8, *(int*)((char*)t1004 + 8), *(int*)((char*)t1004 + 12), 1);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        ((HTable28*)t1004)->Rehash((unsigned int)v_l8[1]);
    }
    t1018 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1018) / (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1021 = (unsigned int)((unsigned int)(t1018) % (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1022 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1022 != (int)0) {
        *(int*)((char*)(t1004) + 28) = (int)(((int)(*(int*)((char*)(t1022)))));
    } else {
        t1025 = (int)(*(int*)((char*)(t1004) + 44));
        t1022 = (int)operator new[]((size_t)t1025, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
    }
    if (t1022 != (int)0) {
        *(int*)((char*)(t1022)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1022) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    }
    *(int*)((char*)(t1022) + 8) = (int)((int)0);
    t17 = (int)(((int)((int)(t1021))) * (int)4);
    t1032 = (int)(*(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    t1033 = (int)(*(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    il2c_f1_s009cae00 = 0;
    if (t1033 != (int)0) {
        t1034 = (int)(*(int*)((char*)((int)(a8))));
        do {
            if (t1034 == (int)*(int*)((char*)(t1033))) {
                il2c_f1_s009cae00 = 1;
                break;
            }
            t1033 = (int)(*(int*)((char*)(t1033) + 8));
        } while (t1033 != (int)0);
    }
    if (il2c_f1_s009cae00 == 0) {
        *(int*)((char*)(t1022) + 8) = (int)(t1032);
        *(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))) = (int)(t1022);
    } else {
        t1036 = (int)(*(int*)((char*)(t1033) + 8));
        *(int*)((char*)(t1022) + 8) = (int)(t1036);
        *(int*)((char*)(t1033) + 8) = (int)(t1022);
    }
    *(int*)((char*)(t1004) + 12) += (int)1;
    int* __restrict po = (int*)out; po[0] = t1022; po[1] = *(int*)((char*)t1004 + 4) + t17;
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
            ? (RetailBodyStaticData*)operator new[](newCap * sizeof(RetailBodyStaticData), "EASTL", 0, 0, (char const*)((int)kEastlAllocatorFile), 0xd1) : 0;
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
        FUN_009be710(&tmp, oldEnd, oldEnd, split, &tmp);
        mpEnd += n;
        BodyCopyBackward(position, split, oldEnd);
        BodyFillRange(position, position + n, &tmp);
        return;
    }
    BodyFillN(oldEnd, n - roomAtEnd, &tmp);
    mpEnd += (n - roomAtEnd);
    FUN_009be710(&tmp, position, oldEnd - n, oldEnd, &tmp);
    mpEnd += roomAtEnd;
    BodyFillRange(position, oldEnd, &tmp);
}
}  // namespace nSPCreatureAnim

// @ 0x009cb0d0
namespace nSPCreatureAnim {
void WiggleStaticVec::insert(WiggleStaticData* position, unsigned long n, const WiggleStaticData& value)
{
    if (n <= (unsigned long)(mpCapacity - mpEnd)) {
        if (n > 0) {
            WiggleStaticData tmp;
            tmp.key = value.key;
            tmp.idx = value.idx;
            tmp.scale = value.scale;
            tmp.pos = value.pos;
            tmp.rot = value.rot;
            const unsigned long nExtra = (unsigned long)(mpEnd - position);
            WiggleStaticData* const pEnd = mpEnd;
            if (n < nExtra) {
                WiggleMoveRange(pEnd, pEnd - n, pEnd);
                mpEnd += n;
                Elem28CopyBack((Elem28*)position, (Elem28*)(pEnd - n), (Elem28*)pEnd);
                Elem28ConstructRange((Elem28*)position, (Elem28*)(position + n), (const Elem28*)&tmp);
            } else {
                Elem28FillN((Elem28*)pEnd, n - nExtra, (const Elem28*)&tmp);
                mpEnd += n - nExtra;
                WiggleMoveRange(mpEnd, position, pEnd);
                mpEnd += nExtra;
                Elem28ConstructRange((Elem28*)position, (Elem28*)pEnd, (const Elem28*)&tmp);
            }
        }
    } else {
        const unsigned long nPreviousSize = (unsigned long)(mpEnd - mpBegin);
        const unsigned long nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned long nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        WiggleStaticData* const pNewData = nNewSize
            ? (WiggleStaticData*)operator new[](nNewSize * sizeof(WiggleStaticData), "EASTL", 0, 0, (char const*)((int)kEastlAllocatorFile), 0xd1) : 0;
        Elem28* pNewEnd = Elem28CopyFwd((Elem28*)mpBegin, (Elem28*)position, (Elem28*)pNewData);
        Elem28FillN(pNewEnd, n, (const Elem28*)&value);
        pNewEnd = Elem28CopyFwd((Elem28*)position, (Elem28*)mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = (WiggleStaticData*)pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009cb300
namespace nSPCreatureAnim {
CreatureEffect* RetailCreatureInstanceData::AllocateEffect(unsigned long key, bool bFlag, EffectHashIterator* pOut)
{
    EffectHashTable& t = effects;
    unsigned long k = key;
    EffectHashIterator it = t.find(k);
    if (!bFlag && it.mpNode != t.mpBucketArray[t.mnBucketCount]) {
        if (pOut) *pOut = EffectHashIterator(t.mpBucketArray[t.mnBucketCount], &t.mpBucketArray[t.mnBucketCount]);
        return 0;
    }
    EffectFreeList* fl = g_EffectFreeList;
    CreatureEffect* p;
    if (fl->mpBegin == fl->mpEnd) {
        p = new ("Anim/cid/new_ce", 0, 0, 0, 0) CreatureEffect();
    } else {
        p = *(fl->mpEnd - 1);
        --fl->mpEnd;
    }
    EffectPair v = { k, p };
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
    // Load both iterator fields before preparing the erase call.
    EffectHashIterator current(pos);
    _ReadWriteBarrier();
    return effects.erase(current);
}
}  // namespace nSPCreatureAnim
struct DecalCell;
struct DecalCellVector { void DoInsertValue(DecalCell **, DecalCell **); };

// @ 0x009cb460
namespace nSPCreatureAnim {
void RetailCreatureInstanceData::DeleteEffect(CreatureEffect* p)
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

struct il2c_bi_ii_s009cb4f0 { int m0; int m1; __forceinline il2c_bi_ii_s009cb4f0(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii_s009cb4f0(const il2c_bi_ii_s009cb4f0&); };
extern "C" unsigned char g_0166c068[];

struct NodeS; struct IterS; struct TblS { IterS* erase(IterS* out, NodeS* node, NodeS** bucket); };
// @ 0x009cb4f0
namespace nSPCreatureAnim {
void RetailCreatureInstanceData::ClearAllEffects()
{
    int v_l16[4];
    int t1005 = *(int*)((char*)this + 6052);
    int t1006 = *(int*)t1005;
    if (t1006 == 0) {
        t1005 = t1005 + 4;
        if (*(int*)t1005 == t1006) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)t1005 == 0);
        }
        t1006 = *(volatile int*)t1005;
    }
    int t1008 = (int)this + 6048;
    int t1010 = *(int*)((char*)*(int*)((char*)t1008 + 4) + *(int*)((char*)this + 6056)*4);
    (v_l16[2]) = t1010;
    if (t1006 != t1010) {
        do {
            int t1011 = (int)(*(int*)g_0166c068);
            int t1012 = *(int*)((char*)t1011 + 4);
            int t1013 = t1006 + 4;
            if ((unsigned int)t1012 < (unsigned int)*(int*)((char*)t1011 + 8)) {
                *(int*)((char*)t1011 + 4) = (t1012 + 4);
                if (t1012 != 0) {
                    *(int*)t1012 = *(int*)t1013;
                }
            } else {
                ((DecalCellVector*)t1011)->DoInsertValue((DecalCell **)t1012, (DecalCell **)t1013);
            }
            ((nSPCreatureAnim::CreatureEffect*)*(int*)t1013)->Clear(false);
            (((TblS*)t1008)->*reinterpret_cast<void (TblS::*)(unsigned int, il2c_bi_ii_s009cb4f0)>(&TblS::erase))((unsigned int)&v_l16, il2c_bi_ii_s009cb4f0(t1006, t1005));
            t1006 = (v_l16[0]);
            t1005 = (v_l16[1]);
        } while (t1006 != (v_l16[2]));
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

struct il2c_bi_ii_s009cb760 { int m0; int m1; __forceinline il2c_bi_ii_s009cb760(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii_s009cb760(const il2c_bi_ii_s009cb760&); };
extern "C" unsigned char g_0166c068[];


struct C_00a80dd0_s009cb760 { void FUN_00a80dd0(unsigned int, unsigned int); };

// @ 0x009cb760
namespace nSPCreatureAnim {
void __cdecl UpdateAllEffects(RetailCreatureInstanceData* self)
{
    int t1007, t1008, t1012, t1017, t1018, t1022, t1027;
    int v_l8[2];
    char* __restrict rp_a4 = (char*)self;
    int t1005 = *(int*)(rp_a4 + 6052);
    int t1006 = *(int*)(char*)t1005;
    if (t1006 == 0) {
        t1005 = t1005 + 4;
        if (*(int*)(char*)t1005 == t1006) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)(char*)t1005 == 0);
        }
        t1006 = *(volatile int*)t1005;
    }
    int t1009 = (int)self + 6048;
    if (t1006 != *(int*)((char*)(((int)(*(volatile int*)(rp_a4 + 6052)))) + (((int)(*(int*)(rp_a4 + 6056))))*4)) {
        do {
            int t1010 = *(int*)((char*)t1006 + 4);
            int t1011 = t1006 + 4;
            do {
                if (t1010 != 0) {
                    if ((unsigned char)(int)self->UpdateEffect((nSPCreatureAnim::CreatureEffect*)t1010) != 0) {
                        t1006 = *(int*)((char*)t1006 + 8);
                        if (t1006 != 0) {
                            break;
                        }
                        do {
                            t1006 = *(int*)((char*)t1005 + 4);
                            t1005 = t1005 + 4;
                        } while (t1006 == 0);
                        break;
                    }
                }
                int t1015 = *(int*)g_0166c068;
                int t1016 = *(int*)((char*)t1015 + 4);
                if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)t1015 + 8)) {
                    *(int*)((char*)t1015 + 4) = t1016 + 4;
                    if (t1016 != 0) {
                        *(int*)(char*)t1016 = *(int*)(char*)t1011;
                    }
                } else {
                    ((DecalCellVector*)((C_00a80dd0_s009cb760*)t1015))->DoInsertValue((DecalCell **)t1016, (DecalCell **)t1011);
                }
                ((nSPCreatureAnim::CreatureEffect*)*(int*)(char*)t1011)->Clear(false);
                (((TblS*)t1009)->*reinterpret_cast<void (TblS::*)(unsigned int, il2c_bi_ii_s009cb760)>(&TblS::erase))((unsigned int)&v_l8, il2c_bi_ii_s009cb760(t1006, t1005));
                t1006 = v_l8[0];
                t1005 = v_l8[1];
            } while (0);
        } while (t1006 != *(int*)((char*)*(int*)((char*)t1009 + 4) + *(int*)((char*)t1009 + 8) * 4));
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

namespace nSPCreatureAnim {
inline RetailBodyStaticData& BodyAt(BodyStaticVec& bodies, int i) { return bodies.mpBegin[i]; }
inline int BodyCount(const BodyStaticVec& bodies) { return bodies.mpEnd - bodies.mpBegin; }
}  // namespace nSPCreatureAnim

// @ 0x009cb9f0
namespace nSPCreatureAnim {
void AppendSyntheticFootBodies(float* pos, uint* idx, RetailCreatureStaticData* sd)
{
    const int symmetricIdx = BodyAt(sd->Bodies, *idx).symmetric_bidx;
    int count = BodyCount(sd->Bodies);
    int i = count;
    count += symmetricIdx != -1 ? 2 : 1;
    sd->Bodies.resize(count);

    bool isSecondFoot = false;
    for (; i < count; ++i) {
        RetailBodyStaticData* e = &BodyAt(sd->Bodies, i);
        e->Clear();
        Snprintf8(e->name, 0x104, kFormatString, kDefaultFootName);
        Snprintf8(e->submesh_bone_name, 0x104, kFootJointFormat, i);
        e->block_scale = 1.0f;
        e->group_id = 0x40600000;
        e->instance_id = 0x6b2c0771;
        e->bidx = i;
        e->bone_idx = 0xffffffff;
        e->block_scale_fraction = 0.5f;
        if (symmetricIdx == -1) {
            e->parent_bidx = *idx;
            e->symmetric_bidx = 0xffffffff;
        } else {
            e->parent_bidx = isSecondFoot ? symmetricIdx : *idx;
            e->symmetric_bidx = isSecondFoot ? count - 2 : count - 1;
        }
        (ComponentVec3&)e->rest_center = *(const ComponentVec3*)pos;
        if (isSecondFoot)
            e->rest_center.x = -pos[0];
        (ComponentVec3&)e->local_half_extents = ComponentVec3(0.01f, 0.01f, 0.01f);
        e->caps.SetCap(0x746f6f66, true);
        e->workspace_radius = kFloatMax;

        RetailBodyStaticData* parent = &BodyAt(sd->Bodies, e->parent_bidx);
        ++parent->num_children;
        (ComponentVec3&)e->parent_local_joint_r = InverseRotated(parent->rest_orientation, Difference(e->rest_center, parent->rest_center));

        ++sd->foot_count;
        isSecondFoot = true;
    }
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
extern "C" char InitCreatureStaticDataFromResource(RetailCreatureStaticData* sd, CreatureAssetResource* r) throw(...)
{
    uint32_t boneMap[255];

    ((CreatureStaticData*)sd)->Clear(0);
    sd->instance_id = r->instanceId;
    sd->group_id = r->groupId;
    sd->type_id = FUN_004bb860(r->verbTypeId);

    EA::ResourceMan::Key key;
    key.mInstance = r->instanceId;
    key.mType = 0x30bdee3;
    uint32_t baseGroup = r->groupId & 0xe0ffffff;
    key.mGroup = baseGroup;
    const wchar_t* assetName = SP::Pollen::GetAssetName(key);
    if (assetName) {
        const wchar_t* suffix = (baseGroup != r->groupId) ? L" (baby)" : L"";
        Sprintf16(sd->name, L"%s%s", assetName, suffix);
    } else {
        AppendWide(sd->name, (unsigned short const*)(L"No Pollen Metadata"), 0x104);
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
        float* q = checkerlib_matrix_to_quaternion(qbuf, m);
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
            float* q = checkerlib_matrix_to_quaternion(qbuf, m);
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

struct BlockIndexTree {                                   // the block index map, built and destroyed in place
    struct AnchorNode { AnchorNode* right; AnchorNode* left; AnchorNode* parent; char color; };
    char compare;
    AnchorNode anchor;
    uint32_t size;
    char allocator;
    __forceinline BlockIndexTree() : anchor()
    {
        anchor.right = &anchor;
        anchor.left = &anchor;
        anchor.parent = 0;
        anchor.color = 0;
        size = 0;
    }
    __forceinline ~BlockIndexTree()
    {
        nSPCreatureAnim::BlockIndexMapNode* node = (nSPCreatureAnim::BlockIndexMapNode*)anchor.parent;
        while (node) {
            ((WorldMapStorage*)this)->DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base*>(node->left));
            nSPCreatureAnim::BlockIndexMapNode* const next = node->right;
            operator delete[](node);
            node = next;
        }
    }
};
struct ZeroVector {
    float x, y, z;
    ZeroVector() { x = y = z = 0.0f; }
};
struct BlockFileState {                                   // a CreatureBlockParseState that builds its own map
    uint32_t stateId;
    int blockIndex;
    int capCount;
    int reserved0c;
    ZeroVector position, jointPosition, boxMin, boxMax;
    RetailBodyStaticData* currentBlock;
    RetailCreatureStaticData* staticData;
    BlockIndexTree blockIndexMap;
    __forceinline BlockFileState(RetailCreatureStaticData* data)
        : stateId(0x1ff0ee3), blockIndex(0), capCount(0), currentBlock(0), staticData(data) {}
};
struct AppPropsFields { AppPropsFields(); };              // 0x0083cdd0, the block command base; UTFSpore_Win32/instantiate.cpp
struct FileCommand {
    void* vtable;
    char data[0x10 - 4];
    __forceinline FileCommand(char* table) { new (this) cCommandBase; vtable = table; }
};
struct FileBlockCommand {
    void* vtable;
    char data[0x34 - 4];
    __forceinline FileBlockCommand(char* table) { new (this) AppPropsFields; vtable = table; }
};
struct FileParserRef {                                    // clears its member before it looks at the old pointer
    CreatureFileParser* parser;
    FileParserRef(CreatureFileParser* p) : parser(p) { if (parser) parser->AddRef(); }
    ~FileParserRef()
    {
        CreatureFileParser* const old = parser;
        parser = 0;
        if (old)
            old->Release();
    }
    FileParserRef& operator=(CreatureFileParser* p)
    {
        if (p != parser) {
            CreatureFileParser* const old = parser;
            if (p)
                p->AddRef();
            parser = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    CreatureFileParser* operator->() const { return parser; }
};
static __forceinline wchar_t* CopyWide(const char* first, const char* last, wchar_t* out)
{
    while (first != last)
        *out++ = *first++;
    return out;
}

// Reads a creature's blocks from a script file and works out the data that depends on them.
// @ 0x009cd110
extern "C" bool __cdecl ReadCreatureStaticDataFromFile(RetailCreatureStaticData* staticData, const char* filePath) throw(...)
{
    bool parsedOk = false;
    void* fp = fopen(filePath, "r");
    if (!fp)
        return false;
    char headerLine[16];
    fgets(headerLine, 0xd, fp);
    fclose(fp);
    ((CreatureStaticData*)staticData)->Clear(0);
    strcpy(staticData->filename, filePath);
    char directory[0x200];
    char* tail;
    FUN_009a9b70(filePath, 0x200, directory, &tail);
    char* dot = strrchr(tail, '.');
    *dot = 0;
    CopyWide(tail, dot + 1, staticData->name);

    BlockFileState parseState(staticData);
    if (strstr(headerLine, "group blocks") == 0) {
        {
            FileParserRef parser(CreateArgScriptParser());
            parser->Init();
            parser->SetState(&parseState);
            parser->SetMinMaxVersion(4, 5);
            parser->RegisterCommand(BlockKeywords::name, new ("Anim/crncmd", 0, 0, 0, 0) FileCommand(g_vtbl_crncmd));
            parser->RegisterCommand(kCmdKeywordIsPlant, new ("Anim/isplantcmd", 0, 0, 0, 0) FileCommand(g_vtbl_isplant));
            parser->RegisterCommand(kCmdKeywordCalRootIdx, new ("Anim/calrtblkicmd", 0, 0, 0, 0) FileCommand(g_vtbl_calrtblki));
            parser->RegisterCommand(kCmdKeywordNumBlocks, new ("Anim/numblkcmd", 0, 0, 0, 0) FileCommand(g_vtbl_numblk));
            parser->RegisterCommand(kCmdKeywordBlock, new ("Anim/blkblkcmd", 0, 0, 0, 0) FileBlockCommand(g_vtbl_blkblk));
            parser->ParseBegin();
            parsedOk = parser->ParseFileNoThrow(filePath);
            if (!parsedOk) {
                char message[0x400];
                sprintf(message, "error occurred: '%s'\n", parser->LastErrorString());
                fprintf((char*)__iob_func() + 0x40, "%s", message);
            }
            parser->ParseEnd(!parsedOk);
            parser->Shutdown();
            parser = 0;
        }

        for (unsigned i = 0, n = staticData->Bodies.mpEnd - staticData->Bodies.mpBegin; i < n; ++i) {
            RetailBodyStaticData& body = staticData->Bodies.mpBegin[i];
            if (body.symmetric_bidx != -2 && body.symmetric_bidx != -1)
                body.symmetric_bidx = *((nSPCreatureAnim::BlockIndexMap&)parseState.blockIndexMap).get((const unsigned long*)&body.symmetric_bidx);
        }
        if (parsedOk) {
            for (unsigned i = 0, n = staticData->Bodies.mpEnd - staticData->Bodies.mpBegin; i < n; ++i) {
                RetailBodyStaticData& body = staticData->Bodies.mpBegin[i];
                body.caps.RecomputeCreature();
                if (body.caps.flags1 & 4)
                    ++staticData->foot_count;
            }
            if (staticData->foot_count == 0 && staticData->has_submesh_root == 0)
                nSPCreatureAnim::AddMissingFootBodies(staticData);
            parsedOk = FinalizeCreatureStaticData(staticData);
        }
    }
    return parsedOk;
}
