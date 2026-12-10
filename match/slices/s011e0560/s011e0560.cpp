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
extern char  PTR_FUN_0140a578;
extern void* FUN_0140a57c;
extern int   ArenaSectionManifest_Types(void* manifest);   // 0x011e4600 (equiv t2)
extern void* ArenaSectionManifest_ExternalArenas(void* manifest);
extern void* rw_ArenaTypeRegistry_Find(void* reg, int type);
extern void* rw_ArenaTypeRegistry_Add(void* reg, int type);
extern void* FUN_011e4620(void*);
extern void* FUN_011eb170(void*);
extern void* FUN_011eb160(void*);
extern void* FUN_011eb150(void*);
extern void* FUN_011eab70(void*);
extern void* FUN_011eb180(void*);
extern void  FUN_011eaaa0(void);
extern void  FUN_011eaad0(void);
extern void  FUN_011eaef0(void*);
extern void* FUN_011eb5a0(void* scratch, void* entry, void* dictionary);
extern void* FUN_011eb790(void* scratch, void* entry, void* dictionary);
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
struct CleanupBlockApi {
    void FUN_011eab70();           // 0x011eab70
    void FUN_011eb180();           // 0x011eb180
};
struct ArenaTypeRegistryApi {
    void* FUN_011eb0a0(int type);  // 0x011eb0a0 ArenaTypeRegistry::Find
    void* FUN_011eb110(int type);  // 0x011eb110 ArenaTypeRegistry::Add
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

// Vector-deleting destructor of a 12-byte element type (0x011e0918, __thiscall; the marker address 0x011e0912 is the
// _CxxThrowException jump thunk just before it).
extern "C" void FUN_011e16ea(void);                                                  // 0x011e16ea (element destructor)
void __stdcall ehvec_dtor_11e0b22(void* ptr, unsigned size, int count, void* dtor);  // 0x011e0b22
void operator_delete__(void* p);                                                      // 0x00f47380
struct CrtVecObj12 {
    void  Dtor();                         // 0x011e16ea (__thiscall)
    void* VectorDeletingDtor(unsigned flags);
};
// @ 0x011e0912
void* CrtVecObj12::VectorDeletingDtor(unsigned flags)
{
    if (flags & 2) {
        char* base = (char*)this - 4;
        ehvec_dtor_11e0b22(this, 12, *(int*)base, (void*)FUN_011e16ea);
        if (flags & 1)
            operator_delete__(base);
        return base;
    }
    Dtor();
    if (flags & 1)
        operator_delete__(this);
    return this;
}

// @ 0x011e0b6d / @ 0x011e0bd2 / @ 0x011e0c47  CRT EH helpers.  PARTIAL.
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
#include "align_info.h"

// @ 0x011e20d0
unsigned int AlignInfo::Advance(const AlignInfo* other)
{
    unsigned int offset = this->current;
    unsigned int mask = other->alignment;
    if (mask > 1) {
        --mask;
        offset += mask;
        offset &= ~mask;
    }
    unsigned int alignment = this->alignment;
    this->current = offset;
    const unsigned int otherAlignment = other->alignment;
    if (alignment <= otherAlignment)
        alignment = otherAlignment;
    this->alignment = alignment;
    this->current = other->current + offset;
    return offset;
}

// @ 0x011e23b0
struct AlignInfo4 {
    AlignInfo e[4];
    void Advance4(const AlignInfo4* other);
};
void AlignInfo4::Advance4(const AlignInfo4* other)
{
    e[0].Advance(&other->e[0]);
    e[1].Advance(&other->e[1]);
    e[2].Advance(&other->e[2]);
    e[3].Advance(&other->e[3]);
}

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

// @ 0x011e2160
int* g_16f4b7c;
int __stdcall rw_lookup_low(int unused, uint16_t idx)
{
    int* g = g_16f4b7c;
    return *(int*)(*(int*)((char*)g + 8) + (int)idx * 4) + *g;
}

// @ 0x011e2180
struct G2180 { void method(void* arg); };
void __stdcall rw_something_2180(int unused, void* arg)
{
    ((G2180*)&g_16f4b7c)->method(arg);
}

// @ 0x011e21b0
struct ArenaManager { void* vftable; };
typedef void** (__thiscall *ArenaManagerGetFn)(ArenaManager*);
void* rw_FindTypeReg(int type)
{
    ArenaManager mgr;
    mgr.vftable = &PTR_FUN_0140a578;
    void** data = (void**)((ArenaManagerGetFn)((void**)mgr.vftable)[1])(&mgr);
    mgr.vftable = &PTR_FUN_0140a578;
    return ((ArenaTypeRegistryApi*)data[0])->FUN_011eb0a0(type);
}

// @ 0x011e21e0
struct UnfixTypeEntry {
    int typeId;                            // +0x00
    void (__cdecl* fn)(void*, void*);      // +0x04
};
struct UnfixContext {
    void* m_arena;              // +0x00
    char pad[0x18 - 4];
    void* m_baseObjectPtr;      // +0x18
    void Serialize(void* param);
    int FindExistingSubObject(void* target, int* outIndex);
};
void UnfixContext::Serialize(void* param)
{
    int i = 0;
    int n = (int)(intptr_t)(*(ArenaManifestApi**)((char*)this->m_arena + 0x34))->FUN_011e4600();
    while (((UnfixTypeEntry**)*(int*)(n + 8))[i]->typeId != *(int*)((char*)param + 0x14)) {
        ++i;
        n = (int)(intptr_t)(*(ArenaManifestApi**)((char*)this->m_arena + 0x34))->FUN_011e4600();
    }
    this->m_baseObjectPtr = *(void**)param;
    n = (int)(intptr_t)(*(ArenaManifestApi**)((char*)this->m_arena + 0x34))->FUN_011e4600();
    UnfixTypeEntry* entry = ((UnfixTypeEntry**)*(int*)(n + 8))[i];
    entry->fn(*(void**)param, this);
}

// @ 0x011e22a0 / @ 0x011e22b0
struct Manifest { void ExternalArenas(); void Slot4620(); };
struct ArenaObj { char pad[0x34]; Manifest* manifest; };
struct SelfArena { char pad[0x78]; ArenaObj* arena; };
void __fastcall rw_arena_manifest_22a0(void* p)
{
    SelfArena* s = (SelfArena*)p;
    s->arena->manifest->ExternalArenas();
}
void __fastcall rw_arena_manifest_22b0(void* p)
{
    SelfArena* s = (SelfArena*)p;
    s->arena->manifest->Slot4620();
}

// @ 0x011e22c0
void* __cdecl rw_ArenaTypeRegGetType(int type)
{
    ArenaManager mgr;
    mgr.vftable = &PTR_FUN_0140a578;
    void** data = (void**)((void*(__thiscall*)(ArenaManager*))FUN_0140a57c)(&mgr);
    void* reg = *data;
    void* r = ((ArenaTypeRegistryApi*)reg)->FUN_011eb0a0(type);
    if (r == 0)
        r = ((ArenaTypeRegistryApi*)reg)->FUN_011eb110(type);
    return r;
}

// @ 0x011e2330
int __cdecl rw_Arena_DestructNext(void* arena)
{
    for (;;) {
        int n = *(int*)((char*)arena + 0xa8);
        if (n == 0)
            return 0;
        *(int*)((char*)arena + 0xa8) = n - 1;
        int* entry = (int*)(*(int*)(*(int*)((char*)arena + 0x78) + 0x30) + (n - 1) * 0x18);
        int type = entry[5];
        if (type != 0) {
            ArenaManager mgr;
            mgr.vftable = &PTR_FUN_0140a578;
            void** data = (void**)((void*(__cdecl*)(ArenaManager*))FUN_0140a57c)(&mgr);
            mgr.vftable = &PTR_FUN_0140a578;
            int reg = (int)(intptr_t)((ArenaTypeRegistryApi*)*data)->FUN_011eb0a0(type);
            void (*dtor)(int) = *(void(**)(int))(reg + 0x10);
            if (dtor)
                dtor(*entry);
            return 1;
        }
    }
}

// @ 0x011e2500
int __stdcall UnfixContext_FindBaseObject(void* ctx, int id, int* outIndex)
{
    int count = *(int*)((char*)ctx + 0x24);
    int* base = *(int**)((char*)ctx + 0x30);
    int* p = base;
    int* end = base + count * 6;
    while (p != end) {
        if (*p == id) {
            _ReadWriteBarrier();
            int* currentBase = *(int**)((char*)ctx + 0x30);
            *outIndex = (int)(((char*)p - (char*)currentBase) / 0x18);
            return 1;
        }
        p += 6;
    }
    return 0;
}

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

// @ 0x011e2630
struct BlockOwner {
    virtual void slot00();
    virtual void slot01();
    virtual void Release(void* block);      // vtable slot 2
};
struct BlockArena { char pad[0xe0]; BlockOwner* owner; };
__declspec(noinline) void __fastcall rw_free_block_30(void* self)
{
    int* p = (int*)((char*)self + 0x30);
    for (unsigned i = 0; i < 4; ++i) {
        if (p[i] != 0) {
            BlockArena* arena = self ? (BlockArena*)((char*)self - 0xc) : 0;
            arena->owner->Release(p);
            return;
        }
    }
}

// @ 0x011e2690
void __fastcall rw_cleanup_2690(void* self)
{
    int* p = (int*)((char*)self + 0x124);
    for (unsigned i = 0; i < 4; ++i) {
        if (p[i] != 0) {
            BlockOwner* owner = *(BlockOwner**)((char*)self + 0xe0);
            owner->Release(p);
            break;
        }
    }
    ((CleanupBlockApi*)((char*)self + 0xb0))->FUN_011eab70();
    ((CleanupBlockApi*)((char*)self + 0xe4))->FUN_011eb180();
    rw_free_block_30(self ? (char*)self + 0xc : 0);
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
struct Blob32 { int d[8]; };
struct ArenaSelf {
    void copy4(void* out);                         // 0x011e2240
    void callSubref(uint16_t idx);                 // 0x011e2270
    void* idToObject(uint32_t id);                 // 0x011e2300
    unsigned int grow(int n);                      // 0x011e2470
    void alignTo(uint32_t a);                      // 0x011e24b0
    Blob32* copyBlob(Blob32* out);                 // 0x011e2670 (returns out in eax)
    ArenaSelf* initRange(int* data, int n);        // 0x011e29c0 (returns this; see definition)
};

// @ 0x011e2240
void ArenaSelf::copy4(void* out)
{
    int* d = (int*)out;
    int* s = (int*)((char*)this + 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
}

// @ 0x011e2270
void ArenaSelf::callSubref(uint16_t idx)
{
    int* p4 = *(int**)((char*)this + 4);
    int* p8 = *(int**)((char*)this + 8);
    int* reg = (int*)*p4;
    int obj = *(int*)(reg[2] + (int)idx * 4) + *reg;
    ((void(__cdecl*)(int))*(void**)(*p8 + 4))(obj);
}

// @ 0x011e2300
void* ArenaSelf::idToObject(uint32_t id)
{
    ArenaManifestApi* m = (ArenaManifestApi*)*(void**)((char*)this + 0x34);
    char* chunk = (char*)(*(void***)((char*)m->FUN_011e4610() + 8))[id >> 0x16];
    return *(void**)(chunk + (id & 0x3fffff) * 0x18);
}

// @ 0x011e2470
unsigned int ArenaSelf::grow(int n)
{
    char* arena = reinterpret_cast<char*>(this);
    volatile unsigned int& offset = *reinterpret_cast<volatile unsigned int*>(arena + 0x7c);
    volatile unsigned int& used = *reinterpret_cast<volatile unsigned int*>(arena + 0xc0);
    unsigned int& storedAlignment = *reinterpret_cast<unsigned int*>(arena + 0xc4);
    const unsigned int oldOffset = offset;
    offset = oldOffset + n;
    unsigned int alignment = storedAlignment;
    const bool needsAlignment = alignment <= 1;
    unsigned int length = used;
    used = length;
    if (needsAlignment)
        alignment = 1;
    length += n;
    storedAlignment = alignment;
    used = length;
    return length;
}

// @ 0x011e24b0
void ArenaSelf::alignTo(uint32_t a)
{
    uint32_t v = *(uint32_t*)((char*)this + 0x7c);
    if (a > 1)
        v = (v + (a - 1)) & ~(a - 1);
    *(uint32_t*)((char*)this + 0x7c) = v;
    v = *(uint32_t*)((char*)this + 0xc0);
    if (a > 1)
        v = (v + (a - 1)) & ~(a - 1);
    *(uint32_t*)((char*)this + 0xc0) = v;
    if (*(uint32_t*)((char*)this + 0xc4) < a)
        *(uint32_t*)((char*)this + 0xc4) = a;
    else
        *(uint32_t*)((char*)this + 0xc4) = *(uint32_t*)((char*)this + 0xc4);
}

// @ 0x011e2670
Blob32* ArenaSelf::copyBlob(Blob32* out)
{
    *out = *(Blob32*)((char*)this + 0x40);
    return out;
}

// @ 0x011e29c0
// Returns `this`: the original sets eax = ecx on entry and preserves it to ret, and its callers
// (LTCG) use eax as the object afterwards. Declared void, our version clobbered eax and the next
// lookup divided by a count read from a garbage object (hybrid crash at 0x11e2b4c, 2026-10-12).
ArenaSelf* ArenaSelf::initRange(int* data, int n)
{
    *(int*)((char*)this + 4) = n;
    *(int**)this = data;
    if (n > 0) {
        for (int* p = data; p < data + n * 2; p += 2) {
            p[0] = -1;
            p[1] = 0;
        }
    }
    return this;
}

// ---------------------------------------------------------------------------
// Arena dictionary I/O (0x011e2760 / 0x011e28e0) and resource appending (0x011e2a00).
// ---------------------------------------------------------------------------
struct ArenaDictEntry {
    uint32_t data;       // +0x00
    uint32_t field04;    // +0x04
    uint32_t field08;    // +0x08
    uint32_t field0C;    // +0x0c
    uint32_t field10;    // +0x10
    uint32_t typeId;     // +0x14
};

struct ArenaTypeEntry {
    int typeId;
};

struct ArenaTypeList {
    char pad[8];
    ArenaTypeEntry** entries;
};

struct ArenaStream {
    char pad00[0x2c];
    void (__cdecl* writeSmall)(void* buf, int size, int arg);        // +0x2c
    void (__cdecl* writeFull)(void* buf, int size, int arg, void* user); // +0x30
    void* user;                                                     // +0x34
    char pad38[0x44];
    uint32_t position;  // +0x7c
    char pad80[0x20];
    uint32_t limit;     // +0xa0
    char padA4[0x1c];
    uint32_t fieldC0;   // +0xc0
    uint32_t alignment; // +0xc4
};

struct ExportedObject {
    uint32_t field00;   // +0x00
    uint32_t field04;   // +0x04
    uint32_t info0;     // +0x08
    uint32_t info1;     // +0x0c
    uint32_t info2;     // +0x10
    uint32_t info3;     // +0x14
    Blob32 tail;        // +0x18
};

struct Arena {
    char pad00[0x24];
    uint32_t numUsed;               // +0x24
    char pad28[8];
    ArenaDictEntry* dictionary;     // +0x30
    ArenaManifestApi* manifest;     // +0x34

    static void WriteDictionary(Arena* self, ArenaStream* stream);
    int GetExportedObjectByIndex(unsigned index, ExportedObject* out);
};

// @ 0x011e2760  Arena::WriteDictionary (cdecl: arena in the first stack slot, stream in the second)
void Arena::WriteDictionary(Arena* self, ArenaStream* stream)
{
    uint32_t size = stream->limit - stream->position;
    if (stream->writeSmall != 0)
        stream->writeSmall(0, 0, (int)size);
    else
        stream->writeFull(0, 0, (int)size, stream->user);

    for (uint32_t i = 0; i < self->numUsed; ++i) {
        ArenaDictEntry* entry = &self->dictionary[i];
        ArenaDictEntry record;
        record.data = entry->data;
        record.field04 = entry->field04;
        record.field08 = entry->field08;
        record.field0C = entry->field0C;
        record.field10 = entry->field10;
        record.typeId = entry->typeId;

        int index = 0;
        for (;;) {
            ArenaTypeList* types = (ArenaTypeList*)self->manifest->FUN_011e4600();
            if (types->entries[index]->typeId == (int)entry->typeId)
                break;
            ++index;
        }
        record.data = entry->field04;
        record.field04 = 0;
        record.field10 = (uint32_t)index;

        if (stream->writeSmall == 0)
            stream->writeFull(&record, 0x18, 0, stream->user);
        else
            stream->writeSmall(&record, 0x18, 0);
    }

    stream->position = (stream->position + 3) & ~3u;
    stream->fieldC0 = (stream->fieldC0 + 3) & ~3u;
    uint32_t a = stream->alignment;
    if (a <= 4)                     // retail stores 4 even when the alignment is already 4
        a = 4;
    stream->alignment = a;
    uint32_t bytes = self->numUsed * 0x18;
    stream->position += bytes;
    uint32_t used = stream->fieldC0;
    a = stream->alignment;
    if (a <= 1)                     // retail stores 1 even when the alignment is already 1
        a = 1;
    stream->alignment = a;
    stream->fieldC0 = used + bytes;
}

// @ 0x011e28e0  Arena::GetExportedObjectByIndex
int Arena::GetExportedObjectByIndex(unsigned index, ExportedObject* out)
{
    if (index >= this->numUsed)
        return 0;

    ArenaDictEntry* entry = &this->dictionary[index];
    int local[8];
    ArenaManager mgr;
    mgr.vftable = &PTR_FUN_0140a578;
    void** data = (void**)((void*(__thiscall*)(ArenaManager*))FUN_0140a57c)(&mgr);
    mgr.vftable = &PTR_FUN_0140a578;
    ArenaTypeEntry* type = (ArenaTypeEntry*)((ArenaTypeRegistryApi*)*data)->FUN_011eb0a0((int)entry->typeId);

    out->field04 = entry->data;
    uint32_t* first = (uint32_t*)FUN_011eb5a0(local, entry, this->dictionary);
    out->info0 = first[0];
    out->info1 = first[1];
    out->info2 = first[2];
    out->info3 = first[3];
    void* second = FUN_011eb790(local, entry, this->dictionary);
    out->tail = *(Blob32*)second;
    out->field00 = type ? (uint32_t)type->typeId : 0;
    return 1;
}

// ---------------------------------------------------------------------------
// AddResourceToArena<Adder>
// ---------------------------------------------------------------------------
struct Adder {
    uint32_t ids[4];
};

struct ArenaResourceSource {
    uint32_t extents[8];
};

struct ArenaResourceOut {
    uint32_t* cursor;    // +0x00
    uint32_t* counter;   // +0x04
    uint32_t pad08;      // +0x08
    uint32_t lastIndex;  // +0x0c
};

static uint32_t ArenaEmitResource(ArenaResourceOut* out, uint32_t id, uint32_t a, uint32_t b, uint32_t tag)
{
    uint32_t* record = out->cursor;
    record[0] = id;
    record[1] = 0;
    record[2] = a;
    record[3] = b;
    record[4] = 0xffffffffu;
    record[5] = tag;
    out->cursor = record + 6;
    out->lastIndex = *out->counter;
    return ++*out->counter;
}

// @ 0x011e2a00  rw::core::arena::AddResourceToArena (body of the Adder instantiation)
namespace rw { namespace core { namespace arena {
uint32_t AddResourceToArena(Adder* adder, ArenaResourceSource* source, uint32_t tag, ArenaResourceOut* out)
{
    if (adder->ids[1] != 0)
        ArenaEmitResource(out, adder->ids[1], source->extents[2], source->extents[3], 0x10030u);
    if (adder->ids[2] != 0)
        ArenaEmitResource(out, adder->ids[2], source->extents[4], source->extents[5], 0x10031u);
    if (adder->ids[3] != 0)
        ArenaEmitResource(out, adder->ids[3], source->extents[6], source->extents[7], 0x10032u);
    return ArenaEmitResource(out, adder->ids[0], source->extents[0], source->extents[1], tag);
}
}}}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
