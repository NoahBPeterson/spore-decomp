// Functions near 0x00f2b3d0 whose own source file is not known yet.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "types.h"
void operator_delete__(void*);                     // 0x00f47380

// @ 0x00f2bd10  Constructor of a 0x188-byte container with a 0x154-byte inline
struct Container188 {
    int f0; int f4; int f8; int fc;
    char f10; int f14; void* b18; void* e1c; void* c20; int f24; int f28; int f2c;
    char buf[0x154];
    int f184;
    Container188();
};

// @ 0x00f2bd10
Container188::Container188() {
    int neg = -1;
    f0 = 0;
    fc = 0;
    _ReadWriteBarrier();
    f4 = neg;
    f8 = neg;
    f10 = 1;
    _ReadWriteBarrier();
    f14 = 0;
    f2c = 0;
    b18 = buf;
    e1c = b18;
    c20 = (char*)b18 + 0x154;
    f184 = neg;
}

struct Vec_00f2bcb0 {
    void* f18;
    void* f1c;
    void DestroyRange(void* b, void* e);
    void Destroy() {
        DestroyRange(f18, f1c);
        void* q = f18;
        if (q && ((int*)q)[-1] != 0) {
            operator_delete__(q);
        }
    }
};

               // @ 0x4f6b70
      // @ 0x4f6830

#pragma intrinsic(memcpy)

struct Key { uint32_t a, b, c; };                 // EA::ResourceMan::Key (instance, type, group order as stored)

                                            // @ 0x67cb30

                                         // @ 0x67dcd0

                     // @ 0xf25a40
           // @ 0xf25930
                    // @ 0xec4f00
               // @ 0x593ba0

      // @ 0x93a780 (EA::IO::ReadInt32)

   // @ 0xf27fc0

inline bool KeyLess(const Key& x, const Key& y)
{
    if (x.a != y.a) return x.a < y.a;
    if (x.c != y.c) return x.c < y.c;
    return x.b < y.b;
}

// @ 0x00f2bbd0  Destroy a range of 0x238-byte entries; returns dest advanced past them.
struct E238_s2d680;
void operator delete[](void* p);   // 0x00f47380
E238_s2d680* __cdecl DestroyRange238_s2d680(E238_s2d680* pFirst, E238_s2d680* pLast, E238_s2d680* pDest)
{
    int t1005;
    int t1006;
    int t1007;
    unsigned char t2;
    int t1008;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    if (pFirst != pLast) {
        t1005 = (int)((char*)pFirst + 528);
        do {
            t1006 = (int)(*(int*)((char*)pFirst));
            t1007 = (int)((unsigned int)(t1006) >> (int)31);
            t2 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
            if (t2 == (unsigned char)0) {
                t1008 = (int)(*(int*)((char*)(t1005)));
                if (t1008 != (int)0) {
                    if ((int)*(int*)((char*)(t1008) - 4) != (int)0) {
                        operator delete[]((void*)(t1008));
                    }
                }
                t1013 = (int)(*(int*)((char*)(t1005) - 480));
                t1014 = (int)(*(int*)((char*)(t1005) - 484));
                if ((unsigned int)(t1014) < (unsigned int)(t1013)) {
                    do {
                        t1015 = (int)(*(int*)((char*)(t1014) + 28));
                        if (t1015 != (int)0) {
                            if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
                                operator delete[]((void*)(t1015));
                            }
                        }
                        t1014 = (int)(t1014 + (int)52);
                    } while ((unsigned int)(t1014) < (unsigned int)(t1013));
                }
                t1019 = (int)(*(int*)((char*)(t1005) - 484));
                if (t1019 != (int)0) {
                    if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
                        operator delete[]((void*)(t1019));
                    }
                }
            }
            pDest = (E238_s2d680*)((char*)pDest + 568);
            pFirst = (E238_s2d680*)((char*)pFirst + 568);
            t1005 = (int)(t1005 + (int)568);
        } while (pFirst != pLast);
    }
    return pDest;
}

    // @ 0xf28380

   // @ 0x646370
                                                    // @ 0x401030

                                                     // @ 0x5f7930
                                                      // @ 0x552300

