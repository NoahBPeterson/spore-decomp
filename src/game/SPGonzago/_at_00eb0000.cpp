// src/game/SPGonzago/_at_00eb0000.cpp -- migrated from slices s00eb4420, s00eb5480, s00eb6490,
// s00eb8340, s00eb92d0, s00eba650.  Function bodies keep the slice's code; each function keeps its
// `// @ 0xVA` marker.  Local stand-ins that collide between slices carry a _s<slice address> suffix.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb384[];
extern "C" char g_148869c[];
extern "C" char g_14886a0[];
extern "C" char g_14886b0[];
extern "C" char g_13fa29c[];
extern "C" char g_14887b8[];
extern "C" char g_140085c[];
extern "C" char g_14887e4[];
extern "C" char g_14887f4[];
extern "C" char g_148880c[];
extern "C" char g_1488818[];
extern "C" char g_1488828[];

#include "EA/Allocator/GlobalOperators.h"
#include "types.h"
#include <math.h>
#include <new>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "cSPUILayout.h"
#include "SP/cSPTimer.h"
#include "SP/MathHelpers.h"
#define STANDIN_RECTT_00572600
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
#include "eastl/map.h"
#include "SP/SPUISpaceFuncs.h"
#include "Spui/SPUIHelpers.h"
#include "SP/GonzagoSystems.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <string.h>
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPSimulatorSpaceGame.h"

#include "SPGonzago/PlayerInventory.h"
#include "SPGonzago/BadgeImageCallees.h"
#include "SP/cObjectPool.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "rw/math/fpu/VectorTemplates.h"
// definitions elsewhere that this file's stand-ins forward to
namespace SP {
class cGameModeManager; cGameModeManager* GameModeManager();
class cObstacleManager; cObstacleManager* ObstacleManager();
class cTerraformingManager; cTerraformingManager* TerraformingManager();
class cIModelManager; cIModelManager* ModelManager();
class cIApp; cIApp* App();
enum eGameMode; eGameMode GetCurrentGameMode();
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);
float DistanceToLine(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& lineStart, const rw::math::fpu::Vector3Template<float, 0>& lineEnd);
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* in);
class cPropertyList;
bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int id, unsigned int* out);
}
namespace rw { namespace math { namespace fpu { unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); } } }
struct IUiEffect; struct IObj; struct EventSlot; struct Node00eb6280;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {
    int*  offsetDir(void* out);                     // 0xb81720
    float GetRadiusAt(unsigned int coords);         // 0xb7ef70
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a);  // 0xb7f190
    int*  orient(void* out, void* q);
    float radiusAt(void* dir) { return GetRadiusAt((unsigned int)dir); }
    float waterHeight();                            // 0xb7e390
};
class cSimScreen { public: bool Init(IUiEffect* effect, const EA::ResourceMan::Key& key); };
struct EventMap_s00dd_85c0 { __declspec(noalias) EventSlot& GetOrInsert(const unsigned int& key); };
namespace ns_f46560 { class cScreen { public: bool FUN_00f46eb0(void* a); bool FUN_00f47040(); void FUN_00f47080(bool a); bool FUN_00f47170(unsigned __int64 id); }; }
struct Fns { void f12680(int a); };
struct PartHolder { void Cleanup(); };
class cScenarioPaletteOwner { public: void Shutdown(); };
struct Tree00eb6280 { void Erase(Node00eb6280* n); };
void __fastcall FUN_00ebbb10(int p);
void __stdcall FUN_00ebb820(unsigned a, unsigned b);
struct cScenarioData_s00f3_bcb0 { char* GetKey(); };
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3d780(int id); }; }
namespace s00f3de30 { struct cX { void* FUN_00f3e8a0(int id); }; }
struct cAvatar_s00fe_6490 { int FUN_00ff6550(); };
void* f_00eec0d0(void* p);
void* f_00eec870(IObj* obj);

extern "C" void* __fastcall FUN_00f13890(void* self);
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* node, eastl::rbtree_node_base* parent, eastl::rbtree_node_base* anchor, int side);
namespace eastl { void RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); }
void RecordEvent2(unsigned int a, unsigned int b);
extern "C" char g_1654c10;
extern "C" void* g_13eb394[];
extern "C" unsigned short const* const g_grobTable[];
extern "C" unsigned short const* const g_grobBaseTable[];
extern "C" char g_13f09b4[];
extern "C" char const kEastlAllocFile[];
extern "C" void* gpGlobalUI;
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char vtbl_cEditorResource[];
namespace SP { class cIApp; }
// The game accessors this file reaches through its own views of the returned objects.
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord() throw(); }

struct Tracked;
static void follow_steering(Tracked *);
class cSPVector3;
cSPVector3 __cdecl advance_radial(void* unused, const cSPVector3& start, float step);
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
unsigned int GetEditorConfigValue(unsigned int);

#pragma intrinsic(_ReadWriteBarrier)

// ---- shared stand-ins -------------------------------------------------------------------------
struct Vec3_s00b82470 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Vector3_s00eb6490 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Matrix3 { float m[9]; void Assign(const Matrix3& other) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&other); } };   // 0x0041cb40
struct Matrix3_s00eb4420 { float m[3][3]; };
struct cSPQuaternion_s00eb6490 { float x, y, z, w; };

// ---- from s00eb5480 ---------------------------------------------------------------------------
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;

struct cSPVector3_s00eb5480 : public RwVector3
{
	cSPVector3_s00eb5480() {}
	cSPVector3_s00eb5480(float _x, float _y, float _z) { x = _x; y = _y; z = _z; }
	cSPVector3_s00eb5480(const cSPVector3_s00eb5480& v) { x = v.x; y = v.y; z = v.z; }
	cSPVector3_s00eb5480(const RwVector3& v) { x = v.x; y = v.y; z = v.z; }
	cSPVector3_s00eb5480& operator=(const RwVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }

	float Length() const { return sqrtf(x * x + y * y + z * z); }
	static cSPVector3_s00eb5480 ZERO;   // 0x016C9058
};

struct cSPQuaternion_s00eb5480 : public RwQuaternion
{
	cSPQuaternion_s00eb5480() {}
	cSPQuaternion_s00eb5480(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
	cSPQuaternion_s00eb5480(const cSPQuaternion_s00eb5480& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
	cSPQuaternion_s00eb5480(const RwQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
	cSPQuaternion_s00eb5480& operator=(const RwQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
	__forceinline void Set(const RwQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }

	static cSPQuaternion_s00eb5480 ZERO;   // 0x016C9064
};

static __forceinline RwVector3 MakeVector(float x, float y, float z) { RwVector3 r; r.x = x; r.y = y; r.z = z; return r; }
static __forceinline RwQuaternion MakeQuaternion(float x, float y, float z, float w) { RwQuaternion r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
static __forceinline RwVector3 operator-(const RwVector3& a, const RwVector3& b) { return MakeVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline RwVector3 operator*(const RwVector3& v, float s) { return MakeVector(v.x * s, v.y * s, v.z * s); }
static __forceinline RwQuaternion operator-(const RwQuaternion& a, const RwQuaternion& b) { return MakeQuaternion(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
static __forceinline RwQuaternion operator*(const RwQuaternion& q, float s) { return MakeQuaternion(q.x * s, q.y * s, q.z * s, q.w * s); }
static __forceinline RwVector3 operator/(const RwVector3& v, float s) { return v * (1.0f / s); }
static __forceinline RwQuaternion operator/(const RwQuaternion& q, float s) { return q * (1.0f / s); }
static __forceinline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Dot(const RwQuaternion& a, const RwQuaternion& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
static __forceinline float Length(const RwVector3& v) { return (float)sqrt(Dot(v, v)); }
static __forceinline float Length(const RwQuaternion& q) { return (float)sqrt(Dot(q, q)); }
static __forceinline cSPVector3_s00eb5480 Normalize(const RwVector3& v) { return cSPVector3_s00eb5480(v * (1.0f / Length(v))); }
static __forceinline cSPQuaternion_s00eb5480 Normalize(const RwQuaternion& q) { return cSPQuaternion_s00eb5480(q * (1.0f / Length(q))); }
// The part of v at a right angle to the unit vector n.
static __forceinline cSPVector3_s00eb5480 Perpendicular(const RwVector3& v, const RwVector3& n) { return cSPVector3_s00eb5480(v - n * Dot(v, n)); }
static __forceinline cSPQuaternion_s00eb5480 Perpendicular(const RwQuaternion& v, const RwQuaternion& n) { return cSPQuaternion_s00eb5480(v - n * Dot(v, n)); }

namespace eastl {
template <class T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}

struct tELerpScalar { float mOrig, mCurrent, mTarget, mCurrentTime, mVelocity; };
typedef tELerpScalar tELerpAngle;
struct tSLerpVector3
{
	cSPVector3_s00eb5480 mCurrent, mTarget, mOrig;
	bool mOnSphere;
	float mCurrentTime;
	cSPVector3_s00eb5480 mVelocity;
};
struct tELerpQuaternion
{
	cSPQuaternion_s00eb6490 mOrig, mCurrent, mTarget;
	float mCurrentTime;
	cSPQuaternion_s00eb6490 mVelocity;
};
struct tELerpQuaternion_s00eb5480
{
	cSPQuaternion_s00eb5480 mOrig, mCurrent, mTarget;
	float mCurrentTime;
	cSPQuaternion_s00eb5480 mVelocity;
};

struct cSPTransform_s00eb4420
{
	uint16_t mFlags;
	uint16_t mModificationCount;
	Vec3_s00b82470     mOffset;
	float    mScale;
	Matrix3_s00eb4420  mRotation;

	cSPTransform_s00eb4420& operator=(const cSPTransform_s00eb4420& other);
	void Rotate(float angle);
	void RotateY(float angle);
	void PreRotateX(float angle);

	void SetOffset(float x, float y, float z) {
		mOffset.x = x; mOffset.y = y; mOffset.z = z;
		mFlags |= 4; mModificationCount++;
	}
	void AddOffset(const Vec3_s00b82470& v) {
		mOffset.x += v.x; mOffset.y += v.y; mOffset.z += v.z;
		mFlags |= 4; mModificationCount++;
	}
	void PreTranslate(float vx, float vy, float vz) {
		float x = mScale * vx;
		float y = mScale * vy;
		float z = mScale * vz;
		mOffset.x = (mRotation.m[2][0] * z + mRotation.m[1][0] * y + x * mRotation.m[0][0]) + mOffset.x;
		mOffset.y = (mRotation.m[0][1] * x + mRotation.m[2][1] * z + mRotation.m[1][1] * y) + mOffset.y;
		mOffset.z = (mRotation.m[0][2] * x + mRotation.m[2][2] * z + mRotation.m[1][2] * y) + mOffset.z;
		mFlags |= 4; mModificationCount++;
	}
	void SetRotation(const Matrix3_s00eb4420* m) {
		mRotation = *m;
		mFlags |= 2; mModificationCount++;
	}
};

struct cSPTransform_s00eb6490 {
	uint16_t mFlags;
	uint16_t mModCount;
	Vector3_s00eb6490  mOffset;
	float    mScale;
	Matrix3  mRotation;
};

struct cTerrainMapSet_s00eb4420 {
	char  _pad[0x34];
	float mRadius, mMaxHeight, mWaterHeight;
	float GetHeightAt(const Vec3_s00b82470* pos);
};
struct IMapSetProvider { virtual void v0(); virtual void v1(); virtual void v2(); virtual cTerrainMapSet_s00eb4420* GetMapSet(); };
#include "SPGonzago/PlanetRayCallees.h"
struct cPlanetModel {
	char _pad[0x24];
	IMapSetProvider* mpTerrain;
	float GetWaterHeight();
	float GetRadiusAt(const Vector3_s00eb6490* p);
	Vec3* GetNormalAt(Vec3* out, const Vec3* pos);                  // 0x00b7e3b0
	typedef Vec3_s00b82470 (cPlanetModel::*Project)(const Vec3_s00b82470* from, const Vec3_s00b82470* dir, int flags);
	__forceinline Vec3_s00b82470 ProjectOpt(const Vec3_s00b82470* from, const Vec3_s00b82470* dir, int flags) { return (this->*(Project)&cPlanetModel_s00b82470::ProjectOpt)(from, dir, flags); }
	__forceinline Vec3_s00b82470 ProjectRay(const Vec3_s00b82470* from, const Vec3_s00b82470* dir, int flags) { return (this->*(Project)&cPlanetModel_s00b82470::ProjectRay)(from, dir, flags); }
	Vec3_s00b82470 QueryRadialOpt(const Vec3_s00b82470* from, const Vec3_s00b82470* dir);
	Vec3_s00b82470 QueryRadialRay(const Vec3_s00b82470* from, const Vec3_s00b82470* dir);
	void resolve(float* out, const float* pos, const float* dir);
};
cPlanetModel* PlanetModel();                                   // 0x00B3D350

__forceinline Matrix3_s00eb4420* MatrixFromQuat(Matrix3_s00eb4420* out, const Quat* q) { return (Matrix3_s00eb4420*)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }  // 0x004A9B40
__forceinline Vec3_s00b82470* normalized_safe(Vec3_s00b82470* out, const Vec3_s00b82470* in) { return (Vec3_s00b82470*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (const rw::math::fpu::Vector3Template<float, 0>*)in); }   // 0x00449C20
extern "C" Quat* __cdecl QuaternionFromFacingAndUp_0069b600(Quat* out, const Vec3_s00b82470* facing, const Vec3_s00b82470* up);  // 0x0069B600
__forceinline char Vector3Equal(const Vec3_s00b82470* a, const Vec3_s00b82470* b) { return rw::math::fpu::operator==(*(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b); }   // 0x004232C0
struct Vec3f { float x, y, z; };
float    __stdcall DistSq(Vec3f a, Vec3f b);                          // 0x00EB3220
extern Vec3_s00b82470 gAxes[3];                                          // 0x015A940C

struct cView {
	char    _pad00[0x14];
	int     mMode;
	float   mF18, mF1C, mF20;
	char    _pad24[0x8];
	float   mF2C, mF30, mF34;
	char    _pad38[0x8];
	float   mF40, mF44, mF48;
	char    _pad4c[0x8];
	Vec3_s00b82470    mPos;
	Vec3_s00b82470    mTarget;
	char    _pad6c[0xc];
	bool    mbPlanet;
	char    _pad79[0xf0 - 0x79];
	float   mDistance;
	char    _padf4[0x109 - 0xf4];
	bool    mbKeepFacing;
	bool    mbSnapOrient;
	char    _pad10b;
	float   mF10C;
	char    _pad110[0x8];
	Vec3_s00b82470    mFacing;
	Vec3_s00b82470    mUp;
	Quat    mQuatA;
	Quat    mQuatB;
	Quat    mQuatC;
	char    _pad160[0x1a0 - 0x160];
	Vec3_s00b82470    mAltFacing;
	float   mF1AC;
	char    _pad1b0[0x2dc - 0x1b0];
	Vec3_s00b82470    mAnchor;

	cSPTransform_s00eb4420& mTransformRef() { return *(cSPTransform_s00eb4420*)((char*)this + 0x174); }
	void UpdateTransform(cSPTransform_s00eb4420* t);
};

static inline Vec3_s00b82470 Cross(const Vec3_s00b82470& a, const Vec3_s00b82470& b)
{
	Vec3_s00b82470 r = { a.z * b.y - a.y * b.z, a.x * b.z - a.z * b.x, a.y * b.x - a.x * b.y };
	return r;
}

static __forceinline void ClampToPlanet(cView* v, cSPTransform_s00eb4420* t)
{
	Vec3_s00b82470 pos = t->mOffset;
	float len = sqrtf(pos.y * pos.y + (pos.z * pos.z + pos.x * pos.x));
	Vec3_s00b82470 n;
	Vector3_Normalize((cSPVector3 *)&n, (const cSPVector3 *)&pos);
	cTerrainMapSet_s00eb4420* ms = PlanetModel()->mpTerrain->GetMapSet();
	float h = ms->GetHeightAt(&pos);
	float wl = ms->mWaterHeight * ms->mMaxHeight + ms->mRadius;
	const float* pm = &h;
	if (h <= wl)
		pm = &wl;
	float f = *pm + 0.1f;
	if (len < f) {
		pos.x = n.x * f;
		pos.y = n.y * f;
		pos.z = n.z * f;
	}
	Vec3_s00b82470 up = n;
	Vec3_s00b82470 d = { v->mPos.x - pos.x, v->mPos.y - pos.y, v->mPos.z - pos.z };
	Vec3_s00b82470 fc;
	normalized_safe(&fc, &d);
	Quat q;
	Quat* qp = QuaternionFromFacingAndUp_0069b600(&q, &fc, &up);
	Matrix3_s00eb4420 tmp;
	t->mRotation = *MatrixFromQuat(&tmp, qp);
	t->mFlags |= 6;
	t->mOffset = pos;
	t->mModificationCount += 2;
}

// ---- from s00eb2eb0: terrain-camera spring helpers ---------------------------------------------
extern "C" Vector3_s00eb6490 g_16c7284;   // 0x016c7284

namespace SP {
struct Spring3 {
	struct Vec3f { float x, y, z; };
	union { struct { float m00, m04, m08; }; Vec3f v00; };    // +0x00 out
	union { struct { float m0c, m10, m14; }; Vec3f v0c; };    // +0x0c start
	union { struct { float m18, m1c, m20; }; Vec3f v18; };    // +0x18 target
	unsigned char b24;                                        // +0x24
	char  pad25[3];
	float m28;                                                // +0x28 t
	union { struct { float m2c, m30, m34; }; Vec3f v2c; };    // +0x2c
	void Init();
};
}

struct Vec4u_s00eb30d0 { unsigned int a, b, c, d; };

// The terrain-camera "scratch" object.
struct CTerrainCam {
	char  pad00[0x18];
	float m18, m1c, m20;      // +0x18 target
	char  pad24[0x2c - 0x24];
	float m2c, m30, m34;      // +0x2c
	char  pad38[0x40 - 0x38];
	float m40, m44, m48;      // +0x40
	char  pad4c[0xec - 0x4c];
	float mec, mf0, mf4;      // +0xec
	char  padf8[0x10a - 0xf8];
	unsigned char b10a, b10b; // +0x10a,+0x10b
	char  pad10c[0x110 - 0x10c];
	int   i110;               // +0x110
	int   m114;               // +0x114
	char  pad118[0x124 - 0x118];
	unsigned int m124, m128, m12c;          // +0x124
	unsigned int m130, m134, m138, m13c;    // +0x130
	unsigned int m140, m144, m148, m14c;    // +0x140
	unsigned int m150, m154, m158, m15c;    // +0x150

	void SetZ(float v);
	void SetQuad(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
	void SetTri(unsigned int a, unsigned int b, unsigned int c);
	void ZeroVectors();
	void SetTime(float v);
};

// @ 0x00eb2eb0
void SP::Spring3::Init()
{
	unsigned int* d = (unsigned int*)this;
	const unsigned int* zero = (const unsigned int*)&g_16c7284;
	d[0] = zero[0];
	d[1] = zero[1];
	d[2] = zero[2];
	memcpy(&v0c, &g_16c7284, sizeof(v0c));
	v18 = v00;
	m28 = 0.0f;
	d[0xb] = zero[0];
	d[0xc] = zero[1];
	d[0xd] = zero[2];
	b24 = 0;
}

// @ 0x00eb30a0
void CTerrainCam::SetZ(float v)
{
	if (b10a)
		mf0 = v;
	mf4 = v;
	mec = mf0;
}

// @ 0x00eb30d0
void CTerrainCam::SetQuad(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
	if (b10a) {
		m140 = a; m144 = b; m148 = c; m14c = d;
	}
	m150 = a; m154 = b; m158 = c; m15c = d;
	if (b10b || b10a) {
		*(Vec4u_s00eb30d0*)&m130 = *(Vec4u_s00eb30d0*)&m140;
	}
}

// @ 0x00eb3160
void CTerrainCam::SetTri(unsigned int a, unsigned int b, unsigned int c)
{
	m124 = a;
	m128 = b;
	m12c = c;
}

// @ 0x00eb3190
void CTerrainCam::ZeroVectors()
{
	m30 = 0; m34 = 0; m2c = 0;
	m1c = 0; m20 = 0; m18 = 0;
	m44 = 0; m48 = 0; m40 = 0;
}

// @ 0x00eb31d0
// Retail rounds the scaled time to nearest, not by truncating: the reviewed
// SseRoundToInt helper gives the memory form of cvtss2si it uses.
void CTerrainCam::SetTime(float v)
{
	m114 = 0;
	i110 = SseRoundToInt(v * 1000.0f);
}

// @ 0x00eb3220
__declspec(noinline) float __stdcall DistSq(Vec3f a, Vec3f b)
{
	float dx = a.x - b.x;
	float dy = a.y - b.y;
	float dz = a.z - b.z;
	return dx * dx + dy * dy + dz * dz;
}

struct Offset_s00eb4040 {
    float x, y, z;
    Offset_s00eb4040() {}
    Offset_s00eb4040(const Offset_s00eb4040& o) : x(o.x), y(o.y), z(o.z) {}
};
static __forceinline float DistanceSquared_s00eb4040(Offset_s00eb4040 a, Offset_s00eb4040 b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dz * dz + dy * dy + dx * dx;
}
struct Quat_s00eb4130 {
    float x, y, z, w;
    Quat_s00eb4130() {}
    Quat_s00eb4130(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
struct Block_s00eb4130 {
    Quat_s00eb4130 mStart;         // +0x00
    Quat_s00eb4130 mEnd;           // +0x10
    Quat_s00eb4130 mCurrent;       // +0x20
    float mTime;                   // +0x30
    Quat_s00eb4130 mDelta;         // +0x34
};
extern Quat_s00eb4130 g_16c7290;   // 0x016c7290
// The camera state tested here (and reset by 0x00eb41f0, SPGonzago/_at_00eb41f0.cpp).
struct CameraState_s00eb4040 {
    char     pad00[0x1c];
    float    m1c, m20;                                    // +0x1c
    char     pad24[0x30 - 0x24];
    float    m30, m34;                                    // +0x30
    char     pad38[0x44 - 0x38];
    float    m44, m48;                                    // +0x44
    char     pad4c[0x54 - 0x4c];
    SP::Spring3 mSpring54;                                // +0x54
    char     pad8c[0xf0 - 0x8c];
    float    mF0, mF4;                                    // +0xf0
};

// @ 0x00eb4040
// Tolerance test: true if any of the three orientation deltas exceeds 0.15f, or the
// position delta or the spring vector difference exceeds 0.0225f (0.15^2).
__declspec(noinline) bool __fastcall FUN_00eb4040(void* obj)
{
    CameraState_s00eb4040* const p = (CameraState_s00eb4040*)obj;
    const bool first = (float)fabs(p->m30 - p->m34) > 0.15f;
    const bool second = (float)fabs(p->m1c - p->m20) > 0.15f;
    const bool third = (float)fabs(p->m44 - p->m48) > 0.15f;
    const bool distance = (float)fabs(p->mF0 - p->mF4) > 0.0225f;
    const bool position = DistanceSquared_s00eb4040(*(const Offset_s00eb4040*)&p->mSpring54.v00,
                                                    *(const Offset_s00eb4040*)&p->mSpring54.v0c) > 0.0225f;
    if (first || second || third || distance || position)
        return true;
    return false;
}

// @ 0x00eb4130
// Fills the 0x44-byte record at `obj` with three {0,0,0,1.0f} rows, a zero and four
// globals out of .data.
__declspec(noinline) void __fastcall FUN_00eb4130(void* obj)
{
    Block_s00eb4130* p = (Block_s00eb4130*)obj;
    p->mEnd = Quat_s00eb4130(0.0f, 0.0f, 0.0f, 1.0f);
    p->mCurrent = Quat_s00eb4130(0.0f, 0.0f, 0.0f, 1.0f);
    p->mStart = p->mEnd;
    p->mTime = 0.0f;
    p->mDelta = g_16c7290;
}

// @ 0x00eb4420
void cView::UpdateTransform(cSPTransform_s00eb4420* t)
{
	Matrix3_s00eb4420 tmp1;
	Matrix3_s00eb4420 tmp2;
	Matrix3_s00eb4420 tmp3;
	Matrix3_s00eb4420 tmp4;
	Matrix3_s00eb4420 tmp5;
	Matrix3_s00eb4420 tmp6;
	Quat qtmp1;
	Quat qtmp2;
	Quat qtmp3;
	Quat qtmp4;
	Vec3_s00b82470 vtmp1;
	Vec3_s00b82470 vtmp2;
	Vec3_s00b82470 vtmp3;
	Vec3_s00b82470 vtmp4;
	Vec3_s00b82470 vtmp5;
	Vec3_s00b82470 vtmp6;
	Vec3_s00b82470 vtmp7;
	switch (mMode) {
	case 0: {
		Matrix3_s00eb4420 m = *MatrixFromQuat(&tmp1, &mQuatB);
		Vec3_s00b82470 v;
		if (mbPlanet == 1)
			v = *normalized_safe(&vtmp1, &mPos);
		else {
			v.x = m.m[2][0]; v.y = m.m[2][1]; v.z = m.m[2][2];
		}
		Vec3_s00b82470 c = mTransformRef().mOffset;
		Vec3_s00b82470 d = { mTarget.x - c.x, mTarget.y - c.y, mTarget.z - c.z };
		mFacing = *normalized_safe(&vtmp2, &d);
		d = Cross(mFacing, v);
		Vec3_s00b82470 n;
		normalized_safe(&n, &d);
		d = Cross(n, mFacing);
		v = *normalized_safe(&vtmp3, &d);
		Quat* q = QuaternionFromFacingAndUp_0069b600(&qtmp1, &mFacing, &v);
		mQuatC = *q;
		if (mbSnapOrient) {
			mQuatB = *q;
			mQuatA = *q;
		}
		mF34 = 0; mF30 = 0; mF2C = 0; mF20 = 0; mF1C = 0; mF18 = 0; mF48 = 0; mF44 = 0; mF40 = 0;
		t->mRotation = *MatrixFromQuat(&tmp2, &mQuatB);
		t->mFlags |= 6;
		t->mModificationCount += 2;
		t->mOffset = c;
		mTransformRef() = *t;
		float s = mDistance;
		t->mFlags |= 4;
		t->mModificationCount++;
		t->mOffset.x = s * mFacing.x + c.x;
		t->mOffset.y = mFacing.y * s + c.y;
		t->mOffset.z = mFacing.z * s + c.z;
		return;
	}
	case 1: {
		if (!mbKeepFacing) {
			Vec3_s00b82470 up = mUp;
			mFacing = mAltFacing;
			Quat* q = QuaternionFromFacingAndUp_0069b600(&qtmp2, &mFacing, &up);
			mQuatC = *q;
		}
		t->SetRotation(MatrixFromQuat(&tmp3, &mQuatB));
		t->RotateY(-mF1C);
		t->PreRotateX(mF30);
		t->Rotate(mF44);
		t->PreTranslate(0.0f, -mDistance, 0.0f);
		t->AddOffset(mPos);
		ClampToPlanet(this, t);
		mF20 = mF20 - mF10C;
		break;
	}
	case 2: {
		float s = mDistance - mF1AC;
		t->SetRotation(MatrixFromQuat(&tmp4, &mQuatB));
		t->PreTranslate(0.0f, s, 0.0f);
		break;
	}
	case 3: {
		Vec3_s00b82470 d = { mPos.x - mAnchor.x, mPos.y - mAnchor.y, mPos.z - mAnchor.z };
		mFacing = *normalized_safe(&vtmp4, &d);
		Vec3_s00b82470 u = mUp;
		if (fabsf((u.z * mFacing.z + mFacing.y * u.y) + mFacing.x * u.x) - 1.0f < 0.01f) {
			u = gAxes[2];
			if (fabsf(u.x * mFacing.x + (mFacing.z * u.z + mFacing.y * u.y)) - 1.0f < 0.01f)
				u = gAxes[1];
		}
		d = Cross(mFacing, u);
		Vec3_s00b82470 r;
		normalized_safe(&r, &d);
		d = Cross(r, mFacing);
		u = *normalized_safe(&vtmp5, &d);
		t->mOffset.x = mAnchor.x;
		t->mOffset.y = mAnchor.y;
		float z = mAnchor.z;
		t->mFlags |= 4;
		t->mModificationCount++;
		t->mOffset.z = z;
		Quat* q = QuaternionFromFacingAndUp_0069b600(&qtmp3, &mFacing, &u);
		t->SetRotation(MatrixFromQuat(&tmp5, q));
		break;
	}
	case 4: {
		if (mbPlanet == 1 && !mbKeepFacing) {
			Vec3_s00b82470 v;
			normalized_safe(&v, &mPos);
			if (Vector3Equal(&mFacing, &gAxes[0]) &&
				fabsf((mFacing.x * v.x + (mFacing.z * v.z + mFacing.y * v.y)) - 1.0f) < 0.01f) {
				float ny = -gAxes[1].y;
				float nz = -gAxes[1].z;
				mFacing.x = -gAxes[1].x;
				mFacing.y = ny;
				mFacing.z = nz;
			}
			if (((float (__stdcall*)(float, float, float, float, float, float))&DistSq)(mTarget.x, mTarget.y, mTarget.z, mPos.x, mPos.y, mPos.z) > 1.0f) {
				Vec3_s00b82470 d = { mTarget.x - mPos.x, mTarget.y - mPos.y, mTarget.z - mPos.z };
				mFacing = *normalized_safe(&vtmp6, &d);
			}
			Vec3_s00b82470 d = Cross(mFacing, v);
			Vec3_s00b82470 r;
			normalized_safe(&r, &d);
			d = Cross(v, r);
			mFacing = *normalized_safe(&vtmp7, &d);
			Quat* q = QuaternionFromFacingAndUp_0069b600(&qtmp4, &mFacing, &v);
			mQuatC = *q;
			if (mbSnapOrient) {
				mQuatB = *q;
				mQuatA = *q;
			}
		}
		float dist = mDistance;
		if (dist == 0.0f && mbPlanet == 1)
			dist = 10.0f;
		t->SetRotation(MatrixFromQuat(&tmp6, &mQuatB));
		t->RotateY(-mF1C);
		t->PreRotateX(mF30);
		t->Rotate(mF44);
		t->PreTranslate(0.0f, -dist, 0.0f);
		t->AddOffset(mPos);
		mF20 = mF20 - mF10C;
		if (mbPlanet == 1)
			ClampToPlanet(this, t);
		break;
	}
	default:
		return;
	}
	mTransformRef() = *t;
}

// ---- s00eb5480 ---------------------------------------------------------------------------------
namespace SP {
float BezierEval(const float&, const float&, const float&, const float&, float, float);

template <class T> class cHermiteSplineInterpolation_s00eb5480
{ public:
	uint32_t mData[15];
	T Evaluate(float t);
};

static float sLerpEaseScale = 0.95f;

class cGameCinematicsCameraController_s00eb5480
{
public:
	void UpdateInterpolation(float deltaTime);
	void SetMode(uint32_t mode);

	uint32_t mBase[5];
	uint32_t mMode;
	tELerpAngle mCameraTheta;
	tELerpAngle mCameraPhi;
	tELerpAngle mCameraRoll;
	tSLerpVector3 mSubjectPosition;
	tSLerpVector3 mSubjectDirection;
	tELerpScalar mSubjectRadius;
	tELerpScalar mFieldOfView;
	tELerpScalar mCamOffset;
	uint8_t mPad100[0x130 - 0x100];
	tELerpQuaternion_s00eb5480 mOrientation;
	uint16_t mTransformFlags, mTransformModificationCount;   // +0x174, the current transform
	cSPVector3_s00eb5480 mTransformOffset;
	float mTransformScale;
	rw::math::fpu::Matrix33Template<float, 0> mTransformRotation;
	float mSubjectDistance;                  // +0x1ac
	cHermiteSplineInterpolation_s00eb5480<float> mDistanceSpline;
	cHermiteSplineInterpolation_s00eb5480<float> mPitchSpline;
	cHermiteSplineInterpolation_s00eb5480<cSPVector3_s00eb5480> mDirectionSpline;
	cHermiteSplineInterpolation_s00eb5480<cSPQuaternion_s00eb5480> mOrientationSpline;
};

// @ 0x00eb3c70
// Switches the camera mode: every lerp the new mode does not take over is stopped where it is.
void cGameCinematicsCameraController_s00eb5480::SetMode(uint32_t mode)
{
	rw::math::fpu::QuaternionTemplate<float, 0> fromOrbit, fromFixed, fromFirst;

	switch (mode)
	{
	case 4:
		if (mMode == 0)
		{
			mCamOffset.mOrig = mCamOffset.mCurrent = 0.0f;
			mSubjectPosition.mOrig = mSubjectPosition.mCurrent = mTransformOffset;
		}
		else if (mMode == 2)
		{
			mCamOffset.mOrig = mCamOffset.mCurrent = 0.0f;
			mSubjectPosition.mOrig = mSubjectPosition.mCurrent = mTransformOffset;
			mCameraPhi.mCurrentTime = mCameraPhi.mOrig = mCameraPhi.mTarget = mCameraPhi.mCurrent = 0.0f;
			mCameraTheta.mCurrentTime = mCameraTheta.mOrig = mCameraTheta.mTarget = mCameraTheta.mCurrent = 0.0f;
			mCameraRoll.mCurrentTime = mCameraRoll.mOrig = mCameraRoll.mTarget = mCameraRoll.mCurrent = 0.0f;
			*(EA::RectT_s0057_2580<float>*)&mOrientation.mCurrent =
				*(const EA::RectT_s0057_2580<float>*)rw::math::fpu::QuaternionFromMatrix33(&fromOrbit, &mTransformRotation, 0.0f);
			mOrientation.mOrig = mOrientation.mCurrent;
		}
		else if (mMode == 3)
		{
			mCamOffset.mOrig = mCamOffset.mCurrent = 0.0f;
			mSubjectPosition.mOrig = mSubjectPosition.mCurrent = mTransformOffset;
			mCameraPhi.mCurrentTime = mCameraPhi.mOrig = mCameraPhi.mTarget = mCameraPhi.mCurrent = 0.0f;
			mCameraTheta.mCurrentTime = mCameraTheta.mOrig = mCameraTheta.mTarget = mCameraTheta.mCurrent = 0.0f;
			mCameraRoll.mCurrentTime = mCameraRoll.mOrig = mCameraRoll.mTarget = mCameraRoll.mCurrent = 0.0f;
			*(EA::RectT_s0057_2580<float>*)&mOrientation.mCurrent =
				*(const EA::RectT_s0057_2580<float>*)rw::math::fpu::QuaternionFromMatrix33(&fromFixed, &mTransformRotation, 0.0f);
			mOrientation.mOrig = mOrientation.mCurrent;
		}
		break;
	case 0:
		if (mMode != 0)
			mCamOffset.mCurrent = 0.0f;
		mCamOffset.mOrig = mCamOffset.mCurrent;
		mOrientation.mCurrent.Set(*rw::math::fpu::QuaternionFromMatrix33(&fromFirst, &mTransformRotation, 0.0f));
		mOrientation.mOrig = mOrientation.mCurrent;
		break;
	case 1:
		mCamOffset.mOrig = mCamOffset.mCurrent;
		mCameraPhi.mOrig = mCameraPhi.mCurrent;
		mSubjectPosition.mOrig = mSubjectPosition.mCurrent;
		mOrientation.mOrig = mOrientation.mCurrent;
		mCamOffset.mCurrentTime = 0.0f;
		mCameraPhi.mCurrentTime = 0.0f;
		mCameraTheta.mCurrentTime = 0.0f;
		mCameraTheta.mOrig = mCameraTheta.mCurrent;
		mSubjectPosition.mCurrentTime = 0.0f;
		mOrientation.mCurrentTime = 0.0f;
		mSubjectDirection.mOrig = mSubjectDirection.mCurrent;
		mSubjectDirection.mCurrentTime = 0.0f;
		mSubjectRadius.mCurrentTime = 0.0f;
		break;
	case 2:
		mSubjectPosition.mOrig = mSubjectPosition.mCurrent = mTransformOffset;
		mCamOffset.mCurrentTime = mCamOffset.mOrig = mCamOffset.mCurrent = 0.0f;
		mCameraPhi.mCurrentTime = mCameraPhi.mOrig = mCameraPhi.mTarget = mCameraPhi.mCurrent = 0.0f;
		mCameraTheta.mCurrentTime = mCameraTheta.mOrig = mCameraTheta.mTarget = mCameraTheta.mCurrent = 0.0f;
		mCameraRoll.mCurrentTime = mCameraRoll.mOrig = mCameraRoll.mTarget = mCameraRoll.mCurrent = 0.0f;
		mSubjectPosition.mCurrentTime = 0.0f;
		mSubjectDistance = mSubjectPosition.mCurrent.Length();
		mOrientation.mOrig = mOrientation.mCurrent;
		mOrientation.mCurrentTime = 0.0f;
		break;
	case 3:
		mSubjectPosition.mOrig = mSubjectPosition.mCurrent;
		mSubjectPosition.mCurrentTime = 0.0f;
		break;
	}
	mMode = mode;
}

// @ 0x00eb5480
void cGameCinematicsCameraController_s00eb5480::UpdateInterpolation(float deltaTime)
{
	if (mSubjectDirection.mCurrentTime < 1.0f)
	{
		mSubjectDirection.mCurrentTime += deltaTime;
		cSPVector3_s00eb5480 prev = mSubjectDirection.mCurrent;
		mSubjectDirection.mCurrent = mDirectionSpline.Evaluate(mSubjectDirection.mCurrentTime);
		mSubjectDirection.mCurrent = Normalize(mSubjectDirection.mCurrent);
		mSubjectDirection.mVelocity = (mSubjectDirection.mCurrent - prev) / deltaTime;
		mSubjectDirection.mVelocity = Perpendicular(mSubjectDirection.mVelocity, mSubjectDirection.mCurrent);
	}
	if (mOrientation.mCurrentTime < 1.0f)
	{
		mOrientation.mCurrentTime += deltaTime;
		cSPQuaternion_s00eb5480 prev = mOrientation.mCurrent;
		mOrientation.mCurrent = mOrientationSpline.Evaluate(mOrientation.mCurrentTime);
		mOrientation.mCurrent = Normalize(mOrientation.mCurrent);
		mOrientation.mVelocity = (mOrientation.mCurrent - prev) / deltaTime;
		mOrientation.mVelocity = Perpendicular(mOrientation.mVelocity, mOrientation.mCurrent);
	}
	if (mCamOffset.mCurrentTime < 1.0f)
	{
		mCamOffset.mCurrentTime += deltaTime;
		float prev = mCamOffset.mCurrent;
		mCamOffset.mCurrent = mDistanceSpline.Evaluate(mCamOffset.mCurrentTime);
		mCamOffset.mVelocity = (mCamOffset.mCurrent - prev) / deltaTime;
	}
	if (mCameraPhi.mCurrentTime < 1.0f)
	{
		mCameraPhi.mCurrentTime += deltaTime;
		float prev = mCameraPhi.mCurrent;
		mCameraPhi.mCurrent = mPitchSpline.Evaluate(mCameraPhi.mCurrentTime);
		mCameraPhi.mVelocity = (mCameraPhi.mCurrent - prev) / deltaTime;
	}
	if (mCameraTheta.mCurrentTime < 1.0f)
	{
		mCameraTheta.mCurrentTime += deltaTime;
		float prev = mCameraTheta.mCurrent;
		float remaining = 1.0f - mCameraTheta.mCurrentTime;
		float duration = eastl::max(deltaTime, remaining * sLerpEaseScale);
		mCameraTheta.mCurrent = BezierEval(mCameraTheta.mCurrent, mCameraTheta.mVelocity, mCameraTheta.mTarget, 0.0f, duration, deltaTime);
		mCameraTheta.mVelocity = (mCameraTheta.mCurrent - prev) / deltaTime;
	}
	if (mSubjectRadius.mCurrentTime < 1.0f)
	{
		mSubjectRadius.mCurrentTime += deltaTime;
		float prev = mSubjectRadius.mCurrent;
		float remaining = 1.0f - mSubjectRadius.mCurrentTime;
		float duration = eastl::max(deltaTime, remaining);
		mSubjectRadius.mCurrent = BezierEval(mSubjectRadius.mCurrent, mSubjectRadius.mVelocity, mSubjectRadius.mTarget, 0.0f, duration, deltaTime);
		mSubjectRadius.mVelocity = (mSubjectRadius.mCurrent - prev) / deltaTime;
	}
	mSubjectPosition.mCurrent = (const RwVector3&)cSPVector3_s00eb5480(mSubjectDirection.mCurrent * mSubjectRadius.mCurrent);
}

class cTerrainSphere { public: cSPQuaternion_s00eb5480 BuildSurfaceOrientation(const cSPVector3_s00eb5480& position, const cSPQuaternion_s00eb5480& current); };
cTerrainSphere* ActiveTerrainSphere();
static bool gSnapToSurface = true;  // 0x015a93f4

static __forceinline const float& X(const RwVector3& v) { return v.x; }
static __forceinline const float& Y(const RwVector3& v) { return v.y; }
static __forceinline const float& Z(const RwVector3& v) { return v.z; }
static __forceinline const float& X(const RwQuaternion& q) { return q.x; }
static __forceinline const float& Y(const RwQuaternion& q) { return q.y; }
static __forceinline const float& Z(const RwQuaternion& q) { return q.z; }
static __forceinline const float& W(const RwQuaternion& q) { return q.w; }
static __forceinline float DotProduct(const RwVector3& a, const RwVector3& b) { return X(a) * X(b) + Y(a) * Y(b) + Z(a) * Z(b); }
static __forceinline float Magnitude(const RwVector3& v) { return (float)sqrt(X(v) * X(v) + Y(v) * Y(v) + Z(v) * Z(v)); }
static __forceinline bool IsShort(RwVector3 v, float epsilon) { return Magnitude(v) < epsilon; }
static __forceinline RwVector3 Difference(const RwVector3& a, const RwVector3& b) { return cSPVector3_s00eb5480(X(a) - X(b), Y(a) - Y(b), Z(a) - Z(b)); }
static __forceinline RwVector3 Sum(const RwVector3& a, const RwVector3& b)
{
	cSPVector3_s00eb5480 r(X(a) + X(b), Y(a) + Y(b), Z(a) + Z(b));
	return r;
}
static __forceinline RwVector3 Cross(const RwVector3& a, const RwVector3& b)
{
	return cSPVector3_s00eb5480(Y(a) * Z(b) - Z(a) * Y(b), Z(a) * X(b) - X(a) * Z(b), X(a) * Y(b) - Y(a) * X(b));
}
static __forceinline RwVector3 Scale(const RwVector3& v, const float& s) { return cSPVector3_s00eb5480(X(v) * s, Y(v) * s, Z(v) * s); }
static __forceinline RwVector3 Unit(const RwVector3& v) { return v * (1.0f / Magnitude(v)); }

static __forceinline RwQuaternion Mul(const RwQuaternion& a, const RwQuaternion& b)
{
	const RwVector3& av = (const RwVector3&)a;
	cSPVector3_s00eb5480 bv((const RwVector3&)b);
	cSPVector3_s00eb5480 v = Sum(Sum(Scale(bv, W(a)), Scale(av, W(b))), Cross(av, bv));
	return MakeQuaternion(X(v), Y(v), Z(v), W(a) * W(b) - DotProduct(av, bv));
}

// @ 0x00eb5c00
cSPQuaternion_s00eb5480 sCalculateOrientation(const cSPVector3_s00eb5480& from, const cSPVector3_s00eb5480& to, const cSPQuaternion_s00eb5480& current,
                                     const cSPVector3_s00eb5480& pole)
{
	const float kEpsilon = 1.5258789e-05f;
	cSPQuaternion_s00eb5480 result;
	RwVector3 fromDir = Unit(from);
	RwVector3 toDir = Unit(to);
	RwVector3 sum = Sum(toDir, fromDir);
	float length = Magnitude(sum);
	if (length < kEpsilon)
	{
		RwVector3 offset = Difference(from, pole);
		RwVector3 direction = Unit(offset);
		RwVector3 side = Cross(direction, fromDir);
		RwVector3 v = Cross(fromDir, side);
		if (IsShort(v, kEpsilon))
		{
			v = Cross(fromDir, cSPVector3_s00eb5480(1.0f, 0.0f, 0.0f));
			if (IsShort(v, kEpsilon))
				v = Cross(fromDir, cSPVector3_s00eb5480(0.0f, 0.0f, 1.0f));
		}
		RwVector3 axis = Unit(v);
		result = Mul(cSPQuaternion_s00eb5480(axis.x, axis.y, axis.z, 0.0f), current);
		return result;
	}
	RwVector3 half = sum * (1.0f / length);
	cSPVector3_s00eb5480 axis = Cross(fromDir, half);
	const float w = DotProduct(half, fromDir);
	result = Mul(cSPQuaternion_s00eb5480(axis.x, axis.y, axis.z, w), current);
	if (gSnapToSurface)
	{
		cTerrainSphere* sphere = ActiveTerrainSphere();
		if (sphere)
			result = sphere->BuildSurfaceOrientation(to, result);
	}
	return result;
}
}   // namespace SP

void* __cdecl operator new(size_t size, const char* pName, int flags, int debugFlags, const char* file, int line);

struct RefObj { virtual void AddRef(); };
struct IntrusiveObjPtr {
	RefObj* mpObject;
	IntrusiveObjPtr() : mpObject(0) {}
	IntrusiveObjPtr(const IntrusiveObjPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct RbNodeBase {
	RbNodeBase* mpParent;
	RbNodeBase* mpLeft;
	RbNodeBase* mpRight;
	uint32_t    mColor;
};
struct RbNode : RbNodeBase {
	IntrusiveObjPtr mValue;
};
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
__forceinline void RBTreeInsert(RbNodeBase* pNode, RbNodeBase* pNodeParent, RbNodeBase* pNodeAnchor, RBTreeSide insertionSide) { RBTreeInsert_009216a0((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pNodeParent, (eastl::rbtree_node_base*)pNodeAnchor, insertionSide); }
struct rbtree_iterator_s00eb5480 {
	RbNode* mpNode;
	rbtree_iterator_s00eb5480(RbNode* pNode) : mpNode(pNode) {}
	rbtree_iterator_s00eb5480(const rbtree_iterator_s00eb5480& o) : mpNode(o.mpNode) {}
};
struct AutoRefSet {
	uint32_t    mCompare;
	RbNodeBase  mAnchor;
	int         mnSize;
	rbtree_iterator_s00eb5480 DoInsertValueImpl(RbNodeBase* pParent, const IntrusiveObjPtr* pValue, bool bForceToLeft);
};

// @ 0x00eb5b70
rbtree_iterator_s00eb5480 AutoRefSet::DoInsertValueImpl(RbNodeBase* pParent, const IntrusiveObjPtr* pValue,
                                               bool bForceToLeft)
{
	RBTreeSide side;
	if (bForceToLeft || pParent == &mAnchor
	    || pValue->mpObject < static_cast<RbNode*>(pParent)->mValue.mpObject)
		side = kRBTreeSideLeft;
	else
		side = kRBTreeSideRight;

	RbNode* pNodeNew = static_cast<RbNode*>(operator new(0x14, "Simulator", 0, 0,
		"c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
		0xd1));
	::new (&pNodeNew->mValue) IntrusiveObjPtr(*pValue);
	RBTreeInsert(pNodeNew, pParent, &mAnchor, side);
	++mnSize;
	return rbtree_iterator_s00eb5480(pNodeNew);
}

extern "C" cSPQuaternion_s00eb5480* __cdecl Slerp_005b2500(cSPQuaternion_s00eb5480* out, const cSPQuaternion_s00eb5480* a, const cSPQuaternion_s00eb5480* b, float t);
extern const float g_1485720;
extern const float g_148862c;
extern const float g_1488630;
extern const float g_1454fd8;
extern const float g_1488698;
extern const float g_1488694;
extern const float g_1440f84;
static inline float MaxF(float a, float b) { return (a > b) ? a : b; }
static inline float MinF(float a, float b) { return (a < b) ? a : b; }

class cQuaternionBlend
{
public:
	cSPQuaternion_s00eb5480 mFrom;
	cSPQuaternion_s00eb5480 mCurrent;
	cSPQuaternion_s00eb5480 mTo;
	float         mBlend;
	void Set(void* context, float t, bool bSmooth);
};

// @ 0x00eb6350
__declspec(noinline) void cQuaternionBlend::Set(void* context, float t, bool bSmooth)
{
	float lo, hi;
	if (g_1485720 > t) { lo = t;          hi = g_1485720; }
	else               { lo = g_1485720;  hi = t; }
	float blend = SseClamp(0.0f, lo, hi);
	mBlend = blend;
	if (bSmooth)
	{
		if (g_148862c > blend)
			blend = (blend * blend) * g_1488698;
		else if (g_1488630 > blend)
			blend = (blend - g_148862c) * g_1454fd8 + g_1440f84;
		else
			blend = (g_1454fd8 - (blend - g_1488630) * g_1488698) * (blend - g_1488630) + g_1488694;
		mBlend = blend;
	}
	cSPQuaternion_s00eb5480 tmp;
	const cSPQuaternion_s00eb5480* r = Slerp_005b2500(&tmp, &mFrom, &mTo, mBlend);
	mCurrent = cSPQuaternion_s00eb5480(r->x, r->y, r->z, r->w);
}

// ---- s00eb6490 ---------------------------------------------------------------------------------
extern "C" Vector3_s00eb6490 g_16c7284;
extern "C" Matrix3 g_16c7304;
extern const float g_142eae0;
extern const float g_13f1f04;

struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);

struct SpAllocator { uint32_t mData[2]; };
template <class T> struct SpVector {
	T* mpBegin;
	T* mpEnd;
	T* mpCapacity;
	SpAllocator mAllocator;
	void resize(int n);
};
static inline void FreeSpVectorBase(void* mpBegin)
{
	if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
		operator delete[](mpBegin);
}
template <class T> struct cHermiteSplineInterpolation {
	SpVector<float> mTimes;
	SpVector<T>     mValues;
	SpVector<T>     mSlopes;
	void ComputeSlopes();
	T*   Interpolate(T* out, float t);
};

struct ScalarState : tELerpScalar { void FUN_00eb3250(uint32_t t, float p, bool flag); };
struct AngleState  : tELerpAngle  { void FUN_00eb3340(uint32_t t, float p, bool flag); };
struct VecState    : tSLerpVector3 { void FUN_00eb3490(uint32_t t, float p, bool flag); };

extern const float g_15a9408;   // 0x015a9408: pi

// @ 0x00eb3250
__declspec(noinline) void ScalarState::FUN_00eb3250(uint32_t, float t, bool bSmooth)
{
	float lo, hi;
	if (g_1485720 > t) { lo = t;          hi = g_1485720; }
	else               { lo = g_1485720;  hi = t; }
	float blend = SseClamp(0.0f, lo, hi);
	mCurrentTime = blend;
	if (bSmooth)
	{
		float x = mCurrentTime;
		if (g_148862c > x)
			x = (x * x) * g_1488698;
		else if (g_1488630 > x)
			x = (x - g_148862c) * g_1454fd8 + g_1440f84;
		else
			x = (g_1454fd8 - (x - g_1488630) * g_1488698) * (x - g_1488630) + g_1488694;
		mCurrentTime = x;
	}
	mCurrent = (mTarget - mOrig) * mCurrentTime + mOrig;
}

// @ 0x00eb3340
__declspec(noinline) void AngleState::FUN_00eb3340(uint32_t, float t, bool bSmooth)
{
	float lo, hi;
	if (g_1485720 > t) { lo = t;          hi = g_1485720; }
	else               { lo = g_1485720;  hi = t; }
	float blend = SseClamp(0.0f, lo, hi);
	mCurrentTime = blend;
	if (bSmooth)
	{
		float x = mCurrentTime;
		if (g_148862c > x)
			x = (x * x) * g_1488698;
		else if (g_1488630 > x)
			x = (x - g_148862c) * g_1454fd8 + g_1440f84;
		else
			x = (g_1454fd8 - (x - g_1488630) * g_1488698) * (x - g_1488630) + g_1488694;
		mCurrentTime = x;
	}
	float d = mTarget - mOrig;
	float negPi = -g_15a9408;
	float twoPi = g_15a9408 - negPi;
	if (!(0.0f >= twoPi))
	{
		if (d < negPi)
		{
			do { d = twoPi + d; } while (d < negPi);
		}
		if (d >= g_15a9408)
		{
			do { d = d - twoPi; } while (d >= g_15a9408);
		}
	}
	mCurrent = mCurrentTime * d + mOrig;
}

// The fields of the terrain camera that the property loader writes.
struct Dwords3_s00eb39f0 { uint32_t a, b, c; };
struct CTerrainCam_s00eb39f0 {
	uint8_t mPad00[0x10];
	SP::cPropertyList* mpProperties;    // +0x10
	uint8_t mPad14[0x18 - 0x14];
	float m18, m1c, m20;                // +0x18
	uint8_t mPad24[0x2c - 0x24];
	float m2c, m30, m34;                // +0x2c
	uint8_t mPad38[0x40 - 0x38];
	float m40, m44, m48;                // +0x40
	uint8_t mPad4c[0x54 - 0x4c];
	Dwords3_s00eb39f0 m54, m60, m6c;    // +0x54
	uint8_t mb78;                       // +0x78
	uint8_t mPad79[0xd8 - 0x79];
	float md8, mdc, me0;                // +0xd8
	uint8_t mPadE4[0xec - 0xe4];
	float mec, mf0, mf4;                // +0xec
	uint8_t mPadF8[0x100 - 0xf8];
	float m100, m104;                   // +0x100
	void InitProps();
};
extern "C" const float kDefaultFloatValue;   // 0x015d1168: the value of a property that holds no float
static __forceinline const float* PropertyFloat_s00eb39f0(const EA::Variant& value)
{
	uint16_t type = value.mTypeId;
	if (type == EA::Variant::kTypeFloat || type == EA::Variant::kTypeVoid)
	{
		if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
			return (const float*)value.mPointer.mpData;
		return (const float*)(type != 0 ? &value : 0);
	}
	return &kDefaultFloatValue;
}

// @ 0x00eb39f0
void CTerrainCam_s00eb39f0::InitProps()
{
	if (mpProperties->HasProperty(0x00c7c4fb))
	{
		mf0 = *PropertyFloat_s00eb39f0(mpProperties->GetProperty(0x00c7c4fb));
		mf4 = mf0;
		mec = mf0;
	}
	if (mpProperties->HasProperty(0x00c7c4fc))
	{
		m30 = *PropertyFloat_s00eb39f0(mpProperties->GetProperty(0x00c7c4fc)) * 0.017453292f;
		m34 = m30;
		m2c = m30;
	}
	if (mpProperties->HasProperty(0x00c7c4fd))
	{
		m1c = *PropertyFloat_s00eb39f0(mpProperties->GetProperty(0x00c7c4fd)) * 0.017453292f;
		m20 = m1c;
		m18 = m1c;
	}
	if (mpProperties->HasProperty(0x044c6220))
	{
		mdc = *PropertyFloat_s00eb39f0(mpProperties->GetProperty(0x044c6220));
		me0 = mdc;
		md8 = mdc;
	}
	{
		const EA::Variant* p;
		if (mpProperties && mpProperties->GetProperty(0x01102b20, &p) && p->mTypeId == EA::Variant::kTypeFloat)
			m100 = *p->GetFloat();
	}
	{
		const EA::Variant* p;
		if (mpProperties && mpProperties->GetProperty(0x01102b2f, &p) && p->mTypeId == EA::Variant::kTypeFloat)
			m104 = *p->GetFloat();
	}

	const Dwords3_s00eb39f0& zero = (const Dwords3_s00eb39f0&)g_16c7284;
	m54.a = zero.a; m54.b = zero.b; m54.c = zero.c;
	m60.a = zero.a; m60.b = zero.b; m60.c = zero.c;
	m6c.a = m54.a; m6c.b = m54.b; m6c.c = m54.c;
	mb78 = 0;
	m48 = 0.0f;
	m44 = 0.0f;
	m40 = 0.0f;
}
struct QuatState   : tELerpQuaternion { void FUN_00eb6350(uint32_t t, float p, bool flag) { ((cQuaternionBlend*)this)->Set((void*)t, p, flag); } };

struct RBNode {
	RBNode*  mpNodeRight;
	RBNode*  mpNodeLeft;
	RBNode*  mpNodeParent;
	uint32_t mColor;
	void*    mpValue;
};
struct RBTree {
	uint32_t mUnk00;
	RBNode   mAnchor;
	void Erase(void* root) { ((Tree00eb6280*)this)->Erase((Node00eb6280*)root); }
};

namespace SP { class cViewer; }
struct cTrigger;

struct cGameCinematicsCameraController {
	void*    mpVtbl0;
	void*    mpVtbl1;
	void*    mpVtbl2;
	uint32_t mnField0C;
	void*    mpOwner;
	uint32_t mnMode;
	AngleState  mCameraTheta;
	AngleState  mCameraPhi;
	AngleState  mCameraRoll;
	VecState    mSubjectPosition;
	VecState    mSubjectDirection;
	ScalarState mSubjectRadius;
	ScalarState mFieldOfView;
	ScalarState mCamOffset;
	float    mf100;
	float    mf104;
	bool     mb108;
	uint8_t  mb109;
	uint8_t  mb10A;
	uint8_t  mb10B;
	float    mf10C;
	uint32_t mn110;
	uint32_t mn114;
	uint8_t  mPad118[0x130 - 0x118];
	QuatState mOrientation;
	cSPTransform_s00eb6490 mCurrentTransform;
	float    mUnk1AC;
	cHermiteSplineInterpolation<float>      mDistanceSpline;
	cHermiteSplineInterpolation<float>      mPitchSpline;
	cHermiteSplineInterpolation<Vector3_s00eb6490>    mDirectionSpline;
	cHermiteSplineInterpolation<cSPQuaternion_s00eb6490> mOrientationSpline;
	cHermiteSplineInterpolation<Vector3_s00eb6490>    mTrackSpline;
	Vector3_s00eb6490  mTrackPoint;
	float    mf2E8;
	float    mf2EC;
	RBTree   mTree;

	cGameCinematicsCameraController* Construct(void* pOwner);
	void ClearItems();
	~cGameCinematicsCameraController();
	void Update();
	void UpdateView(uint32_t deltaTicks, SP::cViewer* pViewer);
	void BuildTrack(Vector3_s00eb6490* points, int n, Vector3_s00eb6490 last);
	void UpdateInterpolation(float deltaTime) { ((SP::cGameCinematicsCameraController_s00eb5480*)this)->UpdateInterpolation(deltaTime); }
	void UpdateTransform(cSPTransform_s00eb6490* pOut) { ((cView*)this)->UpdateTransform((cSPTransform_s00eb4420*)pOut); }
};

struct cCreatureData { uint8_t mPad00[0x64]; uint8_t mb64; };
struct cTriggerLinked {
	void* mpVtbl;
	uint8_t mPad04[0xb54 - 0x04];
	void* mpCreatureData;
	uint8_t mPadB58[0xf90 - 0xb58];
	uint8_t mbF90;
};
struct cTrigger {
	void* mpVtbl;
	uint8_t mPad04[0x14 - 0x04];
	void* mpAttachment;
	uint8_t mPad18[0x50 - 0x18];
	uint32_t mFlags50;
};
struct cAttachment_s00eb6490 {
	void* mpVtbl;
	uint8_t mPad04[0x10 - 0x04];
};
struct cTriggerMgrJob {
	uint32_t mPad00[0x4c / 4];
};

struct cTriggerManager { bool FUN_00adb360(cTrigger* trig); };
struct PairIterBool { void* mIter; bool mInserted; };
struct Tree_00eb62c0 { PairIterBool DoInsertValue(const uint32_t& key, char trueType); };

// The controller as a real class: an interface, a second interface (vtable 0x013eb384), the counted base (vtable
// 0x013ef094), a counted reference to the owner, and members that construct themselves (transform, five splines, a tree).
struct CamIface_00eb6a10 { virtual void a0() = 0; };
struct CamGB1_00eb6a10 { virtual void b0() = 0; };
struct CamRefCount_00eb6a10 {
    virtual void c0() = 0;
    int mnRefCount;   // +0x0c
    CamRefCount_00eb6a10() : mnRefCount(0) {}
};
struct CamOwner_00eb6a10 { virtual void AddRef(); };
struct CamOwnerRef_00eb6a10 {
    CamOwner_00eb6a10* mp;
    CamOwnerRef_00eb6a10(CamOwner_00eb6a10* p) : mp(p) { if (p != 0) p->AddRef(); }
};
struct CamVec3_00eb6a10 {
    float x, y, z;
    CamVec3_00eb6a10(const Vector3_s00eb6490& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CamMatrix_00eb6a10 {
    float m[9];
    CamMatrix_00eb6a10(const Matrix3& other);   // 0x0041cb40
};
struct CamTransform_00eb6a10 {               // 0x3c bytes
    uint16_t mFlags;
    uint16_t mModCount;
    CamVec3_00eb6a10 mOffset;
    float    mScale;
    CamMatrix_00eb6a10 mRotation;
    float    mExtra;
    CamTransform_00eb6a10() : mModCount(0), mFlags(0), mOffset(g_16c7284), mScale(1.0f), mRotation(g_16c7304), mExtra(0.0f) {}
};
template <class T> struct CamVector_00eb6a10 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    SpAllocator mAllocator;
    CamVector_00eb6a10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
template <class T> struct CamSpline_00eb6a10 {
    CamVector_00eb6a10<float> mTimes;
    CamVector_00eb6a10<T>     mValues;
    CamVector_00eb6a10<T>     mSlopes;
};
struct CamTreeNode_00eb6a10 {
    CamTreeNode_00eb6a10* mpNodeRight;
    CamTreeNode_00eb6a10* mpNodeLeft;
    CamTreeNode_00eb6a10* mpNodeParent;
    char mColor;
};
struct CamTree_00eb6a10 {
    uint32_t mCompare;
    CamTreeNode_00eb6a10 mAnchor;             // +0x04
    uint32_t mnSize;                    // +0x14
    CamTree_00eb6a10() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct CameraController_00eb6a10 : CamIface_00eb6a10, CamGB1_00eb6a10, CamRefCount_00eb6a10 {
    CamOwnerRef_00eb6a10 mpOwner;             // +0x10
    uint32_t mnMode;
    AngleState  mCameraTheta;
    AngleState  mCameraPhi;
    AngleState  mCameraRoll;
    VecState    mSubjectPosition;
    VecState    mSubjectDirection;
    ScalarState mSubjectRadius;
    ScalarState mFieldOfView;
    ScalarState mCamOffset;
    float    mf100;
    float    mf104;
    bool  mb108;
    bool  mb109;
    bool  mb10A;
    bool  mb10B;
    float    mf10C;
    uint32_t mn110;
    uint32_t mn114;
    uint8_t  mPad118[0x130 - 0x118];
    QuatState mOrientation;
    CamTransform_00eb6a10 mCurrentTransform;                          // +0x174
    CamSpline_00eb6a10<float>                    mDistanceSpline;     // +0x1b0
    CamSpline_00eb6a10<float>                    mPitchSpline;
    CamSpline_00eb6a10<Vector3_s00eb6490>        mDirectionSpline;
    CamSpline_00eb6a10<cSPQuaternion_s00eb6490>  mOrientationSpline;
    CamSpline_00eb6a10<Vector3_s00eb6490>        mTrackSpline;
    Vector3_s00eb6490  mTrackPoint;
    float    mf2E8;
    float    mf2EC;
    CamTree_00eb6a10 mTree;                                           // +0x2f0
    CameraController_00eb6a10(CamOwner_00eb6a10* pOwner);
    virtual void a0() = 0;
    virtual void b0() = 0;
    virtual void c0() = 0;
};

// @ 0x00eb6a10
CameraController_00eb6a10::CameraController_00eb6a10(CamOwner_00eb6a10* pOwner)
    : mpOwner(pOwner), mnMode(4), mf100(-1.0f), mf104(-1.0f), mb108(false), mb109(false), mb10A(false), mb10B(true), mf10C(0.0f), mn110(1000), mn114(0),
      mf2E8(700.0f), mf2EC(120.0f)
{
}

// @ 0x00eb6490
cGameCinematicsCameraController::~cGameCinematicsCameraController()
{
	mpVtbl0 = (void*)g_14886b0;
	mpVtbl1 = (void*)g_14886a0;
	mpVtbl2 = (void*)g_148869c;
	{
		RBTree* pTree = &mTree;
		pTree->Erase(pTree->mAnchor.mpNodeParent);
	}

	FreeSpVectorBase(mTrackSpline.mSlopes.mpBegin);
	FreeSpVectorBase(mTrackSpline.mValues.mpBegin);
	FreeSpVectorBase(mTrackSpline.mTimes.mpBegin);
	FreeSpVectorBase(mOrientationSpline.mSlopes.mpBegin);
	FreeSpVectorBase(mOrientationSpline.mValues.mpBegin);
	FreeSpVectorBase(mOrientationSpline.mTimes.mpBegin);
	FreeSpVectorBase(mDirectionSpline.mSlopes.mpBegin);
	FreeSpVectorBase(mDirectionSpline.mValues.mpBegin);
	FreeSpVectorBase(mDirectionSpline.mTimes.mpBegin);
	FreeSpVectorBase(mPitchSpline.mSlopes.mpBegin);
	FreeSpVectorBase(mPitchSpline.mValues.mpBegin);
	FreeSpVectorBase(mPitchSpline.mTimes.mpBegin);
	FreeSpVectorBase(mDistanceSpline.mSlopes.mpBegin);
	FreeSpVectorBase(mDistanceSpline.mValues.mpBegin);
	FreeSpVectorBase(mDistanceSpline.mTimes.mpBegin);

	if (mpOwner != 0)
		(*(void(__thiscall**)(void*))(*(char**)mpOwner + 4))(mpOwner);

	mpVtbl2 = (void*)((char*)kRefCountBaseVtbl);
	mpVtbl1 = (void*)((char*)g_13eb394);
	mpVtbl0 = (void*)vtbl_cEditorResource;
}

namespace eastl { struct true_type {}; }
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
#include "SP/cSpatialObject.h"
#include "SP/cMWModel.h"
#include "SP/cViewer.h"
#include "SP/cICameraManager.h"
// The views of the camera, the picker and the triggers that 0x00eb6760 goes through.
struct cApp_00eb6760 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual SP::cICameraManager* CameraManager();   // +0x50
};
struct IVisibility_00eb6760 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void SetVisible(int visible); };
struct cTriggerObject_00eb6760 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual cTriggerLinked* AsInterface(uint32_t id);   // +0x0c
    uint8_t mPad04[0x14 - 0x04];
    IVisibility_00eb6760* mpAttachment;                 // +0x14
};
typedef EA::AutoRefCount<SP::cSpatialObject> SpatialRef_00eb6760;
struct SpatialList_00eb6760 : SpVector<SpatialRef_00eb6760> {
    SpatialList_00eb6760() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    SpatialRef_00eb6760* begin() { return mpBegin; }
    SpatialRef_00eb6760* end() { return mpEnd; }
    ~SpatialList_00eb6760()
    {
        for (SpatialRef_00eb6760 *last = mpEnd, *first = mpBegin; first < last; ++first)
            first->~SpatialRef_00eb6760();
        FreeSpVectorBase(mpBegin);
    }
};
struct cGameViewManager_00eb6760 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Pick(const cSPVector3& origin, const cSPVector3& direction, SpatialList_00eb6760& objects, int maxObjects);   // +0x4c
};
static __forceinline void ResetTree(RBTree& tree)
{
    tree.mAnchor.mpNodeParent = 0;
    (uint8_t&)tree.mAnchor.mColor = 0;
    tree.mAnchor.mpValue = 0;
    tree.mAnchor.mpNodeRight = &tree.mAnchor;
    tree.mAnchor.mpNodeLeft = &tree.mAnchor;
}

// @ 0x00eb66c0
void cGameCinematicsCameraController::ClearItems()
{
    for (RBNode* node = mTree.mAnchor.mpNodeLeft; node != &mTree.mAnchor; node = RBTreeIncrement(node)) {
        cTriggerObject_00eb6760* trigger = (cTriggerObject_00eb6760*)node->mpValue;
        if (trigger) {
            cTriggerLinked* linked = trigger->AsInterface(0xce9f6639);
            if (linked) {
                ((cCreatureData*)linked->mpCreatureData)->mb64 = 1;
                linked->mbF90 = 1;
            }
        }
        if (trigger->mpAttachment)
            trigger->mpAttachment->SetVisible(1);
    }
    RBTree& tree = mTree;
    tree.Erase(tree.mAnchor.mpNodeParent);
    tree.mAnchor.mpNodeLeft = &tree.mAnchor;
    tree.mAnchor.mpNodeParent = 0;
    (uint8_t&)tree.mAnchor.mColor = 0;
    tree.mAnchor.mpValue = 0;       // the node count, one word past the anchor
    tree.mAnchor.mpNodeRight = &tree.mAnchor;
}
namespace eastl { rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode); }
struct TriggerPtr : IntrusiveObjPtr {
    TriggerPtr(cTriggerObject_00eb6760* p) { mpObject = (RefObj*)p; p->AddRef(); }
    ~TriggerPtr() { if (mpObject) ((cTriggerObject_00eb6760*)mpObject)->Release(); }
};
struct InsertResult { rbtree_iterator_s00eb5480 first; bool second; InsertResult(const rbtree_iterator_s00eb5480& a, bool b) : first(a), second(b) {} };
struct TriggerSet : AutoRefSet {
    // 0x00eb62c0. This copy is not verified against retail.
    __declspec(noinline) InsertResult DoInsertValue(const IntrusiveObjPtr& value, eastl::true_type)
    {
        RbNode* pCurrent = (RbNode*)mAnchor.mpRight;
        RbNode* pLowerBound = (RbNode*)&mAnchor;
        RbNode* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.mpObject < pCurrent->mValue.mpObject;
            pLowerBound = pCurrent;
            if (bValueLessThanNode) pCurrent = (RbNode*)pCurrent->mpLeft;
            else pCurrent = (RbNode*)pCurrent->mpParent;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (RbNode*)mAnchor.mpLeft)
                pLowerBound = (RbNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base*)pLowerBound);
            else
                return InsertResult(DoInsertValueImpl(pLowerBound, &value, false), true);
        }
        if (pLowerBound->mValue.mpObject < value.mpObject)
            return InsertResult(DoInsertValueImpl(pParent, &value, false), true);
        return InsertResult(pLowerBound, false);
    }
    InsertResult insert(const IntrusiveObjPtr& value) { return DoInsertValue(value, eastl::true_type()); }
};
static __forceinline cTriggerLinked* ObjectCast(SP::cSpatialObject* object, uint32_t id) { return object ? (cTriggerLinked*)object->AsInterface((EA::COM::InterfaceId)id) : 0; }
static __forceinline float SafeLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f); }
static __forceinline cSPVector3 SafeUnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / SafeLength(v);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline cSPVector3 SumOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 DifferenceOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// @ 0x00eb6760
void cGameCinematicsCameraController::Update()
{
    cSPVector3 cameraPosition, cameraTarget;
    SP::cViewer* viewer = ((cApp_00eb6760*)SP::App())->CameraManager()->Viewer();
    viewer->GetCameraLocationInfo(&cameraPosition, &cameraTarget, 0, 0);

    // show the triggers hidden last time
    for (RBNode* node = mTree.mAnchor.mpNodeLeft; node != &mTree.mAnchor; node = RBTreeIncrement(node)) {
        cTriggerObject_00eb6760* trigger = (cTriggerObject_00eb6760*)node->mpValue;
        if (trigger) {
            cTriggerLinked* linked = trigger->AsInterface(0xce9f6639);
            if (linked) {
                ((cCreatureData*)linked->mpCreatureData)->mb64 = 1;
                linked->mbF90 = 1;
            }
        }
        if (trigger->mpAttachment)
            trigger->mpAttachment->SetVisible(1);
    }
    RBTree& tree = mTree;
    tree.Erase(tree.mAnchor.mpNodeParent);
    ResetTree(tree);

    const cSPVector3 unit = SafeUnitVector(*(const cSPVector3*)&mSubjectPosition.mCurrent);
    const cSPVector3 direction = DifferenceOf(SumOf(*(const cSPVector3*)&mSubjectPosition.mCurrent, unit), cameraTarget);

    cTriggerManager* triggerManager = (cTriggerManager*)SP::TribeRelationshipManager();
    SpatialList_00eb6760 objects;
    ((cGameViewManager_00eb6760*)SP::GameViewManager())->Pick(cameraPosition, direction, objects, 4);
    for (SpatialRef_00eb6760* it = objects.begin(); it != objects.end(); ++it) {
        SP::cSpatialObject* object = it->mpObject;
        if (ObjectCast(object, 0xce9f6639))
            continue;
        if (ObjectCast(object, 0xaeb336b4))
            continue;
        if (((cTrigger*)object)->mFlags50 & 0x200)
            continue;
        if (triggerManager->FUN_00adb360((cTrigger*)object))
            continue;
        cTriggerObject_00eb6760* trigger = (cTriggerObject_00eb6760*)object->AsInterface((EA::COM::InterfaceId)0x17f243b);
        if (!trigger)
            continue;
        cTriggerLinked* linked = trigger->AsInterface(0xce9f6639);
        if (linked) {
            ((cCreatureData*)linked->mpCreatureData)->mb64 = 0;
            linked->mbF90 = 0;
        }
        if (trigger->mpAttachment)
            trigger->mpAttachment->SetVisible(0);
        ((TriggerSet&)mTree).insert(TriggerPtr(trigger));
    }
}

// @ 0x00eb6c90
void cGameCinematicsCameraController::UpdateView(uint32_t deltaTicks, SP::cViewer* pViewer)
{
	if (deltaTicks <= 0)
		return;

	if (mFieldOfView.mCurrent > 0.0f)
		pViewer->SetViewAngle(mFieldOfView.mCurrent * 57.29578f);
	if (mf100 > 0.0f)
		pViewer->SetNearClip(mf100);
	if (mf104 > 0.0f)
		pViewer->SetFarClip(mf104);

	cSPTransform_s00eb6490 xform;
	xform.mFlags = 0;
	xform.mModCount = 0;
	xform.mOffset.x = g_16c7284.x;
	xform.mOffset.y = g_16c7284.y;
	xform.mOffset.z = g_16c7284.z;
	xform.mScale = g_1485720;
	xform.mRotation.Assign(g_16c7304);
	UpdateTransform(&xform);
	pViewer->SetBasisPtr(&xform);

	mn114 += deltaTicks;
	float ratio = (float)mn114 / (float)mn110;
	ratio = SseClamp(ratio, 0.0f, 1.0f);
	float step = (float)deltaTicks / (float)mn110;

	if (mnMode == 2)
	{
		mCamOffset.FUN_00eb3250(deltaTicks, ratio, mb108);
		mOrientation.FUN_00eb6350(deltaTicks, ratio, mb108);
	}
	else if (mnMode == 3)
	{
		Vector3_s00eb6490 track;
		Vector3_s00eb6490* pRes = mTrackSpline.Interpolate(&track, ratio);
		mTrackPoint = *pRes;
		mSubjectPosition.FUN_00eb3490(deltaTicks, ratio, mb108);
	}
	else if (mnMode != 1)
	{
		if (mnMode != 0)
		{
			mCameraTheta.FUN_00eb3340(deltaTicks, ratio, mb108);
			mCameraPhi.FUN_00eb3340(deltaTicks, ratio, mb108);
			mCameraRoll.FUN_00eb3340(deltaTicks, ratio, mb108);
		}
		mCamOffset.FUN_00eb3250(deltaTicks, ratio, mb108);
		mOrientation.FUN_00eb6350(deltaTicks, ratio, mb108);
		mSubjectPosition.FUN_00eb3490(deltaTicks, ratio, mb108);
	}
	else
	{
		UpdateInterpolation(step);
	}

	if (mFieldOfView.mCurrent == -1.0f && mFieldOfView.mTarget > 0.0f)
	{
		mFieldOfView.mCurrent = mFieldOfView.mTarget;
		mFieldOfView.mOrig = mFieldOfView.mCurrent;
	}
	else if (mFieldOfView.mTarget == -1.0f && mFieldOfView.mCurrent > 0.0f)
	{
		mFieldOfView.mTarget = mFieldOfView.mCurrent;
		mFieldOfView.mOrig = mFieldOfView.mCurrent;
	}
	else
	{
		mFieldOfView.FUN_00eb3250(deltaTicks, ratio, mb108);
	}

	void* gamemode = (void*)SP::GetCurrentGameMode();
	if (gamemode == (void*)((char*)&g_1654c10) && *(int*)((*(char**)&gpGlobalUI) + 0xcc) == 2)
		Update();
}

namespace {
struct TrackPoint : Vector3_s00eb6490 {
	TrackPoint(const Vector3_s00eb6490& v) { x = v.x; y = v.y; z = v.z; }
};
inline bool Differs(const Vector3_s00eb6490& a, const Vector3_s00eb6490& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
}

// @ 0x00eb7040
// Makes a spline through the points, evenly spaced in time, with the extra point (when there is one) at the end.
void cGameCinematicsCameraController::BuildTrack(Vector3_s00eb6490* points, int n, Vector3_s00eb6490 last)
{
	const int count = Differs(last, g_16c7284) ? n + 1 : n;
	mTrackSpline.mValues.resize(count);
	mTrackSpline.mTimes.resize(count);
	mTrackSpline.mSlopes.resize(count);

	for (int i = 0; i < n; ++i)
	{
		const TrackPoint point(points[i]);
		Vector3_s00eb6490& value = mTrackSpline.mValues.mpBegin[i];
		value.x = point.x;
		value.y = point.y;
		value.z = point.z;
		mTrackSpline.mTimes.mpBegin[i] = (float)i / (float)(n - 1);
		mTrackSpline.mSlopes.mpBegin[i] = g_16c7284;
	}
	if (Differs(last, g_16c7284))
	{
		mTrackSpline.mValues.mpBegin[n] = last;
		mTrackSpline.mTimes.mpBegin[n] = 1.0f;
		mTrackSpline.mSlopes.mpBegin[n] = g_16c7284;
	}

	mTrackSpline.ComputeSlopes();
	mTrackPoint = points[0];
}

// ---- s00eb8340 ---------------------------------------------------------------------------------
extern uint32_t g_015a9518;
extern uint32_t g_015a951c;
extern uint32_t g_015a9520;
extern uint32_t g_015a9524;
extern uint32_t g_015a95e4;
struct Base8   { void __thiscall Init(void*, void*, void*, void*); };
struct BaseTail { void __thiscall Close(); };
struct BaseC   { void __thiscall Init4(void*); };
struct Base10  { void __thiscall Init0(int); };
struct Base14  { void __thiscall Done(); };
struct Base18  { void __thiscall OnMsg(void*); };
struct Base1C  { void __thiscall Reset(); };
struct V3      { uint32_t a, b, c; };
struct B16     { uint32_t a, b, c, d; };
struct B64     { B16 a, b, c, d; };
struct Buf256  { B64 a, b, c, d; };
struct Base20  { void __thiscall Do(V3, V3, void*, void*, void*); };
struct Base24  { void __thiscall Tail(); };
struct Base28  { void __thiscall Init0(int); };
struct Base2C  { void __thiscall Init(); };
struct Base30  { void __thiscall Do(); };
struct Base34  { void __thiscall Do(void*); };
struct Base38  { void __thiscall Do(void*, int); };
struct Base3C  { void __thiscall Do(void*, void*, void*, void*, void*); };
struct Win18   { void* __thiscall Ctor(); };
struct Win1C   { void  __thiscall SetReload(void*, void*, int); };
struct EvtA    { void __thiscall Do(); };
extern "C" void* __cdecl GetImageFromLayout_008061c0(void* layout, int id);
struct Fn120d { void __thiscall F(void* id, int one, int two) { ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)id, one != 0, two); } };
struct Fn121b { void __thiscall F(void* p, int one, int two) { ((cSPUILayout*)this)->SetParentWin((EA::UTFWin::IWindow*)p, one != 0, two); } };
struct Fn10090{ void __thiscall F(void* fn, void* self); };
extern void __cdecl FUN_0066ee30(void* self, void* win, int one);
struct cEditorBudgetPanel_s00599c40 { void __thiscall F(); };
struct Fn59a980 { void __thiscall F(void* a, void* b, void* c); };
struct FnF47040 { void F() { ((ns_f46560::cScreen*)this)->FUN_00f47040(); } };
struct FnF16260 { void F() { ((PartHolder*)this)->Cleanup(); } };
struct FnF16fd0 { void F() { ((cScenarioPaletteOwner*)this)->Shutdown(); } };
struct TextZoomName_s00eb8340 {
	unsigned int Activate(unsigned int a);
	void Deactivate(unsigned int a);
};
__forceinline void RecordEvent2(void* a, void* b) { RecordEvent2((unsigned int)a, (unsigned int)b); }
struct Fn4d3dd0 { void __thiscall F(void* a, int b); };
struct Fn4d4f10 { char __thiscall F(void* p); };
struct D_004d44e0 { void __thiscall F(); };
struct FnF12680 { void F(void* a) { ((Fns*)this)->f12680((int)a); } };
struct Ctor8c { __forceinline void* Ctor() { return FUN_00f13890(this); } };
struct Ctor5c { void* __thiscall Ctor(); };
struct KeyForwarder { bool SetGridWindow(EA::UTFWin::IWindow* window); };
struct Fn150d0 { void __thiscall Load(uint32_t a); };
struct Fn17b  { void  __thiscall F(void* w, void* a); };
struct Fn5c1ce0 { void* __thiscall F(int idx); };
struct Fn885d10 { void  __thiscall F(); };
extern void* __cdecl FUN_011e0810(void);
extern void* __cdecl FUN_00881ae0(int lo, int hi, void* buf, int len);
struct FnA42730 { void* __thiscall F(); };
struct Fn605930 { int   __thiscall F(); };


struct Obj
{
	Vec3i  fn25190(bool* flag);   // 0x00f25190, of the class of the same name in _at_00f20000.cpp
	void*  vt0;
	void*  vt4;
	void*  vt8;
	void*  vtC;
	void*  vt10;
	uint8_t pad14[0x18 - 0x14];
	void*  f18;
	void*  f1c;
	void*  f20;
	uint8_t pad24[0x44 - 0x24];
	void*  f44;
	uint8_t pad48[0x5c - 0x48];
	void*  f5c;
	uint8_t pad60[0x64 - 0x60];
	void*  f64;
	void*  f68;
	uint8_t pad6c[0x88 - 0x6c];
	void*  f88;
	uint8_t pad8c[0x90 - 0x8c];
	void*  f90;
	uint8_t pad94[0x9f - 0x94];
	uint8_t f9f;
	uint8_t padA0[0xd0 - 0xa0];
	void*  fD0;
	uint8_t padD4[0xdc - 0xd4];
	void*  fDC;
	void*  fE0;
	void*  fE4;
	void*  fE8;
	void*  fEC;
	void*  fF0;
	void*  fF4;
	void*  fF8;
	void*  fFC;
	void*  f100;
	void*  f104;
	void*  f108;
	void*  f10C;
	void*  f110;
	void*  f114;
	void*  f118;
	void*  f11C;
	void*  f120;
	void*  f124;
	void*  f128;
	void*  f12C;
	void*  f130;
	uint8_t f134;
	uint8_t f135;

	void __fastcall Dtor();
	void __thiscall Ctor4(void*, void*, void*, void*);
	void __thiscall GetBlob(void* out);
	void __thiscall OnMsg(void*);
	void __fastcall ClearAll();
	void __thiscall OnShow(void*);
	void __fastcall Update();
	void* __thiscall ScalarDtor(uint8_t);
	void __fastcall Reload();
	void __fastcall FillList();
	void __fastcall Activate();
	void __fastcall MakeLayout();
	bool HandleMessage(void* window, void* message);
	void __fastcall ReleaseAll();
	void __thiscall OnSetTitle(void*);
	void __thiscall MakeLargeView(void*);
	void __thiscall MakeSmallView(void*);
	void* __fastcall Ctor2();
};

struct Wnd
{
	void* __thiscall AddRef();
	void* __thiscall Release();
	void  __thiscall ShowE(int a, int b)
	{
		int* vt = *(int**)this;
		((void (__thiscall*)(void*, int, int))vt[0x7c / 4])(this, a, b);
	}
	void  __thiscall Show(int a, void* b);
	void* __thiscall GetChild(void* after);
	void* __thiscall GetLayout();
	void* __thiscall GetSlot0x38();
	void* __thiscall QueryId(void* id);
	void* __thiscall CastTo(int id);
	uint32_t __thiscall TypeFlags();
	void* __thiscall SubObj();
	void* __thiscall ScriptSelf();
	void* __thiscall GetFrame();
	void  __thiscall SetPtr(void* p);
	void* __thiscall GetId();
};

extern uint8_t g_01488728[];
extern uint8_t g_01488718[];

typedef void* (__thiscall *VF0)(void*);

// @ 0x00eb8340
void __fastcall Obj::Dtor()
{
	char* p = (char*)this;
	char* e = p + 0x130;
	*(void**)(p) = (void*)&g_01488728;
	*(void**)(p + 4) = (void*)&g_01488718;
	{
		void* o = *(void**)e;
		if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
	}
	{
		int n = 4;
		do {
			e -= 4;
			void* o = *(void**)e;
			if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
			n = n - 1;
		} while (n >= 0);
	}
	{
		void* o = f118;
		if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
	}
	{
		void* o = f114;
		if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
	}
	{
		void* o = f110;
		if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
	}
	{
		void* o = f10C;
		if (o) { void** vt = *(void***)o; ((VF0)vt[1])(o); }
	}
	{
		char* o = (char*)f108;
		if (o) { char* s = o + 0x10; void** vt = *(void***)s; ((VF0)vt[1])(s); }
	}
	((BaseTail*)this)->Close();
}

// @ 0x00eb83f0
void __thiscall Obj::Ctor4(void* a, void* b, void* c, void* d)
{
	((Base8*)this)->Init(a, b, c, d);
	void* iv2;
	if (b != 0)
	{
		void* s = (char*)b + 0x10;
		iv2 = (*(void* (__thiscall**)(void*, int))((char*)*(void**)s + 0xc))(s, 0x5cd3f947);
	}
	else
	{
		iv2 = 0;
	}
	void* iv1 = f108;
	if (iv2 != iv1)
	{
		if (iv2) { void* s = (char*)iv2 + 0x10; (*(void (__thiscall**)(void*))((char*)*(void**)s + 0x0))(s); }
		f108 = iv2;
		if (iv1) { void* s = (char*)iv1 + 0x10; (*(void (__thiscall**)(void*))((char*)*(void**)s + 0x4))(s); }
	}
}

// @ 0x00eb8490
void __thiscall Obj::GetBlob(void* out)
{
	uint32_t v = *(volatile uint32_t*)&g_015a9518;
	uint32_t* o = (uint32_t*)out;
	((volatile uint32_t*)o)[0] = 0xe0c972f4;
	((volatile uint32_t*)o)[1] = 0x0510a95b;
	((volatile uint32_t*)o)[2] = v;
}

// @ 0x00eb84b0
void __thiscall Obj::OnMsg(void* msg)
{
	((BaseC*)this)->Init4(msg);
	if (*(uint8_t*)&fF4 == 0 && f130 != 0)
	{
		void* o = f130;
		void** vt = *(void***)o;
		((void* (__thiscall*)(void*))vt[6])(o);

		void* o2 = f130;
		if (o2)
		{
			f130 = 0;
			void** vt2 = *(void***)o2;
			((VF0)vt2[1])(o2);
		}
	}
}

// @ 0x00eb8500
void __fastcall Obj::ClearAll()
{
	if (f10C) { void* o = f10C; f10C = 0; void** vt = *(void***)o; ((VF0)vt[1])(o); }
	if (f110) { void* o = f110; f110 = 0; void** vt = *(void***)o; ((VF0)vt[1])(o); }
	if (f114) { void* o = f114; f114 = 0; void** vt = *(void***)o; ((VF0)vt[1])(o); }
	if (f118) { void* o = f118; f118 = 0; void** vt = *(void***)o; ((VF0)vt[1])(o); }
	{
		void** q = &f11C;
		int n = 5;
		do {
			void* o = *q;
			if (o) { *q = 0; void** vt = *(void***)o; ((VF0)vt[1])(o); }
			q += 1;
			n = n - 1;
		} while (n != 0);
	}
	((Base14*)this)->Done();
}

// @ 0x00eb85a0
void __thiscall Obj::OnShow(void* msg)
{
	if (f118 != 0 && f64 != 0)
	{
		Wnd* verb = (Wnd*)f64;
		if (f135 != 0)
			((Wnd*)f64)->ShowE(1, 1);
		((Wnd*)f118)->ShowE(1, 0);
	}
	((Base18*)this)->OnMsg(msg);
}

// @ 0x00eb85f0
void __fastcall Obj::Update()
{
	int index = 0;
	char visible = 0;
	if (f108 != 0)
	{
		visible = *(char*)((char*)f108 + 0x78);
		index = *(int*)((char*)f108 + 0x7c);
	}
	if (f110 != 0 && f114 != 0)
	{
		if (visible)
		{
			if (index < 0 || index > 10)
			{
				if (index < 0)
					index = 0;
				else
					index = 10;
			}
			void* layout = f20;
			EA::AutoRefCount<EA::UTFWinControls::IWinText> ref;
			ref = (EA::UTFWinControls::IWinText*)GetImageFromLayout_008061c0(layout, index + 0x7d21870);
			if (ref)
			{
				SetWindowDrawableImage((UIWindowInterface *)f114, ref, 0);
				((Wnd*)f110)->ShowE(1, 1);
			}
			else
			{
				SetWindowDrawableImage((UIWindowInterface *)f114, 0, 0);
				((Wnd*)f110)->ShowE(1, 0);
			}
		}
		else
		{
			((Wnd*)f110)->ShowE(1, 0);
		}
	}
}

// @ 0x00eb86e0
void* __thiscall Obj::ScalarDtor(uint8_t flags)
{
	Dtor();
	if (flags & 1)
		operator delete[](this);
	return this;
}



namespace EA { namespace Locale { int SetNumberString(long long value, wchar_t* pBuffer, int bufferCapacity); } }  // 0x00881ae0
struct SporepediaVerbTray;
struct AssetView_fa20
{
	virtual void LoadLayout();  // 0x0065a070
	AssetView_fa20();  // 0x00657f70
	void InitVerbCollection(EA::ResourceMan::Key baseVerbKey, EA::ResourceMan::Key typeSpecificVerbKey, EA::UTFWin::IWindow* verbWindow,
	                        SporepediaVerbTray** pVerbTray, void* assetType);  // 0x00657640
};

// @ 0x00eb8700
struct il2c_vc0_s00eb8700 {
    virtual void s0();
};
struct il2c_vc1_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00eb8700 {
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00eb8700 {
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00eb8700 {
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00eb8700 {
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
    virtual int s15();
};
struct il2c_gm6_s00eb8700 { void m(unsigned int); };
typedef void (il2c_gm6_s00eb8700::*il2c_gp6_s00eb8700)(unsigned int);
struct il2c_vc7_s00eb8700 {
    virtual void s0();
};
struct il2c_vc8_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9_s00eb8700 {
    virtual void s0();
};
struct il2c_vc10_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11_s00eb8700 {
    virtual void s0();
};
struct il2c_vc12_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13_s00eb8700 {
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc14_s00eb8700 {
    virtual void s0();
};
struct il2c_vc15_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16_s00eb8700 {
    virtual void s0();
};
struct il2c_vc17_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc18_s00eb8700 {
    virtual void s0();
};
struct il2c_vc19_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc20_s00eb8700 {
    virtual void s0();
};
struct il2c_vc21_s00eb8700 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc22_s00eb8700 {
    virtual int s0();
};
struct il2c_vc23_s00eb8700 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc24_s00eb8700 {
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
    virtual int s10();
};

void __fastcall Obj::Reload()
{
    int t1004;
    int t1008;
    unsigned char t1009;
    int t1010;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1025;
    int t1029;
    int t1036;
    int t1042;
    int t1048;
    int t1049;
    int t1051;
    int t1053;
    int t1054;
    int t1058;
    int t1062;
    int t1063;
    int t1066;
    int t1067;
    int t1070;
    int t1076;
    int t1080;
    int t1081;
    int t1084;
    int t1085;
    int t1088;
    int t1094;
    int t1098;
    int t1102;
    int t1103;
    int t1106;
    int t1107;
    int t1110;
    int t1116;
    int t1120;
    int t1126;
    int t1127;
    int t1130;
    int t1131;
    int t1134;
    int t1140;
    int t1144;
    int t1145;
    int t1148;
    int t1149;
    int t1152;
    int t1158;
    int t1162;
    int t1163;
    int t1166;
    int t1167;
    int t1170;
    int t1176;
    int t1180;
    int t1181;
    int t1184;
    int t1185;
    int t1188;
    int t1194;
    int t1198;
    int t1199;
    int t1202;
    int t1203;
    int t1206;
    int t1211;
    int t1214;
    unsigned char t98;
    t1004 = (int)((int)this);
    ((AssetView_fa20*)this)->AssetView_fa20::LoadLayout();
    t1008 = (int)(*(int*)((char*)(t1004) + 264));
    do {
        if (t1008 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1008) + 120) != (unsigned char)0) {
                t1009 = (unsigned char)((int)1);
                break;
            }
        }
        t1009 = (unsigned char)((int)0);
    } while (0);
    t1010 = (int)(*(int*)((char*)(t1004) + 32));
    t1012 = (int)((cSPUILayout*)t1010)->FindWindowByID(0x53d6fe30, 1);
    t1015 = (int)(*(int*)((char*)(t1004) + 268));
    t1016 = (int)(t1012);
    if (t1016 != t1015) {
        if (t1016 != (int)0) {
            t1019 = (int)(t1016);
            ((il2c_vc0_s00eb8700*)(t1019))->s0();
        }
        *(int*)((char*)(t1004) + 268) = (int)(t1016);
        if (t1015 != (int)0) {
            t1025 = (int)(t1015);
            ((il2c_vc1_s00eb8700*)(t1025))->s1();
        }
    }
    t1029 = (int)(*(int*)((char*)(t1004) + 268));
    if (t1029 != (int)0) {
        ((il2c_vc2_s00eb8700*)(t1029))->s31((int)((int)1), (int)((int)0));
        t1036 = (int)(*(int*)((char*)(t1004) + 68));
        if (t1036 != (int)0) {
            if (t1009 != (unsigned char)0) {
                ((il2c_vc3_s00eb8700*)(t1036))->s31((int)((int)1), (int)((int)0));
                t1042 = (int)(*(int*)((char*)(t1004) + 268));
                ((il2c_vc4_s00eb8700*)(t1042))->s31((int)((int)1), (int)((int)1));
                t1048 = (int)(*(int*)((char*)(t1004) + 68));
                t1049 = (int)(*(int*)((char*)(t1004) + 268));
                t1051 = (int)(*(int*)((char*)(t1049)));
                t1053 = (int)(t1051 - (int)(-128));
                t1054 = (int)((il2c_vc5_s00eb8700*)(t1048))->s15();
                t1058 = (int)(t1049);
                (((il2c_gm6_s00eb8700*)(t1058))->*(*(il2c_gp6_s00eb8700*)&(*(int*)((char*)(t1053)))))((unsigned int)(t1054));
            }
        }
    }
    t1062 = (int)(*(int*)((char*)(t1004) + 32));
    t1063 = (int)((cSPUILayout*)t1062)->FindWindowByID(0x7ce01f8, 1);
    t1066 = (int)(*(int*)((char*)(t1004) + 272));
    t1067 = (int)(t1063);
    if (t1067 != t1066) {
        if (t1067 != (int)0) {
            t1070 = (int)(t1067);
            ((il2c_vc7_s00eb8700*)(t1070))->s0();
        }
        *(int*)((char*)(t1004) + 272) = (int)(t1067);
        if (t1066 != (int)0) {
            t1076 = (int)(t1066);
            ((il2c_vc8_s00eb8700*)(t1076))->s1();
        }
    }
    t1080 = (int)(*(int*)((char*)(t1004) + 32));
    t1081 = (int)((cSPUILayout*)t1080)->FindWindowByID(0x7ce0158, 1);
    t1084 = (int)(*(int*)((char*)(t1004) + 276));
    t1085 = (int)(t1081);
    if (t1085 != t1084) {
        if (t1085 != (int)0) {
            t1088 = (int)(t1085);
            ((il2c_vc9_s00eb8700*)(t1088))->s0();
        }
        *(int*)((char*)(t1004) + 276) = (int)(t1085);
        if (t1084 != (int)0) {
            t1094 = (int)(t1084);
            ((il2c_vc10_s00eb8700*)(t1094))->s1();
        }
    }
    t1098 = (int)(t1004);
    ((Obj*)t1098)->Update();
    t1102 = (int)(*(int*)((char*)(t1004) + 32));
    t1103 = (int)((cSPUILayout*)t1102)->FindWindowByID(0x7ce6b98, 1);
    t1106 = (int)(*(int*)((char*)(t1004) + 280));
    t1107 = (int)(t1103);
    if (t1107 != t1106) {
        if (t1107 != (int)0) {
            t1110 = (int)(t1107);
            ((il2c_vc11_s00eb8700*)(t1110))->s0();
        }
        *(int*)((char*)(t1004) + 280) = (int)(t1107);
        if (t1106 != (int)0) {
            t1116 = (int)(t1106);
            ((il2c_vc12_s00eb8700*)(t1116))->s1();
        }
    }
    t1120 = (int)(*(int*)((char*)(t1004) + 280));
    if (t1120 != (int)0) {
        ((il2c_vc13_s00eb8700*)(t1120))->s31((int)((int)1), (int)((int)0));
    }
    t1126 = (int)(*(int*)((char*)(t1004) + 32));
    t1127 = (int)((cSPUILayout*)t1126)->FindWindowByID(0x7ce1c3e, 1);
    t1130 = (int)(*(int*)((char*)(t1004) + 284));
    t1131 = (int)(t1127);
    if (t1131 != t1130) {
        if (t1131 != (int)0) {
            t1134 = (int)(t1131);
            ((il2c_vc14_s00eb8700*)(t1134))->s0();
        }
        *(int*)((char*)(t1004) + 284) = (int)(t1131);
        if (t1130 != (int)0) {
            t1140 = (int)(t1130);
            ((il2c_vc15_s00eb8700*)(t1140))->s1();
        }
    }
    t1144 = (int)(*(int*)((char*)(t1004) + 32));
    t1145 = (int)((cSPUILayout*)t1144)->FindWindowByID(0x76b8598, 1);
    t1148 = (int)(*(int*)((char*)(t1004) + 288));
    t1149 = (int)(t1145);
    if (t1149 != t1148) {
        if (t1149 != (int)0) {
            t1152 = (int)(t1149);
            ((il2c_vc16_s00eb8700*)(t1152))->s0();
        }
        *(int*)((char*)(t1004) + 288) = (int)(t1149);
        if (t1148 != (int)0) {
            t1158 = (int)(t1148);
            ((il2c_vc17_s00eb8700*)(t1158))->s1();
        }
    }
    t1162 = (int)(*(int*)((char*)(t1004) + 32));
    t1163 = (int)((cSPUILayout*)t1162)->FindWindowByID(0x7ee1060, 1);
    t1166 = (int)(*(int*)((char*)(t1004) + 292));
    t1167 = (int)(t1163);
    if (t1167 != t1166) {
        if (t1167 != (int)0) {
            t1170 = (int)(t1167);
            ((il2c_vc18_s00eb8700*)(t1170))->s0();
        }
        *(int*)((char*)(t1004) + 292) = (int)(t1167);
        if (t1166 != (int)0) {
            t1176 = (int)(t1166);
            ((il2c_vc19_s00eb8700*)(t1176))->s1();
        }
    }
    t1180 = (int)(*(int*)((char*)(t1004) + 32));
    t1181 = (int)((cSPUILayout*)t1180)->FindWindowByID(0x797c930, 1);
    t1184 = (int)(*(int*)((char*)(t1004) + 296));
    t1185 = (int)(t1181);
    if (t1185 != t1184) {
        if (t1185 != (int)0) {
            t1188 = (int)(t1185);
            ((il2c_vc20_s00eb8700*)(t1188))->s0();
        }
        *(int*)((char*)(t1004) + 296) = (int)(t1185);
        if (t1184 != (int)0) {
            t1194 = (int)(t1184);
            ((il2c_vc21_s00eb8700*)(t1194))->s1();
        }
    }
    t1198 = (int)(*(int*)((char*)(t1004) + 32));
    t1199 = (int)((cSPUILayout*)t1198)->FindWindowByID(0x7ee1050, 1);
    t1202 = (int)(*(int*)((char*)(t1004) + 300));
    t1203 = (int)(t1199);
    if (t1203 != t1202) {
        if (t1203 != (int)0) {
            t1206 = (int)(t1203);
            t1199 = (int)((il2c_vc22_s00eb8700*)(t1206))->s0();
        }
        *(int*)((char*)(t1004) + 300) = (int)(t1203);
        if (t1202 != (int)0) {
            t1211 = (int)(t1202);
            t1199 = (int)((il2c_vc23_s00eb8700*)(t1211))->s1();
        }
    }
    t1214 = (int)(*(int*)((char*)(t1004) + 100));
    *(unsigned char*)((char*)(t1004) + 309) = (unsigned char)((int)0);
    if (t1214 != (int)0) {
        t1199 = (int)((il2c_vc24_s00eb8700*)(t1214))->s10();
        t98 = (unsigned char)((unsigned char)(t1199) & (unsigned char)1);
        if (t98 != (unsigned char)0) {
            *(unsigned char*)((char*)(t1004) + 309) = (unsigned char)((int)1);
        }
    }
    return;
}
struct ViewerLayout {
	void**   mpVtable0;               // +0x000
	void**   mpVtable1;               // +0x004
	char     pad008[0x108 - 8];
	uint32_t m108;                    // +0x108
	uint32_t m10c, m110, m114, m118, m11c, m120, m124, m128, m12c, m130;
	char     pad134[1];
	uint8_t  b135;                    // +0x135
};

// Derived view constructor: the base constructor, both vtables, then the members zeroed.
// (An ordinary constructor would store the vtables twice, hence the explicit fields.)
// @ 0x00eb82c0
void* __fastcall Viewer_Init(ViewerLayout* self)
{
	((AssetView_fa20*)self)->AssetView_fa20::AssetView_fa20();

	uint32_t zero = 0;
	self->mpVtable0 = (void**)g_01488728;
	self->mpVtable1 = (void**)g_01488718;
	*(volatile uint32_t*)&self->m108 = zero;
	self->m10c = zero;
	self->m110 = zero;
	self->m114 = zero;
	self->m118 = zero;
	self->m11c = zero;
	self->m120 = zero;
	self->m124 = zero;
	self->m128 = zero;
	self->m12c = zero;
	self->m130 = zero;
	self->b135 = (uint8_t)zero;
	return self;
}

struct AssetRef_00eb89d0 { virtual void AddRef(); virtual void Release(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void* GetType(); };
struct TrayRef_00eb89d0
{
	AssetRef_00eb89d0* mpObject;
	AssetRef_00eb89d0** AsPPTypeParam()
	{
		if (mpObject)
		{
			AssetRef_00eb89d0* const pTemp = mpObject;
			mpObject = 0;
			pTemp->Release();
		}
		return &mpObject;
	}
};
struct TrayPage_00eb89d0 { float GetTotal(); };

// @ 0x00eb89d0
void __fastcall Obj::FillList()
{
	if (f118 == 0)
		return;
	void* piVar8 = f90;
	if (piVar8 == 0)
		return;
	void** slot = &f130;
	if (*slot != 0)
		return;

	EA::ResourceMan::Key zero;
	void** ppTray = (void**)((TrayRef_00eb89d0*)&f130)->AsPPTypeParam();
	void* window = f118;
	((AssetView_fa20*)this)->InitVerbCollection(*(const EA::ResourceMan::Key*)&g_015a951c, zero, (EA::UTFWin::IWindow*)window, (SporepediaVerbTray**)ppTray, ((AssetRef_00eb89d0*)piVar8)->GetType());
	if (*slot != 0)
	{
		wchar_t buffer[0x80];
		int iVar9 = 0;
		void** cur = &f11C;
		do {
			void* iVar5 = ((Fn5c1ce0*)*slot)->F(iVar9);
			int iVar6 = 0;
			if (iVar5 != 0)
			{
				iVar6 = (int)((TrayPage_00eb89d0*)iVar5)->GetTotal();
			}
			if (*cur != 0)
			{
				EA::Locale::SetNumberString(iVar6, buffer, 0x80);
				(*(void (__thiscall**)(void*, void*))((char*)*(void**)*cur + 0x80))(*cur, buffer);
			}
			iVar9 = iVar9 + 1;
			cur += 1;
		} while (iVar9 < 5);
	}
	if (f88 != 0)
	{
		int iVar9 = ((Fn605930*)f88)->F();
		int iVar5 = 0;
		if (0 < iVar9)
		{
			do {
				void* pDVar7 = ((Fn5c1ce0*)f88)->F(iVar5);
				void* iVar6 = ((FnA42730*)pDVar7)->F();
				if (iVar6 != 0 && *(int*)((char*)iVar6 + 0x24) == 0x5ce214c5)
				{
					void* piVar8c = (*(void* (__thiscall**)(void*))((char*)*(void**)pDVar7 + 0x30))(pDVar7);
					if (piVar8c != 0)
						((Wnd*)piVar8c)->ShowE(1, 0);
				}
				iVar5 = iVar5 + 1;
			} while (iVar5 < iVar9);
		}
	}
}

// @ 0x00eb8b30
void __fastcall Obj::Activate()
{
	((Base1C*)this)->Reset();
	void* p = f90;
	char cVar1 = (*(char (__thiscall**)(void*))((char*)*(void**)p + 0x64))(p);
	if (cVar1 == 0)
		return;
	if (f118 != 0 && f64 != 0)
	{
		void* w = f64;
		(*(void (__thiscall**)(void*, int, int))((char*)*(void**)w + 0x7c))(w, 1, 0);
		void* w2 = f118;
		(*(void (__thiscall**)(void*, int, int))((char*)*(void**)w2 + 0x7c))(w2, 1, 1);
	}
	FillList();
}

// @ 0x00eb8b90
void __fastcall Obj::MakeLayout()
{
	void* obj = operator new[](0x18, (const char*)g_13fa29c, 0, 0, 0, 0);
	void* piVar3;
	if (obj != 0)
		piVar3 = ((Win18*)obj)->Ctor();
	else
		piVar3 = 0;
	void* old = f18;
	if (piVar3 != old)
	{
		if (piVar3) { void** vt = *(void***)piVar3; ((VF0)vt[1])(piVar3); }
		f18 = piVar3;
		if (old) { void** vt = *(void***)old; ((VF0)vt[2])(old); }
	}
	uint32_t g = g_015a95e4;
	uint32_t id[3];
	id[0] = 0x925c9c2d;
	id[1] = 0x0510a95b;
	id[2] = g;
	((Fn120d*)f18)->F(id, 1, 0x5b598fa);
	((Fn121b*)f18)->F(f1c, 1, 0x5b598fa);
	((Fn10090*)f18)->F((void*)&FUN_0066ee30, this);
	FUN_0066ee30(this, f18, 1);
}

extern "C" bool __fastcall FUN_00834a00(char* self, int, int);       // 0x00834a00, a text zoom's Activate(unsigned int)
struct TextZoomName_s00834a00 { void Deactivate(unsigned int); };    // 0x00834c60
struct Message;
struct KeyPanel { bool HandleMessage(void* window, Message* message); };   // 0x0066d430

namespace s00eb8c50 {
using EA::UTFWin::IWindow;
using EA::UTFWin::IWinProc;
struct Point { float x, y; Point(float px, float py) : x(px), y(py) {} };
// The window procedure that shifts its window (interface 0xef2b293b).
struct TranslateProc {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void SetOffset(const Point& offset);                      // +0x18
};
struct SubPanel {                                                         // at +0xd0
	virtual void s0();
	virtual void Open(cSPUILayout* layout, unsigned int id);          // +0x04
};
struct WindowHolder {                                                     // at +0x5c
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual IWindow* GetWindow();                                     // +0x10
};
struct WindowMessage {
	IWindow*     mpSource;                                            // +0x00
	unsigned int mPad04;
	unsigned int mType;                                               // +0x08
	unsigned int mCommand;                                            // +0x0c
};
__forceinline TranslateProc* AsTranslateProc(IWinProc* proc)
{
	return proc ? (TranslateProc*)proc->AsInterface((EA::COM::InterfaceId)0xef2b293b) : 0;
}
}

// The panel's messages: a command flips between its two views and shows the windows of the current one, another
// opens a sub panel, and 0x1b / 0x1c over one of three windows start and stop that window's text zoom.
// @ 0x00eb8c50
bool Obj::HandleMessage(void* window, void* pMessage)
{
	using namespace s00eb8c50;
	const WindowMessage& message = *(const WindowMessage*)pMessage;
	bool& flipped = *(bool*)&f11C;

	switch (message.mType)
	{
	case 0x287259f6:
		switch (message.mCommand)
		{
		case 0x7cce570:
		{
			flipped = !flipped;
			if (flipped)
				RecordEvent2(0x6e649e21u, GetRecorderState());
			else
				RecordEvent2(0xcc089e57u, GetRecorderState());

			cSPUILayout* const layout = (cSPUILayout*)f18;
			IWindow* const caption = (IWindow*)layout->FindWindowByID(0x7cd29e8, true);
			if (caption)
			{
				for (IWinProc* proc = caption->NextProc(0); proc; proc = caption->NextProc(proc))
				{
					TranslateProc* const translate = AsTranslateProc(proc);
					if (translate)
					{
						const EA::RectT<float>& area = caption->GetPhysicalArea();
						const float y = -(area.mBottom - area.mTop);
						translate->SetOffset(Point(0.0f, y));
						break;
					}
				}
				caption->SetFlag(1, flipped);
			}

			IWindow* const other = (IWindow*)((cSPUILayout*)f18)->FindWindowByID(0x3fbba82, true);
			if (other)
				other->SetFlag(1, !flipped);
			WindowHolder* const holder = (WindowHolder*)f5c;
			if (holder)
				holder->GetWindow()->SetFlag(1, !flipped);
			return true;
		}
		case 0x7b69998:
			((SubPanel*)&fD0)->Open((cSPUILayout*)f18, 0x7ccce30);
			return true;
		}
		break;

	case 0x1b:
	case 0x1c:
	{
		void* zoom = 0;
		switch (message.mpSource->GetId())
		{
		case 0x7fb1c78:
		case 0x7fb2ed0:
			zoom = f100;
			break;
		case 0x7cce580:
			zoom = f104;
			break;
		case 0xb456a47a:
			zoom = fFC;
			break;
		}
		if (zoom)
		{
			if (message.mType == 0x1b)
				((void (__thiscall*)(void*, unsigned int))&FUN_00834a00)(zoom, 0);
			else
				((TextZoomName_s00834a00*)zoom)->Deactivate(0);
		}
		break;
	}
	}
	return ((KeyPanel*)this)->HandleMessage(window, (Message*)pMessage);
}

// @ 0x00eb8e70
void __fastcall Obj::ReleaseAll()
{
	{
		void* p = fFC;
		if (p)
		{
			fFC = 0;
			EA::Messaging::RemoveHandler((EA::Messaging::Server *)p, (EA::Messaging::IHandler *)f100, (const unsigned int *)f104, (unsigned int)f108, (int)f10C);
		}
	}
	if (fDC)
	{
		void* q = *(void* volatile*)&fDC;
		if (q != 0)
		{
			void* s = (char*)q + 0x10;
			fDC = 0;
			void** vt = *(void***)s;
			((VF0)vt[1])(s);
		}
	}
	{
		void* o1 = fEC;
		if (o1 != 0)
		{
			((cEditorBudgetPanel_s00599c40*)o1)->F();
			void* o2 = fEC;
			if (o2 != 0) { fEC = 0; void** vt = *(void***)o2; ((VF0)vt[1])(o2); }
		}
	}
	{
		void* o1 = fE8;
		if (o1 != 0)
		{
			((FnF47040*)o1)->F();
			void* o2 = fE8;
			if (o2 != 0) { fE8 = 0; void** vt = *(void***)o2; ((VF0)vt[1])(o2); }
		}
	}
	{
		void* o1 = fE4;
		if (o1 != 0)
		{
			((FnF16260*)o1)->F();
			void* o2 = fE4;
			if (o2 != 0) { fE4 = 0; void** vt = *(void***)o2; ((VF0)vt[2])(o2); }
		}
	}
	{
		void* o1 = fE0;
		if (o1 != 0)
		{
			((FnF16fd0*)o1)->F();
			void* o2 = fE0;
			if (o2 != 0)
			{
				void* s = (char*)o2 + 4;
				fE0 = 0;
				void** vt = *(void***)s;
				((VF0)vt[2])(s);
			}
		}
	}
	{
		void* o1 = fF0;
		if (o1 != 0)
		{
			((EvtA*)o1)->Do();
			void* o2 = fF0;
			if (o2 != 0) { fF0 = 0; void** vt = *(void***)o2; ((VF0)vt[2])(o2); }
		}
	}
	{
		void* o1 = fF4;
		if (o1 != 0)
		{
			((EvtA*)o1)->Do();
			void* o2 = fF4;
			if (o2 != 0) { fF4 = 0; void** vt = *(void***)o2; ((VF0)vt[2])(o2); }
		}
	}
	{
		void* o1 = fF8;
		if (o1 != 0)
		{
			((EvtA*)o1)->Do();
			void* o2 = fF8;
			if (o2 != 0) { fF8 = 0; void** vt = *(void***)o2; ((VF0)vt[2])(o2); }
		}
	}
	((uint8_t*)&f110)[0] = 0;
	((Base24*)this)->Tail();
}

struct D16  { uint32_t a,b,c,d; };
struct D64  { D16 a,b,c,d; };
struct D256 { D64 a,b,c,d; };
struct D1024{ D256 a,b,c,d; };
struct Local
{
	uint32_t z0, z4, z8;
	D1024 b0, b1;
	D256  b2, b3;
	uint32_t r0, r1, r2, r3, r4, r5;
};

// @ 0x00eb8ff0
void __thiscall Obj::OnSetTitle(void* a)
{
	if (fE0 != 0)
		((FnF12680*)fE0)->F(a);
	if (fEC != 0 && f68 != 0 && f9f != 0)
	{
		Local L;
		L.z0 = 0; L.z4 = 0; L.z8 = 0;
		void* obj = (char*)&L + 0xc;
		((Fn4d3dd0*)obj)->F(&L.z0, 0);
		void* p68 = f68;
		void* uVar2 = (*(void* (__thiscall**)(void*))((char*)*(void**)p68 + 0x40))(p68);
		char cVar1 = ((Fn4d4f10*)obj)->F(uVar2);
		if (cVar1 != 0)
		{
			void* puVar3 = (void *)(GetEditorConfigValue((unsigned int)(*(void**)((char*)&L + 0x588))));
			((Fn59a980*)fEC)->F(a, obj, puVar3);
		}
		else
		{
			((Fn59a980*)fEC)->F(a, 0, 0);
		}
		((D_004d44e0*)obj)->F();
	}
	((Base34*)this)->Do(a);
}

struct LargeViewReference { virtual void Slot0(); virtual void AddRef(); virtual void Release(); };

// @ 0x00eb90c0
__declspec(noinline) void __thiscall Obj::MakeLargeView(void* a)
{
	void* obj = operator new[](0x8c, (const char*)g_14887b8, 0, 0, 0, 0);
	void* piVar4;
	if (obj != 0)
		piVar4 = ((Ctor8c*)obj)->Ctor();
	else
		piVar4 = 0;

	void* old = fF0;
	if (piVar4 != old)
	{
		if (piVar4) ((LargeViewReference*)piVar4)->AddRef();
		fF0 = piVar4;
		if (old) ((LargeViewReference*)old)->Release();
	}
	void* view = fF0;
	const bool bound = static_cast<KeyForwarder*>(view)->SetGridWindow(((cSPUILayout*)f18)->FindWindowByID(0x7cd2938, true));
	void* t = fF0;
	if (!bound)
	{
		if (t)
		{
			fF0 = 0;
			((LargeViewReference*)t)->Release();
		}
	}
	else
	{
		((Fn150d0*)t)->Load((uint32_t)a);
		_ReadWriteBarrier();
	}
}

// @ 0x00eb9170
void __thiscall Obj::MakeSmallView(void* a)
{
	void* obj = operator new[](0x5c, (const char*)g_14887b8, 0, 0, 0, 0);
	void* iVar2;
	if (obj != 0)
		iVar2 = ((Ctor5c*)obj)->Ctor();
	else
		iVar2 = 0;

	void* iVar1 = fEC;
	if (iVar2 != iVar1)
	{
		if (iVar2) { void* s = (char*)iVar2 + 4; void** vt = *(void***)s; ((VF0)vt[1])(s); }
		fEC = iVar2;
		if (iVar1) { void* s = (char*)iVar1 + 4; void** vt = *(void***)s; ((VF0)vt[2])(s); }
	}
	void* lay = f18;
	void* view = fEC;
	((Fn17b*)view)->F(((cSPUILayout*)lay)->FindWindowByID(0x7cc9018, 1), a);
}

// @ 0x00eb9200
void* __fastcall Obj::Ctor2()
{
	((Base28*)this)->Init0(0);
	((Base2C*)((char*)this + 0xd0))->Init();
	*(void* volatile*)((char*)this + 0x00) = (void*)&g_1488828;
	*(void* volatile*)((char*)this + 0x04) = (void*)&g_1488818;
	*(void* volatile*)((char*)this + 0x08) = (void*)&g_148880c;
	*(void* volatile*)((char*)this + 0x0c) = (void*)&g_14887f4;
	*(void* volatile*)((char*)this + 0x10) = (void*)&g_14887e4;
	*(void* volatile*)((char*)this + 0xd0) = (void*)&g_140085c;
	*(void* volatile*)((char*)this + 0xe8) = 0;
	*(void* volatile*)((char*)this + 0xec) = 0;
	*(void* volatile*)((char*)this + 0xf0) = 0;
	*(void* volatile*)((char*)this + 0xf4) = 0;
	*(void* volatile*)((char*)this + 0xf8) = 0;
	*(void* volatile*)((char*)this + 0xfc) = 0;
	*(void* volatile*)((char*)this + 0x100) = 0;
	*(void* volatile*)((char*)this + 0x104) = 0;
	*(void* volatile*)((char*)this + 0x108) = 0;
	*(void* volatile*)((char*)this + 0x10c) = 0;
	*(void* volatile*)((char*)this + 0x110) = 0;
	*(void* volatile*)((char*)this + 0x114) = 0;
	*(void* volatile*)((char*)this + 0x118) = 0;
	*(uint8_t volatile*)((char*)this + 0x11c) = 0;
	return this;
}

// ---- s00eb92d0 ---------------------------------------------------------------------------------
#define PV(n) virtual void pv##n();

struct ResourceKey { uint32_t instance, type, group; };
struct IRefCount_s00eb92d0 { virtual void AddRef(); virtual void Release(); };
struct IRefCount_s00eb92d02 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct Rect { float x, y, z, w; Rect() {} Rect(const Rect& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct IWindow_s00eb92d0 {
	virtual void AddRef(); virtual void Release(); PV(2)
	virtual IWindow_s00eb92d0* Query(uint32_t id);
	virtual IWindow_s00eb92d0* GetParent();
	virtual void vf14(int a);
	PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
	virtual const Rect* GetRect();
	PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
	virtual void SetRect(const Rect* r);
	PV(28) PV(29) PV(30)
	virtual void SetFlag(int a, int b);
	virtual void SetText(const wchar_t* s);
};
struct Zero3 { int a, b, c; Zero3() : a(0), b(0), c(0) {} };
struct TextZoomName {
	uint32_t data[30];
	TextZoomName();
	void SetTargetWindow(IWindow_s00eb92d0* w, int a, int b, int c, Zero3 z);
};
struct ZoomHolder {
	TextZoomName* mp;
	void Assign(TextZoomName* p);
};
struct Sporepedia {
	uint32_t data[32];
	Sporepedia();
	void FUN_0059a7f0(IWindow_s00eb92d0* w);
};
struct Helper {
	uint32_t data[32];
	Helper();
	void FUN_00f46eb0(uint32_t a) { ((ns_f46560::cScreen*)this)->FUN_00f46eb0((void*)a); }
	void FUN_00f47080(bool a) { ((ns_f46560::cScreen*)this)->FUN_00f47080(a); }
	void FUN_00f47170(unsigned __int64 id) { ((ns_f46560::cScreen*)this)->FUN_00f47170(id); }
};
void __cdecl operator delete[](void* p);
struct cString_s00eb92d0 {
	uint32_t data[5];
	cString_s00eb92d0(uint32_t table, uint32_t id, int a);
	~cString_s00eb92d0();
	const wchar_t* GetText();
};
struct PropList { virtual void AddRef(); virtual void Release(); };
bool __cdecl FUN_005bf0e0(const ResourceKey* key, PropList** out);
// Writes only *out, so the caller's other locals keep their values across the call.
extern "C" __declspec(noalias) bool __cdecl TryGetUIntProperty(PropList* pl, uint32_t id, uint32_t* out) throw(...);  // 0x00410370
int  __cdecl f_00eec580(int v);
char __cdecl SetWindowIconFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex);  // 0x00807c70
void __cdecl SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);  // 0x00806de0
extern "C" wchar_t g_13ec468[];         // 0x013ec468 empty wide string
extern "C" unsigned int DAT_01488848;   // 0x01488848 L"%s/"
extern "C" const char kAllocNameUI[];   // 0x013f6b3c "UI"
struct FixedWStr {
	wchar_t* mpBegin;
	wchar_t* mpEnd;
	wchar_t* mpCapacity;
	uint32_t mAlloc;
	wchar_t* mpPool;
	wchar_t  mBuf[64];
	FixedWStr() { mpPool = mBuf; mpEnd = mBuf; mpBegin = mBuf; mpCapacity = mBuf + 64; mBuf[0] = 0; }
	~FixedWStr() { if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPool) ::operator delete[](mpBegin); }
	void append(const wchar_t* s);
};
FixedWStr* __cdecl FUN_00eb96a0(FixedWStr* s, int fmt, int arg);
__forceinline FixedWStr* FUN_00eb96a0(FixedWStr* s, const wchar_t* fmt, const wchar_t* arg) { return FUN_00eb96a0(s, (int)fmt, (int)arg); }
struct EventSub {
	virtual void AddRef(); virtual void Release(); PV(2)
	virtual struct cSPAssetDataOTDB* Query(uint32_t id);
};
struct Event {
	PV(0) PV(1) PV(2)
	virtual const wchar_t* GetName();
	PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
	PV(13) PV(14) PV(15)
	virtual const ResourceKey* GetKey();
	uint32_t pad04[3];
	EventSub mSub;
};
struct cSPAssetDataOTDB {
	PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
	PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
	PV(31) PV(32) PV(33) PV(34) PV(35)
	virtual bool vf90(uint32_t* out);
	uint32_t pad04[3];
	IRefCount_s00eb92d0 mRef;
	uint32_t pad14[(0x78 - 0x14) / 4];
	char     mbActive;
	bool IsLocalAsset();
};
struct SelRecord {
	uint32_t pad[5];
	ResourceKey key;
	int      mi20;
};
struct Globals { uint32_t pad[0x7c / 4]; SelRecord* mpSel; };
struct ViewOuter {
	void FUN_00eb90c0(const ResourceKey* key) { ((Obj*)this)->MakeLargeView((void*)key); }
	void FUN_00eb9170(const ResourceKey* key);
};
struct SubObj { virtual void v0(); };
struct View {
	uint32_t pad00[3];
	cSPUILayout*  mpLayout;
	uint32_t pad10;
	uint32_t mField14;
	uint32_t pad18[(0x34 - 0x18) / 4];
	IWindow_s00eb92d0* mpWindow;
	uint32_t pad38[(0xc4 - 0x38) / 4];
	SubObj   mSub;
	uint32_t padc8[(0xdc - 0xc8) / 4];
	cSPAssetDataOTDB*  mpTarget;
	uint32_t pade0[2];
	Helper*  mpHelper;
	Sporepedia* mpSporepedia;
	TextZoomName* mpZoomF0;
	ZoomHolder mZoomF4;
	ZoomHolder mZoomF8;
	uint32_t padfc[(0x110 - 0xfc) / 4];
	char     mbFlag110;
	char FUN_0066ce00(int a, Event* e, int b, int c, int d);
	char Activate(int a, Event* e, int b, int c, int d);
};
template<class T> static inline const T& Min2(const T& a, const T& b) { return (a < b) ? a : b; }

// @ 0x00eb9760
char View::Activate(int a, Event* e, int b, int c, int d)
{
	char ok = FUN_0066ce00(a, e, b, c, d);
	if (ok) {

	cSPAssetDataOTDB* nt = e ? e->mSub.Query(0x5cd3f947) : 0;
	cSPAssetDataOTDB* old = mpTarget;
	if (nt != old) {
		if (nt) nt->mRef.AddRef();
		mpTarget = nt;
		if (old) old->mRef.Release();
	}

	IWindow_s00eb92d0* w1 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7fb1c78, 1));
	IWindow_s00eb92d0* w2 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7fb2ed0, 1));
	IWindow_s00eb92d0* w3 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7cce580, 1));
	if (mpTarget && mpTarget->mbActive) {
		SelRecord* rec = (*(Globals**)&gpGlobalUI)->mpSel;
		rec->key = *e->GetKey();
		rec->mi20 = -1;
		cString_s00eb92d0 s1(0x623d2fc0, 0x7ceb169, 0);
		if (w1) {
			w1->SetFlag(1, 1);
			w1->SetText(s1.GetText());
			mZoomF4.Assign(new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomName());
			mZoomF4.mp->SetTargetWindow(w1->Query(0xf15f4bd), 0, 0, 0, Zero3());
		}
		if (w2)
			w2->SetFlag(1, 0);
		cString_s00eb92d0 s2(0x623d2fc0, 0x7ceb16c, 0);
		if (w3) {
			w3->SetText(s2.GetText());
			mZoomF8.Assign(new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomName());
			mZoomF8.mp->SetTargetWindow(w3->Query(0xf15f4bd), 0, 0, 0, Zero3());
		}
	} else {
		if (w1)
			w1->SetFlag(1, 0);
		if (w2) {
			w2->SetFlag(1, 1);
			w2->SetText(e->GetName());
			mZoomF4.Assign(new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomName());
			mZoomF4.mp->SetTargetWindow(w2->Query(0xf15f4bd), 0, 0, 0, Zero3());
		}
		if (w3)
			w3->SetText(g_13ec468);
	}

	mSub.v0();

	IWindow_s00eb92d0* w4 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7cce570, 1));
	const ResourceKey* key = e->GetKey();
	PropList* pl = 0;
	if (FUN_005bf0e0(key, &pl)) {
	  if (w4) {
		FixedWStr str;
		int level = 0;
		if (TryGetUIntProperty(pl, 0x5888ef41, (uint32_t*)&level)) {
			int points = 0;
			TryGetUIntProperty(pl, 0xcf837237, (uint32_t*)&points);
			int nextPoints = f_00eec580(level + 1);
			SetWindowIconFromLayout((UIWindowInterface*)w4, mpLayout, level + 0x7d10de0, -1);
			wchar_t numbuf[32];
			IWindow_s00eb92d0* w5 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7cd1550, 1));
			if (w5) {
				EA::Locale::SetNumberString(level, numbuf, 0x20);
				w5->SetText(numbuf);
			}
			EA::Locale::SetNumberString(points, numbuf, 0x20);
			FUN_00eb96a0(&str, (const wchar_t*)&DAT_01488848, numbuf);
			EA::Locale::SetNumberString(nextPoints, numbuf, 0x20);
			str.append(numbuf);
			SetTooltipText((UIWindowInterface*)w4, str.mpBegin, (void*)-1, 1);
			cSPUILayout* layout = mpLayout;
			IWindow_s00eb92d0* w6 = (IWindow_s00eb92d0 *)(layout->FindWindowByID(0x7cd1588, 1));
			if (w6) {
				float needed = (float)nextPoints;
				float limit = needed - 1.0f;
				float previous = (float)f_00eec580(level);
				const float m1 = Min2(limit, previous);
				const float one = 1.0f;
				const float& filled = Min2(one, ((float)points - m1) / (needed - m1));
				Rect r(*w6->GetRect());
				r.w = (r.w - r.y) * (1.0f - filled) + r.y;
				w6->SetRect(&r);
			}
			ViewOuter* outer = (ViewOuter*)((char*)this - 0xc);
			outer->FUN_00eb90c0(key);
			outer->FUN_00eb9170(key);
			w4->SetFlag(1, 1);
		} else {
			w4->SetFlag(1, 0);
		}
	  }
	} else {
		if (w4)
			w4->SetFlag(1, 0);
	}

	IWindow_s00eb92d0* w7 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x760a5d8, 1));
	if (w7) {
		Sporepedia* sp = new ("Sporepedia", 0, 0, 0, 0) Sporepedia();
		Sporepedia* oldsp = mpSporepedia;
		if (sp != oldsp) {
			if (sp) ((IRefCount_s00eb92d0*)sp)->AddRef();
			mpSporepedia = sp;
			if (oldsp) ((IRefCount_s00eb92d0*)oldsp)->Release();
		}
		mpSporepedia->FUN_0059a7f0(w7);
	}

	Helper* h = new (kAllocNameUI, 0, 0, 0, 0) Helper();
	Helper* oldh = mpHelper;
	if (h != oldh) {
		if (h) ((IRefCount_s00eb92d0*)h)->AddRef();
		mpHelper = h;
		if (oldh) ((IRefCount_s00eb92d0*)oldh)->Release();
	}
	mpHelper->FUN_00f46eb0(mField14);
	if (mpHelper) {
		unsigned __int64 assetID;
		if (mpTarget->vf90((uint32_t*)&assetID) && !mpTarget->IsLocalAsset()) {
			mpHelper->FUN_00f47080(true);
			mpHelper->FUN_00f47170(assetID);
		} else {
			mpHelper->FUN_00f47080(false);
		}
	}
	mbFlag110 = 0;
	IWindow_s00eb92d0* w8 = (IWindow_s00eb92d0 *)(mpLayout->FindWindowByID(0x7eb4153, 1));
	IWindow_s00eb92d0* tz = w8 ? w8->Query(0xf15f4bd) : 0;
	if (mpWindow && tz) {
		const Rect* p = mpWindow->GetRect();
		Rect r;
		r.x = p->x;
		r.y = p->y;
		r.z = p->z;
		r.w = p->w;
		tz->vf14(0);
		r.x = tz->GetParent()->GetRect()->z;
		mpWindow->SetRect(&r);
	}
	if (mpWindow) {
		TextZoomName* z = new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomName();
		TextZoomName* oldz = mpZoomF0;
		if (z != oldz) {
			if (z) ((IRefCount_s00eb92d02*)z)->AddRef();
			mpZoomF0 = z;
			if (oldz) ((IRefCount_s00eb92d02*)oldz)->Release();
		}
		Zero3 offset;
		mpZoomF0->SetTargetWindow(mpWindow ? mpWindow->Query(0xf15f4bd) : 0, 0, 0, 0, offset);
	}
	if (pl)
		pl->Release();
	}
	return ok;
}

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
extern void* g_167ecd0;
extern int   g_16c7334;
extern volatile int g_16c7338;
extern float g_16c733c;
extern float g_16c7340;
extern float g_16c7344;
struct __declspec(align(16)) RayIn {
	hkVector4 mFrom;
	hkVector4 mDir;
	float     mLen;
	uint32_t  mPad24;
};
struct __declspec(align(16)) RayHitResult {
	int       mStatus;
	uint32_t  pad04[3];
	hkVector4 mPos;
	hkVector4* mpNormalOut;
	float*    mpDistOut;
	void*     mpUserData;
	void*     mpEntity;
};
struct __declspec(align(16)) RadialRay {
	hkVector4 mPos;
	float     mH0;
	float     mH1;
};
void __cdecl FUN_00b66ed0(const RayIn* ray, void* world, int kind, RayHitResult* out);
extern "C" void __cdecl FUN_00b65b10(const RadialRay* ray, void* world, void* obj, int useWorld,
                          uint32_t filterInfo, RayHitResult* out);
bool __cdecl IsKeyDown(unsigned int id, unsigned int a);
struct cSubRef { uint32_t pad00; IRefCount_s00eb92d02 mRef; };
struct cLargeViewOuter {
	volatile void* mpVt00;
	volatile void* mpVt04;
	volatile void* mpVt08;
	volatile void* mpVt0c;
	volatile void* mpVt10;
	uint32_t  pad14[(0xd0 - 0x14) / 4];
	volatile void* mpVtD0;
	uint32_t  padD4[(0xe8 - 0xd4) / 4];
	cSPAssetDataOTDB*   mpTarget;
	cSubRef*  mpSubEc;
	IRefCount_s00eb92d02* mpRefF0;
	Helper*   mpHelper;
	Sporepedia* mpSporepedia;
	TextZoomName* mpZoomF0;
	ZoomHolder mZoomF4;
	ZoomHolder mZoomF8;
	volatile uint32_t mHandlerId;
	uint32_t  mHandlerArg0;
	uint32_t  mHandlerArg1;
	uint32_t  mHandlerArg2;
	uint32_t  mHandlerArg3;
	void Destroy();
	void FUN_0066c0c0();
};

// @ 0x00eb92d0
void cLargeViewOuter::Destroy()
{
	mpVt00 = (void*)g_1488828;
	mpVt04 = (void*)g_1488818;
	mpVt08 = (void*)g_148880c;
	mpVt0c = (void*)g_14887f4;
	mpVt10 = (void*)g_14887e4;
	mpVtD0 = (void*)g_140085c;
	_ReadWriteBarrier();

	uint32_t id = mHandlerId;
	if (id != 0) {
		mHandlerId = 0;
		EA::Messaging::RemoveHandler((EA::Messaging::Server *)id, (EA::Messaging::IHandler *)mHandlerArg0, (const unsigned int *)mHandlerArg1, mHandlerArg2, mHandlerArg3);
	}

	if (mZoomF8.mp)
		((IRefCount_s00eb92d02*)mZoomF8.mp)->Release();
	if (mZoomF4.mp)
		((IRefCount_s00eb92d02*)mZoomF4.mp)->Release();
	if (mpZoomF0)
		((IRefCount_s00eb92d02*)mpZoomF0)->Release();
	if (mpSporepedia)
		((IRefCount_s00eb92d0*)mpSporepedia)->Release();
	if (mpHelper)
		((IRefCount_s00eb92d0*)mpHelper)->Release();
	if (mpRefF0)
		mpRefF0->Release();
	if (mpSubEc)
		mpSubEc->mRef.Release();
	if (mpTarget)
		mpTarget->mRef.Release();
	FUN_0066c0c0();
}

// @ 0x00eba0e0
__declspec(noinline) bool FUN_00eba0e0(const Vector3_s00eb6490* a, const Vector3_s00eb6490* b)
{
	float wh = PlanetModel()->GetWaterHeight();
	float la = sqrtf(a->x * a->x + a->y * a->y + a->z * a->z);
	float lb = sqrtf(b->x * b->x + b->y * b->y + b->z * b->z);
	if (la <= wh && lb > wh)
		return true;
	if (la > wh && lb <= wh)
		return true;
	return false;
}

struct cFlagSrc {
	uint32_t mFlags;
	uint32_t pad04[0xf];
	uint8_t  mByte40;
};

// @ 0x00eba170
__declspec(noinline) int FUN_00eba170(const cFlagSrc* src, int* out)
{    if (src->mFlags & 0x1000) {
		*out = 1;
		return 1;
	}
	char c16 = IsKeyDown(0x10, 0x3ff);
	char c17 = IsKeyDown(0x11, 0x3ff);
	if (c17 == 0 && c16 == 0) {
		*out = 1;
		int r = src->mByte40 ? 3 : 1;
		g_16c7338 = 1;
		return r;
	} else if (c17 == 1 && c16 == 0) {
		*out = 2;
		g_16c7338 = 2;
		return 2;
	} else if (c17 == 0 && c16 == 1) {
		int* __restrict pOut = out;
		*pOut = 3;
		g_16c7338 = 3;
		return 3;
	}
	int v = g_16c7338;
	if (v == 0) {
		v = g_16c7334;
		g_16c7338 = v;
	}
	switch (v) {
	case 0:
	case 1:
	case 3:
		*out = 2;
		return 2;
	case 2:
		*out = 3;
		return 3;
	default:
		*out = 1;
		return 1;
	}
}

extern const Vec3_s00b82470 g_steering_origin;                                        // 0x016c733c
static __forceinline bool operator!=(const Vec3_s00b82470& a, const Vec3_s00b82470& b)
{
	if (a.x != b.x || a.y != b.y || a.z != b.z)
		return true;
	return false;
}

// @ 0x00eba290
static __declspec(noinline) bool FUN_00eba290(const Vec3_s00b82470* from, bool optimize, bool project, const Vec3_s00b82470* dir, Vec3_s00b82470* out)
{
	cPlanetModel* model = PlanetModel();
	if (project) {
		if (optimize)
			*out = model->ProjectOpt(from, dir, 0);
		else
			*out = model->ProjectRay(from, dir, 0);
	} else {
		if (optimize)
			*out = model->QueryRadialOpt(from, dir);
		else
			*out = model->QueryRadialRay(from, dir);
	}
	return *out != g_steering_origin;
}

// The ray direction as a vector class: its copy constructor and by-value helpers keep the components in registers.
struct RayVector : Vector3_s00eb6490 {
	RayVector(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
	RayVector(const RayVector& v) { x = v.x; y = v.y; z = v.z; }
	RayVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float Length() const { return sqrtf(x * x + (y * y + z * z)); }
};
static __forceinline RayVector operator-(const Vector3_s00eb6490& a, const Vector3_s00eb6490& b) { return RayVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline RayVector NormalizedRay(const RayVector& v, float& length)
{
	length = v.Length();
	RayVector n = v;
	if (length > 0.0f)
		n *= 1.0f / length;
	return n;
}
static __forceinline void SetRayVector(hkVector4& out, RayVector v) { out.x = v.x; out.y = v.y; out.z = v.z; out.w = 0.0f; }

// @ 0x00eba340
__declspec(noinline) bool FUN_00eba340(const Vector3_s00eb6490* a, const Vector3_s00eb6490* b, Vector3_s00eb6490* out)
{
	float length;
	const RayVector direction = NormalizedRay(*b - *a, length);

	RayIn in;
	in.mFrom.x = a->x;
	in.mFrom.y = a->y;
	in.mFrom.z = a->z;
	in.mFrom.w = 0.0f;
	SetRayVector(in.mDir, direction);
	in.mLen = length;
	in.mPad24 = 0;

	RayHitResult res;
	res.mpNormalOut = 0;
	res.mpDistOut = 0;
	res.mpUserData = 0;
	res.mpEntity = 0;
	FUN_00b66ed0(&in, g_167ecd0, 5, &res);
	if (res.mStatus != 0) {
		if (out) {
			*out = *(const Vector3_s00eb6490*)&res.mPos;
		}
		return true;
	}
	return false;
}

// @ 0x00eba480
float FUN_00eba480(const Vector3_s00eb6490* p, int* hit)
{
	float h0 = sqrtf(p->x * p->x + (p->y * p->y + p->z * p->z));

	RadialRay ray;
	ray.mPos.x = p->x;
	ray.mPos.y = p->y;
	ray.mPos.z = p->z;
	ray.mPos.w = 0.0f;
	ray.mH0 = h0;
	ray.mH1 = 0.0f;

	RayHitResult res;
	res.mpNormalOut = 0;
	res.mpDistOut = 0;
	res.mpUserData = 0;
	res.mpEntity = 0;
	FUN_00b65b10(&ray, g_167ecd0, 0, 1, 6, &res);
	*hit = res.mStatus;
	if (res.mStatus != 0)
		return sqrtf(res.mPos.x * res.mPos.x + (res.mPos.y * res.mPos.y + res.mPos.z * res.mPos.z));
	return 0.0f;
}

template <typename T> static inline const T& Max_eba540(const T& a, const T& b) { return (b < a) ? a : b; }
// @ 0x00eba540
bool FUN_00eba540(const Vector3_s00eb6490* p, uint32_t flags)
{
	float len = sqrtf(p->x * p->x + p->y * p->y + p->z * p->z);
	int hit;
	float surf = 0.0f;

	if (flags & 0x400) {
		float d = FUN_00eba480(p, &hit);
		if (hit != 0)
			surf = Max_eba540(d, surf);
	}
	if (flags & 0x100) {
		float r = PlanetModel()->GetRadiusAt(p);
		surf = Max_eba540(r, surf);
	}
	if (flags & 0x200) {
		float wh = PlanetModel()->GetWaterHeight();
		surf = Max_eba540(wh, surf);
	}
	if (fabs(len - surf) < 0.1f)
		return true;
	return false;
}

// ---- s00eba650 ---------------------------------------------------------------------------------
typedef unsigned int  u32;
typedef unsigned char u8;
struct Query { void resolve(float* out, const float* pos, const float* dir); };
__forceinline bool mask_probe_a(const void* a, const void* b, void* out) { return FUN_00eba340((const Vector3_s00eb6490*)a, (const Vector3_s00eb6490*)b, (Vector3_s00eb6490*)out); }
__forceinline bool mask_probe_b(const void* a, const void* b) { return FUN_00eba0e0((const Vector3_s00eb6490*)a, (const Vector3_s00eb6490*)b); }
bool __cdecl mask_probe_c(const void* a, unsigned flags);
struct Vec3M {
	float x, y, z;
	Vec3M() {}
	Vec3M(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	Vec3M(const Vec3M& o) : x(o.x), y(o.y), z(o.z) {}
	Vec3M& operator=(const Vec3M& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec3Pair { Vec3M dir; Vec3M d; };

// @ 0x00eba650
bool __cdecl advance_test(const Vec3_s00b82470* a, const Vec3_s00b82470* b)
{
	Vec3Pair v;
	v.d.x = b->x - a->x;
	v.d.y = b->y - a->y;
	float inv = 1.0f;
	v.d.z = b->z - a->z;
	v.dir = v.d;

	float len = sqrtf(v.d.x * v.d.x + (v.d.y * v.d.y + v.d.z * v.d.z));
	if (len < 1.5258789e-05f)
		return false;

	inv /= len;
	v.dir = Vec3M(v.d.x * inv, v.d.y * inv, v.d.z * inv);

	PlanetModel()->resolve(&v.d.x, &a->x, &v.dir.x);

	float fy = v.d.y;
	_ReadWriteBarrier();
	if (v.d.x * v.d.x + (fy * fy + v.d.z * v.d.z) < 1.5258789e-05f)
		return false;

	float e0 = v.d.x - a->x;
	float e1 = v.d.y - a->y;
	float e2 = v.d.z - a->z;
	if (sqrtf(e0 * e0 + (e1 * e1 + e2 * e2)) < len)
		return true;
	return false;
}

// @ 0x00eba790
bool __cdecl mask_dispatch(const Vec3_s00b82470* a, const Vec3_s00b82470* b, unsigned mask)
{
	if ((mask & 0x400) != 0 && mask_probe_a(a, b, 0))
		return true;
	if ((mask & 0x100) != 0 && advance_test(a, b))
		return true;
	if ((mask & 0x200) != 0 && mask_probe_b(a, b))
		return true;
	return false;
}

// @ 0x00eba7f0
__declspec(noinline) bool __cdecl advance_dispatch(int mode, const Vec3_s00b82470* a, const Vec3_s00b82470* b, unsigned mask, bool flag)
{
	switch (mode) {
	case 2:
	case 3:
		return true;
	case 0:
	case 1:
		if (mask_probe_c(a, mask))
			return false;
		return mask_dispatch(b, a, mask) ? false : flag;
	}
	return flag;
}

#include "cSPVector3.h"
static __forceinline void SetVector(cSPVector3& out, const cSPVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
static __forceinline cSPVector3 Scaled(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / LengthOf(v);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}

// @ 0x00eba860
cSPVector3 __cdecl advance_radial(void* unused, const cSPVector3& start, float step)
{
    cSPVector3 position(start);
    cSPVector3 next;
    cSPVector3 probe = Sum(position, Scaled(UnitVector(position), step));
    while (mask_probe_a(&probe, &position, &next) &&
           (next.x != position.x || next.y != position.y || next.z != position.z)) {
        position = next;
        SetVector(probe, Sum(position, Scaled(UnitVector(position), step)));
    }
    return position;
}

// ---- continued s00eba650: ray/sphere, camera projection, tracked objects -----------------------
struct Viewer {
    void setup(void* a, void* b);                                     // 0x007c4900
    void camera_location_info(void* a, void* b, void* c, void* d);    // 0x007c3d30
};
struct AppObj { void** vtbl; };
typedef Viewer* (__thiscall* GetViewerFn)(AppObj*);

__forceinline SP::cIApp* SP_App() { return SP::App(); }   // 0x0067dd10
void __cdecl quat_from_directions(Vec4* q, const Vec3_s00b82470* from, const Vec3_s00b82470* to); // 0x00698180

static __forceinline Viewer* get_viewer(AppObj* app)
{
    return ((GetViewerFn)((void**)app->vtbl)[0x16])(app);
}

static __forceinline float Dot_s00eb_aa20(const Vec3_s00b82470& a, const Vec3_s00b82470& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Vec3_s00b82470 Difference_s00eb_aa20(const Vec3_s00b82470& a, const Vec3_s00b82470& b)
{
    Vec3_s00b82470 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline float LengthSquared_s00eb_aa20(const Vec3_s00b82470& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x00ebaa20
inline bool __cdecl ray_sphere(const Vec3_s00b82470* a, const Vec3_s00b82470* b, const Vec3_s00b82470* c, float radius, float* out)
{
    const Vec3_s00b82470 delta = Difference_s00eb_aa20(*a, *c);
    const Vec3_s00b82470& dir = *b;
    const float b2 = Dot_s00eb_aa20(dir, dir);
    const float dot = Dot_s00eb_aa20(dir, delta);
    const float c2 = (delta.x * delta.x + delta.y * delta.y) + delta.z * delta.z - radius * radius;
    const float disc = dot * dot - c2 * b2;
    if (disc < 0.0f)
        return false;

    float s  = sqrtf(disc);
    float t1 = -dot - s;
    float t2 = s - dot;
    if (t2 < 0.0f)
        return false;

    if (out != 0) {
        if (t1 <= 0.0f)
            *out = t2 / b2;
        else
            *out = t1 / b2;
    }
    return true;
}

typedef Vec3_s00b82470 Vector_00ebab30;
struct Plane_00ebab30 {
    float x, y, z, d;
    Plane_00ebab30(const Vector_00ebab30& n, float px, float py, float pz)
        : x(n.x), y(n.y), z(n.z) {
        float distance = pz * n.z;
        distance += px * n.x;
        distance += py * n.y;
        d = -distance;
    }
};
static inline bool IntersectPlane_00ebab30(const Vector_00ebab30& origin, const Vector_00ebab30& dir, const Plane_00ebab30& plane, float& t)
{
    const float denom = dir.x * plane.x + dir.y * plane.y + dir.z * plane.z;
    if (denom == 0.0f)
        return false;
    t = -((origin.x * plane.x + origin.y * plane.y + origin.z * plane.z + plane.d) / denom);
    return t >= 0.0f;
}
static inline float Scale_00ebab30(float value, float factor) { value *= factor; return value; }

// @ 0x00ebab30
Vec3_s00b82470* __cdecl camera_project(Vec3_s00b82470* out, const Vec3_s00b82470* ray)
{
    Vec3_s00b82470 dir, origin, cam;
    get_viewer((AppObj*)SP_App())->setup(&origin, &dir);
    get_viewer((AppObj*)SP_App())->camera_location_info(0, &cam, 0, 0);
    Vec3_s00b82470 normal;
    normal.x = -cam.x; normal.y = -cam.y; normal.z = -cam.z;
    const float pz = ray->z, py = ray->y, px = ray->x;
    const Plane_00ebab30 facing(normal, px, py, pz);
    float t;
    IntersectPlane_00ebab30(origin, dir, facing, t);
    Vec3_s00b82470 step;
    step.x = Scale_00ebab30(dir.x, t);
    step.y = Scale_00ebab30(dir.y, t);
    step.z = Scale_00ebab30(dir.z, t);
    origin.x += step.x; origin.y += step.y; origin.z += step.z;
    const float x = origin.x - px, y = origin.y - py, z = origin.z - pz;
    out->x = x; out->y = y; out->z = z;
    return out;
}

struct Tracked {
    u32  mode;        // +0x00  selector bits (9, 10) for the steering helper
    Vec3_s00b82470 dir;         // +0x04
    Vec4 quat;        // +0x10
    Vec3_s00b82470 offset;      // +0x20  camera-relative position
    float radius;     // +0x2c
    float speed;      // +0x30
    Vec3_s00b82470 dir2;        // +0x34
    bool flag;        // +0x40
    u8   pad41[3];
    Vec3_s00b82470 dir3;        // +0x44
};

static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
static __forceinline bool RayHitsSphere(const cSPVector3& position, const cSPVector3& offset, const cSPVector3& direction, const Vec3_s00b82470& center, const float& radius, float& t)
{
    cSPVector3 origin;
    SetVector(origin, Difference(position, offset));
    if (ray_sphere((const Vec3_s00b82470*)&origin, (const Vec3_s00b82470*)&direction, &center, radius, &t))
        return true;
    return false;
}
static __forceinline bool SteeringTarget(const cSPVector3& position, const cSPVector3& offset, const cSPVector3& direction, unsigned int mode, cSPVector3& target)
{
    cSPVector3 origin;
    SetVector(origin, Difference(position, offset));
    return FUN_00eba290((const Vec3_s00b82470*)&origin, (mode & 0x200) != 0, (mode & 0x400) != 0, (const Vec3_s00b82470*)&direction, (Vec3_s00b82470*)&target);
}
static __forceinline void ProjectOffset(Tracked* self)
{
    Vec3_s00b82470 projected;
    self->offset = *camera_project(&projected, &self->dir);
}
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct ViewRotation : Vec4 {
    ViewRotation() {}
    ViewRotation(float fx, float fy, float fz, float fw) { x = fx; y = fy; z = fz; w = fw; }
    ViewRotation& operator=(const ViewRotation& r) { x = r.x; y = r.y; z = r.z; w = r.w; return *this; }
};
static __forceinline ViewRotation operator*(const ViewRotation& a, const ViewRotation& b)
{
    const cSPVector3 av(a.x, a.y, a.z);
    const cSPVector3 bv(b.x, b.y, b.z);
    const cSPVector3 v = Sum(Sum(Scaled(bv, a.w), Scaled(av, b.w)), Cross(av, bv));
    return ViewRotation(v.x, v.y, v.z, a.w * b.w - Dot(av, bv));
}

static __forceinline cSPVector3& AsVector(Vec3_s00b82470& v) { return *(cSPVector3*)&v; }
static __forceinline void Subtract(cSPVector3& v, const cSPVector3& amount) { v.x -= amount.x; v.y -= amount.y; v.z -= amount.z; }
static __forceinline cSPVector3 Divided(const cSPVector3& v, const float& divisor)
{
    const float inverse = 1.0f / divisor;
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
struct FacingPlane {
    float x, y, z, d;
    FacingPlane(const cSPVector3& point, const cSPVector3& normal) : x(normal.x), y(normal.y), z(normal.z), d(-Dot(normal, point)) {}
};
static __forceinline bool IntersectPlane(const cSPVector3& origin, const cSPVector3& direction, const FacingPlane& plane, float& t)
{
    const float denominator = direction.x * plane.x + direction.y * plane.y + direction.z * plane.z;
    if (denominator == 0.0f)
        return false;
    const float distance = origin.x * plane.x + origin.y * plane.y + origin.z * plane.z + plane.d;
    const float hit = -(distance / denominator);
    t = hit;
    return hit >= 0.0f;
}

// @ 0x00ebacb0
static __declspec(noinline) void __cdecl advance_to_surface(Tracked* self)
{
    cSPVector3 direction, origin, camera;
    get_viewer((AppObj*)SP_App())->setup(&origin, &direction);
    get_viewer((AppObj*)SP_App())->camera_location_info(0, &camera, 0, 0);

    cSPVector3 up;
    SetVector(up, cSPVector3(-camera.x, -camera.y, -camera.z));
    cSPVector3 facing;
    SetVector(facing, UnitVector(AsVector(self->dir)));

    // the part of up that is perpendicular to the facing
    const float along = Dot(facing, up);
    Subtract(up, Scaled(facing, along));
    const float lengthSquared = Dot(up, up);
    if (lengthSquared < 1.5258789e-05f)
        return;
    const float length = sqrtf(lengthSquared);
    const cSPVector3 normal = Divided(up, length);

    const FacingPlane plane(AsVector(self->dir), normal);
    float t;
    const cSPVector3 local(Difference(origin, AsVector(self->offset)));
    if (!IntersectPlane(local, direction, plane, t))
        return;

    const cSPVector3 step = Scaled(direction, t);
    cSPVector3 target = Difference(origin, AsVector(self->offset));
    target.x += step.x;
    target.y += step.y;
    target.z += step.z;
    const cSPVector3 toTarget = Difference(target, AsVector(self->dir2));
    float distance = Dot(toTarget, facing);
    distance += self->speed;
    SetVector(AsVector(self->dir), Scaled(UnitVector(AsVector(self->dir2)), distance));
    ProjectOffset(self);
}

// @ 0x00ebafe0
__declspec(noinline) void __cdecl init_tracked(Tracked* t, int mode, const Vec3_s00b82470* dir, const Vec4* quat,
                          float radius, u32 flags)
{    t->dir  = *dir;
    t->quat = *quat;

    Vec3_s00b82470* d = &t->dir;
    t->speed = sqrtf(d->x * d->x + d->y * d->y + d->z * d->z);
    t->dir2 = t->dir;
    t->mode = flags;

    Vec3_s00b82470 tmp;
    t->offset = *camera_project(&tmp, d);

    t->flag = advance_dispatch(mode, d, d, t->mode, t->flag);
    t->dir3 = t->dir;
    t->radius = radius;}

// @ 0x00ebb0b0
static __declspec(noinline) void __cdecl track_camera_ray(Tracked* self)
{
    cSPVector3 position, direction;
    get_viewer((AppObj*)SP_App())->setup(&position, &direction);

    float t;
    if (RayHitsSphere(position, *(const cSPVector3*)&self->offset, direction, g_steering_origin, self->speed, t)) {
        const cSPVector3 step = Scaled(direction, t);
        cSPVector3 target = Difference(position, *(const cSPVector3*)&self->offset);
        target.x += step.x;
        target.y += step.y;
        target.z += step.z;
        ViewRotation turn;
        quat_from_directions(&turn, &self->dir, (const Vec3_s00b82470*)&target);
        const ViewRotation& previous = *(const ViewRotation*)&self->quat;
        *(ViewRotation*)&self->quat = turn * previous;
        self->dir = *(const Vec3_s00b82470*)&target;
        ProjectOffset(self);
    }
}

// ---- s00ebb4c0: planet path/waypoint dynamics + waypoint registry -----------------------------
// EASTL allocator entry point (0x00f473a0): size, tag, flags, debug, file, line.
#define ALLOC_FILE_S00EBB4C0 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

struct IRefObj { virtual void slot0(); virtual void slot4(); };
struct RbtreeNode_s00ebb4c0 { void destroy(void* node); };                    // 0xd0c930
struct Subtree_s00ebb4c0 { void nuke(void* root); };                          // 0x9a9600
struct C_00bf1b60 { void clear(); };                                     // 0xbf1b60
                      // 0xa1ad60
struct Avatar_s00ebb4c0 { char IsOnPlanetSurface() { return (char)((cAvatar_s00fe_6490*)this)->FUN_00ff6550(); } char isOther(); };                   // 0xff6550 / 0xff5b90
                       // 0xb1fdb0
struct TerraformMgr_s00ebb4c0 { int allowed(); };                             // 0xbbc670
typedef int*  (__thiscall *TSlotP)(void* o);
typedef int*  (__thiscall *TSlotP1)(void* o, void* a);
typedef float (__thiscall *TSlotF)(void* o);
typedef int   (__thiscall *TSlotIF)(void* o, float a);
typedef int   (__thiscall *TSlotI)(void* o, int a);
typedef void  (__thiscall *TSlotV)(void* o);
typedef void  (__thiscall *TSlotV1)(void* o, void* a);
typedef char  (__thiscall *TSlotC)(void* o);
#define VTSLOT_S00EBB4C0(o, off) (*(void**)((*(int*)(o)) + (off)))
struct Vector3_s00ebb4c0 { float x, y, z; Vector3_s00ebb4c0() {} Vector3_s00ebb4c0(float a,float b,float c):x(a),y(b),z(c){} };
struct WaypointXform_s00ebb4c0 {
    unsigned short id;
    unsigned short type;
    float x, y, z, w;
    Matrix3 rot;
};
struct WpRegistry { void dtor(); };                                            // 0xebbf00
struct WpIterator { int* mpNode; WpIterator(int* node) : mpNode(node) {} };
struct WpTree     { WpIterator insert(int pos, unsigned* key, char flag); };// 0xebbd70
struct WpList     { void grow(unsigned a2, unsigned a3); };                    // 0xebc1a0
struct Entry_s00ebc2f0;
struct EntryVec {
    Entry_s00ebc2f0* mpBegin;
    Entry_s00ebc2f0* mpEnd;
    Entry_s00ebc2f0* mpCap;
    void grow(unsigned end, unsigned element);   // 0x00ebc1a0
    void Append();                               // 0x00ebd190
    void PopBack() { FUN_00ebbb10((int)this); }                              // 0x00ebbb10
    void DestroyRange(Entry_s00ebc2f0* b, Entry_s00ebc2f0* e); // 0x00ebb820
};

extern "C" {
extern char DAT_016c7330;       // int* gCurPath      0x16c7330
extern char DAT_016c7334;       // int* gCurNode      0x16c7334
extern char DAT_016c7370;       // path struct        0x16c7370
extern char DAT_016c73b4;       //                    0x16c73b4
extern char DAT_016c7380;       //                    0x16c7380
extern float DAT_016c739c;      //                    0x16c739c
extern float DAT_016c73cc;      //                    0x16c73cc
extern float DAT_016c73d0;      //                    0x16c73d0
extern float DAT_016c73d4;      //                    0x16c73d4
extern float DAT_015a95e8;      //                    0x15a95e8
extern float DAT_015a95ec;      //                    0x15a95ec
extern char DAT_01186577;
extern float DAT_016c725c, DAT_016c7260, DAT_016c7264, DAT_016c7268, DAT_016c726c, DAT_016c7270;
}

__forceinline unsigned char FUN_00eba7f0(int a, void* b, void* c, unsigned d, unsigned char e) { return advance_dispatch(a, (const Vec3_s00b82470*)b, (const Vec3_s00b82470*)c, d, e != 0); }
__forceinline void* FUN_00eba170(void* a, void* out) { return (void*)FUN_00eba170((const cFlagSrc*)a, (int*)out); }
__forceinline void FUN_00ebafe0(void* a, int b, const void* dir, const void* quat, float f, int u) { init_tracked((Tracked*)a, b, (const Vec3_s00b82470*)dir, (const Vec4*)quat, f, u); }
void FUN_00ebb4c0(unsigned* p, int a2, int a3);
int  FUN_00ebbe30(int a, int b, int c);
int  FUN_00ebbdf0(int a, int b, int c);
__forceinline void cGonzagoTimer_dtor(void* p) { ((SP::cGonzagoTimer*)p)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
__forceinline void* FUN_00b5b800() { return (void*)SP::GetCurrentGameMode(); }
extern "C" void* SpaceGameGet();
namespace SP { void* GetUFOSimulator(); }
void  FUN_00921880(void* n, void* tree);
__forceinline void FUN_009216a0(void* node, void* parent, void* tree, int pos) { RBTreeInsert_009216a0((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)parent, (eastl::rbtree_node_base*)tree, pos); }
void  FUN_0059c190(Matrix3* dst, void* src);

namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

struct PanRange_s00ebb4c0 { char m_pad00[0xb0]; float m_x; float m_y; };
static __forceinline bool IsBusyState_s00ebb4c0()
{
    const int state = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    return state == 1 || state == 2;
}
struct TerraformState_s00ebb4c0 { int IsActive(int a); };

static __forceinline float SquaredLengthOf(const Vec3_s00b82470& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
typedef rw::math::fpu::Vector3Template<float, 0> TrackedVector;
static __forceinline TrackedVector Times(const TrackedVector& v, float f)
{
    TrackedVector r;
    r.x = v.x * f;
    r.y = v.y * f;
    r.z = v.z * f;
    return r;
}
static __forceinline float InverseLengthOf(const TrackedVector& v) { return 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
static __forceinline TrackedVector UnitOf(const TrackedVector& v) { return Times(v, InverseLengthOf(v)); }
static __forceinline void SetTo(TrackedVector& out, const TrackedVector& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// Moves a tracked object one step: steers it, keeps it above the ground and the water, and notes whether it moved.
// @ 0x00ebb4c0
void FUN_00ebb4c0(unsigned* p, int mode, int owner)
{
    Tracked* const self = (Tracked*)p;
    if (self->mode & 0x1000)
        mode = 1;
    switch (mode) {
    case 1: follow_steering(self); break;
    case 2: advance_to_surface(self); break;
    case 3: track_camera_ray(self); break;
    }

    cSPVector3& position = *(cSPVector3*)&self->dir3;
    const cSPVector3 previous(position);
    self->dir3 = self->dir;
    if (self->mode & 1) {
        const float distance = SquaredLengthOf(self->dir);
        const float radius = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned int)&self->dir3);
        if (distance < radius * radius)
            SetTo(*(TrackedVector*)&self->dir3, Times(UnitOf(*(TrackedVector*)&self->dir3), radius));
    }
    if (self->mode & 2) {
        const float distance = SquaredLengthOf(self->dir3);
        const float radius = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->waterHeight();
        if (distance < radius * radius)
            SetTo(*(TrackedVector*)&self->dir3, Times(UnitOf(*(TrackedVector*)&self->dir3), radius));
    }
    if (self->mode & 4)
        self->dir3 = *(const Vec3_s00b82470*)&advance_radial((void*)&previous, position, self->radius);
    self->flag = advance_dispatch(owner, (const Vec3_s00b82470*)&previous, &self->dir3, self->mode, self->flag);
}

// @ 0x00ebb720
void FUN_00ebb720(int* p, int a2)
{
    if (p == 0) {
        *(int*)&DAT_016c7334 = 0;
        *(int*)&DAT_016c7330 = 0;
        return;
    }
    SP::cSpatialObject* sp = (SP::cSpatialObject*)p;
    if (*(int*)&DAT_016c7330 != (int)p) {
        SP::cMWModel* model = sp->GetModel();
        cSPBoundingBox* box = &model->mBoundingBox;
        cSPVector3 extents;
        extents.x = box->mMax.x - box->mMin.x;
        extents.y = box->mMax.y - box->mMin.y;
        extents.z = box->mMax.z - box->mMin.z;
        float q = extents.y * sp->GetScale();
        init_tracked((Tracked*)&DAT_016c7370, 0,
            (const Vec3_s00b82470*)&sp->GetPosition(),
            (const Vec4*)&sp->GetOrientation(), q, a2);

        *(int*)&DAT_016c7330 = (int)p;
    }
    int iVar5 = (int)FUN_00eba170(&DAT_016c7370, &p);
    if (*(int*)&DAT_016c7334 != iVar5) {
        *(int*)&DAT_016c7334 = iVar5;
        FUN_00ebafe0(&DAT_016c7370, iVar5, &DAT_016c73b4, &DAT_016c7380, DAT_016c739c, a2);
    }
    FUN_00ebb4c0((unsigned*)&DAT_016c7370, *(int*)&DAT_016c7334, (int)p);
    sp->SetPosition(*(const cSPVector3*)&DAT_016c73b4);
    sp->SetOrientation(*(const cSPQuaternion*)&DAT_016c7380);
}

// @ 0x00ebb8b0
__declspec(noinline) bool AreEffectsActive()
{
    if (IsBusyState_s00ebb4c0())
        return false;
    switch ((int)FUN_00b5b800()) {
    case 0x1654c05: {
        Avatar_s00ebb4c0* const avatar = (Avatar_s00ebb4c0*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar();
        if (avatar && (avatar->IsOnPlanetSurface() || avatar->isOther() || ((char*)avatar)[0x158]))
            return false;
        return ((TerraformState_s00ebb4c0*)((void* (*)())SP::TerraformingManager)())->IsActive(0) == 0;
    }
    case 0x1654c10: {
        char* const view = *(char**)(*(char**)((char*)&gpGlobalUI) + 0x18);
        if (view == 0 || view[0x18d] == 0)
            return false;
        const PanRange_s00ebb4c0& range = *(const PanRange_s00ebb4c0*)SP::GetActivePlanetRecord();
        return range.m_x > DAT_015a95ec || DAT_015a95e8 > range.m_x || range.m_y > DAT_015a95ec || DAT_015a95e8 > range.m_y;
    }
    }
    return false;
}

struct WpVector_s00ebb4c0 {
    float x, y, z;
    __forceinline WpVector_s00ebb4c0() {}
    __forceinline WpVector_s00ebb4c0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
__forceinline WpVector_s00ebb4c0 operator*(const WpVector_s00ebb4c0& a, float s)
{ return WpVector_s00ebb4c0(a.x * s, a.y * s, a.z * s); }
__forceinline float Dot_s00ebb4c0(const WpVector_s00ebb4c0& a, const WpVector_s00ebb4c0& b)
{ return a.x * b.x + a.y * b.y + a.z * b.z; }
struct WpSpatial_s00ebb4c0 {
    __forceinline const WpVector_s00ebb4c0& Position()
    { return *(const WpVector_s00ebb4c0*)((TSlotP)VTSLOT_S00EBB4C0(this, 0x2c))(this); }
    __forceinline const WpVector_s00ebb4c0& Heading(WpVector_s00ebb4c0* out)
    { return *(const WpVector_s00ebb4c0*)((TSlotP1)VTSLOT_S00EBB4C0(this, 0x5c))(this, out); }
};
struct WpAvatar_s00ebb4c0 { char m_pad00[0xc0]; WpSpatial_s00ebb4c0 mSpatial; };

// @ 0x00ebb980
__declspec(noinline) void GetFocusPoint(int* p1, float* p2)
{
    WpVector_s00ebb4c0* const position = (WpVector_s00ebb4c0*)p1;
    WpVector_s00ebb4c0* const heading = (WpVector_s00ebb4c0*)p2;
    WpVector_s00ebb4c0 local;
    if (FUN_00b5b800() == (void*)0x1654c05)
    {
        char* const inventory = (char*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
        WpSpatial_s00ebb4c0* const spatial = (WpSpatial_s00ebb4c0*)(inventory + 0x34);
        *position = spatial->Position();
        const WpVector_s00ebb4c0& speed = *(const WpVector_s00ebb4c0*)(inventory + 0x724);
        const WpVector_s00ebb4c0 velocity = speed * 1000.0f;
        heading->x = velocity.x;
        heading->y = velocity.y;
        heading->z = velocity.z;
        float sum = velocity.x * velocity.x;
        sum += velocity.y * velocity.y;
        sum += velocity.z * velocity.z;
        if (sum < 1.0f)
            *heading = spatial->Heading(&local);
        return;
    }
    if (*(int*)(*(char**)((char*)&gpGlobalUI) + 0xcc) == 2)
    {
        WpAvatar_s00ebb4c0* const avatar = (WpAvatar_s00ebb4c0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
        *position = avatar->mSpatial.Position();
        *heading = avatar->mSpatial.Heading(&local);
        return;
    }
    *position = *(const WpVector_s00ebb4c0*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->offsetDir(&local);
    *heading = *(const WpVector_s00ebb4c0*)&DAT_016c73cc;
}

// @ 0x00ebb820
__declspec(noinline) void __stdcall FUN_00ebb820(unsigned a, unsigned b)
{
    typedef int (__thiscall *ReleaseFunction)(void*);
    for (; a < b; a += 0x50) {
        void* object = *(void**)(a + 0x4c);
        if (object)
            ((ReleaseFunction)VTSLOT_S00EBB4C0(object, 4))(object);
        object = *(void**)(a + 0x48);
        if (object)
            ((ReleaseFunction)VTSLOT_S00EBB4C0(object, 4))(object);
        cGonzagoTimer_dtor((void*)(a + 0x28));
    }
}

// @ 0x00ebb860
struct RcObj_ebb860 { virtual void AddRef(); virtual void Release(); };
int FUN_00ebb860(int a, int b, int c)
{
    while (a != b) {
        if (RcObj_ebb860* p = *(RcObj_ebb860**)(a + 0x4c))
            p->Release();
        if (RcObj_ebb860* p = *(RcObj_ebb860**)(a + 0x48))
            p->Release();
        cGonzagoTimer_dtor((void*)(a + 0x28));
        a += 0x50;
        c += 0x50;
    }
    return c;
}

// @ 0x00ebbb10
__declspec(noinline) void __fastcall FUN_00ebbb10(int p)
{
    *(int*)(p + 4) -= 0x50;
    int iVar1 = *(int*)(p + 4);
    IRefObj* o = *(IRefObj**)(iVar1 + 0x4c);
    if (o)
        o->slot4();
    o = *(IRefObj**)(iVar1 + 0x48);
    if (o)
        o->slot4();
    cGonzagoTimer_dtor((void*)(iVar1 + 0x28));
}

static __forceinline double RandomInRange(double low, double high)
{
    const double value = low + (high - low) * SP::sMathRandom.RandomDoubleUniform();
    if (value >= high)
        return high;
    if (value < low)
        return low;
    return value;
}

// A random unit vector in the plane: points in the square are drawn until one is inside the circle.
// @ 0x00ebbb40
__declspec(noinline) void FUN_00ebbb40(float* direction)
{
    struct { float x, y; } point;
    float squaredLength;
    do {
        point.x = (float)RandomInRange(-1.0, 1.0);
        point.y = (float)RandomInRange(-1.0, 1.0);
        squaredLength = point.x * point.x + point.y * point.y;
    } while (squaredLength > 1.0f || squaredLength < 0.0001f);
    const float length = sqrtf(squaredLength);
    direction[0] = point.x / length;
    direction[1] = point.y / length;
}

// ---- lifted, byte-exact (from s00ebbc10 / s00ebbcd0) -----------------------------------------
struct il2c_vc0_s00ebbc10 { virtual void s0(); };
struct il2c_vc1_s00ebbc10 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00ebbc10 { virtual void s0(); };
struct il2c_vc3_s00ebbc10 { virtual void s0(); virtual void s1(); };
template<class T> __forceinline T& hs_bind_s00ebbc10(T& x) { T& r = x; return r; }

// @ 0x00ebbc10
extern "C" int __fastcall FUN_00ebbc10(char* self, int edx_unused, int a4)
{
    int t1004; int t1006; int t1007; int t1008; int t1009; int t1010; int t1011;
    int t1012; int t1013; int t1014; int t1015; int t1016; int t1017; int t1018;
    unsigned char t1019; int t1020; int t1021; int t1022; int t1025; int t1031;
    int t1035; int t1036; int t1039; int t1045; int t1050;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)(*(int*)((char*)(t1006)));
    *(int*)((char*)(hs_bind_s00ebbc10(t1004))) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1004) + 4) = (int)(t1008);
    *(float*)((char*)(t1004) + 8) = (float)(*(float*)((char*)(t1006) + 8));
    t1009 = (int)(*(int*)((char*)(t1006) + 12));
    *(int*)((char*)(t1004) + 12) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1006) + 16));
    *(int*)((char*)(t1004) + 16) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1006) + 20));
    *(int*)((char*)(t1004) + 20) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1006) + 24));
    *(int*)((char*)(t1004) + 24) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1006) + 28));
    *(int*)((char*)(t1004) + 28) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1006) + 32));
    *(int*)((char*)(t1004) + 32) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1006) + 48));
    *(int*)((char*)(t1004) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1006) + 52));
    *(int*)((char*)(t1004) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1006) + 56));
    *(int*)((char*)(t1004) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1006) + 60));
    *(int*)((char*)(t1004) + 60) = (int)(t1018);
    t1019 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 64));
    *(unsigned char*)((char*)(t1004) + 64) = (unsigned char)(t1019);
    t1020 = (int)(*(int*)((char*)(t1006) + 68));
    *(int*)((char*)(t1004) + 68) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1006) + 72));
    t1022 = (int)(*(int*)((char*)(t1004) + 72));
    if (t1021 != t1022) {
        if (t1021 != (int)0) {
            t1025 = (int)(t1021);
            ((il2c_vc0_s00ebbc10*)(t1025))->s0();
        }
        *(int*)((char*)(t1004) + 72) = (int)(t1021);
        if (t1022 != (int)0) {
            t1031 = (int)(t1022);
            ((il2c_vc1_s00ebbc10*)(t1031))->s1();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1006) + 76));
    t1036 = (int)(*(int*)((char*)(t1004) + 76));
    if (t1035 != t1036) {
        if (t1035 != (int)0) {
            t1039 = (int)(t1035);
            ((il2c_vc2_s00ebbc10*)(t1039))->s0();
        }
        *(int*)((char*)(t1004) + 76) = (int)(t1035);
        if (t1036 != (int)0) {
            t1045 = (int)(t1036);
            ((il2c_vc3_s00ebbc10*)(t1045))->s1();
        }
    }
    t1050 = (int)(t1004);
    return (int)(t1050);
}

struct il2c_vc0_s00ebbcd0 { virtual void s0(); };
struct il2c_vc1_s00ebbcd0 { virtual void s0(); };

// @ 0x00ebbcd0
extern "C" int __fastcall FUN_00ebbcd0(char* self, int edx_unused, int a4)
{
    int t1002; int t1004; int t1005; int t1006; int t1007; int t1008; int t1009;
    int t1010; unsigned char t1011; int t1012; int t1013; int t1019; int t1026;
    t1002 = (int)((int)(self));
    int& t1002_r = t1002;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(t1002_r)) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1002_r) + 4) = (int)(t1006);
    *(float*)((char*)(t1002_r) + 8) = (float)(*(float*)((char*)(t1004) + 8));
    *(float*)((char*)(t1002_r) + 12) = (float)(*(float*)((char*)(t1004) + 12));
    *(float*)((char*)(t1002_r) + 16) = (float)(*(float*)((char*)(t1004) + 16));
    *(float*)((char*)(t1002_r) + 20) = (float)(*(float*)((char*)(t1004) + 20));
    *(float*)((char*)(t1002_r) + 24) = (float)(*(float*)((char*)(t1004) + 24));
    *(float*)((char*)(t1002_r) + 28) = (float)(*(float*)((char*)(t1004) + 28));
    *(float*)((char*)(t1002_r) + 32) = (float)(*(float*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002_r) + 40) = (int)((int)((unsigned char*)g_grobBaseTable));
    *(int*)((char*)(t1002_r) + 44) = (int)((int)0);
    t1007 = (int)(*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002_r) + 48) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002_r) + 52) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002_r) + 56) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002_r) + 60) = (int)(t1010);
    t1011 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 64));
    *(unsigned char*)((char*)(t1002_r) + 64) = (unsigned char)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 68));
    *(int*)((char*)(t1002_r) + 68) = (int)(t1012);
    *(int*)((char*)(t1002_r) + 40) = (int)((int)((unsigned char*)g_grobTable));
    t1013 = (int)(*(int*)((char*)(t1004) + 72));
    *(int*)((char*)(t1002_r) + 72) = (int)(t1013);
    if (t1013 != (int)0) {
        ((il2c_vc0_s00ebbcd0*)(t1013))->s0();
    }
    t1019 = (int)(*(int*)((char*)(t1004) + 76));
    *(int*)((char*)(t1002_r) + 76) = (int)(t1019);
    if (t1019 != (int)0) {
        ((il2c_vc1_s00ebbcd0*)(t1019))->s0();
    }
    t1026 = (int)(t1002_r);
    return (int)(t1026);
}

extern "C" char g_148889c[];

// @ 0x00ebbd70
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
WpIterator WpTree::insert(int pos, unsigned* key, char flag)
{
    int self = (int)this;
    int cond;
    do {
        if ((unsigned char)flag == 0) {
            if (pos != self + 4) {
                if (*key >= *(unsigned*)(pos + 16)) {
                    cond = 1;
                    break;
                }
            }
        }
        cond = 0;
    } while (0);
    int n = (int)operator new[](20, (char const*)g_013f09b4, 0, 0, (char const*)g_013ebb38, 209);
    unsigned* value = (unsigned*)(n + 16);
    if (value != 0)
        *value = *key;
    FUN_009216a0((void*)n, (void*)pos, (void*)(self + 4), cond);
    *(int*)(self + 20) += 1;
    return WpIterator((int*)n);
}

struct WpTree_s00eb_bf00 { unsigned mPad[3]; void* mpRoot; void destroy(void* node); };
struct WpSubtree_s00eb_bf00 { unsigned mPad[3]; void* mpRoot; void nuke(void* root) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)root); } };
struct WpRecords_s00eb_bf00 { int* mpBegin; int* mpEnd; void FUN_00ebb820(unsigned a, unsigned b); };

// @ 0x00ebbf00
void WpRegistry::dtor()
{
    int* p = (int*)this;
    WpTree_s00eb_bf00* tree = (WpTree_s00eb_bf00*)((char*)p + 0x4c);
    *(void**)p = g_148889c;
    tree->destroy(tree->mpRoot);
    WpSubtree_s00eb_bf00* sub = (WpSubtree_s00eb_bf00*)((char*)p + 0x30);
    sub->nuke(sub->mpRoot);
    ((C_00bf1b60*)((char*)p + 0x1c))->clear();
    WpRecords_s00eb_bf00* recs = (WpRecords_s00eb_bf00*)((char*)p + 8);
    recs->FUN_00ebb820((unsigned)recs->mpBegin, (unsigned)recs->mpEnd);
    int* q = recs->mpBegin;
    if (q != 0 && *(q - 1) != 0)
        operator delete[](q);
    *(void**)p = ((char*)kRefCountBaseVtbl);
}

// @ 0x00ebbf60
struct TreeObject_s00ebbf60 {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void Destroy(int flags);
};
struct Node00d0c930 {
    Node00d0c930* right; Node00d0c930* left; Node00d0c930* parent;
    bool red; char pad0d[3];
};
struct TreeNode_s00ebbf60 : Node00d0c930 { unsigned key; TreeObject_s00ebbf60* value; };
struct Tree00d0c930 {
    unsigned allocator; Node00d0c930 anchor; unsigned count;
    void Erase(Node00d0c930* node);
    void Clear() {
        Erase(anchor.parent);
        anchor.left = &anchor; anchor.right = &anchor; anchor.parent = 0; anchor.red = false; count = 0;
    }
};
struct TreeOwner { char pad00[0x4c]; Tree00d0c930 objects; void ClearObjects(); };
__declspec(noinline) void TreeOwner::ClearObjects()
{
    for (Node00d0c930* node = objects.anchor.left; node != &objects.anchor;
         node = (Node00d0c930*)RBTreeIncrement((RBNode *)node))
        ((TreeNode_s00ebbf60*)node)->value->Destroy(1);
    objects.Clear();
}

// A cached waypoint: refcounted, and told where the player's object is.
struct WpXform_s00ebb4c0 {
    unsigned short id;
    unsigned short type;
    Vector3_s00ebb4c0 position;
    float w;
    Matrix3 rot;
};
struct WpRef_s00ebbfb0 {
    virtual void slot00();
    virtual void Release();
    virtual void slot08();
    virtual void Refresh(int arg);
    virtual bool IsActive();
    virtual void slot14();
    virtual void SetTransform(const WpXform_s00ebb4c0* xf);
};
struct WpNode_s00ebbfb0 : Node00d0c930 {
    unsigned key;
    WpRef_s00ebbfb0* value;
};
struct WpKeyTree_s00ebbfb0 {
    unsigned allocator;
    Node00d0c930 anchor;
    unsigned count;
    WpKeyTree_s00ebbfb0()
        : anchor()
    {
        anchor.right = &anchor;
        anchor.left = &anchor;
        anchor.parent = 0;
        anchor.red = false;
        count = 0;
    }
    Node00d0c930* Find(unsigned key)
    {
        Node00d0c930* node = anchor.parent;
        Node00d0c930* hit = &anchor;
        while (node) {
            if (!(((WpNode_s00ebbfb0*)node)->key < key)) {
                hit = node;
                node = node->left;
            } else {
                node = node->right;
            }
        }
        if (hit != &anchor && !(key < ((WpNode_s00ebbfb0*)hit)->key))
            return hit;
        return &anchor;
    }
};
struct WpQuaternion_s00ebbfb0 {
    float x, y, z, w;
};
struct WpObjArg_s00ebbfb0 {
    int* p;
};
struct WpCuller {
    char pad00[0x30];
    WpKeyTree_s00ebbfb0 known;
    char pad48[4];
    WpKeyTree_s00ebbfb0 waypoints;
    void cull(WpObjArg_s00ebbfb0 a2);
};

// @ 0x00ebbfb0
void WpCuller::cull(WpObjArg_s00ebbfb0 a2)
{
    if (waypoints.count == 0)
        return;
    int* obj = a2.p != 0 ? ((TSlotP1)(VTSLOT_S00EBB4C0(a2.p, 0x5c)))(a2.p, &DAT_01186577) : 0;
    const Vector3_s00ebb4c0* pos = (const Vector3_s00ebb4c0*)((TSlotP)(VTSLOT_S00EBB4C0(obj, 0x2c)))(obj);
    WpQuaternion_s00ebbfb0 local;
    Matrix3 m;
    int* q = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->orient(&local, (void*)pos);
    FUN_0059c190(&m, q);
    Node00d0c930* node = waypoints.anchor.left;
    WpKeyTree_s00ebbfb0& tree = waypoints;
    while (node != &tree.anchor) {
        WpRef_s00ebbfb0* ref = ((WpNode_s00ebbfb0*)node)->value;
        unsigned key = ((WpNode_s00ebbfb0*)node)->key;
        if (known.Find(key) == &known.anchor)
            ref->Refresh(0);
        if (ref->IsActive()) {
            WpXform_s00ebb4c0 xf;
            xf.position = *pos;
            xf.w = 1.0f;
            xf.rot = m;
            xf.id = 6;
            xf.type = 2;
            ref->SetTransform(&xf);
            node = (Node00d0c930*)RBTreeIncrement((RBNode *)node);
        } else {
            waypoints.count -= 1;
            Node00d0c930* next = (Node00d0c930*)RBTreeIncrement((RBNode *)node);
            FUN_00921880(node, &waypoints.anchor);
            WpRef_s00ebbfb0* value = ((WpNode_s00ebbfb0*)node)->value;
            if (value != 0)
                value->Release();
            operator delete[](node);
            node = next;
        }
    }
}

// A ref-counted object; its vtable pointer is set by each constructor in the chain.
struct RefCounted_s00ebc120 {
    const void* vtable;     // +0x00
    int         mRefCount;  // +0x04
    RefCounted_s00ebc120()
    {
        mRefCount = 0;
        vtable = ((char*)kRefCountBaseVtbl);
    }
};
struct WpRegistryBase_s00ebc120 : RefCounted_s00ebc120 {
    WpRegistryBase_s00ebc120() { vtable = g_148889c; }
};
struct PtrTriple_s00ebc120 {
    unsigned mBegin, mEnd, mCapacity;
    PtrTriple_s00ebc120() : mBegin(0), mEnd(0), mCapacity(0) {}
};
// The waypoint registry (vtable 0x148889c).
struct WpRegistryObj : WpRegistryBase_s00ebc120 {
    PtrTriple_s00ebc120   mRecords;   // +0x08 0x50-byte records
    char                  pad14[8];
    PtrTriple_s00ebc120   mList;      // +0x1c
    char                  pad28[8];
    WpKeyTree_s00ebbfb0   known;      // +0x30
    char                  pad48[4];
    WpKeyTree_s00ebbfb0   waypoints;  // +0x4c
    WpRegistryObj();
};

// @ 0x00ebc120
WpRegistryObj::WpRegistryObj()
{
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

static __forceinline int* WpStub_asg(int* self, int* src)
{
    return (int*)FUN_00ebbc10((char*)self, 0, (int)src);
}
static __forceinline int* WpStub_cpy(int* self, int* src)
{
    return (int*)FUN_00ebbcd0((char*)self, 0, (int)src);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00ebbc10_s00ebc1a0 { void FUN_00ebbc10(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00ebc1a0 {
    __forceinline void f_s00ebc1a0() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                operator delete[]((void *)t1064);
            }
        }
    }
};
// @ 0x00ebc1a0
void EntryVec::grow(unsigned a2, unsigned a3)
{
    int t1069, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)a3;
        if ((unsigned int)a3 >= a2) {
            if ((unsigned int)a3 < t1004) {
                t1008 = (int)a3 + 80;
            }
        }
        if (t1004 != 0) {
            ((void(__thiscall*)(void*, unsigned int))&FUN_00ebbcd0)((void*)t1004, (unsigned int)(t1004 + (-80)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00ebbe30)(a2, (unsigned int)(t1013 + (-80)), t1013);
        ((C_00ebbc10_s00ebc1a0*)a2)->FUN_00ebbc10(t1008);
        *(int*)((char*)t1003 + 4) += 80;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 80;
    if (t1032 != 0) {
        t1069 = t1032 + t1032;
    } else {
        t1069 = 1;
    }
    if (t1069 != 0) {
        int t1034 = t1069 + (t1069 * 4);
        t1070 = (int)operator new[]((unsigned int)(t1034 * 16), (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1070 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)((int(__cdecl*)(...))&FUN_00ebbdf0)(t1042, a2, t1070);
    ((void(__cdecl*)(...))&FUN_00ebb860)(t1042, a2, t1070);
    if (t1043 != 0) {
        ((void(__thiscall*)(void*, unsigned int))&FUN_00ebbcd0)((void*)t1043, a3);
    }
    int t1057 = t1043 + 80;
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1071 = (int)((int(__cdecl*)(...))&FUN_00ebbdf0)(a2, t1056, t1057);
    ((void(__cdecl*)(...))&FUN_00ebb860)(a2, t1056, t1057);
    ((il2c_m1_00ebc1a0*)t1003)->f_s00ebc1a0();
    *(int*)t1003 = t1070;
    *(int*)((char*)t1003 + 4) = t1071;
    *(int*)((char*)t1003 + 8) = (((t1069 + (t1069 * 4)) * 16) + t1070);
}

// @ 0x00ebb2e0
static __declspec(noinline) void __cdecl follow_steering(Tracked* self)
{
    cSPVector3 position, direction;
    get_viewer((AppObj*)SP_App())->setup(&position, &direction);

    cSPVector3 target;
    if (SteeringTarget(position, *(const cSPVector3*)&self->offset, direction, self->mode, target)) {
        ViewRotation turn;
        quat_from_directions(&turn, &self->dir, (const Vec3_s00b82470*)&target);
        const ViewRotation& previous = *(const ViewRotation*)&self->quat;
        *(ViewRotation*)&self->quat = turn * previous;
        self->dir = *(const Vec3_s00b82470*)&target;
        ProjectOffset(self);
    }
}

// ---- s00ebc2f0: effects post-update / tool effects -------------------------------------------
#define PVC2F0(n) virtual void pv##n##_s00ebc2f0();
Matrix3* Matrix3FromQuaternion_s00ebc2f0(Matrix3* out, const Quat* q);   // 0x0059c190

struct EffectHandle_s00ebc2f0 {
    virtual void AddRef(); virtual void Release(); virtual void Stop(int);
};
struct EffectDef_s00ebc2f0;
struct RefPtr_s00ebc2f0 {
    EffectHandle_s00ebc2f0* mpObject;
    RefPtr_s00ebc2f0() : mpObject(0) {}
    ~RefPtr_s00ebc2f0() { if (mpObject) mpObject->Release(); }
};
struct Entry_s00ebc2f0 {
    EffectDef_s00ebc2f0* def; int state; float radius; Vec3_s00b82470 pos; Vec3_s00b82470 vel; unsigned pad24;
    SP::cGonzagoTimer timer; RefPtr_s00ebc2f0 effect1; RefPtr_s00ebc2f0 effect2;
    void MoveFrom(Entry_s00ebc2f0* src);         // 0x00ebbc10
};

struct PlanetRecord_s00ebc2f0 { unsigned char pad[0xb0]; float humidity; float temperature; };
__forceinline PlanetRecord_s00ebc2f0* GetActivePlanetRecord_s00ebc2f0() { return (PlanetRecord_s00ebc2f0*)SP::GetActivePlanetRecord(); }               // 0x010212a0
struct cPlanetModel_s00b7e3e0 {
    bool FUN_00b7e3e0(float* pos);
    bool IsUnderWater(const Vec3_s00b82470* pos) { return FUN_00b7e3e0((float*)pos); }                                       // 0x00b7e3e0
    Vec3_s00b82470* SnapToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in);                      // 0x00b81630
    Quat* BuildSurfaceOrientation(Quat* out, const Vec3_s00b82470* pos) { return (Quat*)((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos); }           // 0x00b7f190
};
__forceinline cPlanetModel_s00b7e3e0* GetPlanetModel_s00ebc2f0() { return (cPlanetModel_s00b7e3e0*)SP::PlanetModel(); }   // 0x00b3d350
struct TerraformingManager_s00ebc2f0 { int GetState(PlanetRecord_s00ebc2f0* planet); }; // 0x00bbc670
__forceinline TerraformingManager_s00ebc2f0* GetTerraformingManager_s00ebc2f0() { return (TerraformingManager_s00ebc2f0*)SP::TerraformingManager(); } // 0x00b3d430

struct EffectDef_s00ebc2f0 {
    unsigned pad00; unsigned effectIdA; unsigned effectIdB; unsigned animId; unsigned mask;
    int type; float radius; float radiusOffset; float scale; unsigned pad24[3];
    float startDelay; float lifetime; float magnitude;
    unsigned char continuous; unsigned char scaleByObj; unsigned char pad3e[2];
    float mulNoFlagB; float mulWithAnim; float accel; float moverScale; unsigned pad50;
};
struct EffectDefTable_s00ebc2f0 { unsigned pad00[6]; EffectDef_s00ebc2f0* begin; EffectDef_s00ebc2f0* end; };
void* GetEffectRegistry();   // 0x010408b0
__forceinline EffectDefTable_s00ebc2f0* GetEffectDefTable_s00ebc2f0() { return (EffectDefTable_s00ebc2f0*)GetEffectRegistry(); }

struct cFeedbackEvent_s00ebc2f0 {
    virtual void AddRef(); virtual void Release(); virtual void Stop(int reason); virtual void v3();
    virtual bool IsValid(); virtual void v5(); virtual void SetTransform(const void* xform);
};
template <class T> struct AutoRefCount_s00ebc2f0 {
    T* mpObject;
    AutoRefCount_s00ebc2f0& operator=(const AutoRefCount_s00ebc2f0& rhs); // 0x00ac9480
};
struct EffectsManager_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6)
    PVC2F0(7) PVC2F0(8) PVC2F0(9) PVC2F0(10)
    virtual bool PlayEffect(unsigned id, int flags, cFeedbackEvent_s00ebc2f0** out);
};
__forceinline EffectsManager_s00ebc2f0* GetEffectsManager_s00ebc2f0() { return (EffectsManager_s00ebc2f0*)SP::EffectsManager(); } // 0x0067ddd0

struct RbtreeNodeBase_s00ebc2f0 {
    RbtreeNodeBase_s00ebc2f0* mpNodeRight; RbtreeNodeBase_s00ebc2f0* mpNodeLeft;
    RbtreeNodeBase_s00ebc2f0* mpNodeParent; char mColor; char pad0d[3];
};
struct FeedbackNode_s00ebc2f0 {
    FeedbackNode_s00ebc2f0* mpNodeRight; FeedbackNode_s00ebc2f0* mpNodeLeft;
    FeedbackNode_s00ebc2f0* mpNodeParent; char mColor; char pad0d[3];
    unsigned mnKey; cFeedbackEvent_s00ebc2f0* mpEvent;
};
struct WorldMap_s00ebc2f0 {
    unsigned mCompare; RbtreeNodeBase_s00ebc2f0 mAnchor; unsigned mnSize; unsigned mAllocator;
    struct InsertResult { void* mpNode; bool mbInserted; char pad05[3]; };
    void InsertUnique(InsertResult* out, const unsigned* key, int reserved); // 0x00ebbe70
    __declspec(noalias) InsertResult InsertUnique(const unsigned& key, eastl::true_type);   // 0x00ebbe70
};
struct EntryIter { FeedbackNode_s00ebc2f0* mpNode; };
struct EntryMap {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp, for every map with this node layout
    __declspec(noalias) EntryIter Find(const unsigned& key);            // 0x00e5c780
};
struct FeedbackEventMap_s00ebc2f0 {
    unsigned mCompare; RbtreeNodeBase_s00ebc2f0 mAnchor; unsigned mnSize; unsigned mAllocator;
    FeedbackNode_s00ebc2f0* End() { return (FeedbackNode_s00ebc2f0*)&mAnchor; }
    void Find(FeedbackNode_s00ebc2f0** out, const unsigned* key);       // 0x00e5c780
    AutoRefCount_s00ebc2f0<cFeedbackEvent_s00ebc2f0>* GetOrInsert(const unsigned* key) { return (AutoRefCount_s00ebc2f0<cFeedbackEvent_s00ebc2f0>*)&((EventMap_s00dd_85c0*)this)->GetOrInsert(*key); } // 0x00dd85c0
};

struct ILocomotive_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6)
    PVC2F0(7) PVC2F0(8) PVC2F0(9) PVC2F0(10)
    virtual const Vec3_s00b82470* GetPosition();
    PVC2F0(12) PVC2F0(13) PVC2F0(14) PVC2F0(15) PVC2F0(16) PVC2F0(17)
    PVC2F0(18) PVC2F0(19) PVC2F0(20) PVC2F0(21) PVC2F0(22) PVC2F0(23)
    PVC2F0(24) PVC2F0(25) PVC2F0(26) PVC2F0(27) PVC2F0(28) PVC2F0(29)
    PVC2F0(30) PVC2F0(31) PVC2F0(32) PVC2F0(33) PVC2F0(34) PVC2F0(35)
    PVC2F0(36) PVC2F0(37) PVC2F0(38) PVC2F0(39) PVC2F0(40) PVC2F0(41) PVC2F0(42)
    virtual unsigned GetEffectKey();
};
struct ICombatant_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5)
    virtual void ApplyImpulse(float mag, int a, int b, const Vec3_s00b82470* dir, int c);
    PVC2F0(7) PVC2F0(8) PVC2F0(9) PVC2F0(10) PVC2F0(11) PVC2F0(12) PVC2F0(13)
    PVC2F0(14) PVC2F0(15) PVC2F0(16) PVC2F0(17) PVC2F0(18) PVC2F0(19) PVC2F0(20) PVC2F0(21)
    virtual float GetScale();
    virtual void* GetComponent(unsigned id);
};
struct cSPGameDataUFO_s00c3_ae70 {
    unsigned mData[0x714 / 4]; int state;
    void ApplyVelocity(const Vec3_s00b82470& dir, float scale); // 0x00c37f70
    float GetScaleRadius();                                // 0x00c3be10
};
struct XformMsg_s00ebc2f0 {
    unsigned short flags; unsigned short count; Vec3_s00b82470 pos; float scale; Matrix3 rot;
    XformMsg_s00ebc2f0();                             // 0x00434040
    void SetPos(const Vec3_s00b82470& v) { pos = v; flags |= 4; ++count; }
    void SetRot(const Matrix3& m) { rot = m; flags |= 2; ++count; }
};
struct Effects_s00ebc2f0 {
    unsigned pad00[2]; Entry_s00ebc2f0* mpBegin; Entry_s00ebc2f0* mpEnd; unsigned pad10[8];
    WorldMap_s00ebc2f0 mWorlds; FeedbackEventMap_s00ebc2f0 mEvents;
    void PostUpdate(cSPGameDataUFO_s00c3_ae70* mover, float dt);
    void CreateToolEffect(ICombatant_s00ebc2f0* target, float scale);
};

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
inline cSPVector3 Product(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Quotient(const cSPVector3& v, float d) { const float s = 1.0f / d; return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline RwVector3 ScaledBy(const RwVector3& v, const float& s) { RwVector3 out; out.x = v.x * s; out.y = v.y * s; out.z = v.z * s; return out; }
inline cSPVector3 Negative(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
inline cSPVector3 Normalized(const cSPVector3& v) { const float s = 1.0f / VectorLength(v); return cSPVector3(v.x * s, v.y * s, v.z * s); }

inline RwVector3 QuotientOf(const RwVector3& v, const float& d) { const float s = 1.0f / d; RwVector3 out; out.x = v.x * s; out.y = v.y * s; out.z = v.z * s; return out; }
// AutoRefCount with the assignment that retail calls
struct EventHandle_s00ebcc80 {
    cFeedbackEvent_s00ebc2f0* mpObject;
    EventHandle_s00ebcc80() : mpObject(0) {}
    EventHandle_s00ebcc80(const EventHandle_s00ebcc80& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~EventHandle_s00ebcc80() { if (mpObject) mpObject->Release(); }
    cFeedbackEvent_s00ebc2f0** AsPPTypeParam()
    {
        if (mpObject) {
            cFeedbackEvent_s00ebc2f0* const previous = mpObject;
            mpObject = 0;
            previous->Release();
        }
        return &mpObject;
    }
};
struct EffectDefs_s00ebcc80 {
    EffectDef_s00ebc2f0* mpBegin; EffectDef_s00ebc2f0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const EffectDef_s00ebc2f0& operator[](int i) const { return mpBegin[i]; }
};

// Plays the effects that a planet's climate has at the height of a flying ship: they push it, slow it down
// and follow it.
// @ 0x00ebcc80
void Effects_s00ebc2f0::PostUpdate(cSPGameDataUFO_s00c3_ae70* mover, float dt)
{
#define MOVER_LOCO ((ILocomotive_s00ebc2f0*)((char*)mover + 0x34))
#define MOVER_COMBATANT ((ICombatant_s00ebc2f0*)((char*)mover + 0x508))
    PlanetRecord_s00ebc2f0* const planet = (PlanetRecord_s00ebc2f0*)SP::GetActivePlanetRecord();
    if (((TerraformingManager_s00ebc2f0*)SP::TerraformingManager())->GetState(planet) != 0)
        return;
    const cSPVector3& position = *(const cSPVector3*)MOVER_LOCO->GetPosition();
    unsigned climate = ((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)&position) ? 0x10 : 8;
    if (planet->temperature > DAT_015a95ec)
        climate |= 1;
    else if (DAT_015a95e8 > planet->temperature)
        climate |= 4;
    else
        climate |= 2;
    if (planet->humidity > DAT_015a95ec)
        climate |= 0x20;
    else if (DAT_015a95e8 > planet->humidity)
        climate |= 0x80;
    else
        climate |= 0x40;
    const int state = mover->state;
    const bool isParked = state == 0 || state == 3;
    const float size = MOVER_COMBATANT->GetScale();

    const EffectDefs_s00ebcc80& defs = *(const EffectDefs_s00ebcc80*)&((EffectDefTable_s00ebc2f0*)GetEffectRegistry())->begin;
    const int count = defs.size();
    for (int i = 0; i < count; ++i) {
        const EffectDef_s00ebc2f0& def = defs[i];
        if (def.type == 0 && (def.mask & climate) == climate) {
            const float distance = LengthOf(position);
            if (def.radiusOffset > distance - LengthOf(SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(position))) {
                const cSPVector3 direction(QuotientOf(position, -distance));
                float amount = def.scaleByObj ? def.magnitude * size : def.magnitude;
                if (!isParked)
                    amount *= def.mulNoFlagB;
                if (def.continuous && amount != 0.0f)
                    MOVER_COMBATANT->ApplyImpulse(amount * dt, -1, 8, (const Vec3_s00b82470*)&direction, 0);
                if (def.moverScale != 0.0f)
                    mover->ApplyVelocity((const Vec3_s00b82470&)cSPVector3(ScaledBy(Normalized(position), def.moverScale)), dt);
                const unsigned key = MOVER_LOCO->GetEffectKey();
                mWorlds.InsertUnique(key, eastl::true_type());
                const EntryIter node = ((EntryMap*)&mEvents)->Find(key);
                EventHandle_s00ebcc80 event = node.mpNode == mEvents.End() ? EventHandle_s00ebcc80() : (EventHandle_s00ebcc80&)node.mpNode->mpEvent;
                if (!event.mpObject) {
                    const unsigned effect = state == 0 ? def.effectIdA : def.effectIdB;
                    if (((EffectsManager_s00ebc2f0*)SP::EffectsManager())->PlayEffect(effect, 0, event.AsPPTypeParam()))
                        (AutoRefCount_s00ebc2f0<cFeedbackEvent_s00ebc2f0>&)((EventMap_s00dd_85c0*)&mEvents)->GetOrInsert(key) =
                            (AutoRefCount_s00ebc2f0<cFeedbackEvent_s00ebc2f0>&)event;
                    if (!def.continuous && amount != 0.0f)
                        MOVER_COMBATANT->ApplyImpulse(amount, -1, 8, (const Vec3_s00b82470*)&direction, 0);
                }
                if (event.mpObject) {
                    if (!event.mpObject->IsValid())
                        event.mpObject->Stop(0);
                    XformMsg_s00ebc2f0 transform;
                    transform.SetPos((const Vec3_s00b82470&)position);
                    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                    rw::math::fpu::Matrix33Template<float, 0> rotation;
                    transform.SetRot((const Matrix3&)*SP::Matrix3FromQuaternion(&rotation,
                        *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&position)));
                    event.mpObject->SetTransform(&transform);
                }
            }
        }
    }
#undef MOVER_LOCO
#undef MOVER_COMBATANT
}

// @ 0x00ebd190
void EntryVec::Append()
{
    Entry_s00ebc2f0* end = mpEnd;
    if (end < mpCap)
    {
        mpEnd = end + 1;
        new (end) Entry_s00ebc2f0();
        return;
    }
    Entry_s00ebc2f0 value;
    grow((unsigned)mpEnd, (unsigned)&value);
}

// ---- 0x00ebc2f0 tool-effect support ---------------------------------------------------------
inline void* VariantPayload_s00ebc2f0(EA::Variant* value)
{ return (value->mFlags & 0x30) ? *(void**)&value->mGeneric : (void*)value; }
struct PropertyList_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5)
    PVC2F0(6) PVC2F0(7) PVC2F0(8)
    virtual bool GetVariant(unsigned id, EA::Variant** out);
};
typedef EA::AutoRefCount<cFeedbackEvent_s00ebc2f0> FeedbackEventRef;
inline bool ReadFloat_s00ebc2f0(PropertyList_s00ebc2f0* list, unsigned id, float& out)
{
    EA::Variant* value;
    if (list && list->GetVariant(id, &value) && value->mTypeId == 13) {
        out = *(const float*)VariantPayload_s00ebc2f0(value);
        return true;
    }
    return false;
}
inline bool ReadBool_s00ebc2f0(PropertyList_s00ebc2f0* list, unsigned id, bool& out)
{
    EA::Variant* value;
    if (list && list->GetVariant(id, &value) && value->mTypeId == 1) {
        out = *(const bool*)VariantPayload_s00ebc2f0(value);
        return true;
    }
    return false;
}
inline float GetPushSpeed(PropertyList_s00ebc2f0* list)
{
    EA::Variant* value;
    if (list && list->GetVariant(0x60b0498, &value) && value->mTypeId == 13)
        return *value->GetFloat();
    return 0.0f;
}

struct Box_s00ebc2f0 {
    cSPVector3 min; cSPVector3 max;
    cSPVector3 GetCenter() const { return Product(Sum(min, max), 0.5f); }
    float HalfHeight() const { return (max.z - min.z) * 0.5f; }
};
struct IEffectSource_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6)
    PVC2F0(7) PVC2F0(8) PVC2F0(9) PVC2F0(10) PVC2F0(11) PVC2F0(12) PVC2F0(13)
    PVC2F0(14) PVC2F0(15) PVC2F0(16) PVC2F0(17) PVC2F0(18) PVC2F0(19) PVC2F0(20) PVC2F0(21)
    PVC2F0(22) PVC2F0(23) PVC2F0(24) PVC2F0(25)
    virtual const Box_s00ebc2f0& GetCapsule();
    virtual Box_s00ebc2f0 GetBox();
};
struct ICandidate_s00ebc2f0 {
    unsigned mPad00[3]; cSPVector3 mPosition; unsigned mPad18[(0x90 - 0x18) / 4];
    PropertyList_s00ebc2f0* mpProperties;
};
// the groups of objects a query looks at
struct ObjectFilter_s00ebc2f0 {
    unsigned mBits[5]; bool mB14; bool mB15;
    ObjectFilter_s00ebc2f0()
    {
        mBits[0] = 0; mBits[1] = 0; mBits[2] = 0; mBits[3] = 0; mBits[4] = 0;
        mB14 = true;
        mB15 = false;
    }
    void SetGroup(unsigned group) { if (group < 64) mBits[group >> 5] |= 1 << (group & 31); }
};
// eastl::fixed_vector<ICandidate*, 16> with its constructor and destructor inlined
struct CandidateVec_s00ebc2f0 {
    ICandidate_s00ebc2f0** mpBegin; ICandidate_s00ebc2f0** mpEnd; ICandidate_s00ebc2f0** mpCap;
    unsigned mPad0c; ICandidate_s00ebc2f0** mpBuffer; unsigned mPad14;
    ICandidate_s00ebc2f0* mInline[16];
    __forceinline CandidateVec_s00ebc2f0() { mpBuffer = mInline; mpBegin = mpEnd = mInline; mpCap = mInline + 16; }
    __forceinline ~CandidateVec_s00ebc2f0() { if (mpBegin && mpBegin != mpBuffer) operator delete[](mpBegin); }
};
struct ICandidateQuery_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6)
    PVC2F0(7) PVC2F0(8) PVC2F0(9) PVC2F0(10) PVC2F0(11) PVC2F0(12) PVC2F0(13)
    virtual void Query(const cSPVector3& center, float radius, CandidateVec_s00ebc2f0& out,
                       const ObjectFilter_s00ebc2f0& filter);
};
struct ModelManager_s00ebc2f0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6)
    virtual ICandidateQuery_s00ebc2f0* GetQuery(unsigned id);
    PVC2F0(8) PVC2F0(9)
    virtual unsigned GetFilterIndex(unsigned id, int param);
};
struct Creature_s00ebc2f0 {
    unsigned char mPad000[0x137]; unsigned char mB137;
    unsigned char mPad138[0xb58 - 0x138]; unsigned mB58;
    bool GetFlag(int bit) const { return (mB58 >> bit) & 1; }
    void SpawnEffects(int a, int b, int c, int d, float e, int f, int g, void* h, int i, int j, int k);
};
extern Vec3_s00b82470 g_16c7440;    // 0x016c7440 zero vector
extern Matrix3 g_16c741c; // 0x016c741c identity matrix
// cSPTransform with its constructor inlined
struct XformMessage_s00ebc2f0 {
    unsigned short flags; unsigned short count; cSPVector3 pos; float scale; Matrix3 rot;
    XformMessage_s00ebc2f0() : flags(0), count(0), pos(*(const cSPVector3*)&g_16c7440), scale(1.0f) { rot.Assign(g_16c741c); }
    void SetPos(const cSPVector3& v) { pos = v; flags |= 4; ++count; }
    void SetRot(const Matrix3& m) { rot = m; flags |= 2; ++count; }
};
template <class T> inline T* GetComponentAs(ICombatant_s00ebc2f0* object, unsigned id) { return object ? (T*)object->GetComponent(id) : 0; }

// Plays the effects of the objects around a combatant: pushes or damages it, runs the behavior the object asks for
// and starts or moves the object's effect.
// @ 0x00ebc2f0
void Effects_s00ebc2f0::CreateToolEffect(ICombatant_s00ebc2f0* target, float scale)
{
    GetComponentAs<IEffectSource_s00ebc2f0>(target, 0x1186577);
    cSPGameDataUFO_s00c3_ae70* const ufo = GetComponentAs<cSPGameDataUFO_s00c3_ae70>(target, 0xb033b403);
    Creature_s00ebc2f0* const creature = GetComponentAs<Creature_s00ebc2f0>(target, 0xce9f6639);
    IEffectSource_s00ebc2f0* const source = GetComponentAs<IEffectSource_s00ebc2f0>(target, 0x1186577);

    cSPVector3 center;
    center = source->GetBox().GetCenter();
    float radius = source->GetCapsule().HalfHeight();
    bool isIdle = false;
    bool isParked = false;
    if (ufo) {
        isIdle = ufo->state == 0;
        isParked = ufo->state == 0 || ufo->state == 3;
        radius = ufo->GetScaleRadius();
    }
    if (creature) {
        if (!creature->mB137)
            return;
        isIdle = creature->GetFlag(9);
        isParked = isIdle || creature->GetFlag(8);
    }

    ModelManager_s00ebc2f0* const models = (ModelManager_s00ebc2f0*)SP::ModelManager();
    const unsigned group = models->GetFilterIndex(0x6086e65, 0);
    ICandidateQuery_s00ebc2f0* const query = models->GetQuery(0x3fbae24);
    ObjectFilter_s00ebc2f0 filter;
    filter.SetGroup(group);
    CandidateVec_s00ebc2f0 found;
    query->Query(center, radius, found, filter);
    if (found.mpBegin != found.mpEnd) {
        Matrix3 rotation;
        {
            rw::math::fpu::QuaternionTemplate<float, 0> orientation;
            SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&center));
        }
        for (ICandidate_s00ebc2f0** it = found.mpBegin; it != found.mpEnd; ++it) {
            ICandidate_s00ebc2f0* const object = *it;
            const unsigned key = (unsigned)object;
            mWorlds.InsertUnique(key, eastl::true_type());
            const cSPVector3 delta = Difference(object->mPosition, center);
            const float distance = VectorLength(delta);
            const cSPVector3 direction = distance > 1.52587890625e-05f ? Quotient(delta, distance) : Negative(Normalized(center));
            const float targetScale = target->GetScale();
            float amount = 0.0f;
            bool bOverTime = false;
            bool bWithSize = false;
            float movingFactor = 1.0f;
            float creatureFactor = 1.0f;
            ReadFloat_s00ebc2f0(object->mpProperties, 0x61329ab, amount);
            ReadBool_s00ebc2f0(object->mpProperties, 0x7a143d4, bOverTime);
            ReadBool_s00ebc2f0(object->mpProperties, 0x7a143d8, bWithSize);
            ReadFloat_s00ebc2f0(object->mpProperties, 0x7a143db, movingFactor);
            ReadFloat_s00ebc2f0(object->mpProperties, 0x7a14405, creatureFactor);
            if (bOverTime)
                amount *= scale;
            if (bWithSize)
                amount *= targetScale;
            if (!isParked)
                amount *= movingFactor;
            if (creature)
                amount *= creatureFactor;
            if (bOverTime && amount != 0.0f)
                target->ApplyImpulse(amount, -1, 8, (const Vec3_s00b82470*)&direction, 0);
            if (ufo) {
                const float push = GetPushSpeed(object->mpProperties);
                if (push != 0.0f)
                    ufo->ApplyVelocity((const Vec3_s00b82470&)cSPVector3(ScaledBy(direction, -push)), scale);
            }
            if (creature) {
                ICandidate_s00ebc2f0* const& candidate = object;
                unsigned behavior = 0;
                SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)candidate->mpProperties, 0x7a13cca, &behavior);
                if (behavior)
                    creature->SpawnEffects(0, 0x20000, 0x1000, 0, 1.0f, 0, 0x4000000, (void*)behavior, 0, 0, 0);
            }
            unsigned effect = 0;
            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)object->mpProperties, isIdle ? 0x5e7c589 : 0x6932a26, &effect);
            if (effect) {
                const EntryIter node = ((EntryMap*)&mEvents)->Find(key);
                FeedbackEventRef event = node.mpNode == mEvents.End() ? FeedbackEventRef() : (FeedbackEventRef&)node.mpNode->mpEvent;
                if (!event) {
                    if (GetEffectsManager_s00ebc2f0()->PlayEffect(effect, 0, event.AsPPTypeParam()))
                        (FeedbackEventRef&)((EventMap_s00dd_85c0*)&mEvents)->GetOrInsert(key) = event;
                    if (!bOverTime && amount != 0.0f)
                        target->ApplyImpulse(amount, -1, 8, (const Vec3_s00b82470*)&direction, 0);
                }
                if (event) {
                    if (!event->IsValid())
                        event->Stop(0);
                    XformMessage_s00ebc2f0 transform;
                    transform.SetPos(center);
                    transform.SetRot(rotation);
                    event->SetTransform(&transform);
                }
            }
        }
    }
}

// ---- s00ebd220: pre-update spawn pass + creature anim viewer ---------------------------------
struct Transform_s00ebd220 {
    unsigned short mnFlags; unsigned short mnCount; Vec3_s00b82470 mOffset; float mfScale; Matrix3 mRotation;
    Transform_s00ebd220();                        // 0x00434040
};
struct EffectHandle_s00ebd220 {
    virtual void v0(); virtual void Release(); virtual void Stop(int);
    virtual void Destroy(int flags); virtual void v4(); virtual void v5();
    virtual void SetTransform(const Transform_s00ebd220*);
};
struct EffectsManager_s00ebd220 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool PlayEffect(unsigned id, int flags, EffectHandle_s00ebd220** out);
};
struct EffectDef_s00ebd220 {
    unsigned effectId; unsigned pad04[3]; unsigned mask; int type;
    float nounRadius; float radiusOffset; float scale; float period; float focusScale;
    float maxHeight; unsigned pad30[6]; float speed; unsigned pad4c[2];
};
void* GetEffectRegistry();

// The slice's EntryVec is two pointers; the shared one has a third (mpCap) field that would shift
// cPlanetHelper68_s00ff9800's member offsets, so use a slice-specific two-pointer vector here.
struct EntryVec_s00ebd220 {
    Entry_s00ebc2f0* mpBegin;
    Entry_s00ebc2f0* mpEnd;
    void Append();                               // 0x00ebd190
    void PopBack() { FUN_00ebbb10((int)this); }                              // 0x00ebbb10
    void DestroyRange(Entry_s00ebc2f0* b, Entry_s00ebc2f0* e); // 0x00ebb820
};

struct Noun_s00ebd220 { bool IsNear(const Vec3_s00b82470* pos, float radius); };
struct NounList_s00ebd220 { Noun_s00ebd220** mpBegin; Noun_s00ebd220** mpEnd; };

struct Effects_s00ebd220 {
    unsigned pad00[2]; EntryVec mEntries; unsigned pad14[2]; SP::cSPTimer* mTimers;
    void PreUpdate(float dt);
};

#include "SP/cObstacleManager.h"
#include "SP/MathUtilities.h"
extern "C" int FUN_00ace2c0() throw(...);   // 0x00ace2c0
extern float DAT_015a9608;      //                    0x15a9608
struct EffectDefs_s00ebd220 {
    EffectDef_s00ebd220* mpBegin; EffectDef_s00ebd220* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const EffectDef_s00ebd220& operator[](int i) const { return mpBegin[i]; }
};
struct EffectRef_s00ebd220 {
    EffectHandle_s00ebd220* mpObject;
    EffectHandle_s00ebd220** AsPPTypeParam()
    {
        if (mpObject) {
            EffectHandle_s00ebd220* const previous = mpObject;
            mpObject = 0;
            previous->Release();
        }
        return &mpObject;
    }
    EffectHandle_s00ebd220* operator->() const { return mpObject; }
};
struct SpawnedEffect_s00ebd220 {
    const EffectDef_s00ebd220* def; int state; float radius; cSPVector3 pos; cSPVector3 velocity; unsigned pad24;
    SP::cSPTimer timer; EffectRef_s00ebd220 effect1; EffectRef_s00ebd220 effect2;
};
struct SpawnedEffects_s00ebd220 {
    SpawnedEffect_s00ebd220* mpBegin; SpawnedEffect_s00ebd220* mpEnd;
    SpawnedEffect_s00ebd220& back() { return *(mpEnd - 1); }
};
struct FoundObstacles_s00ebd220 : PointerVec {      // an eastl vector with an 8-byte allocator
    int mAllocator[2];
    FoundObstacles_s00ebd220() { begin = 0; end = 0; cap = 0; }
    __forceinline ~FoundObstacles_s00ebd220() { if (begin && ((int*)begin)[-1]) operator delete[](begin); }
};
struct RotationMatrix_s00ebd220 : rw::math::fpu::Matrix33Template<float, 0> { RotationMatrix_s00ebd220() {} };
struct DiskPoint_s00ebd220 { float x, y; };
struct SpawnMessage_s00ebd220 {
    unsigned short flags; unsigned short count; cSPVector3 pos; float scale; Matrix3 rot;
    SpawnMessage_s00ebd220();                         // 0x00434040
    void SetPos(const cSPVector3& v) { pos = v; flags |= 4; ++count; }
    void SetScale(float s) { scale = s; ++count; }
    void SetRot(const Matrix3& m) { rot = m; flags |= 2; ++count; }
};
static __forceinline SP::cSPTimer& TimerAt(Effects_s00ebd220* effects, int i) { return effects->mTimers[i]; }

// Vector helpers that differ in how they take and return their vectors, which decides the order of the operands.
static __forceinline float LengthOfCopy(cSPVector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline RwVector3 ScaledFields(const RwVector3& v, const float& s)
{
    RwVector3 out;
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    return out;
}
static __forceinline RwVector3 ScaledVector(const float& s, const RwVector3& v)
{
    RwVector3 out;
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    return out;
}
static __forceinline RwVector3 SumFields(const RwVector3& a, const RwVector3& b)
{
    RwVector3 out;
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    return out;
}
static __forceinline cSPVector3 SumAsVector(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float DotOf(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.x * b.x + a.y * b.y; }
static __forceinline cSPVector3 CrossOf(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline cSPVector3 UnitByCall(const cSPVector3& v) { return Product(v, 1.0f / LengthOf(v)); }
static __forceinline cSPVector3 UnitOfCopyByCall(const cSPVector3& v) { return Product(v, 1.0f / LengthOfCopy(v)); }
static __forceinline cSPVector3 UnitByFields(const cSPVector3& v)
{
    const float s = 1.0f / LengthOf(v);
    RwVector3 out;
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    return cSPVector3(out);
}
static __forceinline float LengthRightToLeft(cSPVector3 v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
static __forceinline cSPVector3 ScaledByValue(const cSPVector3& v, float s)
{
    RwVector3 out;
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    return cSPVector3(out);
}
static __forceinline cSPVector3 UnitOfCopy(const cSPVector3& v) { return ScaledByValue(v, 1.0f / LengthRightToLeft(v)); }
static __forceinline cSPVector3 ProductOf(float s, const cSPVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float SafeLengthOfCopy(cSPVector3 v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f); }
static __forceinline cSPVector3 SafeUnitOfCopy(const cSPVector3& v) { return ProductOf(1.0f / SafeLengthOfCopy(v), v); }

static __forceinline bool IsNearCity(const cSPVector3& place, const float& radius)
{
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        const NounList_s00ebd220& cities = *((NounList_s00ebd220* (__thiscall*)(void*))FUN_00ace2c0)(SP::NounManager());
        for (Noun_s00ebd220** it = cities.mpBegin; it != cities.mpEnd; ++it) {
            Noun_s00ebd220* const city = *it;
            if (city->IsNear((const Vec3_s00b82470*)&place, radius))
                return true;
        }
    }
    return false;
}

// Starts the effects that fit the climate of the planet, one at a time, at random places near the player.
// @ 0x00ebd420
void Effects_s00ebd220::PreUpdate(float dt)
{
    if (!AreEffectsActive())
        return;
    PlanetRecord_s00ebc2f0* const planet = (PlanetRecord_s00ebc2f0*)SP::GetActivePlanetRecord();
    unsigned climate = 0;
    if (planet->temperature > DAT_015a95ec)
        climate |= 1;
    else if (DAT_015a95e8 > planet->temperature)
        climate |= 4;
    else
        climate |= 2;
    if (planet->humidity > DAT_015a95ec)
        climate |= 0x20;
    else if (DAT_015a95e8 > planet->humidity)
        climate |= 0x80;
    else
        climate |= 0x40;
    const EffectDefs_s00ebd220& defs = *(const EffectDefs_s00ebd220*)&((EffectDefTable_s00ebc2f0*)GetEffectRegistry())->begin;
    const int count = defs.size();
    for (int i = 0; i < count; ++i) {
        const EffectDef_s00ebd220& def = defs[i];
        if (def.type != 0 && (def.mask & climate) == climate && TimerAt(this, i).GetElapsedTime() * 0.001f > def.period) {
            TimerAt(this, i).Restart();
            cSPVector3 focus, axis;
            GetFocusPoint((int*)&focus, (float*)&axis);
            cSPVector3 place = SumFields(focus, ScaledFields(axis, def.focusScale));
            place = SP::PlanetModel()->MakeRandomWorldPosition(place, 0.0f, def.maxHeight);
            place = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(place);
            const bool water = ((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)&place);
            const unsigned all = climate | (water ? 0x10 : 8);
            if ((def.mask & all) != all)
                continue;
            bool isFree = true;
            if (!water && (def.type == 2 || def.type == 3)) {
                if (IsNearCity(place, def.nounRadius))
                    continue;
                {
                    FoundObstacles_s00ebd220 found;
                    SP::ObstacleManager()->Query((ObstaclePoint*)&place, &found, 0x18, DAT_015a9608, 0, 0);
                    if (found.begin != found.end)
                        isFree = false;
                }
                if (!isFree)
                    continue;
                const cSPVector3 up = UnitOfCopyByCall(place);
                cSPVector3 normal;
                ((cPlanetModel*)SP::PlanetModel())->GetNormalAt((Vec3*)&normal, (const Vec3*)&place);
                if (DotOf(up, normal) < 0.707f)
                    continue;
            }
            mEntries.Append();
            SpawnedEffect_s00ebd220& entry = ((SpawnedEffects_s00ebd220*)&mEntries)->back();
            entry.def = &def;
            const cSPVector3 up = UnitByFields(place);
            cSPVector3 ortho;
            const cSPVector3 side = UnitByCall((const cSPVector3&)*SP::FindOrthoVector(&ortho, up));
            const cSPVector3 front = UnitOfCopy(CrossOf(up, side));
            DiskPoint_s00ebd220 disk;
            FUN_00ebbb40(&disk.x);
            const cSPVector3 frontPart = ScaledVector(disk.y, front);
            const cSPVector3 heading = SumAsVector(ScaledFields(side, disk.x), frontPart);
            const cSPVector3 velocity(ScaledFields(SafeUnitOfCopy(heading), def.speed));
            entry.state = 0;
            entry.radius = LengthOf(place) + def.radiusOffset;
            entry.pos = place;
            entry.velocity = velocity;
            entry.timer.Start();
            if (((EffectsManager_s00ebd220*)SP::EffectsManager())->PlayEffect(def.effectId, 0, entry.effect1.AsPPTypeParam())) {
                SpawnMessage_s00ebd220 transform;
                transform.SetPos(place);
                transform.SetScale(def.scale);
                {
                    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                    RotationMatrix_s00ebd220 rotation;
                    transform.SetRot((const Matrix3&)*SP::Matrix3FromQuaternion(&rotation,
                        *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&place)));
                }
                entry.effect1->SetTransform((const Transform_s00ebd220*)&transform);
                entry.effect1->Stop(0);
            } else {
                mEntries.PopBack();
            }
        }
    }
}

// ---- cPlanetHelper68_s00ff9800 (byte-exact 0xebd220 / 0xebd340) --------------------------------------------
#define VPAD(n) virtual void vpad##n##_s00ebd220()
struct cShaderManager_s010414c0;
void __fastcall RegisterShaderDataInfo(cShaderManager_s010414c0* manager); // SPGraphicsMaterialScript.cpp
struct AI {
    SP::cSPTimer* m_timers;
    void EnsureElementCount(unsigned int count);  // resize the timer vector
};
struct PropertyOwner_s00ebd220 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8);
    virtual bool GetProperty(unsigned id, EA::Variant** out);
};
struct GameModeMgr_s00ebd220 {
    int GetPropertyOwner(int mode, bool flags); // 0x00b1daf0
};
GameModeMgr_s00ebd220* FUN_00b3d320();            // 0x00b3d320
struct RbNode_s00ebd220 { unsigned m_key; RbNode_s00ebd220* m_next; };
struct RbTree_s00ebd220 {
    unsigned m_pad0; unsigned m_headKey; RbNode_s00ebd220* m_head; RbNode_s00ebd220* m_root;
    unsigned char m_flag; unsigned char m_pad11[3]; unsigned m_alloc;
    void Erase(unsigned key) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)key); }              // 0x009a9600
};

struct cPlanetHelper68_s00ff9800 {
    unsigned char m_pad0[8]; EntryVec_s00ebd220 mEntries; unsigned char m_pad10[0xc];
    AI m_timers1c; unsigned char m_pad20[0x10];
    RbTree_s00ebd220 mTree30; unsigned char m_pad48[8]; unsigned char m_tree50[0x20];
    void UpdateHelper(); void FUN_00ebd340(); void FUN_00ebbf60() { ((TreeOwner*)this)->ClearObjects(); }
};
extern float g_ebd220_0;
extern float g_ebd220_1;

// @ 0x00ebd220
void cPlanetHelper68_s00ff9800::UpdateHelper()
{
    EffectDefTable_s00ebc2f0* effects = GetEffectDefTable_s00ebc2f0();
    RegisterShaderDataInfo(reinterpret_cast<cShaderManager_s010414c0*>(effects));
    const int count = effects->end - effects->begin;
    AI& timers = m_timers1c;
    timers.EnsureElementCount(count);
    for (int i = 0; i < count; ++i)
        timers.m_timers[i].Restart();
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c05:
        g_ebd220_0 = 0.2f;
        g_ebd220_1 = 0.8f;
        break;
    case 0x1654c10: {
        PropertyOwner_s00ebd220* owner = (PropertyOwner_s00ebd220 *)(FUN_00b3d320()->GetPropertyOwner(0x1654c10, 0));
        if (owner != 0) {
            EA::Variant* value;
            if (owner->GetProperty(0x7a8f88b, &value) && value->mTypeId == 0xd)
                g_ebd220_0 = *value->GetFloat();
            if (owner->GetProperty(0x7a8f88d, &value) && value->mTypeId == 0xd)
                g_ebd220_1 = *value->GetFloat();
        }
        break;
    }
    }
}

// @ 0x00ebd340
void cPlanetHelper68_s00ff9800::FUN_00ebd340()
{
    EntryVec_s00ebd220& vec = mEntries;
    Entry_s00ebc2f0* entry = mEntries.mpBegin;
    while (entry != mEntries.mpEnd) {
        EffectHandle_s00ebd220* h1 = (EffectHandle_s00ebd220*)entry->effect1.mpObject;
        if (h1 != 0)
            h1->Destroy(1);
        EffectHandle_s00ebd220* h2 = (EffectHandle_s00ebd220*)entry->effect2.mpObject;
        if (h2 != 0)
            h2->Destroy(1);
        entry += 1;
    }
    Entry_s00ebc2f0* oldEnd = vec.mpEnd;
    Entry_s00ebc2f0* oldBegin = vec.mpBegin;
    Entry_s00ebc2f0* first = vec.mpEnd;
    Entry_s00ebc2f0* dst = vec.mpBegin;
    Entry_s00ebc2f0* src = first;
    if (first != oldEnd) {
        do {
            dst->MoveFrom(src);
            ++src;
            ++dst;
        } while (src != oldEnd);
    }
    vec.DestroyRange(dst, vec.mpEnd);
    vec.mpEnd += (int)((char*)oldEnd - (char*)oldBegin) / -0x50;
    RbTree_s00ebd220* tree = &mTree30;
    RbNode_s00ebd220* node = tree->m_root;
    while (node != 0) {
        tree->Erase(node->m_key);
        RbNode_s00ebd220* next = node->m_next;
        operator delete[](node);
        node = next;
    }
    tree->m_head = (RbNode_s00ebd220*)&tree->m_headKey;
    tree->m_headKey = (unsigned)(unsigned long long)&tree->m_headKey;
    tree->m_root = 0;
    tree->m_flag = 0;
    tree->m_alloc = 0;
    FUN_00ebbf60();
}

// ---- s00ebdc20: per-frame effect update ------------------------------------------------------
struct EffectHandle_s00ebdc20 {
    virtual void v0(); virtual void Release(); virtual void v2(int); virtual void Stop(int);
    virtual bool IsValid(); virtual void v5(); virtual void SetTransform(const void*);
};
struct EffectDef_s00ebdc20 {
    unsigned pad00; unsigned effectIdA; unsigned effectIdB; unsigned animId; unsigned pad10;
    int type; float radius; float segLen; float scale; unsigned pad24[3];
    float startDelay; float lifetime; float magnitude;
    unsigned char continuous; unsigned char scaleByObj; unsigned char pad3e[2];
    float mulNoFlagB; float mulWithAnim; float accel; float moverScale;
    unsigned char useLibrary; unsigned char followFocus;
};
struct Entry_s00ebdc20 {
    EffectDef_s00ebdc20* def; int state; float radius; Vec3_s00b82470 pos; Vec3_s00b82470 vel; unsigned pad24;
    SP::cSPTimer timer; EffectHandle_s00ebdc20* effect1; EffectHandle_s00ebdc20* effect2;
    Entry_s00ebdc20& operator=(const Entry_s00ebdc20& o);      // 0x00ebbc10
    __forceinline ~Entry_s00ebdc20()
    { if (effect2) effect2->Release(); if (effect1) effect1->Release(); }
};
struct Mover_s00ebdc20 {
    unsigned pad[0x1c5]; int state;
    float Radius(); void Push(const Vec3_s00b82470* v, float dt);
};
struct GameObj_s00ebdc20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void ApplyImpulse(float mag, int a, int b, const Vec3_s00b82470* dir, int c);
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21();
    virtual float GetScale();
    virtual void* Cast(unsigned id);
};
struct WorldMap_s00ebdc20 {
    unsigned mCompare; eastl::rbtree_node_base mAnchor; unsigned mnSize; unsigned mAllocator;
    void Erase(eastl::rbtree_node_base* pNode) { ((WorldMapStorage*)this)->DoNukeSubtree(pNode); }   // 0x009a9600
    void reset() {
        mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0;
    }
    __forceinline void clear() {
        eastl::rbtree_node_base* pNode = mAnchor.mpNodeParent;
        while (pNode) {
            Erase(pNode->mpNodeRight);
            eastl::rbtree_node_base* const pNodeLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNodeLeft;
        }
        reset();
    }
};
__forceinline bool AreEffectsActive_s00ebdc20() { return AreEffectsActive(); }   // 0x00ebb8b0
__forceinline void GetFocusPoint_s00ebdc20(Vec3_s00b82470* a, Vec3_s00b82470* b) { GetFocusPoint((int*)a, (float*)b); }   // 0x00ebb980
const Vec3_s00b82470* OrthogonalVector_s00ebdc20(Vec3_s00b82470* out, const Vec3_s00b82470* in); // 0x006985b0
__forceinline void RandomDiskPoint_s00ebdc20(float* out) { FUN_00ebbb40(out); }   // 0x00ebbb40

struct Effects_s00ebdc20 {
    unsigned pad00[2]; Entry_s00ebdc20* mpBegin; Entry_s00ebdc20* mpEnd; unsigned pad10[8];
    WorldMap_s00ebdc20 mWorlds;
    void Bake(GameObj_s00ebdc20* obj, float dt);
    void PostUpdate(Mover_s00ebdc20* mover, float dt);
    void Finish(GameObj_s00ebdc20* obj);
    void Update(GameObj_s00ebdc20* obj, float dt);
    void PreUpdate(float dt);
    void Tick(float dt);
};

// An entry of the list below, seen with the effects as counted references.
struct ToolEffect_s00ebdc20 {
    EffectDef_s00ebc2f0* def; int state; float radius; cSPVector3 pos; cSPVector3 vel; unsigned pad24;
    SP::cSPTimer timer; FeedbackEventRef effect1; FeedbackEventRef effect2;
};
template <class T> static __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
static __forceinline float Remaining(const float& total, const float& elapsed) { return total - elapsed; }
static __forceinline float ElapsedSeconds(SP::cSPTimer& timer)
{
    float seconds[1];
    seconds[0] = timer.GetElapsedTime() * 0.001f;
    return seconds[0];
}
static __forceinline cSPVector3 Translated(cSPVector3 v, const cSPVector3& by)
{
    v.x += by.x;
    v.y += by.y;
    v.z += by.z;
    return v;
}
static __forceinline cSPVector3 OffsetBetween(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 out;
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    return cSPVector3(out);
}

// ---- the tool effects that move over the planet surface ---------------------------------------
extern float gWanderAccelScale;      // 0x015a960c
extern float gLibraryDirectionSpeed; // 0x015a9610
struct SurfaceDirections_s00ebe3e0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6) PVC2F0(7) PVC2F0(8) PVC2F0(9)
    virtual const cSPVector3* GetDirection(cSPVector3* out, const cSPVector3* pos);
};
struct EffectsManager_s00ebe3e0 {
    PVC2F0(0) PVC2F0(1) PVC2F0(2) PVC2F0(3) PVC2F0(4) PVC2F0(5) PVC2F0(6) PVC2F0(7) PVC2F0(8) PVC2F0(9)
    PVC2F0(10) PVC2F0(11) PVC2F0(12) PVC2F0(13) PVC2F0(14) PVC2F0(15) PVC2F0(16) PVC2F0(17) PVC2F0(18) PVC2F0(19)
    PVC2F0(20) PVC2F0(21) PVC2F0(22) PVC2F0(23) PVC2F0(24) PVC2F0(25) PVC2F0(26) PVC2F0(27) PVC2F0(28) PVC2F0(29)
    PVC2F0(30) PVC2F0(31) PVC2F0(32) PVC2F0(33) PVC2F0(34)
    virtual SurfaceDirections_s00ebe3e0* GetLibrary(unsigned id, int flags);
};
struct PlainVector { float x, y, z; };
struct MatrixRow {
    float x, y, z;
    MatrixRow() {}
    MatrixRow(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct EffectTransform {
    unsigned short flags; unsigned short count; PlainVector pos; float scale; MatrixRow rot[3];
};
static __forceinline cSPVector3 ScalarTimes(float s, const cSPVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 TimesOf(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 MovedBy(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 out;
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    return out;
}
static __forceinline cSPVector3 CrossByParts(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.y * b.z - a.z * b.y;
    const float y = a.z * b.x - a.x * b.z;
    const float z = a.x * b.y - a.y * b.x;
    return cSPVector3(x, y, z);
}
// The same normalise, with the squares added in the order each caller needs.
static __forceinline float SafeLengthXThenYZ(const cSPVector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f); }
static __forceinline float SafeLengthXYZ(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
static __forceinline float LengthXZY(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
static __forceinline cSPVector3 SafeUnitXThenYZ(const cSPVector3& v) { return ScalarTimes(1.0f / SafeLengthXThenYZ(v), v); }
static __forceinline cSPVector3 SafeUnitXYZ(const cSPVector3& v) { return ScalarTimes(1.0f / SafeLengthXYZ(v), v); }
static __forceinline cSPVector3 UnitXZY(const cSPVector3& v) { return ScaledByValue(v, 1.0f / LengthXZY(v)); }
static __forceinline cSPVector3 UnitOfCopyYThenXZ(cSPVector3 v) { return ScaledByValue(v, 1.0f / sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z))); }
__forceinline void DestroyEntry(Entry_s00ebdc20* entry)
{
    EffectHandle_s00ebdc20* const secondary = entry->effect2;
    if (secondary)
        secondary->Release();
    EffectHandle_s00ebdc20* const primary = entry->effect1;
    if (primary)
        primary->Release();
    ((SP::cGonzagoTimer*)&entry->timer)->SP::cGonzagoTimer::~cGonzagoTimer();
}

// @ 0x00ebe3e0
void Effects_s00ebdc20::Tick(float dt)
{
    ((Effects_s00ebd220*)this)->PreUpdate(dt);
    const bool isActive = AreEffectsActive();
    ToolEffect_s00ebdc20*& end = (ToolEffect_s00ebdc20*&)mpEnd;
    for (ToolEffect_s00ebdc20* entry = (ToolEffect_s00ebdc20*)mpBegin; entry != end;) {
        bool isDone = !isActive;
        const float seconds = entry->timer.GetElapsedTime() * 0.001f;
        switch (entry->state) {
        case 0:
            if (seconds > entry->def->startDelay) {
                entry->timer.Restart();
                entry->state = 1;
            }
            break;
        case 1:
        case 2:
            if (seconds > entry->def->lifetime)
                isDone = true;
            break;
        }
        switch (entry->def->type) {
        case 1: {
            PlainVector newVelocity;
            cSPVector3& velocity = (cSPVector3&)newVelocity;
            if (((EffectDef_s00ebdc20*)entry->def)->followFocus) {
                cSPVector3 target, axis;
                GetFocusPoint((int*)&target, (float*)&axis);
                SetVector(velocity, ScaledFields(SafeUnitXThenYZ(Difference(target, entry->pos)), entry->def->accel));
            } else if (((EffectDef_s00ebdc20*)entry->def)->useLibrary) {
                cSPVector3 result;
                const cSPVector3* const found = ((EffectsManager_s00ebe3e0*)SP::EffectsManager())->GetLibrary(0x354a47b, 0)->GetDirection(&result, &entry->pos);
                const cSPVector3& direction = *found;
                SetVector(velocity, TimesOf(direction, gLibraryDirectionSpeed));
            } else {
                const cSPVector3 up = UnitByFields(entry->pos);
                cSPVector3 ortho;
                const cSPVector3 side = UnitByCall((const cSPVector3&)*SP::FindOrthoVector(&ortho, up));
                const cSPVector3 cross = CrossByParts(up, side);
                const cSPVector3 front = UnitOfCopyYThenXZ(cross);
                DiskPoint_s00ebd220 disk;
                FUN_00ebbb40(&disk.x);
                const cSPVector3 frontPart = ScaledFields(front, disk.y);
                const cSPVector3 heading = Sum(TimesOf(side, disk.x), frontPart);
                const float accel = entry->def->accel * gWanderAccelScale;
                const RwVector3 force = ScaledVector(accel, SafeUnitXYZ(heading));
                const cSPVector3& oldVelocity = entry->vel;
                const cSPVector3 change = ScaledByValue(force, dt);
                SetVector(velocity, SumFields(oldVelocity, change));
            }
            const cSPVector3 moved = MovedBy(entry->pos, Product(entry->vel, dt));
            SetVector(entry->pos, ScaledFields(UnitXZY(moved), entry->radius));
            (PlainVector&)entry->vel = (const PlainVector&)velocity;
            break;
        }
        case 2:
        case 3: {
            Vec3_s00b82470 surface;
            (PlainVector&)entry->pos = *(const PlainVector*)((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->SnapToSurface(&surface, (const Vec3_s00b82470*)&entry->pos);
            break;
        }
        }
        EffectTransform transform;
        transform.flags = 0;
        transform.count = 0;
        transform.scale = 1.0f;
        const Matrix3& identity = g_16c741c;
        transform.rot[0] = MatrixRow(identity.m[0], identity.m[1], identity.m[2]);
        transform.rot[1] = MatrixRow(identity.m[3], identity.m[4], identity.m[5]);
        transform.rot[2] = MatrixRow(identity.m[6], identity.m[7], identity.m[8]);
        transform.pos = (const PlainVector&)entry->pos;
        transform.flags = 4;
        transform.count = 1;
        transform.scale = entry->def->scale;
        transform.count = 2;
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        rw::math::fpu::Matrix33Template<float, 0> rotation;
        (Matrix3&)transform.rot = (const Matrix3&)*SP::Matrix3FromQuaternion(&rotation,
            *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&entry->pos));
        transform.flags |= 2;
        transform.count++;
        entry->effect1->SetTransform(&transform);
        if (isDone) {
            ((EffectHandle_s00ebdc20*)entry->effect1.mpObject)->Stop(0);
            if (entry->effect2)
                ((EffectHandle_s00ebdc20*)entry->effect2.mpObject)->Stop(0);
            const Entry_s00ebdc20* const last = mpEnd - 1;
            *(Entry_s00ebdc20*)entry = *last;
            --mpEnd;
            DestroyEntry(mpEnd);
        } else {
            ++entry;
        }
    }
}

// @ 0x00ebdc20
void Effects_s00ebdc20::Update(GameObj_s00ebdc20* obj, float dt)
{
    ICombatant_s00ebc2f0* const target = (ICombatant_s00ebc2f0*)obj;
    GetComponentAs<IEffectSource_s00ebc2f0>(target, 0x1186577);
    cSPGameDataUFO_s00c3_ae70* const ufo = GetComponentAs<cSPGameDataUFO_s00c3_ae70>(target, 0xb033b403);
    Creature_s00ebc2f0* const creature = GetComponentAs<Creature_s00ebc2f0>(target, 0xce9f6639);
    IEffectSource_s00ebc2f0* const source = GetComponentAs<IEffectSource_s00ebc2f0>(target, 0x1186577);

    cSPVector3 center;
    center = source->GetBox().GetCenter();
    const Box_s00ebc2f0& capsule = source->GetCapsule();
    float radius = (capsule.max.z - capsule.min.z) * 0.5f;
    bool isIdle = false;
    bool isParked = false;
    if (ufo) {
        isIdle = ufo->state == 0;
        isParked = ufo->state == 0 || ufo->state == 3;
        radius = ufo->GetScaleRadius();
    }
    if (creature) {
        isIdle = creature->GetFlag(9);
        isParked = isIdle || creature->GetFlag(8);
    }
    for (ToolEffect_s00ebdc20* entry = (ToolEffect_s00ebdc20*)mpBegin; entry != (ToolEffect_s00ebdc20*)mpEnd; ++entry) {
        if (entry->state == 0)
            continue;
        switch (entry->def->type) {
        case 1: {
            if (!(LengthOfCopy(OffsetBetween(entry->pos, center)) < entry->def->radius + radius)) continue;
            break;
        }
        case 2: {
            const cSPVector3 end(Translated(cSPVector3(ScaledVector(entry->def->radiusOffset, UnitVector(entry->pos))), entry->pos));
            const float distance = SP::DistanceToLine(center, entry->pos, end);
            if (!(entry->def->radius + radius > distance))
                continue;
            break;
        }
        default:
            continue;
        }
        const cSPVector3 delta = Difference(entry->pos, center);
        const float distance = LengthOf(delta);
        const cSPVector3 direction = distance > 1.52587890625e-05f ? Quotient(delta, distance) : Negative(Normalized(center));
        const float size = target->GetScale();
        float amount = entry->def->magnitude;
        if (entry->def->scaleByObj)
            amount *= size;
        if (!isParked)
            amount *= entry->def->mulNoFlagB;
        if (creature)
            amount *= entry->def->mulWithAnim;
        if (amount != 0.0f) {
            if (entry->state == 1) {
                if (!entry->def->continuous)
                    target->ApplyImpulse(amount, -1, 8, (const Vec3_s00b82470*)&direction, 0);
                entry->state = 2;
                if (creature && entry->def->animId) {
                    creature->SpawnEffects(0, 0x20000, 0x1000, 0, LargerOf(1.0f, Remaining(entry->def->lifetime, ElapsedSeconds(entry->timer))), 0, 0x4000000, (void*)entry->def->animId, 0, 0, 0);
                }
            }
            if (entry->def->continuous)
                target->ApplyImpulse(amount * dt, -1, 8, (const Vec3_s00b82470*)&direction, 0);
        }
        if (ufo && entry->def->moverScale != 0.0f)
            ufo->ApplyVelocity((const Vec3_s00b82470&)cSPVector3(ScaledBy(direction, -entry->def->moverScale)), dt);
        const unsigned effect = isIdle ? entry->def->effectIdA : entry->def->effectIdB;
        if (effect && !entry->effect2)
            ((EffectsManager_s00ebc2f0*)SP::EffectsManager())->PlayEffect(effect, 0, entry->effect2.AsPPTypeParam());
        if (entry->effect2) {
            if (!entry->effect2->IsValid())
                entry->effect2->Stop(0);
            XformMessage_s00ebc2f0 transform;
            transform.SetPos(center);
            rw::math::fpu::QuaternionTemplate<float, 0> orientation;
            rw::math::fpu::Matrix33Template<float, 0> rotation;
            transform.SetRot((const Matrix3&)*SP::Matrix3FromQuaternion(&rotation,
                *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&entry->pos)));
            entry->effect2->SetTransform(&transform);
        }
    }
    mWorlds.clear();
    ((Effects_s00ebc2f0*)this)->CreateToolEffect(target, dt);
    if (ufo)
        ((Effects_s00ebc2f0*)this)->PostUpdate(ufo, dt);
    WpObjArg_s00ebbfb0 who = { (int*)obj };
    ((WpCuller*)this)->cull(who);
}

// ---- s00ebebc0: badge / tutorial window placement --------------------------------------------
typedef unsigned char byte_eb;
typedef unsigned int uint_eb;
#define PVEB(n) virtual void pv_eb_##n();

extern "C" int* __cdecl Renderer_0067dd50();                                  // 0x0067dd50
                                        // 0x0067dd10
void *__cdecl f_00eeca30(int resource);                      // 0x00eeca30
int*  __cdecl FUN_00eec0d0();                                  // 0x00eec0d0
void* __fastcall VecClear_s00ebebc0(void* self);                // 0x00743b50 (ecx = this)
void* __fastcall CenterWindowInRect_s00ebebc0(void* self);      // 0x00810000 (ecx = this)
extern "C" int*  __cdecl FUN_00b18e00(void* app);                          // 0x00b18e00
int FUN_00efe6a0(int id);
__forceinline int FUN_00efe6a0(void* id) { return FUN_00efe6a0((int)id); }   // 0x00efe6a0
extern "C" int* FUN_00efc910();                                // 0x00efc910
__forceinline int f_00eec870(int p) { return (int)f_00eec870((IObj*)p); }   // 0x00eec870
void* __cdecl eastl_vector_insert_boundary_s00ebebc0(void* dst, void* src, void* end); // 0x011e0744
void  __cdecl FUN_00b93c60_s00ebebc0(int n, void* v);            // 0x00b93c60
void  __cdecl FUN_00b8ef40_s00ebebc0(void* v);                   // 0x00b8ef40
extern "C" void __cdecl SetWindowImage_00807bb0(void* w, void* img, unsigned a); // 0x00807bb0
void  __fastcall FUN_007c4180_s00ebebc0(void* self, float* out, float* in); // 0x007c4180
extern "C" void*   DAT_016c744c;                               // 0x016c744c
extern "C" byte_eb DAT_016c7494;                               // 0x016c7494
extern "C" byte_eb kScenarioEditIconLayout[];                             // 0x016c7488
extern "C" float   DAT_01485720;                               // 0x01485720
extern "C" float   DAT_013ebc5c;                               // 0x013ebc5c
extern "C" float   DAT_013f4fd0;                               // 0x013f4fd0
extern "C" void*   DAT_013cc480;                               // 0x013cc480
extern "C" unsigned DAT_015a9614;                              // 0x015a9614

struct WinProc_eb { int __thiscall GetPriority() { return ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::GetPriority(); } };             // 0x00e31100
struct LayoutMgr_eb { int* __thiscall Next(int* cursor) { return (int*)((cObjectPool*)this)->Next(cursor); } };     // 0x00b72230
struct Transform_s00ebebc0 { void __thiscall xform(float* out, float* in); }; // 0x007c4180
struct ProjectionApp_eb {
    PVEB(0) PVEB(1) PVEB(2) PVEB(3) PVEB(4) PVEB(5) PVEB(6) PVEB(7)
    PVEB(8) PVEB(9) PVEB(10) PVEB(11) PVEB(12) PVEB(13) PVEB(14)
    PVEB(15) PVEB(16) PVEB(17) PVEB(18) PVEB(19) PVEB(20) PVEB(21)
    virtual Transform_s00ebebc0* GetViewer();
};
struct Point2D_eb {
    float x, y;
    Point2D_eb() {}
    Point2D_eb(float px, float py) : x(px), y(py) {}
    Point2D_eb(const Point2D_eb& other) : x(other.x), y(other.y) {}
};
struct UiWindow_eb {
    PVEB(0) PVEB(1) PVEB(2) PVEB(3) PVEB(4) PVEB(5) PVEB(6) PVEB(7)
    PVEB(8) PVEB(9) PVEB(10) PVEB(11) PVEB(12) PVEB(13) PVEB(14)
    PVEB(15) PVEB(16) PVEB(17) PVEB(18) PVEB(19) PVEB(20) PVEB(21)
    PVEB(22) PVEB(23) PVEB(24) PVEB(25) PVEB(26) PVEB(27) PVEB(28)
    PVEB(29) PVEB(30) PVEB(31) PVEB(32) PVEB(33) PVEB(34) PVEB(35)
    PVEB(36) PVEB(37) PVEB(38) PVEB(39) PVEB(40) PVEB(41) PVEB(42)
    PVEB(43) PVEB(44) PVEB(45) PVEB(46)
    virtual bool IsPointInWindow(Point2D_eb point);
    PVEB(48) PVEB(49)
    virtual bool ScreenToWindow(Point2D_eb point, Point2D_eb& output);
};
struct UiLayout_eb {
    UiWindow_eb* FindWindowByID(unsigned id, bool recursive) { return (UiWindow_eb*)((cSPUILayout*)this)->FindWindowByID(id, recursive); }   // 0x008105b0
    bool SetVisibility(bool visible) { return ((cSPUILayout*)this)->SetVisibility(visible); }                          // 0x00810590
    bool Init(const void* key, bool a, unsigned b) { return ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, a, b); }            // 0x008120d0
};
struct BadgePool_eb {
    void Init(int a, int b);                                   // 0x00b72080
    unsigned Alloc() { return ((cObjectPool*)this)->Alloc(); }                       // 0x00b72160
    int* At(unsigned key) { return (int*)((cObjectPool*)this)->At(key); }            // 0x00b72210
    int* Next(int* cursor) { return (int*)((cObjectPool*)this)->Next(cursor); }      // 0x00b72230
};
struct SPVectorU_eb { void DoInsertKey4(unsigned* pos, const unsigned& value); }; // 0x00b96600
static inline BadgePool_eb* Pool_eb() { return (BadgePool_eb*)DAT_016c744c; }
static void* vtfn_eb(void* o, int off) { return *(void**)((byte_eb*)(*(void***)o) + off); }

// @ 0x00ebebc0
int FUN_00ebebc0()
{
    int* app = Renderer_0067dd50();
    void* rect = (*(void* (__thiscall*)(void*))(*(void***)app)[7])(app);
    Point2D_eb screen((float)*(int*)((byte_eb*)rect + 8), (float)*(int*)((byte_eb*)rect + 0xc));
    int cursor = ((WinProc_eb*)DAT_016c744c)->GetPriority();
    for (int* e = ((LayoutMgr_eb*)DAT_016c744c)->Next(&cursor); e;
         e = ((LayoutMgr_eb*)DAT_016c744c)->Next(&cursor))
    {
        if (((e[6] - e[5]) & ~3) != 0)
        {
            UiWindow_eb* win = ((UiLayout_eb*)e[0xa])->FindWindowByID(0x100a0000, true);
            Point2D_eb pos;
            win->ScreenToWindow(screen, pos);
            if (win->IsPointInWindow(pos))
                return *(int*)e[5];
        }
    }
    return 0;
}

// @ 0x00ebecc0
void FUN_00ebecc0(float* out, int resource)
{
    void* res = f_00eeca30(resource);
    ProjectionApp_eb* app = reinterpret_cast<ProjectionApp_eb*>(SP_App());
    float* position = (*(float* (__thiscall*)(void*))(*(void***)res)[0xb])(res);
    float local[3];
    app->GetViewer()->xform(local, position);
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)area);
    out[0] = (local[0] + 1.0f) * area[2] * 0.5f;
    out[1] = (1.0f - local[1]) * area[3] * 0.5f;
}

struct Simulator_cCreatureBase { void __thiscall Hide(); void __thiscall Show(); }; // 0x00c0f280 / 0x00c0f2b0

// @ 0x00ebed50 ?FUN_00ebed50@@YAXPAX_N@Z
void* __cdecl f_00eec0d0(void* p);
static __declspec(noinline) void FUN_00ebed50(void* owner, bool enable)
{
    int* mgr = (int*)f_00eec0d0(owner);
    if (mgr == 0)
        return;
    int* creature = (*(int* (__thiscall*)(void*, unsigned))(*(void***)mgr)[3])(mgr, 0xce9f6639);
    int* objA     = (*(int* (__thiscall*)(void*, unsigned))(*(void***)mgr)[3])(mgr, 0x175cdc9);
    int* objB     = (*(int* (__thiscall*)(void*, unsigned))(*(void***)mgr)[3])(mgr, 0x3a25119);
    if (creature != 0)
    {
        *(byte_eb*)((byte_eb*)creature + 0xf90) = (byte_eb)enable;
        int* v = FUN_00b18e00(mgr);
        if (v != 0 && (*(bool (__thiscall*)(void*))(*(void***)v)[0x27])(v))
        {
            if ((byte_eb)enable == 0)
                ((Simulator_cCreatureBase*)creature)->Hide();
            else
                ((Simulator_cCreatureBase*)creature)->Show();
        }
    }
    else if (objA != 0)
        (*(void (__thiscall*)(void*, byte_eb))(*(void***)objA)[0x15])(objA, (byte_eb)enable);
    else if (objB != 0)
        (*(void (__thiscall*)(void*, byte_eb))(*(void***)objB)[0x18])(objB, (byte_eb)enable);
    if (mgr[5] != 0)
        (*(void (__thiscall*)(void*, byte_eb))(*(void***)mgr[5])[4])((void*)mgr[5], (byte_eb)enable);
}

// @ 0x00ebee10
__declspec(noinline) float* FUN_00ebee10(float* out, int* list)
{
    struct P2
    {
        float x, y;
        __forceinline P2() {}
        __forceinline P2(float a, float b) : x(a), y(b) {}
        __forceinline void operator+=(const P2& o) { x += o.x; y += o.y; }
        __forceinline void operator*=(float s) { x *= s; y *= s; }
    };
    struct Vec
    {
        int* b;
        int* e;
        __forceinline int& front() const { return *b; }
    };
    if (DAT_016c7494 == 0)
    {
        // FUN_00ebecc0 returns its output pointer in eax
        float screen[2];
        P2* p = ((P2* (__cdecl*)(float*, int))FUN_00ebecc0)(screen, ((Vec*)list)->front());
        float x = p->x;
        out[0] = x - 25.0f;
        float y = p->y;
        out[1] = y - 25.0f;
        out[2] = x + 25.0f;
        out[3] = y + 25.0f;
    }
    else
    {
        P2 sum(0.0f, 0.0f);
        int* end = (int*)list[1];
        for (int* it = (int*)*list; it != end; ++it)
        {
            int id = *it;
            void* res = f_00eeca30(id);
            ProjectionApp_eb* app = reinterpret_cast<ProjectionApp_eb*>(SP_App());
            float* position = (*(float* (__thiscall*)(void*))(*(void***)res)[0xb])(res);
            float local[3];
            app->GetViewer()->xform(local, position);
            float area[4];
            SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)area);
            P2 pt;
            pt.x = (local[0] + 1.0f) * area[2] * 0.5f;
            pt.y = (1.0f - local[1]) * area[3] * 0.5f;
            sum += pt;
        }
        sum *= 1.0f / (float)(unsigned)((int*)list[1] - (int*)list[0]);
        float x = sum.x;
        float y = sum.y;
        out[0] = x - 25.0f;
        out[1] = y - 25.0f;
        out[2] = x + 25.0f;
        out[3] = y + 25.0f;
    }
    return out;
}

extern "C" void* __cdecl ea_memmove_s00ebebc0(void* dst, const void* src, unsigned size);      // 0x013cc480
struct Vec14_eb {
    int* begin; int* end; int* cap;
    void FUN_00ebefa0(int* pos, const int* first, const int* last, void* extra);
};
// @ 0x00ebefa0
void Vec14_eb::FUN_00ebefa0(int* pos, const int* first, const int* last, void*)
{
    if (first == last)
        return;
    const unsigned nBytes = (unsigned)((const byte_eb*)last - (const byte_eb*)first);
    const unsigned n = nBytes >> 2;
    if (n <= (unsigned)(cap - end))
    {
        int* oldEnd = end;
        const unsigned before = (unsigned)(oldEnd - pos);
        if (n < before)
        {
            int* slot = oldEnd - n;
            memcpy(oldEnd, slot, (unsigned)((byte_eb*)oldEnd - (byte_eb*)slot));
            end += n;
            ea_memmove_s00ebebc0(oldEnd - (slot - pos), pos, (unsigned)((byte_eb*)slot - (byte_eb*)pos));
            memcpy(pos, first, nBytes);
            return;
        }
        const int* srcTail = first + before;
        memcpy(oldEnd, srcTail, (unsigned)((const byte_eb*)last - (const byte_eb*)srcTail));
        end += n - before;
        memcpy(end, pos, (unsigned)((byte_eb*)oldEnd - (byte_eb*)pos));
        end += before;
        ea_memmove_s00ebebc0(pos, first, (unsigned)((const byte_eb*)srcTail - (const byte_eb*)first));
        return;
    }
    const unsigned size = (unsigned)(end - begin);
    unsigned newCap = size * 2;
    if (size == 0)
        newCap = 1;
    if (newCap <= size + n)
        newCap = size + n;
    int* storage = 0;
    if (newCap != 0)
        storage = (int*)operator new[](newCap * 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    const unsigned nHead = (unsigned)(pos - begin);
    int* mid = (int*)memcpy(storage, begin, nHead * 4) + nHead;
    mid = (int*)memcpy(mid, first, nBytes) + n;
    const unsigned nTail = (unsigned)(end - pos);
    int* newEnd = (int*)memcpy(mid, pos, nTail * 4) + nTail;
    if (begin != 0 && ((int*)begin)[-1] != 0)
        operator delete[](begin);
    end = newEnd;
    begin = storage;
    cap = storage + newCap;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s00ebf160 {
    int v_l256[32];
    char pad0[124];
    int v_l4;
};
struct il2c_vc0_s00ebf160 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ebf160 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_016c744c[];
extern "C" unsigned char g_016c7488[];
struct C_00743b50_s00ebf160 { void FUN_00743b50(); };
struct C_00810000_s00ebf160 { int FUN_00810000(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00ebf160
void FUN_00ebf160()
{
    char* il2c_e0;
    int t1013, t1022;
    il2c_fr0_s00ebf160 fr0;
    int t1005 = (int)operator new[](28, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
    if (t1005 != 0) {
        ((C_00743b50_s00ebf160*)t1005)->FUN_00743b50();
        t1013 = t1005;
    } else {
        t1013 = 0;
    }
    *(int*)g_016c744c = t1013;
    ((cObjectPool*)t1013)->Init(48, 64);
    int t1017 = 0;
    do {
        int t1018 = (int)operator new[](24, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
        if (t1018 != 0) {
            t1022 = (int)((C_00810000_s00ebf160*)t1018)->FUN_00810000();
        } else {
            t1022 = 0;
        }
        *(int*)((char*)((int)&fr0.v_l256) + t1017*4) = t1022;
        ((cSPUILayout*)t1022)->Init(*(EA::ResourceMan::Key const*)g_016c7488, true, 879355811);
        t1017 = t1017 + 1;
    } while (t1017 < 64);
    int t1029 = (int)&fr0.v_l4;
    int t40 = 64;
    do {
        int t1031 = (int)((cObjectPool*)(int)(*(int*)g_016c744c))->Alloc();
        int t1035 = (int)((cObjectPool*)(int)(*(int*)g_016c744c))->At((unsigned int)t1031);
        int t1038 = *(int*)t1029;
        _ReadWriteBarrier();
        int t1040 = *(int*)((char*)t1035 + 40);
        if (t1038 != t1040) {
            if (t1038 != 0) {
                ((il2c_vc0_s00ebf160*)t1038)->s1();
            }
            *(int*)((char*)t1035 + 40) = t1038;
            if (t1040 != 0) {
                ((il2c_vc1_s00ebf160*)t1040)->s2();
            }
        }
        il2c_e0 = (char*)t1035 + 20;
        int t1053 = *(int*)(il2c_e0 + 4);
        int t1054 = *(int*)il2c_e0;
        memcpy((void*)t1054, (const void*)t1053, (unsigned int)(*(int*)((char*)t1035 + 24) - t1053));
        int t1062 = -((t1053 - t1054) >> 2);
        int t1063 = t1062 + t1062;
        *(int*)((char*)t1035 + 24) += (t1063 + t1063);
        int* lq1 = (int*)((char*)t1035 + 40);
        ((cSPUILayout*)*lq1)->SetVisibility(false);
        t1029 = t1029 - 4;
        t40 = t40 - 1;
    } while (t40 != 0);
}

struct BadgeRect {
    float left, top, right, bottom;
    void operator=(const BadgeRect& o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; }
};
struct BadgeVec {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int mAllocator[2];
    __forceinline void push_back(const unsigned& v) {
        if (mpEnd < mpCapacity) {
            unsigned* p = mpEnd++;
            if (p) *p = v;
        } else {
            ((SPVectorU_eb*)this)->DoInsertKey4(mpEnd, v);
        }
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return size() == 0; }
    unsigned& operator[](unsigned i) { return mpBegin[i]; }
};
struct BadgeSlot {
    int f0;
    BadgeRect box;
    BadgeVec vec;
    int f28;
    byte_eb dirty;
};
// @ 0x00ebf290
void FUN_00ebf290(int obj, int* cursor)
{
    int rating = FUN_00efe6a0((void*)obj);
    FUN_00ebed50((void*)obj, rating == 0);
    if (rating != 1)
        return;
    int* target = FUN_00efc910();
    float pos[2];
    FUN_00ebecc0(pos, obj);
    float rect[4];
    rect[0] = pos[0] - 25.0f;
    rect[1] = pos[1] - 25.0f;
    rect[2] = pos[0] + 25.0f;
    rect[3] = pos[1] + 25.0f;
    int it = ((WinProc_eb*)DAT_016c744c)->GetPriority();
    for (BadgeSlot* e = (BadgeSlot*)Pool_eb()->Next(&it); e != 0; e = (BadgeSlot*)Pool_eb()->Next(&it))
    {
        if (!e->vec.empty() && (int*)e->vec[0] != target &&
            e->box.right > rect[0] && rect[2] > e->box.left &&
            e->box.bottom > rect[1] && rect[3] > e->box.top)
        {
            e->vec.push_back((unsigned)obj);
            float* r = FUN_00ebee10(rect, (int*)&e->vec);
            e->box = *(BadgeRect*)r;
            e->dirty = 1;
            return;
        }
    }
    BadgeSlot* e = (BadgeSlot*)Pool_eb()->Next(cursor);
    if (e == 0)
        return;
    e->box.left = rect[0];
    e->box.top = rect[1];
    e->box.right = rect[2];
    e->box.bottom = rect[3];
    e->vec.push_back((unsigned)obj);
    e->dirty = 0;
}

static __forceinline void SwapEventPointers_eb(int*& first, int*& second)
{ int* temporary = first; first = second; second = temporary; }
struct EastlIntVector {
    int* begin; int* end; int* capacity; unsigned allocator[2];
    EastlIntVector(int count, const void* alloc);
    EastlIntVector& operator=(const EastlIntVector& other);
    void swap(EastlIntVector& other);
};
// @ 0x00ebf480
void EastlIntVector::swap(EastlIntVector& other)
{
    int* av = begin;
    if ((av == 0 || av[-1] != 0) && (other.begin == 0 || other.begin[-1] != 0))
    {
        SwapEventPointers_eb(begin, other.begin);
        SwapEventPointers_eb(end, other.end);
        SwapEventPointers_eb(capacity, other.capacity);
        return;
    }
    EastlIntVector temporary(end - begin, allocator);
    int bytes = (char*)end - (char*)begin;
    int* storage = temporary.begin;
    temporary.end = (int*)memcpy(storage, begin, bytes) + (bytes >> 2);
    *this = other;
    other = temporary;
    if (storage != 0 && storage[-1] != 0)
        operator delete[](storage);
}

struct BadgeBox_ebf530 {
    float x0, y0, x1, y1;
    BadgeBox_ebf530() {}
    void operator=(const BadgeBox_ebf530& o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; }
};
struct InsertTag_ebf530 {};
struct BadgeVec_ebf530 {
    int* mpBegin; int* mpEnd; int* mpCapacity; int mAllocator[2];
    void DoInsertRange(int* pos, int* first, int* last, InsertTag_ebf530 tag); // 0x00ebefa0
    void insert(int* pos, int* first, int* last) { InsertTag_ebf530 tag; DoInsertRange(pos, first, last, tag); }
    int* erase(int* first, int* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return size() == 0; }
    const int& operator[](unsigned i) const { return mpBegin[i]; }
};
BadgeBox_ebf530 GetBadgeBounds_ebf530(const BadgeVec_ebf530& list);  // 0x00ebee10
struct Badge_ebf530 {
    int mField00; BadgeBox_ebf530 mBounds; BadgeVec_ebf530 mResources;
    cSPUILayout* mpLayout; byte_eb mbDirty;
};
// @ 0x00ebf530
void FUN_00ebf530(Badge_ebf530* dst, Badge_ebf530* src)
{
    dst->mResources.insert(dst->mResources.mpEnd, src->mResources.mpBegin, src->mResources.mpEnd);
    dst->mBounds = GetBadgeBounds_ebf530(dst->mResources);
    dst->mbDirty = 1;
    src->mResources.clear();
}

extern "C" void __cdecl FUN_004c0530(void* text, const wchar_t* format, ...);   // 0x004c0530, eastl::wstring::sprintf
struct BadgeCountText_ebf5b0 {                                    // eastl::fixed_string<wchar_t, 128, true>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[128];
    __forceinline BadgeCountText_ebf5b0()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 128;
        *mpBegin = 0;
    }
    __forceinline ~BadgeCountText_ebf5b0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct SceneNode_ebf5b0 { unsigned mFlags; int mEntity[0x8d]; };       // 0x238 bytes
struct SceneNodes_ebf5b0 {
    SceneNode_ebf5b0* mpBegin;
    SceneNode_ebf5b0* mpEnd;
    int               mPad08[3];
    unsigned          mFirst;                                          // +0x14
    SceneNode_ebf5b0* begin() const { return mFirst < 0x3fffffff ? mpBegin + mFirst : mpEnd; }
};
// Walks the used slots of the sparse table.
struct SceneNodeIterator_ebf5b0 {
    SceneNode_ebf5b0* mpCurrent;
    SceneNodeIterator_ebf5b0(SceneNode_ebf5b0* current) : mpCurrent(current) {}
    static bool IsLast(const SceneNode_ebf5b0* node) { return ((node->mFlags >> 30) & 1) != 0; }
    static bool IsEmpty(const SceneNode_ebf5b0* node) { return ((node->mFlags >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const SceneNode_ebf5b0* const current = mpCurrent;
            ++mpCurrent;
            if (IsLast(current))
                break;
        } while (IsEmpty(mpCurrent));
    }
};
struct SceneData_ebf5b0 { char mPad00[0x2c10]; SceneNodes_ebf5b0 mNodes; };
struct Scene_ebf5b0 {                                                  // cScenarioData; the callees keep the names they are defined under
    char mPad00[0x10];
    SceneData_ebf5b0* mpData;
    int* GetAvatar() { return (int*)((::cSPPlayerInventory*)this)->GetActiveTool(); }   // 0x00ff3f00, the folded getter of +0x8c
    const Vec3i* GetAvatarKey() { return (const Vec3i*)((cScenarioData_s00f3_bcb0*)this)->GetKey(); }   // 0x00f3bcb0
};
struct GlobalUI_ebf5b0 { char mPad00[0x74]; Scene_ebf5b0* mpScene; };
static __forceinline int FirstBadge() { return ((EA::UTFWin::CustomWinProc*)DAT_016c744c)->EA::UTFWin::CustomWinProc::GetPriority(); }   // the folded `return 0`
static __forceinline Badge_ebf530* NextBadge(int& index) { return (Badge_ebf530*)((cObjectPool*)DAT_016c744c)->Next(&index); }
static __forceinline Scene_ebf5b0* Scene() { return ((GlobalUI_ebf5b0*)gpGlobalUI)->mpScene; }
// The picture of an object: the avatar's own image, else the one its record names.
static __forceinline Vec3i GetImage_ebf5b0(const int* entity, bool* dimmed)
{
    if (Scene()->GetAvatar() == entity) {
        Vec3i key = *Scene()->GetAvatarKey();
        key.y = 0x2f7d0004;                                       // the type: a .png
        return key;
    }
    Obj* const record = (Obj*)((s00f3de30::cX*)Scene())->FUN_00f3e8a0(*entity);
    return record->fn25190(dimmed);
}
static __forceinline bool Overlap_ebf5b0(const BadgeBox_ebf530& a, const BadgeBox_ebf530& b)
{
    return a.x1 > b.x0 && b.x1 > a.x0 && a.y1 > b.y0 && b.y1 > a.y0;
}

// @ 0x00ebf5b0
// Lays out the badges over the scene's objects: one badge per object, merged where they overlap, with the number of
// objects written on a badge that stands for three or more.
void FUN_00ebf5b0()
{
    int index = FirstBadge();
    for (Badge_ebf530* badge = NextBadge(index); badge; badge = NextBadge(index)) {
        badge->mResources.clear();
        badge->mpLayout->SetVisibility(false);
    }

    int cursor = FirstBadge();
    int* const selected = FUN_00efc910();
    if (selected)
        FUN_00ebf290((int)selected, &cursor);
    int* const avatar = Scene()->GetAvatar();
    if (avatar && avatar != selected)
        FUN_00ebf290((int)avatar, &cursor);
    const SceneNodes_ebf5b0& nodes = Scene()->mpData->mNodes;
    SceneNodeIterator_ebf5b0 node(nodes.begin());
    for (SceneNode_ebf5b0* const end = nodes.mpEnd; end != node.mpCurrent; node.Next()) {
        int* const entity = node.mpCurrent->mEntity;
        if (entity != selected)
            FUN_00ebf290((int)entity, &cursor);
    }

    bool merged;
    do {
        merged = false;
        int first = FirstBadge();
        for (Badge_ebf530* badge = NextBadge(first); badge; badge = NextBadge(first)) {
            if (!badge->mResources.empty() && badge->mbDirty && (int*)badge->mResources[0] != selected) {
                int second = first;
                for (Badge_ebf530* other = NextBadge(second); other; other = NextBadge(second)) {
                    if (badge != other && !other->mResources.empty() && (int*)other->mResources[0] != selected
                        && Overlap_ebf5b0(badge->mBounds, other->mBounds)) {
                        FUN_00ebf530(badge, other);
                        merged = true;
                        break;
                    }
                }
            }
        }
    } while (merged == true);

    index = FirstBadge();
    for (Badge_ebf530* badge = NextBadge(index); badge; badge = NextBadge(index)) {
        if (badge->mResources.empty())
            continue;
        void* const info = ((s00f3cf10::cSec3*)Scene())->FUN_00f3d780(badge->mResources[0]);
        if (!info)
            continue;
        const unsigned color = (unsigned)f_00eec870((IObj*)info);
        if (badge->mResources.size() >= 1) {
            bool dimmed = false;
            int* const entity = (int*)badge->mResources[0];
            Vec3i image = GetImage_ebf5b0(entity, &dimmed);
            EA::UTFWin::IWindow* const picture = badge->mpLayout->FindWindowByID(0x100a0000, true);
            SetWindowImage_00807bb0(picture, &image, 0xffffffff);
            badge->mpLayout->SetVisibility(true);
            if (dimmed)
                picture->SetShadeColor(DAT_015a9614);
            else
                picture->SetShadeColor(0xffffffff);
            badge->mpLayout->FindWindowByID(0x100a0200, true)->SetShadeColor(color);
            badge->mpLayout->FindWindowByID(0x100a0002, true)->SetFlag(1, false);
            badge->mpLayout->FindWindowByID(0x100a0003, true)->SetFlag(1, false);
            badge->mpLayout->FindWindowByID(0x100a1000, true)->SetFlag(1, false);
            badge->mpLayout->FindWindowByID(0xffffffff, true)->SetPosition((badge->mBounds.x1 + badge->mBounds.x0) * 0.5f, (badge->mBounds.y1 + badge->mBounds.y0) * 0.5f);
        }
        if (badge->mResources.size() >= 2)
            badge->mpLayout->FindWindowByID(0x100a0002, true)->SetFlag(1, true);
        if (badge->mResources.size() >= 3) {
            badge->mpLayout->FindWindowByID(0x100a0003, true)->SetFlag(1, true);
            EA::UTFWin::IWindow* const label = badge->mpLayout->FindWindowByID(0x100a1000, true);
            label->SetFlag(1, true);
            BadgeCountText_ebf5b0 text;
            FUN_004c0530(&text, L"%d", badge->mResources.size());
            label->SetText(text.mpBegin);
        }
    }
}

// Globals this file owns
const float g_1454fd8 = 1.3333334f;   // 0x01454fd8
const float g_148862c = 0.25f;   // 0x0148862c
const float g_1488630 = 0.75f;   // 0x01488630
const float g_1488694 = 0.8333333f;   // 0x01488694
const float g_1488698 = 2.6666667f;   // 0x01488698
uint32_t g_015a9518 = 0x41464100u;   // 0x015a9518
uint32_t g_015a951c = 0x2a22516bu;   // 0x015a951c
uint32_t g_015a9524 = 0xaf028f41u;   // 0x015a9524
uint32_t g_015a95e4 = 0x41464100u;   // 0x015a95e4
float g_ebd220_0 = 0.2f;   // 0x015a95e8
float g_ebd220_1 = 0.8f;   // 0x015a95ec
int g_16c7334;   // 0x016c7334
volatile int g_16c7338;   // 0x016c7338
float g_16c733c;   // 0x016c733c
float g_16c7340;   // 0x016c7340
float g_16c7344;   // 0x016c7344
Matrix3 g_16c741c;   // 0x016c741c
Vec3_s00b82470 g_16c7440;   // 0x016c7440
extern "C" char g_14887b8[] = "UI/scenario/cSPAdventureCreatureLargeView";   // 0x014887b8
float gWanderAccelScale = 0.3f;   // 0x015a960c
float gLibraryDirectionSpeed = 50.0f;   // 0x015a9610
extern "C" unsigned DAT_015a9614 = 0x77ffffffu;   // 0x015a9614
extern "C" Vector3_s00eb6490 g_16c7284;   // 0x016c7284
extern "C" Matrix3 g_16c7304;   // 0x016c7304
extern "C" char DAT_016c7330 = 0;   // 0x016c7330
extern "C" char DAT_016c7370 = 0;   // 0x016c7370
extern "C" char DAT_016c7380 = 0;   // 0x016c7380
extern "C" float DAT_016c739c = 0;   // 0x016c739c
extern "C" char DAT_016c73b4 = 0;   // 0x016c73b4
extern "C" float DAT_016c73cc = 0;   // 0x016c73cc
extern "C" void* DAT_016c744c = 0;   // 0x016c744c
extern "C" byte_eb DAT_016c7494;   // 0x016c7494

// Globals this file owns
extern "C" Vector3_s00eb6490 g_16c7284;   // 0x016c7284
extern "C" Matrix3 g_16c7304;   // 0x016c7304
extern "C" byte_eb DAT_016c7494;   // 0x016c7494
