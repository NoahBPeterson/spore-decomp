// Functions near 0x008d4d70 whose own source file is not known yet.
// 0x007e2ea0 is defined in SPEngine/SPAppStateManager.cpp as HT_007e2ea0::find.
struct HT_007e2ea0 {
    struct node { const char* key; unsigned pad[4]; node* mpNext; };
    struct iterator {
        node* mpNode;
        node** mpBucket;
        iterator(node* n, node** b) : mpNode(n), mpBucket(b) {}
        iterator(node** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    };
    unsigned pad0;
    node** mpBucketArray;
    unsigned mnBucketCount;
    iterator find(const char* const& k);   // 0x007e2ea0
};

// HT_007e2ea0::find writes its 8-byte result to the caller's buffer (EAX on return),
// so call it through a matching int-returning pointer to keep the original codegen.
static __forceinline int call_7e2ea0(void* self, unsigned int a, unsigned int b)
{
    typedef int (__thiscall* PF)(void*, unsigned int, unsigned int);
    HT_007e2ea0::iterator (__thiscall HT_007e2ea0::* mf)(const char* const&) = &HT_007e2ea0::find;
    PF pf = *(PF*)&mf;
    return pf(self, a, b);
}

// @ 0x008d4d70
extern "C" bool __fastcall FUN_008d4d70(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int v_l8[2];
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    bool t1027;
    bool t1031;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&v_l8);
    t1007 = (int)(t1005 + (int)28);
    t1008 = (int)(t1007);
    t1009 = (int)(call_7e2ea0((void*)(t1008), (unsigned int)(t1006), (unsigned int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1009)));
    t1013 = (int)(*(int*)((char*)(t1007) + 8));
    t1014 = (int)(*(int*)((char*)(t1007) + 4));
    if (t1012 == (int)*(int*)((char*)(t1014) + (t1013)*4)) {
        do {
            t1005 = (int)(*(int*)((char*)(t1005) + 4));
            if (t1005 == (int)0) {
                t1031 = false;
                return (bool)(t1031);
            }
            t1015 = (int)((int)&v_l8);
            t1016 = (int)(t1005 + (int)28);
            t1017 = (int)(t1016);
            t1018 = (int)(call_7e2ea0((void*)(t1017), (unsigned int)(t1015), (unsigned int)(a4)));
            t1012 = (int)(*(int*)((char*)(t1018)));
            t1021 = (int)(*(int*)((char*)(t1016) + 8));
            t1022 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1012 == (int)*(int*)((char*)(t1022) + (t1021)*4));
    }
    t1023 = (int)(*(int*)((char*)(t1012) + 16));
    t1024 = (int)((int)(a8));
    *(int*)((char*)(t1024)) = (int)(t1023);
    t1027 = true;
    return (bool)(t1027);
}
