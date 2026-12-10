// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <math.h>
// "Is the other object ahead of me?": the dot product of my facing direction and the normalized vector to the other object.
struct Vec3 { float x, y, z; };
struct cOther;
struct cOtherOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();   // +0x2c
};
struct cOther {
    virtual void v00(); virtual void v04();
    virtual cOtherOwner* GetOwner();     // +0x08
};
struct cSteerBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void GetForward(Vec3* out);  // +0x5c
};
extern "C" const float kVectorEpsilon;     // 0x013ec4b8
extern "C" const float kAvoidDistanceScale;// 0x013ec4b4

struct cSteerSub {
    char pad[0x554];
    bool IsAhead(cOther* pOther);   // this = the sub-object at +0x554 of cSteerBase
};

// @ 0x00bce4d0 ?IsAhead@cSteerSub@@QAE_NPAUcOther@@@Z
bool cSteerSub::IsAhead(cOther* pOther)
{
    cSteerBase* self = (cSteerBase*)((char*)this - 0x554);
    Vec3 d;
    Vec3 fwd;
    self->GetForward(&fwd);
    cOtherOwner* owner = pOther->GetOwner();
    const Vec3* a = self->GetPosition();
    const Vec3* b = owner->GetPosition();
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    float inv = 1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z + kVectorEpsilon);
    return fwd.z * (inv * d.z) + fwd.y * (inv * d.y) + (inv * d.x) * fwd.x > kAvoidDistanceScale;
}
