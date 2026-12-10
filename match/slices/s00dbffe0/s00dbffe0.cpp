// 0x00dbffe0: reset a vehicle's speed limits and stop its controller; drop the held reference.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

extern "C" float g_1485720;

struct IController
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void Stop(int flag);    // slot 0x50
};

struct IHeld
{
    virtual void V00();
    virtual void Release();         // slot 4
};

struct cDriver
{
    /* 000h */ uint8_t mPad_000[0x508];
    /* 508h */ IController mController;
    /* 50ch */ uint8_t mPad_50c[0x68c - 0x50c];
    /* 68ch */ IHeld* mpHeld;
    /* 690h */ uint8_t mHeldFlag;
    /* 691h */ uint8_t mPad_691[0x6b4 - 0x691];
    /* 6b4h */ float mLimitA;
    /* 6b8h */ float mLimitB;
};

// @ 0x00dbffe0
extern "C" void FUN_00dbffe0(cDriver* self)
{
    self->mLimitA = g_1485720;
    self->mLimitB = g_1485720;
    self->mController.Stop(0);
    IHeld* held = self->mpHeld;
    if (held)
    {
        self->mpHeld = 0;
        held->Release();
    }
    self->mHeldFlag = 0;
}
