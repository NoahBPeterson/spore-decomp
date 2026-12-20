// 0x00dcbe00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dcb8e0/s00dcb8e0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" void __cdecl FUN_00dc9680(...);

extern "C" bool __cdecl FUN_00dcbe00(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    float t1002;
    float t1003;
    int t1005;
    float t1008;
    float t1009;
    bool t1014;
    t1002 = (float)(*(float*)((char*)((int)(a24))));
    t1003 = (float)(t1002 + (float)(a32));
    *(float*)((char*)((int)(a24))) = (float)(t1003);
    t1005 = (int)FUN_00b5b800();
    if (t1005 == (int)g_01654c10) {
        t1008 = (float)((float)0);
    } else {
        t1008 = (float)((float)(3.0f));
    }
    t1009 = (float)(*(float*)((char*)((int)(a24))));
    if (t1009 > t1008) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24)) + 4) == (unsigned char)0) {
            *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)1);
            FUN_00dc9680((unsigned int)((int)(a4)));
        }
    }
    t1014 = true;
    return (bool)(t1014);
}

// ---------------------------------------------------------------------------
// 0x00dcbf00: the same code as 0x00dcbf00, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00dcbf00 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual float GetRadius() = 0;                                  // +0x74
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Snap(Vector3* pPosition, float fRadius) = 0;       // +0xe4
    bool IsStuck();                                                 // 0x00c42e20
};
struct Creature {
    char mPad00[0x34];
    char mSpatial[0x270];               // +0x34
    unsigned char mnFlags;              // +0x2a4
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    void LogState(const char* pText);                               // 0x00ca7250
    void Stop();                                                    // 0x00caa900
    void MoveTo(Vector3 vPosition, float fDelay, float fSpeed);     // 0x00c9fb40
};
bool __cdecl ContinueMove(Creature* pCreature);                     // 0x00dc95b0
float __cdecl RandomFloat(float fMin, float fMax);                  // 0x00572a10
float __cdecl GetSpeed(SpatialObject* pObject);                     // 0x00eec820
bool __cdecl FindPoint(Creature* pCreature, Vector3 vHome, Vector3* pPoint, float fMin, float fMax);  // 0x00dc4720
struct WanderState {
    int     mnPhase;
    float   mfTimer;
    Vector3 mvHome;                     // +0x08
    float   mfRadius;                   // +0x14
};

// @ 0x00dcbf00
bool __cdecl UpdateWander(Creature& creature, int, int, int, int, void* pData, int, float fTime)
{
    WanderState* const pState = (WanderState*)pData;
    if (creature.mnFlags & 8) {
        creature.LogState("(22) Vehicle Movement Wander : path failure");
        creature.Stop();
        return false;
    }
    switch (pState->mnPhase) {
    case 0:
        pState->mfTimer -= fTime;
        if (pState->mfTimer <= 0.0f) {
            SpatialObject& spatial = creature.Spatial();
            const float fSpeed = GetSpeed(&spatial);
            const float fLimit = pState->mfRadius;
            if (fLimit > fSpeed) {
                Vector3 vTarget;
                if (FindPoint(&creature, pState->mvHome, &vTarget, fSpeed, fLimit)) {
                    pState->mnPhase = 1;
                    pState->mfTimer = 0.0f;
                    spatial.Snap(&vTarget, spatial.GetRadius());
                    creature.MoveTo(vTarget, 0.0f, fSpeed);
                }
            }
        }
        return true;
    case 1:
        pState->mfTimer += fTime;
        if (!creature.Spatial().IsStuck() && !(pState->mfTimer > 1.2e+02f))
            return ContinueMove(&creature);
        pState->mfTimer = RandomFloat(1.0f, 3.0f);
        pState->mnPhase = 0;
        return true;
    default:
        creature.LogState("(29) Vehicle Movement Wander : unknown exit");
        creature.Stop();
        return false;
    }
}
}  // namespace port_00dcbf00
