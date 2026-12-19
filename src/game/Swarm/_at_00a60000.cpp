// src/game/Swarm/_at_00a60000.cpp -- migrated from slice(s) s00a6dfc0 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00a60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* v00898b80(void* out, void* a, void* b, void* c, void* d);  // 0x898b80 uninitialized_copy
extern "C" void* v00abced0(void* a, void* b, void* c);                      // 0xabced0 copy_backward
extern "C" void* v00a177f0(void* a, void* b, const void* v);                // 0xa177f0 fill
extern "C" void* v007e2ea0(void* out, void* ht);                            // 0x7e2ea0 hashtable find
extern "C" void  v00a6e570(void* out, void* node, void* key, int side);     // 0xa6e570 map insert-node
extern const char  kEaStlName[];    // 0x13f2150 "EASTL"
extern const char  kEaAllocFile[];  // 0x13ebb38 EASTL allocator.h
extern const float kOne;            // 0x1485720 1.0f
extern const float gFloatA;         // 0x1676a0c
extern const float gFloatB;         // 0x1676a10
extern const float gFloatC;         // 0x1676a14
#include <string.h>
namespace eastl { int Compare(char const*, char const*, unsigned int); }  // 0x005f7870
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct StringSlice;
extern "C" bool CompareStringSlices(StringSlice const*, StringSlice const*) throw(...);  // 0x00812210
struct Float3;
extern "C" void FillFloat3N(Float3*, unsigned int, Float3 const*) throw(...);  // 0x006e5760
namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250*) throw(...);  // 0x008409b0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- items of slice s00a6dfc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* v00898b80(void* out, void* a, void* b, void* c, void* d);  // 0x898b80 uninitialized_copy
extern "C" void* v00abced0(void* a, void* b, void* c);                      // 0xabced0 copy_backward
extern "C" void* v00a177f0(void* a, void* b, const void* v);                // 0xa177f0 fill
extern "C" void* v007e2ea0(void* out, void* ht);                            // 0x7e2ea0 hashtable find
extern "C" void  v00a6e570(void* out, void* node, void* key, int side);     // 0xa6e570 map insert-node
extern const char  kEaStlName[];    // 0x13f2150 "EASTL"
extern const char  kEaAllocFile[];  // 0x13ebb38 EASTL allocator.h
extern const float kOne;            // 0x1485720 1.0f
extern const float gFloatA;         // 0x1676a0c
extern const float gFloatB;         // 0x1676a10
extern const float gFloatC;         // 0x1676a14
namespace EA {
namespace Swarm {
struct EString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void* mpAlloc;      // +0x0c
};
}
}
namespace EA {
namespace Swarm {
struct DrawInfoTarget;
}
}
namespace EA {
namespace Swarm {
class cEffectsParser { public:
    char      _pad00[0x10];
    unsigned  mFlags;               // +0x10
    char      _pad14[0x0c];
    void*     mpColl;               // +0x20
    char      _pad24[0x20];
    int       m44;                  // +0x44
    char      _pad48[0x30];
    int       m78;                  // +0x78
    char      _pad7c[0x10];
    void*     mpSaveColl;           // +0x8c
    char      _pad90[0x28];
    char      mEditors[0x13 * 0x20]; // +0xb8
    char      mName[0x10];          // +0x3c4

    long long EffectsMapID(const char* s);                          // 00a6e600
    int MapFindA(const char* s);                                    // 00a6eaf0
    int MapFindB(const char* s, int idx);                           // 00a6eb60
    long long MapFindC(const char* s, int idx);                     // 00a6ebd0
    long long LookupRes(int idx, const char* s);                    // 00a6ec40
    void      ParseDrawInfoOptions(void* args, void* obj, DrawInfoTarget* t); // 00a6ed80
    int       GetInheritedA(int a, int depth, void* c);             // 00a6f090
    int       GetInheritedB(int a, int depth, void* c);             // 00a6f0d0
};
}
}
namespace EA {
namespace Swarm {
struct DrawInfoTarget {
    int      m00;               // +0x00
    int      m04;               // +0x04
    char     m08;               // +0x08
    char     mType;             // +0x09 (0xf = text; else decal)
    char     mFlags;            // +0x0a
    char     mBuffer;           // +0x0b
    short    mLayer;            // +0x0c
    char     _pad0e[2];
    float    mSortOffset;       // +0x10
    char     _pad14[4];
    unsigned mResA;             // +0x18
    unsigned mResB;             // +0x1c
};
}
}
namespace EA {
namespace Swarm {
struct Matrix3 {
    float m[12];
    void Assign(const float* src);      // 0x0041cb40
};
}
}
namespace EA {
namespace Swarm {
extern const float gMatIdent[12] = { 0 };       // 0x1676ab8 identity matrix block
}
}
namespace EA {
namespace Swarm {
struct VecBase {
    char*  mpBegin;         // +0x00
    char*  mpEnd;           // +0x04
    char*  mpCapacity;      // +0x08
    char*  Append(void* first, void* last);          // 0xa6d8c0
    void   FixTail(char* p);                         // 0x7e2be0
};
}
}
namespace EA {
namespace Swarm {
class cEffectsManager { public:
    char      _pad00[0x2c];
    void**    mpCollBegin;          // +0x2c (vector of ICollection*)
    void**    mpCollEnd;            // +0x30
    void**    mpCollCapacity;       // +0x34
    char      _pad38[0x224 - 0x38];
    void*     mpHashF0;             // +0x224
    void**    mpBuckets;            // +0x228 (HashTable.mpBucketArray)
    int       mnBucketCount;        // +0x22c
    int       mnElementCount;       // +0x230
    void      FUN_00a6dfc0(void* vec);      // 00a6dfc0
    bool      FUN_00a6e050(void* p);        // 00a6e050
    void      FUN_00a6e320(VecBase* vec, void* b, void* c);  // 00a6e320
    void      FUN_00a6e3e0(VecBase* vec, void* b);           // 00a6e3e0
    void*     FUN_00a6e4b0();                                // 00a6e4b0
};
}
}
// ---- items of slice s00a6dfc0 end

// @ 0x00a6e4b0
namespace EA { namespace Swarm {
void* cEffectsManager::FUN_00a6e4b0()
{
    char* esi = (char*)this;
    *(int*)(esi + 0) = 0x40;
    int zc = 0;
    int zb = 0;
    *(int*)(esi + 4) = zb;
    *(short*)(esi + 0x0a) = (short)zc;
    int za = 0;
    *(short*)(esi + 0x08) = (short)za;
    *(float*)(esi + 0x0c) = gFloatA;
    *(float*)(esi + 0x10) = gFloatB;
    *(float*)(esi + 0x14) = gFloatC;
    *(float*)(esi + 0x18) = kOne;
    ((Matrix3*)(esi + 0x1c))->Assign(gMatIdent);
    float one = kOne;
    *(char*)(esi + 0x40) = (char)zb;
    *(char*)(esi + 0x41) = (char)zb;
    *(int*)(esi + 0x44) = zb;
    *(int*)(esi + 0x48) = zb;
    *(int*)(esi + 0x4c) = zb;
    int za2 = 0;
    int zd = 0;
    *(short*)(esi + 0x7a) = (short)za2;
    *(int*)(esi + 0x70) = zb;
    *(int*)(esi + 0x74) = zb;
    *(float*)(esi + 0x58) = one;
    *(float*)(esi + 0x5c) = one;
    *(float*)(esi + 0x60) = one;
    *(float*)(esi + 0x64) = one;
    *(float*)(esi + 0x68) = one;
    *(float*)(esi + 0x6c) = one;
    *(short*)(esi + 0x78) = (short)zd;
    *(float*)(esi + 0x7c) = one;
    *(int*)(esi + 0x80) = -1;
    return esi;
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
// An eastl::map<string, T> tree: the anchor node starts at +0x04, the node count follows it.
struct StringMapTree {
    void __thiscall FUN_00a6e6e0(void* out, int* key, int unused);                        // 0x00a6e6e0
    void __thiscall InsertNode(void* out, void* node, void* key, int side);                // 0x00a6e570
};
}}  // namespace EA::Swarm

// @ 0x00a6e6e0
namespace EA { namespace Swarm {
void __thiscall StringMapTree::FUN_00a6e6e0(void* out, int* key, int unused)
{
    char* ebx = (char*)this;
    char* pParent = ebx + 4;
    char goLeft = 1;
    if (*(void**)(ebx + 0xc) != 0) {
        int keyBegin = *key;
        int keyLen = key[1] - keyBegin;
        int keyLenSlot = keyLen;
        char* pNode = *(char**)(ebx + 0xc);
        for (;;) {
            pParent = pNode;
            int nodeLen = *(int*)(pParent + 0x14) - *(int*)(pParent + 0x10);
            int nodeLenSlot = nodeLen;
            int* pMinLen = &nodeLenSlot;
            if (keyLen <= nodeLen)
                pMinLen = &keyLenSlot;
            int order = eastl::Compare((char const*)keyBegin, (char const*)(*(void**)(pParent + 0x10)), *pMinLen);
            if (order == 0) {
                if (keyLen < nodeLen)
                    order = -1;
                else
                    order = (nodeLen < keyLen);
            }
            goLeft = order < 0;
            pNode = goLeft ? *(char**)(pParent + 4) : *(char**)pParent;
            if (pNode == 0)
                break;
        }
    }
    char* pNode = pParent;
    bool doInsert = goLeft && pParent == *(char**)(ebx + 8);
    if (!doInsert) {
        if (goLeft)
            pNode = (char*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pParent);
        doInsert = CompareStringSlices((StringSlice const*)(pNode + 0x10), (StringSlice const*)key);
    }
    if (doInsert) {
        InsertNode(&key, pParent, key, 0);
        *(int*)out = (int)key;
        *((char*)out + 4) = 1;
        return;
    }
    *(int*)out = (int)pNode;
    *((char*)out + 4) = 0;
}
}}  // namespace EA::Swarm

// @ 0x00a6e7e0
namespace EA { namespace Swarm {
struct Vec12 {
    void __thiscall FUN_00a6e7e0(char* dst, unsigned count, void* val);   // 0x00a6e7e0
};
void __thiscall Vec12::FUN_00a6e7e0(char* dst, unsigned count, void* val)
{
    char* esiSelf = (char*)this;
    char* pBegin = *(char**)esiSelf;
    char* pEnd = *(char**)(esiSelf + 4);
    unsigned capacity = (unsigned)((*(char**)(esiSelf + 8) - pEnd) / 0xc);
    if (capacity >= count) {
        if (count == 0)
            return;
        int local_c = *(int*)val;
        char* oldEnd = pEnd;
        int local_8 = ((int*)val)[1];
        int local_4 = ((int*)val)[2];
        unsigned have = (unsigned)((pEnd - dst) / 0xc);
        if (count < have) {
            unsigned n = count * 0xc;
            char* src = oldEnd - count * 0xc;
            v00898b80(&val, src, oldEnd, oldEnd, dst);
            v00abced0(dst, src, oldEnd);
            *(int*)(esiSelf + 4) += n;
            v00a177f0(dst, dst + n, &local_c);
            return;
        }
        unsigned extra = count - have;
        FillFloat3N((Float3*)oldEnd, extra, (Float3 const*)&local_c);
        *(int*)(esiSelf + 4) += extra * 0xc;
        v00898b80(&dst, dst, oldEnd, *(void**)(esiSelf + 4), dst);
        *(int*)(esiSelf + 4) += have * 0xc;
        v00a177f0(dst, oldEnd, &local_c);
        return;
    }
    unsigned oldCount = (unsigned)((pEnd - pBegin) / 0xc);
    unsigned cap2 = oldCount * 2;
    if (oldCount == 0)
        cap2 = 1;
    unsigned need = oldCount + count;
    if (need > cap2)
        cap2 = need;
    void* newBuf;
    if (cap2 == 0)
        newBuf = 0;
    else
        newBuf = operator new[](cap2 * 0xc, kEaStlName, 0, 0, kEaAllocFile, 0xd1);
    char* mid = (char*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)pBegin, (rw::audio::core::PlugInConfig const*)dst, (rw::audio::core::PlugInConfig*)newBuf);
    FillFloat3N((Float3*)mid, count, (Float3 const*)val);
    char* fin = (char*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)dst, (rw::audio::core::PlugInConfig const*)pEnd, (rw::audio::core::PlugInConfig*)(mid + count * 0xc));
    if (pBegin != 0 && *(int*)(pBegin - 4) != 0)
        operator delete[](pBegin);
    *(char**)esiSelf = (char*)newBuf;
    *(char**)(esiSelf + 4) = fin;
    *(char**)(esiSelf + 8) = (char*)newBuf + cap2 * 0xc;
}
}}  // namespace EA::Swarm

// Rec84: the 0x84-byte description record whose out-of-line copy constructor is 0x00a6a2f0.
// Only the constructor is declared here: uninitialized_copy_ptr calls it, it is not inlined.
struct M33_s00a6a2f0 { float m[9]; M33_s00a6a2f0(const M33_s00a6a2f0& o); };   // 0x24
struct Slot20_s00a6a2f0 {                                                       // 0x14
    int* b; int* e; int* cap;
    unsigned d10; unsigned d14;
    Slot20_s00a6a2f0(const Slot20_s00a6a2f0& o);   // 0x00a3d5b0
};
struct Rec84 {                                                                  // 0x84
    int i00, i04;
    uint16_t w08; int16_t w0a;
    float f0c, f10, f14, f18;
    M33_s00a6a2f0 mMat;                 // +0x1c
    uint8_t c40, c41;
    Slot20_s00a6a2f0 mSlot;             // +0x44
    float f58, f5c, f60, f64, f68, f6c;
    int i70, i74;
    int16_t w78; uint16_t w7a;
    float f7c;
    int i80;
    Rec84(const Rec84& o);              // 0x00a6a2f0
};

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00a6e9a0
template Rec84* eastl::uninitialized_copy_ptr<Rec84>(Rec84*, Rec84*, Rec84*);

// eastl::hash_map<string, int> of effect names (node value at +0x10)
struct EffectNameNode {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};
struct EffectNameMap {
    uint32_t         mHash;              // +0x00
    EffectNameNode** mpBucketArray;      // +0x04
    uint32_t         mnBucketCount;      // +0x08
    struct iterator {
        EffectNameNode*  mpNode;
        EffectNameNode** mpBucket;
        iterator() {}
    };
    iterator find(const EA::Swarm::EString& key);   // 0x007e2ea0
};

// @ 0x00a6eaf0
namespace EA { namespace Swarm {
int cEffectsParser::MapFindA(const char* s)
{
    const char* end = s + strlen(s);
    EString& name = *(EString*)((char*)this + 0x3c4);
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    EffectNameMap& map = *(EffectNameMap*)((char*)this + 0x24);
    EffectNameMap::iterator it = map.find(name);
    if (it.mpNode != map.mpBucketArray[map.mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}
}}  // namespace EA::Swarm

struct EffectNameNode_00a6eb60 {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};
struct EffectNameMap_00a6eb60 {
    uint32_t                  mHash;             // +0x00
    EffectNameNode_00a6eb60** mpBucketArray;     // +0x04
    uint32_t                  mnBucketCount;     // +0x08
    uint32_t                  mPad0c[5];         // +0x0c .. +0x1f
    struct iterator {
        EffectNameNode_00a6eb60*  mpNode;
        EffectNameNode_00a6eb60** mpBucket;
        iterator() {}
    };
    iterator find(const EA::Swarm::EString& key); // 0x007e2ea0
};

// @ 0x00a6eb60
namespace EA { namespace Swarm {
int cEffectsParser::MapFindB(const char* s, int idx)
{
    const char* end = s + strlen(s);
    EString& name = *(EString*)((char*)this + 0x3c4);
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    int off = idx << 5;
    char* arr = (char*)m44;
    EffectNameMap_00a6eb60::iterator it = ((EffectNameMap_00a6eb60*)(arr + off))->find(name);
    if (it.mpNode != ((EffectNameMap_00a6eb60*)(arr + off))->mpBucketArray[((EffectNameMap_00a6eb60*)(arr + off))->mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}
}}  // namespace EA::Swarm
