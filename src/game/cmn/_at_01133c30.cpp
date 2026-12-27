// rw::audio::core::Collection::RemoveItem, out of line.
#include "rw/audio/core/Collection.h"
#include <intrin.h>

// @ 0x01133c30  release an item through its handle: from the used list back to the free list
void rw::audio::core::Collection::RemoveItem(rw::audio::core::Collection::ItemHandle* handle)
{
    char* self = (char*)this;
    ItemHandle* a4 = handle;
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)((int)(a4))) = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)((int)0);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)((int)(self)) + 16));
    if (t1001 == t1003) {
        t1004 = (int)(*(int*)((char*)(t1003)));
        *(int*)((char*)((int)(self)) + 16) = (int)(t1004);
    }
    t1005 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1005 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1001)));
        *(int*)((char*)(t1005)) = (int)(t1007);
    }
    t1008 = (int)(*(int*)((char*)(t1001)));
    if (t1008 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001) + 4));
        *(int*)((char*)(t1008) + 4) = (int)(t1009);
    }
    t1010 = (int)(*(int*)((char*)((int)(self)) + 12));
    *(int*)((char*)(t1001)) = (int)(t1010);
    *(int*)((char*)(t1001) + 4) = (int)((int)0);
    _ReadWriteBarrier();
    t1011 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (t1011 != (int)0) {
        *(int*)((char*)(t1011) + 4) = (int)(t1001);
    }
    *(int*)((char*)((int)(self)) + 12) = (int)(t1001);
    _ReadWriteBarrier();
    *(int*)((char*)((int)(self)) + 20) -= (int)1;
}
