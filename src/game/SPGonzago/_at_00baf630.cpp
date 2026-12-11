// Functions near 0x00baf630 whose own source file is not known yet.
#include "types.h"
#include <string.h>

extern char g_0156c61c[];   // 0x0156c61c  global rbtree object
extern char g_0156c620[];   // 0x0156c620  its end/sentinel node

struct FeedbackEvent
{
    virtual void AddRef(void);                  // vtable[0x00]
    virtual void Release(void);                 // vtable[0x04]
    void FUN_00bb9b00(int a, int b);            // 0x00bb9b00
    int  FUN_00bb9b80(void);                    // 0x00bb9b80
    void FUN_00bb9b90(int v);                   // 0x00bb9b90
    void FUN_00a16a90(int v);                   // 0x00a16a90
};

struct RBTree
{
    void  find(void** pOut, const void* pKey);  // 0x00e5c780
    void* FUN_00dd85c0(void* p);                // 0x00dd85c0
    void  FUN_00baa110(void* p);                // 0x00baa110
};

struct Obj700
{
    unsigned FUN_00c30e80(void);                // 0x00c30e80
};

extern int __cdecl FUN_0067de30(void);          // 0x0067de30  SP::PropertyManager

struct PropertyManager
{
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual void p2c(unsigned a, const char* name, void* b);
};

// @ 0x00baf700
void* __stdcall FUN_00baf700(void* param_1)
{
    unsigned key = ((Obj700*)param_1)->FUN_00c30e80();
    // The tree lookups take the key by address; the copy keeps the value
    // itself in a register for the PropertyManager call.
    unsigned lookupKey = key;

    void* it;
    ((RBTree*)(void*)g_0156c61c)->find(&it, &lookupKey);
    if (it != (void*)g_0156c620)
        return *(void**)((char*)it + 0x14);

    PropertyManager* pm = (PropertyManager*)FUN_0067de30();
    FeedbackEvent** slot =
        (FeedbackEvent**)((RBTree*)(void*)g_0156c61c)->FUN_00dd85c0(&lookupKey);
    FeedbackEvent* old = *slot;
    if (old != 0)
    {
        *slot = 0;
        old->Release();
    }
    pm->p2c(key, (const char*)0x568de14, slot);

    FeedbackEvent** s2 =
        (FeedbackEvent**)((RBTree*)(void*)g_0156c61c)->FUN_00dd85c0(&lookupKey);
    return *s2;
}

