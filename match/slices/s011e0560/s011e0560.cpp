// Slice s011e0560 -- OpenSSL (dso_win32.c), MSVC 2008 CRT internals, and the
// RenderWare "arena" module (rw::core::arena).  /O2, thiscall/__stdcall mix.
//
// Many entries below are prebuilt-library code (OpenSSL / MSVCR90) whose exact
// source is not present in this tree; those are marked PARTIAL.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef int intptr_t;

// --- opaque callees / globals (masked relocations) -------------------------
extern void* CRYPTO_malloc(int n, const char* file, int line);
extern void  CRYPTO_free(void* p);
extern void  ERR_put_error(int lib, int func, int reason, const char* file, int line);
extern int   ArenaSectionManifest_Types(void* manifest);   // 0x011e4600 (equiv t2)
extern void* ArenaSectionManifest_ExternalArenas(void* manifest);
extern void* rw_ArenaTypeRegistry_Find(void* reg, int type);
extern void* rw_ArenaTypeRegistry_Add(void* reg, int type);
extern void* FUN_011e4620(void*);
extern void* FUN_011eb170(void*);
extern void* FUN_011eb160(void*);
extern void* FUN_011eb150(void*);
extern void  FUN_011eaaa0(void);
extern void  FUN_011eaad0(void);
extern "C" __declspec(dllimport) double __cdecl floor(double);

// RenderWare arena objects reached through these pointers are called as members (ecx = object):
// the accessors/updaters never take a stack 'self' and never pop one.
struct ArenaManifestApi {
    void* FUN_011e4600();          // 0x011e4600 ArenaSectionManifest::Types
    void* FUN_011e4610();          // 0x011e4610 ArenaSectionManifest::ExternalArenas
    void* FUN_011e4620();          // 0x011e4620 ArenaSectionManifest::ExternalArenaList
};
struct SubRefApi {
    void* FUN_011eb150();          // 0x011eb150
    void* FUN_011eb160();          // 0x011eb160
    void* FUN_011eb170();          // 0x011eb170
};

// ---------------------------------------------------------------------------
// @ 0x011e0560  OpenSSL DSO_merge(dso, filespec1, filespec2)
// PARTIAL: only the two strdup arms are reproduced exactly.
// ---------------------------------------------------------------------------
char* DSO_merge(void* dso, char* a, char* b)
{
    char* p;
    char* out;
    if (a == 0) {
        if (b == 0)
            return 0;
        p = b + 1;
        while (*b++) ;
        out = (char*)CRYPTO_malloc((int)(b - p), ".\\crypto\\dso\\dso_win32.c", 0x232);
        if (out == 0)
            return 0;
        char* d = out;
        while ((*d++ = *p++) != 0) ;
        return out;
    }
    if (b == 0) {
        p = a + 1;
        while (*a++) ;
        out = (char*)CRYPTO_malloc((int)(a - p), ".\\crypto\\dso\\dso_win32.c", 0x227);
        if (out == 0)
            return 0;
        char* d = out;
        while ((*d++ = *p++) != 0) ;
        return out;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x011e07e6
// ---------------------------------------------------------------------------
void __cdecl crt_unlock_8(int n);
void crt_unlock_8_helper() { crt_unlock_8(8); }

// @ 0x011e0810  CRT float->long helper (ftol2).  PARTIAL.
long crt_ftol2_stub(double x) { return (long)x; }

// @ 0x011e0906  IAT thunk to floor(): complete equivalent wrapper (the retail jmp [IAT] is
// linker-generated; the compiler emits a call/return here).
double iat_floor(double x) { return floor(x); }

// @ 0x011e0912 / @ 0x011e0b6d / @ 0x011e0bd2 / @ 0x011e0c47  CRT EH helpers.  PARTIAL.
void crt_eh_stub_0912(void* p, unsigned n, int flags) { (void)p; (void)n; (void)flags; }
void crt_eh_stub_0b6d(void* p, unsigned n, int sz) { (void)p; (void)n; (void)sz; }
void crt_eh_stub_0bd2(void* p, unsigned n, int sz) { (void)p; (void)n; (void)sz; }
void crt_eh_stub_0c47(void* p, unsigned n, int sz) { (void)p; (void)n; (void)sz; }

// @ 0x011e1368  CRT _amsg_exit table + atexit runner.  PARTIAL.
void crt_amsg_exit_stub(int code) { (void)code; }

// @ 0x011e1545
int crt_return_zero() { return 0; }

// @ 0x011e15de  CRT ___report_gsfailure.  PARTIAL.
void __cdecl crt_report_gsfailure_stub() { }

// ---------------------------------------------------------------------------
// RenderWare arena.
// ---------------------------------------------------------------------------
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x011e2050
int g_16f2978;
void* __fastcall rw_addref_if_first(void* p)
{
    int oldCount = g_16f2978;
    _ReadWriteBarrier();
    unsigned int updatedCount = static_cast<unsigned int>(g_16f2978) + 1;
    _ReadWriteBarrier();
    g_16f2978 = static_cast<int>(updatedCount);
    if (oldCount == 0)
        FUN_011eaaa0();
    return p;
}

// @ 0x011e2080
void rw_release_ref()
{
    if (--g_16f2978 == 0)
        FUN_011eaad0();
}

struct UnfixContext {
    void* m_arena;              // +0x00
    char pad[0x18 - 4];
    void* m_baseObjectPtr;      // +0x18
    int FindExistingSubObject(void* target, int* outIndex);
};

// @ 0x011e2560
int __stdcall UnfixContext_FindNewSubObject(void* ctx, uint32_t addr, int* outIndex, uint32_t* outOffset)
{
    unsigned* base = *(unsigned**)((char*)ctx + 0x30);
    unsigned* p = base;
    unsigned* end = base + *(int*)((char*)ctx + 0x24) * 6;
    while (p != end) {
        unsigned start = *p;
        if (addr >= start && addr < p[2] + start) {
            *outIndex = (int)(((char*)p - (char*)base) / 0x18);
            *outOffset = addr - start;
            return 1;
        }
        p += 6;
    }
    return 0;
}

// @ 0x011e25d0
int UnfixContext::FindExistingSubObject(void* target, int* outIndex)
{
    char* subrefs = *(char**)((char*)this + 0xc);
    int* dict = *(int**)(subrefs + 0x10);
    int count = *(int*)(subrefs + 0x18);
    int* p = dict;
    int* end = dict + count * 6;
    while (p != end) {
        if (*(void**)p == target) {
            *outIndex = (int)(((char*)p - (char*)dict) / 0x18);
            return 1;
        }
        p += 6;
    }
    return 0;
}

// 0x011e26f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s011e26f0/s011e26f0.cpp
void __fastcall rw_UpdateSubreferencesData(void* self)
{
    int m = *(int*)((char*)self + 0x78);
    SubRefApi* sub = (SubRefApi*)((char*)self + 0xe4);
    ArenaManifestApi* man = (ArenaManifestApi*)*(void**)((char*)m + 0x34);
    int n = (int)(intptr_t)man->FUN_011e4620();
    *(int*)(n + 0x18) = (int)(intptr_t)sub->FUN_011eb170();
    man = (ArenaManifestApi*)*(void**)((char*)m + 0x34);
    n = (int)(intptr_t)man->FUN_011e4620();
    *(int*)(n + 0x10) = (int)(intptr_t)sub->FUN_011eb160();
    man = (ArenaManifestApi*)*(void**)((char*)m + 0x34);
    n = (int)(intptr_t)man->FUN_011e4620();
    *(int*)(n + 0x14) = (int)(intptr_t)sub->FUN_011eb150();
    man = (ArenaManifestApi*)*(void**)((char*)m + 0x34);
    n = (int)(intptr_t)man->FUN_011e4610();
    *(int*)(*(int*)(n + 8) + 8) = (int)(intptr_t)sub->FUN_011eb160();
}

// ---------------------------------------------------------------------------
// Remaining thiscall helpers on an opaque "arena-like" object.  The members
// below share one stub class purely to obtain __thiscall spelling.
// ---------------------------------------------------------------------------
struct ArenaSelf {
    int unk00;
    char pad04[0x7c - 0x04];
    uint32_t offset;                               // +0x7c
    char pad80[0xc0 - 0x80];
    uint32_t used;                                 // +0xc0
    uint32_t storedAlignment;                      // +0xc4
    void copy4(void* out);                         // 0x011e2240
};

// @ 0x011e2240
void ArenaSelf::copy4(void* out)
{
    int* d = (int*)out;
    int* s = (int*)((char*)this + 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
}

// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
