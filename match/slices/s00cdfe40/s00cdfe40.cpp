#include "game/types.h"

struct Inner_00cdfe40 {
    char pad[0x1cc];
    unsigned int mFlags;   // +0x1cc
};

struct Obj_00cdfe40 {
    virtual bool v0();
    virtual bool v1();
    virtual bool v2();
    virtual bool v3();
    virtual bool v4();
    virtual bool v5();
    virtual bool v6();
    virtual bool v7();
    virtual bool v8();
    virtual bool v9();
    virtual bool va();
    virtual bool Slot11();
    char pad04[0x135 - 4];
    char m135;             // +0x135
    char pad136[0xb4c - 0x136];
    Inner_00cdfe40* mInner; // +0xb4c
    char padb50[0xb5e - 0xb50];
    char mb5e;             // +0xb5e
};

// @ 0x00cdfe40
bool FUN_00cdfe40(Obj_00cdfe40* p)
{
    bool r = p && !p->Slot11() && p->m135 && !p->mb5e && ((p->mInner->mFlags & 0x2000000) == 0);
    return !r;
}
