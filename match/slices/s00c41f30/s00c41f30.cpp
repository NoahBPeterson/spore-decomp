// Slice s00c41f30 -- two "move to point" starters: record start/target, reset the motion state, hand off to the controller.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;
struct Vec3_ { u32 x, y, z; };

struct cMotionController {
    void __thiscall Start(Vec3_* target, void* a, void* b, int flag, int zero);                    // 0x00ac6a10 ret 0x14
    void __thiscall StartTimed(Vec3_* target, float f1, float f2, void* a, void* b, int flag, int zero); // 0x00ac65d0 ret 0x1c
};
cMotionController* __stdcall FUN_00b3d290(void* id, Vec3_* pos);       // 0x00b3d290
extern "C" char g_1565b54[];                                           // 0x01565b54

struct cMoveActor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual Vec3_* GetPosition();                                      // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual char GetMoveFlag();                                        // +0x58
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30();
    virtual void SetSpeed(float speed, int flag);                      // +0xc4

    void StartA(Vec3_* target, float unused);                          // 0x00c41f30
    char StartB(Vec3_* target, float f1, float f2);                    // 0x00c41ff0
};
#define MF(T, off) (*(T*)((char*)this + (off)))

// @ 0x00c41f30
void cMoveActor::StartA(Vec3_* target, float unused)
{
    Vec3_* pos = GetPosition();
    MF(u32, 0x1a8) = pos->x;
    MF(u32, 0x1ac) = pos->y;
    MF(u32, 0x1b0) = pos->z;
    MF(u32, 0x1b4) = target->x;
    MF(u32, 0x1b8) = target->y;
    MF(u32, 0x1bc) = target->z;
    MF(float, 0x1c4) = 0.0f;
    MF(float, 0x1c0) = 0.0f;
    MF(u32, 0x270) = 4;
    char flag = GetMoveFlag();
    SetSpeed(0.0f, 0);
    FUN_00b3d290(g_1565b54, GetPosition())->Start(target, (char*)this + 0x4b8, (char*)this + 0xd4, flag, 0);
}

// @ 0x00c41ff0
char cMoveActor::StartB(Vec3_* target, float f1, float f2)
{
    Vec3_* pos = GetPosition();
    MF(u32, 0x1a8) = pos->x;
    MF(u32, 0x1ac) = pos->y;
    MF(u32, 0x1b0) = pos->z;
    MF(u32, 0x1b4) = target->x;
    MF(u32, 0x1b8) = target->y;
    MF(u32, 0x1bc) = target->z;
    MF(float, 0x1c0) = f1;
    MF(float, 0x1c4) = f2;
    MF(u32, 0x270) = 4;
    char flag = GetMoveFlag();
    SetSpeed(0.0f, 0);
    FUN_00b3d290(g_1565b54, GetPosition())->StartTimed(target, f1, f2, (char*)this + 0x4b8, (char*)this + 0xd4, flag, 0);
    return 1;
}
