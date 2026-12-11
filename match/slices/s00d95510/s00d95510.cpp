// Citizen behavior enter: take a reference to the city's target object (replacing the one the state holds), start
// sprinting and walk to the target's position, then flag the city as busy.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

inline void* operator new(unsigned int, void* p) { return p; }

struct Vec3 { float x, y, z; };

struct Spatial {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();                            // slot 0x1d (+0x74)
};
struct Target {
    virtual void AddRef();
    virtual void Release();
    char pad[0x30];
    Spatial mSpatial;                                    // +0x34 (object with a vtable at its start)
};
struct TargetRef {
    Target* mpTarget;
    TargetRef() : mpTarget(0) {}
    TargetRef& operator=(Target* p)
    {
        Target* pOld = mpTarget;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpTarget = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct RefState {
    TargetRef mRef;
    int mUnused;
};
struct City {
    char pad[0xa51];
    char mBusy;                                          // +0xa51
    char pad2[2];
    Target* mpTarget;                                    // +0xa54
};
struct Creature {
    char pad[0xfb8];
    City* mpCity;                                        // +0xfb8
    void SetSprinting(int on);                           // 0x00c1ad10
    void MoveToPointAtSpeed(int mode, const Vec3* pTarget, float speed, float arg);   // 0x00c1c1d0
};
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_1485720;                              // 1.0f

// @ 0x00d95510
bool __cdecl FUN_00d95510(Creature* pCreature, int, int, int, int, RefState* pState)
{
    new (pState) TargetRef();
    pState->mUnused = 0;
    pState->mRef = pCreature->mpCity->mpTarget;
    pCreature->SetSprinting(1);
    Spatial* pSpatial = &pState->mRef.mpTarget->mSpatial;
    pCreature->MoveToPointAtSpeed(2, pSpatial->GetPosition(), pSpatial->GetSpeed() + g_1485720, g_1470f1c);
    pCreature->mpCity->mBusy = 1;
    return true;
}
