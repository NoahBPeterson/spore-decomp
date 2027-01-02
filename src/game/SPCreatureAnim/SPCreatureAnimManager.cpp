#include "assign_vector.h"
// src/game/SPCreatureAnim/SPCreatureAnimManager.cpp -- migrated from slice(s) s00a0d2d0, s00a0bcf0, s00a08b00, s00a07ae0, s00a06600, s00a05c20, s00a04d20, s00a027a0, s00a00980, s009ffa00, s009feb30, s00a0f350, s00a0e4c0, s00a0c690, s00a0aca0, s00a099e0, s00a06d50, s00a03da0, s00a02da0, s00a01810 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/SPCreatureAnimManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1448b30[];
extern "C" char g_13eb428[];   // 0x013eb428
extern "C" char g_13eb394[];   // 0x013eb394
extern "C" char g_1448b48[];
extern "C" char g_1448c08[];
extern "C" char g_1448c20[];
extern "C" char g_1448c38[];
extern "C" char g_1448c50[];
extern "C" char g_1448c68[];
extern "C" char g_1448c80[];
extern "C" char g_1448c98[];
extern "C" char g_1448cb0[];
extern "C" char g_1448cc8[];
extern "C" char g_1448ce0[];
extern "C" char g_1448cf8[];
extern "C" char g_1448d34[];
extern "C" char g_1448d70[];

#include "SP/Accessor.h"
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cViewer.h"
#include <math.h>
#include "sse_helpers.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/creature_static_data.h"
#include "nSPCreatureAnim/queued_blender.h"
#include "SPCreatureAnim/GaitRecord.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Messaging/HandlerHelpers.h"
#include <stddef.h>
#include <string.h>
#include "SP/cSPCreatureAnimManager.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include <intrin.h>
#include "SP/cAnimatingCreature.h"
#include "EA/Variant.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cJob.h"
#include <stdio.h>
#include <wchar.h>
#include "SP/cSPCreatureAnimWorld.h"
#include "SP/cIModelWorld.h"
#include "EA/Swarm/cIEffectsWorld.h"
using nSPCreatureAnim::queued_blender;
#include "rw/math/vpu/Vector4.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <new>
#include "eastl/memory.h"
#include "SP/cPropertyList.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "nSPCreatureAnim/animation_helpers.h"
typedef rw::math::fpu::Vector4Template<float, 0> RwVector4;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct VT3_00a02d80;
void FUN_00a02d80(VT3_00a02d80*);  // 0x00a02d80
struct creature_mesh_instance_data;
struct Property_s0060_d280 {  // defined in SPEditors/SmallFunctions.cpp
    void* GetValueInt32Alt();  // 0x0060d280
};
struct S_0099c660 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x0099c660
};
struct S_0099c970 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x0099c970
};
struct S_009b3450 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x009b3450
};
struct S_00a17060 {  // defined in SPAudio/SmallFunctions.cpp
    int f();  // 0x00a17060
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct ResKey;
struct cIModelWorld;
struct creature_instance_data;
struct BlobShadowThreadedObject;
struct DecalCell;
namespace CA { struct Vec3; }
namespace CA {
struct Creature {  // defined in SPCreatureAnim/creature.cpp
    float set_workspace_dir(CA::Vec3 const*, CA::Vec3*);  // 0x009b6220
    CA::Vec3* workspace_origin_for(CA::Vec3*, CA::Vec3 const*);  // 0x009b62c0
}; }
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
namespace nSPCreatureAnim {
struct creature_static_data_s009c_1f60 {  // defined in SPCreatureAnim/creature.cpp
    int Release();  // 0x009c26a0
}; }
struct ThreadedRef {  // defined in SPGonzago/SPBlobShadow.cpp
    ThreadedRef* Assign(BlobShadowThreadedObject*);  // 0x0041d8b0
};
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    __declspec(noalias) void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
namespace SP {
struct FrustumBuilder {  // defined in SPEngine/SPGraphicsFrustumCull.cpp
    void Build(void const*);  // 0x006ffe00
}; }
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct cWString {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void RangeInitialize(wchar_t const*);  // 0x00579a90
};
namespace EA { namespace Random {
struct RandomMersenneTwister_s0093_6090 {  // defined in UTFSpore_Win32/_at_00930000.cpp
    double GenerateDouble();  // 0x009362d0
}; } }
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
namespace nSPCreatureAnim {
struct TargetFrame {  // defined in SPCreatureAnim/creature.cpp
    void Set(float const*, float const*);  // 0x009b3920
}; }
#include "nSPCreatureAnim/CreatureInstanceCallees.h"
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
struct Float3;
extern "C" void FillFloat3N(Float3*, unsigned int, Float3 const*) throw(...);  // 0x006e5760
struct Rec;
Rec* FUN_00a09680(Rec*, Rec*, Rec*);  // 0x00a09680
namespace EA { namespace IO { bool WriteCString(EA::IO::IStream*, char const*, int, int); } }  // 0x0093adb0
struct cAnimatingCreature_s00a0_3da0;
void FUN_00a04630(cAnimatingCreature_s00a0_3da0*, unsigned char, unsigned char);  // 0x00a04630
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
void GetTickCount100ns(unsigned int*);  // 0x0091ffd0
void FUN_009cd580(char*, float*, void*, int);  // 0x009cd580
struct QueuedBlender_s009f_fa00;
int SetGoalFieldE0(QueuedBlender_s009f_fa00*, unsigned int, int, int);  // 0x00a00180
struct Sub_s00a0_bcf0;
Sub_s00a0_bcf0* ReverseCopySubs(Sub_s00a0_bcf0*, Sub_s00a0_bcf0*, Sub_s00a0_bcf0*);  // 0x00a0c230
struct saClip;
void saFillClips(saClip*, unsigned int, saClip const*);  // 0x00a0ade0
struct AnimGoal;
struct QueuedBlender;
int packGoalHandle(QueuedBlender*, AnimGoal*);  // 0x009fef90
struct AnimSet;
struct CreatureInstance;
namespace nSPCreatureAnim { void EvaluateAnimationBodyState(float, CreatureInstance*, AnimSet*, float); }  // 0x0099d460
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
int packHandle(int, unsigned char);  // 0x009fef70
float FastInvSqrt(float);  // 0x009e5c00
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char*, unsigned int, wchar_t const*, int); } }  // 0x0093cf10
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using rw::math::vpu::Vector4;

// ---- items of slice s00a01810 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim { extern const float kOne; }  // 0x01485720
extern "C" extern const float g_13eb1bc;
extern "C" extern const float g_13f6a3c;
extern "C" extern const float g_13ec480;
float gBlendFadeTime = 0.2f;
float gQueryBlendTime = 0.4f;
float gMinBlendWeight = 1e-06f;
extern "C" void  __stdcall  vci(void* dst, int size, int count, void* ctor);
extern "C" void  __cdecl    animref_ctor();
extern "C" float __cdecl    f_9b01e0(float a, float b, float c);
namespace nSPCreatureAnim { void __cdecl FUN_009b3bc0(int obj); }  // 0x009b3bc0
namespace nSPCreatureAnim { struct creature_instance_data_s009b_c580; void __cdecl FinalizeCreatureGoals(creature_instance_data_s009b_c580* c); }  // 0x009bb910
float FUN_009a2c90(int a, float b, int c, int d);   // 0x009a2c90
extern "C" float g_1485378;   // 0x01485378 (0.0f)
extern "C" bool __cdecl FUN_009a38f0(int a, int b, int* out);   // 0x009a38f0
namespace nSPCreatureAnim { int FUN_009a4430(char* filename, int hash, char* name); }   // 0x009a4430
namespace nSPCreatureAnim { struct CreatureStatic_s009a3c80; struct AnimRecord_s009a3c80; int FUN_009a4550(CreatureStatic_s009a3c80* data, AnimRecord_s009a3c80* record); }  // 0x009a4550
struct AnimReference {
    uint32_t animID;        // +0x00
    float    duration;      // +0x04
    float    durationScale; // +0x08
};
class RefObj;
class anim_qb;
struct AnimGoal_s009f_fa00;
class anim_query {
public:
    RefObj*      field_0;       // +0x00
    RefObj*      field_4;       // +0x04
    AnimReference anims[8];     // +0x08
    int          field_68;      // +0x68
    int          field_6C;      // +0x6C
    float        field_70;      // +0x70
    float        field_74;      // +0x74
    float        field_78;      // +0x78
    bool         field_7C;      // +0x7C
    int          mode;          // +0x80
    bool         idle;          // +0x84
    float        blendInTime;   // +0x88
    float        field_8C;      // +0x8C
    float        field_90;      // +0x90
    float        field_94;      // +0x94
    float        field_98;      // +0x98
    bool         field_9C;      // +0x9C
    bool         field_9D;      // +0x9D
    float        field_A0;      // +0xA0
    int          field_A4;      // +0xA4
    double       field_A8;      // +0xA8
    int          field_B0;      // +0xB0
    int          field_B4;      // +0xB4
    float        field_B8;      // +0xB8
    int          field_BC;      // +0xBC
    int          field_C0;      // +0xC0
    float        field_C4;      // +0xC4
    float        field_C8;      // +0xC8
    float        field_CC;      // +0xCC
    float        field_D0;      // +0xD0
    bool         field_D4;      // +0xD4
    uint32_t     animID;        // +0xD8
    int          field_DC;      // +0xDC
    int          field_E0;      // +0xE0
    int          field_E4;      // +0xE4
    int          field_E8;      // +0xE8
    int          field_EC;      // +0xEC

    void  Reset();              // 0xa00490
    char  Test();               // 0x9ff020
    void  Set670(int a, int b); // 0xa00670
};
class CObj {
public:
    char pad[0x400];
    void T660();
    void T060();
    void T0b0();
};
int __fastcall FUN_009ae1c0(int* p);                    // 0x009ae1c0
struct S9a3630 { int f(); };
class RefObj {
public:
    char   pad[0xb0];
    double mBlendA;          // +0xb0
    double mBlendB;          // +0xb8
    char   pad_rest[0x1000 - 0xc0];
    void  Rel9ae1c0();
    void  Rel9a3630();
    void  Rel9c4cc0();
    float Ac2b0();                                                   // 0x9ac2b0
    void  Acac0(float scale, void* cid, RefObj* f0, float blend, int a, int b, bool c);  // 0x9acac0
};
class anim_qb {
public:
    int          field_0;        // +0x00
    int          field_4;        // +0x04
    anim_query   queries[16];    // +0x08
    int          field_F08;      // +0xF08
    unsigned int field_F0C[16];  // +0xF0C
    int          field_F4C[16];  // +0xF4C
    int          field_F8C;
    int          field_F90;
    int          field_F94;
    int          field_F98;
    int          field_F9C;
    unsigned int field_FA0;
    unsigned int field_FA4;
    unsigned int field_FA8;
    bool         field_FAC;      // +0xFAC
    float        field_FB0;
    float        field_FB4;
    float        field_FB8;
    void*        p_anim_cid;     // +0xFBC
    int          field_FC0;
    float        field_FC4;
    float        field_FC8;
    bool         field_FCC;

    anim_qb();                                   // 0xa01c10
    ~anim_qb();                                  // 0xa01c70
    void UpdateQuery(uint32_t id, float delta);  // 0xa01cd0
    void Foo(int, int);                          // 0xa01f10
    void Update(float dt, bool b, int a, int c); // 0xa01f40
    bool Bar(int);                               // 0xa02440
    void Reset(int flag);                        // 0xa007d0
    void Commit();                               // 0xa00980
    void Remove(int index);                      // 0xa00f10
    void Ret(anim_query* q, int a);              // 0xa00f90
    void D50(int a, int b);                      // 0xa00d50
};
extern "C" int   __cdecl    qb_free_slot(anim_qb* qb);
struct QueuedBlender_s009f_fa00; struct AnimGoal_s009f_fa00;
extern "C" bool __cdecl LoadGoalChildren(QueuedBlender_s009f_fa00* b, AnimGoal_s009f_fa00* g) throw(...);  // 0x009ffa00
extern "C" void  __cdecl    qb_add(anim_qb* qb, anim_query* q, int a, int b);
// qb_get is FindGoalByHandle (0x009ff6f0).
extern "C" void  __cdecl    qb_get2(anim_query** out, anim_qb* qb, int id);
namespace e110 { struct CreatureInstance; struct AnimSet; void __cdecl AccumulateAnimationMotion(float weight, CreatureInstance* creature, AnimSet* set, bool applyToCreature, bool applyToSet, bool skipDeltas); }  // 0x0099e110
// ---- items of slice s00a01810 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void qb_set_query(anim_qb* qb, int index, int mode, bool idle);  // 0x00a01810 (stays in the slice: not this object's)

// ---- items of slice s00a02da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_flt_01551a88;
extern float g_flt_01551a84;
// ---- items of slice s00a02da0 end

// ---- items of slice s00a03da0 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct QueuedBlender; struct AnimGoal; struct QueuedBlender_s009f_fa00; struct AnimGoal_s009f_fa00;
AnimGoal* __cdecl FindGoalByHandle(QueuedBlender* blender, uint32_t handle);   // 0x009ff6f0
extern "C" AnimGoal* __cdecl GetCurrentGoal(QueuedBlender* b) throw(...);   // 0x009ff750
extern "C" int   FUN_0099d0b0(void* a, void* b, void* c, void* d);   // 0x99d0b0
extern "C" __declspec(dllimport) double modf(double x, double* iptr);  // msvcr90!modf
extern "C" float* FUN_009a46a0(float* out, const float* quat);       // 0x9a46a0
struct DebugShape
{
	char pad0[0x138];
	cSPVector3 m_extents;   // +0x138
};
struct DebugEntry   // 700 bytes
{
	DebugShape* m_shape;   // +0x00
	char pad04[0x0c];
	cSPVector3 m_position;                                     // +0x10
	rw::math::fpu::QuaternionTemplate<float, 0> m_orientation;   // +0x1c
	char pad2c[700 - 0x2c];
};
struct DebugBody
{
	char pad00[0x18];
	cSPVector3 m_position;                                     // +0x18
	char pad24[0x3c - 0x24];
	rw::math::fpu::QuaternionTemplate<float, 0> m_orientation;   // +0x3c
	char pad4c[0x70 - 0x4c];
	float m_scale;         // +0x70
	char pad74[0x2e4 - 0x74];
	DebugEntry* m_begin;   // +0x2e4
	DebugEntry* m_end;     // +0x2e8
};
struct DebugTarget
{
	char pad0[4];
	void* m_field4;
};
const float* FUN_00a03da0(void* target, const float* matrix3x3, const float* pos, float scale);
extern "C" bool FUN_006ddcc0(int kind, int count, void** outPtr, void* aux) throw(...);
extern "C" void FUN_006ddd40(int kind, void* target, int arg);
// It writes the vertices through `out` and touches nothing else.
__declspec(noalias) void BuildBoxVertices_00a02da0(void* out, const float* matrix, const float* pos, const float* negOffset,
                               const float* extents, uint32_t color);
struct IUnknown_s00a0_3da0
{
	virtual void AddRef();
	virtual void Release();
};
struct PartSlot   // 0x14 bytes, element of the part list
{
	char pad00[0x0c];
	void* m_inst;   // +0x0c  (child render instance)
};
struct PartList
{
	char pad00[0x28];
	char* m_begin;  // +0x28
	char* m_end;    // +0x2c

	// thiscall members of the part list itself (ecx = this)
	// 0x009c6fc0 is creature_mesh_instance_data::Update.

};
struct RenderInst
{
	char pad00[8];
	unsigned short m_flags;     // +0x08  (bit 1 = basis dirty, bit 2 = position dirty)
	signed short m_dirty;       // +0x0a  bump counter
	float m_x;                  // +0x0c
	float m_y;                  // +0x10
	float m_z;                  // +0x14
	float m_scale;              // +0x18
	float m_basis[9];           // +0x1c
	char pad40[4];              // +0x40  (unused by these functions)
	uint32_t m_bits0;           // +0x44  (model-group bits 0..31)
	uint32_t m_bits1;           // +0x48  (model-group bits 32..63)
	char pad4c[0x64 - 0x4c];
	IUnknown_s00a0_3da0* m_model;          // +0x64  ref-counted model pointer
};
struct AnimBody
{
	void* m_data;               // +0x00  points at the raw transform storage
	char pad04[0x18 - 4];
	float m_px;                 // +0x18
	float m_py;                 // +0x1c
	float m_pz;                 // +0x20
	char pad24[0x3c - 0x24];
	float m_qw;                 // +0x3c
	float m_qx;                 // +0x40
	float m_qy;                 // +0x44
	float m_qz;                 // +0x48
	char pad4c[0x70 - 0x4c];
	float m_scale;              // +0x70
	char pad74[0x2c0 - 0x74];
	PartList* m_parts;          // +0x2c0
	char pad2c4[0x2d4 - 0x2c4];
	unsigned char m_field2d4;   // +0x2d4
	unsigned char m_field2d5;   // +0x2d5
	char pad2d6[0x1684 - 0x2d6];
	int m_field1684;            // +0x1684
	char pad1688[0x168d - 0x1688];
	unsigned char m_field168d;  // +0x168d

	// thiscall members of the physics body itself (ecx = this)
	void FUN_009b3b20(void* a, void* b, int c);             // 0x009b3b20
    // 0x009b3920 is nSPCreatureAnim::TargetFrame::Set.
};
struct Node50
{
	char pad00[0x50];
	SP::cPropertyList* m_field50;   // +0x50
};
struct Mgr193
{
	char pad00[0x1c];
	Node50* m_field1c; // +0x1c
};
struct LookupEntry
{
	void* m_obj;               // +0x00
	char pad04[0xc0 - 4];
	uint32_t m_fieldC0;        // +0xc0
};
struct cAnimatingCreature_s00a0_3da0
{
	char pad00[4];
	char m_frame04[0x0c];       // +0x04  (target frame position, for the body transform helper)
	char m_frame10[0x40];       // +0x10
	int m_mode50;               // +0x50
	int m_mode54;               // +0x54
	int m_mode58;               // +0x58
	char pad5c[0x74 - 0x5c];
	float m_blendX;             // +0x74
	float m_blendY;             // +0x78
	float m_blendZ;             // +0x7c
	float m_blendW;             // +0x80
	unsigned char m_flag84;     // +0x84
	char pad85[0x17c - 0x85];
	AnimBody* m_body;           // +0x17c
	RenderInst* m_inst;         // +0x180
	void* m_lookup184;          // +0x184
	void* m_field188;           // +0x188  (unused by these functions)
	void* m_field18c;           // +0x18c  (unused by these functions)
	Mgr193* m_scene190;         // +0x190

	void FUN_00a04550(int index, const float* value);  // 0x00a04550 (cAnimatingCreature::FUN_00a04550)
	void Teleport(unsigned char param2);           // 0x00a047d0 (cAnimatingCreature::Teleport)
	int  FUN_00a048b0(int id, int a3, int a4, int a5);  // 0x00a048b0 (cAnimatingCreature::FUN_00a048b0)
	bool FUN_00a04900(int unused);  // 0x00a04900 (cAnimatingCreature::FUN_00a04900)
	bool IsBlendingOut(int id);  // 0x00a04940 (cAnimatingCreature::IsBlendingOut)
	bool IsPlayingInfinite(int id);  // 0x00a04990 (cAnimatingCreature::IsPlayingInfinite)
	float FUN_00a049f0(int id);  // 0x00a049f0 (cAnimatingCreature::FUN_00a049f0)
	void FUN_00a04ab0(unsigned char value);  // 0x00a04ab0 (cAnimatingCreature::FUN_00a04ab0)
	void SetSpeedState(int value);  // 0x00a04ad0 (cAnimatingCreature::SetSpeedState)
	void FUN_00a04af0(IUnknown_s00a0_3da0* model);  // 0x00a04af0 (cAnimatingCreature::FUN_00a04af0)
	void FUN_00a04bb0(unsigned index, unsigned char enable);  // 0x00a04bb0 (cAnimatingCreature::FUN_00a04bb0)
	void SetIsAdult(unsigned char value);  // 0x00a04ca0 (cAnimatingCreature::SetIsAdult)
	void FUN_00a04cc0(unsigned char value);  // 0x00a04cc0 (cAnimatingCreature::FUN_00a04cc0)
};
struct BlendCall_s00a0_4630 { static __declspec(noalias) float* FUN_00a04590(cAnimatingCreature_s00a0_3da0* self, float* out); };
void FUN_00a04630(cAnimatingCreature_s00a0_3da0* self, unsigned char param2, unsigned char param3);  // 0x00a04630
#define g_softStateDirty      (*(uint32_t*)0x16f9528)
#define g_transformType       (*(uint32_t*)0x16f96a0)
#define g_transformPtr        (*(void**)0x16fa380)
#define g_transformLocal      ((float*)0x16fa4f0)
#define g_posNegate           (*(const uint32_t*)0x13eb8b0)
#define g_sceneKindDefault    (*(const unsigned char*)0x15d115d)
#define g_minusOne            (*(const float*)&g_13eb1bc)
#define g_blendConst          (*(const double*)0x1448b20)
#define g_uintToFloat         (*(const float*)0x13f4fd0)
static void AssignModel(RenderInst* inst, IUnknown_s00a0_3da0* model)
{
	if (!inst)
		return;
	IUnknown_s00a0_3da0* old = inst->m_model;
	if (model == old)
		return;
	if (model)
		model->AddRef();
	inst->m_model = model;
	if (old)
		old->Release();
}
// ---- items of slice s00a03da0 end

// ---- items of slice s00a06d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_cullByPlane = true;          // 0x01551a91
bool g_cullBySphere = true;         // 0x01551a90
extern const float kMinusBoxHalf = -0.15f;   // 0x01448bc8 (-0.15)
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
struct Matrix3 { Matrix3() {} float m[9]; };
struct ColorARGB { uint8_t b, g, r, a; };
class Property {
public:
    Property(const uint32_t& value);            // 0x005bf350
    void Destruct(int);                         // 0x0093db80 EA::Variant::Destruct
    int32_t* GetValueInt32();                   // 0x0041e990
    ~Property() { if (mnFlags & 4) ((EA::Variant*)this)->Destruct(0); }
    bool* GetValueBool();                       // 0x0041e920
    bool* GetValueBoolAlt();                    // 0x004e42a0 (type 1 or 0x10)
    uint32_t mData[4];
    uint16_t mnFlags;                           // +0x10
    uint16_t mnType;                            // +0x12
};
class PropertyList {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual Property* GetProperty(uint32_t propertyID);   // +0x28
};
class cViewer {
public:
    bool Begin();                                // 0x007c4fd0
    void End();                                  // 0x007c3c10
};
struct ViewerRef { cViewer* p; };
struct ModelResource {
    uint32_t pad0[0x324 / 4];
    float mColorR;          // +0x324
    float mColorG;          // +0x328
    float mColorB;          // +0x32c
    uint32_t pad330[(0x358 - 0x330) / 4];
    Vector3 mBoundsMin;     // +0x358
    Vector3 mBoundsSize;    // +0x364
};
struct Model {
    ModelResource* mpResource;      // +0x00
    uint32_t pad04[(0x18 - 0x04) / 4];
    Vector3 mPosition;              // +0x18
    uint32_t pad24[(0x3c - 0x24) / 4];
    Quaternion mOrientation;        // +0x3c
    uint32_t pad4c[(0x70 - 0x4c) / 4];
    float mScale;                   // +0x70
    uint32_t pad74[(0xe8 - 0x74) / 4];
    Vector3 mArrowBase;             // +0xe8
    Vector3 mArrowDir;              // +0xf4
    uint32_t pad100[(0x2c0 - 0x100) / 4];
    int mHasBody;                   // +0x2c0
};
struct ObjState { uint32_t pad0; uint32_t mFlags; };
struct DrawObject {
    uint32_t pad0[0x50 / 4];
    int mShapeAlt;          // +0x50
    int mShape;             // +0x54
    uint32_t pad58[(0x64 - 0x58) / 4];
    bool mbVisible;         // +0x64
    uint8_t pad65[3];
    uint32_t pad68[(0x74 - 0x68) / 4];
    float mColorR;          // +0x74
    float mColorG;          // +0x78
    float mColorB;          // +0x7c
    float mAlpha;           // +0x80
    uint32_t pad84;
    uint32_t mFlags;        // +0x88
    uint32_t pad8c[(0x17c - 0x8c) / 4];
    Model* mpModel;         // +0x17c
    ObjState* mpState;      // +0x180
};
struct DrawSettings {
    uint32_t pad0[0x50 / 4];
    PropertyList* mpProps;  // +0x50
    uint32_t pad54[(0x80 - 0x54) / 4];
    void* mpDrawContext;    // +0x80
};
typedef float (*RadiusCallback)(void* data, DrawObject* obj, int, int, int, int);
Matrix3 QuaternionToMatrix(const Quaternion& q);                       // 0x009a46a0
struct cSPQuaternion; struct cSPVector3;
namespace nSPCreatureAnim { cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v); }
// 0x0099c1a0 is nSPCreatureAnim::QuatRotate.
namespace nSPCreatureAnim { float SmoothBlend(float a, float b, float t); }   // 0x009b01e0
struct DebugTarget; struct DebugBody;
void DrawBodyBoxes(DebugTarget* target, const DebugBody* body, ColorARGB color, ColorARGB firstColor, int flags);  // 0x00a03f50
extern "C" const ColorARGB kMagenta;    // 0x01448ad4
extern "C" const ColorARGB kGreen;      // 0x01448ad0
static inline bool StateBit(uint32_t flags, int n) { return (flags >> n) & 1; }
class cAnimDebugDraw {
public:
    void Draw(uint8_t pass, int colorMode, ViewerRef& viewer, int flags);

    uint32_t pad0[0x1c / 4];
    DrawSettings* mpSettings;               // +0x1c
    uint32_t pad20;
    DrawObject** mObjectsBegin;             // +0x24
    DrawObject** mObjectsEnd;               // +0x28
    uint32_t pad2c[(0x38 - 0x2c) / 4];
    bool mbCullingEnabled;                  // +0x38
    uint8_t pad39[3];
    RadiusCallback mpRadiusCallback;        // +0x3c
    void* mpRadiusCallbackData;             // +0x40
    uint32_t pad44[(0x3038 - 0x44) / 4];
    bool mbUseDrawModeProperty;             // +0x3038
};
// ---- items of slice s00a06d50 end

// ---- items of slice s00a099e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00898b80(void* a, void* b, void* c, void* d, void* e);
extern "C" void  FUN_00abced0(void* a, void* b, void* c);
extern "C" void  FUN_00a177f0(void* first, void* last, void* val);
extern "C" void  RBTreeInsert_009216a0(void* node, void* where, void* header, int flag) throw(...);
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // 0x00921880
struct WStrInit { };   // 0x00579a90 eastl::basic_string<wchar_t>::RangeInitialize (ret 4)
extern "C" void* FUN_0067dcd0();                       // EA::ResourceMan::GetManager
extern "C" void  FUN_00a09560(void* out, void* a, void* b, void* c, void* d);
// 0x009b3450 is S_009b3450::f.
extern "C" void  FUN_00a09420(void* a, void* b, void* c);
// 0x009c26a0 is nSPCreatureAnim::creature_static_data_s009c_1f60::Release.
extern "C" int   FUN_009aa820(int p);
int   FUN_009a37e0(int p);
namespace nSPCreatureAnim { unsigned FUN_009a3f50(int key, unsigned limit); }
extern "C" void  FUN_00a007d0(int a);
class anim_qb;
extern "C" void  Destroy(int p);
extern "C" void  Destroy(int p);
typedef unsigned char  uint8;
typedef unsigned int   uint32;
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define EASTL_TAG "EASTL"
extern uint32 g_164dc58;                               // DAT_0164dc58
static inline void* vfn(void* o, int off) { return *(void**)(*(char**)o + off); }
typedef void     (__thiscall *vt_v)(void*);
typedef int      (__thiscall *vt_i)(void*);
typedef void     (__thiscall *vt_v_i)(void*, int);
typedef void*    (__thiscall *vt_p_i)(void*, int);
struct TreeObj {                                         // eastl::rbtree anchor
    void*    root;                                       // +0x00
    void*    end;                                        // +0x04 header node
    uint8_t  pad08[0xc];                                 // +0x08 .. +0x13
    int32_t  count;                                      // +0x14
    void* find(void** out, const void* key);             // 0x00e5c780
};
struct JobTreeNoAlias {                                  // eastl::rbtree lookup (0x00e5c780, noalias)
    __declspec(noalias) void* find(void** out, const void* key); // 0x00e5c780
};
struct SL71
{
    uint8_t  pad00[0x34];                                // +0x00 .. +0x33
    TreeObj  tree;                                       // +0x34
    void     v099e0(void* pos, unsigned count, void* val);
    void**   v09cf0(void** out, void* where, unsigned* key, char flag);
    void*    v09e70(void* a2, void* a3);
    void     v0a360(void* a2, void* a3);
    void*    v0a520(void* a2);
    bool v0a600();
    void     v0a6d0(void* a2);
    void     v0a930(int a2);
    void     v0aa20(unsigned key);
    void     v0aaa0();
    void     v0ac10(unsigned n);
    void*    erase(void* first, void* last);           // 0x009e0480 (ret 8)
};
// ---- items of slice s00a099e0 end

// ---- items of slice s00a0aca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];       // 0x01667bac
static __forceinline uint16_t* EmptyText16() { return (uint16_t*)gEmptyString16; }
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);   // msvcr90 (0x013cc4a0)
extern "C" void* __cdecl memset(void*, int, size_t);            // msvcr90 (0x011e073e)
float g_saDefaultAnimSpeed = 0.002f;      // 0x015517e4
int32_t g_saAnimBytes = 0;                                           // 0x0166c060
namespace EA {
namespace Hash {
uint32_t __cdecl FNV1_String8(const char* pString, uint32_t nInitialValue, int charCase);   // 0x00932e80
}
}
struct vector_3 {
    float x, y, z;
    vector_3() {}
    vector_3(const vector_3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct vector_4 {
    float x, y, z, w;
    vector_4() {}
    vector_4(const vector_4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct ResourceKey { uint32_t instance, type, group; };
struct IResource {
    virtual int AddRef();
    virtual int Release();
};
struct ResourceObject {
    void*       vtbl;                   // +0x00
    uint32_t    refcount;               // +0x04
    ResourceKey key;                    // +0x08
    ResourceKey GetKey() const { return key; }
};
struct AutoRefCount {                   // EA::AutoRefCountLocal<IResource>
    IResource* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    void Reset()
    {
        if (mpObject) {
            IResource* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
    }
    IResource* get() const { return mpObject; }
    AutoRefCount* AsPPTypeParam();      // 0x00a16f40 (releases the held object, returns the slot)
};
struct creature_static_data;
struct creature_instance_data;
struct anim_creature;
struct StaticPtr {                      // AutoRefCountLocal<creature_static_data>
    creature_static_data* mp;
    StaticPtr() : mp(0) {}
    ~StaticPtr();
    void Hold(creature_static_data* const& p);      // for an empty pointer
};
struct SlotRef {                        // AutoRefCountLocal<creature_static_data> slot inside the cache
    SlotRef* assign(creature_static_data** p);              // 0x00a056f0
};
struct CacheNode { uint32_t pad[6]; creature_static_data* value; uint32_t pad2[2]; };   // value at +0x18
struct StaticDataCache {                // rbtree at world->cache + 0x18
};
struct CacheHolder {
    uint32_t        pad_000[6];
    StaticDataCache cache;              // +0x18
    // +0x1c: header node, i.e. end()
};
struct effect {
    uint32_t pad_000[3];
    float    f0c, f10, f14, f18, f1c, f20, f24;   // +0x0c .. +0x24
    uint8_t  pad_028;
    uint8_t  active;                    // +0x29
    uint8_t  pad_02a[2];
    float    f2c;                       // +0x2c
    void Init(IResource* res, uint32_t a, uint32_t b);      // 0x009caa40 (ret 0xc)
};
struct effect_record {                  // 0x28 bytes, creature_static_data effect table
    uint32_t key0;                      // +0x00
    uint32_t a;                         // +0x04
    float    f08;                       // +0x08
    float    f0c, f10, f14, f18, f1c, f20, f24;   // +0x0c .. +0x24
};
struct BodyMeshVector {
    void** mpBegin;
    void** mpEnd;
    void Destroy(void** b, void** e);   // 0x009c67e0
};
// Stand-in for SP::cIModelWorld (only slot 92, ReleaseModel at +0x170, is called here; the header's slot order does not
// give retail's slot numbers, so the real class is not used).  Renamed from AnimOwner_a0a020, not replaced.
struct ModelHandle;
struct ModelWorldRelease {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void ReleaseModel(ModelHandle* m, bool flag);   // +0x170
};
struct ModelHandle {
    ModelWorldRelease* mpOwner;   // +0x00
    int  mFlags;                 // +0x04
    char pad08[0x38];
    int  mRefCount;              // +0x40
};
struct WorldRef {
    virtual void AddRef();
    virtual void Release();      // +0x04
};

struct creature_model_inst {            // "cmid" (0x3c bytes)
    uint32_t        mCreature;                  // +0x00 creature_mesh_instance_data::creature (not read by Destruct)
    WorldRef*       mpWorld;                    // +0x04 AutoRefCountLocal<cIModelWorld>
    ModelHandle*    mpModel;                    // +0x08 mesh_lo.mObj
    uint32_t        mUnreadAt0c;                // +0x0c (role unknown; Destruct does not read it)
    void*           mpBoneBegin;                // +0x10 mesh_lo.mVec.mpBegin
    uint32_t        mUnreadAt14[(0x28 - 0x14) / 4]; // +0x14 .. +0x27 (roles unknown; Destruct does not read them)
    BodyMeshVector  mBodyMeshes;                // +0x28
    bool InitFromResource(creature_instance_data* cid, void* world44, IResource* res, const ResourceKey* key, uint8_t b);   // 0x009c8050 (ret 0x14)
    // 0x009c8230 is creature_mesh_instance_data::Init.
    void Destruct();                                                                                                          // 0x00a0a020
};
struct creature_static_data {
    uint32_t pad_000[0x310 / 4];
    uint64_t cache_key;                 // +0x310
    uint32_t pad_318[(0x348 - 0x318) / 4];
    int      refcount;                  // +0x348
    uint32_t pad_34c[(0x398 - 0x34c) / 4];
    effect_record* effects_begin;       // +0x398
    effect_record* effects_end;         // +0x39c

    creature_static_data* Construct();  // 0x009c1f60
    int  Release();                     // 0x009c26a0
};
inline StaticPtr::~StaticPtr() { if (mp) ((nSPCreatureAnim::creature_static_data_s009c_1f60*)mp)->Release(); }
inline void StaticPtr::Hold(creature_static_data* const& p)
{
    if (p) {
        ((S_009b3450*)p)->f();
        mp = p;
    }
}
namespace port_009ab540 { struct BakedAnimManager { unsigned RemoveAll(int nId, unsigned int nLimit); }; }
struct creature_instance_data {
    creature_static_data* mpStatic;     // +0x000
    anim_creature* root;                // +0x004
    uint32_t pad_008[3];
    int      refcount;                  // +0x014
    uint32_t pad_018[(0x2c0 - 0x18) / 4];
    creature_model_inst* model;         // +0x2c0

    creature_instance_data* Construct();    // 0x009c56c0
    void Release();                         // 0x009c4cc0
    void Deactivate();                      // 0x009c4d10
    effect* AddEffect(uint32_t id, int a, int b);   // 0x009cb300 (ret 0xc)
};
struct BakedAnimManager {
    void* PostFeedback(creature_static_data* csd, int arg);   // 0x009abd10 (ret 8)
    void SetTimer(float t);                                    // 0x009ac130 (ret 4)
    void Fn(void*, int);                               // 0x9ab540
    void UpdateFeedback(float dt);                     // 0x009ac130 (ret 4)
};
BakedAnimManager* gBakedAnimManager;
struct queued_blender_s00a0_aca0 {
    queued_blender_s00a0_aca0* Construct();                                         // 0x00a01c10
    void ResetAll(char flag);                                                       // 0x00a007d0 (ret 4)
    void FUN_00a01c70();                                                                 // 0x00a01c70 (~anim_qb)
    void Init(creature_instance_data* cid, BakedAnimManager* mgr);      // 0x00a00910 (ret 8)
};
struct Counted { int Release(); };   // 0x0040f360
struct anim_creature {                  // 0x19c bytes
    void*    vtbl;                      // +0x00
    uint32_t pad_004[(0x50 - 4) / 4];
    uint32_t userData;                  // +0x050
    uint32_t pad_054[(0x68 - 0x54) / 4];
    uint32_t slotMask;                  // +0x068
    int      f6c;                       // +0x06c
    int      f70;                       // +0x070
    uint32_t pad_074[(0x88 - 0x74) / 4];
    uint32_t flags;                     // +0x088
    uint32_t pad_08c[(0x17c - 0x8c) / 4];
    creature_instance_data* instance;   // +0x17c
    uint32_t pad_180;
    queued_blender_s00a0_aca0* blender;            // +0x184
    uint32_t f188;                      // +0x188
    uint32_t f18c;                      // +0x18c
    void*    world;                     // +0x190
    uint32_t creatureCount;             // +0x194
    int      f198;                      // +0x198

    anim_creature* Construct(const vector_3* pos, const vector_4* rot);   // 0x00a05d60 (ret 8)
};
struct SimpleVector {                   // SP::SimpleVector<anim_creature*>
    anim_creature** mpBegin;
    anim_creature** mpEnd;
    anim_creature** mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(anim_creature** pos, anim_creature* const* value);   // 0x00a80dd0 (ret 8)
};
bool   __cdecl ResolveResource(const ResourceKey* key, void** pResult);                       // 0x004bafc0
extern "C" bool   __cdecl InitCreatureStaticDataFromResource(creature_static_data* csd, IResource* res) throw(...);         // 0x009cbee0
extern "C" bool   __cdecl ReadCreatureStaticDataFromFile(creature_static_data* csd, const char* name) throw(...);     // 0x009cd110
void   __cdecl InitInstance(creature_static_data* csd, creature_instance_data* cid, vector_3 pos,
                            vector_4 rot, void* p);                                           // 0x009c52a0
extern "C" bool   __cdecl EffectsSpawnThunk_009fc050(void* p4c, uint32_t key0, int a, int b, void** pResult) throw(...); // 0x009fc050
void   __cdecl RegisterCreature(anim_creature* ac);                                           // 0x00a05c20
struct AnimWorld {
    uint32_t pad_000[7];
    CacheHolder* cacheHolder;           // +0x01c
    uint32_t pad_020;
    SimpleVector creatures;             // +0x024
    uint32_t pad_030[2];
    uint8_t  data38[8];                 // +0x038 (passed to InitInstance)
    uint32_t pad_040;
    void*    world44;                   // +0x044
    bool     flag48;                    // +0x048
    uint8_t  pad_049[3];
    void*    p4c;                       // +0x04c
    uint8_t  pad_050[0x3039 - 0x50];
    bool     flag3039;                  // +0x3039
    bool     flag303a;                  // +0x303a

    anim_creature* CreateCreatureController(const ResourceKey* key, ResourceObject** pObj, const char* name,
                                            uint32_t userData, const vector_3* pos, const vector_4* rot,
                                            bool useCache);
    anim_creature* CreateCreatureWide(const wchar_t* pName, uint32_t userData, const vector_3* pos,
                                      const vector_4* rot, void* pUnused, bool useCache);
    anim_creature* CreateCreatureFromObject(ResourceObject** pObj, uint32_t userData, const vector_3* pos,
                                            const vector_4* rot, bool useCache);
    anim_creature* CreateCreatureFromKey(const ResourceKey* key, uint32_t userData, const vector_3* pos,
                                         const vector_4* rot, bool useCache);
};
struct saAllocHeader { int32_t mOwnerCount; };
struct saText16 {                       // eastl::vector<uint16_t, sp_vector_allocator> (0x0c)
    uint16_t* mpBegin;                  // +0x00
    uint16_t* mpEnd;                    // +0x04
    uint16_t* mpCapacityEnd;            // +0x08
};
struct saTrackKey {                     // 0x1c: one keyframe of an animation track
    float     mTime;                    // +0x00
    float     mValue;                   // +0x04
    uint32_t  mFlags;                   // +0x08
    saText16  mName;                    // +0x0c (nested 16-bit text)
    uint32_t  mReserved;                // +0x18
};
struct saClip {                         // 0x18: a keyed track plus its timing
    saTrackKey* mpBegin;                // +0x00
    saTrackKey* mpEnd;                  // +0x04
    saTrackKey* mpCapacityEnd;          // +0x08
    float       mStart;                 // +0x0c
    float       mBlend;                 // +0x10
    float       mWeight;                // +0x14
};
namespace EA {
namespace Text {
}
}
extern const char g_allocFile_13ebb38[];   // 0x013ebb38 EASTL allocator.h path
extern const char g_eastlName_13f2150[];   // 0x013f2150 "EASTL"
static __forceinline void saCopyText16(saText16* pDest, const saText16* pSrc)
{
    const uint16_t* pChars = pSrc->mpBegin;
    uint32_t count = (uint32_t)(pSrc->mpEnd - pChars);
    uint32_t capacity = count + 1;
    if (capacity > 1)
    {
        uint16_t* pNew = (uint16_t*)operator new[](capacity * 2, g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
        pDest->mpBegin = pNew;
        pDest->mpEnd = pNew;
        pDest->mpCapacityEnd = pNew + capacity;
    }
    else
    {
        pDest->mpBegin = EmptyText16();
        pDest->mpEnd = EmptyText16();
        pDest->mpCapacityEnd = EmptyText16() + 1;
    }
    uint16_t* pText = pDest->mpBegin;
    memcpy(pText, pChars, count * 2);
    pText += count;
    pDest->mpEnd = pText;
    *pText = 0;
}
static __forceinline void saCopyClip(saClip* pDest, const saClip* pSrc)
{
    uint32_t count = (uint32_t)(pSrc->mpEnd - pSrc->mpBegin);
    saTrackKey* pNew = 0;
    if (count != 0)
        pNew = (saTrackKey*)operator new[](count * sizeof(saTrackKey), g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
    pDest->mpBegin = pNew;
    pDest->mpEnd = pNew;
    pDest->mpCapacityEnd = pNew + count;
    saTrackKey* pOut = pNew;
    const saTrackKey* pEnd = pSrc->mpEnd;
    for (const saTrackKey* pIn = pSrc->mpBegin; pIn != pEnd; ++pIn, ++pOut)
    {
        if (pOut)
        {
            pOut->mTime = pIn->mTime;
            pOut->mValue = pIn->mValue;
            pOut->mFlags = pIn->mFlags;
            pOut->mName.mpBegin = 0;
            pOut->mName.mpEnd = 0;
            pOut->mName.mpCapacityEnd = 0;
            saCopyText16(&pOut->mName, &pIn->mName);
        }
    }
    pDest->mpEnd = pOut;
    pDest->mWeight = pSrc->mWeight;   // retail copies only the keys and the weight (+0x14)
}
struct saKeyVector;
void        __cdecl saInsertKeys(void** pOut, saTrackKey* pFirst, saTrackKey* pLast,
                                 saTrackKey* pPos, const saKeyVector* pOther);                       // 0x00a09560
// 0x00a09560 as eastl declares it: uninitialized_copy returning the iterator by value through a hidden slot,
// with an empty tag struct passed by value.
struct saKeyTag_a0b110 {};
// eastl::generic_iterator: user constructors (so it is returned through a hidden slot) but the implicit copy ctor.
template <typename It> struct saGenIter_a0b110 {
    It mIterator;
    saGenIter_a0b110() : mIterator(It()) {}
    explicit saGenIter_a0b110(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
saGenIter_a0b110<saTrackKey*> __cdecl saUninitCopy_a0b110(saGenIter_a0b110<const saTrackKey*> first, saGenIter_a0b110<const saTrackKey*> last,
                                                       saGenIter_a0b110<saTrackKey*> dest, saKeyTag_a0b110 tag);
__forceinline saTrackKey* saUninitCopyNoTag_a0b110(const saTrackKey* first, const saTrackKey* last, saTrackKey* result)
{
    saKeyTag_a0b110 tag;
    const saGenIter_a0b110<saTrackKey*> i(saUninitCopy_a0b110(saGenIter_a0b110<const saTrackKey*>(first), saGenIter_a0b110<const saTrackKey*>(last),
                                                              saGenIter_a0b110<saTrackKey*>(result), tag));
    return i.base();
}
struct saKeyVector {
    saTrackKey* mpBegin;                // +0x00
    saTrackKey* mpEnd;                  // +0x04
    saTrackKey* mpCapacityEnd;          // +0x08

    uint32_t size() const     { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t capacity() const { return (uint32_t)(mpCapacityEnd - mpBegin); }

    saTrackKey* AllocateCopy(uint32_t count, const saTrackKey* pFirst, const saTrackKey* pLast);   // 0x00a09e10
    void        DestroyRange(saTrackKey* pFirst, saTrackKey* pLast);                               // 0x00a09810
    saKeyVector& operator=(const saKeyVector& other);                                              // 0x00a0b110
};
struct saRefCountedBase {
    virtual int32_t AddRef();
    virtual int32_t Release();
};
struct saListenerBase {
    virtual void ListenerSlot00();
    virtual void ListenerSlot04();
};
struct saContentValidationSummarizer {
    virtual void SummarizerSlot00();
    virtual void SummarizerSlot04();
    int32_t mValidationState;           // +0x0c of the object
};
struct saLoadNode {                     // 0x1c: intrusive list node with a job slot
    saLoadNode* mpNext;                 // +0x00
    saLoadNode* mpPrev;                 // +0x04
    int32_t     mJobState;              // +0x08
    uint8_t     mFlags;                 // +0x0c
    int32_t     mRefCount;              // +0x10
    uint32_t    mPad14[2];              // +0x14
};
struct saAnimResource : saRefCountedBase, saListenerBase, saContentValidationSummarizer {
    float       mSpeed;                 // +0x10
    int32_t     mField14;               // +0x14
    uint32_t    mField18;               // +0x18
    saLoadNode  mLoad;                  // +0x1c
    saLoadNode  mUnload;                // +0x38
    uint32_t    mCounters[9];           // +0x50 .. +0x70
    uint32_t    mField74;               // +0x74 (untouched by the ctor)
    uint32_t    mField78;               // +0x78 (untouched by the ctor)
    uint32_t    mField7c;               // +0x7c
    uint32_t    mField80;               // +0x80
    uint32_t    mField84;               // +0x84

    saAnimResource* Construct();         // 0x00a0b9b0, the constructor
};
struct saStream {
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
};
struct saJob {
    virtual int32_t ContinueJob();      // 0x0068f970
    __forceinline void Wait() { ((SP::cJob*)this)->Wait(); }             // 0x006926b0
    int32_t         Release();          // 0x00690120
    uint32_t pad_004[7];
    void*    mpStream;                  // +0x20
};
struct saAnimStaticData {
    int32_t mRefCount;                  // +0x00
    int32_t mByteCount;                 // +0x04
    void Release();                     // 0x0099d060
};
struct saStreamWrapper {
    virtual void Wrapper00();
    virtual void Wrapper04();
    virtual void Wrapper08();
    void* mpStream;                     // +0x04

    saStreamWrapper() {}
    saStreamWrapper(void* p) : mpStream(p) { ((saStream*)mpStream)->Stream04(); }
    ~saStreamWrapper() { if (mpStream) ((saStream*)mpStream)->Stream08(); }
};
struct saRBNode {
    saRBNode*   mpParent;               // +0x00
    saRBNode*   mpLeft;                 // +0x04
    saRBNode*   mpRight;                // +0x08
    uint32_t    mColor;                 // +0x0c
    const char* mpName;                 // +0x10
    saJob*      mpJob;                  // +0x14
};
struct saRBTree {                       // eastl::rbtree anchor
    saRBNode* mpNodeParent;             // +0x00
    saRBNode* mpFirst;                  // +0x04 (leftmost node / begin())
    saRBNode* mpNodeRight;              // +0x08
    uint32_t  mColor;                   // +0x0c
};
// RBTreeIncrement (0x00921580) is declared above.
// RBTreeErase (0x00921880) is eastl::RBTreeErase, declared above.
int       __cdecl saHasPreloadedAnimation(const char* pName);           // 0x009a37a0
struct saStreamWrapper;
void*   __cdecl ReadAnimationStaticDataFromStreamWrapper(saStreamWrapper* s, const char* name, unsigned int instanceId);   // 0x0099ed90

struct saAnimTree {
    saAnimStaticData** FindSlot(const char* const& name);                   // 0x009a4310 (ret 4)
};
struct saWorld {
    virtual int32_t AddRef();           // vt[0]
    virtual int32_t Release();          // vt[1]
};
struct saWorldVec {                     // pointer vector used by the manager
    saWorld** mpBegin;                  // +0x00
    saWorld** mpEnd;                    // +0x04
    saWorld** mpCapacityEnd;            // +0x08
    void DoInsertValue(saWorld** pPos, saWorld*& value);   // 0x00a0a360

    void push_back(saWorld*& value)
    {
        if (mpEnd < mpCapacityEnd)
        {
            saWorld** pSlot = mpEnd++;
            if (pSlot)
            {
                *pSlot = value;
                if (value)
                    value->AddRef();
            }
        }
        else
        {
            ((SL71*)this)->v0a360(mpEnd, value);
        }
    }
};
struct saAnimManager {
    uint32_t  pad_000[14];              // +0x00
    saRBTree  mAsyncLoads;              // +0x38
    int32_t   mPendingLoads;            // +0x48
    uint32_t  pad_04c[7];               // +0x4c
    saWorldVec mWorlds;                 // +0x68

    void     UpdateAnimationPreloads();          // 0x00a0ba70
    saWorld* CreateWorld(saWorld* pSource);      // 0x00a0bbd0
};
struct saWorldCtor {                    // the world constructor (ecx = the new world)
};
// ---- items of slice s00a0aca0 end

// ---- items of slice s00a0c690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
bool gDefaultBoolValue;
extern "C" const int      kDefaultInt32Value;       // 015d1160 0x015d1160
extern const uint32_t kDefaultUInt32Value;      // 015d1164
extern "C" const float    kDefaultFloatValue;       // 015d1168 0x015d1168
extern const float    kAnimDefaultFloatValue;   // 015d9c6c (this module's own copy)
extern const bool     kAnimDefaultBoolValue;    // 015d9c70
extern int      gAnimFlagB04;       // 01550b04
extern int      gAnimIntB6C;        // 01550b6c
extern float    gQueryBlendTime;      // 01550b74
extern float    gBlendFadeTime;      // 01550b78
extern uint32_t gAnimUIntB7C;       // 01550b7c
extern uint32_t gAnimUIntB80;       // 01550b80
#define VPAD(n) virtual void vpad##n()
// Inline bodies of checkerlib's vector members, which the shared headers only declare.
namespace checkerlib {
inline vector_3::vector_3(const vector_3& v) : x(v.x), y(v.y), z(v.z) {}
inline vector_3& vector_3::operator=(const vector_3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline vector_4::vector_4() {}
inline vector_4::vector_4(float fx, float fy, float fz, float fw) : x(fx), y(fy), z(fz), w(fw) {}
inline vector_4& vector_4::operator=(const vector_4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
inline float vector_3::GetX() const { return x; }
inline float vector_3::GetY() const { return y; }
inline float vector_3::GetZ() const { return z; }
inline void SetXYZ(vector_3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }
struct composed_vector_3 : vector_3
{
    composed_vector_3(const float& x, const float& y, const float& z) { SetXYZ(*this, x, y, z); }
};
inline vector_3 operator+(const vector_3& a, const vector_3& b) { return vector_3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline vector_3 operator-(const vector_3& a, const vector_3& b) { return vector_3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline vector_3 operator*(const vector_3& a, float s) { return vector_3(a.x * s, a.y * s, a.z * s); }
inline vector_3 operator-(const vector_3& v) { return vector_3(-v.x, -v.y, -v.z); }
inline float LengthSquared(const vector_3& v) { float sum = v.GetX() * v.GetX(); sum += v.GetY() * v.GetY(); sum += v.GetZ() * v.GetZ(); return sum; }
inline float vector_3::Length() const { return (float)sqrt(GetX() * GetX() + (GetY() * GetY() + GetZ() * GetZ())); }
inline float DotProduct(const vector_3& a, const vector_3& b) { return a.GetX() * b.GetX() + a.GetY() * b.GetY() + a.GetZ() * b.GetZ(); }
inline composed_vector_3 CrossProduct(const vector_3& a, const vector_3& b)
{
    return composed_vector_3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
}
namespace nSPCreatureAnim {
inline context_target::context_target() {}
inline context_target::context_target(unsigned long type, unsigned long query) : TypeAndFlags(type), Query(query), Reserved(0) {}
}
struct Property_s00a0_c690 {
    void*    mpData;      // +0x00 (external data, or the inline value itself)
    uint32_t pad04[3];
    uint16_t mnFlags;     // +0x10 (0x30 = external data)
    uint16_t mnType;      // +0x12

    void* GetValuePtr()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    const bool* GetValueBool(const bool* def)
    {
        if (mnType == 1 || mnType == 0x10)
            return (const bool*)GetValuePtr();
        return def;
    }
    const int* GetValueInt32()
    {
        if (mnType == 9 || mnType == 0x10)
            return (const int*)GetValuePtr();
        return &kDefaultInt32Value;
    }
    const uint32_t* GetValueUInt32()
    {
        if (mnType == 10 || mnType == 0x10)
            return (const uint32_t*)GetValuePtr();
        return &kDefaultUInt32Value;
    }
    const float* GetValueFloat(const float* def)
    {
        if (mnType == 13 || mnType == 0x10)
            return (const float*)GetValuePtr();
        return def;
    }
};
using SP::cPropertyList;
typedef Property_s00a0_c690 AnimProperty;
static inline AnimProperty& PropOf(cPropertyList* list, uint32_t id)
{
    return (AnimProperty&)list->GetProperty(id);
}
struct cViewer_s00a0_c690 {
    uint32_t pad[0xc0 / 4];
    uint32_t mViewProjection[0x10];                                     // +0xc0
    void ProjectToScreen(cSPVector3* out, const cSPVector3* in);              // 007c4180
};
struct cRenderManager {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11);
    virtual cViewer_s00a0_c690* GetViewer(int index);                              // +0x30
};
cRenderManager* RenderManager();                                        // 0067dd50
struct cApp {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19);
    VPAD(20); VPAD(21);
    virtual cViewer_s00a0_c690* GetViewer();                                       // +0x58
};
cApp* App();                                                            // 0067dd10
struct Frustum {
    uint32_t mData[0xf0 / 4];
    void Set(const uint32_t* viewProjection);                           // 006ffe00
    uint32_t Test(const cSPVector3* center, float radius);                 // 006ffbd0
};
struct creature_static_bounds {
    uint32_t pad[0x358 / 4];
    checkerlib::vector_3 mBoundsOrigin;                                 // +0x358
    checkerlib::vector_3 mBoundsSize;                                   // +0x364
    float   mBoundsRadius;                                              // +0x370
};
struct Bone; struct CreatureMeshDesc;
struct creature_mesh_instance_data {
    void SetStateInWorld(bool a, bool b, bool c);                       // 009c6440
    void SetStateInWorld(int, int, void*);                       // 009c6440
    bool Bind(creature_instance_data*, cIModelWorld*, void*, ResKey*, bool);  // 0x009c8050
    creature_mesh_instance_data* ctor();  // 0x009c8200
    void Update(Bone* out, float r, float g, float b, float a, bool p7, bool p8, bool p9);  // 0x009c6fc0
    bool Init(creature_instance_data* c, cIModelWorld* w, CreatureMeshDesc* data, bool eye_lookat);  // 0x009c8230
};
struct creature_instance_data_s00a0_c690;
template <class T>
struct AutoRefCountLocal {
    T* mpObject;
    AutoRefCountLocal() : mpObject(0) {}
    ~AutoRefCountLocal() { if (mpObject) ((nSPCreatureAnim::creature_instance_data*)mpObject)->Release(); }
    AutoRefCountLocal& operator=(const AutoRefCountLocal& o)
    {
        T* const pNew = o.mpObject;
        T* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                ((S_00a17060*)pNew)->f();
            mpObject = pNew;
            if (pOld)
                ((nSPCreatureAnim::creature_instance_data*)pOld)->Release();
        }
        return *this;
    }
};
struct creature_instance_data_s00a0_c690 {
    creature_static_bounds* mpStatic;                                   // +0x00
    uint32_t pad04[2];
    uint8_t  mbReady;                                                   // +0x0c
    uint32_t mSkippedUpdates;                                           // +0x10
    uint32_t pad14;
    checkerlib::vector_3 mPosition;                                     // +0x18
    uint32_t pad24[(0x3c - 0x24) / 4];
    checkerlib::vector_4 mOrientation;                                  // +0x3c
    uint32_t pad4c[(0x6c - 0x4c) / 4];
    float    mScale;                                                    // +0x6c
    uint32_t pad70[(0xd8 - 0x70) / 4];
    float    mAngularSpeed;                                             // +0xd8
    checkerlib::vector_3 mVelocity;                                     // +0xdc
    uint32_t pade8[(0x270 - 0xe8) / 4];
    uint8_t  mbFlag270;                                                 // +0x270
    uint8_t  pad271[3];
    int      mTargetMode;                                               // +0x274
    checkerlib::vector_3 mTargetPosition;                               // +0x278
    checkerlib::vector_4 mTargetOrientation;                            // +0x284
    AutoRefCountLocal<creature_instance_data_s00a0_c690> mTarget;                       // +0x294
    nSPCreatureAnim::context_target mTargetContext;                     // +0x298
    uint32_t mRestIdle;                                                 // +0x2a8
    uint32_t mMoveIdle;                                                 // +0x2ac
    void*    mpDataEvents;                                              // +0x2b0
    uint32_t mDataEventStride;                                          // +0x2b4
    void*    mpTargetData;                                              // +0x2b8
    uint32_t mTargetDataStride;                                         // +0x2bc
    creature_mesh_instance_data* mpMesh;                                // +0x2c0
    checkerlib::vector_3 mColor;                                        // +0x2c4
    uint8_t  pad2d0[6];
    uint8_t  mbFlag2d6;                                                 // +0x2d6
    uint32_t pad2d8[(0x2e4 - 0x2d8) / 4];
    uint8_t* mpAnimsBegin;                                              // +0x2e4 (700-byte elements)
    uint8_t* mpAnimsEnd;                                                // +0x2e8

    void Release();                                                     // 009c4cc0 0x009c4cc0
};
bool IsValidTargetPosition(const cSPVector3* pos);                         // 0059ab70
struct anim_anim_size { uint8_t data[700]; };
__forceinline bool HasValidTarget(creature_instance_data_s00a0_c690* inst)
{
    switch (inst->mTargetMode) {
    case 0:
    case 1:
        return IsValidTargetPosition((const cSPVector3*)&inst->mTargetPosition);
    case 2:
        switch (inst->mTargetContext.TypeAndFlags & 0x100003) {
        case 0:
        case 1:
            if (!inst->mTarget.mpObject || !inst->mTarget.mpObject->mbReady)
                return false;
            break;
        case 3:
            if (!inst->mTarget.mpObject || !inst->mTarget.mpObject->mbReady || inst->mTargetContext.Query >= (uint32_t)((anim_anim_size*)inst->mTarget.mpObject->mpAnimsEnd - (anim_anim_size*)inst->mTarget.mpObject->mpAnimsBegin))
                return false;
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}
struct queued_blender_s00a0_c690 {
    void Update(float dt, bool lowLOD, bool noLOD, bool paused);       // 00a01f40
};
struct cModel;
struct cAnimatingCreature_s00a0_c690 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19);
    VPAD(20);
    virtual void UpdateLOD(int);                                        // +0x54
    VPAD(22); VPAD(23); VPAD(24); VPAD(25); VPAD(26);
    virtual void PrepareUpdate();                                       // +0x6c

    checkerlib::vector_3 mPosition;                                     // +0x04
    checkerlib::vector_4 mOrientation;                                  // +0x10
    uint32_t pad20[(0x3c - 0x20) / 4];
    float    mScale;                                                    // +0x3c
    float    mAngularSpeed;                                             // +0x40
    checkerlib::vector_3 mVelocity;                                     // +0x44
    int      mLODCount;                                                 // +0x50
    int      mLODForced;                                                // +0x54
    uint32_t pad58;
    bool     mbInFrustum;                                               // +0x5c
    uint8_t  pad5d[3];
    float    mScreenSize;                                               // +0x60
    bool     mbDoUpdate;                                                // +0x64
    uint8_t  pad65[3];
    uint32_t pad68[(0x74 - 0x68) / 4];
    checkerlib::vector_3 mColor;                                        // +0x74
    uint32_t pad80;
    bool     mbHasColor;                                                // +0x84
    uint8_t  pad85[3];
    uint32_t pad88;
    uint32_t mDataEvents[(0x14c - 0x8c) / 4];                           // +0x8c
    uint32_t mTargetData[1];                                            // +0x14c
    uint8_t  mbFlag150;                                                 // +0x150
    uint8_t  mbFlag151;                                                 // +0x151
    uint8_t  pad152[2];
    int      mTargetModeRequest;                                        // +0x154
    int      mTargetContextModeRequest;                                 // +0x158
    cAnimatingCreature_s00a0_c690* mpTargetCreature;                               // +0x15c
    uint32_t mTargetContextValue;                                       // +0x160
    checkerlib::vector_3 mTargetPosition;                               // +0x164
    uint32_t mRestIdle;                                                 // +0x170
    uint32_t mMoveIdle;                                                 // +0x174
    uint32_t pad178;
    AutoRefCountLocal<creature_instance_data_s00a0_c690> mpInstance;                    // +0x17c
    cModel*  mpModel;                                                   // +0x180
    queued_blender_s00a0_c690* mpBlender;                                          // +0x184
    uint32_t pad188[(0x194 - 0x188) / 4];
    uint32_t mIndex;                                                    // +0x194

    void SetRestIdleAnimHandle();                                       // 00a02c40 0x00a02c40
};
struct IModelWorld {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19);
    VPAD(20); VPAD(21); VPAD(22); VPAD(23); VPAD(24); VPAD(25); VPAD(26); VPAD(27); VPAD(28); VPAD(29);
    VPAD(30); VPAD(31); VPAD(32); VPAD(33); VPAD(34); VPAD(35); VPAD(36); VPAD(37); VPAD(38); VPAD(39);
    VPAD(40);
    virtual void SetModelGroup(cModel* model, uint32_t group, int index);   // +0xa4
    virtual uint32_t GetModelGroup(cModel* model, int index);               // +0xa8
};
struct cSPCreatureAnimManager {
    uint32_t pad[0x50 / 4];
    cPropertyList* mpProperties;                                        // +0x50
    uint32_t pad54[(0x84 - 0x54) / 4];
    uint32_t mHiddenGroup;                                              // +0x84
};
struct ICoreAllocator;
ICoreAllocator* GetDefaultAllocator();                                  // 00921240
struct CreatureSizeCompare {        // no state: the merge at 00a094d0 reads only mbVisible and mScreenSize
    bool operator()(const cAnimatingCreature_s00a0_c690* a, const cAnimatingCreature_s00a0_c690* b) const;
};
void StableSortCreatures(cAnimatingCreature_s00a0_c690** first, cAnimatingCreature_s00a0_c690** last,
                         ICoreAllocator& allocator, CreatureSizeCompare compare);   // 00a0a4b0
template <class Compare>
inline void stable_sort(cAnimatingCreature_s00a0_c690** first, cAnimatingCreature_s00a0_c690** last, Compare compare)
{
    StableSortCreatures(first, last, *GetDefaultAllocator(), compare);
}
struct CreatureVector {     // eastl::vector<cAnimatingCreature*, sp_vector_allocator>
    typedef cAnimatingCreature_s00a0_c690* value_type;
    cAnimatingCreature_s00a0_c690** mpBegin;
    cAnimatingCreature_s00a0_c690** mpEnd;
    cAnimatingCreature_s00a0_c690** mpCapacity;
    uint32_t mAllocator;

    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValues(cAnimatingCreature_s00a0_c690** position, uint32_t n, cAnimatingCreature_s00a0_c690* const& value);  // 00999dd0
    void erase(cAnimatingCreature_s00a0_c690** first, cAnimatingCreature_s00a0_c690** last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    void resize(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value_type());
        else
            erase(mpBegin + n, mpEnd);
    }
};
class cSPCreatureAnimWorld {
public:
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15);
    virtual void SetCreatureLOD(cAnimatingCreature_s00a0_c690* creature, int lod, int flags);     // +0x40
    VPAD(17);
    virtual void SetMaxCreatureByLOD(int lod, int count);                   // +0x48
    VPAD(19); VPAD(20);
    virtual bool IsPaused();                                                // +0x54

    void Update(float dt, cViewer_s00a0_c690* viewer);

    uint32_t pad04[(0x1c - 4) / 4];
    cSPCreatureAnimManager* mpManager;                                  // +0x1c
    uint32_t pad20;
    CreatureVector mCreatures;                                          // +0x24
    uint32_t pad34[(0x44 - 0x34) / 4];
    IModelWorld* mpModelWorld;                                          // +0x44
    uint32_t pad48[(0x5c - 0x48) / 4];
    int mCurrentCreatureByLOD[3];                                       // +0x5c
};
// ---- items of slice s00a0c690 end

// ---- items of slice s00a0e4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                      // 0x01667bac
extern void __cdecl PrintError(const char* msg, const char* group);       // 0x00e31100
typedef unsigned int uint;
typedef EA::IO::IStream IFile;  // the stream the table readers use (real EA::IO::IStream)
using EA::IO::ReadInt32;
// Some table fields are float/uint storage; the reader takes int32_t*.  int* call sites bind
// exactly to EA::IO::ReadInt32; this overload covers the others without changing their storage.
inline bool ReadInt32(EA::IO::IStream* f, void* dst, uint32_t count, int endian) {
    return EA::IO::ReadInt32(f, (int32_t*)dst, count, endian);  // 0x0093a780
}
struct WString { WString& append(unsigned int n, unsigned short c); };
struct string16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    void RangeInitialize(const wchar_t* p);                // 0x00579a90
    explicit string16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(p); }
    ~string16() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    uint size() const { return (uint)(mpEnd - mpBegin); }
    void assign(const wchar_t* b, const wchar_t* e);      // 0x00423650
    void assign(const wchar_t* p) {                       // eastl: assign(p, p + CharStrlen(p)), inlined
        const wchar_t* end = p;
        while (*end) ++end;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(p, p + (end - p));
    }
    __forceinline void append(uint n, wchar_t c) { ((WString*)this)->append(n, c); }                       // 0x0042d2e0
    string16& operator=(const string16& x) { if (&x != this) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)((wchar_t const*)((wchar_t const*)x.mpBegin)), (wchar_t const*)((wchar_t const*)((wchar_t const*)x.mpEnd))); return *this; }
    void erase(wchar_t* first, wchar_t* last) {
        if (first != last) {
            memmove(first, last, (uint)((mpEnd - last) + 1) * sizeof(wchar_t));
            mpEnd -= (last - first);
        }
    }
    void resize(uint n) {
        const uint s = size();
        if (n < s) erase(mpBegin + n, mpEnd);
        else if (n > s) append(n - s, 0);
    }
};
struct Item {                 // 0x1c
    float w0, w4;             // defaults 1.0f, -1.0f
    int   w8;
    string16 name;            // +0x0c
};
struct SpAlloc { int mData[2]; };
struct Sub;
struct ItemVec {              // eastl::vector<Item, sp_vector_allocator> (0x14)
    Item* mpBegin; Item* mpEnd; Item* mpCapacity; SpAlloc mAllocator;
    void resize(uint n);                                  // 0x00a0d660
    uint size() const { return (uint)(mpEnd - mpBegin); }
};
struct Sub {                  // 0x18
    ItemVec items;            // +0x00
    union { int i14; float f14; };
};
struct SubVec {               // eastl::vector<Sub, sp_vector_allocator> (0x14)
    Sub* mpBegin; Sub* mpEnd; Sub* mpCapacity; SpAlloc mAllocator;
    void resize(uint n);                                  // 0x00a0e0b0
    bool empty() const { return mpBegin == mpEnd; }
    uint size() const { return (uint)(mpEnd - mpBegin); }
    void DestroyRange(Sub* first, Sub* last);             // 0x00a0aca0 (thiscall, ecx unused)
    void assign(const SubVec& o);                         // 0x00a0dd90
    ~SubVec() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Entry {                // 0x40
    uint     key;             // +0x00
    string16 name;            // +0x04
    float    f14;             // +0x14
    float    f18;             // +0x18 (reset value -1.0f)
    bool     b1c, b1d, b1e;   // +0x1c
    int      i20, i24, i28;   // +0x20 (i28 reset value 4)
    SubVec   subs;            // +0x2c
    void Reset();                                         // 0x00a0e250
    Entry() { subs.mpBegin = 0; subs.mpEnd = 0; subs.mpCapacity = 0; Reset(); }
    Entry(const Entry& o);                                // 0x00a0d7a0
    Entry& operator=(const Entry& o);                     // 0x00a0df30
};
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; char color; };
struct EntryNode : RBNode { Entry value; };               // value at +0x10
struct AnimNode_s00a0_e4c0 : RBNode { uint key; Entry value; };      // key +0x10, value +0x14
struct EntryIter {          // rbtree iterator, passed by value (a 4-byte class with a copy constructor)
    RBNode* p;
    EntryIter(RBNode* q) : p(q) {}
    EntryIter(const EntryIter& o) : p(o.p) {}
};
struct EntryMap {
    int pad0;
    RBNode anchor;            // +0x04
    uint size;
    Entry* GetOrInsert(const uint* key);                  // 0x00a0e530 (thiscall, returns &node->value)
    void Insert(void* out, EntryIter hint, const void* pair, int flag); // 0x00a0e180
    EntryIter Find(const uint& key);                      // 0x00e5c780
    void DoNukeSubtree(RBNode* root);                     // 0x00a0d9c0
};
extern EntryMap gEntryMap;                                // 0x01551a68
struct EntryPair {
    uint key;
    Entry value;
    EntryPair(uint k, const Entry& v) : key(k), value(v) {}
};
struct AnimParseContext {     // 0x58
    uint   mMagic;            // +0x00 (0x02328502)
    float  mF4;               // +0x04
    EntryMap* mpMap;          // +0x08
    Entry  mEntry;            // +0x0c
    float  mF4c;              // +0x4c
    float  mW0;               // +0x50
    float  mW4;               // +0x54
    AnimParseContext(EntryMap* map);                      // 0x00a0e4c0
    ~AnimParseContext();                                  // 0x00a0d420
};
struct AnimCommandA {         // cAnimCommand (vtable 0x1448be4, OnEndBlock at +0x14)
    int mPad[12];             // +0x00..0x2f
    AnimParseContext* mpContext;                          // +0x30
    void OnEndBlock(char flag);                           // 0x00a0e690
};
struct AnimCommandB {         // cAnimCommand variant (vtable 0x1448d10)
    int mPad[12];
    AnimParseContext* mpContext;                          // +0x30
    void OnEndBlock(char flag);                           // 0x00a0e840
};
struct ArgScriptParser {
    virtual void p0();                                    // +0x00
    virtual void p1();                                    // +0x04
    virtual void p2();                                    // +0x08
    virtual void p3();                                    // +0x0c
    virtual void p4(void* ctx);                           // +0x10
    virtual void p5(const char* name, void* cmd);         // +0x14
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
    virtual void p10(int a, int b);                       // +0x28
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
    virtual void p19(IFile* f);                           // +0x4c
};
struct cCommandBase { void Construct(); };                // 0x0083c800
struct ResourceMan {
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
virtual void r6();
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
    virtual int FindList(void* vec, const void* key, int flag); // +0x38
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
    virtual void* GetResource(const void* key);           // +0x58
};
struct IResourceObj {
virtual void o0();
virtual void o1();
virtual void o2();
virtual void o3();
virtual void o4();
virtual void o5();
virtual void o6();
virtual void o7();
virtual void o8();
virtual void o9();
virtual void o10();
virtual void o11();
    virtual void o12();
    virtual bool Load(const void* key, void** out, int a, int b, int c, int d); // +0x34
};
struct ILoadedResource {
virtual void h0();
virtual void h1();
    virtual void Release();                               // +0x08
virtual void h3();
virtual void h4();
virtual void h5();
    virtual IFile* GetStream();                           // +0x18
virtual void h7();
virtual void h8();
    virtual void Close();                                 // +0x24
};
struct ResourceKey_s00a0_e4c0 { uint mType; uint mInstance; };
struct ResKeyEntry { uint m0, m1, m2; };                  // 0x0c (EA::ResourceMan::Key)
struct KeyVec {
    ResKeyEntry* mpBegin; ResKeyEntry* mpEnd; ResKeyEntry* mpCapacity; int mAlloc[2];
    ~KeyVec() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
extern ArgScriptParser* __cdecl CreateParser();           // 0x008408d0
extern "C" void* __cdecl FUN_006abeb0(uint size) throw(...);             // 0x006abeb0
namespace EA { namespace Thread { void ThreadSleep(const unsigned int& ms); } }  // 0x00921df0
extern uint8_t gVtblPriorityCommand[];                    // 0x01448bcc
extern uint8_t gVtblAnimCommand[];                        // 0x01448be4
extern uint8_t gVtblAnim2Command[];                       // 0x01448d10
extern const char* gNamePriority;                         // 0x01551810
extern const char* gNameAnim;                             // 0x01551818
extern const char* gNameAnim2;                            // 0x015517e8
uint32_t gAnimListLoaded = 0;                          // 0x01551a7c
// ---- items of slice s00a0e4c0 end

// ---- items of slice s00a0f350 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0xf473a0
struct AnimMgr;
struct IServer {                 // EA::Messaging::Server
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void AddHandler(void* handler, u32 msgId);          // +0x24
};
struct IMaterialMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void* GetMaterial(u32 id);                           // +0x28
};
struct IRefObj {
    virtual void AddRef();
    virtual void Release();                                      // +4
};
struct IPropData {               // property value
    u32* mData;                  // +0
    u8   pad[0xc];
    u8   mFlags;                 // +0x10
    u8   pad2;
    u16  mType;                  // +0x12
};
struct IPropList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual IPropData* GetProperty(u32 id);                      // +0x28
};
namespace SP { class cSPCreatureAnimManager; void DoAnimationPreload(cSPCreatureAnimManager* a1); }
namespace nSPCreatureAnim { unsigned FUN_009a4020(int data, unsigned limit); }
struct IPropMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void GetPropertyList(u32 id, int, IRefObj** out);    // +0x2c
};
struct ICheatMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void AddCommand(const char* name, void* cmd, int);   // +0x18
};
struct IResMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* GetResource(u32 id, int, int);                 // +0x20
};
struct PtrVec {
    u32** mBegin;
    u32** mEnd;
    u32** mCap;
    // noalias: retail knew this body, and that it keeps no pointer to the value
    __declspec(noalias) void DoInsertValue(u32** pos, u32* const& v);   // 0x4558a0
    void push_back(u32* const& v) {
        if (mEnd < mCap) { u32** p = mEnd++; if (p) *p = v; }
        else DoInsertValue(mEnd, v);
    }
};
struct AnimRefHolder {           // object at [mgr+0x84], vector at +8
    u8 pad[8];
    PtrVec mVec;
    __forceinline void Add(u32* v) { mVec.push_back(v); }
};
struct RefA {
    RefA();                                            // 0x77d1d0
    u8 pad[0x1c];
};
struct GfxConst { int InsertResource(unsigned int a, unsigned int b); };
struct RefB {
    RefB();                                            // 0x40d010
    __forceinline void InsertResource(int a, void* b) { ((GfxConst*)this)->InsertResource(a, (unsigned int)b); }                   // 0x77cb10
    u8 pad[0x70];
};
struct RefC {
    RefC();                                            // 0x432cf0
    u8 pad[0xc];
    u8 mKind; u8 pad1[3];
    float mA, mB, mC, mD;
};
struct CmdBase {
    CmdBase();                                         // 0x83c800
    virtual void Run() = 0;
    u8 pad[0xc];
};
struct BlocksModeCmd : CmdBase {
    AnimMgr* mMgr;
    BlocksModeCmd(AnimMgr* pMgr) : mMgr(pMgr) {}
    virtual void Run() {}
};
struct AutoHandlerRec {
    IServer* mServer; void* mHandler; const u32* mIds; u32 mCount; u32 mFlag;
};
extern u32 g_animMsgIds[2];            // 0x155182c
extern const unsigned int kDefaultUInt32Value;  // 0x015d1164
AnimMgr* g_animMgr = 0;             // 0x166cc08
struct SomeObj {
    bool Prep();                                       // 0x9a9920
};
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
    // 0x00a059d0 is SP::DoAnimationPreload.
int           FUN_009a37a0(int key);
// 0x009a4020 is nSPCreatureAnim::FUN_009a4020.
struct RefSlot {
    void Assign(void* p);                              // 0x41d8b0
};
// EA::AutoRefCount<PropertyList>; releasing the held list is an assignment of 0.
struct PropListRef {
    IPropList* mpObject;
    PropListRef& operator=(IPropList* pObject)
    {
        if (pObject != mpObject) {
            IPropList* const pTemp = mpObject;
            if (pObject)
                ((IRefObj*)pObject)->AddRef();
            mpObject = pObject;
            if (pTemp)
                ((IRefObj*)pTemp)->Release();
        }
        return *this;
    }
    IRefObj** AsPPTypeParam()
    {
        *this = 0;
        return (IRefObj**)&mpObject;
    }
};
struct AnimMgr {
    u8     pad0[0x4c];
    PropListRef mPropertyList;   // +0x50
    AutoHandlerRec mAuto;        // +0x54
    u8     pad1[0x80 - 0x68];
    void*  mMaterial;            // +0x80? see Init
    AnimRefHolder* mHolder;      // +0x84

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetAppMode(u32 mode);                 // +0x3c

    bool ReadAnimList(char);                         // 0xa0f080
    bool Init(bool flag);
};
struct Msg { u8 pad[8]; u32 mSel; u8 pad2[0xc]; void* mData; };
struct AnimHandler {
    u8 pad[0x78]; u32 mAppMode;
    void Do08ba0();                                    // 0xa08ba0
    bool HandleMessage(u32 id, Msg* m);
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s00a0f350 end

// ---- items of slice s009feb30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_timer;                 // 0x015509f0
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Vec2 { float x, y; Vec2() {} Vec2(float a, float b) : x(a), y(b) {} Vec2(const Vec2& o) : x(o.x), y(o.y) {} };
namespace nSPCreatureAnim {
    void ResetBodies(creature_instance_data* c);
}
struct CreatureStatic { char pad[0x3f5]; char field_3f5; };
struct CreatureSub { int field_00; };  // only the leading GaitTable::mNumGroups slot is read here
// The retail call passes an 8-byte XY struct by value; keep that argument shape while naming the real function.
struct CreatureInst {
    CreatureStatic* mStatic;       // +0x00
    char   pad_04[0x6c];
    float  mScale;                 // +0x70
    char   pad_74[0x1ec];
    char   field_260;              // +0x260
    char   pad_261[3];
    float  field_264;
    float  field_268;
    float  field_26c;
    char   pad_270[0x88];
    CreatureSub mSub;              // +0x2f8
    char   pad_2f8[0x1680 - 0x2f8 - 4 - 0];
    char   field_1680;
    char   pad_1681[0xb];
    char   field_168c;
    void FUN_009b8760(float dt);                                  // 0x009b8760
    void FUN_009b7b10(int a, int b);                              // 0x009b7b10
    void FUN_009b8720(float a);                                   // 0x009b8720
    void FUN_009b8d50(float dt);                                  // 0x009b8d50
    void FUN_009b8e40(float a);                                   // 0x009b8e40
    void FUN_009ba040(float dt, float a);                         // 0x009ba040
    void FUN_009c0680();                                          // 0x009c0680
    void UpdateWiggles(float dt, float a);                        // 0x009bb4f0
};
void __cdecl FUN_009bc580(CreatureInst* inst, float dt);        // 0x009bc580
void __cdecl FUN_c2e4e0(CreatureInst* inst);                    // 0x00c2e4e0
struct AnimGoal {
    int      field_00;       // +0x00
    int      field_04;       // +0x04
    int      mChildren[24];  // +0x08  (8 slots * 3 dwords, stride 0x0c)
    int      mChildCount;    // +0x68
    int      field_6c;       // +0x6c  packed handle of the active child
    float    field_70;       // +0x70
    float    field_74;       // +0x74
    float    field_78;       // +0x78
    uint8_t  field_7c;       // +0x7c
    char     pad_7d[3];
    int      field_80;       // +0x80
    uint8_t  field_84;       // +0x84
    char     pad_85[3];
    float    field_88;       // +0x88
    float    field_8c;       // +0x8c
    char     pad_90[4];
    float    field_94;       // +0x94
    char     pad_98[8];
    float    field_a0;       // +0xa0
    char     pad_a4[4];
    double   field_a8;       // +0xa8
    char     pad_b0[4];
    uint32_t field_b4;       // +0xb4
    char     pad_b8[4];
    int      field_bc;       // +0xbc
    int      field_c0;       // +0xc0
    float    field_c4;       // +0xc4
    char     pad_c8[4];
    float    field_cc;       // +0xcc
    float    field_d0;       // +0xd0
    uint8_t  field_d4;       // +0xd4
    char     pad_d5[3];
    int      field_d8;       // +0xd8
    char     pad_dc[0xf0 - 0xdc];

    void Init();
    void CopyFiltersFrom(AnimGoal* o);
    int  IsActive();
};
struct QueuedBlender {
    char     pad_00[8];
    AnimGoal mGoals[16];     // +0x08, stride 0xf0
    char     pad_f08[4];
    uint32_t mActive[16];    // +0xf0c
    uint32_t mQueue[16];     // +0xf4c
    uint32_t field_f8c;      // +0xf8c
    char     pad_f90[0xc];
    int      field_f9c;      // +0xf9c  queue write cursor
    int      field_fa0;      // +0xfa0  queue read cursor
    uint32_t mCurrent;       // +0xfa4
    uint32_t mPending;       // +0xfa8
    uint8_t  field_fac;      // +0xfac
    char     pad_fad[3];
    float    field_fb0;      // +0xfb0
    float    field_fb4;      // +0xfb4
    char     pad_fb8[4];
    CreatureInst* field_fbc;  // +0xfbc

    int      Count();
    int      FindFreeSlot();            // FUN_009ff380
    void     TransitionToNextAnimation();  // FUN_009ff440
    void     UpdateGoals(float dt, char param_3);
    int      QueuedToActive();
    void ClearPendingGoal();  // 0x00a008b0
};
// ---- items of slice s009feb30 end

// ---- items of slice s009ffa00 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_defaultA = 0.2f;         // 0x01550b78
struct S9a3220 { bool f(void*, void*, int); };
struct S9a34a0 { S9a34a0* f(); };
float g_defaultB = 0.4f;         // 0x01550b74
namespace nSPCreatureAnim { struct CreatureStatic_s009a3c80; struct AnimRecord_s009a3c80; int FUN_009a4550(CreatureStatic_s009a3c80* data, AnimRecord_s009a3c80* record); }  // 0x009a4550
bool  __cdecl FUN_009a3680(int a, int b);                       // 0x009a3680
struct GoalObj {                 // refcounted payload of AnimGoal::field_00
    char    pad_00[0xad];
    char    field_ad;
    char    pad_ae[0x0a];
    double  field_b8;
    void Release();              // 0x009a3630
    void FUN_009a3220(int a, void* b, int c);   // 0x009a3220
    GoalObj* FUN_009a34a0();     // 0x009a34a0 (ctor)
};
struct GoalObj2 {                // refcounted payload of AnimGoal::field_04
    void AddRef();               // 0x009ac2a0
    void Release();              // 0x009ae1c0
};
struct TmpObj { };       // 0x0099f0b0
struct CreatureInst_s009f_fa00 {
    char pad[0x0];
    void Release();              // 0x009c4cc0 (nSPCreatureAnim::creature_instance_data::Release)
};
struct ChildSlot { int id; float a; float b; };
struct AnimGoal_s009f_fa00;
struct S9aa4c0 { S9aa4c0* f(int* p); };
struct RefC;
struct GoalPool {                // eastl::vector<GoalObj*> of recycled objects
    GoalObj** begin;
    GoalObj** end;
    GoalObj** cap;
    void DoInsertValue(RefC** where, RefC* const* src);   // 0x009ab170 (thiscall)
};
GoalPool* g_goalPool = 0;     // 0x0166c064
void __cdecl FUN_009a1ad0(char* obj);                       // 0x009a1ad0
int __cdecl FUN_009a37a0(int key);                       // 0x009a37a0
struct AnimGoal_s009f_fa00 {
    GoalObj*  field_00;      // +0x00
    GoalObj2* field_04;      // +0x04
    int       mChildren[24]; // +0x08
    int       mChildCount;   // +0x68
    int       field_6c;      // +0x6c
    float     field_70;
    float     field_74;
    float     field_78;
    uint8_t   field_7c;
    char      pad_7d[3];
    int       field_80;
    uint8_t   field_84;
    char      pad_85[3];
    float     field_88;
    float     field_8c;
    float     field_90;
    float     field_94;
    float     field_98;
    uint8_t   field_9c;
    uint8_t   field_9d;
    char      pad_9e[2];
    float     field_a0;
    char      pad_a4[4];
    double    field_a8;
    int       field_b0;
    int       field_b4;
    float     field_b8;
    int       field_bc;
    int       field_c0;
    float     field_c4;
    float     field_c8;
    float     field_cc;
    float     field_d0;
    uint8_t   field_d4;
    char      pad_d5[3];
    int       field_d8;
    int       field_dc;
    int       field_e0;
    int       field_e4;
    int       field_e8;
    int       field_ec;

    AnimGoal_s009f_fa00* operator=(AnimGoal_s009f_fa00* o);   // 0x009ffb50 (thiscall, ret 4)
    void Reset();                       // 0x00a00490
    void Stop(char a, char b);          // 0x00a00670
    void FUN_009aa4c0(GoalObj** src);   // 0x009aa4c0
};
struct QueuedBlender_s009f_fa00 {
    uint32_t     mSeq;               // +0x000
    uint32_t     pad_04;
    AnimGoal_s009f_fa00     mGoals[16];         // +0x008, stride 0xf0
    uint32_t     field_f08;          // +0xf08
    uint32_t     mActive[16];        // +0xf0c
    uint32_t     mQueue[16];         // +0xf4c
    char         pad_f8c[0x10];
    int          field_f9c;          // +0xf9c
    int          field_fa0;          // +0xfa0
    uint32_t     mCurrent;           // +0xfa4
    uint32_t     mPending;           // +0xfa8
    uint8_t      field_fac;          // +0xfac
    char         pad_fad[3];
    float        field_fb0;          // +0xfb0
    float        field_fb4;          // +0xfb4
    float        field_fb8;          // +0xfb8
    CreatureInst_s009f_fa00* field_fbc;         // +0xfbc
    int          field_fc0;          // +0xfc0
    float        field_fc4;          // +0xfc4
    float        field_fc8;          // +0xfc8
    uint8_t      field_fcc;          // +0xfcc

    void ResetAll(char full);                      // 0x00a007d0
    void SetCreature(CreatureInst_s009f_fa00* c, int v);      // 0x00a00910
    void ClearPendingGoal();                       // 0x00a008b0
    void SelectPending(uint32_t handle);           // 0x00a006f0
};
struct GoalPair { AnimGoal_s009f_fa00* first; AnimGoal_s009f_fa00* second; };
// ---- items of slice s009ffa00 end

// ---- items of slice s00a00980 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct QueuedBlender_s00a0_0980;
struct S9a9b90 { S9a9b90* f(int); };
struct RefB; struct ObjX; struct RefD;
struct AnimCommand {
    void*         mAnim;            // +0x00
    void*         mAnimBaked;       // +0x04
    uint          mDeferred[8][3];  // +0x08 .. +0x68 (8 ids * 0xc)
    uint          mDeferredIdx;     // +0x68
    uint          mLinkedHandle;    // +0x6c
    float         mDurationOverride;// +0x70
    uint          mHandle;          // +0x74
    float         mDelay;           // +0x78
    uint          mPad7c;           // +0x7c
    uint          mPad80;           // +0x80
    bool          mFlag84;          // +0x84
    char          mPad85[3];        // +0x85
    float         mCursor;          // +0x88
    uint          mPad8c;           // +0x8c
    uint          mPad90;           // +0x90
    uint          mPad94;           // +0x94
    float         mWeight98;        // +0x98
    uint          mPad9c;           // +0x9c
    float         mA0;              // +0xa0
    uint          mPadA4[3];        // +0xa4 .. +0xb0
    uint          mSeq;             // +0xb0
    uint          mSeqGen;          // +0xb4
    float         mBakeScale;       // +0xb8
    uint          mAnimId;          // +0xbc
    uint          mStatus;          // +0xc0
    float         mTransition;      // +0xc4
    int           mEnabled;         // +0xc8
    uint          mPadCC;           // +0xcc
    float         mWeightD0;        // +0xd0
    bool          mActiveD4;        // +0xd4
    char          mPadD5[7];        // +0xd5 .. +0xdc
    int           mCb1;             // +0xdc callback fn ptr
    uint          mCb1a;            // +0xe0
    uint          mCb1b;            // +0xe4
    int           mCb2;             // +0xe8 callback fn ptr
    uint          mCb2a;            // +0xec
};
struct QueuedBlender_s00a0_0980 {
    uint        mSeq;               // +0x000
    uint        mPad04;             // +0x004
    AnimCommand mCommands[16];      // +0x008 (0xf0 each)
    uint        mCommandsTail;      // +0xf08
    uint        mActive[16];        // +0xf0c
    uint        mQueued[16];        // +0xf4c
    bool        mNewlyActivated[16];// +0xf8c
    uint        mQueueTail;         // +0xf9c
    uint        mQueueHead;         // +0xfa0
    uint        mPrimary;           // +0xfa4
    uint        mDefault;           // +0xfa8
    bool        mFlagFac;           // +0xfac
    char        mPadFad[3];         // +0xfad
    uint        mPadFb0;            // +0xfb0
    uint        mPadFb4;            // +0xfb4
    float       mEaseTime;          // +0xfb8
    void*       mCreature;          // +0xfbc
    void*       mBakedMgr;          // +0xfc0
    uint        mPadFc4;            // +0xfc4
    uint        mPadFc8;            // +0xfc8
    bool        mFlagFcc;           // +0xfcc

    void ClearQueued();                          // 00a00980 0x00a00980
    void FUN_00a00c40(uint param);               // 00a00c40 0x00a00c40
    void Activate(uint idx, char force);         // 00a00d50 0x00a00d50
    void Deactivate(uint idx);                   // 00a00f10
    void FUN_00a00f90(AnimCommand* cmd, uint x); // 00a00f90 0x00a00f90
    void UpdateCreatureBodies(EA::Swarm::cIEffectsWorld* pWorld, float dt, float power, bool bSkipBodies,
                              bool bBake, unsigned long eventMask, float distSq); // 00a010c0
    void FUN_00a01050(unsigned int);  // 0x00a01050
};
struct RefB;
struct XC {
    int   CountRefs(RefB* object);               // 0x009aa820
    void* FUN_009a34a0();
    void  FUN_009a3220(uint, uint, uint);
    void  FUN_00a00670(bool, int);
    void  FUN_00a00490();
    void  FUN_009ff440();
    RefD* FUN_009aa8a0(RefB* k, ObjX* o, int v);
    void  FUN_009abe90(uint, uint, uint, uint);
    void  FUN_009a9b90(uint);
    void  FUN_00a008b0();
};
bool  __cdecl FUN_009a2cc0(void*, int);
// ---- items of slice s00a00980 end

// ---- items of slice s00a027a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool   __stdcall IsOrientIdleAnim(uint32 id);                 // 0x00a027a0 (SP::cAnimatingCreature::IsOrientIdleAnim; called without a creature here)
struct QueuedBlender; struct AnimGoal;
AnimGoal* __cdecl FindGoalByHandle(QueuedBlender* blender, uint32_t handle);  // 0x009ff6f0
void*  __cdecl   FindSlot(void* table, uint32 v);             // 0x009ff6f0
extern "C" AnimGoal* __cdecl GetCurrentGoal(QueuedBlender* b) throw(...);      // 0x009ff750
void*  __cdecl   RootSlot(void* table);                       // 0x009ff750
extern "C" bool __cdecl FindGoalByID(QueuedBlender* b, int goalId, int* outHandle) throw(...);  // 0x009ff7c0
extern "C" int __cdecl FindGoalValue(QueuedBlender* blender, uint32_t handle) throw(...);  // 0x009ff7a0
void   __cdecl   BigForward(int, int, int, int, int, int);    // 0x009b2340
struct Node {                                                 // 0xf0 bytes, table+8
    char   pad0[0xb4];
    uint32 value;                                             // +0xb4
    char   pad1[0xd8 - 0xb8];
    uint32 id;                                                // +0xd8
    char   pad2[0xf0 - 0xdc];
};
struct HandleTable {
    char   pad0[8];
    Node   nodes[16];                                         // +0x008
    char   pad1[0xf0c - 0xf08];
    uint32 tbl[16];                                           // +0x00f0c
    char   pad2[0xf8c - 0xf4c];
    uint8  live[16];                                          // +0x00f8c

    void __thiscall Detach(void* p, int flags);               // 0x00a00f90
    void __thiscall Remove(int v);                            // 0x00a01050
};
struct cAnimatingCreature_s00a0_27a0 {
    char          pad00[0x38];
    uint8         f38;                                        // +0x038
    char          pad39[3];
    int           f3c;                                        // +0x03c
    int           f40;                                        // +0x040
    char          pad44[4];
    uint8         f48;                                        // +0x048
    char          pad49[7];
    int           sel50[2];                                   // +0x050 / +0x054
    char          pad58[0x154 - 0x58];
    int           f154;                                       // +0x154
    char          pad158[0x164 - 0x158];
    int           f164;                                       // +0x164
    int           f168;                                       // +0x168
    int           f16c;                                       // +0x16c
    char          pad170[0x184 - 0x170];
    HandleTable*  table;                                      // +0x184
    uint32        f188;                                       // +0x188

    void __thiscall Forward(int a, int b, int c);             // 0x00a02a00
    bool __thiscall Attach(int v);                            // 0x00a02ab0
    bool __thiscall Detach(int v);                            // 0x00a02b00
    bool __thiscall QueryA(int v);                            // 0x00a02b40
    bool __thiscall QueryB(int v);                            // 0x00a02b70
    int  __thiscall Selector();                               // 0x00a02bd0
    void __thiscall SetMode(const int* v, uint8 b);           // 0x00a02bf0
    void __thiscall SetRestIdleAnimHandle();                  // 0x00a02c40
    uint8 __thiscall Swap48(uint8 v);                         // 0x00a02cd0
    void __thiscall Set38(uint8 a, int b, int c);             // 0x00a02ce0
    void __thiscall SetSel(int i, int v);                     // 0x00a02d00
};
struct RootThunk { void* __thiscall RootOnly(void* p); };
// ---- items of slice s00a027a0 end

// ---- items of slice s00a04d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_maxFloat = 3.402823466e+38f;    // 0x01448a84 = FLT_MAX
extern float g_1470f1c;         // 0x01470f1c = 2.0f
extern "C" float DAT_01485720;         // 0x01485720 = 1.0f
float g_tiny = 0.001f;        // 0x01551a8c = 0.001f
float g_piOver2 = 1.5707964f;     // 0x01447a08 = 1.5707964f
struct BodyShapeEntry {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t f0c;
    float    off[3];        // +0x10 local offset of this sub-shape
    float    pad1c[0x2bc - 0x1c];
};
struct RigidBody {
    uint8_t  pad00[0x18];
    float    pos[3];        // +0x18 world position
    uint8_t  pad24[0x3c - 0x24];
    float    quat[4];       // +0x3c w,x,y,z
    uint8_t  pad4c[0x2e0 - 0x4c];
    uint8_t  dirtyFlag;     // +0x2e0
    uint8_t  pad2e1[0x2e4 - 0x2e1];
    BodyShapeEntry* begin;  // +0x2e4
    BodyShapeEntry* end;    // +0x2e8
};
struct AnimGoalInfo;
struct queued_blender;
struct CreatureStaticData {
    long Release() const;   // 0x009c26a0
    void Clear(int);
};
struct StaticDataSlot {
    CreatureStaticData* p;              // +0x00
    void** SwapStaticData(CreatureStaticData** src);   // 0x00a056f0
};
struct AnimGoalInfo {
    AnimGoalInfo* p0;       // +0x00 (a goal pointer whose target we touch)
    uint8_t  pad04[0x10 - 0x04];
    float    local10;       // +0x10
    float    local14;       // +0x14
    float    local18;       // +0x18
    uint8_t  pad1c[0x6c - 0x1c];
    uint32_t flag6c;        // +0x6c (00a051c0 tests this)
    uint8_t  pad70[0xa8 - 0x70];
    double   timeA8;        // +0xa8
    union {
        uint32_t fB0;       // +0xb0
        double   dB0;       // +0xb0 (as a double, UpdateGoalFade)
    };
    double   vB8;           // +0xb8 (double)
    uint32_t zeroC0;        // +0xc0
    uint8_t  padC4[0xd8 - 0xc4];
    uint32_t fD8;           // +0xd8
    void SetFloat(float v);                 // 0x009fef50 (ret 4)
    void CopyFiltersFrom(AnimGoalInfo* o);  // 0x009fef20 (ret 4)
};
struct PoliticalIDObj_s00c3_73d0 { float FUN_00c373d0(); };
struct PoliticalIDObj { float FUN_00c373d0(); };     // 0x00c373d0
struct GameDataRef { PoliticalIDObj** FUN_0097e850(); };   // 0x0097e850
struct AnimViewer {
    void**   vtbl;          // +0x00
    uint8_t  pad04[0x20 - 0x04];
    uint32_t region;        // +0x20
};
struct cAnimatingCreature_s00a0_4d20 {
    void**   vtbl;              // +0x000
    uint8_t  pad004[0x10 - 0x04];
    Node50*  mpModel;          // +0x010 (its +0x50 is the property list)
    uint8_t  pad014[0x178 - 0x14];
    uint32_t mWorldRegion;      // +0x178
    RigidBody* mRegionObj;      // +0x17c (body / object; +0x2e0 flag)
    uint8_t  pad180[0x184 - 0x180];
    queued_blender* mBlender;   // +0x184
    uint32_t mCurGoal;          // +0x188
    uint32_t mPrevGoal;         // +0x18c
    AnimViewer* mViewer;        // +0x190
    uint8_t  pad194[0x198 - 0x194];
    int32_t  mRefCount;         // +0x198
    uint8_t  pad19c[0x1d8 - 0x19c];
    uint8_t  mFlag1d8;          // +0x1d8

    bool  ClosestBodyPosition(const Vector3& query, Vector3& out); // 0x00a04d20
    void  GetCurrentAnimation(uint32_t* outIdx, float* outTime, int* outValue, int* outFlags); // 0x00a05150
    bool  GetGoalTimes(uint32_t handle, float* outTime, float* outValue);      // 0x00a051c0
    void  MarkWorldRegion(bool force);                                         // 0x00a05220
    int   Release();                                                           // 0x00a05270
    void  UpdateGoalFade();                                                    // 0x00a05360
    void  ApplyAnimState(uint32_t mode);                                       // 0x00a05a70
};
struct WrappedAnim {
    void**   vtbl;          // +0x00
    uint8_t  pad04[0x1c - 0x04];
    void*    mOwner;        // +0x1c (its +0x50 is a property interface)
    uint8_t  pad20[0x44 - 0x20];
    void*    mAttachments;  // +0x44
    uint8_t  f48;           // +0x48
    uint8_t  pad49[0x5c - 0x49];
    uint32_t mCount0;       // +0x5c
    uint32_t mCount1;       // +0x60
    uint32_t mChosen;       // +0x64
    uint8_t  pad68[0x3038 - 0x68];
    uint8_t  mFlag3038;     // +0x3038
    uint8_t  mFlag3039;     // +0x3039
    uint8_t  mFlag303a;     // +0x303a

    char SetFlagFromProperty(bool value);   // 0x00a054a0
    bool InitThing(void* attachments, uint8_t a, uint32_t b, uint8_t c, uint8_t d); // 0x00a05510
};
struct AnimPimpl {
    void**   vtbl;      // +0x00
    void*    impl;      // +0x04

    int GetStateA();                    // 0x00a055a0
    int GetStateB(int a1, int a2);      // 0x00a055c0
    int GetStateC(int a1, int a2);      // 0x00a055e0
    int GetStateD();                    // 0x00a05610
};
struct GoalList {
    uint8_t  pad00[0x50];
    int      mSlots[11];    // +0x50 .. per-index rank; the use count of index i is mSlots[i+3] (+0x5c)

    int SelectFor(cAnimatingCreature_s00a0_3da0* owner, int index, char useIndex); // 0x00a05660
};
struct var_t {
    void*    value;     // +0x00
    uint8_t  pad04[0x0c];
    uint16_t flags;     // +0x10
    uint16_t type;      // +0x12
    uint16_t f14;       // +0x14
};
    // 0x009bd340 is nSPCreatureAnim::ResetBodies.
AnimGoalInfo* FUN_009ff750_s00a0_4d20(queued_blender* b);                  // 0x009ff750
    // 0x009ff6f0 is FindGoalByHandle.
void   FUN_009edb70(Vector4* out, const float* a, const float* b, uint32_t p4, uint32_t p5); // 0x009edb70
bool   SP_GetPropertyAsUint32Array(void* a, uint32_t k, uint32_t** out, uint32_t* count); // 0x006a0840
static float AnimProgress(void* animObj);
struct RBTreeHead {
    uint8_t  pad00[0xc];
    char*    root;      // +0x0c

    void* FindLower(void** outNode, uint32_t* key);   // 0x00a05730
    void* FindRaw(void** outNode, uint32_t* key);     // 0x00a057f0
};
struct CallbackPair {
    uint8_t  pad00[0x20];
    void*    arg;       // +0x20
    void*    fn;        // +0x24

    // retail takes the pair on the stack (cdecl): `mov eax,[esp+8]` selects the object after push esi
    static bool SetCallbackPair(CallbackPair* self, void* newObj);   // 0x00a057a0
};
struct Vec28 {
    void*  begin;       // +0x00
    void*  end;         // +0x04
    void*  cap;         // +0x08

    Vec28* Construct(int count, int unused);   // 0x00a05830
};
// ---- items of slice s00a04d20 end

// ---- items of slice s00a05c20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* const s_animCreatureVtbl[];
extern "C" uint32_t g_defaultInt;   // 0x015d9c68
extern uint8_t  g_variantBoolDefault;   // 0x015d9c70
float g_f1 = 1.0f;                   // 0x015518e0..ec (1.0f x4) -- four separate slots
float g_f2 = 1.0f;
float g_f3 = 1.0f;
float g_f4 = 1.0f;
extern const float DAT_01471064;              // 0x01471064
extern const float g_zero;              // 0x01485378
struct Vector3_s00a0_5c20 {
    float x, y, z;
    Vector3_s00a0_5c20() {}
    Vector3_s00a0_5c20(const Vector3_s00a0_5c20& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00a0_5c20& operator=(const Vector3_s00a0_5c20& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vector4_s00a0_5c20 {
    float x, y, z, w;
    Vector4_s00a0_5c20() {}
    Vector4_s00a0_5c20(const Vector4_s00a0_5c20& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vector4_s00a0_5c20& operator=(const Vector4_s00a0_5c20& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct BoundsVec3;
struct BoundsBox { void Extend(const BoundsVec3& p); };
struct BoundingBox {
    Vector3_s00a0_5c20 mn;                         // +0x00
    Vector3_s00a0_5c20 mx;                         // +0x0c
    void Reset();                       // 0x00409c00 (thiscall, ret 0)
    __forceinline void Extend(const Vector3_s00a0_5c20& v) { ((BoundsBox*)this)->Extend(*(const BoundsVec3*)&v); }      // 0x0041bd50 (thiscall, ret 4)
};
struct anim_creature_s00a0_5c20;
struct queued_blender_s00a0_5c20;
struct creature_instance_data_s00a0_5c20;
struct RefObj_s00a0_5c20 {                         // resource object returned by the creator vtable
    uint32_t pad00;                     // +0x00
    uint32_t flags;                     // +0x04
    uint32_t pad08[0x38 / 4];           // +0x08 .. +0x3f
    uint32_t refcount;                  // +0x40
    uint32_t pad44[(0x6c - 0x44) / 4];  // +0x44 .. +0x6b
    float    f6c;                       // +0x6c
    BoundingBox box;                    // +0x70
};
struct Creator {
    virtual RefObj_s00a0_5c20* slot0();
    virtual RefObj_s00a0_5c20* slot1();
    virtual RefObj_s00a0_5c20* slot2();
    virtual RefObj_s00a0_5c20* Create(uint32_t a, uint32_t b, uint32_t c);   // vtable slot 3 (vtbl+0xc)
};
struct AnimData {                       // *(creature_instance_data + 0)
    uint8_t pad[0x358];
    float   minx, miny, minz;           // +0x358
    float   sizeX, sizeY, sizeZ;        // +0x364
    float   f370;                       // +0x370
};
struct creature_instance_data_s00a0_5c20 {
    void*    field0;                    // +0x000
    uint32_t pad04[(0x2c0 / 4) - 1];    // +0x004
    void*    model;                     // +0x2c0
};
struct queued_blender_s00a0_5c20 {
};
struct anim_creature_s00a0_5c20 {                  // 0x19c bytes
    void*    vtbl;                      // +0x00 (set explicitly by the ctor)

    Vector3_s00a0_5c20  mPos;                      // +0x04
    Vector4_s00a0_5c20  mRot;                      // +0x10
    uint32_t pad20[7];                  // +0x20 .. +0x3b
    float    f3c;                       // +0x3c
    float    f40, f44, f48, f4c;        // +0x40 .. +0x4c
    uint32_t f50;                       // +0x50
    uint32_t f54;                       // +0x54
    uint32_t f58;                       // +0x58
    uint32_t pad5c;                     // +0x5c
    uint32_t f60;                       // +0x60
    uint8_t  f64;                       // +0x64
    uint8_t  pad65[3];
    float    slots[7];                  // +0x68 .. +0x83
    uint8_t  f84;                       // +0x84
    uint8_t  pad85[3];
    uint32_t f88;                       // +0x88
    struct { int32_t a, b; uint32_t c; } arr8c[16];  // +0x8c .. +0x14b
    uint32_t f14c;                      // +0x14c
    uint8_t  f150;                      // +0x150
    uint8_t  f151;                      // +0x151
    uint8_t  pad152[2];
    uint32_t f154;                      // +0x154
    uint32_t f158;                      // +0x158
    anim_creature_s00a0_5c20* f15c;                // +0x15c
    uint32_t f160;                      // +0x160
    float    f164;                      // +0x164
    float    f168;                      // +0x168
    float    f16c;                      // +0x16c
    uint32_t f170;                      // +0x170
    int32_t  f174;                      // +0x174
    uint32_t f178;                      // +0x178
    creature_instance_data_s00a0_5c20* instance;   // +0x17c
    RefObj_s00a0_5c20*  f180;                      // +0x180
    queued_blender_s00a0_5c20* blender;            // +0x184
    uint32_t f188;                      // +0x188
    uint32_t f18c;                      // +0x18c
    void*    world;                     // +0x190
    uint32_t f194;                      // +0x194
    int32_t  f198;                      // +0x198

    anim_creature_s00a0_5c20(const Vector3_s00a0_5c20& pos, const Vector4_s00a0_5c20& rot);   // 0x00a05d60 (ret 8)

    void  Release();                                          // 0x00a05270
    void  SetTargetRoot(anim_creature_s00a0_5c20* target);               // 0x00a06250
    void  SetTargetBody(anim_creature_s00a0_5c20* target, uint value);   // 0x00a062a0
    float GetFeedbackValue(uint key);                         // 0x00a060a0
};
void __cdecl RegisterCreature(anim_creature_s00a0_5c20* ac);   // 0x00a05c20
struct FeedbackRecord {                 // 0x1c bytes
    float    f0;
    float    f4;
    uint32_t f8;
    uint32_t fC;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
};
struct FeedbackEvent {                  // 0x18 bytes
    FeedbackRecord* begin;              // +0x00
    FeedbackRecord* end;                // +0x04
    uint32_t f08, f0c, f10;             // +0x08
    float    time;                      // +0x14
};
struct FeedbackNode {
    uint32_t        pad00[0x10];        // +0x00 .. +0x3f
    FeedbackEvent*  begin;              // +0x40
    FeedbackEvent*  end;                // +0x44
};
struct FeedbackTree {                   // rbtree<unsigned, ...>
    void find(FeedbackNode** pResult, const uint* key);   // 0x00e5c780 (ret 8)
};
struct OutRec {                         // feedback output record (3 dwords)
    int32_t z;
    float   y;
    float   x;
};
struct Rng {
};
Rng g_rng;                       // 0x0166cd30
extern "C" int __fastcall FUN_0099d060(unsigned int* self);          // 0x0099d060 (drops a reference)
struct XC_s00a0_5c20 {                             // animation data
    uint32_t pad[0x11c / 4];
    float f11c;                                                 // +0x11c
    float f120;                                                 // +0x120
};
struct PropHolder {                     // property bag at mManager + 0x50
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual EA::Variant* GetProperty(uint32_t id);          // slot 10 (vtbl+0x28)
};
struct cViewer_s00a0_5c20 {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
    virtual void* c12(uint32_t a);                      // slot 12 (vtbl+0x30)

};
struct AnimWorld_s00a0_5c20 {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
    virtual void w20();
    virtual bool w21();                                 // slot 21 (vtbl+0x54)

    uint32_t pad04[6];                  // +0x04 .. +0x1b
    void*    mManager;                  // +0x1c
    uint32_t mSeq;                      // +0x20
    anim_creature_s00a0_5c20** mpBegin;            // +0x24
    anim_creature_s00a0_5c20** mpEnd;              // +0x28
    uint32_t pad2c[8];                  // +0x2c .. +0x4b
    void*    mEffectsWorld;             // +0x4c
    uint8_t  pad50[0x3038 - 0x50];      // +0x50 .. +0x3037
    uint8_t  mAutoBaking;               // +0x3038

    void UpdateAutoBaking(float dt, cViewer_s00a0_5c20* viewer);   // 0x00a06310 (ret 8)
};
struct VariantBuilder {
    void SetU32(uint32_t* pValue);      // 0x00422eb0 (thiscall, ret 4)
};
extern const float g_one_s00a0_5c20;               // 0x01485720
extern "C" void* Renderer_0067dd50();                  // 0x0067dd50 (SP::Renderer)
// ---- items of slice s00a05c20 end

// ---- items of slice s00a06600 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace checkerlib {
}
namespace checkerlib {
}
namespace nSPCreatureAnim {
struct creature_instance_data_s00a0_6600;
}
namespace nSPCreatureAnim {
struct pose_bone {
    uint32_t pad_000;                    // +0x000
    Vector3 position;                   // +0x004
    RwVector4 orientation;                // +0x010 (x, y, z, w)
    Vector3 cached_axis;                // +0x020 (creature +0x160)
    RwVector4 cached_orientation;         // +0x02c (creature +0x170)
    uint8_t  pad_03c[0x64 - 0x3c];       // +0x03c
    uint8_t  enabled;                    // +0x064
    uint8_t  pad_065[0x17c - 0x065];     // +0x065
    creature_instance_data_s00a0_6600* creature;    // +0x17c
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s00a0_6600 {
    uint32_t pad_000[0x10 / 4];          // +0x000
    uint8_t  flags_010;                  // +0x010 (low 5 bits: orientation already unit)
    uint8_t  pad_011[0x18 - 0x11];       // +0x011
    Vector3 position;                   // +0x018
    uint32_t pad_024[(0x030 - 0x24) / 4];// +0x024
    float    f_030;                      // +0x030
    float    f_034;                      // +0x034
    float    f_038;                      // +0x038
    RwVector4 orientation;                // +0x03c (x, y, z, w)
    uint32_t pad_04c[(0x05c - 0x4c) / 4];// +0x04c
    RwVector4 q_05c;                      // +0x05c (x, y, z, w)
    uint32_t pad_06c[(0x118 - 0x6c) / 4];// +0x06c
    Vector3 v_118;                      // +0x118 (rotation axis * angle, unscaled)
    uint32_t pad_124;                    // +0x124
    float    f_128;                      // +0x128
    float    f_12c;                      // +0x12c
    float    f_130;                      // +0x130
    float    f_134;                      // +0x134
    uint32_t pad_138[(0x160 - 0x138) / 4];// +0x138 (extent lives here, see s009bfc20)
    Vector3 v_160;                      // +0x160 (rotation axis * angle, scaled)
    uint32_t pad_16c;                    // +0x16c
    RwVector4 q_170;                      // +0x170 (x, y, z, w)

    float GetGroundHeight(const Vector3* pos, Vector3* normal);   // 0x009b6220
    Vector3* GetGroundUp(Vector3* out, const Vector3* pos);      // 0x009b62c0
};
}
namespace nSPCreatureAnim {
struct pose_bone_set {
    void**   vtable;                     // +0x000
    uint32_t pad_004[(0x24 - 0x04) / 4]; // +0x004
    pose_bone** bone_begin;              // +0x024
    pose_bone** bone_end;                // +0x028

    void Refresh(float elapsed, int mode);
};
}
namespace nSPCreatureAnim {
typedef void (__thiscall* pose_set_notify)(pose_bone_set* set, float elapsed, int mode);
}
static __forceinline Vector3 InvRotate(const RwVector4& q, const Vector3& v,
                                        const Vector3& add)
{
    Vector3 r;
    r.x = ((-(q.z * q.z) + -(q.y * q.y)) * v.x + (q.z * q.x + q.y * q.w) * v.z +
           (q.y * q.x - q.z * q.w) * v.y) * 2.0f + v.x + add.x;
    r.y = ((-(q.z * q.z) + -(q.x * q.x)) * v.y + (q.z * q.y - q.x * q.w) * v.z +
           (q.y * q.x + q.z * q.w) * v.x) * 2.0f + v.y + add.y;
    r.z = ((-(q.y * q.y) + -(q.x * q.x)) * v.z + (q.z * q.x - q.y * q.w) * v.x +
           (q.z * q.y + q.x * q.w) * v.y) * 2.0f + v.z + add.z;
    return r;
}
// ---- items of slice s00a06600 end

// ---- items of slice s00a07ae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_fbCount = 0;           // 0x01551a7c
// RBTreeIncrement (0x00921580) is declared above.
extern float    g_f1550b84;          // 0x01550b84
typedef unsigned long long uint64;
struct V12 {                            // virtual slots 0x00 .. 0x2c
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
};
struct V13 {                            // virtual slots 0x00 .. 0x30
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
    virtual void c12();
};
struct V37 {                            // virtual slots 0x00 .. 0x90
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
    virtual void d36();
};
struct Host : V37 {
    virtual int  h37(void*);            // 0x94
    virtual void h38();                 // 0x98
    virtual int  h39(void*);            // 0x9c
    virtual int  h40(void*);            // 0xa0
};
struct IStream {
    virtual void  s0();                                    // 0x00
    virtual void  s1();                                    // 0x04
    virtual void  s2();                                    // 0x08
    virtual void  s3();                                    // 0x0c
    virtual void  s4();                                    // 0x10
    virtual void  s5();                                    // 0x14
    virtual void* s6();                                    // 0x18
    virtual void  s7();                                    // 0x1c
    virtual void  s8();                                    // 0x20
    virtual void  s9();                                    // 0x24
    virtual void  s10();                                   // 0x28
    virtual void  s11();                                   // 0x2c
    virtual void  s12();                                   // 0x30
    virtual bool  s13(void*, void*, int, int, int, int);   // 0x34
    virtual void  s14(void*, int);                         // 0x38
};
struct ResMan : V13 {
virtual void  m13();
virtual int m14(void* pKeys, void* pFilter, void* pResources);   // 0x38
virtual void m15();
virtual void m16();
virtual void  m17();
virtual void m18();
virtual void m19();
virtual void m20();
    virtual void  m21();
    virtual void* m22(void*);                             // 0x58
};
struct ResObj : V13 {
    virtual void  o13(void*);                             // 0x34
virtual void  o14();
virtual void o15();
virtual void o16();
virtual void o17();
virtual void  o18();
virtual void o19();
virtual void o20();
virtual void o21();
virtual void  o22();
virtual void o23();
    virtual void* o24(void*, int);                        // 0x60
};
struct RespObj {
    virtual void  r0();
    virtual void  r1();
    virtual void  r2();                                   // 0x08
virtual void  r3();
virtual void r4();
virtual void r5();
    virtual void* r6();                                   // 0x18
virtual void  r7();
virtual void r8();
    virtual void  r9();                                   // 0x24
    virtual void  r10();
    virtual int   r11();                                  // 0x2c
    virtual int   r12(void*, int);                        // 0x30
};
struct WObj : V12 {
    virtual void* w12(void*);                             // 0x30
};
struct OutObj {                                          // job output object
virtual void o0();
virtual void o1();
virtual void o2();
};
struct Job {                                             // SP::cJob-ish
    uint32_t pad00[8];                                   // +0x00 .. +0x1f
    OutObj*  out;                                        // +0x20
    __forceinline int  ContinueJob() { return ((SP::cJob*)this)->GetStatus(); }                                  // 0x0068f970 (thiscall)
    __forceinline void Wait() { ((SP::cJob*)this)->Wait(); }                                         // 0x006926b0 (thiscall)
    int  Release();                                      // 0x00690120 (thiscall)
};
struct JobNode {                                         // node of the manager map
    uint32_t pad00[5];                                   // +0x00 .. +0x13
    Job*     job;                                        // +0x14
};
struct AnimInfo {                                        // *(cmd + 0xc)
    uint32_t pad00[3];                                   // +0x00 .. +0x0b
    int32_t  f0c;                                        // +0x0c
    uint32_t pad10[6];                                   // +0x10 .. +0x27
    uint8_t  b28, b29, b2a;
    uint8_t  pad2b;
    uint32_t f2c;                                        // +0x2c
    uint32_t f30;                                        // +0x30
    uint32_t f34;                                        // +0x34
    uint32_t f38;                                        // +0x38
    uint32_t f3c;                                        // +0x3c
    uint32_t f40;                                        // +0x40
    uint32_t f44;                                        // +0x44
};
struct Cmd {
    void*     f0;                                        // +0x00
    Host*     host;                                      // +0x04
    void*     f8;                                        // +0x08
    AnimInfo* data;                                      // +0x0c

    void Set0c(EA::ArgScript::cArguments*);       // 0xa0 -> +0x0c
    void Set34(EA::ArgScript::cArguments*);       // 0x9c -> +0x34
    void Set28(EA::ArgScript::cArguments*);       // 0x94 -> +0x28
    void Set29(EA::ArgScript::cArguments*);       // 0x94 -> +0x29
    void Set2a(EA::ArgScript::cArguments*);       // 0x94 -> +0x2a
    void Mask2c(EA::ArgScript::cArguments*);
    void Mask30(EA::ArgScript::cArguments*);
};
struct Mgr {
    void FbApplyFilter(const void* key, uint* filter);   // 0x00a07fc0
    Job*  FeedbackJob(uint key, char flag);    // 0x00a08090
    bool  SelectFeedbackRecord(uint key);      // 0x00a08110
    bool WriteAnimList(IStream* s);   // 0x00a081b0
    bool  WriteAnimListFile(IStream* file);    // 0x00a08490
};
struct FbNode {
    uint32_t pad00[0x10];                                // +0x00 .. +0x3f
    uint8_t* evBegin;                                    // +0x40
    uint8_t* evEnd;                                      // +0x44
};
struct AnimRecord {                                      // 0x1c
    float     f0, f4;
    uint32_t  f8;
    uint16_t* v_c;                                       // +0x0c
    uint16_t* v_10;                                      // +0x10
    uint32_t  pad14, pad18;
};
struct AnimEvent {                                       // 0x18
    AnimRecord* begin;                                   // +0x00
    AnimRecord* end;                                     // +0x04
    uint32_t    pad08, pad0c, pad10;
    float       time;                                    // +0x14
};
struct AnimNode {
    uint32_t    pad00[5];                                // +0x00 .. +0x13
    int32_t     key;                                     // +0x14
    uint16_t*   seqBegin;                                // +0x18
    uint16_t*   seqEnd;                                  // +0x1c
    uint32_t    pad20, pad24;
    float       f28;                                     // +0x28
    float       f2c;                                     // +0x2c
    uint8_t     b30, b31, b32;
    uint8_t     pad33;
    uint32_t    d34, d38, d3c;                           // +0x34 / +0x38 / +0x3c
    AnimEvent*  evBegin;                                 // +0x40
    AnimEvent*  evEnd;                                   // +0x44
};
struct Vec14 {                                           // {u8* p0; u8* p4;}
    uint8_t* p0;                                         // +0x00
    uint8_t* p4;                                         // +0x04
};
struct Elem14 {                                          // 0x14
    uint8_t*  str;                                       // +0x00
    uint8_t*  strEnd;                                    // +0x04
    uint32_t  pad08, pad0c;
    uint32_t  f10;                                       // +0x10
};
struct Node3 {                                           // node value at +0x10
    uint32_t pad00[4];                                   // +0x00 .. +0x0f
    uint32_t a10;                                        // +0x10
    uint32_t a14;                                        // +0x14
    uint32_t a18;                                        // +0x18
};
struct NodeVec {                                         // node value {key; u32 vec}
    uint32_t  pad00[4];                                  // +0x00 .. +0x0f
    uint32_t  key;                                       // +0x10
    uint32_t* vecBegin;                                  // +0x14
    uint32_t* vecEnd;                                    // +0x18
};
struct Elem16 {                                          // 0x10
    uint32_t a0;
    float    f4, f8;
    uint32_t aC;
};
struct NodeVec16 {                                       // node value {key; Elem16 vec}
    uint32_t pad00[4];                                   // +0x00 .. +0x0f
    uint32_t key;                                        // +0x10
    Elem16*  vecBegin;                                   // +0x14
    Elem16*  vecEnd;                                     // +0x18
};
struct MapHead {                                         // {node* end@4; node* root@8; ... count@0x14}
    uint32_t pad00;
    uint8_t* end;                                        // +0x04
    uint8_t* root;                                       // +0x08
    uint32_t pad0c, pad10;
    uint32_t count;                                      // +0x14
};
Vec14* g_p070 = 0;              // 0x0166c070
MapHead* g_p074 = 0;              // 0x0166c074
MapHead* g_p078 = 0;              // 0x0166c078
MapHead* g_p080 = 0;              // 0x0166c080
ResObj* g_p166cc08 = 0;          // 0x0166cc08
namespace nSPCreatureAnim { int FUN_009a4430(char* filename, int hash, char* name); }   // 0x009a4430
#include "EA/Allocator/ZoneObject.h"
// 0x00926020 is EA::Allocator::ZoneObject::operator new (EA/Allocator/ZoneObject.h).
struct CallbackPair;
// 0x0099ed90 ReadAnimationStaticDataFromStreamWrapper is declared above.
namespace s009e_59b0 { struct Src_s9e5070; void* ReadGaitRecordStaticDataFromStreamWrapper(Src_s9e5070* stream); }   // 0x009e59b0
void*   __cdecl operator_new_arr(void* p, int a, int b);            // 0x011e073e
// 0x0093aa70 is EA::IO::WriteUint32 (EA/IO/StreamAdapter.h).
struct Blob {
    uint32_t pad0;                                       // +0x00
    void*    obj;                                        // +0x04
    volatile long refs;                                  // +0x08
    uint32_t padc;                                       // +0x0c
    int32_t  f10;                                        // +0x10
    void* Init(void* a, const char* s);                  // 0x0093bca0 (thiscall)
};
struct GFAR {                                            // GraphicsFactoryAsyncRequest
    void* Cons(void* a, void* b, const char* s);         // 0x0093c270 (thiscall)
};
struct S99ecb0 { S99ecb0* f(int p); };
struct Slot {                                            // object at cmd+0x14
    void* v;                                             // +0x00
    __forceinline void set(void* v) { ((S99ecb0*)this)->f((int)v); }                                   // 0x0099ecb0 (thiscall)
};
struct SharedObj {                                       // blob payload
    virtual void sd0(int);
};
inline void BlobAddRef(Blob* b)
{
    if (b)
        _InterlockedIncrement(&b->refs);
}
inline void BlobRelease(Blob* b)
{
    if (!b)
        return;
    if (_InterlockedDecrement(&b->refs) == 0) {
        b->refs = 1;
        if (b->obj)
            ((SharedObj*)b->obj)->sd0(1);
    }
}
// ---- items of slice s00a07ae0 end

// ---- items of slice s00a08b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char* g_s_animID;             // 0x0155181c
extern const char* g_s_animName;           // 0x01551820
extern const char* g_s_duration;           // 0x01551824
extern const char* g_s_durationScale;      // 0x01551828
extern const char* g_s_endMode;            // 0x015517fc
extern const char* g_s_idle;               // 0x01551800
extern const char* g_s_blendInTime;        // 0x01551804
extern const char* g_s_allowLocomotion;    // 0x015517f8
extern const char* g_s_disableToolOverlay; // 0x01551808
extern const char* g_s_matchVariantForTool;// 0x0155180c
extern const char* g_s_priorityOverride;   // 0x01551814
extern const char* g_s_choice;             // 0x015517ec
extern const char* g_s_randomizeChoice;    // 0x015517f4
extern const char* g_s_animation;          // 0x015517f0
struct GaitStaticTable; struct BinaryGaitSerializer;
bool  __cdecl WriteBinaryGaitRecord(GaitStaticTable* t, BinaryGaitSerializer* serializer);   // 0x009de6e0
void* __cdecl FUN_00a08a20(const void* key);                         // 0x00a08a20
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode); }  // 0x009215c0
extern "C" void  __cdecl RBTreeInsert_009216a0(void* node, void* hint, void* anchor, int side) throw(...);   // 0x009216a0
struct ArgCommand { const void* mpVTable; void Ctor(); };                          // Ctor = cCommandBase::cCommandBase, 0x0083c800
template <class T> static __forceinline T* NewArgCommand(uint size, const char* name, const void* vtable)
{
    T* c = (T*)operator new[](size, name, 0, 0, 0, 0);
    if (c != 0) {
        c->Ctor();
        c->mpVTable = vtable;
    } else {
        c = 0;
    }
    return c;
}
struct StaticData {                                                  // nSPCreatureAnim::creature_static_data
    int Release() const;                                             // 0x009c26a0
};
struct InstanceData { };                        // 0x009c4cc0
struct AnimCreatureBase { };                          // 0x00a05270
struct Job_s00a0_8b00 {                                                         // SP::cJob-ish
    void*    f00;                                                    // +0x00
    void*    f04;                                                    // +0x04
    uint32_t pad08[4];                                               // +0x08 .. +0x17
    uint32_t f18;                                                    // +0x18
    __forceinline int  AddRef() { return ((SP::cJob*)this)->AddRef(); }                                                   // 0x0068f950
    __forceinline int  Release() { return ((SP::cJob*)this)->Release(); }                                                  // 0x00690120
    __forceinline void Arm() { ((SP::cJob*)this)->Resume(); }                                                      // 0x006909b0
};
struct WideStr : WStr_s0042_92a0 {                                                // 3-pointer string
    uint16_t* begin;                                                 // +0x00
    uint16_t* end;                                                   // +0x04
    uint16_t* cap;                                                   // +0x08

    WideStr() {}
    WideStr(const WideStr& o) : begin(0), end(0), cap(0) { RangeInitialize(o.begin, o.end); }
    static uint16_t* UninitializedCopy(const uint16_t* first, const uint16_t* last, uint16_t* dst)
    {
        memcpy(dst, first, (uint)(last - first) * sizeof(uint16_t));
        return dst + (last - first);
    }
    void RangeInitialize(const uint16_t* first, const uint16_t* last)
    {
        const uint n = (uint)(last - first);
        AllocateSelf(n + 1);
        end = UninitializedCopy(first, last, begin);
        *end = 0;
    }
};
struct Rec {                                                         // 0x1c anim record
    float    f0;                                                     // +0x00
    float    f4;                                                     // +0x04
    uint32_t f8;                                                     // +0x08
    WideStr  s;                                                      // +0x0c
    uint32_t f18;                                                    // +0x18
    Rec();
    Rec(const Rec& o);
};
struct TreeNode {                                                    // 0x20
    void*    left;                                                   // +0x00
    void*    right;                                                  // +0x04
    void*    up;                                                     // +0x08
    uint32_t color;                                                  // +0x0c
    uint32_t key0;                                                   // +0x10
    uint32_t key1;                                                   // +0x14
    void*    obj;                                                    // +0x18
};
struct Pair { void* node; uint8_t inserted; };                       // 8 bytes
struct Tree {
    uint32_t pad00;                                                  // +0x00
    void*    anchor;                                                 // +0x04
    void*    endNode;                                                // +0x08
    void*    root;                                                   // +0x0c
    uint32_t pad10;                                                  // +0x10
    uint32_t count;                                                  // +0x14

    void* insertAt(void** out, void* hint, uint* key, int flag);             // 0x00a08b00
    Pair* insertHint(Pair* out, const uint* key, void* dummy);               // 0x00a09420
    Pair* insertOrFind(Pair* out, void* hint, uint* key, int unused);        // 0x00a098d0
};
struct MapNodeA {                                                    // +0x18 = static data
    MapNodeA* left;                                                  // +0x00
    MapNodeA* right;                                                 // +0x04
    uint32_t  pad08[4];                                              // +0x08 .. +0x17
    void*     obj;                                                   // +0x18
};
struct MapNodeB {                                                    // +0x14 = job
    MapNodeB* left;                                                  // +0x00
    MapNodeB* right;                                                 // +0x04
    uint32_t  pad08[3];                                              // +0x08 .. +0x13
    void*     job;                                                   // +0x14
};
struct RefVecAe6970 { };                               // 0x00ae6970
struct MapA { void Destroy(MapNodeA* n); };                          // 0x00a09850
struct MapB { void Destroy(MapNodeB* n); };                          // 0x00a09890
struct LayoutMgr {                                                   // 0x0166c06c
    uint32_t pad00;                                                  // +0x00
    void*    f04;                                                    // +0x04
    void*    f08;                                                    // +0x08
    void*    child;                                                  // +0x0c
    uint8_t  f10;                                                    // +0x10
    uint8_t  pad11[3];                                               // +0x11 .. +0x13
    uint32_t count;                                                  // +0x14
};
LayoutMgr* g_p166c06c = 0;                                        // 0x0166c06c
struct RObj {                                                        // 0x0166cc08
    uint32_t pad00[26];                                              // +0x00 .. +0x67
    void**   v68;                                                    // +0x68
    void**   v6c;                                                    // +0x6c
};
struct ElemA {                                                       // element of v68
    uint32_t pad00[9];                                               // +0x00 .. +0x23
    void**   v24;                                                    // +0x24
    void**   v28;                                                    // +0x28
};
struct StateObj {
    uint8_t  pad0[0x17c];                                            // +0x000
    void*    obj;                                                    // +0x17c
    uint8_t  pad180[0x2f8 - 0x180];                                  // +0x180
    int32_t  nStates;                                                // +0x2f8
    int32_t  counts[1];                                              // +0x2fc (stride 0x10, data at +0x314)
};
struct ICmdReg {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void AddCommand(const void* name, void* cmd);            // +0x18
    void OnReg(void* parser, int state);                             // 0x0083c780
};
struct OnRegObj {
    ICmdReg  reg;                                                    // vtable @ +0x00
    uint32_t pad04[0xb];                                             // +0x04 .. +0x2f
    uint32_t f30;                                                    // +0x30 = state

    void OnRegisterAnimCommand(void* parser, int state);             // 0x00a08cf0
    void OnRegisterChoice(void* parser, int state);                  // 0x00a09020
};
struct cAnimatingCreature_s00a0_8b00 {
    virtual void ac0();                                              // vtable @ +0x00
    uint8_t  pad04[0x15c - 0x04];                                    // +0x004 .. +0x15b
    void*    f15c;                                                   // +0x15c
    uint8_t  pad160[0x17c - 0x160];                                  // +0x160 .. +0x17b
    void*    f17c;                                                   // +0x17c
    void* scalar_deleting_destructor(uint8_t param_2);               // 0x00a08cb0
};
struct ResMan_s00a0_8b00 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual bool v14(void* out, const void* key, int zero);          // +0x38
};
struct HostObj {                                                     // the Init argument
virtual void h0();
virtual void h1();
virtual void h2();
virtual void h3();
virtual void h4();
virtual void h5();
virtual void h6();
virtual void h7();
virtual void h8();
virtual void h9();
virtual void h10();
virtual void h11();
    virtual void h12();
    virtual bool h13(void* elem, void** out, int a, int b, int c, int d);   // +0x34
};
struct CRes {
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
    virtual void* r6();                                              // +0x18
virtual void r7();
virtual void r8();
    virtual void r9();                                               // +0x24
};
// ---- items of slice s00a08b00 end

// ---- items of slice s00a0bcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  g_kNegOne_13eb1bc;        // 0x013eb1bc
extern void*  g_pRandom_166cd30;        // 0x0166cd30 (EA::Random::RandomMersenneTwister)
typedef unsigned short uint16;
const char* const kEastlFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct WideStr_s00a0_bcf0 {                        // 3-pointer wide string (0x0c)
    uint16* begin;                      // +0x00
    uint16* end;                        // +0x04
    uint16* cap;                        // +0x08
    void AllocateSelf(int n);                        // 0x00429760
};
struct Rec_s00a0_bcf0 {                            // 0x1c anim record
    float    f0;                        // +0x00
    float    f4;                        // +0x04
    uint32_t f8;                        // +0x08
    WideStr_s00a0_bcf0  s;                         // +0x0c
    uint32_t f18;                       // +0x18
    Rec_s00a0_bcf0();
    void CopyConstruct(const Rec_s00a0_bcf0* src);     // 0x00a093b0 (Rec copy constructor, ret 4)
};
inline void __forceinline RecCloneInline(Rec_s00a0_bcf0* dst, const Rec_s00a0_bcf0* src)
{
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    dst->f8 = src->f8;
    dst->s.begin = 0;
    dst->s.end = 0;
    dst->s.cap = 0;

    const uint16* sb = src->s.begin;
    const uint16* se = src->s.end;
    int chars = (int)(se - sb);
    if (chars <= 0) {
        dst->s.begin = EmptyText16();
        dst->s.end = EmptyText16();
        dst->s.cap = EmptyText16() + 1;
    } else {
        uint16* buf = (uint16*)operator new[](2 * (chars + 1), "EASTL", 0, 0, kEastlFile, 0xd1);
        dst->s.begin = buf;
        dst->s.end = buf;
        dst->s.cap = buf + (chars + 1);
    }
    memcpy(dst->s.begin, sb, 2 * chars);
    dst->s.end = (uint16*)((char*)dst->s.begin + 2 * chars);
}
namespace eastl { template <class T> T* uninitialized_copy_ptr(T* first, T* last, T* dst); }   // 0x00a095f0
Rec* __cdecl FUN_00a09630(Rec* first, Rec* last, Rec* dst);        // 0x00a09630
Rec* __cdecl FUN_00a096e0(Rec* first, Rec* last, Rec* dst);        // 0x00a096e0
void __cdecl FUN_00a095a0(Rec* dst, Rec* last, const Rec* value);  // 0x00a095a0
void __cdecl FUN_00a09cc0(Rec_s00a0_bcf0* p, uint n, const Rec_s00a0_bcf0& a);           // 0x00a09cc0
struct CursorRec { Rec_s00a0_bcf0* p; };
CursorRec* __cdecl FUN_00a09560(CursorRec* out, Rec_s00a0_bcf0* first, Rec_s00a0_bcf0* last, Rec_s00a0_bcf0* init); // 0x00a09560
struct ItemVec_s00a0_bcf0 {                        // eastl::vector<Rec, sp_vector_allocator> (0x14)
    Rec_s00a0_bcf0*  mpBegin;                      // +0x00
    Rec_s00a0_bcf0*  mpEnd;                        // +0x04
    Rec_s00a0_bcf0*  mpCapacity;                   // +0x08
    int   mAllocator;                   // +0x0c
    int   mAllocator2;                  // +0x10

    void DoInsertValue(Rec_s00a0_bcf0* position, const Rec_s00a0_bcf0& value);                     // 0x00a0bcf0
    void DoInsertValues(Rec_s00a0_bcf0* position, uint n, const Rec_s00a0_bcf0& value);   // 0x00a0be60
    // 0x00a0b110 is saKeyVector::operator=.

    const Rec_s00a0_bcf0* begin() const { return mpBegin; }
    const Rec_s00a0_bcf0* end() const { return mpEnd; }
    bool empty() const { return begin() == end(); }
    uint size() const { return (uint)(end() - begin()); }
    const Rec_s00a0_bcf0& operator[](uint i) const { return *(begin() + i); }
};
struct Sub_s00a0_bcf0 {                            // 0x18
    ItemVec_s00a0_bcf0 items;                      // +0x00
    float   f14;                        // +0x14
};
struct SubItemVec {                     // eastl::vector<Sub, sp_vector_allocator> (0x14)
    Sub_s00a0_bcf0* mpBegin;                       // +0x00
    Sub_s00a0_bcf0* mpEnd;                         // +0x04
    Sub_s00a0_bcf0* mpCapacity;                    // +0x08
    int  mAllocator;                    // +0x0c

    const Sub_s00a0_bcf0* begin() const { return mpBegin; }
    const Sub_s00a0_bcf0* end() const { return mpEnd; }
    bool empty() const { return begin() == end(); }
    uint size() const { return (uint)(end() - begin()); }
    const Sub_s00a0_bcf0& operator[](uint i) const { return *(begin() + i); }
};
Sub_s00a0_bcf0* __cdecl ReverseCopySubs(Sub_s00a0_bcf0* first, Sub_s00a0_bcf0* last, Sub_s00a0_bcf0* dst);                                          // 0x00a0c230
struct TrivialType {};
__forceinline void destruct_impl(AnimReference*, AnimReference*, TrivialType) {}
__forceinline void destruct(AnimReference* first, AnimReference* last) { destruct_impl(first, last, TrivialType()); }
struct AnimRefOverflowAllocator {       // eastl's allocator behind the fixed buffer
    uint32_t mpName;                    // +0x00
    __forceinline void deallocate(void* p, uint) { operator delete[](p); }
};
struct AnimRefAllocator {               // eastl::fixed_vector_allocator
    AnimRefOverflowAllocator mOverflowAllocator;  // +0x00
    AnimReference* mpPoolBegin;         // +0x04
    __forceinline AnimRefAllocator(AnimReference* pool) : mpPoolBegin(pool) {}
    __forceinline void deallocate(void* p, uint n)
    {
        if (p != mpPoolBegin)
            mOverflowAllocator.deallocate(p, n);
    }
};
__forceinline void EASTLFree(AnimRefAllocator& allocator, void* p, uint n) { allocator.deallocate(p, n); }
struct AnimRefVecBase {                 // eastl::VectorBase
    AnimReference* mpBegin;             // +0x00
    AnimReference* mpEnd;               // +0x04
    AnimReference* mpCapacity;          // +0x08
    AnimRefAllocator mAllocator;        // +0x0c
    __forceinline AnimRefVecBase(AnimReference* pool) : mAllocator(pool) {}
    __forceinline ~AnimRefVecBase() { DoFree(mpBegin, (uint)(mpCapacity - mpBegin)); }
    __forceinline void DoFree(AnimReference* p, uint n)
    {
        if (p)
            EASTLFree(mAllocator, p, n * sizeof(AnimReference));
    }
};
struct AnimRefVec : AnimRefVecBase {    // eastl::vector
    __forceinline AnimRefVec(AnimReference* pool) : AnimRefVecBase(pool) {}
    __forceinline ~AnimRefVec() { destruct(mpBegin, mpEnd); }
    AnimReference* begin() { return mpBegin; }
    AnimReference& operator[](uint i) { return *(begin() + i); }
    __forceinline void resize(uint n) { ((SL71*)this)->v0ac10(n); }   // 0x00a0ac10
};
struct AnimRefVecSmall : AnimRefVec {   // eastl::fixed_vector<AnimReference, 16>
    uint32_t      mPad14;               // +0x14
    AnimReference mBuffer[16];          // +0x18
    __forceinline AnimRefVecSmall() : AnimRefVec(mBuffer)
    {
        mpEnd = mBuffer;
        mpBegin = mpEnd;
        mpCapacity = mBuffer + 16;
    }
};
struct FBNode {                         // rbtree node holding a cFeedbackEvent value
    void*    l;                         // +0x00
    void*    r;                         // +0x04
    void*    up;                        // +0x08
    uint32_t color;                     // +0x0c
    uint32_t key;                       // +0x10
    uint32_t pad14;                     // +0x14
    uint32_t pad18;                     // +0x18
    uint32_t pad1c;                     // +0x1c
    uint32_t pad20;                     // +0x20
    uint32_t pad24;                     // +0x24
    uint32_t pad28;                     // +0x28
    float    f2c;                       // +0x2c
    uint8_t  b30;                       // +0x30
    uint8_t  pad31;                     // +0x31
    uint8_t  b32;                       // +0x32
    uint8_t  pad33;                     // +0x33
    uint32_t pad34;                     // +0x34
    uint32_t pad38;                     // +0x38
    int      i3c;                       // +0x3c
    SubItemVec subs;                    // +0x40
};
struct QueuedBlender_s009f_fa00;
int __cdecl SetGoalFieldA0(QueuedBlender_s009f_fa00* b, uint32_t handle, float v);
int __cdecl SetGoalFieldD8(QueuedBlender_s009f_fa00* b, uint32_t handle, int v);
int __cdecl SetGoalField80(QueuedBlender_s009f_fa00* b, uint32_t handle, int v);
int __cdecl SetGoalField84(QueuedBlender_s009f_fa00* b, uint32_t handle, uint8_t v);
int __cdecl SetGoalField88(QueuedBlender_s009f_fa00* b, uint32_t handle, float v);
extern "C" bool __cdecl SetGoalFieldE8(QueuedBlender_s009f_fa00* b, uint32_t handle, int lo, int hi) throw(...);





class anim_qb;
bool  __cdecl qb_enable(anim_qb* qb, int animID);                                // 0x00a01b50
struct AnimDef_s00a0_c270 {
    uint8_t pad00[0x14];
    int     mID;                        // +0x14
};
struct AnimDefHolder_s00a0_c270 {
    uint8_t pad00[0x1c];
    AnimDef_s00a0_c270* mpDef;          // +0x1c
};
struct AnimFbOwner {                    // `this` for the feedback dispatch
    uint32_t pad000[0x184 / 4];         // +0x000
    void*    mpQB;                      // +0x184
    void*    mpFbTarget;                // +0x188 (unused here)
    uint32_t f18c;                      // +0x18c
    AnimDefHolder_s00a0_c270* mpAnimDefHolder;   // +0x190
    QueuedBlender_s009f_fa00* Blender() const { return (QueuedBlender_s009f_fa00*)mpQB; }
    uint32_t c640(uint32_t id, uint32_t* outIndex);   // 0x00a0c640
    void     c670(uint32_t id, uint32_t* outIndex);   // 0x00a0c670
};
// ---- items of slice s00a0bcf0 end

// ---- items of slice s00a0d2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WideStr_s00a0_d2d0 {                                                     // DynamicString, 16 bytes
    uint16_t* begin;                                                 // +0x00
    uint16_t* end;                                                   // +0x04
    uint16_t* cap;                                                   // +0x08
    void*     a0c;                                                   // +0x0c
    void AllocateSelf(int n);                                        // 0x00429760
};
typedef WideStr_s00a0_d2d0 WStr;
void  __cdecl FUN_00a0c090(void** out, void* first, void* last, void* dst, void* src); // 0x00a0c090
struct saClip;
extern "C" saClip* __cdecl saCopyClipRange(saClip* pFirst, saClip* pLast, saClip* pDest) throw(...);      // 0x00a0af70
extern "C" int f0a580(unsigned* a1, unsigned* a2, int a3) throw(...);               // 0x00a0a580
struct Rec;
void  __stdcall FUN_00a09810(Rec* first, Rec* last);               // 0x00a09810 (ret 8)
struct Job_s00a0_8b00;
bool  __cdecl FUN_00a09740(void* obj, Job_s00a0_8b00** out);                   // 0x00a09740
#include "EA/EAString.h"                                 // ConvertToString16, 0x0093c5a0
struct KFBase {                                                      // 0x14-byte sub-object
    uint32_t w[5];
    void operator=(const KFBase& o);                                 // 0x00a0b110
    void CopyConstruct(const KFBase* o);                             // 0x00a0a520 (ret 4)
};
struct KF {                                                          // 0x18 element
    KFBase b;                                                        // +0x00
    float  prob;                                                     // +0x14
};
struct VHelper { void dtor(void* b, void* e); };                     // 0x00a0aca0
struct RecDtor { void dtor(void* b, void* e); };                     // 0x00a0bc90
struct Rec_s00a0_d2d0 {                                                         // 0x1c record
    float    f0;                                                     // +0x00
    float    f4;                                                     // +0x04
    uint32_t f8;                                                     // +0x08
    WideStr_s00a0_d2d0  s;                                                      // +0x0c
    uint32_t f18;                                                    // +0x18
    void ctorFrom(const Rec_s00a0_d2d0& o);                                     // 0x00a093b0
};
struct KVec {                                                        // vector<KF>
    static __forceinline void Free(void* data) { operator delete[](data); }  // 0x00f47380
    KF* begin;                                                       // +0x00
    KF* end;                                                         // +0x04
    KF* cap;                                                         // +0x08
    void* copyCtor(const KVec& src);                                 // 0x00a0d350
    KVec& operator=(const KVec& o);                                  // 0x00a0dd90
    void  resize(uint a);                                            // 0x00a0e0b0
    void  EraseRange(KF* first, KF* last);                           // 0x00a0dee0 (ret 8)
    void  insertAt(KF* pos, uint count, const KF& value);            // 0x00a0da40

    typedef VectorAssignment::OutputIterator<KF> CopyResult;
    KF* AllocateAndCopy(unsigned n, KF* first, KF* last); // 0x00a0d740
    void DestroyRange(KF* first, KF* last); // 0x00a0aca0
    static KF* Copy(KF* first, KF* last, KF* dest); // 0x00a0d3e0
    static CopyResult* UninitializedCopy(CopyResult* out, KF* first, KF* last,
                                         KF* dest, VectorAssignment::CopyTag); // 0x00a0c090
};
struct RecVec {                                                      // vector<Rec>
    Rec_s00a0_d2d0* begin;                                                      // +0x00
    Rec_s00a0_d2d0* end;                                                        // +0x04
    Rec_s00a0_d2d0* cap;                                                        // +0x08
    void resize(uint a);                                             // 0x00a0d660
    void growAt(Rec_s00a0_d2d0* end, const Rec_s00a0_d2d0& value);                         // 0x00a0bcf0
};
struct Parser {
};
struct Host2 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
    virtual void  v35(void* x);                                      // +0x8c
virtual void  v36();
virtual void v37();
    virtual float v38(const char* s);                                // +0x98
    virtual void  v39();
    virtual uint  v40(const char* s);                                // +0xa0
};
struct JobRef { JobRef& operator=(const JobRef& o); };               // 0x00630540
struct Job_s00a0_d2d0    { };                                    // 0x00690120
struct RefCounted {
    virtual void Destroy(bool del);                                  // vtable +0x00
    int refcount;                                                    // +0x04
};
struct StaticData_s00a0_d2d0 {  // 0x009c1dc0 / 0x009c26a0
    int Clear(void* p);
    int Release();
};
struct TreeMap {                                                     // rbtree<uint,JobRef>
    uint   pad00;                                                    // +0x00
    void*  anchor;                                                   // +0x04
    void*  endNode;                                                  // +0x08
    void*  root;                                                     // +0x0c
    uint   pad10;                                                    // +0x10
    uint   count;                                                    // +0x14
    void* insert(void** out, void* hint, void* key, char flag);      // 0x00a0ad10 (thiscall, ret 0x10)
    void* findOrInsert(uint* key);                                   // 0x00a0d2d0

    // eastl::rbtree pieces for findOrInsert (map<uint, JobRef>::operator[]). The insert path (0x00a09cf0,
    // 0x00a09d80, 0x00a0ad10, matched elsewhere) is repeated here as noinline bodies, as in the other
    // eastl::map operator[] sources: findOrInsert is only byte-exact when compiled with it visible.
    struct Node {                      // rbtree_node<pair<uint, JobRef>>
        Node* right;                   // +0x00
        Node* left;                    // +0x04
        Node* parent;                  // +0x08
        uint  color;                   // +0x0c
        uint  key;                     // +0x10
        void* value;                   // +0x14
    };
    struct Iter {                      // iterator, passed and returned by value
        Node* p;
        explicit Iter(Node* n) : p(n) {}
        Iter(const Iter& o) : p(o.p) {}
        bool operator==(const Iter& o) const { return p == o.p; }
    };
    struct Tag {};                     // eastl::true_type
    struct Value {                     // value_type: key and JobRef
        uint  key;
        void* value;
        Value(uint k, void* v) : key(k), value(v) {}
    };
    struct InsertResult {
        Iter first;
        bool second;
        InsertResult(const Iter& a, bool b) : first(a), second(b) {}
    };
    Node* anchorNode() { return reinterpret_cast<Node*>(&anchor); }
    __declspec(noinline) Iter DoInsertValueImpl(Node* parent, const Value& value, bool bForceToLeft)  // 0x00a09cf0
    {
        int side;
        if (bForceToLeft || parent == anchorNode() || value.key < parent->key)
            side = 0;
        else
            side = 1;
        Node* node = static_cast<Node*>(operator new[](sizeof(Node), EASTL_TAG, 0, 0, ALLOC_FILE, 0xd1));
        node->key = value.key;
        node->value = value.value;
        if (value.value)
            ((SP::cJob*)value.value)->AddRef();  // JobRef copy AddRefs
        RBTreeInsert_009216a0(node, parent, anchorNode(), side);
        count++;
        return Iter(node);
    }
    __declspec(noinline) InsertResult DoInsertValue(const Value& value, Tag)  // 0x00a09d80
    {
        Node* pCurrent = (Node*)root;
        Node* pLowerBound = anchorNode();
        Node* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.key < pCurrent->key;
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = pCurrent->left;
            else
                pCurrent = pCurrent->right;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (Node*)endNode)
                pLowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
            else
                return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
        }
        if (pLowerBound->key < value.key)
            return InsertResult(DoInsertValueImpl(pParent, value, false), true);
        return InsertResult(Iter(pLowerBound), false);
    }
    __declspec(noinline) Iter DoInsertValue(Iter position, const Value& value, Tag)  // 0x00a0ad10
    {
        if (position.p != (Node*)anchor && position.p != anchorNode()) {
            Iter itNext(position);
            itNext.p = (Node*)RBTreeIncrement((RBNode*)(itNext.p));
            if (position.p->key < value.key && value.key < itNext.p->key) {
                if (position.p->right)
                    return DoInsertValueImpl(itNext.p, value, true);
                return DoInsertValueImpl(position.p, value, false);
            }
            return DoInsertValue(value, Tag()).first;
        }
        if (count && ((Node*)anchor)->key < value.key)
            return DoInsertValueImpl((Node*)anchor, value, false);
        return DoInsertValue(value, Tag()).first;
    }
    Iter insert(Iter position, const Value& value)
    {
        return DoInsertValue(position, value, Tag());
    }
    Iter end() { return Iter(anchorNode()); }
    Iter lower_bound(const uint& key)
    {
        Node* pCurrent = (Node*)root;
        Node* pRangeEnd = anchorNode();
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else
                pCurrent = pCurrent->right;
        }
        return Iter(pRangeEnd);
    }
    void* find(void** out, const void* key);                         // 0x00e5c780
};
struct AnimNode_s00a0_d2d0 {                                                    // anim-data tree node
    AnimNode_s00a0_d2d0* l;                                                     // +0x00
    AnimNode_s00a0_d2d0* r;                                                     // +0x04
    uint8_t   pad08[0x10];                                           // +0x08 .. +0x17
    WideStr_s00a0_d2d0   s;                                                     // +0x18
    uint8_t   pad24[0x18];                                           // +0x28 .. +0x3f
    KVec      vec;                                                   // +0x40
};
struct AnimTree {
    uint32_t pad00;                                                  // +0x00
    void*    anchor;                                                 // +0x04
    void*    endNode;                                                // +0x08
    void*    root;                                                   // +0x0c
    uint8_t  color;                                                  // +0x10
    uint8_t  pad11[3];                                               // +0x11
    uint32_t count;                                                  // +0x14
    void nukeSubtree(AnimNode_s00a0_d2d0* n);                                   // 0x00a0d9c0
};
struct ViewerData {                                                  // 0x00a0d420 this
    uint8_t  pad00[0x10];                                            // +0x00
    WideStr_s00a0_d2d0  s;                                                      // +0x10
    uint8_t  pad1c[0x18];                                            // +0x20 .. +0x37
    KVec     vec;                                                    // +0x38
    void Clear();                                                    // 0x00a0d420
};
struct S {
    uint32_t id;                                                     // +0x00
    WideStr_s00a0_d2d0  s;                                                      // +0x04
    float    f14;                                                    // +0x14
    float    f18;                                                    // +0x18
    uint8_t  b1c, b1d, b1e;                                          // +0x1c,1d,1e
    uint32_t f20;                                                    // +0x20
    uint32_t f24;                                                    // +0x24
    uint32_t f28;                                                    // +0x28
    KVec     vec;                                                    // +0x2c
    S(const S& o);                                                   // 0x00a0d7a0
    S& operator=(const S& o);                                        // 0x00a0df30
    void reset();                                                    // 0x00a0e250
};
struct ObjA {                                                        // this+0xc -> this
    uint8_t pad00[0x38];                                             // +0x00
    RecVec* pv;                                                      // +0x38
};
struct Obj {                                                         // command state at this+0x30
    uint8_t pad00[0x04];                                             // +0x00
    float   f04;                                                     // +0x04
    uint8_t pad08[0x04];                                             // +0x08
    S       s;                                                       // +0x0c
    uint8_t pad44[0x08];                                             // +0x44 .. +0x4b
    float   f4c;                                                     // +0x4c
    float   f50;                                                     // +0x50
    float   f54;                                                     // +0x54
};
struct Cmd_s00a0_d2d0 {
    uint8_t pad00[0x04];                                             // +0x00
    Host2*  f04;                                                     // +0x04
    uint8_t pad08[0x28];                                             // +0x08 .. +0x2f
    Obj*    f30;                                                     // +0x30
    void Execute_470(void* parser);                                  // 0x00a0d470
    void notify(uint key);                                           // 0x00a0d570
    void ResetCmd(void* parser);                                     // 0x00a0e2e0
    void SetName(void* parser);                                      // 0x00a0e3f0
};
struct AnimationCommand : EA::ArgScript::cCommandStateT<Obj, EA::ArgScript::cCommandBase> {  // vtable 0x01448d58
    virtual void Execute(EA::ArgScript::cArguments* args);           // 0x00a0d880
};
// "choice ... end"
struct ChoiceCommand : EA::ArgScript::cBlockCommandBase {            // vtable 0x01448d34
    Obj*    mState;                                                  // +0x30
    virtual void Execute(EA::ArgScript::cArguments* args);           // 0x00a0e350
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00a08fc0
    virtual void OnEndBlock(bool) {}
};
struct CleanupObj {                                                  // 0x00a0dfa0 this
    uint8_t  pad00[0x18];                                            // +0x00 .. +0x17
    AnimTree tree;                                                   // +0x18 .. +0x2f
    uint8_t  pad30[0x54 - 0x30];                                     // +0x30 .. +0x53
    EA::Messaging::Server* f54;                                      // +0x54
    EA::Messaging::IHandler* f58;                                    // +0x58
    unsigned int const* f5c;                                         // +0x5c
    unsigned int f60;                                                // +0x60
    int      f64;                                                    // +0x64
    uint8_t  pad68[0x80 - 0x68];                                     // +0x68 .. +0x7f
    uint32_t f80;                                                    // +0x80
    RefCounted* f84;                                                 // +0x84
    bool Unregister();                                               // 0x00a0dfa0
};
struct XObj { void* f0; void FUN_009a9680(); };                             // 0x166c058 object; Reset is 0x009a9680 (cSPUILayoutManager::Shutdown)
XObj g_x166c058;                                        // 0x0166c058
// ---- items of slice s00a0d2d0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __cdecl FUN_00a0d850(KF* first, KF* last, const KF* value);  // 0x00a0d850 (stays in the slice: not this object's)

// @ 0x009ff4b0
void QueuedBlender::UpdateGoals(float dt, char param_3)
{
    CreatureInst* p0 = field_fbc;
    struct M {
        static inline GaitTable* Sub2(CreatureInst* p) {
            CreatureInst* c = p;
            return (GaitTable*)&c->mSub;
        }
    };
    FUN_009bc580(p0, dt);
    if (param_3 == 0) {
        nSPCreatureAnim::creature_instance_data_s009b_8720* d =
            (nSPCreatureAnim::creature_instance_data_s009b_8720*)field_fbc;
        d->FUN_009b8760(dt);
    }

    for (int i = 0; i < 16; ++i) {
        uint32_t v = mActive[i];
        if (v < 0x10) {
            AnimGoal* g = &mGoals[v];
            if (g->field_c0 != 0 && field_fac != 0 && param_3 == 0)
            {
                CreatureInstance* fc = (CreatureInstance*)field_fbc;
                float w = g->field_94;
                AnimSet* set = (AnimSet*)g->field_00;
                nSPCreatureAnim::EvaluateAnimationBodyState(w, fc, set, field_fb0);
            }
        }
    }
    if (param_3 == 0) {
        CreatureInst* fc = field_fbc;
        if (fc->field_260 != 0 && 1e-06f < field_fb4) {
            if (fc->mSub.field_00 == 0) {
                ((GaitTable*)&field_fbc->mSub)->Reset(6, 4);
                field_fbc->FUN_009b7b10(0, 0);
            }
            CreatureInst* c = field_fbc;
            float inv = 1.0f / c->mScale;
            union { void (GaitTable::*real)(float, float, float, int, int, int, int);
                    void (__thiscall *shape)(GaitTable*, Vec2, float, int, int, int, int); } sa;
            sa.real = &GaitTable::SampleAt;
            sa.shape(M::Sub2(field_fbc), Vec2(c->field_264 * inv, c->field_268 * inv), c->field_26c, 0, 0, 0, 0);
            ((nSPCreatureAnim::creature_instance_data_s009b_8720*)field_fbc)->FUN_009b8720(field_fb4);
            ((nSPCreatureAnim::creature_instance_data_s009b_8720*)field_fbc)->FUN_009b8d50(dt);
            ((nSPCreatureAnim::creature_instance_data_s009b_8720*)field_fbc)->FUN_009b8e40(field_fb4);
            if (field_fac != 0 && field_fbc->field_1680 != 0)
                field_fbc->FUN_009ba040(dt, field_fb4);
            if (g_timer != 0 && field_fbc->mStatic->field_3f5 == 0 && field_fbc->field_168c != 0)
                field_fbc->FUN_009c0680();
            ((nSPCreatureAnim::creature_instance_data_s009b_8720*)field_fbc)->FUN_009b8f40(field_fb4);
        }
        if (field_fac != 0)
            field_fbc->UpdateWiggles(dt, field_fb4);
    }
    FUN_c2e4e0(field_fbc);
}

// @ 0x009ff6f0
__declspec(noinline) AnimGoal* __cdecl FindGoalByHandle(QueuedBlender* blender, uint32_t handle)
{
    if (handle != 0) {
        AnimGoal* g = &blender->mGoals[(handle & 0xff) - 1];
        if (g->field_b4 == (handle >> 8)) {
            if (g->field_00 != 0)
                return g;
            uint32_t h2 = (uint32_t)g->field_6c;
            if (h2 != 0) {
                g = &blender->mGoals[(h2 & 0xff) - 1];
                if (g->field_b4 == (h2 >> 8) && g->field_00 != 0)
                    return g;
            }
        }
    }
    return 0;
}

// @ 0x009ff750
extern "C" __declspec(noinline) AnimGoal* __cdecl GetCurrentGoal(QueuedBlender* b) throw(...)
{
    uint32_t a = b->mCurrent;
    if (a < 0x10) {
        uint32_t idx = b->mActive[a];
        if (idx < 0x10) {
            AnimGoal* g = &b->mGoals[idx];
            if (g->field_00 != 0)
                return g;
            uint32_t c = (uint32_t)g->mChildCount;
            if (c < 8 && g->mChildren[c * 3] != 0)
                return g;
        }
    }
    return 0;
}

// @ 0x009ff7a0
extern "C" __declspec(noinline) int __cdecl FindGoalValue(QueuedBlender* blender, uint32_t handle) throw(...)
{
    AnimGoal* g = FindGoalByHandle(blender, handle);
    return g ? g->field_00 : 0;
}

// @ 0x009ff7c0
extern "C" __declspec(noinline) bool __cdecl FindGoalByID(QueuedBlender* b, int goalId, int* outHandle) throw(...)
{
    int i;
    for (i = 0; i < 16; ++i) {
        uint32_t v = b->mQueue[i];
        if (v < 0x10) {
            AnimGoal* g = &b->mGoals[v];
            if (g->field_00 != 0 && g->field_d8 == goalId) {
                if (outHandle)
                    *outHandle = (uint8_t)b->mQueue[i] + 1 + (int)g->field_b4 * 0x100;
                return true;
            }
        }
    }
    for (i = 0; i < 16; ++i) {
        uint32_t v = b->mActive[i];
        if (v < 0x10) {
            AnimGoal* g = &b->mGoals[v];
            if (g->field_00 != 0 && g->field_d8 == goalId) {
                if (outHandle)
                    *outHandle = (uint8_t)b->mActive[i] + 1 + (int)g->field_b4 * 0x100;
                return true;
            }
        }
    }
    return false;
}

static inline const float& MaxRef(const float& a, const float& b) { if (a > b) return a; return b; }
static inline const float& MinRef(const float& a, const float& b) { if (a < b) return a; return b; }
static inline float DivideOrZero(float a, float b) { return b > 1e-05f ? a / b : 0.0f; }

// Moves a goal's blend state on to the duration of `src`.
// @ 0x009ff880
extern "C" void __cdecl UpdateGoalWeight(const AnimGoal* src, AnimGoal* g) throw(...)
{
    if (g->field_c0 == 0)
        return;
    if (g->field_c0 == 1) {
        float t = DivideOrZero(g->field_c4, g->field_88);
        float lo = 0.0f, hi = 1.0f;
        float c = MinRef(MaxRef(t, lo), hi);
        g->field_78 = c < 0.99999f ? src->field_88 / (1.0f - c) : 0.0f;
    } else if (g->field_c0 == 3) {
        float t = DivideOrZero(g->field_c4, g->field_78);
        float lo = 0.0f, hi = 1.0f;
        float c = MinRef(MaxRef(t, lo), hi);
        g->field_78 = c > 1e-05f ? src->field_88 / c : 0.0f;
    } else {
        g->field_78 = src->field_88;
    }
    g->field_c4 = src->field_88;
    if (g->field_78 != 0.0f)
        g->field_c0 = 3;
    else
        g->field_c0 = 0;
}

// @ 0x009ffa00
extern "C" __declspec(noinline) bool __cdecl LoadGoalChildren(QueuedBlender_s009f_fa00* b, AnimGoal_s009f_fa00* g) throw(...)
{
    while ((uint32_t)g->mChildCount < 8) {
        int key = g->mChildren[g->mChildCount * 3];
        GoalObj* o = (GoalObj*)FUN_009a37a0(key);
        if (o != 0) {
            void* ctx = *(void**)b->field_fbc;
            int r = nSPCreatureAnim::FUN_009a4550((nSPCreatureAnim::CreatureStatic_s009a3c80*)ctx, (nSPCreatureAnim::AnimRecord_s009a3c80*)o);
            if (r != 0) {
                GoalObj* old;
                if (g_goalPool->begin == g_goalPool->end) {
                    GoalObj* mem = (GoalObj*)operator new[](0xe0, "Anim/aid", 0, 0, 0, 0);
                    GoalObj* n = mem ? (GoalObj*)((S9a34a0*)mem)->f() : 0;
                    old = g->field_00;
                    if (n != old) {
                        if (n)
                            ((S_0099c970*)n)->f();
                        g->field_00 = n;
                        if (old)
                            old->Release();
                    }
                } else {
                    ((S9aa4c0*)g)->f((int*)(g_goalPool->end - 1));
                    GoalObj**& e = g_goalPool->end;
                    e -= 1;
                    old = *e;
                    if (old)
                        old->Release();
                }
                ((S9a3220*)g->field_00)->f((void*)o, (void*)b->field_fbc, (int)r);
                return true;
            }
            ++g->mChildCount;
        } else {
            TmpObj* tmp = 0;
            void* ctx0 = *(void**)b->field_fbc;
            if (!FUN_009a38f0((int)ctx0, key, (int*)&tmp)) {
                FUN_009a3680(0, key);
                if (tmp)
                    ((nSPCreatureAnim::RefBlock*)tmp)->Release();
                return false;
            }
            ++g->mChildCount;
            if (tmp)
                ((nSPCreatureAnim::RefBlock*)tmp)->Release();
        }
    }
    return true;
}

struct S_009ac2a0 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x009ac2a0
};

// @ 0x009ffb50
AnimGoal_s009f_fa00* AnimGoal_s009f_fa00::operator=(AnimGoal_s009f_fa00* o)
{
    GoalObj* n0 = o->field_00;
    GoalObj* old0 = field_00;
    if (n0 != old0) {
        if (n0)
            ((S_0099c970*)n0)->f();
        field_00 = n0;
        if (old0)
            old0->Release();
    }
    GoalObj2* n1 = o->field_04;
    GoalObj2* old1 = field_04;
    if (n1 != old1) {
        if (n1)
            ((S_009ac2a0*)n1)->f();
        field_04 = n1;
        if (old1)
            old1->Release();
    }
    mChildren[0] = o->mChildren[0];
    mChildren[1] = o->mChildren[1];
    mChildren[2] = o->mChildren[2];
    mChildren[3] = o->mChildren[3];
    mChildren[4] = o->mChildren[4];
    mChildren[5] = o->mChildren[5];
    mChildren[6] = o->mChildren[6];
    mChildren[7] = o->mChildren[7];
    mChildren[8] = o->mChildren[8];
    mChildren[9] = o->mChildren[9];
    mChildren[10] = o->mChildren[10];
    mChildren[11] = o->mChildren[11];
    mChildren[12] = o->mChildren[12];
    mChildren[13] = o->mChildren[13];
    mChildren[14] = o->mChildren[14];
    mChildren[15] = o->mChildren[15];
    mChildren[16] = o->mChildren[16];
    mChildren[17] = o->mChildren[17];
    mChildren[18] = o->mChildren[18];
    mChildren[19] = o->mChildren[19];
    mChildren[20] = o->mChildren[20];
    mChildren[21] = o->mChildren[21];
    mChildren[22] = o->mChildren[22];
    mChildren[23] = o->mChildren[23];
    mChildCount = o->mChildCount;
    field_6c = o->field_6c;
    field_70 = o->field_70;
    field_74 = o->field_74;
    field_78 = o->field_78;
    field_7c = o->field_7c;
    field_80 = o->field_80;
    field_84 = o->field_84;
    field_88 = o->field_88;
    field_8c = o->field_8c;
    field_90 = o->field_90;
    field_94 = o->field_94;
    field_98 = o->field_98;
    field_9c = o->field_9c;
    field_9d = o->field_9d;
    field_a0 = o->field_a0;
    field_a8 = o->field_a8;
    field_b0 = o->field_b0;
    field_b4 = o->field_b4;
    field_b8 = o->field_b8;
    field_bc = o->field_bc;
    field_c0 = o->field_c0;
    field_c4 = o->field_c4;
    field_c8 = o->field_c8;
    field_cc = o->field_cc;
    field_d0 = o->field_d0;
    field_d4 = o->field_d4;
    field_d8 = o->field_d8;
    field_dc = o->field_dc;
    field_e0 = o->field_e0;
    field_e4 = o->field_e4;
    field_e8 = o->field_e8;
    field_ec = o->field_ec;
    return this;
}

// @ 0x009ffdb0
bool __cdecl IsPendingGoal(QueuedBlender_s009f_fa00* b, uint32_t handle)
{
    extern AnimGoal* __cdecl FindGoalByHandle(QueuedBlender*, uint32_t);   // 0x009ff6f0
    AnimGoal_s009f_fa00* g = 0;
    if (handle != 0) {
        g = (AnimGoal_s009f_fa00*)FindGoalByHandle((QueuedBlender*)b, handle);
    } else {
        if (b->mCurrent < 0x10) {
            uint32_t v = b->mActive[b->mCurrent];
            if (v < 0x10)
                g = &b->mGoals[v];
        }
    }
    return g == &b->mGoals[b->mPending];
}

// @ 0x009ffe10
void __cdecl ResolveGoalPair(GoalPair* out, QueuedBlender_s009f_fa00* b, uint32_t handle)
{
    AnimGoal_s009f_fa00* a = 0;
    AnimGoal_s009f_fa00* c = 0;
    if (handle != 0) {
        AnimGoal_s009f_fa00* g = &b->mGoals[(handle & 0xff) - 1];
        if (g->field_b4 == (int)(handle >> 8)) {
            a = g;
            uint32_t h2 = (uint32_t)g->field_6c;
            if (h2 != 0) {
                AnimGoal_s009f_fa00* g2 = &b->mGoals[(h2 & 0xff) - 1];
                if (g2->field_b4 == (int)(h2 >> 8))
                    c = g2;
            }
        }
    }
    out->second = c;
    out->first = a;
}

// @ 0x009ffe80
int __cdecl SetGoalField8c(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_8c = v;
    if (p.second) p.second->field_8c = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x009ffee0
__declspec(noinline) int __cdecl SetGoalFieldA0(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_a0 = v;
    if (p.second) p.second->field_a0 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x009fff40
int __cdecl SetGoalField70(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_70 = v;
    if (p.second) p.second->field_70 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x009fff90
int __cdecl SetGoalField74(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_74 = v;
    if (p.second) p.second->field_74 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x009fffe0
int __cdecl SetGoalField78(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_78 = v;
    if (p.second) p.second->field_78 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00030
int __cdecl SetGoalFieldBC(QueuedBlender_s009f_fa00* b, uint32_t handle, int v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_bc = v;
    if (p.second) p.second->field_bc = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00080
__declspec(noinline) int __cdecl SetGoalFieldD8(QueuedBlender_s009f_fa00* b, uint32_t handle, int v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_d8 = v;
    if (p.second) p.second->field_d8 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a000d0
int __cdecl SetGoalFieldC8(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_c8 = v;
    if (p.second) p.second->field_c8 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00130
int __cdecl SetGoalFieldDC(QueuedBlender_s009f_fa00* b, uint32_t handle, int v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_dc = v;
    if (p.second) p.second->field_dc = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00180
int __cdecl SetGoalFieldE0(QueuedBlender_s009f_fa00* b, uint32_t handle, int lo, int hi)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first) {
        p.first->field_e0 = lo;
        p.first->field_e4 = hi;
    }
    if (p.second) {
        p.second->field_e0 = lo;
        p.second->field_e4 = hi;
    }
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a001f0
__declspec(noinline) int __cdecl SetGoalField80(QueuedBlender_s009f_fa00* b, uint32_t handle, int v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_80 = v;
    if (p.second) p.second->field_80 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00240
__declspec(noinline) int __cdecl SetGoalField84(QueuedBlender_s009f_fa00* b, uint32_t handle, uint8_t v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_84 = v;
    if (p.second) p.second->field_84 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00290
__declspec(noinline) int __cdecl SetGoalField88(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first)  p.first->field_88 = v;
    if (p.second) p.second->field_88 = v;
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a002f0
__declspec(noinline) int __cdecl SetGoalFlagD4(QueuedBlender_s009f_fa00* b, uint32_t handle, char v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first) {
        p.first->field_d4 = v;
        if (p.first->field_00)
            p.first->field_00->field_ad = v;
    }
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00340
int __cdecl SetGoalFieldCC(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first) {
        p.first->field_cc = v;
        if (p.first->field_00)
            p.first->field_00->field_b8 = v;
    }
    if (p.second) {
        p.second->field_cc = v;
        if (p.second->field_00)
            p.second->field_00->field_b8 = v;
    }
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a003c0
int __cdecl ScaleGoalFieldD0(QueuedBlender_s009f_fa00* b, uint32_t handle, float v)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    if (p.first) {
        p.first->field_d0 = v;
        if (p.first->field_00)
            p.first->field_00->field_b8 = v * p.first->field_00->field_b8;
    }
    if (p.second) {
        p.second->field_d0 = v;
        if (p.second->field_00)
            p.second->field_00->field_b8 = v * p.second->field_00->field_b8;
    }
    if (p.first == 0 && p.second == 0)
        return 0;
    return 1;
}

// @ 0x00a00450
extern "C" __declspec(noinline) bool __cdecl SetGoalFieldE8(QueuedBlender_s009f_fa00* b, uint32_t handle, int lo, int hi) throw(...)
{
    GoalPair p;
    ResolveGoalPair(&p, b, handle);
    AnimGoal_s009f_fa00* a = p.first;
    if (a) {
        a->field_e8 = lo;
        a->field_ec = hi;
    }
    return (bool)a;
}

// @ 0x00a00490
void AnimGoal_s009f_fa00::Reset()
{
    GoalObj* p = field_00;
    field_a8 = 0.0;
    field_70 = 0.0f;
    field_74 = 0.0f;
    field_78 = 0.0f;
    field_7c = 0;
    field_88 = 0.0f;
    field_80 = 1;
    field_84 = 0;
    field_94 = 1.0f;
    field_98 = 0.0f;
    field_8c = 0.0f;
    field_90 = 1.0f;
    field_cc = -1.0f;
    field_d0 = 1.0f;
    field_d4 = 0;
    field_9c = 0;
    field_9d = 0;
    field_a0 = 0.0f;
    field_b0 = 0;
    field_b4 = 0;
    field_b8 = 0.0f;
    field_bc = 0;
    field_c0 = 0;
    field_c4 = 0.0f;
    field_c8 = 0.0f;
    if (p) {
        FUN_009a1ad0((char*)(p));
        ((nSPCreatureAnim::SAnim*)field_00)->Reset(0);
        GoalPool* pool = g_goalPool;
        GoalObj** top = pool->end;
        if (top < pool->cap) {
            pool->end = top + 1;
            if (top) {
                GoalObj* q = field_00;
                *top = q;
                if (q)
                    ((S_0099c970*)q)->f();
            }
        } else {
            pool->DoInsertValue((RefC**)top, (RefC* const*)this);
        }
        if (field_00) {
            GoalObj* t = field_00;
            field_00 = 0;
            t->Release();
        }
    }
    if (field_04) {
        GoalObj2* t = field_04;
        field_04 = 0;
        t->Release();
    }
    // children 0..7: {obj, -1.0f, 1.0f}
    ChildSlot* cs = (ChildSlot*)mChildren;
    cs[0].id = 0;
    cs[1].id = 0;
    cs[0].b = 1.0f;
    cs[0].a = -1.0f;
    cs[1].b = 1.0f;
    cs[1].a = -1.0f;
    _ReadWriteBarrier();
    cs[2].id = 0;
    cs[2].b = 1.0f;
    cs[2].a = -1.0f;
    _ReadWriteBarrier();
    cs[3].id = 0;
    cs[3].b = 1.0f;
    cs[3].a = -1.0f;
    _ReadWriteBarrier();
    cs[4].id = 0;
    cs[4].b = 1.0f;
    cs[4].a = -1.0f;
    _ReadWriteBarrier();
    cs[5].id = 0;
    cs[5].b = 1.0f;
    cs[5].a = -1.0f;
    _ReadWriteBarrier();
    cs[6].id = 0;
    cs[6].b = 1.0f;
    cs[6].a = -1.0f;
    _ReadWriteBarrier();
    cs[7].id = 0;
    cs[7].b = 1.0f;
    cs[7].a = -1.0f;
    mChildCount = 0;
    field_6c = 0;
    field_d8 = 0;
    field_dc = 0;
    field_e0 = 0;
    field_e4 = 0;
    field_e8 = 0;
    field_ec = 0;
}

// @ 0x00a00670
void AnimGoal_s009f_fa00::Stop(char a, char b)
{
    if (b == 0 && (field_00 != 0 || ((uint32_t)mChildCount < 8 && mChildren[mChildCount * 3] != 0)) &&
        field_c0 != 0) {
        if (field_c0 != 3) {
            field_c0 = 3;
            field_c4 = field_78;
        }
    } else if (a != 0) {
        Reset();
    } else {
        if (field_00)
            FUN_009a1ad0((char*)(field_00));
        field_c4 = 0.0f;
        field_c0 = 0;
    }
}

// @ 0x00a007d0
void QueuedBlender_s009f_fa00::ResetAll(char full)
{
    if (full) {
        mSeq = 1;
        _ReadWriteBarrier();
        CreatureInst_s009f_fa00* c = field_fbc;
        if (c) {
            field_fbc = 0;
            ((nSPCreatureAnim::creature_instance_data*)c)->Release();
        }
        field_fc0 = 0;
    }
    field_fac = 0;
    field_fb0 = 0.0f;
    field_f08 = 0xffffffff;
    field_f9c = -1;
    field_fa0 = -1;
    mCurrent = 0xffffffff;
    mPending = 0xffffffff;
    field_fb4 = 1.0f;
    field_fb8 = 0.0f;
    field_fc4 = g_defaultA;
    float fb = g_defaultB;
    field_fcc = 0;
    field_fc8 = fb;
    for (int i = 0; i < 16; ++i) {
        mGoals[i].Reset();
        mActive[i] = 0xffffffff;
        mQueue[i] = 0xffffffff;
    }
}

// @ 0x00a008b0
void QueuedBlender::ClearPendingGoal()
{
    if (mPending < 0x10) {
        AnimGoal* g = &mGoals[mPending];
        if (g->field_00 != 0 || ((uint32_t)g->mChildCount < 8 && g->mChildren[g->mChildCount * 3] != 0))
            ((AnimGoal_s009f_fa00*)g)->Reset();
        for (int i = 0; i < 16; ++i) {
            if (mActive[i] == mPending)
                mActive[i] = 0xffffffff;
        }
    }
}

// @ 0x00a00910
void QueuedBlender_s009f_fa00::SetCreature(CreatureInst_s009f_fa00* c, int v)
{
    ResetAll(1);
    CreatureInst_s009f_fa00* old = field_fbc;
    if (c != old) {
        if (c)
            ((S_00a17060*)c)->f();
        field_fbc = c;
        if (old)
            ((nSPCreatureAnim::creature_instance_data*)old)->Release();
    }
    field_fc0 = v;
}

// @ 0x00a00980
void QueuedBlender_s00a0_0980::ClearQueued()
{
    uint* p = mQueued;
    int n = 0x10;
    do {
        uint v = *p;
        if (v != 0xffffffffu && v != mDefault)
            ((AnimGoal_s009f_fa00*)&mCommands[v])->Reset();
        *p = 0xffffffffu;
        p++;
        n--;
    } while (n != 0);
    mQueueHead = 0xffffffffu;
    mQueueTail = 0xffffffffu;
}

// @ 0x00a009e0
uint FUN_00a009e0(QueuedBlender_s00a0_0980* b)
{
    int best = -1;
    int it = 0;
    for (;;) {
        if (best >= 0 && (uint)best != b->mDefault) {
            AnimCommand* c = &b->mCommands[best];
            if (c->mAnim == 0 &&
                (c->mDeferredIdx >= 8 || c->mDeferred[c->mDeferredIdx][0] == 0))
                return (uint)best;
        }
        if ((uint)best <= 0x10) {
            if (b->mCommands[best].mAnim == 0) {
                uint h = b->mCommands[best].mLinkedHandle;
                AnimCommand* p = 0;
                if (h != 0) {
                    AnimCommand* s = &b->mCommands[(h & 0xff) - 1];
                    if (s->mSeqGen == (h >> 8)) {
                        if (s->mAnim != 0) {
                            p = s;
                        } else {
                            uint h2 = s->mLinkedHandle;
                            if (h2 != 0) {
                                AnimCommand* s2 = &b->mCommands[(h2 & 0xff) - 1];
                                if (s2->mSeqGen == (h2 >> 8) && s2->mAnim != 0)
                                    p = s2;
                            }
                        }
                    }
                }
                if (p == 0) {
                    ((AnimGoal_s009f_fa00*)&b->mCommands[best])->Reset();
                    return (uint)best;
                }
            }
        }
        uint t = b->mCommandsTail;
        int nx = (int)(t + 1);
        if (nx >= 0) {
            best = nx % 16;
        } else {
            int m = (-nx) % 16;
            if (m != 0) m = 16 - m;
            best = m;
        }
        if (t == 0xf) b->mSeq++;
        it++;
        b->mCommandsTail = (uint)best;
        if (it >= 0x10) return 0xffffffffu;
    }
}

// @ 0x00a00d50
void QueuedBlender_s00a0_0980::Activate(uint i, char force)
{
    if (i >= 0x10) return;
    uint v = mActive[i];
    if (v >= 0x10) return;
    AnimCommand* c = &mCommands[v];
    if (*(float*)((uint8_t*)c + 0xc8) > 0.0f)
        FUN_00a00c40(i);
    v = mActive[i];
    c = &mCommands[v];
    if (c->mStatus != 0) return;
    void* anim = c->mAnim;
    if (c->mLinkedHandle == 0 && c->mCb1 != 0) {
        ((void (__cdecl*)(uint, uint, QueuedBlender_s00a0_0980*, uint))c->mCb1)
            (c->mCb1a, c->mCb1b, this, c->mSeqGen * 0x100 + 1 + (v & 0xff));
    }
    if (mFlagFcc) {
        c->mStatus = 1;
    } else {
        c->mStatus = 2;
        c->mCursor = 0.0f;
        mFlagFcc = true;
    }
    c->mTransition = c->mCursor;
    FUN_009a2cc0((void*)c->mAnim, (int)c->mAnimId);
    *(double*)((char*)c->mAnim + 0xb0) = (double)c->mDurationOverride;
    if (c->mFlag84) {
        uint d = mDefault;
        if (mActive[mPrimary] == d)
            mPrimary = i;
        if (*(uint32_t*)((uint8_t*)this + d * 0xf0 + 0xc8) == 0) {
            ((QueuedBlender*)this)->ClearPendingGoal();
        } else {
            uint v2 = mActive[i];
            if (v2 != d && v2 < 0x10 && d < 0x10)
                ((AnimGoal_s009f_fa00*)((uint8_t*)this + d * 0xf0 + 8))->Stop(1, 0);
        }
        mDefault = mActive[i];
    }
    if (force) {
        struct LocalH {
            static inline uint Get(const void* p) { return *(const uint*)p; }
        };
        ((XC*)mBakedMgr)->FUN_009abe90(*(uint*)mCreature, *(uint*)anim, c->mAnimId, 0);
        uint r = (uint)((XC*)mBakedMgr)->FUN_009aa8a0((RefB*)LocalH::Get(mCreature), (ObjX*)LocalH::Get(anim), (int)c->mAnimId);
        ((S9a9b90*)&c->mAnimBaked)->f((int)r);
    }
    mNewlyActivated[i] = true;
}

// @ 0x00a00f10
void QueuedBlender_s00a0_0980::Deactivate(uint idx)
{
    if (idx < 0x10) {
        uint v = mActive[idx];
        if (v < 0x10) {
            mActive[idx] = 0xffffffffu;
            AnimCommand* c = &mCommands[v];
            if (v != mDefault) {
                ((AnimGoal_s009f_fa00*)c)->Reset();
            } else {
                if (c->mAnim != 0)
                    FUN_009a1ad0((char*)((GoalObj*)c->mAnim));
                c->mTransition = 0.0f;
                c->mStatus = 0;
            }
        }
    }
    if (idx == mPrimary)
        ((QueuedBlender*)this)->TransitionToNextAnimation();
}

// @ 0x00a00f90
void QueuedBlender_s00a0_0980::FUN_00a00f90(AnimCommand* cmd, uint x)
{
    bool b1 = (mDefault < 0x10) && (cmd == &mCommands[mDefault]);
    bool b2 = (mPrimary < 0x10) && (cmd == &mCommands[mActive[mPrimary]]);
    if (!b1 || mQueueHead != 0xffffffffu) {
        ((AnimGoal_s009f_fa00*)cmd)->Stop(!b1, (int)x);
        if (cmd->mStatus == 0) {
            uint* p = mActive;
            int n = 0x10;
            do {
                if (cmd == &mCommands[*p])
                    *p = 0xffffffffu;
                p++;
                n--;
            } while (n != 0);
        }
        if (b2)
            ((QueuedBlender*)this)->TransitionToNextAnimation();
    }
}

// @ 0x00a01050
void QueuedBlender_s00a0_0980::FUN_00a01050(uint x)
{
    uint* p = mActive;
    int n = 0x10;
    do {
        uint v = *p;
        if (v < 0x10) {
            AnimCommand* c = &mCommands[v];
            if (c->mAnim != 0 ||
                (c->mDeferredIdx < 8 && c->mDeferred[c->mDeferredIdx][0] != 0))
                FUN_00a00f90(c, x);
        }
        p++;
        n--;
    } while (n != 0);
    mPrimary = ((QueuedBlender*)this)->FindFreeSlot();
}

// @ 0x00a01a00
int qb_add_query(anim_qb* __restrict qb, int param_2, AnimReference* refs, unsigned int refCount)
{
    if (param_2 == 0) return 0;
    unsigned int slot = qb_free_slot(qb);
    if (slot >= 16) return 0;
    anim_query* q = &qb->queries[slot];
    q->Reset();
    struct Local { static const unsigned int& min_u(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; } };
    unsigned int n = Local::min_u(refCount, 8u);
    if (n > 0) {
        AnimReference* src = refs;
        AnimReference* dst = q->anims;
        do { *dst = *src; ++src; ++dst; --n; } while (n != 0);
    }
    anim_query* __restrict qr = q;
    qr->field_A8 = 0.0;
    float one = nSPCreatureAnim::kOne;
    qr->field_70 = 0.0f;
    q->field_74 = -0.2f;
    q->field_D4 = false;
    q->field_BC = 0;
    q->animID = 0;
    q->field_7C = false;
    q->idle = false;
    q->field_8C = one;
    q->field_A0 = one;
    q->field_78 = 0.2f;
    q->field_CC = -1.0f;
    q->field_D0 = one;
    q->blendInTime = 0.2f;
    q->mode = 1;
    int seq = qb->field_0;
    q->field_B4 = seq;
    unsigned int id = (unsigned int)seq * 256 + (slot & 0xff) + 1;
    if (!LoadGoalChildren((QueuedBlender_s009f_fa00*)qb, (AnimGoal_s009f_fa00*)q)) qb_add(qb, q, id, param_2);
    return id;
}

// @ 0x00a01b50
bool qb_enable(anim_qb* qb, int animID)
{
    if (animID != 0) {
        GoalPair found;
        ResolveGoalPair(&found, (QueuedBlender_s009f_fa00*)qb, animID);
        if (found.second != 0) {
            anim_query* p = (anim_query*)found.second;
            qb_set_query(qb, p - qb->queries, p->mode, p->idle);
            found.first->field_7c = 1;
            p->field_7C = true;
        } else {
            anim_query* p = (anim_query*)found.first;
            qb_set_query(qb, p - qb->queries, p->mode, p->idle);
            p->field_7C = true;
        }
        return true;
    }
    return false;
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
void GetTickCount100ns(unsigned int *);
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); } }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
struct cStarRecordVector_s00ae_6970 { void Destroy(); };

struct V3Init_s009feff0 { V3Init_s009feff0* Init(); };       // 0x009feff0
struct ArrayElement { };
typedef void (ArrayElement::*ElementCtorDtor)();
void __stdcall VectorConstructorIterator(void* p, unsigned int size, int count, ElementCtorDtor ctor);   // 0x00401930
struct C_00a00490_s00a01c10 { void FUN_00a00490(); };
struct C_00a007d0_s00a01c10 { void FUN_00a007d0(unsigned int); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00a01c10
anim_qb::anim_qb()
{
    int t1005 = (int)this + 8;
    int t1006 = 15;
    do {
        *(int*)((char*)(hs_bind(t1005))) = 0;
        *(int*)((char*)t1005 + 4) = 0;
        VectorConstructorIterator((void*)(t1005 + 8), 12, 8, reinterpret_cast<ElementCtorDtor>(&V3Init_s009feff0::Init));
        ((C_00a00490_s00a01c10*)t1005)->FUN_00a00490();
        t1005 = t1005 + 240;
        t1006 = t1006 - 1;
    } while (t1006 >= 0);
    p_anim_cid = 0;
    ((C_00a007d0_s00a01c10*)this)->FUN_00a007d0(1);
    int t1021 = (int)this;
}

// @ 0x00a01c70
anim_qb::~anim_qb()
{
    Reset(1);
    if (p_anim_cid)
        ((nSPCreatureAnim::creature_instance_data*)p_anim_cid)->Release();
    anim_query* p = &queries[16];
    for (int i = 15; i >= 0; --i) {
        anim_query& q = *--p;
        ((AnimGoal_s009f_fa00*)&q)->Reset();
        if (q.field_4)
            FUN_009ae1c0((int*)q.field_4);
        if (q.field_0)
            ((S9a3630*)q.field_0)->f();
    }
}

// @ 0x00a01cd0
void anim_qb::UpdateQuery(uint32_t queryHandle, float deltaTime)
{
    int idx = (int)(queryHandle & 0xff) - 1;
    if ((unsigned int)idx >= 16)
        return;
    if (queries[idx].field_B4 != (int)(queryHandle >> 8))
        return;

    anim_query* q = &queries[idx];
    int otherIdx = (q->field_6C & 0xff) - 1;
    anim_query* other = &queries[otherIdx];
    q->field_C8 -= deltaTime;

    if (q->field_C0 != 0)
        return;
    if (q->field_0 == 0) {
        if (other->field_C0 == 3)
            return;
        if (!LoadGoalChildren((QueuedBlender_s009f_fa00*)this, (AnimGoal_s009f_fa00*)q))
            return;
        if (q->field_0 == 0)
            return;
    }
    if (!(q->field_C8 <= 0.0f))
        return;
    if (other->field_C0 != 3) {
        ((unsigned char*)q->field_0)[0xad] = q->field_D4;
        if (other->field_CC >= 0.0f) {
            q->field_CC = other->field_CC;
            q->field_0->mBlendB = other->field_CC;
        } else if (q->anims[q->field_68].duration >= 0.0f) {
            q->field_CC = q->anims[q->field_68].duration;
            q->field_0->mBlendB = q->anims[q->field_68].duration;
        }
        if (other->field_D0 != nSPCreatureAnim::kOne) {
            q->field_D0 = other->field_D0;
            q->field_0->mBlendB *= other->field_D0;
        } else if (q->anims[q->field_68].durationScale != nSPCreatureAnim::kOne) {
            q->field_D0 = q->anims[q->field_68].durationScale;
            q->field_0->mBlendB *= q->anims[q->field_68].durationScale;
        }
        q->field_0->mBlendA = q->field_C8 * g_13eb1bc;
        q->field_A8 = other->field_A8;

        for (int i = 0; i < 16; ++i) {
            if (field_F0C[i] == -1) {
                field_F0C[i] = idx;
                if (field_F0C[field_FA4] == otherIdx)
                    field_FA4 = i;
                if (q->idle && field_FA8 == otherIdx)
                    field_FA8 = idx;
                break;
            }
        }
    }

    q->field_6C = 0;
    other->field_6C = 0;
    if (other->field_C0 == 0) {
        for (int k = 0; k < 16; ++k) {
            if (other == &queries[field_F0C[k]])
                Remove(k);
        }
    } else {
        ((AnimGoal_s009f_fa00*)other)->Stop(q->idle ? 0 : 1, 0);
    }
}

// @ 0x00a01f10
void anim_qb::Foo(int a, int b)
{
    anim_query* q = (anim_query*)FindGoalByHandle((QueuedBlender*)this, a);
    if (q)
        ((QueuedBlender_s00a0_0980*)this)->FUN_00a00f90((AnimCommand*)((AnimCommand*)q), b);
}

// How far `time` is through `duration`; 0 for an empty duration.
static __forceinline float BlendRatio(float duration, const float& time)
{
    return duration > 0.0f ? f_9b01e0(0.0f, duration, time) : 0.0f;
}
static __forceinline const float& SmallerBlend(const float& a, const float& b) { return b > a ? a : b; }
static __forceinline const float& LargerBlend(const float& a, const float& b) { return b > a ? b : a; }

// @ 0x00a01f40
void anim_qb::Update(float dt, bool b, int a, int c)
{
    field_FB4 = 0.0f;
    field_FB8 = 0.0f;
    float notW;
    if (b)
        field_FC4 = LargerBlend(field_FC4 - dt, 0.0f);
    else
        field_FC4 = SmallerBlend(gBlendFadeTime, field_FC4 + dt);
    if (gBlendFadeTime > 0.0f && dt > 0.0f) {
        const float w = field_FC4;
        notW = 1.0f - f_9b01e0(0.0f, gBlendFadeTime, w);
        field_FAC = (w > 0.0f);
    } else if (b) {
        notW = 1.0f;
        field_FC4 = 0.0f;
        field_FAC = false;
    } else {
        notW = 0.0f;
        field_FC4 = gBlendFadeTime;
        field_FAC = true;
    }

    if (*(char*)((char*)p_anim_cid + 0x261) != 0)
        field_FC8 = 0.0f;
    else
        field_FC8 = SmallerBlend(gQueryBlendTime, field_FC8 + dt);
    field_FB0 = f_9b01e0(0.0f, gQueryBlendTime, field_FC8);

    memset(&field_F8C, 0, 4 * sizeof(int));

    for (uint32_t i = 0; i < 16; ++i) {
        int qi = field_F0C[i];
        if ((unsigned)qi < 16) {
            anim_query& qq = queries[qi];
            if (qq.field_0 != 0 ||
                ((unsigned)qq.field_68 < 8 && qq.anims[qq.field_68].animID != 0)) {
                qq.field_94 = 0.0f;
                qq.field_98 = 0.0f;
                if (qq.field_6C != 0)
                    UpdateQuery(qq.field_6C, dt);
                if (qq.field_0 != 0) {
                    if (qq.field_C0 == 0)
                        ((QueuedBlender_s00a0_0980*)this)->Activate(i, c);
                    RefObj* const anim = qq.field_0;
                    if (anim != 0 && qq.field_C0 != 0) {
                        float f = 1.0f;
                        switch (qq.field_C0) {
                        case 1:
                            f = 1.0f - BlendRatio(qq.blendInTime, qq.field_C4);
                            break;
                        case 3:
                            f = BlendRatio(qq.field_78, qq.field_C4);
                            break;
                        }
                        f = qq.field_90 * qq.field_8C * f;
                        if (f < gMinBlendWeight)
                            f = 0.0f;
                        qq.field_94 = f;
                        qq.field_98 = f * notW;
                        field_FB4 += f;
                        field_FB8 += qq.field_98;
                        qq.field_B8 = FUN_009a2c90((int)anim, dt, field_FAC, 1);
                        qq.field_A8 += dt;
                    }
                }
                continue;
            }
        }
        Remove(i);
    }

    nSPCreatureAnim::FUN_009b3bc0((int)p_anim_cid);

    for (int i = 0; i < 16; ++i) {
        int qi = field_F0C[i];
        if ((unsigned)qi < 16) {
            anim_query& qq = queries[qi];
            if (qq.field_0 != 0 && qq.field_C0 != 0) {
                if (field_FAC && qq.field_94 > g_1485378) {
                    e110::AccumulateAnimationMotion(qq.field_94, (e110::CreatureInstance*)p_anim_cid, (e110::AnimSet*)qq.field_0, true, false, !qq.field_9C);
                    qq.field_9C = true;
                } else {
                    qq.field_9C = false;
                }
                if ((char)c && qq.field_98 > g_1485378 && qq.field_4 != 0) {
                    RefObj* o = qq.field_4;
                    RefObj* const set = qq.field_0;
                    void* const cid = p_anim_cid;
                    o->Acac0(o->Ac2b0() * qq.field_B8, cid, set, qq.field_98, 1, 0, !qq.field_9D);
                    qq.field_9D = true;
                } else {
                    qq.field_9D = false;
                }
            }
        }
    }

    nSPCreatureAnim::FinalizeCreatureGoals((nSPCreatureAnim::creature_instance_data_s009b_c580*)p_anim_cid);
}

extern "C" int __fastcall FUN_0099d060(uint32_t* self);
extern "C" int __cdecl FUN_009a4430(...);
extern "C" int __cdecl FUN_009a4550(...);
extern "C" int __cdecl FUN_009ff6f0(...);
// @ 0x00a02440
bool anim_qb::Bar(int param)
{
    int v_l4;
    int t1019;
    int t1020;
    int t1006 = (int)FUN_009ff6f0(this, param);
    do {
        int il2c_f1 = 0;
        int il2c_f2 = 0;
        if (t1006 != 0) {
            if (*(int*)((char*)t1006 + 108) == 0) {
                break;
            }
            if ((unsigned int)*(int*)((char*)t1006 + 104) < 8) {
                do {
                    int t1010 = *(volatile int*)((char*)t1006 + 104);
                    int t1013 = *(int*)((char*)t1006 + (t1010 + (t1010 * 2))*4 + 8);
                    v_l4 = 0;
                    int t1015 = *(int*)(*(int*)&p_anim_cid);
                    int t1016 = (int)((int(__cdecl*)(...))&FUN_009a38f0)(t1015, t1013, (unsigned int)&v_l4);
                    if ((unsigned char)t1016 != (unsigned char)0) {
                        t1019 = v_l4;
                        if (t1019 != 0) {
                            il2c_f2 = 1;
                            break;
                        }
                    } else {
                        t1020 = (int)FUN_009a4430(0, t1013, 0);
                        if (t1020 != 0) {
                            ((S_0099c660*)t1020)->f();
                            int t1029 = *(int*)(*(int*)&p_anim_cid);
                            if ((int)FUN_009a4550(t1029, t1020) != 0) {
                                il2c_f1 = 1;
                                break;
                            }
                            FUN_0099d060((uint32_t*)t1020);
                        }
                        t1019 = v_l4;
                    }
                    *(int*)((char*)t1006 + 104) += 1;
                    if (t1019 != 0) {
                        ((nSPCreatureAnim::RefBlock*)t1019)->Release();
                    }
                } while ((unsigned int)*(int*)((char*)t1006 + 104) < 8);
            }
        }
        do {
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    return false;
                }
                FUN_0099d060((uint32_t*)t1020);
                t1019 = v_l4;
                if (t1019 == 0) {
                    break;
                }
            }
            ((nSPCreatureAnim::RefBlock*)t1019)->Release();
        } while (0);
        ((anim_qb*)this)->UpdateQuery((unsigned int)param, (float)((float)0));
    } while (0);
    return true;
}

static inline float DotProduct(const Vector3& a, const Vector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// Intersects the ray origin + t * direction with an oriented box of size (sizeX, sizeY, sizeZ) around `center`.
// Stores where the ray enters the box and the normal of the face it enters through; returns whether it hits.
// @ 0x00a02530
extern "C" int __cdecl RaySlab(const Vector3& origin, const Vector3& direction, const Vector3& center,
                               const rw::math::fpu::Matrix33Template<float, 0>& orientation,
                               float sizeX, float sizeY, float sizeZ, float* tEnter, Vector3* normal)
{
    float half[3];
    half[0] = sizeX * 0.5f;
    half[1] = sizeY * 0.5f;
    half[2] = sizeZ * 0.5f;
    float tFar = 3.402823466e+38F;
    float tNear = -3.402823466e+38F;
    unsigned int face = 0;
    do {
        unsigned int axis = face >> 1;
        float sign = (float)((face & 1) ? 1 : -1);
        Vector3 n;
        n.x = orientation.xAxis[axis];
        n.y = orientation.yAxis[axis];
        n.z = orientation.zAxis[axis];
        n.z *= sign;
        n.x *= sign;
        n.y *= sign;
        float denom = DotProduct(direction, n);
        float t;
        if (fabsf(denom) > 1e-06f)
            t = (half[axis] - DotProduct(center, n) + DotProduct(origin, n)) * (-1.0f / denom);
        else
            t = 3.402823466e+38F;
        if (denom < 0.0f) {
            if (t < tFar)
                tFar = t;
        } else if (t > tNear) {
            if (normal) {
                n.x = -n.x;
                n.y = -n.y;
                n.z = -n.z;
                normal->x = n.x;
                normal->y = n.y;
                normal->z = n.z;
            }
            tNear = t;
        }
        ++face;
    } while (face < 6);
    if (tEnter)
        *tEnter = tNear;
    return tFar - tNear > 1e-06f;
}

// @ 0x00a02710
bool SP::cAnimatingCreature::IsOrientStartAnim(unsigned int animID) // @ 0xa02710
{
    if (animID == 0x4866d8e || animID == 0x452b634 || animID == 0x5cb2176)
        return true;
    return false;
}

// @ 0x00a02740
bool SP::cAnimatingCreature::IsOrientStopAnim(unsigned int animID) // @ 0xa02740
{
    if (animID == 0x4866db9 || animID == 0x4866dc3 || animID == 0x4866dcb || animID == 0x4866dd4 ||
        animID == 0x5cb21ae || animID == 0x5cb21af || animID == 0x5cb21b0 || animID == 0x452b651 ||
        animID == 0x4482911 || animID == 0x4482918 || animID == 0x448291f)
        return true;
    return false;
}

// @ 0x00a027a0
bool SP::cAnimatingCreature::IsOrientIdleAnim(unsigned int id)
{
    if (id != 0x4866d8e && id != 0x452b634 && id != 0x5cb2176) {
        if (!IsOrientStopAnim(id) &&
            id != 0x4866dab && id != 0x5cb2177 && id != 0x44828e9 &&
            id != 0x4482906 && id != 0x452b64a)
            return false;
    }
    return true;
}

// @ 0x00a02800
bool SP::cAnimatingCreature::IsRestIdleAnim(unsigned int id)
{
    if (id != 0x2481de5 && id != 0x27844ad && id != 0x4330667 && id != 0x5b6ddae) {
        if (!IsOrientIdleAnim(id))
            return false;
    }
    return true;
}

// @ 0x00a02840
bool SP::cAnimatingCreature::IsMoveIdleAnim(unsigned int id)
{
    if (id == 0x2481de6 || id == 0x354559b || id == 0x35455a4 ||
        id == 0x4485a08 || id == 0x4485a0f)
        return true;
    return false;
}

// @ 0x00a02a00
void __thiscall cAnimatingCreature_s00a0_27a0::Forward(int a, int b, int c)
{
    SetGoalFieldE0((QueuedBlender_s009f_fa00*)table, a, b, c);
}

// @ 0x00a02ab0
bool __thiscall cAnimatingCreature_s00a0_27a0::Attach(int v)
{
    void* p = v ? FindSlot(table, (uint32)v) : RootSlot(table);
    if (p)
        ((QueuedBlender_s00a0_0980*)table)->FUN_00a00f90((AnimCommand*)p, 0);
    return true;
}

// @ 0x00a02b00
bool __thiscall cAnimatingCreature_s00a0_27a0::Detach(int v)
{
    ((QueuedBlender_s00a0_0980*)table)->FUN_00a01050(v);
    return true;
}

// @ 0x00a02b40
bool __thiscall cAnimatingCreature_s00a0_27a0::QueryA(int v)
{
    if (table)
        return FindGoalByID((QueuedBlender*)table, v, (int*)0);
    return false;
}

// @ 0x00a02b70
bool __thiscall cAnimatingCreature_s00a0_27a0::QueryB(int v)
{
    if (table) {
        bool found = FindGoalValue((QueuedBlender*)table, v) != 0;
        return found;
    }
    return false;
}

// @ 0x00a02bd0
int __thiscall cAnimatingCreature_s00a0_27a0::Selector()
{
    int v = sel50[1];
    if (v == 4)
        v = sel50[0];
    return v;
}

// @ 0x00a02bf0
void __thiscall cAnimatingCreature_s00a0_27a0::SetMode(const int* v, uint8 b)
{
    f154 = (b != 0) + 1;
    f164 = v[0];
    f168 = v[1];
    f16c = v[2];
}

// @ 0x00a02c40
void __thiscall cAnimatingCreature_s00a0_27a0::SetRestIdleAnimHandle()
{
    for (uint32 i = 0; i < 16; i++) {
        HandleTable* t = table;
        if (t->live[i]) {
            uint32 idx = t->tbl[i];
            Node* n = &t->nodes[idx];
            if (((SP::cAnimatingCreature*)this)->IsRestIdleAnim(n->id))
                f188 = packHandle(n->value, (uint8)idx);
        }
    }
}

// @ 0x00a02cd0
uint8 __thiscall cAnimatingCreature_s00a0_27a0::Swap48(uint8 v)
{
    uint8 old = f48;
    f48 = v;
    return old;
}

// @ 0x00a02ce0
void __thiscall cAnimatingCreature_s00a0_27a0::Set38(uint8 a, int b, int c)
{
    f38 = a;
    f3c = b;
    f40 = c;
}

// @ 0x00a02d00
void __thiscall cAnimatingCreature_s00a0_27a0::SetSel(int i, int v)
{
    sel50[i] = v;
}

// @ 0x00a02d40
void __stdcall Forward5(int a, int b, int c, int d, int e)
{
    BigForward(a, b, c, d, e, 0);
}

// @ 0x00a02d70
void* __thiscall RootThunk::RootOnly(void* p)
{
    return GetCurrentGoal((QueuedBlender*)p);
}

// @ 0x00a02d80
struct VT3_00a02d80 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
void FUN_00a02d80(VT3_00a02d80* o) { o->v2(); }

// @ 0x00a02d90
const char* __stdcall FUN_00a02d90(int) { return "Toggle creature blocks mode."; }

// @ 0x00a02da0
__declspec(noinline) void BuildBoxVertices_00a02da0(float *out,float *m,float *pos,float *lo,float *hi, float color)
{
  float m00;
  float m10;
  float m20;
  float m01;
  float m11;
  float m21;
  float m02;
  float m12;
  float m22;
  float loX;
  float loY;
  float hiY;
  float cHHLY;
  float cHHLZ;
  float negM00;
  float negM10;
  float negM20;
  float negM01;
  float negM11;
  float negM21;
  float negM02;
  float negM12;
  float negM22;
  float hiPlaneX;
  float hiPlaneZ;
  float hiPlaneY;
  float cLLHX;
  float cLLHY;
  float cLLLX;
  float cLLLY;
  float cLLHZ;
  float cLHHX;
  float cLHHY;
  float cLHLX;
  float cLHLY;
  float cLHHZ;
  float cLHLZ;
  float cHLHX;
  float cHLHY;
  float cHLLX;
  float cHLLY;
  float cHLHZ;
  float cHLLZ;
  float cHHHX; // reused: hi.z first, then the corner HHH x
  float cHHHY;
  float hiX;   // reused: lo.z, then hi.x, then the corner HHH z (the compiler keeps one register)
  float cHHLX;
  float cLLLZ;
  
  m00 = *m;
  m10 = m[3];
  m20 = m[6];
  m01 = m[1];
  m11 = m[4];
  m21 = m[7];
  negM00 = -m00;
  negM10 = -m10;
  negM20 = -m20;
  negM01 = -m01;
  negM11 = -m11;
  negM21 = -m21;
  m02 = m[2];
  m12 = m[5];
  m22 = m[8];
  negM02 = -m02;
  negM12 = -m12;
  negM22 = -m22;
  loX = *lo;
  loY = lo[1];
  hiX = lo[2];
  cHHLX = *pos + hiX * m02;
  cHHLY = m12 * hiX + pos[1];
  cHHLZ = m22 * hiX + pos[2];
  hiX = *hi;
  hiY = hi[1];
  cHHHX = hi[2];
  hiPlaneX = *pos + cHHHX * m02;
  hiPlaneY = m12 * cHHHX + pos[1];
  cLLHX = loY * m01 + loX * m00;
  hiPlaneZ = m22 * cHHHX + pos[2];
  cLLHY = m11 * loY + m10 * loX;
  cLLLX = cLLHX + cHHLX;
  cLLLY = cLLHY + cHHLY;
  cLLHZ = m21 * loY + m20 * loX;
  cLLLZ = cHHLZ + cLLHZ;
  cLLHX = cLLHX + hiPlaneX;
  cLLHY = cLLHY + hiPlaneY;
  cLLHZ = hiPlaneZ + cLLHZ;
  cLHHX = hiY * m01 + loX * m00;
  cLHHY = m11 * hiY + m10 * loX;
  cLHLX = cLHHX + cHHLX;
  cLHLY = cLHHY + cHHLY;
  cLHHZ = m21 * hiY + m20 * loX;
  cLHLZ = cLHHZ + cHHLZ;
  cLHHX = cLHHX + hiPlaneX;
  cLHHY = cLHHY + hiPlaneY;
  cLHHZ = hiPlaneZ + cLHHZ;
  cHLHX = hiX * m00 + loY * m01;
  cHLHY = m10 * hiX + m11 * loY;
  cHLLX = cHLHX + cHHLX;
  cHLLY = cHLHY + cHHLY;
  cHLHZ = m20 * hiX + m21 * loY;
  cHLLZ = cHLHZ + cHHLZ;
  cHLHX = cHLHX + hiPlaneX;
  cHLHY = cHLHY + hiPlaneY;
  cHLHZ = hiPlaneZ + cHLHZ;
  cHHHX = hiY * m01 + hiX * m00;
  cHHHY = m11 * hiY + m10 * hiX;
  cHHLX = cHHHX + cHHLX;
  cHHLY = cHHHY + cHHLY;
  hiX = m21 * hiY + m20 * hiX;
  cHHLZ = hiX + cHHLZ;
  cHHHX = cHHHX + hiPlaneX;
  *out = cLLLX;
  cHHHY = cHHHY + hiPlaneY;
  out[1] = cLLLY;
  hiX = hiX + hiPlaneZ;
  out[2] = cLLLZ;
  out[4] = negM10;
  out[5] = negM20;
  float uvU = g_flt_01551a88;
  out[3] = negM00;
  float uvV = g_flt_01551a84;
  out[6] = color;
  out[7] = uvU;
  out[8] = uvV;
  out[9] = cLLHX;
  out[10] = cLLHY;
  out[0xb] = cLLHZ;
  out[0xc] = negM00;
  out[0xd] = negM10;
  out[0xe] = negM20;
  out[0xf] = color;
  out[0x10] = 0.0f;
  out[0x11] = uvV;
  out[0x12] = cLHHX;
  out[0x13] = cLHHY;
  out[0x14] = cLHHZ;
  out[0x15] = negM00;
  out[0x16] = negM10;
  out[0x17] = negM20;
  out[0x18] = color;
  out[0x19] = 0.0f;
  out[0x1a] = 0.0f;
  out[0x1b] = cLHLX;
  out[0x1c] = cLHLY;
  out[0x1d] = cLHLZ;
  out[0x1e] = negM00;
  out[0x1f] = negM10;
  out[0x20] = negM20;
  out[0x22] = uvU;
  out[0x21] = color;
  out[0x23] = 0.0f;
  out[0x24] = cLLLX;
  out[0x25] = cLLLY;
  out[0x26] = cLLLZ;
  out[0x27] = negM01;
  out[0x28] = negM11;
  out[0x29] = negM21;
  out[0x2a] = color;
  out[0x2b] = uvU;
  out[0x2c] = uvV;
  out[0x2d] = cHLLX;
  out[0x2e] = cHLLY;
  out[0x2f] = cHLLZ;
  out[0x30] = negM01;
  out[0x31] = negM11;
  out[0x32] = negM21;
  out[0x33] = color;
  out[0x34] = 0.0f;
  out[0x35] = uvV;
  out[0x36] = cHLHX;
  out[0x37] = cHLHY;
  out[0x38] = cHLHZ;
  out[0x39] = negM01;
  out[0x3a] = negM11;
  out[0x3b] = negM21;
  out[0x3c] = color;
  out[0x3d] = 0.0f;
  out[0x3e] = 0.0f;
  out[0x3f] = cLLHX;
  out[0x40] = cLLHY;
  out[0x41] = cLLHZ;
  out[0x42] = negM01;
  out[0x43] = negM11;
  out[0x44] = negM21;
  out[0x46] = uvU;
  out[0x45] = color;
  out[0x47] = 0.0f;
  out[0x48] = cLLLX;
  out[0x49] = cLLLY;
  out[0x4a] = cLLLZ;
  out[0x4b] = negM02;
  out[0x4c] = negM12;
  out[0x4d] = negM22;
  out[0x4e] = color;
  out[0x4f] = uvU;
  out[0x50] = uvV;
  out[0x51] = cLHLX;
  out[0x52] = cLHLY;
  out[0x53] = cLHLZ;
  out[0x54] = negM02;
  out[0x55] = negM12;
  out[0x56] = negM22;
  out[0x57] = color;
  out[0x58] = 0.0f;
  out[0x59] = uvV;
  out[0x5a] = cHHLX;
  out[0x5b] = cHHLY;
  out[0x5c] = cHHLZ;
  out[0x5d] = negM02;
  out[0x5e] = negM12;
  out[0x5f] = negM22;
  out[0x60] = color;
  out[0x61] = 0.0f;
  out[0x62] = 0.0f;
  out[99] = cHLLX;
  out[100] = cHLLY;
  out[0x65] = cHLLZ;
  out[0x66] = negM02;
  out[0x67] = negM12;
  out[0x68] = negM22;
  out[0x6a] = uvU;
  out[0x69] = color;
  out[0x6b] = 0.0f;
  out[0x6c] = cHHHX;
  out[0x6d] = cHHHY;
  out[0x6e] = hiX;
  out[0x6f] = m00;
  out[0x70] = m10;
  out[0x71] = m20;
  out[0x73] = uvU;
  out[0x72] = color;
  out[0x74] = uvV;
  out[0x75] = cHLHX;
  out[0x76] = cHLHY;
  out[0x77] = cHLHZ;
  out[0x78] = m00;
  out[0x7a] = m20;
  out[0x79] = m10;
  out[0x7b] = color;
  out[0x7c] = 0.0f;
  out[0x7d] = uvV;
  out[0x7e] = cHLLX;
  out[0x7f] = cHLLY;
  out[0x80] = cHLLZ;
  out[0x81] = m00;
  out[0x83] = m20;
  out[0x82] = m10;
  out[0x84] = color;
  out[0x85] = 0.0f;
  out[0x86] = 0.0f;
  out[0x87] = cHHLX;
  out[0x88] = cHHLY;
  out[0x89] = cHHLZ;
  out[0x8a] = m00;
  out[0x8c] = m20;
  out[0x8b] = m10;
  out[0x8d] = color;
  out[0x8e] = uvU;
  out[0x8f] = 0.0f;
  out[0x90] = cHHHX;
  out[0x91] = cHHHY;
  out[0x92] = hiX;
  out[0x93] = m01;
  out[0x94] = m11;
  out[0x95] = m21;
  out[0x97] = uvU;
  out[0x96] = color;
  out[0x98] = uvV;
  out[0x99] = cHHLX;
  out[0x9a] = cHHLY;
  out[0x9b] = cHHLZ;
  out[0x9c] = m01;
  out[0x9d] = m11;
  out[0x9e] = m21;
  out[0xa0] = 0.0f;
  out[0x9f] = color;
  out[0xa1] = uvV;
  out[0xa2] = cLHLX;
  out[0xa3] = cLHLY;
  out[0xa4] = cLHLZ;
  out[0xa6] = m11;
  out[0xa5] = m01;
  out[0xa7] = m21;
  out[0xa8] = color;
  out[0xa9] = 0.0f;
  out[0xaa] = 0.0f;
  out[0xac] = cLHHY;
  out[0xad] = cLHHZ;
  out[0xab] = cLHHX;
  out[0xaf] = m11;
  out[0xae] = m01;
  out[0xb0] = m21;
  out[0xb1] = color;
  out[0xb2] = uvU;
  out[0xb3] = 0.0f;
  out[0xb4] = cHHHX;
  out[0xb5] = cHHHY;
  out[0xb6] = hiX;
  out[0xb7] = m02;
  out[0xb8] = m12;
  out[0xb9] = m22;
  out[0xba] = color;
  out[0xbb] = uvU;
  out[0xbc] = uvV;
  out[0xbe] = cLHHY;
  out[0xbd] = cLHHX;
  out[0xbf] = cLHHZ;
  out[0xc0] = m02;
  out[0xc1] = m12;
  out[0xc2] = m22;
  out[0xc4] = 0.0f;
  out[0xc5] = uvV;
  out[0xc3] = color;
  out[0xc6] = cLLHX;
  out[199] = cLLHY;
  out[200] = cLLHZ;
  out[0xc9] = m02;
  out[0xca] = m12;
  out[0xcb] = m22;
  out[0xcd] = 0.0f;
  out[0xcc] = color;
  out[0xce] = 0.0f;
  out[0xcf] = cHLHX;
  out[0xd0] = cHLHY;
  out[0xd1] = cHLHZ;
  out[0xd2] = m02;
  out[0xd3] = m12;
  out[0xd4] = m22;
  out[0xd5] = color;
  out[0xd6] = uvU;
  out[0xd7] = 0.0f;
  return;
}

// @ 0x00a03da0
// GlobalState: soft-state dirty bits, transform type, current transform and its local copy.
extern "C" uint32_t g_16f9528;
extern "C" uint32_t g_16f96a0;
extern "C" void* g_16fa380;
extern "C" __m128 g_16fa4f0[4];
struct TransformRows { __m128 r[4]; };
// One row of the transposed transform; w repeats x.
static __forceinline __m128 MakeRow(float x, float y, float z) { return _mm_set_ps(x, z, y, x); }
const float* FUN_00a03da0(void* target, const float* m, const float* pos, float scale)
{
	__m128 right = MakeRow(m[0] * scale, m[3] * scale, m[6] * scale);
	__m128 forward = MakeRow(m[1] * scale, m[4] * scale, m[7] * scale);
	__m128 up = MakeRow(m[2] * scale, m[5] * scale, m[8] * scale);
	__m128 position = MakeRow(pos[0], pos[1], pos[2]);

	TransformRows t;
	t.r[0] = right;
	t.r[1] = forward;
	t.r[2] = up;
	t.r[3] = position;

	g_16f9528 |= 1;
	g_16f96a0 = 2;
	g_16fa380 = g_16fa4f0;
	g_16fa4f0[0] = t.r[0];
	g_16fa4f0[1] = t.r[1];
	g_16fa4f0[2] = t.r[2];
	g_16fa4f0[3] = t.r[3];
	return m;
}

// @ 0x00a03e80
void FUN_00a03e80(DebugTarget* target, const float* m, const float* pos, float scale, const float* negOffset, const float* extents, uint32_t color, int arg8)
{
	FUN_00a03da0(target, m, pos, scale);

	void* verts;
	char aux[4];
	if (!FUN_006ddcc0(4, 0x18, &verts, aux))
		return;

	float basis[9];
	float center[3];
	basis[1] = 0.0f; basis[2] = 0.0f; basis[3] = 0.0f;
	basis[5] = 0.0f; basis[6] = 0.0f; basis[7] = 0.0f;
	basis[8] = 1.0f; basis[4] = 1.0f; basis[0] = 1.0f;
	center[0] = 0.0f; center[1] = 0.0f; center[2] = 0.0f;
	BuildBoxVertices_00a02da0(verts, basis, center, negOffset, extents, color);
	FUN_006ddd40(3, target, arg8);
}

// Same rotation as 0x009a46a0, expanded in place here.
static __forceinline void QuaternionToMatrix(float* m, const rw::math::fpu::QuaternionTemplate<float, 0>& q)
{
	const float x = q.x;
	const float y = q.y;
	const float z = q.z;
	const float w = q.w;
	const float xx = x * x;
	const float yy = y * y;
	const float zz = z * z;
	const float xy = y * x;
	const float xz = z * x;
	const float yz = z * y;
	const float wx = w * x;
	const float wy = w * y;
	const float wz = w * z;
	m[0] = 1.0f - (zz + yy) * 2.0f;
	m[1] = (xy - wz) * 2.0f;
	m[2] = (wy + xz) * 2.0f;
	m[3] = (wz + xy) * 2.0f;
	m[4] = 1.0f - (zz + xx) * 2.0f;
	m[5] = (yz - wx) * 2.0f;
	m[6] = (xz - wy) * 2.0f;
	m[7] = (wx + yz) * 2.0f;
	m[8] = 1.0f - (yy + xx) * 2.0f;
}
static __forceinline cSPVector3 Negated(const cSPVector3& v)
{
	cSPVector3 r;
	r.x = -v.x;
	r.y = -v.y;
	r.z = -v.z;
	return r;
}
static __forceinline cSPVector3 Scaled(const cSPVector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline void AddBox(void* vertices, const DebugEntry* entry, float invScale, ColorARGB color)
{
	const DebugShape* shape = entry->m_shape;
	const cSPVector3 low = Negated(shape->m_extents);
	const cSPVector3 center = Scaled(entry->m_position, invScale);
	float rotation[9];
	QuaternionToMatrix(rotation, entry->m_orientation);
	BuildBoxVertices_00a02da0(vertices, rotation, &center.x, &low.x, &shape->m_extents.x, *(const uint32_t*)&color);
}

// @ 0x00a03f50
// The first box gets its own colour. When the whole batch cannot be locked, each box is locked and drawn alone.
void DrawBodyBoxes(DebugTarget* target, const DebugBody* body, ColorARGB color, ColorARGB firstColor, int flags)
{
	{
		float rotation[9];
		QuaternionToMatrix(rotation, body->m_orientation);
		FUN_00a03da0(target, rotation, &body->m_position.x, body->m_scale);
	}
	const float invScale = 1.0f / body->m_scale;
	const unsigned count = body->m_end - body->m_begin;
	void* vertices;
	char aux[4];
	if (FUN_006ddcc0(4, count * 0x18, &vertices, aux))
	{
		char* out = (char*)vertices;
		for (unsigned i = 0; i < count; i++)
		{
			const DebugEntry* const entry = body->m_begin + i;
			const ColorARGB& boxColor = i == 0 ? firstColor : color;
			AddBox(out, entry, invScale, boxColor);
			out += 0x360;
		}
		FUN_006ddd40(3, target, flags);
	}
	else
	{
		for (unsigned i = 0; i < count; i++)
		{
			const DebugEntry* const entry = body->m_begin + i;
			if (FUN_006ddcc0(4, 0x18, &vertices, aux))
			{
				const ColorARGB& boxColor = i == 0 ? firstColor : color;
				AddBox(vertices, entry, invScale, boxColor);
				FUN_006ddd40(3, target, flags);
			}
		}
	}
}

// @ 0x00a04550
void cAnimatingCreature_s00a0_3da0::FUN_00a04550(int index, const float* value)
{
	AnimBody* body = m_body;
	if (!body)
		return;
	float* data = (float*)body->m_data;
	if (!data)
		return;
	if ((unsigned)index >= 3)
		return;
	float* dst = data + index * 3 + 0xc9;
	dst[0] = value[0];
	dst[1] = value[1];
	dst[2] = value[2];
}

// The four blend weights, built whole for each mode and assigned to the caller's vector.
struct BlendVector_s00a0_4590 {
    float x, y, z, w;
    BlendVector_s00a0_4590() {}
    BlendVector_s00a0_4590(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
// @ 0x00a04590
void FUN_00a04590(cAnimatingCreature_s00a0_3da0* self, BlendVector_s00a0_4590* out)
{
    int mode = self->m_mode54;
    if (mode == 4)
        mode = self->m_mode50;
    switch (mode) {
    case 0:
        *out = BlendVector_s00a0_4590(1.0f, 0.0f, 0.0f, 1.0f);
        break;
    case 1:
        *out = BlendVector_s00a0_4590(1.0f, 0.0f, 1.0f, 1.0f);
        break;
    case 2:
        *out = BlendVector_s00a0_4590(0.0f, 0.0f, 1.0f, 1.0f);
        break;
    default:
        return;
    }
}

// @ 0x00a04630
void FUN_00a04630(cAnimatingCreature_s00a0_3da0* self, unsigned char param2, unsigned char param3)
{
	AnimBody* body = self->m_body;
	PartList* parts = body->m_parts;
	if (parts == 0)
	{
		if (self->m_inst != 0)
		{
			struct Vec3i { uint32_t x, y, z; };
			struct Mat3 { float m[9]; };
			struct InstXform {
				unsigned short flags;
				signed short dirty;
				Vec3i pos;
				float scale;
				Mat3 basis;
			};

			InstXform* t = (InstXform*)&self->m_inst->m_flags;
			t->pos.x = *(uint32_t*)&body->m_px;
			t->pos.y = *(uint32_t*)&body->m_py;
			t->pos.z = *(uint32_t*)&body->m_pz;
			t->flags |= 4;
			t->dirty++;

			float quat[4];
			quat[0] = -body->m_qw;
			quat[1] = -body->m_qx;
			quat[2] = -body->m_qy;
			quat[3] = body->m_qz;

			float local[9];
			float* mat = FUN_009a46a0(local, quat);
			InstXform* t2 = (InstXform*)&self->m_inst->m_flags;
			t2->basis = *(Mat3*)mat;
			t2->flags |= 2;
			t2->dirty++;

			InstXform* t3 = (InstXform*)&self->m_inst->m_flags;
			t3->scale = body->m_scale;
			t3->dirty++;
		}
		return;
	}

	float blend[4];
	blend[0] = self->m_blendX;
	blend[1] = self->m_blendY;
	blend[2] = self->m_blendZ;
	blend[3] = self->m_blendW;
	unsigned char flag = self->m_flag84;
	if (param2)
	{
		flag = 0;
		BlendCall_s00a0_4630::FUN_00a04590(self, blend);
	}
	float d = param3 ? 0.0f : blend[3];
	int mode = self->m_mode54;
	int m1 = mode;
	if (mode == 4) m1 = self->m_mode50;
	int m2 = mode;
	if (mode == 4) m2 = self->m_mode50;
	((creature_mesh_instance_data*)parts)->Update((Bone*)((char*)self->m_scene190 + 0x68),
	                    blend[0], blend[1], blend[2], d,
	                    m2 == 2,
	                    m1 > 0,
	                    *(bool*)&flag);
}

// @ 0x00a047d0
extern "C" const double g_1448b20;
void cAnimatingCreature_s00a0_3da0::Teleport(unsigned char param2)
{
	m_body->FUN_009b3b20(m_frame04, m_frame10, 0);
	((nSPCreatureAnim::TargetFrame*)m_body)->Set(&m_body->m_px, &m_body->m_qw);
	FUN_009bc580((CreatureInst*)m_body, (float)(param2 ? g_1448b20 : 0.0));

	FUN_00a04630(this, *PropOf(m_scene190->m_field1c->m_field50, 0xe0e98b25).GetValueBool(&gDefaultBoolValue), 0);
}

// @ 0x00a048b0
int cAnimatingCreature_s00a0_3da0::FUN_00a048b0(int id, int a3, int a4, int a5)
{
	void* e = FindGoalByHandle((QueuedBlender*)m_lookup184, id);
	void* result = 0;
	if (e != 0)
	{
		void* obj = *(void**)e;
		if (obj != 0 && *((uint32_t*)obj) != 0)
			result = *((void**)((char*)obj + 8));
	}
	if (result != 0)
		return FUN_0099d0b0(result, (void*)a3, (void*)a4, (void*)a5);
	return -1;
}

// @ 0x00a04900
bool cAnimatingCreature_s00a0_3da0::FUN_00a04900(int unused)
{
	(void)unused;
	LookupEntry* e = (LookupEntry*)GetCurrentGoal((QueuedBlender*)m_lookup184);
	if (e)
		return *(unsigned char*)((char*)e->m_obj + 0xac) == 0 && e->m_fieldC0 != 0;
	return true;
}

// @ 0x00a04940
bool cAnimatingCreature_s00a0_3da0::IsBlendingOut(int id)
{
	LookupEntry* e = id ? (LookupEntry*)FindGoalByHandle((QueuedBlender*)m_lookup184, id)
	                    : (LookupEntry*)GetCurrentGoal((QueuedBlender*)m_lookup184);
	if (e != 0 && e->m_obj != 0)
	{
		if (e->m_fieldC0 == 3)
			return true;
		return false;
	}
	return true;
}

// @ 0x00a04990
bool cAnimatingCreature_s00a0_3da0::IsPlayingInfinite(int id)
{
	LookupEntry* e = id ? (LookupEntry*)FindGoalByHandle((QueuedBlender*)m_lookup184, id)
	                    : (LookupEntry*)GetCurrentGoal((QueuedBlender*)m_lookup184);
	if (e != 0 && *(uint32_t*)e != 0)
	{
		if (*(float*)((char*)e + 0xa0) == g_minusOne)
			return true;
	}
	return false;
}

// @ 0x00a049f0
float cAnimatingCreature_s00a0_3da0::FUN_00a049f0(int id)
{	float out = 0.0f;
	LookupEntry* e = id ? (LookupEntry*)FindGoalByHandle((QueuedBlender*)m_lookup184, id)
	                    : (LookupEntry*)GetCurrentGoal((QueuedBlender*)m_lookup184);
	if (e && e->m_obj)
	{
		void* obj = e->m_obj;
		float f = (float)(*(double*)((char*)obj + 0xb0) / *(double*)((char*)obj + 0xb8));
		double ipart;
		double frac = modf(f, &ipart);
		if (f >= 0.0f)
		{
		}
		else
		{
			frac = 1.0 - frac;
		}
		double sum = (float)*(uint32_t*)((char*)e + 0xb0) + frac;
		out = (float)sum;
	}
	return out;}

// @ 0x00a04ab0
void cAnimatingCreature_s00a0_3da0::FUN_00a04ab0(unsigned char value)
{
	AnimBody* body = m_body;
	if (!body)
		return;
	body->m_field168d = value;
}

// @ 0x00a04ad0
void cAnimatingCreature_s00a0_3da0::SetSpeedState(int value)
{
	AnimBody* body = m_body;
	if (!body)
		return;
	body->m_field1684 = value;
}

struct il2c_gm0_s00a04af0 { void m(); };
typedef void (il2c_gm0_s00a04af0::*il2c_gp0_s00a04af0)();
struct il2c_vc1_s00a04af0 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm2_s00a04af0 { int m(); };
typedef int (il2c_gm2_s00a04af0::*il2c_gp2_s00a04af0)();
struct il2c_vc3_s00a04af0 {
    virtual void s0();
    virtual int s1();
};
// @ 0x00a04af0
void cAnimatingCreature_s00a0_3da0::FUN_00a04af0(IUnknown_s00a0_3da0* model)
{
    int t1032 = (int)this;
    int t1006 = *(int*)&m_inst;
    if (t1006 != 0) {
        int t1008 = *(int*)((char*)t1006 + 100);
        if ((int)model != t1008) {
            if ((int)model != 0) {
                (((il2c_gm0_s00a04af0*)model)->*(*(il2c_gp0_s00a04af0*)&(*(int*)*(int*)(char*)model)))();
            }
            *(int*)((char*)t1006 + 100) = (int)model;
            if (t1008 != 0) {
                ((il2c_vc1_s00a04af0*)t1008)->s1();
            }
        }
    }
    int t1022 = *(int*)((char*)(*(int*)&m_body) + 704);
    if (t1022 != 0) {
        t1022 = (*(int*)((char*)t1022 + 44) - *(int*)((char*)t1022 + 40)) / 20;
        if (t1022 != 0) {
            int t1031 = 0;
            int t16 = t1022;
            do {
                t1022 = *(int*)((char*)(*(int*)&m_body) + 704);
                int t1035 = *(int*)((char*)*(int*)((char*)t1022 + 40) + t1031 + 12);
                if (t1035 != 0) {
                    int t1036 = *(int*)((char*)t1035 + 100);
                    if ((int)model != t1036) {
                        if ((int)model != 0) {
                            t1022 = (int)(((il2c_gm2_s00a04af0*)model)->*(*(il2c_gp2_s00a04af0*)&(*(int*)*(int*)(char*)model)))();
                        }
                        *(int*)((char*)t1035 + 100) = (int)model;
                        if (t1036 != 0) {
                            t1022 = (int)((il2c_vc3_s00a04af0*)t1036)->s1();
                        }
                    }
                }
                t1031 = t1031 + 20;
                t16 = t16 - 1;
            } while (t16 != 0);
        }
    }
}

// @ 0x00a04bb0
void cAnimatingCreature_s00a0_3da0::FUN_00a04bb0(unsigned index, unsigned char enable)
{
	RenderInst* inst = m_inst;
	if (!inst)
		return;

	if (index < 0x40)
	{
		if (enable)
			(&inst->m_bits0)[index >> 5] |= 1u << (index & 0x1f);
		else
			(&inst->m_bits0)[index >> 5] &= ~(1u << (index & 0x1f));
	}

	AnimBody* body = m_body;
	if (!body)
		return;
	PartList* parts = body->m_parts;
	if (!parts)
		return;
	unsigned count = (unsigned)((parts->m_end - parts->m_begin) / 0x14);
	if (count == 0)
		return;
	unsigned off = 0;
	for (unsigned i = 0; i != count; i++, off += 0x14)
	{
		PartSlot* slot = (PartSlot*)(parts->m_begin + off);
		RenderInst* child = (RenderInst*)slot->m_inst;
		if (!child)
			continue;
		if (index < 0x40)
		{
			if (enable)
				(&child->m_bits0)[index >> 5] |= 1u << (index & 0x1f);
			else
				(&child->m_bits0)[index >> 5] &= ~(1u << (index & 0x1f));
		}
		*(uint32_t*)((char*)child + 4) &= ~8;
	}
}

// @ 0x00a04ca0
void cAnimatingCreature_s00a0_3da0::SetIsAdult(unsigned char value)
{
	AnimBody* body = m_body;
	body->m_field2d4 = value;
}

// @ 0x00a04cc0
void cAnimatingCreature_s00a0_3da0::FUN_00a04cc0(unsigned char value)
{
	AnimBody* body = m_body;
	body->m_field2d5 = value;
}

// @ 0x00a04d20
bool cAnimatingCreature_s00a0_4d20::ClosestBodyPosition(const Vector3& query, Vector3& out)
{
    RigidBody* body = mRegionObj;
    BodyShapeEntry* b = body->begin;
    BodyShapeEntry* e = body->end;
    BodyShapeEntry* best = 0;
    float bestDist = g_maxFloat;
    if (b != e) {
        float qw = body->quat[0];
        float qx = body->quat[1];
        float qy = body->quat[2];
        float qz = body->quat[3];
        float px = body->pos[0];
        float py = body->pos[1];
        float pz = body->pos[2];
        for (;;) {
            float ox = b->off[0];
            float oy = b->off[1];
            float oz = b->off[2];
            float dx = query.x - (px +
                        ((ox * (-(qy * qy) - (qx * qx)) + oy * (qx * qw - qy * qz)) +
                         oz * (qy * qw + qx * qz)) * g_1470f1c + ox);
            float dz = query.z - (pz +
                        ((ox * (qy * qw - qx * qz) + oy * (qy * qx + qw * qz)) +
                         oz * (-(qx * qx) - (qw * qw))) * g_1470f1c + oz);
            float dy = query.y - (py +
                        ((ox * (qx * qw + qy * qz) + oy * (-(qy * qy) - (qw * qw))) +
                         oz * (qy * qx - qw * qz)) * g_1470f1c + oy);
            float d = (dy * dy + dz * dz) + dx * dx;
            if (best == 0 || d < bestDist) {
                best = b;
                bestDist = d;
            }
            b = (BodyShapeEntry*)((char*)b + 0x2bc);
            if (b == e) break;
        }
        if (best != 0) {
            RigidBody* body2 = mRegionObj;
            float qw2 = body2->quat[0];
            float qx2 = body2->quat[1];
            float qy2 = body2->quat[2];
            float qz2 = body2->quat[3];
            float sx = best->off[0];
            float sy = best->off[1];
            float sz = best->off[2];
            out.x = ((sx * (-(qy2 * qy2) - (qx2 * qx2)) +
                      sz * (qy2 * qw2 + qx2 * qz2) +
                      sy * (qx2 * qw2 - qy2 * qz2)) * g_1470f1c + sx) + body2->pos[0];
            out.y = ((sx * (qx2 * qw2 + qy2 * qz2) +
                      sy * (-(qy2 * qy2) - (qw2 * qw2)) +
                      sz * (qy2 * qx2 - qw2 * qz2)) * g_1470f1c + sy) + body2->pos[1];
            out.z = ((sx * (qy2 * qw2 - qx2 * qz2) +
                      sy * (qy2 * qx2 + qw2 * qz2) +
                      sz * (-(qx2 * qx2) - (qw2 * qw2))) * g_1470f1c + sz) + body2->pos[2];
            return true;
        }
    }
    return false;
}

// @ 0x00a05150
void cAnimatingCreature_s00a0_4d20::GetCurrentAnimation(uint32_t* outIdx, float* outTime, int* outValue, int* outFlags)
{
    AnimGoalInfo* g = FUN_009ff750_s00a0_4d20(mBlender);
    if (g == 0) return;
    if (outIdx != 0) *outIdx = g->fD8;
    if (outFlags != 0) *outFlags = packGoalHandle((QueuedBlender*)mBlender, (AnimGoal*)g);
    if (g->p0 != 0) {
        if (outTime != 0) *outTime = (float)g->timeA8;
        if (outValue != 0) *outValue = (int)g->fB0;
    }
}

// @ 0x00a051c0
bool cAnimatingCreature_s00a0_4d20::GetGoalTimes(uint32_t handle, float* outTime, float* outValue)
{    bool ok = false;
    AnimGoalInfo* g = (AnimGoalInfo*)FindGoalByHandle((QueuedBlender*)mBlender, handle);
    if (g != 0 && g->flag6c == 0)
        ok = true;
    if (ok) {
        if (outTime != 0) *outTime = (float)g->p0->vB8;
        if (outValue != 0) *outValue = (float)g->timeA8;
    }
    return ok;}

// @ 0x00a05220
void cAnimatingCreature_s00a0_4d20::MarkWorldRegion(bool force)
{
    if (force || mWorldRegion < mViewer->region) {
        if (mRegionObj != 0) {
            nSPCreatureAnim::ResetBodies((nSPCreatureAnim::creature_instance_data*)mRegionObj);
            mRegionObj->dirtyFlag = 1;
        }
        mWorldRegion = mViewer->region;
    }
}

// @ 0x00a05270
int cAnimatingCreature_s00a0_4d20::Release()
{
    int n = mRefCount - 1;
    int z = 0;
    int* p = (n > 0) ? &n : &z;
    int v = *p;
    mRefCount = v;
    if (v > 0) return v;
    mRefCount = 1;
    if (mRegionObj != 0) {
        AnimViewer* vw = mViewer;
        if (vw != 0) {
            ((void(__thiscall*)(void*, cAnimatingCreature_s00a0_4d20*))((*(void***)vw)[0x3c / 4]))(vw, this);
        }
    }
    ((void(__thiscall*)(cAnimatingCreature_s00a0_4d20*, int))vtbl[0x7c / 4])(this, 1);
    return 0;
}

// @ 0x00a052e0
struct AnimClock_s00a0_52e0 {      // 0x009d3530: anim clock, receiver = animObj + 0x15b8
    float GetTime();
};
static float AnimProgress(void* animObj)
{
    float frac = ((AnimClock_s00a0_52e0*)((char*)animObj + 0x15b8))->GetTime()
               / *(float*)(*(char**)animObj + 0x3ec);
    frac = SseClamp(frac, 0.0f, 1.0f);
    float p = (float)pow((double)frac, 0.69999998807907104);
    float s = (float)sin(p * g_piOver2);
    if (s < g_tiny) return 0.0f;
    return s;
}

// @ 0x00a05360
void cAnimatingCreature_s00a0_4d20::UpdateGoalFade()
{
    AnimGoalInfo* prev = 0;
    AnimGoalInfo* cur = 0;
    if (mPrevGoal != 0) {
        prev = (AnimGoalInfo*)FindGoalByHandle((QueuedBlender*)mBlender, mPrevGoal);
        if (prev != 0) prev->SetFloat(0.0f);
    }
    if (mCurGoal != 0) {
        cur = (AnimGoalInfo*)FindGoalByHandle((QueuedBlender*)mBlender, mCurGoal);
        if (cur != 0) cur->SetFloat(1.0f);
    }
    if (mCurGoal != mPrevGoal && cur != 0 && prev != 0 && cur->zeroC0 != 0) {
        float t = AnimProgress(mRegionObj);
        float u = 1.0f - t;
        cur->SetFloat(u);
        prev->SetFloat(t);
        AnimGoalInfo* g = prev->p0;
        if (g != 0) {
            RigidBody* r = mRegionObj;
            RigidBody*& rr = r;
            GameDataRef* gd = (GameDataRef*)((char*)rr + 0x15b8);
            PoliticalIDObj** pol = gd->FUN_0097e850();
            prev->p0->dB0 = ((PoliticalIDObj_s00c3_73d0*)*pol)->FUN_00c373d0() * g->vB8;
        }
        ((AnimGoal*)prev)->CopyFiltersFrom((AnimGoal*)cur);
    }
}

// @ 0x00a054a0
char WrappedAnim::SetFlagFromProperty(bool value)
{
    void* iface = *(void**)((char*)mOwner + 0x50);
    var_t* var = (var_t*)(*(void*(__thiscall**)(void*, uint32_t))(*(void***)iface + 10))(iface, 0xf0a16bfc);
    char* p;
    uint16_t ty = var->type;
    if (ty == 1 || ty == 0x10) {
        if ((var->flags & 0x30) != 0) p = *(char**)var;
        else p = (ty != 0) ? (char*)var : 0;
    } else {
        p = (char*)&gDefaultBoolValue;
    }
    char old = mFlag3038;
    if (*p != 0) {
        mFlag3038 = value;
        return old;
    }
    mFlag3038 = 1;
    return old;
}

// @ 0x00a05510
bool WrappedAnim::InitThing(void* attachments, uint8_t a, uint32_t b, uint8_t c, uint8_t d)
{    void* old = mAttachments;
    if (attachments != old) {
        if (attachments != 0) ((void(__thiscall**)(void*))*(void***)attachments)[0](attachments);
        mAttachments = attachments;
        if (old != 0) ((void(__thiscall**)(void*))*(void***)old)[1](old);
    }
    f48 = a;
    mCount0 = 0;
    mCount1 = 0;
    mChosen = 0;
    *(volatile uint8_t*)&mFlag3039 = c;
    mFlag303a = d;
    return true;
}

// @ 0x00a055a0
int AnimPimpl::GetStateA()
{
    void* p = impl;
    if (p != 0) return ((int(__thiscall**)(void*, int))*(void***)p)[0x24 / 4](p, 0);
    return -1;
}

// @ 0x00a055c0
int AnimPimpl::GetStateB(int a1, int a2)
{
    void* p = impl;
    if (p != 0) return ((int(__thiscall**)(void*, int, int))*(void***)p)[0x30 / 4](p, a1, a2);
    return -1;
}

// @ 0x00a055e0
int AnimPimpl::GetStateC(int a1, int a2)
{
    void* p = impl;
    if (p != 0) {
        if (((bool(__thiscall**)(void*, int, int))*(void***)p)[0x38 / 4](p, a1, a2)) return a2;
    }
    return -1;
}

// @ 0x00a05610
int AnimPimpl::GetStateD()
{
    void* p = impl;
    if (p != 0) return ((int(__thiscall**)(void*))*(void***)p)[0x2c / 4](p);
    return -1;
}

// @ 0x00a05660
int GoalList::SelectFor(cAnimatingCreature_s00a0_3da0* owner, int index, char useIndex)
{
    int chosen = 0;
    if (useIndex) {
        owner->m_mode54 = index;
        ++mSlots[index + 3];
        chosen = index;
    }
    if (index >= 0) {
        int* slot = &mSlots[index];
        for (int i = index; i >= 0; ) {
            if (slot[3] < *slot || i == 0) {
                owner->m_mode50 = i;
                if (!useIndex) {
                    ++mSlots[i + 3];
                    chosen = owner->m_mode50;
                }
                break;
            }
            --i;
            --slot;
        }
    }
    if (chosen != 0 && chosen != owner->m_mode58)
        ((nSPCreatureAnim::TargetFrame*)owner->m_body)->Set(&owner->m_body->m_px, &owner->m_body->m_qw);
    owner->m_mode58 = chosen;
    return chosen;
}

// @ 0x00a056e0
void* GetGlobalThing()
{
    return gEntryMap.size ? (void*)&gEntryMap : 0;
}

// @ 0x00a056f0
void** StaticDataSlot::SwapStaticData(CreatureStaticData** src)
{
    CreatureStaticData* nv = *src;
    CreatureStaticData* ov = p;
    if (nv != ov) {
        if (nv != 0) ((S_009b3450*)nv)->f();
        p = nv;
        if (ov != 0) ((nSPCreatureAnim::creature_static_data_s009c_1f60*)ov)->Release();
    }
    return (void**)this;
}

// @ 0x00a05730
void* RBTreeHead::FindLower(void** outNode, uint32_t* key)
{
    int t1001 = *(int*)&root;
    int t1005 = ((int)((int)this + 4));
    if (t1001 != 0) {
        do {
            if ((unsigned __int64)*(__int64*)((char*)t1001 + 16) >= (unsigned __int64)*(__int64*)key) {
                t1005 = t1001;
                t1001 = *(int*)((char*)t1001 + 4);
            } else {
                t1001 = *(int*)t1001;
            }
        } while (t1001 != 0);
    }
    if (t1005 != ((int)((int)this + 4))) {
        if ((unsigned __int64)*(__int64*)key >= (unsigned __int64)*(__int64*)((char*)t1005 + 16)) {
            int t1018 = (int)outNode;
            *(int*)t1018 = t1005;
            return (void*)t1018;
        }
    }
    int t1020 = (int)outNode;
    *(int*)t1020 = (int)(((int)((int)this + 4)));
    return (void*)t1020;
}

// @ 0x00a057a0
bool CallbackPair::SetCallbackPair(CallbackPair* self, void* newObj)
{
    void (*oldFn)(void*);
    void* oldArg;
    if (newObj != 0) {
        void** vt = *(void***)newObj;
        ((void(__thiscall*)(void*))vt[1])(newObj);
        oldFn = *(void(**)(void*))((char*)self + 0x24);
        oldArg = *(void**)((char*)self + 0x20);
        *(void**)((char*)self + 0x20) = newObj;
        *(void**)((char*)self + 0x24) = (void*)&FUN_00a02d80;
        if (oldFn != 0) oldFn(oldArg);
        return true;
    } else {
        oldFn = *(void(**)(void*))((char*)self + 0x24);
        oldArg = *(void**)((char*)self + 0x20);
        *(void**)((char*)self + 0x20) = 0;
        *(void**)((char*)self + 0x24) = 0;
        if (oldFn != 0) oldFn(oldArg);
        return true;
    }
}

// @ 0x00a057f0
void* RBTreeHead::FindRaw(void** outNode, uint32_t* key)
{
    char* pos = (char*)this + 4;
    char* node = root;
    if (node != 0) {
        unsigned __int64 k = *(unsigned __int64*)key;
        do {
            if (!(*(unsigned __int64*)(node + 0x10) < k)) {
                pos = node;
                node = *(char**)(node + 4);
            } else {
                node = *(char**)node;
            }
        } while (node != 0);
    }
    *outNode = pos;
    return outNode;
}

extern const char g_eastlName_13f2150[];   // 0x013f2150 "EASTL"
extern const char g_allocFile_13ebb38[];   // 0x013ebb38 EASTL allocator.h path

// @ 0x00a05830
Vec28* Vec28::Construct(int count, int unused)
{
    (void)unused;
    void* p;
    if (count != 0)
        p = operator new[](count * 0x1c, g_eastlName_13f2150, 0, 0, g_allocFile_13ebb38, 0xd1);
    else
        p = 0;
    this->begin = p;
    this->end = p;
    this->cap = (char*)p + count * 0x1c;
    return this;
}

// @ 0x00a05890
extern "C" void* RotationAtoBWrap(void* out, float* a, float* b, uint32_t p4, uint32_t p5) throw(...)
{
    Vector3 nb;
    {
        float v[3];
        v[0] = b[0];
        v[2] = b[2];
        v[1] = b[1];
        float len = sqrtf(b[1] * b[1] + b[2] * b[2] + v[0] * v[0]);
        if (len != 0.0f) {
            float inv = 1.0f / len;
            v[0] = inv * v[0];
            if ((*(const unsigned*)&len) & 1) {
                v[1] = inv * v[1];
                v[2] = inv * v[2];
            } else {
                v[1] = inv * v[1];
                v[2] = inv * v[2];
            }
        }
        nb.x = v[0];
        nb.y = v[1];
        nb.z = v[2];
    }
    Vector3 na;
    {
        float v[3];
        v[0] = a[0];
        v[2] = a[2];
        v[1] = a[1];
        float len = sqrtf(a[1] * a[1] + a[2] * a[2] + v[0] * v[0]);
        if (len != 0.0f) {
            float inv = 1.0f / len;
            v[0] = inv * v[0];
            v[1] = inv * v[1];
            v[2] = inv * v[2];
        }
        na.x = v[0];
        na.y = v[1];
        na.z = v[2];
    }
    FUN_009edb70((Vector4*)out, &na.x, &nb.x, p4, p5);
    return out;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00a059d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a059d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00a059d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int);
};
struct il2c_vc3_s00a059d0 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_006a0840(...);
// @ 0x00a059d0
namespace SP {
void DoAnimationPreload(cSPCreatureAnimManager * a1)
{
    int v_l12 = 0;
    int t1008 = (int)SP::PropertyManager();
    if (v_l12 != 0) {
        il2c_vc0_s00a059d0* __restrict rq1 = (il2c_vc0_s00a059d0*)v_l12;
        v_l12 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    ((il2c_vc1_s00a059d0*)t1008)->s11(1575599359, 0, ((int)&v_l12));
    if (v_l12 != 0) {
        int v_l4 = 0;
        int v_l8 = 0;
        int t1024 = (int)FUN_006a0840(v_l12, (unsigned int)((-1394952157)), (unsigned int)&v_l8, (unsigned int)&v_l4);
        if ((unsigned char)t1024 != (unsigned char)0) {
            int t1027 = 0;
            if (v_l8 > 0) {
                do {
                    ((il2c_vc2_s00a059d0*)a1)->s17(*(int*)((char*)v_l4 + t1027*4));
                    t1027 = t1027 + 1;
                } while (t1027 < v_l8);
            }
        }
        if (v_l12 != 0) {
            ((il2c_vc3_s00a059d0*)v_l12)->s1();
        }
    }
}
}  // namespace SP

// EA::Variant::GetInt (0x0041e990) and the value-pointer helper inside it, as retail inlined them here.
static inline const void* VariantValuePtr(const EA::Variant& v)
{
    if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return v.mPointer.mpData;
    return v.mTypeId != EA::Variant::kTypeUndefined ? &v : 0;
}

static inline const int32_t* VariantIntValue(const EA::Variant& v)
{
    if (v.mTypeId == EA::Variant::kTypeInt32 || v.mTypeId == EA::Variant::kTypeVoid)
        return static_cast<const int32_t*>(VariantValuePtr(v));
    return (const int32_t*)&g_defaultInt;
}

// @ 0x00a05a70
void cAnimatingCreature_s00a0_4d20::ApplyAnimState(uint32_t mode)
{
    (void)mode;
    if (mpModel == 0) return;
    SP::cPropertyList* pList = mpModel->m_field50;
    if (pList == 0) return;

    switch (*VariantIntValue(pList->GetProperty(0xc2dafabb))) {
    case 1:
        mpModel->m_field50->SetProperty(0xc2dafabb, 0);
        mpModel->m_field50->SetProperty(0xda61d1c, 0);
        break;
    default:
        mpModel->m_field50->SetProperty(0xc2dafabb, 1);
        mpModel->m_field50->SetProperty(0xda61d1c, -1);
        break;
    }
}

// @ 0x00a05c20
void __cdecl RegisterCreature(anim_creature_s00a0_5c20* ac)
{
    void* model = ac->instance->model;
    if (model != 0) {
        ac->f180 = (RefObj_s00a0_5c20*)*(uint32_t*)((char*)model + 8);
        return;
    }
    if (ac->f180 != 0)
        return;

    Creator* creator = *(Creator**)((char*)ac->world + 0x44);
    ac->f180 = creator->Create(0x2ebcd6a6u, 0xd94352edu, 0);
    ac->f180->refcount++;
    if (ac->f180 == 0)
        return;

    ac->f180->flags |= 0x200;
    ac->f180->box.Reset();

    creature_instance_data_s00a0_5c20* inst;
    RefObj_s00a0_5c20* ref;
    if ((unsigned)ac & 0x200) {
        inst = ac->instance;
        ref = ac->f180;
    } else {
        inst = ac->instance;
        ref = ac->f180;
    }
    AnimData* data = *(AnimData**)inst;

    float minx = data->minx;
    float miny = data->miny;
    float minz = data->minz;
    float sizeX = data->sizeX;
    float sizeY = data->sizeY;
    float sizeZ = data->sizeZ;

    struct Pair { Vector3_s00a0_5c20 mn, mx; } p;
    float f6c;
    if ((unsigned)ac & 0x100) {
        p.mx.x = minx + sizeX;
        f6c = data->f370 * DAT_01471064;
        p.mn.x = minx;
        p.mn.y = miny;
        p.mn.z = minz;
        p.mx.y = miny + sizeY;
        p.mx.z = minz + sizeZ;
    } else {
        p.mx.x = minx + sizeX;
        f6c = data->f370 * DAT_01471064;
        p.mn.x = minx;
        p.mn.y = miny;
        p.mn.z = minz;
        p.mx.y = miny + sizeY;
        p.mx.z = minz + sizeZ;
    }

    ref->box.Extend(p.mn);
    ac->f180->box.Extend(p.mx);
    ac->f180->f6c = f6c;
}

// @ 0x00a05d60
anim_creature_s00a0_5c20::anim_creature_s00a0_5c20(const Vector3_s00a0_5c20& pos, const Vector4_s00a0_5c20& rot)
{
    *(void**)this = (void*)s_animCreatureVtbl;

    mPos = pos;
    mRot = rot;

    f3c  = 1.0f;
    f40  = 0.0f;
    f44  = 0.0f;
    f48  = 0.0f;
    f4c  = 0.0f;
    f50  = 0;
    f54  = 4;
    f58  = 0;
    f64  = 1;
    slots[3] = g_f1;
    slots[4] = g_f2;
    slots[5] = g_f3;
    slots[6] = g_f4;
    f84  = 0;
    f88  = 1;
    {
        int32_t* p = (int32_t*)arr8c;
        for (int i = 15; i >= 0; --i) {
            p[0] = -1;
            p[1] = -1;
            p[2] = 0;
            p += 3;
        }
    }
    f150 = 1;
    f154 = 1;
    f14c = 0;
    f151 = 0;
    f158 = 0;
    f15c = 0;
    f160 = 0;
    _ReadWriteBarrier();
    f164 = 0.0f;
    f168 = -10.0f;
    f16c = 1.0f;
    f170 = 0;
    f174 = -1;
    f178 = 0;
    instance = 0;
    _ReadWriteBarrier();
    f180 = 0;
    blender = 0;
    f188 = 0;
    f18c = 0;
    f194 = 0;
    f198 = 0;
}

// @ 0x00a05ee0
uint __cdecl GetFeedbackRecords(uint key, uint unused, OutRec* out, uint maxCount, uint* outTime)
{
    struct Helper {
        static FeedbackNode* find(uint k) {
            FeedbackNode* it;
            ((FeedbackTree*)&gEntryMap)->find(&it, &k);
            return it;
        }
        static const uint& min(const uint& a, const uint& b) {
            return a < b ? a : b;
        }
    };
    FeedbackNode* it = Helper::find(key);

    if (out == 0 || it == (FeedbackNode*)&gEntryMap.anchor)
        return 0;

    uint n = (uint)(it->end - it->begin);
    uint pick = 0;
    if (n > 1) {
        double r = ((EA::Random::RandomMersenneTwister_s0093_6090*)&g_rng)->GenerateDouble();
        for (uint i = 0; i < n; ++i) {
            if (r < it->begin[i].time) {
                pick = i;
                break;
            }
        }
    }

    FeedbackEvent* e = it->begin + pick;
    uint count = (uint)(e->end - e->begin);
    uint num   = Helper::min(maxCount, count);

    for (uint i = 0; i < num; ++i) {
        out[i].z = (int32_t)e->begin[i].f8;
        out[i].y = e->begin[i].f4;
        out[i].x = e->begin[i].f0;
    }

    if (outTime != 0)
        *outTime = ((RObj*)g_p166cc08)->pad00[5];

    return num;
}

// Holds a reference that a lookup function handed out, and drops it on scope exit.
struct RefBlockHolder {
    nSPCreatureAnim::RefBlock* mpObject;
    RefBlockHolder() : mpObject(0) {}
    ~RefBlockHolder() { if (mpObject) mpObject->Release(); }
};
struct AnimHolder {
    XC_s00a0_5c20* mpObject;
    AnimHolder(XC_s00a0_5c20* anim) : mpObject(anim) { if (mpObject) ((S_0099c660*)mpObject)->f(); }
    ~AnimHolder() { if (mpObject) FUN_0099d060((unsigned int*)mpObject); }
    XC_s00a0_5c20* operator->() const { return mpObject; }
};
static inline bool FindInstanceAnim(void* data, uint animID, nSPCreatureAnim::RefBlock** ppAnim)
{
    return FUN_009a38f0((int)data, (int)animID, (int*)ppAnim);
}
static inline XC_s00a0_5c20* LoadAnim(uint animID)
{
    return (XC_s00a0_5c20*)nSPCreatureAnim::FUN_009a4430(0, (int)animID, 0);
}
static inline int HasAnim(void* data, XC_s00a0_5c20* anim)
{
    return nSPCreatureAnim::FUN_009a4550((nSPCreatureAnim::CreatureStatic_s009a3c80*)data, (nSPCreatureAnim::AnimRecord_s009a3c80*)anim);
}

// Length of the first animation of the feedback event `key` that this creature can play (0 when there is none).
// @ 0x00a060a0
float anim_creature_s00a0_5c20::GetFeedbackValue(uint key)
{
    FeedbackNode* it;
    ((JobTreeNoAlias*)&gEntryMap)->find((void**)&it, &key);
    if (it != (FeedbackNode*)&gEntryMap.anchor && it->end - it->begin == 1) {
        FeedbackEvent& event = *it->begin;
        uint i = 0;
        uint count = (uint)(event.end - event.begin);
        for (; i < count; ++i) {
            uint animID = event.begin[i].f8;
            RefBlockHolder found;
            if (FindInstanceAnim(instance->field0, animID, &found.mpObject)) {
                if (found.mpObject)
                    break;
            } else {
                AnimHolder anim(LoadAnim(animID));
                if (anim.mpObject && HasAnim(instance->field0, anim.mpObject))
                    break;
            }
        }
        if (i < count) {
            const FeedbackRecord& record = event.begin[i];
            float duration = record.f4;
            if (duration >= g_zero)
                return record.f0 * duration;
            AnimHolder anim(LoadAnim(record.f8));
            if (anim.mpObject)
                return (anim->f120 - g_one_s00a0_5c20) * anim->f11c * record.f0;
        }
    }
    return 0.0f;
}

// @ 0x00a06250
void anim_creature_s00a0_5c20::SetTargetRoot(anim_creature_s00a0_5c20* target)
{
    f154 = 0;
    *(volatile int*)&f158 = 1;
    anim_creature_s00a0_5c20* old = *(anim_creature_s00a0_5c20* volatile*)&f15c;
    if (target != old) {
        if (target != 0)
            target->f198++;
        f15c = target;
        if (old != 0)
            ((cAnimatingCreature_s00a0_4d20*)old)->Release();
    }
    f160 = 0;
}

// @ 0x00a062a0
extern "C" int __fastcall FUN_00a062a0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1012;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    *(int*)((char*)(t1003_r) + 340) = (int)((int)0);
    *(int*)((char*)(t1003_r) + 344) = (int)((int)2);
    t1004 = (int)(*(int*)((char*)(t1003_r) + 348));
    if (t1000 != t1004) {
        if (t1000 != (int)0) {
            *(int*)((char*)(t1000) + 408) += (int)1;
        }
        *(int*)((char*)(t1003_r) + 348) = (int)(t1000);
        if (t1004 != (int)0) {
            ((::cAnimatingCreature_s00a0_4d20*)(t1004))->Release();
            t1008 = (int)((int)(a8));
            *(int*)((char*)(t1003_r) + 352) = (int)(t1008);
            return (int)(t1008);
        }
        t1010 = (int)((int)(a8));
        *(int*)((char*)(t1003_r) + 352) = (int)(t1010);
        return (int)(t1000);
    }
    t1012 = (int)((int)(a8));
    *(int*)((char*)(t1003_r) + 352) = (int)(t1012);
    return (int)(t1000);
}

// 0x00a062a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a062a0/s00a062a0.cpp
void anim_creature_s00a0_5c20::SetTargetBody(anim_creature_s00a0_5c20* target, uint value)
{
    f154 = 0;
    f158 = 2;
    anim_creature_s00a0_5c20* old = f15c;
    if (target == old) {
        f160 = value;
        return;
    }
    if (target != 0)
        target->f198++;
    f15c = target;
    if (old != 0)
        ((cAnimatingCreature_s00a0_4d20*)old)->Release();
    f160 = value;
}

// Typed reads of the manager's tuning properties, with the default when the type differs.
static __forceinline const float& VariantFloat(const EA::Variant& v) { return (v.mTypeId == 13 || v.mTypeId == 16) ? *((v.mFlags & 0x30) ? (const float*)v.mPointer.mpData : (v.mTypeId ? (const float*)&v : 0)) : kDefaultFloatValue; }
static __forceinline const int& VariantInt(const EA::Variant& v) { return (v.mTypeId == 9 || v.mTypeId == 16) ? *((v.mFlags & 0x30) ? (const int*)v.mPointer.mpData : (v.mTypeId ? (const int*)&v : 0)) : *(const int*)&g_defaultInt; }
static __forceinline const bool& VariantBool(const EA::Variant& v) { return (v.mTypeId == 1 || v.mTypeId == 16) ? *((v.mFlags & 0x30) ? (const bool*)v.mPointer.mpData : (v.mTypeId ? (const bool*)&v : 0)) : *(const bool*)&g_variantBoolDefault; }
extern const float kAnimEaseStep;   // 0x01550a88
struct AnimOffset { float x, y, z; AnimOffset(float a, float b, float c) : x(a), y(b), z(c) {} };
static __forceinline AnimOffset OffsetOf(const Vector3_s00a0_5c20& a, const Vector3_s00a0_5c20& b) { return AnimOffset(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Length2(const AnimOffset& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
struct AnimManagerView { char pad00[0x50]; PropHolder* mProperties; };
static __forceinline EA::Variant& PropertyOf(const AnimWorld_s00a0_5c20* world, uint id) { return *((AnimManagerView*)world->mManager)->mProperties->GetProperty(id); }
struct AnimCreatureList {
    anim_creature_s00a0_5c20** mpBegin;
    anim_creature_s00a0_5c20** mpEnd;
    uint size() const { return (uint)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    anim_creature_s00a0_5c20* operator[](uint i) const { return mpBegin[i]; }
};
static __forceinline AnimCreatureList& ListOf(AnimWorld_s00a0_5c20* world) { return *(AnimCreatureList*)&world->mpBegin; }
static __forceinline uint CurrentBody(const anim_creature_s00a0_5c20* creature) { return creature->f54 == 4 ? creature->f50 : creature->f54; }
static __forceinline bool IsBaked(const anim_creature_s00a0_5c20* creature, int mode)
{
    switch (mode) {
    default: return creature->f88 & 1;
    case 1: return true;
    case -1: return false;
    }
}

// Moves every creature's animation on by a step, and bakes the poses of those far from the viewer.
// @ 0x00a06310
void AnimWorld_s00a0_5c20::UpdateAutoBaking(float dt, cViewer_s00a0_5c20* viewer)
{
    if (ListOf(this).empty())
        return;

    uint i = 0;
    dt *= VariantFloat(PropertyOf(this, 0xf29f5604u));
    const int bakeMode = VariantInt(mAutoBaking ? PropertyOf(this, 0xda61d1cu) : EA::Variant(0));
    const bool bakeBlends = VariantBool(PropertyOf(this, 0xe0e98b25u));

    Vector3_s00a0_5c20 cameraPos;
    if (!viewer)
        viewer = (cViewer_s00a0_5c20*)((cViewer_s00a0_5c20*)Renderer_0067dd50())->c12(0);
    if (viewer)
        ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)&cameraPos, 0, 0, 0);

    for (uint count = ListOf(this).size(); i < count; ++i) {
        anim_creature_s00a0_5c20* const creature = ListOf(this)[i];
        if (creature->f64)
            ((QueuedBlender*)creature->blender)->UpdateGoals(dt, CurrentBody(creature) == 0);
    }

    const float easing = (float)pow(0.10000000149011612, (double)(dt / kAnimEaseStep));
    for (uint i = 0, count = ListOf(this).size(); i < count; ++i) {
        anim_creature_s00a0_5c20* const creature = ListOf(this)[i];
        if (creature->f64) {
            uint body = creature->f54;
            if (body == 4)
                body = creature->f50;
            const uint slot = *(uint*)&creature->slots[body];
            const AnimOffset offset(OffsetOf(cameraPos, *(const Vector3_s00a0_5c20*)((char*)creature->instance + 0x18)));
            void* const effectsWorld = mEffectsWorld;
            ((QueuedBlender_s00a0_0980*)creature->blender)->UpdateCreatureBodies((EA::Swarm::cIEffectsWorld*)effectsWorld, dt, easing, body == 0, w21(), slot, Length2(offset));
            if (creature->instance) {
                RegisterCreature(creature);
                FUN_00a04630((cAnimatingCreature_s00a0_3da0*)creature, bakeBlends, !IsBaked(creature, bakeMode));
            }
        }
    }
    ++mSeq;
}

// @ 0x00a06600
void nSPCreatureAnim::pose_bone_set::Refresh(float elapsed, int mode)
{
    if (this->bone_begin == this->bone_end)
        return;

    ((nSPCreatureAnim::pose_set_notify)this->vtable[10])(this, elapsed, mode);

    uint32_t count = (uint32_t)(this->bone_end - this->bone_begin);
    for (uint32_t i = 0; i < count; i++) {
        nSPCreatureAnim::pose_bone* bone = this->bone_begin[i];
        if (!bone->enabled)
            continue;

        nSPCreatureAnim::creature_instance_data_s00a0_6600* c = bone->creature;
        float base_height = ((CA::Creature*)c)->set_workspace_dir((CA::Vec3 const*)&c->position, 0);

        bone->cached_axis.x = c->v_160.x;
        bone->cached_axis.y = c->v_160.y;
        bone->cached_axis.z = c->v_160.z;
        bone->cached_orientation.x = c->q_170.x;
        bone->cached_orientation.y = c->q_170.y;
        bone->cached_orientation.z = c->q_170.z;
        bone->cached_orientation.w = c->q_170.w;

        Vector3 offset = InvRotate(bone->orientation, c->v_160, bone->position);
        bone->position.x = offset.x;
        bone->position.y = offset.y;
        bone->position.z = offset.z;

        float qx = bone->orientation.x;
        float qy = bone->orientation.y;
        float qz = bone->orientation.z;
        float qw = bone->orientation.w;
        float ax = c->q_170.x;
        float ay = c->q_170.y;
        float az = c->q_170.z;
        float aw = c->q_170.w;
        bone->orientation.x = ((qx * aw + ax * qw) - ay * qz) + az * qy;
        bone->orientation.y = ((qy * aw + ax * qz) + ay * qw) - az * qx;
        bone->orientation.z = ((qz * aw - qy * ax) + ay * qx) + az * qw;
        bone->orientation.w = ((qw * aw - qx * ax) - qy * ay) - qz * az;

        if ((c->flags_010 & 0x1f) == 0) {
            float inv = 1.0f / sqrtf(bone->orientation.x * bone->orientation.x +
                                     bone->orientation.y * bone->orientation.y +
                                     bone->orientation.z * bone->orientation.z +
                                     bone->orientation.w * bone->orientation.w);
            bone->orientation.x *= inv;
            bone->orientation.y *= inv;
            bone->orientation.z *= inv;
            bone->orientation.w *= inv;
        }

        c->f_030 = bone->position.x;
        c->f_034 = bone->position.y;
        c->f_038 = bone->position.z;
        c->q_05c.x = bone->orientation.x;
        c->q_05c.y = bone->orientation.y;
        c->q_05c.z = bone->orientation.z;
        c->q_05c.w = bone->orientation.w;

        Vector3 spin = InvRotate(bone->orientation, c->v_118, bone->position);
        c->position.x = spin.x;
        c->position.y = spin.y;
        c->position.z = spin.z;

        qx = bone->orientation.x;
        qy = bone->orientation.y;
        qz = bone->orientation.z;
        qw = bone->orientation.w;
        float rw = c->f_128;
        float rx = c->f_134;
        float ry = c->f_130;
        float rz = c->f_12c;
        c->orientation.x = ((rw * qw + qx * rx) - rz * qz) + ry * qy;
        c->orientation.y = ((qz * rw + rz * qw) + qy * rx) - ry * qx;
        c->orientation.z = ((qz * rx - qy * rw) + ry * qw) + rz * qx;
        c->orientation.w = ((qw * rx - rw * qx) - qy * rz) - ry * qz;

        float height = ((CA::Creature*)c)->set_workspace_dir((CA::Vec3 const*)&c->position, 0);
        float lift = height - base_height;
        Vector3 up;
        ((CA::Creature*)c)->workspace_origin_for((CA::Vec3*)&up, (CA::Vec3 const*)&c->position);
        c->position.x = up.x * lift + c->position.x;
        c->position.y = c->position.y + up.y * lift;
        c->position.z = c->position.z + up.z * lift;
    }

    ((nSPCreatureAnim::pose_set_notify)this->vtable[11])(this, elapsed, mode);
}

// @ 0x00a06d50
void cAnimDebugDraw::Draw(uint8_t pass, int colorMode, ViewerRef& viewer, int flags)
{
    struct Props { static __forceinline Property* Get(PropertyList* list, uint32_t id) { return list->GetProperty(id); } };
    if (viewer.p && ((SP::cViewer*)viewer.p)->BeginUpdate()) {
        if (mpSettings && mpSettings->mpDrawContext && mpSettings->mpProps) {
            bool useObjectColor = *Props::Get(mpSettings->mpProps, 0xe0e98b25)->GetValueBoolAlt();
            int drawMode = *((int32_t*)((Property_s0060_d280*)(mbUseDrawModeProperty
                    ? Props::Get(mpSettings->mpProps, 0xc2dafabb)
                    : &Property(0u)))->GetValueInt32Alt());
            int axesMode = *((EA::Variant*)Props::Get(mpSettings->mpProps, 0x567ad0f2))->GetInt();
            int boxMode = *((EA::Variant*)Props::Get(mpSettings->mpProps, 0xcaea3820))->GetInt();
            bool checkState = *Props::Get(mpSettings->mpProps, 0x3d781d85)->GetValueBool();
            Props::Get(mpSettings->mpProps, 0x32710aa4);
            void* ctx = mpSettings->mpDrawContext;
            const int drawPass = pass;
            bool cull = false;
            if (mbCullingEnabled && drawPass == 5) {
                if (*Props::Get(mpSettings->mpProps, 0xe536de74)->GetValueBool())
                    cull = true;
            }
            bool needSetup = cull;
            checkerlib::vector_3 camDir;
            camDir.x = camDir.y = camDir.z = 0.0f;
            float planeDist;
            float radius;
            for (int i = (int)(mObjectsEnd - mObjectsBegin) - 1; i >= 0; --i) {
                DrawObject* obj = mObjectsBegin[i];
                if (!obj)
                    continue;
                Model* model = obj->mpModel;
                if (!model || !obj->mbVisible)
                    continue;
                switch (drawPass) {
                case 1:
                    if (obj->mAlpha < 1.0f)
                        continue;
                    break;
                case 2:
                    if (obj->mAlpha >= 1.0f)
                        continue;
                    break;
                }
                bool flagged = StateBit(obj->mFlags, 1);
                if (model->mHasBody != 0) {
                    if (checkState) {
                        ObjState* st = obj->mpState;
                        flagged |= !(st && StateBit(st->mFlags, 14) && !StateBit(st->mFlags, 18));
                    }
                } else
                    flagged = true;
                if (drawMode == 1 || (drawMode != -1 && flagged)) {
                    float fade = 1.0f;
                    if (needSetup) {
                        needSetup = false;
                        RadiusCallback cb = mpRadiusCallback;
                        if (cb) {
                            radius = cb(mpRadiusCallbackData, obj, 0, 0, 0, 1);
                            checkerlib::vector_3 camPos;
                            ((SP::cViewer*)viewer.p)->GetCameraLocationInfo((cSPVector3*)&camPos, 0, 0, 0);
                            float dist = camPos.Length();
                            float inv = 1.0f / (dist + 1e-8f);
                            camDir = -camPos * inv;
                            float d2 = dist * dist - radius * radius;
                            if (d2 > 0.0f) {
                                planeDist = d2 * inv - dist;
                            } else
                                cull = false;
                        } else
                            cull = false;
                    }
                    if (cull) {
                        if (g_cullByPlane) {
                            const ModelResource* res = model->mpResource;
                            checkerlib::vector_3 corner = (const checkerlib::vector_3&)res->mBoundsMin * model->mScale;
                            const checkerlib::vector_3& rotated = (const checkerlib::vector_3&)nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)&model->mOrientation, (const cSPVector3&)(corner + (const checkerlib::vector_3&)res->mBoundsSize * (model->mScale * 0.5f)));
                            checkerlib::vector_3 world;
                            world.y = rotated.y + model->mPosition.y;
                            world.x = model->mPosition.x + rotated.x;
                            world.z = rotated.z + model->mPosition.z;
                            float proj = checkerlib::DotProduct(world, camDir);
                            if (proj > planeDist)
                                continue;
                            float nearDist = planeDist - 3.0f;
                            if (proj > nearDist)
                                fade = 1.0f - nSPCreatureAnim::SmoothBlend(nearDist, planeDist, proj);
                        }
                        if (g_cullBySphere) {
                            checkerlib::vector_3 p;
                            p.x = p.y = p.z = 0.0f;
                            p = (const checkerlib::vector_3&)model->mPosition;
                            float lenSq = p.x * p.x + p.y * p.y + p.z * p.z;
                            float radiusSq = radius * radius;
                            if (lenSq > radiusSq) {
                                checkerlib::vector_3 a;
                                a.x = a.y = a.z = 0.0f;
                                checkerlib::SetXYZ(a, p.y * model->mArrowDir.z - p.z * model->mArrowDir.y, p.z * model->mArrowDir.x - p.x * model->mArrowDir.z, p.x * model->mArrowDir.y - p.y * model->mArrowDir.x);
                                // The second product reads the direction again.
                                const checkerlib::vector_3& axis = (const checkerlib::vector_3&)model->mArrowDir;
                                checkerlib::vector_3 b = checkerlib::CrossProduct(a, axis);
                                float bLenSq = checkerlib::LengthSquared(b);
                                if (bLenSq < 1e-5f) {
                                    float rr = radius + 0.1f;
                                    if (lenSq > rr * rr)
                                        continue;
                                } else {
                                    float inv = FastInvSqrt(bLenSq);
                                    checkerlib::vector_3 u;
                                    u.y = b.y * inv;
                                    u.x = b.x * inv;
                                    u.z = b.z * inv;
                                    float t = u.x * p.x + u.y * p.y + u.z * p.z;
                                    float disc = t * t - (lenSq - radiusSq);
                                    if (!(disc >= 0.0f))
                                        continue;
                                    ModelResource* res = model->mpResource;
                                    checkerlib::vector_3 half = (const checkerlib::vector_3&)res->mBoundsSize * (model->mScale * 0.5f);
                                    float hit = -t - sqrtf(disc);
                                    if (hit * hit > half.x * half.x + half.y * half.y)
                                        continue;
                                }
                            }
                        }
                    }
                    ColorARGB color;
                    if (useObjectColor) {
                        BlendVector_s00a0_4590 c;
                        FUN_00a04590((cAnimatingCreature_s00a0_3da0*)obj, &c);
                        color.b = (uint8_t)(int)(c.z * 255.0f);
                        color.g = (uint8_t)(int)(c.y * 255.0f);
                        color.r = (uint8_t)(int)(c.x * 255.0f);
                        color.a = (uint8_t)(int)(c.w * fade * 255.0f);
                    } else if (colorMode == 0x10) {
                        color.b = (uint8_t)(int)(obj->mColorB * 255.0f);
                        color.g = (uint8_t)(int)(obj->mColorG * 255.0f);
                        color.r = (uint8_t)(int)(obj->mColorR * 255.0f);
                        color.a = (uint8_t)(int)(obj->mAlpha * fade * 255.0f);
                    } else {
                        ModelResource* res = model->mpResource;
                        color.b = Max((uint8_t)0x20, (uint8_t)(int)(res->mColorB * 255.0f));
                        color.g = Max((uint8_t)0x20, (uint8_t)(int)(res->mColorG * 255.0f));
                        color.r = Max((uint8_t)0x20, (uint8_t)(int)(res->mColorR * 255.0f));
                        color.a = (uint8_t)(int)(obj->mAlpha * fade * 255.0f);
                    }
                    uint32_t shape = obj->mShape;
                    if (shape == 4)
                        shape = obj->mShapeAlt;
                    if (shape != 0) {
                        if (shape >= 1 && shape <= 2) {
                            DrawBodyBoxes((DebugTarget*)ctx, (DebugBody*)model, color, color, flags);
                        }
                    } else {
                        ModelResource* res = model->mpResource;
                        const checkerlib::vector_3& size = (const checkerlib::vector_3&)res->mBoundsSize;
                        checkerlib::vector_3 lo = (const checkerlib::vector_3&)res->mBoundsMin * model->mScale;
                        checkerlib::vector_3 hi = lo + size * model->mScale;
                        FUN_00a03e80((DebugTarget*)ctx, QuaternionToMatrix(model->mOrientation).m, &model->mPosition.x, 1.0f,
                                &lo.x, &hi.x, *(const uint32_t*)&color, flags);
                    }
                }
                if (boxMode == 1 || (boxMode != -1 && (obj->mFlags & 4))) {
                    checkerlib::vector_3 pos;
                    pos.x = pos.y = pos.z = 0.0f;
                    checkerlib::vector_4 q;
                    q.x = q.y = q.z = 0.0f;
                    q.w = 1.0f;
                    FUN_009cd580((char*)model, (float*)&pos, &q, 0);
                    checkerlib::vector_3 hi(0.15f, 0.15f, 0.15f);
                    checkerlib::vector_3 lo(kMinusBoxHalf, kMinusBoxHalf, kMinusBoxHalf);
                    FUN_00a03e80((DebugTarget*)ctx, QuaternionToMatrix((const Quaternion&)q).m, &pos.x, 1.0f, &lo.x, &hi.x, *(const uint32_t*)&kMagenta, flags);
                    checkerlib::vector_3 diff = pos - (const checkerlib::vector_3&)model->mPosition;
                    const float length = sqrtf(checkerlib::LengthSquared(diff));
                    // The same corner now bounds the line from the model to pos.
                    hi.z = length;
                    hi.y = hi.x = 0.025f;
                    checkerlib::vector_3 up(0.0f, 0.0f, 1.0f);
                    Matrix3 rot;
                    RotationAtoBWrap(&rot, (float*)&up, (float*)&diff, 0, 0);
                    checkerlib::vector_3 zero(0.0f, 0.0f, 0.0f);
                    FUN_00a03e80((DebugTarget*)ctx, rot.m, &model->mPosition.x, 1.0f, &zero.x, &hi.x, *(const uint32_t*)&kMagenta, flags);
                }
                if (axesMode == 1) {
                    checkerlib::vector_3 hi(0.15f, 0.15f, 0.05f);
                    checkerlib::vector_3 up(0.0f, 0.0f, 1.0f);
                    Matrix3 rot;
                    RotationAtoBWrap(&rot, (float*)&up, (float*)&model->mArrowDir, 0, 0);
                    checkerlib::vector_3 lo(kMinusBoxHalf, kMinusBoxHalf, -0.05f);
                    checkerlib::vector_3 pos = (const checkerlib::vector_3&)model->mArrowBase + (const checkerlib::vector_3&)model->mArrowDir * 0.05f;
                    FUN_00a03e80((DebugTarget*)ctx, rot.m, &pos.x, 1.0f, &lo.x, &hi.x, *(const uint32_t*)&kGreen, flags);
                }
            }
        }
        ((SP::cViewer*)viewer.p)->EndUpdate();
    }
}

// @ 0x00a07ae0
void Cmd::Set0c(EA::ArgScript::cArguments* a)
{
    const char* const* r = a->MainArguments(1);
    int v = host->h40((void*)r[0]);
    *(int*)((char*)data + 0xc) = v;
}

// @ 0x00a07b70
void Cmd::Set34(EA::ArgScript::cArguments* a)
{
    const char* const* r = a->MainArguments(1);
    int v = host->h39((void*)r[0]);
    *(int*)((char*)data + 0x34) = v;
}

// @ 0x00a07ba0
void Cmd::Set28(EA::ArgScript::cArguments* a)
{
    const char* const* r = a->MainArguments(1);
    uint8_t v = (uint8_t)host->h37((void*)r[0]);
    data->b28 = v;
}

// @ 0x00a07c00
void Cmd::Set29(EA::ArgScript::cArguments* a)
{
    const char* const* r = a->MainArguments(1);
    uint8_t v = (uint8_t)host->h37((void*)r[0]);
    data->b29 = v;
}

// @ 0x00a07c30
void Cmd::Mask2c(EA::ArgScript::cArguments* a)
{
    int count = 0;
    const char* const* argv = a->MainArguments(&count, 1, 0x7fffffff);
    int i = 0;
    if (count > 0) {
        do {
            int v = host->h39((void*)argv[i]);
            if (v < 0) {
                data->f2c = 0xffffffff;
                return;
            }
            unsigned m = 1u << v;
            ++i;
            data->f2c |= m;
        } while (i < count);
    }
}

// @ 0x00a07cb0
void Cmd::Mask30(EA::ArgScript::cArguments* a)
{
    int count = 0;
    const char* const* argv = a->MainArguments(&count, 1, 0x7fffffff);
    int i = 0;
    if (count > 0) {
        do {
            int v = host->h39((void*)argv[i]);
            if (v < 0) {
                data->f30 = 0xffffffff;
                return;
            }
            unsigned m = 1u << v;
            ++i;
            data->f30 |= m;
        } while (i < count);
    }
}

// @ 0x00a07d60
void Cmd::Set2a(EA::ArgScript::cArguments* a)
{
    const char* const* r = a->MainArguments(1);
    uint8_t v = (uint8_t)host->h37((void*)r[0]);
    data->b2a = v;
}

// @ 0x00a07d90
void __stdcall FUN_00a07d90(uint key)
{
    FbNode* n;
    ((JobTreeNoAlias*)&gEntryMap)->find((void**)&n, &key);
    if (n == (FbNode*)&gEntryMap.anchor)
        return;

    unsigned evCount = (unsigned)((n->evEnd - n->evBegin) / 0x18);
    if (evCount == 0)
        return;

    for (unsigned i = 0; i != evCount; ++i) {
        uint8_t* ev = n->evBegin + i * 0x18;
        unsigned recCount = (unsigned)((*(uint8_t**)(ev + 4) - *(uint8_t**)ev) / 0x1c);
        for (unsigned j = 0; j != recCount; ++j)
            nSPCreatureAnim::FUN_009a4430(0, (int)*(void**)(*(uint8_t**)(n->evBegin + i * 0x18) + j * 0x1c + 8), 0);
    }
}

// @ 0x00a07e40
bool __cdecl FUN_00a07e40(void* a1, RespObj* req)
{
    void* p = req->r6();
    int n = ((RespObj*)p)->r11();
    if (n == -1) {
        req->r2();
        return false;
    }

    void* bmem = EA::Allocator::ZoneObject::operator new(0x18, "Anim/BackgroundLoading", 0, 0, 0, 0);
    Blob* b = bmem ? (Blob*)((Blob*)bmem)->Init((void*)n, "Anim/BackgroundLoading/SharedPointer") : 0;
    BlobAddRef(b);

    char* dst = (char*)b->f10;
    unsigned int rem = (unsigned int)n;
    while (rem > 0) {
        int wrote = ((RespObj*)p)->r12(dst, rem);
        if (wrote == -1)
            break;
        rem -= wrote;
        dst += wrote;
    }

    req->r9();

    if (rem != 0) {
        SharedObj* sub = (SharedObj*)&b->obj;
        long rc = _InterlockedDecrement((volatile long*)((char*)sub + 4));
        if (rc == 0) {
            _InterlockedExchange((volatile long*)((char*)sub + 4), 1);
            if (sub)
                sub->sd0(1);
        }
        req->r2();
        return false;
    }

    RespObj* rmem = (RespObj*)operator new[](0x24, "Anim/BackgroundLoading", 0, 0, 0, 0);
    RespObj* rq = rmem ? (RespObj*)((GFAR*)rmem)->Cons(b, (void*)n, "Anim/BackgroundLoading/MemoryStream") : 0;
    if (rq)
        rq->r1();

    bool res = CallbackPair::SetCallbackPair((CallbackPair*)a1, rq);
    if (rq)
        rq->r2();
    SharedObj* sub = (SharedObj*)&b->obj;
    long rc = _InterlockedDecrement((volatile long*)((char*)sub + 4));
    if (rc == 0) {
        _InterlockedExchange((volatile long*)((char*)sub + 4), 1);
        if (sub)
            sub->sd0(1);
    }
    req->r2();
    return res;
}

// @ 0x00a07fc0
void Mgr::FbApplyFilter(const void* key, uint* filter)
{
    FbNode* n;
    ((JobTreeNoAlias*)&gEntryMap)->find((void**)&n, &key);
    if (n == (FbNode*)&gEntryMap.anchor)
        return;

    uint i = 0;
    uint evCount = (uint)((AnimEvent*)n->evEnd - (AnimEvent*)n->evBegin);
    for (; i < evCount; ++i) {
        if (filter == 0 || *filter == i) {
            AnimEvent* ev = &((AnimEvent*)n->evBegin)[i];
            uint recCount = (uint)(ev->end - ev->begin);
            for (uint j = 0; j < recCount; ++j)
                ((WObj*)this)->w12((void*)((AnimEvent*)n->evBegin)[i].begin[j].f8);
        }
    }
}

// @ 0x00a08090
Job* Mgr::FeedbackJob(uint key, char flag)
{
    Job* res = 0;
    struct Helper {
        static inline bool IsDone(int st) {
            switch (st) {
            case 7:
            case 8:
                return true;
            default:
                return false;
            }
        }
    };
    JobNode* n;
    ((JobTreeNoAlias*)((char*)this + 0x34))->find((void**)&n, &key);
    if (n != (JobNode*)((char*)this + 0x38)) {
        Job* j;
        if (flag || (j = n->job) == 0 || Helper::IsDone(j->ContinueJob())) {
            j = n->job;
            if (j != 0) {
                j->Wait();
                OutObj* p = n->job->out;
                if (p) {
                    p->o1();
                    p->o2();
                    res = (Job*)p;
                }
            }
        }
    }
    return res;
}

// The feedback node's event list, vector<vector<AnimRecord>>-style, read through inline accessors.
struct FbRecordVec {
    AnimRecord* mpBegin;                                 // +0x00
    AnimRecord* mpEnd;                                   // +0x04
    bool empty() const { return mpBegin == mpEnd; }
    AnimRecord& front() { return *mpBegin; }
};
struct FbEventVec {
    FbRecordVec* mpBegin;                                // +0x00
    FbRecordVec* mpEnd;                                  // +0x04
    bool empty() const { return mpBegin == mpEnd; }
    FbRecordVec& front() { return *mpBegin; }
};
struct FbEventNode {
    uint32_t   pad00[0x10];                              // +0x00 .. +0x3f
    FbEventVec mEvents;                                  // +0x40
};

// @ 0x00a08110
bool Mgr::SelectFeedbackRecord(uint key)
{
    FbEventNode* n;
    ((TreeObj*)&gEntryMap)->find((void**)&n, &key);
    if (n != (FbEventNode*)&gEntryMap.anchor) {
        if (!n->mEvents.empty()) {
            if (!n->mEvents.front().empty()) {
                Slot* slot = (Slot*)((char*)this + 0x14);
                void* r = (void*)nSPCreatureAnim::FUN_009a4430(0, (int)n->mEvents.front().front().f8, 0);
                slot->set(r);
                bool ok = slot->v != 0;
                return ok;
            }
        }
    }
    return false;
}

// @ 0x00a08180
void* __stdcall FUN_00a08180(const uint* key)
{
    FbNode* n;
    ((TreeObj*)&gEntryMap)->find((void**)&n, &key);
    if (n != (FbNode*)&gEntryMap.anchor)
        return (char*)n + 0x14;
    return 0;
}

struct il2c_fr0_s00a081b0 {
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
    int v_l4;
};
struct il2c_vc0_s00a081b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc1_s00a081b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
};

extern "C" unsigned char g_01551a6c[];
extern "C" unsigned char g_01551a70[];
extern "C" unsigned char g_01551a7c[];

// @ 0x00a081b0
bool Mgr::WriteAnimList(IStream* a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    float t1043;
    int t1044;
    float t1048;
    int t1049;
    int t1053;
    unsigned char t1054;
    int t1058;
    unsigned char t1059;
    int t1063;
    unsigned char t1064;
    int t1068;
    int t1069;
    int t1073;
    int t1074;
    int t1078;
    int t1079;
    int t1083;
    int t1084;
    int t1091;
    int t1092;
    int t1096;
    int t1097;
    float t1098;
    int t1099;
    int t1103;
    int t1104;
    int t1113;
    int t1111;
    int t1117;
    int t1118;
    float t1119;
    int t1120;
    float t1124;
    int t1125;
    int t1129;
    int t1130;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1141;
    int t1142;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1014;
    bool t1157;
    il2c_fr0_s00a081b0 fr0;
    t1002 = (int)a4;
    t1003 = (int)((int)&fr0.v_l28);
    fr0.v_l28 = (int)((int)1953721441);
    ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)0));
    t1008 = (int)((int)&a4);
    *(int*)&(a4) = (int)((int)10);
    ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1008), (unsigned int)((int)1), (unsigned int)((int)0));
    t1012 = (int)((int)(*(int*)g_01551a7c));
    t1013 = (int)((int)&a4);
    *(int*)&(a4) = (int)(t1012);
    ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1013), (unsigned int)((int)1), (unsigned int)((int)0));
    t1017 = (int)((int)(*(int*)g_01551a70));
    if (t1017 != (int)g_01551a6c) {
        do {
            t1020 = (int)(*(int*)((char*)(t1017) + 20));
            t1021 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1020);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)((int)0));
            t1025 = (int)(*(int*)((char*)(t1017) + 28));
            t1026 = (int)(t1025 - (int)*(int*)((char*)(t1017) + 24));
            t1027 = (int)((int)&a4);
            t1028 = (int)(t1026 >> (int)1);
            *(int*)&(a4) = (int)(t1028);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)0));
            t1032 = (int)(*(int*)((char*)(t1017) + 24));
            t1033 = (int)(*(int*)((char*)(t1017) + 28));
            t1036 = (int)(t1033 - t1032);
            t1037 = (int)(t1036 >> (int)1);
            t1038 = (int)(t1037 + t1037);
            t1039 = (int)(t1002);
            ((il2c_vc0_s00a081b0*)(t1039))->s14((int)(t1032), (int)(t1038));
            t1043 = (float)(*(float*)((char*)(t1017) + 40));
            t1044 = (int)((int)&fr0.v_l24);
            *(float*)&(fr0.v_l24) = (float)(t1043);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1044), (unsigned int)((int)1), (unsigned int)((int)0));
            t1048 = (float)(*(float*)((char*)(t1017) + 44));
            t1049 = (int)((int)&fr0.v_l20);
            *(float*)&(fr0.v_l20) = (float)(t1048);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1049), (unsigned int)((int)1), (unsigned int)((int)0));
            t1053 = (int)((int)&a4);
            t1054 = (unsigned char)((int)(*(unsigned char*)((char*)(t1017) + 48)) != (int)((int)0));
            *(unsigned char*)&(a4) = (unsigned char)(t1054);
            ((void(__cdecl*)(...))&EA::IO::StreamWrite)((unsigned int)(t1002), (unsigned int)(t1053), (unsigned int)((int)1));
            t1058 = (int)((int)&a4);
            t1059 = (unsigned char)((int)(*(unsigned char*)((char*)(t1017) + 49)) != (int)((int)0));
            *(unsigned char*)&(a4) = (unsigned char)(t1059);
            ((void(__cdecl*)(...))&EA::IO::StreamWrite)((unsigned int)(t1002), (unsigned int)(t1058), (unsigned int)((int)1));
            t1063 = (int)((int)&a4);
            t1064 = (unsigned char)((int)(*(unsigned char*)((char*)(t1017) + 50)) != (int)((int)0));
            *(unsigned char*)&(a4) = (unsigned char)(t1064);
            ((void(__cdecl*)(...))&EA::IO::StreamWrite)((unsigned int)(t1002), (unsigned int)(t1063), (unsigned int)((int)1));
            t1068 = (int)(*(int*)((char*)(t1017) + 52));
            t1069 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1068);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1069), (unsigned int)((int)1), (unsigned int)((int)0));
            t1073 = (int)(*(int*)((char*)(t1017) + 56));
            *(int*)&(a4) = (int)(t1073);
            t1074 = (int)((int)&a4);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1074), (unsigned int)((int)1), (unsigned int)((int)0));
            t1078 = (int)(*(int*)((char*)(t1017) + 60));
            t1079 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1078);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1079), (unsigned int)((int)1), (unsigned int)((int)0));
            t1083 = (int)(*(int*)((char*)(t1017) + 68));
            t1084 = (int)(t1083 - (int)*(int*)((char*)(t1017) + 64));
            t1091 = (int)(t1084 / (int)24);
            t1092 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1091);
            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1092), (unsigned int)((int)1), (unsigned int)((int)0));
            if ((unsigned int)(t1091) > (unsigned int)0) {
                fr0.v_l36 = (int)((int)0);
                fr0.v_l28 = (int)(t1091);
                do {
                    t1096 = (int)(*(int*)((char*)(t1017) + 64));
                    t1097 = (int)(t1096 + fr0.v_l36);
                    t1098 = (float)(*(float*)((char*)(t1097) + 20));
                    t1099 = (int)((int)&fr0.v_l16);
                    *(float*)&(fr0.v_l16) = (float)(t1098);
                    ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1099), (unsigned int)((int)1), (unsigned int)((int)0));
                    t1103 = (int)(*(int*)((char*)(t1097) + 4));
                    t1104 = (int)(t1103 - (int)*(int*)((char*)(t1097)));
                    t1113 = (int)(t1104 / (int)28);
                    t1111 = (int)((int)&a4);
                    *(int*)&(a4) = (int)(t1113);
                    ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1111), (unsigned int)((int)1), (unsigned int)((int)0));
                    if ((unsigned int)(t1113) > (unsigned int)0) {
                        *(int*)&(a4) = (int)((int)0);
                        fr0.v_l32 = (int)(t1113);
                        do {
                            t1117 = (int)(*(int*)((char*)(t1097)));
                            t1118 = (int)(t1117 + (int)(a4));
                            t1119 = (float)(*(float*)((char*)(t1118)));
                            t1120 = (int)((int)&fr0.v_l12);
                            *(float*)&(fr0.v_l12) = (float)(t1119);
                            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1120), (unsigned int)((int)1), (unsigned int)((int)0));
                            t1124 = (float)(*(float*)((char*)(t1118) + 4));
                            t1125 = (int)((int)&fr0.v_l8);
                            *(float*)&(fr0.v_l8) = (float)(t1124);
                            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1125), (unsigned int)((int)1), (unsigned int)((int)0));
                            t1129 = (int)(*(int*)((char*)(t1118) + 8));
                            t1130 = (int)((int)&fr0.v_l4);
                            fr0.v_l4 = (int)(t1129);
                            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1130), (unsigned int)((int)1), (unsigned int)((int)0));
                            t1134 = (int)(*(int*)((char*)(t1118) + 16));
                            t1135 = (int)(t1134 - (int)*(int*)((char*)(t1118) + 12));
                            t1136 = (int)((int)&fr0.v_l4);
                            t1137 = (int)(t1135 >> (int)1);
                            fr0.v_l4 = (int)(t1137);
                            ((void(__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1002), (unsigned int)(t1136), (unsigned int)((int)1), (unsigned int)((int)0));
                            t1141 = (int)(*(int*)((char*)(t1118) + 12));
                            t1142 = (int)(*(int*)((char*)(t1118) + 16));
                            t1145 = (int)(t1142 - t1141);
                            t1146 = (int)(t1145 >> (int)1);
                            t1147 = (int)(t1146 + t1146);
                            t1148 = (int)(t1002);
                            ((il2c_vc1_s00a081b0*)(t1148))->s14((int)(t1141), (int)(t1147));
                            *(int*)&(a4) = (int)((int)(a4) + (int)28);
                            fr0.v_l32 = (int)(fr0.v_l32 - (int)1);
                        } while (fr0.v_l32 != (int)0);
                    }
                    fr0.v_l36 = (int)(fr0.v_l36 + (int)24);
                    fr0.v_l28 = (int)(fr0.v_l28 - (int)1);
                } while (fr0.v_l28 != (int)0);
            }
            t1014 = (int)RBTreeIncrement((RBNode*)(t1017));
            t1017 = (int)(t1014);
        } while (t1017 != (int)g_01551a6c);
    }
    t1157 = true;
    return (bool)(t1157);
}

struct il2c_vc0_s00a08490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc1_s00a08490 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00a08490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3_s00a08490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc4_s00a08490 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
// @ 0x00a08490
bool Mgr::WriteAnimListFile(IStream* file)
{
    int v_l20[2];
    int v_l12[3];
    GetTickCount100ns((unsigned int *)((unsigned int)&v_l20));
    (v_l12[0]) = (v_l20[0]);
    (v_l12[2]) = (v_l20[1]);
    (v_l12[1]) = 1256942534;
    int v_l24 = 0;
    if ((unsigned char)((int)((il2c_vc0_s00a08490*)(int)file)->s13(((int)&v_l12), ((int)&v_l24), 2, 6, 1, 0)) == (unsigned char)0) {
        if (v_l24 != 0) {
            ((il2c_vc1_s00a08490*)v_l24)->s2();
        }
        return false;
    }
    bool t1037 = ((Mgr*)(int)this)->WriteAnimList((IStream *)((int)((il2c_vc2_s00a08490*)v_l24)->s6()));
    ((il2c_vc3_s00a08490*)v_l24)->s9();
    if (v_l24 != 0) {
        ((il2c_vc4_s00a08490*)v_l24)->s2();
    }
    return t1037;
}

// @ 0x00a08540
bool __stdcall FUN_00a08540(IStream* s)
{
    uint64 ts;
    GetTickCount100ns((unsigned int*)&ts);

    struct { uint32_t lo; uint32_t magic; uint32_t hi; } k;
    k.lo = (uint32_t)ts;
    k.magic = 0x7c19aa7a;
    k.hi = (uint32_t)(ts >> 32);

    IStream* h = 0;
    if (!s->s13(&k, &h, 2, 6, 1, 0)) {
        if (h)
            h->s2();
        return false;
    }

    IStream* r = (IStream*)h->s6();

    struct W {
        static __forceinline void u32(IStream* st, uint32_t val) {
            EA::IO::WriteUint32((EA::IO::IStream*)st, (const uint32_t*)(&val), 1, 0);
        }
        static __forceinline void f32(IStream* st, float val) {
            EA::IO::WriteUint32((EA::IO::IStream*)st, (const uint32_t*)(&val), 1, 0);
        }
    };

    W::u32(r, 0x70637470);
    W::u32(r, 4);
    W::f32(r, g_f1550b84);

    uint32_t n0 = (uint32_t)((g_p070->p4 - g_p070->p0) / 0x14);
    W::u32(r, n0);
    Vec14* v = g_p070;
    for (uint32_t i = 0; i < n0; ++i) {
        int len = (int)(((Elem14*)v->p0)[i].strEnd - ((Elem14*)v->p0)[i].str);
        Elem14* e = (Elem14*)(v->p0 + i * 0x14);
        EA::IO::WriteCString((EA::IO::IStream*)r, (char const*)e->str, len, 0);
        W::u32(r, ((Elem14*)v->p0)[i].f10);
    }

    W::u32(r, g_p074->count);
    MapHead* m1 = g_p074;
    for (uint8_t* nd = m1->root; nd != (uint8_t*)&m1->end; nd = (uint8_t*)RBTreeIncrement((RBNode*)(nd))) {
        Node3* v1 = (Node3*)nd;
        W::u32(r, v1->a10);
        W::u32(r, v1->a14);
        W::u32(r, v1->a18);
    }

    W::u32(r, g_p080->count);
    MapHead* m2 = g_p080;
    for (uint8_t* nd = m2->root; nd != (uint8_t*)&m2->end; nd = (uint8_t*)RBTreeIncrement((RBNode*)(nd))) {
        NodeVec* nv = (NodeVec*)nd;
        W::u32(r, nv->key);
        uint32_t cnt = (uint32_t)(nv->vecEnd - nv->vecBegin);
        W::u32(r, cnt);
        for (uint32_t i = 0; i < cnt; ++i) {
            W::u32(r, nv->vecBegin[i]);
        }
    }

    struct Vec16Local {
        Elem16* begin;
        Elem16* end;
    };
    struct NodeVec16Local {
        uint32_t pad00[4];
        uint32_t key;
        Vec16Local* vec;
    };

    W::u32(r, g_p078->count);
    MapHead* m3 = g_p078;
    for (uint8_t* nd = m3->root; nd != (uint8_t*)&m3->end; nd = (uint8_t*)RBTreeIncrement((RBNode*)(nd))) {
        NodeVec16Local* nv = (NodeVec16Local*)nd;
        W::u32(r, nv->key);
        Vec16Local* vec = nv->vec;
        uint32_t cnt = (uint32_t)(vec->end - vec->begin);
        W::u32(r, cnt);
        for (uint32_t i = 0; i < cnt; ++i) {
            W::u32(r, vec->begin[i].a0);
            W::f32(r, vec->begin[i].f4);
            W::f32(r, vec->begin[i].f8);
            W::u32(r, vec->begin[i].aC);
        }
    }

    h->s9();
    if (h)
        h->s2();
    return true;
}

// @ 0x00a088e0
extern "C" void* __cdecl FUN_00a088e0(void* param) throw(...)
{
    void* result = 0;

    struct { void* p; uint32_t magic; uint32_t pad; } key;
    key.p = param;
    key.magic = 0xee17c6ad;
    key.pad = 0;

    IStream* handle = 0;
    bool didRead = false;

    IStream* obj = (IStream*)g_p166cc08->o24(param, 1);
    if (obj == 0) {
        ResMan* m = (ResMan*)SP::ResourceManager();
        IStream* r = (IStream*)m->m22(&key);
        if (r != 0) {
            if (handle) {
                IStream* old = handle;
                handle = 0;
                old->s2();
            }
            if (r->s13((void*)&key, &handle, 1, 6, 1, 0))
                obj = (IStream*)handle->s6();
        }
    } else {
        didRead = true;
    }

    if (obj != 0) {
        struct Wrapper {
            void** vtbl;
            IStream* obj;
            Wrapper(IStream* s) : vtbl((void**)g_1448b30), obj(s) {
                obj->s1();
            }
            ~Wrapper() {
                vtbl = (void**)g_1448b30;
                if (obj) obj->s2();
            }
        } w(obj);

        char buf[0x100] = { 0 };
        result = ReadAnimationStaticDataFromStreamWrapper((saStreamWrapper*)&w, (const char*)buf, (unsigned int)key.p);
        if (didRead)
            g_p166cc08->o13(param);
    }

    if (handle) {
        handle->s9();
        if (handle)
            handle->s2();
    }
    return result;
}

// @ 0x00a08a20
void* __cdecl FUN_00a08a20(void* param)
{
    void* result = 0;

    struct { void* p; uint32_t magic; uint32_t pad; } key;
    key.p = param;
    key.magic = 0x25df0112;
    key.pad = 0;

    IStream* handle = 0;

    ResMan* m = (ResMan*)SP::ResourceManager();
    IStream* r = (IStream*)m->m22(&key);
    if (r != 0) {
        if (handle) {
            IStream* old = handle;
            handle = 0;
            old->s2();
        }
        if (r->s13((void*)&key, &handle, 1, 6, 1, 0)) {
            IStream* obj = (IStream*)handle->s6();
            if (obj != 0) {
                struct { void** vtbl; IStream* obj; } w;
                w.vtbl = (void**)g_1448b30;
                w.obj = obj;
                w.obj->s1();
                result = s009e_59b0::ReadGaitRecordStaticDataFromStreamWrapper((s009e_59b0::Src_s9e5070*)&w);
                w.vtbl = (void**)g_1448b30;
                if (w.obj)
                    w.obj->s2();
            }
        }
    }

    if (handle) {
        handle->s9();
        if (handle)
            handle->s2();
    }
    return result;
}


// @ 0x00a08b00
void* Tree::insertAt(void** out, void* a8, uint* a12, int a16)
{
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1008) {
                if ((unsigned __int64)*(__int64*)((char*)((int)(a12))) >= (unsigned __int64)*(__int64*)((char*)((int)(a8)) + 16)) {
                    t1011 = (int)((int)1);
                    break;
                }
            }
        }
        t1011 = (int)((int)0);
    } while (0);
    t1012 = (int)operator new[](0x20, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    t1015 = (int)(t1012);
    t1016 = (int)(t1015 + (int)16);
    if (t1016 != (int)0) {
        t1017 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1016)) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1016) + 4) = (int)(t1018);
        t1019 = (int)(*(int*)((char*)((int)(a12)) + 8));
        *(int*)((char*)(t1016) + 8) = (int)(t1019);
        if (t1019 != (int)0) {
            ((S_009b3450*)(t1019))->f();
        }
    }
    t1024 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((TreeNode*)t1015, (void*)a8, (char*)t1024, t1011);
    void** const volatile* po = &out;
    void** res = *po;
    *(int*)((char*)(t1006) + 20) += (int)1;
    *res = (void*)t1015;
    return res;
}

// @ 0x00a08ba0
void __cdecl FUN_00a08ba0(void)
{
    if (((RObj*)g_p166cc08) == 0)
        return;
    if (g_p166c06c == 0)
        return;
    void* child = g_p166c06c->child;
    void** slot = &g_p166c06c->child;
    LayoutMgr* mgr = g_p166c06c;
    ((WorldMapStorage*)g_p166c06c)->DoNukeSubtree((eastl::rbtree_node_base*)child);
    mgr->f08 = (char*)mgr + 4;
    *slot = 0;
    mgr->f10 = 0;
    mgr->count = 0;
    mgr->f04 = (char*)mgr + 4;

    for (uint i = 0, nOuter = (uint)(((RObj*)g_p166cc08)->v6c - ((RObj*)g_p166cc08)->v68); i < nOuter; ++i) {
        ElemA* e = (ElemA*)((RObj*)g_p166cc08)->v68[i];
        for (uint j = 0, nMid = (uint)(e->v28 - e->v24); j < nMid; ++j) {
            StateObj* o = (StateObj*)e->v24[j];
            if (o != 0) {
                StateObj* q = (StateObj*)o->obj;
                if (q != 0) {
                    uint8_t* q4 = (uint8_t*)q + 4;
                    for (int a = 0; a < q->nStates; ++a) {
                        for (int b = 0; b < ((int32_t*)(q4 + 0x2f8))[a]; ++b) {
                            ((uint32_t (*)[4])(q4 + 0x310))[a][b] = 0;
                        }
                        ((int32_t*)(q4 + 0x2f8))[a] = 0;
                    }
                    q->nStates = 0;
                }
            }
        }
    }
}

// @ 0x00a08cb0
void* cAnimatingCreature_s00a0_8b00::scalar_deleting_destructor(uint8_t flags)
{
    *(void**)this = (void*)g_1448b48;
    _ReadWriteBarrier();
    if (f17c != 0)
        ((nSPCreatureAnim::creature_instance_data*)f17c)->Release();
    if (f15c != 0)
        ((cAnimatingCreature_s00a0_4d20*)f15c)->Release();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00a08cf0
void OnRegObj::OnRegisterAnimCommand(void* parser, int state)
{
    f30 = state;
    reg.OnReg(parser, state);

    reg.AddCommand(g_s_animID, NewArgCommand<ArgCommand>(0x10, "ArgScript/OldAnimID", g_1448c08));

    reg.AddCommand(g_s_animName, NewArgCommand<ArgCommand>(0x10, "ArgScript/OldAnimName", g_1448c20));

    reg.AddCommand(g_s_duration, NewArgCommand<ArgCommand>(0x10, "ArgScript/OldDuration", g_1448c38));

    reg.AddCommand(g_s_durationScale, NewArgCommand<ArgCommand>(0x10, "ArgScript/OldDurationScale", g_1448c50));

    reg.AddCommand(g_s_endMode, NewArgCommand<ArgCommand>(0x10, "ArgScript/EndMode", g_1448c68));

    reg.AddCommand(g_s_idle, NewArgCommand<ArgCommand>(0x10, "ArgScript/Idle", g_1448c80));

    reg.AddCommand(g_s_blendInTime, NewArgCommand<ArgCommand>(0x10, "ArgScript/BlendInTime", g_1448c98));

    reg.AddCommand(g_s_allowLocomotion, NewArgCommand<ArgCommand>(0x10, "ArgScript/AllowLocomotion", g_1448cb0));

    reg.AddCommand(g_s_disableToolOverlay, NewArgCommand<ArgCommand>(0x10, "ArgScript/DisableToolOverlayMask", g_1448cc8));

    reg.AddCommand(g_s_matchVariantForTool, NewArgCommand<ArgCommand>(0x10, "ArgScript/MatchVariantForToolMask", g_1448ce0));

    reg.AddCommand(g_s_priorityOverride, NewArgCommand<ArgCommand>(0x10, "ArgScript/PriorityOverride", g_1448cf8));
}

// @ 0x00a08fc0
void ChoiceCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = (Obj*)state;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);

    RegisterCommand(g_s_animation, new ("ArgScript/Animation", 0, 0, 0, 0) AnimationCommand);
}

// @ 0x00a09020
void OnRegObj::OnRegisterChoice(void* parser, int state)
{
    f30 = state;
    reg.OnReg(parser, state);

    reg.AddCommand(g_s_choice, new ("ArgScript/Choice", 0, 0, 0, 0) ChoiceCommand);

    reg.AddCommand(g_s_randomizeChoice, NewArgCommand<ArgCommand>(0x10, "ArgScript/RandomizeChoicePerLoop", g_1448d70));

    reg.AddCommand(g_s_endMode, NewArgCommand<ArgCommand>(0x10, "ArgScript/EndMode", g_1448c68));

    reg.AddCommand(g_s_idle, NewArgCommand<ArgCommand>(0x10, "ArgScript/Idle", g_1448c80));

    reg.AddCommand(g_s_blendInTime, NewArgCommand<ArgCommand>(0x10, "ArgScript/BlendInTime", g_1448c98));

    reg.AddCommand(g_s_allowLocomotion, NewArgCommand<ArgCommand>(0x10, "ArgScript/AllowLocomotion", g_1448cb0));

    reg.AddCommand(g_s_disableToolOverlay, NewArgCommand<ArgCommand>(0x10, "ArgScript/DisableToolOverlayMask", g_1448cc8));

    reg.AddCommand(g_s_matchVariantForTool, NewArgCommand<ArgCommand>(0x10, "ArgScript/MatchVariantForToolMask", g_1448ce0));

    reg.AddCommand(g_s_priorityOverride, NewArgCommand<ArgCommand>(0x10, "ArgScript/PriorityOverride", g_1448cf8));
}

// @ 0x00a09280
bool __stdcall FUN_00a09280(void* mgr)
{
    bool ok = true;
    struct LocalResKey12 {
        void* p;
        uint32_t magic;
        uint32_t pad;
    };
    struct LocalVec {
        LocalResKey12* mpBegin;
        LocalResKey12* mpEnd;
        LocalResKey12* mpCap;
        uint32_t mAlloc[2];
        LocalVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
        ~LocalVec() {
            if (mpBegin != 0 && *(int*)((char*)mpBegin - 4) != 0)
                operator delete[](mpBegin);
        }
    } vec;
    struct LocalFilter {
        const void* vtbl;
        uint32_t id;
        LocalFilter() {
            vtbl = g_13eb428;
            id = 0x25df0112;
        }
        ~LocalFilter() {
            vtbl = g_13eb394;
        }
    } key;

    ResMan* rm = (ResMan*)SP::ResourceManager();
    if (rm->m14(&vec, &key, 0) && vec.mpBegin != vec.mpEnd) {
        HostObj* host = (HostObj*)mgr;
        const void* type = g_1448b30;
        for (LocalResKey12* it = vec.mpBegin; it != vec.mpEnd; ) {
            struct LocalOut {
                void* p;
                LocalOut() : p(0) {}
                ~LocalOut() {
                    if (p != 0)
                        ((CRes*)p)->r2();
                }
            } out;
            if (host->h13(it, &out.p, 2, 6, 1, 0)) {
                CRes* r = (CRes*)out.p;
                void* p = r->r6();
                struct LocalSP {
                    const void* t;
                    void* p;
                    ~LocalSP() {
                        t = g_1448b30;
                        if (p != 0)
                            ((CRes*)p)->r2();
                    }
                } sp;
                sp.t = type;
                sp.p = p;
                if (p != 0)
                    ((CRes*)p)->r1();
                void* q = FUN_00a08a20(it->p);
                if (q != 0)
                    WriteBinaryGaitRecord((GaitStaticTable*)q, (BinaryGaitSerializer*)&sp);
            } else {
                ok = false;
            }
            ((CRes*)out.p)->r9();
            ++it;
        }
    }

    return ok;
}

// @ 0x00a093b0
Rec::Rec(const Rec& o)
    : f0(o.f0), f4(o.f4), f8(o.f8), s(o.s)
{
}

void* __cdecl WCopy(void* dst, const void* src, unsigned int n);   // 0x011e0744, not the intrinsic memcpy

// @ 0x00a094d0
void* __cdecl FUN_00a094d0(void** first1, void** last1, void** first2, void** last2, void** out)
{
    struct Helper {
        static inline bool Less(void* b, void* a) {
            if (!b) return false;
            if (!a) return true;
            if (*(bool*)((char*)b + 0x5c) && *(bool*)((char*)a + 0x5c))
                return *(float*)((char*)b + 0x60) > *(float*)((char*)a + 0x60);
            return *(bool*)((char*)b + 0x5c);
        }
    };
    int z = 0;
    if (z) WCopy(0, &last2, 0);
    for (; first1 != last1 && first2 != last2; ) {
        void* b = *first2;
        void* a = *first1;
        if (Helper::Less(b, a)) {
            *out = b;
            ++first2;
            ++out;
        } else {
            *out = a;
            if ((unsigned)first1 & 1) {
                ++first1;
                ++out;
            } else {
                ++first1;
                ++out;
            }
        }
    }
    int b1;
    void** p1;
    if ((unsigned)out & 1) {
        b1 = (int)((char*)last1 - (char*)first1);
        p1 = out;
    } else {
        b1 = (int)((char*)last1 - (char*)first1);
        p1 = out;
    }
    out = (void**)WCopy(p1, first1, b1) + (b1 >> 2);
    int b2 = (int)((char*)last2 - (char*)first2);
    return (void**)WCopy(out, first2, b2) + (b2 >> 2);
}

// @ 0x00a095a0
void __cdecl FUN_00a095a0(Rec* dst, Rec* last, const Rec* value)
{    while (dst != last) {
        dst->f0 = value->f0;
        dst->f4 = value->f4;
        dst->f8 = value->f8;
        const WideStr* src = &value->s;
        if (src != &dst->s)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&dst->s)->assign((wchar_t const*)((wchar_t const*)((wchar_t const*)src->begin)), (wchar_t const*)((wchar_t const*)((wchar_t const*)src->end)));
        ++dst;
    }
}

// @ 0x00a09630
Rec* __cdecl FUN_00a09630(Rec* first, Rec* last, Rec* dst)
{
    if (first != last) {
        do {
            uint16_t* p = first->s.begin;
            int len = (int)((char*)first->s.cap - (char*)p) & 0xfffffffe;
            if (len > 2 && p != 0)
                operator delete[](p);
            ++first;
            ++dst;
        } while (first != last);
        return dst;
    }
    return dst;
}

// @ 0x00a09680
Rec* __cdecl FUN_00a09680(Rec* first, Rec* last, Rec* dst)
{
    if (first != last) {
        Rec* d = dst;
        do {
            d->f0 = first->f0;
            d->f4 = first->f4;
            d->f8 = first->f8;
            if (&first->s != &d->s)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&d->s)->assign((wchar_t const*)((wchar_t const*)((wchar_t const*)first->s.begin)), (wchar_t const*)((wchar_t const*)((wchar_t const*)first->s.end)));
            ++first;
            ++d;
        } while (first != last);
        return d;
    }
    return dst;
}

// @ 0x00a096e0
Rec* __cdecl FUN_00a096e0(Rec* first, Rec* last, Rec* dst)
{
    if (last != first) {
        do {
            --last;
            --dst;
            dst->f0 = last->f0;
            dst->f4 = last->f4;
            dst->f8 = last->f8;
            if (&last->s != &dst->s)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&dst->s)->assign((wchar_t const*)((wchar_t const*)((wchar_t const*)last->s.begin)), (wchar_t const*)((wchar_t const*)((wchar_t const*)last->s.end)));
        } while (last != first);
        return dst;
    }
    return dst;
}

// declarations for 0x00a09740 (ArmJob)
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }  // 0x0068f4d0
struct VTwo_s00a0_9740 { virtual void v0(); virtual void v1(); };
struct JobMgr_s00a0_9740 {
    virtual void j0(); virtual void j1(); virtual void j2(); virtual void j3();
    virtual bool j4(void** out);                          // +0x10
};

// @ 0x00a09740
bool __cdecl FUN_00a09740(void* obj, Job_s00a0_8b00** out)
{
    ((VTwo_s00a0_9740*)obj)->v1();

    Job_s00a0_8b00* job = 0;
    JobMgr_s00a0_9740* mgr = (JobMgr_s00a0_9740*)SP::GetJobManager();
    if (job != 0) {
        Job_s00a0_8b00* tmp = job;
        job = 0;
        tmp->Release();
    }
    if (!mgr->j4((void**)&job)) {
        if (job != 0)
            job->Release();
        return false;
    }

    Job_s00a0_8b00* p = job;
    p->f00 = (void*)&FUN_00a07e40;
    p->f04 = obj;
    job->f18 = 4;
    job->Arm();

    Job_s00a0_8b00* held = job;
    if (held != 0)
        held->AddRef();

    Job_s00a0_8b00* old = *out;
    if (held != old) {
        if (held != 0)
            held->AddRef();
        *out = held;
        if (old != 0)
            old->Release();
    }
    if (held != 0)
        held->Release();
    if (job != 0)
        job->Release();
    return true;
}

// @ 0x00a09810
void __stdcall FUN_00a09810(Rec* first, Rec* last)
{
    for (; first < last; ++first) {
        uint16_t* p = first->s.begin;
        int len = (int)((char*)first->s.cap - (char*)p) & 0xfffffffe;
        if (len > 2 && p != 0)
            operator delete[](p);
    }
}

// @ 0x00a09850
void MapA::Destroy(MapNodeA* n)
{
    while (n != 0) {
        Destroy(n->left);
        MapNodeA* next = n->right;
        if (n->obj != 0)
            ((nSPCreatureAnim::creature_static_data_s009c_1f60*)n->obj)->Release();
        operator delete[](n);
        n = next;
    }
}

// @ 0x00a09890
void MapB::Destroy(MapNodeB* n)
{
    while (n != 0) {
        Destroy(n->left);
        MapNodeB* next = n->right;
        if (n->job != 0)
            ((SP::cJob*)n->job)->Release();
        operator delete[](n);
        n = next;
    }
}

// @ 0x00a098d0
Pair* Tree::insertOrFind(Pair* out, void* hint, uint* key, int unused)
{
    if (hint != anchor && hint != (void*)((char*)this + 4)) {
        TreeNode* const itNext = (TreeNode*)RBTreeIncrement((RBNode*)(hint));
        const bool bPositionLessThanValue =
            *(const unsigned __int64*)&((const TreeNode*)hint)->key0 < *(const unsigned __int64*)key;
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext =
                *(const unsigned __int64*)key < *(const unsigned __int64*)&itNext->key0;
            if (bValueLessThanNext) {
                if (((const TreeNode*)hint)->left != 0) {
                    insertAt((void**)out, itNext, key, 1);
                    return out;
                }
                insertAt((void**)out, hint, key, 0);
                return out;
            }
        }
        Pair local;
        *(unsigned char*)&unused = 0;
        insertHint(&local, key, (void*)unused);
        out->node = local.node;
        return out;
    }
    if (count != 0 && *(const unsigned __int64*)&((const TreeNode*)anchor)->key0 < *(const unsigned __int64*)key) {
        insertAt((void**)out, anchor, key, 0);
        return out;
    }
    Pair local;
    *(unsigned char*)&unused = 0;
    insertHint(&local, key, (void*)unused);
    out->node = local.node;
    return out;
}

namespace port_00a099e0_fix {
struct V3 { float x, y, z; };
struct Vec { V3 *mBegin, *mEnd, *mCap; int m0c; V3* mInline; };
struct IterV3 { V3* mpCurrent; IterV3() : mpCurrent(0) {} };
struct TagV3 {};
IterV3 InsertUninitCopy(const V3* first, const V3* last, V3* dest, TagV3 tag);   // 0x00898b80
extern "C" void FillFloat3N(Vector3* dst, unsigned int count, const Vector3* value) throw(...);  // 0x006e5760
void InsertCopyBackward(V3* first, V3* last, V3* destEnd);                       // 0x00abced0
void InsertFill(V3* first, V3* last, const V3* value);                           // 0x00a177f0
V3* InsertUninitMove(V3* first, V3* last, V3* dest);                             // 0x00a11310
static __forceinline V3* UninitCopyTail(V3* first, V3* last, V3* dest)
{
    TagV3 tag;
    const IterV3 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(V3* dest, unsigned n, const V3* value) { FillFloat3N((Vector3*)dest, n, (const Vector3*)value); }
static __forceinline V3* UninitMoveTail(V3* first, V3* last, V3* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertVectors(Vec* v, V3* position, unsigned n, const V3& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const V3 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            V3* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        V3* const pNewData = nNewSize ? (V3*)operator new[](nNewSize * sizeof(V3), EASTL_TAG, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1) : 0;
        V3* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && v->mBegin != v->mInline)
            operator delete[](v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}
}  // namespace port_00a099e0_fix

// @ 0x00a099e0
void SL71::v099e0(void* pos, unsigned count, void* val)
{
    port_00a099e0_fix::InsertVectors((port_00a099e0_fix::Vec*)this, (port_00a099e0_fix::V3*)pos, count, *(const port_00a099e0_fix::V3*)val);
}

// @ 0x00a09cf0
void** SL71::v09cf0(void** out, void* where, unsigned* key, char flag)
{
    void** __restrict pOut = out;
    char* self = (char*)this;
    int b;
    if (flag == 0 && where != (void*)(self + 4) &&
        *key >= *(unsigned*)((char*)where + 0x10))
        b = 1;
    else
        b = 0;
    char* node = (char*)operator new[](0x18, EASTL_TAG, 0, 0, ALLOC_FILE, 0xd1);
    char* n16 = node + 0x10;
    if (n16 != 0)
    {
        *(unsigned*)n16 = key[0];
        unsigned v = key[1];
        *(unsigned*)(n16 + 4) = v;
        if (v != 0)
            ((SP::cJob*)v)->AddRef();
    }
    RBTreeInsert_009216a0(node, where, self + 4, b);
    *(int*)(self + 0x14) += 1;
    *pOut = node;
    return pOut;
}

struct il2c_vc0_s00a09e70 {
    virtual void s0();
};
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448f54[];
extern "C" unsigned char g_01448f68[];
#pragma pack(push, 1)
struct il2c_bc0_s00a09e70 { virtual void f(); int m0; __forceinline il2c_bc0_s00a09e70(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00a09e70
void* SL71::v09e70(void* a2, void* a3)
{
    int t1004 = (int)this;
    int t1005 = 0;
    ((il2c_bc0_s00a09e70*)((char*)t1004 + 4))->il2c_bc0_s00a09e70::il2c_bc0_s00a09e70(t1005);
    int t1006 = t1004 + 12;
    *(int*)t1004 = (int)g_01448f68;
    *(int*)((char*)t1004 + 4) = (int)g_01448f54;
    *(int*)t1006 = t1005;
    *(int*)((char*)t1006 + 4) = t1005;
    *(int*)((char*)t1006 + 8) = t1005;
    ((cWString*)t1006)->RangeInitialize((wchar_t const *)a3);
    *(int*)((char*)t1004 + 28) = (int)a2;
    if ((int)a2 != t1005) {
        ((il2c_vc0_s00a09e70*)a2)->s0();
    }
    float t1017 = (float)(1.0f);
    *(int*)((char*)t1004 + 32) = 1;
    *(int*)((char*)t1004 + 36) = t1005;
    *(int*)((char*)t1004 + 40) = t1005;
    *(int*)((char*)t1004 + 44) = t1005;
    *(unsigned char*)((char*)t1004 + 56) = (unsigned char)((unsigned char)t1005);
    *(int*)((char*)t1004 + 60) = t1005;
    *(int*)((char*)t1004 + 64) = t1005;
    *(int*)((char*)t1004 + 68) = t1005;
    int t1020 = t1004 + 104;
    unsigned char* hs_p1 = (unsigned char*)((char*)t1004 + 72);
    *hs_p1 = 1;
    *(int*)((char*)t1004 + 76) = t1005;
    int t1021 = 254;
    int t1022 = t1020 + 40;
    do {
        memset((void*)(t1020 + 4), 0, 32);
        *(float*)((char*)t1022 - 8) = (float)t1017;
        *(float*)((char*)t1022 - 24) = (float)t1017;
        *(float*)t1020 = (float)t1017;
        *(float*)((char*)t1022 + 4) = (float)(float)0;
        *(float*)t1022 = (float)(float)0;
        *(float*)((char*)t1022 - 4) = (float)(float)0;
        t1020 = t1020 + 48;
        t1022 = t1022 + 48;
        t1021 = t1021 - 1;
    } while (t1021 >= 0);
    *(unsigned char*)((char*)t1004 + 12346) = (unsigned char)((unsigned char)t1005);
    *(unsigned char*)((char*)t1004 + 12344) = 1;
    *(unsigned char*)((char*)t1004 + 12345) = 1;
    return (void*)t1004;
}

extern "C" char g_13ec458[];   // vtables retail relocates here
extern "C" char g_13eb938[];
// @ 0x00a09f90
void SP::cSPCreatureAnimWorld::DestroyMembers()
{
    if (mEffectsWorld.mpObject)
        mEffectsWorld.mpObject->Release();
    if (mModelWorld.mpObject)
        mModelWorld.mpObject->Release();
    if (mCreatures.mpBegin && ((saAllocHeader*)mCreatures.mpBegin)[-1].mOwnerCount != 0)
        operator delete[](mCreatures.mpBegin);
    if (mManager.mpObject)
        mManager.mpObject->Release();
    if (2 < (int)((char*)mName.mpCapacity - (char*)mName.mpBegin & 0xfffffffeU) && mName.mpBegin)
        operator delete[](mName.mpBegin);
    *(void**)((char*)this + 4) = g_13ec458;   // EA::RefCountVTemplate<int> vftable
    *(void**)this = g_13eb938;                // cISPCreatureAnimWorld vftable
}

// @ 0x00a0a020
void creature_model_inst::Destruct()
{
    mBodyMeshes.Destroy(mBodyMeshes.mpBegin, mBodyMeshes.mpEnd);
    void* p = mBodyMeshes.mpBegin;
    if (p && ((saAllocHeader*)p)[-1].mOwnerCount != 0)
        operator delete[](p);
    p = mpBoneBegin;
    if (p && ((saAllocHeader*)p)[-1].mOwnerCount != 0)
        operator delete[](p);
    ModelHandle* q = mpModel;
    if (q)
    {
        if (q->mRefCount > 1)
            q->mRefCount--;
        else
            q->mpOwner->ReleaseModel(q, ((unsigned)q->mFlags >> 31) & 1);
    }
    WorldRef* r = mpWorld;
    if (r)
        r->Release();
}

// @ 0x00a0a0b0
unsigned char SP::cSPCreatureAnimManager::AddToCache(unsigned __int64 key, nSPCreatureAnim::creature_static_data* pStaticData)
{
    if (pStaticData != 0)
    {
        struct CacheEntry { unsigned __int64 first; void* second; unsigned unused; } entry;
        entry.first = key;
        entry.second = pStaticData;
        ((S_009b3450*)pStaticData)->f();
        struct Tag { bool b; } tag;
        tag.b = false;
        ((void (__thiscall *)(void*, Pair*, CacheEntry*, Tag))FUN_00a09420)(&mCreatureCache, (Pair*)&key, &entry, tag);
        ((nSPCreatureAnim::creature_static_data_s009c_1f60*)pStaticData)->Release();
        return ((Pair*)&key)->inserted;
    }
    return 0;
}

struct IBlobSink;
bool FUN_009a0d60(void* a, void* b, IBlobSink* sink);   // 0x009a0d60
namespace EA { namespace Text {
bool WildcardMatch(const wchar_t* pStr, const wchar_t* pPattern, bool bCase);   // 0x0093d470
} }

struct ResKey12 {                       // 12-byte resource key {p, type, pad}
    void*    p;
    uint32_t magic;
    uint32_t pad;
};
struct ResKeyVec {
    ResKey12* mpBegin;
    ResKey12* mpEnd;
    ResKey12* mpCap;
    void Free() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct ResEntry {                       // resource record, virtual slots by retail's offsets
    virtual void e0();
    virtual void e1();
    virtual void e2();
    virtual unsigned GetType();         // 0x0c
    virtual void e4();
    virtual void e5();
    virtual void e6();
    virtual void e7();
    virtual void e8();
    virtual void e9();
    virtual const wchar_t* GetName();   // 0x28
};
struct ResEntryVec {
    ResEntry** mpBegin;
    ResEntry** mpEnd;
    ResEntry** mpCap;
    void Free() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct ResFilter {                      // IHandler-derived filter: vtable, type id
    void*    vtbl;
    uint32_t id;
};
struct PatternEntry {                   // 16-byte string element: first dword is the text
    const wchar_t* mpText;
    uint32_t       pad[3];
};
struct PatternVec {
    PatternEntry* mpBegin;
    PatternEntry* mpEnd;
};

struct il2c_vc0_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int, int, int);
};
struct il2c_vc1_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc4_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc5_s00a0a120 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc8_s00a0a120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb428[];
extern "C" unsigned char g_01448b30[];

struct S1_00a0a120 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13(int, int, int, int, int, int);
};
struct S2_00a0a120 {
    int f_0;
    int f_4;
};
struct S3_00a0a120 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
};
static __forceinline int il2c_w3_0093d470(unsigned int b0, unsigned int b1, unsigned int b2) { return ((int(__cdecl*)(unsigned int, unsigned int, unsigned int))&EA::Text::WildcardMatch)(b0, b1, b2); }
// @ 0x00a0a120
bool __stdcall f0a120(IStream* arg1_, PatternVec* arg2_)
{
    S1_00a0a120* arg1 = (S1_00a0a120*)arg1_;
    S2_00a0a120* arg2 = (S2_00a0a120*)arg2_;
    int buf1[5];
    int buf2[5];
    int buf3[2];
    int t1054;
    int n1;
    int n2;
    int n3 = 0;
    bool n4 = true;
    *&buf1[0] = n3;
    *&buf1[1] = n3;
    *&buf1[2] = n3;
    *&buf2[0] = n3;
    *&buf2[1] = n3;
    *&buf2[2] = n3;
    *&buf3[0] = (int)g_013eb428;
    *&buf3[1] = -300431699;
    if (((il2c_vc0_s00a0a120*)SP::ResourceManager())->s14((int)&buf1, (int)&buf3, (int)&buf2) != 0) {
        int n5 = n3;
        int n6 = (*&buf1[1] - *&buf1[0]) / 12;
        if (n6 > n3) {
            int n7 = n3;
            do {
                int x8;
                int n8 = n7 + *&buf1[0];
                S3_00a0a120* obj1 = (S3_00a0a120*)*(int*)((char*)*&buf2[0] + n5 * 4);
                S3_00a0a120* obj2 = obj1;
                il2c_vc1_s00a0a120* __restrict rq1 = (il2c_vc1_s00a0a120*)obj1;
                *&x8 = n8;
                if (rq1->s3() == 879920274) {
                    int buf4[4];
                    int r1 = obj1->v10();
                    cWString* obj3 = (cWString*)&buf4;
                    *&buf4[0] = n3;
                    *&buf4[1] = n3;
                    *&buf4[2] = n3;
                    obj3->RangeInitialize((wchar_t const*)r1);
                    int n9 = arg2->f_0;
                    int n10 = (arg2->f_4 - n9) >> 4;
                    t1054 = 0;
                    int il2c_f1e = 0;
                    if ((unsigned int)n10 > 0) {
                        int n11 = 0;
                        do {
                            if ((unsigned char)(int)il2c_w3_0093d470((unsigned int)*&buf4[0], (unsigned int)*(int*)((char*)n11 + n9), (unsigned int)n3) != 0) {
                                il2c_f1e = 1;
                                break;
                            }
                            n9 = arg2->f_0;
                            int n12 = arg2->f_4 - n9;
                            ++t1054;
                            n1 = n12 >> 4;
                            n11 += 16;
                        } while ((unsigned int)t1054 < (unsigned int)n1);
                        if (il2c_f1e == 0) {
                            n8 = x8;
                        }
                    }
                    if (il2c_f1e == 0) {
                        *&x8 = n3;
                        if ((unsigned char)arg1->v13(n8, (int)&x8, 2, 6, 1, n3) != 0) {
                            int buf5[2];
                            int r2 = ((il2c_vc4_s00a0a120*)x8)->s6();
                            int n13 = (int)g_01448b30;
                            *&buf5[0] = n13;
                            *&buf5[1] = r2;
                            if (r2 != n3) {
                                ((il2c_vc5_s00a0a120*)r2)->s1();
                            }
                            int r3 = (int)FUN_00a088e0((void*)*(int*)n8);
                            if (r3 != n3) {
                                FUN_009a0d60((void*)r3, (void*)1, (IBlobSink*)&buf5);
                            }
                            int n14 = *&buf5[1];
                            *&buf5[0] = n13;
                            if (n14 != n3) {
                                ((il2c_vc6_s00a0a120*)n14)->s2();
                            }
                        } else {
                            n4 = false;
                        }
                        ((il2c_vc7_s00a0a120*)x8)->s9();
                        int n15 = x8;
                        if (n15 != n3) {
                            ((il2c_vc8_s00a0a120*)n15)->s2();
                        }
                    }
                    int n16 = *&buf4[0];
                    if (((*&buf4[2] - n16) & -2) > 2) {
                        if (n16 != n3) {
                            operator delete[]((void*)n16);
                        }
                    }
                }
                n2 = n5;
                n5 = n2 + 1;
                n7 += 12;
            } while (n2 + 1 < n6);
        }
    }
    int n17 = *&buf2[0];
    *&buf3[0] = (int)g_013eb394;
    if (n17 != n3) {
        if (*(int*)((char*)n17 - 4) != n3) {
            operator delete[]((void*)n17);
        }
    }
    int n18 = *&buf1[0];
    if (n18 != n3) {
        if (*(int*)((char*)n18 - 4) != n3) {
            operator delete[]((void*)n18);
        }
    }
    return n4;
}

// @ 0x00a0a360
void SL71::v0a360(void* a2, void* a3)
{
    char* self = (char*)this;
    void** pos = (void**)a2;
    void** valp = (void**)a3;
    void** end = *(void***)(self + 4);
    if (end != *(void***)(self + 8))
    {
        void** src = valp;
        if (pos <= valp && valp < end)
            src = valp + 1;
        if (end)
        {
            void* ref = end[-1];
            *end = ref;
            if (ref)
                ((vt_v)vfn(ref, 0))(ref);
        }
        FUN_00ac97a0((RCObj**)a2, (RCObj**)(*(char**)(self + 4) - 4), (RCObj**)(*(char**)(self + 4)));
        void* nv = *src;
        void* old = *pos;
        if (nv != old)
        {
            if (nv)
                ((vt_v)vfn(nv, 0))(nv);
            *pos = nv;
            if (old)
                ((vt_v)vfn(old, 4))(old);
        }
        *(char**)(self + 4) += 4;
        return;
    }
    unsigned n = (unsigned)(end - *(void***)self);
    if (n == 0)
        n = 1;
    else
        n = n + n;
    void** buf = n ? (void**)operator new[](n * 4, EASTL_TAG, 0, 0, ALLOC_FILE, 0xd1) : 0;
    size_t bytes = (char*)pos - *(char**)self;
    void** d = (void**)memcpy(buf, *(void**)self, bytes) + (bytes >> 2);
    if (d)
    {
        void* elem = *valp;
        *d = elem;
        if (elem)
            ((vt_v)vfn(elem, 0))(elem);
    }
    size_t rest = *(char**)(self + 4) - (char*)pos;
    void** d2 = (void**)memcpy(d + 1, a2, rest) + (rest >> 2);
    char* oldp = *(char**)self;
    if (oldp != 0 && *(int*)(oldp - 4) != 0)
        operator delete[](oldp);
    *(void***)(self + 4) = d2;
    *(void***)self = buf;
    *(void***)(self + 8) = buf + n;
}

// @ 0x00a0a520
void* SL71::v0a520(void* a2)
{
    Vec28* self = (Vec28*)this;
    Vec28* src = (Vec28*)a2;
    self->Construct((int)(((char*)src->end - (char*)src->begin) / 0x1c), (int)((char*)a2 + 0xc));
    void* out;
    struct Tag { Tag() {} };
    struct Iter { void* p; Iter(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, Iter, Iter, Iter, Tag);
    Fn fn = (Fn)(void (__cdecl *)(void*, void*, void*, void*, void*))FUN_00a09560;
    fn(&out, Iter(src->begin), Iter(src->end), Iter(self->begin), Tag());
    self->end = out;
    return this;
}

// @ 0x00a0a580
extern "C" int f0a580(unsigned* a1, unsigned* a2, int a3) throw(...)
{
    if (a1 != a2) {
        do
        {
            char* p = (char*)a1;
            char* e = *(char**)(p + 4);
            for (char* q = *(char**)p; q < e; q += 0x1c)
            {
                char* r = *(char**)(q + 0xc);
                if (2 < (int)((*(char**)(q + 0x14) - r) & 0xfffffffeU) && r != 0)
                    operator delete[](r);
            }
            char* base = *(char**)p;
            if (base != 0 && *(int*)(base - 4) != 0)
                operator delete[](base);
            a1 += 6;
            a3 += 0x18;
        } while (a1 != a2);
    }
    return a3;
}

struct il2c_vc0_s00a0a600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int);
};
struct il2c_vc1_s00a0a600 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00a0a600 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00a0a600 {
    virtual void s0();
    virtual void s1();
};


struct CopyImpl {   // UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);   // 0x006782c0
};
// @ 0x00a0a600
bool SL71::v0a600()
{
    char* il2c_e0;
    int t1004;
    int t1007;
    int t1008;
    int t1017;
    int t1018;
    int t1026;
    int t1027;
    int t1029;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1039;
    int t1041;
    int t1045;
    int t1046;
    int t1052;
    t1004 = (int)this;
    t1007 = (int)((int)0);
    t1008 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 40))) - (int)*(int*)((char*)(t1004) + 36))) >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)0) {
        do {
            ((il2c_vc0_s00a0a600*)(((int)(t1004))))->s15((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 36)))) + (t1007)*4)))));
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned int)(t1007) < (unsigned int)(t1008));
    }
    il2c_e0 = (char*)(t1004) + 36;
    t1017 = (int)(*(int*)(il2c_e0 + 4));
    t1018 = (int)(*(int*)il2c_e0);
    memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1004) + 40) - t1017)))));
    t1026 = (int)(-((int)(((int)(t1017 - t1018)) >> (int)2)));
    t1027 = (int)(t1026 + t1026);
    *(int*)((char*)(t1004) + 40) += ((int)(t1027 + t1027));
    int* lq1 = (int*)((char*)(t1004) + 68);
    t1029 = (int)(*lq1);
    if (t1029 != (int)0) {
        *(int*)((char*)(t1004) + 68) = (int)((int)0);
        ((il2c_vc1_s00a0a600*)(t1029))->s1();
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 28));
    t1036 = (int)(*(int*)((char*)(t1035) + 108));
    t1037 = (int)(*(int*)((char*)(t1035) + 104));
    if (t1037 != t1036) {
        while ((int)*(int*)((char*)(t1037)) != t1004 && (t1037 = (int)(t1037 + (int)4), t1037 != t1036)) {
        }
    }
    t1040 = (int)(((int)(*(volatile int*)((char*)(t1004) + 28))) + (int)104);
    t1041 = (int)(t1037 + (int)4);
    t1039 = (int)(*(int*)((char*)(t1040) + 4));
    if ((unsigned int)(t1041) < (unsigned int)(t1039)) {
        CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)t1041, (const EA::AutoRefCount<EA::COM::IUnknown32>*)t1039, (EA::AutoRefCount<EA::COM::IUnknown32>*)t1037);
    }
    *(int*)((char*)(t1040) + 4) += (int)(-4);
    t1045 = (int)(*(volatile int*)((char*)(t1040) + 4));
    t1046 = (int)(*(int*)((char*)(t1045)));
    if (t1046 != (int)0) {
        ((il2c_vc2_s00a0a600*)(t1046))->s1();
    }
    t1052 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1052 != (int)0) {
        *(int*)((char*)(t1004) + 28) = (int)((int)0);
        ((il2c_vc3_s00a0a600*)(t1052))->s1();
    }
    return (bool)((true));
}

// The reference holders of an animating creature.
static __forceinline void ReleaseHeld_00a0a6d0(cAnimatingCreature_s00a0_4d20* p) { p->Release(); }
static __forceinline void ReleaseHeld_00a0a6d0(creature_instance_data* p) { ((nSPCreatureAnim::creature_instance_data*)p)->Release(); }
static __forceinline void ReleaseHeld_00a0a6d0(creature_static_data* p) { ((nSPCreatureAnim::creature_static_data_s009c_1f60*)p)->Release(); }
static __forceinline void AddHeld_00a0a6d0(creature_static_data* p) { ((S_009b3450*)p)->f(); }
static __forceinline void AddHeld_00a0a6d0(ModelHandle* p) { ++p->mRefCount; }
static __forceinline void ReleaseHeld_00a0a6d0(ModelHandle* p)
{
    if (p->mRefCount > 1)
        --p->mRefCount;
    else
        p->mpOwner->ReleaseModel(p, ((unsigned)p->mFlags >> 31) & 1);
}
template <class T> struct HeldMember_00a0a6d0 {
    T* mpObject;
    __forceinline void Clear()
    {
        T* const old = mpObject;
        if (old) {
            mpObject = 0;
            ReleaseHeld_00a0a6d0(old);
        }
    }
};
template <class T> struct Held_00a0a6d0 {
    T* mpObject;
    __forceinline Held_00a0a6d0() : mpObject(0) {}
    __forceinline Held_00a0a6d0(T* p) : mpObject(p) { if (mpObject) AddHeld_00a0a6d0(mpObject); }
    __forceinline ~Held_00a0a6d0() { if (mpObject) ReleaseHeld_00a0a6d0(mpObject); }
    __forceinline void operator=(T* p)
    {
        if (p != mpObject) {
            if (p)
                AddHeld_00a0a6d0(p);
            T* const old = mpObject;
            mpObject = p;
            if (old)
                ReleaseHeld_00a0a6d0(old);
        }
    }
};
struct Creature_00a0a6d0 {                      // anim_creature, as its removal sees it
    char pad000[0x15c];
    HeldMember_00a0a6d0<cAnimatingCreature_s00a0_4d20> mOwner;      // +0x15c
    char pad160[0x17c - 0x160];
    HeldMember_00a0a6d0<creature_instance_data> mInstance;          // +0x17c
    Counted* mpModelRef;                        // +0x180
    queued_blender_s00a0_aca0* mpBlender;       // +0x184
    char pad188[0x194 - 0x188];
    int  mIndex;                                // +0x194
};
struct World_00a0a6d0 {                         // cSPCreatureAnimWorld
    char pad00[0x1c];
    char* mpCache;                              // +0x1c
    char pad20[4];
    void** mpCreatures;                         // +0x24
};

// @ 0x00a0a6d0
// Takes a creature out of the world, and drops its shared data when nothing but the caches still holds it.
void SL71::v0a6d0(void* a2)
{
    Creature_00a0a6d0* const creature = (Creature_00a0a6d0*)a2;
    if (!creature || !creature->mInstance.mpObject)
        return;
    creature->mOwner.Clear();
    ((HeldMember_00a0a6d0<creature_instance_data>*)((char*)creature->mInstance.mpObject + 0x294))->Clear();
    Held_00a0a6d0<creature_static_data> shared(creature->mInstance.mpObject->mpStatic);
    if (creature->mpBlender) {
        ((QueuedBlender_s009f_fa00*)creature->mpBlender)->ResetAll(1);
        queued_blender_s00a0_aca0* const blender = creature->mpBlender;
        if (blender) {
            ((anim_qb*)blender)->~anim_qb();
            operator delete[](blender);
        }
        creature->mpBlender = 0;
    }
    if (!creature->mInstance.mpObject->model && creature->mpModelRef)
        creature->mpModelRef->Release();
    creature->mpModelRef = 0;
    {
        Held_00a0a6d0<ModelHandle> model;
        if (creature->mInstance.mpObject->model)
            model = creature->mInstance.mpObject->model->mpModel;
        creature_model_inst* const mesh = creature->mInstance.mpObject->model;
        if (mesh) {
            mesh->Destruct();
            operator delete[](mesh);
        }
        creature->mInstance.mpObject->model = 0;
        model = 0;
        ((nSPCreatureAnim::creature_instance_data*)creature->mInstance.mpObject)->Deactivate();
        creature->mInstance.Clear();
        if (shared.mpObject) {
            int holders = ((XC*)gBakedAnimManager)->CountRefs((RefB*)shared.mpObject) + FUN_009a37e0((int)shared.mpObject) + 1;
            char* const cache = ((World_00a0a6d0*)this)->mpCache;
            bool cached = false;
            void* found;
            ((RBTreeHead*)(cache + 0x18))->FindLower(&found, (unsigned int*)&shared.mpObject->cache_key);
            if (found != cache + 0x1c) {
                ++holders;
                cached = true;
            }
            if (shared.mpObject->refcount == holders) {
                *((char*)shared.mpObject + 0x34c) = 1;
                if (!cached) {
                    nSPCreatureAnim::FUN_009a3f50((int)shared.mpObject, 0xffffffff);
                    shared = 0;
                }
            }
        }
        ((World_00a0a6d0*)this)->mpCreatures[creature->mIndex] = 0;
        ((cAnimatingCreature_s00a0_4d20*)creature)->Release();
    }
}

// a property's word, or the default when it is not a number
static __forceinline const void* GetData_00a0a930(const void* p, int type)
{
    if (*((const uint8*)p + 0x10) & 0x30)
        return *(const void* const*)p;
    return type ? p : 0;
}
static __forceinline const unsigned* GetWord_00a0a930(const void* p)
{
    const unsigned short type = *(const unsigned short*)((const char*)p + 0x12);
    if (type == 10 || type == 0x10)
        return (const unsigned*)GetData_00a0a930(p, type);
    return &g_164dc58;
}
// the feedback events, a map of creatures
struct PropertySource_00a0a930 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual const void* GetProperty(unsigned id); };
struct EventTree_00a0a930 {
    int      mCompare;           // +0x00
    char*    mAnchor;            // +0x04 (right, left, parent, colour)
    char*    mpBegin;            // +0x08
    unsigned mPad[2];
    unsigned mnSize;             // +0x14
    __forceinline char* end() { return (char*)&mAnchor; }
    __forceinline char* erase(char* node)
    {
        --mnSize;
        char* const next = (char*)RBTreeIncrement((RBNode*)node);
        eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)&mAnchor);
        creature_static_data* const data = *(creature_static_data**)(node + 0x18);
        if (data)
            ((nSPCreatureAnim::creature_static_data_s009c_1f60*)data)->Release();
        operator delete[](node);
        return next;
    }
};
struct AnimFeedback_00a0a930 { char mPad00[0x18]; EventTree_00a0a930 mEvents; };
// @ 0x00a0a930
void SL71::v0a930(int a2)
{
    char* self = (char*)this;
    ((vt_v)vfn(self, 0x38))((void*)self);
    if (gBakedAnimManager != 0)
        gBakedAnimManager->UpdateFeedback(*(float*)(self + 0x10));
    const unsigned total = *GetWord_00a0a930((*(PropertySource_00a0a930**)(self + 0x50))->GetProperty(0xce55aeb1));
    unsigned done = 0;
    for (char* it = ((AnimFeedback_00a0a930*)this)->mEvents.mpBegin; it != ((AnimFeedback_00a0a930*)this)->mEvents.end();) {
        if (done >= total)
            break;
        const int inst = *(int*)(it + 0x18);
        if (inst != 0 && *(char*)(inst + 0x34c) != 0) {
            done += nSPCreatureAnim::FUN_009a3f50(inst, total - done);
            if (*(int*)(inst + 0x348) == 1) {
                it = ((AnimFeedback_00a0a930*)this)->mEvents.erase(it);
                ++done;
            } else {
                it = (char*)RBTreeIncrement((RBNode*)it);
            }
        } else {
            it = (char*)RBTreeIncrement((RBNode*)it);
        }
    }
}

// @ 0x00a0aa20
void SL71::v0aa20(unsigned key)
{
    struct Helper {
        static inline bool IsDone(int st) {
            switch (st) {
            case 7:
            case 8:
                return true;
            default:
                return false;
            }
        }
    };
    JobNode* n;
    TreeObj* t = &this->tree;
    ((JobTreeNoAlias*)t)->find((void**)&n, &key);
    if (n == (JobNode*)((char*)this + 0x38))
        return;
    Job* j = n->job;
    if (j != 0) {
        if (!Helper::IsDone(j->ContinueJob()))
            ((SP::cJob*)n->job)->Cancel(true);
    }
    t->count -= 1;
    RBTreeIncrement((RBNode*)(n));
    eastl::RBTreeErase((eastl::rbtree_node_base*)n, (eastl::rbtree_node_base*)&t->end);
    j = n->job;
    if (j != 0)
        ((SP::cJob*)j)->Release();
    operator delete[](n);
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s00a0aaa0 {
    __forceinline int il2c_release4_s00a0aaa0() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s00a0aaa0();
};
struct il2c_vc1_s00a0aaa0 {
    virtual void s0(); virtual void s1();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448fc4[];
extern "C" unsigned char g_01448fd4[];
extern "C" unsigned char g_01448fe8[];
extern "C" void __cdecl FUN_00571db0(...);
struct il2c_m1_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1036;
        t1036 = (int)(*(int*)((char*)this + 12));
        ((MapB*)((int)this))->Destroy((MapNodeB *)t1036);
    }
};
struct il2c_m2_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this + 12));
        ((MapA*)((int)this))->Destroy((MapNodeA *)t1041);
    }
};
struct il2c_m3_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0_s00a0aaa0*)(*(int*)((char*)this)))->il2c_release4_s00a0aaa0();
        }
    }
};
struct il2c_m4_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1022;
        int t1023;
        int t1024;
        int t1025;
        int t1026;
        t1022 = (int)(*(int*)((char*)this));
        if (t1022 != (int)0) {
            t1023 = (int)(*(int*)((char*)this + 16));
            t1024 = (int)(*(int*)((char*)this + 12));
            t1025 = (int)(*(int*)((char*)this + 8));
            t1026 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1022, (EA::Messaging::IHandler *)t1026, (unsigned int const *)t1025, (unsigned int)t1024, (int)t1023);
        }
    }
};
struct il2c_m5_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1030;
        t1030 = (int)(*(int*)((char*)this));
        if (t1030 != (int)0) {
            ((il2c_vc1_s00a0aaa0*)(t1030))->s1();
        }
    }
};
struct il2c_m6_00a0aaa0 {
    __forceinline void f_s00a0aaa0() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            FUN_0099d060((uint32_t*)(t1046));
        }
    }
};
// @ 0x00a0aaa0
void SL71::v0aaa0()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01448fe8;
    *(int*)((char*)t1002 + 4) = (int)g_01448fd4;
    *(int*)((char*)t1002 + 8) = (int)g_01448fc4;
    ((il2c_m3_00a0aaa0*)((int)(t1002 + 132)))->f_s00a0aaa0();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 104))->Destroy();
    ((il2c_m4_00a0aaa0*)((int)(t1002 + 84)))->f_s00a0aaa0();
    ((il2c_m5_00a0aaa0*)((int)(t1002 + 80)))->f_s00a0aaa0();
    ((il2c_m1_00a0aaa0*)((int)(t1002 + 52)))->f_s00a0aaa0();
    ((il2c_m2_00a0aaa0*)((int)(t1002 + 24)))->f_s00a0aaa0();
    ((il2c_m6_00a0aaa0*)((int)(t1002 + 20)))->f_s00a0aaa0();
    *(int*)((char*)t1002 + 8) = (int)g_013ec458;
    *(int*)((char*)t1002 + 4) = (int)g_013eb394;
    *(int*)t1002 = (int)g_013eb938;
}

// eastl::map<uint64_t, AutoRefCount<creature_static_data> >, the cache of static data in CacheHolder.  The insert path
// (0x00a08b00, 0x00a09420, 0x00a098d0, matched elsewhere) is repeated here as noinline bodies, as for
// findOrInsert (0x00a0d2d0): the compiler has to see what it does with the new value.
struct StaticDataMap {
    struct Node {
        Node* right;                   // +0x00
        Node* left;                    // +0x04
        Node* parent;                  // +0x08
        char  color;                   // +0x0c
    };
    struct Value {
        uint64_t              key;
        creature_static_data* data;
        Value(const uint64_t& k, creature_static_data* d) : key(k), data(d) {}
        Value(const Value& o) : key(o.key), data(o.data)
        {
            if (data)
                ((S_009b3450*)data)->f();
        }
    };
    struct ValueNode : Node {
        Value value;                   // +0x10
    };
    struct UniqueTag {
        bool unique;
        UniqueTag(bool b) : unique(b) {}
    };
    struct Iter {
        Node* node;
        Iter(const Node* n) : node((Node*)n) {}
        Iter(const Iter& o) : node(o.node) {}
        Value* operator->() const { return &((ValueNode*)node)->value; }
    };
    int      compare;                  // +0x00
    Node     anchor;                   // +0x04
    uint32_t count;                    // +0x14
    int      allocator;                // +0x18

    static const uint64_t& KeyOf(const Node* n) { return ((const ValueNode*)n)->value.key; }
    static bool IsLess(const uint64_t& a, const uint64_t& b) { return a < b; }

    Iter end() { return Iter(&anchor); }
    Iter lower_bound(const uint64_t& key);                                              // 0x00a057f0
    Node* DoInsertValueImpl(Node* parent, const Value& value, bool forceToLeft);        // 0x00a08b00
    Node* DoInsertValue(const Value& value);                                            // 0x00a09420
    Iter DoInsertValue(Iter position, const Value& value, UniqueTag);                   // 0x00a098d0
    __forceinline Iter insert(Iter position, const Value& value) { return DoInsertValue(position, value, UniqueTag(false)); }
    creature_static_data*& operator[](const uint64_t& key);                             // 0x00a0ab90
};
__declspec(noinline) StaticDataMap::Iter StaticDataMap::lower_bound(const uint64_t& key)
{
    Node* current = anchor.parent;
    Node* rangeEnd = &anchor;
    while (current) {
        if (!IsLess(KeyOf(current), key)) {
            rangeEnd = current;
            current = current->left;
        } else {
            current = current->right;
        }
    }
    return Iter(rangeEnd);
}
__declspec(noinline) StaticDataMap::Node* StaticDataMap::DoInsertValueImpl(Node* parent, const Value& value, bool forceToLeft)
{
    const int side = (forceToLeft || parent == &anchor || IsLess(value.key, KeyOf(parent))) ? 0 : 1;
    ValueNode* const node = (ValueNode*)operator new[](sizeof(ValueNode), EASTL_TAG, 0, 0, ALLOC_FILE, 0xd1);
    if (&node->value)
        new (&node->value) Value(value);
    RBTreeInsert_009216a0(node, parent, &anchor, side);
    ++count;
    return node;
}
__declspec(noinline) StaticDataMap::Node* StaticDataMap::DoInsertValue(const Value& value)
{
    Node* current = anchor.parent;
    Node* lowerBound = &anchor;
    bool less = true;
    while (current) {
        less = IsLess(value.key, KeyOf(current));
        lowerBound = current;
        current = less ? current->left : current->right;
    }
    Node* const parent = lowerBound;
    if (less) {
        if (lowerBound == anchor.left)
            return DoInsertValueImpl(lowerBound, value, false);
        lowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)lowerBound);
    }
    if (IsLess(KeyOf(lowerBound), value.key))
        return DoInsertValueImpl(parent, value, false);
    return lowerBound;
}
__declspec(noinline) StaticDataMap::Iter StaticDataMap::DoInsertValue(Iter position, const Value& value, UniqueTag)
{
    if (position.node != anchor.right && position.node != &anchor) {
        Node* const next = (Node*)RBTreeIncrement((RBNode*)position.node);
        if (IsLess(KeyOf(position.node), value.key) && IsLess(value.key, KeyOf(next))) {
            if (position.node->right)
                return Iter(DoInsertValueImpl(next, value, true));
            return Iter(DoInsertValueImpl(position.node, value, false));
        }
        return Iter(DoInsertValue(value));
    }
    if (count && IsLess(KeyOf(anchor.right), value.key))
        return Iter(DoInsertValueImpl(anchor.right, value, false));
    return Iter(DoInsertValue(value));
}

// @ 0x00a0ab90
creature_static_data*& StaticDataMap::operator[](const uint64_t& key)
{
    Iter it(lower_bound(key));
    if (it.node == end().node || IsLess(key, it->key))
        it = insert(it, Value(key, 0));
    return it->data;
}

struct C_009e0480_s00a0ac10 { int FUN_009e0480(unsigned int, unsigned int); };
// @ 0x00a0ac10
void SL71::v0ac10(unsigned n)
{
    int t1006 = *(int*)&pad00;
    int t1002 = *(int*)((char*)this + 4);
    if ((unsigned int)n > (unsigned int)((((int)(*(int*)((char*)this + 4))) - ((int)(*(int*)&pad00))) / 12)) {
        int v_l12[3];
        int t1027 = (int)n - ((((int)(*(int*)((char*)this + 4))) - ((int)(*(int*)&pad00))) / 12);
        (*(float*)&v_l12[2]) = 1.0f;
        (v_l12[0]) = 0;
        (*(float*)&v_l12[1]) = -1.0f;
        ((SL71*)this)->v099e0((void *)t1002, (unsigned int)t1027, (void *)((unsigned int)&v_l12));
        return;
    }
    ((C_009e0480_s00a0ac10*)this)->FUN_009e0480((unsigned int)(((int)(t1006 + (((int)((int)n + ((int)n * 2))) * 4)))), t1002);
}

// @ 0x00a0aca0
void __stdcall saDestroyClipRange(saClip* pFirst, saClip* pLast)
{
    for (; pFirst < pLast; ++pFirst)
    {
        saTrackKey* pKeyEnd = pFirst->mpEnd;
        for (saTrackKey* pKey = pFirst->mpBegin; pKey < pKeyEnd; ++pKey)
        {
            int32_t capacity = (int32_t)((char*)pKey->mName.mpCapacityEnd - (char*)pKey->mName.mpBegin) & ~1;
            if (capacity > 2 && pKey->mName.mpBegin)
                operator delete[](pKey->mName.mpBegin);
        }
        if (pFirst->mpBegin && ((saAllocHeader*)pFirst->mpBegin)[-1].mOwnerCount != 0)
            operator delete[](pFirst->mpBegin);
    }
}

static __forceinline uint16_t* CopyText_00a0ade0(const uint16_t* first, const uint16_t* last, uint16_t* destination)
{
    memcpy(destination, first, (size_t)(last - first) * 2);
    return destination + (last - first);
}
struct Text_00a0ade0 {
    uint16_t* mpBegin;   // +0x00
    uint16_t* mpEnd;   // +0x04
    uint16_t* mpCapacity;   // +0x08
    int mAllocator;   // +0x0c
    __forceinline void AllocateSelf(uint32_t count)
    {
        if (count > 1) {
            mpBegin = (uint16_t*)operator new[](count * 2, g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + count;
        } else {
            mpBegin = EmptyText16();
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const uint16_t* first, const uint16_t* last)
    {
        const uint32_t count = (uint32_t)(last - first);
        AllocateSelf(count + 1);
        mpEnd = CopyText_00a0ade0(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline Text_00a0ade0(const Text_00a0ade0& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
};
struct Key_00a0ade0 {
    float mTime;   // +0x00
    float mValue;   // +0x04
    uint32_t mFlags;   // +0x08
    Text_00a0ade0 mName;   // +0x0c
    __forceinline Key_00a0ade0(const Key_00a0ade0& other) : mTime(other.mTime), mValue(other.mValue), mFlags(other.mFlags), mName(other.mName) {}
};
template <typename T> struct KeyIter_00a0ade0 {
    T mpItem;
    explicit KeyIter_00a0ade0(T item) : mpItem(item) {}
    
    T operator->() const { return mpItem; }
    KeyIter_00a0ade0& operator++() { ++mpItem; return *this; }
    bool operator!=(const KeyIter_00a0ade0& other) const { return mpItem != other.mpItem; }
};
static __forceinline KeyIter_00a0ade0<Key_00a0ade0*> CopyKeyRange_00a0ade0(KeyIter_00a0ade0<const Key_00a0ade0*> first, KeyIter_00a0ade0<const Key_00a0ade0*> last, KeyIter_00a0ade0<Key_00a0ade0*> destination)
{
    KeyIter_00a0ade0<Key_00a0ade0*> current(destination);
    for (; first != last; ++first, ++current)
        new (current.operator->()) Key_00a0ade0(*first.operator->());
    return current;
}
static __forceinline Key_00a0ade0* CopyKeys_00a0ade0(const Key_00a0ade0* first, const Key_00a0ade0* last, Key_00a0ade0* destination)
{
    return CopyKeyRange_00a0ade0(KeyIter_00a0ade0<const Key_00a0ade0*>(first), KeyIter_00a0ade0<const Key_00a0ade0*>(last), KeyIter_00a0ade0<Key_00a0ade0*>(destination)).mpItem;
}
struct KeyVector_00a0ade0 {
    Key_00a0ade0* mpBegin;   // +0x00
    Key_00a0ade0* mpEnd;   // +0x04
    Key_00a0ade0* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    static __forceinline Key_00a0ade0* Allocate(uint32_t count)
    {
        if (count != 0)
            return (Key_00a0ade0*)operator new[](count * sizeof(Key_00a0ade0), g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
        return 0;
    }
    __forceinline KeyVector_00a0ade0(const KeyVector_00a0ade0& other)
    {
        const int count = (int)(other.mpEnd - other.mpBegin);
        mpBegin = Allocate(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
        mpEnd = CopyKeys_00a0ade0(other.mpBegin, other.mpEnd, mpBegin);
    }
};
struct Clip_00a0ade0 {
    KeyVector_00a0ade0 mKeys;   // +0x00
    float mWeight;   // +0x14
    __forceinline Clip_00a0ade0(const Clip_00a0ade0& other) : mKeys(other.mKeys), mWeight(other.mWeight) {}
};
struct ClipIterator_00a0ade0 {
    Clip_00a0ade0* mpItem;
    explicit ClipIterator_00a0ade0(Clip_00a0ade0* item) : mpItem(item) {}
    ClipIterator_00a0ade0(const ClipIterator_00a0ade0& other) : mpItem(other.mpItem) {}
    Clip_00a0ade0& operator*() const { return *mpItem; }
    ClipIterator_00a0ade0& operator++()
    {
        ++mpItem;
        return *this;
    }
};
// @ 0x00a0ade0
void __cdecl saFillClips(ClipIterator_00a0ade0 first, uint32_t count, const saClip* pValue)
{
    ClipIterator_00a0ade0 destination(first);
    for (; count > 0; --count, ++destination)
        new (&*destination) Clip_00a0ade0(*(const Clip_00a0ade0*)pValue);
}

static __forceinline uint16_t* CopyText_00a0af70(const uint16_t* first, const uint16_t* last, uint16_t* destination)
{
    memcpy(destination, first, (size_t)(last - first) * 2);
    return destination + (last - first);
}
struct Text_00a0af70 {
    uint16_t* mpBegin;   // +0x00
    uint16_t* mpEnd;   // +0x04
    uint16_t* mpCapacity;   // +0x08
    int mAllocator;   // +0x0c
    __forceinline void AllocateSelf(uint32_t count)
    {
        if (count > 1) {
            mpBegin = (uint16_t*)operator new[](count * 2, g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + count;
        } else {
            mpBegin = EmptyText16();
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const uint16_t* first, const uint16_t* last)
    {
        const uint32_t count = (uint32_t)(last - first);
        AllocateSelf(count + 1);
        mpEnd = CopyText_00a0af70(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline Text_00a0af70(const Text_00a0af70& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
};
struct Key_00a0af70 {
    float mTime;   // +0x00
    float mValue;   // +0x04
    uint32_t mFlags;   // +0x08
    Text_00a0af70 mName;   // +0x0c
    __forceinline Key_00a0af70(const Key_00a0af70& other) : mTime(other.mTime), mValue(other.mValue), mFlags(other.mFlags), mName(other.mName) {}
};
template <typename T> struct KeyIter_00a0af70 {
    T* mpItem;
    explicit KeyIter_00a0af70(T* item) : mpItem(item) {}
    T& operator*() const { return *mpItem; }
    KeyIter_00a0af70& operator++() { ++mpItem; return *this; }
    bool operator!=(const KeyIter_00a0af70& other) const { return mpItem != other.mpItem; }
};
struct KeyTag_00a0af70 { KeyTag_00a0af70() {} };
static __forceinline KeyIter_00a0af70<Key_00a0af70> CopyKeyIters_00a0af70(KeyIter_00a0af70<const Key_00a0af70> first, KeyIter_00a0af70<const Key_00a0af70> last, KeyIter_00a0af70<Key_00a0af70> destination)
{
    KeyIter_00a0af70<Key_00a0af70> current(destination);
    for (; first != last; ++first, ++current)
        new (&*current) Key_00a0af70(*first);
    return current;
}
struct KeyVector_00a0af70 {
    Key_00a0af70* mpBegin;   // +0x00
    Key_00a0af70* mpEnd;   // +0x04
    Key_00a0af70* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    static __forceinline Key_00a0af70* Allocate(uint32_t count)
    {
        if (count != 0)
            return (Key_00a0af70*)operator new[](count * sizeof(Key_00a0af70), g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
        return 0;
    }
    __forceinline KeyVector_00a0af70(const KeyVector_00a0af70& other)
    {
        const int count = (int)(other.mpEnd - other.mpBegin);
        mpBegin = Allocate(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
        mpEnd = CopyKeyIters_00a0af70(KeyIter_00a0af70<const Key_00a0af70>(other.mpBegin), KeyIter_00a0af70<const Key_00a0af70>(other.mpEnd), KeyIter_00a0af70<Key_00a0af70>(mpBegin)).mpItem;
    }
};
struct Clip_00a0af70 {
    KeyVector_00a0af70 mKeys;   // +0x00
    float mWeight;   // +0x14
    __forceinline Clip_00a0af70(const Clip_00a0af70& other) : mKeys(other.mKeys), mWeight(other.mWeight) {}
};
// @ 0x00a0af70
extern "C" saClip* __cdecl saCopyClipRange(saClip* pFirst, saClip* pLast, saClip* pDest) throw(...)
{
    for (; pFirst != pLast; ++pFirst, ++pDest)
        new (pDest) Clip_00a0af70(*(const Clip_00a0af70*)pFirst);
    return pDest;
}

// @ 0x00a0b110
// eastl::vector<saTrackKey>::operator=.
saKeyVector& saKeyVector::operator=(const saKeyVector& x)
{
    if (&x != this)
    {
        const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
        if (n > (uint32_t)(mpCapacityEnd - mpBegin))
        {
            saTrackKey* const pNewData = AllocateCopy(n, x.mpBegin, x.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (mpBegin && ((saAllocHeader*)mpBegin)[-1].mOwnerCount != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacityEnd = mpBegin + n;
        }
        else if (n > (uint32_t)(mpEnd - mpBegin))
        {
            FUN_00a09680((Rec*)x.mpBegin, (Rec*)(x.mpBegin + (mpEnd - mpBegin)), (Rec*)mpBegin);
            saUninitCopyNoTag_a0b110(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        }
        else
        {
            saTrackKey* const position = (saTrackKey*)FUN_00a09680((Rec*)x.mpBegin, (Rec*)x.mpEnd, (Rec*)mpBegin);
            DestroyRange(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// The compiler keeps the key in memory only when it sits in a struct of its own.
struct CacheKey_00a0b260 {
    uint64_t value;
};
static __forceinline uint64_t CacheKeyOf_00a0b260(const ResourceKey& key) { return ((uint64_t)key.group << 32) | key.instance; }
static __forceinline void Assign_00a0b260(creature_instance_data*& held, creature_instance_data* instance)
{
    if (instance != held) {
        creature_instance_data* const old = held;
        if (instance)
            ((S_00a17060*)instance)->f();
        held = instance;
        if (old)
            ((nSPCreatureAnim::creature_instance_data*)old)->Release();
    }
}
static __forceinline void PlaceEffect_00a0b260(effect& e, const effect_record& record)
{
    e.f0c = record.f0c;
    e.f10 = record.f10;
    e.f14 = record.f14;
    e.f18 = record.f18;
    e.f1c = record.f1c;
    e.f20 = record.f20;
    e.f24 = record.f24;
    uint8_t* const active = &e.active;
    *active = 1;
}
// eastl::vector<anim_creature*>::push_back
static __forceinline void PushBack_00a0b260(SimpleVector& v, anim_creature* const& value)
{
    if (v.mpEnd < v.mpCapacity) {
        anim_creature** const slot = v.mpEnd++;
        if (slot)
            *slot = value;
    } else {
        ((DecalCellVector*)&v)->DoInsertValue((DecalCell**)v.mpEnd, (DecalCell**)&value);
    }
}

// @ 0x00a0b260
anim_creature* AnimWorld::CreateCreatureController(const ResourceKey* key, ResourceObject** pObj, const char* name, uint32_t userData, const vector_3* pos, const vector_4* rot, bool useCache)
{
    CacheKey_00a0b260 cacheKey;
    cacheKey.value = 0;
    if (useCache) {
        if (key)
            cacheKey.value = CacheKeyOf_00a0b260(*key);
        else if (pObj)
            cacheKey.value = CacheKeyOf_00a0b260((*pObj)->GetKey());
        else if (name)
            cacheKey.value = (uint64_t)EA::Hash::FNV1_String8(name, 0x811c9dc5, 1) << 16;
        else
            return 0;
    }

    StaticPtr csd;
    AutoRefCount res;
    bool found = false;
    if (useCache) {
        CacheNode* it;
        CacheHolder* const holder = cacheHolder;
        ((RBTreeHead*)&holder->cache)->FindLower((void**)&it, (uint32_t*)&cacheKey.value);
        CacheNode* const end = (CacheNode*)((char*)cacheHolder + 0x1c);
        if (it != end) {
            creature_static_data* hit = it->value;
            csd.Hold(hit);
            found = true;
        }
    }
    if (!csd.mp) {
        void* const memory = operator new[](0x410, "Anim/World/new_csd", 0, 0, 0, 0);
        creature_static_data* const fresh = memory ? ((creature_static_data*)memory)->Construct() : 0;
        if (fresh) {
            ((S_009b3450*)fresh)->f();
            csd.mp = fresh;
        }
        bool ok;
        if (key && (res.Reset(), ResolveResource(key, (void**)&res.mpObject)))
            ok = InitCreatureStaticDataFromResource(csd.mp, res.mpObject);
        else if (pObj)
            ok = InitCreatureStaticDataFromResource(csd.mp, ((AutoRefCount*)pObj)->get());
        else if (name)
            ok = ReadCreatureStaticDataFromFile(csd.mp, name);
        else
            ok = false;
        if (!ok)
            return 0;
        if (useCache) {
            csd.mp->cache_key = cacheKey.value;
            CacheHolder* const holder = cacheHolder;
            ((StaticDataSlot*)&(*(StaticDataMap*)&holder->cache)[cacheKey.value])->SwapStaticData((CreatureStaticData**)&csd.mp);
        } else {
            csd.mp->cache_key = 0;
        }
    }

    void* const cidMemory = operator new[](0x1930, "Anim/World/new_cid", 0, 0, 0, 0);
    creature_instance_data* const cid = cidMemory ? ((creature_instance_data*)cidMemory)->Construct() : 0;
    if (cid)
        ((S_00a17060*)cid)->f();
    InitInstance(csd.mp, cid, *pos, *rot, data38);

    bool failed = false;
    if (world44 && flag48) {
        bool ok;
        if (key && (res.mpObject || ResolveResource(key, (void**)res.AsPPTypeParam()))) {
            void* const memory = operator new[](0x3c, "Anim/World/new_cmid", 0, 0, 0, 0);
            creature_mesh_instance_data* const mesh = memory ? ((creature_mesh_instance_data*)memory)->ctor() : 0;
            cid->model = (creature_model_inst*)mesh;
            cIModelWorld* const world = (cIModelWorld*)world44;
            ok = mesh->Bind(cid, world, res.mpObject, (ResKey*)key, flag303a);
        } else if (pObj) {
            void* const memory = operator new[](0x3c, "Anim/World/new_cmid", 0, 0, 0, 0);
            creature_mesh_instance_data* const mesh = memory ? ((creature_mesh_instance_data*)memory)->ctor() : 0;
            cid->model = (creature_model_inst*)mesh;
            cIModelWorld* const world = (cIModelWorld*)world44;
            ok = mesh->Init(cid, world, (CreatureMeshDesc*)pObj, flag303a);
        } else {
            ok = false;
        }
        if (!ok) {
            creature_model_inst* const old = cid->model;
            if (old) {
                old->Destruct();
                operator delete[](old);
            }
            cid->model = 0;
            failed = true;
        } else {
            uint32_t i, count;
            for (i = 0, count = csd.mp->effects_end - csd.mp->effects_begin; i < count; ++i) {
                const effect_record& record = csd.mp->effects_begin[i];
                IResource* spawned = 0;
                void* const effects = p4c;
                if (EffectsSpawnThunk_009fc050(effects, record.key0, 0, 0, (void**)&spawned)) {
                    effect* const e = cid->AddEffect(0x782efd3, 1, 0);
                    e->Init(spawned, record.a, i);
                    PlaceEffect_00a0b260(*e, record);
                    e->f2c = record.f08;
                }
                if (spawned)
                    spawned->Release();
            }
        }
    }

    if (flag3039 && !found && useCache)
        gBakedAnimManager->PostFeedback(csd.mp, 1);

    void* const acMemory = operator new[](0x19c, "Anim/World/new_ac", 0, 0, 0, 0);
    anim_creature* ac = acMemory ? ((anim_creature*)acMemory)->Construct(pos, rot) : 0;
    Assign_00a0b260(ac->instance, cid);
    ac->userData = userData;
    ac->world = this;
    void* const blenderMemory = operator new[](0xfd0, "Anim/World/new_qb", 0, 0, 0, 0);
    queued_blender_s00a0_aca0* const blender = blenderMemory ? ((queued_blender_s00a0_aca0*)blenderMemory)->Construct() : 0;
    ac->blender = blender;
    blender->Init(cid, gBakedAnimManager);
    ac->f18c = 0;
    ac->f188 = 0;
    ac->creatureCount = creatures.size();
    ac->flags |= failed ? 2 : 0;
    const int none = -1;
    ac->f70 = none;
    ac->f6c = none;
    // the bits of `left` under `mask`, packed together
    uint32_t left = none + 3;
    uint32_t mask = 0x20007;
    uint32_t packed = 0;
    uint32_t bit = 1;
    while (left != 0 && mask != 0) {
        const uint32_t rest = (mask - 1) & mask;
        const uint32_t low = rest ^ mask;
        packed |= ((low & left) != 0) ? bit : 0;
        left &= ~low;
        bit <<= 1;
        mask = rest;
    }
    ac->slotMask = 1u << packed;
    ++ac->f198;
    PushBack_00a0b260(creatures, ac);
    cid->root = ac;
    RegisterCreature(ac);
    ((nSPCreatureAnim::creature_instance_data*)cid)->Release();
    return ac;
}

// @ 0x00a0b8a0
anim_creature* AnimWorld::CreateCreatureWide(const wchar_t* pName, uint32_t userData, const vector_3* pos, const vector_4* rot, void* pUnused, bool useCache)
{
    char blocksName[0x104];
    if (pName)
    {
        char name[0x104];
        EA::Text::StrncpyUTF8ToUTF16(name, 0x104, pName, -1);
        sprintf(blocksName, "%s.blocks", name);
    }
    else
    {
        sprintf(blocksName, "%s.blocks", "");
    }
    return CreateCreatureController(0, 0, blocksName, userData, pos, rot, useCache);
}

// @ 0x00a0b940
anim_creature* AnimWorld::CreateCreatureFromObject(ResourceObject** pObj, uint32_t userData, const vector_3* pos, const vector_4* rot, bool useCache)
{
    return CreateCreatureController(0, pObj, 0, userData, pos, rot,
                                    useCache && (*pObj)->key.instance != 0);
}

// @ 0x00a0b980
anim_creature* AnimWorld::CreateCreatureFromKey(const ResourceKey* key, uint32_t userData, const vector_3* pos, const vector_4* rot, bool useCache)
{
    return CreateCreatureController(key, 0, 0, userData, pos, rot, useCache);
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448fc4[];
extern "C" unsigned char g_01448fd4[];
extern "C" unsigned char g_01448fe8[];
extern "C" unsigned char g_015517e4[];

// @ 0x00a0b9b0
saAnimResource* saAnimResource::Construct()
{
    int t1001;
    int t1002;
    float t1003;
    int t1004;
    int t1005;
    t1001 = (int)this;
    int* vp1 = (int*)((char*)(t1001) + 4);
    *vp1 = (int)((int)g_013eb384);
    int* vp2 = (int*)((char*)(t1001) + 8);
    *vp2 = (int)((int)g_013ec458);
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)((int)g_01448fe8);
    int* vp3 = (int*)((char*)(t1001) + 4);
    *vp3 = (int)((int)g_01448fd4);
    int* vp4 = (int*)((char*)(t1001) + 8);
    *vp4 = (int)((int)g_01448fc4);
    t1003 = (float)((float)(*(float*)g_015517e4));
    *(float*)((char*)(t1001) + 16) = (float)(t1003);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 32) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 40) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    t1004 = (int)(t1001 + (int)28);
    *(int*)((char*)(t1004)) = (int)(t1004);
    *(int*)((char*)(t1001) + 32) = (int)(t1004);
    *(volatile int*)((char*)(t1001) + 60) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 68) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    _ReadWriteBarrier();
    t1005 = (int)(t1001 + (int)56);
    *(int*)((char*)(t1005)) = (int)(t1005);
    *(int*)((char*)(t1001) + 60) = (int)(t1005);
    *(int*)((char*)(t1001) + 80) = (int)(t1002);
    *(int*)((char*)(t1001) + 84) = (int)(t1002);
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    *(int*)((char*)(t1001) + 92) = (int)(t1002);
    *(int*)((char*)(t1001) + 96) = (int)(t1002);
    *(int*)((char*)(t1001) + 100) = (int)(t1002);
    *(int*)((char*)(t1001) + 104) = (int)(t1002);
    *(int*)((char*)(t1001) + 108) = (int)(t1002);
    *(int*)((char*)(t1001) + 112) = (int)(t1002);
    *(int*)((char*)(t1001) + 124) = (int)(t1002);
    *(int*)((char*)(t1001) + 128) = (int)(t1002);
    *(int*)((char*)(t1001) + 132) = (int)(t1002);
    return (saAnimResource*)t1001;
}

__forceinline void AssignStaticData_s00a0_ba70(saAnimStaticData** ppSlot, saAnimStaticData* pData)
{
    if (pData != *ppSlot) {
        saAnimStaticData* const pOld = *ppSlot;
        if (pData)
            ((S_0099c660*)pData)->f();
        *ppSlot = pData;
        if (pOld)
            pOld->Release();
    }
}
__forceinline bool IsJobDone_s00a0_ba70(SP::cJob* pJob)
{
    const int status = pJob->GetStatus();
    return status >= 7 && status <= 8;
}
// eastl::map iterator over the pending loads
struct AsyncLoadIterator_s00a0_ba70 {
    saRBNode* mpNode;
    explicit AsyncLoadIterator_s00a0_ba70(saRBNode* pNode) : mpNode(pNode) {}
    AsyncLoadIterator_s00a0_ba70& operator++()
    {
        mpNode = (saRBNode*)RBTreeIncrement((RBNode*)mpNode);
        return *this;
    }
    saRBNode* operator->() const { return mpNode; }
    bool operator!=(const AsyncLoadIterator_s00a0_ba70& other) const { return mpNode != other.mpNode; }
};
// The eastl::map at saAnimManager+0x34: compare object, anchor, size
struct AsyncLoadMap_s00a0_ba70 {
    typedef AsyncLoadIterator_s00a0_ba70 iterator;
    uint32_t mCompare;                  // +0x00
    saRBTree mAnchor;                   // +0x04
    int32_t  mnSize;                    // +0x14

    iterator begin() { return iterator(mAnchor.mpFirst); }
    iterator end() { return iterator((saRBNode*)&mAnchor); }
    __forceinline void FreeNode(saRBNode* pNode)
    {
        if (pNode->mpJob)
            ((SP::cJob*)pNode->mpJob)->Release();
        operator delete[](pNode);
    }
    __forceinline iterator erase(iterator position)
    {
        const iterator iErase(position);
        --mnSize;
        ++position;
        eastl::RBTreeErase((eastl::rbtree_node_base*)iErase.mpNode, (eastl::rbtree_node_base*)&mAnchor);
        FreeNode(iErase.mpNode);
        return position;
    }
};
__forceinline AsyncLoadMap_s00a0_ba70& AsyncLoads_s00a0_ba70(saAnimManager* pManager)
{
    return *(AsyncLoadMap_s00a0_ba70*)((char*)pManager + 0x34);
}

// @ 0x00a0ba70
void saAnimManager::UpdateAnimationPreloads()
{
    AsyncLoadMap_s00a0_ba70::iterator it = AsyncLoads_s00a0_ba70(this).begin();
    while (it != AsyncLoads_s00a0_ba70(this).end())
    {
        if ((!it->mpJob || IsJobDone_s00a0_ba70((SP::cJob*)it->mpJob)) && it->mpJob)
        {
            it->mpJob->Wait();
            saStream* pStream = (saStream*)it->mpJob->mpStream;
            if (pStream)
            {
                if (!saHasPreloadedAnimation(it->mpName))
                {
                    saStreamWrapper wrapper(pStream);
                    char fileName[0x100] = { 0 };
                    saAnimStaticData* pData =
                        (saAnimStaticData*)ReadAnimationStaticDataFromStreamWrapper(&wrapper, fileName, (unsigned int)it->mpName);
                    AssignStaticData_s00a0_ba70(((saAnimTree*)g_x166c058.f0)->FindSlot(it->mpName), pData);
                    if (pData)
                        g_saAnimBytes += pData->mByteCount;
                }
                it = AsyncLoads_s00a0_ba70(this).erase(it);
                continue;
            }
        }
        ++it;
    }
}

struct il2c_vc0_s00a0bbd0 {
    virtual void s0();
};
struct il2c_vc1_s00a0bbd0 {
    virtual void s0();
};
struct il2c_vc2_s00a0bbd0 {
    virtual void s0();
    virtual void s1();
};


struct il2c_m1_00a0bbd0 {
    __forceinline int f(int& a4, int t1012) {
        int t1019;
        int t1021;
        int t1024;
        int t1028;
        int t1034;
        t1019 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)this + 8)) {
                t1021 = (int)(t1019 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1021);
                if (t1019 != (int)0) {
                    *(int*)((char*)(t1019)) = (int)(t1012);
                    if (t1012 == (int)0) {
                        break;
                    }
                    t1024 = (int)(t1012);
                    ((il2c_vc1_s00a0bbd0*)(t1024))->s0();
                }
            } else {
                t1028 = (int)((int)&a4);
                ((SL71*)this)->v0a360((void*)t1019, (void*)t1028);
                t1012 = (int)((int)(a4));
            }
            if (t1012 != (int)0) {
                t1034 = (int)(t1012);
                ((il2c_vc2_s00a0bbd0*)(t1034))->s1();
            }
        } while (0);
        return t1012;
    }
};

// @ 0x00a0bbd0
saWorld* saAnimManager::CreateWorld(saWorld* a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1039;
    t1003 = (int)this;
    t1004 = (int)operator new[](0x303c, "Anim/Manager/new_world", 0, 0, 0, 0);
    if (t1004 != (int)0) {
        t1007 = (int)a4;
        t1008 = (int)(t1004);
        t1009 = (int)((SL71*)t1008)->v09e70((void*)t1003, (void*)t1007);
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    *(int*)&(a4) = (int)(t1012);
    if (t1012 != (int)0) {
        t1015 = (int)(t1012);
        ((il2c_vc0_s00a0bbd0*)(t1015))->s0();
    }
    t1012 = ((il2c_m1_00a0bbd0*)((int)(t1003 + (int)104)))->f(*(int*)&a4, t1012);
    t1039 = (int)(t1012);
    return (saWorld*)t1039;
}


struct il2c_m1_00a0bcf0 {
    __forceinline void f(int t1017) {
        int t1021;
        if (t1017 != (int)this) {
            t1021 = (int)(*(int*)((char*)(t1017)));
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)t1021, (wchar_t const*)*(int*)((char*)(t1017) + 4));
        }
    }
};
struct il2c_m2_00a0bcf0 {
    __forceinline void f() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
                operator delete[]((void*)t1070);
            }
        }
    }
};

// @ 0x00a0bcf0
void ItemVec_s00a0_bcf0::DoInsertValue(Rec_s00a0_bcf0* position, const Rec_s00a0_bcf0& value)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1017;
    int t1028;
    int t1036;
    int t1076;
    int t16;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1077;
    int t1048;
    int t1049;
    int t1052;
    int t1058;
    int t1062;
    int t1063;
    int t1075;
    int t41;
    int t1078;
    int t1079;
    int t42;
    int a4 = (int)position;
    int a8 = (int)&value;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1004 != (int)0) {
            ((Rec_s00a0_bcf0*)t1004)->CopyConstruct((const Rec_s00a0_bcf0*)(t1004 + (int)(-28)));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-28));
        FUN_00a096e0((Rec*)a4, (Rec*)t1013, (Rec*)t1012);
        *(float*)((char*)((int)(a4))) = (float)(*(float*)((char*)(pa8)));
        t1017 = (int)(pa8 + (int)12);
        *(float*)((char*)((int)(a4)) + 4) = (float)(*(float*)((char*)(pa8) + 4));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        ((il2c_m1_00a0bcf0*)((int)((int)(a4) + (int)12)))->f(t1017);
        *(int*)((char*)(t1003) + 4) += (int)28;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1036 = (int)(t1028 / (int)28);
    if (t1036 != (int)0) {
        t1076 = (int)(t1036 + t1036);
    } else {
        t1076 = (int)((int)1);
    }
    if (t1076 != (int)0) {
        t16 = (int)(t1076 * (int)8);
        t1038 = (int)(t16);
        t1039 = (int)(t1038 - t1076);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1077 = (int)operator new[](t1041, "EASTL", 0, 0, kEastlFile, 0xd1);
    } else {
        t1077 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1003)));
    t1049 = (int)eastl::uninitialized_copy_ptr<Rec>((Rec*)t1048, (Rec*)a4, (Rec*)t1077);
    t1052 = (int)(t1049);
    FUN_00a09630((Rec*)t1048, (Rec*)a4, (Rec*)t1077);
    if (t1052 != (int)0) {
        t1058 = (int)(t1052);
        ((Rec_s00a0_bcf0*)t1058)->CopyConstruct((const Rec_s00a0_bcf0*)a8);
    }
    t1063 = (int)(t1052 + (int)28);
    t1062 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)eastl::uninitialized_copy_ptr<Rec>((Rec*)a4, (Rec*)t1062, (Rec*)t1063);
    FUN_00a09630((Rec*)a4, (Rec*)t1062, (Rec*)t1063);
    ((il2c_m2_00a0bcf0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1077);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    t41 = (int)(t1076 * (int)8);
    t1078 = (int)(t41);
    t1079 = (int)(t1078 - t1076);
    t42 = (int)(t1079 * (int)4);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1077 + t42)));
    return;
}

// @ 0x00a0be60
void ItemVec_s00a0_bcf0::DoInsertValues(Rec_s00a0_bcf0* position, uint n, const Rec_s00a0_bcf0& value)
{
    if (n <= (uint)(mpCapacity - mpEnd)) {
        if (n > 0) {
            Rec_s00a0_bcf0 temp;
            temp.CopyConstruct(&value);
            Rec_s00a0_bcf0* const pEnd = mpEnd;
            const uint nExtra = (uint)(pEnd - position);
            CursorRec out;
            if (n < nExtra) {
                FUN_00a09560(&out, pEnd - n, pEnd, pEnd);
                mpEnd = mpEnd + n;
                FUN_00a096e0((Rec*)(position), (Rec*)(pEnd - n), (Rec*)(pEnd));
                FUN_00a095a0((Rec*)(position), (Rec*)(position + n), (const Rec*)(&temp));
            } else {
                FUN_00a09cc0(pEnd, n - nExtra, temp);
                mpEnd = mpEnd + (n - nExtra);
                FUN_00a09560(&out, position, pEnd, mpEnd);
                mpEnd = mpEnd + nExtra;
                FUN_00a095a0((Rec*)(position), (Rec*)(pEnd), (const Rec*)(&temp));
            }
            if (((int)((char*)temp.s.cap - (char*)temp.s.begin) & 0xfffffffe) > 2 && temp.s.begin)
                operator delete[](temp.s.begin);
        }
        return;
    }

    uint size = (uint)(mpEnd - mpBegin);
    uint newCap = size * 2;
    if (size == 0)
        newCap = 1;
    uint need = size + n;
    if (newCap > need)
        need = newCap;
    Rec_s00a0_bcf0* pNew;
    if (need == 0)
        pNew = 0;
    else
        pNew = (Rec_s00a0_bcf0*)operator new[](need * 0x1c, g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
    Rec_s00a0_bcf0* begin = mpBegin;
    Rec_s00a0_bcf0* pos = (Rec_s00a0_bcf0*)eastl::uninitialized_copy_ptr<Rec>((Rec*)(begin), (Rec*)(position), (Rec*)(pNew));
    FUN_00a09630((Rec*)(begin), (Rec*)(position), (Rec*)(pNew));
    FUN_00a09cc0(pos, n, value);
    Rec_s00a0_bcf0* mid = pos + n;
    Rec_s00a0_bcf0* oldEnd = mpEnd;
    Rec_s00a0_bcf0* newEnd = (Rec_s00a0_bcf0*)eastl::uninitialized_copy_ptr<Rec>((Rec*)(position), (Rec*)(oldEnd), (Rec*)(mid));
    FUN_00a09630((Rec*)(position), (Rec*)(oldEnd), (Rec*)(mid));
    if (begin != 0 && ((int*)begin)[-1] != 0)
        operator delete[](begin);
    mpEnd = newEnd;
    mpBegin = pNew;
    mpCapacity = pNew + need;
}

// eastl::generic_iterator<saClip*>: passed and returned by value.
struct ClipCopyIterator {
    Clip_00a0af70* mpItem;
    explicit ClipCopyIterator(Clip_00a0af70* item) : mpItem(item) {}
    Clip_00a0af70& operator*() const { return *mpItem; }
    ClipCopyIterator& operator++() { ++mpItem; return *this; }
    bool operator!=(const ClipCopyIterator& other) const { return mpItem != other.mpItem; }
};
struct ClipCopyTag { ClipCopyTag() {} };
// @ 0x00a0c090
ClipCopyIterator __cdecl saUninitializedCopyClips(ClipCopyIterator first, ClipCopyIterator last, ClipCopyIterator dest, ClipCopyTag)
{
    ClipCopyIterator current(dest);
    for (; first != last; ++first, ++current)
        new (&*current) Clip_00a0af70(*first);
    return current;
}

// @ 0x00a0c230
Sub_s00a0_bcf0* __cdecl ReverseCopySubs(Sub_s00a0_bcf0* first, Sub_s00a0_bcf0* last, Sub_s00a0_bcf0* dst)
{
    if (last != first) {
        do {
            last = (Sub_s00a0_bcf0*)((char*)last - 0x18);
            dst = (Sub_s00a0_bcf0*)((char*)dst - 0x18);
            *(saKeyVector*)&dst->items = *(saKeyVector*)&last->items;
            dst->f14 = last->f14;
        } while (last != first);
    }
    return dst;
}

// @ 0x00a0c270
uint32_t __cdecl FUN_00a0c270(AnimFbOwner* self, uint32_t id, uint32_t* outIndex)
{
    int query = 0;
    FBNode* node;
    ((JobTreeNoAlias*)&gEntryMap)->find((void**)&node, &id);
    if (node != (FBNode*)&gEntryMap.anchor && !node->subs.empty()) {
        // the caller's choice of a variation, or a random one
        uint32_t subCount = node->subs.size();
        uint32_t idx = 0;
        if (subCount > 1) {
            if (outIndex != 0 && *outIndex != 0xffffffffu && *outIndex < subCount) {
                idx = *outIndex;
            } else {
                double r = ((EA::Random::RandomMersenneTwister_s0093_6090*)&g_rng)->GenerateDouble();
                for (uint32_t i = 0; i < subCount; ++i) {
                    if (r < node->subs[i].f14) {
                        idx = i;
                        break;
                    }
                }
            }
        }
        if (outIndex != 0)
            *outIndex = idx;

        const Sub_s00a0_bcf0& chosen = node->subs[idx];
        if (!chosen.items.empty()) {
            uint32_t n = chosen.items.size();
            AnimRefVecSmall refs;
            refs.resize(n);
            for (uint32_t i = 0; i < n; ++i) {
                refs[i].animID = chosen.items[i].f8;
                refs[i].duration = chosen.items[i].f4;
                refs[i].durationScale = chosen.items[i].f0;
            }

            const int def = self->mpAnimDefHolder->mpDef->mID;
            query = qb_add_query((anim_qb*)self->mpQB, def, refs.begin(), n);
            SetGoalField80(self->Blender(), query, 0);
            SetGoalField84(self->Blender(), query, node->b30);
            float f2c = node->f2c;
            if (f2c >= 0.0f)
                SetGoalField88(self->Blender(), query, f2c);
            SetGoalFieldD8(self->Blender(), query, id);

            switch (node->i3c) {
            case 1:
                SetGoalFlagD4(self->Blender(), query, 1);
                SetGoalFieldA0(self->Blender(), query, g_kNegOne_13eb1bc);
                if (node->b32 != 0 && node->subs.size() > 1)
                    SetGoalFieldE8(self->Blender(), query, (int)&GetFeedbackRecords, id);
                break;
            case 2:
                SetGoalFlagD4(self->Blender(), query, 0);
                SetGoalFieldA0(self->Blender(), query, g_kNegOne_13eb1bc);
                break;
            default:
                SetGoalFlagD4(self->Blender(), query, 0);
                SetGoalFieldA0(self->Blender(), query, 1.0f);
                break;
            }
        }
    }
    return query;
}

// @ 0x00a0c640
uint32_t AnimFbOwner::c640(uint32_t id, uint32_t* outIndex)
{
    uint32_t h = FUN_00a0c270(this, id, outIndex);
    qb_enable((anim_qb*)mpQB, (int)h);
    return h;
}

// @ 0x00a0c670
void AnimFbOwner::c670(uint32_t id, uint32_t* outIndex)
{
    FUN_00a0c270(this, id, outIndex);
}

extern "C" const bool kDefaultBoolValue;   // 0x015d115d

// @ 0x00a0c690
void cSPCreatureAnimWorld::Update(float dt, cViewer_s00a0_c690* viewer)
{
    if (mCreatures.empty())
        return;

    const float* const timeScale = PropOf(mpManager->mpProperties, 0xf29f5604).GetValueFloat(&kDefaultFloatValue);
    dt *= *timeScale;
    gAnimFlagB04 = *PropOf(mpManager->mpProperties, 0xf113323d).GetValueBool(&kDefaultBoolValue);
    gAnimIntB6C = *PropOf(mpManager->mpProperties, 0xcbb76b7a).GetValueInt32();
    float lod2Size = *PropOf(mpManager->mpProperties, 0xa22260b1).GetValueFloat(&kAnimDefaultFloatValue);
    float lod1Size = *PropOf(mpManager->mpProperties, 0x18c01e40).GetValueFloat(&kAnimDefaultFloatValue);
    bool hideWhenOutOfGroup = *PropOf(mpManager->mpProperties, 0xe0e98b25).GetValueBool(&kAnimDefaultBoolValue);
    SetMaxCreatureByLOD(2, *PropOf(mpManager->mpProperties, 0x17128238).GetValueInt32());
    SetMaxCreatureByLOD(1, *PropOf(mpManager->mpProperties, 0xf2f23c29).GetValueInt32());
    SetMaxCreatureByLOD(0, *PropOf(mpManager->mpProperties, 0xf987c782).GetValueInt32());
    gQueryBlendTime = *PropOf(mpManager->mpProperties, 0xb9a5e29c).GetValueFloat(&kDefaultFloatValue);
    gBlendFadeTime = *PropOf(mpManager->mpProperties, 0xee48fd58).GetValueFloat(&kDefaultFloatValue);
    gAnimUIntB7C = *PropOf(mpManager->mpProperties, 0x52451e18).GetValueUInt32();
    gAnimUIntB80 = *PropOf(mpManager->mpProperties, 0x71ae0ceb).GetValueUInt32();

    memset(mCurrentCreatureByLOD, 0, sizeof(mCurrentCreatureByLOD));

    cSPVector3 cameraDir;
    cSPVector3 cameraPos;
    Frustum frustum;
    if (!viewer)
        viewer = RenderManager()->GetViewer(0);
    if (viewer) {
        ((SP::cViewer*)viewer)->GetCameraLocationInfo(&cameraPos, 0, 0, &cameraDir);
        ((SP::FrustumBuilder*)&frustum)->Build(viewer->mViewProjection);
    }

    // Cull and measure every creature.
    uint32_t count = mCreatures.size();
    for (uint32_t i = 0; i < count; ++i) {
        cAnimatingCreature_s00a0_c690* creature = mCreatures.mpBegin[i];
        if (!creature)
            continue;
        creature_instance_data_s00a0_c690* inst = creature->mpInstance.mpObject;
        if (!inst)
            continue;
        inst->mbFlag2d6 = creature->mbFlag151;

        const creature_static_bounds* bounds = inst->mpStatic;
        struct Box {
            static __forceinline void Get(const creature_static_bounds* b, const float& s, checkerlib::vector_3& origin, checkerlib::vector_3& size, float& diameter) { origin = b->mBoundsOrigin * s; size = b->mBoundsSize * s; diameter = b->mBoundsRadius * s; }
        };
        checkerlib::vector_3 origin, size;
        float diameter;
        Box::Get(bounds, creature->mScale, origin, size, diameter);
        const float radius = diameter * 0.5f;
        checkerlib::vector_3 center = origin + size * 0.5f;
        const checkerlib::vector_4& q = inst->mOrientation;
        const float wx = q.x * q.w;
        const float wy = q.y * q.w;
        const float wz = q.z * q.w;
        const float xx = -(q.x * q.x);
        const float xy = q.y * q.x;
        const float xz = q.z * q.x;
        const float yy = -(q.y * q.y);
        const float yz = q.z * q.y;
        const float zz = -(q.z * q.z);
        const float rx = ((xy - wz) * center.GetY() + (xz + wy) * center.GetZ() + (zz + yy) * center.x) * 2.0f + center.x;
        const float ry = ((zz + xx) * center.GetY() + (yz - wx) * center.GetZ() + (xy + wz) * center.x) * 2.0f + center.GetY();
        const float rz = ((yz + wx) * center.GetY() + (yy + xx) * center.GetZ() + (xz - wy) * center.x) * 2.0f + center.GetZ();
        struct Sum { static __forceinline checkerlib::vector_3 Of(const checkerlib::vector_3& a, const checkerlib::vector_3& b) { return checkerlib::composed_vector_3(a.x + b.x, a.y + b.y, a.z + b.z); } };
        checkerlib::vector_3 worldCenter = Sum::Of(inst->mPosition, checkerlib::vector_3(rx, ry, rz));

        creature->mbInFrustum = (~(frustum.Test((const cSPVector3*)&worldCenter, radius) >> 6)) & 1;
        if (creature->mbInFrustum) {
            cSPVector3 screenCenter;
            App()->GetViewer()->ProjectToScreen(&screenCenter, (const cSPVector3*)&worldCenter);
            checkerlib::vector_3 edge = (const checkerlib::vector_3&)cameraDir * radius + worldCenter;
            cSPVector3 screenEdge;
            App()->GetViewer()->ProjectToScreen(&screenEdge, (const cSPVector3*)&edge);
            checkerlib::vector_3 extent = (const checkerlib::vector_3&)screenEdge - (const checkerlib::vector_3&)screenCenter;
            creature->mScreenSize = extent.y * extent.y + extent.z * extent.z + extent.x * extent.x;
        } else {
            creature->mScreenSize = 0.0f;
        }
    }

    CreatureSizeCompare sizeCompare;
    stable_sort(mCreatures.mpBegin, mCreatures.mpEnd, sizeCompare);

    // Drop everything from the first null entry on.
    count = mCreatures.size();
    for (uint32_t i = 0; i < count; ++i) {
        if (!mCreatures.mpBegin[i]) {
            mCreatures.resize(i);
            break;
        }
    }

    for (uint32_t i = 0, creatureCount = mCreatures.size(); i < creatureCount; ++i) {
        cAnimatingCreature_s00a0_c690* creature = mCreatures.mpBegin[i];
        creature_instance_data_s00a0_c690* inst = creature->mpInstance.mpObject;
        creature->mIndex = i;
        if (!inst)
            continue;

        if (!creature->mbDoUpdate) {
            if (inst->mpMesh)
                inst->mpMesh->SetStateInWorld(true, true, false);
            continue;
        }

        if (creature->mbInFrustum) {
            if (creature->mScreenSize >= lod2Size)
                SetCreatureLOD(creature, 2, 0);
            else if (creature->mScreenSize >= lod1Size)
                SetCreatureLOD(creature, 1, 0);
            else
                SetCreatureLOD(creature, 0, 0);
        } else {
            SetCreatureLOD(creature, 0, 0);
        }

        int lodCount = creature->mLODForced == 4 ? creature->mLODCount : creature->mLODForced;
        if (lodCount > 0)
            creature->UpdateLOD(0);
        else
            creature->mpInstance.mpObject->mSkippedUpdates++;

        if (creature->mpModel && mpManager->mHiddenGroup) {
            if (hideWhenOutOfGroup) {
                uint32_t group = mpModelWorld->GetModelGroup(creature->mpModel, -1);
                if (!group)
                    mpModelWorld->SetModelGroup(creature->mpModel, mpManager->mHiddenGroup, -1);
            } else {
                uint32_t group = mpModelWorld->GetModelGroup(creature->mpModel, -1);
                if (group == mpManager->mHiddenGroup)
                    mpModelWorld->SetModelGroup(creature->mpModel, 0, -1);
            }
        }

        inst->mbFlag270 = creature->mbFlag150;
        inst->mPosition = creature->mPosition;
        inst->mOrientation = creature->mOrientation;
        inst->mScale = creature->mScale;
        inst->mVelocity = creature->mVelocity;
        inst->mAngularSpeed = creature->mAngularSpeed;
        creature->mAngularSpeed = 0.0f;
        checkerlib::SetXYZ(creature->mVelocity, 0.0f, 0.0f, 0.0f);

        switch (creature->mTargetModeRequest) {
        case 0:  inst->mTargetMode = 2; break;
        case 2:  inst->mTargetMode = 1; break;
        default: inst->mTargetMode = 0; break;
        }

        inst->mTarget = creature->mpTargetCreature ? creature->mpTargetCreature->mpInstance
                                                   : AutoRefCountLocal<creature_instance_data_s00a0_c690>();

        inst->mTargetPosition = creature->mTargetPosition;
        inst->mTargetOrientation = checkerlib::vector_4(0.0f, 0.0f, 0.0f, 1.0f);

        switch (creature->mTargetContextModeRequest) {
        case 1:  inst->mTargetContext = nSPCreatureAnim::context_target(1, creature->mTargetContextValue); break;
        case 2:  inst->mTargetContext = nSPCreatureAnim::context_target(3, creature->mTargetContextValue); break;
        default: inst->mTargetContext = nSPCreatureAnim::context_target(0, creature->mTargetContextValue); break;
        }

        if (!HasValidTarget(inst)) {
            inst->mTargetMode = 0;
            inst->mTargetPosition = checkerlib::vector_3(0.0f, -10.0f, 1.0f);
        }

        creature->PrepareUpdate();
        inst->mRestIdle = creature->mRestIdle;
        inst->mMoveIdle = creature->mMoveIdle;
        inst->mpDataEvents = creature->mDataEvents;
        inst->mpTargetData = creature->mTargetData;
        inst->mTargetDataStride = 0x10;
        inst->mDataEventStride = 0xc;
        checkerlib::vector_3& color = inst->mColor;
        color = creature->mbHasColor ? creature->mColor : checkerlib::vector_3(1.0f, 1.0f, 1.0f);

        typedef void (anim_qb::*UpdateFn)(float, bool, bool, bool);
        (((anim_qb*)creature->mpBlender)->*(UpdateFn)&anim_qb::Update)(dt, lodCount < 2, lodCount == 0, IsPaused());
        ((cAnimatingCreature_s00a0_27a0*)creature)->SetRestIdleAnimHandle();
    }
}

// @ 0x00a0d2d0
void* TreeMap::findOrInsert(uint* key)
{
    const uint& k = *key;
    Iter itLower(lower_bound(k));
    if ((itLower == end()) || k < itLower.p->key)
        itLower = insert(itLower, Value(k, 0));
    return &itLower.p->value;
}

// eastl::uninitialized_copy_ptr over generic_iterator<KF*>, as vector<KF>'s copy constructor inlines it.
struct KFCopyIter {
    KF* mIterator;
    explicit KFCopyIter(KF* const& p) : mIterator(p) {}
    KF* base() const { return mIterator; }
};
struct KFCopyIntegralConstant {};
struct KFCopyFalseType : KFCopyIntegralConstant {};
KFCopyIter __cdecl FUN_00a0c090(KFCopyIter first, KFCopyIter last, KFCopyIter dest, KFCopyFalseType tag); // 0x00a0c090
inline KF* KFUninitializedCopyPtr(KF* first, KF* last, KF* result)
{
    const KFCopyIter i(FUN_00a0c090(KFCopyIter(first), KFCopyIter(last), KFCopyIter(result), KFCopyFalseType()));
    return i.base();
}

// @ 0x00a0d350
void* KVec::copyCtor(const KVec& src)
{
    int n = (int)(src.end - src.begin);
    KF* base;
    if (n != 0)
        base = (KF*)operator new[](n * 0x18, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    else
        base = 0;
    cap = (KF*)((char*)base + n * 0x18);
    begin = base;
    end = base;
    end = KFUninitializedCopyPtr(src.begin, src.end, begin);
    return this;
}

// @ 0x00a0d3e0
KF* KVec::Copy(KF* first, KF* last, KF* dst)
{
    while (first != last) {
        dst->b = first->b;
        dst->prob = first->prob;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00a0d420
void ViewerData::Clear()
{
    VHelper* vh = (VHelper*)&vec;
    vh->dtor(vec.begin, vec.end);
    if (vec.begin != 0 && *(int*)((char*)vec.begin - 4) != 0)
        operator delete[](vec.begin);

    uint16_t* b = s.begin;
    int gap = (int)(((char*)s.cap - (char*)b) & 0xfffffffe);
    if (gap > 2 && b != 0)
        operator delete[](b);
}

// @ 0x00a0d470
void Cmd_s00a0_d2d0::Execute_470(void* parser)
{
    const char** a = ((const char**)((EA::ArgScript::cArguments*)parser)->MainArguments(1));

    struct LocalWStr {
        uint16_t* begin;
        uint16_t* end;
        uint16_t* cap;
        LocalWStr() {
            begin = EmptyText16();
            end   = EmptyText16();
            cap   = EmptyText16() + 1;
        }
        ~LocalWStr() {
            int gap = (int)(((char*)cap - (char*)begin) & 0xfffffffe);
            if (gap > 2 && begin != 0)
                operator delete[](begin);
        }
    };
    struct LocalRec {
        float f0;
        float f4;
        uint32_t f8;
        LocalWStr s;
        uint32_t f18;
        LocalRec() {
            f0 = 1.0f;
            f4 = -1.0f;
            f8 = 0;
        }
    };

    ObjA* o = *(ObjA**)((char*)this + 0xc);
    ItemVec_s00a0_bcf0* v = (ItemVec_s00a0_bcf0*)o->pv;
    {
        LocalRec r;
        if (v->mpEnd < v->mpCapacity) {
            Rec_s00a0_bcf0* slot = v->mpEnd;
            v->mpEnd = slot + 1;
            new (slot) Rec(*(const Rec*)&r);
        } else {
            v->DoInsertValue(v->mpEnd, *(const Rec_s00a0_bcf0*)&r);
        }
    }

    {
        Rec_s00a0_bcf0* last = ((ItemVec_s00a0_bcf0*)((*(ObjA**)((char*)this + 0xc))->pv))->mpEnd - 1;
        WStr tmp;
        WStr* p = (WStr*)EA::ConvertToString16((eastl::string16*)&tmp, a[0], -1);
        if (p != (WStr*)&last->s)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&last->s)->assign((wchar_t const*)p->begin, (wchar_t const*)p->end);

        int gap = (int)(((char*)tmp.cap - (char*)tmp.begin) & 0xfffffffe);
        if (gap > 2 && tmp.begin != 0)
            operator delete[](tmp.begin);
    }
}

struct il2c_vc0_s00a0d570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct il2c_vc1_s00a0d570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2_s00a0d570 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" unsigned char g_0166c058[];
struct C_00e5c780_s00a0d570 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00a0d570
void Cmd_s00a0_d2d0::notify(uint key)
{
    int v_l12[3];
    int v_l20[2];
    int t1002 = (int)(*(int*)g_0166c058);
    int t1008 = (int)((C_00e5c780_s00a0d570*)t1002)->FUN_00e5c780((unsigned int)((char*)&v_l20 + 4), (unsigned int)&key);
    if ((*(int*)((char*)&v_l20 + 4)) == (t1002 + 4)) {
        int t1014 = (int)this + 52;
        t1008 = (int)((C_00e5c780_s00a0d570*)t1014)->FUN_00e5c780((unsigned int)((char*)&v_l20 + 4), (unsigned int)&key);
        if ((*(int*)((char*)&v_l20 + 4)) == ((int)this + 56)) {
            (v_l12[0]) = (int)key;
            (v_l12[1]) = (int)((-300431699));
            (v_l12[2]) = 0;
            t1008 = (int)((il2c_vc0_s00a0d570*)(int)SP::ResourceManager())->s22(((int)&v_l12));
            if (t1008 != 0) {
                int t1034 = t1008;
                il2c_vc1_s00a0d570* __restrict rq1 = (il2c_vc1_s00a0d570*)t1008;
                (*(int*)((char*)&v_l20 + 4)) = 0;
                t1008 = (int)rq1->s13(((int)&v_l12), (int)((char*)&v_l20 + 4), 1, 6, 1, 0);
                if ((unsigned char)t1008 != (unsigned char)0) {
                    (*(int*)&v_l20) = 0;
                    ((void(__cdecl*)(...))&FUN_00a09740)((unsigned int)(*(int*)((char*)&v_l20 + 4)), (unsigned int)&v_l20);
                    int t1042 = (int)&v_l20;
                    int t1043 = (int)&key;
                    int t1044 = t1014;
                    t1008 = (int)&(*(JobRef*)((int)((TreeMap*)t1044)->findOrInsert((unsigned int *)t1043)) = *(const JobRef*)t1042);
                    int t1051 = (*(int*)&v_l20);
                    if (t1051 != 0) {
                        t1008 = (int)((SP::cJob*)t1051)->Release();
                    }
                }
                int t1054 = (*(int*)((char*)&v_l20 + 4));
                if (t1054 != 0) {
                    t1008 = (int)((il2c_vc2_s00a0d570*)t1054)->s2();
                }
            }
        }
    }
}

// @ 0x00a0d9c0
void AnimTree::nukeSubtree(AnimNode_s00a0_d2d0* n)
{
    while (n != 0) {
        nukeSubtree(n->l);
        AnimNode_s00a0_d2d0* next = n->r;
        VHelper* vh = (VHelper*)&n->vec;
        vh->dtor(n->vec.begin, n->vec.end);
        if (n->vec.begin != 0 && *(int*)((char*)n->vec.begin - 4) != 0)
            operator delete[](n->vec.begin);
        uint16_t* b = n->s.begin;
        int gap = (int)(((char*)n->s.cap - (char*)b) & 0xfffffffe);
        if (gap > 2 && b != 0)
            operator delete[](b);
        operator delete[](n);
        n = next;
    }
}

static __forceinline KF* MovePtrInline_00a0da40(KF* first, KF* last, KF* dest)
{
    KF* const result = (KF*)saCopyClipRange((saClip*)first, (saClip*)last, (saClip*)dest);
    f0a580((unsigned*)first, (unsigned*)last, (int)dest);
    return result;
}

// @ 0x00a0da40
void KVec::insertAt(KF* pos, uint count, const KF& value)
{
    if ((uint)(cap - end) >= count) {
        if (count != 0) {
            KF tmp;
            tmp.b.CopyConstruct(&value.b);
            tmp.prob = value.prob;
            uint tail = (uint)(end - pos);
            if (count < tail) {
                KF* bail = end - count;
                void* out;
                FUN_00a0c090(&out, bail, end, end, end);
                end += count;
                ReverseCopySubs((Sub_s00a0_bcf0*)pos, (Sub_s00a0_bcf0*)bail, (Sub_s00a0_bcf0*)out);
                FUN_00a0d850(pos, pos + count, &tmp);
            } else {
                saFillClips((saClip*)end, count - tail, (saClip const*)&tmp);
                end += count - tail;
                void* out;
                FUN_00a0c090(&out, pos, (void*)(end), end, end);
                end += tail;
                FUN_00a0d850(pos, (KF*)end, &tmp);
            }
            FUN_00a09810((Rec*)tmp.b.w[0], (Rec*)tmp.b.w[1]);
        }
        return;
    }

    uint old = (uint)(end - begin);
    uint want = old * 2;
    if (old == 0)
        want = 1;
    uint need = old + count;
    if (need < want)
        need = want;
    KF* nb;
    if (need == 0)
        nb = 0;
    else
        nb = (KF*)operator new[](need * 0x18, g_eastlName_13f2150, 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1);
    KF* m1 = MovePtrInline_00a0da40(begin, pos, nb);
    saFillClips((saClip*)m1, count, (saClip const*)&value);
    KF* m2 = m1 + count;
    KF* e1 = end;
    KF* m3 = MovePtrInline_00a0da40(pos, e1, m2);
    if (begin != 0 && *(int*)((char*)begin - 4) != 0)
        operator delete[](begin);
    begin = nb;
    end = m3;
    cap = nb + need;
}

// @ 0x00a0dd90
KVec& KVec::operator=(const KVec& o)
{
    return VectorAssignment::assign(*this, o, &KVec::begin, &KVec::end, &KVec::cap);
}

// @ 0x00a0df30
S& S::operator=(const S& o)
{
    id = o.id;
    WideStr_s00a0_d2d0* src = (WideStr_s00a0_d2d0*)&o.s;
    if (src != &s)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&s)->assign((wchar_t const*)((wchar_t const*)src->begin), (wchar_t const*)((wchar_t const*)src->end));
    f14 = o.f14;
    f18 = o.f18;
    b1c = o.b1c;
    b1d = o.b1d;
    b1e = o.b1e;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    vec = o.vec;
    return *this;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00a0dfa0 {
    virtual ~il2c_vc0_s00a0dfa0();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01551a68[];
extern "C" unsigned char g_01551a6c[];
extern "C" unsigned char g_01551a70[];
extern "C" unsigned char g_01551a74[];
extern "C" unsigned char g_01551a78[];
extern "C" unsigned char g_01551a7c[];
extern "C" unsigned char g_0166c058[];
extern "C" unsigned char g_0166cc08[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_009a9680_s00a0dfa0 { void FUN_009a9680(); };
// @ 0x00a0dfa0
bool CleanupObj::Unregister()
{
    int t1006 = *(int*)&f54;
    int t1007 = 0;
    if (t1006 != t1007) {
        *(int*)&f54 = t1007;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1006, (EA::Messaging::IHandler *)(*(int*)&f58), (unsigned int const *)(*(int*)&f5c), (unsigned int)f60, (int)f64);
    }
    f80 = t1007;
    _ReadWriteBarrier();
    int t1015 = *(int*)&f84;
    if (t1015 != t1007) {
        int t1016 = t1015 + 4;
        *(int*)&f84 = t1007;
        int t1020 = (int)_InterlockedDecrement((long volatile*)(t1016));
        if (t1020 == 0) {
            _InterlockedExchange((long volatile*)(t1016), (long)(1));
            delete (il2c_vc0_s00a0dfa0*)t1015;
        }
    }
    int t1028 = *(int*)((char*)this + 32);
    int t1029 = (int)this + 28;
    if (t1028 != t1029) {
        do {
            int t1030 = *(int*)((char*)t1028 + 24);
            if (t1030 != t1007) {
                ((CreatureStaticData*)t1030)->Clear((int)t1007);
                int t1034 = *(int*)((char*)t1028 + 24);
                if (t1034 != t1007) {
                    *(int*)((char*)t1028 + 24) = t1007;
                    ((nSPCreatureAnim::creature_static_data_s009c_1f60*)t1034)->Release();
                }
            }
            t1028 = (int)RBTreeIncrement((RBNode *)t1028);
        } while (t1028 != t1029);
    }
    int t1042 = (int)this + 24;
    ((MapA*)t1042)->Destroy((MapNodeA *)((unsigned int)*(int*)((char*)this + 36)));
    int t1047 = t1042 + 4;
    *(int*)t1047 = t1047;
    *(int*)((char*)t1042 + 8) = t1047;
    *(int*)((char*)t1042 + 12) = t1007;
    *(unsigned char*)((char*)t1042 + 16) = (unsigned char)((unsigned char)t1007);
    *(int*)((char*)t1042 + 20) = t1007;
    _ReadWriteBarrier();
    ((AnimTree*)g_01551a68)->nukeSubtree((AnimNode_s00a0_d2d0 *)(*(int*)g_01551a74));
    *(int*)g_01551a6c = (int)g_01551a6c;
    *(int*)g_01551a70 = (int)g_01551a6c;
    *(int*)g_01551a74 = t1007;
    *(unsigned char*)g_01551a78 = (unsigned char)((unsigned char)t1007);
    *(int*)g_01551a7c = t1007;
    ((C_009a9680_s00a0dfa0*)g_0166c058)->FUN_009a9680();
    *(int*)g_0166cc08 = t1007;
    return true;
}

struct R_s00a0e0b0 {
    static int __cdecl FUN_00f47380(...);
};
struct C_00a09810_s00a0e0b0 { int FUN_00a09810(unsigned int, unsigned int); };
struct C_00a0bc90_s00a0e0b0 { void FUN_00a0bc90(unsigned int, unsigned int); };
struct C_00a0dee0_s00a0e0b0 { int FUN_00a0dee0(unsigned int, unsigned int); };
// @ 0x00a0e0b0
void KVec::resize(uint a)
{
    int v_l24[6];
    int t1005 = (int)(*(int*)((char*)this + 4));
    int t1006 = (int)(*(int*)(char*)this);
    if ((unsigned int)a > (unsigned int)((int)((int)t1005 - t1006) / 24)) {
        (v_l24[0]) = 0;
        (v_l24[1]) = 0;
        (v_l24[2]) = 0;
        (*(float*)&v_l24[5]) = (float)(float)((float)(1.0f));
        ((C_00a0bc90_s00a0e0b0*)(int)((int)&v_l24))->FUN_00a0bc90(0, 0);
        int t1024 = (int)(*(int*)((char*)this + 4));
        int t1035 = (int)((int)a - (int)((int)((int)t1024 - *(int*)(char*)this) / 24));
        ((KVec*)this)->insertAt((KF *)t1024, (unsigned int)t1035, *(KF const*)((unsigned int)&v_l24));
        int t1041 = (int)((v_l24[0]));
        ((C_00a09810_s00a0e0b0*)(int)((int)&v_l24))->FUN_00a09810(t1041, (unsigned int)((v_l24[1])));
        if (t1041 == 0) {
            return;
        }
        if (*(int*)((char*)t1041 - 4) == 0) {
            return;
        }
        operator delete[]((void *)t1041);
        return;
    }
    ((C_00a0dee0_s00a0e0b0*)this)->FUN_00a0dee0((unsigned int)(t1006 + (int)((int)((int)a + (int)((int)a * 2)) * 8)), t1005);
}

// @ 0x00a0e250
void S::reset()
{
    id = 0xffffffff;
    _ReadWriteBarrier();
    if (s.begin != s.end) {
        *s.begin = 0;
        s.end = s.begin;
    }
    f14 = 0.0f;
    f18 = g_13eb1bc;
    b1c = 0;
    b1d = 0;
    b1e = 0;
    f20 = 0;
    f24 = 0;
    f28 = 4;

    KVec* v = &vec;
    KF* b = v->begin;
    KF* e = v->end;
    KF* r = KVec::Copy(e, e, b);
    ((VHelper*)v)->dtor(r, v->end);
    v->end -= (e - b);
}

// @ 0x00a0e2e0
void Cmd_s00a0_d2d0::ResetCmd(void* parser)
{
    (void)parser;
    f30->s.reset();
    f30->f4c = 0.0f;
    f30->f50 = 1.0f;
    f30->f54 = -1.0f;
    f30->s.f14 = f30->f04;
    f30->s.vec.resize(1);
    f04->v35(this);
}

// @ 0x00a0e350
void ChoiceCommand::Execute(EA::ArgScript::cArguments* args)
{
    mState->s.vec.resize((uint)(mState->s.vec.end - mState->s.vec.begin) + 1);
    float probability = 1.0f;
    const char* const* option = args->OptionArguments("probability", 1);
    if (option != 0)
        probability = mParser->ParseFloat(option[0]);
    mState->s.vec.end[-1].prob = probability;
    mState->f4c += probability;
    mParser->StartBlock(this);
}

// @ 0x00a0e3f0
void Cmd_s00a0_d2d0::SetName(void* parser)
{
    f30->s.reset();
    f30->f4c = 0.0f;
    f30->f50 = 1.0f;
    f30->f54 = -1.0f;
    f30->s.f14 = f30->f04;
    const char** a = ((const char**)((EA::ArgScript::cArguments*)parser)->MainArguments(2));
    f30->s.id = f04->v40(a[0]);
    WStr tmp;
    WStr* p = (WStr*)EA::ConvertToString16((eastl::string16*)&tmp, a[1], -1);
    if (p != &f30->s.s)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&f30->s.s)->assign((wchar_t const*)((wchar_t const*)p->begin), (wchar_t const*)((wchar_t const*)p->end));
    int gap = (int)(((char*)tmp.cap - (char*)tmp.begin) & 0xfffffffe);
    if (gap > 2 && tmp.begin != 0)
        operator delete[](tmp.begin);
    f04->v35(this);
}

// @ 0x00a0e4c0
__declspec(noinline) AnimParseContext::AnimParseContext(EntryMap* map)
: mMagic(0x2328502), mF4(0.0f), mpMap(map), mF4c(0.0f), mW0(1.0f), mW4(-1.0f)
{
}

// @ 0x00a0e530
Entry* EntryMap::GetOrInsert(const uint* key)
{
    RBNode* header = &anchor;
    RBNode* x = anchor.parent;
    RBNode* y = header;
    while (x) {
        if (((AnimNode_s00a0_e4c0*)x)->key >= *key) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    _ReadWriteBarrier();
    if (y == header || *key < ((AnimNode_s00a0_e4c0*)y)->key) {
        struct SVView { Sub* mpBegin; Sub* mpEnd; Sub* mpCapacity; SpAlloc mAllocator; };
        struct STView { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator; };
        struct EntryView { uint key; STView name; float f14; float f18; bool b1c, b1d, b1e; int i20, i24, i28; SVView subs; };
        struct PairView { uint key; EntryView value; };
        EntryView e;
        new (&e) Entry();
        PairView pair;
        pair.key = *key;
        new (&pair.value) Entry((const Entry&)e);
        union { AnimNode_s00a0_e4c0* node; uint raw; uint8_t byte; } out;
        out.byte = 0;
        Insert(&out.node, EntryIter(y), &pair, out.raw);
        if (y != y) {
            EntryPair keep(*key, (const Entry&)e);
        }
        y = out.node;
        {
            Sub* b = pair.value.subs.mpBegin;
            ((SubVec*)&pair.value.subs)->DestroyRange(b, pair.value.subs.mpEnd);
            if (b && ((int*)b)[-1] != 0)
                operator delete[](b);
        }
        {
            wchar_t* sb = pair.value.name.mpBegin;
            if (((int)((char*)pair.value.name.mpCapacity - (char*)sb) & -2) > 2 && sb)
                operator delete[](sb);
        }
        {
            Sub* b = e.subs.mpBegin;
            ((SubVec*)&e.subs)->DestroyRange(b, e.subs.mpEnd);
            if (b && ((int*)b)[-1] != 0)
                operator delete[](b);
        }
        {
            wchar_t* sb = e.name.mpBegin;
            if (((int)((char*)e.name.mpCapacity - (char*)sb) & -2) > 2 && sb)
                operator delete[](sb);
        }
    }
    return &((AnimNode_s00a0_e4c0*)y)->value;
}

// eastl::rbtree::find, one copy for every map with this node layout in retail. It has to be defined before OnEndBlock:
// cl then knows that the call writes nothing but its result, and keeps mpContext in a register across it.
// @ 0x00e5c780
EntryIter EntryMap::Find(const uint& key)
{
    RBNode* current = anchor.parent;
    RBNode* rangeEnd = &anchor;
    while (current) {
        if (!(((AnimNode_s00a0_e4c0*)current)->key < key)) {
            rangeEnd = current;
            current = current->left;
        } else {
            current = current->right;
        }
    }
    if (rangeEnd != &anchor && !(key < ((AnimNode_s00a0_e4c0*)rangeEnd)->key))
        return EntryIter(rangeEnd);
    return EntryIter(&anchor);
}

// @ 0x00a0e690
void AnimCommandA::OnEndBlock(char flag)
{
    if (flag) return;
    if (!mpContext->mEntry.subs.empty()) {
        uint n = mpContext->mEntry.subs.mpBegin->items.size();
        for (uint i = 0; i < n; i++) {
            const wchar_t* full = mpContext->mEntry.subs.mpBegin->items.mpBegin[i].name.mpBegin;
            const wchar_t* base = wcsrchr(full, L'/');
            if (base) ++base; else base = full;
            if (i == 0)
                mpContext->mEntry.name.assign(base);
            mpContext->mEntry.subs.mpBegin->items.mpBegin[i].w8 = EA::Hash::FNV1_String16(base, 0x811c9dc5, 1);
            mpContext->mEntry.subs.mpBegin->items.mpBegin[i].w0 = mpContext->mW0;
            mpContext->mEntry.subs.mpBegin->items.mpBegin[i].w4 = mpContext->mW4;
        }
        if (mpContext->mEntry.i28 == 4) {
            char buf[1024];
            sprintf(buf, "animId 0x%08x : No end mode defined", mpContext->mEntry.key);
            PrintError(buf, "AnimList parsing error!");
            return;
        }
        // keep the entry that was just parsed unless the map already holds a later one
        EntryIter found = mpContext->mpMap->Find(mpContext->mEntry.key);
        if (found.p == &mpContext->mpMap->anchor
                || mpContext->mEntry.f14 >= ((AnimNode_s00a0_e4c0*)found.p)->value.f14)
            *mpContext->mpMap->GetOrInsert(&mpContext->mEntry.key) = mpContext->mEntry;
    } else {
        PrintError("AnimList parsing error: no existing mChoices!?\n", "AnimList parsing error!");
    }
}

// @ 0x00a0e840
void AnimCommandB::OnEndBlock(char flag)
{
    if (flag) return;
    if (mpContext->mEntry.subs.empty()) return;
    float scale = 1.0f;
    if (mpContext->mF4c > 0.0f) scale = 1.0f / mpContext->mF4c;
    uint n = mpContext->mEntry.subs.size();
    // turn each choice's weight into the running total of the normalised weights
    float total = 0.0f;
    for (uint i = 0; i < n; i++) {
        float weight = mpContext->mEntry.subs.mpBegin[i].f14 * scale;
        mpContext->mEntry.subs.mpBegin[i].f14 = total + weight;
        total += weight;
    }
    mpContext->mEntry.subs.mpEnd[-1].f14 = 1.0f;
    if (mpContext->mEntry.i28 == 4) {
        char buf[1024];
        sprintf(buf, "animId 0x%08x : No end mode defined", mpContext->mEntry.key);
        PrintError(buf, "AnimList parsing error!");
        return;
    }
    EntryIter found = mpContext->mpMap->Find(mpContext->mEntry.key);
    if (found.p == &mpContext->mpMap->anchor
            || mpContext->mEntry.f14 >= ((AnimNode_s00a0_e4c0*)found.p)->value.f14)
        *mpContext->mpMap->GetOrInsert(&mpContext->mEntry.key) = mpContext->mEntry;
}

static __forceinline bool ReadFlag(IFile* f, bool& flag) { return EA::IO::ReadBool8((EA::IO::IStream*)f, &flag); }
template <class T> static __forceinline bool ReadWords(IFile* f, T* values, uint count, int endian) { return ReadInt32(f, values, count, endian); }
template <class T> static __forceinline bool ReadValues(IFile* f, T* values, uint count, int endian) { return ReadWords(f, values, count, endian); }
// One value in the stream's byte order.
template <class T> static __forceinline bool ReadValue(IFile* f, T& value, int endian = 0) { return ReadValues(f, &value, 1, endian); }
static __forceinline void ReadMode(IFile* f, int& mode, int& to)
{
    ReadValue(f, mode);
    to = mode;
}
static __forceinline void ReadString(IFile* f, string16& name)
{
    uint len = 0;
    ReadValue(f, len);
    name.resize(len);
    f->Read(name.mpBegin, len * 2);
}

// The same through the string's own resize.
static __forceinline void ReadName(IFile* f, string16& name)
{
    uint len = 0;
    ReadValue(f, len);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&name)->resize(len);
    f->Read(name.mpBegin, len * 2);
}

static __forceinline Sub* Begin(SubVec& v) { return v.mpBegin; }
static __forceinline Item* Begin(ItemVec& v) { return v.mpBegin; }
static __forceinline Sub& SubAt(SubVec& v, int i) { return Begin(v)[i]; }
static __forceinline Item& ItemAt(ItemVec& v, uint i) { return Begin(v)[i]; }
static __forceinline Item& FirstOf(ItemVec& v) { return *v.mpBegin; }
static __forceinline Sub& FirstSub(SubVec& v) { return *v.mpBegin; }
static __forceinline bool IsEmpty(const ItemVec& v) { return v.mpBegin == v.mpEnd; }

// EntryMap::Find, inlined.
static __forceinline EntryIter FindEntry(EntryMap& map, const uint& key)
{
    RBNode* current = map.anchor.parent;
    RBNode* rangeEnd = &map.anchor;
    while (current) {
        if (!(((AnimNode_s00a0_e4c0*)current)->key < key)) {
            rangeEnd = current;
            current = current->left;
        } else {
            current = current->right;
        }
    }
    if (rangeEnd != &map.anchor && !(key < ((AnimNode_s00a0_e4c0*)rangeEnd)->key))
        return EntryIter(rangeEnd);
    return EntryIter(&map.anchor);
}

// @ 0x00a0ea10
bool __stdcall ReadAnimTable(IFile* f)
{
    int magic;
    uint version;
    ReadValue(f, magic);
    ReadValue(f, version);
    if (version - 5 <= 5) {
    uint count;
    ReadValue(f, count);
    for (uint n = 0; n < count; n++) {
        Entry e;
        e.Reset();
        int mode;

        if (version > 8) {
            ReadValue(f, e.key);
            ReadName(f, e.name);
            ReadValue(f, e.f14);
            ReadValue(f, e.f18);
            ReadFlag(f, e.b1c);
            ReadFlag(f, e.b1d);
            if (version >= 10)
                ReadFlag(f, e.b1e);
            ReadValue(f, e.i20);
            ReadValue(f, e.i24);
            ReadMode(f, mode, e.i28);

            uint nSubs;
            ReadValue(f, nSubs);
            ((KVec*)&e.subs)->resize(nSubs);
            for (uint j = 0; j < nSubs; j++) {
                Sub* s = &SubAt(e.subs, j);
                ReadValue(f, s->i14);
                uint m;
                ReadValue(f, m);
                ((RecVec*)&s->items)->resize(m);
                for (uint k = 0; k < m; k++) {
                    Item* it = &ItemAt(s->items, k);
                    ReadValue(f, it->w0);
                    ReadValue(f, it->w4);
                    ReadValue(f, it->w8);
                    ReadString(f, it->name);
                }
            }
        
        } else {
            ReadValue(f, e.key);
            if (version >= 8)
                ReadValue(f, e.f14);
            ((KVec*)&e.subs)->resize(1);

            uint c = 0;
            ReadValue(f, c);
            ((RecVec*)&e.subs.mpBegin->items)->resize(c);
            for (uint i = 0; i < c; i++) {
                ReadString(f, ItemAt(SubAt(e.subs, 0).items, i).name);
            }
            for (uint i = 0; i < c; i++)
                ReadValue(f, ItemAt(SubAt(e.subs, 0).items, i).w8);

            if (!IsEmpty(FirstSub(e.subs).items))
                e.name = FirstOf(FirstSub(e.subs).items).name;
            float a, b;
            ReadValue(f, a);
            ReadValue(f, b);
            for (uint i = 0; i < c; i++) {
                e.subs.mpBegin->items.mpBegin[i].w4 = b;
                e.subs.mpBegin->items.mpBegin[i].w0 = a;
            }
            ReadFlag(f, e.b1c);
            if (version >= 6)
                ReadValue(f, e.f18);
            ReadFlag(f, e.b1d);
            ReadValue(f, e.i20);
            if (version >= 7)
                ReadValue(f, e.i24);
            else
                e.i24 = e.i20;
            ReadMode(f, mode, e.i28);
        }

        // keep the entry unless the map already holds a later one
        const EntryIter found = FindEntry(gEntryMap, e.key);
        if (found.p == &gEntryMap.anchor || e.f14 >= ((AnimNode_s00a0_e4c0*)found.p)->value.f14) {
            Entry* d = gEntryMap.GetOrInsert(&e.key);
            d->key = e.key;
            d->name = e.name;
            d->f14 = e.f14;
            d->f18 = e.f18;
            d->b1c = e.b1c;
            d->b1d = e.b1d;
            d->b1e = e.b1e;
            d->i20 = e.i20;
            d->i24 = e.i24;
            d->i28 = e.i28;
            d->subs.assign(e.subs);
        }
    }
    return true;
    }
    return false;
}

struct R_s00a0f080 {
    static unsigned char g_013eb394[];
    static unsigned char g_013eb428[];
    static unsigned char g_01448bcc[];
    static unsigned char g_01448be4[];
    static unsigned char g_01448d10[];
    static unsigned char g_01449134[];
    static unsigned char g_01449170[];
    static unsigned char g_01449184[];
    static unsigned char g_015517e8[];
    static unsigned char g_01551810[];
    static unsigned char g_01551818[];
    static unsigned char g_01551a68[];
    static unsigned char g_01551a6c[];
    static unsigned char g_01551a70[];
    static unsigned char g_01551a74[];
    static unsigned char g_01551a78[];
    static unsigned char g_01551a7c[];
    static int __cdecl FUN_0067dcd0(...);
    static int __cdecl FUN_006abeb0(...);
    static int __cdecl FUN_008408d0(...);
    static void __cdecl FUN_00921df0(...);
    static void __cdecl FUN_0093a780(...);
    static void __cdecl FUN_00e31100(...);
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14(int, int, int);
};
struct il2c_vc1_s00a0f080 {
    virtual void s0();
};
struct il2c_vc2_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc4_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc5_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc6_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc7_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc8_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int);
};
struct il2c_vc9_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc10_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc11_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc12_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
};
struct il2c_vc13_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int);
};
struct il2c_vc14_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
};
struct il2c_vc15_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc16_s00a0f080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc17_s00a0f080 {
    virtual void s0();
    virtual void s1();
};
struct C_0083c800_s00a0f080 { void FUN_0083c800(); };
struct C_00a0d9c0_s00a0f080 { void FUN_00a0d9c0(unsigned int); };
// @ 0x00a0f080
bool AnimMgr::ReadAnimList(char force)
{
    int v_l108[5];
    int v_l124[3];
    int v_l88[22];
    int v_l112;
    int t1001 = 0;
    (v_l124[2]) = (int)this;
    if ((int)(*(int*)R_s00a0f080::g_01551a7c) != t1001) {
        if (force == (unsigned char)t1001) {
            return true;
        }
    }
    (v_l108[0]) = (int)t1001;
    (v_l108[1]) = (int)t1001;
    (v_l108[2]) = (int)t1001;
    (v_l124[0]) = (int)((int)R_s00a0f080::g_013eb428);
    (v_l124[1]) = 1256942534;
    if (((int)((il2c_vc0_s00a0f080*)(int)SP::ResourceManager())->s14((int)((int)&v_l108), (int)((int)&v_l124), (int)t1001)) != 0) {
        ((AnimTree*)((C_00a0d9c0_s00a0f080*)(int)((int)R_s00a0f080::g_01551a68)))->nukeSubtree((AnimNode_s00a0_d2d0 *)(*(int*)R_s00a0f080::g_01551a74));
        int t1024 = (int)((int)R_s00a0f080::g_01551a6c);
        *(int*)R_s00a0f080::g_01551a6c = (int)t1024;
        *(int*)R_s00a0f080::g_01551a70 = (int)t1024;
        *(int*)R_s00a0f080::g_01551a74 = (int)t1001;
        *(unsigned char*)R_s00a0f080::g_01551a78 = (unsigned char)((unsigned char)t1001);
        *(int*)R_s00a0f080::g_01551a7c = (int)t1001;
        ((AnimParseContext*)v_l88)->AnimParseContext::AnimParseContext((EntryMap*)R_s00a0f080::g_01551a68);
        int t1032 = (int)R_s00a0f080::FUN_008408d0();
        if (t1032 != t1001) {
            ((il2c_vc1_s00a0f080*)t1032)->s0();
        }
        ((il2c_vc2_s00a0f080*)t1032)->s2();
        ((il2c_vc3_s00a0f080*)t1032)->s4((int)((int)&v_l88));
        ((il2c_vc4_s00a0f080*)t1032)->s10(5, 10);
        int t1061 = (int)FUN_006abeb0((uint)16);
        if (t1061 != t1001) {
            ((C_0083c800_s00a0f080*)t1061)->FUN_0083c800();
            *(int*)(char*)t1061 = (int)((int)R_s00a0f080::g_01448bcc);
        } else {
            t1061 = 0;
        }
        ((il2c_vc5_s00a0f080*)t1032)->s5((int)((int)(*(int*)R_s00a0f080::g_01551810)), (int)t1061);
        int t1076 = (int)FUN_006abeb0((uint)52);
        if (t1076 != t1001) {
            ((EA::ArgScript::cBlockCommandBase*)t1076)->EA::ArgScript::cBlockCommandBase::cBlockCommandBase();
            *(int*)(char*)t1076 = (int)((int)R_s00a0f080::g_01448be4);
        } else {
            t1076 = 0;
        }
        ((il2c_vc6_s00a0f080*)t1032)->s5((int)((int)(*(int*)R_s00a0f080::g_01551818)), (int)t1076);
        int t1091 = (int)FUN_006abeb0((uint)52);
        if (t1091 != t1001) {
            ((EA::ArgScript::cBlockCommandBase*)t1091)->EA::ArgScript::cBlockCommandBase::cBlockCommandBase();
            *(int*)(char*)t1091 = (int)((int)R_s00a0f080::g_01448d10);
        } else {
            t1091 = 0;
        }
        ((il2c_vc7_s00a0f080*)t1032)->s5((int)((int)(*(int*)R_s00a0f080::g_015517e8)), (int)t1091);
        int t1103 = (int)((v_l108[0]));
        int t1104 = 0;
        int t1105 = (int)t1103;
        if (t1103 != (v_l108[1])) {
            do {
                int t1112 = (int)((il2c_vc8_s00a0f080*)(int)SP::ResourceManager())->s22((int)t1105);
                int v_l132 = (int)t1001;
                int il2c_f1 = 0;
                do {
                    if (t1112 != t1001) {
                        if ((unsigned char)((int)((il2c_vc9_s00a0f080*)(int)t1112)->s13((int)t1105, (int)((int)&v_l132), 1, 6, 1, (int)t1001)) != (unsigned char)0) {
                            int t1125 = (int)((il2c_vc10_s00a0f080*)v_l132)->s6();
                            EA::IO::ReadInt32((EA::IO::IStream *)t1125, (int *)((unsigned int)&v_l112), 1, (int)t1001);
                            ((il2c_vc11_s00a0f080*)t1125)->s10((int)t1001, (int)t1001);
                            if (v_l112 == 1953721441) {
                                ((void(__thiscall*)(void*, IFile*))&ReadAnimTable)((void*)(v_l124[2]), (IFile*)t1125);
                                ((il2c_vc12_s00a0f080*)v_l132)->s9();
                                break;
                            }
                            ((il2c_vc13_s00a0f080*)t1032)->s19((int)t1125);
                            ((il2c_vc14_s00a0f080*)v_l132)->s9();
                            break;
                        }
                    }
                    if (t1104 < 5) {
                        t1104 = (int)(t1104 + 1);
                        int v_l128 = 200;
                        EA::Thread::ThreadSleep(*(unsigned int const*)((unsigned int)&v_l128));
                        il2c_f1 = 1;
                        break;
                    }
                    R_s00a0f080::FUN_00e31100((unsigned int)((int)R_s00a0f080::g_01449184), (unsigned int)((int)R_s00a0f080::g_01449134));
                } while (0);
                if (il2c_f1 == 0) {
                    t1104 = 0;
                    t1105 = (int)(t1105 + 12);
                }
                if ((int)v_l132 != t1001) {
                    ((il2c_vc15_s00a0f080*)v_l132)->s2();
                }
            } while (t1105 != (v_l108[1]));
        }
        ((il2c_vc16_s00a0f080*)t1032)->s3();
        ((il2c_vc17_s00a0f080*)t1032)->s1();
        ((ViewerData*)v_l88)->Clear();
    } else {
        R_s00a0f080::FUN_00e31100((unsigned int)((int)R_s00a0f080::g_01449170), (unsigned int)((int)R_s00a0f080::g_01449134));
    }
    int t1196 = (int)((v_l108[0]));
    (v_l124[0]) = (int)((int)R_s00a0f080::g_013eb394);
    if (t1196 != t1001) {
        if (*(int*)((char*)t1196 - 4) != t1001) {
            operator delete[]((void *)t1196);
        }
    }
    return false;
}

// @ 0x00a0f350
bool AnimMgr::Init(bool flag)
{
    g_animMgr = this;
    if (!((SomeObj*)&g_x166c058)->Prep())
        return false;
    ReadAnimList(1);

    if (!mMaterial && (IMaterialMgr*)SP::MaterialManager())
        mMaterial = ((IMaterialMgr*)SP::MaterialManager())->GetMaterial(0xb660f636);
    if (!mHolder && SP::TextureManager()) {
        ((ThreadedRef*)&mHolder)->Assign((BlobShadowThreadedObject*)new("Anim", 0, 0, 0, 0) RefA());
        RefB* b = new("Anim", 0, 0, 0, 0) RefB();
        b->InsertResource(0, ((IResMgr*)SP::TextureManager())->GetResource(0xbd77bb98, 0, 0));
        RefC* c = new("Anim", 0, 0, 0, 0) RefC();
        c->mA = 20.0f;
        c->mKind = 6;
        c->mB = 0.0f;
        c->mC = 1.0f;
        c->mD = 0.0f;
        mHolder->Add((u32*)b);
        mHolder->Add((u32*)c);
    }

    ((IPropMgr*)SP::PropertyManager())->GetPropertyList(0x1347ba4d, 0, mPropertyList.AsPPTypeParam());

    IServer* const server = (IServer*)SP::MessageServer();
    if (server) {
        u8* const handler = (u8*)this + 4;
        mAuto.mServer = server;
        mAuto.mHandler = handler;
        mAuto.mIds = g_animMsgIds;
        mAuto.mCount = 2;
        mAuto.mFlag = 0;
        if (handler) {
            for (u32 i = 0; i < 2; ++i)
                server->AddHandler(handler, g_animMsgIds[i]);
        }
    }
    if (flag)
        SP::DoAnimationPreload((SP::cSPCreatureAnimManager*)this);

    IPropData* const pd = mPropertyList.mpObject->GetProperty(0x213eb74f);
    const u16 type = pd->mType;
    const u32* v;
    if (type == 10 || type == 16)
        v = (const u32*)GetData_00a0a930(pd, type);
    else
        v = &kDefaultUInt32Value;
    const u32 mode = *v;
    SetAppMode(mode);

    ICheatMgr* cm = (ICheatMgr*)SP::CheatManager();
    if (cm)
        cm->AddCommand("blocksmode", new("Anim", 0, 0, 0, 0) BlocksModeCmd(this), 0);
    return true;
}

// @ 0x00a0f610
bool AnimHandler::HandleMessage(u32 id, Msg* m)
{
    if (id != 0xf62add) {
        if (id != 0x22d1adc)
            return false;
        mAppMode = m->mSel;
        return false;
    }
    u32 sel = m->mSel;
    void* data = m->mData;
    if (sel != 0x25df0112) {
        if (sel != 0x4aeb6bc6) {
            if (sel != 0xee17c6ad)
                return false;
            void* p = (void*)FUN_009a37a0((int)data);
            if (p) {
                nSPCreatureAnim::FUN_009a4020((int)p, (unsigned)-1);
                ((port_009ab540::BakedAnimManager*)gBakedAnimManager)->RemoveAll((int)p, (unsigned)-1);
            }
            return true;
        }
        ((AnimMgr*)((char*)this - 4))->ReadAnimList(1);
        return false;
    }
    Do08ba0();
    return false;
}

// globals this file uses, with the values the game starts with
float g_kNegOne_13eb1bc = -1.0f;  // 0x013eb1bc
u32 g_animMsgIds[2] = { 0xf62addu, 0x22d1adcu };  // 0x0155182c
EntryMap gEntryMap;  // 0x01551a68
int g_timer = 1;  // 0x015509f0
float g_f1550b84 = -0.1f;  // 0x01550b84
int gAnimFlagB04 = 1;  // 0x01550b04
int gAnimIntB6C = 5;  // 0x01550b6c
uint32_t gAnimUIntB7C = 0xf00000;  // 0x01550b7c
uint32_t gAnimUIntB80 = 0x1400000;  // 0x01550b80
float g_flt_01551a84 = 1.0f;  // 0x01551a84
float g_flt_01551a88 = 1.0f;  // 0x01551a88
const char* gNameAnim2 = "anim2";  // 0x015517e8
const char* g_s_choice = "choice";  // 0x015517ec
const char* g_s_animation = "animation";  // 0x015517f0
const char* g_s_randomizeChoice = "randomizeChoicePerLoop";  // 0x015517f4
const char* g_s_allowLocomotion = "allowLocomotion";  // 0x015517f8
const char* g_s_endMode = "endMode";  // 0x015517fc
const char* g_s_idle = "idle";  // 0x01551800
const char* g_s_blendInTime = "blendInTime";  // 0x01551804
const char* g_s_disableToolOverlay = "disableToolOverlay";  // 0x01551808
const char* g_s_matchVariantForTool = "matchVariantForTool";  // 0x0155180c
const char* gNamePriority = "priority";  // 0x01551810
const char* g_s_priorityOverride = "priorityOverride";  // 0x01551814
const char* gNameAnim = "anim";  // 0x01551818
const char* g_s_animID = "animID";  // 0x0155181c
const char* g_s_animName = "animName";  // 0x01551820
const char* g_s_duration = "durationOverride";  // 0x01551824
const char* g_s_durationScale = "durationScale";  // 0x01551828
uint32 g_164dc58;  // 0x0164dc58

// @ 0x00a095f0
template Rec* eastl::uninitialized_copy_ptr<Rec>(Rec*, Rec*, Rec*);
