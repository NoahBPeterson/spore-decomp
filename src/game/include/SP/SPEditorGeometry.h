// src/game/include/SP/SPEditorGeometry.h -- hand-written (not generated): the 3-float vector stand-in with the retail constructor/copy shapes (0x00436ca0, 0x004098a0) and the geometry helpers in SPBake/SPEditorManipulationUtilities.cpp that take it by value; cSPVector3 cannot replace it because its constructors are inline here but out of line in retail.
#ifndef GAME_SP_SPEDITORGEOMETRY_H
#define GAME_SP_SPEDITORGEOMETRY_H
#include "game/types.h"
#include "EA/COM/IRefCount.h"
struct Vector3_s0049_9410 {
    float x, y, z;
    Vector3_s0049_9410() {}
    Vector3_s0049_9410(float ax, float ay, float az);          // 0x00436CA0
    Vector3_s0049_9410(const Vector3_s0049_9410& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0049_9410& operator=(const Vector3_s0049_9410& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct V3Agg { float x, y, z; };
struct Vec3I {
    float x, y, z;
    Vec3I() {}
    Vec3I(const Vec3I& o) { x = o.x; y = o.y; z = o.z; }
};
struct Vec3C_s0049_9410 {
    float x, y, z;
    Vec3C_s0049_9410() {}
    Vec3C_s0049_9410(const Vec3C_s0049_9410& o);                          // 0x004098A0
};
struct GeometryPlane {
    float a, b, c, d;
    GeometryPlane() {}
    GeometryPlane(float ax, float bx, float cx, float dx);   // 0x0044E410
};
extern Vector3_s0049_9410 g_15d64d8;
extern Vector3_s0049_9410 g_15d6324;
extern Vec3C_s0049_9410   g_15d64d8_v3c;                    // 0x015d64d8 (g_15d64d8 seen as Vec3C)
Vector3_s0049_9410* VectorSub(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);            // 0x41db10
Vector3_s0049_9410* VectorAdd(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);            // 0x41dc10
Vector3_s0049_9410* Vector3_Scale_s0049_9410(Vector3_s0049_9410* out, const float* s, const Vector3_s0049_9410* v);          // 0x41de40
Vector3_s0049_9410 VectorAdd(const Vector3_s0049_9410& a, const Vector3_s0049_9410& b); // 0x0041dc10
Vector3_s0049_9410 Vector3_Scale_s0049_9410(const float& s, const Vector3_s0049_9410& v); // 0x0041de40
Vector3_s0049_9410* Vector3_Negate(Vector3_s0049_9410* out, const Vector3_s0049_9410* v);                         // 0x422020
bool     Vector3Equal(const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);                       // 0x4232c0
Vector3_s0049_9410* Vector3_Normalize(Vector3_s0049_9410* out, const Vector3_s0049_9410* v);                      // 0x436ce0
Vector3_s0049_9410* Cross(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);                // 0x44e460
float    VectorLength(const Vector3_s0049_9410* v);                                         // 0x40ae50
float    Dot3(const float* a, const float* b);                                   // 0x455cc0
void PlaneFromPointNormal(GeometryPlane* out, const Vector3_s0049_9410* p, const Vector3_s0049_9410* n);       // 0x44e510
bool IntersectRayPlane(const Vector3_s0049_9410* o, const Vector3_s0049_9410* d, const GeometryPlane* p, float* t); // 0x44e640
struct IBase0 { virtual void b0(); };
struct RefObj_s0049_9410 : IBase0, EA::COM::IRefCount { };
struct RefObj_s0049_9410;
struct SkinMgr;
struct AutoRefCountRefObj {
    RefObj_s0049_9410* mpObject;
    AutoRefCountRefObj(RefObj_s0049_9410* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountRefObj();                                 // 0x004A9AE0
};
struct AutoRefCountSkinMgr {
    SkinMgr* mpObject;
    ~AutoRefCountSkinMgr();                                // 0x004A9B10
    SkinMgr* operator->() const { return mpObject; }
    operator SkinMgr*() const { return mpObject; }
};
struct Block;
struct GeometryEntity;
struct SkinMgr {
    bool   PickSkin(int pickId, Vector3_s0049_9410 org, Vector3_s0049_9410 dir, Vector3_s0049_9410* a, Vector3_s0049_9410* b, float* t, int c);  // 0x004C4A30
    // same function, origin given as a Vec3C (copied with the out-of-line copy ctor)
    bool   PickSkin(int pickId, Vec3C_s0049_9410 org, Vector3_s0049_9410 dir, Vector3_s0049_9410* a, Vector3_s0049_9410* b, float* t, int c);    // 0x004C4A30
    Block* GetBlockAtSkinPoint(Vec3C_s0049_9410 pt, int id);  // 0x004C4D30
};
struct GeometryEntity {
    char     pad0[0x28];
    RefObj_s0049_9410*  mp28;
    char     pad2c[0xdc8 - 0x2c];
    unsigned mFlagBits[2];
    RefObj_s0049_9410*  GetRefObj() { return mp28; }
    int      GetSkinIdentifierForPicking();                // 0x0043A870
    bool     HasAnyBlockFlag();                            // 0x00435D40
    unsigned GetWord(unsigned i) const { return mFlagBits[i]; }
    bool     TestFlag(unsigned pos) const {
        if (pos < 60)
            return (GetWord(pos >> 5) & (1u << (pos % 32))) != 0;
        return false;
    }
};
Block* PickBlockForPinning(GeometryEntity* e, unsigned arg, Vector3_s0049_9410 org, Vector3_s0049_9410 dir,
                           Vector3_s0049_9410* outPt, Vector3_s0049_9410* outN, bool* flag, int z);   // 0x004A4D60
void   FUN_0049c630(Vector3_s0049_9410* out, Vec3C_s0049_9410 pt, SkinMgr* skin);                   // 0x0049C630 cdecl
Vector3_s0049_9410* FUN_004a89e0(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);          // 0x004A89E0 cdecl
template <int N> inline void ScratchSlots_s0049_9410() { unsigned s[N]; }
struct DirSrc;
struct DirOwner {
    char pad0[0x28];
    DirSrc* mp28;
    char pad2c[0x48 - 0x2c];
    Vec3I mDir;                                          // +0x48
    DirSrc* GetSrc() { return mp28; }
    const Vec3I& GetDir() { return mDir; }
};
struct DirSrc {
    Vector3_s0049_9410 GetDir(Vec3I a, DirOwner* o, int z0, int z1, Vector3_s0049_9410 b);  // 0x004ABBC0 (hidden return slot first)
};

Vector3_s0049_9410 FUN_00499b40(Vector3_s0049_9410 a, Vector3_s0049_9410 b, Vector3_s0049_9410 c, Vector3_s0049_9410 p);   // 0x00499b40, barycentric weights of p in triangle a b c
Vector3_s0049_9410* FUN_00499f10(Vector3_s0049_9410* ret, Vector3_s0049_9410 a, Vector3_s0049_9410 b, Vector3_s0049_9410 c);   // 0x00499f10, triangle normal-based direction

#endif  // GAME_SP_SPEDITORGEOMETRY_H
