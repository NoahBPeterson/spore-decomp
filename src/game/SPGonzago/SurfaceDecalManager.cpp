// src/game/SPGonzago/SurfaceDecalManager.cpp -- cSurfaceDecal / cSurfaceDecalManager (0x00afdfe0-0x00aff070), split out of
// _at_00af0000.cpp. The name is the dev build's (Core/obj/DebugRelease/Swarm/SurfaceDecalManager.obj, which defines
// cSurfaceDecalManager::SortDecals and FindFreeDecal); retail links it inside SPGonzago's address block, so it stays in
// this directory. Its code is built without /arch:SSE, unlike the objects on either side.
// Object file: SPGonzago/_at_00af0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c1bc[];

#include "EA/AutoRefCount.h"
#include <new>
#include <new>
#include "sse_helpers.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void __cdecl FreeMem(void* p);                                                   // 0xf47380
extern "C" void* __cdecl Instance();                                                        // 0xbc30b0
extern "C" void* __cdecl PropertyManager();                                                 // 0x67de30
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_two;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_msPerSec;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps;            // 0x0145c190 (1.5258789e-05f)
extern "C" extern const char g_allocFile[];     // 0x013ebb38 (EASTL/allocator.h)
extern "C" extern const char g_allocName[];     // 0x013f09b4 ("Simulator")
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "cSPTransform.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetModel.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "SPGonzago/VectorOperators.h"
#include <float.h>
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cActionCircle.h"
#include "cSPQuaternion.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include <xmmintrin.h>
#include "SP/cFruit.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cTreeData.h"
#include "SP/cVarListSerializer.h"
#include "SP/GonzagoSystems.h"
struct cDecalDistanceLess;
void Sort_afee20(int *, int *, cDecalDistanceLess);
struct HashTable {  // defined in SPGonzago/SPFormationUtilities.cpp
    int erase(unsigned int const&);  // 0x00afb130
};
namespace SP {
struct cActionCircle_s00af_d1c0 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void SetRingSlots(float, float, int);  // 0x00afd6d0
    void SetFanSlots(float, float, int);  // 0x00afdc00
}; }
class tSlot;
struct cSearchHost {  // defined in SPGonzago/SPFormationUtilities.cpp
    int* FindAndInsert(void const*);  // 0x00afc030
};
struct cSlotVec {  // defined in SPGonzago/SPFormationUtilities.cpp
    tSlot* EraseRange(tSlot*, tSlot*);  // 0x00afc0d0
    // noalias is inferred from the order of the original's code around the calls: a vector insert touches only what it is given.
    __declspec(noalias) void InsertOne(tSlot*, tSlot*);     // 0x00afc150
};
cSPVector3 FUN_00afa510(const cSPVector3& direction, float altitude);  // 0x00afa510
void ShuffleSlots(int*, int*, void*);  // 0x00afb8a0
extern "C" void SquareToCircle(float*, float, float) throw(...);  // 0x00a7c630
#pragma intrinsic(sqrt)



// Callers in SPCity.cpp / SPCityVisualizer.cpp / SPTribe.cpp and SPVehicleBehaviorTree.cpp
// spell these emitters as members of their own stand-in classes; we mirror those spellings so
// the decorated names match.  The real class is SP::cActionCircle (see SP/cActionCircle.h).
struct cCommunityLayout { void EmitCopy(void* pOwner, float scale); };            // 0x00afec00
namespace SP {
class cLocomotive_s00dc_f2e0;
class Formation { public: void AddEntity(cLocomotive_s00dc_f2e0* p); };            // 0x00afed00
}

// ---- items of slice s00afdfe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
extern float const g_13ec4b8;         // 0x013ec4b8  1e-08f guard added to the normal-length sum
float g_1567354 = 3.14159274f;               // pi, the density scale of emitters 1 and 2 (0x1567354)
extern const float DAT_01471064 = 0.5f;      // 0.5f
extern const float g_01470f1c;      // emitter 3 spacing scale  // 0x01470f1c
float gSurfaceOrigin[3];               // surface origin x/y/z (0x167aec4)
float gSurfaceDefaultUp[3];            // default up x/y/z (0x167aef4)
float gSurfaceAltUp[3];                // alternative up x/y/z (0x167af18)
extern "C" void FUN_00afc500() throw(...);   // 0x00afc500  quicksort pass setup
extern "C" void FUN_00afc4b0(void* self, void* key) throw(...);   // 0x00afc4b0
struct DecalRec { u8 m_hdr; u8 m_pad0[3]; void* m_ptr; void* m_pad1; float m_x, m_y, m_z; };  // 0x18
struct RandomLCG { };                  // 0x00a68fb0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }             // 0x01601760
struct ArrayVT
{
	void  __thiscall reserve(int n);                   // 0x00afbe80
	__forceinline void constructAt(void* pos, void* value) { ((cSlotVec*)this)->InsertOne((tSlot*)pos, (tSlot*)value); }  // 0x00afc150
	void  __thiscall eraseOne(void* key);              // 0x00afc4b0
	void* __thiscall find(void* out, const void* key); // 0x00afb0d0
	void  __thiscall assignMatrix(const void* src);    // 0x0041cb40
	void  __thiscall eraseRange(void* first, void* last, int n, float x, float y, float z);  // 0x00afc500
};
struct ScatterRng { float m_v; float m_w; u32 m_i; u32 m_j; };
static void decalAppend(char* self, float x, float y, float z)
{
	ArrayVT* vec = (ArrayVT*)(self + 0x50);
	DecalRec tmp;
	tmp.m_hdr  = 0;
	tmp.m_ptr  = 0;
	tmp.m_pad1 = 0;
	tmp.m_x = x; tmp.m_y = y; tmp.m_z = z;

	DecalRec* end = *(DecalRec**)(self + 0x54);
	if (end < *(DecalRec**)(self + 0x58)) {
		*(DecalRec**)(self + 0x54) = end + 1;
		if (end) *end = tmp;
	} else {
		vec->constructAt(end, &tmp);
		if (tmp.m_ptr) {
			void** vt = *(void***)tmp.m_ptr;
			((void(__thiscall*)(void*))vt[1])(tmp.m_ptr);
		}
	}
}
struct SortCtx { float m_a; float m_b; float m_c; u32 m_d; };
typedef void (__cdecl *SortFn)(char*, char*, int, SortCtx);
// ---- items of slice s00afdfe0 end

// ---- items of slice s00afef10 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gRadialDensity = 0.0f;            // 0x0167af14
class cVector3 {
public:
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
    cVector3() {}
    cVector3(float fValue) : x(fValue), y(fValue), z(fValue) {}
};
struct cHexPointGenerator_s00af_c640 {  // defined in SPGonzago/_at_00af0000.cpp
    void Generate(float);
};
class cSurfaceDecal {
public:
    uint8_t mbUsed;                     // +0x00
    uint8_t mnPad01[0x0b];              // +0x01
    float mRadius;                      // +0x0c
    float mSize;                        // +0x10
    uint8_t mnPad14[0x04];              // +0x14
    void Emit(uint32_t nKind, float nSize);                    // 0x00afef10
    __forceinline void Generate(float nRadius) { ((cHexPointGenerator_s00af_c640*)this)->Generate(nRadius); }  // 0x00afc640
    void EmitRing(float nSize);                                // 0x00afdfe0
    void EmitSweep(float nSize);                               // 0x00afe3a0
    void EmitGrid(float nSize);                                // 0x00afe670
};
class cIntVector {
public:
    int32_t* mpBegin;                   // +0x00
    int32_t* mpEnd;                     // +0x04
    void Resize(int32_t nCount);        // 0x004cd3c0
    int32_t* begin() { return mpBegin; }
    int32_t* end() { return mpEnd; }
};
class cSurfaceDecalManager;
void SortDecalsImpl(cSurfaceDecal* pBegin, cSurfaceDecal* pEnd,
                    cVector3 vPosition, cSurfaceDecalManager* pManager); // 0x00afee20
// eastl::sort of the decal index order with a by-value comparator holding the reference point.
struct cDecalPoint {
    float x, y, z;
    cDecalPoint(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    cDecalPoint(const cDecalPoint& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cDecalDistanceLess {
    cDecalPoint mPosition;
    cSurfaceDecalManager* mpManager;
    cDecalDistanceLess(const cDecalPoint& position, cSurfaceDecalManager* pManager)
        : mPosition(position), mpManager(pManager) {}
};
extern "C" void Vec3_Cross_00454b80(int32_t nCount) throw(...);                                    // 0x00454b80
class cSurfaceDecalManager {
public:
    uint8_t mnPad00[0x50];              // +0x00
    cSurfaceDecal* mpDecalBegin;        // +0x50
    cSurfaceDecal* mpDecalEnd;          // +0x54
    void SortDecals(const cVector3* pPosition, cIntVector* pOrder); // 0x00afeff0
    cSurfaceDecal* FindFreeDecal();                                  // 0x00aff070
};
// ---- items of slice s00afef10 end

namespace EA {
struct IRefCounted {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
// One slot of an action circle, as the emitters append it (SP::cActionCircle::tSlot, 0x18 bytes).
class tSlot {
public:
    bool mOccupied;                          // +0x00
    EA::IRefCounted* mpReservingNoun;        // +0x04
    unsigned int mReservingId;               // +0x08
    cSPVector3 mPos;                         // +0x0c

    tSlot(const cSPVector3& pos) : mOccupied(false), mpReservingNoun(0), mReservingId(0), mPos(pos) {}
    ~tSlot() { if (mpReservingNoun) mpReservingNoun->Release(); }
};
// SP::cActionCircle::mSlots
struct tSlotVector : cSlotVec {
    tSlot* mpBegin;
    tSlot* mpEnd;
    tSlot* mpCapacity;

    void clear() { EraseRange(mpBegin, mpEnd); }
    void push_back(const tSlot& slot)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) tSlot(slot);
        else
            InsertOne(mpEnd, (tSlot*)&slot);
    }
};
typedef rw::math::fpu::Vector3Template<float, 0> SurfaceVector;

static inline SurfaceVector SurfaceTimes(const cSPVector3& v, const float& s)
{
    SurfaceVector r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline SurfaceVector SurfaceDifference(const cSPVector3& a, const cSPVector3& b)
{
    SurfaceVector r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline cSPVector3 SurfaceNormalize(const cSPVector3& v)
{
    const float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return SurfaceTimes(v, inv);
}
static inline cSPVector3 SurfaceCross(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline cSPVector3& operator*=(cSPVector3& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}

// @ 0x00afdfe0
void cSurfaceDecal::EmitRing(float root)
{
	char* self = (char*)this;
	float* f = (float*)self;
	ArrayVT* decals = (ArrayVT*)(self + 0x50);

	*(u32*)(self + 0x24) = 3;
	((cSlotVec*)decals)->EraseRange((tSlot*)(*(void**)(self + 0x54)), (tSlot*)(*(void**)(self + 0x50)));

	if (SP::PlanetModel() == 0)
		return;

	char alt = *(char*)(self + 0x28);

	// origin
	float ox, oy, oz;
	if (alt) { ox = gSurfaceOrigin[0]; oy = gSurfaceOrigin[1]; oz = gSurfaceOrigin[2]; }
	else     { ox = f[5];         oy = f[6];         oz = f[7];         }

	// frame row 0 (at +0x14/+0x18/+0x1c)
	float a0, a1, a2;
	if (alt) {
		a0 = gSurfaceAltUp[0]; a1 = gSurfaceAltUp[1]; a2 = gSurfaceAltUp[2];
	} else {
		float e0 = f[5], e1 = f[6], e2 = f[7];
		float inv = 1.0f / sqrtf(e0 * e0 + e1 * e1 + e2 * e2 + g_13ec4b8);
		a0 = e0 * inv; a1 = e1 * inv; a2 = e2 * inv;
	}

	// unit up (at +0x44/+0x48/+0x4c)
	float u0 = gSurfaceDefaultUp[0], u1 = gSurfaceDefaultUp[1], u2 = gSurfaceDefaultUp[2];

	// surface row used by the sweep at +0x1c/+0x20/+0x24
	float s0 = f[0], s1 = f[1], s2 = f[2];
	float rad = f[3];

	// radial field at +0x2c/+0x30/+0x34
	float r0 = s1 * a2 - s2 * a1;
	float r1 = s2 * a0 - s0 * a2;
	float r2 = s0 * a1 - s1 * a0;

	// second row = up x (surface row) at +0x2c/+0x30/+0x34 (reused slots)
	float b0 = u1 * r2 - u2 * r1;
	float b1 = u2 * r0 - u0 * r2;
	float b2 = u0 * r1 - u1 * r0;

	// direction row at +0x6c/+0x70/+0x74, built again from the local frame
	float d0 = b1 * r2 - b2 * r1;
	float d1 = b2 * r0 - b0 * r2;
	float d2 = b0 * r1 - b1 * r0;

	// sample count: (rad*rad * K) / (K*root*root) * 0.5
	float num = rad * rad;
	num *= g_1567354;
	float den = g_1567354 * root;
	den *= root;
	float ratio = num / den;
	ratio *= DAT_01471064;
	int count = (int)ratio;
	if (count <= 0)
		return;

	ScatterRng rng;
	rng.m_v = 0.0f;
	rng.m_w = u0;
	rng.m_i = 0;
	rng.m_j = 0;

	u32 seed = SP::sMathRandom.RandomUint32Uniform(0x2ee0);
	(void)seed;

	float start0 = ox - a0 * d0;
	float start1 = oy - a1 * d1;
	float start2 = oz - a2 * d2;

	do {
		float k = (float)count;
		float p0 = start0 + r0 * k * DAT_01471064;
		float p1 = start1 + r1 * k * DAT_01471064;
		float p2 = start2 + r2 * k * DAT_01471064;

		float c0 = d0 * k * DAT_01471064;
		float c1 = d1 * k * DAT_01471064;
		float c2 = d2 * k * DAT_01471064;
		(void)c0; (void)c1; (void)c2;

		float uv[2];
		SquareToCircle(uv, 0.0f, 0.0f);

		float q0 = uv[0] * (rad - root);
		float q1 = uv[1] * (rad - root);

		// rotated into the local frame, then offset by the origin
		float w0 = (q0 * b0 + q1 * d0) + ox;
		float w1 = (q0 * b1 + q1 * d1) + oy;
		float w2 = (q0 * b2 + q1 * d2) + oz;

		if (*(char*)(self + 0x28) == 0) {
			const cSPVector3& surface = FUN_00afa510((const cSPVector3&)p0, rad);
			w0 = surface.x; w1 = surface.y; w2 = surface.z;
		}

		DecalRec rec;
		rec.m_hdr = 0;
		rec.m_ptr = 0;
		rec.m_pad1 = 0;
		rec.m_x = w0; rec.m_y = w1; rec.m_z = w2;

		void* end = *(void**)(self + 0x54);
		if (end < *(void**)(self + 0x58)) {
			*(void**)(self + 0x54) = (char*)end + 0x18;
			if (end) *(DecalRec*)end = rec;
		} else {
			decals->constructAt(end, &rec);
			if (rec.m_ptr) {
				void** vt = *(void***)rec.m_ptr;
				((void(__thiscall*)(void*))vt[1])(rec.m_ptr);
			}
		}

		(void)p0; (void)p1; (void)p2;
		(void)w0; (void)w1; (void)w2;
		(void)rng;
	} while (--count != 0);
}

// @ 0x00afe3a0
void cSurfaceDecal::EmitSweep(float spacing)
{
	SP::cActionCircle& circle = *(SP::cActionCircle*)this;
	circle.mPacking = SP::cActionCircle::kSingleLinePacking;
	if (SP::PlanetModel() == 0)
		return;

	const cSPVector3 center = circle.mbRelative ? *(const cSPVector3*)gSurfaceOrigin : circle.mCenter;
	const cSPVector3 up = circle.mbRelative ? *(const cSPVector3*)gSurfaceAltUp : SurfaceNormalize(circle.mCenter);

	tSlotVector& slots = (tSlotVector&)circle.mSlots;
	slots.clear();

	// one slot every two radii along the line through the center, across the facing direction
	const int count = SseRoundToInt(circle.mRadius / spacing);
	cSPVector3 step = SurfaceCross(up, circle.mFacing);
	step *= spacing;
	step *= 2.0f;
	cSPVector3 pos = SurfaceDifference(center, SurfaceTimes(step, (float)count * 0.5f));
	for (int i = 0; i < count; ++i) {
		slots.push_back(tSlot(circle.mbRelative ? pos : FUN_00afa510(pos, circle.mAltitude)));
		pos.x = pos.x + step.x;
		pos.y += step.y;
		pos.z += step.z;
	}
}

namespace {
typedef rw::math::fpu::Vector3Value GridVector;

static inline cSPVector3 GridScale(const cSPVector3& v, const float& s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}

static inline cSPVector3 GridSum(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline void AdvanceGrid(SurfaceVector& a, const SurfaceVector& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}

static __forceinline void RetreatGrid(SurfaceVector& a, const SurfaceVector& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
}

static __forceinline GridVector GridScale(const float& s, const SurfaceVector& a)
{
    GridVector r(s * a.x, s * a.y, s * a.z);
    return r;
}

static inline GridVector GridDifference(const SurfaceVector& a, const SurfaceVector& b)
{
    GridVector r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}

// The four edges pass a copy of the position to the slot constructor.
static inline void AppendGridPoint(tSlotVector& slots, cSPVector3 position)
{
    slots.push_back(tSlot(position));
}
}

// @ 0x00afe670
void cSurfaceDecal::EmitGrid(float size)
{
	SP::cActionCircle& circle = *(SP::cActionCircle*)this;
	circle.mPacking = SP::cActionCircle::kSquarePacking;

	const cSPVector3 center = circle.mbRelative ? *(const cSPVector3*)gSurfaceOrigin : circle.mCenter;
	const cSPVector3 up = circle.mbRelative ? *(const cSPVector3*)gSurfaceAltUp : SurfaceNormalize(circle.mCenter);

	tSlotVector& slots = (tSlotVector&)circle.mSlots;
	slots.clear();
	slots.push_back(tSlot(center));

	const float step = 2.0f * size;
	int ring = 1;
	int outerSide = 2;
	int count = SseRoundToInt(circle.mRadius / sqrtf(step * step * 2.0f));
	++count;

	const cSPVector3 forward = SurfaceTimes(circle.mFacing, step);
	const cSPVector3 right = GridScale(step, SurfaceCross(circle.mFacing, up));

	// Fill each square perimeter, visiting each corner just once.
	for (; ring < count; ++ring, outerSide += 2) {
		const int side = outerSide;
		const float n = (float)ring;
		cSPVector3 pos = GridDifference(GridSum(center, GridScale(forward, n)), GridScale(right, n));
		for (int i = 0; i < side; ++i) {
			AppendGridPoint((tSlotVector&)circle.mSlots, pos);
			AdvanceGrid(pos, right);
		}
		for (int i = 0; i < side; ++i) {
			AppendGridPoint((tSlotVector&)circle.mSlots, pos);
			RetreatGrid(pos, forward);
		}
		for (int i = 0; i < side; ++i) {
			AppendGridPoint((tSlotVector&)circle.mSlots, pos);
			RetreatGrid(pos, right);
		}
		for (int i = 0; i < side; ++i) {
			AppendGridPoint((tSlotVector&)circle.mSlots, pos);
			AdvanceGrid(pos, forward);
		}
	}
}

struct il2c_vc0_s00afec00 {
    virtual void s0(); virtual void s1();
};
struct C_00afbe80_s00afec00 { void FUN_00afbe80(unsigned int); };
// @ 0x00afec00
void cCommunityLayout::EmitCopy(void* pOwner, float scale)
{
    int v_l24[6];
    int t1004 = (int)this + 80;
    *(int*)((char*)this + 36) = 6;
    ((cSlotVec*)t1004)->EraseRange((tSlot *)(((int)(*(int*)t1004))), (tSlot *)(((int)(*(int*)((char*)t1004 + 4)))));
    *(float*)((char*)this + 16) = (float)(float)scale;
    if (((int)(*(int*)(char*)pOwner)) != ((int)(*(int*)((char*)pOwner + 4)))) {
        int t1024 = (((int)(*(int*)((char*)pOwner + 4))) - ((int)(*(int*)(char*)pOwner))) / 12;
        ((C_00afbe80_s00afec00*)t1004)->FUN_00afbe80(t1024);
        if (t1024 > 0) {
            int t1031 = 0;
            do {
                float t1034 = *(float*)((char*)(((int)(*(int*)(char*)pOwner))) + t1031);
                float t1035 = *(float*)((char*)(((int)(*(int*)(char*)pOwner))) + t1031 + 4);
                float t1036 = *(float*)((char*)(((int)(*(int*)(char*)pOwner))) + t1031 + 8);
                int t1038 = *(int*)((char*)t1004 + 4);
                *(unsigned char*)&v_l24[0] = (unsigned char)(0);
                (v_l24[1]) = 0;
                (v_l24[2]) = 0;
                (*(float*)&v_l24[3]) = (float)t1034;
                (*(float*)&v_l24[4]) = (float)t1035;
                (*(float*)&v_l24[5]) = (float)t1036;
                if ((unsigned int)t1038 < (unsigned int)*(int*)((char*)t1004 + 8)) {
                    *(int*)((char*)t1004 + 4) = (t1038 + 24);
                    if (t1038 != 0) {
                        *(unsigned char*)t1038 = (unsigned char)(0);
                        *(int*)((char*)t1038 + 4) = 0;
                        *(int*)((char*)t1038 + 8) = 0;
                        *(float*)((char*)t1038 + 12) = (float)t1034;
                        *(float*)((char*)t1038 + 16) = (float)t1035;
                        *(float*)((char*)t1038 + 20) = (float)t1036;
                    }
                } else {
                    ((cSlotVec*)t1004)->InsertOne((tSlot *)t1038, (tSlot *)((unsigned int)&v_l24));
                    int t1045 = (v_l24[1]);
                    if (t1045 != 0) {
                        ((il2c_vc0_s00afec00*)t1045)->s1();
                    }
                }
                t1031 = t1031 + 12;
                t1024 = t1024 - 1;
            } while (t1024 != 0);
        }
    }
}

// The same emitter is reached through two other stand-in classes in SPCityVisualizer.cpp and
// SPTribe.cpp; define those decorated names here so every caller binds to this implementation.
struct cActionCircle_s00d5_b0c0 { void EmitCopy(void* points, float scale); };
void cActionCircle_s00d5_b0c0::EmitCopy(void* points, float scale)
{
	char* self = (char*)this;
	int** sel = (int**)points;
	ArrayVT* vec = (ArrayVT*)(self + 0x50);
	*(u32*)(self + 0x24) = 6;
	((cSlotVec*)vec)->EraseRange((tSlot*)(*(void**)(self + 0x50)), (tSlot*)(*(void**)(self + 0x54)));
	*(float*)(self + 0x10) = scale;
	int* first = sel[0];
	int* last  = sel[1];
	if (first == last) return;
	int count = (int)((char*)last - (char*)first) / 0xc;
	vec->reserve(count);
	if (count > 0) {
		for (int i = 0; i < count; ++i) {
			const float* p = (const float*)((char*)first + i * 0xc);
			decalAppend(self, p[0], p[1], p[2]);
		}
	}
}
struct cActionCircle_s00c9_47d0 { void EmitCopy(const cSPVector3& pos, float radius); };
void cActionCircle_s00c9_47d0::EmitCopy(const cSPVector3& pos, float radius)
{
	cCommunityLayout* self = (cCommunityLayout*)this;
	char* pOwner = (char*)&pos;
	self->EmitCopy(pOwner, radius);
}

// The members a formation keeps in a vector of counted references (their AddRef and Release are at +0xbc and +0xc0).
struct IP_00bab900;
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
	__declspec(noalias) void f(IP_00bab900* position, IP_00bab900 const& value);  // 0x00bab900 (vector insert)
};
namespace FormationParts {
struct Entity {
	void* mpVtable;
	__forceinline void AddRef() { ((void(__thiscall*)(void*))(*(void***)this)[0xbc / 4])(this); }
	__forceinline void Release() { ((void(__thiscall*)(void*))(*(void***)this)[0xc0 / 4])(this); }
	u32 mUnknown004[(0x1a4 - 4) / 4];
	u32 mFormationID;                                // +0x1a4
};
typedef EA::AutoRefCount<Entity> EntityRef;
struct EntityVector {
	EntityRef* mpBegin;
	EntityRef* mpEnd;
	EntityRef* mpCapacity;
	__forceinline void push_back(const EntityRef& value)
	{
		if (mpEnd < mpCapacity)
			::new ((void*)mpEnd++) EntityRef(value);
		else
			((V_00bab900*)this)->f((IP_00bab900*)mpEnd, (IP_00bab900 const&)value);
	}
};
struct Placement {
	float mTime;
	cSPVector3 mPosition;
	cSPVector3 mTarget;
	Placement(const cSPVector3& position, const cSPVector3& target) : mTime(0.0f), mPosition(position), mTarget(target) {}
};
struct PlacementMap {                                // eastl::map<Entity*, Placement>
	// The map's operator[] (0x00afc030).  Its body is visible here because retail's compiler knew that the call neither
	// changes nor keeps the key.
	__declspec(noinline) Placement& operator[](Entity* const& entity)
	{
		Entity* const key = entity;
		return *(Placement*)((cSearchHost*)this)->FindAndInsert(&key);
	}
};
struct Members {
	EntityVector mEntities;                          // +0x000
	u32 mUnknown00c[(0x38 - 0xc) / 4];
	PlacementMap mPlacements;                        // +0x038
	u8 mUnknown039[0x174 - 0x39];
	u32 mID;                                         // +0x174
};
}

// @ 0x00afed00
// Adds an entity to the formation, placed at the formation's origin.
void SP::Formation::AddEntity(cLocomotive_s00dc_f2e0* pEntity)
{
	using namespace FormationParts;
	Members* const members = (Members*)this;
	Entity* const& entity = (Entity* const&)pEntity;
	members->mEntities.push_back(EntityRef(entity));
	const cSPVector3& origin = *(const cSPVector3*)gSurfaceOrigin;
	members->mPlacements[entity] = Placement(origin, origin);
	entity->mFormationID = members->mID;
}

// @ 0x00afedf0
void __fastcall RemoveEntity(void* selfv, void* /*edx*/, void* key)
{
	char* self = (char*)selfv;

	FUN_00afc4b0(self, &key);
	((::HashTable*)(self + 0x38))->erase((*(unsigned int const*)(&key)));
	*(u32*)((char*)key + 0x1a4) = 0;
}

void FUN_00afee20(char* first, char* last, SortCtx ctx); // 0x00afee20, the old view for the callers
struct Slot_afee20;
typedef int SlotIndex_afee20;
// The comparators below are spelled exactly as SPFormationUtilities.cpp defines them; the
// by-value comparator has the same 0x10-byte layout as cDecalDistanceLess.
struct DistCmp_afc500 { cDecalPoint mPosition; cSurfaceDecalManager* mpManager; };
void FUN_00afc500(int* first, int* last, int kRecursionCount, DistCmp_afc500 compare); // 0x00afc500 eastl::quick_sort_impl
extern "C" void SortSlotsByDistanceA(int* first, int* last, cDecalDistanceLess compare);   // 0x00afb230 eastl::insertion_sort
extern "C" void SortSlotsByDistanceB(int* first, int* last, cDecalDistanceLess compare);   // 0x00afb340 eastl::insertion_sort_simple
template <typename Size>
inline Size Log2_afee20(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
// @ 0x00afee20
void Sort_afee20(int* first, int* last, cDecalDistanceLess compare)
{
    // eastl::sort
    if (first != last) {
        FUN_00afc500(first, last, 2 * Log2_afee20(last - first), *(DistCmp_afc500*)&compare);
        if ((last - first) > 28) {
            SortSlotsByDistanceA(first, first + 28, *(cDecalDistanceLess*)&compare);
            SortSlotsByDistanceB(first + 28, last, *(cDecalDistanceLess*)&compare);
        }
        else
            SortSlotsByDistanceA(first, last, *(cDecalDistanceLess*)&compare);
    }
}


// @ 0x00afef10
void cSurfaceDecal::Emit(uint32_t nKind, float nSize)
{
    mSize = nSize;
    switch (nKind) {
    case 0:
        Generate(0.0f);
        break;
    case 1:
        ((SP::cActionCircle_s00af_d1c0*)this)->SetRingSlots(nSize, 1.0f,
                   SseRoundToInt(((mRadius - nSize) / nSize) * gRadialDensity));
        break;
    case 2:
        ((SP::cActionCircle_s00af_d1c0*)this)->SetFanSlots(nSize, mRadius - nSize, 0);
        break;
    case 3:
        EmitRing(nSize);
        break;
    case 4:
        EmitSweep(nSize);
        break;
    case 5:
        EmitGrid(nSize);
        break;
    }
}

// @ 0x00afeff0
void cSurfaceDecalManager::SortDecals(const cVector3* pPosition, cIntVector* pOrder)
{
    int32_t nCount = (int32_t)(((uint8_t*)mpDecalEnd - (uint8_t*)mpDecalBegin) /
                               0x18);
    pOrder->Resize(nCount);
    for (int32_t i = 0; i < nCount; ++i)
        pOrder->mpBegin[i] = i;
    Sort_afee20(pOrder->begin(), pOrder->end(), cDecalDistanceLess(cDecalPoint(pPosition->x, pPosition->y, pPosition->z), this));

}

struct cDecalOrder : public eastl::fixed_vector<int32_t, 64, true> {
    cDecalOrder() {
        int32_t* pBuffer = mBuffer;
        mpPoolBegin = pBuffer; mpEnd = pBuffer; mpBegin = pBuffer; mpCapacity = pBuffer + 64;
    }
    ~cDecalOrder() {
        if (mpBegin != 0 && mpBegin != (int32_t*)mpPoolBegin)
            ::operator delete[](mpBegin);
    }
    void resize(uint32_t n);                                                       // 0x00454b80
};
// @ 0x00aff070
cSurfaceDecal* cSurfaceDecalManager::FindFreeDecal()
{
    const int32_t nCount = (int32_t)(mpDecalEnd - mpDecalBegin);
    if (nCount == 0)
        return 0;
    cDecalOrder order;
    order.resize(nCount);
    for (int32_t i = 0; i < nCount; ++i)
        order.mpBegin[i] = i;
    ShuffleSlots(order.mpBegin, order.mpEnd, (RandomLCG*)&SP::sMathRandom);
    for (int32_t i = 0; i < nCount; ++i) {
        cSurfaceDecal* pDecal = &mpDecalBegin[order.mpBegin[i]];
        if (!pDecal->mbUsed)
            return pDecal;
    }
    return 0;
}
