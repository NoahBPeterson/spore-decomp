// Slice s011e2b30: RenderWare arena unfix/refix pipeline (rw::core::arena).
//   /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
//
// Layout as read off the retail code:
//   * ArenaIterator carries a 0x6c-byte RefixContextImpl at +0x0c; the arena pointer is at +0x78,
//     the write offset at +0x7c, the original offset at +0x9c, the dict cursors at +0xa0/+0xa8, the
//     atom table at +0xb0, the four resource descriptors at +0xc0 and the atom singleton at +0xe0;
//   * UnfixContextImpl is the stack context the unfix pass fills in: arena +0x00, types +0x04,
//     external arenas +0x08, subreferences +0x0c, atom table +0x10, atom callback +0x14,
//     iterator +0x1c, base +0x20, size +0x24, extra size +0x28, alignment +0x2c.
#include <string.h>

// FNV-1a style integer hash and its seed (RW4 core, shared with the arena hash maps).
unsigned int rw_HashUInt(unsigned int nValue, unsigned int nSeed);   // 0x011e4540
extern unsigned int g_rwHashSeed;                                    // 0x014f64ac

namespace rw {
namespace core {
namespace arena {

struct Arena;
struct ArenaIterator;
struct UnfixContextImpl;
struct RefixContextImpl;
struct AtomSingleton;
struct UnfixRefixAtoms;
struct DynamicArenaSubreferencesData;
struct DynamicAtomTable;
struct ArenaSectionTypes;
struct ArenaSectionExternalArenas;
struct ArenaSectionSubreferences;
struct ArenaSectionAtoms;
struct ArenaSectionManifest;
struct ArenaDictEntry;
struct ArenaTypeRecord;
struct ArenaSectionHeader;
struct ArenaSectionList;
struct AtomTableRoot;

// {base, alignment} pair, 8 bytes: the ctors fill four of them with {0, 1}.
struct SizeAndAlignment
{
    unsigned int mnBase;                // +0x00  size, offset or base value
    unsigned int mnAlignment;           // +0x04

    SizeAndAlignment() : mnBase(0), mnAlignment(1) {}
    SizeAndAlignment(unsigned int nBase, unsigned int nAlign)
        : mnBase(nBase), mnAlignment(nAlign) {}

    // Appends a block: rounds up to its alignment, keeps the larger alignment, then adds its size.
    void Add(const SizeAndAlignment& part)
    {
        mnBase = (mnBase + part.mnAlignment - 1) & ~(part.mnAlignment - 1);
        mnAlignment = mnAlignment > part.mnAlignment ? mnAlignment : part.mnAlignment;
        mnBase += part.mnBase;
    }
};

// The engine's per-pool descriptor and resource blocks: every slot is initialised, then slot 0 is set again.
struct ResourceDescriptor
{
    SizeAndAlignment m_slots[4];

    ResourceDescriptor() { m_slots[0].mnBase = 0; m_slots[0].mnAlignment = 1; }
    operator SizeAndAlignment*() { return m_slots; }
};

struct BaseResources
{
    void* m_slots[4];

    BaseResources()
    {
        for (unsigned int i = 0; i < 4; ++i)
            m_slots[i] = 0;
        m_slots[0] = 0;
    }
    operator void**() { return m_slots; }
};

// One arena dictionary entry (0x18 bytes): type id 0 marks a free entry.
struct ArenaDictEntry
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
    unsigned int (*mpRefixCB)(void* pBase, void* pOffset, ArenaIterator* pIterator);  // +0x08
    unsigned int (*mpFixupCB)(void* pBase, ArenaIterator* pIterator);                 // +0x0c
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
    AtomTableRoot* Build(AtomTableEntry* pEntries, unsigned int nCount);   // 0x011e29c0
};

// The allocator interface the refix pass reaches through the atom singleton (vtable slot 1).
struct AtomSingleton
{
    virtual void Release();                                         // slot 0
    virtual void Allocate(void* pOut, const SizeAndAlignment* pRequests,
                          unsigned int nFlags);                     // slot 1
};

// Subreference bookkeeping of one iterator (at ArenaIterator + 0xe4).
struct DynamicArenaSubreferencesData
{
    void Init(AtomSingleton* pSingleton);                           // 0x011eb410
    unsigned int AddNewSubreference();                              // 0x011eb490
    char mData[0x40];                                               // +0x00
};

// Atom table of one iterator (at ArenaIterator + 0xb0).
struct DynamicAtomTable
{
    void Init(AtomSingleton* pSingleton);                           // 0x011eaaf0
    unsigned int mn00;                                              // +0x00
    unsigned int mnNumTables;                                       // +0x04
    unsigned int mn08;                                              // +0x08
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
    ArenaDictEntry* mpDict;             // +0x08
};

struct ArenaSectionExternalArenas
{
    char mPad_00[0x08];                         // +0x00
    DynamicArenaDict* mpResourceArenas;         // +0x08
};

struct ArenaSectionSubreferences
{
    char mPad_00[0x14];                 // +0x00
    SubreferenceRecord* mpRecords;      // +0x14

    void UnfixData(ArenaIterator* pIterator);                        // 0x011e4720
    void RefixData(ArenaIterator* pIterator);                        // 0x011e4820
};

struct ArenaSectionAtoms
{
    void SetAtomTableAndUnfixIt(unsigned int nIndex, Arena* pArena); // 0x011e4db0
};

struct ArenaSectionManifest;

// Type record of the section manifest: its id, then the callback that unfixes the section.
struct ArenaSectionManifestType
{
    unsigned int mnTypeId;              // +0x00
    void (*mpUnfixCB)(ArenaSectionManifest* pManifest, UnfixContextImpl* pContext);   // +0x04
};

struct ArenaSectionManifest
{
    ArenaSectionManifestType* mpType;   // +0x00

    ArenaSectionTypes* Types();                                      // 0x011e4600
    ArenaSectionExternalArenas* ExternalArenas();                    // 0x011e4610
    ArenaSectionSubreferences* Subreferences();                      // 0x011e4620
    ArenaSectionAtoms* Atoms();                                      // 0x011e4630
};

// Reference-fixup context, embedded in the iterator at +0x0c (0x6c bytes).
struct RefixContextImpl
{
    ResourceDescriptor m_descriptors;   // +0x00  requested resource descriptors
    void (*mpWriteCB)(const void* pData, unsigned int nSize, unsigned int nDelta);            // +0x20
    void (*mpWriteCBWithData)(const void* pData, unsigned int nSize, unsigned int nDelta,
                              void* pContext);                                                // +0x24
    void* mpWriteCBData;                // +0x28
    void* mp2c;                         // +0x2c
    BaseResources mpBaseResources;      // +0x30
    ResourceDescriptor m_sizes;         // +0x40  sizes written per resource descriptor
    void* mpAtomTable;                  // +0x60
    UnfixRefixAtoms* mpAtomCallback;    // +0x64
    void* mpBaseObjectPtr;              // +0x68

    RefixContextImpl();
    ArenaIterator* Iterator();
    void Write(const void* pData, unsigned int nSize, unsigned int nDelta)
    {
        if (mpWriteCB != 0)
            mpWriteCB(pData, nSize, nDelta);
        else
            mpWriteCBWithData(pData, nSize, nDelta, mpWriteCBData);
    }
    void Init(SizeAndAlignment* pDescriptors);                       // 0x011e2d50
    void Serialize(ArenaDictEntry* pEntry);                          // 0x011e2e40
};

// The unfix context the unfix pass hands to the section serializers.
struct UnfixContextImpl
{
    Arena* mpArena;                     // +0x00
    ArenaSectionTypes* mpTypes;         // +0x04
    ArenaSectionExternalArenas* mpExternalArenas;       // +0x08
    ArenaSectionSubreferences* mpSubrefs;               // +0x0c
    DynamicAtomTable* mpAtomTable;      // +0x10
    UnfixRefixAtoms* mpAtomCallback;    // +0x14
    unsigned int mnFlags;               // +0x18
    ArenaIterator* mpIterator;          // +0x1c
    unsigned int mnBase;                // +0x20
    unsigned int mnSize;                // +0x24
    unsigned int mnExtraSize;           // +0x28
    unsigned int mnAlignment;           // +0x2c

    unsigned int AddSubref(void* pBase, unsigned int nObjectId, unsigned int nOffset);   // 0x011e2c60
    void Serialize(ArenaDictEntry* pEntry);                          // 0x011e21e0
};

struct Arena
{
    char mPad_00[0x20];                 // +0x00
    unsigned int mnUsed;                // +0x20
    unsigned int mnNumUsed;             // +0x24
    char mPad_28[0x08];                 // +0x28
    ArenaDictEntry* mpDict;             // +0x30
    ArenaSectionManifest* mpSections;   // +0x34
    char mPad_38[0x04];                 // +0x38
    UnfixContextImpl* mpUnfixContext;   // +0x3c

    unsigned int AddObject(unsigned int nType, unsigned int nSize, unsigned int nAlign);  // 0x011e3300
    unsigned int UnfixStart(ArenaIterator* pIterator, unsigned int nOffset);              // 0x011e3350

    static unsigned int UnfixNext(ArenaIterator* pIterator);        // 0x011e34d0
    static unsigned int RefixStart(ArenaIterator* pIterator);       // 0x011e3780
    static unsigned int RefixNext(ArenaIterator* pIterator);        // 0x011e3940
    static unsigned int FixupNext(ArenaIterator* pIterator);                // 0x011e39e0
    static ResourceDescriptor GetResourceDescriptor(unsigned int nCount,
                                      unsigned int nFlags, void* pUnused,
                                      ArenaSectionList* pManifest,
                                      SizeAndAlignment* pExtra);    // 0x011e3190
    static void WriteDictionary(Arena* pArena, ArenaIterator* pIterator);   // 0x011e2760
};

// The unfix/refix cursor handed around by the arena.
struct ArenaIterator
{
    unsigned int* mpResult;             // +0x000  *mpResult is the fixup success flag
    void* mp004;                        // +0x004
    void* mp008;                        // +0x008
    RefixContextImpl mRefix;            // +0x00c
    Arena* mpArena;                     // +0x078
    unsigned int mnOffset;              // +0x07c
    Arena** mpArenaPtr;                 // +0x080
    unsigned int* mpOrigOffsetPtr;      // +0x084
    ArenaDictEntry** mpDictStartPtr;    // +0x088
    void** mpA4Ptr;                     // +0x08c
    unsigned int* mpDictEntryPtr;       // +0x090
    void (**mpWriteCBPtr)(const void*, unsigned int, unsigned int);   // +0x094
    ArenaIterator* mpSelf;              // +0x098
    unsigned int mnOrigOffset;          // +0x09c
    ArenaDictEntry* mpDictStart;        // +0x0a0
    void* mpA4;                         // +0x0a4
    unsigned int mnDictEntry;           // +0x0a8
    bool mbArenaLocalAtomTableAdded;    // +0x0ac
    char mPad_0ad[0x03];                // +0x0ad
    DynamicAtomTable mAtomTable;        // +0x0b0
    UnfixRefixAtoms* mpUnfixRefixAtoms; // +0x0bc
    SizeAndAlignment mResourceDescriptor[4];   // +0x0c0
    AtomSingleton* mpAtomSingleton;     // +0x0e0
    DynamicArenaSubreferencesData mSubreferences;    // +0x0e4
    unsigned int mn124;                 // +0x124
    unsigned int mn128;                 // +0x128
    unsigned int mn12c;                 // +0x12c
    unsigned int mn130;                 // +0x130

    ArenaIterator();
    void UpdateSubreferencesData();                                  // 0x011e26f0
    unsigned int AddAlignOffset(unsigned int nAlign);                // 0x011e24b0
    unsigned int AddSizeOffset(unsigned int nSize);                  // 0x011e2470
    void Accumulate(const SizeAndAlignment* pSize);                  // 0x011e20a0
    void AccumulateRange(const SizeAndAlignment* pSize);             // 0x011e20d0

    // Inline size accumulator: adds one block of nSize bytes to descriptor 0.
    void AccumulateSize(unsigned int nSize) { mResourceDescriptor[0].Add(SizeAndAlignment(nSize, 1)); }
    void ClearSize()
    {
        SizeAndAlignment none[4];
        none[0] = SizeAndAlignment(0, 1);
        *(ResourceDescriptor*)mResourceDescriptor = *(ResourceDescriptor*)none;
    }
};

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

// Arena header the refix pass writes in front of the fixed-up blocks (0x98 bytes); it is a copy of
// the arena itself with the write-time values patched in.
struct ArenaHeader
{
    char mPad_00[0x20];                 // +0x00
    unsigned int mnUsed;                // +0x20
    unsigned int mnNumUsed;             // +0x24
    unsigned int mnAlignment;           // +0x28
    unsigned int mnZero2c;              // +0x2c
    ArenaDictEntry* mpDict;             // +0x30
    unsigned int mnSectionsSize;        // +0x34
    unsigned int mnOffset;              // +0x38
    unsigned int mnZero3c;              // +0x3c
    unsigned int mnZero40;              // +0x40
    SizeAndAlignment mDescriptors[4];   // +0x44
    char mPad_64[0x20];                 // +0x64
    unsigned int mnZero84;              // +0x84
    unsigned int mnZero88;              // +0x88
    unsigned int mnZero8c;              // +0x8c
    unsigned int mnZero90;              // +0x90
    unsigned int mnZero94;              // +0x94
};

// Accumulator used by Arena::GetResourceDescriptor; it starts with its own descriptor array.
struct SectionSlot
{
    unsigned int mnWords[8];            // written by the rw_section_init_* helpers
};

struct DescriptorList
{
    SizeAndAlignment m_descriptors[4];  // +0x00

    DescriptorList() { m_descriptors[0] = SizeAndAlignment(0x98, 4); }
    void Add(const SizeAndAlignment* pDescriptor);                   // 0x011e23b0
};

// State block Arena::AddObject hands to AddResourceToArena.
struct ArenaDictState
{
    ArenaDictEntry* mpFreeEntry;        // +0x00
    unsigned int* mpNumUsed;            // +0x04
    ArenaDictEntry* mpUsedEntry;        // +0x08
    unsigned int mnResult;              // +0x0c
};

// Writer state used when the local atom table is serialized into the arena (0x006c1320).
struct AtomTableStream
{
    SizeAndAlignment mSize;             // +0x00
    void Init(SizeAndAlignment* pSize);                              // 0x006c1320
};

struct Adder {};

}   // namespace arena
}   // namespace core
}   // namespace rw

using namespace rw::core::arena;

// ------------------------------------------------------------------ helpers defined elsewhere
AtomSingleton* rw_atom_singleton_get();                             // 0x011e58c0
unsigned int rw_sections_size_from(void* pSections);                // 0x011e5090
unsigned int rw_section_manifest_walk(ArenaSectionManifest* pManifest, unsigned int nSize,
                                      ArenaIterator* pIterator);    // 0x011e5170
void rw_section_manifest_default_alloc(const void* pData, unsigned int nSize,
                                       unsigned int nDelta);        // 0x012057f0
void* rw_section_init_descriptor(void* pOut, unsigned int nValue);       // 0x011e49d0
void* rw_section_init_table12(void* pOut, unsigned int nValue);          // 0x011e4ad0
void* rw_section_init_table1c(void* pOut);                               // 0x011e4be0
void* rw_section_init_table0c(void* pOut);                               // 0x011e4c30

template<class Adder>
unsigned int AddResourceToArena(unsigned int nType, unsigned int nAlign, unsigned int nSize,
                                ArenaDictState* pState);            // 0x011e2a00

unsigned int ArenaAccumulateNextResource(unsigned int nIndex, ArenaDictEntry* pDictBegin,
                                         ArenaDictEntry* pDictEnd, unsigned int* pSizes,
                                         ArenaDictEntry** ppEntry,
                                         unsigned int* pNextIndex);   // 0x011eb530
ArenaSectionManifest* rw_iter_manifest_a(void* pOut, ArenaIterator* pIterator);  // 0x011eb630
unsigned int rw_iter_manifest_b(Arena* pArena, ArenaIterator* pIterator);        // 0x011eb830
void rw_atom_table_walk(AtomTableStream* pStream, DynamicAtomTable* pAtomTable,
                        AtomSingleton* pSingleton, SizeAndAlignment* pOut);      // 0x011eaf70

// ------------------------------------------------------------------ atom table globals
extern unsigned int gnAtomTableState;                       // 0x016f4990
extern AtomTableEntry gapAtomTable[0x400];                  // 0x016f2990
extern AtomTableRoot gAtomTableRoot;                        // 0x016f2984
extern UnfixRefixAtoms gDefaultRuntimeUnfixRefixAtoms;      // 0x015d034c
extern char gIteratorHelper015d0348;                        // 0x015d0348

// --------------------------------------------------------------- RefixContextImpl
__forceinline ArenaIterator* RefixContextImpl::Iterator()
{
    return this != 0 ? (ArenaIterator*)((char*)this - 0x0c) : 0;
}

// @ 0x011e2cd0  rw::core::arena::RefixContextImpl::RefixContextImpl
RefixContextImpl::RefixContextImpl()
    : mpWriteCB(0), mpWriteCBWithData(0), mpWriteCBData(0), mp2c(0),
      mpAtomTable(0), mpAtomCallback(&gDefaultRuntimeUnfixRefixAtoms)
{
}

// @ 0x011e2d50  rw::core::arena::RefixContextImpl::Init
void RefixContextImpl::Init(SizeAndAlignment* pDescriptors)
{
    mpBaseResources = BaseResources();
    SizeAndAlignment none[4];
    none[0] = SizeAndAlignment(0, 1);
    m_sizes = *(ResourceDescriptor*)none;
    ResourceDescriptor requests = *(ResourceDescriptor*)pDescriptors;
    requests.m_slots[0] = SizeAndAlignment(0, 1);
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (requests.m_slots[i].mnBase > 0)
        {
            union { char mBytes[sizeof(BaseResources)]; void* mpAlign; } allocated;
            ((ArenaIterator*)((char*)this - 0x0c))->mpAtomSingleton->Allocate((SizeAndAlignment*)&allocated, (SizeAndAlignment*)&requests, 0);
            mpBaseResources = *(BaseResources*)&allocated;
            for (unsigned int j = 0; j < 4; ++j)
                memset(mpBaseResources.m_slots[j], 0, requests.m_slots[j].mnBase);
            return;
        }
    }
}

// --------------------------------------------------------------- UnfixContextImpl
// @ 0x011e2c60  rw::core::arena::UnfixContextImpl::AddSubref
unsigned int UnfixContextImpl::AddSubref(void* pBase, unsigned int nObjectId, unsigned int nOffset)
{
    ArenaIterator* pIterator = mpIterator;
    unsigned int nIndex = pIterator->mSubreferences.AddNewSubreference();
    pIterator->UpdateSubreferencesData();

    ArenaDictEntry* pEntry = &mpExternalArenas->mpResourceArenas->mpDict[nIndex];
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

extern "C" char g_15d0348[];     // 0x015d0348 ArenaIterator vtable-like tag

// --------------------------------------------------------------- ArenaIterator
// @ 0x011e2fe0  rw::core::arena::ArenaIterator::ArenaIterator
ArenaIterator::ArenaIterator()
    : mpResult(0), mp004(0), mp008((void*)g_15d0348), mRefix()
{
    mpArena = 0;
    mnOffset = 0;
    mpArenaPtr = &mpArena;
    mpOrigOffsetPtr = &mnOrigOffset;
    mpDictStartPtr = &mpDictStart;
    mpA4Ptr = &mpA4;
    mpDictEntryPtr = &mnDictEntry;
    mpWriteCBPtr = &mRefix.mpWriteCB;
    mpSelf = this;

    mnOrigOffset = 0;
    mpA4 = 0;
    mpDictStart = 0;
    mnDictEntry = 0;

    mbArenaLocalAtomTableAdded = false;
    mpUnfixRefixAtoms = 0;

    for (unsigned int i = 0; i < 4; ++i)
        mResourceDescriptor[i] = SizeAndAlignment();

    mpAtomSingleton = rw_atom_singleton_get();
    mSubreferences.Init(mpAtomSingleton);
    mn124 = 0;
    mn128 = 0;
    mn12c = 0;
    mn130 = 0;
    mn124 = 0;

    mAtomTable.Init(mpAtomSingleton);
    mRefix.mpAtomTable = &mAtomTable;
}

// --------------------------------------------------------------- Arena::AddObject
// @ 0x011e3300  rw::core::arena::Arena::AddObject
unsigned int Arena::AddObject(unsigned int nType, unsigned int nSize, unsigned int nAlign)
{
    ArenaDictState state;
    state.mpFreeEntry = &mpDict[mnNumUsed];
    state.mpNumUsed = &mnNumUsed;
    state.mpUsedEntry = &mpDict[mnUsed];
    AddResourceToArena<Adder>(nType, nAlign, nSize, &state);
    return state.mnResult;
}

// --------------------------------------------------------------- Arena::UnfixStart
// @ 0x011e3350  rw::core::arena::Arena::UnfixStart
unsigned int Arena::UnfixStart(ArenaIterator* pIterator, unsigned int nOffset)
{
    pIterator->mnOrigOffset = nOffset;
    pIterator->mnOffset = nOffset;

    pIterator->mpArena = this;
    pIterator->mnDictEntry = 0;
    pIterator->ClearSize();

    for (unsigned int i = 0; i < mnNumUsed; ++i)
        mpDict[i].mpReloc = 0;

    unsigned int nSectionsSize = rw_sections_size_from(pIterator->mpArena->mpSections);

    pIterator->mnOffset += 0x98;
    pIterator->AccumulateSize(0x98);
    pIterator->UpdateSubreferencesData();

    UnfixContextImpl context;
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

// --------------------------------------------------------------- Arena::UnfixNext
// @ 0x011e34d0  rw::core::arena::Arena::UnfixNext
unsigned int Arena::UnfixNext(ArenaIterator* pIterator)
{
    unsigned int nAtomIndex = 0;
    Arena* pArena = pIterator->mpArena;

    if (!pIterator->mbArenaLocalAtomTableAdded
        && pIterator->mnDictEntry >= pArena->mnNumUsed
        && pIterator->mAtomTable.mnNumTables != 0)
    {
        SizeAndAlignment descriptor;
        SizeAndAlignment atomDescriptor;
        AtomTableStream stream;
        stream.Init(&descriptor);
        rw_atom_table_walk(&stream, &pIterator->mAtomTable, rw_atom_singleton_get(),
                           &atomDescriptor);
        nAtomIndex = pArena->AddObject(0x10010, descriptor.mnBase, descriptor.mnAlignment);
        pIterator->mbArenaLocalAtomTableAdded = true;
    }

    if (pIterator->mnDictEntry >= pArena->mnNumUsed)
    {
        pIterator->mnOffset = (pIterator->mnOffset + 3) & ~3u;
        pIterator->mResourceDescriptor[0].mnBase =
            (pIterator->mResourceDescriptor[0].mnBase + 3) & ~3u;
        if (pIterator->mResourceDescriptor[0].mnAlignment < 4)
            pIterator->mResourceDescriptor[0].mnAlignment = 4;

        pIterator->mpDictStart = (ArenaDictEntry*)pIterator->mnOffset;
        unsigned int nDictSize = pArena->mnNumUsed * 0x18;
        pIterator->mnOffset += nDictSize;
        pIterator->AccumulateSize(nDictSize);
        pArena->mpSections->Subreferences()->UnfixData(pIterator);
        return 0;
    }

    ArenaDictEntry* pEntry = &pArena->mpDict[pIterator->mnDictEntry];
    ++pIterator->mnDictEntry;

    if (pEntry->mpReloc == 0)
    {
        if (pEntry->mnTypeId < 0x10030 || pEntry->mnTypeId > 0x1003f)
        {
            pIterator->AddAlignOffset(pEntry->mnAlign);
            pEntry->mpReloc = (void*)pIterator->mnOffset;
            pIterator->AddSizeOffset(pEntry->mnSize);
            if (pIterator->mResourceDescriptor[0].mnAlignment < pEntry->mnAlign)
                pIterator->mResourceDescriptor[0].mnAlignment = pEntry->mnAlign;
        }
        else
        {
            SizeAndAlignment* pDescriptor =
                &pIterator->mResourceDescriptor[pEntry->mnTypeId - 0x1002f];
            if (pIterator->mResourceDescriptor[0].mnAlignment < pEntry->mnAlign)
                pIterator->mResourceDescriptor[0].mnAlignment = pEntry->mnAlign;

            SizeAndAlignment size;
            size.mnBase = 0;
            size.mnAlignment = pEntry->mnAlign;
            pIterator->Accumulate(&size);

            SizeAndAlignment range;
            range.mnBase = pEntry->mnSize;
            range.mnAlignment = pEntry->mnAlign;
            pEntry->mpReloc = (void*)pDescriptor->mnBase;
            pIterator->AccumulateRange(&range);
        }
    }

    if (pEntry->mnTypeId > 4)
    {
        UnfixContextImpl context;
        context.mnBase = (unsigned int)pEntry->mpReloc;
        context.mpArena = pArena;
        context.mpAtomTable = &pIterator->mAtomTable;
        context.mpAtomCallback = &gDefaultRuntimeUnfixRefixAtoms;
        if (pIterator->mpUnfixRefixAtoms != 0)
            context.mpAtomCallback = pIterator->mpUnfixRefixAtoms;
        context.mnExtraSize = 0;
        context.mnSize = pEntry->mnSize;
        context.mnAlignment = pEntry->mnAlign;
        context.mpIterator = pIterator;
        context.mpExternalArenas = pArena->mpSections->ExternalArenas();
        context.mpSubrefs = pArena->mpSections->Subreferences();
        pArena->mpUnfixContext = &context;
        context.mnFlags = 0;
        context.Serialize(pEntry);
        if (nAtomIndex != 0)
            pArena->mpSections->Atoms()->SetAtomTableAndUnfixIt(nAtomIndex, pArena);
        pArena->mpUnfixContext = 0;
        pIterator->AddSizeOffset(context.mnExtraSize);
    }
    return 1;
}

// --------------------------------------------------------------- Arena::RefixStart
// @ 0x011e3780  rw::core::arena::Arena::RefixStart
unsigned int Arena::RefixStart(ArenaIterator* pIterator)
{
    SizeAndAlignment requests[4];
    const SizeAndAlignment* pDescriptors =
        (const SizeAndAlignment*)rw_iter_manifest_a(requests, pIterator);
    for (unsigned int i = 0; i < 4; ++i)
        pIterator->mRefix.m_descriptors[i] = pDescriptors[i];
    pIterator->mRefix.Init(&pIterator->mRefix.m_descriptors[0]);

    Arena* pArena = pIterator->mpArena;
    if (pIterator->mResourceDescriptor[0].mnAlignment > 1
        && (pIterator->mnOrigOffset & (pIterator->mResourceDescriptor[0].mnAlignment - 1)) != 0
        && (pIterator->mRefix.mpWriteCB != 0 || pIterator->mRefix.mpWriteCBWithData != 0))
        return 0;

    unsigned int nSectionsSize = rw_sections_size_from(pArena->mpSections);

    if (pIterator->mRefix.mpWriteCB == 0 && pIterator->mRefix.mpWriteCBWithData == 0)
        pIterator->mRefix.mpWriteCB = rw_section_manifest_default_alloc;

    ArenaHeader header;
    memcpy(&header, pArena, sizeof(header));
    header.mnUsed = pArena->mnNumUsed;
    header.mnAlignment = pIterator->mResourceDescriptor[0].mnAlignment;
    header.mpDict = pIterator->mpDictStart;
    header.mnOffset = pIterator->mnOrigOffset;
    SizeAndAlignment* pDst = header.mDescriptors;
    const SizeAndAlignment* pSrc = pIterator->mRefix.m_descriptors;
    for (unsigned int i = 0; i < 4; ++i)
        *pDst++ = *pSrc++;
    header.mnZero2c = 0;
    header.mnSectionsSize = 0x98;
    header.mnZero3c = 0;
    header.mnZero40 = 0;
    header.mnZero84 = 0;
    header.mnZero88 = 0;
    header.mnZero8c = 0;
    header.mnZero90 = 0;
    header.mnZero94 = 0;

    pIterator->mnOffset = pIterator->mnOrigOffset;
    pIterator->mnDictEntry = 0;

    if (pIterator->mRefix.mpWriteCB != 0)
        pIterator->mRefix.mpWriteCB(&header, 0x98, 0);
    else
        pIterator->mRefix.mpWriteCBWithData(&header, 0x98, 0,
                                            pIterator->mRefix.mpWriteCBData);

    pIterator->mnOffset += 0x98;
    pIterator->AccumulateSize(0x98);
    rw_section_manifest_walk(pArena->mpSections,
                             pIterator->mnOrigOffset + nSectionsSize + 0x98, pIterator);
    return 1;
}

// --------------------------------------------------------------- Arena::RefixNext
// @ 0x011e3940  rw::core::arena::Arena::RefixNext
unsigned int Arena::RefixNext(ArenaIterator* pIterator)
{
    Arena* pArena = pIterator->mpArena;
    BaseResources sizes;
    ArenaDictEntry* pEntry;
    unsigned int nNext;

    ArenaDictEntry* const pEnd = pArena->mpDict + pArena->mnNumUsed;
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

// --------------------------------------------------------------- Arena::FixupNext
// @ 0x011e39e0  rw::core::arena::Arena::FixupNext
unsigned int Arena::FixupNext(ArenaIterator* pIterator)
{
    Arena* pArena = pIterator->mpArena;
    while (pArena->mnNumUsed > pIterator->mnDictEntry)
    {
        ArenaDictEntry* pEntry = &pArena->mpDict[pIterator->mnDictEntry];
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

// --------------------------------------------------------------- RefixContextImpl::Serialize
__forceinline unsigned int AlignOffset(unsigned int nOffset, unsigned int nAlign)
{
    if (nAlign > 1)
    {
        --nAlign;
        nOffset = (nOffset + nAlign) & ~nAlign;
    }
    return nOffset;
}

// Ids 0x10030..0x1003f name blocks that go to a separate base resource instead of the main stream.
__forceinline bool IsBaseResourceType(unsigned int nTypeId)
{
    return nTypeId >= 0x10030 && nTypeId <= 0x1003f;
}

__forceinline unsigned int BaseResourceIndex(unsigned int nTypeId)
{
    return !IsBaseResourceType(nTypeId) ? 0 : nTypeId - 0x1002f;
}

// @ 0x011e2e40  rw::core::arena::RefixContextImpl::Serialize
void RefixContextImpl::Serialize(ArenaDictEntry* pEntry)
{
    ArenaIterator* pIterator = Iterator();
    unsigned int nTypeIndex = 0;
    while (Iterator()->mpArena->mpSections->Types()->mpTypes[nTypeIndex]->mnTypeId != pEntry->mnTypeId)
        ++nTypeIndex;
    ArenaTypeRecord* pType = Iterator()->mpArena->mpSections->Types()->mpTypes[nTypeIndex];
    pEntry->mnTypeId = pType->mnTypeId;

    if (!IsBaseResourceType(pEntry->mnTypeId))
    {
        unsigned int nNewOffset = AlignOffset(pIterator->mnOffset, pEntry->mnAlign);
        pEntry->mpReloc = (void*)nNewOffset;
        const unsigned int nDelta = nNewOffset - pIterator->mnOffset;
        pIterator->mnOffset = nNewOffset;
        pIterator->mResourceDescriptor[0] = SizeAndAlignment((unsigned int)pEntry->mpReloc, pIterator->mResourceDescriptor[0].mnAlignment);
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

// --------------------------------------------------------------- arena::Arena::GetResourceDescriptor
// @ 0x011e3190
ResourceDescriptor Arena::GetResourceDescriptor(unsigned int nCount, unsigned int nFlags,
                                  void* pUnused, ArenaSectionList* pManifest,
                                  SizeAndAlignment* pExtra)
{
    DescriptorList list;

    if (nFlags == 0)
    {
        SectionSlot sectionA;
        SectionSlot sectionB;
        SectionSlot sectionC;
        SectionSlot sectionD;

        list.Add((SizeAndAlignment*)rw_section_init_descriptor(&sectionA,
                                                               pManifest->mnCount));
        for (unsigned int i = 0; i != pManifest->mnCount; ++i)
        {
            ArenaSectionHeader* pSection = pManifest->mpSections[i];
            if (pSection == 0)
                continue;
            unsigned int nTypeId = pSection->mpType->mnTypeId;
            if (nTypeId == 0x10005)
                list.Add((SizeAndAlignment*)rw_section_init_descriptor(&sectionA, pSection->mnValue));
            else if (nTypeId == 0x10006)
                list.Add((SizeAndAlignment*)rw_section_init_table12(&sectionB, pSection->mnValue));
            else if (nTypeId == 0x10007)
                list.Add((SizeAndAlignment*)rw_section_init_table1c(&sectionC));
            else if (nTypeId == 0x10008)
                list.Add((SizeAndAlignment*)rw_section_init_table0c(&sectionD));
        }
        list.Add(pExtra);
    }

    {
        ResourceDescriptor total;
        total.m_slots[0] = SizeAndAlignment(nCount * 0x18, 4);
        list.Add((SizeAndAlignment*)&total);
    }

    return *(ResourceDescriptor*)list.m_descriptors;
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

    void Lookup(AtomLookupResult* pResult, const unsigned int* pKey);   // 0x011e2b30
    AtomLookupPair* Find(AtomLookupPair* pPair, const unsigned int* pKey);   // 0x011e3a60
};

// @ 0x011e2b30  rw::core::arena::ArenaAtomField::Lookup
// Open-addressed probe: start at the hash slot and stop at the key or at the first empty slot.
void ArenaAtomField::Lookup(AtomLookupResult* pResult, const unsigned int* pKey)
{
    unsigned int nCount = mnCount;
    unsigned int nIndex = rw_HashUInt(*pKey, g_rwHashSeed) % nCount;
    unsigned int nEntryKey = mpEntries[nIndex].mnKey;
    unsigned int nKey = *pKey;
    while (nKey != nEntryKey && nEntryKey != 0xffffffffu)
    {
        if (++nIndex == nCount)
            nIndex = 0;
        nEntryKey = mpEntries[nIndex].mnKey;
    }
    pResult->mnCount = nCount;
    pResult->mnIndex = nIndex;
}

// @ 0x011e3a60  rw::core::arena::ArenaAtomField::Find
AtomLookupPair* ArenaAtomField::Find(AtomLookupPair* pPair, const unsigned int* pKey)
{
    AtomLookupResult result;
    Lookup(&result, pKey);

    AtomTableEntry* pEntry = mpEntries + result.mnIndex;
    AtomTableEntry* pEnd = mpEntries + mnCount;
    if (*pKey == pEntry->mnKey)
    {
        pPair->mpEntry = pEntry;
        pPair->mpEnd = pEnd;
    }
    else
    {
        pPair->mpEntry = pEnd;
        pPair->mpEnd = pEnd;
    }
    return pPair;
}

// --------------------------------------------------------------- open-addressed hash map
// Slot cursor of RwHashMap: the index and the table size, so incrementing wraps on its own.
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
};

struct RwHashMap
{
    AtomTableEntry* mpEntries;          // +0x00
    unsigned int mnCount;               // +0x04  slot count
    unsigned int mnUsed;                // +0x08  occupied slots

    void EraseAt(RwHashIterator it);    // 0x011e2b90
};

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
        AtomTableEntry* pEntry = mpEntries + cur.mnIndex;
        if (pEntry->mnKey == 0xffffffffu)
            break;
        unsigned int nCount = mnCount;
        unsigned int nHome = rw_HashUInt(pEntry->mnKey, g_rwHashSeed) % nCount;
        RwHashIterator next = it;
        ++next;
        if (next.mnIndex <= cur.mnIndex)
        {
            if (next.mnIndex <= nHome && nHome <= cur.mnIndex)
                continue;
        }
        else if (next.mnIndex <= nHome || nHome <= cur.mnIndex)
            continue;
        mpEntries[it.mnIndex] = mpEntries[cur.mnIndex];
        it = cur;
    }
    mpEntries[it.mnIndex].mnKey = 0xffffffffu;
    mpEntries[it.mnIndex].mnValue = 0;
    --mnUsed;
}
