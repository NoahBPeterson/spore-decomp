// RenderWare arena unfix/refix pipeline (rw::core::arena): the dev build's rwarena.obj.
//
// Layout as read off the retail code:
//   * ArenaStream carries a 0x6c-byte RefixContextImpl_s011e2b30 at +0x0c; the arena pointer is at +0x78,
//     the write offset at +0x7c, the original offset at +0x9c, the dict cursors at +0xa0/+0xa8, the
//     atom table at +0xb0, the four resource descriptors at +0xc0 and the atom singleton at +0xe0;
//   * UnfixContextImpl_s011e2b30 is the stack context the unfix pass fills in: arena +0x00, types +0x04,
//     external arenas +0x08, subreferences +0x0c, atom table +0x10, atom callback +0x14,
//     iterator +0x1c, base +0x20, size +0x24, extra size +0x28, alignment +0x2c.
#include <string.h>
struct ArenaSection_s011e4a20;
unsigned int rw_sections_size_from(ArenaSection_s011e4a20 *);
struct ArenaSection_s011e4a20;
struct Arena_s011e4a20;
void rw_section_manifest_walk(ArenaSection_s011e4a20 *, unsigned int, Arena_s011e4a20 *);
void rw_register_section_fixups();
void rw_register_section_writers();
struct ArenaSection_s011e4a20;
struct Arena_s011e4a20;
unsigned int rw_ArenaSectionManifest_Fixup(ArenaSection_s011e4a20 *, Arena_s011e4a20 *);
unsigned int * rw_ArenaTypeRegistry_Open(int, int);
void * rw_atom_singleton_get();

// FNV-1a style integer hash and its seed (RW4 core, shared with the arena hash maps).
unsigned int rw_HashUInt(unsigned int nValue, unsigned int nSeed);   // 0x011e4540
extern unsigned int g_rwHashSeed;                                    // 0x014f64ac

// RenderWare arena alignment state; same layout as SizeAndAlignment_s011e2b30. It stays a separate type: defining
// SizeAndAlignment_s011e2b30::AlignTo in this file changes how UnfixNext (which calls it) is compiled.
struct AlignInfo {
    unsigned int current;
    unsigned int alignment;
    unsigned int AlignUpTo(const AlignInfo* other);                  // 0x011e20a0
    unsigned int Advance(const AlignInfo* other);                    // 0x011e20d0
    // Appends a block: rounds up to its alignment, keeps the larger alignment, then adds its size.
    __forceinline void Append(const AlignInfo& part)
    {
        unsigned int cur = current;
        const unsigned int align = part.alignment;
        if (align > 1) {
            const unsigned int mask = align - 1;
            cur += mask;
            cur &= ~mask;
        }
        current = cur;
        alignment = alignment > part.alignment ? alignment : part.alignment;
        current = part.current + cur;
    }
};

namespace rw {
namespace core {
namespace arena {

struct rwArena;
struct ArenaStream;
struct UnfixContextImpl_s011e2b30;
struct RefixContextImpl_s011e2b30;
struct AtomSingleton;
struct UnfixRefixAtoms;
}}} struct RwArenaSubrefsData; namespace rw { namespace core { namespace arena { using ::RwArenaSubrefsData;
struct DynamicAtomTable_s011e2b30;
struct ArenaSectionTypes;
struct ArenaSectionExternalArenas;
}}} struct ArenaSectionSubreferences; namespace rw { namespace core { namespace arena { using ::ArenaSectionSubreferences;
struct ArenaSectionAtoms;
struct ArenaSectionManifest_s011e2b30;
struct ArenaDictEntry_s011e2b30;
struct ArenaTypeRecord;
struct ArenaSectionHeader;
struct ArenaSectionList;
struct AtomTableRoot;


// {base, alignment} pair, 8 bytes: the ctors fill four of them with {0, 1}.
struct SizeAndAlignment_s011e2b30
{
    unsigned int mnBase;                // +0x00  size, offset or base value
    unsigned int mnAlignment;           // +0x04

    SizeAndAlignment_s011e2b30() : mnBase(0), mnAlignment(1) {}
    void AlignTo(const SizeAndAlignment_s011e2b30& part)                       // 0x011e20a0 (AlignInfo::AlignUpTo below)
    {
        ((::AlignInfo*)this)->AlignUpTo((const ::AlignInfo*)&part);
    }
    void Append(const SizeAndAlignment_s011e2b30& part);                       // 0x011e20d0
    SizeAndAlignment_s011e2b30(unsigned int nBase, unsigned int nAlign)
        : mnBase(nBase), mnAlignment(nAlign) {}

    // Rounds the size up and keeps the larger alignment.
    void Align(unsigned int nAlign)
    {
        unsigned int nSize = mnBase;
        unsigned int nMask = nAlign;
        if (nMask > 1)
        {
            --nMask;
            nSize += nMask;
            nSize &= ~nMask;
        }
        mnBase = nSize;
        mnAlignment = mnAlignment > nAlign ? mnAlignment : nAlign;
    }

    // Appends a block: rounds up to its alignment, keeps the larger alignment, then adds its size.
    void Add(const SizeAndAlignment_s011e2b30& part)
    {
        mnBase = (mnBase + part.mnAlignment - 1) & ~(part.mnAlignment - 1);
        mnAlignment = mnAlignment > part.mnAlignment ? mnAlignment : part.mnAlignment;
        mnBase += part.mnBase;
    }
};

// The engine's per-pool descriptor and resource blocks: every slot is initialised, then slot 0 is set again.
}}} using namespace ::rw::core::arena; struct ArenaDescriptor
{
    SizeAndAlignment_s011e2b30 m_slots[4];

    ArenaDescriptor() { m_slots[0].mnBase = 0; m_slots[0].mnAlignment = 1; }
    operator SizeAndAlignment_s011e2b30*() { return m_slots; }
    ArenaDescriptor(unsigned int nSize, unsigned int nAlign) { m_slots[0] = SizeAndAlignment_s011e2b30(nSize, nAlign); }
    ArenaDescriptor(const SizeAndAlignment_s011e2b30& first) { m_slots[0] = first; }               // 0x006c1320 (folded with a twin)
}; namespace rw { namespace core { namespace arena { using ::ArenaDescriptor;

struct BaseResources_s011e2b30
{
    void* m_slots[4];

    BaseResources_s011e2b30()
    {
        for (unsigned int i = 0; i < 4; ++i)
            m_slots[i] = 0;
        m_slots[0] = 0;
    }
    operator void**() { return m_slots; }
};

// One arena dictionary entry (0x18 bytes): type id 0 marks a free entry.
struct ArenaDictEntry_s011e2b30
{
    void* mpBase;                       // +0x00
    void* mpReloc;                      // +0x04  offset the resource was written at
    unsigned int mnSize;                // +0x08
    unsigned int mnAlign;               // +0x0c
    unsigned int mnTypeIndex;           // +0x10
    unsigned int mnTypeId;              // +0x14
};

// Type record of the manifest: type id, refix callback (+0x08) and fixup callback (+0x0c).
struct ArenaTypeRecord
{
    unsigned int mnTypeId;              // +0x00
    unsigned int mnValue;               // +0x04
    unsigned int (*mpRefixCB)(void* pBase, void* pOffset, ArenaStream* pIterator);  // +0x08
    unsigned int (*mpFixupCB)(void* pBase, ArenaStream* pIterator);                 // +0x0c
    void (*mpDestructCB)(void* pBase);                                              // +0x10
};

// One unfixed subreference record, 8 bytes (index 0x800000 | n).
struct SubreferenceRecord
{
    unsigned int mnObjectId;            // +0x00
    unsigned int mnOffset;              // +0x04
};

struct AtomTableEntry
{
    unsigned int mnKey;                 // +0x00
    unsigned int mnValue;               // +0x04
};

// Root of the global atom table (0x016f2984), followed by the 0x400-entry table itself.
struct AtomTableRoot
{
    unsigned int mnFirst;               // +0x00
    unsigned int mnSecond;              // +0x04
    unsigned int mnThird;               // +0x08
    __declspec(noinline) AtomTableRoot* Build(AtomTableEntry* pEntries, unsigned int nCount);   // 0x011e29c0
};

// The allocator interface the refix pass reaches through the atom singleton (vtable slot 1).
struct AtomSingleton
{
    virtual void Release();                                         // slot 0
    virtual void Allocate(void* pOut, const SizeAndAlignment_s011e2b30* pRequests,
                          unsigned int nFlags);                     // slot 1
    virtual void Free(void* pBlocks);                               // slot 2
};

// Subreference bookkeeping of one iterator (at ArenaStream + 0xe4).
}}} using namespace ::rw::core::arena; struct RwArenaAllocator;
struct Subrefs_410
{
    char mData[0x40];                                               // +0x00  the record table, then the dictionary
    Subrefs_410(RwArenaAllocator* a);                               // 0x011eb410
};
struct RwArenaSubrefsData : Subrefs_410
{
    RwArenaSubrefsData(AtomSingleton* pSingleton) : Subrefs_410((RwArenaAllocator*)pSingleton) {}
    unsigned int AddNewSubreference();                              // 0x011eb490
    SubreferenceRecord* GetRecords();                               // 0x011eb150
    ArenaDictEntry_s011e2b30* GetDict();                                      // 0x011eb160
    unsigned int Size();                                            // 0x011eb170
    void releaseBlocks();                                           // 0x011eb180
};
struct Elem;
struct ArrayOwner
{
    Elem** mArray;                                                  // +0x00
    unsigned int mCount;                                            // +0x04
    void* mAlloc;                                                   // +0x08

    void Init(void* alloc);                                         // 0x011eaaf0
    void Clear();                                                   // 0x011eab70
}; namespace rw { namespace core { namespace arena { 

// Atom table of one iterator (at ArenaStream + 0xb0).
struct DynamicAtomTable_s011e2b30 : ArrayOwner
{
};

struct ArenaSectionTypes
{
    char mPad_00[0x08];                 // +0x00
    ArenaTypeRecord** mpTypes;          // +0x08
};

// External-arena dictionary: the section holds a resource-arena block whose dict is at +0x08.
struct DynamicArenaDict
{
    char mPad_00[0x08];                 // +0x00
    ArenaDictEntry_s011e2b30* mpDict;             // +0x08
};

struct ArenaSectionExternalArenas
{
    unsigned int mn00;                          // +0x00
    unsigned int mnCount;                       // +0x04  number of external arenas
    DynamicArenaDict* mpResourceArenas;         // +0x08
    rwArena* mpArenas[1];                         // +0x0c  the external arenas

    void SetLocalArena(rwArena* pArena, ::ArenaSectionSubreferences* pSubrefs);   // 0x011e4640
};

}}} using namespace ::rw::core::arena; struct ArenaSectionSubreferences
{
    char mPad_00[0x10];                 // +0x00
    ArenaDictEntry_s011e2b30* mpDict;             // +0x10
    SubreferenceRecord* mpRecords;      // +0x14
    unsigned int mnCount;               // +0x18

    void UnfixData(ArenaStream* pIterator);                        // 0x011e4720
    void RefixData(ArenaStream* pIterator);                        // 0x011e4820
}; namespace rw { namespace core { namespace arena { 

struct ArenaSectionAtoms
{
    void SetAtomTableAndUnfixIt(void* pTable, rwArena* pArena); // 0x011e4db0
};

struct ArenaSectionManifest_s011e2b30;

// Type record of the section manifest: its id, then the callback that unfixes the section.
struct ArenaSectionManifestType
{
    unsigned int mnTypeId;              // +0x00
    void (*mpUnfixCB)(ArenaSectionManifest_s011e2b30* pManifest, UnfixContextImpl_s011e2b30* pContext);   // +0x04
};

struct ArenaSectionManifest_s011e2b30
{
    ArenaSectionManifestType* mpType;   // +0x00

    ArenaSectionTypes* Types();                                      // 0x011e4600
    ArenaSectionExternalArenas* ExternalArenas();                    // 0x011e4610
    ArenaSectionSubreferences* Subreferences();                      // 0x011e4620
    ArenaSectionAtoms* Atoms();                                      // 0x011e4630
};

// Reference-fixup context, embedded in the iterator at +0x0c (0x6c bytes).
struct RefixContextImpl_s011e2b30
{
    ArenaDescriptor m_descriptors;   // +0x00  requested resource descriptors
    void (*mpWriteCB)(const void* pData, unsigned int nSize, unsigned int nDelta);            // +0x20
    void (*mpWriteCBWithData)(const void* pData, unsigned int nSize, unsigned int nDelta,
                              void* pContext);                                                // +0x24
    void* mpWriteCBData;                // +0x28
    void* mp2c;                         // +0x2c
    BaseResources_s011e2b30 mpBaseResources;      // +0x30
    ArenaDescriptor m_sizes;         // +0x40  sizes written per resource descriptor
    void* mpAtomTable;                  // +0x60
    UnfixRefixAtoms* mpAtomCallback;    // +0x64
    void* mpBaseObjectPtr;              // +0x68

    RefixContextImpl_s011e2b30();
    ArenaStream* Iterator();
    void Write(const void* pData, unsigned int nSize, unsigned int nDelta)
    {
        if (mpWriteCB != 0)
            mpWriteCB(pData, nSize, nDelta);
        else
            mpWriteCBWithData(pData, nSize, nDelta, mpWriteCBData);
    }
    void Init(SizeAndAlignment_s011e2b30* pDescriptors);                       // 0x011e2d50
    void Serialize(ArenaDictEntry_s011e2b30* pEntry);                          // 0x011e2e40
};

// The unfix context the unfix pass hands to the section serializers.
struct UnfixContextImpl_s011e2b30
{
    rwArena* mpArena;                     // +0x00
    ArenaSectionTypes* mpTypes;         // +0x04
    ArenaSectionExternalArenas* mpExternalArenas;       // +0x08
    ArenaSectionSubreferences* mpSubrefs;               // +0x0c
    DynamicAtomTable_s011e2b30* mpAtomTable;      // +0x10
    UnfixRefixAtoms* mpAtomCallback;    // +0x14
    unsigned int mnFlags;               // +0x18
    ArenaStream* mpIterator;          // +0x1c
    unsigned int mnBase;                // +0x20
    unsigned int mnSize;                // +0x24
    unsigned int mnExtraSize;           // +0x28
    unsigned int mnAlignment;           // +0x2c

    __declspec(noinline) int FindBaseObject(rwArena* pArena, unsigned int id, unsigned int* pOut);   // 0x011e2500
    int FindExistingSubObject(unsigned int id, unsigned int* pOut);                  // 0x011e25d0
    int FindNewSubObject(rwArena* pArena, unsigned int id,
                         unsigned int* pOut, unsigned int* pExtra);                  // 0x011e2560
    unsigned int AddSubref(void* pBase, unsigned int nObjectId, unsigned int nOffset);   // 0x011e2c60
    void Serialize(ArenaDictEntry_s011e2b30* pEntry);                          // 0x011e21e0
    // the original calls out to 0x011e3ac0; keep it out of line
    __declspec(noinline) void Serialize(int* value);                 // 0x011e3ac0
};

struct rwArena
{
    char mPad_00[0x1c];                 // +0x00
    int m_id;                           // +0x1c
    unsigned int mnUsed;                // +0x20
    unsigned int mnNumUsed;             // +0x24
    int m_field28;                      // +0x28
    int m_field2c;                      // +0x2c
    ArenaDictEntry_s011e2b30* mpDict;             // +0x30
    ArenaSectionManifest_s011e2b30* mpSections;   // +0x34
    int m_base38;                       // +0x38  original base address of the loaded block
    UnfixContextImpl_s011e2b30* mpUnfixContext;   // +0x3c
    int m_field40;                      // +0x40
    ArenaDescriptor mDescriptor;        // +0x44
    ArenaDescriptor mUsedDescriptor;    // +0x64
    union
    {
        int m_slot;                     // +0x84  the manager registration slot this arena is in
        unsigned int mResource[4];      // +0x84
    };
    int* mpGroup;                       // +0x94

    __declspec(noinline) unsigned int AddObject(BaseResources_s011e2b30* pOut, unsigned int nType,
                                                const ArenaDescriptor* pSize);   // 0x011e3300
    unsigned int UnfixStart(ArenaStream* pIterator, unsigned int nOffset);              // 0x011e3350

    static unsigned int UnfixNext(ArenaStream* pIterator);        // 0x011e34d0
    __declspec(noinline) static unsigned int RefixStart(ArenaStream* pIterator);       // 0x011e3780
    static unsigned int RefixStart(ArenaStream* pIterator,
                                   void (*pWriteCB)(const void*, unsigned int, unsigned int));   // 0x011e3c50
    static unsigned int RefixNext(ArenaStream* pIterator);        // 0x011e3940
    static unsigned int FixupNext(ArenaStream* pIterator);                // 0x011e39e0
    static ArenaDescriptor GetResourceDescriptor(unsigned int nCount,
                                      unsigned int nFlags, void* pUnused,
                                      ArenaSectionList* pManifest,
                                      SizeAndAlignment_s011e2b30* pExtra, void* pManager);    // 0x011e3190
    __declspec(noinline) static void WriteDictionary(rwArena* pArena, ArenaStream* pIterator);   // 0x011e2760
    int GetExportedObjectByIndex(unsigned int nIndex, struct ArenaExportedObject_s011e28e0* pOut);   // 0x011e28e0
    int ObjectToId(int id);                                         // 0x011e3c30
    void* IdToObject(unsigned int id);                              // 0x011e2300
    __declspec(noinline) static unsigned int DestructNext(ArenaStream* pIterator);   // 0x011e2330
    void Release();                                                 // 0x011e40a0
};

// Where the iterator keeps the cursor it hands to the section callbacks (+0x80, 0x1c bytes).
struct ArenaStreamCursor
{
    rwArena** mpArenaPtr;                 // +0x00
    unsigned int* mpOrigOffsetPtr;      // +0x04
    ArenaDictEntry_s011e2b30** mpDictStartPtr;    // +0x08
    void** mpA4Ptr;                     // +0x0c
    unsigned int* mpDictEntryPtr;       // +0x10
    void (**mpWriteCBPtr)(const void*, unsigned int, unsigned int);   // +0x14

    ArenaStreamCursor(ArenaStream* pStream);
};
struct ArenaStreamSelf
{
    ArenaStream* mpSelf;              // +0x00
    ArenaStreamSelf(ArenaStream* pStream);
};

// The unfix/refix cursor handed around by the arena.
struct ArenaStream
{
    unsigned int* mpResult;             // +0x000  *mpResult is the fixup success flag
    void* mp004;                        // +0x004
    void* mp008;                        // +0x008
    RefixContextImpl_s011e2b30 mRefix;            // +0x00c
    rwArena* mpArena;                     // +0x078
    unsigned int mnOffset;              // +0x07c
    ArenaStreamCursor mCursor;          // +0x080
    ArenaStreamSelf mSelf;              // +0x098
    unsigned int mnOrigOffset;          // +0x09c
    ArenaDictEntry_s011e2b30* mpDictStart;        // +0x0a0
    void* mpA4;                         // +0x0a4
    unsigned int mnDictEntry;           // +0x0a8
    bool mbArenaLocalAtomTableAdded;    // +0x0ac
    char mPad_0ad[0x03];                // +0x0ad
    DynamicAtomTable_s011e2b30 mAtomTable;        // +0x0b0
    UnfixRefixAtoms* mpUnfixRefixAtoms; // +0x0bc
    ArenaDescriptor mResourceDescriptor;   // +0x0c0
    AtomSingleton* mpAtomSingleton;     // +0x0e0
    RwArenaSubrefsData mSubreferences;    // +0x0e4
    BaseResources_s011e2b30 mBaseResources;       // +0x124

    ArenaStream();
    ArenaSectionExternalArenas* ExternalArenas();                    // 0x011e22a0
    void Detach();                                                   // 0x011e2690
    __declspec(noinline) void UpdateSubreferencesData();             // 0x011e26f0
    __declspec(noinline) void AddAlignOffset(unsigned int nAlign);              // 0x011e24b0
    __declspec(noinline) unsigned int AddSizeOffset(unsigned int nSize);        // 0x011e2470
    ArenaSectionSubreferences* FUN_011e22b0();                       // 0x011e22b0

    // Inline size accumulator: adds one block of nSize bytes to descriptor 0.
    void AccumulateSize(unsigned int nSize) { mResourceDescriptor[0].Add(SizeAndAlignment_s011e2b30(nSize, 1)); }
    void ClearSize()
    {
        SizeAndAlignment_s011e2b30 none[4];
        none[0] = SizeAndAlignment_s011e2b30(0, 1);
        mResourceDescriptor = *(ArenaDescriptor*)none;
    }
};

__forceinline ArenaStreamCursor::ArenaStreamCursor(ArenaStream* pStream)
    : mpArenaPtr(&pStream->mpArena), mpOrigOffsetPtr(&pStream->mnOrigOffset), mpDictStartPtr(&pStream->mpDictStart), mpA4Ptr(&pStream->mpA4),
      mpDictEntryPtr(&pStream->mnDictEntry), mpWriteCBPtr(&pStream->mRefix.mpWriteCB)
{
}

__forceinline ArenaStreamSelf::ArenaStreamSelf(ArenaStream* pStream)
    : mpSelf(pStream)
{
    pStream->mnOrigOffset = 0;
    pStream->mpA4 = 0;
    pStream->mpDictStart = 0;
    pStream->mnDictEntry = 0;
}

// Section header of the manifest's external-arena list.
struct ArenaSectionTypeRef
{
    unsigned int mnTypeId;              // +0x00
};

struct ArenaSectionHeader
{
    ArenaSectionTypeRef* mpType;        // +0x00  the section's type; its first dword is the type id
    unsigned int mnValue;               // +0x04
};

struct ArenaSectionList
{
    unsigned int mnPad00;               // +0x00
    unsigned int mnCount;               // +0x04
    ArenaSectionHeader** mpSections;    // +0x08
};

// rwArena header the refix pass writes in front of the fixed-up blocks (0x98 bytes); it is a copy of
// the arena itself with the write-time values patched in.
struct ArenaHeader
{
    char mPad_00[0x20];                 // +0x00
    unsigned int mnUsed;                // +0x20
    unsigned int mnNumUsed;             // +0x24
    unsigned int mnAlignment;           // +0x28
    unsigned int mnZero2c;              // +0x2c
    ArenaDictEntry_s011e2b30* mpDict;             // +0x30
    unsigned int mnSectionsSize;        // +0x34
    unsigned int mnOffset;              // +0x38
    unsigned int mnZero3c;              // +0x3c
    unsigned int mnZero40;              // +0x40
    SizeAndAlignment_s011e2b30 mDescriptors[4];   // +0x44
    char mPad_64[0x20];                 // +0x64
    unsigned int mnZero84;              // +0x84
    unsigned int mnZero88;              // +0x88
    unsigned int mnZero8c;              // +0x8c
    unsigned int mnZero90;              // +0x90
    unsigned int mnZero94;              // +0x94
};

// Accumulator used by rwArena::GetResourceDescriptor; it starts with its own descriptor array.
struct SectionSlot
{
    unsigned int mnWords[8];            // written by the rw_section_init_* helpers
};

struct DescriptorList
{
    SizeAndAlignment_s011e2b30 m_descriptors[4];  // +0x00

    DescriptorList() { m_descriptors[0] = SizeAndAlignment_s011e2b30(0x98, 4); }
    __declspec(noinline) void Add(const SizeAndAlignment_s011e2b30* pDescriptor);   // 0x011e23b0
};

// State block rwArena::AddObject hands to AddResourceToArena.
struct ArenaDictState
{
    ArenaDictEntry_s011e2b30* mpFreeEntry;        // +0x00
    unsigned int* mpNumUsed;            // +0x04
    ArenaDictEntry_s011e2b30* mpUsedEntry;        // +0x08
    unsigned int mnResult;              // +0x0c
};

struct Adder {};

}   // namespace arena
}   // namespace core
}   // namespace rw

using namespace rw::core::arena;

// What the section helpers return: one size/alignment pair per memory type.
struct Desc_011e49d0 { unsigned int mnWords[8]; Desc_011e49d0() {} };
struct ResourceDescriptor_s011e4a20 { unsigned int mnWords[8]; ResourceDescriptor_s011e4a20() {} };

// ------------------------------------------------------------------ helpers defined elsewhere
void rw_section_manifest_default_alloc(const void* pData, unsigned int nSize,
                                       unsigned int nDelta);        // 0x012057f0
Desc_011e49d0 rw_section_init_descriptor(int nCount);                    // 0x011e49d0
ResourceDescriptor_s011e4a20 rw_section_init_table12(unsigned int nCount); // 0x011e4ad0
ResourceDescriptor_s011e4a20 rw_section_init_table1c(void);              // 0x011e4be0
ResourceDescriptor_s011e4a20 rw_section_init_table0c(void);              // 0x011e4c30

template<class Adder>
unsigned int AddResourceToArena(unsigned int nType, unsigned int nAlign, unsigned int nSize,
                                ArenaDictState* pState);            // 0x011e2a00

int ArenaAccumulateNextResource(unsigned int nIndex, ArenaDictEntry_s011e2b30* pDictBegin,
                                         ArenaDictEntry_s011e2b30* pDictEnd, unsigned int* pSizes,
                                         ArenaDictEntry_s011e2b30** ppEntry,
                                         unsigned int* pNextIndex);   // 0x011eb530
ArenaDescriptor rw_iter_manifest_a(ArenaStream* pIterator);  // 0x011eb630
void rw_iter_manifest_b(rwArena* pArena, ArenaStream* pIterator);                // 0x011eb830
void rw_atom_table_walk(BaseResources_s011e2b30* pOut, DynamicAtomTable_s011e2b30* pAtomTable,
                        AtomSingleton* pSingleton, const ArenaDescriptor* pSize);      // 0x011eaf70

// ------------------------------------------------------------------ atom table globals
extern unsigned int gnAtomTableState;                       // 0x016f4990
extern AtomTableEntry gapAtomTable[0x400];                  // 0x016f2990
extern AtomTableRoot gAtomTableRoot;                        // 0x016f2984
extern UnfixRefixAtoms gDefaultRuntimeUnfixRefixAtoms;      // 0x015d034c
extern char gIteratorHelper015d0348;                        // 0x015d0348

// Ids 0x10030..0x1003f name blocks that go to a separate base resource instead of the main stream.
__forceinline bool IsBaseResourceType(unsigned int nTypeId)
{
    return nTypeId >= 0x10030 && nTypeId <= 0x1003f;
}

__forceinline unsigned int BaseResourceIndex(unsigned int nTypeId)
{
    return !IsBaseResourceType(nTypeId) ? 0 : nTypeId - 0x1002f;
}

__forceinline ArenaStream* RefixContextImpl_s011e2b30::Iterator()
{
    return this != 0 ? (ArenaStream*)((char*)this - 0x0c) : 0;
}

// @ 0x011e26f0  ArenaStream::UpdateSubreferencesData
// Publishes the iterator's subreference tables (records, dictionary, size) into the arena's manifest.
void ArenaStream::UpdateSubreferencesData()
{
    ArenaSectionSubreferences* pSubrefs = mpArena->mpSections->Subreferences();
    pSubrefs->mnCount = mSubreferences.Size();
    pSubrefs = mpArena->mpSections->Subreferences();
    pSubrefs->mpDict = mSubreferences.GetDict();
    pSubrefs = mpArena->mpSections->Subreferences();
    pSubrefs->mpRecords = mSubreferences.GetRecords();
    ArenaSectionExternalArenas* pExternal = mpArena->mpSections->ExternalArenas();
    ArenaDictEntry_s011e2b30* pDict = mSubreferences.GetDict();
    pExternal->mpResourceArenas->mpDict = pDict;
}

// --------------------------------------------------------------- open-addressed hash map
// Slot cursor of RwHashMap: the index and the table size, so incrementing wraps on its own.
// rw_HashUInt again, under its external name: a caller that sees its body no longer reads its own data again after the call.
extern "C" unsigned int __cdecl FUN_011e4540(unsigned int nValue, unsigned int nSeed);

struct RwHashIterator
{
    unsigned int mnIndex;               // +0x00
    unsigned int mnCount;               // +0x04  slot count of the table

    RwHashIterator& operator++()
    {
        if (++mnIndex == mnCount)
            mnIndex = 0;
        return *this;
    }
    bool operator<=(const RwHashIterator& other) const { return mnIndex <= other.mnIndex; }
    bool operator>=(const RwHashIterator& other) const { return mnIndex >= other.mnIndex; }
};

struct RwHashMap
{
    AtomTableEntry* mpEntries;          // +0x00
    unsigned int mnCount;               // +0x04  slot count
    unsigned int mnUsed;                // +0x08  occupied slots

    void EraseAt(RwHashIterator it);    // 0x011e2b90
    AtomTableEntry& Entry(RwHashIterator pos) { return mpEntries[pos.mnIndex]; }
};

// --------------------------------------------------------------- atom-table lookup result
// The hash lookup at 0x011e2b30 writes the found slot index and the table size.  The
// iterator helper then turns that into the {entry,end} pointer pair used by the callers.
struct AtomLookupResult
{
    unsigned int mnIndex;               // +0x00
    unsigned int mnCount;               // +0x04
};

struct AtomLookupPair
{
    AtomTableEntry* mpEntry;            // +0x00  matching entry, or end
    AtomTableEntry* mpEnd;              // +0x04  one past the table
};

struct ArenaAtomField
{
    AtomTableEntry* mpEntries;          // +0x00
    unsigned int mnCount;               // +0x04

    __declspec(noinline) void Lookup(AtomLookupResult* pResult, const unsigned int* pKey);   // 0x011e2b30
    AtomLookupPair* Find(AtomLookupPair* pPair, const unsigned int* pKey);   // 0x011e3a60
};

// Does a slot lie in [first, last], where the range may wrap around the end of the table?
inline bool RwHashInRange(const RwHashIterator& pos, RwHashIterator first, RwHashIterator last)
{
    if (last >= first)
        return pos >= first && pos <= last;
    return pos >= first || pos <= last;
}

// @ 0x011e2b90  rw::core::arena::RwHashMap::EraseAt
// Backward-shift deletion: it is the hole. Walk the probe run after it and pull back every entry
// whose home slot does not lie cyclically in (hole, cur], so lookups never stop early at the hole.
void RwHashMap::EraseAt(RwHashIterator it)
{
    RwHashIterator start = it;
    RwHashIterator cur = it;
    for (;;)
    {
        ++cur;
        if (cur.mnIndex == start.mnIndex)
            break;
        const AtomTableEntry& entry = Entry(cur);
        if (entry.mnKey == 0xffffffffu)
            break;
        const unsigned int nCount = mnCount;
        RwHashIterator home = { FUN_011e4540(entry.mnKey, g_rwHashSeed) % nCount, nCount };
        RwHashIterator next = it;
        ++next;
        if (RwHashInRange(home, next, cur))
            continue;
        mpEntries[it.mnIndex] = mpEntries[cur.mnIndex];
        it = cur;
    }
    const AtomTableEntry empty = { 0xffffffffu, 0 };
    mpEntries[it.mnIndex] = empty;
    --mnUsed;
}

// --------------------------------------------------------------- UnfixContextImpl_s011e2b30
// @ 0x011e2c60  rw::core::arena::UnfixContextImpl_s011e2b30::AddSubref
unsigned int UnfixContextImpl_s011e2b30::AddSubref(void* pBase, unsigned int nObjectId, unsigned int nOffset)
{
    ArenaStream* pIterator = mpIterator;
    unsigned int nIndex = pIterator->mSubreferences.AddNewSubreference();
    pIterator->UpdateSubreferencesData();

    ArenaDictEntry_s011e2b30* pEntry = &mpExternalArenas->mpResourceArenas->mpDict[nIndex];
    pEntry->mpBase = pBase;
    pEntry->mpReloc = 0;
    pEntry->mnTypeId = 0;
    pEntry->mnSize = 0;
    pEntry->mnAlign = 0;

    SubreferenceRecord* pRecord = &mpSubrefs->mpRecords[nIndex];
    pRecord->mnObjectId = nObjectId;
    pRecord->mnOffset = nOffset;
    return nIndex | 0x00800000;
}

// --------------------------------------------------------------- RefixContextImpl_s011e2b30
// @ 0x011e2cd0  rw::core::arena::RefixContextImpl_s011e2b30::RefixContextImpl_s011e2b30
RefixContextImpl_s011e2b30::RefixContextImpl_s011e2b30()
    : mpWriteCB(0), mpWriteCBWithData(0), mpWriteCBData(0), mp2c(0),
      mpAtomTable(0), mpAtomCallback(&gDefaultRuntimeUnfixRefixAtoms)
{
}

// @ 0x011e2d50  rw::core::arena::RefixContextImpl_s011e2b30::Init
void RefixContextImpl_s011e2b30::Init(SizeAndAlignment_s011e2b30* pDescriptors)
{
    mpBaseResources = BaseResources_s011e2b30();
    SizeAndAlignment_s011e2b30 none[4];
    none[0] = SizeAndAlignment_s011e2b30(0, 1);
    m_sizes = *(ArenaDescriptor*)none;
    ArenaDescriptor requests = *(ArenaDescriptor*)pDescriptors;
    requests.m_slots[0] = SizeAndAlignment_s011e2b30(0, 1);
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (requests.m_slots[i].mnBase > 0)
        {
            union { char mBytes[sizeof(BaseResources_s011e2b30)]; void* mpAlign; } allocated;
            ((ArenaStream*)((char*)this - 0x0c))->mpAtomSingleton->Allocate((SizeAndAlignment_s011e2b30*)&allocated, (SizeAndAlignment_s011e2b30*)&requests, 0);
            mpBaseResources = *(BaseResources_s011e2b30*)&allocated;
            for (unsigned int j = 0; j < 4; ++j)
                memset(mpBaseResources.m_slots[j], 0, requests.m_slots[j].mnBase);
            return;
        }
    }
}

__forceinline unsigned int AlignOffset(unsigned int nOffset, unsigned int nAlign)
{
    if (nAlign > 1)
    {
        --nAlign;
        nOffset = (nOffset + nAlign) & ~nAlign;
    }
    return nOffset;
}

// @ 0x011e2e40  rw::core::arena::RefixContextImpl_s011e2b30::Serialize
void RefixContextImpl_s011e2b30::Serialize(ArenaDictEntry_s011e2b30* pEntry)
{
    ArenaStream* pIterator = Iterator();
    unsigned int nTypeIndex = 0;
    while (Iterator()->mpArena->mpSections->Types()->mpTypes[nTypeIndex]->mnTypeId != pEntry->mnTypeId)
        ++nTypeIndex;
    ArenaTypeRecord* pType = Iterator()->mpArena->mpSections->Types()->mpTypes[nTypeIndex];
    pEntry->mnTypeId = pType->mnTypeId;

    if (!IsBaseResourceType(pEntry->mnTypeId))
    {
        unsigned int& offset = pIterator->mnOffset;
        unsigned int nNewOffset = AlignOffset(offset, pEntry->mnAlign);
        pEntry->mpReloc = (void*)nNewOffset;
        const unsigned int nDelta = nNewOffset - offset;
        offset = nNewOffset;
        pIterator->mResourceDescriptor[0] = SizeAndAlignment_s011e2b30((unsigned int)pEntry->mpReloc, pIterator->mResourceDescriptor[0].mnAlignment);
        void* pData = pEntry->mpBase;

        Write(pData, pEntry->mnSize, nDelta);

        const unsigned int nWritten = pEntry->mnSize;
        pIterator->mnOffset += nWritten;
        pIterator->AccumulateSize(nWritten);

        mpBaseObjectPtr = pData;
        pType->mpRefixCB(pData, pEntry->mpReloc, pIterator);
    }
    else
    {
        unsigned int nIndex = BaseResourceIndex(pEntry->mnTypeId);
        unsigned int nUsed = m_sizes.m_slots[nIndex].mnBase;
        unsigned int nBase = (unsigned int)mpBaseResources.m_slots[nIndex] + nUsed;
        unsigned int nAligned;
        unsigned int nAlign = pEntry->mnAlign;
        if (nAlign <= 1)
            nAligned = nBase;
        else
        {
            --nAlign;
            nAligned = (nAlign + nBase) & ~nAlign;
        }
        unsigned int nPad = nAligned - nBase;
        if (pEntry->mnSize > 0)
            memcpy((void*)nAligned, pEntry->mpBase, pEntry->mnSize);
        m_sizes.m_slots[nTypeIndex].mnBase = pEntry->mnSize + nPad + nUsed;
    }
}

extern "C" char g_15d0348[];     // 0x015d0348 ArenaStream vtable-like tag

// --------------------------------------------------------------- ArenaStream
// @ 0x011e2fe0  rw::core::arena::ArenaStream::ArenaStream
ArenaStream::ArenaStream()
    : mpResult(0), mp004(0), mp008((void*)g_15d0348), mRefix(), mpArena(0), mnOffset(0),
      mCursor(this), mSelf(this),
      mbArenaLocalAtomTableAdded(false), mpUnfixRefixAtoms(0),
      mResourceDescriptor(SizeAndAlignment_s011e2b30(0, 1)),
      mpAtomSingleton((AtomSingleton*)rw_atom_singleton_get()), mSubreferences(mpAtomSingleton)
{
    mAtomTable.Init(rw_atom_singleton_get());
    mRefix.mpAtomTable = &mAtomTable;
}

// @ 0x011e29c0
// Returns `this`: retail sets eax = ecx on entry and keeps it, and callers use eax as the object.
AtomTableRoot* AtomTableRoot::Build(AtomTableEntry* pEntries, unsigned int nCount)
{
    mnSecond = nCount;
    mnFirst = (unsigned int)pEntries;
    AtomTableEntry empty = { 0xffffffffu, 0 };
    for (AtomTableEntry* e = (AtomTableEntry*)mnFirst; e < (AtomTableEntry*)mnFirst + mnSecond; ++e)
        *e = empty;
    return this;
}

// --------------------------------------------------------------- atom table singleton
// @ 0x011e3100
AtomTableRoot* AtomTableSingleton()
{    if ((gnAtomTableState & 1) == 0)
    {
        gnAtomTableState |= 1;
        AtomTableEntry* p = gapAtomTable;
        for (unsigned int i = 0; i < 0x400; ++i)
        {
            p->mnKey = 0;
            p->mnValue = 0;
            ++p;
        }
    }

    if ((gnAtomTableState & 2) == 0)
    {
        gnAtomTableState |= 2;
        AtomTableEntry root;
        const volatile AtomTableRoot* pRoot = ((AtomTableRoot*)&root)->Build(gapAtomTable, 0x400);
        unsigned int nFirst = pRoot->mnFirst;
        unsigned int nSecond = pRoot->mnSecond;
        *(volatile unsigned int*)&gAtomTableRoot.mnFirst = nFirst;
        *(volatile unsigned int*)&gAtomTableRoot.mnSecond = nSecond;
        gAtomTableRoot.mnThird = 0;
    }
    return &gAtomTableRoot;}

// --------------------------------------------------------------- arena::rwArena::GetResourceDescriptor
// @ 0x011e3190
ArenaDescriptor rwArena::GetResourceDescriptor(unsigned int nCount, unsigned int nFlags,
                                  void* pUnused, ArenaSectionList* pManifest,
                                  SizeAndAlignment_s011e2b30* pExtra, void*)
{
    DescriptorList list;

    if (nFlags == 0)
    {
        list.Add((SizeAndAlignment_s011e2b30*)&rw_section_init_descriptor(pManifest->mnCount));
        for (unsigned int i = 0; i != pManifest->mnCount; ++i)
        {
            ArenaSectionHeader* pSection = pManifest->mpSections[i];
            if (pSection == 0)
                continue;
            unsigned int nTypeId = pSection->mpType->mnTypeId;
            if (nTypeId == 0x10005)
                list.Add((SizeAndAlignment_s011e2b30*)&rw_section_init_descriptor(pSection->mnValue));
            else if (nTypeId == 0x10006)
                list.Add((SizeAndAlignment_s011e2b30*)&rw_section_init_table12(pSection->mnValue));
            else if (nTypeId == 0x10007)
                list.Add((SizeAndAlignment_s011e2b30*)&rw_section_init_table1c());
            else if (nTypeId == 0x10008)
                list.Add((SizeAndAlignment_s011e2b30*)&rw_section_init_table0c());
        }
        list.Add(pExtra);
    }

    {
        ArenaDescriptor total;
        total.m_slots[0] = SizeAndAlignment_s011e2b30(nCount * 0x18, 4);
        list.Add((SizeAndAlignment_s011e2b30*)&total);
    }

    return *(ArenaDescriptor*)list.m_descriptors;
}

// --------------------------------------------------------------- rwArena::AddObject
// @ 0x011e2a00  rw::core::arena::AddResourceToArena<Adder>: appends one dictionary record per non-null
// pointer of the four base resources. The arguments are, in order, the pointers, their size/alignment
// pairs, the type id and the dictionary state.
struct ResourceIds_s011e2a00 { unsigned int ids[4]; };
struct ResourceExtent_s011e2a00 { unsigned int size; unsigned int alignment; };
struct ResourceRecord_s011e2a00
{
    unsigned int id;                    // +0x00
    unsigned int reserved;              // +0x04
    ResourceExtent_s011e2a00 extent;    // +0x08
    unsigned int link;                  // +0x10
    unsigned int tag;                   // +0x14
};
struct ResourceState_s011e2a00
{
    ResourceRecord_s011e2a00* cursor;   // +0x00
    unsigned int* counter;              // +0x04
    unsigned int pad08;                 // +0x08
    unsigned int lastIndex;             // +0x0c
};

// Appends one record; the extent is read through the reference while the record is written.
static __forceinline unsigned int EmitResource_s011e2a00(ResourceState_s011e2a00* out, unsigned int id,
                                                          const ResourceExtent_s011e2a00& extent, unsigned int tag)
{
    out->cursor->id = id;
    out->cursor->reserved = 0;
    out->cursor->tag = tag;
    out->cursor->link = 0xffffffffu;
    out->cursor->extent.size = extent.size;
    out->cursor->extent.alignment = extent.alignment;
    out->cursor++;
    unsigned int& count = *out->counter;
    out->lastIndex = count;
    return ++count;
}

template<>
__declspec(noinline) unsigned int AddResourceToArena<Adder>(unsigned int nIds, unsigned int nExtents,
                                                            unsigned int tag, ArenaDictState* pState)
{
    const ResourceIds_s011e2a00* adder = (const ResourceIds_s011e2a00*)nIds;
    const ResourceExtent_s011e2a00* extents = (const ResourceExtent_s011e2a00*)nExtents;
    ResourceState_s011e2a00* out = (ResourceState_s011e2a00*)pState;
    if (adder->ids[1] != 0) {
        ResourceExtent_s011e2a00 extent = extents[1];
        EmitResource_s011e2a00(out, adder->ids[1], extent, 0x10030u);
    }
    if (adder->ids[2] != 0) {
        ResourceExtent_s011e2a00 extent = extents[2];
        EmitResource_s011e2a00(out, adder->ids[2], extent, 0x10031u);
    }
    if (adder->ids[3] != 0) {
        ResourceExtent_s011e2a00 extent = extents[3];
        EmitResource_s011e2a00(out, adder->ids[3], extent, 0x10032u);
    }
    return EmitResource_s011e2a00(out, adder->ids[0], extents[0], tag);
}

// @ 0x011e3300  rw::core::arena::rwArena::AddObject
unsigned int rwArena::AddObject(BaseResources_s011e2b30* pOut, unsigned int nType, const ArenaDescriptor* pSize)
{
    ArenaDictState state;
    state.mpFreeEntry = &mpDict[mnNumUsed];
    state.mpNumUsed = &mnNumUsed;
    state.mpUsedEntry = &mpDict[mnUsed];
    AddResourceToArena<Adder>((unsigned int)pOut, (unsigned int)pSize, nType, &state);
    return state.mnResult;
}

// --------------------------------------------------------------- rwArena::UnfixStart
// @ 0x011e3350  rw::core::arena::rwArena::UnfixStart
unsigned int rwArena::UnfixStart(ArenaStream* pIterator, unsigned int nOffset)
{
    pIterator->mnOrigOffset = nOffset;
    pIterator->mnOffset = nOffset;

    pIterator->mpArena = this;
    pIterator->mnDictEntry = 0;
    pIterator->ClearSize();

    for (unsigned int i = 0; i < mnNumUsed; ++i)
        mpDict[i].mpReloc = 0;

    unsigned int nSectionsSize = rw_sections_size_from((ArenaSection_s011e4a20 *)pIterator->mpArena->mpSections);

    pIterator->mnOffset += 0x98;
    pIterator->AccumulateSize(0x98);
    pIterator->UpdateSubreferencesData();

    UnfixContextImpl_s011e2b30 context;
    context.mpAtomTable = &pIterator->mAtomTable;
    context.mpAtomCallback = &gDefaultRuntimeUnfixRefixAtoms;
    if (pIterator->mpUnfixRefixAtoms != 0)
        context.mpAtomCallback = pIterator->mpUnfixRefixAtoms;
    context.mnExtraSize = 0;
    context.mnBase = 0x98;
    context.mnSize = nSectionsSize;
    context.mnAlignment = 4;
    context.mpIterator = pIterator;
    context.mpArena = this;
    context.mpTypes = mpSections->Types();
    context.mpExternalArenas = mpSections->ExternalArenas();
    context.mpSubrefs = mpSections->Subreferences();
    mpUnfixContext = &context;

    mpSections->mpType->mpUnfixCB(mpSections, &context);

    pIterator->mnOffset += context.mnExtraSize;
    pIterator->AccumulateSize(context.mnExtraSize);
    mpUnfixContext = 0;
    return 1;
}

// --------------------------------------------------------------- rwArena::UnfixNext
// @ 0x011e34d0  rw::core::arena::rwArena::UnfixNext
unsigned int rwArena::UnfixNext(ArenaStream* pIterator)
{
    UnfixContextImpl_s011e2b30 context;
    void* pAtoms = 0;

    if (!pIterator->mbArenaLocalAtomTableAdded
        && pIterator->mnDictEntry >= pIterator->mpArena->mnNumUsed
        && pIterator->mAtomTable.mCount != 0)
    {
        union { void* m_slots[4]; } memory;
        ArenaDescriptor size(SizeAndAlignment_s011e2b30(0, 1));
        rw_atom_table_walk((BaseResources_s011e2b30*)&memory, &pIterator->mAtomTable, (rw::core::arena::AtomSingleton *)rw_atom_singleton_get(), &size);
        pIterator->mpArena->AddObject((BaseResources_s011e2b30*)&memory, 0x10010, &size);
        pAtoms = memory.m_slots[0];
        pIterator->mbArenaLocalAtomTableAdded = true;
    }

    if (pIterator->mnDictEntry >= pIterator->mpArena->mnNumUsed)
    {
        pIterator->mnOffset = (pIterator->mnOffset + 3) & ~3u;
        pIterator->mResourceDescriptor[0].Align(4);
        pIterator->mpDictStart = (ArenaDictEntry_s011e2b30*)pIterator->mnOffset;
        const unsigned int nDictSize = pIterator->mpArena->mnNumUsed * sizeof(ArenaDictEntry_s011e2b30);
        pIterator->mnOffset += nDictSize;
        pIterator->AccumulateSize(nDictSize);
        pIterator->mpArena->mpSections->Subreferences()->UnfixData(pIterator);
        return 0;
    }

    ArenaDictEntry_s011e2b30* pEntry = &pIterator->mpArena->mpDict[pIterator->mnDictEntry++];
    if (pEntry->mpReloc == 0)
    {
        if (!IsBaseResourceType(pEntry->mnTypeId))
        {
            pIterator->AddAlignOffset(pEntry->mnAlign);
            pEntry->mpReloc = (void*)pIterator->mnOffset;
            pIterator->AddSizeOffset(pEntry->mnSize);
            if (pEntry->mnAlign > pIterator->mResourceDescriptor[0].mnAlignment)
                pIterator->mResourceDescriptor[0].mnAlignment = pEntry->mnAlign;
        }
        else
        {
            SizeAndAlignment_s011e2b30* pDescriptor = &pIterator->mResourceDescriptor[BaseResourceIndex(pEntry->mnTypeId)];
            if (pEntry->mnAlign > pIterator->mResourceDescriptor[0].mnAlignment)
                pIterator->mResourceDescriptor[0].mnAlignment = pEntry->mnAlign;
            pDescriptor->AlignTo(SizeAndAlignment_s011e2b30(0, pEntry->mnAlign));
            pEntry->mpReloc = (void*)pDescriptor->mnBase;
            pDescriptor->Append(SizeAndAlignment_s011e2b30(pEntry->mnSize, pEntry->mnAlign));
        }
    }

    if (pEntry->mnTypeId >= 5)
    {
        const unsigned int nBase = (unsigned int)pEntry->mpReloc;
        UnfixRefixAtoms* const pCallback = pIterator->mpUnfixRefixAtoms;
        context.mpArena = pIterator->mpArena;
        context.mpAtomTable = &pIterator->mAtomTable;
        context.mpAtomCallback = &gDefaultRuntimeUnfixRefixAtoms;
        if (pCallback != 0)
            context.mpAtomCallback = pCallback;
        context.mnExtraSize = 0;
        context.mnBase = nBase;
        context.mnSize = pEntry->mnSize;
        context.mnAlignment = pEntry->mnAlign;
        context.mpIterator = pIterator;
        context.mpExternalArenas = pIterator->mpArena->mpSections->ExternalArenas();
        context.mpSubrefs = pIterator->mpArena->mpSections->Subreferences();
        pIterator->mpArena->mpUnfixContext = &context;
        context.Serialize(pEntry);
        if (pAtoms != 0)
            pIterator->mpArena->mpSections->Atoms()->SetAtomTableAndUnfixIt(pAtoms, pIterator->mpArena);
        pIterator->mpArena->mpUnfixContext = 0;
        pIterator->AddSizeOffset(context.mnExtraSize);
    }
    return 1;
}

// --------------------------------------------------------------- rwArena::RefixStart
// The four words the header copy clears together.
struct ArenaZeroTail { unsigned int m[4]; ArenaZeroTail() { m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; } };

__forceinline int IsOffsetAligned(unsigned int nOffset, unsigned int nAlign)
{
    int bAligned = 1;
    if (nAlign > 1)
        bAligned = (nOffset & (nAlign - 1)) == 0;
    return bAligned;
}

// @ 0x011e3780  rw::core::arena::rwArena::RefixStart
unsigned int rwArena::RefixStart(ArenaStream* pIterator)
{
    pIterator->mRefix.m_descriptors = rw_iter_manifest_a(pIterator);
    pIterator->mRefix.Init((SizeAndAlignment_s011e2b30*)&pIterator->mRefix.m_descriptors);

    rwArena* pArena = pIterator->mpArena;
    if (!IsOffsetAligned(pIterator->mnOrigOffset, pIterator->mResourceDescriptor[0].mnAlignment)
        && (pIterator->mRefix.mpWriteCB != 0 || pIterator->mRefix.mpWriteCBWithData != 0))
        return 0;

    const unsigned int nHeaderSize = rw_sections_size_from((ArenaSection_s011e4a20 *)pArena->mpSections) + 0x98;

    ArenaHeader header = *(const ArenaHeader*)pArena;
    if (pIterator->mRefix.mpWriteCB == 0 && pIterator->mRefix.mpWriteCBWithData == 0)
        pIterator->mRefix.mpWriteCB = rw_section_manifest_default_alloc;
    pIterator->mnOffset = pIterator->mnOrigOffset;
    header.mnUsed = header.mnNumUsed;
    pIterator->mnDictEntry = 0;
    const SizeAndAlignment_s011e2b30* const pSize = pIterator->mResourceDescriptor;
    header.mnAlignment = pSize->mnAlignment;
    header.mpDict = pIterator->mpDictStart;
    header.mnOffset = pIterator->mnOrigOffset;
    *(ArenaDescriptor*)header.mDescriptors = pIterator->mRefix.m_descriptors;
    header.mnZero2c = 0;
    header.mnSectionsSize = 0x98;
    header.mnZero3c = 0;
    header.mnZero40 = 0;
    *(ArenaZeroTail*)&header.mnZero84 = ArenaZeroTail();
    header.mnZero94 = 0;

    pIterator->mRefix.Write(&header, sizeof(header), 0);
    pIterator->mnOffset += 0x98;
    pIterator->AccumulateSize(0x98);
    rw_section_manifest_walk((ArenaSection_s011e4a20 *)pArena->mpSections, pIterator->mnOrigOffset + nHeaderSize, (Arena_s011e4a20 *)pIterator);
    return 1;
}

// --------------------------------------------------------------- rwArena::RefixNext
// @ 0x011e2760  rw::core::arena::rwArena::WriteDictionary
void rwArena::WriteDictionary(rwArena* pArena, ArenaStream* pIterator)
{
    pIterator->mRefix.Write(0, 0, (unsigned int)pIterator->mpDictStart - pIterator->mnOffset);

    for (unsigned int i = 0; i < pArena->mnNumUsed; ++i) {
        ArenaDictEntry_s011e2b30 record = pArena->mpDict[i];
        unsigned int index = 0;
        while (pArena->mpSections->Types()->mpTypes[index]->mnTypeId != record.mnTypeId)
            ++index;
        record.mnTypeIndex = index;
        record.mpBase = record.mpReloc;
        record.mpReloc = 0;
        pIterator->mRefix.Write(&record, sizeof(record), 0);
    }

    pIterator->mnOffset = (pIterator->mnOffset + 3) & ~3u;
    pIterator->mResourceDescriptor[0].Align(4);
    const unsigned int bytes = pArena->mnNumUsed * sizeof(ArenaDictEntry_s011e2b30);
    pIterator->mnOffset += bytes;
    pIterator->mResourceDescriptor[0].Add(SizeAndAlignment_s011e2b30(bytes, 1));
}

// @ 0x011e3940  rw::core::arena::rwArena::RefixNext
unsigned int rwArena::RefixNext(ArenaStream* pIterator)
{
    rwArena* pArena = pIterator->mpArena;
    BaseResources_s011e2b30 sizes;
    ArenaDictEntry_s011e2b30* pEntry;
    unsigned int nNext;

    ArenaDictEntry_s011e2b30* const pEnd = pArena->mpDict + pArena->mnNumUsed;
    if (ArenaAccumulateNextResource(pIterator->mnDictEntry, pArena->mpDict, pEnd, (unsigned int*)&sizes, &pEntry, &nNext) == 0)
    {
        WriteDictionary(pArena, pIterator);
        pIterator->mpArena->mpSections->Subreferences()->RefixData(pIterator);
        rw_iter_manifest_b(pArena, pIterator);
        return 0;
    }

    pIterator->mnDictEntry = nNext;
    pIterator->mRefix.Serialize(pEntry);
    return 1;
}

// --------------------------------------------------------------- rwArena::FixupNext
// @ 0x011e39e0  rw::core::arena::rwArena::FixupNext
unsigned int rwArena::FixupNext(ArenaStream* pIterator)
{
    rwArena* pArena = pIterator->mpArena;
    while (pArena->mnNumUsed > pIterator->mnDictEntry)
    {
        ArenaDictEntry_s011e2b30* pEntry = &pArena->mpDict[pIterator->mnDictEntry];
        ++pIterator->mnDictEntry;
        if (pEntry->mnTypeId == 0)
            continue;
    ArenaTypeRecord* pType =
        pArena->mpSections->Types()->mpTypes[pEntry->mnTypeIndex];
    pIterator->mnOffset = (unsigned int)pEntry->mpReloc;
    if (pType->mpFixupCB != 0)
    {
        void* pBase = pEntry->mpBase;
        unsigned int nOk = pType->mpFixupCB(pBase, pIterator);
        if (nOk == 0)
            *pIterator->mpResult = nOk;
    }
    return *pIterator->mpResult != 0;
    }
    return 0;
}

// @ 0x011e3a60  rw::core::arena::ArenaAtomField::Find
AtomLookupPair* ArenaAtomField::Find(AtomLookupPair* pPair, const unsigned int* pKey)
{
    AtomLookupResult result;
    Lookup(&result, pKey);

    AtomTableEntry* pEntry = mpEntries + result.mnIndex;
    if (*pKey == pEntry->mnKey)
    {
        pPair->mpEnd = mpEntries + mnCount;
        pPair->mpEntry = pEntry;
    }
    else
    {
        AtomTableEntry* pEnd = mpEntries + mnCount;
        pPair->mpEnd = pEnd;
        pPair->mpEntry = pEnd;
    }
    return pPair;
}

// @ 0x011e2500  rw::core::arena::UnfixContextImpl::FindBaseObject
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int UnfixContextImpl_s011e2b30::FindBaseObject(rwArena* pArena, unsigned int id, unsigned int* pOut)
{
    ArenaDictEntry_s011e2b30* p = pArena->mpDict;
    ArenaDictEntry_s011e2b30* end = p + pArena->mnNumUsed;
    while (p != end) {
        if ((unsigned int)p->mpBase == id) {
            _ReadWriteBarrier();
            *pOut = p - pArena->mpDict;
            return 1;
        }
        ++p;
    }
    return 0;
}

// @ 0x011e3ac0
// UnfixContextImpl_s011e2b30::Serialize: turns an object pointer into an id, looking in the arena, its sub-objects and the
// external arenas in that order.
void UnfixContextImpl_s011e2b30::Serialize(int* value)
{
    unsigned int subref = 0;
    unsigned int extra = 0;
    const unsigned int id = *value;
    rwArena* const arena = mpArena;
    if (FindBaseObject(arena, id, &subref)) {
        *value = subref;
        return;
    }
    if (FindExistingSubObject(id, &subref)) {
        *value = subref | 0x800000;
        return;
    }
    if (FindNewSubObject(arena, id, &subref, &extra)) {
        *value = AddSubref((void*)*value, subref, extra);
        return;
    }
    const ArenaSectionExternalArenas* const externals = mpExternalArenas;
    const unsigned int count = externals->mnCount;
    for (unsigned int i = 0; i < count; ++i) {
        if (i != 0 && i != 2 && FindBaseObject(externals->mpArenas[i], *value, &subref)) {
            *value = (i << 22) | subref;
            return;
        }
    }
    for (unsigned int j = 0; j < count; ++j) {
        if (j != 0 && j != 2) {
            rwArena* const external = mpExternalArenas->mpArenas[j];
            if (FindNewSubObject(external, *value, &subref, &extra)) {
                *value = AddSubref((void*)*value, (j << 22) | subref, extra);
                return;
            }
        }
    }
}

// @ 0x011e3c30
int rwArena::ObjectToId(int id)
{
    int local = id;
    mpUnfixContext->Serialize(&local);
    return local;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x011e3c50  rwArena::RefixStart with a write callback: installs it, then refixes
unsigned int rwArena::RefixStart(ArenaStream* pIterator,
                               void (*pWriteCB)(const void*, unsigned int, unsigned int))
{
    pIterator->mRefix.mpWriteCB = pWriteCB;
    pIterator->mRefix.mpWriteCBWithData = 0;
    pIterator->mRefix.mpWriteCBData = 0;
    unsigned int nResult = RefixStart(pIterator);
    _ReadWriteBarrier();
    return nResult;
}

// --------------------------------------------------------------- rwArena::FixupStart and Initialize
// Extra declarations the FixupStart / Initialize / id-map code needs.
struct ArenaOwner;
struct ArenaIdMap;
void f_013cb370(void);                                                       // static cleanup
extern "C" int __cdecl atexit(void(__cdecl*)(void));                         // 0x011e07ef

struct ArenaHdr7 { unsigned int v[7]; };
extern ArenaHdr7 g_14f6450;                                                 // 0x014f6450 (arena file header template)

// The arena manager owns the registry the arena file's type ids resolve through.
extern unsigned int g_ArenaManagerS10;   // 0x016f49a0
extern int g_ArenaManagerData0;          // 0x016f4994
extern int g_ArenaManagerData1;          // 0x016f4998
extern int g_ArenaManagerData2;          // 0x016f499c

struct ArenaManager {
    virtual void  slot0();
    virtual void* Data();  // slot 1, +0x4
    virtual void* get();   // slot 2, +0x8
};

// The arena dictionary the manager stores in its registration slot.
struct ArenaField {
    int* base;   // +0x0
    int  count;  // +0x4
};

// The manager's registration slot; the arena keeps a pointer to it at +0x94.
struct ArenaOwner {
    ArenaField* f;   // +0x0
    int  FUN_011e3e10(int param_2);
    void Finalize(int param_2);
};

// One entry of the id map, 8 bytes (the return value of Find()).
struct IdMapEntry {
    int m_key;     // +0x00
    int m_value;   // +0x04
};

// What a lookup in the id map returns: the entry it found, or the end of the table.
struct ArenaIdIterator {
    IdMapEntry* m_entry;   // +0x00
    unsigned int    m_04;      // +0x04
};

// A slot of the id map, passed by value.
struct ArenaIdSlot {
    unsigned int m_index;   // +0x00
    unsigned int m_count;   // +0x04  slot count of the table
    ArenaIdSlot(unsigned int index, unsigned int count) : m_index(index), m_count(count) {}
};

struct ArenaIdMap {
    IdMapEntry* m_base;   // +0x00
    int             m_count;  // +0x04
    unsigned int    m_used;   // +0x08

    ArenaIdIterator Find(const int* pKey);       // 0x011e3a60
    IdMapEntry* End() const { return m_base + m_count; }
    void EraseAt(ArenaIdSlot slot);              // 0x011e2b90
};

// @ 0x011e3e10
int ArenaOwner::FUN_011e3e10(int param_2)
{
    ArenaField* p = f;
    int local_8[2];   // the original reserves 8 bytes of locals and hands the callee the first dword
    ((ArenaAtomField*)p)->Lookup((AtomLookupResult*)&local_8[0], (const unsigned int*)&param_2);
    int* base = p->base;
    int* elem = base + local_8[0] * 2;
    if (param_2 != elem[0]) {
        elem = base + p->count * 2;
    }
    if (elem != f->base + f->count * 2) {   // the original reloads f (the call may replace the arena)
        return elem[1];
    }
    return 0;
}

// @ 0x011e3e70
void* ArenaManager::Data()
{
    if ((g_ArenaManagerS10 & 1) == 0) {
        g_ArenaManagerS10 = g_ArenaManagerS10 | 1;
        g_ArenaManagerData0 = 0;
        g_ArenaManagerData1 = 0;
        g_ArenaManagerData2 = 0;
        atexit(f_013cb370);
    }
    void* r = *(void**)get();
    if (r == 0) {
        r = (void*)&g_ArenaManagerData0;
    }
    return r;
}

// @ 0x011e3ed0
void ArenaOwner::Finalize(int param_2)
{
    AtomLookupPair pair;
    ((ArenaAtomField*)f)->Find(&pair, (const unsigned int*)(param_2 + 0x1c));
    RwHashMap* const map = (RwHashMap*)f;
    RwHashIterator slot = { pair.mpEntry - map->mpEntries, map->mnCount };
    map->EraseAt(slot);
    *(int*)(param_2 + 0x94) = 0;
}

// @ 0x011e3f20  rwArena::Initialize
unsigned int* __cdecl rw_arena_Arena_Initialize(unsigned int* pHeaderDesc, unsigned int param_2,
                                                 int param_3, unsigned int param_4,
                                                 unsigned int param_5, int* param_6, int* param_7)
{
    rwArena* pArena = (rwArena*)pHeaderDesc[0];
    *(ArenaHdr7*)pArena = g_14f6450;
    pArena->m_id = param_4;
    pArena->mpSections = (ArenaSectionManifest_s011e2b30*)param_5;

    unsigned int nCursor = (unsigned int)(pArena + 1);
    if (param_3 == 0) {
        const unsigned int nSize = rw_sections_size_from((ArenaSection_s011e4a20*)param_5);
        nCursor = (nCursor + 3) & ~3u;
        nCursor = (nCursor + nSize + 3) & ~3u;
        nCursor += *param_6;
    }
    pArena->mpDict = (ArenaDictEntry_s011e2b30*)((nCursor + 3) & ~3u);
    pArena->mnUsed = param_2;
    pArena->mnNumUsed = 0;
    pArena->mDescriptor = rwArena::GetResourceDescriptor(param_2, param_3, (void*)param_4, (ArenaSectionList*)param_5,
                                                         (SizeAndAlignment_s011e2b30*)param_6, param_7);
    pArena->mResource[0] = pHeaderDesc[0];
    pArena->mResource[1] = pHeaderDesc[1];
    pArena->mResource[2] = pHeaderDesc[2];
    pArena->mResource[3] = pHeaderDesc[3];
    if (param_3 != 0)
        pArena->mUsedDescriptor = pArena->mDescriptor;
    else
        pArena->mUsedDescriptor = ArenaDescriptor(sizeof(rwArena), 4);
    pArena->m_base38 = (int)pArena;
    pArena->m_field2c = param_3;
    ArenaSectionSubreferences* pSubrefs = pArena->mpSections->Subreferences();
    pArena->mpSections->ExternalArenas()->SetLocalArena(pArena, pSubrefs);
    pArena->mpGroup = 0;
    RwHashMap* pMap = (RwHashMap*)*param_7;
    const int& nId = pArena->m_id;
    AtomTableEntry entry = { nId, (unsigned int)pArena };
    AtomLookupResult found;
    ((ArenaAtomField*)pMap)->Lookup(&found, &entry.mnKey);
    pMap->mpEntries[found.mnIndex] = entry;
    ++pMap->mnUsed;
    pArena->mpGroup = param_7;
    return (unsigned int*)pArena;
}

// @ 0x011e40a0
void rwArena::Release()
{
    int v_l308[77];
    int v_l316[2];
    int t1026;
    if (*(int*)((char*)this + 44) == 0) {
        ((rw::core::arena::ArenaStream*)&v_l308)->rw::core::arena::ArenaStream::ArenaStream();
        (v_l308[30]) = (int)this;
        (v_l308[42]) = *(int*)((char*)this + 36);
        do {
        } while ((int)rw::core::arena::rwArena::DestructNext((rw::core::arena::ArenaStream *)(((int)((int)&v_l308)))) != 0);
        ((rw::core::arena::ArenaStream*)&v_l308)->Detach();
    }
    int t1017 = *(int*)((char*)this + 148);
    if (t1017 != 0) {
        int t1019 = *(int*)t1017;
        ((ArenaAtomField*)t1019)->Find((AtomLookupPair *)((unsigned int)&v_l316), (unsigned int const *)((int)this + 28));
        int t1028 = ((int)(*(volatile int*)t1019)) + ((int)(((int)(*(int*)((char*)t1019 + 4))) * 8));
        if ((*(int*)&v_l316) != t1028) {
            ((ArenaOwner*)*(int*)((char*)this + 148))->Finalize((int)this);
        }
    }
}

// The arena manager is an interface object reached through the function pointer stored at 0x0140a57c.
// Retail builds a fresh one-word object (its vtable at 0x0140a578) for every call and passes it in ecx.
struct ArenaManagerRef { void* vftable; };
typedef unsigned int* (ArenaManagerRef::*ArenaDataFn)();
extern char g_arenaMgrVtbl;        // 0x0140a578
extern ArenaDataFn g_arenaMgrData; // 0x0140a57c  (pointer to ArenaManager::Data)
extern "C" void FUN_012057f0(void);   // 0x012057f0
extern "C" void FUN_011eb0d0(void);   // 0x011eb0d0
extern "C" void FUN_011fb220(void);   // 0x011fb220
extern "C" void FUN_011eac80(void);   // 0x011eac80
extern "C" void FUN_011eb080(void);   // 0x011eb080
void FUN_013cb3b0(void);              // 0x013cb3b0
extern "C" void FUN_011e50b0(unsigned int* pDesc);   // 0x011e50b0
void rw_RegisterBaseResourceTypes(void);             // 0x011e4660
extern unsigned int g_rwArenaOpenGuard;   // 0x016f4adc: guard bits of the function-local statics
extern int nullArena;                                                       // 0x016f49a0
extern unsigned int DAT_016f4a3c;                                           // 0x016f4a3c
extern unsigned int DAT_016f49c4, DAT_016f49c8, DAT_016f49d4;               // 0x016f49c4
struct Arena98 { Arena98(); };   // 0x00764220
struct rw_ArenaTypeRegistry { struct ArenaTypeReg* Add(unsigned int id); };   // 0x011eb110
struct ArenaTypeRegistryRef {
    void* Find(int id);   // 0x011eb0a0
    void* Add(int id) { return ((rw_ArenaTypeRegistry*)this)->Add(id); }   // 0x011eb110
};
void AddResourceToArena(unsigned int* pArena, const unsigned int* pDesc,
                        unsigned int a3, const unsigned int* pSize);

inline unsigned int* ArenaMgrData()
{
    ArenaManagerRef mgr;
    mgr.vftable = &g_arenaMgrVtbl;
    return (mgr.*g_arenaMgrData)();
}

__forceinline BaseResources_s011e2b30 GetBaseResources(const rwArena* pArena)
{
    BaseResources_s011e2b30 resources;
    for (int i = 0; i < 4; ++i)
        resources.m_slots[i] = (void*)pArena->mResource[i];
    return resources;
}

// @ 0x011e3c70  rwArena::FixupStart
// Rebases the dictionary to where the arena was loaded, then fixes up the section manifest.
int __cdecl FUN_011e3c70(rwArena* pArena, ArenaStream* pIt,
                         const unsigned int* pDesc, unsigned int* pResult)
{
    for (int i = 0; i < 4; ++i)
        pArena->mResource[i] = pDesc[i];
    pIt->mpArena = pArena;
    pIt->mnOrigOffset = (unsigned int)pArena->m_base38;
    pIt->mnOffset = (unsigned int)pArena->m_base38;
    pIt->mnDictEntry = 0;
    pIt->mpResult = pResult;
    *pResult = 1;
    const int nBase = pArena->m_base38;
    if ((int)pArena != nBase)
    {
        pArena->mpDict = (ArenaDictEntry_s011e2b30*)((char*)pArena->mpDict + ((int)pArena - nBase));
        pArena->m_base38 = pArena->m_base38 - nBase + (int)pArena;
        for (unsigned int i = 0; i < pArena->mnNumUsed; ++i)
        {
            ArenaDictEntry_s011e2b30* pEntry = &pArena->mpDict[i];
            pEntry->mpReloc = pEntry->mpBase;
            if (!IsBaseResourceType(pEntry->mnTypeId))
                pEntry->mpBase = (char*)pEntry->mpBase - nBase + (int)pArena;
            else
            {
                const unsigned int nIndex = BaseResourceIndex(pEntry->mnTypeId);
                pEntry->mpBase = (char*)pEntry->mpBase + (unsigned int)GetBaseResources(pArena).m_slots[nIndex];
            }
        }
    }
    pIt->mnOffset = 0x98;
    pArena->mpSections = (ArenaSectionManifest_s011e2b30*)((char*)pArena->mpSections + (int)pArena);
    const int type = (int)pArena->mpSections->mpType;
    unsigned int* pData;
    {
        ArenaManagerRef mgr;
        mgr.vftable = &g_arenaMgrVtbl;
        pData = (mgr.*g_arenaMgrData)();
        mgr.vftable = &g_arenaMgrVtbl;
    }
    pArena->mpSections->mpType = (ArenaSectionManifestType*)((ArenaTypeRegistryRef*)pData[0])->Find(type);
    rw_ArenaSectionManifest_Fixup((ArenaSection_s011e4a20*)pArena->mpSections, (Arena_s011e4a20*)pIt);
    return 1;
}

inline void RegisterBaseType(int id)
{
    ArenaTypeRegistryRef* pRegistry = (ArenaTypeRegistryRef*)ArenaMgrData()[0];
    unsigned int* pType = (unsigned int*)pRegistry->Find(id);
    if (pType == 0)
        pType = (unsigned int*)pRegistry->Add(id);
    pType[3] = (unsigned int)FUN_012057f0;
    pType[1] = (unsigned int)FUN_011eb0d0;
    pType[2] = (unsigned int)FUN_011fb220;
}

// @ 0x011e28e0  rw::core::arena::rwArena::GetExportedObjectByIndex
struct Totals_s011eb5a0 { unsigned int v[4]; };
struct Totals_s011eb790 { unsigned int v[8]; };
struct rw::core::arena::ArenaExportedObject_s011e28e0
{
    unsigned int mnTypeId;              // +0x00
    void* mpBase;                       // +0x04
    Totals_s011eb5a0 mSizes;            // +0x08
    Totals_s011eb790 mTail;             // +0x18
};
struct Section_s011eb5a0;
struct Section_s011eb790;
Totals_s011eb5a0 FUN_011eb5a0(const Section_s011eb5a0* cur, const Section_s011eb5a0* end);   // 0x011eb5a0
Totals_s011eb790 FUN_011eb790(const Section_s011eb790* cur, const Section_s011eb790* end);   // 0x011eb790

int rwArena::GetExportedObjectByIndex(unsigned int nIndex, ArenaExportedObject_s011e28e0* pOut)
{
    if (nIndex < mnNumUsed)
    {
        const ArenaDictEntry_s011e2b30* const pEntry = &mpDict[nIndex];
        const int nTypeId = (int)pEntry->mnTypeId;
        ArenaManagerRef mgr;
        mgr.vftable = &g_arenaMgrVtbl;
        unsigned int* pData = (mgr.*g_arenaMgrData)();
        mgr.vftable = &g_arenaMgrVtbl;
        ArenaTypeRecord* pType = (ArenaTypeRecord*)((ArenaTypeRegistryRef*)pData[0])->Find(nTypeId);

        pOut->mpBase = pEntry->mpBase;
        typedef const Totals_s011eb5a0* (*SizesFn)(Totals_s011eb5a0*, const ArenaDictEntry_s011e2b30*, const ArenaDictEntry_s011e2b30*);
        typedef const Totals_s011eb790* (*TailFn)(Totals_s011eb790*, const ArenaDictEntry_s011e2b30*, const ArenaDictEntry_s011e2b30*);
        {
            Totals_s011eb5a0 sizes;
            pOut->mSizes = *((SizesFn)FUN_011eb5a0)(&sizes, &mpDict[nIndex], mpDict);
        }
        {
            Totals_s011eb790 tail;
            pOut->mTail = *((TailFn)FUN_011eb790)(&tail, &mpDict[nIndex], mpDict);
        }
        if (pType)
            pOut->mnTypeId = pType->mnTypeId;
        else
            pOut->mnTypeId = 0;
        return 1;
    }
    return 0;
}

// @ 0x011e21b0  rw::core::arena::rw_FindTypeReg
extern "C" void* __cdecl rw_FindTypeReg(int id)
{
    unsigned int* pData;
    {
        ArenaManagerRef mgr;
        mgr.vftable = &g_arenaMgrVtbl;
        pData = (mgr.*g_arenaMgrData)();
        mgr.vftable = &g_arenaMgrVtbl;
    }
    return ((ArenaTypeRegistryRef*)pData[0])->Find(id);
}

// @ 0x011e4130  rwArenaOpen
void __cdecl rwArenaOpen(unsigned int param_1, unsigned int param_2, unsigned int pArenaList)
{
    struct ArenaTypes
    {
        // The manager object's vtable is stored again when its scope ends (its destructor).
        static __forceinline void RegisterBase(int id)
        {
            ArenaManagerRef mgr;
            mgr.vftable = &g_arenaMgrVtbl;
            ArenaTypeRegistryRef* pRegistry = (ArenaTypeRegistryRef*)(mgr.*g_arenaMgrData)()[0];
            mgr.vftable = &g_arenaMgrVtbl;
            unsigned int* pType = (unsigned int*)pRegistry->Find(id);
            if (pType == 0)
                pType = (unsigned int*)pRegistry->Add(id);
            pType[3] = (unsigned int)FUN_012057f0;
            pType[1] = (unsigned int)FUN_011eb0d0;
            pType[2] = (unsigned int)FUN_011fb220;
        }
        static __forceinline unsigned int* Data()
        {
            ArenaManagerRef mgr;
            mgr.vftable = &g_arenaMgrVtbl;
            unsigned int* pData = (mgr.*g_arenaMgrData)();
            mgr.vftable = &g_arenaMgrVtbl;
            return pData;
        }
    };
    struct Resources
    {
        unsigned int words[4];
        Resources(unsigned int first) { words[1] = 0; words[2] = 0; words[3] = 0; words[0] = first; }
    };

    ArenaMgrData()[1] = pArenaList;
    ArenaMgrData()[0] = (unsigned int)rw_ArenaTypeRegistry_Open(param_1, param_2);

    ArenaTypes::RegisterBase(0);
    ArenaTypes::RegisterBase(0x10000);
    ArenaTypes::RegisterBase(0x10002);

    rw_RegisterBaseResourceTypes();
    rw_register_section_writers();
    rw_register_section_fixups();
    FUN_011eac80();
    FUN_011eb080();

    unsigned int* pNullArena = ArenaMgrData() + 2;
    if ((g_rwArenaOpenGuard & 1) == 0) {
        g_rwArenaOpenGuard = g_rwArenaOpenGuard | 1;
        ((Arena98*)&nullArena)->Arena98::Arena98();
        atexit(FUN_013cb3b0);
    }
    *pNullArena = (unsigned int)&nullArena;

    FUN_011e50b0(Resources((unsigned int)&DAT_016f4a3c).words);
    {
        ArenaDescriptor sizes(SizeAndAlignment_s011e2b30(0, 1));
        rw_arena_Arena_Initialize(Resources((unsigned int)&nullArena).words, 1, 0, 0xffb00000,
                                  (unsigned int)&DAT_016f4a3c, (int*)&sizes, (int*)(ArenaTypes::Data() + 1));
    }
    {
        ArenaDescriptor source(SizeAndAlignment_s011e2b30(0, 1));
        Resources header(0);
        unsigned int nState[4];                    // an ArenaDictState: free entry, entry count, first used entry
        nState[0] = DAT_016f49d4 + DAT_016f49c8 * 0x18;
        nState[1] = (unsigned int)&DAT_016f49c8;
        nState[2] = DAT_016f49d4 + DAT_016f49c4 * 0x18;
        AddResourceToArena(header.words, (unsigned int*)&source, 0, nState);
    }
}

// @ 0x011e43c0  rwArenaClose
void __cdecl rwArenaClose()
{
    ArenaManager mgr;
    unsigned int* pData = (unsigned int*)mgr.Data();
    ((rwArena*)pData[2])->Release();

    ArenaIdMap* pMap = (ArenaIdMap*)pData[1];
    IdMapEntry* pEntry = pMap->m_base;
    IdMapEntry* pEnd = pMap->m_base + pMap->m_count;
    while (pEntry != pEnd && pEntry->m_key == -1)
        ++pEntry;
    while (pEntry != pEnd) {
        rwArena* pArena = (rwArena*)pEntry->m_value;
        ArenaIdMap* pMap2 = (ArenaIdMap*)((unsigned int*)mgr.Data())[1];
        unsigned int nCap = (unsigned int)pMap2->m_count;
        int nKey = pArena->m_id;
        unsigned int h = rw_HashUInt((unsigned int)nKey, g_rwHashSeed) % nCap;
        while (pMap2->m_base[h].m_key != nKey && pMap2->m_base[h].m_key != -1) {
            if (++h == nCap)
                h = 0;
        }
        if (pMap2->m_base[h].m_key != nKey)
            h = nCap;
        RwHashIterator slot = { (unsigned int)((pMap2->m_base + h) - pMap->m_base), nCap };
        ((RwHashMap*)pMap)->EraseAt(slot);
        pArena->m_slot = 0;
        if (pEntry != pEnd) {
            ++pEntry;
            while (pEntry != pEnd && pEntry->m_key == -1)
                ++pEntry;
        }
    }
    IdMapEntry* pFirst = pMap->m_base;
    for (IdMapEntry* p = pMap->m_base; p != pEnd; ++p) {
        p->m_value = 0;
        p->m_key = -1;
    }
    (void)pFirst;
    pMap->m_used = 0;
}

// @ 0x011e2b30  rw::core::arena::ArenaAtomField::Lookup
// Open-addressed probe: start at the hash slot and stop at the key or at the first empty slot.
// (Machine-shaped: the hand-written form allocates the loop registers differently.)
extern "C" unsigned char g_014f64ac[];                                  // 0x014f64ac (g_rwHashSeed)

void ArenaAtomField::Lookup(AtomLookupResult* pResult, const unsigned int* pKey)
{
    char* const self = (char*)this;
    const int a4 = (int)pResult;
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1000 = (int)((int)(*(int*)g_014f64ac));
    t1006 = (int)((int)(self));
    t1007 = (int)(*pKey);
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)FUN_011e4540((unsigned int)(t1007), (unsigned int)(t1000));
    t1014 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1008));
    t1015 = (int)(*(int*)((char*)(t1006)));
    t1016 = (int)((int)(t1014));
    t1017 = (int)(*(int*)((char*)(t1015) + (t1016)*8));
    t1018 = (int)(*pKey);
    if (t1018 != t1017) {
        for (;;) {
            if (t1017 != (int)(-1)) {
                t1016 = (int)(t1016 + (int)1);
                if (t1016 == t1008) {
                    t1016 = (int)((int)0);
                }
                t1017 = (int)(*(int*)((char*)(t1015) + (t1016)*8));
                if (t1018 != t1017) {
                    continue;
                }
            }
            break;
        }
    }
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1008);
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    return;
}

// @ 0x011e4540
__declspec(noinline) unsigned int rw_HashUInt(unsigned int a, unsigned int h)
{
    h = (a & 0xff) ^ (h * 0x1000193);
    a >>= 8;
    h = (a & 0xff) ^ (h * 0x1000193);
    a >>= 8;
    h = (a & 0xff) ^ (h * 0x1000193);
    a >>= 8;
    h = (a & 0xff) ^ (h * 0x1000193);
    return h;
}


// @ 0x011e20a0  AlignInfo::AlignUpTo (called as SizeAndAlignment_s011e2b30::AlignTo)
// Rounds the current offset up to the other block's alignment; returns the previous alignment.
unsigned int AlignInfo::AlignUpTo(const AlignInfo* other)
{
    unsigned int cur = this->current;
    unsigned int a = other->alignment;
    if (a > 1) { --a; cur += a; cur &= ~a; }
    unsigned int oldAlignment = this->alignment;
    this->current = cur;
    this->alignment = oldAlignment > other->alignment ? this->alignment : other->alignment;
    return oldAlignment;
}

// @ 0x011e20d0  AlignInfo::Advance
// Rounds the current offset up to the block's alignment, keeps the larger alignment, then adds the
// block's size; returns the offset the block starts at.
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

// The static atom table: a header giving the string base and the offset of each atom's name.
namespace rw { namespace core { namespace atom {
struct StaticAtomTableData
{
    int mnBase;                         // +0x00
    int mn04;                           // +0x04
    int* mpOffsets;                     // +0x08
};
class StaticAtomTable
{
public:
    StaticAtomTableData* mpData;        // +0x00
    unsigned short At(const char* name) const;                       // 0x011eaef0
};
}}}
rw::core::atom::StaticAtomTable g_16f4b7c;   // 0x016f4b7c

// @ 0x011e2160
int __stdcall rw_lookup_low(int unused, unsigned short idx)
{
    rw::core::atom::StaticAtomTableData* pData = g_16f4b7c.mpData;
    return pData->mpOffsets[idx] + pData->mnBase;
}

// @ 0x011e2180
void __stdcall rw_something_2180(int unused, const char* name)
{
    g_16f4b7c.At(name);
}

// @ 0x011e21e0  rw::core::arena::UnfixContextImpl::Serialize
// Runs the unfix callback (the type record's second field) of the entry's type.
void UnfixContextImpl_s011e2b30::Serialize(ArenaDictEntry_s011e2b30* pEntry)
{
    int i = 0;
    while (mpArena->mpSections->Types()->mpTypes[i]->mnTypeId != pEntry->mnTypeId)
        ++i;
    mnFlags = (unsigned int)pEntry->mpBase;
    ArenaTypeRecord* pType = mpArena->mpSections->Types()->mpTypes[i];
    ((void (__cdecl*)(void*, void*))pType->mnValue)(pEntry->mpBase, this);
}

// @ 0x011e22a0
ArenaSectionExternalArenas* ArenaStream::ExternalArenas()
{
    return mpArena->mpSections->ExternalArenas();
}

// @ 0x011e22b0
ArenaSectionSubreferences* ArenaStream::FUN_011e22b0()
{
    return mpArena->mpSections->Subreferences();
}

// @ 0x011e22c0  rw::core::arena::ArenaTypeRegGetType: finds the type record, adding it if it is new.
namespace rw { namespace core { namespace arena {
void* __cdecl ArenaTypeRegGetType(int type)
{
    ArenaTypeRegistryRef* pRegistry = (ArenaTypeRegistryRef*)ArenaMgrData()[0];
    void* pType = pRegistry->Find(type);
    if (pType == 0)
        pType = pRegistry->Add(type);
    return pType;
}
}}}

// @ 0x011e2300  rw::core::arena::Arena::IdToObject
void* rwArena::IdToObject(unsigned int id)
{
    ArenaDictEntry_s011e2b30* pDict =
        ((ArenaDictEntry_s011e2b30**)mpSections->ExternalArenas()->mpResourceArenas)[id >> 22];
    return pDict[id & 0x3fffff].mpBase;
}

// @ 0x011e2330  rw::core::arena::Arena::DestructNext: destroys the last typed object still in the dictionary.
unsigned int rwArena::DestructNext(ArenaStream* pIterator)
{
    ArenaDictEntry_s011e2b30* pEntry;
    do
    {
        if (pIterator->mnDictEntry == 0)
            return 0;
        --pIterator->mnDictEntry;
        pEntry = pIterator->mpArena->mpDict + pIterator->mnDictEntry;
    } while (pEntry->mnTypeId == 0);
    const int type = pEntry->mnTypeId;
    unsigned int* pData;
    {
        ArenaManagerRef mgr;
        mgr.vftable = &g_arenaMgrVtbl;
        pData = (mgr.*g_arenaMgrData)();
        mgr.vftable = &g_arenaMgrVtbl;
    }
    ArenaTypeRecord* pType = (ArenaTypeRecord*)((ArenaTypeRegistryRef*)pData[0])->Find(type);
    if (pType->mpDestructCB)
        pType->mpDestructCB(pEntry->mpBase);
    return 1;
}

// @ 0x011e23b0
void DescriptorList::Add(const SizeAndAlignment_s011e2b30* pDescriptor)
{
    for (int i = 0; i < 4; ++i)
        ((::AlignInfo*)&m_descriptors[i])->Append(((const ::AlignInfo*)pDescriptor)[i]);
}

// @ 0x011e2470
unsigned int ArenaStream::AddSizeOffset(unsigned int nSize)
{
    volatile unsigned int& offset = mnOffset;
    volatile unsigned int& used = mResourceDescriptor[0].mnBase;
    unsigned int& storedAlignment = mResourceDescriptor[0].mnAlignment;
    const unsigned int oldOffset = offset;
    offset = oldOffset + nSize;
    unsigned int alignment = storedAlignment;
    const bool needsAlignment = alignment <= 1;
    unsigned int length = used;
    used = length;
    if (needsAlignment)
        alignment = 1;
    length += nSize;
    storedAlignment = alignment;
    used = length;
    return length;
}

static inline unsigned int AlignUpOffset(unsigned int v, unsigned int a)
{
    if (a > 1) {
        unsigned int mask = a - 1;
        v = (v + mask) & ~mask;
    }
    return v;
}

// @ 0x011e24b0
void ArenaStream::AddAlignOffset(unsigned int nAlign)
{
    mnOffset = AlignUpOffset(mnOffset, nAlign);
    mResourceDescriptor[0].mnBase = AlignUpOffset(mResourceDescriptor[0].mnBase, nAlign);
    unsigned int cur = mResourceDescriptor[0].mnAlignment;
    mResourceDescriptor[0].mnAlignment = cur > nAlign ? cur : nAlign;
}

// The object the shader driver maps handles through: a relocation table and the sink of the result.
struct SubrefTable_s011e2270
{
    int mnBase;                         // +0x00
    int mn04;                           // +0x04
    int* mpOffsets;                     // +0x08
};
struct SubrefSink_s011e2270
{
    virtual void Slot0();
    virtual int Consume(int nObject);
};
struct Obj2270_s011f3f20
{
    int mn00;                           // +0x00
    SubrefTable_s011e2270** mppTable;   // +0x04
    SubrefSink_s011e2270* mpSink;       // +0x08
    int Method(int h);                                               // 0x011e2270
};

// @ 0x011e2270
int Obj2270_s011f3f20::Method(int h)
{
    SubrefTable_s011e2270* pTable = *mppTable;
    return mpSink->Consume(pTable->mpOffsets[(unsigned short)h] + pTable->mnBase);
}

// Globals this file owns
unsigned int g_rwHashSeed = 0x811c9dc5u;   // 0x014f64ac
AtomTableRoot gAtomTableRoot;   // 0x016f2984
unsigned int gnAtomTableState;   // 0x016f4990
AtomTableEntry gapAtomTable[0x400];   // 0x016f2990
int g_ArenaManagerData0;   // 0x016f4994
int g_ArenaManagerData1;   // 0x016f4998
int g_ArenaManagerData2;   // 0x016f499c
unsigned int g_ArenaManagerS10;   // 0x016f49a0
unsigned int DAT_016f4a3c;   // 0x016f4a3c
unsigned int g_rwArenaOpenGuard;   // 0x016f4adc

// Globals this file owns
unsigned int DAT_016f49c4;   // 0x016f49c4
unsigned int DAT_016f49c8;   // 0x016f49c8
unsigned int DAT_016f49d4;   // 0x016f49d4

// 0x011e2240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
struct il2c_s16 { int d[4]; };
// @ 0x011e2240
extern "C" int __fastcall FUN_011e2240(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1000 = (int)((int)(a4));
    t1002 = (int)((int)(self) + (int)48);
    t1005 = (int)(t1000);
    *(il2c_s16*)((char*)(t1005)) = *(il2c_s16*)((char*)(t1002));
    return (int)(t1000);
}

// 0x011e2560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
// @ 0x011e2560
extern "C" int __stdcall FUN_011e2560(int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1002;
    int t1;
    int t1005;
    int t2;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1017;
    int t1018;
    int t1025;
    int t1029;
    int t1031;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 48));
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 36));
    t1 = (int)(t1002 * (int)2);
    t1005 = (int)(t1002 + t1);
    t2 = (int)(t1005 * (int)8);
    t1007 = (int)(t1001 + t2);
    t1008 = (int)(t1001);
    if (t1001 != t1007) {
        do {
            t1010 = (int)(*(int*)((char*)(t1008)));
            if ((unsigned int)((int)(a8)) >= (unsigned int)(t1010) && (t1011 = (int)(*(int*)((char*)(t1008) + 8)), t1012 = (int)(t1011 + t1010), (unsigned int)((int)(a8)) < (unsigned int)(t1012))) {
                t1017 = (int)(t1008 - t1001);
                t1018 = (int)(t1017);
                t1025 = (int)(t1018 / (int)24);
                *(int*)((char*)((int)(a12))) = (int)(t1025);
                t1029 = (int)((int)(a8) - t1010);
                *(int*)((char*)((int)(a16))) = (int)(t1029);
                t1031 = (int)((int)1);
                return (int)(t1031);
            }
            t1008 = (int)(t1008 + (int)24);
        } while (t1008 != t1007);
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}

// 0x011e25d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
// @ 0x011e25d0
extern "C" int __fastcall FUN_011e25d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    int t1;
    int t1004;
    int t2;
    int t1005;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1020;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1002 = (int)(*(int*)((char*)(t1001) + 16));
    t1003 = (int)(*(int*)((char*)(t1001) + 24));
    t1 = (int)(t1003 * (int)2);
    t1004 = (int)(t1003 + t1);
    t2 = (int)(t1004 * (int)8);
    t1005 = (int)(t1002 + t2);
    if (t1002 != t1005) {
        do {
            if ((int)*(int*)((char*)(t1002)) == (int)(a4)) {
                t1010 = (int)(*(volatile int*)((char*)((int)(self)) + 12));
                t1011 = (int)(t1002 - (int)*(int*)((char*)(t1010) + 16));
                t1012 = (int)(t1011);
                t1020 = (int)(t1012 / (int)24);
                *(int*)((char*)((int)(a8))) = (int)(t1020);
                t1021 = (int)((int)1);
                return (int)(t1021);
            }
            t1002 = (int)(t1002 + (int)24);
        } while (t1002 != t1005);
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}

// 0x011e2630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};


// @ 0x011e2630
extern "C" void __fastcall FUN_011e2630(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1013;
    int t1014;
    t1002 = (int)((int)(self) + (int)48);
    t1003 = (int)((int)0);
    t1004 = (int)(t1002);
    while ((int)*(int*)((char*)(t1004)) == (int)0) {
        t1003 = (int)(t1003 + (int)1);
        t1004 = (int)(t1004 + (int)4);
        if ((unsigned int)(t1003) < (unsigned int)4) {
            continue;
        }
        return;
    }
    if ((int)(self) != (int)0) {
        t1006 = (int)((int)(self) + (int)(-12));
    } else {
        t1006 = (int)((int)0);
    }
    t1007 = (int)(*(int*)((char*)(t1006) + 224));
    ((il2c_vc0*)(t1007))->s2((int)(t1002));
    return;
}

// @ 0x011e2670  copies the 0x20-byte block at +0x40 into the caller's buffer and returns the buffer.
struct FieldBlock_s011e2670 { unsigned int v[8]; };
struct RwFieldTableRef
{
    unsigned int slots[16];
    FieldBlock_s011e2670 mBlock;        // +0x40
    int entry(void* out);
};
int RwFieldTableRef::entry(void* out)
{
    *(FieldBlock_s011e2670*)out = mBlock;
    return (int)out;
}

// @ 0x011e2690  releases the iterator's blocks and tables.
void ArenaStream::Detach()
{
    for (unsigned int i = 0; i < 4; ++i) {
        if (mBaseResources.m_slots[i] != 0) {
            mpAtomSingleton->Free(&mBaseResources);
            break;
        }
    }
    mAtomTable.Clear();
    mSubreferences.releaseBlocks();
    ((void (__fastcall*)(RefixContextImpl_s011e2b30*))FUN_011e2630)(this != 0 ? &mRefix : 0);
}
