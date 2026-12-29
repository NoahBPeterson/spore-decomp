// cSpaceInventoryItem's constructor, apart from SPSpaceInventory.cpp: it stores the vtables and builds the two
// strings in an order, without an unwind frame, that the class hierarchy there does not yet express.
#include <intrin.h>
#include "SP/cString.h"

namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }                // 0x0067dcc0

#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01473528[];
extern "C" unsigned char g_0147352c[];
extern "C" unsigned char g_01473550[];
extern "C" unsigned char g_01473558[];
extern "C" unsigned char g_01694cc4[];
extern "C" unsigned char g_01694cc8[];
extern "C" unsigned char g_01694ccc[];

struct ItemServer_s00c87660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void AddHandler(int handler, int messageID);
};
#pragma pack(push, 1)
struct HandlerBase_s00c87660 { virtual void f(); __forceinline HandlerBase_s00c87660() {} };
#pragma pack(pop)

struct cSpaceInventoryItem {            // the class of SPSpaceInventory.cpp
    cSpaceInventoryItem();              // 0x00c87660
};

// @ 0x00c87660
cSpaceInventoryItem::cSpaceInventoryItem()
{
    int t1001;
    int t1004;
    int t1007;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    t1001 = (int)((int)0);
    t1004 = (int)this;
    *(int*)((char*)(t1004) + 4) = (int)(t1001);
    int* vp1 = (int*)((char*)(t1004) + 8);
    *vp1 = (int)((int)g_013eb394);
    ((HandlerBase_s00c87660*)((char*)((t1004)) + 12))->HandlerBase_s00c87660::HandlerBase_s00c87660();
    t1007 = (int)((int)(-1));
    *(int volatile*)((char*)(t1004)) = (int)((int)g_01473558);
    *(int*)((char*)(((int)(t1004 + (int)8)))) = (int)((int)g_01473550);
    int* vp2 = (int*)((char*)(t1004) + 12);
    *vp2 = (int)((int)g_0147352c);
    *(int*)((char*)(t1004) + 16) = (int)((int)1);
    *(int*)((char*)(t1004) + 20) = (int)((int)2);
    *(int*)((char*)(t1004) + 24) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 28) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 32) = (int)(t1007);
    *(int*)((char*)(t1004) + 36) = (int)(t1007);
    *(unsigned char*)((char*)(t1004) + 40) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 44) = (int)(t1001);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    ((SP::cString*)(t1004 + 52))->SP::cString::cString();
    ((SP::cString*)(t1004 + 72))->SP::cString::cString();
    t1016 = (int)((int)(*(int*)g_01694cc4));
    *(int*)((char*)(t1004) + 92) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_01694cc8));
    *(int*)((char*)(t1004) + 96) = (int)(t1017);
    t1018 = (int)((int)(*(int*)g_01694ccc));
    *(int*)((char*)(t1004) + 100) = (int)(t1018);
    *(int*)((char*)(t1004) + 104) = (int)(t1001);
    *(int*)((char*)(t1004) + 108) = (int)(t1001);
    *(int*)((char*)(t1004) + 112) = (int)(t1001);
    *(int*)((char*)(t1004) + 116) = (int)(t1001);
    *(int*)((char*)(t1004) + 120) = (int)(t1001);
    t1019 = (int)SP::MessageServer();
    *(int*)((char*)(t1004) + 104) = (int)(t1019);
    *(int*)((char*)(t1004) + 108) = (int)(((int)(t1004 + (int)8)));
    int* vp3 = (int*)((char*)(t1004) + 112);
    *vp3 = (int)((int)g_01473528);
    *(int*)((char*)(t1004) + 116) = (int)((int)1);
    *(int*)((char*)(t1004) + 120) = (int)(t1001);
    if (t1019 != t1001) {
        if (((int)(t1004 + (int)8)) != t1001) {
            t1023 = (int)(t1019);
            ((ItemServer_s00c87660*)(t1023))->AddHandler((int)(((int)(t1004 + (int)8))), (int)0xf62def);
        }
    }
}
