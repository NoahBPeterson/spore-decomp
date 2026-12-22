// Slice s00c64db0 -- cArrowMorphHandle transform updates (0x00c64db0 position, 0x00c64f00 orientation, 0x00c65780 refresh).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;
typedef unsigned short u16;
struct Vec3_ { float x, y, z; };
struct Quat_ { float x, y, z, w; };
struct Mat3_ { float m[9]; };

Quat_* __cdecl QuaternionFromFacingAndUp(Quat_* out, const Vec3_* facing, const Vec3_* up);  // 0x0069b600
Mat3_& __cdecl QuaternionToMatrix(Mat3_& out, const Quat_& q);                                // 0x004a9b40
bool __cdecl NotEqual(const void* a, const void* b);                                          // 0x0041dd90

struct cTargetObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const Vec3_* GetPosition();                                // +0x2c
    virtual const Quat_* GetOrientation();                             // +0x30
};
struct cOutSub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const Vec3_* p);                          // +0x38
    virtual void SetOrientation(const Quat_* q);                       // +0x3c
};
struct cFlagsBlock { char pad[4]; u32 mFlags; };                       // +0x04

struct cArrowMorphHandle {
    char pad0[0x34];
    cOutSub* mpOutVtbl;                                                // placeholder (the sub-object lives at +0x34)
    void UpdatePosition();                                             // 0x00c64db0
    void UpdateOrientation();                                          // 0x00c64f00
    void Refresh(cTargetObject* target);                               // 0x00c65780
};
#define MF(T, off) (*(T*)((char*)this + (off)))
#define SUB() ((cOutSub*)((char*)this + 0x34))

static inline void Rotate(const Mat3_* m, Vec3_& v)
{
    float x = v.x, y = v.y, z = v.z;
    v.x = z * m->m[6] + y * m->m[3] + x * m->m[0];
    v.y = z * m->m[7] + y * m->m[4] + x * m->m[1];
    v.z = z * m->m[8] + y * m->m[5] + x * m->m[2];
}

// The handle's transform (+0x118) and the vector it works on. The rotation takes its vector by value.
struct Vec3_s00c6_4db0 {
    float x, y, z;
    Vec3_s00c6_4db0() {}
    Vec3_s00c6_4db0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00c6_4db0(const Vec3_s00c6_4db0& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_s00c6_4db0& operator=(const Vec3_s00c6_4db0& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3_s00c6_4db0 operator+(const Vec3_s00c6_4db0& v) const { return Vec3_s00c6_4db0(x + v.x, y + v.y, z + v.z); }
    Vec3_s00c6_4db0 operator*(float s) const { return Vec3_s00c6_4db0(x * s, y * s, z * s); }
};
static inline Vec3_s00c6_4db0 operator*(const float& s, const Vec3_s00c6_4db0& v) { return Vec3_s00c6_4db0(s * v.x, s * v.y, s * v.z); }
struct Mat3_s00c6_4db0 {
    Vec3_s00c6_4db0 xAxis, yAxis, zAxis;
    Vec3_s00c6_4db0 Transform(Vec3_s00c6_4db0 v) const
    {
        return Vec3_s00c6_4db0(zAxis.x * v.z + yAxis.x * v.y + xAxis.x * v.x,
                               zAxis.y * v.z + yAxis.y * v.y + xAxis.y * v.x,
                               zAxis.z * v.z + yAxis.z * v.y + xAxis.z * v.x);
    }
};
struct Transform_s00c6_4db0 {
    unsigned short mFlags, mCount;       // +0x00
    Vec3_s00c6_4db0 mTranslation;        // +0x04
    float mScale;                        // +0x10
    Mat3_s00c6_4db0 mRotation;           // +0x14
    Vec3_s00c6_4db0 TransformPoint(Vec3_s00c6_4db0 p) const
    {
        if (mFlags & 2)
            p = mRotation.Transform(p);
        return mTranslation + mScale * p;
    }
    void Rotate(Vec3_s00c6_4db0& v) const
    {
        if (mFlags & 2)
            v = mRotation.Transform(v);
    }
};
struct Handle_s00c6_4db0 {
    char pad0[0x34];
    cOutSub mOut;                        // +0x34
    char pad38[0x118 - 0x38];
    Transform_s00c6_4db0 mTransform;     // +0x118
    Vec3_s00c6_4db0 mOrigin;             // +0x150
    Vec3_s00c6_4db0 mDirection;          // +0x15c
    Vec3_s00c6_4db0 mUp;                 // +0x168
    char pad174[0x17c - 0x174];
    float mLength;                       // +0x17c
};

// @ 0x00c64db0 ?UpdatePosition@cArrowMorphHandle@@QAEXXZ
void cArrowMorphHandle::UpdatePosition()
{
    Handle_s00c6_4db0* self = (Handle_s00c6_4db0*)this;
    const Vec3_s00c6_4db0 tip = self->mOrigin + self->mDirection * self->mLength;
    const Vec3_s00c6_4db0 position = self->mTransform.TransformPoint(tip);
    self->mOut.SetPosition((const Vec3_*)&position);
}

// @ 0x00c64f00 ?UpdateOrientation@cArrowMorphHandle@@QAEXXZ
void cArrowMorphHandle::UpdateOrientation()
{
    Vec3_ facing = { MF(float, 0x15c), MF(float, 0x160), MF(float, 0x164) };
    Vec3_ up = { MF(float, 0x168), MF(float, 0x16c), MF(float, 0x170) };
    if (MF(char, 0x118) & 2) {
        Rotate((const Mat3_*)((char*)this + 0x12c), facing);
        Rotate((const Mat3_*)((char*)this + 0x12c), up);
    }
    Quat_ q;
    QuaternionFromFacingAndUp(&q, &facing, &up);
    SUB()->SetOrientation(&q);
}

// @ 0x00c65780 ?Refresh@cArrowMorphHandle@@QAEXPAUcTargetObject@@@Z
void cArrowMorphHandle::Refresh(cTargetObject* target)
{
    cFlagsBlock* fb = MF(cFlagsBlock*, 0xd0);
    if (fb) {
        if (!target) {
            fb->mFlags &= ~1u;
            return;
        }
        fb->mFlags |= 1;
    }
    if (!target)
        return;
    Vec3_ pos = *target->GetPosition();
    bool moved = !(MF(float, 0x11c) == pos.x && MF(float, 0x120) == pos.y && MF(float, 0x124) == pos.z);
    MF(u16, 0x118) |= 4;
    MF(u16, 0x11a)++;
    MF(float, 0x11c) = pos.x;
    MF(float, 0x120) = pos.y;
    MF(float, 0x124) = pos.z;
    Mat3_ tmp;
    Mat3_ m = QuaternionToMatrix(tmp, *target->GetOrientation());
    bool rotated = NotEqual((char*)this + 0x12c, &m) != 0;
    *(Mat3_*)((char*)this + 0x12c) = m;
    MF(u16, 0x118) |= 2;
    MF(u16, 0x11a)++;
    if (moved || rotated)
        UpdatePosition();
    if (rotated)
        UpdateOrientation();
}

// ---------------------------------------------------------------------------------------------
struct cPosSub2 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const Vec3_* GetPosition();                                // +0x2c
};
struct cPosObject2 { char pad[0x34]; cPosSub2 mSub; };
struct cObjectList2 { cPosObject2** mpBegin; cPosObject2** mpEnd; };
struct cPosList2 { Vec3_* mpBegin; Vec3_* mpEnd; };

// @ 0x00c649b0 ?PositionsChanged@@YA_NAAUcObjectList2@@AAUcPosList2@@@Z
bool __cdecl PositionsChanged(cObjectList2& objs, cPosList2& saved)
{
    int n = (int)(saved.mpEnd - saved.mpBegin);
    if (n != (int)(objs.mpEnd - objs.mpBegin))
        return true;
    int i = 0;
    if (n > 0) {
        do {
            const Vec3_& s = saved.mpBegin[i];
            const Vec3_* p = objs.mpBegin[i]->mSub.GetPosition();
            if (s.x != p->x || s.y != p->y || s.z != p->z)
                return true;
        } while (++i < (int)(saved.mpEnd - saved.mpBegin));
    }
    return false;
}
