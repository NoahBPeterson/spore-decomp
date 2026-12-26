#include <new>
#include <intrin.h>
#include "SP/cCreatureCameraDepends.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

struct BehaviorMessageData_s00628230 {   // non-polymorphic base, laid out after the vptr
    int mnRefCount;      // +4
    int mField8;         // +8
    char padM[0x2c - 8];
    int mId;             // +0x30
    char padM2[4];
    BehaviorMessageData_s00628230() : mId(0) {}
};
struct BehaviorMessageBase_s00628230 : BehaviorMessageData_s00628230 {
    virtual void bm0();
    virtual void AddRef();
    virtual void Release();
    BehaviorMessageBase_s00628230() { _InterlockedExchange((volatile long*)&mnRefCount, 0); }
};
struct BehaviorMessage_s00628230 : BehaviorMessageBase_s00628230 {
    int mField38;
    char padM3[0x40 - 0x3c];
    BehaviorMessage_s00628230() : mField38(0) {}
    virtual void AddRef();
    virtual void Release();
};

static __forceinline void SendKeyMessage(int key, int down)
{
    BehaviorMessage_s00628230* msg = 0;
    BehaviorMessage_s00628230* p = new ("App", 0, 0, 0, 0) BehaviorMessage_s00628230();
    if (p) {
        p->AddRef();
        msg = p;
    }
    msg->mField8 = down;
    switch (key) {
    case 0xbc:
        msg->mId = 0x3d72520;
        break;
    case 0xbe:
        msg->mId = 0x3d7252c;
        break;
    case 0x6d:
    case 0xbd:
        msg->mId = 0x3d72548;
        break;
    case 0x6b:
    case 0xbb:
        msg->mId = 0x3d7253e;
        break;
    }
    SP::MessageServer()->MessageSend(msg->mId, msg, 0);
    msg->Release();
}

// @ 0x00628230
void SP::cCreatureCameraDepends::OnKeyUp_SendMessage(unsigned int key, unsigned int unused)
{
    SendKeyMessage(key, 0);
}
