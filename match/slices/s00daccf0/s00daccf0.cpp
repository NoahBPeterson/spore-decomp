// Tribe behavior enter: update locomotion if needed, reset the speed scale on the attached object and notify the
// global object manager.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

extern "C" float g_1485720;    // 1.0f

struct Scale { char pad[0x80]; float mValue; };          // +0x80
struct ObjMgr {
    void Mode0A(void* pObj);                             // 0x00b453a0
};
extern "C" ObjMgr* __cdecl FUN_00b3d310();

struct Creature {
    char pad[0xc0];
    char mObj[1];                                        // +0xc0
    char pad2[0xb54 - 0xc1];
    Scale* mpScale;                                      // +0xb54
    char pad3[0xb5e - 0xb58];
    char mFlag;                                          // +0xb5e
    void UpdateLocomotion(int force);                    // 0x00c14750
};

// @ 0x00daccf0
void __cdecl FUN_00daccf0(Creature* pCreature)
{
    struct PadBase { char pad[0xc0]; };
    struct ObjBase { char mObj[1]; };
    struct Deriv : PadBase, ObjBase {};

    if (pCreature->mFlag == 0)
        pCreature->UpdateLocomotion(1);
    if (pCreature->mpScale)
        pCreature->mpScale->mValue = g_1485720;
    if (FUN_00b3d310())
        FUN_00b3d310()->Mode0A(static_cast<ObjBase*>(reinterpret_cast<Deriv*>(pCreature))->mObj);
}
