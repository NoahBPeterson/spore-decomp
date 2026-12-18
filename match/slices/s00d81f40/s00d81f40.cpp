// Citizen behavior update (states 3 and 4): predict the position one speed-step ahead along the locomotion
// direction, snap it to the planet surface and play the animation with that target.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual const Vec3* GetDirection(Vec3* pTemp);       // slot 0x17 (+0x5c)
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();                            // slot 0x1d (+0x74)
};

struct PlanetModel {
    void GetPoint(Vec3* pOut, const Vec3* pIn);          // 0x00b81630
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();

struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xb58 - 0xc4];
    unsigned int mFlags;                                 // +0xb58
    char pad3[0xb5e - 0xb5c];
    char mDisabled;                                      // +0xb5e
    void UpdateLocomotion(int force);                    // 0x00c14750
    int PlayAnimationWithTarget(unsigned int id, const Vec3* pTarget, int a);   // 0x00c14910
};

struct Vec3Value : Vec3 {
    Vec3Value() {}
    Vec3Value(float a, float b, float c) { x = a; y = b; z = c; }
};

// @ 0x00d81f40
void __cdecl FUN_00d81f40(Creature* pCreature, int, int, int, int, int* pState)
{
    pCreature->mFlags &= ~0x400u;
    if (pCreature->mDisabled == 0) {
        const int state = *pState;
        if (state == 3 || state == 4) {
            Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
            float speed = pLoco->GetSpeed();
            Vec3 facing;
            const Vec3* pDir = pLoco->GetDirection(&facing);
            Vec3Value step(pDir->x * speed, pDir->y * speed, pDir->z * speed);

            const Vec3* pPos = pLoco->GetPosition();
            Vec3Value sum(pPos->x + step.x, pPos->y + step.y, pPos->z + step.z);
            Vec3Value target(sum.x, sum.y, sum.z);

            Vec3 surface;
            FUN_00b3d350()->GetPoint(&surface, &target);
            pCreature->PlayAnimationWithTarget(0x27079c3, &surface, -1);
        } else {
            pCreature->UpdateLocomotion(0);
        }
    }
}
