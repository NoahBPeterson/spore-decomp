// Slice s011e4a20 -- RenderWare 4 core: rw::core::arena section (de)serialization.
// Range 0x011e4a20..0x011e59e0.  Module: Native Release/rwarenasections.obj
// (RenderWare 4 core, built with VC .NET 2003, cl 13.10).
//
// Flags: /vc71 /O2 /MD /Gy /TP.  Names without a symbol in symbols/ (the descriptor and section
// types, their members and the inline helpers) are inferred from what the code does.
#include "types.h"
#include <string.h>

typedef unsigned char      uint8;
typedef unsigned short     uint16;
typedef unsigned int       uint32;
typedef int                int32;

struct Arena;
struct ArenaSection;
struct ArenaTypeReg;
struct Resource;

// ------------------------------------------------------------------ extern callees
ArenaTypeReg* __cdecl FUN_011e21b0(uint32 typeId);           // rw_FindTypeReg
void   __cdecl FUN_011e45c0(void* typeReg);                  // rw_BaseResourceSetupTypeRegPtrs
ArenaSection* __cdecl FUN_011e4910(const Resource& resource, uint32 n); // ArenaSectionManifest::Initialize
ArenaTypeReg* __cdecl FUN_011e22c0(uint32 typeId);           // ArenaTypeRegGetType
uint32 __cdecl FUN_011e5ff0(const char* s, int n);           // string length helper
uint32 __cdecl FUN_011e8b20(char* dst, const char* src);     // StringCopy
uint32 __cdecl FUN_011e8c40(const char* s);                  // string length
char*  __cdecl FUN_011e8c60(const char* s, int c);           // string find-char
void   __cdecl FUN_011ea8f0(void* p, uint32 n);              // free
void*  __cdecl FUN_011e6d20(uint32 size);                    // operator new
void   __cdecl FUN_011e07ef(void* fn);                       // atexit

extern uint32 g_atomInitFlag;       // 0x016f4b00
extern uint32 g_atomInitFlag2;      // 0x016f4b04
extern void*  g_atomListHead;       // 0x016f4af4
extern uint8  g_atomHeadStorage[];  // 0x016f4afc

void __cdecl FUN_013cb3f0();        // atexit trampoline (0x013cb3f0)

// ------------------------------------------------------------------ resource descriptors
inline uint32 AlignUp(uint32 value, uint32 alignment)
{
    if (alignment > 1) {
        alignment--;
        value = (value + alignment) & ~alignment;
    }
    return value;
}

struct BaseResourceDescriptor {
    uint32 size;                    // +0x00
    uint32 alignment;               // +0x04

    BaseResourceDescriptor() : size(0), alignment(1) {}
    BaseResourceDescriptor(const uint32& s, const uint32& a) : size(s), alignment(a) {}

    // Append a block of s bytes at alignment a.
    __forceinline void Append(uint32 s, uint32 a)
    {
        *(volatile uint32*)&size = AlignUp(size, a);
        alignment = alignment > a ? alignment : a;
        size += s;
    }
};

// Memory needed by a resource: one size/alignment pair per memory type (0x20 bytes).
struct ResourceDescriptor {
    BaseResourceDescriptor base[4];

    ResourceDescriptor() {}
    ResourceDescriptor(const uint32& size, const uint32& alignment)
    {
        base[0] = BaseResourceDescriptor(size, alignment);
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
    Arena* (__cdecl* getDescriptor)(ArenaSection* section, Arena* arena);       // +0x04
    void   (__cdecl* write)(ArenaSection* section, uint32 param, Arena* arena); // +0x08
    uint32 (__cdecl* fixup)(ArenaSection* section, Arena* arena);               // +0x0c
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
struct ArenaSection {
    union {
        uint32        typeId;
        ArenaTypeReg* type;
    };                              // +0x00
    uint32 count;                   // +0x04
    union {
        uint32         dataOffset;
        uint32*        ids;         // external arenas: arena ids
        ArenaTypeReg** types;       // types
        ArenaSection** sections;    // manifest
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

inline ResourceDescriptor ManifestDescriptor(uint32 count)
{
    return ResourceDescriptor(count * 4 + 0xc, 4);
}

inline ResourceDescriptor TypesDescriptor(uint32 count)
{
    return ResourceDescriptor(count * 4 + 0xc, 4);
}

inline ResourceDescriptor ExternalArenasDescriptor(uint32 count)
{
    return ResourceDescriptor(count * 8 + 0xc, 4);
}

inline ResourceDescriptor SubReferencesDescriptor()
{
    return ResourceDescriptor(0x1c, 4);
}

inline ResourceDescriptor AtomsDescriptor()
{
    return ResourceDescriptor(0xc, 4);
}

// ------------------------------------------------------------------ path holder
struct ArenaPathPiece {
    const char* start;              // +0x00
    uint32      length;             // +0x04
};

struct ArenaPathHolder {
    uint8  pad00[0x14];
    char*  base;                    // +0x14
    uint32 baseLen;                 // +0x18
    uint32 count;                   // +0x1c
    ArenaPathPiece* pieces;                  // +0x20

    void Split(const char* path);   // 0x011e5900
};

// ------------------------------------------------------------------ arena serializer
// State of one arena being written or fixed up. Only the fields this file touches are modelled.
struct Arena {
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
    BaseResourceDescriptor written; // +0xc0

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
    ArenaSection* ExternalArenas(); // 0x011e22a0
    void*         ObjectToId(void* obj);    // 0x011e3c30
};

// rw::core::atom::StaticAtomTable -- only the thunked Fixup is needed.
struct AtomTable {
    uint32 pad00;
    uint32 Fixup(Arena* arena);     // 0x011eb040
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

// ------------------------------------------------------------------ types section
// @ 0x011e4a20
ArenaSection* __cdecl rw_ArenaSectionTypes_Initialize(const Resource& resource, uint32 count)
{
    ArenaSection* section = (ArenaSection*)resource.base[0];
    memset(section, 0, TypesDescriptor(count).Size());
    section->type = FUN_011e21b0(0x10005);
    section->count = count;
    section->types = (ArenaTypeReg**)section->arenas;
    section->types[0] = FUN_011e21b0(0);
    section->types[4] = FUN_011e21b0(0x10010);
    FUN_011e45c0(&section->types);
    return section;
}

// @ 0x011e4aa0
Arena* __cdecl rw_section_types_advance(ArenaSection* section, Arena* arena)
{
    arena->size += TypesDescriptor(section->count).Size();
    return arena;
}

// ------------------------------------------------------------------ external arenas section
// @ 0x011e4ad0
ResourceDescriptor __cdecl rw_section_init_table12(uint32 count)
{
    return ExternalArenasDescriptor(count);
}

inline void SetExternalArena(ArenaSection* section, uint32 i, uint32 id, ArenaObject* arena)
{
    section->ids[i] = id;
    section->arenas[i] = arena;
}

// @ 0x011e4b20
ArenaSection* __cdecl rw_ArenaSectionExternalArenas_Initialize(const Resource& resource, uint32 count)
{
    ArenaSection* section = (ArenaSection*)resource.base[0];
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
Arena* __cdecl rw_section_ext_advance(ArenaSection* section, Arena* arena)
{
    arena->size += ExternalArenasDescriptor(section->count).Size();
    return arena;
}

// ------------------------------------------------------------------ subreferences and atoms sections
// @ 0x011e4be0
ResourceDescriptor __cdecl rw_section_init_table1c()
{
    return SubReferencesDescriptor();
}

// @ 0x011e4c30
ResourceDescriptor __cdecl rw_section_init_table0c()
{
    return AtomsDescriptor();
}

// @ 0x011e4c80
Arena* __cdecl rw_section_pad_advance(ArenaSection* section, Arena* arena)
{
    section->object = 0;
    arena->size = AlignUp(arena->size, AtomsDescriptor().Alignment());
    arena->size += AtomsDescriptor().Size();
    return arena;
}

// @ 0x011e4cd0
void __cdecl rw_ArenaSectionAtoms_Refix(ArenaSection* section, uint32, Arena* arena)
{
    ArenaSectionFileHeader header = *(ArenaSectionFileHeader*)section;
    header.typeId = section->type->typeId;
    arena->Write(&header, sizeof(header));
    if (section->object)
        section->object = arena->object->IdToObject(section->object);
}


// @ 0x011e4d70
uint32 __cdecl rw_ArenaSectionAtoms_Fixup(ArenaSection* section, Arena* arena)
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
        ((AtomTable*)table)->Fixup(arena);
        arena->atomTable = section->object;
    }
    return 1;
}

struct AtomsSection {
    uint8  pad00[8];
    void*  atomTable;               // +0x08

    void SetAtomTable(void* table, Arena* arena);   // 0x011e4db0
};

// @ 0x011e4db0
void AtomsSection::SetAtomTable(void* table, Arena* arena)
{
    atomTable = table;
    if (table)
        atomTable = arena->ObjectToId(table);
}

// ------------------------------------------------------------------ all sections
// The size of the four sections and the manifest that lists them. The types section always holds 5
// built-in types and the external arenas section 3 built-in arenas.
// @ 0x011e4dd0
ResourceDescriptor __cdecl rw_section_init_combined(uint32 typeCount, uint32, uint32 arenaCount)
{
    return ResourceDescriptor(SubReferencesDescriptor().Size()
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
    ((ArenaSection*)memory)->type = FUN_011e21b0(0x10007);
    words[1] = 0;
    words[6] = 0;
    words[4] = 0;
    words[5] = 0;
    words[2] = 0;
    words[3] = 0;
    return (ArenaSectionSubReferences*)memory;
}

inline ArenaSection* InitializeAtoms(void* memory)
{
    ArenaSection* section = (ArenaSection*)memory;
    section->type = FUN_011e21b0(0x10008);
    section->count = 0;
    section->object = 0;
    return section;
}

// @ 0x011e4e70
ArenaSection* __cdecl rw_ArenaSectionsInitialize(Resource resource, uint32 typeCount, const uint32* typeIds,
                                                 uint32 arenaCount, ArenaObject** arenas)
{
    ArenaSection* manifest = FUN_011e4910(resource, 4);
    ArenaSection* types = rw_ArenaSectionTypes_Initialize(ResourceAt((char*)manifest + 0x1c), typeCount + 5);
    manifest->sections[0] = types;
    uint32 i;
    for (i = 0; i < typeCount; ++i)
        types->types[i + 5] = FUN_011e21b0(typeIds[i]);
    ArenaSection* external =
        rw_ArenaSectionExternalArenas_Initialize(ResourceAt(&types->arenas[typeCount + 5]), arenaCount + 3);
    manifest->sections[1] = external;
    for (i = 0; i < arenaCount; ++i)
        SetExternalArena(external, i + 3, arenas[i]->id, arenas[i]);
    ArenaSectionSubReferences* references = InitializeSubReferences(&external->arenas[(arenaCount + 3) * 2]);
    manifest->sections[2] = (ArenaSection*)references;
    manifest->sections[3] = InitializeAtoms(references + 1);
    return manifest;
}

// @ 0x011e5000
__declspec(noinline) uint32 __cdecl rw_sections_size(uint32 typeCount, uint32 arenaCount)
{
    ResourceDescriptor types = TypesDescriptor(typeCount);
    ResourceDescriptor external = ExternalArenasDescriptor(arenaCount);
    uint32 size = ManifestDescriptor(4).Size();
    size = AlignUp(size, types.Alignment()) + types.Size();
    size = AlignUp(size, external.Alignment()) + external.Size();
    size = AlignUp(size, SubReferencesDescriptor().Alignment()) + SubReferencesDescriptor().Size();
    size = AlignUp(size, AtomsDescriptor().Alignment()) + AtomsDescriptor().Size();
    return size;
}

// @ 0x011e5090
uint32 __cdecl rw_sections_size_from(ArenaSection* manifest)
{
    ArenaSection** sections = manifest->sections;
    return rw_sections_size(sections[0]->count, sections[1]->count);
}

// @ 0x011e50b0
ArenaSection* __cdecl rw_NullSections_Initialize(const Resource& resource)
{
    char* memory = (char*)resource.base[0];
    ArenaSection* manifest = (ArenaSection*)memory;
    FUN_011e4910(ResourceAt(memory), 4);
    rw_ArenaSectionTypes_Initialize(ResourceAt(memory + 0x1c), 5);
    rw_ArenaSectionExternalArenas_Initialize(ResourceAt(memory + 0x3c), 3);
    ArenaSectionSubReferences* references = InitializeSubReferences(memory + 0x60);
    ArenaSection* atoms = InitializeAtoms(memory + 0x7c);
    ArenaSection** sections = (ArenaSection**)manifest->arenas;
    sections[0] = (ArenaSection*)(memory + 0x1c);
    sections[2] = (ArenaSection*)references;
    sections[1] = (ArenaSection*)(memory + 0x3c);
    sections[3] = atoms;
    return manifest;
}

// ------------------------------------------------------------------ writing
__forceinline void WriteHeader(ArenaSection* section, Arena* arena)
{
    ArenaSectionFileHeader header = *(ArenaSectionFileHeader*)section;
    header.typeId = section->type->typeId;
    header.dataOffset = section->dataOffset - (uint32)section;
    arena->Write(&header, sizeof(header));
}

// @ 0x011e5170
void __cdecl rw_section_manifest_walk(ArenaSection* section, uint32 param, Arena* arena)
{
    WriteHeader(section, arena);
    uint32 i;
    for (i = 0; i < section->count; ++i) {
        uint32 offset = section->sectionOffsets[i] - (uint32)section;
        arena->Write(&offset, sizeof(offset));
    }
    for (i = 0; i < section->count; ++i) {
        ArenaSection* entry = section->sections[i];
        entry->type->write(entry, param, arena);
    }
}

// @ 0x011e52b0
uint32 __cdecl rw_ArenaSectionManifest_Fixup(ArenaSection* section, Arena* arena)
{
    section->dataOffset += (uint32)section;
    for (uint32 i = 0; i < section->count; ++i) {
        section->sectionOffsets[i] = section->sectionOffsets[i] + (uint32)section;
        ArenaSection* entry = section->sections[i];
        uint32 typeId = entry->typeId;
        ArenaTypeReg* type = FUN_011e21b0(typeId);
        type->fixup(entry, arena);
        entry->type = type;
    }
    return 1;
}

// @ 0x011e5310
void __cdecl rw_ArenaSectionTypes_Fixup(ArenaSection* section, uint32, Arena* arena)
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

struct ExternalArenaRecord {
    uint8  pad00[0x1c];
    uint32 fileId;                  // +0x1c
};

// @ 0x011e54a0
void __cdecl rw_ArenaSectionExternalArenas_ser(ArenaSection* section, uint32, Arena* arena)
{
    WriteHeader(section, arena);
    for (uint32 i = 0; i < section->count; ++i) {
        uint32 fileId = ((ExternalArenaRecord*)section->arenas[i])->fileId;
        arena->Write(&fileId, sizeof(fileId));
    }
    arena->Pad(section->count * 4);     // room for the arena pointers
}

// ------------------------------------------------------------------ fixup
// @ 0x011e5610
uint32 __cdecl rw_ArenaSectionAtoms_serialize(ArenaSection* section, Arena* arena)
{
    section->dataOffset += (uint32)section;
    SetExternalArena(section, 0, arena->object->id, arena->object);
    ArenaObject* shared = ArenaManager().Data()->arena;
    SetExternalArena(section, 1, shared->id, shared);
    char* base = (char*)arena->HeaderLookup();
    uint32 headerOffset = arena->object->headerOffset;
    section->ids[2] = (uint32)(base + headerOffset) + ((ArenaHeader*)(base + headerOffset))->idOffset;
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
uint32 __cdecl rw_ArenaSectionAtoms_fixup(ArenaSectionSubReferences* section, Arena* arena)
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

uint32 __cdecl FUN_011e5430(ArenaSection* section, Arena* arena);                 // 0x011e5430
Arena* __cdecl FUN_011e4970(ArenaSection* section, Arena* arena);                 // 0x011e4970
Arena* __cdecl FUN_011e4670(ArenaSection* section, Arena* arena);                 // 0x011e4670
void   __cdecl FUN_011e4680(ArenaSection* section, uint32 param, Arena* arena);   // 0x011e4680

// ------------------------------------------------------------------ registration
// @ 0x011e5750
void __cdecl rw_register_section_fixups(void)
{
    FUN_011e22c0(0x10004)->fixup = rw_ArenaSectionManifest_Fixup;
    FUN_011e22c0(0x10005)->fixup = FUN_011e5430;
    FUN_011e22c0(0x10006)->fixup = rw_ArenaSectionAtoms_serialize;
    FUN_011e22c0(0x10007)->fixup = (uint32 (__cdecl*)(ArenaSection*, Arena*))rw_ArenaSectionAtoms_fixup;
    FUN_011e22c0(0x10008)->fixup = rw_ArenaSectionAtoms_Fixup;
}

// @ 0x011e57b0
void __cdecl rw_register_section_writers(void)
{
    ArenaTypeReg* type = FUN_011e22c0(0x10004);
    type->getDescriptor = FUN_011e4970;
    type->write = rw_section_manifest_walk;
    type = FUN_011e22c0(0x10005);
    type->getDescriptor = rw_section_types_advance;
    type->write = rw_ArenaSectionTypes_Fixup;
    type = FUN_011e22c0(0x10006);
    type->getDescriptor = rw_section_ext_advance;
    type->write = rw_ArenaSectionExternalArenas_ser;
    type = FUN_011e22c0(0x10007);
    type->getDescriptor = FUN_011e4670;
    type->write = FUN_011e4680;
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

// @ 0x011e5900
void ArenaPathHolder::Split(const char* path)
{
    FUN_011ea8f0(base, baseLen);
    FUN_011ea8f0(pieces, count * 8);
    FUN_011e8b20(base, path);
    char* it = base;
    char* hold;
    unsigned i = 0;
    for (;;) {
        hold = it;
        if (it == 0)
            break;
        it = FUN_011e8c60(it, ';');
        if (it != 0) {
            char c = it[-1];
            *it = 0;
            if (c == '/' || c == '\\')
                it[-1] = 0;
            ++it;
        }
        pieces[i].start = hold;
        pieces[i].length = FUN_011e5ff0(hold, 0);
        ++i;
    }
    char* end = (char*)pieces[i - 1].start;
    end = end + FUN_011e8c40(end);
    if (end[-1] == '/' || end[-1] == '\\')
        end[-1] = 0;
}

// ------------------------------------------------------------------ rw stream
// The 0x130-byte file system stream; only its list link is touched here.
struct FileStream {
    FileStream* next;               // +0x00
    uint8       pad04[0x12c];

    FileStream(void* allocator, void* flags);           // 0x011e5e90
    static void* operator new(size_t size) { return FUN_011e6d20(size); }
};

struct FileStreamList {
    FileStream* head;               // +0x00
    FileStream* tail;               // +0x04
    uint32      count;              // +0x08

    void PushBack(FileStream* stream)
    {
        FileStream* last = tail;
        stream->next = 0;
        tail = stream;
        ++count;
        if (!last)
            head = stream;
        else
            last->next = stream;
    }
};

extern FileStreamList* g_streamListHead;    // 0x016f4b0c

// @ 0x011e59b0
void __stdcall rw_stream_push(void* allocator, void* flags)
{
    FileStream* stream = new FileStream(allocator, flags);
    g_streamListHead->PushBack(stream);
}
