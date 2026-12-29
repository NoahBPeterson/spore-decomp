// src/game/SPAudio/SPAudioEventModifierPrimitive.cpp
// Object file: SPAudio/SPAudioEventModifierPrimitive.obj.

#include "game/types.h"
#include "SP/Audio/cEventModifierPrimitive.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/IConfiguration.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Hash/HashString.h"
#include <string.h>

// The audio tuning resource a primitive reads its values from: name hash and the fixed type/group shared
// by all primitives (both constants are read straight out of the retail constructor at 0xa3a530).
static const uint32_t kEventModifierType = 0x02b9f662;
static const uint32_t kEventModifierGroup = 0x021407ee;

// ---- local stand-ins for the tuning types used by slice s00a39ce0 ----
// ReadTuningValues calls the audio system's vtable slot at +0x138.  EA::Audio::System's canonical
// projection in src/game/include/EA/Audio/System.h places GetConfigurationInternal at +0x19c (its vtable
// is 9 entries longer than retail's), so that function keeps the stub below, whose vtable matches retail.
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define V virtual void CAT(pad_, __COUNTER__)();
#define V4 V V V V
#define V16 V4 V4 V4 V4
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
namespace EA {
struct Property {
    uint32_t* mpData;
    int mPad;
    int mnCount;
    int mnSize;
    uint16_t mnFlags;
    uint16_t mnType;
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
    RbNode*& mpRight_() { return mAnchor.mpRight; }
    RbTreeData() : mAnchor() {
        mAnchor.mpRight = (RbNode*)&mAnchor;
        mAnchor.mpLeft = (RbNode*)&mAnchor;
        mAnchor.mpParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtree(RbNode* node);   // 0x009a9600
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
    V4 V4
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
uint32_t FNV1_String8(const char* s, uint32_t seed, int flag);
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
struct AudioSystem {
    V16 V16 V16 V4 V4 V V V
    virtual char* GetFootName(uint32_t id);   // slot 59, +0xec
    virtual void unused60();
    virtual uint32_t HashName(const char* s);       // slot 61, +0xf4
    V16
    virtual bool GetConfiguration(uint32_t instance, AutoRefConfig* out, uint32_t group);   // slot 78, +0x138
};
}
}
namespace EA {
namespace Audio {
extern "C" AudioSystem* GetSystemAT() throw(...);
}
}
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
struct IEventModifier {
    virtual ~IEventModifier() {}
    virtual bool Init() = 0;
    virtual void pad2() = 0;
    virtual void ModifyEvent(Command_s00a3_9ce0* cmd, int a, char* dst, int capacity) = 0;
    virtual bool ReadTuningValues(const ResourceKey* key) = 0;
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
// The vtable of this view is emitted with its constructor, and with it the implicit scalar deleting destructor.
// @ 0x00a3a5b0
namespace SP {
namespace Audio {
struct cEventModifierPrimitive_s00a3_9ce0 : RefCountBase, IEventModifier {
    ResourceKey mKey;               // +8
    AutoRefConfig mConfiguration;   // +0x14

    cEventModifierPrimitive_s00a3_9ce0(const char* name);   // 0xa3a530
    virtual bool ReadTuningValues(const ResourceKey* key);  // 0xa3a610
    __declspec(noinline) void Append(char* dst, int capacity, char* str, bool sep);   // 0xa3a4c0
};
}
}
// ---- local stand-ins end ----

struct StringC { void* ctor(void* a); };                         // 0x00b20b90, defined in SPGameNounManager.cpp
struct cDescNode;
struct cDescTree { void Free(cDescNode* pNode); };               // 0x00e4b990, defined in SPAppData.cpp
void operator delete(void* p) throw();                           // 0x00f47380
namespace SP { namespace Audio {
struct StrPair {
    uint32_t first;
    uint32_t second[4];                                           // eastl::string
    __forceinline StrPair(const StrPair& other) { ((StringC*)this)->ctor((void*)&other); }
};
struct StrNode : EA::RbNode {                                     // mKey at +0x10 is the pair's first
    uint32_t mValue[4];
};
struct StrMap : EA::RbTreeData {
    ~StrMap() { ((cDescTree*)this)->Free((cDescNode*)mAnchor.mpParent); }
    StrNode* DoCreateNode(const StrPair& value);                  // 0x00a3a6d0
};
struct SoundHashTable {
    int mAlloc;
    void** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned mnNextResize;
    void DoFreeNodes(void** buckets, unsigned count) throw();     // 0x00a39c20
    ~SoundHashTable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    static void DoFreeBuckets(void** buckets, unsigned n)
    {
        if (n > 1) operator delete(buckets);
    }
};
class __declspec(novtable) cEventModifierPrimitiveAlias : public cEventModifierPrimitive_s00a3_9ce0 {
public:
    StrMap mMap;                                                  // +0x18
    virtual ~cEventModifierPrimitiveAlias();
};
class __declspec(novtable) cEventModifierPrimitiveMouthType : public cEventModifierPrimitive_s00a3_9ce0 {
public:
    SoundHashTable mTable;                                        // +0x18
    virtual ~cEventModifierPrimitiveMouthType();
};
}}
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// @ 0x00a39ff0
SP::Audio::cEventModifierPrimitiveAlias::~cEventModifierPrimitiveAlias() {}

// @ 0x00a3a0e0
SP::Audio::cEventModifierPrimitiveMouthType::~cEventModifierPrimitiveMouthType() {}

// @ 0x00a3a4b0
bool SP::Audio::cEventModifierPrimitive::Init()
{
    ReadTuningValues(mKey);
    return true;
}

// @ 0x00a3a4c0
namespace SP { namespace Audio {
void cEventModifierPrimitive_s00a3_9ce0::Append(char* dst, int capacity, char* str, bool sep)
{
    unsigned dstLen = strlen(dst);
    int length = (strlen(str) + sep) ? 1 : (int)dstLen;
    if (length < capacity) {
        if (sep) dst[dstLen++] = '_';
        strcpy(dst + dstLen, str);
    }
}
}}  // namespace SP::Audio

// The canonical class is not used here: its virtuals would be referenced under names this file defines on the view.
// @ 0x00a3a530
SP::Audio::cEventModifierPrimitive_s00a3_9ce0::cEventModifierPrimitive_s00a3_9ce0(const char* name)
    : mKey(EA::Hash::FNV1_String8(name, 0x811c9dc5, 1), kEventModifierType, kEventModifierGroup), mConfiguration()
{
}

// @ 0x00a3a610
namespace SP { namespace Audio {
bool cEventModifierPrimitive_s00a3_9ce0::ReadTuningValues(const ResourceKey* key)
{
    if (key->instanceID == mKey.instanceID && key->typeID == mKey.typeID &&
        key->groupID == mKey.groupID) {
        AudioSystem* sys = GetSystemAT();
        mConfiguration.Reset();
        return sys->GetConfiguration(mKey.instanceID, &mConfiguration, kEventModifierGroup);
    }
    return false;
}
}}  // namespace SP::Audio

// @ 0x00a3a6d0
SP::Audio::StrNode* SP::Audio::StrMap::DoCreateNode(const StrPair& value)
{
    StrNode* p = (StrNode*)operator new[](0x24, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&p->mKey) StrPair(value);
    return p;
}
