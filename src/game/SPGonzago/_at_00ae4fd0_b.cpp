// Functions near 0x00ae4fd0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

void __cdecl operator_delete__(void*);                    // 0x00f47380

#pragma intrinsic(_InterlockedExchangeAdd)

static inline void* VSlot(void* o, unsigned off)
{
    return *(void**)((char*)(*(void**)o) + off);
}

typedef void* (__thiscall *PFn0p)(void*);
typedef void  (__thiscall *PFn0v)(void*);
typedef int   (__thiscall *PFn0i)(void*);
typedef char  (__thiscall *PFn0c)(void*);
typedef void* (__thiscall *PFn1p)(void*, void*);
typedef int   (__thiscall *PFn1i)(void*, void*);
typedef char  (__thiscall *PFn1c)(void*, void*);
typedef void  (__thiscall *PFn1v)(void*, void*);
typedef char  (__thiscall *PFn2c)(void*, void*, void*);

struct PtrVec {                    // vector header at +0x14
    char* b;                       // +0x00
    char* e;                       // +0x04
    char* cap;                     // +0x08
    void DestroyRange(char* first, char* last);   // 0x00ae4930
    void AE5B70(unsigned n);                      // 0x00ae5b70
    void AE5D60(unsigned pos, void* elem);        // 0x00ae5d60
};

struct SimNode {                   // intrusive list node (0x28 bytes)
    SimNode* mpNext;               // +0x00
    SimNode* mpPrev;               // +0x04
    char     mData[0x10];          // +0x08   (callback argument is &mData)
    void*    mpObj;                // +0x18
    int      mx1c;                 // +0x1c
    int      mx20;                 // +0x20
    void   (*mpfn)(void*);         // +0x24
};

struct SimList {                   // intrusive list head at +0x28 (8 bytes)
    SimNode* mpNext;               // +0x00
    SimNode* mpPrev;               // +0x04
    void AE4990();                 // 0x00ae4990
};

struct Entry {                     // overlay of SimNode::mData (node + 8)
    char     mx00[0x10];           // +0x00
    void*    mpObj;                // +0x10
    int      mx14;                 // +0x14
    int      mx18;                 // +0x18
    void   (*mpfn)(void*);         // +0x1c
};

struct EString16 {                 // eastl::basic_string<wchar_t> (3 words)
    wchar_t* mpBegin;              // +0x00
    wchar_t* mpEnd;                // +0x04
    wchar_t* mpCap;                // +0x08
};

struct OpaqueObj {                 // p1 receiver of SetIsEnabled
    void F_00bd8bd0();             // 0x00bd8bd0
    void F_00beb5c0();             // 0x00beb5c0
    void F_00c01e20(int);          // 0x00c01e20
    void F_00bdc8a0(void*, void*); // 0x00bdc8a0
    void F_00be3ad0();             // 0x00be3ad0
    void F_00be2110();             // 0x00be2110
    void F_00be3de0();             // 0x00be3de0
};

struct SimSingleton {              // 0xc4 bytes
    void*    mpVtblA;              // +0x00
    void*    mx04;                 // +0x04
    void*    mpVtblB;              // +0x08
    int      mx0c;                 // +0x0c
    uint8_t  mc10;                 // +0x10
    uint8_t  mx11[3];              // +0x11
    PtrVec   mVec;                 // +0x14
    void*    mx20;                 // +0x20
    int      mx24;                 // +0x24
    SimList  mList;                // +0x28
    int      mx30;                 // +0x30
    int      mx34;                 // +0x34
    char     mTimer38[0x20];       // +0x38
    char     mTimer58[0x20];       // +0x58
    char     mTimer78[0x20];       // +0x78
    EString16 mStr;                // +0x98
    int      mxA4;                 // +0xa4
    uint8_t  mcA8;                 // +0xa8
    uint8_t  mcA9;                 // +0xa9
    uint16_t mxAa;                 // +0xaa
    int      miAC;                 // +0xac
    int      miB0;                 // +0xb0
    uint8_t  mcB4;                 // +0xb4
    uint8_t  mxB5[3];              // +0xb5
    int      miB8;                 // +0xb8
    int      miBC;                 // +0xbc
    int      miC0;                 // +0xc0

    SimSingleton();                                   // 0x00ae5c30
    void  Destroy();                                  // 0x00ae5740
    void  SetIsEnabled(OpaqueObj* p1, void* p2, void* p3);  // 0x00ae5840
    void  RemoveDeadEntries();                        // 0x00ae58c0
    void  ShutdownEntries();                          // 0x00ae5930
    void  RemoveEnabledEntries();                     // 0x00ae59a0
    void  RemoveInactiveEntries(void* arg);           // 0x00ae4fd0
    void  ResetAll();                                 // 0x00ae5f20
    void  B5B6C0();                                   // 0x00b5b6c0
    void  AE3660(void*, void*, void*);                // 0x00ae3660
};

// @ 0x00ae59a0
void SimSingleton::RemoveEnabledEntries()
{
    SimNode* head = (SimNode*)&mList;
    SimNode* n = head->mpNext;
    if (n == head)
        return;
    do {
        void** o = (void**)n->mpObj;
        Entry* e = (Entry*)n->mData;
        if (o != 0 && ((PFn0c)(*(void**)((char*)*(void**)o + 0x10)))(o) != 0) {
            void** o2 = (void**)e->mpObj;
            ((PFn1v)(*(void**)((char*)*(void**)o2 + 0x0c)))(o2, (void*)0);
            if (e->mpfn != 0)
                e->mpfn(e);
            n = n->mpNext;
            SimNode* dead = n->mpPrev;
            dead->mpPrev->mpNext = dead->mpNext;
            dead->mpNext->mpPrev = dead->mpPrev;
            void** dobj = (void**)dead->mpObj;
            if (dobj != 0)
                ((PFn0v)(*(void**)((char*)*(void**)dobj + 0x04)))(dobj);
            operator_delete__(dead);
        } else {
            n = n->mpNext;
        }
    } while (n != head);
}

void __cdecl FUN_00ae6060(void* param_1, PtrVec* v);

