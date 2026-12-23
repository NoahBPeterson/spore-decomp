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
extern void* PTR_FUN_0140a578[];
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
    for (int i = 0; i < 4; ++i)
        e[i].Append(other->e[i]);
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
struct ArenaManager { void** vftable; };
// Virtual slot 1 of the manager: a thiscall that returns a pointer to the registry pointer.
// A member-function pointer (not a __thiscall function-pointer cast) keeps the file
// compilable by cl 13.10 as well as cl 15.00.
struct ArenaManagerApi { void** GetRegistryData(); };
typedef void** (ArenaManagerApi::*ArenaManagerGetFn)();
void* rw_FindTypeReg(int type)
{
    void** data;
    {
        ArenaManager mgr;
        mgr.vftable = PTR_FUN_0140a578;
        data = (((ArenaManagerApi*)&mgr)->*(((ArenaManagerGetFn*)mgr.vftable)[1]))();
        mgr.vftable = PTR_FUN_0140a578;
    }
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
struct UnfixObject { void* base; char pad[0x10]; int typeId; };
struct UnfixTypes { char pad[8]; UnfixTypeEntry** entries; };
void UnfixContext::Serialize(void* param)
{
    UnfixObject* obj = (UnfixObject*)param;
    int i = 0;
    while (((UnfixTypes*)(*(ArenaManifestApi**)((char*)m_arena + 0x34))->FUN_011e4600())->entries[i]->typeId != obj->typeId)
        ++i;
    m_baseObjectPtr = obj->base;
    UnfixTypeEntry* entry = ((UnfixTypes*)(*(ArenaManifestApi**)((char*)m_arena + 0x34))->FUN_011e4600())->entries[i];
    entry->fn(obj->base, this);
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
    mgr.vftable = PTR_FUN_0140a578;
    void** data = (((ArenaManagerApi*)&mgr)->*(*(ArenaManagerGetFn*)&FUN_0140a57c))();
    void* reg = *data;
    void* r = ((ArenaTypeRegistryApi*)reg)->FUN_011eb0a0(type);
    if (r == 0)
        r = ((ArenaTypeRegistryApi*)reg)->FUN_011eb110(type);
    return r;
}

struct ArenaTypeDtorEntry { int object; int pad[4]; int type; };      // 0x18 bytes
struct ArenaTypeInfo { char pad[0x10]; void (*dtor)(int); };

// @ 0x011e2330
int __cdecl rw_Arena_DestructNext(void* arena)
{
    ArenaTypeDtorEntry* entry;
    do
    {
        if (*(int*)((char*)arena + 0xa8) == 0)
            return 0;
        --*(int*)((char*)arena + 0xa8);
        entry = *(ArenaTypeDtorEntry**)(*(char**)((char*)arena + 0x78) + 0x30) + *(int*)((char*)arena + 0xa8);
    } while (entry->type == 0);
    const int type = entry->type;
    void** data;
    {
        ArenaManager mgr;
        mgr.vftable = PTR_FUN_0140a578;
        data = (((ArenaManagerApi*)&mgr)->*(*(ArenaManagerGetFn*)&FUN_0140a57c))();
        mgr.vftable = PTR_FUN_0140a578;
    }
    ArenaTypeInfo* info = (ArenaTypeInfo*)((ArenaTypeRegistryApi*)*data)->FUN_011eb0a0(type);
    if (info->dtor)
        info->dtor(entry->object);
    return 1;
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
    unsigned i = 0;
    int* q = p;
    while (i < 4) {
        if (*q != 0) {
            BlockOwner* owner = *(BlockOwner**)((char*)self + 0xe0);
            owner->Release(p);
            break;
        }
        ++i;
        ++q;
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
struct SubrefTable { int base; int unk04; int* offsets; };
struct SubrefSink { virtual void Slot0(); virtual void Consume(int obj); };
struct ArenaSelf {
    int unk00;
    SubrefTable** tables;                          // +0x04
    SubrefSink* sink;                              // +0x08
    char pad0c[0x7c - 0x0c];
    uint32_t offset;                               // +0x7c
    char pad80[0xc0 - 0x80];
    uint32_t used;                                 // +0xc0
    uint32_t storedAlignment;                      // +0xc4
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
    SubrefTable* t = *tables;
    sink->Consume(t->offsets[idx] + t->base);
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

static inline uint32_t AlignUp(uint32_t v, uint32_t a)
{
    if (a > 1) {
        uint32_t mask = a - 1;
        v = (v + mask) & ~mask;
    }
    return v;
}

// @ 0x011e24b0
void ArenaSelf::alignTo(uint32_t a)
{
    offset = AlignUp(offset, a);
    used = AlignUp(used, a);
    uint32_t cur = storedAlignment;
    storedAlignment = cur > a ? cur : a;
}

// @ 0x011e2670
Blob32* ArenaSelf::copyBlob(Blob32* out)
{
    *out = *(Blob32*)((char*)this + 0x40);
    return out;
}

struct RangeEntry { int key; int value; };
struct RangeHeader { RangeEntry* entries; int count; };

// @ 0x011e29c0
// Returns `this`: the original sets eax = ecx on entry and preserves it to ret, and its callers
// (LTCG) use eax as the object afterwards. Declared void, our version clobbered eax and the next
// lookup divided by a count read from a garbage object (hybrid crash at 0x11e2b4c, 2026-10-12).
ArenaSelf* ArenaSelf::initRange(int* data, int n)
{
    RangeHeader* r = (RangeHeader*)this;
    r->count = n;
    r->entries = (RangeEntry*)data;
    RangeEntry empty = { -1, 0 };
    for (RangeEntry* e = r->entries; e < r->entries + r->count; ++e)
        *e = empty;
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

// The stream's running total; blocks are appended to it one by one.
struct StreamTotal {
    uint32_t size;
    uint32_t alignment;

    StreamTotal(uint32_t nSize, uint32_t nAlign) : size(nSize), alignment(nAlign) {}
    // Rounds the size up and keeps the larger alignment.
    void Align(uint32_t align)
    {
        uint32_t cur = size;
        uint32_t a = align;
        if (a > 1) {
            --a;
            cur += a;
            cur &= ~a;
        }
        size = cur;
        alignment = alignment > align ? alignment : align;
    }
    // Appends a block: rounds up to its alignment, keeps the larger alignment, then adds its size.
    void Add(const StreamTotal& part)
    {
        size = (size + part.alignment - 1) & ~(part.alignment - 1);
        alignment = alignment > part.alignment ? alignment : part.alignment;
        size += part.size;
    }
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
    StreamTotal total;  // +0xc0
};

struct ResourceSizes { uint32_t value[4]; };
struct ExportedObject {
    uint32_t field00;   // +0x00
    uint32_t field04;   // +0x04
    ResourceSizes info; // +0x08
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

__forceinline void StreamWrite(ArenaStream* stream, void* data, int size, int pad)
{
    if (stream->writeSmall != 0)
        stream->writeSmall(data, size, pad);
    else
        stream->writeFull(data, size, pad, stream->user);
}

// @ 0x011e2760  Arena::WriteDictionary (cdecl: arena in the first stack slot, stream in the second)
void Arena::WriteDictionary(Arena* self, ArenaStream* stream)
{
    StreamWrite(stream, 0, 0, (int)(stream->limit - stream->position));

    for (uint32_t i = 0; i < self->numUsed; ++i) {
        ArenaDictEntry record = self->dictionary[i];
        uint32_t index = 0;
        while (((ArenaTypeList*)self->manifest->FUN_011e4600())->entries[index]->typeId != (int)record.typeId)
            ++index;
        record.field10 = index;
        record.data = record.field04;
        record.field04 = 0;
        StreamWrite(stream, &record, sizeof(record), 0);
    }

    stream->position = (stream->position + 3) & ~3u;
    stream->total.Align(4);
    const uint32_t bytes = self->numUsed * sizeof(ArenaDictEntry);
    stream->position += bytes;
    stream->total.Add(StreamTotal(bytes, 1));
}

// @ 0x011e28e0  Arena::GetExportedObjectByIndex
int Arena::GetExportedObjectByIndex(unsigned index, ExportedObject* out)
{
    if (index < numUsed)
    {
        const ArenaDictEntry* const entry = &dictionary[index];
        const int typeId = (int)entry->typeId;
        ArenaManager mgr;
        mgr.vftable = PTR_FUN_0140a578;
        void** data = (((ArenaManagerApi*)&mgr)->*(*(ArenaManagerGetFn*)&FUN_0140a57c))();
        mgr.vftable = PTR_FUN_0140a578;
        ArenaTypeEntry* type = (ArenaTypeEntry*)((ArenaTypeRegistryApi*)*data)->FUN_011eb0a0(typeId);

        out->field04 = entry->data;
        {
            ResourceSizes sizes;
            out->info = *(const ResourceSizes*)FUN_011eb5a0(&sizes, &dictionary[index], dictionary);
        }
        {
            Blob32 tail;
            out->tail = *(const Blob32*)FUN_011eb790(&tail, &dictionary[index], dictionary);
        }
        if (type)
            out->field00 = (uint32_t)type->typeId;
        else
            out->field00 = 0;
        return 1;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// AddResourceToArena<Adder>
// ---------------------------------------------------------------------------
struct Adder {
    uint32_t ids[4];
};

struct ArenaResourceExtent {
    uint32_t size;
    uint32_t alignment;
};

struct ArenaResourceSource {
    ArenaResourceExtent extents[4];
};

struct ArenaResourceRecord {
    uint32_t id;                 // +0x00
    uint32_t reserved;           // +0x04
    ArenaResourceExtent extent;  // +0x08
    uint32_t link;               // +0x10
    uint32_t tag;                // +0x14
};

struct ArenaResourceOut {
    ArenaResourceRecord* cursor;  // +0x00
    uint32_t* counter;            // +0x04
    uint32_t pad08;               // +0x08
    uint32_t lastIndex;           // +0x0c
};

// Appends one record; the extent is read through the reference while the record is written.
static __forceinline uint32_t ArenaEmitResource(ArenaResourceOut* out, uint32_t id, const ArenaResourceExtent& extent, uint32_t tag)
{
    out->cursor->id = id;
    out->cursor->reserved = 0;
    out->cursor->tag = tag;
    out->cursor->link = 0xffffffffu;
    out->cursor->extent.size = extent.size;
    out->cursor->extent.alignment = extent.alignment;
    out->cursor++;
    uint32_t& count = *out->counter;
    out->lastIndex = count;
    return ++count;
}

// @ 0x011e2a00  rw::core::arena::AddResourceToArena (body of the Adder instantiation)
namespace rw { namespace core { namespace arena {
uint32_t AddResourceToArena(Adder* adder, ArenaResourceSource* source, uint32_t tag, ArenaResourceOut* out)
{
    if (adder->ids[1] != 0) {
        ArenaResourceExtent extent = source->extents[1];
        ArenaEmitResource(out, adder->ids[1], extent, 0x10030u);
    }
    if (adder->ids[2] != 0) {
        ArenaResourceExtent extent = source->extents[2];
        ArenaEmitResource(out, adder->ids[2], extent, 0x10031u);
    }
    if (adder->ids[3] != 0) {
        ArenaResourceExtent extent = source->extents[3];
        ArenaEmitResource(out, adder->ids[3], extent, 0x10032u);
    }
    return ArenaEmitResource(out, adder->ids[0], source->extents[0], tag);
}
}}}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
