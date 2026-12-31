// src/game/SPEngine/SPCommonSwarmIDs.cpp -- migrated from slice(s) s00ebdc20 by tools/migrate/rewrite.py
// Object file: SPEngine/SPCommonSwarmIDs.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPlanetModel.h"
#include <math.h>
#include "eastl/map.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
struct Vec3;
namespace rw { namespace math { namespace fpu {
template <class T, int N> class Matrix33Template;
template <class T, int N> class QuaternionTemplate;
} } }
namespace SP {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                const rw::math::fpu::QuaternionTemplate<float, 0>& q);  // 0x0059c190
}
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
using eastl::rbtree_node_base;

// ---- items of slice s00ebdc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 { float x, y, z; };
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& o);          // 0x0041cb40 (out of line copy)
};
extern Vec3 g_DefaultOffset;             // 0x016c7440
extern Matrix3 g_IdentityMatrix;         // 0x016c741c
struct Row3 {
    float x, y, z;
    Row3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct TransformPod {                    // same layout as Transform, no constructor
    uint16_t mnFlags;
    uint16_t mnCount;
    Vec3     mOffset;
    float    mfScale;
    Matrix3  mRotation;
};
struct Quat { float x, y, z, w; };
struct EffectHandle {
    virtual void v0();
    virtual void Release();              // +4
    virtual void v2(int);                // +8
    virtual void Stop(int);              // +0xc
    virtual bool IsValid();              // +0x10
    virtual void v5();
    virtual void SetTransform(const void*);   // +0x18
};
struct EffectsManager {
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
    virtual void PlayEffect(uint32_t id, int flags, EffectHandle** out);   // +0x2c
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
    virtual struct EffectLibrary* GetLibrary(uint32_t id, int flags);        // +0x8c
};
struct EffectLibrary {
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
    virtual const Vec3* GetDirection(Vec3* out, const Vec3* pos);            // +0x28
};
struct PlanetModel {
    const Vec3* SnapToSurface(Vec3* out, const Vec3* in);        // 0x00b81630 (stdcall)
};
__forceinline Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quat* q)   // 0x0059c190 (cdecl)
{
    return (Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out,
                                               *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
}
struct Timer {                           // cSPTimer / cGonzagoTimer, 0x20 bytes
    uint32_t pad[8];
    ~Timer();                            // 0x00b638b0
};
struct EffectDef {
    uint32_t pad00;
    uint32_t effectIdA;       // +04
    uint32_t effectIdB;       // +08
    uint32_t animId;          // +0c
    uint32_t pad10;
    int      type;            // +14 : Update: 1 = point, 2 = segment; Tick: 1 = flying, 2/3 = surface snapped
    float    radius;          // +18
    float    segLen;          // +1c
    float    scale;           // +20
    uint32_t pad24[3];
    float    startDelay;      // +30
    float    lifetime;        // +34
    float    magnitude;       // +38
    uint8_t  continuous;      // +3c
    uint8_t  scaleByObj;      // +3d
    uint8_t  pad3e[2];
    float    mulNoFlagB;      // +40
    float    mulWithAnim;     // +44
    float    accel;           // +48
    float    moverScale;      // +4c
    uint8_t  useLibrary;      // +50
    uint8_t  followFocus;     // +51
};

struct Entry {                // 0x50 bytes
    EffectDef*   def;         // +00
    int          state;       // +04: 0 = waiting, 1 = just started, 2 = running
    float        radius;      // +08: distance from the planet centre the entry is kept at
    Vec3         pos;         // +0c
    Vec3         vel;         // +18
    uint32_t     pad24;
    Timer        timer;       // +28
    EffectHandle* effect1;    // +48: primary effect, oriented every tick
    EffectHandle* effect2;    // +4c: secondary effect created by the interaction pass
    Entry& operator=(const Entry& o);    // 0x00ebbc10
    __forceinline ~Entry()
    {
        EffectHandle* const secondary = effect2;
        if (secondary) secondary->Release();
        EffectHandle* const primary = effect1;
        if (primary) primary->Release();
    }
};

struct Mover {                // component 0xb033b403
    uint32_t pad[0x1c5];
    int      state;           // +0x714
    float Radius();                          // 0x00c3be10
    void  Push(const Vec3* v, float dt);     // 0x00c37f70
};
struct GameObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void ApplyImpulse(float mag, int a, int b, const Vec3* dir, int c);  // +0x18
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
    virtual float GetScale();                         // +0x58
    virtual void* Cast(uint32_t id);                  // +0x5c
};
void EaFree(void*);                       // 0x00f47380 operator delete[]
struct WorldMap {
    uint32_t         mCompare;
    rbtree_node_base mAnchor;             // +4
    uint32_t         mnSize;              // +0x14
    uint32_t         mAllocator;
    void DoNukeSubtree(rbtree_node_base* pNode);   // 0x009a9600
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    __forceinline void clear()
    {
        rbtree_node_base* pNode = mAnchor.mpNodeParent;
        while (pNode) {
            DoNukeSubtree(pNode->mpNodeRight);
            rbtree_node_base* const pNodeLeft = pNode->mpNodeLeft;
            EaFree(pNode);
            pNode = pNodeLeft;
        }
        reset();
    }
};
bool AreEffectsActive();                           // 0x00ebb8b0 (cdecl)
void GetFocusPoint(int* out, float* out2);          // 0x00ebb980, defined in SPGonzago/_at_00eb0000.cpp
__forceinline void GetFocusPoint(Vec3* out, Vec3* out2) { GetFocusPoint((int*)out, (float*)out2); }
const Vec3* OrthogonalVector(Vec3* out, const Vec3* in);   // 0x006985b0 (cdecl)
void FUN_00ebbb40(float* out);                     // 0x00ebbb40, defined in SPGonzago/_at_00eb0000.cpp
__forceinline void RandomDiskPoint(float* out) { FUN_00ebbb40(out); }
struct Effects_s00ebd220 { void PreUpdate(float dt); };  // 0x00ebd420, defined in SPGonzago/_at_00eb0000.cpp
struct Effects {
    uint32_t  pad00[2];
    Entry*    mpBegin;        // +08
    Entry*    mpEnd;          // +0c
    uint32_t  pad10[8];
    WorldMap  mWorlds;        // +0x30

    void Bake(GameObj* obj, float dt);               // 0x00ebc2f0
    void PostUpdate(Mover* mover, float dt);         // 0x00ebcc80
    void Finish(GameObj* obj);                       // 0x00ebbfb0
    void Update(GameObj* obj, float dt);             // 0x00ebdc20
    __forceinline void PreUpdate(float dt) { ((Effects_s00ebd220*)this)->PreUpdate(dt); }   // 0x00ebd420
    void Tick(float dt);                             // 0x00ebe3e0
};
// ---- items of slice s00ebdc20 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Vec3 g_DefaultOffset;             // 0x016c7440
extern Matrix3 g_IdentityMatrix;         // 0x016c741c

// vector helpers as retail inlines them
static __forceinline void Set(Vec3& out, float x, float y, float z) { out.x = x; out.y = y; out.z = z; }
static __forceinline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

// globals this file uses, with the values the game starts with
Matrix3 g_IdentityMatrix;  // 0x015d1434
