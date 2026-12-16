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
    virtual void AddRef();          // slot 0
    virtual void Release();         // slot 4
};

// eastl::intrusive_ptr's assignment from a raw pointer: the null it is assigned stays a value (ebx in retail)
// shared with the other zeros of the function.
template <typename T>
struct intrusive_ptr
{
    T* mpObject;

    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject)
        {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

struct cDriver
{
    /* 000h */ uint8_t mPad_000[0x508];
    /* 508h */ IController mController;
    /* 50ch */ uint8_t mPad_50c[0x68c - 0x50c];
    /* 68ch */ intrusive_ptr<IHeld> mpHeld;
    /* 690h */ uint8_t mHeldFlag;
    /* 691h */ uint8_t mPad_691[0x6b4 - 0x691];
    /* 6b4h */ float mLimitA;
    /* 6b8h */ float mLimitB;
};

// @ 0x00dbffe0
extern "C" void FUN_00dbffe0(cDriver* self)
{
    float limit = g_1485720;
    self->mLimitA = limit;
    self->mLimitB = limit;
    self->mController.Stop(0);
    self->mpHeld = 0;
    self->mHeldFlag = 0;
}
