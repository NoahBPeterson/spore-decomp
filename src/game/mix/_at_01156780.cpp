// 0x01156780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011559a0/s011559a0.cpp.
#include "rw/audio/core/System.h"
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016f16fc[];
extern "C" unsigned char g_016f1704[];
extern "C" unsigned char g_016f1710[];

// @ 0x01156780
extern "C" void __cdecl FUN_01156780(void)
{
    int t1000;
    int t1001;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    if ((int)(*(int*)g_016f1710) != (int)0) {
        t1000 = (int)((int)(*(int*)g_016f16fc));
        t1001 = (int)((int)(*(int*)g_016e61a8));
        ((rw::audio::core::System*)(t1001))->Free((void *)(t1000), (EA::Allocator::ICoreAllocator *)((int)0));
        t1006 = (int)((int)(*(int*)g_016f1704));
        t1007 = (int)((int)0);
        if ((int)(*(int*)g_015bfe38) > t1007) {
            do {
                if ((int)*(int*)((char*)(t1006) + (t1007)*4) != (int)0) {
                    t1009 = (int)(*(volatile int*)((char*)(t1006) + (t1007)*4));
                    if (t1009 != (int)0) {
                        do {
                            t1010 = (int)((int)(*(int*)g_016e61a8));
                            t1011 = (int)(*(int*)((char*)(t1009)));
                            ((rw::audio::core::System*)(t1010))->Free((void *)(t1009), (EA::Allocator::ICoreAllocator *)((int)0));
                            t1009 = (int)(t1011);
                        } while (t1011 != (int)0);
                        t1006 = (int)((int)(*(int*)g_016f1704));
                    }
                }
                t1007 = (int)(t1007 + (int)1);
            } while (t1007 < (int)(*(int*)g_015bfe38));
        }
        t1016 = (int)((int)(*(int*)g_016e61a8));
        ((rw::audio::core::System*)(t1016))->Free((void *)(t1006), (EA::Allocator::ICoreAllocator *)((int)0));
        *(int*)g_016f1710 = (int)((int)0);
    }
    return;
}
