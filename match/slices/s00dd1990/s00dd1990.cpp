// 0x00dd1990: store a state id and clear a flag; a particular id releases the held queryable.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

struct IQueryable;

struct cStateHolder
{
    /* 000h */ uint8_t mPad_000[0x24];
    /* 024h */ IQueryable* mpQueryable;
    /* 028h */ uint32_t mStateId;
    /* 02ch */ uint8_t mFlag;

    void SetState(int unused, uint32_t id);             // 0x00dd1990
    void ReleaseQueryable(IQueryable* p);   // 0x00dd1910
};

// @ 0x00dd1990
void cStateHolder::SetState(int, uint32_t id)
{
    IQueryable* p = mpQueryable;
    mStateId = id;
    if (p && id == 0x5107b1a)
        ReleaseQueryable(p);
    mFlag = 0;
}
