// 0x00d652a0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d65250/s00d65250.cpp, src/game/SPGonzago/_at_00d60000.cpp.

struct il2c_vc0 {
    virtual void s0();
};

struct C_00926650 { int FUN_00926650(unsigned int, unsigned int); };

// @ 0x00d652a0
extern "C" int __fastcall FUN_00d652a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    int t1018;
    int t1019;
    int il2c_f1;
    t1002 = (int)((int)(self) + (int)8);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1002) + 16) != (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1003 = (int)(t1002);
        t1004 = (int)((C_00926650*)(t1003))->FUN_00926650((unsigned int)((int)0), (unsigned int)((int)0));
    } while ((unsigned char)(t1004) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1018 = (int)(*(int*)((char*)(t1002) + 16));
        t1019 = (int)(*(int*)((char*)(t1018)));
        *(int*)((char*)(t1002) + 16) = (int)(t1019);
        t1007 = (int)(t1018);
    } else {
        t1007 = (int)((int)0);
    }
    t1008 = (int)(t1007 + (int)8);
    if (t1008 != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(*(int*)((char*)(t1009)));
        *(int*)((char*)(t1008)) = (int)(t1010);
        if (t1010 != (int)0) {
            ((il2c_vc0*)(t1010))->s0();
        }
    }
    t1016 = (int)(t1007);
    return (int)(t1016);
}

// ---------------------------------------------------------------------------
// 0x00d65870: the same code as 0x00d65870, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d65870 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct Component {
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
    virtual bool IsPassive() = 0;                                   // +0x2c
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
    virtual const Vector3& GetPosition() = 0;                       // +0x2c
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
    virtual Component* Cast(unsigned nType) = 0;                    // +0xb8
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
    virtual void Slote4() = 0;
    virtual void Slote8() = 0;
    virtual void Slotec() = 0;
    virtual void Slotf0() = 0;
    virtual void Slotf4() = 0;
    virtual bool IsMoving() = 0;                                    // +0xf8
    char mPad04[0x71];
    bool mbSolid;                       // +0x75
};
struct Creature {
    char mPad00[0xc0];
    char mSpatial[4];                   // +0xc0
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    void MoveTo(int nSpeed, const Vector3& vPosition);              // 0x00c1c1d0
    void SetIdle(int n);                                            // 0x00c14750
};
struct PlanetModel {
    Vector3 FindPosition(const Vector3& vPosition, float fMin, float fMax, float a, float b);  // 0x00b81780
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
float __cdecl GetAverageTime(int n, Creature* pCreature);           // 0x00d38a30
extern float gfApproachDistance;                                    // 0x01582e94
struct ApproachInfo {
    int            mnData00[7];
    float          mfTime;              // +0x1c
    SpatialObject* mpTarget;            // +0x20
};

// @ 0x00d65870
bool __cdecl UpdateApproach(ApproachInfo& info, Creature& creature)
{
    SpatialObject* const pTarget = info.mpTarget;
    if (pTarget) {
        Component* const pComponent = pTarget->Cast(0x17f243b);
        const Vector3& vTarget = pTarget->GetPosition();
        SpatialObject& spatial = creature.Spatial();
        const Vector3& vPosition = spatial.GetPosition();
        const Vector3 vDelta(vPosition.x - vTarget.x, vPosition.y - vTarget.y, vPosition.z - vTarget.z);
        const float fDistance = vDelta.LengthSquared();
        if (pComponent) {
            if (pComponent->IsPassive() || !pTarget->mbSolid)
                return true;
        }
        if (GetAverageTime(5, &creature) < info.mfTime && fDistance > gfApproachDistance * gfApproachDistance) {
            creature.MoveTo(2, GetPlanetModel()->FindPosition(pTarget->GetPosition(), spatial.GetRadius(), spatial.GetRadius() + 2.0f, 1.0f, 2.0f));
            if (!spatial.IsMoving())
                creature.SetIdle(0);
            return true;
        }
    }
    return false;
}
}  // namespace port_00d65870
