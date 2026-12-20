// Functions near 0x00e30790 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <math.h>
#include "cSPUILayout.h"

#pragma intrinsic(sinf)

struct SvcE31130 {
    void Call();  // 0x00e31130
};

struct ModeStrategy {
    unsigned char GetFlag();  // 0x00e31170
};

void SvcE31130::Call()
{
    cSPUILayout* p = *(cSPUILayout**)((char*)this + 0x0c);
    if (p) {
        p->Shutdown(true);
        p = *(cSPUILayout**)((char*)this + 0x0c);
        if (p) {
            *(uint32_t*)((char*)this + 0x0c) = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
        }
    }
}

unsigned char ModeStrategy::GetFlag()
{
    cSPUILayout* p = *(cSPUILayout**)((char*)this + 0x0c);
    if (p && p->IsVisible())
        return 1;
    return 0;
}

int __fastcall FUN_00e31170(void* self)
{
    cSPUILayout* p = *(cSPUILayout**)((char*)self + 0x0c);
    if (p && p->IsVisible())
        return 1;
    return 0;
}

void __fastcall FUN_00e31190(void* self);

