// src/game/SPGonzago/CollisionShapes.cpp -- File name chosen by us: retail and the dev build give none for this code
// (0x00b54c40, the cache of physics shapes by model key and scale). Split out of _at_00b50000.cpp: retail's compiler did not see
// the bodies of the table functions this one calls; rename it when its real object is found.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SPGonzago/Blk50.h"
typedef unsigned int u32;

extern "C" char g_1569c98[];                                      // the table of cached shapes (TblA)
extern "C" const float gZero_00b54c40[3];                         // 0x0167ecf4
struct cCollisionShape;
struct cCollisionRequest;
struct RangeOut;
struct TblA { RangeOut* equal_range(RangeOut* out, const u32* key); };   // 0x00b51780
struct Rec74_s00b4d5d0 { Rec74_s00b4d5d0* FUN_00b4d5d0(char* key, u32 shape, float scale, u32 kind, u32 source, u32 contents); };   // 0x00b4d5d0
class hkInertiaMatrix { public: void mul(float s); };             // 0x01081bb0
namespace s01126f80 {
class hkShape_s01126f80;
struct hkMassProperties;
void computeShapeVolumeMassProperties(const hkShape_s01126f80* shape, float mass, hkMassProperties* result);   // 0x01127680
}
void* __fastcall FUN_00b4d540(char* self);                        // 0x00b4d540 ShapeRecord's default constructor
void __fastcall FUN_00b4d770(char* self);                         // 0x00b4d770 adds a reference to a shape record
int __cdecl FUN_00b4f660(void* geometry, float scale, int center, int parameter);   // 0x00b4f660 builds a shape
int BuildShapeFromWorld(void* shape, float scale);                // 0x00b64a00
// 0x00b54be0 inserts a shape record; the table keeps no pointer to either argument.
__declspec(noalias) int* __cdecl FUN_00b54be0(int* out, int record);

namespace s00b54c40 {
struct Vector {
    float x, y, z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector operator+(const Vector& v) const { return Vector(x + v.x, y + v.y, z + v.z); }
    Vector operator*(float s) const { return Vector(x * s, y * s, z * s); }
};
struct TypeAndGroup { u32 mType, mGroup; };
struct ResourceKey {
    u32          mInstance;
    TypeAndGroup mKind;
    ResourceKey() {}
    ResourceKey(u32 a, u32 b, u32 c) : mInstance(a) { mKind.mType = b; mKind.mGroup = c; }
    ResourceKey(const ResourceKey& k) : mInstance(k.mInstance), mKind(k.mKind) {}
    ResourceKey& operator=(const ResourceKey& k) { mInstance = k.mInstance; mKind = k.mKind; return *this; }
};
__declspec(align(16)) struct MassProperties {
    float   mVolume;                                              // +0x00
    float   mMass;                                                // +0x04
    __declspec(align(16)) float mCenterOfMass[4];               // +0x10
    float   mInertia[12];                                         // +0x20
};
__declspec(align(16)) struct ShapeRecord {                        // one cached shape
    ResourceKey    mKey;                                          // +0x00
    void*          mpShape;                                       // +0x0c
    float          mScale;                                        // +0x10
    int            mKind;                                         // +0x14
    void*          mpContents;                                    // +0x18
    MassProperties mMass;                                         // +0x20
    ShapeRecord*   mpSource;                                      // +0x70 the shape this one was scaled from
    ShapeRecord() { FUN_00b4d540((char*)this); }
    ShapeRecord(const ResourceKey& key, void* shape, float scale, int kind, ShapeRecord* source, void* contents)
    {
        ((Rec74_s00b4d5d0*)this)->FUN_00b4d5d0((char*)&key, (u32)shape, scale, kind, (u32)source, (u32)contents);
    }
};
struct Resource { char mPad00[8]; ResourceKey mKey; };
struct Bounds { Vector mMin, mMax; Vector GetCenter() const { return (mMin + mMax) * 0.5f; } };
struct Owner {
    char      mPad00[0x70];
    Bounds    mBounds;                                            // +0x70
    char      mPad88[0x90 - 0x88];
    Resource* mpResource;                                         // +0x90
};
struct Request {
    void* mpGeometry;                                             // +0x00
    int   mParameter;                                             // +0x04
    int   mKind;                                                  // +0x08
    int   mPad0c[3];
    bool  mbComputeMass;                                          // +0x18
};
struct Iterator { char* mpNode; void* mpBucket; };
struct IteratorRange { Iterator first, second; };
struct SearchCursor {
    IteratorRange mRange;                                         // +0x00
    Iterator      mCurrent;                                       // +0x10
    SearchCursor(const IteratorRange& range) : mRange(range) { mCurrent = mRange.first; }
    void Reset() { mCurrent = mRange.first; }
};
// 0x00b51040 the record of the key's range whose scale is nearest to `scale`
extern "C" __declspec(noalias) void* __cdecl FindNear(SearchCursor* cursor, float scale) throw(...);
extern "C" bool __cdecl LoadHavokShape(const ResourceKey* key, ShapeRecord* record) throw(...);          // 0x00b510b0
extern "C" char __cdecl GetPropertyAsKey_006a1250(const void* resource, u32 property, void* key) throw(...);   // 0x006a1250

// The key of the shape a resource names for itself.
static __forceinline bool FindShapeKey(const Resource* resource, ResourceKey& key) { return GetPropertyAsKey_006a1250(resource, 0x532d802, &key); }
static __forceinline ShapeRecord* Insert(const ShapeRecord& record)
{
    Iterator it;
    FUN_00b54be0((int*)&it, (int)&record);
    return (ShapeRecord*)(it.mpNode + 0x10);
}
}

// @ 0x00b54c40
cCollisionShape* GetCollisionShape(void* pOwner, float scale, cCollisionRequest* pRequest) throw(...)
{
    using namespace s00b54c40;
    Owner* const owner = (Owner*)pOwner;
    Request* const request = (Request*)pRequest;
    bool created = false;
    const Resource* const __restrict resource = owner->mpResource;
    const u32 instance = resource->mKey.mInstance;
    const TypeAndGroup kind = resource->mKey.mKind;
    ResourceKey key;
    key.mInstance = instance;
    key.mKind = kind;
    key.mKind.mType = 0;
    typedef IteratorRange (TblA::*EqualRangeFn)(const u32* key);
    SearchCursor cursor((((TblA*)g_1569c98)->*(EqualRangeFn)&TblA::equal_range)((const u32*)&key));
    ShapeRecord* result = (ShapeRecord*)FindNear(&cursor, scale);
    if (result) {
        FUN_00b4d770((char*)result);
        return (cCollisionShape*)result;
    }
    {
        cursor.Reset();
        ShapeRecord* base = (ShapeRecord*)FindNear(&cursor, 1.0f);
        if (!base) {
            ResourceKey shapeKey(0, 0, 0);
            if (FindShapeKey(owner->mpResource, shapeKey)) {
                ShapeRecord record;
                if (LoadHavokShape(&shapeKey, &record)) {
                    record.mKey.mInstance = instance;
                    record.mKey.mKind = key.mKind;
                    base = Insert(record);
                    created = true;
                }
            }
            if (!base && request) {
                Vector center;
                if (request->mKind == 1)
                    center = owner->mBounds.GetCenter();
                else
                    center = *(const Vector*)&gZero_00b54c40;
                void* const shape = (void*)FUN_00b4f660(request->mpGeometry, 1.0f, (int)&center, request->mParameter);
                if (shape) {
                    ShapeRecord record(key, shape, 1.0f, request->mKind, 0, 0);
                    if (request->mbComputeMass)
                        s01126f80::computeShapeVolumeMassProperties((const s01126f80::hkShape_s01126f80*)shape, 1.0f, (s01126f80::hkMassProperties*)&record.mMass);
                    base = Insert(record);
                    created = true;
                }
            }
        }
        if (base) {
            if (scale == 1.0f) {
                if (!created)
                    FUN_00b4d770((char*)base);
                return (cCollisionShape*)base;
            } else {
                const float s = (float)(scale / 1.0);
                void* const shape = (void*)BuildShapeFromWorld(base->mpShape, s);
                if (shape) {
                    ShapeRecord record(key, shape, scale, base->mKind, base, 0);
                    if (base->mMass.mMass > 0.0f) {
                        ((Blk50*)&record.mMass)->copyFrom(&base->mMass);
                        const float cube = s * s * s;
                        record.mMass.mCenterOfMass[0] *= s;
                        record.mMass.mCenterOfMass[1] *= s;
                        record.mMass.mCenterOfMass[2] *= s;
                        record.mMass.mCenterOfMass[3] *= s;
                        ((hkInertiaMatrix*)record.mMass.mInertia)->mul(cube);
                        record.mMass.mMass *= cube;
                        record.mMass.mVolume *= cube;
                    }
                    result = Insert(record);
                    if (!created)
                        FUN_00b4d770((char*)base);
                }
            }
        }
    }
    return (cCollisionShape*)result;
}
