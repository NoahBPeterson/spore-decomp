// Functions near 0x00e30790 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <math.h>

#pragma intrinsic(sinf)

struct TC {
    void  f_d73090(void*, void*);      // 0x00d73090
    void  f_d018d0(void*, void*);      // 0x00d018d0
    void  f_ca09f0(int);               // 0x00ca09f0
    void  f_60e660(void);              // 0x0060e660
    void  f_b5b9a0(void);              // 0x00b5b9a0
    void  f_b5b960(void);              // 0x00b5b960
    void  f_e2f480(void*);             // 0x00e2f480
    void* f_e30740(void*);             // 0x00e30740
    void  f_e2f3f0(void*, unsigned);   // 0x00e2f3f0
    void  f_e2ff50(void*, void*);      // 0x00e2ff50
    void  f_ac9480(void*);             // 0x00ac9480
    void  f_e2fcb0(void*);             // 0x00e2fcb0
    void  f_b5f950(void*);             // 0x00b5f950
    void  f_e30010(void*);             // 0x00e30010
    void  f_a3b2c0(void*, void*);      // 0x00a3b2c0  hashtable::find
    void  f_811ad0(int);               // 0x00811ad0
    char  f_810070(void);              // 0x00810070
    void  f_e2f6e0(int);               // 0x00e2f6e0
    void  f_e63d60(void*, void*);      // 0x00e63d60
};

struct SvcE31130 {
    void Call();  // 0x00e31130
};

struct ModeStrategy {
    unsigned char GetFlag();  // 0x00e31170
};

void SvcE31130::Call()
{
    char* p = *(char**)((char*)this + 0x0c);
    if (p) {
        ((TC*)p)->f_811ad0(1);
        p = *(char**)((char*)this + 0x0c);
        if (p) {
            *(uint32_t*)((char*)this + 0x0c) = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
        }
    }
}

unsigned char ModeStrategy::GetFlag()
{
    char* p = *(char**)((char*)this + 0x0c);
    if (p && ((TC*)p)->f_810070())
        return 1;
    return 0;
}

int __fastcall FUN_00e31170(void* self)
{
    char* p = *(char**)((char*)self + 0x0c);
    if (p && ((TC*)p)->f_810070())
        return 1;
    return 0;
}

void __fastcall FUN_00e31190(void* self);

