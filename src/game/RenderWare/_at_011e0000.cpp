// RenderWare 4 core (rw::core::arena and friends, Native Release): functions migrated from match/slices.
// Rows in _at_011e0000/manifest.txt carry their own compiler flags (most are /vc71, VC .NET 2003).
#include <string.h>
#include <intrin.h>
#include <stddef.h>
#include "types.h"
#include "rw/core/debug/Channel.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaIterator.h"
#include "rw/graphics/EmbeddedState.h"
void operator delete[](void*);
extern unsigned int g_softStateUpdated;
extern "C" char g_13ec47c[];
void * BuildStateLookupShader(unsigned int);

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;
typedef unsigned __int64 u64;
typedef signed   __int64 i64;

static inline u32  ld32(void* base, u32 off) { return *(u32*)((char*)base + off); }
static inline void st32(void* base, u32 off, u32 v) { *(u32*)((char*)base + off) = v; }

typedef unsigned char      uint8;
typedef unsigned short     uint16;
typedef unsigned int       uint32;
typedef int                int32;

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct Arena_s011e4a20;
struct ArenaSection_s011e4a20;
struct ArenaTypeReg;
struct Resource;

// ------------------------------------------------------------------ extern callees
ArenaTypeReg* __cdecl FUN_011e21b0(uint32 typeId);           // rw_FindTypeReg
ArenaTypeReg* __cdecl FUN_011e22c0(uint32 typeId);           // ArenaTypeRegGetType

__declspec(noinline) void RegisterHooksA();          // 0x011eaa50
__declspec(noinline) void UnregisterHooksA();        // 0x011eaa80
__declspec(noinline) void RegisterHooksB();          // 0x011eaaa0
__declspec(noinline) void UnregisterHooksB();        // 0x011eaad0

extern uint32 g_atomInitFlag;       // 0x016f4b00
extern uint32 g_atomInitFlag2;      // 0x016f4b04
extern void*  g_atomListHead;       // 0x016f4af4
extern uint8  g_atomHeadStorage[];  // 0x016f4afc

void __cdecl FUN_013cb3f0();        // atexit trampoline (0x013cb3f0)

// ------------------------------------------------------------------ the global reference count
struct RwResource_16f2974 {
    volatile int mnRefCount;                 // +0x00
};

RwResource_16f2974 g_rwResource_16f2974;             // 0x016f2974

struct Interp {
    Interp* AddRef();
};

// @ 0x011e2000
Interp* Interp::AddRef()
{
    if (g_rwResource_16f2974.mnRefCount++ == 0)
        RegisterHooksA();
    return this;
}

// @ 0x011e2030
void InterpRelease_011e2030()
{
    if (--g_rwResource_16f2974.mnRefCount == 0)
        UnregisterHooksA();
}

// @ 0x011e2050
extern "C" int g_016f2978 = 0;
extern "C" void* __fastcall FUN_011e2050(void* p, int)
{
    int oldCount = g_016f2978;
    _ReadWriteBarrier();
    unsigned int updatedCount = static_cast<unsigned int>(g_016f2978) + 1;
    _ReadWriteBarrier();
    g_016f2978 = static_cast<int>(updatedCount);
    if (oldCount == 0)
        RegisterHooksB();
    return p;
}

// @ 0x011e2080
extern "C" void __cdecl FUN_011e2080()
{
    int count = g_016f2978 - 1;
    g_016f2978 = count;
    if (count == 0) {
        UnregisterHooksB();
        return;
    }
}

// @ 0x011e4590
unsigned int rw_HashString(const char* s, unsigned int h)
{
    unsigned char c = (unsigned char)*s;
    while (c != 0) {
        h = h * 0x1000193 ^ c;
        ++s;
        c = (unsigned char)*s;
    }
    return h;
}

// ------------------------------------------------------------------ resource descriptors
inline uint32 AlignUp(uint32 value, uint32 alignment)
{
    if (alignment > 1) {
        alignment--;
        value = (value + alignment) & ~alignment;
    }
    return value;
}

struct BaseResourceDescriptor_s011e4a20 {
    uint32 size;                    // +0x00
    uint32 alignment;               // +0x04

    BaseResourceDescriptor_s011e4a20() : size(0), alignment(1) {}
    BaseResourceDescriptor_s011e4a20(const uint32& s, const uint32& a) : size(s), alignment(a) {}

    // Append a block of s bytes at alignment a.
    __forceinline void Append(uint32 s, uint32 a)
    {
        *(volatile uint32*)&size = AlignUp(size, a);
        alignment = alignment > a ? alignment : a;
        size += s;
    }
};

// ------------------------------------------------------------------ sections
// Serialization entry points of a registered type.
struct ArenaTypeReg {
    uint32 typeId;                                                              // +0x00
    Arena_s011e4a20* (__cdecl* getDescriptor)(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);       // +0x04
    void   (__cdecl* write)(ArenaSection_s011e4a20* section, uint32 param, Arena_s011e4a20* arena); // +0x08
    uint32 (__cdecl* fixup)(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);               // +0x0c
};

struct ArenaHeader {
    uint8  pad00[0x10];
    uint32 idOffset;                // +0x10
};

struct ArenaRegistry;

// The arena object in memory.
struct ArenaObject {
    uint8          pad00[0x30];
    uint32         id;              // +0x30
    uint32         headerOffset;    // +0x34
    uint8          pad38[0x94 - 0x38];
    ArenaRegistry* registry;        // +0x94

    void* IdToObject(void* id);     // 0x011e2300
};

// Common head of every section: the type (an id in the file, a pointer once fixed up), an entry
// count and the entries (an offset from the section in the file, a pointer once fixed up).
struct ArenaSection_s011e4a20 {
    union {
        uint32        typeId;
        ArenaTypeReg* type;
    };                              // +0x00
    uint32 count;                   // +0x04
    union {
        uint32         dataOffset;
        uint32*        ids;         // external arenas: arena ids
        ArenaTypeReg** types;       // types
        ArenaSection_s011e4a20** sections;    // manifest
        uint32*        sectionOffsets;
        void*          object;      // atoms: the atom table
    };                              // +0x08
    ArenaObject* arenas[1];         // +0x0c  external arenas: one per id
};

// What a section's head looks like in the file.
struct ArenaSectionFileHeader {
    uint32 typeId;
    uint32 count;
    uint32 dataOffset;
};

struct SubReference {
    void*  objectId;                // +0x00
    uint32 offset;                  // +0x04
};

struct SubReferenceRecord {
    uint32 address;                 // +0x00
    uint8  pad04[0x14];
};

struct ArenaSectionSubReferences {
    uint8  pad00[0x10];
    union {
        uint32              recordsOffset;
        SubReferenceRecord* records;
    };                              // +0x10
    union {
        uint32        referencesOffset;
        SubReference* references;
    };                              // +0x14
    uint32 count;                   // +0x18
};

// ------------------------------------------------------------------ arena serializer
// State of one arena being written or fixed up. Only the fields this file touches are modelled.
struct Arena_s011e4a20 {
    uint8  pad00[4];
    void*  atomTable;               // +0x04
    uint8  pad08[0x20];
    uint32 size;                    // +0x28  running size of the sections
    void   (__cdecl* write)(const void* data, uint32 n, uint32 padding);                     // +0x2c
    void   (__cdecl* writeCtx)(const void* data, uint32 n, uint32 padding, void* context);   // +0x30
    void*  writeContext;            // +0x34
    uint8  pad38[0x78 - 0x38];
    ArenaObject* object;            // +0x78
    uint32 bytesWritten;            // +0x7c
    uint8  pad80[0xc0 - 0x80];
    BaseResourceDescriptor_s011e4a20 written; // +0xc0

    __forceinline void Emit(const void* data, uint32 n, uint32 padding)
    {
        if (write)
            write(data, n, padding);
        else
            writeCtx(data, n, padding, writeContext);
    }
    __forceinline void Write(const void* data, uint32 n)
    {
        Emit(data, n, 0);
        bytesWritten += n;
        written.Append(n, 1);
    }
    __forceinline void Pad(uint32 n)
    {
        Emit(0, 0, n);
        bytesWritten += n;
        written.Append(n, 1);
    }

    ArenaSection_s011e4a20* ExternalArenas(); // 0x011e22a0
    ArenaHeader*  HeaderLookup();   // 0x011e22b0
};

// 0x011eb950  __thiscall: writes the manager vtable into *(void**)this.
struct VtblHolder {
    void* v;
    VtblHolder();
    ~VtblHolder();
    void SetVtbl();
};

// 0x016f4afc subsingleton: ctor returns `this` unchanged.
struct AtomSingleton {
    int pad;
    __declspec(noinline) AtomSingleton();
};

// ------------------------------------------------------------------ writing
__forceinline void WriteHeader(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    ArenaSectionFileHeader header = *(ArenaSectionFileHeader*)section;
    header.typeId = section->type->typeId;
    header.dataOffset = section->dataOffset - (uint32)section;
    arena->Write(&header, sizeof(header));
}

// @ 0x011e5310
void __cdecl rw_ArenaSectionTypes_Fixup(ArenaSection_s011e4a20* section, uint32, Arena_s011e4a20* arena)
{
    WriteHeader(section, arena);
    for (uint32 i = 0; i < section->count; ++i) {
        uint32 typeId = 0;
        ArenaTypeReg* type = section->types[i];
        if (type)
            typeId = type->typeId;
        arena->Write(&typeId, sizeof(typeId));
    }
}

// rw::core::arena (RenderWare 4, Visual C++ 2003): turn an arena section's type-id array into type registrations.
struct ArenaTypeSection
{
	int m_pad00;
	unsigned int m_count;                        // +0x04
	unsigned int* m_types;                       // +0x08 (an offset from the section until fixed up)
};

// @ 0x011e5430
int __cdecl FUN_011e5430(ArenaTypeSection* s)
{
	s->m_types = (unsigned int*)((char*)s + (int)s->m_types);
	s->m_types[0] = 0;
	s->m_types[1] = 0x10030;
	s->m_types[2] = 0x10031;
	s->m_types[3] = 0x10032;
	for (unsigned int i = 0; i < s->m_count; ++i)
	{
		unsigned int id = s->m_types[i];
		s->m_types[i] = (unsigned int)FUN_011e21b0(id);
	}
	return 1;
}

struct ExternalArenaRecord {
    uint8  pad00[0x1c];
    uint32 fileId;                  // +0x1c
};

// @ 0x011e54a0
void __cdecl rw_ArenaSectionExternalArenas_ser(ArenaSection_s011e4a20* section, uint32, Arena_s011e4a20* arena)
{
    WriteHeader(section, arena);
    for (uint32 i = 0; i < section->count; ++i) {
        uint32 fileId = ((ExternalArenaRecord*)section->arenas[i])->fileId;
        arena->Write(&fileId, sizeof(fileId));
    }
    arena->Pad(section->count * 4);     // room for the arena pointers
}

struct ArenaOwner {
    int FUN_011e3e10(int id);               // 0x011e3e10
};
struct ArenaRegistry {
    __forceinline ArenaObject* Find(ArenaObject* id)
    {
        return (ArenaObject*)((ArenaOwner*)this)->FUN_011e3e10((int)id);
    }
};

struct ArenaManagerData {
    uint8        pad00[8];
    ArenaObject* arena;             // +0x08
};

// The arena manager probe: callers make a temporary and ask it for the shared data.
struct ArenaManager {               // vtable 0x0140a578
    virtual void vfunc0();
    virtual ArenaManagerData* Data();
    ~ArenaManager() {}
};

inline void SetExternalArena(ArenaSection_s011e4a20* section, uint32 i, uint32 id, ArenaObject* arena)
{
    section->ids[i] = id;
    section->arenas[i] = arena;
}

uint32 __cdecl rw_ArenaSectionAtoms_serialize(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);

// Declarations the functions below use (from s011e4a20.cpp).
struct ArenaSection_s011e_5610;

// Common head of every section: the type (an id in the file, a pointer once fixed up), an entry
// count and the entries (an offset from the section in the file, a pointer once fixed up).
struct ArenaSection_s011e_5610 {
    union {
        uint32        typeId;
        ArenaTypeReg* type;
    };                              // +0x00
    uint32 count;                   // +0x04
    union {
        uint32         dataOffset;
        uint32*        ids;         // external arenas: arena ids
        ArenaTypeReg** types;       // types
        ArenaSection_s011e_5610** sections;    // manifest
        uint32*        sectionOffsets;
        void*          object;      // atoms: the atom table
    };                              // +0x08
    ArenaObject* arenas[1];         // +0x0c  external arenas: one per id
};

inline void SetExternalArena(ArenaSection_s011e_5610* section, uint32 i, uint32 id, ArenaObject* arena)
{
    section->ids[i] = id;
    section->arenas[i] = arena;
}

// @ 0x011e5610
uint32 __cdecl rw_ArenaSectionAtoms_serialize(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    section->dataOffset += (uint32)section;
    section->ids[0] = arena->object->id;
    section->arenas[0] = arena->object;
    ArenaObject* shared = ArenaManager().Data()->arena;
    SetExternalArena(section, 1, shared->id, shared);
    ArenaHeader* header = arena->HeaderLookup();
    header = (ArenaHeader*)((char*)header + arena->object->headerOffset);
    uint32 headerId = header->idOffset;
    uint32& fixedUpId = headerId;   // the offset becomes an address in place
    fixedUpId += (uint32)header;
    section->ids[2] = headerId;
    section->arenas[2] = arena->object;
    for (uint32 i = 3; i < section->count; ++i) {
        ArenaObject* external = arena->object->registry->Find(section->arenas[i]);
        if (external)
            section->ids[i] = external->id;
        else
            section->ids[i] = 0;
        section->arenas[i] = external;
    }
    return 1;
}

// @ 0x011e56d0
uint32 __cdecl rw_ArenaSectionAtoms_fixup(ArenaSectionSubReferences* section, Arena_s011e4a20* arena)
{
    section->recordsOffset += (uint32)arena->object;
    section->referencesOffset += (uint32)arena->object;
    for (uint32 i = 0; i < section->count; ++i) {
        uint32 offset = section->references[i].offset;
        uint32 object = (uint32)arena->object->IdToObject(section->references[i].objectId);
        section->records[i].address = object + offset;
    }
    arena->ExternalArenas()->ids[2] = section->recordsOffset;
    return 1;
}

uint32 __cdecl rw_ArenaSectionManifest_Fixup(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);  // 0x011e52b0
uint32 __cdecl rw_ArenaSectionAtoms_serialize(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena); // 0x011e5610
uint32 __cdecl rw_ArenaSectionAtoms_Fixup(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);     // 0x011e4d70
int __cdecl Arena_FUN_011e4970(int section, int arena);                                        // 0x011e4970
void __cdecl Arena_FUN_011e4670(int section, int arena);                                       // 0x011e4670
struct ArenaChunkSrc;
namespace rw { namespace core { namespace arena { struct ArenaStream; } } }
void __cdecl FUN_011e4680(const ArenaChunkSrc* src, int unused, rw::core::arena::ArenaStream* stream);         // 0x011e4680
void __cdecl rw_section_manifest_walk(ArenaSection_s011e4a20* section, uint32 param, Arena_s011e4a20* arena);  // 0x011e5170
Arena_s011e4a20* __cdecl rw_section_types_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);     // 0x011e4b20
Arena_s011e4a20* __cdecl rw_section_ext_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);       // 0x011e4bb0
Arena_s011e4a20* __cdecl rw_section_pad_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena);       // 0x011e4c80
void __cdecl rw_ArenaSectionAtoms_Refix(ArenaSection_s011e4a20* section, uint32, Arena_s011e4a20* arena);  // 0x011e4cd0

// ------------------------------------------------------------------ registration
// @ 0x011e5750
void __cdecl rw_register_section_fixups(void)
{
    FUN_011e22c0(0x10004)->fixup = rw_ArenaSectionManifest_Fixup;
    FUN_011e22c0(0x10005)->fixup = (uint32 (__cdecl*)(ArenaSection_s011e4a20*, Arena_s011e4a20*))FUN_011e5430;
    FUN_011e22c0(0x10006)->fixup = rw_ArenaSectionAtoms_serialize;
    FUN_011e22c0(0x10007)->fixup = (uint32 (__cdecl*)(ArenaSection_s011e4a20*, Arena_s011e4a20*))rw_ArenaSectionAtoms_fixup;
    FUN_011e22c0(0x10008)->fixup = rw_ArenaSectionAtoms_Fixup;
}

// @ 0x011e57b0
void __cdecl rw_register_section_writers(void)
{
    ArenaTypeReg* type = FUN_011e22c0(0x10004);
    type->getDescriptor = (Arena_s011e4a20* (__cdecl*)(ArenaSection_s011e4a20*, Arena_s011e4a20*))Arena_FUN_011e4970;
    type->write = rw_section_manifest_walk;
    type = FUN_011e22c0(0x10005);
    type->getDescriptor = rw_section_types_advance;
    type->write = rw_ArenaSectionTypes_Fixup;
    type = FUN_011e22c0(0x10006);
    type->getDescriptor = rw_section_ext_advance;
    type->write = rw_ArenaSectionExternalArenas_ser;
    type = FUN_011e22c0(0x10007);
    type->getDescriptor = (Arena_s011e4a20* (__cdecl*)(ArenaSection_s011e4a20*, Arena_s011e4a20*))Arena_FUN_011e4670;
    type->write = (void (__cdecl*)(ArenaSection_s011e4a20*, uint32, Arena_s011e4a20*))FUN_011e4680;
    type = FUN_011e22c0(0x10008);
    type->getDescriptor = rw_section_pad_advance;
    type->write = rw_ArenaSectionAtoms_Refix;
}

// ------------------------------------------------------------------ atom singleton
// @ 0x011e5870
AtomSingleton::AtomSingleton()
{    static VtblHolder s_head;
    if (!g_atomListHead)
        g_atomListHead = &s_head;}

// @ 0x011e58c0
void* __cdecl rw_atom_singleton_get(void)
{    static AtomSingleton s_singleton;
    return g_atomListHead;}

// ------------------------------------------------------------------ rw::core::filesys
extern u32 g_rwFsAllocator;              // 0x016f4b10  ?g_rwFsAllocator@@3PAXA
extern u32 g_rwFsStream;                 // 0x016f4b0c  the singleton StreamImpl

void* StreamImpl_new(u32 size);                              // 0x011e6d20
void  __fastcall filesys_init(void* self);                   // 0x011e5a10
void  __fastcall filesys_reset(void* self);                  // 0x011e5af0
struct LockState { u32 m_state; u32 m_04[8]; LockState() : m_state(0) {} };   // flag + CRITICAL_SECTION
__declspec(noinline) void __fastcall CriticalSection_ctor(LockState* cs);        // 0x011ecd90
__declspec(noinline) void __fastcall CriticalSection_dtor(LockState* cs);        // 0x011ecdb0
__declspec(noinline) void __fastcall CriticalSection_enter(LockState* cs);       // 0x011ecdd0
__declspec(noinline) void __fastcall CriticalSection_leave(LockState* cs);       // 0x011ecde0

// The allocator's free request: zero-initialised, then the object to free is set.
struct RwFsFreeRequest_11e5d30 {
    void* mpObject;
    u32   mArg1;
    u32   mArg2;
    u32   mArg3;
};
struct RwFsAllocator_11e5d30 {
    virtual void v00();
    virtual void v04();
    virtual void Free(RwFsFreeRequest_11e5d30* request);   // +0x08
    void FreeObject(void* object)
    {
        RwFsFreeRequest_11e5d30 request;
        memset(&request, 0, sizeof(request));
        request.mpObject = object;
        Free(&request);
    }
};

struct RequestDesc { u32 m0, m4, m8, mc; RequestDesc* init(u32 a, u32 b); };
// @ 0x011e64a0
RequestDesc* RequestDesc::init(u32 a, u32 b)
{
    m0 = a;
    m4 = b;
    m8 = 2;
    mc = 0x400;
    return this;
}

// @ 0x011e64c0
void* __fastcall ListHead_clear(void* self)
{
    ((u32*)self)[0] = 0;
    ((u32*)self)[1] = 0;
    ((u32*)self)[2] = 0;
    ((u32*)self)[3] = 0;
    return self;
}

// @ 0x011e64d0
void __fastcall StreamImpl_resetLock(void* self)
{
    CriticalSection_dtor(reinterpret_cast<LockState*>((char*)self + 0x74));
    st32(self, 0x6c, 0);
}

inline rw::core::debug::detail::DebugCriticalSection::DebugCriticalSection() : mValid(0) {}
inline rw::core::debug::PrintOpts::PrintOpts() : mDate(false), mTime(false), mFile(false), mLine(false), mName(false), mNewLine(false) {}
// @ 0x011e64f0
rw::core::debug::Channel::Channel(const char* name, rw::core::debug::Device* device, unsigned int flags)
    : mDeviceCount(0), mIndex(0), mEnabled(true), mHaveInfo(false), mFileName(0), mLine(0)
{
    strncpy(mName, name, 0x20);
    if (flags & 1)
        CriticalSection_ctor((LockState*)&mCriticalSection);
    for (u32 i = 0; i < 16; ++i)
        mDeviceList[i] = 0;
    if (device != 0) {
        CriticalSection_enter((LockState*)&mCriticalSection);
        for (u32 n = 0; n < 16; ++n) {
            if (mDeviceList[n] == 0) {
                mDeviceList[n] = device;
                ++mDeviceCount;
                break;
            }
        }
        CriticalSection_leave((LockState*)&mCriticalSection);
    }
}

// @ 0x011e65e0
u32 __cdecl StreamImpl_validateSize(u32, u32 size, u32, u32, u32, u32, u32* out)
{
    if (size >= 0x800) {
        *out = 0x800;
        return 1;
    }
    return 0;
}

// ------------------------------------------------------------------ rw::core::timer::Stopwatch_s011e8440
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p);   // kernel32

extern u64   g_overhead;        // 0x016f4b68  QPC read overhead (cycles)

struct Stopwatch_s011e8440 {
    void* vftable;      // 0x00
    u32   pad4;         // 0x04
    int   mUnits;       // 0x08
    u32   padc;         // 0x0c
    u64   mStartTime;   // 0x10
    u64   mTotal;       // 0x18
    float mCoeff;       // 0x20

    float GetElapsedTime();
};

// @ 0x011e8440
float Stopwatch_s011e8440::GetElapsedTime()
{
    u64 total = mTotal;
    if (mStartTime != 0)
    {
        u64 now;
        if (mUnits == 1) { now = __rdtsc(); }
        else { long long t; QueryPerformanceCounter(&t); now = t; }
        u64 delta = now - mStartTime;
        if (delta > g_overhead)
            total += delta - g_overhead;
        else
            total += 1;
    }
    return (float)(__int64)total * mCoeff;
}

// ------------------------------------------------------------------ rw::core::stdc / filesys support
struct StreamSync;
struct StreamFile;
StreamSync* __cdecl DeviceGetInstance(const char* path, int flags);      // 0x011e5ff0
struct StreamHandle {
  StreamHandle* open(const char* path, int flags, StreamFile* record);   // 0x011ecdf0
};
extern "C" uint32_t HashString(const char* s, uint32_t seed);           // 0x011e4590

extern "C" void RegA(void* p);   // 0x011ed320
extern "C" void RegB(void* p);   // 0x011ed330
extern "C" void RegC(void* p);   // 0x011ed340
extern "C" void RegD(void* p);   // 0x011e5830
extern "C" void RegE(void* p);   // 0x011e5840
extern "C" void RegF(void* p);   // 0x011e5850

extern char g_11ed630;   // 0x011ed630
extern char g_11ed640;   // 0x011ed640
extern char g_11ed650;   // 0x011ed650
extern char g_11ed660;   // 0x011ed660
extern char g_11ed670;   // 0x011ed670
extern char g_11ed680;   // 0x011ed680

extern uint32_t g_14f64ac;        // 0x014f64ac  FNV-1a offset basis

// The allocator's free descriptor: the first dword is the allocation to release, the rest are zero.
struct FreeDesc {
  void* mPtr;        // +0x00
  uint32_t mZero0;   // +0x04
  uint32_t mZero1;   // +0x08
  uint32_t mZero2;   // +0x0c
};

// filesys stream handle (0x28 bytes); only the fields the two helpers read.
struct StreamVtbl;
struct FsHandle : StreamHandle {
  int32_t  m00;         // +0x00
  int32_t  m04;         // +0x04
  int32_t  m08;         // +0x08
  int32_t  m0c;         // +0x0c
  StreamVtbl* mDevice;  // +0x10
  int32_t  m14;         // +0x14
  uint64_t mSize;       // +0x18  stream size (two dwords in the original)

  __declspec(noinline) void Cleanup();                              // 0x011ecf40
};

struct RwFsAllocatorIface {            // the filesys allocator as retail calls it: slot 2 frees a FreeDesc
  virtual void Slot0() = 0;
  virtual void Slot1() = 0;
  virtual void Free(const FreeDesc& desc) = 0;
};
struct FreeRequest : FreeDesc {         // a descriptor that frees one block
  FreeRequest(void* p) { memset(this, 0, sizeof(FreeDesc)); mPtr = p; }
};

// @ 0x011ea7d0
bool FileIsNonEmpty(const char* path) {
  FsHandle* mem = (FsHandle*)StreamImpl_new(0x28);
  FsHandle* h = mem != 0 ? (FsHandle*)mem->open(path, 0, (StreamFile*)DeviceGetInstance(path, 0)) : 0;
  int size = h->m08;
  bool nonempty = size != 0;
  h->Cleanup();
  RwFsAllocatorIface* alloc = (RwFsAllocatorIface*)g_rwFsAllocator;
  alloc->Free(FreeRequest(h));
  return nonempty;
}

// @ 0x011ea850
uint64_t FileSizePair(const char* path) {
  FsHandle* mem = (FsHandle*)StreamImpl_new(0x28);
  FsHandle* h = mem != 0 ? (FsHandle*)mem->open(path, 0, (StreamFile*)DeviceGetInstance(path, 0)) : 0;
  int open = h->m08;
  uint64_t size = 0;
  if (open != 0)
    size = h->mSize;
  h->Cleanup();
  RwFsAllocatorIface* alloc = (RwFsAllocatorIface*)g_rwFsAllocator;
  alloc->Free(FreeRequest(h));
  return size;
}

// @ 0x011ea910
// stdc memcpy; returns one-past-end like the original
uint64_t RwMemcpy(void* dst, const void* src, size_t count) {
  unsigned char* d = (unsigned char*)dst;
  const unsigned char* s = (const unsigned char*)src;
  size_t n = count;

  if (n < 0x200) {
    while (n >= 8) {
      *(uint32_t*)d = *(const uint32_t*)s;
      *(uint32_t*)(d + 4) = *(const uint32_t*)(s + 4);
      d += 8;
      s += 8;
      n -= 8;
    }
    while (n != 0) {
      *d++ = *s++;
      --n;
    }
    return ((uint64_t)(uintptr_t)s << 32) | (uintptr_t)d;
  }

  if (((uintptr_t)d & 3) != 0) {
    if (((uintptr_t)d & 1) != 0 && (int)n >= 1) {
      *d++ = *s++;
      --n;
    }
    if (((uintptr_t)d & 2) != 0 && (int)n >= 2) {
      *(uint16_t*)d = *(const uint16_t*)s;
      d += 2;
      s += 2;
      n -= 2;
    }
    if (((uintptr_t)d & 4) != 0 && (int)n >= 4) {
      *(uint32_t*)d = *(const uint32_t*)s;
      d += 4;
      s += 4;
      n -= 4;
    }
  }

  while ((int)(n - 0x20) >= 0) {
    *(uint32_t*)(d + 0x00) = *(const uint32_t*)(s + 0x00);
    *(uint32_t*)(d + 0x04) = *(const uint32_t*)(s + 0x04);
    *(uint32_t*)(d + 0x08) = *(const uint32_t*)(s + 0x08);
    *(uint32_t*)(d + 0x0c) = *(const uint32_t*)(s + 0x0c);
    *(uint32_t*)(d + 0x10) = *(const uint32_t*)(s + 0x10);
    *(uint32_t*)(d + 0x14) = *(const uint32_t*)(s + 0x14);
    *(uint32_t*)(d + 0x18) = *(const uint32_t*)(s + 0x18);
    *(uint32_t*)(d + 0x1c) = *(const uint32_t*)(s + 0x1c);
    d += 0x20;
    s += 0x20;
    n -= 0x20;
  }

  while ((int)(n - 8) >= 0) {
    *(uint32_t*)(d + 0) = *(const uint32_t*)(s + 0);
    *(uint32_t*)(d + 4) = *(const uint32_t*)(s + 4);
    d += 8;
    s += 8;
    n -= 8;
  }

  if (n != 0) {
    if (n > 3) {
      *(uint32_t*)d = *(const uint32_t*)s;
      d += 4;
      s += 4;
      n -= 4;
    }
    if (n > 1) {
      *(uint16_t*)d = *(const uint16_t*)s;
      d += 2;
      s += 2;
      n -= 2;
    }
    if (n != 0)
      *d++ = *s++;
  }
  return ((uint64_t)(uintptr_t)s << 32) | (uintptr_t)d;
}

// @ 0x011eaa50
void RegisterHooksA() {
  RegA(&g_11ed630);
  RegB(&g_11ed640);
  RegC(&g_11ed650);
}

// @ 0x011eaa80
void UnregisterHooksA() {
  RegA(0);
  RegB(0);
  RegC(0);
}

// @ 0x011eaaa0
void RegisterHooksB() {
  RegD(&g_11ed660);
  RegE(&g_11ed670);
  RegF(&g_11ed680);
}

// @ 0x011eaad0
void UnregisterHooksB() {
  RegD(0);
  RegE(0);
  RegF(0);
}

struct Elem {
  void* mData;          // +0x00
};

struct ArrayOwner {
  Elem**    mArray;     // +0x00
  uint32_t  mCount;     // +0x04
  void*     mAlloc;     // +0x08

  void Init(void* alloc);       // 0x011eaaf0
  void Clear();                 // 0x011eab70
};

// @ 0x011eaaf0
void ArrayOwner::Init(void* alloc) {
  mCount = 0;
  mAlloc = alloc;
}

// ------------------------------------------------------------------ rw::core::arena subreferences / handles
extern "C" void* g_rwAllocFn = 0;                            // 0x016f4ae4  rw::core::stdc alloc callback
extern "C" void* g_rwFreeFn = 0;                             // 0x016f4aec  rw::core::stdc free callback

// @ 0x011eb060
void FUN_011eb060(int* p)
{
	int* q = (int*)(*p + (int)p);
	*p = (int)q;
	*q = *q + (int)p;
	*(int*)(*p + 4)  = *(int*)(*p + 4) + (int)p;
	*(int*)(*p + 8)  = *(int*)(*p + 8) + (int)p;
	*(int*)(*p + 0xc) = *(int*)(*p + 0xc) + (int)p;
}

// The backing allocator object (this[0]): slot 1 hands out a block, slot 2 takes one back.
struct RwArenaBlockAllocator
{
	virtual void slot0();
	virtual void alloc(unsigned int* outHdr, unsigned int* desc, int flags);
	virtual void release(unsigned int* hdr);
};
struct RwArenaSubrefsData
{
	void releaseBlocks();            // 0x011eb180
	void growRec(unsigned int requested);   // 0x011eb1d0
	void growDict(unsigned int requested);  // 0x011eb2f0
};

// @ 0x011eb180
void RwArenaSubrefsData::releaseBlocks()
{
	int* self = (int*)this;
	unsigned int* b = (unsigned int*)self + 9;
	unsigned int i = 0;
	unsigned int* p = b;
	while (i < 4)
	{
		if (*p != 0)
		{
			((RwArenaBlockAllocator*)self[8])->release(b);
			break;
		}
		++i;
		++p;
	}

	unsigned int* a = (unsigned int*)self + 1;
	unsigned int j = 0;
	unsigned int* q = a;
	while (j < 4)
	{
		if (*q != 0)
		{
			((RwArenaBlockAllocator*)self[0])->release(a);
			break;
		}
		++j;
		++q;
	}
}

// build a 4-entry table of allocated handles from {size, style} pairs.
struct HandleSet_11eb980 { unsigned int mHandles[4]; };

// @ 0x011eb980
// Returns the four handles by value (retail copies the local to the hidden result pointer and returns it in EAX).
HandleSet_11eb980 __stdcall FUN_011eb980(unsigned int* pairs, unsigned int unused)
{
	(void)unused;
	HandleSet_11eb980 rec;
	rec.mHandles[1] = 0;
	rec.mHandles[2] = 0;
	rec.mHandles[3] = 0;
	rec.mHandles[0] = 0;

	for (unsigned int i = 0; i < 4; ++i, pairs += 2)
	{
		// both words are always read, and the slot is only written for a non-zero size
		unsigned int size = pairs[0];
		unsigned int style = pairs[1];
		if (size > 0)
			rec.mHandles[i] = (unsigned int)((void* (__cdecl*)(unsigned int, unsigned int))g_rwAllocFn)(
				size, style);
	}

	return rec;
}

// @ 0x011eb9f0
// release the four handles produced by 011eb980 (built with /vc71: cl 13.10 keeps `add esp,4` right after the call).
void __stdcall FUN_011eb9f0(unsigned int* handles)
{
	for (unsigned int i = 0; i < 4; ++i)
		((void (__cdecl*)(unsigned int))g_rwFreeFn)(handles[i]);
}

// ------------------------------------------------------------------ rw::core::thread
extern "C" {
__declspec(dllimport) int   __stdcall CloseHandle(void*);
__declspec(dllimport) void  __stdcall InitializeCriticalSection(void*);
__declspec(dllimport) void  __stdcall DeleteCriticalSection(void*);
__declspec(dllimport) unsigned long __stdcall ResumeThread(void*);
__declspec(dllimport) void* __cdecl _beginthreadex(void*, unsigned int, unsigned int (__stdcall*)(void*),
                               void*, unsigned int, unsigned int*);   // 0x013cc3d4
__declspec(dllimport) void  __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void  __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) unsigned long __stdcall SleepEx(unsigned long, int);
__declspec(dllimport) int   __stdcall GetExitCodeThread(void*, unsigned long*);
__declspec(dllimport) unsigned long __stdcall TlsAlloc(void);
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
__declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
__declspec(dllimport) int   __stdcall SetThreadPriority(void*, int);
__declspec(dllimport) unsigned int __stdcall SetThreadIdealProcessor(void*, unsigned int);
__declspec(dllimport) void  __stdcall GetSystemInfo(void*);
__declspec(dllimport) void  __stdcall RaiseException(unsigned long, unsigned long, unsigned long, const unsigned long*);

// SYSTEM_INFO: only the processor count is read here.
struct SYSTEM_INFO
{
    unsigned int  dwOemId;            // +0x00 (union with dwProcessorArchitecture)
    unsigned int  dwPageSize;         // +0x04
    void*         lpMinimumApplicationAddress;  // +0x08
    void*         lpMaximumApplicationAddress;  // +0x0c
    unsigned int  dwActiveProcessorMask;        // +0x10
    unsigned int  dwNumberOfProcessors;         // +0x14
    unsigned int  dwProcessorType;              // +0x18
    unsigned int  dwAllocationGranularity;      // +0x1c
    unsigned short wProcessorLevel;             // +0x20
    unsigned short wProcessorRevision;          // +0x22
};
}

#define EXCEPTION_CONTINUE_EXECUTION (-1)

extern "C" void* FUN_006abeb0(unsigned int);         // 0x006abeb0  thread-record allocator

extern "C" char g_16f4eb0[];   // 0x016f4eb0, table of thread records (stride 0x64)
extern "C" char g_16f5b30[];   // 0x016f5b30, end of the table
extern "C" char g_16f5b40[];   // 0x016f5b40, 0x20 lock words
extern unsigned long g_015d0690;                     // 0x015d0690
extern long g_016f5bc0;                              // 0x016f5bc0  processor count / affinity mask
extern int  g_016f5bc4;                              // 0x016f5bc4  mask initialised flag
extern int  g_016f5b38;                              // 0x016f5b38  processor round-robin counter
extern int  g_015d0694;                              // 0x015d0694  requested processor

// The descriptor of the thread being started (system THREADNAME_INFO layout).
struct THREADNAME_INFO
{
    unsigned long dwType;      // +0x00
    const char*   szName;      // +0x04
    unsigned long dwThreadID;  // +0x08
    unsigned long dwFlags;     // +0x0c
};

// A fixed-capacity name owned by a Mutex / RwwString.
struct RwwString
{
    char m_flag;          // +0
    char m_buf[0x10];     // +1
};

struct Mutex
{
    void* mData0;             // +0
    int   mField04;           // +4
    int   mField08;           // +8
    int   mField0C;           // +0xc
    int   mField10;           // +0x10
    int   mField14;           // +0x14
    int   mField18;           // +0x18
    int   mField1C;           // +0x1c
    int   mnLockCount;        // +0x20
    char  mbIntraProcess;     // +0x24
    char  pad25[3];
    int   mField28;           // +0x28

    __declspec(noinline) Mutex* ctor0(int a, char b);   // 0x011ec260
};

// A counting semaphore.
struct Semaphore
{
    int  mHandle;         // +0
    int  mCount;          // +4
    int  mWaiters;        // +8
    char mIntra;          // +0xc

    __declspec(noinline) Semaphore* ctor0(int a, char b);   // 0x011ed5d0
};

// A spawned thread's control block (returned by the allocator, owned by ThreadStarter::mRecord).
struct ThreadRecord
{
    void*        mHandle;       // +0x00  OS thread handle
    unsigned int mThreadId;     // +0x04
    int          mState;        // +0x08  0 = new, 1 = starting, 2 = start routine done
    int          mResult;       // +0x0c
    int          mContext;      // +0x10
    int          mArg;          // +0x14
    void*        mOwnerHandle;  // +0x18  handle given to the thread-local hook
    int          mStart;        // +0x1c  start routine (0 = call the context directly)
    long         mRefCount;     // +0x20
    char         mName[0x40];   // +0x24  name buffer (terminator at +0x63)
};

// The descriptor a caller passes to ThreadStarter::createThread.
struct ThreadDesc
{
    int         mField00;     // +0x00
    int         mStackSize;   // +0x04
    int         mPriority;    // +0x08
    int         mProcessor;   // +0x0c
    int         mField10;     // +0x10
    const char* mName;        // +0x14
};

// The scheduler condition object: a count @+0, waiter count @+4, spin count @+8,
// two semaphores @+0xc/@+0x1c, an embedded Mutex @+0x2c, and a thread table
// (32 handles @+0x0, its critical section @+0x80).
struct ThreadStarter
{
    ThreadRecord* mField0;    // +0x00  the thread record this object owns
    int   mField4;            // +0x04
    int   mField8;            // +0x08
    char  pad0C[0x80 - 0x0c]; // +0x0c .. +0x7f
    char  mCrit[0x18];        // +0x80

    __declspec(noinline) ThreadStarter* ctor(int a, char b);          // 0x011ec390
    __declspec(noinline) char ctorStream(const char* name);       // 0x011ec2f0
    __declspec(noinline) void threadCleanup(char force);          // 0x011ec5d0
    __declspec(noinline) void threadAdd(void* handle, char add);  // 0x011ec650
    __declspec(noinline) char setPriority(int prio);              // 0x011ec840
    __declspec(noinline) void setName(const char* name);          // 0x011ec8c0
    __declspec(noinline) void setIdealProcessor(int value);       // 0x011ec960
    __declspec(noinline) void* createThread(int ctx, int arg, ThreadDesc* desc, int start);  // 0x011ecc20
};

extern ThreadStarter g_016f4e18;                         // 0x016f4e18

// @ 0x011ec5d0
void ThreadStarter::threadCleanup(char force)
{
    void* cs = (char*)this + 0x80;
    EnterCriticalSection(cs);
    for (unsigned int i = 0; i < 0x20; i++)
    {
        void* h = ((void**)this)[i];
        if (!h) continue;
        if (force == 0)
        {
            unsigned long code = 0;
            if (GetExitCodeThread(h, &code) && code == 0x103) continue;
        }
        CloseHandle(((void**)this)[i]);
        ((void**)this)[i] = 0;
    }
    LeaveCriticalSection(cs);
}

// @ 0x011ec650
void ThreadStarter::threadAdd(void* handle, char add)
{
    if (!handle) return;
    // The table update has early returns, but the lock is released at one place after it.
    struct ThreadTable
    {
        static __forceinline void Update(void** threads, void* handle, char add)
        {
            unsigned int i;
            if (add)
            {
                for (i = 0; i < 0x20; i++)
                {
                    if (threads[i] == 0)
                    {
                        threads[i] = handle;
                        return;
                    }
                }
                for (i = 0; i < 0x20; i++)
                {
                    void* thread = threads[i];
                    unsigned long code = 0;
                    if (!GetExitCodeThread(thread, &code) || code != 0x103)
                    {
                        CloseHandle(threads[i]);
                        threads[i] = handle;
                        return;
                    }
                }
                CloseHandle(handle);
                return;
            }
            for (i = 0; i < 0x20; i++)
            {
                if (threads[i] == handle)
                {
                    CloseHandle(handle);
                    threads[i] = 0;
                    return;
                }
            }
        }
    };
    void* cs = (char*)this + 0x80;
    EnterCriticalSection(cs);
    ThreadTable::Update((void**)this, handle, add);
    LeaveCriticalSection(cs);
}

// @ 0x011ec750
__declspec(noinline) void f_011ec750(void* p, char c)
{
    if (g_015d0690 == 0xffffffff)
    {
        g_015d0690 = TlsAlloc();
        if (g_015d0690 == 0xffffffff)
            return;
    }
    if (c)
    {
        if (p != 0)
        {
            g_016f4e18.threadAdd(p, 1);
        }
        else
        {
            void* const current = TlsGetValue(g_015d0690);
            if (current != 0)
                g_016f4e18.threadAdd(current, 0);
        }
    }
    else
    {
        g_016f4e18.threadCleanup(0);
    }
    TlsSetValue(g_015d0690, p);
}

// @ 0x011ec7e0
void ThreadSleep(unsigned long* p)
{
    SleepEx(*p, 1);
}

// @ 0x011ec800
int* __fastcall f_011ec800(int* p)
{
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = -1;
    ((char*)p)[0x10] = 0;
    p[5] = (int)g_13ec47c;
    return p;
}

// @ 0x011ec830
int* __fastcall f_011ec830(int* p) { *p = 0; return p; }

// @ 0x011ec840
char ThreadStarter::setPriority(int prio)
{
    if (mField0 != 0) {
        bool ok = SetThreadPriority(*(void**)mField0, prio) != 0;
        if (!ok) {
            do {
                if (prio >= 0xf)
                    return SetThreadPriority(*(void**)mField0, 0xf) != 0 ? 1 : 0;
                if (prio <= -0xf)
                    return SetThreadPriority(*(void**)mField0, -0xf) != 0 ? 1 : 0;
                ok = SetThreadPriority(*(void**)mField0, prio) != 0;
                ++prio;
            } while (!ok);
        }
        return ok;
    }
    return 0;
}

// @ 0x011ec8c0
// Set the thread name: copy the requested name into the thread record and, if the thread is running,
// hand it to the debugger with the usual SetThreadName exception (ignored when no debugger is attached).
void ThreadStarter::setName(const char* name)
{
    if (mField0 != 0 && name != 0)
    {
        strncpy(mField0->mName, name, 0x40);
        mField0->mName[0x3f] = 0;
        if (mField0->mHandle != 0)
        {
            THREADNAME_INFO info;
            info.dwType = 0x1000;
            info.szName = mField0->mName;
            info.dwThreadID = mField0->mThreadId;
            info.dwFlags = 0;
            __try
            {
                RaiseException(0x406d1388, 0, sizeof(info) / sizeof(unsigned long), (unsigned long*)&info);
            }
            __except (EXCEPTION_CONTINUE_EXECUTION)
            {
            }
        }
    }
}

// @ 0x011ec960
// Pick the processor for this thread: initialise the processor-count word from
// GetSystemInfo on first use, map the requested index (negative wraps to 0x20) into it,
// and hand it to SetThreadIdealProcessor.
void ThreadStarter::setIdealProcessor(int value)
{
    if (mField0 == 0) return;
    if (g_016f5bc4 & 1)
    {
    }
    else
    {
        g_016f5bc4 |= 1;
        _InterlockedExchange((volatile long*)&g_016f5bc0, 0);
    }
    if (_InterlockedExchangeAdd((volatile long*)&g_016f5bc0, 0) == 0)
    {
        SYSTEM_INFO si = {};
        GetSystemInfo(&si);
        _InterlockedExchange((volatile long*)&g_016f5bc0, si.dwNumberOfProcessors);
    }
    if (value < 0)
        value = 0x20;
    else if (value >= _InterlockedExchangeAdd((volatile long*)&g_016f5bc0, 0))
        value = value % _InterlockedExchangeAdd((volatile long*)&g_016f5bc0, 0);
    SetThreadIdealProcessor(mField0->mHandle, value);
}

// @ 0x011eca30
// Claim one of the 0x20 lock words at 0x16f5b40 with a cmpxchg and return the matching entry of the
// 0x16f4eb0 table (stride 0x64), or a freshly zeroed block when every lock word is taken.
extern "C" int* __cdecl FUN_011eca30(void)
{
    int i = 0;
    int* lock = (int*)g_16f5b40;
    do
    {
        if (_InterlockedCompareExchange((volatile long*)lock, 1, 0) == 0)
            return (int*)(g_16f4eb0 + i * 0x64);
        i++;
        lock++;
    } while ((unsigned int)i < 0x20);
    ThreadRecord* block = (ThreadRecord*)FUN_006abeb0(0x64);
    if (block != 0)
    {
        block->mHandle = 0;
        block->mThreadId = 0;
        block->mState = 0;
        block->mResult = 0;
        block->mStart = 0;
        _InterlockedExchange(&block->mRefCount, 0);
        return (int*)block;
    }
    return 0;
}

// @ 0x011eca90
// Release a refcounted object: inside the 0x16f4eb0 table clear its lock word and close
// the handle it holds, outside it close the handle and free the block.
void f_011eca90(int* p)
{
    if (p >= (int*)g_16f4eb0 && p < (int*)g_16f5b30)
    {
        int i = (int)((unsigned int)p - (unsigned int)g_16f4eb0) / 0x64;
        _InterlockedExchange((volatile long*)(g_16f5b40 + i * 4), 0);
        p = (int*)*p;
        if (p == 0) return;
        CloseHandle(p);
        return;
    }
    if (p != 0)
    {
        if (*p != 0) CloseHandle((void*)*p);
        operator delete[](p);
    }
}

__forceinline void ReleaseRecord(ThreadRecord* record);

// @ 0x011ecb00
void __fastcall f_011ecb00(int** self)
{
    ThreadRecord* record = reinterpret_cast<ThreadRecord*>(*self);
    if (record)
        ReleaseRecord(record);
}

// Drops a reference and frees the record with the last one.
__forceinline void ReleaseRecord(ThreadRecord* record)
{
    if (_InterlockedDecrement(&record->mRefCount) == 0)
        f_011eca90((int*)record);
}

// The wrapper receives the entry point first and the user argument second.
__forceinline int RunThread(ThreadRecord* self, int ctx, int arg)
{
    typedef int (*ThreadFunction)(int);
    typedef int (*ThreadWrapper)(ThreadFunction, int);
    ThreadFunction entry = (ThreadFunction)ctx;
    ThreadWrapper wrapper = (ThreadWrapper)self->mStart;
    if (wrapper)
        self->mResult = wrapper(entry, arg);
    else
        self->mResult = entry(arg);
    int result = self->mResult;
    f_011ec750(0, 0);
    self->mState = 2;
    ReleaseRecord(self);
    return result;
}

// @ 0x011ecb20
// Install the thread-local hook and announce the thread name to the debugger.
unsigned int __stdcall f_011ecb20(void* arg)
{
    ThreadRecord* self = (ThreadRecord*)arg;
    int ctx = self->mContext;
    int startArg = self->mArg;
    f_011ec750(self->mOwnerHandle, 0);
    self->mState = 1;
    if (self->mName[0] != 0)
    {
        THREADNAME_INFO info;
        info.dwType = 0x1000;
        info.szName = self->mName;
        info.dwThreadID = self->mThreadId;
        info.dwFlags = 0;
        __try
        {
            RaiseException(0x406d1388, 0, sizeof(info) / sizeof(unsigned long), (unsigned long*)&info);
        }
        __except (EXCEPTION_CONTINUE_EXECUTION)
        {
        }
    }
    return RunThread(self, ctx, startArg);
}

// @ 0x011ecba5
int f_011ecba5() { return -1; }

// @ 0x011ecba9
// SEH continuation of 0x011ecb20: run the record's start routine, publish its result and
// release the record.
int __stdcall f_011ecba9(ThreadRecord* self)
{
    return RunThread(self, self->mContext, self->mArg);
}

// @ 0x011ecc20
// Create the render thread: release the previous record, take a refcounted record, fill
// in its start routine/arguments, spawn it with _beginthreadex, then set the thread
// name, priority and processor from the descriptor before resuming it.
void* ThreadStarter::createThread(int ctx, int arg, ThreadDesc* desc, int start)
{
    ThreadRecord* const old = mField0;
    if (old != 0 && _InterlockedDecrement(&old->mRefCount) == 0)
        f_011eca90((int*)old);
    ThreadRecord* record = (ThreadRecord*)FUN_011eca30();
    if (record != 0)
    {
        record->mHandle = 0;
        record->mThreadId = 0;
        record->mState = 0;
        record->mResult = 0;
        record->mStart = 0;
        _InterlockedExchange(&record->mRefCount, 0);
    }
    else
        record = 0;
    mField0 = record;
    _InterlockedIncrement(&mField0->mRefCount);
    _InterlockedIncrement(&mField0->mRefCount);
    mField0->mHandle = 0;
    mField0->mContext = ctx;
    mField0->mArg = arg;
    mField0->mStart = start;
    mField0->mHandle = _beginthreadex(0, desc != 0 ? desc->mStackSize : 0, f_011ecb20, mField0, 4,
                                      &mField0->mThreadId);
    if (mField0->mHandle != 0)
    {
        if (desc != 0)
            setName(desc->mName);
        mField0->mOwnerHandle = mField0->mHandle;
        int processor;
        if (desc != 0 && desc->mPriority != 0)
            setPriority(desc->mPriority);
        if (desc != 0 && desc->mProcessor >= 0)
        {
            processor = desc->mProcessor;
            if (processor == _InterlockedExchangeAdd((volatile long*)&g_016f5b38, 0))
                _InterlockedIncrement((volatile long*)&g_016f5b38);
        }
        else
        {
            processor = g_015d0694;
            if (processor < 0)
                processor = _InterlockedIncrement((volatile long*)&g_016f5b38);
        }
        setIdealProcessor(processor);
        ResumeThread(mField0->mHandle);
        return mField0->mHandle;
    }
    ReleaseRecord(mField0);
    ReleaseRecord(mField0);
    mField0 = 0;
    return 0;
}

// @ 0x011ecd90
void __fastcall CriticalSection_ctor(LockState* p)
{
    InitializeCriticalSection((void*)p->m_04);
    p->m_state = 1;
}

// @ 0x011ecdb0
void __fastcall CriticalSection_dtor(LockState* p)
{
    if (p->m_state)
    {
        DeleteCriticalSection((void*)p->m_04);
        p->m_state = 0;
    }
}

// @ 0x011ecdd0
void __fastcall CriticalSection_enter(LockState* p)
{
    if (p->m_state) EnterCriticalSection((void*)p->m_04);
}

// @ 0x011ecde0
void __fastcall CriticalSection_leave(LockState* p)
{
    if (p->m_state) LeaveCriticalSection((void*)p->m_04);
}

struct StreamVtbl {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};

// @ 0x011ecf40
void FsHandle::Cleanup()
{
    int stream = m08;
    if (stream != 0)
        mDevice->s4(stream);
    m04 = 0;
    m08 = 0;
    m0c = 0;
    mDevice = 0;
    m00 = 0;
}

// ------------------------------------------------------------------ rw::core::stdc / rw::graphics helpers
typedef unsigned short ushort;
typedef unsigned int   uint;
typedef unsigned char  byte;

namespace rw { namespace core { namespace stdc {
    ushort* CopyAtoW(ushort* dst, const char* src);
    uint*   Memset32(uint* dst, uint value, uint size);
} } }

// @ 0x011ed270
ushort* rw::core::stdc::CopyAtoW(ushort* dst, const char* src)
{
    ushort* start = dst;
    while (*src) {
        unsigned long v = (unsigned char)*src++;
        *dst++ = (ushort)(v % 256);
    }
    *dst = 0;
    return start;
}

// @ 0x011ed2a0
uint* rw::core::stdc::Memset32(uint* dst, uint value, uint size)
{
    // the original is hand-written assembly; this follows its control flow (counts kept biased below zero)
    int n = (int)size - 0x20;
    if (n >= 0) {
        do {
            n -= 0x20;
            dst[0] = value; dst[1] = value; dst[2] = value; dst[3] = value;
            dst[4] = value; dst[5] = value; dst[6] = value; dst[7] = value;
            dst += 8;
        } while (n >= 0);
    }
    n += 0x18;
    if (n >= 0) {
        do {
            dst[0] = value;
            dst[1] = value;
            dst += 2;
            n -= 8;
        } while (n >= 0);
    }
    n += 8;
    if (n == 0)
        return dst;
    if ((uint)n >= 4) {
        *dst = value;
        dst++;
        n -= 4;
    }
    if ((uint)n >= 2) {
        *(ushort*)dst = (ushort)value;
        value >>= 16;
        dst = (uint*)((char*)dst + 2);
        n -= 2;
    }
    if ((uint)n >= 1) {
        *(byte*)dst = (byte)value;
        dst = (uint*)((char*)dst + 1);
    }
    return dst;
}

ushort __cdecl MapShaderHandle(ushort h, void* self);                // 0x011f42c0
struct VertexDescriptor_s011f21a0;
bool VertexDescriptor_CreateWrapper(VertexDescriptor_s011f21a0* desc);   // 0x011f2e10

struct EmbeddedStateView : rw::graphics::EmbeddedState {};
// The arena iterator of the resource factory; its own members follow the iterator's.
struct RasterThing : rw::core::arena::ArenaIterator {};

// The embedded vertex descriptor: a header, then one 12-byte entry per element.
struct EmbeddedVertexDescriptor_s011ecf70 {
    char   m_pad00[0xc];
    ushort m_numElements;     // +0x0c
    char   m_pad0e[0xa];
    struct Element { uint m_words[3]; } m_elements[1];   // +0x18
};

// Header of one shader constant block in the state data. The values follow it.
struct ShaderBlock
{
    ushort m_handle;      // +0x0  0 ends the list
    ushort m_offset;      // +0x2  padding in front of the values
    ushort m_size;        // +0x4  0: a pointer to the values follows instead
    ushort m_pad6;
};

// One entry of the shader constant table (0x20 bytes per handle).
struct ShaderDef_s011f3f20 {
    ushort m_id;          // +0x00
    ushort m_pad02;
    uint   m_04;          // +0x04
    byte   m_08;          // +0x08
    byte   m_09;          // +0x09
    ushort m_pad0a;
    uint   m_default;     // +0x0c  value when the arena has no object for the id
    uint   m_10;          // +0x10
    uint   m_14;          // +0x14
    void   (__cdecl* m_fixup)(void* data, rw::core::arena::ArenaIterator* iterator);   // +0x18
    uint   m_1c;          // +0x1c
};
extern ShaderDef_s011f3f20 g_shaderDefs[];   // 0x016fa5e8

// Replaces an object id in the state data by the object the arena has for it.
static __forceinline void FixupObject(rw::core::arena::ArenaIterator* iterator, uint* object)
{
    rw::core::arena::Arena* const arena = iterator->m_arena;
    *object = (uint)arena->IdToObject(*object);
}

// rw::graphics::CompiledState::Fixup: resolves the object ids in a state read from an arena.
// @ 0x011ed690
unsigned int __cdecl EmbeddedStateFixup(EmbeddedStateView* state, RasterThing* iterator)
{
    if (state->m_shader != 0)
        state->m_shader = (rw::graphics::Shader*)BuildStateLookupShader((uint)state->m_shader);

    uint* p = (uint*)(((uint)state + 0x2b) & 0xfffffff0u);
    if (state->m_softStateDirty != 0) {
        if (state->m_softStateDirty & 1) {
            if (state->m_softStateDirty & 2) {
                FixupObject(iterator, p);
                ++p;
            } else
                p += 16;
        }
        if (state->m_softStateDirty & 0x100000) {
            EmbeddedVertexDescriptor_s011ecf70* const descriptor = (EmbeddedVertexDescriptor_s011ecf70*)p;
            ((bool(__cdecl*)(VertexDescriptor_s011f21a0*, rw::core::arena::ArenaIterator*))VertexDescriptor_CreateWrapper)(
                (VertexDescriptor_s011f21a0*)descriptor, iterator);
            p += (descriptor->m_numElements + 2) * 3;
        }
        if (state->m_softStateDirty & 8) {
            ShaderBlock* block = (ShaderBlock*)p;
            p += 2;
            ushort handle = block->m_handle = MapShaderHandle(block->m_handle, iterator);
            while (handle != 0) {
                if (block->m_size > 0) {
                    p = (uint*)((byte*)p + block->m_offset);
                    if (g_shaderDefs[handle].m_fixup != 0)
                        g_shaderDefs[handle].m_fixup(p, iterator);
                    p = (uint*)((byte*)p + block->m_size);
                } else {
                    const uint id = *p;
                    *p = (uint)iterator->m_arena->IdToObject(id);
                    if (*p == 0)
                        *p = g_shaderDefs[handle].m_default;
                    ++p;
                }
                block = (ShaderBlock*)p;
                p += 2;
                handle = block->m_handle = MapShaderHandle(block->m_handle, iterator);
            }
        }
        if (state->m_softStateDirty & 0x10)
            p += 4;
        if (state->m_softStateDirty & 0x20)
            p += 3;
        const uint lights = state->m_softStateDirty & 0x3fc0;
        if (lights != 0) {
            for (uint i = 6; i - 6 < 8; ++i) {
                const uint bit = 1 << i;
                if (bit > lights)
                    break;
                if (state->m_softStateDirty & bit) {
                    FixupObject(iterator, p);
                    if (*p != 0)
                        ++p;
                }
            }
        }
        if (state->m_softStateDirty & 0x8000)
            p = (uint*)((byte*)p + 17);
        if (state->m_softStateDirty & 0xf0000) {
            if (state->m_softStateDirty & 0x10000)
                p += 1;
            if (state->m_softStateDirty & 0xe0000) {
                if (state->m_softStateDirty & 0x20000)
                    p += 3;
                if (state->m_softStateDirty & 0x40000)
                    p += 1;
                if (state->m_softStateDirty & 0x80000)
                    p += 1;
            }
        }
    }

    // The masks of changed render, texture stage and sampler states.
    if (state->m_hardStateDelta != 0) {
        if (state->m_hardStateDelta & 0x20000)
            p += 7;
        if (state->m_hardStateDelta & 0x40000)
            p += 17;
        if (state->m_hardStateDelta & 0x80000)
            p += 17;
    }

    // The render states, in groups.
    if (state->m_hardStateDirty & 0x20000) {
        uint next;
        ++p;
        do {
            ++p;
            do {
                ++p;
                next = *p++;
            } while (next != 0xffffffff);
            next = *p++;
        } while (next != 0xffffffff);
    }

    // The palette, then per stage a raster and its texture stage and sampler states.
    if (state->m_hardStateDirty & 0x100000) {
        if (*p != 0xffffffff)
            FixupObject(iterator, p);
    }
    if (state->m_hardStateDirty & 0xdffff) {
        uint next;
        p += 2;
        do {
            if (*p != 0xffffffff)
                FixupObject(iterator, p);
            ++p;
            const uint textureStates = *p++;
            if (textureStates != 0) {
                ++p;
                do {
                    ++p;
                    next = *p++;
                } while (next != 0xffffffff);
            }
            const uint samplerStates = *p++;
            if (samplerStates != 0) {
                ++p;
                do {
                    ++p;
                    next = *p++;
                } while (next != 0xffffffff);
            }
            next = *p++;
        } while (next != 0xffffffff);
    }
    return 1;
}

void __fastcall FUN_011f3130(void* desc);                          // 0x011f3130
__forceinline void EmbeddedState_DestroyShader(void* p) { FUN_011f3130(p); }

extern uint  g_shaderDirty[];           // 0x016f89f8  one bit per shader constant
extern void* g_shaderData[];            // 0x016f65a8  current values of each shader constant

__forceinline void SetDirtyBit(uint* words, uint index)
{
    words[index >> 5] |= 1 << (index & 0x1f);
}

// @ 0x011ed910
void __fastcall EmbeddedStateCleanupShaders(char* state)
{
    const uint flags = *(uint*)(state + 8);
    char* p = (char*)((uint)(state + 0x2b) & 0xfffffff0u);
    if (flags & 1) {
        if (flags & 2)
            p += 4;
        else
            p += 0x40;
    }
    if (flags & 0x100000) {
        char* const shaders = p;
        p += (((ushort*)p)[6] + 2) * 12;
        EmbeddedState_DestroyShader(shaders);
    }
    if (*(uint*)(state + 8) & 8) {
        const ShaderBlock* block = (const ShaderBlock*)p;
        p += sizeof(ShaderBlock);
        while (block->m_handle != 0) {
            if (block->m_size > 0) {
                p += block->m_offset;
                if (g_shaderData[block->m_handle] == p) {
                    g_shaderData[block->m_handle] = 0;
                    reinterpret_cast<uint&>(g_softStateUpdated) |= 8;
                    SetDirtyBit(g_shaderDirty, block->m_handle);
                }
                p += block->m_size;
            } else
                p += 4;
            block = (const ShaderBlock*)p;
            p += sizeof(ShaderBlock);
        }
    }
}

// Globals this file owns
int g_015d0694 = -2;   // 0x015d0694
void* g_atomListHead;   // 0x016f4af4
ThreadStarter g_016f4e18;   // 0x016f4e18
int g_016f5b38;   // 0x016f5b38
long g_016f5bc0;   // 0x016f5bc0
int g_016f5bc4;   // 0x016f5bc4
extern "C" char g_16f4eb0[3200] = {0};   // 0x016f4eb0
extern "C" char g_16f5b30[8] = {0};   // 0x016f5b30
extern "C" char g_16f5b40[128] = {0};   // 0x016f5b40
