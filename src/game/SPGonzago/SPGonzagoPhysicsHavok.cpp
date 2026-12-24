// src/game/SPGonzago/SPGonzagoPhysicsHavok.cpp -- split out of _at_00b50000.cpp. File name from evidence: dev build: cHavokResource is in SPGonzago/SPGonzagoPhysicsHavok.obj (4 of 4 methods).
// Object file: SPGonzago/_at_00b50000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];
extern "C" char g_13f8990[];
extern "C" char g_167ecd0[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_vtblFB0;         // 0x01461390
extern const float kOne;       // 0x01485720 = 1.0f
extern const float kHalf;      // 0x01471064 = 0.5f
extern const float kMilli;     // 0x013f9428 = 0.001f
extern const float kFloatMax;  // 0x014612d8 = FLT_MAX
#include <math.h>
#include "SP/cPlanetModel.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cResourceBase.h"
#include <intrin.h>
#include <new.h>
#include <new>
#include "SP/cITerrainSphere.h"
#include "SP/cModelManager.h"
#include <stddef.h>
#include "cSPVector3.h"
#include "SP/cSpatialObject.h"
#include "hkAabb.h"
#include "hkCdPointCollector.h"
#include "hkClosestCdPointCollector.h"
#include "hkLinearCastInput.h"
#include "hkMotion.h"
#include "hkQuaternion.h"
#include "hkReferencedObject.h"
#include "hkRigidBody.h"
#include "hkRootCdPoint.h"
#include "hkShape.h"
#include "hkWorld.h"
#include "hkWorldObject.h"
#include <xmmintrin.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00b4fd80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtblFB0;         // 0x01461390
extern const float kOne;       // 0x01485720 = 1.0f
extern const float kHalf;      // 0x01471064 = 0.5f
extern const float kMilli;     // 0x013f9428 = 0.001f
extern const float kFloatMax;  // 0x014612d8 = FLT_MAX
// ---- items of slice s00b4fd80 end

// ---- items of slice s00b509b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t u32;
struct RCObj {
    virtual ~RCObj() {}
    int rc;
    void Release() {
        int n = (*(volatile int*)&rc += -1);
        if (n == 0) {
            rc = 1;
            delete this;
        }
    }
};
struct cResourceBase {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cResourceBase() {}
    long rc;                                                    // 4
    long f8, fc, f10;
    cResourceBase() {
        _InterlockedExchange(&rc, 0);
        f8 = 0; fc = 0; f10 = 0;
    }
};
struct cHavokResource : cResourceBase {
    RCObj* p14;                                                 // 0x14 owned, deleted through slot 0
    int*   arr;                                                 // 0x18 owned array (count cookie at -4)
    int    f1c, f20, f24, f28;
    cHavokResource() {
        p14 = 0; arr = 0; f1c = 0; f20 = 0;
    }
    virtual ~cHavokResource();
};
void* __cdecl operator_new(unsigned, const char*, int, int, int, int);
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d) {
    return operator_new(n, name, a, b, c, d);
}
inline void operator delete(void*, const char*, int, int, int, int) {}
// ---- items of slice s00b509b0 end

// ---- items of slice s00b51b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b51b00 end

// ---- items of slice s00b537f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b537f0 end

// ---- items of slice s00b547b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b547b0 end

// ---- items of slice s00b55680 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b55680 end

// ---- items of slice s00b56fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
// ---- items of slice s00b56fe0 end

// ---- items of slice s00b5a260 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b5a260 end

// ---- items of slice s00b5a750 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3 {
    float m[3][3];
    Matrix3& Assign(const Matrix3& other);                                   // 0x0041cb40
};
__forceinline Vector3 operator*(const Vector3& v, const Matrix3& m)
{
    Vector3 r;
    r.x = v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0];
    r.y = v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1];
    r.z = v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2];
    return r;
}
// ---- items of slice s00b5a750 end

// ---- items of slice s00b5b540 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b5b540 end

// ---- items of slice s00b52690 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
extern void* (__stdcall* g_TlsGetValue)(u32);                            // 0x013cc2bc
// ---- items of slice s00b52690 end

// @ 0x00b50ef0
cHavokResource::~cHavokResource()
{
    if (p14) delete p14;
    if (arr && arr[-1] != 0)
        ::operator delete(arr);
}
