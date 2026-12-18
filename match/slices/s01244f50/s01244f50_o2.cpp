// Slice s01244f50 (/O2 part) -- FNV-1 string-hash table initializers and a
// float sign-flip global setter, plus a cWString global initializer.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_150f2c4[];
extern "C" char g_151ac94[];
extern "C" char g_15e6c58[];
extern "C" char g_15f0a1c[];

typedef unsigned int uint32_t;
#include <new>

extern "C" uint32_t __cdecl FNV1_String8(const char* s, uint32_t hash, unsigned int mode);  // 0x932e80

struct cWString { void RangeInitialize(const wchar_t* s); };   // 0x579a90

extern "C" int atexit(void (__cdecl*)());
extern void FUN_013bd740(void);   // 0x13bd740

// @ 0x0127caa0
void init_15e6c58()
{
    *(float*)g_15e6c58 = -*(float*)g_150f2c4;
}

struct PartIds_s01244f50
{
    uint32_t mFirst;    // +0
    uint32_t mSecond;   // +4
    uint32_t mThird;    // +8
    PartIds_s01244f50(uint32_t second, uint32_t first, uint32_t third)
    {
        mFirst = first;
        mThird = third;
        mSecond = second;
    }
};
extern PartIds_s01244f50 g_15e8840;   // 0x015e8840
// @ 0x012817b0
void init_15e8840()
{
    new (&g_15e8840) PartIds_s01244f50(FNV1_String8("Cell", 0x811c9dc5, 1),
                                       FNV1_String8("Eye", 0x811c9dc5, 1),
                                       FNV1_String8("Ball", 0x811c9dc5, 1));
}

extern PartIds_s01244f50 g_15e89f8;   // 0x015e89f8
// @ 0x01281800
void init_15e89f8()
{
    new (&g_15e89f8) PartIds_s01244f50(FNV1_String8("Cell", 0x811c9dc5, 1),
                                       FNV1_String8("Eye", 0x811c9dc5, 1),
                                       FNV1_String8("Stalk", 0x811c9dc5, 1));
}

// @ 0x012967b0
void init_15f0a1c()
{
    ((cWString*)g_15f0a1c)->RangeInitialize(*(const wchar_t**)g_151ac94);
    atexit(&FUN_013bd740);
}

// --- serializable-field descriptor table -----------------------------------
// 15-dword record: [0] name, [1] hash, [2] editorId, [3..5] unused,
// [6] storeFn3, [7] storeFn4, [8] storeFn5, [9] fn, [A] fn, [B] fn,
// [C] fn, [D] fn, [E] fn.
struct FieldDesc {
    const char* name;     // +0x00
    uint32_t    hash;     // +0x04
    uint32_t    editorId; // +0x08
    uint32_t    pad0c;    // +0x0c
    uint32_t    pad10;    // +0x10
    uint32_t    pad14;    // +0x14
    uint32_t    zero0;    // +0x18
    uint32_t    zero1;    // +0x1c
    uint32_t    offset;   // +0x20
    void*       f24;      // +0x24
    void*       f28;      // +0x28
    void*       f2c;      // +0x2c
    void*       f30;      // +0x30
    void*       f34;      // +0x34
    void*       f38;      // +0x38
};

extern "C" void FUN_00692ca0();   // 0x692ca0 (Simulator::Attribute::DefaultOffset)
extern "C" void FUN_00572810();   // 0x572810
extern "C" void FUN_00572840();   // 0x572840
extern "C" void FUN_00692ff0();   // 0x692ff0
extern "C" void FUN_00694ee0();   // 0x694ee0
extern "C" void FUN_0057cde0();   // 0x57cde0
extern "C" void FUN_00584230();   // 0x584230
extern "C" void FUN_005767f0();   // 0x5767f0
extern "C" void FUN_00c2e4e0();   // 0xc2e4e0
extern "C" void FUN_00692fb0();   // 0x692fb0
extern "C" void FUN_00b1fbf0();   // 0xb1fbf0
extern "C" void FUN_0057efa0();   // 0x57efa0
extern "C" void FUN_00576880();   // 0x576880
extern "C" void FUN_00572880();   // 0x572880
extern "C" void FUN_00576f60();   // 0x576f60

extern "C" FieldDesc g_150d100[8];   // 0x0150d100

// The linker folded the identical "default" callbacks of the two property types into one body, so
// 0x00b1fbf0 is referenced under two names.
extern "C" void FUN_00b1fbf0_i();   // 0xb1fbf0
// @ 0x01277f40
void init_150d100()
{
    FieldDesc r;

    r.name     = "mNumEditorEntries";
    r.hash     = 0x5344d71;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00572810;
    r.f28      = (void*)&FUN_00572840;
    r.f2c      = (void*)&FUN_00692ff0;
    r.f30      = (void*)&FUN_00694ee0;
    r.f34      = (void*)&FUN_00b1fbf0_i;
    r.f38      = (void*)&FUN_0057cde0;
    r.editorId = 0x4ec;
    g_150d100[0] = r;

    r.name     = "mActionStatus";
    r.hash     = 0x5344d70;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x4d8;
    g_150d100[1] = r;

    r.name     = "mNumEditorEntriesByEditor";
    r.hash     = 0x63bdb1a;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00576880;
    r.f28      = (void*)&FUN_00572880;
    r.f2c      = (void*)&FUN_00692ff0;
    r.f30      = (void*)&FUN_00694ee0;
    r.f34      = (void*)&FUN_00b1fbf0_i;
    r.f38      = (void*)&FUN_0057cde0;
    r.editorId = 0x4f0;
    g_150d100[2] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeCell]";
    r.hash     = 0x63bdb1b;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x508;
    g_150d100[3] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeCreature]";
    r.hash     = 0x63bdb1c;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x51c;
    g_150d100[4] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeBuilding]";
    r.hash     = 0x63bdb1d;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x530;
    g_150d100[5] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeVehicle]";
    r.hash     = 0x63bdb1e;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x544;
    g_150d100[6] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeAccessories]";
    r.hash     = 0x63bdb1f;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&FUN_00692ca0;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&FUN_005767f0;
    r.f2c      = (void*)&FUN_00c2e4e0;
    r.f30      = (void*)&FUN_00692fb0;
    r.f34      = (void*)&FUN_00b1fbf0;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x558;
    g_150d100[7] = r;
}
