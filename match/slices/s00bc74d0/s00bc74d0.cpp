// Slice s00bc74d0 (0x00bc74d0..0x00bc83df) — SP::cWorldEventsData: a vector-like
// container of 0x3c-byte records (begin/end/cap at +0/+4/+8, free/active cursors
// at +0x14/+0x18, embedded SP::cHierGrid at +0x1c) plus a first pair of helpers for
// the 0x7b4-byte "civ" array that this file also owns.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

#include "types.h"

#pragma warning(disable: 4100)

typedef unsigned int uint;

// ---------------------------------------------------------------------------
// External callees / operators (relocation-masked).
// ---------------------------------------------------------------------------
extern "C" void* __cdecl op_new(int size, const char* name, int, int, const char* file, int line);
extern "C" void  __cdecl op_delete_(void* p);
extern "C" void  __cdecl op_delete(void* p);
extern "C" void* __cdecl FUN_00bc4630();
extern "C" void  __cdecl FUN_00bc4730();
extern "C" void  __cdecl FUN_00bc5730(int a, int b, int c);
extern "C" int*  __cdecl FUN_00bc79f0(void* last, void* first, void* dst);
extern "C" int*  __cdecl FUN_00bc7a30(void* first, void* last, void* dst);

struct RefObj {
    virtual void Add();       // vtbl + 0
    virtual void Release();   // vtbl + 4
};

struct Vec3f { float x, y, z; };

struct cHierGrid {
    char b[0x84];

    void Remove(unsigned index);                                             // 0x00702da0
    int  QuerySphereResult(float radius, float* pos, int maxN, void** out);  // 0x00702760
    bool Init(const Vec3f& box, float v, int a, int b);                     // 0x00704260
};
void __fastcall cHierGrid_ctor(void* p);                                     // 0x00703ce0
void __fastcall cHierGrid_Shutdown(void* p);                                 // 0x00704060

struct Rec {
    unsigned flags;   // 0x00
    int   f04;        // 0x04
    int   f08;        // 0x08
    int   f0c;        // 0x0c  (float in some paths)
    int   f10;        // 0x10
    int   f14;        // 0x14
    int   f18;        // 0x18
    int   f1c;        // 0x1c
    void* p20;        // 0x20
    void* p24;        // 0x24
    union { int f28; void* p28; };  // 0x28 (int in copy, refcounted ptr in assign)
    int   f2c;        // 0x2c
    int   f30;        // 0x30
    int   f34;        // 0x34
    int   f38;        // 0x38

    Rec* FUN_00bc76d0(Rec* src);   // operator=
    Rec* FUN_00bc7850(Rec* src);   // copy-construct
    Rec* FUN_00bc7920(Rec* src);   // assign / reset
};

struct CivTmp {
    char b[0x7b4];

    CivTmp* __thiscall FUN_00bc4630();   // 0x00bc4630 (returns this)
    void    __thiscall FUN_00bc4730();   // 0x00bc4730
};

struct WE {
    Rec* begin;   // 0x00
    Rec* end;     // 0x04
    Rec* cap;     // 0x08
    int  f0c;     // 0x0c
    int  f10;     // 0x10
    int  freeI;   // 0x14
    int  activeI; // 0x18
    cHierGrid grid; // 0x1c .. 0xa0

    void  FUN_00bc74d0(uint n);
    void  FUN_00bc7170(void* end, uint n, void* hint);   // 0x00bc7170
    void  FUN_00bc7110(void* dst, void* end);            // 0x00bc7110
    int   FUN_00bc7680(int index);
    void  FUN_00bc77e0(int index);
    void** FUN_00bc7a70(void** out, Rec* at);
    void  FUN_00bc7b70(uint n);
    __declspec(noinline) int FUN_00bc7c40(int first, int last);
    void  FUN_00bc7ca0(Rec* at, int* val);
    void  FUN_00bc7e20();
    uint  FUN_00bc7e80(int src);
};

// ===========================================================================
// 0x00bc74d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bc74d0/s00bc74d0_lifted.cpp — grow the 0x7b4-byte civ array if needed.
// ===========================================================================
struct Rec7 { char b[0x7b4]; };
void WE::FUN_00bc74d0(uint param_2)
{
    Rec7* b = (Rec7*)begin;
    Rec7* e = (Rec7*)end;
    if ((uint)(e - b) < param_2) {
        CivTmp tmp;
        void* uVar1 = tmp.FUN_00bc4630();
        this->FUN_00bc7170(end, param_2 - (uint)(((char*)end - (char*)begin) / 0x7b4), uVar1);
        tmp.FUN_00bc4730();
        return;
    }
    this->FUN_00bc7110((char*)begin + param_2 * 0x7b4, end);
}

// ===========================================================================
// @ 0x00bc7570 — load a civ list through PropertyManager and read each record.
// ===========================================================================
struct IntVec { int* begin; int* end; int* cap; };
struct PropMgr {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17();
    virtual void GetVector(int id, IntVec* out);   // vtbl +0x48
};
extern "C" PropMgr* __cdecl FUN_0067de30();        // 0x0067de30 SP::PropertyManager
extern "C" void    __cdecl FUN_00f47380(void* p);   // 0x00f47380 operator delete

void __cdecl FUN_00bc7570(int param_1, WE* self)
{
    IntVec list;
    list.begin = 0;
    list.end = 0;
    list.cap = 0;
    PropMgr* pm = FUN_0067de30();
    pm->GetVector(param_1, &list);
    int count = (int)(list.end - list.begin);
    self->FUN_00bc74d0(count);
    if (0 < count) {
        for (int i = 0; i < count; ++i)
            FUN_00bc5730(list.begin[i], param_1, (int)((char*)self->begin + i * 0x7b4));
    }
    if (list.begin != 0 && *(int*)((char*)list.begin - 4) != 0)
        FUN_00f47380(list.begin);
}

// ===========================================================================
// @ 0x00bc7610 — look up (or create) the world-event vector for a key.
// ===========================================================================
struct WEHash {
    int   pad00;         // 0x00
    int** mBuckets;      // 0x04
    int   mBucketCount;  // 0x08

    void find(int* out, const unsigned* key);          // 0x00aea1b0
    WE*  FUN_00bc7440(const unsigned* key);            // 0x00bc7440
};

struct WEMap {
    char   pad00[0x48];
    WEHash mHash;        // 0x48
    WE*    FUN_00bc7610(unsigned key, char create);
};

WE* WEMap::FUN_00bc7610(unsigned key, char create)
{
    int iter[2];
    iter[0] = 0;
    iter[1] = 0;
    mHash.find(iter, &key);
    if (create == 0 && (int*)iter[0] != mHash.mBuckets[mHash.mBucketCount])
        return (WE*)(iter[0] + 4);
    WE* w = mHash.FUN_00bc7440(&key);
    w->FUN_00bc7110(w->begin, w->end);
    FUN_00bc7570((int)key, w);
    return w;
}

// ===========================================================================
// @ 0x00bc7680 — find the next active ("in use") record at/after index.
// ===========================================================================
int WE::FUN_00bc7680(int param_2)
{
    unsigned* puVar2 = (unsigned*)((char*)begin + param_2 * 0x3c);
    unsigned uVar1 = *puVar2;
    if ((uVar1 >> 0x1e & 1) == 0) {
        do {
            uVar1 = puVar2[0xf];
            puVar2 = puVar2 + 0xf;
            param_2 = param_2 + 1;
            if ((int)uVar1 >= 0) {
                return param_2;
            }
        } while ((uVar1 >> 0x1e & 1) == 0);
    }
    return 0x3fffffff;
}

// ===========================================================================
// @ 0x00bc76d0 — record assignment (moves the two refcounted pointers).
// ===========================================================================
Rec* Rec::FUN_00bc76d0(Rec* param_2)
{
    flags = param_2->flags;
    f04 = param_2->f04;
    f08 = param_2->f08;
    *(float*)&f0c = *(float*)&param_2->f0c;
    *(float*)&f10 = *(float*)&param_2->f10;
    f14 = param_2->f14;
    f18 = param_2->f18;
    f1c = param_2->f1c;
    void* piVar1 = param_2->p20;
    void* piVar2 = p20;
    if (piVar1 != piVar2) {
        if (piVar1 != 0) ((RefObj*)piVar1)->Add();
        p20 = piVar1;
        if (piVar2 != 0) ((RefObj*)piVar2)->Release();
    }
    piVar1 = param_2->p24;
    piVar2 = p24;
    if (piVar1 != piVar2) {
        if (piVar1 != 0) ((RefObj*)piVar1)->Add();
        p24 = piVar1;
        if (piVar2 != 0) ((RefObj*)piVar2)->Release();
    }
    f28 = param_2->f28;
    f2c = param_2->f2c;
    f30 = param_2->f30;
    f34 = param_2->f34;
    return this;
}

// ===========================================================================
// @ 0x00bc7780 — destroy a range of records (release pointers of active ones).
// ===========================================================================
int __cdecl FUN_00bc7780(Rec* param_1, Rec* param_2, int param_3)
{
    if (param_1 != param_2) {
        do {
            if ((param_1->flags >> 0x1f & 1) == 0) {
                void* piVar1 = *(void**)((char*)param_1 + 0x28);
                if (piVar1 != 0) ((RefObj*)piVar1)->Release();
                void* piVar2 = *(void**)((char*)param_1 + 0x24);
                if (piVar2 != 0) ((RefObj*)piVar2)->Release();
            }
            param_1 = (Rec*)((char*)param_1 + 0x3c);
            param_3 = param_3 + 0x3c;
        } while (param_1 != param_2);
    }
    return param_3;
}

// ===========================================================================
// 0x00bc77e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bc77e0/s00bc77e0.cpp — release the record at index and mark it free.
// ===========================================================================
void WE::FUN_00bc77e0(int param_2)
{
    int iVar2;
    unsigned* puVar1 = (unsigned*)((char*)begin + param_2 * 0x3c);
    void* p10 = *(void**)(puVar1 + 10);
    if (p10 != 0) ((RefObj*)p10)->Release();
    void* p9 = *(void**)(puVar1 + 9);
    if (p9 != 0) ((RefObj*)p9)->Release();
    *puVar1 = (activeI & 0x3fffffffU) | (*puVar1 & 0xc0000000) | 0x80000000;
    activeI = param_2;
    if (freeI == param_2) {
        iVar2 = FUN_00bc7680(param_2);
        freeI = iVar2;
    }
}

// ===========================================================================
// @ 0x00bc7850 — copy-construct a record (adds refs to the two pointers).
// ===========================================================================
Rec* Rec::FUN_00bc7850(Rec* param_2)
{
    flags = param_2->flags;
    f04 = param_2->f04;
    f08 = param_2->f08;
    *(float*)&f0c = *(float*)&param_2->f0c;
    *(float*)&f10 = *(float*)&param_2->f10;
    *(float*)&f14 = *(float*)&param_2->f14;
    *(float*)&f18 = *(float*)&param_2->f18;
    *(float*)&f1c = *(float*)&param_2->f1c;
    p20 = param_2->p20;
    if (p20 != 0) ((RefObj*)p20)->Add();
    p24 = param_2->p24;
    if (p24 != 0) ((RefObj*)p24)->Add();
    int* s = &param_2->f28;
    f28 = param_2->f28;
    f2c = s[1];
    f30 = s[2];
    f34 = s[3];
    return this;
}

// ===========================================================================
// @ 0x00bc78d0 — destroy a [first,last) range of records.
// ===========================================================================
void __stdcall FUN_00bc78d0(Rec* param_1, Rec* param_2)
{
    if (param_1 < param_2) {
        do {
            if ((param_1->flags >> 0x1f & 1) == 0) {
                void* piVar1 = *(void**)((char*)param_1 + 0x28);
                if (piVar1 != 0) ((RefObj*)piVar1)->Release();
                void* piVar2 = *(void**)((char*)param_1 + 0x24);
                if (piVar2 != 0) ((RefObj*)piVar2)->Release();
            }
            param_1 = (Rec*)((char*)param_1 + 0x3c);
        } while (param_1 < param_2);
    }
}

// ===========================================================================
// @ 0x00bc79a0 — copy a [first,last) range into an uninitialised buffer.
// ===========================================================================
Rec* __cdecl FUN_00bc79a0(Rec* param_1, Rec* param_2, Rec* param_3)
{
    if (param_1 == param_2) {
        return param_3;
    }
    do {
        if (param_3 != 0) {
            param_3->flags = param_1->flags;
            if ((int)param_1->flags >= 0 && param_3 != (Rec*)0xfffffffc) {
                (param_3 + 1)->FUN_00bc7850(param_1 + 1);
            }
        }
        param_1 = (Rec*)((char*)param_1 + 0x3c);
        param_3 = (Rec*)((char*)param_3 + 0x3c);
    } while (param_1 != param_2);
    return param_3;
}

// ===========================================================================
// @ 0x00bc7a70 — release the record at `at` and return the next free slot.
// ===========================================================================
void** WE::FUN_00bc7a70(void** param_2, Rec* param_3)
{
    FUN_00bc77e0(((char*)param_3 - (char*)begin) / 0x3c);
    unsigned* puVar1;
    do {
        puVar1 = (unsigned*)((char*)param_3 + 0x3c);
        if ((*(unsigned*)param_3 >> 0x1e & 1) != 0) break;
        param_3 = (Rec*)puVar1;
    } while ((int)*puVar1 < 0);
    *param_2 = puVar1;
    return param_2;
}

// ===========================================================================
// @ 0x00bc7ac0 — age the live records; retire the ones that expired.
// ===========================================================================
struct WERef {
    WE* mEvents;   // 0x00
    void FUN_00bc7ac0(unsigned delta);
};

void WERef::FUN_00bc7ac0(unsigned delta)
{
    if (delta != 0) {
        float step = (float)delta * 0.001f;
        WE* w = mEvents;
        Rec* at;
        if ((unsigned)w->freeI < 0x3fffffff)
            at = (Rec*)((char*)w->begin + w->freeI * 0x3c);
        else
            at = w->end;
        Rec* end = w->end;
        while (at != end) {
            if (0.0f <= *(float*)((char*)at + 0x10)) {
                *(float*)((char*)at + 0x10) -= step;
                unsigned flags;
                do {
                    flags = *(unsigned*)at;
                    at = (Rec*)((char*)at + 0x3c);
                    if ((flags >> 0x1e) & 1)
                        break;
                } while ((int)*(unsigned*)at < 0);
            }
            else {
                ((cHierGrid*)((char*)w + 0x1c))->Remove(*(unsigned*)((char*)at + 8));
                Rec* next;
                w->FUN_00bc7a70((void**)&next, at);
                at = next;
            }
        }
    }
}

// ===========================================================================
// @ 0x00bc7b70 — grow the record array to at least param_2 entries.
// ===========================================================================
void WE::FUN_00bc7b70(uint param_2)
{
    int iVar1, iVar2, iVar3;
    if ((uint)(((char*)cap - (char*)begin) / 0x3c) < param_2) {
        if (param_2 == 0) {
            iVar3 = 0;
        } else {
            iVar3 = (int)op_new(param_2 * 0x3c, "Simulator", 0, 0,
                                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        }
        iVar1 = (int)begin;
        iVar2 = (int)end;
        FUN_00bc79a0((Rec*)iVar1, (Rec*)iVar2, (Rec*)iVar3);
        FUN_00bc7780((Rec*)iVar1, (Rec*)iVar2, iVar3);
        if (begin != 0) {
            op_delete_(begin);
        }
        iVar1 = (int)begin;
        begin = (Rec*)iVar3;
        end = (Rec*)(iVar3 + ((int)end - iVar1) / 0x3c * 0x3c);
        cap = (Rec*)(iVar3 + param_2 * 0x3c);
    }
}

// ===========================================================================
// 0x00bc7c40: not byte-exact; the byte-exact version is in src/game/SPGonzago/_at_00bc0000.cpp — erase the range [first,last); returns `first`.
// ===========================================================================
int WE::FUN_00bc7c40(int param_2, int param_3)
{
    int* uVar1 = FUN_00bc79f0((void*)param_3, (void*)end, (void*)param_2);
    FUN_00bc78d0((Rec*)uVar1, end);
    int x = param_3 - param_2;
    end = (Rec*)((char*)end - (x / 0x3c) * 0x3c);
    return param_2;
}

// ===========================================================================
// @ 0x00bc7ca0 — insert a record at `at` (grow + move + assign).
// ===========================================================================
void WE::FUN_00bc7ca0(Rec* param_2, int* param_3)
{
    Rec* piVar2 = end;
    if (piVar2 != cap) {
        if (param_2 <= (Rec*)param_3 && (Rec*)param_3 < piVar2) {
            param_3 = (int*)((char*)param_3 + 0x3c);
        }
        if (piVar2 != 0) {
            piVar2->flags = ((Rec*)((char*)piVar2 - 0x3c))->flags;
            if ((int)((Rec*)((char*)piVar2 - 0x3c))->flags >= 0 && piVar2 != (Rec*)0xfffffffc) {
                (piVar2 - 0xe)->FUN_00bc7850((Rec*)((char*)piVar2 - 0x38));
            }
        }
        FUN_00bc7a30((void*)param_2, (void*)((char*)end - 0x3c), end);
        ((Rec*)param_3)->FUN_00bc7920((Rec*)param_3);
        end = (Rec*)((char*)end + 0x3c);
        return;
    }
    int local_4 = ((char*)piVar2 - (char*)begin) / 0x3c;
    int local_8;
    if (local_4 == 0) {
        local_4 = 1;
    } else {
        local_4 = local_4 * 2;
        if (local_4 == 0) {
            local_8 = 0;
            goto LBL;
        }
    }
    local_8 = (int)op_new(local_4 * 0x3c, "Simulator", 0, 0,
                          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
LBL:
    Rec* iVar1 = begin;
    Rec* piVar4 = FUN_00bc79a0(iVar1, param_2, (Rec*)local_8);
    FUN_00bc7780(iVar1, param_2, local_8);
    if (piVar4 != 0) {
        piVar4->flags = *(unsigned*)param_3;
        if ((int)*(unsigned*)param_3 >= 0 && piVar4 != (Rec*)0xfffffffc) {
            (piVar4 + 1)->FUN_00bc7850((Rec*)(param_3 + 1));
        }
    }
    Rec* iVar2 = end;
    Rec* iVar3 = FUN_00bc79a0(param_2, iVar2, piVar4 + 1);
    FUN_00bc7780(param_2, iVar2, (int)(piVar4 + 1));
    if (begin != 0) {
        op_delete_(begin);
    }
    end = iVar3;
    begin = (Rec*)local_8;
    cap = (Rec*)(local_8 + local_4 * 0x3c);
}

// ===========================================================================
// @ 0x00bc7e20 — append a default (free) record, growing if full.
// ===========================================================================
void WE::FUN_00bc7e20()
{
    Rec* puVar1 = end;
    if (puVar1 < cap) {
        end = (Rec*)((char*)puVar1 + 0x3c);
        if (puVar1 != 0) {
            puVar1->flags = 0x80000000;
            return;
        }
    }
    else {
        Rec tmp;
        tmp.flags = 0x80000000;
        FUN_00bc7ca0(puVar1, (int*)&tmp);
        if ((int)tmp.flags >= 0) {
            void* p28 = *(void**)((char*)&tmp + 0x28);
            if (p28 != 0) ((RefObj*)p28)->Release();
            void* p24 = *(void**)((char*)&tmp + 0x24);
            if (p24 != 0) ((RefObj*)p24)->Release();
        }
    }
}

// ===========================================================================
// @ 0x00bc7e80 — pop the record at the free cursor and reinitialise it.
// ===========================================================================
uint WE::FUN_00bc7e80(int param_2)
{
    uint uVar3 = activeI;
    if (uVar3 == 0x3fffffff) {
        Rec tmp;                                    // body temp (record + 4)
        tmp.FUN_00bc7850((Rec*)param_2);
        uVar3 = (uint)(((char*)end - (char*)begin) / 0x3c);
        FUN_00bc7e20();
        if (uVar3 != 0) {
            unsigned* prev = (unsigned*)((char*)begin + (uVar3 - 1) * 0x3c);
            *prev = *prev & 0xbfffffff;
        }
        int iVar1 = uVar3 * 0x3c;
        unsigned* rec = (unsigned*)((char*)begin + iVar1);
        *rec = *rec | 0x40000000;
        *rec = *rec & 0x7fffffff;
        ((Rec*)((char*)begin + iVar1 + 4))->FUN_00bc7850(&tmp);
        if (tmp.p24 != 0) ((RefObj*)tmp.p24)->Release();
        if (tmp.p28 != 0) ((RefObj*)tmp.p28)->Release();
    }
    else {
        int iVar1 = uVar3 * 0x3c;
        unsigned* rec = (unsigned*)((char*)begin + iVar1);
        activeI = *rec & 0x3fffffff;
        *rec = *rec & 0x7fffffff;
        ((Rec*)((char*)begin + iVar1 + 4))->FUN_00bc7850((Rec*)param_2);
    }
    if (uVar3 < (uint)freeI) {
        freeI = uVar3;
    }
    return uVar3;
}

// ===========================================================================
// @ 0x00bc7f80 — allocate and initialise a cWorldEventsData (0xa0 bytes).
// ===========================================================================
WE** __fastcall FUN_00bc7f80(WE** param_1)
{
    WE* puVar1 = (WE*)op_new(0xa0, "Simulator/cWorldEventsData", 0, 0, 0, 0);
    if (puVar1 != 0) {
        puVar1->begin = 0;
        puVar1->end = 0;
        puVar1->cap = 0;
        puVar1->freeI = 0x3fffffff;
        puVar1->activeI = 0x3fffffff;
        puVar1->FUN_00bc7b70(0x32);
        cHierGrid_ctor((char*)puVar1 + 0x1c);
        *param_1 = puVar1;
        return param_1;
    }
    WE* p = puVar1;
    *param_1 = p;
    return param_1;
}

// ===========================================================================
// @ 0x00bc8040 — clear the container and shut the embedded grid down.
// ===========================================================================
void __fastcall FUN_00bc8040(WE** param_1)
{
    WE* puVar1 = *param_1;
    puVar1->FUN_00bc7c40((int)puVar1->begin, (int)puVar1->end);
    puVar1->freeI = 0x3fffffff;
    puVar1->activeI = 0x3fffffff;
    WE* iVar2 = *param_1;
    if (*(int*)((char*)iVar2 + 0x40) != *(int*)((char*)iVar2 + 0x44)) {
        cHierGrid_Shutdown((char*)iVar2 + 0x1c);
        return;
    }
}

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);   // 0x011e0744

// ===========================================================================
// ===========================================================================
struct IntVector {
    int* begin;   // +0x00
    int* end;     // +0x04
    int* cap;     // +0x08
    void __thiscall insert(int* pos, unsigned n, const int* val);   // 0x00b97280
    void __thiscall resize(unsigned n);                             // 0x00b98ea0
    void __thiscall reserve(unsigned n);                            // 0x00d01790
    void __thiscall DoInsertKey4(int* pos, const int* val);         // 0x00b96600
};

struct GridItem {
    char  pad0[8];
    int   mType;     // +0x08
    char  padC[4];
    float mRadius;   // +0x10
    float mX;        // +0x14
    float mY;        // +0x18
    float mZ;        // +0x1c
};

struct WEHolder {
    WE* mEvents;     // +0x00
    void FUN_00bc8080(const float* pos, float radius, IntVector* out, int filter);
};

// ===========================================================================
// @ 0x00bc8200 — clear the events and re-initialise the embedded hier grid.
// ===========================================================================
extern float DAT_0168ab70;
extern float DAT_0168ab74;
extern float DAT_0168ab78;
void __fastcall FUN_00bc8200(WE** param_1)
{
    WE* w = *param_1;
    w->FUN_00bc7c40((int)w->begin, (int)w->end);
    w->freeI = 0x3fffffff;
    w->activeI = 0x3fffffff;
    WE* w2 = *param_1;
    if (*(int*)((char*)w2 + 0x40) != *(int*)((char*)w2 + 0x44)) {
        cHierGrid_Shutdown((char*)w2 + 0x1c);
    }

    Vec3f mn;
    Vec3f mx;
    Vec3f size;
    mn.x = DAT_0168ab70 - 650.0f;
    mn.y = DAT_0168ab74 - 650.0f;
    mn.z = DAT_0168ab78 - 650.0f;
    mx.x = DAT_0168ab70 + 650.0f;
    mx.y = DAT_0168ab74 + 650.0f;
    mx.z = DAT_0168ab78 + 650.0f;
    size.x = mx.x - mn.x;
    size.y = mx.y - mn.y;
    size.z = mx.z - mn.z;

    float* pmax = &size.y;
    if (size.y <= size.x) {
        pmax = &size.x;
    }
    if (size.z != *pmax && *pmax <= size.z) {
        pmax = &size.z;
    }
    float broad = *pmax * 2.0f;
    float narrow = broad * 9.999999f;
    broad = broad * 0.01f;

    int n0 = (int)broad;
    if ((float)n0 < broad) n0 = n0 + 1;
    int bits0 = 0;
    for (; n0 != 0; n0 = n0 >> 1) bits0 = bits0 + 1;

    int n1 = (int)narrow;
    if ((float)n1 < narrow) n1 = n1 + 1;
    int bits1 = 0;
    for (; n1 != 0; n1 = n1 >> 1) bits1 = bits1 + 1;

    int level = 0;
    if (0 < bits0 - 1) level = bits0 - 1;
    int maxLevel = 7;
    if (bits1 - 1 < 7) maxLevel = bits1 - 1;
    if (maxLevel < level) maxLevel = level;

    ((cHierGrid*)((char*)*param_1 + 0x1c))->Init(mn, *pmax, level, maxLevel);
}

// ---------------------------------------------------------------------------
// 0x00bc7920: the same code as 0x00bc7920, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00bc7920 {
inline void* operator new(unsigned, void* p) { return p; }
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;                                      // +0x04
};
struct ObjectRef {
    Object* mpObject;
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct Value {
    int       mnData00[8];
    ObjectRef mFirst;               // +0x20
    ObjectRef mSecond;              // +0x24
    Value(const Value& x);                                          // 0x00bc7850
    Value& operator=(const Value& x);                               // 0x00bc76d0
};
struct Optional {
    unsigned mnIndex : 31;
    unsigned mbEmpty : 1;
    bool IsEmpty() const { return mbEmpty; }
    Value mValue;                   // +0x04
    Optional& operator=(const Optional& x);
};

// @ 0x00bc7920
Optional& Optional::operator=(const Optional& x)
{
    if (x.IsEmpty() && !IsEmpty())
        mValue.~Value();
    else if (!x.IsEmpty()) {
        if (IsEmpty())
            new ((void*)&mValue) Value(x.mValue);
        else
            mValue = x.mValue;
    }
    *(unsigned*)this = *(const unsigned*)&x;
    return *this;
}
}  // namespace port_00bc7920

// ---------------------------------------------------------------------------
// 0x00bc8080: the same code as 0x00bc8080, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00bc8080 {
void __cdecl operator delete[](void*);
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
struct Vector3 { float x, y, z; };
static inline float SquaredDistance(const Vector3& a, const Vector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dy * dy + (dx * dx + dz * dz);
}
struct Object {
    int     mnData00[2];
    int     mnKind;                     // +0x08
    int     mnData0c;
    float   mfRadius;                   // +0x10
    Vector3 mvPosition;                 // +0x14
};
// eastl::fixed_vector<Object*, 256>
struct FixedVector {
    Object** mpBegin;
    Object** mpEnd;
    Object** mpCapacity;
    int      mnData0c[2];
    int      mnHeader;
    Object*  mBuffer[256];
    FixedVector()
    {
        mnHeader = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 256;
    }
    ~FixedVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Object*& operator[](unsigned n) { return mpBegin[n]; }
    void DoInsertValues(Object** position, unsigned n, Object* const& value);  // 0x00b97280
    void Truncate(unsigned n);                                      // 0x00b98ea0
    Object** erase(Object** first, Object** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned n, Object* const& value) { DoInsertValues(mpEnd, n, value); }
};
// eastl::vector<Object*>
struct ObjectVector {
    Object** mpBegin;
    Object** mpEnd;
    Object** mpCapacity;
    void reserve(unsigned n);                                       // 0x00d01790
    void DoInsertValue(Object** position, Object* const& x);        // 0x00b96600
    Object** erase(Object** first, Object** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(Object* const& x)
    {
        if (mpEnd < mpCapacity) {
            Object** const p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct ObjectTree {
    int Find(float fRadius, const Vector3& vPosition, int nMax, Object** ppResult);  // 0x00702760
};
struct TreeHolder {
    int        mnData00[7];
    ObjectTree mTree;                   // +0x1c
};
struct ObjectFinder {
    TreeHolder* mpHolder;
    void FindObjects(const Vector3& vPosition, float fRadius, ObjectVector& result, int nKind);
};

// @ 0x00bc8080
void ObjectFinder::FindObjects(const Vector3& vPosition, float fRadius, ObjectVector& result, int nKind)
{
    Object* pObject = 0;
    FixedVector objects;
    objects.resize(256, pObject);
    const int n = mpHolder->mTree.Find(fRadius, vPosition, 256, objects.mpBegin);
    objects.Truncate(n);
    result.clear();
    result.reserve(n);
    for (int i = 0; i < n; ++i) {
        pObject = objects[i];
        if (nKind == -1 || nKind == pObject->mnKind) {
            const float fDistance = SquaredDistance(vPosition, pObject->mvPosition);
            const float f = pObject->mfRadius + fRadius;
            if (fDistance < f * f)
                result.push_back(pObject);
        }
    }
}
}  // namespace port_00bc8080
