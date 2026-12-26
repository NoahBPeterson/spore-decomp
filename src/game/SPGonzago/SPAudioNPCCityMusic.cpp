// src/game/SPGonzago/SPAudioNPCCityMusic.cpp -- migrated from slice(s) s00a37320, s00eaa9a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioNPCCityMusic.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1488214[];
extern "C" char g_1488224[];

#include "game/types.h"
#include "SP/cVarListSerializer.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "EA/Messaging/AutoHandler.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/Audio/cMixModeManager.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Messaging/Server.h"
extern "C" char g_13ec458[];
extern "C" char vtbl_cEditorResource[];
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
void operator delete[](void*);  // 0x00f47380
#pragma warning(disable: 4100)

// ---- items of slice s00eaa9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Audio {
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
}
}
namespace SP {
namespace Audio {
class cMixMode_s00ea_a9a0 { public:
    virtual void AddRef();                              // +0
    virtual void Release();                             // +4
    uint32_t pad[0x1c];
    cMixMode_s00ea_a9a0(ResourceKey key, void* mgr);               // 0x00ea9320 (ret 0x10: key by value + manager)
    static void* operator new(size_t sz, const char* pName, int flags, int debugFlags, const char* pFile, int line);  // 0x00f473a0
};
}
}
namespace SP {
namespace Audio {
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount& operator=(T* p) {
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
}
namespace SP {
namespace Audio {
struct ModeNode {
    uint32_t first;
    AutoRefCount<cMixMode_s00ea_a9a0> second;
    ModeNode* mpNext;
};
}
}
namespace SP {
namespace Audio {
struct ModeIterator {
    ModeNode* mpNode;
    ModeNode** mpBucket;
    ModeIterator(ModeNode* node, ModeNode** bucket) : mpNode(node), mpBucket(bucket) {}
    ModeIterator(ModeNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    ModeIterator(const ModeIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
}
}
namespace SP {
namespace Audio {
inline bool operator==(const ModeIterator& a, const ModeIterator& b) { return a.mpNode == b.mpNode; }
}
}
namespace SP {
namespace Audio {
struct ModeHashMap {
    uint32_t mRehashPolicy;
    ModeNode** mpBucketArray;                           // +0x04
    uint32_t mnBucketCount;                             // +0x08
    uint32_t mnElementCount;
    char mAllocator[0x10];
    AutoRefCount<cMixMode_s00ea_a9a0>& operator[](const uint32_t& key);   // 0x00b6ff20
    ModeIterator end() { return ModeIterator(mpBucketArray + mnBucketCount); }
    ModeIterator find(const uint32_t& key) {
        uint32_t n = mnBucketCount;
        ModeNode** bucket = mpBucketArray + key % n;
        for (ModeNode* node = *bucket; node; node = node->mpNext)
            if (key == node->first)
                return ModeIterator(node, bucket);
        return ModeIterator(mpBucketArray + n);
    }
};
}
}
namespace SP {
namespace Audio {
struct MessageModeMap {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t& operator[](const uint32_t& key);          // 0x00eaa910 (ret 4)
};
}
}
namespace SP {
namespace Audio {
extern "C" { MessageModeMap sMessageModes1; }                   // 0x016c7144
}
}
namespace SP {
namespace Audio {
extern "C" { MessageModeMap sMessageModes2; }                   // 0x016c715c
}
}
namespace SP {
namespace Audio {
extern "C" { MessageModeMap sMessageModes3; }                   // 0x016c7174
}
}
namespace SP {
namespace Audio {
struct IKeyFilter {
    virtual bool IsValid(const ResourceKey& key);
    virtual void Other();
};
}
}
namespace SP {
namespace Audio {
struct cMixModeFilter : IKeyFilter {                    // vtable 0x014880a8
    cMixModeFilter() {}
};
}
}
namespace SP {
namespace Audio {
struct IResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual uint32_t GetRecordKeyList(ResourceKey** dst, IKeyFilter* filter, void* dbs);   // +0x38
virtual void v3c();
virtual void v40();
    virtual bool RegisterFactory(bool add, void* factory, uint32_t arg);                   // +0x44
};
}
}
namespace SP {
namespace Audio {
}
}
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
namespace SP {
namespace Audio {
static __forceinline IResourceManager* GetManager() { return (IResourceManager*)SP::ResourceManager(); }
}
}
namespace SP {
namespace Audio {
struct cAudioSystem {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void AddMixMode(cMixMode_s00ea_a9a0* mode);            // +0x18
    virtual void v1c();                                 // +0x1c
    virtual void* CreateAudioObject();                  // +0x20
};
}
}
namespace SP {
namespace Audio {
extern "C" cAudioSystem* GetSystemAT() throw(...);                            // 0x00a206f0
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
struct ZoneObject {
    static void* operator new(size_t sz, const char* pName, int flags, int debugFlags, const char* pFile, int line);  // 0x00926020
};
}
}
namespace SP {
namespace Audio {
struct cFactoryBase : ZoneObject { cFactoryBase(); virtual ~cFactoryBase(); };   // 0x00a19d60
}
}
namespace SP {
namespace Audio {
struct cFactoryMixMode : cFactoryBase {                 // vtable 0x014880b0
    cFactoryMixMode() {}
    uint32_t pad[(0x70 - 4) / 4];
};
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
extern "C" const uint32_t kHandlerIds[0x35];                // 0x01488108
}
}
namespace SP {
namespace Audio {
struct AutoHandler {
    EA::Messaging::Server* mpServer;
    void* mpHandler;
    const uint32_t* mpIdArray;
    uint32_t mnIdArrayCount;
    uint32_t mnPriority;
};
}
}
namespace SP {
namespace Audio {
class cMixModeManager_s00ea_a9a0 {
public:
    bool Init();  // 0x00eaa9a0 (SP::Audio::cMixModeManager::Init)
    cMixMode_s00ea_a9a0* CreateMode(const ResourceKey& key);

    char pad00[0xc];
    ModeHashMap mModes;                                 // +0x0c
    char pad2c[0x4c - 0x2c];
    AutoHandler mAutoHandler;                           // +0x4c
    uint32_t mCurrentContext;                           // +0x60
};
}
}
namespace SP {
namespace Audio {
struct __declspec(align(8)) KeyVector {
    ResourceKey* mpBegin; ResourceKey* mpEnd; ResourceKey* mpCapacity;
    KeyVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~KeyVector() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
}
}
namespace SP {
namespace Audio {
bool cMixModeManager_s00ea_a9a0::Init()
{
    uint32_t key;
    sMessageModes1[0xdbdba1] = 0xdd4d5cd8;
    sMessageModes1[0x2ccd1d2] = 0xf9fe9926;
    sMessageModes1[0x42b4372] = 0xf9fe9926;
    sMessageModes1[0x36af998] = 0xf90da250;
    sMessageModes1[0x36c4f0a] = 0x6ed85c78;
    sMessageModes1[0x1654c00] = 0x6973a63d;
    sMessageModes1[0x1654c01] = 0xc676ce3e;
    sMessageModes1[0x1654c02] = 0xa8720d1b;
    sMessageModes1[0x1654c04] = 0xd5a6e8bd;
    sMessageModes1[0x1654c05] = 0x69676f4d;
    sMessageModes1[0x1654c10] = 0xa7cf8068;

    sMessageModes2[0x1654c00] = 0x6faded13;
    sMessageModes2[0x1654c01] = 0x1db6d6cc;
    sMessageModes2[0x1654c02] = 0x52dd00c1;
    sMessageModes2[0x1654c04] = 0xdbe12f93;
    sMessageModes2[0x1654c05] = 0x6fa34923;
    sMessageModes2[0x1654c10] = 0xff07ec0d;

    sMessageModes3[0x3615a30b] = 0x2da9fa8;
    sMessageModes3[0x1d2ec0a4] = 0x2da9fa8;
    sMessageModes3[0x1d2ec0a5] = 0x2da9fa8;
    sMessageModes3[0x1d2ec0a6] = 0x2da9fa8;
    sMessageModes3[0x1d2ec0a7] = 0x2da9fa8;
    sMessageModes3[0x1d2ec0a0] = 0x2da9fa8;
    sMessageModes3[0xef18a560] = 0x2da9fa8;
    sMessageModes3[0xe46c381e] = 0xc2a252bb;
    sMessageModes3[0xfd4902bd] = 0xc2a252bb;
    sMessageModes3[0x465c50ba] = 0xc2a252bb;
    sMessageModes3[0x312e9d6a] = 0xc2a252bb;
    sMessageModes3[0x281f5960] = 0xc2a252bb;
    sMessageModes3[0x290adace] = 0xc2a252bb;
    sMessageModes3[0x465c50ba] = 0xc2a252bb;
    sMessageModes3[0x5bf8f774] = 0xc2a252bb;
    sMessageModes3[0xb7af8ff8] = 0xc2a252bb;
    sMessageModes3[0x156276d1] = 0x166e3272;
    sMessageModes3[0x247e2615] = 0x166e3272;
    sMessageModes3[0x9adf00a9] = 0x5691e628;
    sMessageModes3[0xd817cd63] = 0x5691e628;
    sMessageModes3[0x99e92f05] = 0x5691e628;
    sMessageModes3[0x4e3f7777] = 0x5691e628;
    sMessageModes3[0xbdd15f3d] = 0x5691e628;
    sMessageModes3[0x8707be7d] = 0x5691e628;
    sMessageModes3[0x72c49181] = 0x5691e628;
    sMessageModes3[0x99f87089] = 0x5691e628;
    sMessageModes3[0x7d433fad] = 0x5691e628;
    sMessageModes3[0x8f963dcb] = 0x5691e628;
    sMessageModes3[0x441cd3e6] = 0x5691e628;
    sMessageModes3[0x9ad7d4aa] = 0x5691e628;
    sMessageModes3[0x1f2a25b6] = 0x5691e628;
    sMessageModes3[0x449c040f] = 0x5691e628;
    sMessageModes3[0xf670aa43] = 0x5691e628;
    sMessageModes3[0x2a5147a9] = 0x5691e628;
    sMessageModes3[0x1a4e0708] = 0x5691e628;
    sMessageModes3[0xc0b74287] = 0x5691e628;
    sMessageModes3[0xbc1041e6] = 0x9e189fb8;
    sMessageModes3[0xc15695da] = 0x9e189fb8;
    sMessageModes3[0x2090a11b] = 0x9e189fb8;
    sMessageModes3[0x37e82da1] = 0x9e189fb8;
    sMessageModes3[0xa56567f7] = 0x9e189fb8;
    sMessageModes3[0x96b24187] = 0x9e189fb8;

    EA::Messaging::Server* server = EA::Messaging::GetServer();
    mAutoHandler.mpServer = server;
    mAutoHandler.mpHandler = this;
    mAutoHandler.mpIdArray = kHandlerIds;
    mAutoHandler.mnIdArrayCount = 0x35;
    mAutoHandler.mnPriority = 0;
    if (server && this) {
        for (uint32_t i = 0; i < 0xd4; i += 4)
            server->AddHandler((EA::Messaging::IHandler *)this, *(const uint32_t*)((const char*)kHandlerIds + i));
    }

    cFactoryMixMode* factory = new ("Audio", 0, 0, 0, 0) cFactoryMixMode;
    GetManager()->RegisterFactory(true, factory, 0);

    KeyVector keys;
    cMixModeFilter filter;
    GetManager()->GetRecordKeyList(&keys.mpBegin, &filter, 0);
    cAudioSystem* audio = GetSystemAT();
    ModeHashMap& modes = mModes;
    ResourceKey* last = keys.mpEnd;
    for (ResourceKey* it = keys.mpBegin; it != last; ++it) {
        cMixMode_s00ea_a9a0* mode = new ("Audio", 0, 0, 0, 0) cMixMode_s00ea_a9a0(*it, this);
        if (mode)
            mode->AddRef();
        if (modes.find(it->instanceID) == modes.end()) {
            modes[it->instanceID] = mode;
            audio->AddMixMode(mode);
        }
        if (mode)
            mode->Release();
    }
    return true;
}
}
}
namespace SP {
namespace Audio {
struct Vector3 { float x, y, z; };
}
}
namespace SP {
namespace Audio {
struct ChannelNode {
    uint32_t mKey;                  // +0x00
    int32_t mRefCount;              // +0x04
    ChannelNode* mpNext;            // +0x08
};
}
}
namespace SP {
namespace Audio {
struct RandomState {
    uint32_t mState;                // +0x00
    uint32_t Range(uint32_t count); // 0x00a68fb0
};
}
}
namespace SP {
namespace Audio {
struct ChannelMap {
    void* mpVtable;                 // +0x00
    ChannelNode** mpBucketArray;    // +0x04
    uint32_t mnBucketCount;         // +0x08
    uint32_t mnElementCount;        // +0x0c
    char mAllocator[0x10];          // +0x10

    void FreeNodes(ChannelNode** buckets, uint32_t count);   // 0x00693230
    ChannelNode* FindNode(uint32_t key);
    ChannelNode* InsertNode(uint32_t key);
};
}
}
namespace SP {
namespace Audio {
struct GonzagoController {
    void Activate(uint32_t subsystem, int a, int b);   // 0x00c8b130
    void SetFade(int a, float value);                  // 0x00c88a00
    void SetVolume(int a, float value);                // 0x00c8a020
    void Deactivate(int a, int b);                     // 0x00c8ad30
    char mData[0x64];
};
}
}
namespace SP {
namespace Audio {
class cNPCCityMusicManager;
}
}
namespace SP {
namespace Audio {
extern "C" cNPCCityMusicManager* FUN_00b3d500() throw(...);               // 0x00b3d500
}
}

namespace SP {
namespace Audio {
extern "C" void __cdecl Start3dSoundByName_00571f80(void* handle, void* object, float x, float y, float z) throw(...);  // 0x00571f80
}
}
namespace SP {
namespace Audio {
}} void __cdecl PostSoundMessage(unsigned int objectId, unsigned int value); namespace SP { namespace Audio { using ::PostSoundMessage;                        // 0x00572020
}
}
namespace SP {
namespace Audio {
extern "C" void __cdecl PauseSound(void* object, uint8_t enabled) throw(...);               // 0x00a37290
}
}
namespace SP {
namespace Audio {
extern "C" void __cdecl AudioSetListener3(void* object, float x, float y, float z) throw(...);            // 0x009fbc50
}
}
namespace SP {
namespace Audio {
class cNPCCityMusic {
public:
    cNPCCityMusic();                                    // 0x00eab4a0
    explicit cNPCCityMusic(uint32_t id);                // 0x00eab410
    cNPCCityMusic* Destroy(int flags);                  // 0x00eab4d0
    bool Read(SP::cIObjectDatabaseIStream& stream);      // 0x00eab2e0
    void SetPosition(const Vector3* position);          // 0x00eab340
    void ClearPosition();                               // 0x00eab390
    void SetEnabled(uint8_t enabled);                   // 0x00eab3b0
    void SetVector(const Vector3* value);               // 0x00eab3e0

    void* mpVtable0;                    // +0x00
    void* volatile mpVtable1;           // +0x04
    uint32_t mField08;                  // +0x08
    uint32_t mId;                       // +0x0c
    void* mHandle;                      // +0x10
    void* mpAudioObject;                // +0x14
    uint8_t mEnabled;                   // +0x18
    uint8_t mUnknown19[0x28 - 0x19];    // native factory allocates 0x28 bytes
};

// Separate reconstruction of the larger Gonzago controller state; it is not
// part of the 0x28-byte city-music object constructed at 0x00eab4a0.
class GonzagoMusicState_s00eab860 {
public:
    void SetGonzagoEnabled(bool enabled);               // 0x00eab860
    uint32_t mUnknown00[0x34 / 4];
    GonzagoController mGonzago;         // +0x34
    float mGonzagoVolume;               // +0x98
    char pad9c[0x126 - 0x9c];           // +0x9c
    uint8_t mGonzagoActive;             // +0x126
    char pad127[0x12c - 0x127];         // +0x127
    float mGonzagoFade;                 // +0x12c
    float mGonzagoScale;                // +0x130
    char pad134[0x1a4 - 0x134];         // +0x134
    uint32_t mGonzagoSubsystem;         // +0x1a4
};
}
}
namespace SP {
namespace Audio {
class cNPCCityMusicManager {
public:
    void ClearChannelMaps();                            // 0x00eab520
    uint32_t AcquireChannel(uint32_t id);               // 0x00eab560
    void AddChannelRef(uint32_t id, void* key);         // 0x00eab650
    void ReleaseChannel(uint32_t id, void* key);        // 0x00eab690
    void InitGonzagoSubsystem();                        // 0x00eab6e0

    char pad00[0x1c];                   // +0x00
    ChannelMap mChannels[5];            // +0x1c
    RandomState mRandom;                // +0xbc
};
}
}
namespace SP {
namespace Audio {
inline ChannelNode* ChannelMap::FindNode(uint32_t key) {
    if (!mnBucketCount)
        return 0;
    ChannelNode* node = mpBucketArray[key % mnBucketCount];
    while (node && node->mKey != key)
        node = node->mpNext;
    return node;
}
}
}
namespace SP {
namespace Audio {
inline ChannelNode* ChannelMap::InsertNode(uint32_t key) {
    if (!mnBucketCount) {
        mnBucketCount = 8;
        mpBucketArray = new ChannelNode*[8]();
    }
    uint32_t bucket = key % mnBucketCount;
    ChannelNode* node = new ChannelNode;
    node->mKey = key;
    node->mRefCount = 0;
    node->mpNext = mpBucketArray[bucket];
    mpBucketArray[bucket] = node;
    ++mnElementCount;
    return node;
}
}
}
// ---- items of slice s00eaa9a0 end

namespace SP { namespace Audio {
extern SP::cDataSerializerGeneric gNPCCityMusicSerializer;    // 0x015a9018
}}

// ---- 0x00a36f70..0x00a37000: response-curve audio primitive (from slice s00a36d60)
// Retail's primitive vtable (slot 7 returns float); EA/Audio/IPrimitive.h still has the dev layout.
struct RetailSlots_s00a36f70 {
    virtual void  v00();                          // +0x00 AddRef
    virtual int   v04();                          // +0x04 Release
    virtual void  v08();
    virtual void* v0c(uint32_t id);
    virtual bool  v10();
    virtual void  v14();
    virtual void  v18();
    virtual float v1c();
    virtual bool  v20(int a);
    virtual void  v24(int a);
    virtual void  v28(float value, int mod);
    virtual void  v2c(int a);
    virtual int   v30();
};

struct PRespX {
    void*                   vtbl0;         // +0x00
    void*                   vtbl1;         // +0x04
    int                     mRefCount;     // +0x08
    EA::Audio::ResponseCurve mCurve;       // +0x0c
    RetailSlots_s00a36f70*   mpPrimitive;   // +0x370
    bool                    mbDirty;       // +0x374
    int                     mModify;       // +0x378
    float                   mValue;        // +0x37c

    bool Reconfigure();
    void OnConfigurePrimitive(void* p);
    void SetModificationSource(float value, int mod);
};

// @ 0x00a36f70
bool PRespX::Reconfigure()
{
    if (mpPrimitive) {
        int a = mpPrimitive->v30();
        int b = ((RetailSlots_s00a36f70*)this)->v30();
        if (a == b)
            mpPrimitive->v14();
        RetailSlots_s00a36f70* p = mpPrimitive;
        if (p) {
            mpPrimitive = 0;
            p->v04();
        }
    }
    return true;
}

// @ 0x00a36fd0
void PRespX::OnConfigurePrimitive(void* p)
{
    if (mpPrimitive)
        mpPrimitive->v24((int)p);
    if (mModify == (int)p)
        mbDirty = false;
}

// @ 0x00a37000
void PRespX::SetModificationSource(float value, int mod)
{
    if (mModify == mod)
        return;
    mModify = mod;
    if (!mpPrimitive)
        return;
    mpPrimitive->v28(value, mod);
    if (!mbDirty && !mpPrimitive->v20(0))
        return;
    float f = mpPrimitive->v1c();
    mValue = mCurve.GetOutputValue(f);
    --mModify;
    mbDirty = true;
}

// ---- 0x00a372e0..0x00a37680: Swarm sound-effect component (from slice s00a36d60)
extern "C" char  g_se_vtbl0;          // 0x01453254
extern "C" char  g_se_vtbl1;          // 0x014599e8
extern "C" char  kRefCountBaseVtbl;   // 0x013ef094
extern "C" float g_se_one;            // 0x01485720
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

struct SoundEffect {
    void* vtbl0;      // +0x00
    void* vtbl1;      // +0x04
    int   m8;         // +0x08
    void* m0c;        // +0x0c
    float m10;        // +0x10
    float m14;        // +0x14
    float m18;        // +0x18
    bool  b1c;        // +0x1c
    bool  b1d;        // +0x1d
    bool  b1e;        // +0x1e
    bool  b1f;        // +0x1f
    void* m20;        // +0x20
    float m24;        // +0x24
    float m28;        // +0x28
    float m2c;        // +0x2c
    float m30;        // +0x30

    void Activate(int a);
    void Pause(bool p);
};

// @ 0x00a372e0
void SoundEffect::Activate(int)
{
    if (!b1f) {
        m24 = 0.0f;
        m28 = 0.0f;
        m30 = g_se_one;
        b1e = true;
        b1f = true;
    }
}

// ---- items of slice s00a37320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// EA::Audio::GetSystemAT (0x00a206f0) is declared above as SP::Audio::GetSystemAT
// with C linkage (_GetSystemAT); use that declaration so the call resolves.
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
typedef void (__thiscall* VFn1)(void*, unsigned int);
typedef void (__thiscall* VFn2)(void*, unsigned int, unsigned int);
typedef void (__thiscall* VFn2f)(void*, unsigned int, float);
typedef void (__thiscall* VFn0)(void*);
struct cAudioPropertyOwner {
    char  pad_00[0x20];
    void* field_20;
    char  pad_24[8];
    float field_2c;

    bool Update(int id, const float* value, void* unused);
};
// ---- items of slice s00a37320 end

// @ 0x00a37320
bool __thiscall cAudioPropertyOwner::Update(int id, const float* value, void* unused)
{
    switch (id) {
    case 21:
        if (field_20 != 0) {
            void* sys = SP::Audio::GetSystemAT();
            if (sys != 0) {
                ((VFn1)VFN(sys, 0x38))(sys, 0x03475376u);
                ((VFn2)VFN(sys, 0x40))(sys, 0x03475385u, (unsigned int)field_20);
                ((VFn2)VFN(sys, 0x40))(sys, 0x034753a7u, 0xc57f4567u);
                ((VFn2f)VFN(sys, 0x3c))(sys, 0x034753aau, *value);
                ((VFn0)VFN(sys, 0x58))(sys);
            }
        }
        return true;

    case 15:
        field_2c = *value;
        return true;

    case 1:
        if (field_20 != 0) {
            void* sys = SP::Audio::GetSystemAT();
            if (sys != 0) {
                ((VFn1)VFN(sys, 0x38))(sys, 0x03475376u);
                ((VFn2)VFN(sys, 0x40))(sys, 0x03475385u, (unsigned int)field_20);
                ((VFn2)VFN(sys, 0x40))(sys, 0x034753a7u, 0x70e47545u);
                ((VFn2f)VFN(sys, 0x3c))(sys, 0x034753aau, *value);
                ((VFn0)VFN(sys, 0x58))(sys);
            }
        }
        return true;
    }

    return false;
}

// @ 0x00a37400
void SoundEffect::Pause(bool p)
{
    if (m20)
        ((void (__cdecl*)(void*, int))SP::Audio::PauseSound)(m20, p == 0);
}

// @ 0x00a37680
SoundEffect* CreateSoundEffect(void* arg)
{
    SoundEffect* p = (SoundEffect*)operator new[](sizeof(SoundEffect), "Swarm", 0, 0, 0, 0);
    if (p) {
        p->m8 = 0;
        p->vtbl1 = &kRefCountBaseVtbl;
        p->m24 = 0.0f;
        p->m28 = 0.0f;
        float one = g_se_one;
        p->b1c = false;
        p->b1e = false;
        p->b1f = false;
        p->m20 = 0;
        p->vtbl0 = &g_se_vtbl0;
        p->vtbl1 = &g_se_vtbl1;
        p->m0c = arg;
        p->b1d = true;
        p->m2c = one;
        p->m30 = one;
        return p;
    }
    return 0;
}

// @ 0x00eab2e0
namespace SP { namespace Audio {
bool cNPCCityMusic::Read(SP::cIObjectDatabaseIStream& stream)
{
    SP::cVarListSerializer serializer(this, &gNPCCityMusicSerializer,
        SP::cVarListSerializer::kSignature);
    bool ok = serializer.Serialize(stream);
    if (ok)
        FUN_00b3d500()->AddChannelRef(mId, mHandle);
    return ok;
}
}}  // namespace SP::Audio

// @ 0x00eab340
extern "C" void __cdecl Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float);
extern "C" void* GetSystemAT();                       // 0x00a206f0
struct il2c_vc0_s00eab340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" void __fastcall FUN_00eab340(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    t1002 = (int)((int)(self));
    t1005 = (int)GetSystemAT();
    if (t1005 != (int)0) {
        t1007 = (int)(t1005);
        t1011 = (int)((il2c_vc0_s00eab340*)(t1007))->s8();
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)((int)(a4));
    *(int*)((char*)(t1002) + 20) = (int)(t1011);
    t1013 = (int)(*(int*)((char*)(t1002) + 16));
    Start3dSoundByName_00571f80((unsigned int)(t1013), (unsigned int)(t1011), (float)(*(float*)((char*)(t1012))), (float)(*(float*)((char*)(t1012) + 4)), (float)(*(float*)((char*)(t1012) + 8)));
    return;
}

// @ 0x00eab390
namespace SP { namespace Audio {
void cNPCCityMusic::ClearPosition()
{
    if (mpAudioObject) {
        PostSoundMessage((unsigned int)mpAudioObject, 0);
        mpAudioObject = 0;
    }
}
}}  // namespace SP::Audio

// @ 0x00eab3b0
extern "C" int __cdecl PauseSound(...);             // 0x00a37290
extern "C" int __fastcall FUN_00eab3b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t1005;
    int t1006;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1003 != (int)0) {
        t1005 = (unsigned char)((unsigned char)(a4));
        if (t1005 != (unsigned char)*(unsigned char*)((char*)(t1002) + 24)) {
            t1006 = (int)(t1005);
            t1003 = (int)PauseSound((unsigned int)(t1003), (unsigned int)(t1006));
            *(unsigned char*)((char*)(t1002) + 24) = (unsigned char)(t1005);
        }
    }
    return (int)(t1003);
}

// @ 0x00eab3e0
namespace SP { namespace Audio {
void cNPCCityMusic::SetVector(const Vector3* value)
{
    if (mpAudioObject)
        AudioSetListener3(mpAudioObject, value->x, value->y, value->z);
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
// The object with its two base classes, as the constructor sets it up.
struct cCityMusicListener {
    virtual void OnUpdate() = 0;
};
struct cCityMusicRefCounted {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    uint32_t mnRefCount;                // +0x04
    cCityMusicRefCounted() : mnRefCount(0) {}
};
struct cCityMusicChannel : cCityMusicListener, cCityMusicRefCounted {
    uint32_t mId;                       // +0x0c
    void*    mHandle;                   // +0x10
    void*    mpAudioObject;             // +0x14
    bool     mbEnabled;                 // +0x18

    explicit cCityMusicChannel(uint32_t id);
    virtual void OnUpdate() = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

// @ 0x00eab410 ??0cCityMusicChannel@Audio@SP@@QAE@I@Z
cCityMusicChannel::cCityMusicChannel(uint32_t id)
    : mId(id), mHandle(0), mpAudioObject(0), mbEnabled(false)
{
    mHandle = (void*)FUN_00b3d500()->AcquireChannel(id);
}
}}  // namespace SP::Audio

// @ 0x00eab4a0
namespace SP { namespace Audio {
cNPCCityMusic::cNPCCityMusic()
{
    mpVtable1 = (void*)g_13ec458;
    // Keep the base-interface store ahead of zero materialization.
    _ReadWriteBarrier();
    mField08 = 0;
    mpVtable0 = (void*)g_1488224;
    mpVtable1 = (void*)g_1488214;
    mId = 0xffffffff;
    mHandle = 0;
    mpAudioObject = 0;
    mEnabled = 0;
}
}}  // namespace SP::Audio


// @ 0x00eab4d0
namespace SP { namespace Audio {
cNPCCityMusic* cNPCCityMusic::Destroy(int flags)
{
    mpVtable0 = (void*)g_1488224;
    mpVtable1 = (void*)g_1488214;
    if (FUN_00b3d500())
        FUN_00b3d500()->ReleaseChannel(mId, mHandle);
    mpVtable1 = (void*)g_13ec458;
    mpVtable0 = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}
}}  // namespace SP::Audio

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_015a9018[];

struct GO_00eab2a0 {
    void Serialize_00eab2a0(void* stream);
};

// @ 0x00eab2a0
void GO_00eab2a0::Serialize_00eab2a0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_015a9018, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
