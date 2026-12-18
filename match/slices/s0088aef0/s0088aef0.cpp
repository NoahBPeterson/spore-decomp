// Slice s0088aef0 -- 0x0088aef0: GlyphCache::GetGlyphTextureInfo (EA::Text::GlyphCache, EATextCache.obj).
//
// Looks the glyph up in the cache's hashtable (under the cache critical section) and, when the
// glyph is cached, copies its 20-byte GlyphTextureInfo record out to the caller.
//
// The hashtable sub-object sits at this+0xc (buckets +0x10, bucket count +0x14) and the cache's
// CRITICAL_SECTION at this+0x168.
//
// Local stand-in layout (retail offsets).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// The glyph the cache is keyed by.  Retail takes it BY VALUE: the callee copies the 6 live bytes
// (a dword and a word) into the two stack slots the hashtable's find reads.
#pragma pack(push, 2)
struct GlyphInfoKey {
    int            mValue;       // +0x00 (the flags word)
    unsigned short mChar;        // +0x04
};
#pragma pack(pop)

// The cached texture record (0x14 bytes: four rect ints and the texture object).
struct GlyphTextureInfo {
    int    mX0;                  // +0x00
    int    mY0;                  // +0x04
    int    mX1;                  // +0x08
    int    mY1;                  // +0x0c
    void*  mpTexture;            // +0x10
};

// eastl hashtable node: the key/value pair first, then the bucket-chain link.
struct GlyphNode {
    GlyphInfoKey     mKey;       // +0x00
    GlyphTextureInfo mValue;     // +0x08
    GlyphNode*       mpNext;     // +0x1c
};

// {node, bucket slot}: the iterator eastl's hashtable::find returns through a hidden slot.
struct HashIter {
    GlyphNode*  mpNode;          // +0x00
    GlyphNode** mpSlot;          // +0x04
};

// eastl hashtable sub-object.
struct HashTable {
    char        pad0[4];         // +0x00
    GlyphNode** mpBuckets;       // +0x04
    int         mnBuckets;       // +0x08

    HashIter find(const GlyphInfoKey& key) const;   // 0x0088ac90
};

struct GlyphCache {
    char pad00[0x0c];
    HashTable mTable;            // +0x0c
    char pad18[0x168 - 0x18];
    unsigned int mCS[6];         // +0x168 (CRITICAL_SECTION, 0x18 bytes)

    bool GetGlyphTextureInfo(GlyphInfoKey key, GlyphTextureInfo* out);
};

// @ 0x0088aef0
bool GlyphCache::GetGlyphTextureInfo(GlyphInfoKey key, GlyphTextureInfo* out)
{
    void* cs = mCS;
    EnterCriticalSection(cs);

    GlyphInfoKey k = key;
    HashTable* table = &mTable;
    HashIter it = table->find(k);
    GlyphNode* node = it.mpNode;
    if (node != table->mpBuckets[table->mnBuckets]) {
        *out = node->mValue;
        LeaveCriticalSection(cs);
        return true;
    }
    LeaveCriticalSection(cs);
    return false;
}

// ---------------------------------------------------------------------------
// 0x0088af80: the same code as 0x00a53c20, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0088af80 {
namespace EA {
namespace Audio {
namespace Eapd {
// Allocator / FixedPool (PDB: EA::Audio::Eapd::FixedPool, size 0x30)
// vtable: +0 dtor, +4 ?, +8 Alloc, +0xc Free
class Allocator { public:
    virtual ~Allocator() {}                       // +0x00
    virtual void  v04();                          // +0x04
    virtual void* v08(unsigned n);                // +0x08
    virtual void  v0c(void* p);                   // +0x0c
    void* mpCoreAllocator;                        // +0x04
    void* mpNamePtr;                              // +0x08
};
class FixedPool { public:
    Allocator mInitAllocator;                     // +0x00
    Allocator mOverflowAllocator;                 // +0x0c
    unsigned  mnNodeSize;                         // +0x18
    void*     mpPoolBegin;                        // +0x1c
    void*     mpPoolEnd;                          // +0x20
    void*     mpHead;                             // +0x24
    unsigned  mnCurrentSize;                      // +0x28
    unsigned  mnPeakSize;                         // +0x2c
};
class FixedHashtableAllocator : public FixedPool { public:
    unsigned  mnBucketCount;                      // +0x30
    void*     mpBucketBuffer;                     // +0x34
};
// Parameter hash map
class Symbol { public:                 // 8 bytes
    unsigned    mHash;          // +0x00
    const char* mpName;         // +0x04
};
struct ParamPair {              // pair<Symbol const, _atom> = 0x1c
    Symbol   first;             // +0x00
    unsigned a_type;            // +0x08
    union {
        float          a_float;   // +0x0c
        const char*    a_sym;     // +0x0c
    };
    const char* a_sym2;         // +0x10
    unsigned a_extra[2];        // +0x14
};
struct ParamNode {
    ParamPair   mValue;         // +0x00
    ParamNode*  mpNext;         // +0x1c
};
struct ParamTable {
    void*        mpVftable;       // +0x00
    ParamNode**  mpBucketArray;   // +0x04
    unsigned     mnBucketCount;   // +0x08
    unsigned     mnElementCount;  // +0x0c
    unsigned     pad10[3];        // +0x10 rehash policy
    FixedHashtableAllocator mAllocator;   // +0x1c (FixedPool at +0x1c)
    ParamPair* LocateOrInsert(const Symbol* key);
    struct DoInsertTrueType {};                           // eastl::true_type (empty)
    void HashFind(void* out, const void* key);
    void HashInsert(void* outPair, const void* v, DoInsertTrueType t);
};
}
}
}
#define NOINLINE __declspec(noinline)
namespace EA {
namespace Audio {
namespace Eapd {

// @ 0x0088af80
NOINLINE ParamPair* ParamTable::LocateOrInsert(const Symbol* key)
{
    struct HashIter { ParamNode* mpNode; ParamNode** mpBucket; };
    struct HashPair { HashIter first; bool second; };
    HashPair it;
    HashFind(&it, key);
    if (it.first.mpNode == (ParamNode*)mpBucketArray[mnBucketCount]) {
        ParamPair tmp;
        tmp.a_type = 0;
        tmp.a_sym = 0;
        tmp.a_sym2 = 0;
        tmp.a_extra[0] = 0;
        tmp.a_extra[1] = 0;
        tmp.first = *key;
        HashInsert(&it, &tmp, ParamTable::DoInsertTrueType());
    }
    return (ParamPair*)((char*)it.first.mpNode + 8);
}
}
}
}
}  // namespace port_0088af80
