// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <intrin.h>
// cGameData: after the health-like value (virtual +0x58) rose above the stored one, notify (unless suppressed),
// then store the new value and, if the slot flag was set, tell the message server it was cleared.
struct cObj { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
              virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
              virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
              virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
              virtual void v40(); virtual void v44(); virtual void v48();
              virtual void* GetNotifyTarget(); /* +0x4c */ };
struct cGameDataX {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cObj* GetOwner();   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual float GetValue();   // +0x58
    int mPad04[12];
    int mFlag;                  // +0x34
    float mValue;               // +0x38
    void IsDestroyed(bool bSuppress);
};
struct SlotMsg {
    void* vptr;
    volatile long mRefs;        // +0x04
    cGameDataX* mpOwner;        // +0x08
    int mPad0c;
    int mF10;                   // +0x10
    char pad[0x30 - 0x14];
    int mF30;                   // +0x30
    int mPad34;
    int mF38;                   // +0x38
    int mPad3c;
    void Destruct();            // 0x00421cf0
};
struct cMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(unsigned int id, void* msg, int flag);   // +0x14
};
extern "C" cMessageServer* __cdecl FUN_0067dcc0();            // 0x0067dcc0
extern "C" char __cdecl FUN_00b18740(void* obj);              // 0x00b18740 IsDestroyedCheck
extern "C" void __cdecl FUN_00bfca80(void* a, void* b, int c);// 0x00bfca80 TrikeNotify
extern "C" char g_13eb90c[];                                  // 0x013eb90c
extern "C" char g_13eb844[];                                  // 0x013eb844

// @ 0x00bfd0d0 ?IsDestroyed@cGameDataX@@QAEX_N@Z
void cGameDataX::IsDestroyed(bool bSuppress)
{
    if (GetValue() > mValue && !bSuppress && !FUN_00b18740(GetOwner())) {
        FUN_00bfca80(GetOwner(), GetOwner()->GetNotifyTarget(), 0);
    }
    int old = mFlag;
    mFlag = 0;
    mValue = GetValue();
    if (old != mFlag) {
        SlotMsg msg;
        msg.mF30 = 0;
        msg.vptr = g_13eb90c;
        _InterlockedExchange(&msg.mRefs, 0);
        msg.vptr = g_13eb844;
        msg.mF38 = 0;
        msg.mpOwner = this;
        msg.mF10 = 0;
        FUN_0067dcc0()->Post(0x1622184, &msg, 0);
        msg.Destruct();
    }
}
