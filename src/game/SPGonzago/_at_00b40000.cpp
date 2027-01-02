#define EASTL_VECTOR_MAP_SUBSCRIPT
// src/game/SPGonzago/_at_00b40000.cpp -- migrated from slice(s) s00b4c270, s00b4fd80, s00b4ed50, s00b4e1d0, s00b4d220, s00b4b590, s00b4a720, s00b498d0, s00b48f20, s00b48110, s00b47600, s00b46660, s00b45170, s00b43290, s00b42760, s00b41900, s00b40a20 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b40000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SPGonzago/PhantomSyncCallees.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/vector_map_search.h"
#include "SP/cObjectPool.h"
#include "hkVector4.h"

// unnamed retail callees and globals (address in the comment)
extern bool  g_defaultBool;    // 0x015d9c70
extern "C" int g_defaultInt;     // 0x015d9c68
extern float g_defaultFloat;   // 0x015d9c6c
float kBoxLowerCornerStart = 3.402823466e+38f;   // not const: cl would fold the value into the code, and retail loads it
extern unsigned int sPhantomKeyGuard, sPhantomKey, sCollisionPhantomKeyGuard, sCollisionPhantomKey;
extern float gForceScale;
extern float g_156964c, g_1569650, g_1569654, g_156965c, g_15695f0, g_15695f4,
	g_1569678, g_1569680, g_1569684, g_1569688, g_156968c, g_1569690, g_1569694;
extern const float kFloatOne;   // 0x01485720 (1.0f)
extern const float kFloatHundredth;   // 0x013eb960
extern const float g_f1470f1c;   // 0x01470f1c (2.0f)
extern "C" const float g_13ec4d0;   // 0x013ec4d0
extern const float kFifty;   // 0x013f1cac
extern float g_lavaScale;   // 0x0167eb78
extern float kForceScaleA, kForceScaleB, kTorqueScale;   // 0x0167eb78..
extern float g_15695fc;   // 0x015695fc
extern float g_one;   // 0x015695f8
extern float g_f1569648;   // 0x01569648
#include <math.h>
#include <float.h>
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cTribeTool.h"
#include <xmmintrin.h>
#include <new>
#include "SP/cLocomotiveObject.h"
#include "SP/cGonzagoPhysics.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
#include <intrin.h>
#include <stddef.h>
#include "SP/GameMode.h"
#include "SP/cObstacleManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "SP/cSpatialObject.h"
#include "cSPBoundingBox.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/MathHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/PropertyHelpers.h"
#include "SP/cCollidable.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/NoOp.h"
#include "SP/cObjectPool.h"
#include "cSPTransform.h"
#include "SP/MissionMgr.h"
#include "SP/cSPCreatureBase.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SPEditors/SPUIAssetGridHelpers.h"
#include "LocomotiveStandIns.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
template<class T> inline T As(const void* p);
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
void operator delete[](void*);  // 0x00f47380
void FUN_00b57bf0(void*, void*, float);  // 0x00b57bf0
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int n); }   // 0x00921340
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
int GetRecorderState();  // 0x00435e90
void SetGlobalProperty(int, float);  // 0x005ca880

// ---- items of slice s00b40a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 { float x, y, z; };
struct BoundingBox
{
	Vec3 min;
	Vec3 max;
	BoundingBox();   // 0x00576b40
};
struct cSPTransform_s00b4_0a20
{
	unsigned short mFlags;
	unsigned short mModificationCount;
	Vec3 mTranslation;
	float mScale;
	float mRotation[9];
	cSPTransform_s00b4_0a20();                          // 0x00409930
	void BackTransformPoint(Vec3* p) { As<cSPTransform*>(this)->BackTransformPoint(*As<cSPVector3*>(p)); }   // 0x004ff6d0
	void TransformVector(Vec3* v);           // 0x0049d640
};
struct HullPoints                 // the first two words of a vector of corner points
{
	Vec3* mpBegin;
	Vec3* mpEnd;
	Vec3* begin() { return mpBegin; }
	Vec3* end() { return mpEnd; }
	int size() const { return (int)(mpEnd - mpBegin); }
	Vec3& operator[](int i) { return mpBegin[i]; }
};
struct Hull
{
	char pad0[0x4c];
	HullPoints m_points;   // +0x4c
};
struct GeomData
{
	char pad0[0x71];
	bool m_isPolygon;   // +0x71
};
struct Contact
{
	Vec3 m_pointA[16];   // +0x000
	Vec3 m_pointB[16];   // +0x0c0
	int m_count;         // +0x180
	Vec3 m_normal;       // +0x184
	float m_zero;        // +0x190
	Vec3 m_separation;   // +0x194
};
// Methods src/game defines under these classes; the stand-ins below forward to them.
struct cSPTransform_s00b3_ef30;
struct cSPBoundingBox_s00b3_ef30;
struct Matrix33;
struct cSpatialProxy
{
    void Refresh();                                                   // 0x00b3dbb0
	float GetInverseMass();                                           // 0x00b3dcd0
	bool IsAvailable();                                               // 0x00b3dd40
	void ApplyLinearImpulse(float* v);                                // 0x00b3dec0
	Quaternion* GetQuaternion(Quaternion* out);                       // 0x00b3f300
	Matrix33* GetMatrix(Matrix33* out);                               // 0x00b3f3a0
	void GetDirectionTo(float* out, int idx, cSpatialProxy* other);   // 0x00b3da90
	void GetTransform(cSPTransform_s00b3_ef30* out);                  // 0x00b3f6c0
	void GetBoundingBox(cSPBoundingBox_s00b3_ef30* out);              // 0x00b3f420
	cSPBoundingBox_s00b3_ef30* GetScaledBoundingBox(cSPBoundingBox_s00b3_ef30* out);   // 0x00b3f730
};
class Geom
{
public:
	// noalias: the callee writes only *out. Retail reuses the slot of the second centre for a later local.
	__declspec(noalias) void GetCenter(Vec3* out);   // 0x00b3d9c0
	float GetRadius() { return As<SP::cCollidable*>(this)->GetRadius(); }   // 0x00b3d630
	Hull* GetHull() { return As<Hull*>(As<SP::cCollidable*>(this)->M_d6a0()); }   // 0x00b3d6a0
	void GetTransform(cSPTransform_s00b4_0a20* out) { As<cSpatialProxy*>(this)->GetTransform(As<cSPTransform_s00b3_ef30*>(out)); }   // 0x00b3f6c0
	void GetBoundingBox(BoundingBox* out);        // 0x00b3f420

	int m_pad0;
	int m_type;           // +4
	char pad8[0x38];
	GeomData* m_data;     // +0x40
};
float SegmentDistance_00698b30(const Vec3* p, const Vec3* a, const Vec3* b);
__forceinline void ClosestPointOnSegment_00698e00(Vec3* out, const Vec3* p, const Vec3* a, const Vec3* b) { ((void(__cdecl*)(Vec3*, const Vec3*, const Vec3*, const Vec3*))&SP::ClosestPointOnLine)(out, p, a, b); }
void NormalizedSafe_00449c20(Vec3* out, const Vec3* in);
char PointInPolygon_0069a050(const Vec3* verts, int count, const Vec3* p);
typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;
extern bool  g_defaultBool;    // 0x015d9c70
extern "C" int g_defaultInt;     // 0x015d9c68
extern float g_defaultFloat;   // 0x015d9c6c
struct Property                        // EA::Property entry (flags +0x10, type +0x12)
{
	void* data;             // +0
	uint32 pad[3];
	uint16 flags;           // +0x10
	uint16 type;            // +0x12
	// Type-mismatch fallbacks live in the shared default globals above.
	void* GetStorage() { if (flags & 0x30) { return data; } else if (type) return this; return 0; }
	bool*  GetBool()  { if (type == 1  || type == 0x10) return (bool*)GetStorage();  return &g_defaultBool; }
	int*   GetInt()   { if (type == 9  || type == 0x10) return (int*)GetStorage();   return &g_defaultInt; }
	float* GetFloat() { if (type == 13 || type == 0x10) return (float*)GetStorage(); return &g_defaultFloat; }
};
struct IPropertyList                   // vt[1] = Release, vt[0x24] = GetProperty
{
	virtual void v0();          // +0
	virtual void Release();     // +4
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
	virtual bool GetProperty(uint32 key, Property** out);   // +0x24
};
struct IPropertyManager                // vt[0x30] = GetPropertyList
{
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
	virtual bool GetPropertyList(uint32 key, IPropertyList** out);   // +0x30
};
IPropertyManager* PropertyManager() { return As<IPropertyManager*>(SP::PropertyManager()); }   // 0x0067de30
struct PropListPtr                    // AutoRefCount<IPropertyList>
{
	IPropertyList* mp;
	IPropertyList** AsOutParam() { if (mp) { IPropertyList* o = mp; mp = 0; o->Release(); } return &mp; }
	~PropListPtr() { if (mp) mp->Release(); }
};
extern float g_156964c, g_1569650, g_1569654, g_156965c, g_15695f0, g_15695f4,
	g_1569678, g_1569680, g_1569684, g_1569688, g_156968c, g_1569690, g_1569694;
struct SphereTuning { uint8 pad0[0xa8]; float fA8; float fAC; float fB0; float fB4; int iB8; };
extern SphereTuning* g_pTuning;            // 0x0167eb70
extern float kForceScaleA;        // 0x0167eb7c
extern float kForceScaleB, kTorqueScale;   // 0x0167eb78..
extern float g_f1569648;   // 0x01569648
namespace SP { class cPropertyList; }
void LoadPlanetTuning(SP::cPropertyList* list);   // 0x00b51460
void __fastcall FUN_00b4d930(char* self);   // 0x00b4d930
struct CapsuleShape
{
	uint8 pad0[0x31];
	bool  m_b31;                  // +0x31
	bool  m_b32;                  // +0x32
	__forceinline void CapsuleConstant() { FUN_00b4d930((char*)this); }   // 0x00b4d930
	void LoadSphereTuning(IPropertyList* list);      // 0x00b41390
};
// ---- items of slice s00b40a20 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern SphereTuning* g_pTuning;            // 0x0167eb70

// ---- items of slice s00b41900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned);    // 0x011e073e
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct Matrix3 : public rw::math::fpu::Matrix33Template<float, 0> {
    Matrix3() {}
    Matrix3& SetIdentity();
};
extern Matrix3 g_identity;
Matrix3& Matrix3::SetIdentity()
{
    xAxis.x = 1.0f; xAxis.y = 0.0f; xAxis.z = 0.0f;
    yAxis.x = 0.0f; yAxis.y = 1.0f; yAxis.z = 0.0f;
    zAxis.x = 0.0f; zAxis.y = 0.0f; zAxis.z = 1.0f;
    return *this;
}
__forceinline Vector3 operator*(const Vector3& v, const Matrix3& m)
{
    return Vector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                   v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                   v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
__forceinline Vector3 operator*(float s, const Vector3& v)
{
    return Vector3(s * v.x, s * v.y, s * v.z);
}
__forceinline Vector3 operator*(const Vector3& v, float s)
{
    return s * v;
}
__forceinline Vector3 operator+(const Vector3& a, const Vector3& b)
{
    return Vector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline Vector3 operator-(const Vector3& a, const Vector3& b)
{
    return Vector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
__forceinline float Dot(const Vector3& a, const Vector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
extern const Vector3 kZero;        // 0x0167eb8c
Matrix3 g_identity = Matrix3().SetIdentity();
struct cSPTransform_s00b4_1900 {
    enum { kFlagScale = 1, kFlagRotation = 2, kFlagOffset = 4 };
    uint16_t mFlags;               // +0x00
    uint16_t mModificationCount;   // +0x02
    Vector3 mTranslation;          // +0x04
    float mScale;                  // +0x10
    Matrix3 mRotation;             // +0x14

    cSPTransform_s00b4_1900();
};
extern "C" rw::math::fpu::Matrix33Template<float, 0> g_167ec08;   // 0x0167ec08 identity matrix
__forceinline cSPTransform_s00b4_1900::cSPTransform_s00b4_1900()
    : mFlags(0), mModificationCount(0), mTranslation(kZero.x, kZero.y, kZero.z), mScale(1.0f)
{
    mRotation.Assign(g_167ec08);
}
struct BoundingBox_s00b4_1900 {
    Vector3 lower, upper;
};
class CollisionShape {
public:
    uint32_t pad00[3];
    int mShapeType;                // +0x0c: 0/1 sphere-like, 2 box, other
    uint32_t pad10[(0xf8 - 0x10) / 4];
    Vector3 mAxes[3];              // +0x0f8: box axes (rows)
    Vector3 mLocalPointA;          // +0x11c
    Vector3 mLocalPointB;          // +0x128

    void GetCenter(Vector3* out);                 // 0x00b3d9c0
    float GetRadius() { return As<SP::cCollidable*>(this)->GetRadius(); }   // 0x00b3d630
    void AddToBoundingBox(BoundingBox_s00b4_1900* box);      // 0x00b3f420
    void GetTransform(cSPTransform_s00b4_1900* out) { As<cSpatialProxy*>(this)->GetTransform(As<cSPTransform_s00b3_ef30*>(out)); }   // 0x00b3f6c0

    void GetWorldPoints(Vector3* a, Vector3* b);
    void ProjectDirection(const Vector3& dir, float* centerDot, float* extent);

    // Number of separating axes this shape adds: one towards the other shape, or the three axes of a box.
    int GetAxisCount() const
    {
        switch (mShapeType) {
        case 0:
        case 1:
            return 1;
        case 2:
            return 3;
        default:
            return 0;
        }
    }
};
void __cdecl TriangleNormal(Vector3* out, const Vector3* a, const Vector3* b, Vector3 c); // 0x00b3d8d0
struct RaycastFanCaster {
    bool CastFan(const float* fan, void* a2, void* a3, void* a4, const Vector3* contacts,
                 int* pCount);                            // 0x00b3ef30
    int CastFanTriangle(const float* fan, void* a2, void* a3, void* a4, Vector3* out,
                        const Vector3* contacts);
};
struct PoolNode {
    void* mpObject;       // +0
    PoolNode* mpNext;     // +4
};
#define G0  virtual void z00();
#define G1  G0  virtual void z01();
#define G2  G1  virtual void z02();
#define G3  G2  virtual void z03();
#define G4  G3  virtual void z04();
#define G5  G4  virtual void z05();
#define G6  G5  virtual void z06();
#define G7  G6  virtual void z07();
#define G8  G7  virtual void z08();
#define G9  G8  virtual void z09();
#define G10 G9  virtual void z10();
#define G11 G10 virtual void z11();
#define G12 G11 virtual void z12();
#define G13 G12 virtual void z13();
#define G14 G13 virtual void z14();
#define G15 G14 virtual void z15();
#define G16 G15 virtual void z16();
#define G17 G16 virtual void z17();
#define G18 G17 virtual void z18();
#define G19 G18 virtual void z19();
#define G20 G19 virtual void z20();
#define G21 G20 virtual void z21();
#define G22 G21 virtual void z22();
#define G23 G22 virtual void z23();
#define G24 G23 virtual void z24();
#define G25 G24 virtual void z25();
#define G26 G25 virtual void z26();
#define G27 G26 virtual void z27();
#define G28 G27 virtual void z28();
#define G29 G28 virtual void z29();
#define G30 G29 virtual void z30();
#define G31 G30 virtual void z31();
#define G32 G31 virtual void z32();
#define G33 G32 virtual void z33();
#define G34 G33 virtual void z34();
#define G35 G34 virtual void z35();
#define G36 G35 virtual void z36();
#define G37 G36 virtual void z37();
#define G38 G37 virtual void z38();
#define G39 G38 virtual void z39();
#define G40 G39 virtual void z40();
#define G41 G40 virtual void z41();
#define G42 G41 virtual void z42();
#define G43 G42 virtual void z43();
#define G44 G43 virtual void z44();
#define G45 G44 virtual void z45();
#define G46 G45 virtual void z46();
#define G47 G46 virtual void z47();
struct V46 { G46 virtual uint32_t AddRef(); };   // AddRef at +0xbc
struct V47 { G47 virtual void Release(); };      // Release at +0xc0
struct Obj {
    virtual uint32_t AddRef();      // vtable +0xbc
    virtual void Release();         // vtable +0xc0
};
struct Pool {
    uint32_t pad00[(0x1c - 0x00) / 4];
    PoolNode* mpFreeList;         // +0x1c
    uint32_t pad20[(0x24 - 0x20) / 4];
    PoolNode* mpBegin;            // +0x24
    PoolNode* mpEnd;              // +0x28
    uint32_t mNodeSize;           // +0x2c
    PoolNode* mpSentinel;         // +0x30

    PoolNode* NewNode(Obj** ppObj);
    void FreeBuckets(PoolNode** buckets, uint32_t count);
};
struct HNode {
    uint32_t mKey;         // +0
    Obj* mpValue;          // +4
    HNode* mpNext;         // +8
};
struct RefObj {
    virtual void AddRef();
};
struct HashTable {
    uint32_t m0;                 // +0x00
    HNode** mpBucketArray;       // +0x04
    uint32_t mnBucketCount;      // +0x08
    uint32_t mnElementCount;     // +0x0c
    uint32_t m10;                // +0x10
    uint32_t m14;                // +0x14
    uint32_t m18;                // +0x18
    Pool mPool;                  // +0x1c

    __thiscall HashTable(const HashTable& other);
};
extern HNode* g_emptyBucketArray;   // 0x0154df28
struct MsgTableNode {
    uint32_t mKey;          // +0x0
    uint32_t mValue;        // +0x4
    MsgTableNode* mpNext;   // +0x8
};
struct MsgTableIter {
    MsgTableNode* mpNode;        // +0x0
    MsgTableNode** mpBucket;     // +0x4
};
struct MsgTable {
    uint32_t mRehashPolicy;      // +0x0
    MsgTableNode** mpBuckets;    // +0x4
    uint32_t mnBucketCount;      // +0x8

    void find(MsgTableIter* pOut, const uint32_t& key) const;   // 0x00645ed0
    MsgTableNode* End() const { return mpBuckets[mnBucketCount]; }
};
struct cMessageContext {
    uint32_t mDefaultValue;      // +0x00
    MsgTable mTable;             // +0x04
};
struct cSPProperty {
    G21 virtual uint32_t GetFlag58();    // vtable +0x58
    uint32_t pad04[(0x34 - 0x04) / 4];
    uint32_t mName34;            // +0x34: name blob, hashed by 0x00f21a90
    uint32_t mFlags38;           // +0x38
    uint32_t pad3c[(0x10c - 0x3c) / 4];
    void* mpObject10c;           // +0x10c
    uint32_t pad110[(0x228 - 0x110) / 4];
    uint32_t m228;               // +0x228
    uint32_t pad22c[(0xb1c - 0x22c) / 4];
    int mValueB1c;               // +0xb1c
    uint32_t padB20[(0xb58 - 0xb20) / 4];
    uint32_t mFlagsB58;          // +0xb58
};
struct cCreatureBase_s0096_b8f0 { int GetValue114(); };   // 0x0096b8f0
class cCreatureBase {
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
    virtual int GetMessageId();                         // +0x20
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
    virtual void v044();
    virtual bool GetFlag48();                           // +0x48
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
    virtual float GetScale();                           // +0x74
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
    virtual void* GetSubObject(uint32_t id);            // +0xb8

    uint32_t GetValue114() { return As<cCreatureBase_s0096_b8f0*>(this)->GetValue114(); }   // 0x0096b8f0

    uint32_t pad00[(0x50 - 0x04) / 4];
    uint32_t mFlags50;           // +0x50
    uint32_t pad54[(0x110 - 0x54) / 4];
    int mType110;                // +0x110
    uint32_t mValue114;          // +0x114
    uint32_t pad118[(0x130 - 0x118) / 4];
    uint32_t mName130;           // +0x130
    uint32_t mPtr134;            // +0x134
};
struct cPropertySource {
    uint32_t pad00[(0x04 - 0x00) / 4];
    MsgTable mTable;             // +0x04
};
class cPropertyRegistry {
public:
    uint32_t pad00[(0x20 - 0x00) / 4];
    uint32_t m20;                           // +0x20

    int GetMessageSource(uint32_t id);   // 0x00b532f0
};
inline cPropertyRegistry* GetPropertyRegistry() { return As<cPropertyRegistry*>(SP::GonzagoPhysics()); }   // 0x00b3d310
extern "C" cSPProperty* __cdecl FUN_00ac80d0_00ac80d0(void* self, uint32_t id);     // 0x00ac80d0
uint32_t __cdecl HashName(const void* pName);                   // 0x00f21a90
void* __fastcall CastObject(void* p);                           // 0x00c90460
struct AttackObject {
    G22 virtual void Release();            // +0x5c

    uint32_t pad04[(0xf90 - 0x04) / 4];
    uint8_t mFlagF90;                      // +0xf90
};
struct XformMsgHeader {
    uint16_t mFlags;                       // +0x00
    uint16_t mModCount;                    // +0x02
};
struct XformMsg {
    XformMsgHeader mHeader;                // +0x00
    Vector3 mTranslation;                  // +0x04
    float mScale;                          // +0x10
    Matrix3 mRotation;                     // +0x14

    XformMsg();                            // 0x00434040
    void SetTarget(const Vector3& pos);    // 0x00571d40
    void SetRotation(const Matrix3& m) { mRotation = m; mHeader.mFlags |= 2; mHeader.mModCount++; }
    void SetScale(float s) { mScale = s; mHeader.mModCount++; }
};
class cAttackCreature {
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
    virtual bool HasAttack();              // +0x48
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
    virtual float GetScale();              // +0x74
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
    virtual AttackObject* GetAttack(uint32_t id);   // +0xb8

    uint32_t pad00[(0x50 - 0x04) / 4];
    uint32_t mFlags50;                     // +0x50
};
class cEffectHost {
public:
virtual void v00();
virtual void v04();
    virtual void Apply(uint32_t a);           // +0x08
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void ReceiveMessage(void* msg);   // +0x18
};
class cEffectsManager {
public:
    G10 virtual bool Use(uint32_t id, uint32_t a, uint32_t* pArg);   // +0x2c
};
class cPlanet {
public:
    float GetLavaSomething();              // 0x00c70a20
};
class cTerraformTuning {
public:
    float GetLavaThreshold();              // 0x01049bf0
};
class cTerraformHeight {
public:
};
namespace SP { void* GetActivePlanet(); }                  // 0x01021260
extern "C" cTerraformTuning* __cdecl GetTerraformTuning();         // 0x01049a10
inline cTerraformHeight* GetTerraformHeightObj() { return As<cTerraformHeight*>(SP::PlanetModel()); }   // 0x00b3d350
inline cEffectsManager* GetEffectsManager() { return As<cEffectsManager*>(SP::EffectsManager()); }   // 0x0067ddd0
struct AutoRefCount { void* mp; AutoRefCount* AsPPTypeParam(); };   // 0x00a16f40
struct EffectPtr : AutoRefCount {
    EffectPtr() { mp = 0; }
    ~EffectPtr() { if (mp) ((cEffectHost*)mp)->v04(); }
};
__forceinline void Matrix3FromQuaternion(Matrix3* out, const void* pQuat) { SP::Matrix3FromQuaternion(As<rw::math::fpu::Matrix33Template<float, 0>*>(out), *As<const rw::math::fpu::QuaternionTemplate<float, 0>*>(pQuat)); }   // 0x0059c190
// ---- items of slice s00b41900 end

// ---- items of slice s00b42760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const int kBoxFaceCorners[6][4];     // 0x01461158: corner indices of the 6 faces (-x,+x,-y,+y,-z,+z)
struct Vector3_s00b4_2760 {
    float x, y, z;
    Vector3_s00b4_2760() {}
    Vector3_s00b4_2760(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline Vector3_s00b4_2760 operator+(const Vector3_s00b4_2760& b) const { return Vector3_s00b4_2760(x + b.x, y + b.y, z + b.z); }
    __forceinline Vector3_s00b4_2760 operator-(const Vector3_s00b4_2760& b) const { return Vector3_s00b4_2760(x - b.x, y - b.y, z - b.z); }
    __forceinline Vector3_s00b4_2760 operator*(float s) const { return Vector3_s00b4_2760(x * s, y * s, z * s); }
    __forceinline Vector3_s00b4_2760 operator-() const { return Vector3_s00b4_2760(-x, -y, -z); }
};
__forceinline float Dot_s00b4_2760(const Vector3_s00b4_2760& a, const Vector3_s00b4_2760& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct BoundingBox_s00b4_2760 {
    Vector3_s00b4_2760 lower, upper;
};
__forceinline const Vector3_s00b4_2760* UnitCubeCorners()
{
    static const Vector3_s00b4_2760 sCorners[8] = {
        Vector3_s00b4_2760(-1.0f, -1.0f, -1.0f),
        Vector3_s00b4_2760(1.0f, -1.0f, -1.0f),
        Vector3_s00b4_2760(1.0f, -1.0f, 1.0f),
        Vector3_s00b4_2760(-1.0f, -1.0f, 1.0f),
        Vector3_s00b4_2760(-1.0f, 1.0f, -1.0f),
        Vector3_s00b4_2760(1.0f, 1.0f, -1.0f),
        Vector3_s00b4_2760(1.0f, 1.0f, 1.0f),
        Vector3_s00b4_2760(-1.0f, 1.0f, 1.0f),
    };
    return sCorners;
}
class CollisionShape_s00b4_2760 {
public:
    uint32_t pad00[3];
    int mShapeType;             // +0x0c: 0/1 sphere-like, otherwise box
    uint32_t pad10[(0xf8 - 0x10) / 4];
    Vector3_s00b4_2760 mAxes[3];           // +0xf8: box axes (rows)

    void GetCenter(Vector3_s00b4_2760* out);                   // 0x00b3d9c0
    float GetRadius() { return As<SP::cCollidable*>(this)->GetRadius(); }   // 0x00b3d630
    void AddToBoundingBox(BoundingBox_s00b4_2760* box);        // 0x00b3f420

    int GetSupportFeature(const Vector3_s00b4_2760& dir, Vector3_s00b4_2760* out, CollisionShape_s00b4_2760* other);
};
// ---- items of slice s00b42760 end

// ---- items of slice s00b43290 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char* g_167eb70;                 // 0x0167eb70  World70*
extern float DAT_0167eb8c;      // 0x0167eb8c  zero vector x
extern "C" float g_167eb90;                 // 0x0167eb90 contact normal.y
extern "C" float g_167eb94;                 // 0x0167eb94 contact normal.z
extern "C" rw::math::fpu::Matrix33Template<float, 0> g_167ec08;   // 0x0167ec08 Matrix3 source
rw::math::fpu::Matrix33Template<float, 0>* InvertScaled(rw::math::fpu::Matrix33Template<float, 0>* out, const float (*in)[3], float* pDet);   // 0x004fc990
// A 3x3 matrix whose rows can be indexed.
struct RowMat33 : public rw::math::fpu::Matrix33Template<float, 0> {
    typedef rw::math::fpu::Vector3Template<float, 0> Row;
    RowMat33() {}
    RowMat33(const RowMat33& other) { xAxis = other.xAxis; yAxis = other.yAxis; zAxis = other.zAxis; }
    Row&       operator[](int i) { return (&xAxis)[i]; }
    const Row& operator[](int i) const { return (&xAxis)[i]; }
};
RowMat33 ExtractMatrix33(const RowMat33& src, float scale);             // 0x00477820
extern "C" void  FUN_00b3d9c0(void*, void*);                       // 0x00b3d9c0
extern "C" void  FUN_00b42370(void*, void*, void*);                // 0x00b42370
extern "C" inline float FUN_00b3d630(void* o) { return As<SP::cCollidable*>(o)->GetRadius(); }   // 0x00b3d630
extern "C" float FUN_00b3dfa0(void*, void*, void*, void*, void*, void*); // 0x00b3dfa0
extern "C" void  FUN_00b3f420(void*);                              // 0x00b3f420
extern "C" int   FUN_00b3f6c0(void*);                              // 0x00b3f6c0
extern "C" int   FUN_00b3fe40(void*, float, void*, void*, bool, void*); // 0x00b3fe40 SphereVsBoxContact
struct Iter { void* node; void* bucket; Iter() {} Iter(void** pBucket) : node(*pBucket), bucket(pBucket) {} };
extern "C" void  FUN_00bbc330(int, int);                           // 0x00bbc330
extern "C" void  FUN_00b72260(int);                                // 0x00b72260
typedef unsigned int  u32;
// The part of a proxy that holds its inertia tensors (class name inferred, _at_00b30000.cpp reads the same +0xa4 as mInvInertia).
struct cInertiaProxy : public cSpatialProxy {
    char     mPad00[0x5c];
    RowMat33 mLocalInvInertia;           // +0x5c
    char     mPad80[0xa4 - 0x80];
    RowMat33 mInvInertia;                // +0xa4
    char     mPadC8[0xf8 - 0xc8];
    RowMat33 mRotation;                  // +0xf8
    void UpdateInvInertia();             // 0x00b43290
};
// ---- items of slice s00b43290 end

// ---- items of slice s00b45170 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cIface2c;
extern "C" inline cIface2c* FUN_0067dcc0() { return As<cIface2c*>(SP::MessageServer()); }
void __cdecl FUN_00b4d720();
extern "C" void     FUN_00b5a390();
extern "C" void     FUN_00b54340(SP::cSpatialObject* pObject, const cSPVector3* pImpulse, bool bFlag);
extern "C" void     FUN_00b544c0(SP::cSpatialObject* pObject, void* b);
extern "C" void     FUN_00b544f0(SP::cSpatialObject* pObject, void* b);
extern "C" void     FUN_00b3f260(void** outEnd, void* first, void* last, void* mem, void* src);
extern "C" bool FUN_00b54520(void* a);
extern void*         gHashOwner;      // 0x0167eb70
extern unsigned char g_167eb75;    // 0x0167eb75
struct V3f { float x, y, z; };
struct cIter {
    void*         mNode;      // 0x00
    void**        mBucket;    // 0x04
    unsigned char mInserted;  // 0x08
};
struct cRehashResult {
    unsigned char mFlag;      // 0x00
    char          mPad01[3];
    int           mNewCount;  // 0x04
};
struct cHtNode {
    void* mKey;               // 0x00
    void* mNext;              // 0x04
};
struct cValNode {
    void* mKey;               // 0x00
    void* mValue;             // 0x04
};
struct cVal {
    int           mPad00;     // 0x00
    int           mPad04;     // 0x04
    int           mPad08;     // 0x08
    int           mPad0c;     // 0x0c
    int           mPad10;     // 0x10
    int           mPad14;     // 0x14
    int           mPad18;     // 0x18
    float         mF1c;       // 0x1c
    float         mF20;       // 0x20
    float         mF24;       // 0x24
    int           mPad28;     // 0x28
    int           mPad2c;     // 0x2c
    int           mPad30;     // 0x30
    unsigned char mFlag34;    // 0x34
    char          mPad35[3];
    int           mField38;   // 0x38
    int           mField3c;   // 0x3c

    void SetValue(const cSPVector3* p) { As<cSpatialProxy*>(this)->ApplyLinearImpulse(As<float*>(p)); }   // 0x00b3dec0
};
struct cValH {
    void Register(const cSPVector3* a, void* b); // 0x00c446d0
};
struct cRehash16 {
    int mPad00;               // 0x00
    int mPad04;               // 0x04
    int mPad08;               // 0x08

    void Make(void* out, int bucketCount, int nodeCount, int flag);  // 0x00921440
};
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned int count); };   // 0x00693230
struct cHash16 {
    int    mPad00;            // 0x00
    void** mBuckets;          // 0x04
    int    mBucketCount;      // 0x08
    int    mNodeCount;        // 0x0c
    int    mPad10;            // 0x10
    int    mPad14;            // 0x14
    int    mPad18;            // 0x18

    __forceinline void Destroy() { ((void(__thiscall*)(void*))NoOp)(this); }   // 0x00c2e4e0
    void SetBuckets(void* buckets, int count) { As<WideHashtable*>(this)->DoFreeNodes(As<void**>(buckets), count); }   // 0x00693230
    void FreeNodes(void* buckets, int count);  // 0x007611f0
    void Clear() { FreeNodes(mBuckets, mBucketCount); mNodeCount = 0; }
    void Find(void* out, void* key);           // 0x00645ed0
    Iter Erase(Iter it);                       // 0x01068380
    void Teardown()
    {
        SetBuckets(mBuckets, mBucketCount);
        mNodeCount = 0;
        if ((unsigned)mBucketCount > 1u) operator delete[](mBuckets);
    }
};
struct cHash30 {
    int       mPad00;         // 0x00
    void**    mBuckets;       // 0x04
    int       mBucketCount;   // 0x08
    int       mNodeCount;     // 0x0c
    cRehash16 mRehash;        // 0x10
    void*     mFreeList;      // 0x1c
    int       mPad20;         // 0x20
    void*     mPoolLo;        // 0x24
    void*     mPoolHi;        // 0x28
    int       mPad2c;         // 0x2c
    void*     mSentinel;      // 0x30

    int   Remove(void* keyPtr);               // 0x00b45ab0
    cIter Insert(void* keyPtr, void* arg2);   // 0x00b45b50
    void* NewNode(void* keyPtr);              // 0x00b41dc0
    void  Resize(int count);                  // 0x00ef7c00
};
struct cObj42760 {
    int GetVec(V3f* dst, V3f* src, void* arg);   // 0x00b42760
};
struct cVec3c {
    void* mBegin;             // 0x00
    void* mEnd;               // 0x04
    void* mCap;               // 0x08

    void* InitCopy(const cVec3c* src);        // 0x00b45c10
};
struct cIface2c {
    virtual void d00() {} virtual void d01() {} virtual void d02() {} virtual void d03() {}
    virtual void d04() {} virtual void d05() {} virtual void d06() {} virtual void d07() {}
    virtual void d08() {} virtual void d09() {} virtual void d10() {}
    virtual void Send(void* sender, int msg, int param) {}
};
struct cIfaceB8 {
    virtual void d00() {} virtual void d01() {} virtual void d02() {} virtual void d03() {}
    virtual void d04() {} virtual void d05() {} virtual void d06() {} virtual void d07() {}
    virtual void d08() {} virtual void d09() {} virtual void d10() {} virtual void d11() {}
    virtual void d12() {} virtual void d13() {} virtual void d14() {} virtual void d15() {}
    virtual void d16() {} virtual void d17() {} virtual void d18() {} virtual void d19() {}
    virtual void d20() {} virtual void d21() {} virtual void d22() {} virtual void d23() {}
    virtual void d24() {} virtual void d25() {} virtual void d26() {} virtual void d27() {}
    virtual void d28() {} virtual void d29() {} virtual void d30() {} virtual void d31() {}
    virtual void d32() {} virtual void d33() {} virtual void d34() {} virtual void d35() {}
    virtual void d36() {} virtual void d37() {} virtual void d38() {} virtual void d39() {}
    virtual void d40() {} virtual void d41() {} virtual void d42() {} virtual void d43() {}
    virtual void d44() {} virtual void d45() {}
    virtual void* Get(int param) { return 0; }
};
struct cKeyObj {
    virtual void d00() {} virtual void d01() {} virtual void d02() {} virtual void d03() {}
    virtual void d04() {} virtual void d05() {} virtual void d06() {} virtual void d07() {}
    virtual void d08() {} virtual void d09() {} virtual void d10() {} virtual void d11() {}
    virtual void d12() {} virtual void d13() {} virtual void d14() {} virtual void d15() {}
    virtual void d16() {} virtual void d17() {} virtual void d18() {} virtual void d19() {}
    virtual void d20() {} virtual void d21() {} virtual void d22() {} virtual void d23() {}
    virtual void d24() {} virtual void d25() {} virtual void d26() {} virtual void d27() {}
    virtual void d28() {} virtual void d29() {} virtual void d30() {} virtual void d31() {}
    virtual void d32() {} virtual void d33() {} virtual void d34() {} virtual void d35() {}
    virtual void d36() {} virtual void d37() {} virtual void d38() {} virtual void d39() {}
    virtual void d40() {} virtual void d41() {} virtual void d42() {} virtual void d43() {}
    virtual void d44() {} virtual void d45() {} virtual void d46() {} virtual void d47() {}
    virtual void Destroy() {}
};
struct cObj45170 {
    char     mPad00[8];       // 0x00 .. 0x07
    cHash16  mSub08;          // 0x08 .. 0x23
    void*    mPtr24;          // 0x24
    char     mPad28[0x14];    // 0x28 .. 0x3b
    cHash16  mSub3c;          // 0x3c .. 0x57
    cHash16  mSub58;          // 0x58 .. 0x73
    char     mPad74[4];       // 0x74
    void*    mPtr78;          // 0x78
    char     mPad7c[0x14];    // 0x7c .. 0x8f
    void*    mPtr90;          // 0x90

    void Destroy();                          // 0x00b45170
};
struct cObj451f0 {
    char     mPad00[0x3c];    // 0x00 .. 0x3b
    cHash16  mHash3c;         // 0x3c

    void OnEvent();                          // 0x00b451f0
};
struct cObj452b0 {
    char     mPad00[0x40];    // 0x00 .. 0x3f
    cHash16  mHash40;         // 0x40

    void F();                                // 0x00b452b0
};
struct cObj452xx {
    char mPad00[0x20];        // 0x00 .. 0x1f
    int  mMode20;             // 0x20

    bool GetFlag(void* p2);                            // 0x00b45480
};
struct cFOut {
    V3f  v0;                  // 0x000 .. 0x00b
    char mPad0c[0xb4];        // 0x00c .. 0x0bf
    V3f  vc0;                 // 0x0c0 .. 0x0cb
    char mPadcc[0xb4];        // 0x0cc .. 0x17f
    union {
        int   i;
        float f;
    }    mField180;           // 0x180
    V3f  v184;                // 0x184
    V3f  v190;                // 0x190
    V3f  v19c;                // 0x19c
};
struct cObj45540 {
    int  mPad00;              // 0x000
    V3f  mFirst[0x20];        // 0x004 .. 0x183
    V3f  mSecond[0x20];       // 0x184 .. 0x303
    int  mCount1;             // 0x304
    int  mCount2;             // 0x308
    int  mPad30c;             // 0x30c

    bool  Build(void* p2, void* p3, float* p4, float* p5, cFOut* p6);   // 0x00b45540
    int Sub860(V3f* a, V3f* b, V3f* c, void* d, void* e);            // 0x00b3e860
    int Sub980(V3f* a, V3f* b, V3f* c, V3f* d, void* e, void* f);    // 0x00b3e980
    int Sub1900(V3f* a, int n, V3f* b, int m, void* c, void* d);     // 0x00b41900
};
// ---- items of slice s00b45170 end

// ---- items of slice s00b46660 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
extern char gF5cObject[];         // 0x0154df28
extern char gAimConst;                 // 0x0167ec2c
extern int  g_nAimFlag;                // 0x0167ecd0
void __cdecl FUN_00b43710(u32 key);                          // 0x00b43710
void __cdecl UnregisterCell(void* pObj, int pRec);  // 0x00b530e0
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3f { float x, y, z; operator const RwVector3&() const { return *As<const RwVector3*>(this); } };
struct Vec4f { float x, y, z, w; };
extern Vec3f g_ZeroVec;                 // 0x0167eb8c
struct cPlanetModel_s00b7_ea80 {
    void FUN_ee70(Vec3*, Vec3*);  // 0x00b7ee70
    float GetRadiusAt(unsigned int coords);                                                             // 0x00b7ef70
    Quaternion* BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b);   // 0x00b7f1f0
    Quaternion* BuildSurfaceOrientation2(Quaternion* out, const Vec3* a, const Vec3* b);    // 0x00b7f250
};
class cPlanetModel {
public:
    Vec3* GetNormalAt(Vec3* out, const Vec3* pos);               // 0x00b7e3b0
    float F7E430(void* p, char clamp);                           // 0x00b7e430
    __forceinline float GetWaterHeight() { return ((SP::cPlanetModel*)this)->GetWaterHeight(); }   // 0x00b7e390
    float GetScale();                                            // 0x00b7e490
    __forceinline Vec3f* ProjectToTangent(Vec3f* out, Vec3f* pos) { return (Vec3f*)GetNormalAt((Vec3*)out, (const Vec3*)pos); }   // 0x00b7e3b0 (ret 8)
    Vec3f* DirectionToSurfacePosition(Vec3f* out, Vec3f* dir);   // 0x00b815a0 (ret 8)
    __forceinline Vec4f* OrientationAt(Vec4f* out, Vec3f* pos, Vec3f* up) { return (Vec4f*)((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2((Quaternion*)out, (const Vec3*)pos, (const Vec3*)up); }   // 0x00b7f1f0 (ret 0xc)
    __forceinline float GetRadiusAt(Vec3f* pos) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)pos); }   // 0x00b7ef70 (ret 4)
};
struct Loco_s00d2_0610 { int* GetVelocity(); };   // 0x00d20610
struct ContextInfo;
struct Spatial { ContextInfo* GetContext(); };   // 0x00c41ec0
struct PtrList;
struct GObj { PtrList* FUN_00c420d0(); };   // 0x00c420d0
struct CLocoObject { void UpdateWhilePaused(unsigned int deltaMs); };   // 0x00c431a0
struct V3_;
struct Obj0xc0 { void SetAngularDir(const V3_& v); };   // 0x00c41d90
class cMoverTarget {
public:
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
virtual void v0a();
    virtual Vec3f* GetPosition();                 // +0x2c
    virtual Vec3f* GetUp();                       // +0x30
    virtual void v0d();
    virtual void SetPosition(Vec3f* p);           // +0x38
    virtual void SetOrientation(Vec4f* q);        // +0x3c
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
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
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
virtual void v30();
virtual void v31();
    virtual float GetRotateFactor();              // +0xc8
    void SetVelocityDir(Vec3f* v);                // 0x00c41d60 (ret 4)
    __forceinline void SetAngularDir(Vec3f* v) { ((Obj0xc0*)this)->SetAngularDir(*(const V3_*)v); }   // 0x00c41d90 (ret 4)
    char pad[0x4c];
    uint32_t flags;                               // +0x50
};
cPlanetModel* PlanetModel();                      // 0x00b3d350
Vec3f* Normalize(Vec3f* out, Vec3f* in);          // 0x00436ce0 (cdecl)
extern "C" float VectorLength(Vec3f* v);          // 0x0040ae50
extern "C" Vec4f* FUN_007dcb00(Vec4f* out, Vec4f* w, Vec4f* q); // 0x007dcb00 (cdecl)
Vec4f* QuatNormalize(Vec4f* out, Vec4f* q);       // 0x00799320 (cdecl)
void ApplyPlanetCorrection(Vec3f* pos, cMoverTarget* obj);   // 0x00b444c0 (cdecl)
class cSurfaceMover {
public:
    virtual void vfn0();
    float GetSpeed() { return As<cSpatialProxy*>(this)->GetInverseMass(); }   // 0x00b3dcd0
    void GetOrientation(Vec4f* out) { As<cSpatialProxy*>(this)->GetQuaternion(As<Quaternion*>(out)); }   // 0x00b3f300
    void Update(float dt);                        // 0x00b46660

    int mode;                                     // +4
    char pad0[0x14];
    Vec3f vel;                                    // +0x1c
    Vec3f angVel;                                 // +0x28
    char onSurface;                               // +0x34
    char flag35;                                  // +0x35
    char active;                                  // +0x36
    char pad3;
    char pad4[8];
    cMoverTarget* obj;                            // +0x40
};
struct cMoverIterator {
    int   GetPriority() { return As<EA::UTFWin::CustomWinProc*>(this)->CustomWinProc::GetPriority(); }   // 0x00e31100 UTCWin::IWinProc::GetPriority
    void* Next(int* pKey) { return As<cObjectPool*>(this)->Next(pKey); }   // 0x00b72230
};
struct cMoverRegistry {
    char           mPad00[0x3c];
    cMoverIterator mIter;         // +0x3c
};
extern cMoverRegistry* g_pMoverRegistry;   // 0x0167eb70
struct cMoverTargetFlags {
    char mPad00[0x70];
    unsigned char mFlag70;        // +0x70
    char mPad71[0x75 - 0x71];
    unsigned char mFlag75;        // +0x75
};
struct cCurvePoint {
    char mData[0x3c];
    void CopyFrom(cCurvePoint* pOther);   // 0x00ac1ff0
};
struct cCurve {
    __forceinline void AssignFrom(cCurve* pOther) { ((cVec3c*)this)->InitCopy((const cVec3c*)pOther); }   // 0x00b45c10
    char  mPad00[0x14];
    cCurvePoint mPoint;                   // +0x14
    float mF50;                           // +0x50
    float mF54;                           // +0x54
    float mF58;                           // +0x58
    unsigned int mF5c;                    // +0x5c
    float mF60;                           // +0x60
    float mF64;                           // +0x64
    float mF68;                           // +0x68
    float mF6c;                           // +0x6c
    unsigned int mF70;                    // +0x70
    cCurve* Assign(cCurve* pOther);       // 0x00b46d90
};
struct cVecHolder {
    float x, y, z;
    void Clear();                 // 0x00743b50 cModelWorld::VecClear
};
struct cHolder {
    char        mPad00[0x08];
    cVecHolder  mVec1;            // +0x08
    char        mPad14[0x24 - 0x14];
    unsigned int mF24;            // +0x24
    unsigned int mF28;            // +0x28
    unsigned int mF2c;            // +0x2c
    char        mPad30[0x3c - 0x30];
    cVecHolder  mVec2;            // +0x3c
    char        mPad48[0x5c - 0x48];
    void*       mpF5c;            // +0x5c
    unsigned int mF60;            // +0x60
    unsigned int mF64;            // +0x64
    float       mF68;             // +0x68
    float       mF6c;             // +0x6c
    unsigned int mF70;            // +0x70
    char        mPad74[0x78 - 0x74];
    unsigned int mF78;            // +0x78
    unsigned int mF7c;            // +0x7c
    unsigned int mF80;            // +0x80
    char        mPad84[0x90 - 0x84];
    unsigned int mF90;            // +0x90
    unsigned int mF94;            // +0x94
    unsigned int mF98;            // +0x98
    cHolder* Init();              // 0x00b46ff0
};
struct cSwitchHolder {
    char         mPad00[0x3c];
    int          mState;          // +0x3c
    void Cleanup();               // 0x00b47060
};
struct cRange {
    int* mpBegin;                 // +0x00
    int* mpEnd;                   // +0x04
    char mPad08[0x14 - 0x08];
    unsigned char mF14;           // +0x14
    int* Find(int* pValue);       // 0x00b47570
};
class cRandomLCG : public EA::Random::RandomLinearCongruential {
};
extern "C" void FUN_010216a0(int* pA, int* pB);   // 0x010216a0
class cAimObject {
public:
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
virtual void v0a();
virtual void v0b();
    virtual Vec4f* GetOrientation();              // +0x30
virtual void v0d();
virtual void v0e();
    virtual void SetOrientation(Vec4f* pQ);       // +0x3c
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
    virtual Vec3f GetDirection();                  // +0x5c
};
extern "C" void  __stdcall Fn_00d58510(Vec3f* pOut, cAimObject* pObj, const void* pTarget); // 0x00d58510
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
__forceinline void Obj_59aed0(float* out, const float* v, const char* mtx) { ((void(__cdecl*)(float*, const float*, const char*))&mig59acb0::port59aed0::Rotate)(out, v, mtx); }   // 0x0059aed0
extern "C" Vec4f* __stdcall Slerp(Vec4f* pOut, const Vec4f* pA, const Vec4f* pB, float t); // 0x005b2500
int FUN_00b3d550(float* v);                              // 0x00b3d550
// Fn_00d3d420 declared at global scope
class cRegistrarObject {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual void* GetByTag(unsigned int nTag);    // +0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual unsigned int GetId();                 // +0x20
};
struct cRecordList {
    void Append(void** ppRecord) { As<cHash30*>(this)->Remove(ppRecord); }   // 0x00b45ab0
};
struct cMoverOwner {
    struct cEntityList {
        EA::AutoRefCount<SP::cLocomotiveObject>* mpBegin;
        EA::AutoRefCount<SP::cLocomotiveObject>* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        EA::AutoRefCount<SP::cLocomotiveObject>& operator[](int i) { return mpBegin[i]; }
        void pop_back() { --mpEnd; mpEnd->~AutoRefCount(); }
    };
    char          mPad00[0x60];
    cEntityList   mEntities;                      // +0x60
    char          mPad68[0x47c - 0x68];
    cRecordList   mRecordList;                    // +0x47c
    void Register(cRegistrarObject* pObj);        // 0x00b470b0
};
struct cSlabTester {
    char mFlag;                                   // +0x00
    bool Clip(CollisionShape* pBoxA, CollisionShape* pBoxB, const cSPVector3* pNormal, const cSPVector3* pV,
              float fDistance, cSPVector3* pBest, bool* pMask,
              float* pMin, float* pMax, cSPVector3* pNegDir, cSPVector3* pPosDir);
    bool SweepShapes(CollisionShape* pShapeA, CollisionShape* pShapeB, const cSPVector3* pMotion,
                     float limit, float* pTime, cSPVector3* pNormal);
};
// ---- items of slice s00b46660 end

// ---- items of slice s00b47600 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct V3 { float x, y, z; };
template<class T> static inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template<class T> static inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
struct Mat3 { float m[9]; };
struct BBox { V3 mn, mx; };
struct PropHolder;
struct Part25c {
    uint32_t pad[0x64 / 4];
    int mField64;
    uint32_t pad68[(0x88 - 0x68) / 4];
    int mObjectClass;
    uint32_t pad8c[(0x25c - 0x8c) / 4];
    float f25c;
};
struct Obj_s00b4_7600 {
    uint32_t m0;
    uint32_t m4;                    // +4
    uint32_t m8;                    // +8
    int state;                      // +0xc
    float f10, f14, f18;            // +0x10..
    uint32_t pad1[6];               // +0x1c..0x33
    uint8_t b34, b35, b36, b37;
    uint32_t m38, m3c;
    Part25c* m40;
    cSPVector3 v44, v50;            // +0x44, +0x50
    Mat3 m5c;                       // +0x5c
    Mat3 m80;                       // +0x80
    uint32_t pad2[9];               // +0xa4..0xc7
    cSPVector3 vc8, vd4, ve0, vec;  // +0xc8..
    uint32_t pad3[9];               // +0xf8..0x11b
    cSPVector3 v11c, v128;          // +0x11c, +0x128
    float f134;
    float F_b3d630() { return ((SP::cCollidable*)this)->GetRadius(); }
    void F_b3f420(cSPBoundingBox* b) { ((cSpatialProxy*)this)->GetBoundingBox((cSPBoundingBox_s00b3_ef30*)b); }
    cSPBoundingBox* F_b3f730(cSPBoundingBox* b) { return (cSPBoundingBox*)((cSpatialProxy*)this)->GetScaledBoundingBox((cSPBoundingBox_s00b3_ef30*)b); }
    void F_b43290() { ((cInertiaProxy*)this)->UpdateInvInertia(); }
};
struct cObj;
struct Pool_s00b4_7600 {
    int F_b72160() { return (int)((cObjectPool*)this)->Alloc(); }
    Obj_s00b4_7600* F_b72210(int h) { return (Obj_s00b4_7600*)((cObjectPool*)this)->At((uint32_t)h); }
    __forceinline void F_b72260(int h) { ((cObjectPool*)this)->Free((uint32_t)h); }   // 0x00b72260  release handle
};
struct HashNode {
    void* mpKey;                    // +0x00
    Obj_s00b4_7600* mpObj;                     // +0x04
};
struct HashNodeBase;
struct HashTableEraser { int* eraseNode(int* out, HashNodeBase* self, HashNodeBase* root); };   // 0x01068380
struct HashIter {
    HashNode* mpNode;               // +0x00
    HashNode** mpBucket;            // +0x04
    bool operator==(const HashIter& x) const { return mpNode == x.mpNode; }
};
struct Map {
    void* mpPad0;                   // +0x00
    HashNode** mpBucketArray;       // +0x04
    uint32_t mnBucketCount;         // +0x08
    HashIter end() const
    {
        HashIter i;
        i.mpNode = mpBucketArray[mnBucketCount];
        i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
    HashIter find(cObj* const& key) const;      // 0x00645ed0
    __forceinline HashIter erase(HashIter it) { HashIter r; ((HashTableEraser*)this)->eraseNode((int*)&r, (HashNodeBase*)it.mpNode, (HashNodeBase*)it.mpBucket); return r; }   // 0x01068380
    Obj_s00b4_7600** F_b474c0(const uint32_t* key);
};
struct Mgr {
    uint32_t m0;
    uint32_t m4;                    // +4
    uint32_t pad0[(0x3c - 8) / 4];
    Pool_s00b4_7600 pool;                      // +0x3c
    uint32_t pad1[(0x58 - 0x40) / 4];
    Map map;                        // +0x58
    uint32_t pad2[(0xb4 - 0x64) / 4];
    float ratio;                    // +0xb4
};
extern Mgr* g_mgr;                  // 0x0167eb70
extern cSPVector3 kZero_s00b4_a720;            // 0x167eb8c
extern "C" int GetTutorialToolPrice(void* p, unsigned key, int def);      // 0x004e1c30
float GetPropertyFloat(PropHolder* p, int key, float def);      // 0x004e1c70
extern "C" int FUN_00ac8fa0(void* p, unsigned key, int a);
rw::math::fpu::Matrix33Template<float, 0>* InvertScaled(rw::math::fpu::Matrix33Template<float, 0>* out, const float (*in)[3], float* pDet);   // 0x004fc990
__forceinline Mat3* F_4fc990(Mat3* out, const Mat3* in, float* det) { return ((Mat3*(__cdecl*)(Mat3*, const Mat3*, float*))&InvertScaled)(out, in, det); }
void StarGridAllocRecord2(int* self, int key, const float* pa, const float* pb);   // 0x00bbc300
struct Elem44 { uint32_t w[11]; };                  // 44 bytes
struct Vec44 {
    Elem44* mpBegin;                                // +0x00
    Elem44* mpEnd;                                  // +0x04
    Elem44* mpCapacity;                             // +0x08
    void DoInsertValue(Elem44* position, const Elem44& value);   // 0x00b47600
};
Elem44* F_b3d890(Elem44* first, Elem44* last, Elem44* dest);   // 0x00b3d890
inline Elem44* UninitializedCopy44(Elem44* first, Elem44* last, Elem44* dest)
{
    return F_b3d890(first, last, dest);
}
static inline void CopyBackward44(Elem44* first, Elem44* last, Elem44* result)
{
    while (last != first)
        *--result = *--last;
}
static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static Elem44* DoAllocate44(unsigned n)
{
    return n ? (Elem44*)operator new[](n * sizeof(Elem44), "Simulator", 0, 0,
                                 kAllocFile, 0xd1) : 0;
}
struct cObj {
    void** mpVtbl;                  // +0x00
    uint8_t pad04[0x50 - 0x04];
    uint8_t b50;                    // +0x50  bit 7 suppresses the property pass
    uint8_t pad51[0x54 - 0x51];
    int32_t m54;                    // +0x54  message-source handle
    int32_t m58;                    // +0x58  override handle
    uint8_t pad5c[0x70 - 0x5c];
    uint8_t b70;                    // +0x70
    uint8_t pad71[0x75 - 0x71];
    uint8_t b75;                    // +0x75
};
#define VSLOT(p, off) (*(void***)(p))[(off) / 4]
static __forceinline void* ObjSubTag(cObj* p, uint32_t id)
{
    return ((void* (__thiscall*)(cObj*, uint32_t))VSLOT(p, 0xb8))(p, id);
}
static __forceinline uint32_t ObjId(cObj* p)
{
    return ((uint32_t (__thiscall*)(cObj*))VSLOT(p, 0x20))(p);
}
static __forceinline void ObjBox(cObj* p, BBox* pBox)
{
    ((void (__thiscall*)(cObj*, BBox*))VSLOT(p, 0x6c))(p, pBox);
}
static __forceinline void ObjVCall0(void* p)
{
    ((void (__thiscall*)(void*))VSLOT(p, 0))(p);
}
static __forceinline void ObjVCall1(void* p)
{
    ((void (__thiscall*)(void*))VSLOT(p, 4))(p);
}
struct cSim {
    __forceinline void* GetMsgSource(uint32_t id) { return (void*)((cPropertyRegistry*)this)->GetMessageSource(id); }   // 0x00b532f0
};
inline cSim* GetSim() { return As<cSim*>(SP::GonzagoPhysics()); }   // 0x00b3d310
void* F_b41ee0(void* a, void* b);                   // 0x00b41ee0
char  F_64f350(void* p, uint32_t id, int flag);     // 0x0064f350
extern "C" int   FUN_00ac8fa0(void* p, uint32_t id, int v);        // 0x00ac8fa0
void StarGridRowThunk(int* self, int slot, const float* pa, const float* pb);   // 0x00bbc320
extern "C" void  FUN_00bbc330(int self, int h);     // 0x00bbc330
// ---- items of slice s00b47600 end

// ---- items of slice s00b48110 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_167eb90;      // 0x0167eb90  zero vector y
extern float g_167eb94;      // 0x0167eb94  zero vector z
extern float g_1461154;      // 0x01461154  squared-length epsilon
int gObjectsPerTickBudget = 5;   // per-tick object budget (game mode 0x01654c10)
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern void* __cdecl FUN_00b41ee0(void* a, void* b);
extern "C" void  __cdecl FUN_00b539e0(void* p);
void F_b47ee0(cObj* key);   // 0x00b47ee0
// Fn_00b475b0 declared at global scope
extern const float g_1488874;    // 0x01488874  0.1f
extern const float g_13eb8a0;    // 0x013eb8a0  0.25f
extern const float g_13f7344;    // 0x013f7344  0.95f
extern const float g_1470f1c;    // 0x01470f1c  2.0f
extern const float g_1471064;    // 0x01471064  0.5f
extern void __cdecl operator_delete__(void* p);                  // 0x00f47380
#pragma intrinsic(sqrt)
typedef unsigned int  uint;
typedef unsigned char uchar;
struct cGameObject {
    char  mPad00[0x75];                                          // +0x00
    uchar mFlag76;                                               // +0x76
    char  mPad77[0x50];                                          // +0x77
};
struct cGameVtbl {
    void (*v00)();
    void (*v04)();
    void (*v08)();
    cGameObject* (*GetSubTag)(void* pThis, uint id);               // +0x0c
    void (*v10)();
    void (*v14)();
    void (*v18)();
    void (*v1c)();
    uint (*GetId)(void* pThis);                                    // +0x20
    void (*v24)();
    void (*v28)();
    void (*v2c)();
    void (*v30)();
    void (*v34)();
    void (*v38)();
    void (*v3c)();
    void (*v40)();
    void (*v44)();
    void (*v48)();
    void (*v4c)();
    void (*v50)();
    void (*v54)();
    void (*v58)();
    void (*v5c)();
    void (*v60)();
    void (*v64)();
    void (*v68)();
    void (*v6c)();
    void (*v70)();
    void (*v74)();
    void (*v78)();
    void (*v7c)();
    void (*v80)();
    void (*v84)();
    void (*v88)();
    void (*v8c)();
    void (*v90)();
    void (*v94)();
    void (*v98)();
    void (*v9c)();
    void (*va0)();
    void (*va4)();
    void (*va8)();
    void (*vac)();
    void (*vb0)();
    void (*vb4)();
    void (*vb8)();
    void (*AddRef)(void* pThis);                                   // +0xbc
    void (*Release)(void* pThis);                                  // +0xc0
    void (*vc4)();
    void (*vc8)();
    void (*vcc)();
    void (*vd0)();
    void (*vd4)();
    void (*vd8)();
    void (*vdc)();
    void (*ve0)();
    void (*ve4)();
    void (*ve8)();
    void (*vec)();
    void (*Update)(void* pThis);                                   // +0xf0
};
inline void* vtOf(cGameObject* p) { return *(void**)p; }
inline void   vtAddRef(cGameObject* p)            { ((cGameVtbl*)vtOf(p))->AddRef(p); }
inline void   vtRelease(cGameObject* p)           { ((cGameVtbl*)vtOf(p))->Release(p); }
inline cGameObject* vtGetSubTag(cGameObject* p, uint id)
                                                  { return ((cGameVtbl*)vtOf(p))->GetSubTag(p, id); }
inline uint   vtGetId(cGameObject* p)             { return ((cGameVtbl*)vtOf(p))->GetId(p); }
struct HavokSystem { void FUN_00b5a260(void* p2, void* p3); };   // 0x00b5a260
extern "C" int __fastcall FUN_00b45b50(char* self, int edx_unused, int a4, int a8, int a12);
struct cIter_s00b4_8110 { void* mpNode; void* mpBucket; uchar mInserted; };
struct cRecordMap {
    char   mPad00[4];
    void** mpBuckets;                                            // +0x04
    uint   mCount;                                               // +0x08
    void*  mpField0c;                                            // +0x0c
    __forceinline void Insert(cIter_s00b4_8110* pOut, void** ppKey, bool bFlag) { ((void(__thiscall*)(void*, cIter_s00b4_8110*, void**, bool))FUN_00b45b50)(this, pOut, ppKey, bFlag); }   // 0x00b45b50
    void find(cIter_s00b4_8110* pOut, const uint* pKey);                    // 0x00645ed0
};
struct cIceEntry { int mField0; float mValue; };                 // 8 byte entries
struct cSim_s00b4_8110 {
    uchar  mClipFlag;                                            // +0x00
    char   mPad01[0x1f];                                         // +0x01
    int    mMode;                                                // +0x20
    char   mPad24[0x3c];                                         // +0x24
    cGameObject** mpObjBegin;                                    // +0x60
    cGameObject** mpObjEnd;                                      // +0x64
    char   mPad68[0x410];                                        // +0x68
    int    mObjIndex;                                            // +0x478
    cRecordMap mRecords;                                         // +0x47c

    __forceinline void* GetMsgSource(uint id) { return (void*)((cPropertyRegistry*)this)->GetMessageSource(id); }   // 0x00b532f0
    __forceinline void  FUN_00b5a260(cGameObject* p2, cGameObject* p3) { ((HavokSystem*)this)->FUN_00b5a260(p2, p3); }   // 0x00b5a260
    void  Fn_00b48770(cGameObject* pObj, bool bFlag);            // 0x00b48770
    void  Fn_00b48920();                                         // 0x00b48920
};
struct cUpdateObj {
    virtual void d00() {} virtual void d01() {} virtual void d02() {} virtual void d03() {}
    virtual void d04() {} virtual void d05() {} virtual void d06() {} virtual void d07() {}
    virtual void d08() {} virtual void d09() {} virtual void d10() {} virtual void d11() {}
    virtual void d12() {} virtual void d13() {} virtual void d14() {} virtual void d15() {}
    virtual void d16() {} virtual void d17() {} virtual void d18() {} virtual void d19() {}
    virtual void d20() {} virtual void d21() {} virtual void d22() {} virtual void d23() {}
    virtual void d24() {} virtual void d25() {} virtual void d26() {} virtual void d27() {}
    virtual void d28() {} virtual void d29() {} virtual void d30() {} virtual void d31() {}
    virtual void d32() {} virtual void d33() {} virtual void d34() {} virtual void d35() {}
    virtual void d36() {} virtual void d37() {} virtual void d38() {} virtual void d39() {}
    virtual void d40() {} virtual void d41() {} virtual void d42() {} virtual void d43() {}
    virtual void d44() {} virtual void d45() {} virtual void d46() {} virtual void d47() {}
    virtual void d48() {} virtual void d49() {} virtual void d50() {} virtual void d51() {}
    virtual void d52() {} virtual void d53() {} virtual void d54() {} virtual void d55() {}
    virtual void d56() {} virtual void d57() {} virtual void d58() {} virtual void d59() {}
    virtual void Update();                                       // vtable +0xf0
    char  mPad04[0x71];                                          // +0x04
    uchar mFlag75;                                               // +0x75
};
struct cWorldObj {
    char   mPad00[0x58];                                         // +0x00
    cRecordMap mMap58;                                           // +0x58
    char   mPad68[0x10];                                         // +0x68
    cIceEntry* mpIceBegin;                                       // +0x78
    cIceEntry* mpIceEnd;                                         // +0x7c
};
extern cWorldObj* g_167eb70_s00b4_8110;                                     // 0x0167eb70
extern char  __cdecl FUN_0064f350(void* pNode, uint key, int flag);
static const int& Min_s00b4_8110(const int& a, const int& b) { return a < b ? a : b; }
struct SteerNode {
    int mMode;
    int  mField04;                                               // +0x04
    Vec3 mDirection;
    char mPad14[0x18];
};
struct SteerVec {
    SteerNode* mpBegin;                                          // +0x00
    SteerNode* mpEnd;                                            // +0x04
    SteerNode* mpCap;                                            // +0x08
    void push_back();                                            // 0x00b48e00
    __forceinline void appendRequest() {
        if (mpEnd < mpCap) {
            SteerNode* p = mpEnd++;
            if (p) p->mField04 = 1;
        } else {
            SteerNode tmp;
            tmp.mField04 = 1;
            ((Vec44*)this)->DoInsertValue((Elem44*)mpEnd, *(const Elem44*)&tmp);
        }
    }
};
struct Waypoint { float f[15]; };                                 // 0x3c bytes
struct cLocomotionRequest {
    Waypoint* mpBegin;                                           // +0x00
    Waypoint* mpEnd;                                             // +0x04
    char      mPad08[0x14 - 0x08];                               // +0x08
    Vec3      mDst;                                              // +0x14 (head of the 0x3c-byte
                                                                 //       current waypoint)
    float     mGoalStopDistance;                                 // +0x20
    char      mPad24[0x50 - 0x24];                               // +0x24
    Vec3      mField50;                                          // +0x50 reference direction
    int       mType;                                             // +0x5c (0 none, 1/3 follow, 2 hold)
    float     mAcceptableStopDistance;                           // +0x60
    float     mField64;                                          // +0x64 alignment threshold
    float     mPrevDistance;                                     // +0x68
    float     mElapsed;                                          // +0x6c
    int       mField70;                                          // +0x70

    cLocomotionRequest();                                        // 0x00ac9850
    cLocomotionRequest(const cLocomotionRequest& o);             // 0x00b46d90 (ret 4)
    void EraseWaypoint(const Waypoint* pWhere);                  // 0x00b47520 (ret 4)
    ~cLocomotionRequest()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator_delete__(mpBegin);
    }
};
class cSteerLoco {
public:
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
virtual void v0a();
    virtual const Vec3* GetPosition();                           // +0x2c
    virtual Quaternion* GetOrientation();                              // +0x30
virtual void v0d();
virtual void v0e();
    virtual void SetOrientation(const Quaternion* pQ);                 // +0x3c
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
    virtual const Vec3* GetDirection(Vec3* pOut);                // +0x5c
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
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
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual void FnB8(const void* pArg);                         // +0xb8
virtual void v2f();
virtual void v30();
    virtual void SetDesiredSpeed(float fSpeed, int nFlag);       // +0xc4
    virtual float GetDesiredSpeed();                             // +0xc8
    virtual void v33();                                          // +0xcc
    virtual float FnD0();                                        // +0xd0
virtual void v35();
virtual void v36();
    virtual void SetRequest(const cLocomotionRequest& r);        // +0xdc

    char  mPad04[0x77 - 0x04];                                   // +0x04
    uchar mFlag77;                                               // +0x77
    char  mPad78[0x1e8 - 0x78];                                  // +0x78
    float mTurnRate;                                             // +0x1e8

    __forceinline Vec3* GetVelocity() { return (Vec3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
    void  GetSteerDirection(Vec3* pOut);                         // 0x00c44080
    __forceinline cLocomotionRequest* GetRequest() { return (cLocomotionRequest*)((Spatial*)this)->GetContext(); }   // 0x00c41ec0
};
struct cSteerState {
    Vec3        mVelocity;                                       // +0x00
    char        mPad0c[0x10 - 0x0c];                             // +0x0c
    float       mDt;                                             // +0x10
    cSteerLoco* mpObject;                                        // +0x14
};
struct cPlanetModel_s00b4_8110 {
    __forceinline Quaternion* BuildSurfaceOrientation2(Quaternion* pOut, const Vec3* pPos, const Vec3* pUp) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2(pOut, pPos, pUp); }   // 0x00b7f250 ret 0xc
    Vec3* DirectionToSurfacePosition(Vec3* pOut, const Vec3* pDir);                 // 0x00b815a0 ret 8
};
extern cPlanetModel_s00b4_8110* __cdecl PlanetModel_s00b4_8110();                      // 0x00b3d350
extern Vec3* __cdecl NormalizedSafe(Vec3* pOut, const Vec3* pIn);// 0x00449c20
extern Quaternion __cdecl Slerp(const Quaternion& a, const Quaternion& b, float t); // 0x005b2500
struct Steering {
    void Update(cSteerState* pState);                            // 0x00b48110 (ret 4)
};
// ---- items of slice s00b48110 end

// ---- items of slice s00b48f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_0167eb90;   // 0x167eb90  invalid-vector sentinel y
extern "C" float DAT_0167eb94;   // 0x167eb94  invalid-vector sentinel z
extern "C" void* FUN_00436ce0(void*, void*);                  // 0x436ce0  Vector3_Normalize
float* normalized_safe(float* out, const float* v);  // 0x449c20  SP::normalized_safe
extern "C" int   FUN_00c0c2f0();   // 0xc0c2f0  fastcall(this) -> this+0xeac
extern "C" int*  FUN_00b41a40();   // 0xb41a40  (thiscall, 2 args)
struct ObjB;
int __stdcall FUN_00c03520(ObjB* obj);   // 0x00c03520
int __stdcall SP_IsValidNeighbourEntry(void* entry);   // 0x00c02600
extern "C" void** __fastcall FUN_00b3d870(void** self) throw(...);   // 0x00b3d870
extern "C" int   FUN_00bc96a0();   // 0xbc96a0  PlayIdleAnimation (thiscall, 2 args)
// GetAnimalFromStimulus declared at global scope
extern "C" void* FUN_00b3d350();   // 0xb3d350  SP::PlanetModel
extern "C" void  F_b47600();   // 0xb47600  Ve44::DoInsertValue (thiscall, 2 args)
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
// ---- items of slice s00b48f20 end

// ---- items of slice s00b498d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned int gAppNameTag;                     // 0x01654c05
struct C_s00c0_bd70 { bool Flag388(); };   // 0x00c0c0e0
struct C;
// The locomotion interface (vtable only): C itself, and the creature's copy of it at +0xc0.
struct LocomotionInterface {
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
    virtual const V3* GetPosition();            // slot 11  (+0x2c)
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
    virtual float GetRadius();                  // slot 29  (+0x74)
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
    virtual C* GetComponent(uint32_t id);       // slot 46  (+0xb8)
    virtual void s47();
};
struct C : LocomotionInterface {

    int  FUN_00c0c2f0() { return As<SP::cSPCreatureBase*>(this)->GetSimulationLOD(); }   // 0x00c0c2f0 (this->[0xeac])
    __forceinline bool Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }   // 0x00c0c0e0

    char     pad04[0xc0 - 0x04];
    LocomotionInterface mLocomotion;            // +0xc0
    char     padc4[0x248 - 0xc4];
    float    mSteerWeight;                      // +0x248  scales the alignment push
    char     pad24c[0x250 - 0x24c];
    cSPVector3 mSteerPoint;                     // +0x250
    bool     mbHasSteerPoint;                   // +0x25c
    char     pad25d[0x2b0 - 0x25d];
    int      mState;
    char     pad2b4[0xb58 - 0x2b4];
    uint32_t m_b58;                             // +0xb58  bit 9 = "strategy active" flag
    char     padb5c[0xf90 - 0xb5c];
    char     m_f90;                             // +0xf90
};
__forceinline bool BitTest(const uint32_t* f, int n) { return ((*f >> n) & 1) != 0; }
struct ActionCtx {
    char pad00[0x80];
    C*   m_creature;                            // +0x80
    SteerVec mRequests;
};
struct Found {
    char    pad00[0x34];
    uint8_t m_34;                               // +0x34  bit 0: dead / already ignored
    char    pad35[0x44 - 0x35];
    float   m_44;                               // +0x44  radius
    char    pad48[0x88 - 0x48];
    int     m_88;                               // +0x88  object class
};
template<class T, int N> struct FixedVector {
    T*       mpBegin;
    T*       mpEnd;
    T*       mpCapacity;
    uint32_t mAllocator[2];
    int      mBufferHeader;
    T        mBuffer[N];

    __forceinline FixedVector() : mpBegin(mBuffer), mpEnd(mBuffer) { mBufferHeader = 0; mpCapacity = mBuffer + N; }
    __forceinline ~FixedVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct Sim { char pad20[0x20]; int m_20; };
inline Sim* GetSim_s00b4_98d0() { return As<Sim*>(SP::GonzagoPhysics()); }   // 0x00b3d310
struct ObjectFinder {
    void Query(const V3* dir, void* out, uint32_t mask, float radius, int flag, const V3* p);   // 0x00b79c30
};
inline ObjectFinder* GetObjectFinder() { return As<ObjectFinder*>(SP::ObstacleManager()); }   // 0x00b3d3c0
void FUN_00b48f20(float* pAgent, float radiusA, float* pTargetPos, float radiusB);   // 0x00b48f20
// ---- items of slice s00b498d0 end

// ---- items of slice s00b4a720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned char g_167eb74;          // 0x0167eb74
extern "C" char __cdecl FUN_00b3fc80(void* node); // 0xb3fc80
extern const float gNegFltMax;   // -FLT_MAX
extern float g_167eb90, g_167eb94;
extern float g_1485720;             // 1.0f
struct Impulse { float x, y, z; int mode; };
struct PlanetModel_s00b7_ec40 { bool GetIsPlanetLoaded(); };   // 0x00b7ec40
struct Planet {
    __forceinline bool IsLoaded() { return ((PlanetModel_s00b7_ec40*)this)->GetIsPlanetLoaded(); }   // 0xb7ec40
    __forceinline float GetRadiusAt(const cSPVector3* p) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)p); }   // 0xb7ef70
    float GetWaterHeight() { return As<SP::cPlanetModel*>(this)->GetWaterHeight(); }   // 0xb7e390
    __forceinline float FUN_00b7e490() { return ((cPlanetModel*)this)->GetScale(); }   // 0xb7e490
    __forceinline cSPVector3* FUN_00b7e3b0(cSPVector3* out, const cSPVector3* p) { return (cSPVector3*)((cPlanetModel*)this)->GetNormalAt((Vec3*)out, (const Vec3*)p); }   // 0xb7e3b0
};
struct Bounds { float pad0[2]; float lo; float pad1[2]; float hi; };
struct Sim_s00b4_a720 { char pad[0x31]; bool b31; };
struct Component {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual const void* GetType();      // +0x20
};
struct Citizen_s00c2_32c0 { bool IsValidTarget_c232c0(); };   // 0x00c232c0
struct ComponentB : Component { __forceinline bool FUN_00c232c0() { return ((Citizen_s00c2_32c0*)this)->IsValidTarget_c232c0(); } };
struct Loco {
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
    virtual const cSPVector3* GetPosition();                 // +0x2c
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
    virtual Bounds* GetBounds();                       // +0x68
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
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
    virtual Component* GetComponent(uint32_t id);      // +0xb8
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
    virtual void v51();
    virtual float GetMaxAccel();                       // +0xd0
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
    virtual void v61();
    virtual bool IsIdleAnimating();                    // +0xf8

    char pad04[0x50 - 4];
    uint32_t mFlags;                                   // +0x50
    char pad54[0x71 - 0x54];
    char mFlag71;                                      // +0x71
    char pad72[5];
    bool mGrounded;                                    // +0x77
    char pad78[0xf0 - 0x78];
    Impulse* mImpBegin;                                // +0xf0
    Impulse* mImpEnd;                                  // +0xf4
    char padf8[0x1c8 - 0xf8];
    cSPVector3 mVelocity;                                    // +0x1c8
    cSPVector3 mAngVelocity;                                 // +0x1d4
    char pad1e0[0x1f0 - 0x1e0];
    int mPlanetCorrection;                             // +0x1f0
    char pad1f4[0x268 - 0x1f4];
    bool mSelfPowered;                                 // +0x268
    char pad269[0x4cc - 0x269];
    int mStrategy;                                     // +0x4cc

    __forceinline const cSPVector3* GetVelocity() { return (const cSPVector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0xd20610
    void SetVelocity(const cSPVector3* v);                   // 0xc41d60
    __forceinline void SetAngularVelocity(const cSPVector3* v) { ((Obj0xc0*)this)->SetAngularDir(*(const V3_*)v); }   // 0xc41d90
    __forceinline void FUN_00c431a0(uint32_t dt) { ((CLocoObject*)this)->UpdateWhilePaused(dt); }   // 0xc431a0
};
extern cSPVector3 kZero_s00b4_a720;            // 0x167eb8c
Planet* GetPlanetModel();     // 0xb3d350
inline Sim_s00b4_a720* GetSim_s00b4_a720() { return As<Sim_s00b4_a720*>(SP::GonzagoPhysics()); }   // 0x00b3d310
int GetUniverseContext();   // 0x1021080
namespace sp7a0 { struct Vec_s005ab7a0; }
int IsValidDirection(const sp7a0::Vec_s005ab7a0& v);             // 0x0059ab70
__forceinline bool FUN_0059ab70(const cSPVector3* v) { return ((bool(__cdecl*)(const cSPVector3*))&IsValidDirection)(v); }   // 0x0059ab70
void FUN_00b444c0(const cSPVector3* v, Loco* self);  // 0xb444c0
static const void* const kTypeA = (const void*)0x18eb45e;
static const void* const kTypeB = (const void*)0x18eb4b7;
static inline float VelDot(const cSPVector3* v, const cSPVector3& acc, const cSPVector3* pos)
{
    return ((v->x + acc.x) * pos->x + (v->z + acc.z) * pos->z) + (v->y + acc.y) * pos->y;
}
typedef unsigned short u16;
typedef unsigned char  u8;
struct FixedPool { void init(unsigned char* buf, unsigned int size, unsigned int elem, unsigned int a, unsigned int b); };   // 0x00921260
struct FixedPoolBase {
    void Init(void* buf, unsigned size, unsigned elem, int a, int b) { As<FixedPool*>(this)->init((unsigned char*)buf, size, elem, a, b); }   // 0x00921260
};
struct PoolDesc {
    void* head;        // +0x00
    int   pad04;       // +0x04
    void* begin;       // +0x08
    void* end;         // +0x0c
    int   elem;        // +0x10
    void* alloc;       // +0x14
};
struct F2 { float a, b; F2() {} F2(float x, float y) { a = x; b = y; } };
struct B4B060 {
    bool run(void* a1, void* a2, float* a3, float* a4, float f5, float f6,
             void* out); // 0xb4b060
};
struct CHash { void DoRehash(unsigned int n); };   // 0x00ef7c00
struct TableHash_00b4b1d0 { TableHash_00b4b1d0() {} };
struct TableEqual_00b4b1d0 { TableEqual_00b4b1d0() {} };
struct TableRange_00b4b1d0 { TableRange_00b4b1d0() {} };
struct TableRanged_00b4b1d0 { TableRanged_00b4b1d0() {} };
struct TableKey_00b4b1d0 { TableKey_00b4b1d0() {} };
struct RehashPolicy_00b4b1d0 {      // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint     mnNextResize;
    RehashPolicy_00b4b1d0(float maxLoadFactor = 1.0f) : mfMaxLoadFactor(maxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
    uint     GetNextBucketCount(uint n);              // 0x00921360
    uint     GetBucketCount(uint nElementCount);      // 0x009213c0
};
struct FixedNodeAllocator_00b4b1d0 : PoolDesc {      // eastl::fixed_hashtable_allocator, 0x100 nodes of 8 bytes
    FixedNodeAllocator_00b4b1d0() {}
    FixedNodeAllocator_00b4b1d0(const FixedNodeAllocator_00b4b1d0& other)
    {
        char* nodes = (char*)other.head;
        head = 0;
        ((FixedPoolBase*)this)->Init(nodes, 0x800, 8, 4, 0);
        begin = nodes;
        end = nodes + 0x800;
        elem = 8;
        alloc = other.alloc;
    }
};
extern "C" char g_154df28[];    // 0x0154df28
struct FixedTable_00b41a80 {               // eastl::hashtable
    TableHash_00b4b1d0 mHash;               // +0x00
    void**   mpBucketArray;                 // +0x04
    uint     mnBucketCount;                 // +0x08
    uint     mnElementCount;                // +0x0c
    RehashPolicy_00b4b1d0 mRehashPolicy;    // +0x10
    FixedNodeAllocator_00b4b1d0 mAllocator;           // +0x1c
    FixedTable_00b41a80(uint bucketCount, const TableHash_00b4b1d0&, const TableRange_00b4b1d0&, const TableRanged_00b4b1d0&,
                        const TableEqual_00b4b1d0&, const TableKey_00b4b1d0&, const FixedNodeAllocator_00b4b1d0& allocator);   // 0x00b41a80
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void**)g_154df28;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct B4B1D0 {
    int init(const TableHash_00b4b1d0& hash, const TableEqual_00b4b1d0& equal); // 0xb4b1d0
    __forceinline void DoFreeNodes(int n) { ((CHash*)this)->DoRehash((unsigned int)n); }   // 0xef7c00
};
struct cPairRecord {               // contact of two objects, kept in World70::mRecords
    uint mHandle;      // +0x00
    uint mIndexA;      // +0x04
    uint mIndexB;      // +0x08
    uint mReserved0c[6];  // +0x0c
    float mfField24;   // +0x24
    uint mReserved28[4];  // +0x28
    uint mTick;        // +0x38, World70::mTick when last touched
};
struct PairVec {
    typedef eastl::pair<int, int> Entry;
    typedef eastl::map_value_compare<int, Entry, eastl::less<int> > Compare;

    Entry* begin;      // +0x00
    Entry* end;        // +0x04
    char pad08[0x0c];  // +0x08
    Compare mCompare;  // +0x14
    char pad15[3];     // +0x15
    Entry* find(const int& key) { return eastl::find_sorted(begin, end, key, mCompare); }
    int remove(const int& key); // 0xb4b2b0
    Entry* InsertAt(Entry* position, const Entry& value);  // 0x00c797b0
    Entry* insert(Entry* hint, const Entry& value)
    {
        if (hint != end && value.first < hint->first) {
            hint = eastl::lower_bound(begin, hint, value.first, mCompare);
        } else {
            hint = eastl::lower_bound(hint, end, value.first, mCompare);
        }
        if (hint == end || value.first < hint->first)
            hint = InsertAt(hint, value);
        return hint;
    }
    int& FindOrInsert(const int& key);  // 0x00b4b7f0
};
struct E_00c72d00;
struct V_00c72d00 { E_00c72d00* ins(E_00c72d00* position, const E_00c72d00& value); };   // 0x00c72d00
struct PairFloatVec {
    typedef eastl::pair<int, float> Entry;
    typedef eastl::map_value_compare<int, Entry, eastl::less<int> > Compare;

    Entry* begin;      // +0x00
    Entry* end;        // +0x04
    char pad08[0x0c];  // +0x08
    Compare mCompare;  // +0x14
    char pad15[3];     // +0x15
    Entry* find(const int& key) { return eastl::find_sorted(begin, end, key, mCompare); }
    __forceinline Entry* InsertAt(Entry* position, const Entry& value) { return (Entry*)((V_00c72d00*)this)->ins((E_00c72d00*)position, *(const E_00c72d00*)&value); }   // 0x00c72d00
    Entry* insert(Entry* hint, const Entry& value)
    {
        if (hint != end && value.first < hint->first) {
            hint = eastl::lower_bound(begin, hint, value.first, mCompare);
        } else {
            hint = eastl::lower_bound(hint, end, value.first, mCompare);
        }
        if (hint == end || value.first < hint->first)
            hint = InsertAt(hint, value);
        return hint;
    }
    float& FindOrInsert(const int& key);  // 0x00b4b880
};
struct Matrix33 : public rw::math::fpu::Matrix33Template<float, 0> { }; // 0x41cb40
struct Matrix33Pad : public rw::math::fpu::Matrix33Template<float, 0> { float mPad[3]; };
struct Box26 { cSPVector3 lo; cSPVector3 hi; };
struct SphLocal { short s0, s1; float x, y, z, r; };
struct ContactLocals {
    float local5c[3];   // +0x00
    Box26 box;          // +0x0c
    SphLocal sph;       // +0x24
    Matrix33 mtx;       // +0x38
};
struct ContactObj {
    void  FUN_00b3d9c0(void* out); // 0xb3d9c0
    float FUN_00b3d630() { return As<SP::cCollidable*>(this)->GetRadius(); }   // 0xb3d630
    void  FUN_00b3f420(void* box); // 0xb3f420
    int   FUN_00b3f6c0(void* sph) { As<cSpatialProxy*>(this)->GetTransform(As<cSPTransform_s00b3_ef30*>(sph)); return 0; } // 0x00b3f6c0
};
extern u8    g_167ecc4;             // 0x167ecc4
extern void* g_167eb70_s00b4_a720;             // world pointer cell
// ---- items of slice s00b4a720 end

// ---- items of slice s00b4b590 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* __cdecl  FUN_00b532f0(void* self);
extern void  __cdecl  FUN_00afc470(void** ref);
extern void  __cdecl  FUN_00b56090(void* a, void* b, void* c, void* d);
extern void  __cdecl  FUN_00b45b50(void* k, void** ref, int flag);
extern float __cdecl  FUN_00b3dcd0(void* o);
struct ContactBody_b4bc20 { float GetInvMass() { return As<cSpatialProxy*>(this)->GetInverseMass(); } };   // 0x00b3dcd0
template <class T> inline const T& Min_b4bc20(const T& a, const T& b) { return (b < a) ? b : a; }
inline char __cdecl FUN_00b3d5f0(void* o) { return As<SP::cCollidable*>(o)->GetIsEnabled(); }
extern void* __fastcall FUN_00b72160(void* ht);
inline void* __fastcall FUN_00b721d0(void* ht, int, void* key) { return As<cObjectPool*>(ht)->Get(As<uint32_t>(key)); }
extern void* __fastcall FUN_00b72210(void* ht, int edx, void* val);
extern uint* __fastcall FUN_00564a10(void* map, int edx, void* key);  // vector_map::operator[]
void* __cdecl StarGridNextFree(const int* o, int* key);
extern void  __cdecl  FUN_00b43790(void* a, void* b, void* c, float f);
struct Contact;
extern void  __cdecl  FUN_00b43990(void* a, void* b, Contact* c, float f);
extern void  __cdecl  FUN_00b43bc0(void* a, void* b, void* c, float f);
extern void  __cdecl  FUN_00b43d50(void* a, void* b, void* c, float f);
extern void  __cdecl  FUN_00b40a20(void* a, void* b, void* c, float f);
extern void  __cdecl  FUN_00b4b320(void* a, void* b, void* c, float f);
extern void  __cdecl  FUN_00b3e3e0(void* a, void* b, void* c, float f);
extern void  __cdecl  FUN_00b4bc20(void* a, void* b, void* c, void* d, float f, float g);
struct IVtbl { void* slot[0x40]; };
#define VSLOT_s00b4_b590(obj, off) (((IVtbl*)*(void**)(obj))->slot[(off) / 4])
typedef uint  (__fastcall* GetTypeFn)(void* self, int edx);       // vtable +0x20
typedef void* (__fastcall* GetSubFn)(void* self, int edx, uint id); // vtable +0x0c
extern uint   g_167eb88;        // 0x0167eb88
extern uchar  g_1569ab8;        // 0x01569ab8
extern uchar  g_15acb40;        // 0x015acb40
struct HT {
    void*  pBegin;              // +0x00
    void** arr;                 // +0x04
    uint   count;               // +0x08
    void*  f0c;                 // +0x0c
};
struct cSpatialVec { cGameObject** erase(cGameObject** pFirst, cGameObject** pLast); };   // 0x00b48e40
struct ParticleSelectEntry;
struct ScriptQueueVec { ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last); };   // 0x00530c80: erase of any vector of 8-byte values
// The kinds of object that each kind can collide with, one bit per kind (an eastl::vector_map, +0x90 of the world).
struct CollisionMaskMap : eastl::vector_map<unsigned int, unsigned int> {
    void clear() { ((ScriptQueueVec*)this)->erase((ParticleSelectEntry*)mpBegin, (ParticleSelectEntry*)mpEnd); }
};
// noalias: the original clears the first mask only after it has pushed the next key.
template<> __declspec(noalias) unsigned int& eastl::vector_map<unsigned int, unsigned int>::operator[](const unsigned int& key);
struct World70;
extern World70* g_167eb70_s00b4_b590;      // 0x0167eb70
struct World70 {
    uint   mTick;               // +0x00
    void*  mpObjectGrid;        // +0x04
    cObjectPool mRecords;       // +0x08  collision-record pool
    PairVec mPairs;             // +0x24  uint pair key -> record map (vector_map, 0x00b4b7f0)
    char   mObjects[0x1c];      // +0x3c  scene objects by id (0x00b721d0)
    HT     ht58;                // +0x58
    char   pad68[0x10];
    HT     ht78;                // +0x78
    char   pad88[8];
    CollisionMaskMap mCollisionMasks;   // +0x90
    float  a8;                  // +0xa8
    float  ac;                  // +0xac
    char   padb0[8];
    int    mnSteps;             // +0xb8  pool walks per 0x00b4b4a0 call
};
struct S16;
S16 __cdecl FUN_00b3d700(unsigned int a, unsigned int b);             // 0x00b3d700
// Prefixes of the two native containers used during world-state cleanup.
struct VectorRange_s00b4_b7b0 {
    void* mpBegin;
    void* mpEnd;
    __forceinline void Erase(void* first, void* last) { ((cSpatialVec*)this)->erase((cGameObject**)first, (cGameObject**)last); }   // 0x00b48e40
};
struct HashRange_s00b4_b7b0 {
    uint mAllocator;
    void* mpBuckets;
    uint mnBucketCount;
    uint mnElementCount;
    uint mPoolStorage[9];
    void Clear(void* buckets, uint count); // 0x00b41e20: thiscall, ret 8
};
struct WorldCleanup_s00b4_b7b0 {
    uint mPrefix[0x60 / 4];
    VectorRange_s00b4_b7b0 mObjects;
    uint mMiddle[(0x47c - 0x68) / 4];
    HashRange_s00b4_b7b0 mObjectLookup;
    void Clear();
};
typedef char WorldCleanupVectorOffset_s00b4_b7b0[
    offsetof(WorldCleanup_s00b4_b7b0, mObjects) == 0x60 ? 1 : -1];
typedef char WorldCleanupHashOffset_s00b4_b7b0[
    offsetof(WorldCleanup_s00b4_b7b0, mObjectLookup) == 0x47c ? 1 : -1];

namespace n00bbaa80 { int StarGridCount(unsigned int* self); }   // 0x00bbb110
extern void  __cdecl  FUN_00b4b910(uint mode);
// ---- items of slice s00b4b590 end

// ---- items of slice s00b4d220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_scale3f;                  // 0x013f6bf8
extern char  g_useSabotage;              // 0x0167ecd8
extern char* g_physObj;                  // 0x0167ecd0
typedef signed   int   i32;
static inline u32  ld32(char* b, u32 off) { return *(u32*)(b + off); }
static inline void st32(char* b, u32 off, u32 v) { *(u32*)(b + off) = v; }
static inline u8   ld8 (char* b, u32 off) { return *(u8*)(b + off); }
static inline void st8 (char* b, u32 off, u8 v) { *(u8*)(b + off) = v; }
static inline float ldf(char* b, u32 off) { return *(float*)(b + off); }
static inline void stf (char* b, u32 off, float v) { *(float*)(b + off) = v; }
struct Owner_s00ae_f400 { int* GetPending(); };                       // 0x00aef400
struct hkVector4_s00ae_f610;
namespace SP { class cHavokLocomotiveController { public: void SetPosition(const hkVector4_s00ae_f610& pos); }; }   // 0x00aef7e0
struct HkObj {
    void  aef7e0(const float* v) { As<SP::cHavokLocomotiveController*>(this)->SetPosition(*As<const hkVector4_s00ae_f610*>(v)); }   // 0x00aef7e0
    float* aef400() { return As<float*>(As<Owner_s00ae_f400*>(this)->GetPending()); }   // 0x00aef400
    i32*  find961(i32* out, i32 key) { return (i32*)As<D961*>(this)->Find(As<int*>(out), (int)key); }   // 0x00496140
    void  c0dd70(const float* dst, float v, const float* src); // 0x00c0dd70
    void  c41d60(const float* v);                            // 0x00c41d60
    float* politicalID();                                    // 0x0097e850 (returns this+0x10)
    void  b4d140();                                          // 0x00b4d140
    void  b72080(int a, int b);                              // 0x00b72080
    void  b4b1d0(char* a, char* b);                          // 0x00b4b1d0
    void  b46ff0();                                          // 0x00b46ff0
    void  b4d930();                                          // 0x00b4d930
    void* gonzagoCtor();                                     // 0x00b5b960

    // Havok factory callees
    void  hkRigidBodyCtor(const void* cinfo);                // 0x010878b0
    void  hkAddEntityListener(const void* l);                // 0x01088c20
    void  hkAddProperty(u32 a, u32 b, u32 c);                // 0x010825a0
    void  hkPhantomCtor(const void* shape, const void* xform, u32 a); // 0x0108c750
    void  hkAddOverlapping(char* c);                         // 0x0108c620
    i32   hk104fa0(int a, int b, int c);                     // 0x01084fa0
};
// ---- items of slice s00b4d220 end

// ---- items moved from slices begin (byte-exact lifted helpers)
struct PoolRehashPolicy
{
    int GetNextBucketCount(unsigned int n);   // 0x00921360
    int GetBucketCount(int key);                                        // 0x009213c0
    void GetRehashRequired(unsigned char* out, int a, int b, int c);    // 0x00921440
};
struct C_00921440 { void FUN_00921440(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { As<PoolRehashPolicy*>(this)->GetRehashRequired((unsigned char*)a, b, c, d); } }; // 0x00921440
struct C_00b41dc0 { int  FUN_00b41dc0(unsigned int a) { return (int)As<Pool*>(this)->NewNode((Obj**)a); } };       // 0x00b41dc0
struct C_00b4d3f0 { void FUN_00b4d3f0(unsigned int); };       // 0x00b4d3f0
class hkMemory { public: static hkMemory* s_instance; };       // 0x016e4178
extern char* g_mgr_listeners;                                 // 0x01569cdc
struct RigidBody_s00b4d880 {
    void* ctor(const void* cinfo);                            // 0x010878b0
    void  addEntityListener(const void* l);                   // 0x01088c20
};

// support for 0x00b43d50 swept-sphere contact (stand-ins named _s00b43d50)
struct Vector3_s00b43d50 { float x, y, z; Vector3_s00b43d50() {} Vector3_s00b43d50(float a, float b, float c) : x(a), y(b), z(c) {} };
struct BoundingBox_s00b43d50 { Vector3_s00b43d50 lower, upper; BoundingBox_s00b43d50(); }; // 0x00576b40
struct ContactManifold_s00b43d50 {
    cSPVector3 mPoints[16];   // +0x000
    cSPVector3 mPointsB[16];  // +0x0c0
    int mCount;                      // +0x180
    cSPVector3 mNormal;       // +0x184
    float mf190;                     // +0x190
    cSPVector3 mPenetration;  // +0x194
};
struct cSPTransform_s00b43d50 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vector3_s00b43d50 mTranslation;  // +0x04
    float mScale;                    // +0x10
    float mRotation[9];              // +0x14
    cSPTransform_s00b43d50();                                  // 0x00409930
    void BackTransformPoint(Vector3_s00b43d50* p) { As<cSPTransform*>(this)->BackTransformPoint(*As<cSPVector3*>(p)); }   // 0x004ff6d0
    void TransformVector(Vector3_s00b43d50* v);                // 0x0049d640
};
__forceinline void cSPTransform_s00b4_0a20::TransformVector(Vec3* v) { As<cSPTransform_s00b43d50*>(this)->TransformVector(As<Vector3_s00b43d50*>(v)); }   // 0x0049d640
// The hull's corners: an eastl::vector<cSPVector3> as far as this file reads it.
struct HullCorners {
    RwVector3* mpBegin;
    RwVector3* mpEnd;
    const RwVector3* begin() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Polyline_s00b43d50 { unsigned char pad[0x4c]; HullCorners mCorners; };
struct ColliderImpl_s00b43d50 { unsigned char pad[0x71]; unsigned char mbHasHull; };
struct Collider_s00b43d50 {
    unsigned int pad0;
    int mType;                                // +0x04
    unsigned char pad1[0x08];
    float mScale;                             // +0x10
    unsigned char pad2[0x20];
    unsigned char mFaceFlag;
    unsigned char pad35[0xb];
    ColliderImpl_s00b43d50* mpImpl;           // +0x40
    unsigned char pad3[0xf0];
    float mRadius;                            // +0x134
    void GetSegment(Vector3_s00b43d50* a, Vector3_s00b43d50* b); // 0x00b42370
    void GetCenter(Vector3_s00b43d50* out);                      // 0x00b3d9c0
    float GetRadius() { return As<SP::cCollidable*>(this)->GetRadius(); }   // 0x00b3d630
    Polyline_s00b43d50* GetHull() { return As<Polyline_s00b43d50*>(As<SP::cCollidable*>(this)->M_d6a0()); }   // 0x00b3d6a0
    void GetTransform(cSPTransform_s00b43d50* out) { As<cSpatialProxy*>(this)->GetTransform(As<cSPTransform_s00b3_ef30*>(out)); }   // 0x00b3f6c0
    void AddToBoundingBox(BoundingBox_s00b43d50* box);            // 0x00b3f420
};

// support for 0x00b45ca0 cThing::Update (stand-ins named _s00b45ca0)
void* __cdecl PlanetModel_s00b45ca0();                                  // 0x00b3d350
void* __cdecl Vector3Normalize_s00b45ca0(void* pOut, const void* pIn);   // 0x00436ce0
__forceinline void* Matrix3FromQuaternion_s00b45ca0(void* pOut, const void* pQuat) { return SP::Matrix3FromQuaternion(As<rw::math::fpu::Matrix33Template<float, 0>*>(pOut), *As<const rw::math::fpu::QuaternionTemplate<float, 0>*>(pQuat)); }   // 0x0059c190
void* __cdecl FUN_00b81630_s00b45ca0(void* pOut, const void* pIn);       // 0x00b81630
void  __cdecl ApplyPlanetCorrection_s00b45ca0(void* pOut, void* pPhysics); // 0x00b444c0
extern float g_fVecC_s00b45ca0, g_fVecD_s00b45ca0;   // 0x0167eb8c/90/94
extern float g_fSmall54_s00b45ca0;    // 0x01461154

// adapters to the real helpers (stand-in names keep the original call sites byte-identical)
struct Planet_s00b4_ed50;
template<class T> inline T As(const void* p) { return (T)p; }
inline cSPVector3* CSP(void* p) { return As<cSPVector3*>(p); }
inline const cSPVector3* CSP(const void* p) { return As<const cSPVector3*>(p); }
inline RwVector3* RWV(void* p) { return As<RwVector3*>(p); }
inline const RwVector3* RWV(const void* p) { return As<const RwVector3*>(p); }
inline Vec3f* Normalize(Vec3f* out, Vec3f* in) {
    return As<Vec3f*>(::Vector3_Normalize(CSP(out), CSP(in)));
}
inline void* __cdecl Vector3Normalize_s00b45ca0(void* pOut, const void* pIn) {
    return ::Vector3_Normalize(CSP(pOut), CSP(pIn));
}
extern "C" inline void* __cdecl FUN_00436ce0(void* a, void* b) {
    return ::Vector3_Normalize(CSP(a), CSP(b));
}
inline void NormalizedSafe_00449c20(Vec3* out, const Vec3* in) {
    SP::normalized_safe(RWV(out), RWV(in));
}
inline Vec3* __cdecl NormalizedSafe(Vec3* out, const Vec3* in) {
    return As<Vec3*>(SP::normalized_safe(RWV(out), RWV(in)));
}
inline float* normalized_safe(float* out, const float* v) {
    return As<float*>(SP::normalized_safe(RWV(out), RWV(v)));
}
inline char F_64f350(void* p, uint32_t id, int flag) {
    return ParseHelper(As<SP::cPropertyList*>(p), id, flag != 0);
}
inline char __cdecl FUN_0064f350(void* p, uint id, int flag) {
    return ParseHelper(As<SP::cPropertyList*>(p), id, flag != 0);
}
inline float GetPropertyFloat(PropHolder* p, int key, float def) {
    return SP::GetPropertyFloat(As<const SP::cPropertyList*>(p), key, def);
}
inline float __cdecl SP_GetPropertyFloat(void* set, unsigned int key, float def) {
    return SP::GetPropertyFloat(As<const SP::cPropertyList*>(set), key, def);
}
inline cPlanetModel* PlanetModel() { return As<cPlanetModel*>(SP::PlanetModel()); }
inline cPlanetModel_s00b4_8110* __cdecl PlanetModel_s00b4_8110() { return As<cPlanetModel_s00b4_8110*>(SP::PlanetModel()); }
extern "C" inline void* __cdecl FUN_00b3d350() { return SP::PlanetModel(); }
inline Planet* GetPlanetModel() { return As<Planet*>(SP::PlanetModel()); }
inline void* __cdecl PlanetModel_s00b45ca0() { return SP::PlanetModel(); }
inline Planet_s00b4_ed50* __cdecl GetPlanetModel_s00b4_ed50() { return As<Planet_s00b4_ed50*>(SP::PlanetModel()); }
class cPlanetModel_s00b45ca0 {
public:
    __forceinline float FUN_00b7e490() { return ((cPlanetModel*)this)->GetScale(); }   // 0x00b7e490
    __forceinline void* GetNormalAt(void* pOut, const void* pIn) { return ((cPlanetModel*)this)->GetNormalAt((Vec3*)pOut, (const Vec3*)pIn); }   // 0x00b7e3b0
    __forceinline float GetWaterHeight() { return ((SP::cPlanetModel*)this)->GetWaterHeight(); }   // 0x00b7e390
    __forceinline float GetRadiusAt(const void* pIn) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)pIn); }   // 0x00b7ef70
};
class cPhysicsProxy_s00b45ca0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void* v2c(void* pOut); // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(const void* pIn); // +0x38
    virtual void v3c(const void* pIn); // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual float vc8(); // +0xc8
    void FUN_00c41d60(const void* pIn);  // 0x00c41d60
    __forceinline void FUN_00c41d90(const void* pIn) { ((Obj0xc0*)this)->SetAngularDir(*(const V3_*)pIn); }   // 0x00c41d90
};
class cThing_s00b45ca0 {
public:
    unsigned char mPad00[0x04]; int mnMode; unsigned char mPad08[0x14];
    float mfPosX, mfPosY, mfPosZ, mfVelX, mfVelY, mfVelZ;
    unsigned char mbFlag34, mPad35, mbFlag36, mPad37[0x40 - 0x37];
    cPhysicsProxy_s00b45ca0* mpPhys;                  // +0x40
    unsigned char mPad44[0xa4 - 0x44];
    float mfRotXX, mfRotXY, mfRotXZ, mfRotYX, mfRotYY, mfRotYZ, mfRotZX, mfRotZY, mfRotZZ;
    float mfAccX, mfAccY, mfAccZ, mfGravX, mfGravY, mfGravZ;
    float mfPrevAccX, mfPrevAccY, mfPrevAccZ, mfOldX, mfOldY, mfOldZ;
    float FUN_00b3dcd0() { return As<cSpatialProxy*>(this)->GetInverseMass(); }   // 0x00b3dcd0
    void FUN_00b3d9c0(void* pOut);                    // 0x00b3d9c0
    void FUN_00b3dda0(const void* pA, const void* pB); // 0x00b3dda0
    void FUN_00b3f940();                              // 0x00b3f940
    void FUN_00b3f300(void* pOut) { As<cSpatialProxy*>(this)->GetQuaternion(As<Quaternion*>(pOut)); }   // 0x00b3f300
    void FUN_00b3f420(void* pOut);                    // 0x00b3f420
    void FUN_00b43290() { ((cInertiaProxy*)this)->UpdateInvInertia(); }   // 0x00b43290
    void Update(float fDelta);                        // 0x00b45ca0
};

// support for 0x00b4d5d0
struct Rec74_s00b4d5d0 { Rec74_s00b4d5d0* FUN_00b4d5d0(char* a, u32 b, float c, u32 d, u32 e, u32 f); };

// support for 0x00b4dee0 / 0x00b4dfe0 / 0x00b4e0c0 (vtable-slot interface views)
typedef float* (HkObj::*PMemGetVec_s00b4)();
typedef float* (HkObj::*PMemGetMatrix_s00b4)();
static inline PMemGetVec_s00b4 slotGetVec_s00b4(u32 a) { PMemGetVec_s00b4 p; *(u32*)&p = a; return p; }
static inline PMemGetMatrix_s00b4 slotGetMatrix_s00b4(u32 a) { PMemGetMatrix_s00b4 p; *(u32*)&p = a; return p; }
extern const float kHalf;     // 0x01471064 (0.5f)
// ---- items moved from slices end

// ---- items of slice s00b4e1d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_pi;        // 0x01569b18  (3.14159f)
extern const float kThird;     // 0x013f26dc
extern const float kThree;     // 0x013eb95c
extern float g_eps;       // 0x014612dc  (1.5258789e-05f)
extern float g_simThr1;      // 0x01569ae8
extern float g_thr400;    // 0x01569aec
extern float g_thr10000;  // 0x01569af0
extern float g_thr50;     // 0x01569af4
extern "C" u32   __cdecl GetSystemAT();               // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" void  __cdecl Fn_00d3d420();               // 0x00d3d420
class cSPCreatureBase; struct cStimulusContext;
cSPCreatureBase* __cdecl GetAnimalFromStimulus(cStimulusContext*); // 0xd99980
float __cdecl FUN_00b7e490();              // 0xb7e490
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector(); // 0xcd7d10
void  __cdecl Simulator_OnEvent(void* info);          // 0x00f31220 Simulator_OnEvent
void  __cdecl FUN_00b4d470(char* dst, char* src);     // 0x00b4d470 repack into a dense record
void  __cdecl FUN_00b4dee0(char* self, u8 flag, float* out); // 0x00b4dee0 capsule/sphere contact
struct HkObj_s00b4_e1d0 {
    i32* find961(i32* out, i32 key) { return (i32*)As<D961*>(this)->Find(As<int*>(out), (int)key); }   // 0x00496140
};
typedef float* (__thiscall *FnGetVec)(void* self, int a);
typedef char*  (__thiscall *FnGetByName)(void* self, char* name);
struct C101 { void* M_d8c0(); };                                       // 0x00b3d8c0
struct cCollisionInfo {
    u32   collisionType;      // +0x00
    float data[0x19];         // +0x04 .. +0x67
    void* pGameDataA;         // +0x68
    void* pGameDataB;         // +0x6c
    u8    tail[0xa];          // +0x70 .. +0x79
    __forceinline cCollisionInfo() { As<C101*>(this)->M_d8c0(); }         // 0x00b3d8c0
};
extern u32   g_recorder;  // 0x0167ece8
extern unsigned int g_patchId;   // 0x0167ece4
extern void (__cdecl* g_eventHandler)(void*);  // 0x0167eb88
// ---- items of slice s00b4e1d0 end

// ---- items of slice s00b4ed50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern const float kRestThreshold;      // 0x01569ac4
extern bool gUseTangential;             // 0x01569ab9
extern float kForceScaleB;        // 0x0167eb80
extern float kTorqueScale;        // 0x0167eb84
extern const float kAabbMargin;                 // 0x01485720
#pragma warning(disable: 4100)
typedef float hkReal;
class hkBool_s00b4_ed50 {
public:
    hkBool_s00b4_ed50() {}
    hkBool_s00b4_ed50(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
static __forceinline hkReal hkSqrtInverse(hkReal r) { return (hkReal)(1.0f / sqrt(r)); }
static __forceinline double LengthXYZ(const hkVector4& v)
{
    return sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z);
}
static __forceinline double LengthXZY(const hkVector4& v)
{
    return sqrt((double)v.x * v.x + (double)v.z * v.z + (double)v.y * v.y);
}
struct hkPropertyValue_s00b4_ed50 {
    union { int i; float f; void* p; };
    int hi;
    hkPropertyValue_s00b4_ed50() {}
};
class hkRigidMotion {
public:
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
    virtual void applyLinearImpulse(const hkVector4& imp);       // slot 24 (+0x60)
    virtual void s25();
    virtual void applyAngularImpulse(const hkVector4& imp);      // slot 26 (+0x68)

    // (hkVector4 members would pad the vptr out to 16 bytes, so address them by offset)
    const hkVector4* position() const { return (const hkVector4*)((const char*)this + 0x40); }
    const hkVector4* velocity() const { return (const hkVector4*)((const char*)this + 0x60); }   // xyz used

    float getMass() const;          // 0x01088270
};
struct Vec4;
class cDebugBehavior { public: void AddVelocity(const Vec4* v); };    // 0x00aef570
struct Owner {
    char pad00[0xa0];
    hkVector4 m_pending;            // +0xa0  accumulated change (impulse / mass)
    float m_invScale;               // +0xb0
    char padb4[0xc8 - 0xb4];
    bool m_flagC8;                  // +0xc8
    char padc9[3];
    int m_intCC;                    // +0xcc

    const hkVector4* GetPending() { return As<const hkVector4*>(As<Owner_s00ae_f400*>(this)->GetPending()); }   // 0x00aef400
    void AddImpulse(const hkVector4* v) { As<cDebugBehavior*>(this)->AddVelocity(As<const Vec4*>(v)); }   // 0x00aef570
};
class hkEntity_s00b4_ed50 {
public:
    char pad00[0x4c];
    int m_propBase;                 // +0x4c
    int m_propCount;                // +0x50
    char pad54[4];
    hkRigidMotion* m_motion;        // +0x58
    char pad5c[0x99 - 0x5c];
    bool m_flag99;                  // +0x99

    hkPropertyValue_s00b4_ed50 getProperty(uint32_t key) const;    // 0x00496140
    hkBool_s00b4_ed50 isActive() const;                            // 0x01088ac0
    void activate();                                    // 0x01088ae0
};
struct Aabb { float v[6]; };       // min xyz, max xyz
struct GameData { float GetValue(); };   // 0x00c887c0
class Loco_s00b4_ed50 {
public:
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
    virtual Bounds* GetBounds();                    // slot 26 (+0x68)
    virtual const Aabb* GetAabb(Aabb* out);         // slot 27 (+0x6c)

    char pad04[0x75 - 4];
    bool m_flag75;                  // +0x75
    char pad76;
    bool m_grounded;                // +0x77

    __forceinline float FUN_00c887c0() { return ((GameData*)this)->GetValue(); }   // 0x00c887c0
};
struct GoalState { char pad[0x5c]; int m_value; };
struct GoalHolder { __forceinline GoalState* FUN_00c41ec0() { return (GoalState*)((Spatial*)this)->GetContext(); } };       // 0x00c41ec0
struct Sim_s00b4_ed50 { char pad[0x26]; bool b26; };
inline Sim_s00b4_ed50* GetSim_s00b4_ed50() { return As<Sim_s00b4_ed50*>(SP::GonzagoPhysics()); }   // 0x00b3d310
struct Planet_s00b4_ed50 { __forceinline float GetRadiusAt(const hkVector4* p) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)p); } };   // 0x00b7ef70
Planet_s00b4_ed50* __cdecl GetPlanetModel_s00b4_ed50();                       // 0x00b3d350
u8 __cdecl FUN_00b4ec70(float* out, float a, float b, float c, const float* dir, float d);
const hkVector4* __cdecl FUN_00b658c0(hkVector4* out, hkEntity_s00b4_ed50* e);   // 0x00b658c0
const hkVector4* __cdecl FUN_00b65950(hkVector4* out, hkEntity_s00b4_ed50* e);   // 0x00b65950
class hkMemoryManager {
public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
    virtual void* allocate(int nbytes, int align);              // slot 4 (+0x10)
    virtual void  deallocate(void* p, int nbytes, int tag);     // slot 5 (+0x14)
};
__forceinline hkMemoryManager* MemoryManager() { return (hkMemoryManager*)hkMemory::s_instance; }   // 0x016e4178
extern RwVector3 gPerpBase;                       // 0x0167ecf4
class hkWorld_s00b4_ed50 {
public:
    char pad00[0x84];
    void* m_array;                              // +0x84
    char pad88[4];
    void* m_broadphase;                         // +0x8c
    void addAabb(const hkVector4* aabb);        // 0x01083ff0
    void touch(const hkVector4* a, const hkVector4* b);   // 0x01083ff1 (never called)
    void removeEntity(char* flag, void* obj);   // 0x01083110
};
class hkRefObject {
public:
    void* mVtable;                              // +0x00
    unsigned short mSizeAndFlags;               // +0x04
    unsigned short mRefCount;                   // +0x06
    hkWorld_s00b4_ed50* mWorld;                            // +0x08

    void removeReference();                     // 0x0109ae60
    void baseDtor();                            // 0x0108c790
    void* scalarDtor(int flags);
};
extern hkRefObject* gRegistered_167ecd4;        // 0x0167ecd4
struct ListenerRef {            // arg->mRef
    char pad00[0x10];
    int  mEntityOffset;         // +0x10  self-relative offset of the entity
    char pad14[4];
    char mActive;               // +0x18  must be 1
};
struct ListenerArg {
    hkEntity_s00b4_ed50* mEntity;          // +0x00
    ListenerRef* mRef;          // +0x04
    char mEnabled;              // +0x08
};
struct EntityLink { char pad00[0xc]; hkEntity_s00b4_ed50* mLinked; };   // hkEntity +0x0c
namespace SP { class cDebugBehaviorThunk { public: void Init(unsigned int id); void Shutdown(unsigned int id); }; }
class ListOwner {
public:
    void append(void* p) { As<SP::cDebugBehaviorThunk*>(this)->Init((unsigned int)p); }       // 0x00aef2c0
    void remove(void* p) { As<SP::cDebugBehaviorThunk*>(this)->Shutdown((unsigned int)p); }   // 0x00aef2d0
};
class hkPerpVectors {
public:
    void* mVtable;                              // +0x00
    unsigned short mSizeAndFlags;               // +0x04
    unsigned short mRefCount;                   // +0x06
    unsigned int mFlags;                        // +0x08
    float mScale;                               // +0x0c
    hkVector4 mA;                               // +0x10
    hkVector4 mB;                               // +0x20
    hkPerpVectors(const hkVector4& a, const hkVector4& b, float scale);   // 0x010c2730
};
struct Mat50 {
    float m0;                                   // +0x00
    float m4;                                   // +0x04
    char pad08[8];
    float m16[16];                              // +0x10
    void CopyFrom(const Mat50& src);            // 0x00b4d3f0
};
struct Inner {
    int m0;                                     // +0x00
    int m4;                                     // +0x04
    int m8;                                     // +0x08
    int mC;                                     // +0x0c
    float m10;                                  // +0x10
    int m14;                                    // +0x14
    int m18;                                    // +0x18
    char pad1c[4];
    Mat50 mH;                                   // +0x20
    int m70;                                    // +0x70

    Inner() {}
    Inner* Assign(const Inner& src);            // 0x00b4f610
};
struct Key3 { int m0, m4, m8; };
class Outer {
public:
    int m0;                                     // +0x00
    int m4;                                     // +0x04
    int m8;                                     // +0x08
    char pad0c[4];
    Inner mInner;                               // +0x10
    Outer(const Key3& key, const Inner& inner);
};
struct RenderCfg {
    int mModeA;                                 // +0x00 (0x01569af8) = 4
    int mModeB;                                 // +0x04 (0x01569afc) = 2
    float mScale;                               // +0x08 (0.3)
    float mBias;                                // +0x0c (0.05)
    float mLimit;                               // +0x10 (10)
};
extern RenderCfg gRenderCfg;                    // 0x01569af8
struct FlagWord { char pad00[4]; unsigned int mFlags; };    // +0x04
int __cdecl FUN_00b65250(void* obj, int mode, float value, int index);   // 0x00b65250
int __cdecl FUN_00b653d0(void* obj, int mode, float value, int index);   // 0x00b653d0
struct LinkNode {
    unsigned int mKey0;                         // +0x00
    unsigned int mKey4;                         // +0x04
    unsigned int mKey8;                         // +0x08
    char pad0c[0x84];
    LinkNode* mNext;                            // +0x90
};
struct PropHolder_s00b4_ed50 {
    char pad00[0x80];
    float mVecX;                                // +0x80
    float mVecY;                                // +0x84
    float mVecZ;                                // +0x88
    float mVecW;                                // +0x8c
    char pad90[4];
    float mPropA;                               // +0x94
    float mPropB;                               // +0x98
    float mPropC;                               // +0x9c
    float mPropD;                               // +0xa0
    char padA4[0xc];
    signed char mFlag;                          // +0xb0
};
float __cdecl SP_GetPropertyFloat(void* set, unsigned int key, float def);      // 0x004e1c70
extern "C" int   __cdecl GetTutorialToolPrice(void* set, unsigned int key, int def);         // 0x004e1c30
extern "C" bool  __cdecl GetPropertyAsVector3(void* set, unsigned int key, RwVector3* out);  // 0x006a1110
// ---- items of slice s00b4ed50 end

// ---- items of slice s00b4fd80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtblFB0;         // 0x01461390
extern const float kNeg200;     // 0x0146138c = -200.0f
extern const float kPos200;     // 0x01477fbc = 200.0f
struct Variant {
    int            mData;    // +0x00 (pointer when flags & 0x30)
    char           pad04[0xc];
    unsigned char  mFlags;   // +0x10
    char           pad11;
    short          mType;    // +0x12
};
struct IVarHost {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual void v8();
    virtual bool GetProp(unsigned id, Variant** out);   // +0x24
};

// A missing property uses the supplied fallback. A mismatched type uses the shared default.
extern unsigned int g_164dc58;
extern float gDefaultFloatValue;

template<typename T, unsigned short Type>
static __forceinline T ReadAttribute(IVarHost* obj, unsigned id, T fallback, T& wrongType)
{
    Variant* value;
    if (!obj || !obj->GetProp(id, &value))
        return fallback;
    unsigned short kind = value->mType;
    T* data;
    if (kind == Type || kind == 0x10) {
        if (value->mFlags & 0x30)
            data = reinterpret_cast<T*>(value->mData);
        else
            data = kind ? reinterpret_cast<T*>(&value->mData) : 0;
    } else {
        data = &wrongType;
    }
    return *data;
}
struct RC {
    virtual ~RC();               // +0x00
    int   mRef;                  // +0x04
    int   AddRef() { return ++mRef; }
    int Release() { const int n = mRef - 1; mRef = mRef - 1; if (n == 0) { mRef = 1; delete this; return 0; } return n; }
};
struct IChildSrc {
virtual void c0();
virtual void c1();
virtual void c2();
    virtual void* GetChild();    // +0x0c
};
struct RCNode {
    char  pad24[0x24];
    IChildSrc* m24;              // +0x24
};
struct Grid : RC {
    int   mWidth;               // +0x08
    int   pad0c;                // +0x0c
    int   mStride;              // +0x10
};
struct ChildObj {
    virtual void v0();
    char  pad04[4];
    Grid* m08;                  // +0x08
    Grid* m0c;                  // +0x0c
    int   m10;
    char  pad14[0x20];
    float f34;                  // +0x34
    float f38;                  // +0x38
};
struct GridRef {                        // counted pointer to a Grid
    Grid* mpObject;
    GridRef() : mpObject(0) {}
    Grid* operator->() const { return mpObject; }
    void operator=(Grid* grid) {
        Grid* const old = mpObject;
        if (grid != old) {
            if (grid) grid->AddRef();
            mpObject = grid;
            if (old) old->Release();
        }
    }
};
struct HavokObject {                    // hkReferencedObject
    HavokObject() : mRefCount(1) {}
    virtual ~HavokObject();
    unsigned short mMemSize;            // +0x04
    unsigned short mRefCount;           // +0x06
};
struct HavokShape : HavokObject {       // hkShape
    HavokShape() : mUserData(0) {}
    int mUserData;                      // +0x08
};
struct TerrainShape : HavokShape {      // 0x60 bytes, vtable 0x01461390
    char    pad0c[4];
    hkVector4   mMin;                   // +0x10
    hkVector4   mMax;                   // +0x20
    float   mRadius;                    // +0x30
    RCNode* mpTerrain;                  // +0x34
    GridRef mGridB;                     // +0x38
    GridRef mGridA;                     // +0x3c
    int     mStride;                    // +0x40
    int     mWidth;                     // +0x44
    int     mWidthSq;                   // +0x48
    float   mScaleA;                    // +0x4c
    float   mScaleB;                    // +0x50
    TerrainShape(RCNode* terrain);      // 0x00b4ffb0
    virtual ~TerrainShape();
};
// ---- items of slice s00b4fd80 end

// ---- items of slice s00b4c270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float C_13f9428;   // 0x013f9428 (0.001f)
extern void* g_167ecd0;         // 0x0167ecd0
extern char  g_13ebb38[];       // 0x013ebb38  allocator category string
extern "C" char g_13f09b4[];       // 0x013f09b4  "Simulator"
extern void* __cdecl FUN_01021260();                    // SP::cSPLivingUniverse::GetActivePlanet
extern void* __cdecl FUN_01021080();                    // SP::cSPLivingUniverse::GetUniverseContext
extern "C" cTerraformTuning* __cdecl GetTerraformTuning();
extern float __fastcall FUN_01049c40(void* self);       // SP::cTerraformTuning::GetIceThreshold
struct cPlanet_s00c8_30f0 { float GetTemperatureScore(); };   // 0x00c70a20
namespace SP { void  __cdecl UpdateMovementGroups(float dt); }
extern void  __cdecl FUN_00b54b80();
extern void  __cdecl FUN_00b4c0e0(float dt);
extern void  __cdecl FUN_00b4b4a0();
extern void  __cdecl FUN_00b48ea0(float dt);
inline int __fastcall FUN_00e31100(void* self) { return As<EA::UTFWin::CustomWinProc*>(self)->CustomWinProc::GetPriority(); }   // UTFWin::IWinProc::GetPriority
void __fastcall FUN_00b4b590(void* self, int edx, void* obj);
extern void  __cdecl FUN_00b41020();
struct IVarHost;
extern void __cdecl FUN_00b4fd80(IVarHost* obj);
extern "C" void FUN_00ac9310();
struct PlanetWatcher { void Update(); };   // 0x00b515e0
inline int   __cdecl FUN_00c0c2f0(void* t) { return As<SP::cSPCreatureBase*>(t)->GetSimulationLOD(); }
extern void  __cdecl FUN_00b48f20(void* a, float f);
struct IRefCounted;
template<class T> struct AutoRefCountI { T* mpObject; AutoRefCountI& operator=(T*); };  // 0x004535d0
extern __declspec(noinline) void  __cdecl FUN_00b4d8c0();
inline void __fastcall FUN_00b720e0(void* self) { As<cObjectPool*>(self)->Destroy(); }
void  __cdecl FUN_00bbb100(void* p);
extern void  __cdecl FUN_00f47380(void* p);     // operator delete[]
struct ObjVec_s00ad_92d0 { void Destroy(); };                        // 0x00ad92d0
struct Src; struct VObj;
void FUN_00acdff0(Owner* o, Src* s);                                  // 0x00acdff0
extern "C" bool FUN_00b1e500(VObj* o, int id);                        // 0x00b1e500
extern void  __cdecl FUN_00b41b30(void* out, const void* key);
extern uchar g_167ece0;         // 0x0167ece0
struct HT_s00b4_c270 {                     // eastl hashtable header
    char  pad0[4];
    void** arr;                 // +0x04
    uint  count;                // +0x08
    void* f0c;                  // +0x0c

    Iter* find(Iter* out, const void* key);              // 0x00645ed0
    Iter  find(const uint& key);                         // 0x00645ed0  (returns iterator by value)
    Iter  end() { return Iter(arr + count); }
    Iter  begin() { Iter it(arr); if (it.node == 0) nextBucket(it); return it; }
    static void nextBucket(Iter& it) { void** bucket = (void**)it.bucket + 1; while (*bucket == 0) ++bucket; it.bucket = bucket; it.node = *bucket; }
    static void advance(Iter& it) { it.node = ((void**)it.node)[1]; while (it.node == 0) { void** bucket = (void**)it.bucket + 1; it.bucket = bucket; it.node = *bucket; } }
    void  freePairs(void* arr, uint n);                  // 0x00961d60
};
struct Recv {
    void  FUN_00b41c80(void* src) { As<HashTable*>(this)->HashTable::HashTable(*As<HashTable*>(src)); }   //  0x00b41c80
    void  FUN_007611f0(void* arr, uint n);                //  0x007611f0
    void  FUN_00b41e20(void* arr, uint n);                //  0x00b41e20
    void* FUN_00b4b880(const void* key);                  //  0x00b4b880
    void  FUN_00b4c9a0(void* a, void* b, int c);          //  0x00b4c9a0
    void* FUN_00b21340(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
    void  FUN_00c01350(void* o);                          //  0x00c01350
    void  FUN_00c015e0(void* o);                          //  0x00c015e0
    void  FUN_00b57c40(uint param);                       //  0x00b57c40  SP::cGonzagoPhysics::UpdateHavok
    void  FUN_00b41390(void* obj) { As<CapsuleShape*>(this)->LoadSphereTuning(As<IPropertyList*>(obj)); }   //  0x00b41390
    void  FUN_00b470b0(void* p);                          //  0x00b470b0
    void  FUN_00b45ca0(float dt);                         //  0x00b45ca0
    void* FUN_00b72230(void* it) { return As<cObjectPool*>(this)->Next(As<int*>(it)); }   //  0x00b72230
    void* FUN_00b815a0(void* out, void* in);              //  0x00b815a0  SP::cPlanetModel::DirectionToSurfacePosition
    void* FUN_00b6ff20(void* a, void* b) { return As<HashUIntARC*>(this)->Lookup(As<unsigned*>(a)); }   //  0x00b6ff20
};
struct Loco;
void __cdecl FUN_00b4a720(Loco* self, uint32_t dtMs, char flag, char applyCorrection);
extern "C" int   __cdecl GetTutorialToolPrice(void* obj, uint id, int z);   // SP::cTribeTool::GetTutorialToolPrice
struct RefObj_s00b4_c270 {
    virtual void  AddRef();     // slot 0 == byte offset 0x00
    virtual void  Release();    // slot 1 == byte offset 0x04
};
#define VFN(obj, off) (((IVtbl*)*(void**)(obj))->slot[(off) / 4])
struct VObj24 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual char  v24(uint id, void** out);        // +0x24
};
struct VObj1C {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual char  v1c(uint id);                    // +0x1c
};
struct VSubC0 {
virtual void  v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
    virtual void* v2c();                           // +0x2c
};
struct VObjB8 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual void* vb8(uint id);                    // +0xb8
};
struct VSub34 {
virtual void  v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
    virtual void* v2c();                           // +0x2c
    virtual void  v30();
    virtual float v34();                           // +0x34
};
struct VSub34b {
virtual void  v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
virtual void  v2c();
virtual void v30();
    virtual float v34(int a, float f);             // +0x34
};
struct VObj48 {
virtual void  v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void  v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void  v40();
virtual void v44();
    virtual bool v48();                            // +0x48
};
struct VObjPM {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual char v2c(uint a, uint b, void** out);  // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual void v48(uint key, void** out);        // +0x48
};
typedef char  (__fastcall* FnC3P)(void* self, int edx, uint a, uint b, void** out);
struct World70_s00b4_c270 {
    int    f0;                  // +0x00  tick counter
    void*  f4;                  // +0x04
    char   mRecords[0x1c];      // +0x08  collision-record pool
    char   pad24[0x18];
    char   iter3c[0x1c];        // +0x3c  container walked by 0x00e31100 / 0x00b72230
    HT_s00b4_c270     ht58;                // +0x58
    char   pad68[0x10];
    HT_s00b4_c270     ht78;                // +0x78
};
extern World70_s00b4_c270* g_167eb70_s00b4_c270;      // 0x0167eb70
struct Sim_s00b4_c270 {
    uint  mVtbl0;               // +0x00  subsystem vtable slots, rewritten while tearing down
    uint  mVtbl4;               // +0x04
    uint  mVtbl8;               // +0x08
    char  pad0c[0x14];
    uint  mMode;                // +0x20  0 = sandbox, 1 = tick the world, else plain update
    uchar mEnabled;             // +0x24
    uchar mFlag25;              // +0x25
    uchar mFlag26;              // +0x26
    uchar mFlag27;              // +0x27
    uchar mFlag28;              // +0x28
    char  pad29[3];
    int   mField2c;             // +0x2c
    uchar mFlag30;              // +0x30
    char  pad31[0x0b];
    int   mCurrentMode;         // +0x3c
    char  pad40[0x20];
    uint* mpObjBegin;           // +0x60  live scene objects (eastl::vector)
    uint* mpObjEnd;             // +0x64
    char  pad68[0x414];
    HT_s00b4_c270 mObjTable;    // +0x47c
    char  pad48c[0x103c];
    uint  mTargetTable[3];      // +0x14c8  table prefix before mReentry
    int   mReentry;             // +0x14d4
    void  tick(uint param);                             // 0x00b4c270
    void  fwd(int unused, uint n);                      // 0x00b4c5e0
    void* alloc(void* src);                             // 0x00b4c6d0
    void  cbf0(void* obj, int mode);                    // 0x00b4cbf0
    void* caf0(const void* key);                        // 0x00b4caf0
    void  ce30(void* obj);                              // 0x00b4ce30
    void  d140();                                       // 0x00b4d140
};
// ---- items of slice s00b4c270 end

// Vector helpers of the sphere contact below, as in its matched relative 0x00b3e3e0.
static __forceinline Vec3 Subtract_00b40a20(const cSPVector3& a, const cSPVector3& b)
{
	Vec3 difference;
	difference.x = a.x - b.x;
	difference.y = a.y - b.y;
	difference.z = a.z - b.z;
	return difference;
}
static __forceinline cSPVector3 ToVector_00b40a20(const Vec3& v) { return cSPVector3(v.x, v.y, v.z); }
static __forceinline cSPVector3 Difference_00b40a20(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Sum_00b40a20(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Scaled_00b40a20(const cSPVector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline float LengthSquared_00b40a20(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline void Scale_00b40a20(cSPVector3& v, float scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
static __forceinline void Negate_00b40a20(cSPVector3& v, const float& scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
static __forceinline void Assign_00b40a20(Vec3& to, const cSPVector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static __forceinline bool HasHull_00b40a20(const Geom* g)
{
	switch (g->m_type)
	{
	case 0:
		return g->m_data->m_isPolygon;
	case 1:
		return g->m_data->m_isPolygon;
	}
	return true;
}

// @ 0x00b40a20
void FUN_00b40a20(void* pa, void* pb, void* pout, float)
{
	Geom* a = (Geom*)pa;
	Geom* b = (Geom*)pb;
	Contact* out = (Contact*)pout;
	cSPVector3 centerA, centerB;
	a->GetCenter((Vec3*)&centerA);
	b->GetCenter((Vec3*)&centerB);
	const float radiusA = a->GetRadius();
	const float radiusB = b->GetRadius();
	const float radii = radiusA + radiusB;
	cSPVector3 normal = ToVector_00b40a20(Subtract_00b40a20(centerB, centerA));
	const float distanceSquared = LengthSquared_00b40a20(normal);
	if (radii * radii > distanceSquared)
	{
		if (HasHull_00b40a20(b))
		{
			Hull* const hull = b->GetHull();
			if (hull && (unsigned)hull->m_points.size() >= 3)
			{
				// A prism with a polygon as its base: work in its own space, on the plane of the polygon.
				cSPTransform_s00b4_0a20 transform;
				b->GetTransform(&transform);
				transform.mScale = 1.0f;
				transform.mModificationCount++;
				Vec3 point;
				Assign_00b40a20(point, centerA);
				transform.BackTransformPoint(&point);
				const float height = point.z;
				{
					BoundingBox box;
					b->GetBoundingBox(&box);
					if (height > box.max.z - box.min.z)
						return;
				}
				point.z = 0.0f;

				Vec3 previous;
				Assign_00b40a20(previous, *(const cSPVector3*)&hull->m_points[0]);
				const int count = hull->m_points.size();
				int nearestEdge = 0;
				float nearest = FLT_MAX;
				for (int i = 1; i < count; i++)
				{
					const Vec3* current = hull->m_points.begin() + i;
					const float edgeDistance = SegmentDistance_00698b30(&point, &previous, current);
					if (nearest > edgeDistance)
					{
						nearest = edgeDistance;
						nearestEdge = i;
					}
					previous = *current;
				}
				if (nearestEdge == 0 || !(radiusA > nearest))
					return;

				const Vec3* edgeEnd = hull->m_points.begin() + nearestEdge;
				cSPVector3 closest;
				ClosestPointOnSegment_00698e00((Vec3*)&closest, &point, edgeEnd - 1, edgeEnd);
				cSPVector3 direction;
				{
					const cSPVector3 toEdge = ToVector_00b40a20(Subtract_00b40a20(closest, *(const cSPVector3*)&point));
					NormalizedSafe_00449c20((Vec3*)&direction, (const Vec3*)&toEdge);
				}
				float depth = radiusA - nearest;
				if (PointInPolygon_0069a050(hull->m_points.begin(), hull->m_points.size(), &point))
				{
					Negate_00b40a20(direction, -1.0f);
					depth = nearest;
				}
				transform.TransformVector((Vec3*)&direction);
				Assign_00b40a20(out->m_pointA[0], Sum_00b40a20(Scaled_00b40a20(direction, radiusA - depth), centerA));
				out->m_pointB[0] = out->m_pointA[0];
				out->m_count = 1;
				out->m_normal = *(const Vec3*)&direction;
				Assign_00b40a20(out->m_separation, Scaled_00b40a20(*(const cSPVector3*)&out->m_normal, depth));
				out->m_zero = 0.0f;
				return;
			}
		}

		const float distance = (float)sqrt(distanceSquared);
		Scale_00b40a20(normal, 1.0f / (distance + 1.5258789e-05f));
		const float overlap = radii - distance;
		Assign_00b40a20(out->m_pointA[0], Sum_00b40a20(Scaled_00b40a20(normal, radiusA - overlap), centerA));
		Assign_00b40a20(out->m_pointB[0], Difference_00b40a20(centerB, Scaled_00b40a20(normal, radiusB - overlap)));
		out->m_count = 1;
		out->m_normal = *(const Vec3*)&normal;
		Assign_00b40a20(out->m_separation, Scaled_00b40a20(*(const cSPVector3*)&out->m_normal, overlap));
		out->m_zero = 0.0f;
	}
}

// @ 0x00b41020
void FUN_00b41020()
{
	PropListPtr bag;
	bag.mp = 0;
	if (PropertyManager()->GetPropertyList(0x93e8e9b7, bag.AsOutParam()))
	{
#define READPROP(key, dst) \
	if (!bag.mp) return; \
	{ Property* p; if (bag.mp->GetProperty(key, &p) && p->type == 13) dst = *p->GetFloat(); }
	READPROP(0x319c4a93u, g_156964c)
	READPROP(0x119c4ad5u, g_1569650)
	READPROP(0x519c4ad7u, g_1569654)
	READPROP(0x519c4ad9u, g_156965c)
	READPROP(0xd19da711u, g_15695f0)
	READPROP(0x31b02eeau, g_15695f4)
	READPROP(0xd1b02eecu, g_1569678)
	READPROP(0x51d13278u, g_1569680)
	READPROP(0x31d2512fu, g_1569684)
	READPROP(0x11d27e35u, g_1569688)
	READPROP(0x11d39e51u, g_156968c)
	READPROP(0x11d3a085u, g_1569690)
	READPROP(0xb1d3a61bu, g_1569694)
#undef READPROP
	}
}

// @ 0x00b41390
__declspec(noinline) void CapsuleShape::LoadSphereTuning(IPropertyList* list)
{
	LoadPlanetTuning((SP::cPropertyList*)list);
	CapsuleConstant();
	Property* p;
	m_b31 = (list && list->GetProperty(0x21859677u, &p)) ? *p->GetBool() : false;
	m_b32 = 1;
	g_pTuning->fA8 = (list && list->GetProperty(0xc03f2383u, &p)) ? *p->GetFloat() : kFloatOne;
	g_pTuning->fAC = (list && list->GetProperty(0xa098ae0au, &p)) ? *p->GetFloat() : kFloatHundredth;
	g_pTuning->fB0 = (list && list->GetProperty(0xfb8c381cu, &p)) ? *p->GetFloat() : 0.0f;
	g_pTuning->iB8 = (list && list->GetProperty(0x96b2b086u, &p)) ? *p->GetInt() : 10;
	g_pTuning->fB4 = (list && list->GetProperty(0x182b28dau, &p)) ? *p->GetFloat() : g_f1470f1c;
	g_15695fc = (list && list->GetProperty(0x45b2dc22u, &p)) ? *p->GetFloat() : g_13ec4d0;
	g_lavaScale = (list && list->GetProperty(0x85a22616u, &p)) ? *p->GetFloat() : 0.0f;
	g_one = (list && list->GetProperty(0xb06ebb0eu, &p)) ? *p->GetFloat() : 0.0f;
	kForceScaleA = (list && list->GetProperty(0x1cd0a1fu, &p)) ? *p->GetFloat() : kFloatOne;
	kForceScaleB = (list && list->GetProperty(0xd087a9d6u, &p)) ? *p->GetFloat() : kFloatOne;
	kTorqueScale = (list && list->GetProperty(0xaf48a431u, &p)) ? *p->GetFloat() : kFloatOne;
	g_f1569648 = (list && list->GetProperty(0x617d0eeau, &p)) ? *p->GetFloat() : kFifty;
}

// @ 0x00b41900
int RaycastFanCaster::CastFanTriangle(const float* fan, void* a2, void* a3, void* a4, Vector3* out, const Vector3* contacts)
{
    int nContacts = 0;
    if (!CastFan(fan, a2, a3, a4, contacts, &nContacts))
        return 0;

    // retail passes the third corner through a member-wise copy constructor (cSPVector3)
    typedef void (__cdecl* NormalFn)(Vector3*, const Vector3*, const Vector3*, cSPVector3);
    Vector3 normal;
    ((NormalFn)TriangleNormal)(&normal, (const Vector3*)fan, (const Vector3*)(fan + 3),
                               *(const cSPVector3*)(fan + 6));

    float d0 = fan[0] * normal.x + (fan[2] * normal.z + fan[1] * normal.y);

    Vector3* in = (Vector3*)contacts;
    for (int i = 0; i < nContacts; i++) {
        Vector3* o = &out[i];
        Vector3* c = &in[i];
        float d = c->z * normal.z + c->y * normal.y;
        d += c->x * normal.x;
        d -= d0;
        *c = contacts[i];
        Vector3 r = *c - normal * d;
        o->x = r.x;
        o->y = r.y;
        o->z = r.z;
    }
    return nContacts;
}

// @ 0x00b41a40
NearIter::NearIter(const NearRange& range, bool)
{
    mpCurrent = range.mpBegin;
    mpEnd = range.mpEnd;
    if (mpCurrent != mpEnd && !mFilter.IsValid(*mpCurrent))
        Advance();
}

// @ 0x00b41c80
__declspec(noinline) HashTable::HashTable(const HashTable& other)
{
    m0 = other.m0;
    mnBucketCount = other.mnBucketCount;
    mnElementCount = other.mnElementCount;
    m10 = other.m10;
    m14 = other.m14;
    m18 = other.m18;
    if (mnElementCount != 0) {
        uint32_t count = mnBucketCount;
        uint32_t byteSize = count * 4;
        HNode** buckets = (HNode**)operator new[](
                byteSize + 4, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        memset(buckets, 0, byteSize);
        buckets[count] = (HNode*)0xffffffff;
        mpBucketArray = buckets;
        uint32_t i = 0;
        if (other.mnBucketCount > 0) {
            do {
                HNode* src = other.mpBucketArray[i];
                HNode** link = &mpBucketArray[i];
                while (src) {
                    HNode* node = (HNode*)operator new[](
                0xc, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
                    if (node) {
                        node->mKey = src->mKey;
                        node->mpValue = src->mpValue;
                        if (node->mpValue)
                            ((RefObj*)node->mpValue)->AddRef();
                    }
                    node->mpNext = 0;
                    *link = node;
                    src = src->mpNext;
                    link = &node->mpNext;
                }
                ++i;
            } while (i < other.mnBucketCount);
        }
    } else {
        mnBucketCount = 1;
        mpBucketArray = (HNode**)&g_emptyBucketArray;
        mnElementCount = 0;
        m18 = 0;
    }
}


// @ 0x00b41dc0
__declspec(noinline) PoolNode* Pool::NewNode(Obj** ppObj)
{
    PoolNode* node = mpFreeList;
    if (node)
        mpFreeList = (PoolNode*)node->mpObject;
    else {
        uint32_t nodeSize = mNodeSize;
        node = (PoolNode*)operator new[](
            nodeSize, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    if (node) {
        Obj* pObj = *ppObj;
        node->mpObject = pObj;
        if (pObj)
            ((V46*)pObj)->AddRef();
    }
    node->mpNext = 0;
    return node;
}

// 0x00b41e20: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b41e20/s00b41e20.cpp
void Pool::FreeBuckets(PoolNode** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; i++) {
        PoolNode* node = buckets[i];
        while (node) {
            PoolNode* next = node->mpNext;
            if (node->mpObject)
                ((V47*)node->mpObject)->Release();
            if (node != mpSentinel) {
                if (node >= mpBegin && node < mpEnd) {
                    node->mpObject = mpFreeList;
                    mpFreeList = node;
                } else {
                    operator delete[](node);
                }
            }
            node = next;
        }
        buckets[i] = 0;
    }
}

// @ 0x00b41ea0
__declspec(noinline) KeyPair* LowerBoundPair(KeyPair* begin, KeyPair* end, const int* pKey, KeyPairCompare)
{
    int count = (int)(end - begin);
    if (count > 0) {
        do {
            int half = count >> 1;
            if (begin[half].mKey < *pKey) {
                begin += half + 1;
                count += -1 - half;
            } else {
                count = half;
            }
        } while (count > 0);
    }
    return begin;
}

// A creature's name sits in its second base class: the cast is what keeps retail's pointer to the creature alive.
struct NamedBody_b41ee0 { char mPad000[0x130]; };
struct NameHolder_b41ee0 { uint32_t mName; };                     // +0x130
struct NamedCreature_b41ee0 : NamedBody_b41ee0, NameHolder_b41ee0 {};

// @ 0x00b41ee0
uint32_t GetMessageValue(cCreatureBase* self, cMessageContext* pContext)
{
    uint32_t result = 0;
    if (pContext) {
    uint32_t defaultValue = pContext->mDefaultValue;
    uint32_t key = 0;

    switch (self->GetMessageId()) {
    case 0x2a8fb3f:
        key = ((self->GetMessageId() == 0x2a8fb3f) ? self : 0)->GetValue114();
        break;

    case 0x18c8f0c:
        if (!FUN_00ac80d0_00ac80d0(self, 0x18c8f0c)->GetFlag58())
            defaultValue = 0;
        break;

    case 0x18c6de8:
        switch (FUN_00ac80d0_00ac80d0(self, 0x18c6de8)->mValueB1c) {
        case 0:
            key = 0x28346586;
            break;
        case 1:
            key = 0x9e3c3dfa;
            break;
        case 2:
            key = 0x3e9c273b;
            break;
        }
        break;

    case 0x18c88e4: {
        cSPProperty* pProp = FUN_00ac80d0_00ac80d0(self, 0x18c88e4);
        if (pProp->mFlags38)
            key = HashName(&pProp->mName34);
        else if (pProp->m228 != 0x5d97f762)
            defaultValue = 0;
        else
            key = 0x5d97f762;
        break;
    }

    case 0x18eb45e:
        if (((uint8_t)(FUN_00ac80d0_00ac80d0(self, 0x18eb45e)->mFlagsB58 >> 9)) & 1)
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                key = 0xd8c67022;
        break;

    case 0x3a2511e: {
        cCreatureBase* p = (self->GetMessageId() == 0x3a2511e) ? self : 0;
        if (p->mPtr134) {
            pContext = (cMessageContext*)((cPropertyRegistry*)SP::GonzagoPhysics())->GetMessageSource(0x18c88e4);
            key = HashName(static_cast<NameHolder_b41ee0*>((NamedCreature_b41ee0*)p));
        } else {
            key = p->GetValue114();
            if (key == 0) {
                switch (p->mType110) {
                case 1:
                    key = 0xe1c134a8;
                    break;
                case 2:
                    key = 0x67fe5dc7;
                    break;
                case 3:
                    key = 0x6b7a9a63;
                    break;
                case 7:
                    key = 0x2081b4f5;
                    break;
                case 6:
                    key = 0x713c33f8;
                    break;
                }
            }
        }
        break;
    }

    case 0x629bafe:
        if (!CastObject(FUN_00ac80d0_00ac80d0(self, 0x629bafe)->mpObject10c))
            defaultValue = 0;
        break;

    case 0x52aa6122:
        if (GetPropertyRegistry()->m20)
            defaultValue = 0;
        break;
    }

    MsgTableIter it;
    const MsgTable* pTable = &pContext->mTable;
    pTable->find(&it, key);
    result = it.mpNode != pTable->End() ? it.mpNode->mValue : defaultValue;
    }
    return result;
}

// @ 0x00b421b0
void UpdateRangedAttacks(cAttackCreature* self, bool bActive, const Vector3* pPos, const void* pQuat)
{
    const bool bWasActive = (self->mFlags50 & 0x1000) == 0x1000;
    if (bActive) {
        self->mFlags50 |= 0x1000;
        if (bWasActive)
            return;

        const float height = ((cPlanet*)SP::GetActivePlanet())->GetLavaSomething();
        if (!(GetTerraformTuning()->GetLavaThreshold() >= height))
            return;

        AttackObject* pAttack = self->GetAttack(0xce9f6639);
        if (self->HasAttack() && pPos && pQuat && (pAttack == 0 || pAttack->mFlagF90 != 0) &&
            ((const SP::cPlanetModel*)SP::PlanetModel())->GetWaterDepth(*(const cSPVector3*)pPos, true) > g_lavaScale) {
            EffectPtr effect;
            if (GetEffectsManager()->Use(0x7484a8e4, 0, (uint32_t*)effect.AsPPTypeParam())) {
                XformMsg msg;
                msg.SetTarget(*pPos);
                Matrix3 rotation;
                Matrix3FromQuaternion(&rotation, pQuat);
                msg.SetRotation(rotation);
                msg.SetScale(self->GetScale());
                ((cEffectHost*)effect.mp)->ReceiveMessage(&msg);
                ((cEffectHost*)effect.mp)->Apply(0);
            }
        }

        if (pAttack)
            pAttack->Release();
    } else {
        self->mFlags50 &= ~0x1000u;
    }
}

static inline void RotateBy_00b42370(Vector3& v, const Matrix3& m)
{
    float z = v.z * m.zAxis.z;
    z += v.x * m.xAxis.z;
    z += v.y * m.yAxis.z;
    const Vector3 r(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                    v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y, z);
    v.x = r.x;
    v.y = r.y;
    v.z = r.z;
}
static inline void TransformPoint_00b42370(const cSPTransform_s00b4_1900& t, Vector3& p)
{
    if (t.mFlags & cSPTransform_s00b4_1900::kFlagRotation)
        RotateBy_00b42370(p, t.mRotation);
    p.x = p.x * t.mScale + t.mTranslation.x;
    p.y = p.y * t.mScale + t.mTranslation.y;
    p.z = p.z * t.mScale + t.mTranslation.z;
}

// @ 0x00b42370
void CollisionShape::GetWorldPoints(Vector3* a, Vector3* b)
{
    cSPTransform_s00b4_1900 xform;
    GetTransform(&xform);
    *a = mLocalPointA;
    *b = mLocalPointB;
    TransformPoint_00b42370(xform, *a);
    TransformPoint_00b42370(xform, *b);
}

// @ 0x00b425b0
void CollisionShape::ProjectDirection(const Vector3& dir, float* centerDot, float* extent)
{
    Vector3 center;
    GetCenter(&center);

    BoundingBox_s00b4_1900 box;
    box.lower = Vector3(FLT_MAX, FLT_MAX, FLT_MAX);
    box.upper = Vector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    AddToBoundingBox(&box);

    Vector3 ext = (box.upper - box.lower) * kHalf;
    if (mShapeType != 2)
        ext.z = ext.y = ext.x = GetRadius();

    *centerDot = Dot(dir, center);
    float ex = fabs(Dot(dir, mAxes[0])) * ext.x;
    float ey = fabs(Dot(mAxes[1], dir)) * ext.y;
    float ez = fabs(Dot(mAxes[2], dir)) * ext.z;
    *extent = (ey + ez) + ex;
}

// @ 0x00b42760
int CollisionShape_s00b4_2760::GetSupportFeature(const Vector3_s00b4_2760& dir, Vector3_s00b4_2760* out, CollisionShape_s00b4_2760* other)
{
    // a vector that is copied member by member, like cSPVector3
    struct Point : Vector3_s00b4_2760
    {
        Point() {}
        Point(float x_, float y_, float z_) : Vector3_s00b4_2760(x_, y_, z_) {}
        __forceinline Point(const Point& v) { x = v.x; y = v.y; z = v.z; }
        __forceinline Point(const Vector3_s00b4_2760& v) : Vector3_s00b4_2760(v.x, v.y, v.z) {}
        __forceinline Point& operator=(const Vector3_s00b4_2760& v) { x = v.x; y = v.y; z = v.z; return *this; }
        static __forceinline void Set(Vector3_s00b4_2760& a, const Vector3_s00b4_2760& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
        // from box space to world space, as a new point
        static __forceinline Point ToWorldPoint(const Vector3_s00b4_2760& center, const Vector3_s00b4_2760* axes, const Vector3_s00b4_2760& v)
        {
            return center + axes[0] * v.x + axes[1] * v.y + axes[2] * v.z;
        }
        // the same sum as a plain vector
        static __forceinline Vector3_s00b4_2760 ToWorld(const Vector3_s00b4_2760& center, const Vector3_s00b4_2760* axes, const Vector3_s00b4_2760& v)
        {
            return center + axes[0] * v.x + axes[1] * v.y + axes[2] * v.z;
        }
    };

    if (mShapeType != 0 && mShapeType != 1) {
        const Vector3_s00b4_2760* kCorners = UnitCubeCorners();
        Point center;

        Vector3_s00b4_2760 ext;
        {
            BoundingBox_s00b4_2760 box;
            box.lower = Vector3_s00b4_2760(FLT_MAX, FLT_MAX, FLT_MAX);
            box.upper = Vector3_s00b4_2760(-FLT_MAX, -FLT_MAX, -FLT_MAX);
            AddToBoundingBox(&box);
            ext = (box.upper - box.lower) * 0.5f;
        }
        float halfExt[3];
        halfExt[0] = ext.x;
        halfExt[1] = ext.y;
        halfExt[2] = ext.z;

        GetCenter(&center);

        float dots[3];
        int i;
        for (i = 0; i < 3; i++) {
            float d = Dot_s00b4_2760(mAxes[i], dir);
            dots[i] = d;
            if (fabsf(d) > 0.9999f) {
                // face
                int face;
                if (0.0f > d)
                    face = i * 2;
                else
                    face = i * 2 + 1;
                for (int k = 0; k < 4; k++) {
                    const Point c = kCorners[kBoxFaceCorners[face][k]];
                    Point v;
                    v.z = -(ext.z * c.z);
                    v.y = -(ext.y * c.y);
                    v.x = -(ext.x * c.x);
                    (Point&)out[k] = Point::ToWorld(center, mAxes, v);
                }
                return 4;
            }
        }

        for (i = 0; i < 3; i++) {
            if (fabsf(dots[i]) < 0.0026f) {
                // edge along axis i
                int j = (i + 1) % 3;
                int k = (i + 2) % 3;
                const float sk = 0.0f > dots[k] ? -1.0f : 1.0f;
                const float vk = -(halfExt[k] * sk);
                const float sj = 0.0f > dots[j] ? -1.0f : 1.0f;
                const float vj = -(halfExt[j] * sj);
                const Point p = center + mAxes[j] * vj + mAxes[k] * vk;
                Point::Set(out[0], mAxes[i] * -halfExt[i] + p);
                Point::Set(out[1], p - mAxes[i] * -halfExt[i]);
                return 2;
            }
        }

        // corner
        Point v;
        const float sz = 0.0f > dots[2] ? -1.0f : 1.0f;
        v.z = -(ext.z * sz);
        const float sy = 0.0f > dots[1] ? -1.0f : 1.0f;
        v.y = -(ext.y * sy);
        const float sx = 0.0f > dots[0] ? -1.0f : 1.0f;
        v.x = -(ext.x * sx);
        *out = Point::ToWorldPoint(center, mAxes, v);
        return 1;
    }

    // sphere: the point of this sphere towards the other shape's center
    {
        Point a;
        GetCenter(&a);
        Point b;
        other->GetCenter(&b);
        const Point d = b - a;
        const Point n = d * (1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z + 1e-8f));
        (Point&)*out = n * GetRadius() + a;
        return 1;
    }
}

// Matrix helpers of 0x00b43290 (inlined there).
inline void InvertRotation(RowMat33& out, const RowMat33& in)
{
    float determinant;
    InvertScaled(&out, reinterpret_cast<const float (*)[3]>(&in), &determinant);
}
inline RowMat33 Multiply(const RowMat33& a, const RowMat33& b)
{
    RowMat33 product;
    for (int i = 0; i < 3; ++i) {
        RowMat33::Row& row = product[i];
        row[0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0];
        product[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1];
        product[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2];
    }
    return product;
}
inline void CopyRow(RowMat33::Row& out, const RowMat33::Row& in)
{
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
}
inline void CopyRows(RowMat33& out, const RowMat33& in)
{
    CopyRow(out[0], in[0]);
    CopyRow(out[1], in[1]);
    CopyRow(out[2], in[2]);
}

// @ 0x00b43290
// Turns the local inverse inertia tensor into world space and scales it by the inverse mass.
void cInertiaProxy::UpdateInvInertia()
{
    cSpatialProxy* const pProxy = this;
    RowMat33 rotation;
    pProxy->GetMatrix(reinterpret_cast<Matrix33*>(&rotation));
    RowMat33 inverse;
    InvertRotation(inverse, rotation);

    const RowMat33 turned = Multiply(rotation, mLocalInvInertia);
    const RowMat33 world = Multiply(turned, inverse);
    mInvInertia = world;

    const float inverseMass = pProxy->GetInverseMass();
    mInvInertia = ExtractMatrix33(mInvInertia, inverseMass);
    CopyRows(mRotation, rotation);
}

// @ 0x00b43710
struct HashIter_b43710 {
    HashNode* mpNode;
    HashNode** mpBucket;
    HashIter_b43710() {}
    HashIter_b43710(const HashIter_b43710& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    bool operator==(const HashIter_b43710& x) const { return mpNode == x.mpNode; }
};
struct Map_b43710 {
    void* mpPad0;
    HashNode** mpBucketArray;
    uint32_t mnBucketCount;
    HashIter_b43710 end() const
    {
        HashIter_b43710 i;
        i.mpNode = mpBucketArray[mnBucketCount];
        i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
    // noalias: neither call keeps the address of the iterator it fills in (codegen.md 20.6)
    __declspec(noalias) HashIter_b43710 find(cObj* const& key) const;   // 0x00645ed0
    __declspec(noalias) HashIter_b43710* erase(HashIter_b43710* out, HashIter_b43710 it); // 0x01068380
};
void __cdecl FUN_00b43710(u32 key)
{
    Mgr* w = g_mgr;
    Map_b43710* m = (Map_b43710*)&w->map;
    HashIter_b43710 it = m->find(reinterpret_cast<cObj* const&>(key));
    HashNode* node = it.mpNode;
    if (node == m->end().mpNode)
        return;
    Obj_s00b4_7600* o = node->mpObj;
    FUN_00bbc330(w->m4, o->m8);
    g_mgr->pool.F_b72260(o->m0);
    HashIter_b43710 arg;
    arg.mpNode = node;
    arg.mpBucket = it.mpBucket;
    ((Map_b43710*)&g_mgr->map)->erase(&it, arg);
}

// @ 0x00b43790
void __cdecl FUN_00b43790(void* a, void* b, void* pOut, float)
{
    float* out = (float*)pOut;
    float vA[4];                       // local_30
    float qa[3], qb[3];                // local_c, local_24
    float p[3];                        // local_18, local_14, local_10

    FUN_00b3d9c0(a, vA);
    FUN_00b42370(b, qa, qb);
    float f2  = FUN_00b3d630(a);
    float fv4 = *(float*)((char*)b + 0x134) * *(float*)((char*)b + 0x10) + f2;
    float f3  = SP::DistanceToLine(*As<RwVector3*>(vA), *As<RwVector3*>(qa), *As<RwVector3*>(qb));

    if (f3 <= fv4) {
        ((void(__cdecl*)(void*, const void*, const void*, const void*))&SP::ClosestPointOnLine)(p, vA, qa, qb);
        p[0] -= vA[0];
        p[1] -= vA[1];
        p[2] -= vA[2];
        *(int*)(out + 0x60) = 1;                                   // out+0x180
        float f1 = 1.0f / sqrt((p[0] * p[0] + (p[1] * p[1] + p[2] * p[2])) + 1e-08f);
        float fv4b = fv4 - f3;
        float fv2  = f2 - fv4b;
        out[0] = (f1 * p[0]) * fv2 + vA[0];
        out[1] = (p[1] * f1) * fv2 + vA[1];
        out[2] = (p[2] * f1) * fv2 + vA[2];
        out[0x30] = out[0];
        out[0x31] = out[1];
        out[0x32] = out[2];
        out[0x61] = f1 * p[0];
        out[0x62] = p[1] * f1;
        out[99]   = p[2] * f1;
        out[0x65] = out[0x61] * fv4b;
        out[0x66] = out[0x62] * fv4b;
        out[0x67] = out[99]   * fv4b;
        out[100]  = 0.0f;
    }
}

float FUN_00b3dfa0(const cSPVector3* start1, const cSPVector3* end1, const cSPVector3* start2, const cSPVector3* end2,
                   cSPVector3* closest1, cSPVector3* closest2);   // 0x00b3dfa0
inline cSPVector3& AsVector(Vec3& v) { return *(cSPVector3*)&v; }
inline void SetVector(Vec3& out, const cSPVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
inline float SegmentDistance(const cSPVector3& firstA, const cSPVector3& secondA, const cSPVector3& firstB, const cSPVector3& secondB,
                             cSPVector3& closestA, cSPVector3& closestB)
{
    return FUN_00b3dfa0(&firstA, &secondA, &firstB, &secondB, &closestA, &closestB);
}
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline cSPVector3 Scaled(const cSPVector3& v, float s) { cSPVector3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { cSPVector3 r(a); r.x += b.x; r.y += b.y; r.z += b.z; return r; }
inline cSPVector3 UnitVector(const cSPVector3& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    const float inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
    return Scaled(v, inverse);
}
inline cSPVector3 Product(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
// How far two shapes reach into each other. The struct is inferred: retail keeps this one float in memory.
struct Overlap {
    float mDepth;
    Overlap(float reach, float distance) : mDepth(reach - distance) {}
    float Depth() const { return mDepth; }
};

// @ 0x00b43990
void __cdecl FUN_00b43990(void* pShapeA, void* pShapeB, Contact* pContact, float)
{
    const Collider_s00b43d50* pCapsuleA = (const Collider_s00b43d50*)pShapeA;
    const Collider_s00b43d50* pCapsuleB = (const Collider_s00b43d50*)pShapeB;

    cSPVector3 firstA, secondA;
    cSPVector3 firstB, secondB;
    ((CollisionShape*)pShapeA)->GetWorldPoints((Vector3*)&firstA, (Vector3*)&secondA);
    ((CollisionShape*)pShapeB)->GetWorldPoints((Vector3*)&firstB, (Vector3*)&secondB);
    const float radiusA = pCapsuleA->mRadius * pCapsuleA->mScale;
    const float radiusB = pCapsuleB->mRadius * pCapsuleB->mScale;
    const float reach = radiusA + radiusB;
    cSPVector3 closestA, closestB;
    const float distance = SegmentDistance(firstA, secondA, firstB, secondB, closestA, closestB);
    if (distance <= reach) {
        const cSPVector3 direction = UnitVector(Difference(closestB, closestA));
        const Overlap overlap(reach, distance);
        SetVector(pContact->m_pointA[0], Sum(Scaled(direction, radiusA - overlap.Depth()), closestA));
        SetVector(pContact->m_pointB[0], Difference(closestB, Scaled(direction, radiusB - overlap.Depth())));
        pContact->m_count = 1;
        AsVector(pContact->m_normal) = direction;
        SetVector(pContact->m_separation, Product(AsVector(pContact->m_normal), cSPVector3(overlap.Depth(), overlap.Depth(), overlap.Depth())));
        pContact->m_zero = 0.0f;
    }
}

struct Vector3_s00b3_fe40;
struct cSPTransform_s00b3_fe40;
struct ContactManifold;
unsigned int SphereVsBoxContact(const Vector3_s00b3_fe40& center, float radius, const BoundingBox& box,
                                const cSPTransform_s00b3_fe40& xform, bool allFaces, ContactManifold* out);

// @ 0x00b43bc0
void __cdecl FUN_00b43bc0(void* pShapeA, void* pShapeB, void* pContact, float)
{
    const Collider_s00b43d50* capsule = As<Collider_s00b43d50*>(pShapeA);
    const Collider_s00b43d50* other = As<Collider_s00b43d50*>(pShapeB);
    cSpatialProxy* proxy = As<cSpatialProxy*>(pShapeB);
    struct CapsuleBoxQuery {
        Vector3 first, second;
        Box26 bounds;
        SphLocal transform;
        Matrix33 rotation;
    } query;
    As<CollisionShape*>(pShapeA)->GetWorldPoints(&query.first, &query.second);
    const float radius = capsule->mRadius * capsule->mScale;
    query.bounds.lo = cSPVector3(kBoxLowerCornerStart, kBoxLowerCornerStart, kBoxLowerCornerStart);
    query.bounds.hi = cSPVector3(gNegFltMax, gNegFltMax, gNegFltMax);
    proxy->GetBoundingBox(As<cSPBoundingBox_s00b3_ef30*>(&query.bounds));

    query.transform.s0 = 0;
    query.transform.s1 = 0;
    query.transform.x = DAT_0167eb8c;
    query.transform.y = g_167eb90;
    query.transform.z = g_167eb94;
    query.transform.r = g_1485720;
    query.rotation.Assign(g_167ec08);
    proxy->GetTransform(As<cSPTransform_s00b3_ef30*>(&query.transform));

    SphereVsBoxContact(*As<Vector3_s00b3_fe40*>(&query.first), radius, *As<BoundingBox*>(&query.bounds),
                       *As<cSPTransform_s00b3_fe40*>(&query.transform),
                       !capsule->mFaceFlag || !other->mFaceFlag, As<ContactManifold*>(pContact));
    if (As<Contact*>(pContact)->m_count == 0)
        SphereVsBoxContact(*As<Vector3_s00b3_fe40*>(&query.second), radius, *As<BoundingBox*>(&query.bounds),
                           *As<cSPTransform_s00b3_fe40*>(&query.transform),
                           !capsule->mFaceFlag || !other->mFaceFlag, As<ContactManifold*>(pContact));
}

#include "sse_helpers.h"
namespace swept_contact {
__declspec(noinline) inline cSPVector3 Normalized_00449c20(const RwVector3& v)
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
__forceinline cSPVector3 Minus(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cSPVector3 Plus(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cSPVector3 Times(const RwVector3& a, const float& s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
__forceinline float LengthSquared(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline cSPVector3 UnitVector(const RwVector3& v) { return Times(v, 1.0f / sqrtf(LengthSquared(v) + 1e-8f)); }
__forceinline void Subtract(RwVector3& a, const RwVector3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; }
__forceinline void Scale(RwVector3& a, float s) { a.x *= s; a.y *= s; a.z *= s; }
__forceinline void Assign(RwVector3& a, const RwVector3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
__forceinline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
}  // namespace swept_contact

// The definition lives with cSPTransform; repeating it here tells the compiler that the vector's address is not kept.
__declspec(noinline) inline void cSPTransform::TransformVector(cSPVector3& v) const
{
    if (mFlags & kHasRotation) {
        const cSPVector3 r(v);
        v.x = r.x * mRotation.xAxis.x + r.y * mRotation.yAxis.x + r.z * mRotation.zAxis.x;
        v.y = r.x * mRotation.xAxis.y + r.y * mRotation.yAxis.y + r.z * mRotation.zAxis.y;
        v.z = r.x * mRotation.xAxis.z + r.y * mRotation.yAxis.z + r.z * mRotation.zAxis.z;
    }
    v.x *= mScale;
    v.y *= mScale;
    v.z *= mScale;
}

// Moving sphere (the segment of `a`) against collider `b`: at most one contact point.
// @ 0x00b43d50
void SweptSphereContact_s00b43d50(Collider_s00b43d50* a, Collider_s00b43d50* b, ContactManifold_s00b43d50* out)
{
    using namespace swept_contact;
    cSPVector3 start, end;
    a->GetSegment((Vector3_s00b43d50*)&start, (Vector3_s00b43d50*)&end);
    const float radius = a->mRadius * a->mScale;
    cSPVector3 center;
    b->GetCenter((Vector3_s00b43d50*)&center);
    const float reach = b->GetRadius() + radius;
    const float separation = SP::DistanceToLine(center, start, end);
    if (!(reach >= separation))
        return;

    unsigned char hasHull;
    switch (b->mType) {
    case 0: hasHull = b->mpImpl->mbHasHull; break;
    case 1: hasHull = b->mpImpl->mbHasHull; break;
    default: hasHull = true; break;
    }
    if (hasHull) {
        Polyline_s00b43d50* hull = b->GetHull();
        if (hull && (unsigned)hull->mCorners.size() >= 3) {
            // The segment in the hull's space, flattened onto its plane.
            cSPTransform transform;
            b->GetTransform((cSPTransform_s00b43d50*)&transform);
            transform.SetScale(1.0f);
            cSPVector3 localStart(start);
            cSPVector3 localEnd(end);
            transform.BackTransformPoint(localStart);
            transform.BackTransformPoint(localEnd);
            {
                const float height = SseMaxZero(Min(localStart.z, localEnd.z) - radius);
                BoundingBox_s00b43d50 box;
                b->AddToBoundingBox(&box);
                if (height > box.upper.z - box.lower.z)
                    return;
            }
            localStart.z = 0.0f;
            localEnd.z = 0.0f;

            // The hull edge nearest to either end.
            cSPVector3 previous(hull->mCorners.mpBegin[0]);
            int nearest = 0;
            int nearestEnd = 0;
            const int count = hull->mCorners.size();
            float distance = FLT_MAX;
            for (int i = 1; i < count; ++i) {
                const RwVector3& corner = hull->mCorners.mpBegin[i];
                const float startDistance = SP::DistanceToLine(localStart, previous, corner);
                const float endDistance = SP::DistanceToLine(localEnd, previous, corner);
                if (startDistance < distance) {
                    nearestEnd = 0;
                    distance = startDistance;
                    nearest = i;
                } else if (endDistance < distance) {
                    nearestEnd = 1;
                    distance = endDistance;
                    nearest = i;
                }
                (RwVector3&)previous = corner;
            }
            if (nearest != 0) {
                const RwVector3& edgeEnd = hull->mCorners.mpBegin[nearest];
                const RwVector3& edgeStart = hull->mCorners.mpBegin[nearest - 1];
                cSPVector3 direction;
                float depth;
                if (nearestEnd == 0) {
                direction = SP::ClosestPointOnLine(localStart, edgeStart, edgeEnd);
                Assign(direction, Minus(direction, localStart));
                direction = Normalized_00449c20(direction);
                if (SP::PointInPolygon(hull->mCorners.begin(), hull->mCorners.size(), localStart)) {
                    Scale(direction, -1.0f);
                    depth = distance;
                } else {
                    depth = radius - distance;
                }
                } else {
                direction = SP::ClosestPointOnLine(localEnd, edgeStart, edgeEnd);
                Assign(direction, Minus(direction, localEnd));
                direction = Normalized_00449c20(direction);
                if (SP::PointInPolygon(hull->mCorners.begin(), hull->mCorners.size(), localEnd)) {
                    Scale(direction, -1.0f);
                    depth = distance;
                } else {
                    depth = radius - distance;
                }
                }
                if (0.0f > depth)
                    return;
                transform.TransformVector(direction);
                const float push = radius - depth;
                const RwVector3* nearestPoint = &start;
                if (nearestEnd != 0)
                    nearestPoint = &end;
                Assign(out->mPoints[0], Plus(*nearestPoint, Times(direction, push)));
                out->mPointsB[0] = out->mPoints[0];
                out->mCount = 1;
                out->mNormal = direction;
                Assign(out->mPenetration, Times(out->mNormal, depth));
                out->mf190 = 0.0f;
            }
            return;
        }
    }

    // No hull: treat the collider as a sphere.
    const cSPVector3 closest = SP::ClosestPointOnLine(center, start, end);
    cSPVector3 away(center);
    Subtract(away, closest);
    const cSPVector3 normal = UnitVector(away);
    const float depth = reach - separation;
    const float push = radius - depth;
    cSPVector3 contact(center);
    contact.z += normal.z * push;
    contact.y += normal.y * push;
    contact.x += normal.x * push;
    Assign(out->mPoints[0], contact);
    out->mPointsB[0] = out->mPoints[0];
    out->mCount = 1;
    out->mNormal = normal;
    Assign(out->mPenetration, Times(out->mNormal, depth));
    out->mf190 = 0.0f;
}

// @ 0x00b45170
__declspec(noinline) void cObj45170::Destroy()
{
    if (mPtr90 != 0) operator delete[](mPtr90);
    if (mPtr78 != 0) operator delete[](mPtr78);

    mSub58.Teardown();

    mSub3c.Destroy();
    if (mPtr24 != 0) operator delete[](mPtr24);
    mSub08.Destroy();
}

// @ 0x00b451f0
void cObj451f0::OnEvent()
{
    if (FUN_0067dcc0() != 0)
    {
        FUN_0067dcc0()->Send((uint32_t*)this - 1, 0x182c582, 0xffffd8f1);
        FUN_0067dcc0()->Send((uint32_t*)this - 1, 0x1a0219e, 0xffffd8f1);
        FUN_0067dcc0()->Send((uint32_t*)this - 1, 0x25630b7, 0xffffd8f1);
        FUN_0067dcc0()->Send((uint32_t*)this - 1, 0x31018b9, 0xffffd8f1);
        FUN_0067dcc0()->Send((uint32_t*)this - 1, 0xf62def, 0xffffd8f1);
    }

    FUN_00b4d720();

    mHash3c.Clear();
}

// @ 0x00b452b0
__declspec(noinline) void cObj452b0::F()
{
    if (g_167eb75 != 0) g_167eb75 = 0;

    FUN_00b5a390();

    mHash40.Clear();
}
void FUN_00b4d8c0();
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const *, unsigned int, float); }
struct cMarkerOwner { void AddMarker(float const *, bool); };

extern "C" void __cdecl FUN_0116dd1b(...);
struct il2c_vc0_s00b452f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
extern "C" unsigned char g_0167eb70[];
struct C_00645ed0_s00b452f0 { void FUN_00645ed0(unsigned int, unsigned int); };
// @ 0x00b452f0
void SP::cGonzagoPhysics::ApplyImpulse(SP::cSpatialObject* pObject, const cSPVector3& impulse, bool bFlag)
{
    int t1002 = (int)this;
    if ((int)mPhysicsMode == 0) {
        ((void(__cdecl*)(...))&FUN_00b54340)(pObject, (unsigned int)(((int)((int)((int)&impulse)))), (unsigned int)(((int)((int)((*(int*)&bFlag))))));
        return;
    }
    if ((int)pObject != 0) {
        int t1015 = (int)((il2c_vc0_s00b452f0*)pObject)->s46((int)((int)&FUN_0116dd1b));
        if (t1015 != 0) {
            ((cMarkerOwner*)t1015)->AddMarker((float const *)(((int)((int)((int)&impulse)))), false);
            return;
        }
    }
    if ((int)mPhysicsMode == 1) {
        int x4;
        int v_l8[2];
        *(int*)&(x4) = (int)pObject;
        int t1028 = (int)(*(int*)g_0167eb70) + 88;
        ((C_00645ed0_s00b452f0*)t1028)->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
        int t1035 = (v_l8[0]);
        if (t1035 != *(int*)((char*)(((int)(*(int*)((char*)t1028 + 4)))) + (((int)(*(int*)((char*)t1028 + 8))))*4)) {
            int t1036 = *(int*)((char*)t1035 + 4);
            ((cSpatialProxy*)t1036)->ApplyLinearImpulse((float *)(((int)((int)((int)&impulse)))));
            *(unsigned char*)((char*)t1036 + 52) = 0;
        }
    }
}

// @ 0x00b453a0
void SP::cGonzagoPhysics::EnableCreatureCollisions(SP::cSpatialObject* pObject)
{
    switch (mPhysicsMode)
    {
    case 0:
        FUN_00b544c0(pObject, 0);
        return;

    case 1:
        {
            cHash16* ht = (cHash16*)((char*)gHashOwner + 0x58);
            void* node[2];
            SP::cSpatialObject* key = pObject;
            ht->Find(node, &key);
            if (node[0] != ht->mBuckets[ht->mBucketCount])
            {
                cVal* v = (cVal*)((cValNode*)node[0])->mValue;
                v->mField38 = v->mField3c;
            }
        }
        return;
    }
}

// @ 0x00b45410
void SP::cGonzagoPhysics::DisableCreatureCollisions(SP::cSpatialObject* pObject)
{
    switch (mPhysicsMode)
    {
    case 0:
        FUN_00b544f0(pObject, 0);
        return;

    case 1:
        {
            cHash16* ht = (cHash16*)((char*)gHashOwner + 0x58);
            void* node[2];
            SP::cSpatialObject* key = pObject;
            ht->Find(node, &key);
            if (node[0] != ht->mBuckets[ht->mBucketCount])
            {
                cVal* v = (cVal*)((cValNode*)node[0])->mValue;
                v->mField38 = 0;
            }
        }
        return;
    }
}

static inline bool IsNonZeroSq(const float* v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2] > 1.52587890625e-05f;
}
// @ 0x00b45480
bool cObj452xx::GetFlag(void* p2)
{
    switch (mMode20)
    {
    case 0:
        return FUN_00b54520(p2);
    case 1:
        {
            cHash16* ht = (cHash16*)((char*)gHashOwner + 0x58);
            void* node[2];
            void* key = p2;
            ht->Find(node, &key);
            if (node[0] != ht->mBuckets[ht->mBucketCount])
                return IsNonZeroSq((float*)((char*)((cValNode*)node[0])->mValue + 0x1c));
        }
        break;
    }
    return false;
}

// 0x00b45540: the vector operators return the plain base type, and copies into the derived type go member by member, like
// Vector3Template and cSPVector3; those two do not declare these operators.
namespace PlaneMath_00b45540 {
typedef Vector3_s00b4_2760 Vector;
struct Point : Vector
{
    Point() {}
    Point(float x_, float y_, float z_) : Vector(x_, y_, z_) {}
    __forceinline Point(const Point& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline Point(const Vector& v) : Vector(v.x, v.y, v.z) {}
    __forceinline Point& operator=(const Vector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Point& operator+=(const Vector& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline Point& operator-=(const Vector& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
static __forceinline const Point& At(const V3f& v) { return *(const Point*)&v; }
static __forceinline float Dot(const Point& a, const Vector& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Vector Cross(const Vector& a, const Vector& b)
{
    return Vector(b.y * a.z - b.z * a.y, b.z * a.x - b.x * a.z, b.x * a.y - b.y * a.x);
}
static __forceinline Vector Normalized(const Vector& v) { return v * (float)(1.0 / sqrt(Dot(v, v))); }
// the unit normal of the plane through a, b and c
static __forceinline Vector PlaneNormal(const Vector& a, const Vector& b, Point c)
{
    Point ab = b;
    ab -= a;
    c -= b;
    const Point normal = Cross(c, ab);
    const Point unit = Normalized(normal);
    return unit;
}
static __forceinline Vector Offset(const Vector& p, const Vector& normal, float distance) { return p - normal * distance; }
// the closest points of a point and a plane: the point itself and its projection
static __forceinline void SetClosest(const Point& p, const Point& normal, float distance, Point& outPoint, Point& outOnPlane)
{
    outPoint = p;
    outOnPlane = Offset(p, normal, distance);
}
}

// @ 0x00b45540
bool cObj45540::Build(void* p2, void* p3, float* p4, float* p5, cFOut* p6)
{
    using namespace PlaneMath_00b45540;
    const Point& axis = At(p6->v184);
    const Point& neg = -axis;

    mCount1 = ((cObj42760*)p2)->GetVec((V3f*)&neg, &mFirst[0], p3);
    mCount2 = ((cObj42760*)p3)->GetVec(&p6->v184, &mSecond[0], p2);

    const Point& offsetA = *(const Point*)p4;
    const Point& offsetB = *(const Point*)p5;
    for (int i = 0; i < mCount1; i++)
    {
        const Point shift = offsetA * p6->v190.x;
        (Point&)mFirst[i] += shift;
    }

    for (int i = 0; i < mCount2; i++)
    {
        const Point shift = offsetB * p6->v190.x;
        (Point&)mSecond[i] += shift;
    }

    if (mCount1 == 1)
    {
        if (mCount2 == 1)
        {
            p6->v0 = mFirst[0];
            p6->vc0 = mSecond[0];
            p6->mField180.i = 1;
            return true;
        }

        if (mCount2 == 2)
        {
            p6->mField180.i = Sub860(&mFirst[0], &mSecond[0], &mSecond[1], p6, &p6->vc0);
            return true;
        }

        const Point& p = At(mFirst[0]);
        const Point normal = PlaneNormal(At(mSecond[0]), At(mSecond[1]), At(mSecond[2]));
        SetClosest(p, normal, Dot(normal, p) - Dot(normal, At(mSecond[0])), (Point&)p6->v0, (Point&)p6->vc0);
        p6->mField180.i = 1;
        return true;
    }

    if (mCount1 == 2)
    {
        if (mCount2 == 1)
        {
            p6->mField180.i = Sub860(&mSecond[0], &mFirst[0], &mFirst[1], &p6->vc0, p6);
            return true;
        }

        if (mCount2 == 2)
        {
            p6->mField180.i = Sub980(&mFirst[0], &mFirst[1], &mSecond[0], &mSecond[1], p6, &p6->vc0);
            return true;
        }

        p6->mField180.i = Sub1900(&mSecond[0], mCount2, &mFirst[0], 2, &p6->vc0, p6);
        return true;
    }

    if (mCount2 == 1)
    {
        const Point normal = PlaneNormal(At(mFirst[0]), At(mFirst[1]), At(mFirst[2]));
        SetClosest(At(mSecond[0]), normal, Dot(normal, At(mSecond[0])) - Dot(normal, At(mFirst[0])), (Point&)p6->vc0, (Point&)p6->v0);
        p6->mField180.i = 1;
        return true;
    }

    p6->mField180.i = Sub1900(&mFirst[0], mCount1, &mSecond[0], mCount2, p6, &p6->vc0);
    return true;
}

// @ 0x00b45ab0
__declspec(noinline) int cHash30::Remove(void* keyPtr)
{
    int before = mNodeCount;

    void** slot = &mBuckets[*(unsigned*)keyPtr % (unsigned)mBucketCount];

    while (*slot != 0 && *(void**)keyPtr != ((cHtNode*)*slot)->mKey)
        slot = &((cHtNode*)*slot)->mNext;

    while (*slot != 0 && *(void**)keyPtr == ((cHtNode*)*slot)->mKey)
    {
        cHtNode* n = (cHtNode*)*slot;

        *slot = n->mNext;

        if (n->mKey != 0) ((cKeyObj*)n->mKey)->Destroy();

        if ((void*)n != mSentinel)
        {
            if ((void*)n < mPoolLo || (void*)n >= mPoolHi)
            {
                operator delete[](n);
            }
            else
            {
                n->mKey   = mFreeList;
                mFreeList = n;
            }
        }

        mNodeCount--;
    }

    return before - mNodeCount;
}

// @ 0x00b45b50
extern "C" int __fastcall FUN_00b45b50(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int v_l8[2];
    int t1019;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1031;
    unsigned int t1033;
    int t1034;
    int t1038;
    int t15;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1049;
    t1000 = (int)((int)(a8));
    t1002 = (int)(*(int*)((char*)(t1000)));
    t1006 = (int)((int)(self));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 << (int)2);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                t1049 = (int)((int)(a4));
                *(int*)((char*)(t1049)) = (int)(t1016);
                *(int*)((char*)(t1049) + 4) = (int)(t1015);
                *(unsigned char*)((char*)(t1049) + 8) = (unsigned char)((int)0);
                return (int)(t1049);
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((C_00921440*)(t1019))->FUN_00921440((unsigned int)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), (unsigned int)((int)1));
    t1024 = (int)(t1006);
    t1025 = (int)((C_00b41dc0*)(t1024))->FUN_00b41dc0((unsigned int)(a8));
    t1028 = (int)(t1025);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1029 = (int)((*(int*)&v_l8[1]));
        t1031 = (int)(t1002);
        t1033 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1029));
        t1034 = (int)(t1006);
        t1014 = (int)((int)(t1033));
        ((CHash*)(t1034))->DoRehash((unsigned int)(t1029));
    }
    t1038 = (int)(*(int*)((char*)(t1006) + 4));
    t15 = (int)(t1014 << (int)2);
    t1039 = (int)(t15);
    t1040 = (int)(*(int*)((char*)(t1039) + t1038));
    *(int*)((char*)(t1028) + 4) = (int)(t1040);
    t1041 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1039) + t1041) = (int)(t1028);
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1042 = (int)(*(int*)((char*)(t1006) + 4));
    t1043 = (int)(t1042 + t1039);
    t1044 = (int)((int)(a4));
    *(int*)((char*)(t1044)) = (int)(t1028);
    *(int*)((char*)(t1044) + 4) = (int)(t1043);
    *(unsigned char*)((char*)(t1044) + 8) = (unsigned char)((int)1);
    return (int)(t1044);
}

// eastl::generic_iterator / false_type views for the uninitialized_copy_impl call below
struct It3c { void* p; It3c(void* q) : p(q) {} };
struct FalseType3c {};
It3c Uninit3c(It3c first, It3c last, It3c dest, FalseType3c);   // 0x00b3f260 (uninitialized_copy_impl)
// @ 0x00b45c10
void* cVec3c::InitCopy(const cVec3c* src)
{
    int   count = (int)((char*)src->mEnd - (char*)src->mBegin) / 0x3c;
    void* mem   = (count != 0)
                ? operator new[](count * 0x3c, g_13f09b4, 0, 0, g_13ebb38, 0xd1)
                : 0;

    mCap   = (char*)mem + count * 0x3c;
    mBegin = mem;
    mEnd   = mem;

    FalseType3c tag;
    It3c r = Uninit3c(It3c(src->mBegin), It3c(src->mEnd), It3c(mBegin), tag);
    mEnd = r.p;

    return this;
}

// @ 0x00b45ca0
void cThing_s00b45ca0::Update(float fDelta)
{
    float fStep = FUN_00b3dcd0();
    if (fStep <= 0.0f)
        return;

    cPlanetModel_s00b45ca0* pPlanet = (cPlanetModel_s00b45ca0*)PlanetModel_s00b45ca0();
    float fScale = pPlanet->FUN_00b7e490();

    float afPos[3];
    FUN_00b3d9c0(afPos);

    float afDir[3];
    if (mnMode == 1) {
        bool skipDirection = false;
        if (mbFlag34 == 0) {
            float fLen = (float)sqrt((double)(afPos[0] * afPos[0] + afPos[1] * afPos[1] + afPos[2] * afPos[2]));
            if (fLen <= g_fSmall54_s00b45ca0) {
                skipDirection = true;
            } else {
                float fInv = kFloatOne / fLen;
                afDir[0] = fInv * afPos[0] * fScale;
                afDir[1] = fInv * afPos[1] * fScale;
                afDir[2] = fInv * afPos[2] * fScale;
            }
        } else {
            if (mfPosX == g_fVecC_s00b45ca0 && mfPosY == g_fVecD_s00b45ca0 && mfPosZ == DAT_0167eb8c) {
                skipDirection = true;
            } else {
                float afN[3];
                pPlanet->GetNormalAt(afN, afPos);
                Vector3Normalize_s00b45ca0(afDir, afN);
                const float* pN2 = (const float*)Vector3Normalize_s00b45ca0(afN, afPos);
                float fD = (-afDir[0] * (pN2[0] * fScale) - afDir[2] * (pN2[2] * fScale))
                         - afDir[1] * (pN2[1] * fScale);
                const float* pN3 = (const float*)Vector3Normalize_s00b45ca0(afN, &mfPosX);
                afDir[0] = -pN3[0] * fD;
                afDir[1] = -pN3[1] * fD;
                afDir[2] = -pN3[2] * fD;
            }
        }
        if (!skipDirection)
            FUN_00b3dda0(afPos, afDir);
    }

    FUN_00b3f940();

    mfAccX = mfPrevAccX * fStep;
    mfAccY = mfPrevAccY * fStep;
    mfAccZ = mfPrevAccZ * fStep;

    mfGravX = (mfRotYX * mfOldY + mfRotZX * mfOldZ) + mfOldX * mfRotXX;
    mfGravY = (mfRotXY * mfOldX + mfRotYY * mfOldY) + mfRotZY * mfOldZ;
    mfGravZ = (mfRotXZ * mfOldX + mfRotYZ * mfOldY) + mfRotZZ * mfOldZ;

    float fHalf = (fDelta * fDelta) * 0.5f;
    afPos[0] = mfPosX * fDelta + mfAccX * fHalf + afPos[0];
    afPos[1] = mfPosY * fDelta + mfAccY * fHalf + afPos[1];
    afPos[2] = mfPosZ * fDelta + mfAccZ * fHalf + afPos[2];

    float afQ[4];
    FUN_00b3f300(afQ);

    float fVX = mfVelX, fVY = mfVelY, fVZ = mfVelZ;
    float qx = afQ[0], qy = afQ[1], qz = afQ[2], qw = afQ[3];

    float n0 = ((qw * 0.0f - ((qy * fVZ + qx * fVY) + qz * fVX)) * 0.5f) * fDelta + qw;
    float n1 = ((qx * 0.0f + qw * fVZ) + (qy * fVY - fVX * qz)) * 0.5f * fDelta + qx;
    float n2 = ((qy * 0.0f + qw * fVX) + (fVZ * qz - qy * fVY)) * 0.5f * fDelta + qy;
    float n3 = ((qz * 0.0f + qw * fVY) + (qx * fVZ - qy * fVZ)) * 0.5f * fDelta + qz;
    float fInv = 1.0f / (float)sqrt((double)(n3 * n3 + (n2 * n2 + (n1 * n1 + n0 * n0))));
    afQ[0] = n3 * fInv;
    afQ[1] = n1 * fInv;
    afQ[2] = n0 * fInv;

    mfPosX = mfGravX * fDelta + mfPosX;
    mfPosY = mfGravY * fDelta + mfPosY;
    mfPosZ = mfGravZ * fDelta + mfPosZ;

    afQ[3] = fInv * n3;

    float afBounds[9];
    afBounds[0] = 3.402823466e38f; afBounds[1] = -3.402823466e38f; afBounds[2] = -3.402823466e38f;
    afBounds[3] = 3.402823466e38f; afBounds[4] = 3.402823466e38f;  afBounds[5] = -3.402823466e38f;
    afBounds[6] = -3.402823466e38f; afBounds[7] = -3.402823466e38f; afBounds[8] = -3.402823466e38f;

    mfPosX = mfAccZ * fDelta + mfPosX;
    mfPosY = mfAccY * fDelta + mfPosY;
    mfPosZ = mfAccZ * fDelta + mfPosZ;

    FUN_00b3f420(afBounds);

    float afCenter[3];
    afCenter[0] = (afBounds[2] + afBounds[0]) * 0.5f;
    afCenter[1] = (afBounds[5] + afBounds[3]) * 0.5f;
    afCenter[2] = (afBounds[6] + afBounds[4]) * 0.5f;

    const float* pMat = (const float*)Matrix3FromQuaternion_s00b45ca0(afBounds, afQ);
    afPos[0] = afPos[0] - ((pMat[6] * afCenter[2] + pMat[3] * afCenter[1]) + afCenter[0] * pMat[0]);
    afPos[1] = afPos[1] - ((pMat[7] * afCenter[2] + pMat[4] * afCenter[1]) + afCenter[0] * pMat[1]);
    afPos[2] = afPos[2] - ((pMat[8] * afCenter[2] + pMat[5] * afCenter[1]) + afCenter[0] * pMat[2]);

    if (mnMode == 0) {
        mpPhys->FUN_00c41d60(&mfPosX);
        mpPhys->FUN_00c41d90(&mfVelX);
        float fH = mpPhys->vc8();
        if (fH == 0.0f)
            mpPhys->v3c(afQ);
        ApplyPlanetCorrection_s00b45ca0(afPos, mpPhys);
    } else if (mnMode == 1) {
        mpPhys->v38(afPos);
        mpPhys->v3c(afQ);
        bool early = false;
        if (mbFlag34 == 0) {
            float fWater = pPlanet->GetWaterHeight();
            float fRadius = pPlanet->GetRadiusAt(afPos);
            float fRef = (fWater <= fRadius) ? fWater : fRadius;
            mbFlag34 = (fRef - (float)sqrt((double)(afPos[0] * afPos[0] + afPos[1] * afPos[1] + afPos[2] * afPos[2])))
                       < g_fSmall54_s00b45ca0;
            if (!mbFlag34)
                early = true;
        }
        if (!early) {
            void* pOutA = FUN_00b81630_s00b45ca0(afQ, afPos);
            mpPhys->v38(pOutA);
            void* pOutB = mpPhys->v2c(afQ);
            pOutB = ((cPlanetModel_s00b7_ea80*)pPlanet)->BuildSurfaceOrientation_2((Quaternion*)afBounds, (const Vec3*)pOutB, (const Vec3*)afQ);
            mpPhys->v3c(pOutB);
            if (g_fSmall54_s00b45ca0 < (mfVelX * mfVelX + mfVelY * mfVelY) + mfVelZ * mfVelZ
                || g_fSmall54_s00b45ca0 < (mfPosX * mfPosX + mfPosY * mfPosY) + mfPosZ * mfPosZ)
                mbFlag36 = 1;
            else
                mbFlag36 = 0;
        }
    }

    mfAccX = g_fVecC_s00b45ca0;
    mfAccY = g_fVecD_s00b45ca0;
    mfAccZ = DAT_0167eb8c;
    mfGravX = g_fVecC_s00b45ca0;
    mfGravY = g_fVecD_s00b45ca0;
    mfGravZ = DAT_0167eb8c;
    mfPrevAccX = g_fVecC_s00b45ca0;
    mfPrevAccY = g_fVecD_s00b45ca0;
    mfPrevAccZ = DAT_0167eb8c;
    mfOldX = g_fVecC_s00b45ca0;
    mfOldY = g_fVecD_s00b45ca0;
    mfOldZ = DAT_0167eb8c;
    FUN_00b43290();
}

namespace mover {
struct Vec {
    float x, y, z;
    Vec() {}
    Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec(const Vec& v) : x(v.x), y(v.y), z(v.z) {}
    Vec& operator=(const Vec& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec& operator+=(const Vec& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
inline Vec operator*(const Vec& v, float f) { return Vec(v.x * f, v.y * f, v.z * f); }
inline float Dot(const Vec& a, const Vec& b) { float s = a.z * b.z; s += a.y * b.y; s += a.x * b.x; return s; }
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator+=(const Quat& q) { x += q.x; y += q.y; z += q.z; w += q.w; return *this; }
    Quat& operator=(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
inline Quat operator*(const Quat& q, float f) { return Quat(q.x * f, q.y * f, q.z * f, q.w * f); }
inline Vec operator+(const Vec& a, const Vec& b) { return Vec(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec operator-(const Vec& v) { return Vec(-v.x, -v.y, -v.z); }
inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
__forceinline bool IsZero(const Vec& v) { return v.x == g_ZeroVec.x && v.y == g_ZeroVec.y && v.z == g_ZeroVec.z; }
typedef Vec* (__cdecl* NormalizeFn)(Vec* out, const Vec* v);
}

// @ 0x00b46660
void cSurfaceMover::Update(float dt)
{
    using namespace mover;
    if (!(GetSpeed() > 1.5258789e-05f) || !active)
        return;
    switch (mode) {
    case 0: {
        Vec& velocity = *(Vec*)&vel;
        if (!IsZero(velocity)) {
            obj->SetVelocityDir(&vel);
            const Vec& spin = *(const Vec*)&angVel;
            obj->SetAngularDir((Vec3f*)&spin);
            Quat rotation;
            {
                GetOrientation((Vec4f*)&rotation);
                const Quat rate(spin.x, spin.y, spin.z, 0.0f);
                rotation += *(const Quat*)FUN_007dcb00((Vec4f*)&(Quat&)Quat(), (Vec4f*)&rate, (Vec4f*)&rotation) * 0.5f * dt;
                *(Vec4f*)&rotation = *QuatNormalize((Vec4f*)&(Quat&)Quat(), (Vec4f*)&rotation);
            }
            if (obj->GetRotateFactor() == 0.0f)
                obj->SetOrientation((Vec4f*)&rotation);
            const Vec& at = *(const Vec*)obj->GetPosition();
            const Vec v(velocity);
            const Vec p(at);
            const float tx = v.x * dt + p.x, ty = v.y * dt + p.y, tz = v.z * dt + p.z;
            Vec target(tx, ty, tz);
            ApplyPlanetCorrection((Vec3f*)&target, obj);
        }
        break;
    }
    case 1: {
        Vec& velocity = *(Vec*)&vel;
        if (!IsZero(velocity)) {
            cPlanetModel* const planet = PlanetModel();
            float gravity;
            if (mode)                                             // two equal arms: retail's registers need the split
                gravity = planet->GetScale();
            else
                gravity = planet->GetScale();
            if (onSurface) {
                Vec normal;
                ((NormalizeFn)&::Vector3_Normalize)(&normal, (const Vec*)planet->ProjectToTangent((Vec3f*)&(Vec&)Vec(), obj->GetPosition()));
                const Vec pull(*((NormalizeFn)&::Vector3_Normalize)(&(Vec&)Vec(), (const Vec*)obj->GetPosition()) * gravity);
                const float step = Dot(-normal, pull) * dt;
                if (step * step <= SP::Dot3(vel)) {
                    velocity += -*((NormalizeFn)&::Vector3_Normalize)(&(Vec&)Vec(), &velocity) * step;
                } else {
                    vel = g_ZeroVec;
                    angVel = g_ZeroVec;
                    active = 0;
                }
            } else {
                const float height = VectorLength(obj->GetPosition());
                if (height > 1.5258789e-05f) {
                    const Vec& at = *(const Vec*)obj->GetPosition();
                    const Vec up(at * (1.0f / height));
                    const Vec pull(up * gravity);
                    velocity.x = pull.x * dt + velocity.x;
                    velocity.y = pull.y * dt + velocity.y;
                    velocity.z = pull.z * dt + velocity.z;
                } else
                    onSurface = 1;
            }
            Quat rotation;
            {
                GetOrientation((Vec4f*)&rotation);
                const Quat rate(angVel.x, angVel.y, angVel.z, 0.0f);
                rotation += *(const Quat*)FUN_007dcb00((Vec4f*)&(Quat&)Quat(), (Vec4f*)&rate, (Vec4f*)&rotation) * 0.5f * dt;
                *(Vec4f*)&rotation = *QuatNormalize((Vec4f*)&(Quat&)Quat(), (Vec4f*)&rotation);
            }
            obj->SetOrientation((Vec4f*)&rotation);
            const Vec& at = *(const Vec*)obj->GetPosition();
            const Vec v(velocity);
            const Vec p(at);
            Vec target;
            target = v * dt + p;
            obj->SetPosition(planet->DirectionToSurfacePosition((Vec3f*)&(Vec&)Vec(), (Vec3f*)&target));
            obj->SetOrientation((Vec4f*)((cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation_2((Quaternion*)&(Quat&)Quat(), (const Vec3*)obj->GetPosition(), (const Vec3*)obj->GetUp()));
            obj->flags &= 0xfffffffe;
            if (!onSurface) {
                Vec3f* const position = obj->GetPosition();
                const float water = planet->GetWaterHeight();
                const float ground = planet->GetRadiusAt(position);
                onSurface = fabsf(Larger(water, ground) - VectorLength(position)) < 1.5258789e-05f ? 1 : 0;
            }
        }
        break;
    }
    }
}

// @ 0x00b46d10
void Fn_00b46d10(float dt)
{
    int key = g_pMoverRegistry->mIter.GetPriority();
    cMoverIterator* pIter = &g_pMoverRegistry->mIter;
    void* pNext = pIter->Next(&key);
    while (pNext != 0) {
        cSurfaceMover* pMover = (cSurfaceMover*)pNext;
        bool bUpdate = false;
        int nType = pMover->mode;
        switch (nType) {
        case 0: {
            cMoverTargetFlags* pFlags = (cMoverTargetFlags*)pMover->obj;
            if (pFlags->mFlag75 != 0 &&
                (pFlags->mFlag70 != 0 || pMover->flag35 != 0))
                bUpdate = true;
            break;
        }
        case 1: {
            cMoverTargetFlags* pFlags = (cMoverTargetFlags*)pMover->obj;
            if (pFlags->mFlag75 != 0 &&
                (pFlags->mFlag70 != 0 || pMover->flag35 != 0))
                bUpdate = true;
            break;
        }
        case 2:
            bUpdate = true;
            break;
        }
        if (bUpdate)
            pMover->Update(dt);
        pIter = &g_pMoverRegistry->mIter;
        pNext = pIter->Next(&key);
    }
}

// @ 0x00b46d90
cCurve* cCurve::Assign(cCurve* pOther)
{
    AssignFrom(pOther);
    mPoint.CopyFrom(&pOther->mPoint);
    mF50 = pOther->mF50;
    mF54 = pOther->mF54;
    mF58 = pOther->mF58;
    mF5c = pOther->mF5c;
    mF60 = pOther->mF60;
    mF64 = pOther->mF64;
    mF68 = pOther->mF68;
    mF6c = pOther->mF6c;
    mF70 = pOther->mF70;
    return this;
}

struct cVec3 { float x, y, z; };
struct cQuat;
struct cAimAxis {                    // a vector, copied one float at a time
    float x, y, z;
    explicit cAimAxis(const cVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cAimTurn {                    // a quaternion, copied one float at a time
    float x, y, z, w;
    cAimTurn(const cAimTurn& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct cAimBits { unsigned int mBits[4]; };
static __forceinline const float& AimMax(const float& a, const float& b) { return a < b ? b : a; }    // eastl::max
static __forceinline const float& AimMin(const float& a, const float& b) { return b < a ? b : a; }   // eastl::min
static __forceinline float AimDot(const Vec3f& a, const cAimAxis& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline bool IsNormalOrZero(float f)
{
    const unsigned int bits = *(unsigned int*)&f;
    return (bits & 0x7fffffffu) == 0 || ((bits - 0x00800000u) & 0x7f800000u) < 0x7f000000u;
}
void** __stdcall FUN_00d58510(void* out, void* obj, float* pos);      // 0x00d58510
extern "C" cAimTurn* Slerp_005b2500(cAimBits* out, const cAimTurn& a, const cAimBits& b, float t);    // 0x005b2500
struct cFollowBehavior { float Approach(cAimObject* pObj, const void* pTarget, float dt, float speed, float turn); };
typedef void** (__thiscall* FaceTowards)(cFollowBehavior* self, cAimBits* out, cAimObject* obj, const void* target);
// @ 0x00b46df0
float cFollowBehavior::Approach(cAimObject* pObj, const void* pTarget, float dt, float speed, float turn)
{
    cAimBits target;
    ((FaceTowards)&FUN_00d58510)(this, &target, pObj, pTarget);
    const Vec3f direction = pObj->GetDirection();
    float cosine;
    {
        cVec3 rotated;
        const cAimAxis wanted(*((cVec3*(__cdecl*)(cVec3*, const void*, const void*))&mig59acb0::port59aed0::Rotate)(&rotated, &gAimConst, &target));
        cosine = AimMax(-1.0f, AimMin(1.0f, AimDot(direction, wanted)));
    }

    // slow down when facing away
    const float facing = AimMax(0.0f, cosine);
    const float result = facing * speed;
    const float angle = (float)acos(cosine);
    if (IsNormalOrZero(angle)) {
        const float reach = dt * turn;
        const float step = angle > 0.0f ? AimMin(1.0f, reach / angle) : 1.0f;
        const cAimTurn& from = *(const cAimTurn*)pObj->GetOrientation();
        {
            cAimBits result2;
            const cAimTurn slerped(*Slerp_005b2500(&result2, from, target, step));
            target = (const cAimBits&)slerped;
        }
        if ((char)FUN_00b3d550((float*)&target))
            pObj->SetOrientation((Vec4f*)&target);
    }
    return result;
}

// @ 0x00b46ff0
cHolder* cHolder::Init()
{
    mVec1.Clear();
    mF24 = 0;
    mF28 = 0;
    mF2c = 0;
    mVec2.Clear();
    mF68 = 1.0f;
    _ReadWriteBarrier();
    mF6c = 2.0f;
    _ReadWriteBarrier();
    mF64 = 0;
    mF70 = 0;
    mF60 = 1;
    mpF5c = (void*)&gF5cObject;
    _ReadWriteBarrier();
    mF78 = 0;
    mF7c = 0;
    mF80 = 0;
    mF90 = 0;
    mF94 = 0;
    mF98 = 0;
    return this;
}

// @ 0x00b47060
void cSwitchHolder::Cleanup()
{
    if (mState == -1)
        return;
    switch (mState) {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c10:
        As<cObj452b0*>(this)->F();
        break;
    }
    mState = -1;
}

// @ 0x00b470b0
void cMoverOwner::Register(cRegistrarObject* pObj)
{
    if (pObj->GetId() == 0x3ed8573u) {
        FUN_00b43710((u32)(pObj->GetId() == 0x3ed8573u ? (void*)pObj : 0));
        return;
    }

    SP::cLocomotiveObject* pLoco = 0;
    SP::cSpatialObject* pSpatial = 0;
    pSpatial = (SP::cSpatialObject*)pObj->GetByTag(0x1186577u);
    EA::AutoRefCount<SP::cSpatialObject> spSpatial(pSpatial);
    pLoco = (SP::cLocomotiveObject*)pObj->GetByTag(0x116dd1bu);

    if (pSpatial) {
        if (pLoco) {
            int nCount = mEntities.size();
            for (int i = 0; i < nCount; ++i) {
                if (mEntities[i] == pLoco) {
                    mEntities[i] = mEntities[nCount - 1];
                    mEntities.pop_back();
                    break;
                }
            }
        } else {
            mRecordList.Append((void**)&spSpatial);
        }

        FUN_00b43710((u32)pSpatial);
        if (g_nAimFlag)
            UnregisterCell(pSpatial, (int)pLoco);
    }
}

// Vector helpers of cSlabTester::Clip.
static inline float Dot_00b47200(const cSPVector3& a, const cSPVector3& b) { float d = a.y * b.y; d += a.z * b.z; d += a.x * b.x; return d; }
static inline float LengthSq_00b47200(const cSPVector3& v) { float d = v.x * v.x; d += v.y * v.y; d += v.z * v.z; return d; }
static inline float LengthSqTo_00b47200(const cSPVector3& v) { float d = v.x * v.x; d += v.y * v.y + v.z * v.z; return d; }
static inline void ScaleBy_00b47200(cSPVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
static inline void Set_00b47200(float* out, const cSPVector3& v) { out[0] = v.x; out[1] = v.y; out[2] = v.z; }
static inline void Swap_00b47200(float& a, float& b) { const float t = a; a = b; b = t; }

// @ 0x00b47200
bool cSlabTester::Clip(CollisionShape* pBoxA, CollisionShape* pBoxB, const cSPVector3* pNormal, const cSPVector3* pV, float fDistance, cSPVector3* pBest, bool* pMask, float* pMin, float* pMax, cSPVector3* pNegDir, cSPVector3* pPosDir)
{
    const cSPVector3& axis = *pV;
    const cSPVector3& normal = *pNormal;
    cSPVector3& best = *pBest;
    float c0, e0, c1, e1;
    pBoxA->ProjectDirection(*(const Vector3*)pV, &c0, &e0);
    pBoxB->ProjectDirection(*(const Vector3*)pV, &c1, &e1);

    // both distances are needed twice: a and b are scaled below, tNear and tFar are not
    const float low = c1 - e1 - e0;
    const float high = c1 + e1 + e0;
    // equal arms: every path takes the same value, and the tests leave no code. They only raise
    // the priority of the near distance, so that it is given its register before v and best.
    float a;
    if (low - c0 < low - c0 || low - c0 > low - c0)
        a = low - c0;
    else if (low - c0 < high || low - c0 > high)
        a = low - c0;
    else if (low - c0 < high || low - c0 > high)
        a = low - c0;
    else if (low - c0 < low - c0 || low - c0 > low - c0)
        a = low - c0;
    else if (low - c0 < low - c0 || low - c0 > low - c0)
        a = low - c0;
    else if (low - c0 < low - c0 || low - c0 > low - c0)
        a = low - c0;
    else
        a = low - c0;
    const float tNear = low - c0;
    const float tFar = high - c0;
    float b = high - c0;
    bool hit = a > 0.0f || b > 0.0f;

    if (mFlag) {
        *pMask &= hit;
        if (*pMask) {
            cSPVector3 v = axis;
            if (fabsf(a) < fabsf(b)) {
                a = -(a / fDistance);
                ScaleBy_00b47200(v, a);
            } else {
                b = -(b / fDistance);
                ScaleBy_00b47200(v, b);
            }
            if (LengthSq_00b47200(v) < LengthSqTo_00b47200(best))
                best = v;
        }
    }

    const float d = Dot_00b47200(normal, axis);
    if (fabsf(d) < 1.5258789e-05f)
        return hit;

    const float inv = 1.0f / d;
    float t0 = -(inv * tNear);
    float t1 = -(inv * tFar);
    float sign = -1.0f;
    if (t0 > t1) {
        Swap_00b47200(t0, t1);
        sign = 1.0f;
    }
    if (*pMax != 1e20f && t0 > *pMax)
        return false;
    if (*pMin != -1e20f && *pMin > t1)
        return false;

    if (*pMax > t1 || *pMax == 1e20f) {
        *pMax = t1;
        cSPVector3 n = axis;
        ScaleBy_00b47200(n, sign);
        Set_00b47200(&pPosDir->x, n);
    }
    if (t0 > *pMin || *pMin == -1e20f) {
        *pMin = t0;
        cSPVector3 n = axis;
        ScaleBy_00b47200(n, -sign);
        Set_00b47200(&pNegDir->x, n);
    }
    return true;
}

// @ 0x00b47570
int* cRange::Find(int* pValue)
{
    int* pEnd = mpEnd;
    int* p = ((int*(__cdecl*)(int*, int*, int*, unsigned char))&LowerBoundPair)(mpBegin, pEnd, pValue, mF14);
    if (p == pEnd || *pValue < *p)
        return pEnd;
    if (p == p + 2)               // redundant sentinel guard present in the original
        return pEnd;
    return p;
}

// @ 0x00b475b0
void Fn_00b475b0(int* pBegin, int* pEnd, cRandomLCG* pRandom)
{
    for (int* p = pBegin + 1; p < pEnd; ++p) {
        unsigned n = (unsigned)(p - pBegin) + 1;
        unsigned idx = pRandom->RandomUint32Uniform(n);
        int* pOther = pBegin + idx;
        FUN_010216a0(p, pOther);
    }
}

// @ 0x00b47600
void Vec44::DoInsertValue(Elem44* position, const Elem44& value)
{
    if (mpEnd != mpCapacity) {
        const Elem44* pValue = &value;
        if ((&value >= position) && (&value < mpEnd))
            ++pValue;
        new(mpEnd) Elem44(*(mpEnd - 1));
        CopyBackward44(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        unsigned nNewSize = nPrevSize ? 2 * nPrevSize : 1;
        Elem44* const pNewData = DoAllocate44(nNewSize);
        Elem44* pNewPosition = UninitializedCopy44(mpBegin, position, pNewData);
        new(pNewPosition) Elem44(value);
        Elem44* pNewEnd = UninitializedCopy44(position, mpEnd, pNewPosition + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + nNewSize;
    }
}

inline cSPVector3 Difference_00b47730(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Sum_00b47730(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Scaled_00b47730(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x00b47730
Obj_s00b4_7600* F_b47730(uint32_t key, Part25c* a2, uint32_t a3, int kind, PropHolder* a5, int a6)
{
    cSPBoundingBox box;
    int h = g_mgr->pool.F_b72160();
    if (h != 0) {
        Obj_s00b4_7600* o = g_mgr->pool.F_b72210(h);
        o->m40 = a2;
        o->m4 = a3;
        o->b35 = 0;
        o->b34 = 1;
        o->b36 = 0;
        o->b37 = 0;
        o->state = GetTutorialToolPrice(a5, 0x2f5ab240, a6);
        o->f10 = GetPropertyFloat(a5, 0xce3f2a3a, 1.0f);
        o->f14 = GetPropertyFloat(a5, 0xc87942af, 1.0f);
        o->m38 = o->m3c = FUN_00ac8fa0(a5, 0x1970f7f8, kind);
        o->f18 = 0.0f;
        float lim = GetPropertyFloat(a5, 0xb20c1347, FLT_MAX);
        if (o->state == 0 && o->F_b3d630() > lim)
            o->f18 = lim;
        if (kind == 5)
            o->f18 = a2->f25c;

        box.mMin = cSPVector3(FLT_MAX, FLT_MAX, FLT_MAX);
        box.mMax = cSPVector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        o->F_b3f420(&box);

        if (o->state == 4) {
            o->state = 0;
            cSPVector3 extent(box.mMax);
            extent.x -= box.mMin.x; extent.y -= box.mMin.y; extent.z -= box.mMin.z;
            const float dx = extent.x, dy = extent.y, dz = extent.z;
            const float hi = Max(Max(dx, dy), dz);
            if (hi > g_mgr->ratio * Min(Min(dx, dy), dz))
                o->state = 2;
        }

        if (o->state == 1) {
            const float k = o->f14;
            const cSPVector3 extent = Difference_00b47730(box.mMax, box.mMin);
            const float c = extent.z * k, b = extent.y * k, a = extent.x * k;
            float r = o->f10 * 0.5f;
            cSPVector3 p(kZero_s00b4_a720), q(kZero_s00b4_a720);
            float m;
            if (c > b && c > a) {
                float s = sqrtf(a * a + b * b) * r;
                m = Min(s, lim);
                p.z = c * 0.5f - m;
                q.z = -p.z;
            } else if (b > a) {
                float s = sqrtf(a * a + c * c) * r;
                m = Min(s, lim);
                p.y = b * 0.5f - m;
                q.y = -p.y;
            } else {
                float s = sqrtf(b * b + c * c) * r;
                m = Min(s, lim);
                p.x = a * 0.5f - m;
                q.x = -p.x;
            }
            if (sqrtf((p.z - q.z) * (p.z - q.z) + (p.y - q.y) * (p.y - q.y) + (p.x - q.x) * (p.x - q.x)) < 1.5258789e-05f) {
                o->state = 0;
            } else {
                const cSPVector3 center = Scaled_00b47730(Sum_00b47730(box.mMax, box.mMin), 0.5f);
                const cSPVector3 start = Sum_00b47730(center, p);
                Set_00b47200(&o->v11c.x, start);
                const cSPVector3 end = Sum_00b47730(center, q);
                Set_00b47200(&o->v128.x, end);
                o->f134 = m;
            }
        }

        {
            cSPBoundingBox scaled;
            const cSPBoundingBox* pScaled = o->F_b3f730(&scaled);
            box.mMax = pScaled->mMax;
            box.mMin = pScaled->mMin;
        }
        float ex = box.mMax.x - box.mMin.x;
        float ey = box.mMax.y - box.mMin.y;
        float ez = box.mMax.z - box.mMin.z;
        float ex2 = ex * ex, ey2 = ey * ey, ez2 = ez * ez;
        {
            Mat3 inertia;
            inertia.m[0] = (ez2 + ey2) * 0.083333336f;
            inertia.m[1] = 0.0f;
            inertia.m[2] = 0.0f;
            inertia.m[3] = 0.0f;
            inertia.m[4] = (ez2 + ex2) * 0.083333336f;
            inertia.m[5] = 0.0f;
            inertia.m[6] = 0.0f;
            inertia.m[7] = 0.0f;
            inertia.m[8] = (ey2 + ex2) * 0.083333336f;
            o->m80 = inertia;
            o->v44 = kZero_s00b4_a720;
            o->v50 = kZero_s00b4_a720;
            o->vc8 = kZero_s00b4_a720;
            o->vd4 = kZero_s00b4_a720;
            o->ve0 = kZero_s00b4_a720;
            o->vec = kZero_s00b4_a720;
            float det;
            F_4fc990(&inertia, &o->m80, &det);
            o->m5c = inertia;
        }
        o->F_b43290();
        o->m8 = ((uint32_t(__cdecl*)(int*, int, const float*, const float*))&StarGridAllocRecord2)((int*)g_mgr->m4, h, &box.mMin.x, &box.mMax.x);
        *g_mgr->map.F_b474c0(&key) = o;
        ((cSpatialProxy*)o)->Refresh();
        return o;
    }
    return 0;
}

// @ 0x00b47e00
void F_b47e00(void* a1, cObj* a2, void* a3)
{
    void* sub = a2 ? ObjSubTag(a2, 0x17f243bu) : 0;
    void* o = F_b41ee0(sub, a3);
    if (!o)
        return;
    ObjVCall0(o);
    if ((a2->b50 & 0x80) == 0 && F_64f350(o, 0xcf3b981du, 1)) {
        int v = a2->m58 ? a2->m58 : a2->m54;
        v = FUN_00ac8fa0(o, 0x93336c12u, v);
        a2->m54 = v;
        void* pParent;
        uint32_t bOwn;
        if (a1) {
            pParent = a1;
            bOwn = 0;
        } else {
            bOwn = 1;
            pParent = a2;
        }
        Obj_s00b4_7600* r = F_b47730((uint32_t)a2, (Part25c*)pParent, bOwn, 1,
                          (PropHolder*)o, 0);
        if (r)
            r->b35 = (ObjSubTag(a2, 0xe9cb8bau) != 0);
        ObjVCall1(o);
        return;
    }
    ObjVCall1(o);
}

// Vector helpers of F_b47ee0.
static inline cSPVector3 Scale_00b47ee0(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Add_00b47ee0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Subtract_00b47ee0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline void Assign_00b47ee0(V3& v, const cSPVector3& a)
{
    v.x = a.x;
    v.y = a.y;
    v.z = a.z;
}
static inline void ScaleBox_00b47ee0(BBox* box, float s)
{
    const cSPVector3 low(box->mn.x, box->mn.y, box->mn.z);
    const cSPVector3 high(box->mx.x, box->mx.y, box->mx.z);
    const cSPVector3 center = Scale_00b47ee0(Add_00b47ee0(low, high), 0.5f);
    Assign_00b47ee0(box->mn, Add_00b47ee0(Scale_00b47ee0(Subtract_00b47ee0(low, center), s), center));
    Assign_00b47ee0(box->mx, Add_00b47ee0(Scale_00b47ee0(Subtract_00b47ee0(high, center), s), center));
}

// @ 0x00b47ee0
void F_b47ee0(cObj* key)
{
    Mgr* w = g_mgr;
    Map_b43710& map = *(Map_b43710*)&w->map;
    cObj* const k = key;
    HashIter_b43710 it = map.find(k);
    if (key->b75 && key->b70) {
        if (it == map.end()) {
            void* pA = ObjSubTag(key, 0x17f243bu);
            void* pB = ObjSubTag(key, 0x116dd1bu);
            if (pA)
                F_b47e00(pB, key, (void*)((cPropertyRegistry*)SP::GonzagoPhysics())->GetMessageSource(ObjId((cObj*)pA)));
            return;
        }
        BBox box;
        ObjBox(key, &box);
        Obj_s00b4_7600* o = it.mpNode->mpObj;
        const uint32_t slot = o->m8;
        ScaleBox_00b47ee0(&box, o->f14);
        StarGridRowThunk((int*)g_mgr->m4, slot, (const float*)&box.mn, (const float*)&box.mx);
        ((cSpatialProxy*)o)->Refresh();
        return;
    }
    if (it == map.end())
        return;
    Obj_s00b4_7600* o = it.mpNode->mpObj;
    FUN_00bbc330(w->m4, o->m8);
    g_mgr->pool.F_b72260(o->m0);
    ((Map_b43710*)&g_mgr->map)->erase(&it, it);
}

static __forceinline const float& Min_00b48110(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline float Dot_00b48110(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Dot_00b48110(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Distance_00b48110(const Vec3& a, const Vec3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}
static __forceinline cSPVector3 Sum_00b48110(const Vec3& a, const Vec3& b)
{
    const float x = a.x, y = a.y, z = a.z;
    return cSPVector3(x + b.x, y + b.y, z + b.z);
}
static __forceinline cSPVector3 Scaled_00b48110(const Vec3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline void ScaleX_00b48110(Vec3& v, float s) { v.x *= s; }
static __forceinline void ScaleYZ_00b48110(Vec3& v, const float& s) { v.y *= s; v.z *= s; }

// @ 0x00b48110
void Steering::Update(cSteerState* pState)
{
    pState->mpObject->FnD0();
    pState->mpObject->GetVelocity();
    pState->mpObject->FnB8((const void*)0x0137e8e0);

    Vec3 vDir;
    pState->mpObject->GetSteerDirection(&vDir);
    const float fLen = (float)sqrt(Dot_00b48110(vDir, vDir));
    if (fLen < g_1461154) {
        Vec3 vTmp;
        SetVector(vDir, Scaled_00b48110(*pState->mpObject->GetDirection(&vTmp), 0.1f));
    } else {
        ScaleX_00b48110(vDir, 1.0f / fLen);
        ScaleYZ_00b48110(vDir, 1.0f / fLen);
    }

    Vec3 vPos;
    SetVector(vPos, *(const cSPVector3*)pState->mpObject->GetPosition());
    Vec3 vUp;
    pState->mpObject->GetDirection(&vUp);
    float fSpeed = pState->mpObject->GetDesiredSpeed();
    const float fTurn = pState->mpObject->mTurnRate;
    cLocomotionRequest* const pReq = pState->mpObject->GetRequest();
    cPlanetModel_s00b4_8110* const pPlanet = PlanetModel_s00b4_8110();

    float fDist;
    if (pReq->mType == 0) {
        fDist = 0.0f;
    } else {
        fDist = Distance_00b48110(vPos, pReq->mDst);
    }

    if (pState->mpObject->mFlag77 == 0) {
        pState->mVelocity = *pState->mpObject->GetVelocity();
        const Vec3* pPos = pState->mpObject->GetPosition();
        Vec3 vGround;
        pState->mpObject->GetDirection(&vGround);
        Quaternion q;
        pPlanet->BuildSurfaceOrientation2(&q, pPos, &vGround);
        {
            const float fStep = pState->mDt;
            const Quaternion& qFrom = *pState->mpObject->GetOrientation();
            cAimBits result;
            const cAimTurn blended(*Slerp_005b2500(&result, *(const cAimTurn*)&qFrom, *(const cAimBits*)&q, fStep));
            q = *(const Quaternion*)&blended;
        }
        pState->mpObject->SetOrientation(&q);
        return;
    }

    bool bAligned = pReq->mType != 3;
    bool bStop = false;
    const float fGoalStop = pReq->mGoalStopDistance;
    if (pReq->mType != 0 && pReq->mType != 2) {
        const bool bStuck = fDist >= pReq->mPrevDistance;
        if (bStuck) {
            pReq->mElapsed += pState->mDt;
            if (pReq->mElapsed > 0.25f) {
                Vec3 vSurf;
                pReq->mDst = *pPlanet->DirectionToSurfacePosition(&vSurf, &pReq->mDst);
            }
        }

        if (fGoalStop > fDist)
            bStop = true;
        else if (pState->mDt * fSpeed >= fDist)
            fSpeed = (fDist / pState->mDt) * 0.95f;
        else if (bStuck && pReq->mAcceptableStopDistance > fDist)
            bStop = true;

        pReq->mPrevDistance = fDist;
        if (bStop) {
            if (pReq->mpBegin == pReq->mpEnd) {
                fSpeed = 0.0f;
            } else {
                pReq->mElapsed = 0.0f;
                *(Waypoint*)&pReq->mDst = *pReq->mpBegin;
                pReq->EraseWaypoint(pReq->mpBegin);
                bStop = false;
            }
        }
    } else if (pReq->mType == 0) {
        fSpeed = 0.0f;
    }

    if (pReq->mType != 0 && (fSpeed / fTurn) * 2.0f > fDist) {
        Vec3 vDelta;
        SetVector(vDelta, Difference(AsVector(pReq->mDst), AsVector(vPos)));
        Vec3 vNorm;
        if (Dot_00b48110(*NormalizedSafe(&vNorm, &vDelta), vUp) < 0.5f)
            fSpeed = Min_00b48110(fSpeed, (fDist * fTurn) * 0.5f);
    }

    float fAmount;
    {
        Vec3 vTarget;
        SetVector(vTarget, Sum_00b48110(vPos, vDir));
        fAmount = ((cFollowBehavior*)this)->Approach((cAimObject*)pState->mpObject, &vTarget, pState->mDt, fSpeed, fTurn);
    }
    if (fAmount > 0.0f) {
        SetVector(pState->mVelocity, cSPVector3(vDir.x * fSpeed, vDir.y * fSpeed, vDir.z * fSpeed));
    } else {
        SetVector(pState->mVelocity, cSPVector3(0.0f, 0.0f, 0.0f));
    }

    if (!bAligned) {
        Vec3 vTmp;
        bAligned = Dot_00b48110(*(const cSPVector3*)pState->mpObject->GetDirection(&vTmp), AsVector(pReq->mField50)) > pReq->mField64;
    }

    if (bStop) {
        if (bAligned) {
            cSteerLoco* const pObject = pState->mpObject;
            pObject->SetRequest(cLocomotionRequest());
            pState->mpObject->SetDesiredSpeed(0.0f, 1);
            pState->mVelocity.x = 0.0f;
            pState->mVelocity.y = 0.0f;
            pState->mVelocity.z = 0.0f;
        } else {
            cLocomotionRequest goal(*pState->mpObject->GetRequest());
            goal.mDst = vPos;
            pState->mpObject->SetRequest(goal);
        }
    }
}

// @ 0x00b48770
void cSim_s00b4_8110::Fn_00b48770(cGameObject* pObj, bool bFlag)
{
    cRegistrarObject* pReg = (cRegistrarObject*)pObj;
    cGameObject* pRec = pObj ? (cGameObject*)pReg->GetByTag(0x0116dd1b) : 0;
    if (pRec) {
        cGameObject** pEnd = mpObjEnd;
        cGameObject** p = mpObjBegin;
        while (p != pEnd && *p != pRec)
            ++p;
        if (p == mpObjEnd)
            return;
    }

    if ((sPhantomKeyGuard & 1) == 0) {
        sPhantomKeyGuard |= 1;
        if (pRec)
            sPhantomKey = EA::Hash::FNV1_String8("useGameplayPhantom", 0x811c9dc5u, 1);
        else
            sPhantomKey = EA::Hash::FNV1_String8("useGameplayPhantom", 0x811c9dc5u, 1);
    }

    void* pNode = FUN_00b41ee0(pObj, GetMsgSource(pReg->GetId()));
    if (!pNode)
        return;
    if (!FUN_0064f350(pNode, 0xcf3b981du, 1) &&
        !FUN_0064f350(pNode, sPhantomKey, 0))
        return;

    cGameObject* pStored = (cGameObject*)pReg->GetByTag(0x01186577);
    if (!pStored)
        return;

    if (!pRec) {
        struct UniqueKeys { bool b; };
        typedef void (__thiscall* InsertFn)(void*, cIter_s00b4_8110*, void**, int);
        union { cIter_s00b4_8110 it; UniqueKeys u; } r;
        cGameObject* ref = pStored;
        ((V46*)pStored)->AddRef();
        r.u.b = false;
        ((InsertFn)(int (__fastcall*)(char*, int, int, int, int))FUN_00b45b50)(&mRecords, &r.it, (void**)&ref, *(int*)&r.u);
        if (ref)
            ((V47*)ref)->Release();
    }

    switch (mMode) {
    case 0:
        if (bFlag)
            FUN_00b5a260(pStored, pRec);
        else
            FUN_00b539e0(pStored);
        break;
    case 1: {
        cRecordMap& map = g_167eb70_s00b4_8110->mMap58;
        cIter_s00b4_8110 it;
        uint mapKey = (uint)pStored;
        map.find(&it, &mapKey);
        if (it.mpNode != map.mpBuckets[map.mCount]) {
            FUN_00b43710((u32)pStored);
            F_b47ee0((cObj*)pStored);
        }
        break;
    }
    }
}

// @ 0x00b48920
void cSim_s00b4_8110::Fn_00b48920()
{
    int  nAmount = (SP::GetCurrentGameMode() == 0x1654c10) ? gObjectsPerTickBudget : 10;
    int  nCur    = mObjIndex;
    int  nTarget = nCur + nAmount;
    int  nCount  = (int)(mpObjEnd - mpObjBegin);
    int  nLimit  = Min_s00b4_8110(nTarget, nCount);

    while (mObjIndex < nLimit) {
        cUpdateObj* p = (cUpdateObj*)mpObjBegin[mObjIndex];
        if (p->mFlag75)
            p->Update();
        ++mObjIndex;
    }

    int nFinal = (int)(mpObjEnd - mpObjBegin);
    if (nLimit == nFinal) {
        _ReadWriteBarrier();
        mObjIndex = 0;
        Fn_00b475b0((int*)mpObjBegin, (int*)mpObjEnd, (cRandomLCG*)&SP::sMathRandom);
    }
}

static inline cSPVector3 CrossProduct_00b489d0(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    cSPVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static inline float LengthSquared_00b489d0(const rw::math::fpu::Vector3Template<float, 0>& v) { float d = v.z * v.z; d += v.y * v.y; d += v.x * v.x; return d; }
typedef cSPVector3 (cSpatialProxy::*DirectionFn_00b489d0)(int index, cSpatialProxy* pOther);   // the vector is returned by value
#define SHAPE_DIRECTION(shape, index, other) (((cSpatialProxy*)(shape))->*(DirectionFn_00b489d0)&cSpatialProxy::GetDirectionTo)(index, (cSpatialProxy*)(other))

// Separating axis test of two shapes that move against each other by *pMotion: the axes of A, those of B, then the
// cross products of both. Gives the time of the first contact (not after limit) and the axis it happens on.
// @ 0x00b489d0
bool cSlabTester::SweepShapes(CollisionShape* pShapeA, CollisionShape* pShapeB, const cSPVector3* pMotion,
                              float limit, float* pTime, cSPVector3* pNormal)
{
    cSPVector3 separation(1e20f, 1e20f, 1e20f);
    bool overlapping = true;

    const int axisCountA = pShapeA->GetAxisCount();
    const int axisCountB = pShapeB->GetAxisCount();
    const int crossCountA = pShapeA->GetAxisCount();
    const int crossCountB = pShapeB->GetAxisCount();

    float enter = -1e20f;
    *pTime = limit;
    float leave = 1e20f;
    cSPVector3 enterNormal(kZero.x, kZero.y, kZero.z);
    cSPVector3 leaveNormal(kZero.x, kZero.y, kZero.z);

    for (int i = 0; i < axisCountA; ++i) {
        cSPVector3 axis;
        ((cSpatialProxy*)pShapeA)->GetDirectionTo(&axis.x, i, (cSpatialProxy*)pShapeB);
        if (!Clip(pShapeA, pShapeB, pMotion, &axis, 1.0f, &separation, &overlapping, &enter, &leave, &enterNormal, &leaveNormal))
            return false;
    }
    for (int i = 0; i < axisCountB; ++i) {
        cSPVector3 axis;
        ((cSpatialProxy*)pShapeB)->GetDirectionTo(&axis.x, i, (cSpatialProxy*)pShapeB);
        if (!Clip(pShapeA, pShapeB, pMotion, &axis, 1.0f, &separation, &overlapping, &enter, &leave, &enterNormal, &leaveNormal))
            return false;
    }
    for (int i = 0; i < crossCountA; ++i) {
        for (int j = 0; j < crossCountB; ++j) {
            const cSPVector3 axis = CrossProduct_00b489d0(SHAPE_DIRECTION(pShapeA, i, pShapeB), SHAPE_DIRECTION(pShapeB, j, pShapeA));
            const float lengthSquared = LengthSquared_00b489d0(axis);
            if (lengthSquared < 1.52587890625e-05f)
                continue;
            if (!Clip(pShapeA, pShapeB, pMotion, &axis, lengthSquared, &separation, &overlapping, &enter, &leave, &enterNormal, &leaveNormal))
                return false;
        }
    }

    if (enter > limit || leave < 0.0f)
        return false;

    if (mFlag) {
        if (enter <= 0.0f) {
            if (!overlapping)
                return false;
            *pTime = 0.0f;
            *pNormal = separation;
            return true;
        }
        *pTime = enter;
        *pNormal = enterNormal;
        return true;
    }
    // the end of the overlap counts when it is nearer than its start
    if (fabsf(enter) <= fabsf(leave)) {
        *pTime = enter;
        *pNormal = enterNormal;
        return true;
    }
    *pTime = leave;
    *pNormal = leaveNormal;
    return true;
}
#undef SHAPE_DIRECTION

// @ 0x00b48e00
void SteerVec::push_back()
{
    if (mpEnd < mpCap) {
        SteerNode* p = mpEnd;
        mpEnd = p + 1;
        if (p)
            p->mField04 = 1;
    } else {
        SteerNode tmp;
        tmp.mField04 = 1;
        ((Vec44*)this)->DoInsertValue((Elem44*)mpEnd, *(const Elem44*)&tmp);
    }
}

// @ 0x00b48ea0
void __cdecl FUN_00b48ea0(float dt)
{
    cIceEntry* it = g_167eb70_s00b4_8110->mpIceBegin;
    while (it != g_167eb70_s00b4_8110->mpIceEnd) {
        _ReadWriteBarrier();
        it->mValue -= dt;
        if (it->mValue <= 0.0f) {
            cIceEntry** pEndRef = &g_167eb70_s00b4_8110->mpIceEnd;
            cIceEntry* pEnd = *pEndRef;
            if (it + 1 < pEnd) {
                cIceEntry* s = it + 1;
                cIceEntry* d = it;
                while (s != pEnd) {
                    *d++ = *s++;
                }
            }
            --*pEndRef;
        } else {
            ++it;
        }
    }
}

namespace SP {
__declspec(noalias) rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out,
                                                                              const rw::math::fpu::Vector3Template<float, 0>* v);
}

namespace steer {
struct Vec {
    float x, y, z;
    Vec() {}
    Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec(const Vec& v) : x(v.x), y(v.y), z(v.z) {}
    Vec& operator=(const Vec& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { float s = x * x; s += z * z; s += y * y; return sqrtf(s); }
    float LengthSquared() const { float s = x * x; s += z * z; s += y * y; return s; }
};
inline Vec operator-(const Vec& a, const Vec& b) { return Vec(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec operator*(const Vec& v, float f) { return Vec(v.x * f, v.y * f, v.z * f); }
inline bool operator==(const Vec& a, const Vec& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline float Dot(const Vec& a, const Vec& b) { float s = a.y * b.y; s += a.x * b.x; s += a.z * b.z; return s; }
inline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
struct Goal { char pad00[0x14]; Vec mPosition; char pad20[0x5c - 0x20]; int mActive; };
template <int N> struct Slots : Slots<N - 1> { virtual void Pad(char (*)[N]); };
template <> struct Slots<0> {};
struct Locomotive : Slots<0xc8 / 4> { virtual float GetMaxSpeed(); };
struct Request { int mType; int pad04; Vec mPosition; float mStrength; float mRadius; float mLimit; char pad20[0xc]; };
struct Requests {
    Request *mpBegin, *mpEnd;
    Request& back() { return *(mpEnd - 1); }
};
struct Agent {
    Vec mPosition;
    char pad0c[0x80 - 0xc];
    Locomotive* mpLoco;                             // +0x80
    Requests mRequests;                             // +0x84
};
typedef Vec* (__cdecl* NormalizeFn)(Vec* out, const Vec* v);
}

// @ 0x00b48f20
void FUN_00b48f20(float* pAgent, float radiusA, float* pTargetPos, float radiusB)
{
    using namespace steer;
    Agent* const agent = (Agent*)pAgent;
    const Vec& target = *(const Vec*)pTargetPos;
    Vec delta(target - agent->mPosition);
    const float distance = sqrtf(Dot(delta, delta));
    const float radius = radiusA + radiusB;
    const float limit = Smaller(radius * 1.5f, radius + 2.0f);
    const float maxSpeed = agent->mpLoco->GetMaxSpeed();
    if (distance < limit) {
        const float dx = delta.x;
        const float inverse = 1.0f / distance;
        Vec direction(dx * inverse, delta.y * inverse, delta.z * inverse);
        const Goal* const goal = (const Goal*)((Spatial*)agent->mpLoco)->GetContext();
        if (goal->mActive) {
            if ((target - goal->mPosition).LengthSquared() < radius * radius && (agent->mPosition - goal->mPosition).LengthSquared() < distance * distance)
                return;
            ((SteerVec*)&agent->mRequests)->push_back();
            Request& request = agent->mRequests.back();
            request.mStrength = 0.3f;
            request.mType = 1;
            request.mPosition = target;
            request.mRadius = radius;
            request.mLimit = limit;
        }
        Vec velocity = *(const Vec*)((Loco_s00d2_0610*)agent->mpLoco)->GetVelocity();
        if (velocity.Length() < maxSpeed && goal->mActive) {
            velocity = goal->mPosition - agent->mPosition;
            if (velocity == *(const Vec*)&DAT_0167eb8c)
                return;
            Vec unit;
            const int* const n = (const int*)((NormalizeFn)&::Vector3_Normalize)(&unit, &velocity);   // copied as words
            ((int*)&velocity)[0] = n[0];
            ((int*)&velocity)[1] = n[1];
            ((int*)&velocity)[2] = n[2];
            if (maxSpeed > 1.0f)
                velocity *= maxSpeed;
        }
        const float dot = Dot(velocity, delta);
        if (dot > 0.0f) {
            delta = agent->mPosition;
            Vec& from = delta;
            if (distance < radius && distance > 1.5258789e-05f) {
                const float depth = radius - distance + 0.1f;
                from = from - direction * depth;
            }
            Vec hit;
            SP::TangentToSphere(As<RwVector3*>(&hit), *As<RwVector3*>(&target), radius, *As<RwVector3*>(&from), *As<RwVector3*>(&velocity));
            if (!(hit == *(const Vec*)&DAT_0167eb8c)) {
                Vec unit;
                const Vec& way = *(const Vec*)SP::normalized_safe(RWV(&unit), RWV(&(const Vec&)(hit - from)));
                direction = way * dot;
                ((SteerVec*)&agent->mRequests)->push_back();
                Request& request = *(agent->mRequests.mpEnd - 1);
                request.mType = 2;
                request.mPosition = direction;
            }
        }
    }
}

struct NearObject_00b493e0 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual NearObject_00b493e0* v0c(int id);   // +0x0c
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual int v20();   // +0x20
    virtual void s09();
    virtual void s10();
    virtual float* v2c();   // +0x2c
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
    virtual void v5c(float* out);   // +0x5c
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual float v74();   // +0x74
    char  pad04[0x50 - 0x04];
    unsigned char m50;                           // +0x50
    char  pad51[0x70 - 0x51];
    char  m70;                                   // +0x70
    char  pad71[0x75 - 0x71];
    char  m75;                                   // +0x75
};
struct NearCreature_00b493e0 {
    char pad00[0xc0];
    NearObject_00b493e0 mObject;                 // +0xc0
};
struct NearEntry_00b493e0 {
    char  pad00[8];
    NearObject_00b493e0* mpObject;               // +0x08
};
// The filters keep no state; the retail functions still take them in ecx.
struct NearFilter1_00b493e0 {
    bool operator()(NearEntry_00b493e0* const& p) { return ((bool (__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(this, p); }
};
struct NearFilter2_00b493e0 {
    bool operator()(NearEntry_00b493e0* const& p) { return ((bool (__thiscall*)(void*, void*))FUN_00c03520)(this, p); }
};
// Iterator over the entries of a list that a filter accepts.
template <class Filter> struct NearIter_00b493e0 {
    NearEntry_00b493e0** mpCurrent;
    NearEntry_00b493e0** mpEnd;
    Filter mFilter;

    void Next() { do { ++mpCurrent; } while (mpCurrent != mpEnd && !mFilter(*mpCurrent)); }
};
static inline void Begin_00b493e0(NearIter_00b493e0<NearFilter1_00b493e0>& it, void* range, void* filter)
{
    ((void* (__thiscall*)(void*, void*, void*))FUN_00b41a40)(&it, range, filter);
}
static inline void Begin_00b493e0(NearIter_00b493e0<NearFilter2_00b493e0>& it, void* range)
{
    it.mpCurrent = ((NearEntry_00b493e0***)range)[0];
    it.mpEnd = ((NearEntry_00b493e0***)range)[1];
    if (it.mpCurrent != it.mpEnd && !it.mFilter(*it.mpCurrent))
        FUN_00b3d870((void**)&it);
}
static inline C* GetCreature_00b493e0(C* p) { return p ? p->GetComponent(0xce9f6639) : 0; }
static inline NearObject_00b493e0* GetObject1_00b493e0(NearEntry_00b493e0* e) { NearObject_00b493e0* p = e->mpObject; return p ? &((NearCreature_00b493e0*)p)->mObject : 0; }
static inline NearObject_00b493e0* GetObject2_00b493e0(NearEntry_00b493e0* e) { NearObject_00b493e0* p = e->mpObject; return p ? p->v0c(0x1186577) : 0; }

// @ 0x00b493e0
void FUN_00b493e0(void* param_1)
{
    ActionCtx* ctx = *(ActionCtx* const volatile*)&param_1;
    C* c = GetCreature_00b493e0(ctx->m_creature);
    if (c) {
        if (c->m_f90 == 0) return;
        if (c->FUN_00c0c2f0() < 2) return;
    }

    const float* v = (const float*)((Loco_s00d2_0610*)ctx->m_creature)->GetVelocity();
    if (v[0] == DAT_0167eb8c && v[1] == DAT_0167eb90 && v[2] == DAT_0167eb94)
        return;

    float radius = ((NearObject_00b493e0*)ctx->m_creature)->v74();
    float unused[3];
    ((NearObject_00b493e0*)ctx->m_creature)->v5c(unused);

    if (c && ((NearObject_00b493e0*)c)->v20() == 0x18eb45e) {
        if (GetSim_s00b4_98d0()->m_20 != 0) {
            NearIter_00b493e0<NearFilter1_00b493e0> it;
            Begin_00b493e0(it, (char*)c + 0x1124, &param_1);
            for (; it.mpCurrent != it.mpEnd; it.Next()) {
                NearObject_00b493e0* o = GetObject1_00b493e0(*it.mpCurrent);
                if (o->m70) {
                    const float r = o->v74();
                    float* const pos = o->v2c();
                    FUN_00b48f20((float*)param_1, radius, pos, r);
                }
            }
        } else if (!BitTest(&c->m_b58, 8) && SP::GetCurrentGameMode() == SP::kCreatureMode) {
            int r = ((int (__thiscall*)(void*, int, int))FUN_00bc96a0)((void*)(*(int*)((char*)c + 0xb4c) + 8), 0x4000000, 0);
            if (r) {
                NearCreature_00b493e0* other = (NearCreature_00b493e0*)GetAnimalFromStimulus((cStimulusContext*)r);
                if (other)
                    FUN_00b48f20((float*)param_1, radius, other->mObject.v2c(), other->mObject.v74() * 5.0f);
            }
        }

        NearIter_00b493e0<NearFilter2_00b493e0> it;
        Begin_00b493e0(it, (char*)c + 0x140c);
        for (; it.mpCurrent != it.mpEnd; it.Next()) {
            NearObject_00b493e0* o = GetObject2_00b493e0(*it.mpCurrent);
            if (o->m70) {
                const float r = o->v74();
                float* const pos = o->v2c();
                FUN_00b48f20((float*)param_1, radius, pos, r);
            }
        }
    } else {
        const int* list = (const int*)((GObj*)ctx->m_creature)->FUN_00c420d0();
        for (NearObject_00b493e0 **it = (NearObject_00b493e0**)list[0], **end = (NearObject_00b493e0**)list[1]; it != end; ++it) {
            NearObject_00b493e0* o = *it;
            if (o->m70 && o->m75 && !(o->m50 & 0x10)) {
                const float r = o->v74();
                float* const pos = o->v2c();
                FUN_00b48f20((float*)param_1, radius, pos, r);
            }
        }
    }
}

inline C* Cast_00b498d0(C* p) { return p ? p->GetComponent(0xce9f6639) : 0; }
inline const float& MinRef_00b498d0(const float& a, const float& b) { return b < a ? b : a; }

inline C* GetSteeringCreature(C* item) { return item ? item->GetComponent(0xd0036e08) : 0; }

// @ 0x00b49730
void FUN_00b49730(void* pAgent)
{
    ActionCtx* agent = (ActionCtx*)pAgent;
    C* creature = GetSteeringCreature(agent->m_creature);
    if (creature && (creature->mState == 3 || !creature->m_f90))
        return;
    SP::cPlanetModel* planet = SP::PlanetModel();
    float r = planet->GetWaterDepth(*As<cSPVector3*>(pAgent), false);
    if (r > -1.0f) {
        Vec3 dir;
        ((cPlanetModel_s00b7_ea80*)planet)->FUN_ee70(&dir, (Vec3*)pAgent);
        float scale = 0.5f;
        if (BitTest(&creature->m_b58, 9) && SP::GetCurrentGameMode() == SP::kSpaceMode)
            scale = 5.0f;
        float k = MinRef_00b498d0(1.0f, (-1.0f - r) * -1.0f) * scale;
        Vec3 push = {dir.x * k, dir.y * k, dir.z * k};
        agent->mRequests.appendRequest();
        SteerNode* node = agent->mRequests.mpEnd - 1;
        node->mMode = 2;
        node->mDirection.x = push.x;
        node->mDirection.y = push.y;
        node->mDirection.z = push.z;
    }
}

// @ 0x00b498d0
void FUN_00b498d0(ActionCtx* param_1)
{
    C* c = Cast_00b498d0(param_1->m_creature);
    if (c) {
        if (c->m_f90 == 0) return;
        if (c->FUN_00c0c2f0() < 2) return;
    }

    if (GetSim_s00b4_98d0()->m_20 != 0
        || BitTest(&c->m_b58, 9)
        || c->Flag388()
        || SP::GetCurrentGameMode() == (uint32_t)&gAppNameTag)
    {
        float f = param_1->m_creature->GetRadius();
        float hi = f + 2.0f;
        float lo = f * 1.5f;
        const float& r = MinRef_00b498d0(lo, hi);

        ObjectFinder* finder = GetObjectFinder();
        FixedVector<Found*, 256> list;
        finder->Query(param_1->m_creature->GetPosition(), &list, 0x1f, r, 0, 0);

        for (Found **it = list.mpBegin, **itEnd = list.mpEnd; it != itEnd; ++it) {
            Found* o = *it;
            if (o->m_88 == 3 && (o->m_34 & 1)) continue;
            FUN_00b48f20((float*)param_1, f, (float*)((char*)o + 0x38), o->m_44);
        }
    }
}

extern const float g_minSteerValue;            // 0x01461154  (2^-16)
extern const float g_degreesToRadians;         // 0x01461140

struct PtrList { void** mpBegin; void** mpEnd; };                        // returned by 0x00c420d0
float FUN_00b0f060(float, float, float);                                 // 0x00b0f060

__forceinline cSPVector3 Normalized_00b49a50(float x, float y, float z)
{
    const float inverse = 1.0f / sqrtf(z * z + y * y + x * x + 1e-8f);
    return cSPVector3(x * inverse, y * inverse, z * inverse);
}
__forceinline void LimitLength_00b49a50(cSPVector3& v)
{
    if (v.z * v.z + v.y * v.y + v.x * v.x > 1.0f)
        v = Normalized_00b49a50(v.x, v.y, v.z);
}
__forceinline void ClearSteerPoint_00b49a50(C* creature)
{
    creature->mbHasSteerPoint = false;
    creature->mSteerPoint = kZero_s00b4_a720;
}

// Creature flocking action: steer with, toward and away from nearby creatures of the same species.
// @ 0x00b49a50
void FUN_00b49a50(ActionCtx* agent)
{
    struct Math
    {
        static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
        static __forceinline cSPVector3 Value(const cSPVector3& v) { return cSPVector3(v.x, v.y, v.z); }
        static __forceinline cSPVector3 Scale(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
        static __forceinline cSPVector3 Neg(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
        static __forceinline void AddTo2(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
        static __forceinline void Set(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
        static __forceinline void AccumulateR(cSPVector3& a, const cSPVector3& b) { const float x = b.x + a.x; const float y = b.y + a.y; const float z = b.z + a.z; a.x = x; a.y = y; a.z = z; }
        static __forceinline float Cos(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
        static __forceinline cSPVector3 NormH(const cSPVector3& v)
        {
            const float inverse = 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f);
            return Scale(v, inverse);
        }
        static __forceinline cSPVector3 NormO(const cSPVector3& v)
        {
            const float inverse = 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f);
            return Scale(v, inverse);
        }
        static __forceinline cSPVector3 NormT(const cSPVector3& v)
        {
            const float inverse = 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f);
            return Scale(v, inverse);
        }
        static __forceinline void ScaleBy(cSPVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
        static __forceinline void Assign(cSPVector3& v, const cSPVector3& t) { Set(v, t.x, t.y, t.z); }
        static __forceinline void ScaleSet(cSPVector3& v, const float& s) { Set(v, v.x * s, v.y * s, v.z * s); }
        static __forceinline void Divide(cSPVector3& v, const float& d)
        {
            const float inverse = 1.0f / d;
            Assign(v, Scale(v, inverse));
        }
        static __forceinline bool Equal(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
        static __forceinline void Store(cSPVector3& a, const cSPVector3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
        static __forceinline cSPVector3 PushR(const cSPVector3& v, float s) { return Scale(Neg(v), s); }
        static __forceinline void Limit(cSPVector3& v)
        {
            const float lengthSquared = Dot(v, v);
            if (lengthSquared > 1.0f)
            {
                const float inverse = 1.0f / sqrtf(lengthSquared + 1e-8f);
                v = Value(cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse));
            }
        }
    };
    C* creature = Cast_00b498d0(agent->m_creature);
    if (!creature)
        return;
    LocomotionInterface* const loco = &creature->mLocomotion;
    __m128 sseScratch = _mm_setzero_ps();   // retail realigns the frame to 16; a dead __m128 reproduces it

    if ((((cLocomotiveObject_s00d8_a2a0*)loco)->DistanceSquaredToGoal() < g_15695f4 &&
         ((cSPCreatureBase_s00c0_b750*)creature)->FUN_00c0b750() != 0) ||
        (creature->FUN_00c0c2f0() < 2 && !creature->m_f90)) {
        ClearSteerPoint_00b49a50(creature);
        return;
    }

    const cSPVector3& myPosition = *(const cSPVector3*)loco->GetPosition();
    const cSPVector3& startPosition = *(const cSPVector3*)loco->GetPosition();
    const cSPVector3& startGoal = *(const cSPVector3*)&((const steer::Goal*)((Spatial*)loco)->GetContext())->mPosition;
    const cSPVector3 heading = Math::NormH(cSPVector3(startGoal.x - startPosition.x, startGoal.y - startPosition.y, startGoal.z - startPosition.z));

    // Dead values, removed by the optimizer. They only shift cl's symbol numbering, which orders commutative operands.
    const float unused0 = startGoal.x * startPosition.x + myPosition.x;
    const float unused1 = startGoal.x * myPosition.x + startPosition.x;
    const float unused2 = startPosition.x * myPosition.x + startGoal.x;
    const float unused3 = startPosition.x * startGoal.x + myPosition.x;
    const float unused4 = myPosition.x * startGoal.x + startPosition.x;
    const float unused5 = startGoal.y * startPosition.y + myPosition.y;
    const float unused6 = startGoal.y * myPosition.y + startPosition.y;
    const float unused7 = startPosition.y * myPosition.y + startGoal.y;
    const float unused8 = startPosition.y * startGoal.y + myPosition.y;
    const float unused9 = myPosition.y * startGoal.y + startPosition.y;
    const float unused10 = startGoal.z * startPosition.z + myPosition.z;
    const float unused11 = startGoal.z * myPosition.z + startPosition.z;
    const float unused12 = startGoal.x;
    const float unused13 = startGoal.y;
    const float unused14 = startGoal.z;
    const float unused15 = startPosition.x;
    const float unused16 = startPosition.y;
    int count = 0;
    cSPVector3 alignment = kZero_s00b4_a720;
    cSPVector3 separation = kZero_s00b4_a720;
    cSPVector3 cohesion = kZero_s00b4_a720;
    cSPVector3 total = kZero_s00b4_a720;
    cSPVector3 goalSum = kZero_s00b4_a720;

    const PtrList* const neighbors = ((GObj*)agent->m_creature)->FUN_00c420d0();
    for (C **it = (C**)neighbors->mpBegin, **end = (C**)neighbors->mpEnd; it != end; ++it) {
        C* neighbor = *it;
        if (!neighbor)
            continue;
        C* other = neighbor->GetComponent(0xce9f6639);
        if (!other)
            continue;
        LocomotionInterface* const otherLoco = &other->mLocomotion;

        const cSPVector3& otherPosition = *(const cSPVector3*)otherLoco->GetPosition();
        cSPVector3 delta; delta.x = myPosition.x - otherPosition.x; delta.y = myPosition.y - otherPosition.y; delta.z = myPosition.z - otherPosition.z;
        const float distanceSquared = delta.z * delta.z + delta.y * delta.y + delta.x * delta.x;
        const float distance = sqrtf(distanceSquared);
        const float gap = distance - 2.0f * loco->GetRadius();
        float closeness = 0.0f;
        if (gap > g_minSteerValue) {
            const float low = 0.0f;
            const float clamped = SseClamp(gap, low, g_1569650);
            const float t = (clamped - low) / (g_1569650 - low);
            closeness = t * t * (3.0f - 2.0f * t);
        }
        if (!(g_1569680 > gap))
            continue;
        if (As<SP::cSPCreatureBase*>(other)->GetSpeciesProfile() !=
            As<SP::cSPCreatureBase*>(creature)->GetSpeciesProfile())
            continue;

        const float maxAngle = g_degreesToRadians * g_1569678;
        const float awayInverse = 1.0f / sqrtf(delta.z * delta.z + delta.y * delta.y + delta.x * delta.x + 1e-8f);
        const cSPVector3 away(delta.x * awayInverse, delta.y * awayInverse, delta.z * awayInverse);

        const cSPVector3& position = *(const cSPVector3*)otherLoco->GetPosition();
        const cSPVector3& goalPosition = *(const cSPVector3*)&((const steer::Goal*)((Spatial*)otherLoco)->GetContext())->mPosition;
        const cSPVector3 otherHeading = Math::NormO(cSPVector3(goalPosition.x - position.x, goalPosition.y - position.y, goalPosition.z - position.z));
        const float cosine = Math::Cos(otherHeading, heading);
        const float angle = acosf(SseClamp(cosine, -1.0f, 1.0f));
        if (!(maxAngle > angle))
            continue;
        if (As<SP::cSPCreatureBase*>(other)->mbDead)
            continue;
        if (!((const steer::Goal*)((Spatial*)otherLoco)->GetContext())->mActive)
            continue;
        if (!(SP::Dot3(*(const RwVector3*)((Loco_s00d2_0610*)otherLoco)->GetVelocity()) > g_minSteerValue))
            continue;

        {
            const steer::Vec& goal = ((const steer::Goal*)((Spatial*)otherLoco)->GetContext())->mPosition;
            Math::AccumulateR(goalSum, (const cSPVector3&)goal);
        }
        float agreement = 0.0f;
        if (angle > g_minSteerValue)
            agreement = 1.0f - FUN_00b0f060(0.0f, maxAngle, angle);
        count++;
        Math::AccumulateR(cohesion, Math::Value(Math::Scale(away, (1.0f - closeness) * agreement)));
        const float weight = (1.0f - closeness) * agreement;

        cSPVector3 direction;
        const cSPVector3& facing = *(const cSPVector3*)SP::normalized_safe((RwVector3*)&direction, (const RwVector3*)((Loco_s00d2_0610*)otherLoco)->GetVelocity());
        Math::AccumulateR(alignment, Math::Value(Math::Scale(facing, weight)));

        Math::AccumulateR(separation, Math::Value(Math::PushR(away,agreement*closeness)));
    }

    float average = 0.0f;
    if (count > 0)
        average = 1.0f / (float)count;

    {
        const steer::Vec& goal = ((const steer::Goal*)((Spatial*)loco)->GetContext())->mPosition;
        Math::AccumulateR(goalSum, (const cSPVector3&)goal);
    }
    if (!Math::Equal(goalSum, kZero_s00b4_a720)) {
        SP::cPlanetModel* planet = SP::PlanetModel();
        Math::Divide(goalSum, (float)count + 1.0f);
        const cSPVector3 surface = planet->DirectionToSurfaceOrWaterPosition(goalSum);
        const cSPVector3& here = *(const cSPVector3*)loco->GetPosition();
        const cSPVector3 toward = Math::NormT(cSPVector3(surface.x - here.x, surface.y - here.y, surface.z - here.z));
        const float cosine = Math::Cos(toward, heading);
        const float angle = acosf(SseClamp(cosine, -1.0f, 1.0f));
        if (angle < g_degreesToRadians * g_1569678) {
            creature->mbHasSteerPoint = true;
            creature->mSteerPoint = surface;
        } else {
            ClearSteerPoint_00b49a50(creature);
        }
    } else {
        ClearSteerPoint_00b49a50(creature);
    }

    Math::ScaleBy(separation, average);
    Math::ScaleBy(alignment, average);
    Math::ScaleBy(cohesion, average);

    Math::Limit(separation);
    Math::Limit(alignment);
    Math::Limit(cohesion);

    Math::ScaleSet(separation, g_1569654);
    Math::ScaleSet(alignment, g_156965c);
    Math::ScaleSet(cohesion, creature->mSteerWeight * g_156964c);

    Math::AddTo2(total, separation);
    Math::AddTo2(total, alignment);
    Math::AddTo2(total, cohesion);

    agent->mRequests.appendRequest();
    SteerNode* node = agent->mRequests.mpEnd - 1;
    node->mMode = 2;
    Math::Store((cSPVector3&)node->mDirection, total);
}

// @ 0x00b4a720
void __cdecl FUN_00b4a720(Loco* self, uint32_t dtMs, char flag, char applyCorrection)
{
    struct Vec {
        static __forceinline cSPVector3 Scale(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
        static __forceinline cSPVector3 ScaleBy(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
        static __forceinline cSPVector3 Add(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline cSPVector3 Sub(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline float LengthSquared(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
        static __forceinline cSPVector3 Neg(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
        static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
        static __forceinline float DotSum(const cSPVector3& a, const cSPVector3& b, const cSPVector3& c)
        {
            const cSPVector3 sum = Add(a, b);
            return sum.x * c.x + sum.y * c.y + sum.z * c.z;
        }
        static __forceinline float SumSquares(const cSPVector3& v)
        {
            float d = v.z * v.z;
            d += v.y * v.y;
            d += v.x * v.x;
            return d;
        }
        static __forceinline float Project(const cSPVector3& a, const cSPVector3& b)
        {
            float d = a.y * b.y;
            d += a.z * b.z;
            return d + a.x * b.x;
        }
        static __forceinline cSPVector3 Div(const cSPVector3& v, const float& s)
        {
            return ScaleBy(v, 1.0f / s);
        }
        static __forceinline cSPVector3 Normalized(const cSPVector3& v)
        {
            return ScaleBy(v, 1.0f / sqrtf(LengthSquared(v)));
        }
        static __forceinline cSPVector3 NormalizedSafe(const cSPVector3& v)
        {
            return ScaleBy(v, 1.0f / sqrtf(LengthSquared(v) + 1e-08f));
        }
        static __forceinline void Set(cSPVector3& v, const cSPVector3& s) { v.x = s.x; v.y = s.y; v.z = s.z; }
        static __forceinline void SetSum(cSPVector3& v, const cSPVector3& a, const cSPVector3& b) { v.x = a.x + b.x; v.y = a.y + b.y; v.z = a.z + b.z; }
        static __forceinline void Clear(cSPVector3& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; }
        static __forceinline void AddTo(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
    };
    struct ImpulseList {
        Impulse* mpBegin;
        Impulse* mpEnd;
        __forceinline Impulse* begin() { return mpBegin; }
        __forceinline Impulse* end() { return mpEnd; }
        static __forceinline Impulse* copy(Impulse* first, Impulse* last, Impulse* result)
        {
            for (; first != last; ++first, ++result)
                *result = *first;
            return result;
        }
        __forceinline Impulse* erase(Impulse* first, Impulse* last)
        {
            for (Impulse* p = copy(last, mpEnd, first); p != mpEnd; ++p)
                ;
            mpEnd -= (last - first);
            return first;
        }
        __forceinline void clear() { erase(mpBegin, mpEnd); }
    };
    const float dt = (float)dtMs * 0.001f;
    cSPVector3 vel0 = *self->GetVelocity();
    Impulse* const end = self->mImpEnd;
    Impulse* __restrict p = self->mImpBegin;
    cSPVector3 acc = kZero_s00b4_a720;
    const cSPVector3* pos = 0;
    bool replace = false;

    for (; p != end; ++p) {
        switch (p->mode) {
        case 1:
            if (acc.z < acc.y || acc.z > p->x)
                replace = true;
            else
                replace = true;
        case 0:
            acc.x = acc.x + p->x;
            acc.y = p->y + acc.y;
            acc.z = p->z + acc.z;
            break;
        }
    }
    {
        // mImpulses.clear(): erase(begin, end)
        ((ImpulseList*)&self->mImpBegin)->clear();
    }
    if (!FUN_0059ab70(&acc))
        acc = kZero_s00b4_a720;

    Planet* pm = GetPlanetModel();
    bool grounded = self->mGrounded;
    switch (self->mPlanetCorrection) {
    case 0:
    case 1:
        flag = 0;
        if (!GetUniverseContext() && pm && pm->IsLoaded()) {
            float r = pm->GetRadiusAt(self->GetPosition());
            float w = pm->GetWaterHeight();
            Bounds* b = self->GetBounds();
            const float top = b->hi;
            const float& height = (top - b->lo) * 0.55f;
                const float& surface = w - height;
            if (r > surface) {
                grounded = true;
            } else {
                grounded = false;
            }
            self->mGrounded = grounded;
        } else {
            self->mGrounded = true;
        }
        break;
    case 2:
    case 3: {
        pos = self->GetPosition();
        if (pm) {
            float r = pm->GetRadiusAt(pos);
            if (g_167eb74) {
                float w = pm->GetWaterHeight();
                r = *(w > r ? &w : &r);
            }
            const float limit = r + 1.52587890625e-05f;
            grounded = limit * limit >= Vec::LengthSquared(*pos) && 0.0f >= Vec::DotSum(*self->GetVelocity(), acc, *pos);
            if (!g_167eb74) {
                float w = pm->GetWaterHeight();
                Bounds* b = self->GetBounds();
                const float& height = (b->hi - b->lo) * 0.55f;
                const float& surface = w - height;
                if (r < surface)
                    grounded = false;
            }
        }
        self->mGrounded = grounded;
        break;
    }
    case 4:
        self->mGrounded = false;
        break;
    case 5:
        self->mGrounded = false;
        flag = 0;
        break;
    case 6:
        flag = 0;
        break;
    }

    if (self->IsIdleAnimating()) {
        if (self->mSelfPowered) {
            self->FUN_00c431a0(dtMs);
            self->SetAngularVelocity(&kZero_s00b4_a720);
        }
    } else if (grounded) {
        self->SetVelocity(&kZero_s00b4_a720);
        self->SetAngularVelocity(&kZero_s00b4_a720);
    }

    cSPVector3 newVel;
    if (replace) {
        Vec::Clear(vel0);
        Vec::Clear(newVel);
    } else {
        newVel = *self->GetVelocity();
    }

    Component* comp = self->GetComponent(0xce9f6639);
    if (!GetSim_s00b4_a720()->b31 && comp) {
        if (comp->GetType() == kTypeA ||
            ((comp->GetType() == kTypeB) ? (ComponentB*)comp : 0)->FUN_00c232c0()) {
            const cSPVector3 accel = Vec::Scale(Vec::Sub(newVel, vel0), 1.0f / ((float)dtMs * 0.001f));
            const float aa = Vec::LengthSquared(accel);
            const float root = sqrtf(aa);
            float len;
            if (dt < root)
                len = root;
            else
                len = root;
            if (0.0f < Vec::Project(accel, vel0) &&
                self->GetMaxAccel() < len) {
                Vec::Set(newVel, Vec::Add(Vec::Scale(Vec::Scale(Vec::NormalizedSafe(accel), self->GetMaxAccel()), dt), vel0));
            }
        }
    }
    Vec::AddTo(newVel, acc);

    if (pm && !(self->mFlags & 0x100) && !self->mFlag71) {
        float F = pm->FUN_00b7e490();
        if ((!self->mSelfPowered || self->mStrategy == 0) && self->mGrounded) {
            const cSPVector3 n = Vec::Normalized(*pm->FUN_00b7e3b0(&vel0, self->GetPosition()));
            const float speedReduction = Vec::Dot(Vec::Neg(n), Vec::Scale(Vec::Normalized(*self->GetPosition()), F)) * dt;
            const float speedSquared = Vec::SumSquares(newVel);
            if (speedSquared >= speedReduction * speedReduction) {
                Vec::Set(newVel, Vec::Add(Vec::Scale(Vec::Neg(Vec::ScaleBy(newVel, 1.0f / sqrtf(speedSquared))), speedReduction), newVel));
            } else {
                newVel = kZero_s00b4_a720;
            }
        } else if (flag && !self->mGrounded) {
            const cSPVector3* p = self->GetPosition();
            float len = sqrtf(p->z * p->z + p->y * p->y + p->x * p->x);
            if (1.52587890625e-05f < len) {
                Vec::Set(newVel, Vec::Add(Vec::Scale(Vec::Scale(Vec::Div(*self->GetPosition(), len), F), dt), newVel));
            }
        }
    }
    self->SetVelocity(&newVel);
    if (applyCorrection) {
        const cSPVector3 at = *self->GetPosition();
        cSPVector3 out;
        Vec::SetSum(out, Vec::Scale(newVel, dt), at);
        FUN_00b444c0(&out, self);
    }
}

inline const float& SmallerOf(const float& a, const float& b) { return (b < a) ? b : a; }
typedef rw::math::fpu::Vector3Template<float, 0> RwVec;
static __forceinline RwVec Delta(const cSPVector3& a, const cSPVector3& b) { RwVec r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float inverse = 1.0f / LengthOf(v);
    cSPVector3 n(v);
    n.x *= inverse;
    n.y *= inverse;
    n.z *= inverse;
    return n;
}

// @ 0x00b4b060
bool B4B060::run(void* a1, void* a2, float* a3, float* a4, float f5, float f6, void* out)
{
    if (!a1 || !a2)
        return false;

    Contact* contact = (Contact*)out;
    const cSPVector3& from = *(const cSPVector3*)a3;
    const cSPVector3& to = *(const cSPVector3*)a4;
    {
        const cSPVector3 delta = Delta(to, from);
        if (!((cSlabTester*)this)->SweepShapes((CollisionShape*)a1, (CollisionShape*)a2, &delta, SmallerOf(f5, f6), &contact->m_zero, (cSPVector3*)&contact->m_normal))
            return false;
    }

    if (contact->m_zero == 0.0f)
        contact->m_separation = contact->m_normal;

    *(cSPVector3*)&contact->m_normal = Normalized(*(const cSPVector3*)&contact->m_normal);

    return ((cObj45540*)this)->Build(a1, a2, a3, a4, (cFOut*)out) ? true : false;
}

struct HT_00ef7b90 { void** DoAllocateBuckets(unsigned int n); };   // 0x00ef7b90
__forceinline uint RehashPolicy_00b4b1d0::GetNextBucketCount(uint n) { return As<PoolRehashPolicy*>(this)->GetNextBucketCount(n); }
__forceinline uint RehashPolicy_00b4b1d0::GetBucketCount(uint nElementCount) { return As<PoolRehashPolicy*>(this)->GetBucketCount(nElementCount); }

// @ 0x00b41a80
FixedTable_00b41a80::FixedTable_00b41a80(uint bucketCount, const TableHash_00b4b1d0&, const TableRange_00b4b1d0&, const TableRanged_00b4b1d0&,
                                         const TableEqual_00b4b1d0&, const TableKey_00b4b1d0&, const FixedNodeAllocator_00b4b1d0& allocator)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    if (bucketCount < 2) {
        reset();
    } else {
        mnBucketCount = mRehashPolicy.GetNextBucketCount(bucketCount);
        mpBucketArray = ((HT_00ef7b90*)this)->DoAllocateBuckets(mnBucketCount);
    }
}

// @ 0x00b4b1d0
int B4B1D0::init(const TableHash_00b4b1d0& hash, const TableEqual_00b4b1d0& equal)
{
    {
        FixedNodeAllocator_00b4b1d0 pool;
        pool.head = 0;
        char* nodes = (char*)this + 0x43c;
        ((FixedPoolBase*)&pool)->Init(nodes, 0x800, 8, 4, 0);
        pool.begin = nodes;
        nodes += 0x800;
        pool.end = nodes;
        pool.elem = 8;
        pool.alloc = (char*)this + 0x34;
        uint bucketCount = FixedHash::GetPrevBucketCount(0x101);
        ((FixedTable_00b41a80*)this)->FixedTable_00b41a80::FixedTable_00b41a80(bucketCount, hash, TableRange_00b4b1d0(), TableRanged_00b4b1d0(), equal, TableKey_00b4b1d0(), pool);
    }
    {
        RehashPolicy_00b4b1d0 policy;
        policy.mfMaxLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        *(RehashPolicy_00b4b1d0*)((char*)this + 0x10) = policy;
        uint n = policy.GetBucketCount(*(uint*)((char*)this + 0xc));
        if (n > *(uint*)((char*)this + 8))
            DoFreeNodes((int)n);
    }
    return (int)this;
}

static __forceinline void CopyPairs(PairVec::Entry* first, PairVec::Entry* last, PairVec::Entry* result)
{
    while (first != last)
        *result++ = *first++;
}

// @ 0x00b4b2b0
int PairVec::remove(const int& key)
{
    Entry* it = find(key);
    if (it != end) {
        if (it + 1 < end)
            CopyPairs(it + 1, end, it);
        --end;
        return 1;
    }
    return 0;
}

extern "C" B4B060 g_15696f0;   // 0x015696f0

// @ 0x00b4b320
void __cdecl FUN_00b4b320(void* a, void* b, void* nrm, float f)
{
    ContactLocals L;

    ((ContactObj*)a)->FUN_00b3d9c0(L.local5c);
    float radius = ((ContactObj*)a)->FUN_00b3d630();

    if (g_167ecc4 != 0) {
        g_15696f0.run(a, b, (float*)((char*)a + 0x1c),
                                   (float*)((char*)b + 0x1c), f, f, nrm);
        return;
    }

    L.box.lo = cSPVector3(kBoxLowerCornerStart, kBoxLowerCornerStart, kBoxLowerCornerStart);
    L.box.hi = cSPVector3(gNegFltMax, gNegFltMax, gNegFltMax);
    ((ContactObj*)b)->FUN_00b3f420(&L.box);

    L.sph.s0 = 0;
    L.sph.s1 = 0;
    L.sph.x = DAT_0167eb8c;
    L.sph.y = g_167eb90;
    L.sph.z = g_167eb94;
    L.sph.r = g_1485720;
    L.mtx.Assign(g_167ec08);

    ((ContactObj*)b)->FUN_00b3f6c0(&L.sph);

    FUN_00b3fe40(L.local5c, radius, &L.box, &L.sph, *(char*)((char*)a + 0x34) == 0 || *(char*)((char*)b + 0x34) == 0, nrm);
}

struct PairKey {
    uint16_t mLow;     // +0x00
    uint16_t mHigh;    // +0x02
    PairKey(uint a, uint b)
    {
        if (a < b) { mHigh = (uint16_t)a; mLow = (uint16_t)b; }
        else       { mHigh = (uint16_t)b; mLow = (uint16_t)a; }
    }
    operator int() const { return *(const int*)this; }
};

// @ 0x00b4b4a0
// Drops the collision records that belong to an earlier tick or no longer hold.
void __cdecl FUN_00b4b4a0()
{
    int one = 1;
    int* pSteps = &g_167eb70_s00b4_b590->mnSteps;
    if (*pSteps <= 1)
        pSteps = &one;
    int steps = *pSteps;
    if (steps > 0) {
        int remaining = steps;
        do {
            int index = As<EA::UTFWin::CustomWinProc*>(&g_167eb70_s00b4_b590->mRecords)->CustomWinProc::GetPriority();
            for (;;) {
                cObjectPool* pool = &g_167eb70_s00b4_b590->mRecords;
                cPairRecord* record = (cPairRecord*)pool->Next(&index);
                if (record == 0)
                    break;
                if (record->mTick != g_167eb70_s00b4_b590->mTick || !FUN_00b3fc80(record)) {
                    uint a = record->mIndexA;
                    uint b = record->mIndexB;
                    g_167eb70_s00b4_b590->mRecords.Free(record->mHandle);
                    g_167eb70_s00b4_b590->mPairs.remove(PairKey(a, b));
                }
            }
        } while (--remaining);
    }
}

class cPtrVec {
public:
    void PushBack(void** value);
};

// @ 0x00b4b590
void __fastcall FUN_00b4b590(void* self, int /*edx*/, void* obj)
{
    cSim_s00b4_8110* sim = As<cSim_s00b4_8110*>(self);
    cRegistrarObject* object = As<cRegistrarObject*>(obj);
    if (sim->mMode == 1 && object->GetId() == 0x3ed8573u) {
        if (SP::GetCurrentGameMode() != SP::kSpaceMode) {
            Part25c* part = object->GetId() == 0x3ed8573u ? As<Part25c*>(object) : 0;
            if (part->mField64 >= 0) {
                int variant = 3, kind = 7;
                if (part->mObjectClass <= 2) {
                    kind = 6;
                    variant = 0;
                }
                F_b47730((uint32_t)part, part, 2, kind, 0, variant);
            }
        }
    } else if (object) {
        cObj* spatial = As<cObj*>(object->GetByTag(0x01186577u));
        void* loco = object->GetByTag(0x0116dd1bu);
        if (!spatial) return;
        if (loco) {
            void* ref = loco;
            As<V46*>(loco)->AddRef();
            As<cPtrVec*>(&sim->mpObjBegin)->PushBack(&ref);
            if (ref) As<V47*>(ref)->Release();
        }
        if ((sCollisionPhantomKeyGuard & 1) == 0) {
            sCollisionPhantomKeyGuard |= 1;
            sCollisionPhantomKey = EA::Hash::FNV1_String8("useGameplayPhantom", 0x811c9dc5u, 1);
        }
        void* key = reinterpret_cast<void*>(As<cPropertyRegistry*>(self)->GetMessageSource(object->GetId()));
        void* node = reinterpret_cast<void*>(GetMessageValue(As<cCreatureBase*>(object), As<cMessageContext*>(key)));
        if (!node) return;
        if (!FUN_0064f350(node, 0xcf3b981du, 1) && !FUN_0064f350(node, sCollisionPhantomKey, 0)) return;
        switch (sim->mMode) {
        case 0:
            FUN_00b56090(object, spatial, loco, key);
            break;
        case 1:
            if (spatial->b75) {
                cRecordMap& map = g_167eb70_s00b4_8110->mMap58;
                uint id = (uint)spatial;
                cIter_s00b4_8110 it;
                map.find(&it, &id);
                if (it.mpNode == map.mpBuckets[map.mCount])
                    F_b47e00(loco, spatial, key);
            }
            break;
        }
        if (!loco) {
            void* ref = spatial;
            As<V46*>(spatial)->AddRef();
            cIter_s00b4_8110 it;
            struct FlagTag { bool mValue; };
            FlagTag flag = { false };
            // The callee ignores edx and takes the iterator, reference and flag on the stack.
            typedef void (__thiscall* InsertFn)(cRecordMap*, cIter_s00b4_8110*, void**, FlagTag);
            ((InsertFn)static_cast<int (__fastcall*)(char*, int, int, int, int)>(&FUN_00b45b50))(&sim->mRecords, &it, &ref, flag);
            if (ref) As<V47*>(ref)->Release();
        }
    }
}

// @ 0x00b4b7b0
void WorldCleanup_s00b4_b7b0::Clear()
{
    void* first = mObjects.mpBegin;
    void* last = mObjects.mpEnd;
    mObjects.Erase(first, last);
    HashRange_s00b4_b7b0& lookup = mObjectLookup;
    void* buckets = lookup.mpBuckets;
    lookup.Clear(buckets, lookup.mnBucketCount);
    lookup.mnElementCount = 0;
}

// @ 0x00b4b7f0
int& PairVec::FindOrInsert(const int& key)
{
    Entry* const itEnd = end;
    Entry* it = eastl::lower_bound(begin, itEnd, key, mCompare);
    if (it == itEnd || key < it->first) {
        Entry value;
        value.first = key;
        value.second = 0;
        it = insert(it, value);
    }
    return it->second;
}

// @ 0x00b4b880
float& PairFloatVec::FindOrInsert(const int& key)
{
    Entry* const itEnd = end;
    Entry* it = eastl::lower_bound(begin, itEnd, key, mCompare);
    if (it == itEnd || key < it->first) {
        Entry value;
        value.first = key;
        value.second = 0.0f;
        it = insert(it, value);
    }
    return it->second;
}

// @ 0x00b4b910
void __cdecl FUN_00b4b910(uint /*mode*/)
{
    g_167eb70_s00b4_b590->mCollisionMasks.clear();
    g_167eb70_s00b4_b590->mCollisionMasks[0] = 0;
    g_167eb70_s00b4_b590->mCollisionMasks[1] |= 0xfde;
    g_167eb70_s00b4_b590->mCollisionMasks[2] |= 0xfde;
    g_167eb70_s00b4_b590->mCollisionMasks[3] |= 0xfde;
    g_167eb70_s00b4_b590->mCollisionMasks[8] |= 0xfde;
    g_167eb70_s00b4_b590->mCollisionMasks[7] |= 0xfde;
    g_167eb70_s00b4_b590->mCollisionMasks[4] |= 0x9ae;
    g_167eb70_s00b4_b590->mCollisionMasks[10] |= 0x98e;
    g_167eb70_s00b4_b590->mCollisionMasks[9] |= 0x9ae;
    g_167eb70_s00b4_b590->mCollisionMasks[6] |= 0x9ee;
    g_167eb70_s00b4_b590->mCollisionMasks[5] |= 0xa10;
    g_167eb70_s00b4_b590->mCollisionMasks[11] |= 0xffe;
}

// Key of an unordered pair of object indices: the smaller one in the high half.
// @ 0x00b4bae0
int __cdecl FUN_00b4bae0(uint a, uint b)
{
    int key = PairKey(a, b);
    PairVec::Entry* it = g_167eb70_s00b4_b590->mPairs.find(key);
    if (it != g_167eb70_s00b4_b590->mPairs.end) {
        int id = g_167eb70_s00b4_b590->mPairs.FindOrInsert(key);
        cObjectPool* pool = &g_167eb70_s00b4_b590->mRecords;
        cPairRecord* record = (cPairRecord*)pool->Get(id);
        if (record == 0) {
            g_167eb70_s00b4_b590->mPairs.remove(key);
        } else {
            if (record->mIndexA == a && record->mIndexB == b)
                return (int)record;
            g_167eb70_s00b4_b590->mPairs.remove(key);
        }
    }
    return 0;
}

// @ 0x00b4bba0
int __cdecl FUN_00b4bba0(uint a, uint b)
{
    uint handle = g_167eb70_s00b4_b590->mRecords.Alloc();
    cObjectPool* pool = &g_167eb70_s00b4_b590->mRecords;
    cPairRecord* record = (cPairRecord*)pool->At(handle);
    record->mIndexA = a;
    record->mIndexB = b;
    record->mfField24 = 0.0f;
    g_167eb70_s00b4_b590->mPairs.FindOrInsert(PairKey(a, b)) = handle;
    return (int)record;
}

// @ 0x00b4bc20
void __cdecl FUN_00b4bc20(char* a, char* b, float* p3, float* p4, float f1, float f2)
{
    *(uchar*)(a + 0x37) = 1;
    *(uchar*)(b + 0x37) = 1;
    int rec = FUN_00b4bae0(*(uint*)a, *(uint*)b);
    if (rec == 0) rec = FUN_00b4bba0(*(uint*)a, *(uint*)b);
    *(uint*)(rec + 0xc)  = *(uint*)p3;
    *(uint*)(rec + 0x10) = *(uint*)((char*)p3 + 4);
    *(uint*)(rec + 0x14) = *(uint*)((char*)p3 + 8);
    *(uint*)(rec + 0x18) = *(uint*)p4;
    *(uint*)(rec + 0x1c) = *(uint*)((char*)p4 + 4);
    *(uint*)(rec + 0x20) = *(uint*)((char*)p4 + 8);
    *(uint*)(rec + 0x38) = g_167eb70_s00b4_b590->mTick;
    float d1 = ((ContactBody_b4bc20*)a)->GetInvMass();
    float d2 = ((ContactBody_b4bc20*)b)->GetInvMass();
    *(float*)(rec + 0x30) = 1.0f / (d2 + d1);

    float ac = g_167eb70_s00b4_b590->ac;
    float& cur = *(float*)(rec + 0x24);
    cur = Min_b4bc20(cur, -f1);   // eastl::min shape: (b < a) ? b : a, by reference
    float r = (Min_b4bc20(0.0f, cur + ac) / f2) * -0.1f;
    *(float*)(rec + 0x34) = r;
    *(float*)(rec + 0x34) = g_167eb70_s00b4_b590->a8 * r;
}

struct CollisionObjectState {
    char reserved[0x71];
    uchar busy;
    char reserved72[0x1a0 - 0x72];
    float nextCollisionTime;
};
static __forceinline uchar CollisionBusy(SP::cCollidable* object)
{
    switch (object->mType) {
    case 0: return ((CollisionObjectState*)object->pObject)->busy;
    case 1: return ((CollisionObjectState*)object->pObject)->busy;
    default: return 1;
    }
}

// @ 0x00b4bd40
uchar __cdecl FUN_00b4bd40(char* first, char* second)
{
    SP::cCollidable* a = As<SP::cCollidable*>(first);
    SP::cCollidable* b = As<SP::cCollidable*>(second);
    if (a == 0 || b == 0) return 0;

    if (CollisionBusy(a)) {
        if (CollisionBusy(b)) return 0;
    }

    if (As<cSpatialProxy*>(a)->IsAvailable()) return 0;
    if (As<cSpatialProxy*>(b)->IsAvailable()) return 0;
    if (!a->GetIsEnabled()) return 0;
    if (!b->GetIsEnabled()) return 0;

    uint key = ((uint(__cdecl*)(uint, uint))&FUN_00b3d700)(a->id, b->id);
    if (((cRange*)&g_167eb70_s00b4_b590->ht78)->Find((int*)&key) != (int*)g_167eb70_s00b4_b590->ht78.arr)
        return 0;
    uint mask = g_167eb70_s00b4_b590->mCollisionMasks[a->mCurrentCollisionGroup];
    if (!(mask & (1u << b->mCurrentCollisionGroup)))
        return 0;
    if (a->mType == 0 && b->mType == 0) {
        ((CollisionObjectState*)a->pObject)->nextCollisionTime = FLT_MAX;
        ((CollisionObjectState*)b->pObject)->nextCollisionTime = FLT_MAX;
    }
    return 1;
}

struct ShapeType_b4be50 { int mPad[3]; int mType; };
static __forceinline void SwapShapes_b4be50(char*& a, char*& b) { char* t = a; a = b; b = t; }
static __forceinline float Length_b4be50(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct ContactResult_b4be50 : Contact {
    ContactResult_b4be50()
    {
        // cleared before it is set: this fixes the order in which its length is summed later
        m_separation.y = m_separation.z = m_separation.x = 0.0f;
        m_count = 0;
        m_separation.x = DAT_0167eb8c;
        m_separation.y = g_167eb90;
        m_separation.z = g_167eb94;
    }
};

// @ 0x00b4be50
void __cdecl FUN_00b4be50(char* a, char* b, float f)
{
    if (!FUN_00b4bd40(a, b))
        return;

    // The pair is always handled in the same order: by address, then by type.
    if (b < a)
        SwapShapes_b4be50(a, b);
    if (((ShapeType_b4be50*)b)->mType < ((ShapeType_b4be50*)a)->mType)
        SwapShapes_b4be50(a, b);

    ContactResult_b4be50 contact;

    switch (((ShapeType_b4be50*)a)->mType) {
    case 0:
        switch (((ShapeType_b4be50*)b)->mType) {
        case 0: FUN_00b3e3e0(a, b, &contact, f); break;
        case 1: FUN_00b43790(a, b, &contact, f); break;
        case 2: FUN_00b4b320(a, b, &contact, f); break;
        case 3: FUN_00b40a20(a, b, &contact, f); break;
        default: return;
        }
        break;
    case 1:
        switch (((ShapeType_b4be50*)b)->mType) {
        case 1: FUN_00b43990(a, b, &contact, f); break;
        case 2: FUN_00b43bc0(a, b, &contact, f); break;
        case 3: FUN_00b43d50(a, b, &contact, f); break;
        default: return;
        }
        break;
    case 2:
        switch (((ShapeType_b4be50*)b)->mType) {
        case 2:
            if (!g_15696f0.run(a, b, (float*)(a + 0x1c), (float*)(b + 0x1c), f, f, &contact))
                return;
            break;
        case 3:
            SwapShapes_b4be50(a, b);
            FUN_00b4b320(a, b, &contact, f);
            break;
        default: return;
        }
        break;
    case 3:
        FUN_00b3e3e0(a, b, &contact, f);
        break;
    default:
        return;
    }

    const int count = contact.m_count;
    if (count > 0) {
        const float depth = Length_b4be50(contact.m_separation);
        for (int i = 0; i < count; ++i)
            FUN_00b4bc20(a, b, &contact.m_pointA[i].x, &contact.m_normal.x, depth, f);
    }
}

// @ 0x00b4c0e0
void __cdecl FUN_00b4c0e0(float f)
{    typedef void* (__thiscall* GetNodeFn)(void*, void*);
    uint count = n00bbaa80::StarGridCount((unsigned int*)g_167eb70_s00b4_b590->mpObjectGrid);
    void* it = StarGridNextFree((const int*)g_167eb70_s00b4_b590->mpObjectGrid, (int*)&count);
    while (it != 0) {
        void* k = *(void**)it;
        _ReadWriteBarrier();
        void* ht1 = g_167eb70_s00b4_b590->mObjects;
        void* e = ((GetNodeFn)FUN_00b721d0)(ht1, k);
        it = *((void**)it + 1);
        void* ht2 = g_167eb70_s00b4_b590->mObjects;
        void* o = ((GetNodeFn)FUN_00b721d0)(ht2, it);
        if (e != 0 && o != 0) FUN_00b4be50((char*)e, (char*)o, f);
        it = StarGridNextFree((const int*)g_167eb70_s00b4_b590->mpObjectGrid, (int*)&count);
    }}

// @ 0x00b4c170
void __fastcall FUN_00b4c170(void* self, int /*edx*/, int mode)
{
    Sim_s00b4_c270* sim = (Sim_s00b4_c270*)self;
    if (sim->mCurrentMode == mode) return;

    sim->mEnabled = 1;
    sim->mField2c = 1;
    g_167eb88 = 0;

    switch (mode) {
    case 0x01654c01:
        sim->mMode = 0;
        sim->mFlag25 = 1;
        sim->mFlag26 = 0;
        sim->mFlag27 = 1;
        sim->mFlag28 = 0;
        g_1569ab8 = 1;
        sim->mField2c = 0;
        break;
    case 0x01654c02:
        sim->mMode = 1;
        break;
    case 0x01654c10:
        sim->mMode = 0;
        sim->mFlag25 = 1;
        sim->mFlag26 = 1;
        sim->mFlag27 = 0;
        sim->mFlag28 = 1;
        g_1569ab8 = (g_15acb40 == 0);
        sim->mField2c = 0;
        break;
    case 0x01654c00:
    case 0x01654c04:
    case 0x01654c05:
        sim->mMode = 2;
        break;
    default:
        sim->mMode = 2;
        break;
    }

    FUN_00b4b910((uint)mode);
    sim->mCurrentMode = mode;

    switch (mode) {
    case 0x01654c00:
    case 0x01654c01:
    case 0x01654c02:
    case 0x01654c04:
    case 0x01654c05:
    case 0x01654c10:
        if (g_167eb75 == 0) g_167eb75 = 1;
        break;
    }
}

// What tick reads of a simulated body and of its proxy in the world.
struct TickBody_s00b4_c270 {
    char pad00[0x50];
    uint mFlags;                // +0x50
    char pad54[0x1c];
    bool mFlag70;               // +0x70
    char pad71[4];
    bool mFlag75;               // +0x75

    bool TestFlags50() const { return (mFlags & 1) != 0 && ((mFlags & 0x10) == 0 || (mFlags & 0x20) != 0); }
};
struct TickProxy_s00b4_c270 {
    int  pad00;
    int  mState;                // +0x04
    char pad08[0x2d];
    bool mFlag35;               // +0x35
    char pad36[0x0a];
    TickBody_s00b4_c270* mpBody;   // +0x40

    bool IsTicked() const
    {
        switch (mState) {
        case 0: return mpBody->mFlag75 && (mpBody->mFlag70 || mFlag35);
        case 1: return mpBody->mFlag75 && (mpBody->mFlag70 || mFlag35);
        case 2: return true;
        }
        return false;
    }
    bool IsAvailable() const
    {
        TickBody_s00b4_c270* const body = mpBody;
        if (body != 0) {
            void* const creature = ((VObjB8*)body)->vb8(0xce9f6639);
            if (creature != 0)
                return !(*((unsigned char*)creature + 0xf90) != 0 && FUN_00c0c2f0(creature) != 0);
        }
        return ((VObj48*)mpBody)->v48() == false;
    }
};

// @ 0x00b4c270
void Sim_s00b4_c270::tick(uint param)
{
    const float dt = (float)param * C_13f9428;

    if (FUN_01021260() != 0) {
        const float temperature = ((cPlanet_s00c8_30f0*)FUN_01021260())->GetTemperatureScore();
        g_167eb74 = FUN_01049c40(GetTerraformTuning()) > temperature;
    }

    if (mMode == 0 && g_167ecd0 != 0)
        FUN_00b54b80();

    if (mEnabled == 0)
        return;

    SP::UpdateMovementGroups(dt);

    switch (mMode) {
    default:
        for (uint* it = mpObjBegin, *end = mpObjEnd; it != end; ++it) {
            TickBody_s00b4_c270* const body = (TickBody_s00b4_c270*)*it;
            if (body != 0 && body->mFlag75)
                FUN_00b4a720((Loco*)body, param, mFlag30, 1);
        }
        break;

    case 1: {
        ++g_167eb70_s00b4_c270->f0;

        // Objects the world does not know yet move on their own.
        for (uint* it = mpObjBegin, *end = mpObjEnd; it != end; ++it) {
            TickBody_s00b4_c270* const body = (TickBody_s00b4_c270*)*it;
            if (body != 0 && body->mFlag75) {
                const Iter last = g_167eb70_s00b4_c270->ht58.end();
                const uint key = (uint)body;
                if (g_167eb70_s00b4_c270->ht58.find(key).node == last.node)
                    FUN_00b4a720((Loco*)body, param, mFlag30, 1);
            }
        }

        for (Iter it = mObjTable.begin(), end = mObjTable.end(); it.node != end.node; mObjTable.advance(it)) {
            TickBody_s00b4_c270* const body = *(TickBody_s00b4_c270**)it.node;
            if (body->TestFlags50()) {
                F_b47ee0((cObj*)body);
                body->mFlags &= ~1u;
            }
        }

        for (uint* it = mpObjBegin, *end = mpObjEnd; it != end; ++it) {
            TickBody_s00b4_c270* const body = (TickBody_s00b4_c270*)*it;
            if (body->TestFlags50())
                F_b47ee0((cObj*)body);
        }

        {
            int index = FUN_00e31100(g_167eb70_s00b4_c270->iter3c);
            for (TickProxy_s00b4_c270* proxy = (TickProxy_s00b4_c270*)((Recv*)g_167eb70_s00b4_c270->iter3c)->FUN_00b72230(&index); proxy != 0;
                 proxy = (TickProxy_s00b4_c270*)((Recv*)g_167eb70_s00b4_c270->iter3c)->FUN_00b72230(&index)) {
                if (!proxy->IsTicked())
                    continue;
                if (proxy->mState == 0) {
                    const bool available = proxy->IsAvailable();
                    FUN_00b4a720((Loco*)proxy->mpBody, param, mFlag30, available);
                    ((cSpatialProxy*)proxy)->Refresh();
                    if (!available)
                        ((cThing_s00b45ca0*)proxy)->Update(dt);
                } else {
                    ((cSpatialProxy*)proxy)->Refresh();
                    ((cThing_s00b45ca0*)proxy)->Update(dt);
                }
            }
        }

        FUN_00b4c0e0(dt);
        FUN_00b4b4a0();
        Fn_00b46d10(dt);
        FUN_00b48ea0(dt);
        break;
    }

    case 0:
        if (g_167ecd0 != 0)
            ((Recv*)this)->FUN_00b57c40(param);
        break;
    }

    if (FUN_01021080() == 0)
        ((cSim_s00b4_8110*)this)->Fn_00b48920();
}

// @ 0x00b4c5e0
void Sim_s00b4_c270::fwd(int /*unused*/, uint n)
{
    if (n > 0) ((Sim_s00b4_c270*)((char*)this - 4))->tick(n);
}

// @ 0x00b4c600
void SP::cGonzagoPhysics::IgnoreCollisions(SP::cSpatialObject* pA, SP::cSpatialObject* pB, float time)
{
    switch (mPhysicsMode) {
    case 0:
        FUN_00b57bf0(pA, pB, time);
        break;
    case 1: {
        World70_s00b4_c270* const w = g_167eb70_s00b4_c270;
        const uint nA = (uint)pA;
        const uint nB = (uint)pB;
        const Iter itA = w->ht58.find(nA);
        const Iter itB = w->ht58.find(nB);
        if (itA.node != w->ht58.end().node && itB.node != w->ht58.end().node) {
            const uint pairKey = ((uint(__cdecl*)(uint, uint))&FUN_00b3d700)(*(uint*)(*(uint*)((char*)itA.node + 4)),
                                              *(uint*)(*(uint*)((char*)itB.node + 4)));
            ((PairFloatVec*)&w->ht78)->FindOrInsert((const int&)pairKey) = time;
        }
        break;
    }
    }
}

// ---- byte-exact port of 0x00b4c6d0 and 0x00b4c9a0 (IndexTable) ----------------
namespace port_00b4c9a0 {
struct Value {
    unsigned first;
    int      mnData04[9];
};
struct Node {
    Value mValue;
    Node* mpNext;                   // +0x28
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
struct Result {
    Iterator first;
    bool     second;
    Result(Node* pNode, Node** pBucket, bool b) : first(pNode, pBucket), second(b) {}
};
struct Rehash {
    bool     first;
    unsigned second;
};
struct RehashPolicy {
    __forceinline Rehash GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const { Rehash r; As<PoolRehashPolicy*>(this)->GetRehashRequired((unsigned char*)&r, nBucketCount, nElementCount, nElementAdd); return r; }   // 0x00921440
};
struct KeyHash_s00b4c9a0 { unsigned operator()(unsigned k) const { return k; } };
struct Tag {};
// eastl::hashtable
struct IndexTable_s00b4c9a0 {
    KeyHash_s00b4c9a0 mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Node* DoFindNode(Node* pNode, const unsigned& k) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }
    Node* DoAllocateNode(const Value& value);                       // 0x00b4c6d0
    void   DoRehash(unsigned nBucketCount);                         // 0x00b3f100
    Result DoInsertValue(const Value& value, Tag);
};

// @ 0x00b4c6d0
__declspec(noinline) Node* IndexTable_s00b4c9a0::DoAllocateNode(const Value& value)
{
    const char* const src = (const char*)&value;
    char* node = (char*)operator new[](0x2c, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    if (node != 0) {
        *(uint*)(node + 0)  = *(uint*)((char*)src + 0);
        void* p = *(void**)((char*)src + 4);
        *(void**)(node + 4) = p;
        if (p != 0) ((RefObj_s00b4_c270*)p)->AddRef();
        ((Recv*)(node + 8))->FUN_00b41c80((char*)src + 8);
    }
    *(uint*)(node + 0x28) = 0;
    return (Node*)node;
}
}  // namespace port_00b4c9a0

// @ 0x00b4c730
void __cdecl FUN_00b4c730(void* obj)
{    // CreateGameDataVector declared at global scope
    // Fn_00d3d420 is declared at global scope

    char* o = (char*)obj;
    void* t = *(void**)(o + 0x80);
    void* h;
    if (t != 0)
        h = ((VObjB8*)t)->vb8(0xce9f6639);
    else
        h = 0;

    void* nm  = SP::NounManager();
    void* vec = ((Recv*)nm)->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                          (void*)FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8);
    void* sub = (char*)h + 0xc0;
    void* p   = ((VSubC0*)sub)->v2c();
    struct FlagTag { bool mValue; };
    FlagTag fl = { false };
    int   r   = ((int(__cdecl*)(void*, void*, FlagTag))FUN_00ac9310)((char*)vec + 4, p, fl);
    if (r != 0) ((Recv*)r)->FUN_00c01350(obj);
}

// @ 0x00b4c7c0
void __cdecl FUN_00b4c7c0(void* obj)
{    // CreateGameDataVector declared at global scope
    // Fn_00d3d420 is declared at global scope

    char* o = (char*)obj;
    void* t = *(void**)(o + 0x80);
    void* h;
    if (t != 0)
        h = ((VObjB8*)t)->vb8(0xce9f6639);
    else
        h = 0;

    void* nm  = SP::NounManager();
    void* vec = ((Recv*)nm)->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                          (void*)FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8);
    void* sub = (char*)h + 0xc0;
    void* p   = ((VSubC0*)sub)->v2c();
    struct FlagTag { bool mValue; };
    FlagTag fl = { false };
    int   r   = ((int(__cdecl*)(void*, void*, FlagTag))FUN_00ac9310)((char*)vec + 4, p, fl);
    if (r != 0) ((Recv*)r)->FUN_00c015e0(obj);
}

struct ObstacleList_s00b4c850 {                 // eastl::vector
    char** mpBegin;
    char** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    char*& operator[](int i) { return mpBegin[i]; }
};
struct ObstacleData_s00b4c850 { int mPad00; ObstacleList_s00b4c850 mObstacles; };
extern "C" void FUN_00ad48b0();
const uint32_t kGameDataUFO_s00b4c850 = 0x018ebadc;   // noun type id

static inline char* GetUFO_s00b4c850(void* obj)
{
    VObjB8* loco = *(VObjB8**)((char*)obj + 0x80);
    return loco ? (char*)loco->vb8(0xb033b403) : 0;
}

// @ 0x00b4c850
void __cdecl FUN_00b4c850(void* obj, void* arg2)
{
    char* self = GetUFO_s00b4c850(obj);
    if (!self)
        return;

    const float* velocity = (const float*)((Loco_s00d2_0610*)*(void**)((char*)obj + 0x80))->GetVelocity();
    if (velocity[0] == DAT_0167eb8c && velocity[1] == g_167eb90 && velocity[2] == g_167eb94)
        return;

    int i = 0;
    Recv* nouns = (Recv*)SP::NounManager();
    ObstacleData_s00b4c850* data = (ObstacleData_s00b4c850*)nouns->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                                           (void*)FUN_00ad48b0, (void*)FUN_00b1e500, (void*)kGameDataUFO_s00b4c850);
    ObstacleList_s00b4c850& obstacles = data->mObstacles;
    int count = obstacles.size();
    for (i = 0; i < count; ++i) {
        char* other = obstacles[i];
        if (other && other != self && *(bool*)(other + 0xa4) && *(bool*)(other + 0xa9) && !(*(uchar*)(other + 0x84) & 0x10)) {
            VSub34* body = (VSub34*)(other + 0x34);
            float* position = (float*)body->v2c();
            FUN_00b48f20((float*)obj, ((VSub34*)(self + 0x34))->v34() * gForceScale, position, body->v34() * gForceScale);
        }
    }
}

namespace port_00b4c9a0 {
// @ 0x00b4c9a0
Result IndexTable_s00b4c9a0::DoInsertValue(const Value& value, Tag)
{
    const unsigned c = mHash(value.first);
    unsigned       n = c % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[n], value.first);
    if (pNode == 0) {
        const Rehash bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        Node* const  pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return Result(pNodeNew, mpBucketArray + n, true);
    }
    return Result(pNode, mpBucketArray + n, false);
}
}  // namespace port_00b4c9a0

// The eastl::hash_map<object, TargetEntry> searched by Sim_s00b4_c270::caf0.
struct TargetMap_00b4caf0 {
    struct RehashPolicy {
        float mfMaxLoadFactor;
        float mfGrowthFactor;
        unsigned mnNextResize;
    };
    struct PriceNode { unsigned mKey; RefObj_s00b4_c270* mpObject; PriceNode* mpNext; };
    struct PriceTable {                 // eastl::hash_map
        unsigned mHash;
        void**   mpBucketArray;
        unsigned mnBucketCount;
        unsigned mnElementCount;
        RehashPolicy mRehashPolicy;
        unsigned mAllocator;
        PriceTable() : mnBucketCount(0), mnElementCount(0)
        {
            mRehashPolicy.mfMaxLoadFactor = 1.0f;
            mRehashPolicy.mfGrowthFactor = 2.0f;
            reset();
        }
        void reset()
        {
            mnBucketCount = 1;
            mpBucketArray = (void**)g_154df28;
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = 0;
        }
        PriceTable(const PriceTable& other) { ((Recv*)this)->FUN_00b41c80((void*)&other); }
        ~PriceTable()
        {
            clear();
            if (mnBucketCount > 1)
                operator delete[](mpBucketArray);
        }
        __declspec(noinline) void DoFreeNodes(void** buckets, unsigned count)
        {
            for (unsigned i = 0; i < count; ++i) {
                PriceNode* node = (PriceNode*)buckets[i];
                while (node) {
                    PriceNode* const current = node;
                    node = node->mpNext;
                    if (current->mpObject)
                        current->mpObject->Release();
                    operator delete[](current);
                }
                buckets[i] = 0;
            }
        }
        void clear()
        {
            DoFreeNodes(mpBucketArray, mnBucketCount);
            mnElementCount = 0;
        }
    };
    struct TargetEntry {
        EA::AutoRefCount<RefObj_s00b4_c270> object;
        PriceTable byPrice;
    };
    struct TargetValue {
        unsigned first;
        TargetEntry second;
        TargetValue(const unsigned& key, const TargetEntry& entry) : first(key), second(entry) {}
    };
    port_00b4c9a0::Result insert(const TargetValue& value) { return ((port_00b4c9a0::IndexTable_s00b4c9a0*)this)->DoInsertValue((const port_00b4c9a0::Value&)value, port_00b4c9a0::Tag()); }
    TargetValue* end() { return ((TargetValue**)((HT_s00b4_c270*)this)->arr)[((HT_s00b4_c270*)this)->count]; }
struct TargetNode { TargetValue mValue; TargetNode* mpNext; };
    unsigned mHash;
    void**   mpBucketArray;
    unsigned mnBucketCount;
    // 0x00b41b30, eastl::hashtable::find
    __declspec(noinline) Iter FUN_00b41b30(const unsigned& key)
    {
        const unsigned bucketCount = mnBucketCount;
        void** const buckets = mpBucketArray;
        void** const bucket = buckets + key % bucketCount;
        for (TargetNode* node = (TargetNode*)*bucket; node; node = node->mpNext)
            if (key == node->mValue.first) {
                Iter found;
                found.node = node;
                found.bucket = bucket;
                return found;
            }
        return Iter(buckets + bucketCount);
    }
};

// @ 0x00b4ca60
void __fastcall FUN_00b4ca60(void* /*self*/, int /*edx*/, void** arr, uint n)
{
    for (uint i = 0; i < n; ++i) {
        char* next = (char*)arr[i];
        while (next != 0) {
            char* node = next;
            next = *(char**)(node + 0x28);
            HT_s00b4_c270*   ht   = (HT_s00b4_c270*)(node + 8);
            ht->freePairs(ht->arr, ht->count);
            ht->f0c = 0;
            if (ht->count > 1) operator delete[](ht->arr);
            void* r = *(void**)(node + 4);
            if (r != 0) ((RefObj_s00b4_c270*)r)->Release();
            operator delete[](node);
        }
        arr[i] = 0;
    }
}

// @ 0x00b4caf0
void* Sim_s00b4_c270::caf0(const void* key)
{
    const Iter it = ((TargetMap_00b4caf0*)this)->FUN_00b41b30(*(const unsigned*)key);
      const HT_s00b4_c270* const table = (const HT_s00b4_c270*)this;
    if (it.node != table->arr[table->count])
        return &((TargetMap_00b4caf0::TargetValue*)it.node)->second;
    return &((TargetMap_00b4caf0::TargetValue*)((TargetMap_00b4caf0*)this)->insert(TargetMap_00b4caf0::TargetValue(*(const unsigned*)key, TargetMap_00b4caf0::TargetEntry())).first.mpNode)->second;
}

// @ 0x00b4cbf0
void Sim_s00b4_c270::cbf0(void* obj, int mode)
{
    struct TargetEntry {
        AutoRefCountI<IRefCounted> object;
        HashUIntARC byPrice;
    };
    void* object = static_cast<void* volatile&>(obj);
    void* target;
    if (object && ((VObj24*)object)->v24(0x100e7b1c, &obj)) {
        Variant* property = static_cast<Variant*>(obj);
        unsigned short kind = property->mType;
        void** src;
        if (kind == 10 || kind == 0x10) {
            if (property->mFlags & 0x30)
                src = reinterpret_cast<void**>(property->mData);
            else
                src = kind ? reinterpret_cast<void**>(&property->mData) : 0;
        } else {
            src = (void**)&g_164dc58;
        }
        target = *src;
    } else {
        target = 0;
    }
    obj = target;
    if (!target)
        return;
    Sim_s00b4_c270* table = reinterpret_cast<Sim_s00b4_c270*>(mTargetTable);
    TargetEntry* node = static_cast<TargetEntry*>(table->caf0(&obj));
    switch (mode) {
    case 1:
        node->object = static_cast<IRefCounted*>(object);
        break;
    case 3:
        if (((VObj1C*)object)->v1c(0x2e8a5149)) {
            obj = (void*)GetTutorialToolPrice(object, 0x2e8a5149, 0);
            *reinterpret_cast<AutoRefCountI<IRefCounted>*>(
                node->byPrice.Lookup(reinterpret_cast<unsigned*>(&obj))) = static_cast<IRefCounted*>(object);
        }
        break;
    }
}

struct R_s00b4ccc0 {
    static unsigned char g_0167eb70[];
    static void __cdecl FUN_00b4d8c0(...);
    static void __cdecl FUN_00bbb100(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014611dc[];
extern "C" unsigned char g_014611e0[];
extern "C" unsigned char g_01461230[];
struct C_007611f0_s00b4ccc0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_00b41e20_s00b4ccc0 { void FUN_00b41e20(unsigned int, unsigned int); };
struct il2c_m1_00b4ccc0 {
    __forceinline void f_s00b4ccc0(int t1009) {
        ((void (__thiscall*)(void*, int, int))&FUN_00b4ca60)(this, *(int*)((char*)this + 4), *(int*)((char*)this + 8));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            R_s00b4ccc0::FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        }
    }
};
struct il2c_m2_00b4ccc0 {
    __forceinline void f_s00b4ccc0(int t1009) {
        int t1050;
        ((C_00b41e20_s00b4ccc0*)((int)this))->FUN_00b41e20((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1050 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            if (t1050 != (int)*(int*)((char*)((int)this) + 48)) {
                if ((unsigned int)(t1050) >= (unsigned int)*(int*)((char*)((int)this) + 36) && (unsigned int)(t1050) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                    *(int*)((char*)(t1050)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                    *(int*)((char*)((int)this) + 28) = (int)(t1050);
                } else {
                    R_s00b4ccc0::FUN_00f47380((unsigned int)(t1050));
                }
            }
        }
    }
};
struct il2c_m3_00b4ccc0 {
    __forceinline void f_s00b4ccc0(int t1009) {
        ((C_007611f0_s00b4ccc0*)((int)this))->FUN_007611f0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            R_s00b4ccc0::FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        }
    }
};
// @ 0x00b4ccc0
void __fastcall FUN_00b4ccc0(void* self)
{
    int t1004 = (int)self;
    *(int*)t1004 = (int)g_01461230;
    *(int*)((char*)t1004 + 4) = (int)g_014611e0;
    *(int*)((char*)t1004 + 8) = (int)g_014611dc;
    FUN_00b4d8c0();
    if (((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70))) != 0) {
        ((cObjectPool*)(((int)(((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70))) + 60))))->Destroy();
        ((cObjectPool*)(((int)(((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70))) + 8))))->Destroy();
        R_s00b4ccc0::FUN_00bbb100((unsigned int)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70)))) + 4)))));
        int t1025 = ((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70)));
        if (((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70))) != 0) {
            ((cObj45170*)(((int)((int)(*(int*)R_s00b4ccc0::g_0167eb70)))))->Destroy();
            R_s00b4ccc0::FUN_00f47380(t1025);
        }
        *(int*)R_s00b4ccc0::g_0167eb70 = 0;
    }
    ((il2c_m1_00b4ccc0*)((int)(t1004 + 5320)))->f_s00b4ccc0(0);
    ((il2c_m2_00b4ccc0*)((int)(t1004 + 1148)))->f_s00b4ccc0(0);
    ((ObjVec_s00ad_92d0*)(t1004 + 96))->Destroy();
    ((il2c_m3_00b4ccc0*)((int)(t1004 + 64)))->f_s00b4ccc0(0);
    ((cGonzagoSubsystem*)(t1004 + 4))->cGonzagoSubsystem::~cGonzagoSubsystem();
    *(int*)t1004 = (int)g_013eb394;
}

// @ 0x00b4ce30
void Sim_s00b4_c270::ce30(void* obj)
{
    uint v;
    void* p;
    if (obj != 0 && ((VObj24*)obj)->v24(0xa55a5cee, &p)) {
        unsigned short k = *(unsigned short*)((char*)p + 0x12);
        const uint* pv;
        if (k == 9 || k == 0x10) {
            if ((*(uchar*)((char*)p + 0x10) & 0x30) != 0) pv = *(const uint**)p;
            else pv = k ? (const uint*)p : 0;
        } else {
            pv = (const uint*)&g_defaultInt;
        }
        v = *pv;
    } else {
        v = 1;
    }

    switch (v) {
    case 0:
        ((Recv*)this)->FUN_00b41390(obj);
        break;
    case 1:
        cbf0(obj, 1);
        break;
    case 2:
        FUN_00b4fd80((IVarHost*)obj);
        break;
    case 3:
        cbf0(obj, 3);
        break;
    }
}

struct ContextInfo {
    char pad00[0x14];
    cSPVector3 position;
    char pad20[0x5c - 0x20];
    unsigned active;
};
struct SceneMessage {
    unsigned header[2];
    union { unsigned kind; float x; };
    unsigned pad0c;
    union { void* object; unsigned key; float y; };
    unsigned pad14;
    union { unsigned value; float z; };
    unsigned pad1c;
    float radius;
};

// @ 0x00b4cee0
uchar __fastcall FUN_00b4cee0(void* self, int /*edx*/, uint msg, char* data)
{
    SceneMessage* event = (SceneMessage*)data;
    Sim_s00b4_c270* sim = (Sim_s00b4_c270*)self;
    switch (msg) {
    case 0x1a0219e: {
        void* object = event->object;
        if (event->kind == 3)
            ((void (__thiscall*)(void*, void*))FUN_00b4b590)(self, object);
        if (event->kind == 4)
            ((cMoverOwner*)self)->Register((cRegistrarObject*)object);
        break;
    }
    case 0xf62def: {
        uint key = event->key;
        uint value = event->value;
        if (key == 0x2a8cb47) {
            EA::AutoRefCount<RefObj_s00b4_c270> ref;
            void* manager = SP::PropertyManager();
            typedef bool (__thiscall* Lookup)(void*, uint, uint, RefObj_s00b4_c270**);
            if (((Lookup)VFN(manager, 0x2c))(manager, value, 0x2a8cb47, ref.AsPPTypeParam()))
                sim->ce30(ref.get());
        } else if (!key && value == 0x93e8e9b7)
            FUN_00b41020();
        break;
    }
    case 0x182c582: {
        SP::cPlanetModel* planet = SP::PlanetModel();
        if (!planet || !planet->mpISphere)
            break;
        cSPVector3 dir(event->x, event->y, event->z);
        if (C_13f9428 > dir.y * dir.y + dir.z * dir.z + dir.x * dir.x)
            break;
        cSPVector3 pos = planet->DirectionToSurfacePosition(dir);
        float r2 = event->radius * event->radius;
        ((PlanetWatcher*)self)->Update();
        uint* it = sim->mpObjBegin;
        _ReadWriteBarrier();
        uint* end = sim->mpObjEnd;
        for (; it != end; ++it) {
            ContextInfo* object = ((Spatial*)*it)->GetContext();
            if (object->active) {
                cSPVector3& point = object->position;
                float dx = point.x - pos.x;
                float dy = point.y - pos.y;
                float dz = point.z - pos.z;
                if (r2 > dz * dz + dy * dy + dx * dx)
                    point = planet->DirectionToSurfacePosition(point);
            }
        }
        break;
    }
    case 0x25630b7:
    case 0x31018b9:
        g_167ece0 = 1;
        break;
    }
    return 0;
}

struct R_s00b4d140 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b4d140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int);
};
struct il2c_vc1_s00b4d140 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00b4d140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc3_s00b4d140 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b4d140
void Sim_s00b4_c270::d140()
{
    int v_l32[3];
    int v_l20[5];
    int t1001 = 0;
    (v_l32[1]) = (int)this;
    if ((int)mReentry == t1001) {
        int t1008 = (int)SP::PropertyManager();
        (v_l32[0]) = t1001;
        (v_l20[0]) = t1001;
        (v_l20[1]) = t1001;
        (v_l20[2]) = t1001;
        ((il2c_vc0_s00b4d140*)(int)SP::PropertyManager())->s18(44616519, ((int)&v_l20));
        int t1019 = (v_l20[0]);
        int t1020 = (v_l20[1]);
        int t1021 = t1019;
        (v_l32[2]) = t1020;
        if (t1019 != t1020) {
            do {
                int t1023 = (v_l32[0]);
                int t1024 = *(int*)t1021;
                if (t1023 != t1001) {
                    il2c_vc1_s00b4d140* __restrict rq1 = (il2c_vc1_s00b4d140*)t1023;
                    (v_l32[0]) = t1001;
                    _ReadWriteBarrier();
                    rq1->s1();
                }
                if ((unsigned char)((int)((il2c_vc2_s00b4d140*)t1008)->s11(t1024, 44616519, ((int)&v_l32))) != (unsigned char)0) {
                    ((Sim_s00b4_c270*)(v_l32[1]))->ce30((void *)(v_l32[0]));
                }
                t1021 = t1021 + 4;
            } while (t1021 != (v_l32[2]));
            t1019 = (v_l20[0]);
        }
        if (t1019 != t1001) {
            if (*(int*)((char*)t1019 - 4) != t1001) {
                R_s00b4d140::FUN_00f47380(t1019);
            }
        }
        int t1048 = (v_l32[0]);
        if (t1048 != t1001) {
            ((il2c_vc3_s00b4d140*)t1048)->s1();
        }
    }
}

// ---- nonmatching reconstruction of slice s00b4d220 (GB1 ctor / phys helpers) --
struct CCB_s00c0_ce80 { void dd70(float* p, float v); };   // 0x00c0dd70
extern const float kF_13eecd8;   // 0x013eecd8
namespace ns00b4d220 {
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;

static inline u32  ld32(char* b, u32 off) { return *(u32*)(b + off); }
static inline void st32(char* b, u32 off, u32 v) { *(u32*)(b + off) = v; }
static inline u8   ld8 (char* b, u32 off) { return *(u8*)(b + off); }
static inline void st8 (char* b, u32 off, u8 v) { *(u8*)(b + off) = v; }
static inline float ldf(char* b, u32 off) { return *(float*)(b + off); }
static inline void stf (char* b, u32 off, float v) { *(float*)(b + off) = v; }

struct HkObj {
    void  aef7e0(const float* v) { As<SP::cHavokLocomotiveController*>(this)->SetPosition(*As<const hkVector4_s00ae_f610*>(v)); }   // 0x00aef7e0
    float* aef400() { return As<float*>(As<Owner_s00ae_f400*>(this)->GetPending()); }   // 0x00aef400
    i32*  find961(i32* out, i32 key) { return (i32*)As<D961*>(this)->Find(As<int*>(out), (int)key); }   // 0x00496140
    void  c0dd70(const float* src, float v);                  // 0x00c0dd70
    void  c41d60(const float* v);                            // 0x00c41d60
    float* politicalID();                                    // 0x0097e850 (returns this+0x10)
    void  b4d140();                                          // 0x00b4d140
    void  b72080(int a, int b);                              // 0x00b72080
    void  b4b1d0(char* a, char* b);                          // 0x00b4b1d0
    void  b46ff0();                                          // 0x00b46ff0
    void  b4d930();                                          // 0x00b4d930
    void* gonzagoCtor();                                     // 0x00b5b960
};

typedef float* (HkObj::*PMemGetVec)();                        // vt+0x2c / vt+0x68 return a vec3
typedef u32    (HkObj::*PMemTagInt)(u32 tag);                 // vt+0xb8 tag query
typedef float* (HkObj::*PMemGetMatrix)();                     // vt+0x30 returns a transform
typedef void   (HkObj::*PMemSetVec)(const float* v);          // vt+0x38 set position

static inline PMemGetVec    slotGetVec(u32 a)    { PMemGetVec p;    *(u32*)&p = a; return p; }
static inline PMemTagInt    slotTagInt(u32 a)    { PMemTagInt p;    *(u32*)&p = a; return p; }
static inline PMemGetMatrix slotGetMatrix(u32 a) { PMemGetMatrix p; *(u32*)&p = a; return p; }
static inline PMemSetVec    slotSetVec(u32 a)    { PMemSetVec p;    *(u32*)&p = a; return p; }

void* __cdecl ResourceMan_GetManager(void);                 // 0x0067dcd0
__forceinline u8 Obj_59ab70(const float* v) { return ((u8(__cdecl*)(const float*))&::IsValidDirection)(v); }   // 0x0059ab70
void* __cdecl Obj_bbbe10(u32 a, u32 b);                     // 0x00bbbe10 thunk -> 0x00bbb500
void* __cdecl EAAllocate(u32 size, const char* cat, int a, int b, int c, int d); // 0x00f473a0
void  __cdecl Obj_b5a410(void);                             // 0x00b5a410

extern "C" char g_1461330[];
extern "C" char g_13eb384[];    // 0x013eb384  base vtable
extern "C" char g_14611e0[];    // 0x014611e0
extern "C" char g_1461230[];    // 0x01461230
extern "C" char g_14611dc[];    // 0x014611dc
extern "C" char g_154df28[];    // 0x0154df28
extern "C" char g_1461268[];    // 0x01461268  "Simulator/cPhysics"
extern "C" float g_f1486110;    // 0x01486110
extern char  g_useSabotage;              // 0x0167ecd8
extern char* g_physObj;                  // 0x0167ecd0
extern char* g_physPool;                 // 0x0167eb70
extern char* g_someGlobal;               // 0x0167eb88

}  // namespace ns00b4d220
void __fastcall FUN_00b4d930(char* self);
namespace ns00b4d220 {
struct RehashPolicy_00b4d220 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    u32   mnNextResize;
    };
struct HashTable_00b4d220 {
    u32   mPad;
    void* mpBucketArray;
    u32   mnBucketCount;
    u32   mnElementCount;
    RehashPolicy_00b4d220 mRehashPolicy;
    __forceinline void construct() { mRehashPolicy.mfMaxLoadFactor = 1.0f; mRehashPolicy.mfGrowthFactor = g_f1470f1c; mRehashPolicy.mnNextResize = 0; reset(); }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void*)g_154df28;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct FixedVector_00b4d220 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    u32   mPad[2];
    u32   mnHeader;
    char  mBuffer[0x400];
    u32   mnSize;                 // +0x418, zeroed by the caller
    __forceinline void construct() { char* p = mBuffer; mpBegin = p; mpEnd = p; mpCapacity = p + 0x400; mnHeader = 0; }
};
// @ 0x00b4d220
void* __fastcall FUN_00b4d220(char* self)
{
    st32(self, 0, (u32)(size_t)g_13eb384);
    ((::cGonzagoSubsystem*)(self + 4))->cGonzagoSubsystem::cGonzagoSubsystem();

    stf(self, 0x34, g_f1486110);
    stf(self, 0x38, ::kF_13eecd8);
    st32(self + 4, 0, (u32)(size_t)g_14611e0);
    st32(self, 0, (u32)(size_t)g_1461230);
    st32(self, 0x8, (u32)(size_t)g_14611dc);
    st32(self, 0x20, 2);
    st8(self, 0x24, 1);
    st8(self, 0x25, 1);
    st8(self, 0x27, 1);
    st8(self, 0x30, 1);
    st8(self, 0x32, 1);
    st32(self, 0x3c, 0xffffffffu);
    st8(self, 0x26, 0);
    st8(self, 0x28, 0);
    st8(self, 0x31, 0);
    ((HashTable_00b4d220*)(self + 0x40))->construct();
    ((FixedVector_00b4d220*)(self + 0x60))->construct();
    st32(self, 0x478, 0);
    ((::B4B1D0*)(self + 0x47c))->init(TableHash_00b4b1d0(), TableEqual_00b4b1d0());
    ((HashTable_00b4d220*)(self + 0x14c8))->construct();
    g_someGlobal = 0;
    Obj_b5a410();
    ::FUN_00b4d930(self);
    char* pool = (char*)::operator new[](0xbc, g_1461268, 0, 0u, (const char*)0, 0);
    pool = pool ? (char*)((::cHolder*)pool)->Init() : 0;
    g_physPool = pool;
    *(u32*)pool = 0;
    *(u32*)(g_physPool + 4) = (u32)(size_t)Obj_bbbe10(0x1000, 0x1000);
    ((::cObjectPool*)(g_physPool + 8))->Init(0x3c, 0x800);
    ((::cObjectPool*)(g_physPool + 0x3c))->Init(0x138, 0x1000);
    ((::Sim_s00b4_c270*)self)->d140();
    ::FUN_00b41020();
    return self;
}
}  // namespace ns00b4d220

// @ 0x00b4d3f0
void* Blk50::copyFrom(const void* src)
{
    const float* s = (const float*)src;
    f[0] = s[0]; f[1] = s[1];
    f[4] = s[4]; f[5] = s[5]; f[6] = s[6]; f[7] = s[7];
    f[8] = s[8]; f[9] = s[9]; f[10] = s[10]; f[11] = s[11];
    f[12] = s[12]; f[13] = s[13]; f[14] = s[14]; f[15] = s[15];
    f[16] = s[16]; f[17] = s[17]; f[18] = s[18]; f[19] = s[19];
    return this;
}

// @ 0x00b4d470
void __cdecl FUN_00b4d470(char* dst, char* src)
{
    stf(dst, 0x4, ldf(src, 0x70));
    st32(dst, 0x8,  ld32(src, 0x10));
    st32(dst, 0xc,  ld32(src, 0x14));
    st32(dst, 0x10, ld32(src, 0x18));
    st32(dst, 0x14, ld32(src, 0x0));
    st32(dst, 0x18, ld32(src, 0x4));
    st32(dst, 0x1c, ld32(src, 0x8));
    st32(dst, 0x20, ld32(src, 0x80));
    st32(dst, 0x24, ld32(src, 0x84));
    st32(dst, 0x28, ld32(src, 0x88));
    st32(dst, 0x2c, ld32(src, 0x90));
    st32(dst, 0x30, ld32(src, 0x94));
    st32(dst, 0x34, ld32(src, 0x98));
    st32(dst, 0x38, ld32(src, 0x20));
    st32(dst, 0x3c, ld32(src, 0x24));
    st32(dst, 0x40, ld32(src, 0x28));
    st32(dst, 0x44, ld32(src, 0x30));
    st32(dst, 0x48, ld32(src, 0x34));
    st32(dst, 0x4c, ld32(src, 0x38));
    st32(dst, 0x50, ld32(src, 0x40));
    st32(dst, 0x54, ld32(src, 0x44));
    st32(dst, 0x58, ld32(src, 0x48));
    st32(dst, 0x5c, ld32(src, 0x50));
    st32(dst, 0x60, ld32(src, 0x54));
    st32(dst, 0x64, ld32(src, 0x58));
    stf(dst, 0x70, ldf(src, 0x60));
    stf(dst, 0x74, ldf(src, 0x64));
    st8(dst, 0x78, ld8(src, 0x6c));
    st8(dst, 0x79, ld8(src, 0x6d));
}

// @ 0x00b4d540
void* __fastcall FUN_00b4d540(char* self)
{
    char*& selfRef = self;
    stf(selfRef, 0x10, kFloatOne);
    st32(selfRef, 0x14, 2);
    st32(selfRef, 0x0, 0);
    st32(selfRef, 0x4, 0);
    st32(selfRef, 0x8, 0);
    st32(selfRef, 0xc, 0);
    st32(selfRef, 0x18, 0);
    stf(selfRef, 0x20, 0.0f);
    stf(selfRef, 0x24, 0.0f);
    stf(selfRef, 0x3c, 0.0f);
    stf(selfRef, 0x38, 0.0f);
    stf(selfRef, 0x34, 0.0f);
    stf(selfRef, 0x30, 0.0f);
    stf(selfRef, 0x40, 0.0f);
    stf(selfRef, 0x44, 0.0f);
    stf(selfRef, 0x48, 0.0f);
    stf(selfRef, 0x4c, 0.0f);
    stf(selfRef, 0x50, 0.0f);
    stf(selfRef, 0x54, 0.0f);
    stf(selfRef, 0x58, 0.0f);
    stf(selfRef, 0x5c, 0.0f);
    stf(selfRef, 0x60, 0.0f);
    stf(selfRef, 0x64, 0.0f);
    stf(selfRef, 0x68, 0.0f);
    stf(selfRef, 0x6c, 0.0f);
    st32(selfRef, 0x70, 0);
    return selfRef;
}

// @ 0x00b4d5d0
Rec74_s00b4d5d0* Rec74_s00b4d5d0::FUN_00b4d5d0(char* a, u32 b, float c, u32 d, u32 e, u32 f)
{
    float t1006;
    __declspec(align(16)) int il2c_al = 0;
    int t1003 = (int)this;
    *(int*)t1003 = (int)(((int)(*(int*)(char*)a)));
    *(int*)((char*)t1003 + 4) = (int)(((int)(*(int*)((char*)a + 4))));
    *(int*)((char*)t1003 + 8) = (int)(((int)(*(int*)((char*)a + 8))));
    *(int*)((char*)t1003 + 12) = (int)b;
    *(float*)((char*)t1003 + 16) = (float)(((float)((float)c)));
    float t1012 = (float)0;
    *(int*)((char*)t1003 + 20) = (int)d;
    *(int*)((char*)t1003 + 24) = (int)f;
    *(float*)((char*)t1003 + 32) = (float)t1012;
    *(float*)((char*)t1003 + 36) = (float)t1012;
    *(float*)((char*)t1003 + 60) = (float)t1012;
    *(float*)((char*)t1003 + 56) = (float)t1012;
    *(float*)((char*)t1003 + 52) = (float)t1012;
    *(float*)((char*)t1003 + 48) = (float)t1012;
    *(float*)((char*)t1003 + 64) = (float)t1012;
    *(float*)((char*)t1003 + 68) = (float)t1012;
    *(float*)((char*)t1003 + 72) = (float)t1012;
    *(float*)((char*)t1003 + 76) = (float)t1012;
    *(float*)((char*)t1003 + 80) = (float)t1012;
    *(float*)((char*)t1003 + 84) = (float)t1012;
    *(float*)((char*)t1003 + 88) = (float)t1012;
    *(float*)((char*)t1003 + 92) = (float)t1012;
    *(float*)((char*)t1003 + 96) = (float)t1012;
    *(float*)((char*)t1003 + 100) = (float)t1012;
    char* op1 = (char*)t1003 + 104;
    *(float*)op1 = (float)t1012;
    *(float*)((char*)t1003 + 108) = (float)t1012;
    *(int*)((char*)t1003 + 112) = (int)e;
    return (Rec74_s00b4d5d0*)t1003;
}

struct __declspec(align(16)) Vec4_s00b4d670 {
    float x, y, z, w;
};

// @ 0x00b4d670
float __cdecl FUN_00b4d670(float* n, float t, float* d, float s, float* out)
{
    const float f = -(t + 1.0f);
    Vec4_s00b4d670 v;
    v.x = d[0] * f;
    v.y = d[1] * f;
    v.z = d[2] * f;
    v.w = d[3] * f;
    const float dot = n[0] * v.x + n[1] * v.y + n[2] * v.z;
    out[0] = n[0] * dot;
    out[1] = n[1] * dot;
    out[2] = n[2] * dot;
    out[3] = n[3] * dot;
    return dot * s;
}

// @ 0x00b4d770
void __fastcall FUN_00b4d770(char* self)
{
    do {
        char* n = (char*)ld32(self, 0x18);
        if (!n) n = (char*)ld32(self, 0xc);
        if (*(u16*)(n + 4) != 0) *(u16*)(n + 6) = (u16)(*(u16*)(n + 6) + 1);
        self = (char*)ld32(self, 0x70);
    } while (self);
}

// ---- support for byte-exact 0x00b4d7a0 / 0x00b4d820 (slice s00b4d220) --------
extern "C" char g_1461330[];       // 0x01461330  hkSimpleShapePhantom vtable
extern float g_40f;                // 0x013eecd8
struct PropertyValue_s00b4d7a0 {
    unsigned __int64 m_data;
    PropertyValue_s00b4d7a0(float f) {
        union { float f; u32 u; } v;
        v.f = f;
        m_data = v.u;
    }
    PropertyValue_s00b4d7a0(int i) : m_data((__int64)i) {}
};
struct HkObj_s00b4d7a0 {
    void hkAddProperty(u32 a, PropertyValue_s00b4d7a0 v);          // 0x010825a0
    void hkPhantomCtor(const void* shape, const void* xform, u32 a); // 0x0108c750
};

// @ 0x00b4d7a0
void __cdecl FUN_00b4d7a0(char* self, float volume, u8 solid)
{
    ((HkObj_s00b4d7a0*)self)->hkAddProperty(2, PropertyValue_s00b4d7a0(volume));
    ((HkObj_s00b4d7a0*)self)->hkAddProperty(3, powf((volume * 3.0f) / (g_40f * 4.0f), 1.0f / 3.0f));
    ((HkObj_s00b4d7a0*)self)->hkAddProperty(8, PropertyValue_s00b4d7a0(solid ? 1 : 0));
}

// @ 0x00b4d820
void* __fastcall FUN_00b4d820(char* self, int, const void* shape, const void* xform, u32 a)
{
    ((HkObj_s00b4d7a0*)self)->hkPhantomCtor(shape, xform, a);
    *(u32*)(self + 0) = (unsigned)g_1461330;
    *(u8*)(self + 0x130) = 0;
    return self;
}

// @ 0x00b4d850
void __fastcall FUN_00b4d850(char* self, int, char* c)
{
    if (ld8(self, 0x130) != 0) return;
    if (ld8(c, 0x18) == 2 && ld8(c + ld32(c, 0x10), 0x130) != 0) return;
    ((HkObj*)self)->hkAddOverlapping(c);
}

// @ 0x00b4d880
void* __cdecl CreateRigidBody(const void* cinfo)
{
    typedef void* (__thiscall *AllocFn)(void* self, int size, u32 tag);
    void* mem = hkMemory::s_instance;
    void* p = ((AllocFn)(*(void***)mem)[0x10 / 4])(mem, 0xd0, 0x2a);
    *(u16*)((char*)p + 4) = 0xd0;
    void* body = ((RigidBody_s00b4d880*)p)->ctor(cinfo);
    ((RigidBody_s00b4d880*)body)->addEntityListener(&g_mgr_listeners);
    return body;
}

// @ 0x00b4d8c0
void __cdecl FUN_00b4d8c0(void)
{
    if (g_physObj != 0) g_physObj = 0;
}

// @ 0x00b4d930
__declspec(noinline) void __fastcall FUN_00b4d930(char* self)
{
    stf(self, 0x14e8, g_useSabotage ? g_scale3f : 0.0f);
    stf(self, 0x14ec, kFloatOne);
}

// @ 0x00b4d980
extern "C" int __fastcall FUN_00b4d980(char* self, int edx_unused, int a4)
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
    int t1021;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(t1002)) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002) + 8) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002) + 16) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1002) + 20) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002) + 24) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002) + 28) = (int)(t1011);
    *(float*)((char*)(t1002) + 32) = (float)(*(float*)((char*)(t1004) + 32));
    t1012 = (int)(*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002) + 36) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1004) + 40));
    t1014 = (int)(t1004 + (int)48);
    t1015 = (int)(t1002 + (int)48);
    *(int*)((char*)(t1002) + 40) = (int)(t1013);
    ((C_00b4d3f0*)(t1015))->FUN_00b4d3f0((unsigned int)(t1014));
    t1019 = (int)(*(int*)((char*)(t1004) + 128));
    *(int*)((char*)(t1002) + 128) = (int)(t1019);
    t1021 = (int)(t1002);
    return (int)(t1021);
}

// ---- nonmatching reconstruction of slice s00b4d220 (capsule helpers) ---------
namespace ns00b4d220 {

extern "C" float g_167ecf4[];         // 0x0167ecf4

// Two bodies and the contact between them.  The vectors are Havok's, all four lanes are computed.
struct ContactSolve_s00b4da40 {
    hkVector4 mNormal;                     // +0x00
    float m10[4];
    hkVector4 mVelocityA, mVelocityB;      // +0x20, +0x30
    hkVector4 mEndA, mEndB;                // +0x40, +0x50
    float mMassA, mMassB, mRestitution;    // +0x60, +0x64, +0x68
    float m6c;
    float mImpulse;                        // +0x70
    float m74[3];
    hkVector4 mImpulseA, mImpulseB;        // +0x80, +0x90
    float mSpeed;                          // +0xa0
};
static __forceinline float Dot3(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Length3(const hkVector4& v) { return (float)sqrt((double)Dot3(v, v)); }
static __forceinline float InverseLength3(const hkVector4& v)
{
    const float lengthSquared = Dot3(v, v);
    float inverse = 0.0f;
    if (lengthSquared != 0.0f)
        inverse = 1.0f / sqrtf(lengthSquared);
    return inverse;
}
static __forceinline void SetMul4(hkVector4& out, float s, const hkVector4& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    out.w = v.w;
    out.mul4(s);
}
static __forceinline void SetZero4(hkVector4& v) { v.x = v.y = v.z = v.w = 0.0f; }

// @ 0x00b4da40
bool __cdecl FUN_00b4da40(ContactSolve_s00b4da40* contact)
{
    __declspec(align(16)) hkVector4 axis;
    axis.setSub4(contact->mEndA, contact->mEndB);
    axis.mul4(InverseLength3(axis));

    __declspec(align(16)) hkVector4 velocity;
    velocity.setSub4(contact->mVelocityA, contact->mVelocityB);
    contact->mSpeed = Length3(velocity);

    const float inverseA = 1.0f / contact->mMassA;
    const float inverseB = 1.0f / contact->mMassB;
    velocity.mul4(-(1.0f + contact->mRestitution));

    __declspec(align(16)) hkVector4 weighted;
    SetMul4(weighted, inverseA + inverseB, contact->mNormal);
    contact->mImpulse = Dot3(velocity, axis) / Dot3(weighted, contact->mNormal);

    SetMul4(contact->mImpulseA, contact->mImpulse * inverseA, axis);
    SetMul4(contact->mImpulseB, -(contact->mImpulse * inverseB), axis);
    if (Dot3(contact->mImpulseA, axis) < 0.0f)
        SetZero4(contact->mImpulseA);
    if (Dot3(contact->mImpulseB, axis) > 0.0f)
        SetZero4(contact->mImpulseB);
    return contact->mImpulse != 0.0f;
}

struct R_s00b4dd70 {
    static void __cdecl FUN_0116dd1b(...);
    static int __cdecl FUN_0059ab70(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b4dd70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00b4dd70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00b4dd70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc3_s00b4dd70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
extern "C" unsigned char g_0167ecf4[];
struct C_0097e850_s00b4dd70 { int FUN_0097e850(); };
struct C_00c41d60_s00b4dd70 { int FUN_00c41d60(unsigned int); };
// @ 0x00b4dd70
void __cdecl FUN_00b4dd70(char* obj, char* gamedata)
{
    int t1013;
    int v_l20[4];
    int t18;
    int t1070;
    __declspec(align(16)) int il2c_al = 0;
    if ((int)gamedata != 0) {
        if ((int)obj != 0) {
            _ReadWriteBarrier();
            t1013 = ((int)((il2c_vc0_s00b4dd70*)obj)->s46((int)((int)&R_s00b4dd70::FUN_0116dd1b)));
        } else {
            _ReadWriteBarrier();
            t1013 = 0;
        }
        if (*(unsigned char*)((char*)obj + 164) == 1) {
            int t1017 = (int)((il2c_vc1_s00b4dd70*)obj)->s11();
            float t1020 = *(float*)((char*)t1017 + 4);
            _ReadWriteBarrier();
            float t1021 = *(float*)((char*)t1017 + 8);
            float t1022 = *(float*)t1017;
            (*(float*)&v_l20[1]) = t1020;
            *(float*)&v_l20[0] = t1022;
            (*(float*)&v_l20[2]) = t1021;
            (*(float*)&v_l20[3]) = (float)0;
            ((SP::cHavokLocomotiveController*)gamedata)->SetPosition(*(const hkVector4_s00ae_f610*)&v_l20);
        } else {
            int t1030 = (int)((C_0097e850_s00b4dd70*)gamedata)->FUN_0097e850();
            *(float*)&v_l20[0] = *(float*)t1030;
            (*(float*)&v_l20[1]) = *(float*)((char*)t1030 + 4);
            (*(float*)&v_l20[2]) = *(float*)((char*)t1030 + 8);
            if ((unsigned char)(int)R_s00b4dd70::FUN_0059ab70((unsigned int)&v_l20) != 0) {
                ((il2c_vc2_s00b4dd70*)obj)->s14(((int)&v_l20));
            }
            *(unsigned char*)((char*)obj + 119) = (unsigned char)(unsigned char)((int)(*(int*)((char*)gamedata + 204)) > 0);
        }
        *(unsigned char*)((char*)obj + 164) = 0;
        int t1051 = (int)((il2c_vc3_s00b4dd70*)obj)->s46((int)((-828414407)));
        if (t1051 != 0) {
            if (*(int*)((char*)gamedata + 204) == 3) {
                t18 = ((int)gamedata + 256);
                ((CCB_s00c0_ce80*)t1051)->dd70((float*)t18, *(float*)((char*)gamedata + 320));
            } else {
                t18 = ((int)gamedata + 256);
                ((CCB_s00c0_ce80*)t1051)->dd70((float*)t18, *(float*)((char*)gamedata + 320));
            }
        }
        if (t1013 != 0) {
            int t1060 = (int)((Owner_s00ae_f400*)gamedata)->GetPending();
            *(float*)&v_l20[0] = *(float*)t1060;
            (*(float*)&v_l20[1]) = *(float*)((char*)t1060 + 4);
            (*(float*)&v_l20[2]) = *(float*)((char*)t1060 + 8);
            if ((unsigned char)(int)R_s00b4dd70::FUN_0059ab70((unsigned int)&v_l20) != 0) {
                t1070 = (int)&v_l20;
            } else {
                t1070 = (int)g_0167ecf4;
            }
            t1051 = (int)((C_00c41d60_s00b4dd70*)t1013)->FUN_00c41d60(t1070);
            return;
        }
        return;
    }
}
}  // namespace ns00b4d220

// @ 0x00b4dee0
void __cdecl FUN_00b4dee0(char* self, u8 flag, float* out)
{
    float x, y, z;
    if (flag) {
        float* p = (((HkObj*)self)->*(PMemGetVec_s00b4)slotGetVec_s00b4(*(u32*)self + 0x2c))();
        x = p[0]; y = p[1]; z = p[2];
    } else {
        float* b = (((HkObj*)self)->*(PMemGetVec_s00b4)slotGetVec_s00b4(*(u32*)self + 0x68))();
        x = (b[0] + b[3]) * kHalf;
        y = (b[4] + b[1]) * kHalf;
        z = (b[5] + b[2]) * kHalf;
        char* m = (char*)(((HkObj*)self)->*(PMemGetMatrix_s00b4)slotGetMatrix_s00b4(*(u32*)self + 0x30))();
        float tmp[3];
        tmp[0] = x; tmp[1] = y; tmp[2] = z;
        float dst[4];
        Obj_59aed0(dst, tmp, m);
        x = dst[0]; y = dst[1]; z = dst[2];
        float* p = (((HkObj*)self)->*(PMemGetVec_s00b4)slotGetVec_s00b4(*(u32*)self + 0x2c))();
        x += p[0]; y += p[1]; z += p[2];
    }
    out[0] = x;
    out[3] = 0.0f;
    out[2] = z;
    out[1] = y;
}

// @ 0x00b4dfe0
void __cdecl FUN_00b4dfe0(char* self, char* obj, float* pos)
{
    char* src = (char*)ld32(obj, 0x58);
    pos[0] = ldf(src, 0x40);
    pos[1] = ldf(src, 0x44);
    pos[2] = ldf(src, 0x48);

    i32 key;
    if (((HkObj*)obj)->find961(&key, 6)[0] == 0) {
        float* b = (((HkObj*)self)->*(PMemGetVec_s00b4)slotGetVec_s00b4(*(u32*)self + 0x68))();
        float c[3];
        c[0] = (b[3] + b[0]) * kHalf;
        c[1] = (b[4] + b[1]) * kHalf;
        c[2] = (b[5] + b[2]) * kHalf;
        char* m = (char*)(((HkObj*)self)->*(PMemGetMatrix_s00b4)slotGetMatrix_s00b4(*(u32*)self + 0x30))();
        float dst[4];
        Obj_59aed0(dst, c, m);
        pos[0] -= dst[0];
        pos[1] -= dst[1];
        pos[2] -= dst[2];
    }
}

static inline bool HasAttachmentProperty(D961* body, int key)
{
    D961::Value value;
    return *body->Find(&value.first, key) != 0;
}

static inline void CopyPoint(cSPVector3& to, const cSPVector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}

// @ 0x00b4e0c0
void __cdecl FUN_00b4e0c0(SP::cSpatialObject* object, D961* body, hkVector4* out)
{
    cSPVector3 point;
    if (HasAttachmentProperty(body, 6)) {
        CopyPoint(point, object->GetPosition());
    } else {
        __declspec(align(16)) cSPVector3 center;
        const cSPBoundingBox* __restrict bounds = &object->GetLocalExtents();
        CopyPoint(center, Scaled_00b47730(Add_00b47ee0(bounds->mMin, bounds->mMax), 0.5f));
        typedef cSPVector3 (__cdecl* RotateFn)(const cSPVector3&, const cSPQuaternion&);
        CopyPoint(center, ((RotateFn)&mig59acb0::port59aed0::Rotate)(center, object->GetOrientation()));
        const cSPVector3& position = object->GetPosition();
        point.x = position.x + center.x;
        point.y = position.y + center.y;
        point.z = position.z + center.z;
    }
    out->x = point.x;
    out->w = 0.0f;
    out->z = point.z;
    out->y = point.y;
}

struct SpatialObject_b4e1d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* GetPosition();      // +0x2c
    virtual const float* GetOrientation();   // +0x30
};
// the three columns of the rotation a quaternion (x, y, z, w) stands for
struct Rotation_b4e1d0 {
    float m[9];
    __forceinline explicit Rotation_b4e1d0(const float* pQuaternion)
    {
        const float x = pQuaternion[0];
        const float y = pQuaternion[1];
        const float z = pQuaternion[2];
        const float& w = pQuaternion[3];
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
        m[1] = (wz + xy) * 2.0f;
        m[2] = (xz - wy) * 2.0f;
        m[3] = (xy - wz) * 2.0f;
        m[4] = 1.0f - (zz + xx) * 2.0f;
        m[5] = (wx + yz) * 2.0f;
        m[6] = (wy + xz) * 2.0f;
        m[7] = (yz - wx) * 2.0f;
        m[8] = 1.0f - (yy + xx) * 2.0f;
    }
};

static __forceinline bool HasProperty_b4e1d0(const void* pObject, int nKey)
{
    int value[2];   // room for an hkPropertyValue
    return ((HkObj_s00b4_e1d0*)pObject)->find961(value, nKey)[0] != 0;
}

// @ 0x00b4e1d0
// Moves an object's phantom to where the object is, unless it is there already.
void __cdecl FUN_00b4e1d0(char* pObject, char* pPhantomObject)
{
    hkShapePhantom_d0b0* const pPhantom = (hkShapePhantom_d0b0*)pPhantomObject;
    const bool bOnGround = HasProperty_b4e1d0(pPhantom, 6);

    const float* const pPosition = ((SpatialObject_b4e1d0*)pObject)->GetPosition();
    hkVector4_d0b0 position(pPosition[0], pPosition[1], pPosition[2]);
    FUN_00b4dee0(pObject, bOnGround, &position.x);

    const Rotation_b4e1d0 r(((SpatialObject_b4e1d0*)pObject)->GetOrientation());
    hkInertiaMatrix rotation;
    rotation.m_col0.set(r.m[0], r.m[1], r.m[2]);
    rotation.m_col1.set(r.m[3], r.m[4], r.m[5]);
    rotation.m_col2.set(r.m[6], r.m[7], r.m[8]);
    if (!pPhantom->getTransform().m_rotation.isApproximatelyEqual(rotation, 0.001f).m_bool) {
        pPhantom->setTransform(hkTransform_d0b0(rotation, position));
    } else {
        const hkVector4_d0b0 current(pPhantom->getTransform().m_translation);
        hkVector4_d0b0 distance;
        distance.setSub4(position, current);
        distance.setAbs4(distance);
        if (distance.compareGreaterThan4(0.001f) & 0xe)
            pPhantom->setPosition(position, 0.0f);
    }
}

// @ 0x00b4e620
void __cdecl FUN_00b4e620(u32 a1, float a2, float a3, u32 a4, float a5, float a6, float* a7)
{
    u32 sys = GetSystemAT();
    if ((sys != 0) && (a1 != 0) && (a4 != 0) && (g_simThr1 < a2 + a5)) {
        float v[3];
        v[0] = a7[0];
        v[1] = a7[1];
        v[2] = a7[2];
        float thr = g_thr400;
        if ((g_thr50 < a3) || (g_thr50 < a6)) {
            thr = g_thr10000;
        }
        float* p = ((FnGetVec)(*(void**)(*(u32*)sys + 0x10)))((void*)sys, 0);
        float dy = p[1];
        float dx = p[0];
        float dz = p[2];
        dx -= v[0];
        dy -= v[1];
        dz -= v[2];
        float d2 = dx * dx + dy * dy + dz * dz;
        if (!(d2 > thr)) {
            if (g_recorder == 0) {
                g_recorder = GetRecorderState();
                RecordEvent2(g_patchId, g_recorder);
            }
            SetGlobalProperty(0x393e0cdeu, (float)a1);
            SetGlobalProperty(0x393e0cddu, (float)a4);
            SetGlobalProperty(0x50c5d67u, a7[0]);
            SetGlobalProperty(0x50c5d66u, a7[1]);
            SetGlobalProperty(0x50c5d65u, a7[2]);
            SetGlobalProperty(0xbdf087bcu, a2);
            SetGlobalProperty(0xbdf087bfu, a5);
            SetGlobalProperty(0x64b5d38bu, a3);
            SetGlobalProperty(0x64b5d388u, a6);
            SetGlobalProperty(0xe7166a0u, 0.0f);
        }
    }
}

// @ 0x00b4e820
void __cdecl FUN_00b4e820(char* a1, char a2, char a3, float* a4)
{
    if (a3 != 0) {
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            cCollisionInfo info;
            FUN_00b4d470((char*)&info, (char*)a4);
            info.collisionType = 0;
            info.pGameDataA = a1;
            Simulator_OnEvent(&info);
        }
        if (SP::AudioSystem() != 0) {
            char* t;
            if (a1 != 0) {
                t = ((FnGetByName)(*(void**)(*(u32*)a1 + 0xc)))(a1, (char*)0x1186577);
            } else {
                t = 0;
            }
            char* tgt = *(char**)(t + 0x58);
            if (tgt == 0) {
                tgt = *(char**)(t + 0x54);
            }
            float scale = *(float*)(t + 0x8c);
            if (a2 != 0) {
                FUN_00b4e620((u32)tgt,
                             -((a4[10] * a4[2] + a4[9] * a4[1]) + a4[8] * a4[0]),
                             a4[0x18] * scale,
                             3, 0.0f, 0.0f, a4 + 4);
            } else {
                FUN_00b4e620((u32)tgt,
                             (a4[0xe] * a4[2] + a4[0xd] * a4[1]) + a4[0xc] * a4[0],
                             a4[0x19] * scale,
                             3, 0.0f, 0.0f, a4 + 4);
            }
        }
    }
}

// @ 0x00b4e980
void __cdecl FUN_00b4e980(char* a1, u32 a2, u32 a3, char a4, char a5, float* a6)
{
    if (a5 != 0) {
        if (g_eventHandler != 0) {
            cCollisionInfo info;
            FUN_00b4d470((char*)&info, (char*)a6);
            info.collisionType = 1;
            info.pGameDataA = a1;
            g_eventHandler(&info);
        }
        if (SP::AudioSystem() != 0) {
            char* t;
            if (a1 != 0) {
                t = ((FnGetByName)(*(void**)(*(u32*)a1 + 0xc)))(a1, (char*)0x1186577);
            } else {
                t = 0;
            }
            char* tgt = *(char**)(t + 0x58);
            if (tgt == 0) {
                tgt = *(char**)(t + 0x54);
            }
            float scale = *(float*)(t + 0x8c);
            if (a4 != 0) {
                FUN_00b4e620((u32)tgt,
                             -((a6[10] * a6[2] + a6[9] * a6[1]) + a6[8] * a6[0]),
                             a6[0x18] * scale,
                             a3, 0.0f, 0.0f, a6 + 4);
            } else {
                FUN_00b4e620((u32)tgt,
                             (a6[0xe] * a6[2] + a6[0xd] * a6[1]) + a6[0xc] * a6[0],
                             a6[0x19] * scale,
                             a3, 0.0f, 0.0f, a6 + 4);
            }
        }
        (void)a2;
    }
}

// the entity's audio target: its +0x58 pointer, or its +0x54 one when that is null (inline, as the
// original has both copies at the two sites)
__forceinline char* GetTarget(char* obj)
{
    char* tg = *(char**)(obj + 0x58);
    if (tg == 0)
        tg = *(char**)(obj + 0x54);
    return tg;
}

extern "C" char g_1654c10[];
extern "C" char g_1186577_b4ead0[];
struct V3_b4ead0 { float x, y, z; };
inline float Dot_b4ead0(const V3_b4ead0& a, const V3_b4ead0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// @ 0x00b4ead0
void __cdecl FUN_00b4ead0(char* a1, char* a2, char a3, float* a4)
{
    if (a3 != 0) {
        if (SP::GetCurrentGameMode() == (u32)&g_1654c10) {
            cCollisionInfo info;
            FUN_00b4d470((char*)&info, (char*)a4);
            info.collisionType = 2;
            info.pGameDataA = a1;
            info.pGameDataB = a2;
            Simulator_OnEvent(&info);
        }
        if (g_eventHandler != 0) {
            cCollisionInfo info;
            FUN_00b4d470((char*)&info, (char*)a4);
            info.collisionType = 2;
            info.pGameDataA = a1;
            info.pGameDataB = a2;
            g_eventHandler(&info);
        }
        if (SP::AudioSystem() != 0) {
            char* t1;
            if (a1 != 0) {
                t1 = ((FnGetByName)(*(void**)(*(u32*)a1 + 0xc)))(a1, g_1186577_b4ead0);
            } else {
                t1 = 0;
            }
            char* t2;
            if (a2 != 0) {
                t2 = ((FnGetByName)(*(void**)(*(u32*)a2 + 0xc)))(a2, g_1186577_b4ead0);
            } else {
                t2 = 0;
            }
            char* ch1 = *(char**)(t1 + 0x58);
            char* tg1 = (ch1 != 0) ? ch1 : *(char**)(t1 + 0x54);
            FUN_00b4e620((u32)tg1,
                         -Dot_b4ead0(*(const V3_b4ead0*)(a4 + 8), *(const V3_b4ead0*)a4),
                         *(float*)(t1 + 0x8c) * a4[0x18],
                         (u32)GetTarget(t2),
                         Dot_b4ead0(*(const V3_b4ead0*)(a4 + 0xc), *(const V3_b4ead0*)a4),
                         *(float*)(t2 + 0x8c) * a4[0x19],
                         a4 + 4);
        }
    }
}

// @ 0x00b4ec70
u8 __cdecl FUN_00b4ec70(float* out, float a, float b, float c, const float* in, float scale)
{    if (!(a <= 0.0f)) {
        float t = c - (a - b);
        if (t > g_eps) {
            float limit = b * 2.0f;
            if (t < 0.0f) {
                t = 0.0f;
            } else if (t > limit) {
                t = limit;
            }
            float v = -((((((t * t) * b) * kThree - (t * t) * t) *
                          (kThird * g_pi)) * g_one) * scale);
            out[0] = in[0] * v;
            out[1] = in[1] * v;
            out[2] = in[2] * v;
            out[3] = in[3] * v;
            return 1;
        }
    }
    return 0;}

// @ 0x00b4ed50
bool __cdecl FUN_00b4ed50(float dt, Loco_s00b4_ed50* obj, GoalHolder* goal, hkEntity_s00b4_ed50* ent, float depthRef, float limit)
{
    struct Vec {
        static __forceinline float First(const hkVector4& v) { return v.x; }
        static __forceinline void Copy(hkVector4& out, const hkVector4& p, const hkVector4& v)
        {
            out.x = p.x;
            out.y = p.y;
            out.z = p.z;
            out.w = p.w;
            if (v.z < v.y)
                out.w = p.w;
            else
                out.w = p.w;
        }
        static __forceinline void SetMul4Chain(hkVector4& out, const hkVector4& v, float s, const hkVector4& p)
        {
            out.x = v.x * s;
            out.y = v.y * s;
            out.z = v.z * s;
            out.w = v.w * s;
            if (out.x < p.x || p.y < out.y || p.z < out.y || p.y < p.z)
                out.w = v.w * s;
            else
                out.w = v.w * s;
        }
        static __forceinline void Middle(hkVector4& out, const float* lo, const float* hi)
        {
            out.x = (lo[0] + hi[0]) * 0.5f;
            out.z = (lo[2] + hi[2]) * 0.5f;
            out.y = (lo[1] + hi[1]) * 0.5f;
        }
        static __forceinline void SetMul4(hkVector4& out, const hkVector4& v, float s)
        {
            out.x = v.x * s;
            out.y = v.y * s;
            out.z = v.z * s;
            out.w = v.w * s;
        }
        static __forceinline float Dot3(const hkVector4& p, const hkVector4& q)
        {
            double s = p.x * q.x;
            s += p.z * q.z;
            s += p.y * q.y;
            return (float)s;
        }
    };
    struct Reach {
        static __forceinline double OfBox(Loco_s00b4_ed50* obj, float centre)
        {
            Aabb box;
            const Aabb* ab = obj->GetAabb(&box);
            hkVector4 mid;
            const float* corner = ab->v;
            Vec::Middle(mid, corner, corner + 3);
            double len;
            if (mid.y > Vec::First(mid) || mid.z > Vec::First(mid))
                len = LengthXZY(mid);
            else
                len = LengthXZY(mid);
            return (len - centre);
        }
    };
    if (!ent || ent->m_flag99 || !obj->m_flag75)
        return false;

    bool result = false;
    Owner* owner = (Owner*)ent->getProperty(4).p;
    if (ent->isActive() && (GetSim_s00b4_ed50()->b26 || obj->FUN_00c887c0() < kRestThreshold)) {
        float value;
        *(int*)&value = ent->getProperty(3).i;
        const hkVector4* pos = ent->m_motion->position();
        Bounds* bounds = obj->GetBounds();

        // radial direction of the position
        __declspec(align(16)) hkVector4 c;
        const hkReal lenSq = pos->x * pos->x + pos->y * pos->y + pos->z * pos->z;
        hkReal inv;
        if (pos->z < pos->x || pos->y < pos->x || pos->w < pos->x)
            inv = 0.0f;
        else
            inv = 0.0f;
        if (lenSq != 0.0f)
            inv = hkSqrtInverse(lenSq);
        Vec::SetMul4(c, *pos, inv);

        const Bounds* __restrict span = bounds;
        float centre = (span->hi - span->lo) * 0.5f + span->lo;
        float radial;
        float& keep = radial;
        const int boxed = ent->getProperty(8).i;
        keep = (float)(boxed != 0 ? Reach::OfBox(obj, centre) : LengthXYZ(*ent->m_motion->velocity()));

        ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned int)pos);
        __declspec(align(16)) hkVector4 a;
        const hkVector4* __restrict place = pos;
        const float posLen = (float)LengthXYZ(*place);
        const float depth = (depthRef - posLen) + (bounds->hi - bounds->lo) * 0.5f;
        result = depth > 0.0f && FUN_00b4ec70((float*)&a, *(const float*)&keep, value, depthRef, (const float*)&c, limit);
        if (result) {
            __declspec(align(16)) hkVector4 b;
            Vec::SetMul4(b, a, dt);
            obj->m_grounded = false;

            if (owner) {
                owner->m_intCC = 0;
                owner->m_flagC8 = true;
                bool noGoal = goal && goal->FUN_00c41ec0()->m_value == 0;
                if (gUseTangential && !noGoal) {
                    const hkVector4* __restrict p = owner->GetPending();
                    __declspec(align(16)) hkVector4 u;
                    Vec::Copy(u, *p, c);
                    Vec::SetMul4Chain(a, c, Vec::Dot3(u, c), u);
                    c.setSub4(u, a);
                    const float mass = ent->m_motion->getMass();
                    b.setAddMul4(b, a, -((mass * kForceScaleA) * dt));
                    const float mass2 = ent->m_motion->getMass();
                    b.setAddMul4(b, c, -((mass2 * kForceScaleB) * dt));
                } else {
                    const float mass = ent->m_motion->getMass();
                    const hkVector4* u = owner->GetPending();
                    b.setAddMul4(b, *u, -((mass * kForceScaleA) * dt));
                }
                owner->AddImpulse(&b);
            } else {
                // no owner proxy: push the rigid motion directly
                __declspec(align(16)) hkVector4 tmp;
                const float mass = ent->m_motion->getMass();
                const hkVector4* r = FUN_00b658c0(&tmp, ent);
                b.setAddMul4(b, *r, -((mass * kForceScaleA) * dt));
                const float mass2 = ent->m_motion->getMass();
                const hkVector4* r2 = FUN_00b65950(&tmp, ent);
                Vec::SetMul4(c, *r2, -((mass2 * kTorqueScale) * dt));
                ent->activate();
                ent->m_motion->applyLinearImpulse(b);
                ent->activate();
                ent->m_motion->applyAngularImpulse(c);
            }
        }
    }
    return result;
}

// @ 0x00b4f3e0
void __stdcall FUN_00b4f3e0(ListenerArg* arg)
{
    ListenerRef* ref = arg->mRef;
    if (ref->mActive != 1)
        return;
    hkEntity_s00b4_ed50* e = (hkEntity_s00b4_ed50*)((char*)ref + ref->mEntityOffset);
    if (!e)
        return;
    hkEntity_s00b4_ed50* ent = arg->mEntity;
    if (e == ((EntityLink*)ent)->mLinked)
        return;
    void* p = e->getProperty(4).p;
    if (p)
        ((ListOwner*)p)->append(ent);
}

// @ 0x00b4f420
void __stdcall FUN_00b4f420(ListenerArg* arg)
{
    if (!arg->mEnabled)
        return;
    ListenerRef* ref = arg->mRef;
    if (ref->mActive != 1)
        return;
    hkEntity_s00b4_ed50* e = (hkEntity_s00b4_ed50*)((char*)ref + ref->mEntityOffset);
    if (!e)
        return;
    hkEntity_s00b4_ed50* ent = arg->mEntity;
    if (e == ((EntityLink*)ent)->mLinked)
        return;
    void* p = e->getProperty(4).p;
    if (p)
        ((ListOwner*)p)->remove(ent);
}

// @ 0x00b4f470
hkPerpVectors* __cdecl FUN_00b4f470(const RwVector3* v)
{
    cSPVector3 t(gPerpBase.x, gPerpBase.y, gPerpBase.z);
    cSPVector3 s(gPerpBase.x, gPerpBase.y, gPerpBase.z);
    float w;

    if (v->z > v->y && v->z > v->x) {
        w = (v->x + v->y) * 0.25f;
        t.z = v->z * 0.5f - w;
        s.z = -t.z;
    } else if (v->y > v->x) {
        w = (v->x + v->z) * 0.25f;
        t.y = v->y * 0.5f - w;
        s.y = -t.y;
    } else {
        w = (v->y + v->z) * 0.25f;
        t.x = v->x * 0.5f - w;
        s.x = -t.x;
    }

    hkPerpVectors* obj = (hkPerpVectors*)MemoryManager()->allocate(0x30, 0x24);
    obj->mSizeAndFlags = 0x30;
    __declspec(align(16)) hkVector4 b(s.x, s.y, s.z, 0.0f);
    __declspec(align(16)) hkVector4 a(t.x, t.y, t.z, 0.0f);
    return new (obj) hkPerpVectors(a, b, w);
}

// @ 0x00b4f610
Inner* Inner::Assign(const Inner& src)
{
    m0 = src.m0;
    m4 = src.m4;
    m8 = src.m8;
    mC = src.mC;
    m10 = src.m10;
    m14 = src.m14;
    m18 = src.m18;
    mH.CopyFrom(src.mH);
    m70 = src.m70;
    return this;
}

// @ 0x00b4f660
int __cdecl FUN_00b4f660(void* obj, float value, int index, int kind)
{
    int r = 0;
    if (obj) {
        unsigned int flags = ((FlagWord*)obj)->mFlags;
        bool enabled = (flags & 0x4000) != 0;
        bool skipped = (flags & 0x40000) != 0;
        if (enabled) {
            int i = index;
            float f = value;
            if (!skipped) {
                if (kind != 3) {
                    if (kind == 6)
                        r = FUN_00b65250(obj, gRenderCfg.mModeB, f, i);
                } else {
                    r = FUN_00b653d0(obj, gRenderCfg.mModeA, f, i);
                }
            }
        }
    }
    return r;
}

// @ 0x00b4f6d0
void __cdecl PairCleanup(void* key, void* value)
{
    if (!value)
        return;
    if (key) {
        __declspec(align(16)) hkVector4 bounds[2];
        Aabb box;
        hkVector4& lo = bounds[0];
        hkVector4& hi = bounds[1];
        ((Loco_s00b4_ed50*)key)->GetAabb(&box);
        const float margin = kAabbMargin;
        box.v[0] = box.v[0] - margin;
        box.v[1] = box.v[1] - margin;
        box.v[2] = box.v[2] - margin;
        box.v[3] = box.v[3] + margin;
        box.v[4] = box.v[4] + margin;
        box.v[5] = box.v[5] + margin;
        lo.x = box.v[0]; lo.y = box.v[1]; lo.z = box.v[2]; lo.w = 0.0f;
        hi.x = box.v[3]; hi.y = box.v[4]; hi.z = box.v[5]; hi.w = 0.0f;
        ((hkRefObject*)value)->mWorld->addAabb(&lo);
    }
    char flag;
    ((hkRefObject*)value)->mWorld->removeEntity(&flag, value);
}

// @ 0x00b4f7c0
void* hkRefObject::scalarDtor(int flags)
{
    baseDtor();
    if (flags & 1)
        MemoryManager()->deallocate(this, mSizeAndFlags, 0x2e);
    return this;
}

// @ 0x00b4f7f0
void __cdecl FUN_00b4f7f0()
{
    if (!gRegistered_167ecd4)
        return;
    gRegistered_167ecd4->removeReference();
    if (gRegistered_167ecd4) {
        __declspec(align(16)) hkVector4 scratch;
        gRegistered_167ecd4->mWorld->removeEntity(((char*)&scratch) + 15, gRegistered_167ecd4);
    }
    gRegistered_167ecd4 = 0;
}

// @ 0x00b4f830
Outer::Outer(const Key3& key, const Inner& inner)
{
    m0 = key.m0;
    m4 = key.m4;
    m8 = key.m8;
    mInner.m0 = inner.m0;
    mInner.m4 = inner.m4;
    mInner.m8 = inner.m8;
    mInner.mC = inner.mC;
    mInner.m10 = inner.m10;
    mInner.m14 = inner.m14;
    mInner.m18 = inner.m18;
    mInner.mH.CopyFrom(inner.mH);
    mInner.m70 = inner.m70;
}

// @ 0x00b4f8a0
It90 Table90::erase(Node90* node, Bucket90* bucket)
{
    It90 it;
    Node90* next = node->mNext;
    it.mBucket = bucket;
    it.mNode = next;
    while (!it.mNode) {
        it.mBucket++;
        it.mNode = it.mBucket->mHead;
    }
    Node90* p = bucket->mHead;
    if (p == node) {
        bucket->mHead = p->mNext;
    } else {
        Node90* q = p->mNext;
        while (q != node) {
            p = q;
            q = q->mNext;
        }
        p->mNext = q->mNext;
    }
    ::operator delete[](node);
    mCount -= 1;
    return it;
}

// @ 0x00b4f930
It10 Table10::erase(Node10* node, Bucket10* bucket)
{
    It10 it;
    Node10* next = node->mNext;
    it.mBucket = bucket;
    it.mNode = next;
    while (!it.mNode) {
        it.mBucket++;
        it.mNode = it.mBucket->mHead;
    }
    Node10* p = bucket->mHead;
    if (p == node) {
        bucket->mHead = p->mNext;
    } else {
        Node10* q = p->mNext;
        while (q != node) {
            p = q;
            q = q->mNext;
        }
        p->mNext = q->mNext;
    }
    ::operator delete[](node);
    mCount -= 1;
    return it;
}

struct NodeA; struct TblA { NodeA* DoFindNode(NodeA* head, const void* key, unsigned int code); };

// @ 0x00b4fae0
NodeA* TblA::DoFindNode(NodeA* head, const void* key, unsigned int unused)
{
    LinkNode* p = (LinkNode*)head;
    const Key3* k = (const Key3*)key;
    if (p) {
        do {
            if (k->m0 == (int)p->mKey0 && k->m4 == (int)p->mKey4 && k->m8 == (int)p->mKey8)
                return (NodeA*)p;
            p = p->mNext;
        } while (p);
    }
    return 0;
}

// @ 0x00b4fbd0
struct PairTimerTable { void** DoAllocateBuckets(unsigned int n); };   // 0x00c763d0
__forceinline NodeB** TableB::reserveBuckets(unsigned int n) { return (NodeB**)((PairTimerTable*)this)->DoAllocateBuckets(n); }
void TableB::rehash(unsigned int n)
{
    NodeB** newBuckets = reserveBuckets(n);
    for (unsigned int i = 0; i < mNumBuckets; ++i) {
        _ReadWriteBarrier();
        NodeB* node = mBuckets[i];
        while (node) {
            _ReadWriteBarrier();
            unsigned int h = (node->mHash0 + node->mHash4) % n;
            NodeB* next = node->mNext;
            mBuckets[i] = next;
            node->mNext = newBuckets[h];
            newBuckets[h] = node;
            node = mBuckets[i];
        }
    }
    NodeB** old = mBuckets;
    if (mNumBuckets > 1 && old != (NodeB**)mStatic) {
        if ((char*)old < mHeapLo || (char*)old >= mHeapHi) {
            ::operator delete[](old);
        } else {
            *(NodeB**)old = mFreeList;
            mFreeList = (NodeB*)old;
            _ReadWriteBarrier();
        }
    }
    mNumBuckets = n;
    mBuckets = newBuckets;
}

// the vector property getter writes three floats into a 16-byte-aligned slot
// the 0x006a1110 getter writes the vector into a 16-byte-aligned slot; the leading float
// keeps the vector itself at the offset the original frame uses
struct __declspec(align(16)) AlignedVectorSlot {
    float mPad;
    RwVector3 mVec;
};

// @ 0x00b4fc80
void __cdecl FUN_00b4fc80(PropHolder_s00b4_ed50* self, void* unused, void* props)
{
    float t5, t9, t13, t17;
    __declspec(align(16)) int il2c_al = 0;
    if ((int)props != 0) {
        int v_l16[3];
        *(float*)((char*)self + 152) = ((float)SP::GetPropertyFloat((SP::cPropertyList const *)props, 1666187965, *(float*)((char*)self + 152)));
        *(float*)((char*)self + 148) = ((float)SP::GetPropertyFloat((SP::cPropertyList const *)props, (unsigned int)(-1784978916), *(float*)((char*)self + 148)));
        *(float*)((char*)self + 156) = ((float)SP::GetPropertyFloat((SP::cPropertyList const *)props, (unsigned int)(-26996149), *(float*)((char*)self + 156)));
        *(float*)((char*)self + 160) = ((float)SP::GetPropertyFloat((SP::cPropertyList const *)props, (unsigned int)(-1063571777), *(float*)((char*)self + 160)));
        int t1019 = *(signed char*)((char*)self + 176);
        *(unsigned char*)((char*)self + 176) = (unsigned char)((unsigned char)(int)GetTutorialToolPrice((void*)props, (unsigned)1470471775, (int)t1019));
        if ((unsigned char)(int)GetPropertyAsVector3((void*)props, (unsigned int)(-62366107), (RwVector3*)((unsigned int)&v_l16)) != 0) {
            *(float*)((char*)self + 128) = (*(float*)&v_l16);
            *(float*)((char*)self + 132) = (*(float*)&v_l16[1]);
            *(float*)((char*)self + 136) = (*(float*)&v_l16[2]);
            *(float*)((char*)self + 140) = (float)0;
        }
    }
}

// @ 0x00b4fd80
void __cdecl FUN_00b4fd80(IVarHost* obj)
{
    g_patchId = ReadAttribute<unsigned, 10>(obj, 0x7a2456e2, 0x3759d899, g_164dc58);
    g_simThr1 = ReadAttribute<float, 13>(obj, 0x19b1e0f2, 1.0f, gDefaultFloatValue);
    float f = ReadAttribute<float, 13>(obj, 0x9c9f1c1b, 20.0f, gDefaultFloatValue);
    g_thr400 = f * f;
    f = ReadAttribute<float, 13>(obj, 0x421ce80f, 100.0f, gDefaultFloatValue);
    g_thr10000 = f * f;
    g_thr50 = ReadAttribute<float, 13>(obj, 0x8ca0ae12, 100.0f, gDefaultFloatValue);
}

// @ 0x00b4ffb0
TerrainShape::TerrainShape(RCNode* terrain)
    : mRadius(0.0f), mpTerrain(terrain)
{
    ChildObj* child = (ChildObj*)mpTerrain->m24->GetChild();
    mGridB = child->m0c;
    mGridA = child->m08;
    mStride = mGridA->mStride;
    mWidth = mGridA->mWidth;
    mWidthSq = mWidth * mWidth;
    mScaleB = child->f38;
    mScaleA = child->f34;
    mMin.set(-200.0f, -200.0f, -200.0f, -200.0f);
    mMax.set(200.0f, 200.0f, 200.0f, 200.0f);
}

// retail constants and state of this file's functions
unsigned int sPhantomKeyGuard;                 // once-guard of the cached "useGameplayPhantom" key (0x00b48770)
unsigned int sPhantomKey;
unsigned int sCollisionPhantomKeyGuard;        // the same key cached by 0x00b4b590
unsigned int sCollisionPhantomKey;
float gForceScale = 5.0f;                      // scale of the force term in the object loop (0x00b4c850)

// Tuning values: the initial values retail holds, overwritten by the property loader.
float g_simThr1 = 1.0f;                           // 0x01569ae8
float g_thr400 = 400.0f;                       // 0x01569aec
float g_thr10000 = 10000.0f;                   // 0x01569af0
float g_thr50 = 50.0f;                         // 0x01569af4
float g_lavaScale;                             // 0x0167eb78
float kForceScaleA;                            // 0x0167eb7c
float kForceScaleB;                            // 0x0167eb80
float kTorqueScale;                            // 0x0167eb84
unsigned char g_167eb74;                       // 0x0167eb74
unsigned char g_167eb75;                       // 0x0167eb75
unsigned char g_167ecc4;                       // 0x0167ecc4
unsigned int g_patchId;                        // 0x0167ece4
unsigned int g_recorder;                       // 0x0167ece8
