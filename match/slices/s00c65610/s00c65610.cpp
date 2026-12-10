// Slice s00c65610 -- compute a position offset along a rotated axis and pass it to the sub-object's virtual.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Vector3 { float x, y, z; };
struct Quaternion { float x, y, z, w; };
extern Vector3 g_1693dd4;                                              // 0x01693dd4
Vector3* FUN_0059aed0(Vector3* out, const Vector3& v, const Quaternion& q);           // 0x0059aed0

struct cSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
              virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
              virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
              virtual void SetPosition(const Vector3& p); };
struct cMover {
    char pad[0x34];
    cSub* mSubVtbl;   // placeholder, replaced below
};
#define MF(T, off) (*(T*)((char*)this + (off)))
struct cMover2 {
    void Apply();
};

// @ 0x00c65610
void cMover2::Apply()
{
    float t = MF(float, 0x1b0) * MF(float, 0x1a8) + MF(float, 0x1ac);
    Vector3 tmp;
    Vector3& axis = *FUN_0059aed0(&tmp, g_1693dd4, MF(Quaternion, 0x198));
    Vector3 d;
    d.y = axis.y * t;
    d.x = t * axis.x;
    d.z = axis.z * t;
    Vector3 p;
    p.x = MF(float, 0x18c) + d.x;
    p.y = MF(float, 0x190) + d.y;
    p.z = MF(float, 0x194) + d.z;
    ((cSub*)((char*)this + 0x34))->SetPosition(p);
}
