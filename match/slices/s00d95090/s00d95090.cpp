// SP::CitizenTree::RepairBuilding_Activate: pick the nearest damaged building of the city, take a free slot on its
// action circle and walk to it (or turn to face it when flag 1 is set), remembering the building in the state.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

inline void* operator new(unsigned int, void* p) { return p; }

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const Vec3* pPos);          // slot 0xe (+0x38)
    virtual void SetOrientation(const void* pOrientation);   // slot 0xf (+0x3c)
};
struct Creature;
struct Slot {
    char pad[0xc];
    Vec3 mPos;                                           // +0xc
    void Reserve(Creature* pCreature);                   // 0x00afa030
};
struct ActionCircle {
    char pad[0x14];
    Vec3 mCenter;                                        // +0x14
    char pad2[0x64 - 0x20];
    int CountOccupiedSlots();                            // 0x00af9fa0
    int FindClosestFreeSlot(const Vec3* pPos);           // 0x00afa5d0
    Slot* SlotAt(unsigned int index);                    // 0x00af9ff0
};
struct City {
    char pad[0x220];
    ActionCircle* mpCircles;                             // +0x220
    int FindCircleOf(void* pBuilding);                   // 0x00d58130
    void* GetMembers();                                  // 0x00c8e810
};
struct PlanetModel {
    const void* BuildSurfaceOrientation2(const Vec3* a, const Vec3* b, const Vec3* c);   // 0x00b7f250
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City* mpCity;                                        // +0xfb8
    City* GetCity();                                     // 0x00c23e40
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pPos, const Vec3* pFacing, float speed, float arg);   // 0x00c1c5c0
};
struct RefHolder {
    void* mpObj;
    void Assign(void* pObj);                             // 0x00b5f950
};
struct State {
    char mFlag;
    int mCircle;                                         // +4
    int mSlot;                                           // +8
    RefHolder mRef;                                      // +0xc
};
extern "C" int __cdecl FUN_00d91320(void* pCombatant);   // IsDamaged
extern "C" void* __cdecl FUN_00d94d10(void* pMembers, const Vec3* pPos, int (__cdecl* pPredicate)(void*));
extern "C" void __cdecl FUN_00449c20(Vec3* pOut, const Vec3* pIn);   // normalized_safe
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_1471064;                              // 0.5f

// @ 0x00d95090
bool __cdecl FUN_00d95090(Creature* pCreature, int, int, unsigned int flags, int, State* pState)
{
    if (pState) {
        pState->mCircle = -1;
        pState->mSlot = -1;
        pState->mRef.mpObj = 0;
    }
    Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
    void* pBuilding = FUN_00d94d10(pCreature->GetCity()->GetMembers(), pLoco->GetPosition(), FUN_00d91320);
    if (!pBuilding)
        return false;
    int circle = pCreature->mpCity->FindCircleOf(pBuilding);
    if (circle == -1)
        return false;
    ActionCircle* pCircle = (ActionCircle*)((char*)pCreature->mpCity->mpCircles + circle * 0x64);
    if (pCircle->CountOccupiedSlots() >= 2)
        return false;
    int slotIndex = pCircle->FindClosestFreeSlot(pLoco->GetPosition());
    if (slotIndex == -1)
        return false;
    Slot* pSlot = pCircle->SlotAt(slotIndex);
    pSlot->Reserve(pCreature);
    Vec3 slotPos = pSlot->mPos;
    Vec3 d;
    d.x = pCircle->mCenter.x - slotPos.x;
    d.y = pCircle->mCenter.y - slotPos.y;
    d.z = pCircle->mCenter.z - slotPos.z;
    Vec3 dir;
    FUN_00449c20(&dir, &d);
    if (flags & 1) {
        pLoco->SetPosition(&slotPos);
        pLoco->SetOrientation(FUN_00b3d350()->BuildSurfaceOrientation2(&d, &slotPos, &dir));
    } else {
        pCreature->MoveToPointAndFacingAtSpeed(2, &pSlot->mPos, &dir, g_1471064, g_1470f1c);
    }
    pState->mFlag = 1;
    pState->mRef.Assign(pBuilding);
    pState->mCircle = circle;
    pState->mSlot = slotIndex;
    return true;
}
