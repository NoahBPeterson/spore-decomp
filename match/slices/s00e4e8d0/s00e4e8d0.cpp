// Slice s00e4e8d0 (gold0 slice 27).  Functions 0xe4e8d0 .. 0xe4f750.
// Cell-game fluid update + level tables + cell-gfx helpers.  Optimised with SSE:
// /O2 /MD /Gy /TP /arch:SSE.
#include "types.h"

static inline void** Vt(void* p) { return *(void***)p; }

// ---- operator new/delete ----
void* operator new(unsigned size, const char* name, int a, int b, int c, int d); // 0xf473a0
void  operator_delete__(void* p);                       // 0x00f47380
void* operator_new__(void* dst, int v, int n);          // 0x011e073e (operator new[])

// ---- external callees ----
void  FUN_00e4dde0(void* a, void* b, int n);            // 0x00e4dde0
void  FUN_00e4e8d0(void* p);                            // 0x00e4e8d0
void  FUN_00e4def0(void* p);                            // 0x00e4def0
void  FUN_00e4e660(void* p, int i);                     // 0x00e4e660
int   SP_sPartitionGetNeighbors(int* a, int* b);        // 0x00e4e340
void* FUN_00df5f50(void* out, void* src);               // 0x00df5f50
void* FUN_00e56d40(void* out, void* v);                 // 0x00e56d40
void  FUN_00a7c3d0(int n);                              // 0x00a7c3d0
float FUN_00a7c350();                                   // 0x00a7c350
void  FUN_00e84e40(const char* fmt, ...);               // 0x00e84e40
void  FUN_00743b50(void* p);                            // 0x00743b50
void* thunk_FUN_00e823a0(void* a, void* b);             // 0x00e823a0
void  FUN_00e82130(void* p);                            // 0x00e82130
char  FUN_00a02b40(void* p);                            // 0x00a02b40
void  FUN_00a04ce0(int a);                              // 0x00a04ce0
void  FUN_00a04d00(int a);                              // 0x00a04d00
void* FUN_00b3d4d0();                                   // 0x00b3d4d0
void  FUN_00ad7e40(void* p);                            // 0x00ad7e40

// ---- cell effect objects (the receiver of 0x00e4f040 / 0x00e4f100 / 0x00e4f330) ----
struct cVecTmp {
    int mField0;
    void FUN_00743b50();                                // 0x00743b50
    void FUN_00e82130();                                // 0x00e82130
};
struct sEntry { int pad0; int kind; char pad8[0x20]; };  // 0x28 bytes, kind 3 = a gfx slot
struct sEntryList { char pad0[0x14]; sEntry* mpEntries; int mCount; };
sEntryList* FUN_00e4cc40(int key, cVecTmp* guard);      // 0x00e4cc40 (cdecl)
struct cGfxObj {
    virtual void vSlot00();                             // 0x00
    virtual void vSlot04();                             // 0x04
    virtual int  vAdd(int arg, int z);                  // 0x08
    virtual void vSetMode(int h, int mode);             // 0x0c
    virtual void vSlot10(int h, int v);                 // 0x10
    virtual void vSetFloat14(int h, float v);           // 0x14
    virtual void vSlot18(int h);                        // 0x18
    virtual void vSetFloat1c(int h, float v);           // 0x1c
    virtual void vSlot20(int h, int v);                 // 0x20
    virtual void vSetFloat24(int h, float v);           // 0x24
    virtual void vSetFloat28(int h, float v);           // 0x28
    virtual void vSetFloat2c(int h, float v);           // 0x2c
    virtual void vSetFloat30(int h, float v);           // 0x30
    virtual void vSetFloat34(int h, float v);           // 0x34
    virtual void vSlot38();                             // 0x38
    virtual void vSlot3c(int h, int v);                 // 0x3c
    virtual void vSlot40();
    virtual void vSlot44();
    virtual void vSlot48();
    virtual void vSlot4c();
    virtual void vSlot50();
    virtual void vSlot54();
    virtual void vSlot58();
    virtual void vSlot5c();
    virtual float vGetFloat60(int arg);                 // 0x60
    bool FUN_00a02b40(int arg);                         // 0x00a02b40
};
struct EffectObj {
    char pad0[0x14];
    int mKey;                                           // 0x14
    char pad18[0xc];
    cGfxObj* mpMain;                                    // 0x24
    char pad28[4];
    cGfxObj* mSlots[1];                                 // 0x2c (one per entry)
    void FUN_00e4f100(int id, float v, int a, int b);   // 0x00e4f100
    float FUN_00e4f040(int r);                          // 0x00e4f040
    void FUN_00e4f330(int a, float b, float c, float d, int e);  // 0x00e4f330
};

// ---- globals ----
extern int   g_15a7b94_hex;         // 0x015a7b94
extern float g_15a7b94f;            // alias
extern float g_16b39b4, g_16b39b8;  // 0x016b39b4 / 0x016b39b8
extern float g_16b3c88, g_16b3c8c;  // 0x016b3c88 / 0x016b3c8c
extern float g_16b3c94, g_16b3c98;  // 0x016b3c94 / 0x016b3c98
extern float g_16b39d0;             // 0x016b39d0
extern int   g_1483c34[];           // 0x01483c34 level threshold table (stride 7 dwords)
extern int   g_1483c14[];           // 0x01483c14 level value table
extern float g_1483c24[];           // 0x01483c24 level float table
extern float g_1483c20[];           // 0x01483c20 level float table
extern int   g_1483e60;             // 0x01483e60 special (level 1000)
extern void* g_16b3c08;             // 0x016b3c08 cell gfx globals ptr
extern void* g_16b3c0c;             // 0x016b3c0c ptr
struct cTriggerMgr { void FUN_00ad7e40(void* v); };
extern float g_1485720;             // 0x01485720
extern float g_1471064;             // 0x01471064 (0.5f)
extern float g_13eb1bc;             // 0x013eb1bc
extern float g_13ec5b4;             // 0x013ec5b4
extern float g_14851f0;             // 0x014851f0
extern float g_1550adc, g_1550af0, g_1550aec, g_1550ae0, g_1550ae4;
extern int   g_166c004, g_1550a84, g_1550ad8;
extern float g_16b3bf0, g_16b3bec, g_16b3be8, g_16b3be4, g_16b3be0;
extern int   g_16b3bfc, g_16b3bf8, g_16b3bf4;

// =====================================================================
// @ 0x00e4ee30
// =====================================================================
int FUN_00e4ee30(int n)
{
    if (n == 1000) return 0x14;
    int i = 0;
    if (n >= 0) {
        int* p = g_1483c34;
        do { p += 7; ++i; } while (n >= *p);
    }
    return i - 1;
}

// =====================================================================
// @ 0x00e4ee60
// =====================================================================
int __fastcall SP_sGetSourceLevel(int, int n)
{
    if (n == 1000) return g_1483e60;
    int i = 0;
    if (n >= 0) {
        int* p = g_1483c34;
        do { p += 7; ++i; } while (n >= *p);
    }
    return g_1483c14[i * 7];
}

// =====================================================================
// @ 0x00e4eea0
// =====================================================================
// Link /LTCG gives it a register argument (edx) and an xmm0 return (/fp:fast); see ltcg/00e4eea0.cpp.
__declspec(noinline) float FUN_00e4eea0(int n)
{
    const int* rec;
    if (n == 1000) {
        rec = &g_1483e60;
    } else {
        int i = 0;
        if (n >= 0) {
            int* p = g_1483c34;
            do { p += 7; ++i; } while (n >= *p);
        }
        rec = &g_1483c14[i * 7];
    }
    return *(const float*)(rec + 4) * g_1471064;
}

// =====================================================================
// @ 0x00e4eef0
// =====================================================================
// Same link /LTCG convention as FUN_00e4eea0 (edx argument, xmm0 return); see ltcg/00e4eef0.cpp.
__declspec(noinline) float FUN_00e4eef0(int n)
{
    const int* rec;
    if (n == 1000) {
        rec = &g_1483e60;
    } else {
        int i = 0;
        if (n >= 0) {
            int* p = g_1483c34;
            do { p += 7; ++i; } while (n >= *p);
        }
        rec = &g_1483c14[i * 7];
    }
    return (*(const float*)(rec + 3) / *(const float*)(rec + 4)) * g_14851f0;
}

// =====================================================================
// @ 0x00e4ef60  SP::sDestroyCell
// =====================================================================
int SP_sDestroyCell(int n)
{
    switch (n) {
    case 0: return 0;
    case 1: return 200;
    case 2: return 400;
    case 3: return 600;
    case 4: return 800;
    case 5: return 1000;
    }
    return 0;
}

// =====================================================================
// @ 0x00e4f660
// =====================================================================
void FUN_00e4f660(int v)
{
    ((cTriggerMgr*)FUN_00b3d4d0())->FUN_00ad7e40((void*)v);
    *(char*)((char*)g_16b3c0c + 0x936) = (char)v;
}

// =====================================================================
// @ 0x00e4ebe0  SP::FluidParticlesUpdate
// =====================================================================
void SP_FluidParticlesUpdate(void* p)
{
    FUN_00e4dde0((char*)p + 0x4654, (char*)p + 0x15f94, 0x5dc);
    FUN_00e4e8d0(p);
    FUN_00e4def0((char*)p + 0x1d4d0);
}

// =====================================================================
// @ 0x00e4ec30
// =====================================================================
void FUN_00e4ec30(int base, int idx)
{
    char local[12];
    int* v = (int*)FUN_00df5f50(local, (void*)0x016b3c88);
    int slot = base + idx * 0xc;
    *(int*)(slot + 4) = v[0];
    *(int*)(slot + 8) = v[1];
    *(int*)(slot + 0xc) = v[2];
    int* w = (int*)FUN_00e56d40(local, (void*)(slot + 4));
    *(int*)(slot + 0x4654) = w[0];
    *(int*)(slot + 0x4658) = w[1];
    *(int*)(slot + 0x465c) = w[2];
    --*(int*)(base + 0x1bd54);
    *(int*)(base + idx * 4 + 0x18e74) = 0;
    *(int*)(base + idx * 4 + 0x1a5e4) = *(int*)(base + 0x1bd5c);
    *(int*)(base + 0x1bd5c) = idx;
}

// =====================================================================
// @ 0x00e4f000  SP::sMyCreateModel
// =====================================================================
void SP_sMyCreateModel(int arg)
{
    int* self = 0;
    int m = (*(int(__thiscall**)(void*, int, int, int))((char*)Vt(self) + 0xc))(self, arg, 0, 0);
    if (m == 0) {
        FUN_00e84e40("Unable to create model");
        m = (*(int(__thiscall**)(void*, int, int, int))((char*)Vt(self) + 0xc))(self, 0xcf571b4e, 0xd94352ed, 0);
    }
    ++*(int*)(m + 0x40);
}

// =====================================================================
// @ 0x00e4f680
// =====================================================================
void FUN_00e4f680(int val)
{
    int base = (int)g_16b3c08;
    int n = *(int*)(base + 0x16254);
    if (n <= 0) return;
    int* p = (int*)(base + 0x16214);
    int i = 0;
    while (*p != val) {
        ++i;
        ++p;
        if (i >= n) return;
    }
    *(int*)(base + 0x16214 + i * 4) = *(int*)(base + 0x16214 + n * 4);
    --*(int*)(base + 0x16254);
}

// =====================================================================
// 0x00e4f6d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e4f6d0/s00e4f6d0.cpp
// =====================================================================
int FUN_00e4f6d0(int* node, int a, int b, int** out, int* counter)
{
    if (a == b) {
        *(int*)*out = *counter;
        *out = *out + 1;
        ++*counter;
        return 1;
    }
    int total = 0;
    int n = 4;
    do {
        ++node;
        if (*node) total += FUN_00e4f6d0((int*)*node, a, b + 1, out, counter);
        --n;
    } while (n != 0);
    return total;
}

// =====================================================================
// @ 0x00e4f550
// =====================================================================
void FUN_00e4f550()
{
    g_16b3bf0 = g_1550adc;
    g_16b3bec = g_1550af0;
    g_16b3be8 = g_1550aec;
    g_16b3be4 = g_1550ae0;
    g_16b3be0 = g_1550ae4;
    g_1550adc = 10.0f;
    g_1550af0 = 11.0f;
    g_1550aec = 90.0f;
    g_16b3bfc = g_166c004;
    g_1550ae0 = 1.0f;
    g_16b3bf8 = g_1550a84;
    g_16b3bf4 = g_1550ad8;
    g_166c004 = 1;
    g_1550a84 = 0;
    g_1550ad8 = 1;
    g_1550ae4 = 1.7f;
}

// =====================================================================
// @ 0x00e4efb0 (thiscall-like; edi carries self in original)
// =====================================================================
int FUN_00e4efb0(void* self, int arg)
{
    int r = (*(int(__thiscall**)(void*, int, int, int*, int*, int))((char*)Vt(self) + 0x30))
        (self, arg, 2, (int*)0x016b3c28, (int*)0x015a7c4c, 1);
    if (r) {
        (*(void(__thiscall**)(void*, int, int, int))((char*)Vt(self) + 0x40))(self, r, 0, 1);
        FUN_00a04ce0(1);
        FUN_00a04d00(1);
    }
    return r;
}

// =====================================================================
// @ 0x00e4f040
// =====================================================================
float EffectObj::FUN_00e4f040(int arg)
{
    if (mpMain) {
        float f = mpMain->vGetFloat60(arg);
        if (f == 0.0f) return 1.0f;
        return f;
    }
    cVecTmp local;
    local.FUN_00743b50();
    sEntryList* r = FUN_00e4cc40(mKey, &local);
    int n = r->mCount;
    int i = 0;
    if (n > 0) {
        cGfxObj** p = mSlots;
        sEntry* q = r->mpEntries;
        while (!(q->kind == 3 && *p != 0)) {
            ++i; ++p; ++q;
            if (i >= n) {
                local.FUN_00e82130();
                return 1.0f;
            }
        }
        float f = (*p)->vGetFloat60(arg);
        if (f != 0.0f) { local.FUN_00e82130(); return f; }
    }
    local.FUN_00e82130();
    return 1.0f;
}

// =====================================================================
// @ 0x00e4ecc0
// =====================================================================
int FUN_00e4ecc0()
{
    int base = (int)operator new(0x30580, "Simulator", 0, 0, 0, 0);
    float l10 = g_16b39b4;
    float lc = g_16b39b8;
    int l8 = 0, l4 = 0;
    FUN_00a7c3d0(2);
    char* p = (char*)(base + 4);
    int n = 0x5dc;
    do {
        FUN_00a7c350();
        *(float*)p = (g_16b3c94 - g_16b3c88) * l10 + g_16b3c88;
        *(float*)(p + 4) = (g_16b3c98 - g_16b3c8c) * lc + g_16b3c8c;
        *(float*)(p + 8) = 0.0f;
        char local[12];
        int* w = (int*)FUN_00e56d40(local, p);
        *(int*)(p + 0x4650) = w[0];
        *(int*)(p + 0x4654) = w[1];
        *(int*)(p + 0x4658) = w[2];
        p += 0xc;
        --n;
    } while (n != 0);
    operator_new__((void*)(base + 0x8ca4), 0, 18000);
    operator_new__((void*)(base + 0x4654), 0, 18000);
    operator_new__((void*)(base + 0x11944), 0, 18000);
    operator_new__((void*)(base + 0xd2f4), 0, 18000);
    operator_new__((void*)(base + 0x18e74), 0, 6000);
    *(int*)(base + 0x1bd54) = 0;
    *(int*)(base + 0x1bd58) = 0;
    *(int*)(base + 0x1bd5c) = -1;
    return base;
}

// =====================================================================
// @ 0x00e4e8d0 (fluid solver; best-effort)
// =====================================================================
void FUN_00e4e8d0(int param_1)
{
    char* dst = (char*)(param_1 + 0x15f94);
    operator_new__(dst, 0, 6000);
    float* pf = (float*)(param_1 + 4);
    int outer = 0x5dc;
    do {
        int nb[9], counts[9];
        int cnt = SP_sPartitionGetNeighbors(nb, counts);
        float radius = *(float*)&g_15a7b94_hex;
        for (int j = 0; j < cnt; ++j) {
            int k = counts[j];
            int done = 0;
            if (k > 3) {
                float* a = (float*)(nb[j] + 8);
                float* b = (float*)(nb[j] + 0x28);
                int groups = ((unsigned)(k - 4) >> 2) + 1;
                done = groups * 4;
                for (int g = 0; g < groups; ++g) {
                    for (int t = 0; t < 4; ++t) {
                        float* pa = a + t * 0x20 / 4;
                        float dx = pf[0] - pa[-2], dy = pf[1] - pa[-1], dz = pf[2] - pa[0];
                        float d = dx*dx + dy*dy + dz*dz;
                        if (d <= radius) { float e = radius - d; *(float*)dst += e*e*e; }
                    }
                    a += 0x20; b += 0x20;
                }
            }
            if (done < k) {
                float* q = (float*)(nb[j] + done * 0x20);
                for (int t = done; t < k; ++t) {
                    float dx = pf[0] - q[0], dy = pf[1] - q[1], dz = pf[2] - q[2];
                    float d = dx*dx + dy*dy + dz*dz;
                    if (d <= radius) { float e = radius - d; *(float*)dst += e*e*e; }
                    q += 8;
                }
            }
        }
        float v = *(float*)dst * g_16b39d0;
        *(float*)dst = v;
        ((float*)dst)[0x5dc] = v * 0.5f;
        *(float*)dst = 1.0f / (*(float*)dst + 1.5258789e-05f);
        dst += 4;
        pf += 3;
        --outer;
    } while (outer != 0);
    for (int i = 0; i < 0x5dc; ++i) FUN_00e4e660((void*)param_1, i);
}

// =====================================================================
// @ 0x00e4f100
// =====================================================================
void EffectObj::FUN_00e4f100(int arg, float v, int flag, int p4)
{
    cVecTmp local;
    local.FUN_00743b50();
    sEntryList* r = FUN_00e4cc40(mKey, &local);
    if (r->mCount > 0) {
        int i = 0;
        do {
            cGfxObj* o = mSlots[i];
            if (r->mpEntries[i].kind == 3 && o != 0 && !o->FUN_00a02b40(arg)) {
                int h = o->vAdd(arg, 0);
                o->vSetMode(h, 2);
                o->vSetFloat14(h, 0.0f);
                o->vSlot18(h);
                o->vSetFloat34(h, v);
                o->vSetFloat28(h, 0.0f);
                o->vSetFloat2c(h, 0.0f);
                o->vSetFloat30(h, 0.0f);
                o->vSetFloat24(h, (char)flag ? g_13eb1bc : 1.0f);
                o->vSetFloat1c(h, g_13ec5b4);
                o->vSlot3c(h, p4);
            }
            ++i;
        } while (i < r->mCount);
    }
    if (mpMain && !mpMain->FUN_00a02b40(arg)) {
        int h = mpMain->vAdd(arg, 0);
        mpMain->vSetMode(h, 2);
        mpMain->vSetFloat14(h, 0.0f);
        mpMain->vSlot18(h);
        mpMain->vSetFloat34(h, v);
        mpMain->vSetFloat28(h, 0.0f);
        mpMain->vSetFloat2c(h, 0.0f);
        mpMain->vSetFloat30(h, 0.0f);
        mpMain->vSetFloat24(h, (char)flag ? g_13eb1bc : 1.0f);
        mpMain->vSetFloat1c(h, g_13ec5b4);
    }
    local.FUN_00e82130();
}

// =====================================================================
// @ 0x00e4f330
// =====================================================================
void EffectObj::FUN_00e4f330(int arg, float b, float c, float d, int e)
{
    cVecTmp local;
    local.FUN_00743b50();
    sEntryList* r = FUN_00e4cc40(mKey, &local);
    if (r->mCount > 0) {
        int i = 0;
        do {
            cGfxObj* o = mSlots[i];
            if (r->mpEntries[i].kind == 3 && o != 0) {
                int h = o->vAdd(arg, 0);
                o->vSetMode(h, 1);
                o->vSetFloat14(h, d);
                o->vSlot10(h, e);
                o->vSlot18(h);
                o->vSetFloat34(h, b);
                o->vSetFloat28(h, 0.0f);
                o->vSetFloat2c(h, 0.0f);
                o->vSetFloat30(h, c);
                if ((char)e) { o->vSlot20(h, 1); o->vSetFloat24(h, g_13eb1bc); }
            }
            ++i;
        } while (i < r->mCount);
    }
    if (mpMain) {
        int h = mpMain->vAdd(arg, 0);
        mpMain->vSetMode(h, 1);
        mpMain->vSetFloat14(h, d);
        mpMain->vSlot10(h, e);
        mpMain->vSlot18(h);
        mpMain->vSetFloat34(h, b);
        mpMain->vSetFloat28(h, 0.0f);
        mpMain->vSetFloat2c(h, 0.0f);
        mpMain->vSetFloat30(h, c);
        if ((char)e) { mpMain->vSlot20(h, 1); mpMain->vSetFloat24(h, g_13eb1bc); }
    }
    local.FUN_00e82130();
}
int FUN_00e4f750(int* node, int a, int b, int c, int* out, int* counter);

// ---------------------------------------------------------------------------
// 0x00e4f750: the same code as 0x00e4f750, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e4f750 {
struct Node { int mnData0; Node* mpChildren[4]; };
struct FirstRecord { int mnType; int mnCount; int mnIndex; int mItems[1]; };
struct SecondRecord { int mnCount; int mnType; int mItems[1]; };
int __cdecl WriteItems(Node* pNode, int nLevel, int nDepth, int** ppItems, int* pItemCount);                                   // 0x00e4f6d0

// @ 0x00e4f750
int __cdecl WriteTree(Node* pNode, int nFirstLevel, int nSecondLevel, int nDepth, char** ppOutput, int* pFirstCount, int* pSecondCount)
{
    if (nDepth == nFirstLevel) {
        FirstRecord* const pRecord = (FirstRecord*)*ppOutput;
        pRecord->mnType = 1;
        pRecord->mnIndex = *pFirstCount;
        ++*pFirstCount;
        int* pItems = pRecord->mItems;
        pRecord->mnCount = WriteItems(pNode, nSecondLevel, nDepth, &pItems, pSecondCount);
        *ppOutput += (pRecord->mnCount + 3) * 4;
        return 1;
    }
    if (nDepth == nSecondLevel) {
        SecondRecord* const pRecord = (SecondRecord*)*ppOutput;
        pRecord->mnType = 1;
        int* pItems = pRecord->mItems;
        pRecord->mnCount = WriteItems(pNode, nFirstLevel, nDepth, &pItems, pFirstCount);
        pRecord->mItems[pRecord->mnCount] = *pSecondCount;
        ++*pSecondCount;
        *ppOutput += (pRecord->mnCount + 3) * 4;
        return 1;
    }
    int nCount = 0;
    for (int i = 0; i < 4; ++i) {
        if (pNode->mpChildren[i])
            nCount += WriteTree(pNode->mpChildren[i], nFirstLevel, nSecondLevel, nDepth + 1, ppOutput, pFirstCount, pSecondCount);
    }
    return nCount;
}
}  // namespace port_00e4f750
