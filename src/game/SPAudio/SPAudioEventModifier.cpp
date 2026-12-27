// src/game/SPAudio/SPAudioEventModifier.cpp -- migrated from slice(s) s00a39ce0, s00a38e40 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioEventModifier.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Audio/cEventModifier.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/IConfiguration.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Audio/ResponseCurve.h"
#include "rw/audio/core/System.h"
#include "EA/Audio/VoiceContainer.h"
#include "SP/Audio/cEventModifierPrimitive.h"
#include <ctype.h>
#include <string.h>
#include "SP/SPUILayoutHelpers.h"
#include "EA/EAString.h"
void operator delete[](void*) throw();   // 0x00f47380
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern wchar_t gEmptyString16[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct cDescNode;
namespace eastl { struct rbtree_node_base; }
namespace EA {
namespace Audio {
struct Command_s00a0_f350 {  // defined in SPAudio/AudioCommandQueue.cpp
    bool GetUint32(int, unsigned int*);  // 0x00a0fab0
    bool GetString8(int, char*, unsigned int*);  // 0x00a0faf0
    bool SetUint64(int, unsigned int);  // 0x00a0fcf0
}; } }
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00a38e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define V virtual void CAT(pad_, __COUNTER__)();
#define V4 V V V V
#define V16 V4 V4 V4 V4
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void* operator new(unsigned int);
void operator delete(void*) throw();     // 0x00f47380
void operator delete[](void*);           // 0x00f47380
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
#define kEastlFile \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
namespace EA {
struct Property {
    eastl::string16* mpData;
    int mPad;
    int mnCount;
    int mnSize;
    uint16_t mnFlags;
    uint16_t mnType;
    bool IsArray() const { return (mnFlags & 0x30) != 0; }
    // EA::Variant's string accessors: an array of strings, or one string stored in place.
    int GetStringCount() const { return IsArray() ? mnCount : 1; }
    const eastl::string16* GetStrings() const { return IsArray() ? mpData : (const eastl::string16*)this; }
};
}
namespace EA {
struct RbNode {
    RbNode* mpRight;
    RbNode* mpLeft;
    RbNode* mpParent;
    uint32_t mColor;
    uint32_t mKey;
};
}
namespace EA {
struct RbAnchorNode {
    RbNode* mpRight;
    RbNode* mpLeft;
    RbNode* mpParent;
    uint32_t mColor;
};
}
namespace EA {
struct RbTreeData {
    int mAlloc;
    RbAnchorNode mAnchor;
    int mnSize;
    RbTreeData() : mAnchor() {
        mAnchor.mpRight = (RbNode*)&mAnchor;
        mAnchor.mpLeft = (RbNode*)&mAnchor;
        mAnchor.mpParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}
namespace EA {
struct IConfiguration {
    virtual void v0();
    virtual void Release();
    virtual void v2();
    virtual void GetKeys(RbTreeData* out, int flags);
    V V V
    virtual void GetProperty(uint32_t key, Property*& out);
    V
    virtual bool GetBool(uint32_t key, bool* out);
    V4 V V
    virtual const char* GetString(uint32_t key);
};
}
namespace EA {
struct AutoRefConfig {
    IConfiguration* mp;
    AutoRefConfig() : mp(0) {}
    ~AutoRefConfig() { if (mp) mp->Release(); }
    void Reset() {
        IConfiguration* p = mp;
        if (p) {
            mp = 0;
            p->Release();
        }
    }
};
}
namespace EA {
}
namespace EA {
namespace XHTML {
namespace DOM {
class Node { public:
    int Type();   // 0x00fc7e50
};
}
}
}
namespace EA {
namespace Audio {
struct Command_s00a3_8e40 : XHTML::DOM::Node {
};
}
}
namespace EA {
namespace Audio {
struct ResponseCurve_s00a3_8e40 {
    void* mpData;        // +0
    char pad4[0xc];      // +4..+0xf
    void* mpInline;      // +0x10
    char pad14[0x350];   // +0x14..+0x363
    ResponseCurve_s00a3_8e40();                          // 0x00a1aa50
    long double GetOutputValue(float x);      // 0x00a1a110
    ~ResponseCurve_s00a3_8e40() throw() { if (mpData && mpData != mpInline) operator delete[](mpData); }
};
}
}
namespace EA {
namespace Audio {
struct AudioSystem {
    V16 V16 V16 V4 V4 V V V                        // slots 0..58
    virtual char* GetFootName(uint32_t id);        // slot 59, +0xec
    virtual void pad60();                          // slot 60, +0xf0
    virtual uint32_t HashName(const char* s);      // slot 61, +0xf4
    V V                                            // slots 62,63
    virtual bool GetFloat(uint32_t key, float* out);   // slot 64, +0x100
    V4 V4 V4 V                                     // slots 65..77
    virtual bool GetConfiguration(uint32_t instance, EA::IConfiguration** out, uint32_t group);  // 78, +0x138
    V4 V4 V4 V V V                                 // slots 79..93
    virtual bool GetConfiguration2(uint32_t hash, EA::IConfiguration** out);   // 94, +0x178
};
}
}
namespace EA {
namespace Audio {
extern "C" AudioSystem* GetSystemAT() throw(...);   // 0x00a206f0
}
}
uint32_t SPIDFromName(const char* s);   // 0x00571cf0
namespace SP {
namespace Audio {
using namespace EA;
}
}
namespace SP {
namespace Audio {
using namespace EA::Audio;
}
}
namespace SP {
namespace Audio {
struct RefCountTemplate {
    int mRefCount;   // +4
    RefCountTemplate() : mRefCount(0) {}
    virtual ~RefCountTemplate() {}
};
}
}
namespace SP {
namespace Audio {
struct IEventModifier {
    virtual ~IEventModifier() {}
    virtual bool Initialise() = 0;                                              // slot 1, +4
    virtual void Shutdown() = 0;                                          // slot 2, +8
    virtual void ModifyEvent(Command_s00a3_8e40* cmd, int a, char* dst, int cap) = 0; // slot 3, +0xc
    virtual bool ReadTuningValues(const ResourceKey* key) = 0;            // slot 4, +0x10
    virtual int AddRef() = 0;                                             // slot 5, +0x14
    virtual int Release() = 0;                                            // slot 6, +0x18
};
}
}
namespace SP {
namespace Audio {
struct RefCountBase {
    int mRefCount;   // +4 (after the vptr)
    RefCountBase() : mRefCount(0) {}
};
}
}
namespace SP {
namespace Audio {
struct __declspec(novtable) cEventModifierPrimitive_s00a3_8e40 : RefCountBase, IEventModifier {
    ResourceKey mKey;                 // +8
    AutoRefConfig mConfiguration;     // +0x14
    cEventModifierPrimitive_s00a3_8e40(const char* name);   // 0xa3a530
    virtual ~cEventModifierPrimitive_s00a3_8e40();          // 0xa39230
    virtual bool Initialise();                         // 0xa3a4b0
    virtual void Shutdown();
    virtual void ModifyEvent(Command_s00a3_8e40* cmd, int a, char* dst, int cap);
    virtual bool ReadTuningValues(const ResourceKey* key);  // 0x00a3a610 (SP::Audio::cEventModifierPrimitive::ReadTuningValues)
    virtual int AddRef();
    virtual int Release();
    __declspec(noinline) void Append(char* dst, int cap, char* str, bool sep);  // 0x00a3a4c0 (SP::Audio::cEventModifierPrimitive::Append)
};
}
}
namespace SP {
namespace Audio {
bool cEventModifierPrimitive_s00a3_8e40::Initialise() { return true; }
}
}
namespace SP {
namespace Audio {
void cEventModifierPrimitive_s00a3_8e40::Shutdown() {}
}
}
namespace SP {
namespace Audio {
void cEventModifierPrimitive_s00a3_8e40::ModifyEvent(Command_s00a3_8e40*, int, char*, int) {}
}
}
namespace SP {
namespace Audio {
bool cEventModifierPrimitive_s00a3_8e40::ReadTuningValues(const ResourceKey*) { return false; }
}
}
namespace SP {
namespace Audio {
int cEventModifierPrimitive_s00a3_8e40::AddRef() { return ++mRefCount; }
}
}
namespace SP {
namespace Audio {
int cEventModifierPrimitive_s00a3_8e40::Release() { return --mRefCount; }
}
}
namespace SP {
namespace Audio {
struct PrimVector {
    cEventModifierPrimitive_s00a3_8e40** mpBegin;
    cEventModifierPrimitive_s00a3_8e40** mpEnd;
    cEventModifierPrimitive_s00a3_8e40** mpCapacity;
    int mAlloc;
    PrimVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PrimVector() { if (mpBegin) operator delete[](mpBegin); }
    cEventModifierPrimitive_s00a3_8e40*& operator[](unsigned i) { return mpBegin[i]; }
    void resize(unsigned n);   // 0xa39f30
    void DoInsertValue(cEventModifierPrimitive_s00a3_8e40** pos, unsigned n, cEventModifierPrimitive_s00a3_8e40** value); // 0xa39a40
};
}
}
namespace SP {
namespace Audio {
struct UIntMap : RbTreeData {
    ~UIntMap() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mAnchor.mpParent)); }
    void Clear() {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mAnchor.mpParent));
        mAnchor.mpRight = (RbNode*)&mAnchor;
        mAnchor.mpLeft = (RbNode*)&mAnchor;
        mAnchor.mpParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}
}
namespace SP {
namespace Audio {
struct SoundHashTable {
    int mAlloc;               // +0x18
    void** mpBucketArray;     // +0x1c
    unsigned mnBucketCount;   // +0x20
    unsigned mnElementCount;  // +0x24
    float mfMaxLoadFactor;    // +0x28
    float mfGrowthFactor;     // +0x2c
    unsigned mnNextResize;    // +0x30
    __declspec(noinline) void DoFreeNodes(void** buckets, unsigned count) throw();   // 0xa39c20
};
}
}
namespace SP {
namespace Audio {
class __declspec(novtable) cEventModifierPrimitiveFootTypeBase : public cEventModifierPrimitive_s00a3_8e40 { public:
    ResponseCurve_s00a3_8e40 mCurve0, mCurve1, mCurve2, mCurve3, mCurve4, mCurve5, mCurve6, mCurve7, mCurve8, mCurve9;   // +0x18 .. +0x2200 (ten members: the dtor inlines each)
    cEventModifierPrimitiveFootTypeBase(const char* name);   // 0xa39930
    virtual ~cEventModifierPrimitiveFootTypeBase();          // 0xa39770
    virtual void ModifyEventWithFootName(char* footName, Command_s00a3_8e40* cmd, int unused, char* dst, int cap);
    ResponseCurve_s00a3_8e40* Curve(int off) { return (ResponseCurve_s00a3_8e40*)((char*)this + off); }
};
// The same class as constructed: cEventModifierPrimitiveFootTypeBase is novtable (its dtor 0xa39770 does not
// reset the vptr), so its ctor 0xa39930 is written on this twin, which stores the vptr as the retail ctor does.
class FootTypeBaseCtor_a39930 : public cEventModifierPrimitive_s00a3_8e40 { public:
    ResponseCurve_s00a3_8e40 mCurve0, mCurve1, mCurve2, mCurve3, mCurve4, mCurve5, mCurve6, mCurve7, mCurve8, mCurve9;
    FootTypeBaseCtor_a39930(const char* name);   // 0xa39930
    virtual ~FootTypeBaseCtor_a39930();
    virtual void ModifyEventWithFootName(char* footName, Command_s00a3_8e40* cmd, int unused, char* dst, int cap) = 0;
};
}
}
namespace SP {
namespace Audio {
struct cEventModifier_s00a3_8e40 : RefCountTemplate {
    PrimVector mEventModifiers;   // +8
    int mPad18;                   // +0x18
    UIntMap mModifierMap;         // +0x1c

    cEventModifier_s00a3_8e40();                                        // 0xa398d0
    virtual ~cEventModifier_s00a3_8e40();                               // 0xa39710
    __declspec(noinline) uint32_t ConvertStringToMaskBit(const char* s) throw();  // 0xa390d0
    bool AddPrimitive(uint32_t idx, cEventModifierPrimitive_s00a3_8e40* p);   // 0xa39280
    bool RemovePrimitive(uint32_t idx);                      // 0xa392d0
    void ReleasePrimitives();                                // 0xa39310
    void ModifyEvent(Command_s00a3_8e40* cmd, uint32_t mask, char* name, int extra);   // 0xa39350
    bool CommandResolve(Command_s00a3_8e40* cmd);                       // 0xa39620
    bool Shutdown();                                         // 0xa39c80
};
}
}
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
    void operator delete[](void*); // 0x00f47380
    void operator delete(void*); // 0x00f47380
// ---- items of slice s00a38e40 end

// ---- items of slice s00a39ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gStrEmpty[];                 // 0x1667bac (shared empty eastl string)
extern "C" ResourceKey gEventModifiersKey;   // 0x15535ac
namespace EA {
struct RbTreeData_s00a3_9ce0 {
    int mAlloc;
    RbAnchorNode mAnchor;
    int mnSize;
    RbNode*& mpRight_() { return mAnchor.mpRight; }
    RbTreeData_s00a3_9ce0() : mAnchor() {
        mAnchor.mpRight = (RbNode*)&mAnchor;
        mAnchor.mpLeft = (RbNode*)&mAnchor;
        mAnchor.mpParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}
namespace EA {
struct RbTree : RbTreeData_s00a3_9ce0 {
    ~RbTree() {
        RbNode* n = mAnchor.mpParent;
        while (n) {
            ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)n->mpRight);
            RbNode* l = n->mpLeft;
            operator delete(n);
            n = l;
        }
    }
};
}
namespace EA {
struct KeyList : RbTree { int mAllocator; };   // eastl::set<unsigned int>: the allocator follows the tree
}
namespace EA {
struct IConfiguration_s00a3_9ce0 {
    virtual void v0();
    virtual void Release();
    virtual void v2();
    virtual void GetKeys(RbTreeData_s00a3_9ce0* out, int flags);
    V V V
    virtual void GetProperty(uint32_t key, Property*& out);
    V4 V4
    virtual const char* GetString(uint32_t key);
};
}
namespace EA {
struct AutoRefConfig_s00a3_9ce0 {
    IConfiguration_s00a3_9ce0* mp;
    AutoRefConfig_s00a3_9ce0() : mp(0) {}
    AutoRefConfig_s00a3_9ce0* AsPPTypeParam() { if (mp) { IConfiguration_s00a3_9ce0* const p = mp; mp = 0; p->Release(); } return this; }
    ~AutoRefConfig_s00a3_9ce0() { if (mp) mp->Release(); }
    void Reset() {
        IConfiguration_s00a3_9ce0* p = mp;
        if (p) {
            mp = 0;
            p->Release();
        }
    }
};
}
namespace EA {
struct String8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAlloc;
    String8() {
        mpBegin = gStrEmpty;
        mpEnd = gStrEmpty;
        mpCapacity = gStrEmpty + 1;
    }
    explicit String8(const eastl::string16& s) { EA::ConvertToString8((eastl::string8*)this, s); }
    String8(const char* s) {
        const char* e = s;
        while (*e++) {}
        unsigned n = (unsigned)(e - (s + 1));
        unsigned size = n + 1;
        char* p;
        char* cap;
        if (size > 1) {
            p = (char*)operator new(size, "EASTL", 0, 0, kEastlFile, 0xd1);
            cap = p + size;
        } else {
            p = gStrEmpty;
            cap = gStrEmpty + 1;
        }
        mpBegin = p;
        mpCapacity = cap;
        memcpy(p, s, n);
        mpEnd = p + n;
        *mpEnd = 0;
    }
    ~String8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    void assign(const char* b, const char* e);   // 0x00454cb0
    String8& operator=(const String8& x) {
        if (this != &x) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
}
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);   // 0x00921580
namespace EA {
__forceinline RbNode* RBTreeIncrement(RbNode* n) { return (RbNode*)::RBTreeIncrement((::RBNode*)n); }
}
namespace EA {
namespace Audio {
struct Command_s00a3_9ce0 {
    bool GetUint32(uint32_t key, uint32_t* out);  // 0x00a0fab0 (EA::Audio::Command::GetUint32)
    bool GetFloat(uint32_t key, float* out);   // 0x00a0fa70 (named GetBool in symbols; reads a float)
    void SetFloat(uint32_t key, float v);  // 0x00a0fd30 (EA::Audio::Command::SetFloat)
};
}
}
namespace EA {
namespace Audio {
struct ResponseCurve_s00a3_9ce0 {
    float GetOutputValue(float x);  // 0x00a1a110 (EA::Audio::ResponseCurve::GetOutputValue)
};
}
}
namespace EA {
namespace Audio {
struct AudioSystem_s00a3_9ce0 {
    V16 V16 V16 V4 V4 V V V
    virtual char* GetFootName(uint32_t id);   // slot 59, +0xec
    virtual void unused60();
    virtual uint32_t HashName(const char* s);       // slot 61, +0xf4
    V16
    virtual bool GetConfiguration(uint32_t instance, AutoRefConfig_s00a3_9ce0* out, uint32_t group);   // slot 78, +0x138
};
}
}
namespace SP {
namespace Audio {
struct StrPair {
    uint32_t first;
    String8 second;
    StrPair() {}
    StrPair(const uint32_t& key, const String8& value);   // 0x00b209f0
    StrPair(const StrPair& other);   // 0xb20b90 (register-convention helper in the original)
};
}
}
namespace SP {
namespace Audio {
struct RbIter {
    RbNode* mpNode;
    RbIter() {}
    RbIter(const RbIter& x) : mpNode(x.mpNode) {}
};
}
}
namespace SP {
namespace Audio {
struct TrueType {};
}
}
namespace SP {
namespace Audio {
struct StrNode : RbNode {
    String8 mValue;   // +0x14 (mKey at +0x10)
};
}
}
namespace SP {
namespace Audio {
struct StrMap : RbTreeData_s00a3_9ce0 {
    ~StrMap() { ((cDescTree*)this)->Free((cDescNode*)mAnchor.mpParent); }
    StrNode* DoCreateNode(const StrPair& value);   // 0xa3a6d0
    String8& operator[](const uint32_t& key);      // 0xa3a9a0
    RbIter find(const uint32_t& key);
    RbIter DoInsertValue(RbIter hint, const StrPair& v, TrueType unique);   // 0x00a3a8b0
    RbNode* anchor() { return (RbNode*)&mAnchor; }
};
}
}
namespace SP {
namespace Audio {
struct UIntMapIter {
    RbNode* mpNode;
    explicit UIntMapIter(RbNode* pNode) : mpNode(pNode) {}
    UIntMapIter(const UIntMapIter& x) : mpNode(x.mpNode) {}
};
struct UIntMapValue {
    uint32_t first, second;
    UIntMapValue(uint32_t key, uint32_t value) : first(key), second(value) {}
};
struct UIntMapNode : RbNode { uint32_t mValue; };   // the mask follows the key
struct UIntMapTag {};
struct UIntMap_s00a3_9ce0 : RbTreeData_s00a3_9ce0 {
    UIntMapIter DoInsertValue(UIntMapIter position, const UIntMapValue& value, UIntMapTag unique);   // 0x00a27cc0
    __declspec(noinline) uint32_t& operator[](const uint32_t& key)   // 0x00a2e060
    {
        RbNode* pCurrent = mAnchor.mpParent;
        RbNode* pLower = (RbNode*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pLower = pCurrent;
                pCurrent = pCurrent->mpLeft;
            } else
                pCurrent = pCurrent->mpRight;
        }
        UIntMapIter itLower(pLower);
        if (itLower.mpNode == (RbNode*)&mAnchor || key < itLower.mpNode->mKey)
            itLower = DoInsertValue(itLower, UIntMapValue(key, 0), UIntMapTag());
        return static_cast<UIntMapNode*>(itLower.mpNode)->mValue;
    }
    void Clear() {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpParent);
        mAnchor.mpRight = (RbNode*)&mAnchor;
        mAnchor.mpLeft = (RbNode*)&mAnchor;
        mAnchor.mpParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}
}
namespace SP {
namespace Audio {
struct IEventModifier_s00a3_9ce0 {
    virtual ~IEventModifier_s00a3_9ce0() {}
    virtual bool Initialise() = 0;
    virtual bool Shutdown() = 0;
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity) = 0;
    virtual bool ReadTuningValues(const ResourceKey* key) = 0;
};
}
}
namespace SP {
namespace Audio {
struct cEventModifierPrimitive_s00a3_9ce0 : RefCountBase, IEventModifier_s00a3_9ce0 {
    ResourceKey mKey;               // +8
    AutoRefConfig_s00a3_9ce0 mConfiguration;   // +0x14

    cEventModifierPrimitive_s00a3_9ce0(const char* name)
        : mKey(EA::Hash::FNV1_String8(name, 0x811c9dc5, 1), 0x2b9f662, 0x21407ee), mConfiguration() {}
    virtual bool Initialise();                                    // 0xa3a4b0
    virtual bool Shutdown() { return true; } // folded native 0x00b1fbf0
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity);
    virtual bool ReadTuningValues(const ResourceKey* key);  // 0xa3a610
    virtual int AddRef();
    virtual int Release();
    __declspec(noinline) void Append(char* dst, int capacity, char* str, bool sep);   // 0xa3a4c0
};
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
struct RehashPolicy {
    float mfMaxLoadFactor;    // 1.0
    float mfGrowthFactor;     // 2.0
    unsigned mnNextResize;
    RehashPolicy() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
}
}
namespace SP {
namespace Audio {
struct SoundHashTable_s00a3_9ce0 {
    int mAlloc;               // +0x18
    void** mpBucketArray;     // +0x1c
    unsigned mnBucketCount;   // +0x20
    unsigned mnElementCount;  // +0x24
    RehashPolicy mRehashPolicy;   // +0x28
    explicit SoundHashTable_s00a3_9ce0(unsigned nBucketCount = 0)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy() {
        if (nBucketCount < 2) {
            reset();
        } else {
            mnBucketCount = nBucketCount;
            mpBucketArray = DoAllocateBuckets(nBucketCount);
        }
    }
    void** DoAllocateBuckets(unsigned n);
    void reset() {
        mnBucketCount = 1;
        mpBucketArray = (void**)eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void DoFreeNodes(void** buckets, unsigned count) throw() { ((SoundHashTable*)this)->DoFreeNodes(buckets, count); }
    ~SoundHashTable_s00a3_9ce0() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    static void DoFreeBuckets(void** buckets, unsigned n) {
        if (n > 1) operator delete(buckets);
    }
};
}
}
namespace SP {
namespace Audio {
class cEventModifierPrimitiveMouthType : public cEventModifierPrimitive_s00a3_9ce0 { public:
    SoundHashTable_s00a3_9ce0 mTable;   // +0x18
    int mPad34;
    __declspec(noinline) cEventModifierPrimitiveMouthType(const char* name);
};
}
}
namespace SP {
namespace Audio {
class cEventModifierPrimitiveAlias : public cEventModifierPrimitive_s00a3_9ce0 { public:
    StrMap mMap;   // +0x18 (allocator slot) .. +0x2c
    int mPad30;
    cEventModifierPrimitiveAlias() : cEventModifierPrimitive_s00a3_9ce0("alias") {}
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* name, int capacity);   // 0xa3a670
    virtual bool ReadTuningValues(const ResourceKey* key);              // 0xa3aa80
};
}
}
namespace SP {
namespace Audio {
struct cEventModifierPrimitiveFootTypeBase_s00a3_9ce0 : cEventModifierPrimitive_s00a3_9ce0 {
    char mCurves[0x2200 - 0x18];
    cEventModifierPrimitiveFootTypeBase_s00a3_9ce0(const char* name);   // 0xa39930
    virtual ~cEventModifierPrimitiveFootTypeBase_s00a3_9ce0();
    virtual void ModifyEventWithFootName(char* footName, Command_s00a3_9ce0* cmd, int unused, char* dst, int capacity);
    ResponseCurve_s00a3_9ce0* Curve(int off) { return (ResponseCurve_s00a3_9ce0*)((char*)this + off); }
};
}
}
namespace SP {
namespace Audio {
class cEventModifierPrimitiveFootType : public cEventModifierPrimitiveFootTypeBase_s00a3_9ce0 { public:
    cEventModifierPrimitiveFootType() : cEventModifierPrimitiveFootTypeBase_s00a3_9ce0("footsteps") {}
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity);   // 0xa3aea0
};
}
}
namespace SP {
namespace Audio {
class cEventModifierPrimitiveEpicFootType : public cEventModifierPrimitiveFootTypeBase_s00a3_9ce0 { public:
    cEventModifierPrimitiveEpicFootType() : cEventModifierPrimitiveFootTypeBase_s00a3_9ce0("epicfootsteps") {}
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity);   // 0xa3af20
    virtual bool ReadTuningValues(const ResourceKey* key);                    // 0xa3af80
};
}
}
namespace SP {
namespace Audio {
class cEventModifierPrimitiveSurfaceType : public cEventModifierPrimitive_s00a3_9ce0 { public:
    cEventModifierPrimitiveSurfaceType() : cEventModifierPrimitive_s00a3_9ce0("surfacetype") {}
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity);   // 0xa3b9a0
};
}
}
namespace SP {
namespace Audio {
template <class T>
struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    ~AutoRef() { if (mp) mp->Release(); }
    AutoRef& operator=(T* p) {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() { return mp; }
};
}
}
namespace SP {
namespace Audio {
struct PrimVector_s00a3_9ce0 {
    cEventModifierPrimitive_s00a3_9ce0** mpBegin;
    cEventModifierPrimitive_s00a3_9ce0** mpEnd;
    cEventModifierPrimitive_s00a3_9ce0** mpCapacity;
    int mAlloc;
    void resize(unsigned n);   // 0xa39f30
};
}
}
namespace SP {
namespace Audio {
struct SoundPlayer_00a45130 {
    int mPad0, mPad4;
    PrimVector_s00a3_9ce0 mEventModifiers;   // +8
    int mPad18;
    UIntMap_s00a3_9ce0 mModifierMap;         // +0x1c
    bool LoadEventModifiersMap();                           // 0xa39ce0
    bool Initialise();                                            // 0xa3a180
    void ReadTuningValues(const ResourceKey* key);          // 0xa39f90
};
}
}
// ---- items of slice s00a39ce0 end

// @ 0x00a390d0
namespace SP { namespace Audio {
uint32_t cEventModifier_s00a3_8e40::ConvertStringToMaskBit(const char* s) throw()
{
    if (!strcmp("foottype", s)) return 2;
    if (!strcmp("epicfoottype", s)) return 4;
    if (!strcmp("mouthtype", s)) return 8;
    if (!strcmp("surfacetype", s)) return 0x10;
    if (!strcmp("alias", s)) return 0x20;
    return 0;
}
}}  // namespace SP::Audio

// @ 0x00a39230
namespace SP { namespace Audio {
cEventModifierPrimitive_s00a3_8e40::~cEventModifierPrimitive_s00a3_8e40()
{
}
}}  // namespace SP::Audio

struct il2c_gm0_s00a39280 { int m(); };
typedef int (il2c_gm0_s00a39280::*il2c_gp0_s00a39280)();
// @ 0x00a39280
namespace SP { namespace Audio {
bool cEventModifier_s00a3_8e40::AddPrimitive(uint32_t idx, cEventModifierPrimitive_s00a3_8e40* p)
{
    if ((int)p == 0) {
        return false;
    }
    int il2c_f1 = 0;
    if ((unsigned int)idx < 6) {
        if (*(int*)((char*)(((int)(*(int*)((char*)this + 8)))) + (int)idx*4) == 0) {
            if ((unsigned char)(((int)(((il2c_gm0_s00a39280*)p)->*(*(il2c_gp0_s00a39280*)&(*(int*)((char*)(((int)(*(int*)(char*)p))) + 4))))())) != 0) {
                il2c_f1 = 1;
            }
        }
    }
    if (il2c_f1 == 0) {
        return false;
    }
    *(int*)((char*)(((int)(*(int*)((char*)this + 8)))) + (int)idx*4) = (int)p;
    return true;
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
static inline cEventModifierPrimitive_s00a3_8e40*& PrimAt_a392d0(PrimVector& v, uint32_t i)
{
    return v.mpBegin[i];
}
// @ 0x00a392d0
bool cEventModifier_s00a3_8e40::RemovePrimitive(uint32_t idx)
{
    if (idx >= 6)
        return false;
    if (!PrimAt_a392d0(mEventModifiers, idx))
        return false;
    PrimAt_a392d0(mEventModifiers, idx)->Shutdown();
    PrimAt_a392d0(mEventModifiers, idx) = 0;
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a39310
namespace SP { namespace Audio {
void cEventModifier_s00a3_8e40::ReleasePrimitives()
{
    for (int i = 0; i < 6; i++) {
        if (mEventModifiers.mpBegin[i]) {
            cEventModifierPrimitive_s00a3_8e40* p = mEventModifiers.mpBegin[i];
            cEventModifierPrimitive_s00a3_8e40*& slot = mEventModifiers.mpBegin[i];
            slot = 0;
            p->Shutdown();
            p->Release();
        }
    }
}
}}  // namespace SP::Audio

// @ 0x00a39350
namespace SP { namespace Audio {
void cEventModifier_s00a3_8e40::ModifyEvent(Command_s00a3_8e40* cmd, uint32_t mask, char* name, int cap)
{
    Command_s00a0_f350* const command = reinterpret_cast<Command_s00a0_f350*>(cmd);

    mask |= 1 << 5;
    if (*name == 'v')
        mask |= 1 << 3;

    char originalName[201];
    originalName[200] = 0;
    strncpy(originalName, name, 200);

    for (int i = 1; i < 6; i++) {
        if (mEventModifiers[i] && ((mask >> i) & 1))
            mEventModifiers[i]->ModifyEvent(cmd, mask, name, cap);
    }
    if (!(mask & (1 << 3)))
        return;

    // the modified name has no configuration: try the other voices and brain levels, else restore the original name
    AudioSystem* const system = GetSystemAT();
    EA::IConfiguration* configuration;
    uint32_t nameHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    if (system->GetConfiguration2(nameHash, &configuration))
        return;
    uint32_t cellType;
    if (command->GetUint32(0x39fb001, &cellType) && cellType)
        return;
    uint32_t voice;
    if (!command->GetUint32(0x39f9e01, &voice))
        return;

    const int length = strlen(name);
    if (name[length - 3] >= 'a' && name[length - 3] <= 'd')
        name[length - 3] = 'x';
    if (voice == 1)
        return;
    nameHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    if (system->GetConfiguration2(nameHash, &configuration))
        return;

    float useDefaultVoice;
    if (system->GetFloat(0x5ac702f0, &useDefaultVoice) && 0.0f != useDefaultVoice) {
        strcpy(name, originalName);
        command->SetUint64(0x39f9e01, 1);
        ModifyEvent(cmd, mask, name, cap);
        command->SetUint64(0x39f9e01, voice);
    }
    nameHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    if (system->GetConfiguration2(nameHash, &configuration))
        return;

    uint32_t brainLevel;
    if (command->GetUint32(0x39f9e08, &brainLevel) && brainLevel >= 5) {
        strcpy(name, originalName);
        command->SetUint64(0x39f9e08, 0);
        ModifyEvent(cmd, mask, name, cap);
        command->SetUint64(0x39f9e08, brainLevel);

        const uint32_t nameID = SPIDFromName(name);
        EA::IConfiguration* fallback;
        bool valid;
        if (!system->GetConfiguration(nameID, &fallback, 0x21407ee) ||
            !fallback->GetBool(0x9ef6a6ff, &valid) || !valid)
            strcpy(name, originalName);
    }
}
}}  // namespace SP::Audio

struct RbtreeFind_s00a39620 { void FUN_00e5c780(unsigned int, unsigned int); };  // 0x00e5c780 (eastl rbtree find: (out, key) on this+0x1c)

// @ 0x00a39620
namespace SP { namespace Audio {
bool cEventModifier_s00a3_8e40::CommandResolve(Command_s00a3_8e40* cmd)
{
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    bool t1010;
    int t1015;
    int t1016;
    int t1017;
    int v_l204;
    int t1018;
    int v_l200[50];
    int t1019;
    int t1022;
    int t1026;
    int t1032;
    int t1033;
    int t1036;
    int v_l212;
    int t1037;
    int t1038;
    int v_l208;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1053;
    int t1054;
    int t1057;
    int t1058;
    bool t1064;
    t1002 = (int)((int)(cmd));
    t1004 = (int)((int)(this));
    t1005 = (int)(t1002);
    t1008 = (int)((XHTML::DOM::Node*)(t1005))->Type();
    if (t1008 != (int)55006053) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1015 = (int)(GetSystemAT());
    t1016 = (int)(t1015);
    t1017 = (int)((int)&v_l204);
    t1018 = (int)((int)&v_l200);
    t1019 = (int)(t1002);
    v_l204 = (int)((int)200);
    t1022 = (int)((EA::Audio::Command_s00a0_f350*)(t1019))->GetString8(55006078, (char*)(t1018), (unsigned int*)(t1017));
    if ((unsigned char)(t1022) == (unsigned char)0) {
        return 0;
    }
    t1026 = (int)(t1002);
    ((EA::Audio::Command*)(t1026))->DeleteParameter(55006078);
    t1032 = (int)((int)&v_l200);
    t1033 = (int)(t1016);
    t1036 = (int)((AudioSystem*)(t1033))->HashName((const char*)(t1032));
    v_l212 = (int)(t1036);
    t1037 = (int)((int)&v_l212);
    t1038 = (int)((int)&v_l208);
    t1039 = (int)(t1004 + (int)28);
    ((RbtreeFind_s00a39620*)(t1039))->FUN_00e5c780((unsigned int)(t1038), (unsigned int)(t1037));
    t1043 = (int)(v_l208);
    t1044 = (int)(t1004 + (int)32);
    if (t1043 != t1044) {
        t1045 = (int)(*(int*)((char*)(t1043) + 20));
    } else {
        t1045 = (int)((int)0);
    }
    t1046 = (int)((int)&v_l200);
    t1047 = (int)(t1004);
    ((cEventModifier_s00a3_8e40*)(t1047))->ModifyEvent((Command_s00a3_8e40*)(t1002), (uint32_t)(t1045), (char*)(t1046), 200);
    t1053 = (int)((int)&v_l200);
    t1054 = (int)(t1016);
    t1057 = (int)((AudioSystem*)(t1054))->HashName((const char*)(t1053));
    t1058 = (int)(t1002);
    ((EA::Audio::Command_s00a0_f350*)(t1058))->SetUint64(55006081, (unsigned int)(t1057));
    t1064 = true;
    return (bool)(t1064);
}
}}  // namespace SP::Audio

// @ 0x00a39710
SP::Audio::cEventModifier_s00a3_8e40::~cEventModifier_s00a3_8e40()
{}

// @ 0x00a39770
namespace SP { namespace Audio {
cEventModifierPrimitiveFootTypeBase::~cEventModifierPrimitiveFootTypeBase()
{}
}}  // namespace SP::Audio

// @ 0x00a398d0
namespace SP { namespace Audio {
cEventModifier_s00a3_8e40::cEventModifier_s00a3_8e40()
: RefCountTemplate(), mModifierMap() {}
}}  // namespace SP::Audio

// @ 0x00a39930
namespace SP { namespace Audio {
FootTypeBaseCtor_a39930::FootTypeBaseCtor_a39930(const char* name)
: cEventModifierPrimitive_s00a3_8e40(name) {}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
extern "C" char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h file name
extern "C" char g_13f2150[];   // 0x013f2150 "EASTL" allocator name

static __forceinline cEventModifierPrimitive_s00a3_8e40** CopyWords(
    cEventModifierPrimitive_s00a3_8e40* const* first,
    cEventModifierPrimitive_s00a3_8e40* const* last,
    cEventModifierPrimitive_s00a3_8e40** const dest)
{
    return (cEventModifierPrimitive_s00a3_8e40**)memcpy(dest, first, (int)((char*)last - (char*)first)) + (last - first);
}
static __forceinline cEventModifierPrimitive_s00a3_8e40** UninitCopyWords(
    cEventModifierPrimitive_s00a3_8e40* const* first,
    cEventModifierPrimitive_s00a3_8e40* const* last,
    cEventModifierPrimitive_s00a3_8e40** const dest)
{
    cEventModifierPrimitive_s00a3_8e40** const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline cEventModifierPrimitive_s00a3_8e40** CopyWordsBackward(
    cEventModifierPrimitive_s00a3_8e40* const* first,
    cEventModifierPrimitive_s00a3_8e40* const* last,
    cEventModifierPrimitive_s00a3_8e40** const destEnd)
{
    return (cEventModifierPrimitive_s00a3_8e40**)memmove(destEnd - (last - first), first, (int)((char*)last - (char*)first));
}
static __forceinline void FillWords(
    cEventModifierPrimitive_s00a3_8e40** first,
    cEventModifierPrimitive_s00a3_8e40** last,
    cEventModifierPrimitive_s00a3_8e40* const& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(
    cEventModifierPrimitive_s00a3_8e40** first,
    unsigned n,
    cEventModifierPrimitive_s00a3_8e40* const& value)
{
    cEventModifierPrimitive_s00a3_8e40* const temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
}}  // namespace SP::Audio

// @ 0x00a39a40
namespace SP { namespace Audio {
void PrimVector::DoInsertValue(cEventModifierPrimitive_s00a3_8e40** position, unsigned n, cEventModifierPrimitive_s00a3_8e40** value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            cEventModifierPrimitive_s00a3_8e40* const temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            cEventModifierPrimitive_s00a3_8e40** const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWords(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        cEventModifierPrimitive_s00a3_8e40** const pNewData = nNewSize ? (cEventModifierPrimitive_s00a3_8e40**)
            operator new(nNewSize * 4, g_13f2150, 0, 0, kEastlAllocFile, 0xd1) : 0;
        cEventModifierPrimitive_s00a3_8e40** pNewEnd = UninitCopyWords(mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, *value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mpEnd, pNewEnd);
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}}  // namespace SP::Audio

// @ 0x00a39c20
namespace SP { namespace Audio {
// hash node: key at +0, a small byte vector at +4..+0x10, next link at +0x14
struct SoundHashNode {
    unsigned       mKey;        // +0x00
    char*          mpBegin;     // +0x04
    char*          mpEnd;       // +0x08
    char*          mpCapacity;  // +0x0c
    unsigned       mPad10;      // +0x10
    SoundHashNode* mpNext;      // +0x14
};

void SoundHashTable::DoFreeNodes(void** buckets, unsigned count) throw()
{
    for (unsigned i = 0; i < count; i++) {
        SoundHashNode* node = (SoundHashNode*)buckets[i];
        while (node) {
            SoundHashNode* const cur = node;
            node = node->mpNext;
            if ((cur->mpCapacity - cur->mpBegin) > 1 && cur->mpBegin)
                operator delete[](cur->mpBegin);
            operator delete(cur);
        }
        buckets[i] = 0;
    }
}
}}  // namespace SP::Audio

__declspec(noinline) void* eastl_VecInsert(void* dst, void* src, unsigned bytes) { return memcpy(dst, src, bytes); }   // 0x011e0744

// @ 0x00a39c80
namespace SP { namespace Audio {
bool cEventModifier_s00a3_8e40::Shutdown()
{
    ReleasePrimitives();
    cEventModifierPrimitive_s00a3_8e40** begin = mEventModifiers.mpBegin;
    cEventModifierPrimitive_s00a3_8e40** end = mEventModifiers.mpEnd;
    eastl_VecInsert(begin, end, (unsigned)((char*)mEventModifiers.mpEnd - (char*)end));
    mEventModifiers.mpEnd -= (end - begin);
    mModifierMap.Clear();
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a39ce0
namespace SP { namespace Audio {
bool SoundPlayer_00a45130::LoadEventModifiersMap()
{
    AutoRefConfig_s00a3_9ce0 cfg;
    if (!((AudioSystem_s00a3_9ce0*)GetSystemAT())->GetConfiguration(gEventModifiersKey.instanceID, cfg.AsPPTypeParam(), 0x21407ee)) return false;
    mModifierMap.Clear();
    KeyList keys;
    cfg.mp->GetKeys(&keys, 1);
    RbNode* it = keys.mAnchor.mpLeft;
    while (it != (RbNode*)&keys.mAnchor) {
        uint32_t key = it->mKey;
        Property* prop;
        cfg.mp->GetProperty(key, prop);
        if (prop->mnType == 0x13) {
            const int count = prop->GetStringCount();
            const eastl::string16* names = prop->GetStrings();
            uint32_t mask = 0;
            for (int i = 0; i < count; i++) {
                String8 name(*names++);
                for (char* p = name.mpBegin; p < name.mpEnd; p++)
                    *p = (char)tolower((unsigned char)*p);
                mask |= ((cEventModifier_s00a3_8e40*)this)->ConvertStringToMaskBit(name.mpBegin);
            }
            mModifierMap[key] = mask;
        }
        it = RBTreeIncrement(it);
    }
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a39f90
namespace SP { namespace Audio {
void SoundPlayer_00a45130::ReadTuningValues(const ResourceKey* key)
{
    if (key->instanceID == gEventModifiersKey.instanceID && key->typeID == gEventModifiersKey.typeID &&
        key->groupID == gEventModifiersKey.groupID)
        LoadEventModifiersMap();
    for (int i = 0; i < 0x18; i += 4) {
        cEventModifierPrimitive_s00a3_9ce0** p = (cEventModifierPrimitive_s00a3_9ce0**)((char*)mEventModifiers.mpBegin + i);
        if (*p) {
            _ReadWriteBarrier();
            (*p)->ReadTuningValues(key);
        }
    }
}
}}  // namespace SP::Audio

// @ 0x00a3a070
namespace SP { namespace Audio {
cEventModifierPrimitiveMouthType::cEventModifierPrimitiveMouthType(const char* name)
: cEventModifierPrimitive_s00a3_9ce0(name) {}
}}  // namespace SP::Audio

// @ 0x00a3a180
namespace SP { namespace Audio {
bool SoundPlayer_00a45130::Initialise()
{
    mEventModifiers.resize(6);
    LoadEventModifiersMap();
    AutoRef<cEventModifierPrimitive_s00a3_9ce0> prim;
    PrimVector_s00a3_9ce0* vec = &mEventModifiers;

    cEventModifierPrimitiveFootType* foot = new ("Audio", 0, 0, 0, 0) cEventModifierPrimitiveFootType;
    prim = foot;
    prim->AddRef();
    if (!vec->mpBegin[1] && prim->Initialise()) vec->mpBegin[1] = prim.mp;

    cEventModifierPrimitiveEpicFootType* epic = new ("Audio", 0, 0, 0, 0) cEventModifierPrimitiveEpicFootType;
    prim = epic;
    prim->AddRef();
    if (!vec->mpBegin[2] && prim->Initialise()) vec->mpBegin[2] = prim.mp;

    cEventModifierPrimitiveMouthType* mouth = new ("Audio", 0, 0, 0, 0) cEventModifierPrimitiveMouthType("mouthtype");
    prim = mouth;
    prim->AddRef();
    if (!vec->mpBegin[3] && prim->Initialise()) vec->mpBegin[3] = prim.mp;

    cEventModifierPrimitiveSurfaceType* surf = new ("Audio", 0, 0, 0, 0) cEventModifierPrimitiveSurfaceType;
    prim = surf;
    prim->AddRef();
    if (!vec->mpBegin[4] && prim->Initialise()) vec->mpBegin[4] = prim.mp;

    cEventModifierPrimitiveAlias* alias = new ("Audio", 0, 0, 0, 0) cEventModifierPrimitiveAlias;
    prim = alias;
    prim->AddRef();
    if (!vec->mpBegin[5] && prim->Initialise()) vec->mpBegin[5] = prim.mp;
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a3a670
namespace SP { namespace Audio {
void cEventModifierPrimitiveAlias::ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* name, int capacity)
{
    AudioSystem_s00a3_9ce0* sys = (AudioSystem_s00a3_9ce0*)GetSystemAT();
    RbIter it = mMap.find(sys->HashName(name));
    if (it.mpNode != mMap.anchor()) {
        const char* s = ((StrNode*)it.mpNode)->mValue.mpBegin;
        char* d = name;
        char c;
        do {
            c = *s;
            *d = c;
            s++;
            d++;
        } while (c != 0);
    }
}
}}  // namespace SP::Audio

// ---------------------------------------------------------------------------
// 0x00a3a9a0: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0
namespace port_00a3a9a0 {
extern "C" char kEastlAllocFile[];   // 0x013ebb38
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
// eastl::string8
struct cString8 : ::cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline cString8()
    {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    cString8(const cString8& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~cString8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        ::cString8::RangeInitialize(n + 1);
        memcpy(mpBegin, pBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
};
struct Pair {
    unsigned first;
    cString8 second;
    Pair(const unsigned& a, const cString8& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
__forceinline Node* RBTreeIncrement(const Node* pNode) { return (Node*)::RBTreeIncrement((::RBNode*)pNode); }
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<unsigned, cString8>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const unsigned& a, const unsigned& b) { return a < b; }
    static const unsigned& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const unsigned& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x00a3a8b0
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    cString8& operator[](const unsigned& key);
};
__forceinline Iterator Map::lower_bound(const unsigned& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)operator new[](sizeof(ValueNode), "EASTL", 0, 0, kEastlAllocFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = (port_00a3a9a0::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x00a3a9a0
cString8& Map::operator[](const unsigned& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, cString8()));
    return it->second;
}
}  // namespace port_00a3a9a0

// @ 0x01219950 __unwindfunclet$?Initialise@SoundPlayer_00a45130@Audio@SP@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a3a180)
