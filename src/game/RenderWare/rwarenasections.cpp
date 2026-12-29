// src/game/RenderWare/rwarenasections.cpp -- RenderWare 4 core rw::core::arena section functions
// (Native Release/rwarenasections.obj, cl 13.10: /vc71 /O2 /MD /Gy /TP), migrated from slices s011e3ac0 and s011e4a20.
// Stand-in names carry the slice that first used them.

#include "types.h"
#include <string.h>
#include "rw/ResourceDescriptor.h"
void rw_BaseResourceSetupTypeRegPtrs(int *);

typedef unsigned char      uint8;
typedef unsigned short     uint16;
typedef unsigned int       uint32;
typedef int                int32;

struct Arena_s011e4a20;
struct ArenaSection_s011e4a20;
struct ArenaTypeReg;
struct Resource;

// ------------------------------------------------------------------ extern callees
ArenaTypeReg* __cdecl FUN_011e21b0(uint32 typeId);           // rw_FindTypeReg
__declspec(noinline) void* ArenaSectionManifest_Initialize(void* memory, int count);   // 0x011e4910
ArenaTypeReg* __cdecl FUN_011e22c0(uint32 typeId);           // ArenaTypeRegGetType



// The parts of the arena classes (defined in rwarena.cpp) that the functions here use.
struct ArenaSectionSubreferences;
namespace rw { namespace core { namespace arena {
struct ArenaDictEntry_s011e2b30;
struct rwArena {
    char mPad_00[0x30];
    ArenaDictEntry_s011e2b30* mpDict;           // +0x30
    int ObjectToId(int id);                     // 0x011e3c30
};
struct ArenaSectionTypes;
struct ArenaSectionAtoms {
    uint8  pad00[8];
    void*  atomTable;                           // +0x08

    void SetAtomTableAndUnfixIt(void* table, rwArena* arena);   // 0x011e4db0
};
struct ArenaSectionExternalArenas {
    struct Dictionary {
        ArenaDictEntry_s011e2b30* mpArenaDict;  // +0x00
        int mn04;                               // +0x04
        int mnDict;                             // +0x08
    };
    uint32 mn00;                                // +0x00
    uint32 mnCount;                             // +0x04
    Dictionary* mpResourceArenas;               // +0x08
    rwArena* mpArenas[1];                       // +0x0c

    void SetLocalArena(rwArena* pArena, ::ArenaSectionSubreferences* pSubrefs);   // 0x011e4640
};
struct ArenaSectionManifest_s011e2b30 {
    void* mpType;                               // +0x00
    uint32 mnCount;                             // +0x04
    void** mpSections;                          // +0x08

    ArenaSectionTypes* Types();                             // 0x011e4600
    ArenaSectionExternalArenas* ExternalArenas();           // 0x011e4610
    ::ArenaSectionSubreferences* Subreferences();           // 0x011e4620
    ArenaSectionAtoms* Atoms();                             // 0x011e4630
};
}}}

// ------------------------------------------------------------------ resource descriptors
inline uint32 AlignUp(uint32 value, uint32 alignment)
{
    if (alignment <= 1)
        return value;
    alignment--;
    return (value + alignment) & ~alignment;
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

// Memory needed by a resource: one size/alignment pair per memory type (0x20 bytes).
struct ResourceDescriptor_s011e4a20 {
    BaseResourceDescriptor_s011e4a20 base[4];

    ResourceDescriptor_s011e4a20() {}
    ResourceDescriptor_s011e4a20(const uint32& size, const uint32& alignment)
    {
        base[0] = BaseResourceDescriptor_s011e4a20(size, alignment);
    }
    uint32 Size() const { return base[0].size; }
    uint32 Alignment() const { return base[0].alignment; }
};

// The memory itself, one pointer per memory type.
struct Resource {
    void* base[4];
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

struct ArenaRegistry {
    ArenaObject* Find(ArenaObject* id);     // 0x011e3e10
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

inline ResourceDescriptor_s011e4a20 ManifestDescriptor(uint32 count)
{
    return ResourceDescriptor_s011e4a20(count * 4 + 0xc, 4);
}

inline ResourceDescriptor_s011e4a20 TypesDescriptor(uint32 count)
{
    return ResourceDescriptor_s011e4a20(count * 4 + 0xc, 4);
}

inline ResourceDescriptor_s011e4a20 ExternalArenasDescriptor(uint32 count)
{
    return ResourceDescriptor_s011e4a20(count * 8 + 0xc, 4);
}

inline ResourceDescriptor_s011e4a20 SubReferencesDescriptor()
{
    return ResourceDescriptor_s011e4a20(0x1c, 4);
}

inline ResourceDescriptor_s011e4a20 AtomsDescriptor()
{
    return ResourceDescriptor_s011e4a20(0xc, 4);
}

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

    ArenaHeader*  HeaderLookup();   // 0x011e22b0
    ArenaSection_s011e4a20* ExternalArenas(); // 0x011e22a0
};

// rw::core::atom::StaticAtomTable -- only the thunked Fixup is needed.
struct StaticAtomMembers {
    uint32 pad00;
    void Fixup(int arena);                     // 0x011eb040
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


// ---- declarations from slice s011e3ac0 ----
extern "C" void* __cdecl rw_FindTypeReg(int id);                            // 0x011e21b0

struct BaseDesc_011e49d0 {
    unsigned size;
    unsigned alignment;
    BaseDesc_011e49d0() : size(0), alignment(1) {}
    BaseDesc_011e49d0(const unsigned& s, const unsigned& a) : size(s), alignment(a) {}
};
struct Desc_011e49d0 {
    BaseDesc_011e49d0 base[4];
    Desc_011e49d0() {}
    Desc_011e49d0(const unsigned& size, const unsigned& alignment)
    {
        base[0] = BaseDesc_011e49d0(size, alignment);
    }
};
// Size of an arena section manifest with `count` entries (inlined into Initialize).
inline Desc_011e49d0 ArenaSectionManifest_GetResourceDescriptor(int count)
{
    unsigned int size = count * 4 + 0xc;
    return Desc_011e49d0(size, 4);
}

// ---------------------------------------------------------------- arena section stream
// The serialization stream every arena section writes through.  Its three callbacks at
// +0x2c/+0x30/+0x34 are the plain and the extended (extra user data) writer, +0x7c is the
// current write position, +0xc0 the size counter and +0xc4 the running alignment.
namespace rw { namespace core { namespace arena {
struct ArenaStream {
    char pad00[0x2c];
    void (__cdecl* m_write)(const void* data, unsigned int size, unsigned int pad);            // +0x2c
    void (__cdecl* m_writeEx)(const void* data, unsigned int size, unsigned int pad, int user); // +0x30
    int  m_userData;      // +0x34
    char pad38[0x44];
    unsigned int m_pos;      // +0x7c
    char pad80[0x40];
    unsigned int m_cursor;   // +0xc0
    unsigned int m_minAlign; // +0xc4
};
}}}
using rw::core::arena::ArenaStream;

struct ArenaSizeAlign { unsigned int m_size; unsigned int m_align; };
__forceinline void ArenaAddAligned(ArenaSizeAlign& total, const ArenaSizeAlign& part)
{
    total.m_size = (total.m_size + part.m_align - 1u) & ~(part.m_align - 1u);
    total.m_align = total.m_align > part.m_align ? total.m_align : part.m_align;
    total.m_size += part.m_size;
}

__forceinline void ArenaAlign(ArenaSizeAlign& total, unsigned int align)
{
    total.m_size = (total.m_size + align - 1u) & ~(align - 1u);
    total.m_align = total.m_align > align ? total.m_align : align;
}

__forceinline void ArenaStreamAlign4(ArenaStream* s)
{
    s->m_pos = (s->m_pos + 3u) & ~3u;
    ArenaAlign(*(ArenaSizeAlign*)&s->m_cursor, 4u);
}

__forceinline void ArenaStreamAdvance(ArenaStream* s, unsigned int n)
{
    s->m_pos += n;
    ArenaSizeAlign part;
    part.m_size = n;
    part.m_align = 1u;
    ArenaAddAligned(*(ArenaSizeAlign*)&s->m_cursor, part);
}

__forceinline void ArenaStreamWrite(ArenaStream* s, const void* data, unsigned int size, unsigned int pad)
{
    if (s->m_write != 0)
        s->m_write(data, size, pad);
    else
        s->m_writeEx(data, size, pad, s->m_userData);
    ArenaStreamAdvance(s, pad + size);
}

// the 0x1c-byte chunk descriptor a section writes (source side)
struct ArenaChunkSrc {
    int* m_type;   // +0x00
    int  m_04;     // +0x04
    int  m_08;     // +0x08
    int  m_0c;     // +0x0c
    int  m_10;     // +0x10
    int  m_14;     // +0x14
    int  m_18;     // +0x18
};

// the 0x1c-byte chunk header written into the stream
struct ArenaChunkHdr {
    int   m_type;   // +0x00
    void* m_src;    // +0x04
    int   m_08;     // +0x08
    int   m_0c;     // +0x0c
    int   m_kind;   // +0x10
    int   m_size;   // +0x14
    int   m_18;     // +0x18
};

// arena section subreferences: record array at +0x14 (8 bytes each), used count at +0x18
struct ArenaSectionSubreferences {
    int m_00;        // +0x00
    int m_04;        // +0x04
    int m_dictOffset;    // +0x08
    int m_recordOffset;  // +0x0c
    int m_10;        // +0x10
    int m_records;   // +0x14
    int m_numUsed;   // +0x18

    void UnfixData(ArenaStream* stream);
    void RefixData(ArenaStream* stream);
};


// ---- functions, in address order ----
// @ 0x011e45c0
void rw_BaseResourceSetupTypeRegPtrs(int* param_1)
{
    for (unsigned int i = 1; i < 4; ++i) {
        int v = (i == 0) ? 0 : (int)(i + 0x1002f);
        int r = (int)rw_FindTypeReg(v);
        *(int*)(*param_1 + i * 4) = r;
    }
}

// @ 0x011e4600
rw::core::arena::ArenaSectionTypes* rw::core::arena::ArenaSectionManifest_s011e2b30::Types()
{
    return (ArenaSectionTypes*)mpSections[0];
}

// @ 0x011e4610
rw::core::arena::ArenaSectionExternalArenas* rw::core::arena::ArenaSectionManifest_s011e2b30::ExternalArenas()
{
    return (ArenaSectionExternalArenas*)mpSections[1];
}

// @ 0x011e4620
ArenaSectionSubreferences* rw::core::arena::ArenaSectionManifest_s011e2b30::Subreferences()
{
    return (::ArenaSectionSubreferences*)mpSections[2];
}

// @ 0x011e4630
rw::core::arena::ArenaSectionAtoms* rw::core::arena::ArenaSectionManifest_s011e2b30::Atoms()
{
    return (ArenaSectionAtoms*)mpSections[3];
}

// @ 0x011e4640
void rw::core::arena::ArenaSectionExternalArenas::SetLocalArena(rwArena* pArena, ::ArenaSectionSubreferences* pSubrefs)
{
    char* const self = (char*)this;
    const int a4 = (int)pArena;
    const int a8 = (int)pSubrefs;
    int t1004;
    int t1006;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 48));
    char* op1 = (char*)((int)(self)) + 8;
    *(int*)((char*)(((int)(*(int*)(op1))))) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 12) = (int)((int)(a4));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 16));
    char* op2 = (char*)((int)(self)) + 8;
    *(int*)((char*)(((int)(*(int*)(op2)))) + 8) = (int)(t1006);
    *(int*)((char*)((int)(self)) + 20) = (int)((int)(a4));
}

// @ 0x011e4670
void Arena_FUN_011e4670(int param_1, int param_2)
{
    (void)param_1;
    *(int*)(param_2 + 0x28) = *(int*)(param_2 + 0x28) + 0x1c;
}

// @ 0x011e4680
void FUN_011e4680(const ArenaChunkSrc* src, int unused, ArenaStream* stream)
{
    (void)unused;
    ArenaChunkHdr hdr = *(const ArenaChunkHdr*)src;
    hdr.m_type = *src->m_type;
    hdr.m_kind = src->m_08;
    hdr.m_size = src->m_0c;
    hdr.m_src  = (void*)hdr.m_18;
    hdr.m_08 = 0;
    hdr.m_0c = 0;
    ArenaStreamWrite(stream, &hdr, 0x1c, 0);
}

// @ 0x011e4720
void ArenaSectionSubreferences::UnfixData(ArenaStream* stream)
{
    ArenaStreamAlign4(stream);
    m_recordOffset = (int)stream->m_pos;
    ArenaStreamAdvance(stream, (unsigned int)m_numUsed * 8);
    ArenaStreamAlign4(stream);
    m_dictOffset = (int)stream->m_pos;
    ArenaStreamAdvance(stream, (unsigned int)m_numUsed * 0x18);
}

// @ 0x011e4820
void ArenaSectionSubreferences::RefixData(ArenaStream* stream)
{
    for (unsigned int i = 0; i < (unsigned int)m_numUsed; ++i)
    {
        const void* src = (const void*)(m_records + i * 8);
        unsigned int pad = ((stream->m_pos + 3u) & ~3u) - stream->m_pos;
        ArenaStreamWrite(stream, src, 8, pad);
    }
    const unsigned int& tableSize = (unsigned int)m_numUsed * 0x18;
    const unsigned int& pad = ((stream->m_pos + 3u) & ~3u) - stream->m_pos;
    ArenaStreamWrite(stream, 0, 0, pad + tableSize);
}
// @ 0x011e4910
void* ArenaSectionManifest_Initialize(void* param_1, int param_2)
{
    int* p = *(int**)param_1;
    Desc_011e49d0 rd = ArenaSectionManifest_GetResourceDescriptor(param_2);
    memset(p, 0, rd.base[0].size);
    p[0] = (int)rw_FindTypeReg(0x10004);
    p[2] = (int)(p + 3);
    p[1] = param_2;
    return p;
}

// @ 0x011e4970
int Arena_FUN_011e4970(int param_1, int param_2)
{
    // header grows by the new element count (n) plus three padding dwords
    Desc_011e49d0 rd = ArenaSectionManifest_GetResourceDescriptor(*(int*)(param_1 + 4));
    *(int*)(param_2 + 0x28) += rd.base[0].size;
    // vtable slot 1 is called with the object as an explicit first argument (two stack dwords,
    // caller-cleaned), not with `this` in ecx
    for (unsigned int i = 0; i < *(unsigned int*)(param_1 + 4); ++i) {
        void* elem = *(void**)(*(int*)(param_1 + 8) + i * 4);
        void** vtbl = *(void***)elem;
        ((void (__cdecl*)(void*, void*))vtbl[1])(elem, (void*)param_2);
    }
    return param_2;
}

// @ 0x011e49d0
Desc_011e49d0 rw_section_init_descriptor(int count)
{
    return Desc_011e49d0(count * 4 + 0xc, 4);
}

// ------------------------------------------------------------------ types section
__declspec(noinline) ArenaSection_s011e4a20* __cdecl rw_ArenaSectionTypes_Initialize(const Resource& resource, uint32 count);
__declspec(noinline) ArenaSection_s011e4a20* __cdecl rw_ArenaSectionExternalArenas_Initialize(const Resource& resource, uint32 count);

// @ 0x011e4a20
ArenaSection_s011e4a20* __cdecl rw_ArenaSectionTypes_Initialize(const Resource& resource, uint32 count)
{
    ArenaSection_s011e4a20* section = (ArenaSection_s011e4a20*)resource.base[0];
    memset(section, 0, TypesDescriptor(count).Size());
    section->type = FUN_011e21b0(0x10005);
    section->count = count;
    section->types = (ArenaTypeReg**)section->arenas;
    section->types[0] = FUN_011e21b0(0);
    section->types[4] = FUN_011e21b0(0x10010);
    rw_BaseResourceSetupTypeRegPtrs((int *)&section->types);
    return section;
}

// @ 0x011e4aa0
Arena_s011e4a20* __cdecl rw_section_types_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    arena->size += TypesDescriptor(section->count).Size();
    return arena;
}

// ------------------------------------------------------------------ external arenas section
// @ 0x011e4ad0
ResourceDescriptor_s011e4a20 __cdecl rw_section_init_table12(uint32 count)
{
    return ExternalArenasDescriptor(count);
}

inline void SetExternalArena(ArenaSection_s011e4a20* section, uint32 i, uint32 id, ArenaObject* arena)
{
    section->ids[i] = id;
    section->arenas[i] = arena;
}

// @ 0x011e4b20
ArenaSection_s011e4a20* __cdecl rw_ArenaSectionExternalArenas_Initialize(const Resource& resource, uint32 count)
{
    ArenaSection_s011e4a20* section = (ArenaSection_s011e4a20*)resource.base[0];
    memset(section, 0, ExternalArenasDescriptor(count).Size());
    section->type = FUN_011e21b0(0x10006);
    section->count = count;
    section->ids = (uint32*)&section->arenas[count];
    ArenaObject* shared = ArenaManager().Data()->arena;
    SetExternalArena(section, 0, 0, 0);
    SetExternalArena(section, 1, shared->id, shared);
    SetExternalArena(section, 2, 0, 0);
    return section;
}

// @ 0x011e4bb0
Arena_s011e4a20* __cdecl rw_section_ext_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    arena->size += ExternalArenasDescriptor(section->count).Size();
    return arena;
}

// ------------------------------------------------------------------ subreferences and atoms sections
// @ 0x011e4be0
ResourceDescriptor_s011e4a20 __cdecl rw_section_init_table1c()
{
    return SubReferencesDescriptor();
}

// @ 0x011e4c30
ResourceDescriptor_s011e4a20 __cdecl rw_section_init_table0c()
{
    return AtomsDescriptor();
}

// @ 0x011e4c80
Arena_s011e4a20* __cdecl rw_section_pad_advance(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    section->object = 0;
    arena->size = AlignUp(arena->size, AtomsDescriptor().Alignment());
    arena->size += AtomsDescriptor().Size();
    return arena;
}

// @ 0x011e4cd0
void __cdecl rw_ArenaSectionAtoms_Refix(ArenaSection_s011e4a20* section, uint32, Arena_s011e4a20* arena)
{
    ArenaSectionFileHeader header = *(ArenaSectionFileHeader*)section;
    header.typeId = section->type->typeId;
    arena->Write(&header, sizeof(header));
    if (section->object)
        section->object = arena->object->IdToObject(section->object);
}


// @ 0x011e4d70
uint32 __cdecl rw_ArenaSectionAtoms_Fixup(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    void* table = section->object;
    if (table != 0) {
        ArenaObject* object = arena->object;
        // Both branches do the same. The compiler merges them, but the extra use of section is what
        // gives it retail's register; the original's reason for it is unknown.
        if ((uint32)section & 0x100)
            table = object->IdToObject(table);
        else
            table = object->IdToObject(table);
        section->object = table;
        ((StaticAtomMembers*)table)->Fixup((int)arena);
        arena->atomTable = section->object;
    }
    return 1;
}

// @ 0x011e4db0
void rw::core::arena::ArenaSectionAtoms::SetAtomTableAndUnfixIt(void* table, rwArena* arena)
{
    atomTable = table;
    if (table)
        atomTable = (void*)arena->ObjectToId((int)table);
}

// ------------------------------------------------------------------ all sections
// The size of the four sections and the manifest that lists them. The types section always holds 5
// built-in types and the external arenas section 3 built-in arenas.
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int nSize, unsigned int nAlignment) : m_size(nSize), m_alignment(nAlignment) {}
inline rw::ResourceDescriptor::ResourceDescriptor(unsigned int nSize, unsigned int nAlignment) { m_baseResourceDescriptors[0] = rw::BaseResourceDescriptor(nSize, nAlignment); }

// @ 0x011e4dd0
rw::ResourceDescriptor __cdecl rw_section_init_combined(uint32 typeCount, const uint32*, uint32 arenaCount, ArenaObject**)
{
    return rw::ResourceDescriptor(SubReferencesDescriptor().Size()
                                  + TypesDescriptor(typeCount + 5).Size()
                                  + ExternalArenasDescriptor(arenaCount + 3).Size()
                                  + ManifestDescriptor(4).Size()
                                  + AtomsDescriptor().Size(),
                              4);
}

inline Resource ResourceAt(void* memory)
{
    Resource resource;
    resource.base[0] = memory;
    resource.base[1] = 0;
    resource.base[2] = 0;
    resource.base[3] = 0;
    return resource;
}

inline ArenaSectionSubReferences* InitializeSubReferences(void* memory)
{
    uint32* words = (uint32*)memory;
    ((ArenaSection_s011e4a20*)memory)->type = FUN_011e21b0(0x10007);
    words[1] = 0;
    words[6] = 0;
    words[4] = 0;
    words[5] = 0;
    words[2] = 0;
    words[3] = 0;
    return (ArenaSectionSubReferences*)memory;
}

inline ArenaSection_s011e4a20* InitializeAtoms(void* memory)
{
    ArenaSection_s011e4a20* section = (ArenaSection_s011e4a20*)memory;
    section->type = FUN_011e21b0(0x10008);
    section->count = 0;
    section->object = 0;
    return section;
}

// @ 0x011e4e70
ArenaSection_s011e4a20* __cdecl rw_ArenaSectionsInitialize(Resource resource, uint32 typeCount, const uint32* typeIds,
                                                 uint32 arenaCount, ArenaObject** arenas)
{
    ArenaSection_s011e4a20* manifest = (ArenaSection_s011e4a20*)ArenaSectionManifest_Initialize(&resource, 4);
    ArenaSection_s011e4a20* types = rw_ArenaSectionTypes_Initialize(ResourceAt((char*)manifest + 0x1c), typeCount + 5);
    manifest->sections[0] = types;
    uint32 i;
    for (i = 0; i < typeCount; ++i)
        types->types[i + 5] = FUN_011e21b0(typeIds[i]);
    ArenaSection_s011e4a20* external =
        rw_ArenaSectionExternalArenas_Initialize(ResourceAt(&types->arenas[typeCount + 5]), arenaCount + 3);
    manifest->sections[1] = external;
    for (i = 0; i < arenaCount; ++i)
        SetExternalArena(external, i + 3, arenas[i]->id, arenas[i]);
    ArenaSectionSubReferences* references = InitializeSubReferences(&external->arenas[(arenaCount + 3) * 2]);
    manifest->sections[2] = (ArenaSection_s011e4a20*)references;
    manifest->sections[3] = InitializeAtoms(references + 1);
    return manifest;
}

// @ 0x011e5000
__declspec(noinline) uint32 __cdecl rw_sections_size(uint32 typeCount, uint32 arenaCount)
{
    const uint32 manifestSize = ManifestDescriptor(4).Size();
    ResourceDescriptor_s011e4a20 types = TypesDescriptor(typeCount);
    ResourceDescriptor_s011e4a20 external = ExternalArenasDescriptor(arenaCount);
    ResourceDescriptor_s011e4a20 references = SubReferencesDescriptor();
    ResourceDescriptor_s011e4a20 atoms = AtomsDescriptor();
    uint32 size = manifestSize;
    size = AlignUp(size, types.Alignment());
    size += types.Size();
    size = AlignUp(size, external.Alignment());
    size += external.Size();
    size = AlignUp(size, references.Alignment());
    size += references.Size();
    size = AlignUp(size, atoms.Alignment());
    size += atoms.Size();
    return size;
}

// @ 0x011e5090
uint32 __cdecl rw_sections_size_from(ArenaSection_s011e4a20* manifest)
{
    ArenaSection_s011e4a20** sections = manifest->sections;
    return rw_sections_size(sections[0]->count, sections[1]->count);
}

// @ 0x011e50b0
// Lifted from retail's machine code (match/slices/s011e50b0): byte-exact.
extern "C" int __cdecl FUN_011e50b0(int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int v_l16[4];
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1032;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)((int)0);
    t1007 = (int)((int)&v_l16);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    (*(int*)&v_l16[0]) = (int)(t1004);
    ArenaSectionManifest_Initialize((void*)t1007, 4);
    t1011 = (int)((int)&v_l16);
    t1012 = (int)(t1004 + (int)28);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    (*(int*)&v_l16[0]) = (int)(t1012);
    rw_ArenaSectionTypes_Initialize(*(Resource*)t1011, 5);
    t1016 = (int)(t1004 + (int)60);
    (*(int*)&v_l16[0]) = (int)(t1016);
    t1017 = (int)((int)&v_l16);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    rw_ArenaSectionExternalArenas_Initialize(*(Resource*)t1017, 3);
    t1021 = (int)(t1004 + (int)96);
    t1022 = (int)FUN_011e21b0((unsigned int)((int)65543));
    *(int*)((char*)(t1021)) = (int)(t1022);
    *(int*)((char*)(t1021) + 4) = (int)(t1006);
    *(int*)((char*)(t1021) + 24) = (int)(t1006);
    *(int*)((char*)(t1021) + 16) = (int)(t1006);
    *(int*)((char*)(t1021) + 20) = (int)(t1006);
    *(int*)((char*)(t1021) + 8) = (int)(t1006);
    *(int*)((char*)(t1021) + 12) = (int)(t1006);
    t1025 = (int)(t1004 + (int)124);
    t1026 = (int)FUN_011e21b0((unsigned int)((int)65544));
    *(int*)((char*)(t1025)) = (int)(t1026);
    *(int*)((char*)(t1025) + 4) = (int)(t1006);
    *(int*)((char*)(t1025) + 8) = (int)(t1006);
    t1029 = (int)(t1004 + (int)28);
    *(int*)((char*)(t1004) + 12) = (int)(t1029);
    t1030 = (int)(t1004 + (int)60);
    *(int*)((char*)(t1004) + 20) = (int)(t1021);
    *(int*)((char*)(t1004) + 16) = (int)(t1030);
    *(int*)((char*)(t1004) + 24) = (int)(t1025);
    t1032 = (int)(t1004);
    return (int)(t1032);
}

// ------------------------------------------------------------------ writing
__forceinline void WriteHeader(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    ArenaSectionFileHeader header = *(ArenaSectionFileHeader*)section;
    header.typeId = section->type->typeId;
    header.dataOffset = section->dataOffset - (uint32)section;
    arena->Write(&header, sizeof(header));
}

// @ 0x011e5170
void __cdecl rw_section_manifest_walk(ArenaSection_s011e4a20* section, uint32 param, Arena_s011e4a20* arena)
{
    WriteHeader(section, arena);
    uint32 i;
    for (i = 0; i < section->count; ++i) {
        uint32 offset = section->sectionOffsets[i] - (uint32)section;
        arena->Write(&offset, sizeof(offset));
    }
    for (i = 0; i < section->count; ++i) {
        ArenaSection_s011e4a20* entry = section->sections[i];
        entry->type->write(entry, param, arena);
    }
}

// @ 0x011e52b0
uint32 __cdecl rw_ArenaSectionManifest_Fixup(ArenaSection_s011e4a20* section, Arena_s011e4a20* arena)
{
    section->dataOffset += (uint32)section;
    for (uint32 i = 0; i < section->count; ++i) {
        section->sectionOffsets[i] = section->sectionOffsets[i] + (uint32)section;
        ArenaSection_s011e4a20* entry = section->sections[i];
        uint32 typeId = entry->typeId;
        ArenaTypeReg* type = FUN_011e21b0(typeId);
        type->fixup(entry, arena);
        entry->type = type;
    }
    return 1;
}

