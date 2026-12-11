// Functions near 0x00edcfc0 whose own source file is not known yet.
#include "types.h"

#define MGR()  (*(Mgr**)((char*)DAT_016c7aa4 + 0x74))
#define SRV()  (*(void**)((char*)DAT_016c7aa4 + 0x7c))

#define VTP(p)          (*(void***)(p))
#define VC0(p,off)      (((int (__thiscall*)(void*))       VTP(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))   VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VC3(p,off,a,b,c)(((int (__thiscall*)(void*,int,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(int)(c)))
#define VCP0(p,off)     (((void*(__thiscall*)(void*))     VTP(p)[(off)/4])((void*)(p)))
#define VCP1(p,off,a)   (((void*(__thiscall*)(void*,int)) VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VCP2(p,off,a,b) (((void*(__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP3(vt,off,p,a,b) (((void*(__thiscall*)(void*,int,int))((void**)(vt))[(off)/4])((void*)(p),(int)(a),(int)(b)))

struct cString {
    int  f00;                        // +0x00
    int  f04;                        // +0x04
    int  f08;                        // +0x08
    int  f0c;                        // +0x0c
    int  f10;                        // +0x10
    void Init();                     // 0x006b5060  ctor
    void Dtor();                     // 0x006b5240  dtor
    const wchar_t* GetText();        // 0x006b55c0  text of the current item
    void Load(int, int, int);
};

struct Sink    { char pad[4]; int F00830d10(int); };

// @ 0x00eddee0
extern "C" int __cdecl f00eddee0(void* p, int param_2) throw(...)
{
    if (p != 0) {
        void* q = VCP2(p, 0xf0, 0x742cbe0 + param_2, 1);
        q = VCP0(q, 0xa8);
        if (q != 0) {
            void* r = VCP1(q, 0xc, 0x53eb526);
            if (r != 0)
                return ((Sink*)r)->F00830d10(0);
        }
    }
    return -1;
}

bool __cdecl f00eddf30(int param_1, int param_2, int param_3, int param_4);

namespace __equiv_ann {
struct cString {
    void Load(int, int, int); // 0x006b54b0
};
}
