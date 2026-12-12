// Function 0x00b07310 (marker below, before the definition).
// Reset of an effect-owning object: restores the default placement, stops and releases the
// effect, re-creates it for the current mode, pushes the placement to it, then empties the
// transform and index lists and releases the helper at +0x2c.
typedef unsigned int   u32;
typedef unsigned short u16;

struct Vector3 { float x, y, z; };
struct Matrix3 { float m[9]; };

struct XformMsg {                       // ctor 0x00434040, 0x38 bytes
    u16 mFlags;                         // +0x00
    short mCount;                       // +0x02
    Vector3 mPosition;                  // +0x04
    float mScale;                       // +0x10
    Matrix3 mRotation;                  // +0x14
    XformMsg();
    void SetPos(const Vector3& v) { mPosition = v; mFlags |= 4; ++mCount; }
    void SetRot(const Matrix3& m) { mRotation = m; mFlags |= 2; ++mCount; }
};

struct IEffect {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void Start(int flags);      // +0x08
    virtual void Stop(int flags);       // +0x0c
    virtual void v10();                 // +0x10
    virtual void v14();                 // +0x14
    virtual void SetTransform(XformMsg* msg);  // +0x18
};

struct EffectsMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(u32 id, int flags, IEffect** out);  // +0x2c
};
EffectsMgr* __cdecl EffectsManager();                    // 0x0067ddd0

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct IRelease { virtual void v00(); virtual void Release(); };

struct Xf56 { char d[0x38]; };
extern "C" Xf56* __cdecl FUN_00f339d0(Xf56* first, Xf56* last, Xf56* dest);
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, u32 n);

extern "C" Matrix3 g_167b554;
extern "C" Vector3 g_167af5c;
extern "C" const float g_1485720;
extern "C" const float g_1485548;
extern "C" u32 g_15673c0;
extern "C" u32 g_15673c4;
extern "C" u32 g_15673c8;
extern "C" u32 g_15673cc;

struct cEffectOwner {
    char pad00[0x2c];
    IRelease* m2c;                      // +0x2c
    char pad30[0x1c];
    int m4c;                            // +0x4c
    u32 m50;                            // +0x50
    u32 m54;                            // +0x54
    short m58;                          // +0x58
    short m5a;                          // +0x5a
    Vector3 mPos;                       // +0x5c
    float mScale;                       // +0x68
    Matrix3 mRot;                       // +0x6c
    u32 m90;                            // +0x90
    char pad94[0x10];
    Xf56* mXfBegin;                     // +0xa4
    Xf56* mXfEnd;                       // +0xa8
    char padac[0xf0];
    int* mIdxBegin;                     // +0x19c
    int* mIdxEnd;                       // +0x1a0
    char pad1a4[0x28];
    int mMode;                          // +0x1cc
    IEffect* mEffect;                   // +0x1d0

    void FUN_00b07310();
};

// @ 0x00b07310
void __thiscall cEffectOwner::FUN_00b07310()
{
    float one = g_1485720;
    m4c = -1;
    m54 = 0;
    mRot = g_167b554;
    mScale = one;
    mPos = g_167af5c;
    m58 = 0;
    m5a = 0;
    m90 = 0;
    m50 = 0x3a8be428;
    if (mMode != 0) {
        mMode = 0;
        if (mEffect != 0)
            mEffect->Stop(1);
        IEffect* old = mEffect;
        if (old != 0) {
            mEffect = 0;
            old->Release();
        }
        switch (mMode) {
        case 1: {
            EffectsMgr* mgr = EffectsManager();
            old = mEffect;
            if (old != 0) {
                mEffect = 0;
                old->Release();
            }
            mgr->CreateEffect(g_15673c0, g_15673c4, &mEffect);
            break;
        }
        case 2: {
            EffectsMgr* mgr = EffectsManager();
            old = mEffect;
            if (old != 0) {
                mEffect = 0;
                old->Release();
            }
            mgr->CreateEffect(g_15673c8, g_15673cc, &mEffect);
            break;
        }
        }
        if (mEffect != 0) {
            XformMsg msg;
            msg.SetPos(mPos);
            msg.SetRot(mRot);
            msg.mScale = mScale * g_1485548;
            ++msg.mCount;
            mEffect->SetTransform(&msg);
            mEffect->Start(0);
        }
    }
    {
        IEffect* old = mEffect;
        if (old != 0) {
            mEffect = 0;
            old->Release();
        }
    }
    {
        Xf56* first = mXfBegin;
        Xf56* last = mXfEnd;
        FUN_00f339d0(last, last, first);
        mXfEnd -= last - first;
    }
    _ReadWriteBarrier();
    {
        int* first = mIdxBegin;
        int* last = mIdxEnd;
        FUN_011e0744(first, last, (u32)((char*)mIdxEnd - (char*)last));
        mIdxEnd -= last - first;
    }
    IRelease* p = m2c;
    if (p != 0) {
        m2c = 0;
        p->Release();
    }
}
