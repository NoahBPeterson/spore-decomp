// Functions near 0x006e73d0 whose own source file is not known yet.
// Host3::Method7270 is defined in SPGraphicsEffectsRenderer.cpp.
class Host3 { public: void Method7270(void*, int); };

// @ 0x006e73d0
extern "C" void __fastcall FUN_006e73d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1001)) > (unsigned char)0) {
        t1008 = (int)(t1001 + (int)4);
        do {
            t1009 = (int)((int)(a8));
            t1010 = (int)(*(int*)((char*)(t1008)));
            t1011 = (int)(t1006);
            ((Host3*)(t1011))->Method7270((void*)(t1010), (int)(t1009));
            t1015 = (int)(*(unsigned char*)((char*)(t1001)));
            t1004 = (int)(t1004 + (int)1);
            t1008 = (int)(t1008 + (int)4);
        } while (t1004 < t1015);
    }
    return;
}
