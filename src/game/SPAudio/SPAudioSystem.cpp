// src/game/SPAudio/SPAudioSystem.cpp -- Audio system implementation (SPAudio/SPAudioSystem.obj)

#include "fixed_hash_map.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/System.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/tMessage.h"
#include "EA/CommandLine.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Audio/cAudioPreferences.h"
#include "SP/Audio/cEventModifier.h"
#include "SP/Audio/cSystem.h"
#include "SP/cPlayerViews.h"
#include "SP/cViewer.h"
#include "SP/PropertyHelpers.h"
#include "cSPVector3.h"
#include <math.h>
#include <stddef.h>
#include "cSPUILayeredObject.h"
#include "SP/Audio/cListener.h"
#include "EA/Variant.h"
#include "EA/Allocator/ZoneObject.h"
struct ResourceKey;
namespace SP {
class cIApp; class cIConfigManager; class cIModelManager; class cICheatManager; class cViewer;
cIApp* App();
cIConfigManager* ConfigManager();
cIModelManager* ModelManager();
cICheatManager* CheatManager();
}
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }
void __cdecl PostSoundMessage(unsigned int, unsigned int);  // 0x00572020
extern "C" void* EapdGetSingletonPtr();  // 0x00a67c60
namespace mig_0092abb0 {
struct CommandLine_s0092abb0 {  // defined in UTFSpore_Win32/_at_00920000.cpp
    CommandLine_s0092abb0() throw();  // 0x0092b1d0
}; }
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    int GetNextBucketCount(unsigned int);  // 0x00921360
    int GetBucketCount(int);  // 0x009213c0
};
struct SoundOrd_s00a1_af70 { float Key1(); };  // defined in SPAudio/MoreSmallFunctions.cpp
struct Sound_s00ef_6410 { bool Check_ef6410(); };  // defined in SPEditors/SmallFunctions.cpp
struct VoiceList { void* GetVoiceList(); };  // defined in cmn/system.cpp
namespace rw { namespace audio { namespace core {
class DecoderRegistry_s0112_dca0;
void __fastcall RegisterBuiltInDecoders(DecoderRegistry_s0112_dca0*);  // 0x0112dca0
} } }
namespace SP { namespace Audio {
struct cEventModifierPrimitive_s00a3_8e40;
}}
namespace EA { namespace Audio { struct Command_s00a3_8e40; class Command_s00a3_3ee0; } }
namespace SP { namespace Audio {
struct SoundPlayer_00a45130 {  // defined in SPAudio/SPAudioEventModifier.cpp
    bool Initialise();  // 0x00a3a180
    void ReadTuningValues(::ResourceKey const*);  // 0x00a39f90
};
class cEapdMessage { public: bool Init(EA::Audio::Command_s00a3_3ee0*); };  // defined in SPAudio/_at_00a30000.cpp
}}
namespace EA { namespace Messaging {
bool RemoveHandler(Server*, IHandler*, unsigned int const*, unsigned int, int);  // 0x00571db0
} }
extern wchar_t gEmptyString16[];
extern "C" char const kEastlAllocFile[];
extern "C" char vtbl_cLocaleChangeMessage[];
extern "C" char const kEastlTag[];
using SP::Audio::cListener;
struct Key12;
namespace EA { namespace UTFWin { class IWindow; } }
struct Sys_s00a2_90b0 {  // defined in SPAudio/AudioSystem.cpp
    bool ReadTuningValues(Key12 const*);  // 0x00a29be0
};
struct Obj_s00a1_ad70 {  // defined in SPAudio/SmallFunctions.cpp
    int Span();  // 0x00a1ad70
};
struct SoundObj_s00a1_ad80 {  // defined in SPAudio/SmallFunctions.cpp
    int FUN_00a1ad80();  // 0x00a1ad80
};
struct SoundObj_s00a1_ad90 {  // defined in SPAudio/SmallFunctions.cpp
    int FUN_00a1ad90();  // 0x00a1ad90
};
struct SoundObj_s00a1_ada0 {  // defined in SPAudio/SmallFunctions.cpp
    int FUN_00a1ada0();  // 0x00a1ada0
};
struct Obj_s00a1_b3f0 {  // defined in SPAudio/SmallFunctions.cpp
    int Check();  // 0x00a1b3f0
};
namespace SP {
struct cSystemTuning;  // defined below with the slice layout
}
namespace SP { namespace Audio { unsigned int StaticConvertSymbolToId(char const*); } }  // 0x00a42200
namespace SP { namespace Audio { class cEmitterModelSound; } }
SP::Audio::cEmitterModelSound* ConstructcEmitterModelSound();  // 0x00a42190
namespace eastl {
struct String8 {  // defined in UTFSpore_Win32/HTTPClient.cpp
    eastl::String8& assignRange(char const*, char const*);  // 0x00942e50
}; }
struct Sys {  // defined in SPAudio/AudioSystem.cpp
    bool Shutdown();  // 0x00a207d0
};
struct AudioSystem_00a21170 {  // defined in SPAudio/AudioSystem.cpp
    void RegisterBuiltInModules();  // 0x00a21170
};
struct AudioSystem_s00a2_5c40 {  // defined in SPAudio/AudioSystem.cpp
    void Map_26530();  // 0x00a26530
    bool Map_266e0(unsigned int id, float value);  // 0x00a266e0
};
namespace EA { namespace Audio { struct Command_s00a3_1f20; } }
namespace rw { namespace audio { namespace core { class DecoderRegistry_s0112_ce20; } } }
namespace EA { namespace Audio {
struct Command_s00a0_f350 {  // defined in SPAudio/AudioCommandQueue.cpp
    bool SetT1(int, int*, int*);  // 0x00a0fa50
    bool GetUint32(int, unsigned int*);  // 0x00a0fab0
    bool SetUint64(int, unsigned int);  // 0x00a0fcf0
    bool GetVoidPtr(int, void**);  // 0x00a0fb90
    bool GetFloat(int, float*);  // 0x00a0fa70
    char const* GetString8(int);  // 0x00a0fb60
}; } }
namespace EA { namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    unsigned int GetDriveAndDirectory(wchar_t*, unsigned int);  // 0x00930d20
    wchar_t* SetPath(wchar_t const*);  // 0x00930f60
}; } }
struct System_s00a2_4e10 {  // defined in SPAudio/AudioSystem.cpp
    bool Init();  // 0x00a252b0
};
struct System_s00a3_1f20 {  // defined in SPAudio/AudioSystem.cpp
    bool DoCommandMainThread(EA::Audio::Command_s00a3_1f20*);  // 0x00a31f20
};
namespace SP { namespace Audio {
struct cEventModifier_s00a3_8e40 {  // defined in SPAudio/SPAudioEventModifier.cpp
    bool RemovePrimitive(unsigned int);  // 0x00a392d0
    bool AddPrimitive(unsigned int, cEventModifierPrimitive_s00a3_8e40*);  // 0x00a39280
    bool CommandResolve(EA::Audio::Command_s00a3_8e40*);  // 0x00a39620
    bool Shutdown();  // 0x00a39c80
}; } }
struct cListener_s00a3_af80 {  // defined in SPAudio/_at_00a30000.cpp
    bool Shutdown();  // 0x00a3bb60
};
namespace rw { namespace audio { namespace core {
struct PlugInRegistry_s0112_ce20 {  // defined in plugins/sndplayer1.cpp
    void RegisterBuiltInPlugIns();  // 0x0112dbd0
}; } } }
namespace rw { namespace audio { namespace core {
struct System_s0112_ce20 {  // defined in plugins/sndplayer1.cpp
    rw::audio::core::DecoderRegistry_s0112_ce20* GetDecoderRegistry();  // 0x0112dc80
}; } } }
int FUN_00a34e90();  // 0x00a34e90
unsigned int Sockets_LookupName(char const*, unsigned int);  // 0x0094c1b0
void SetGlobalProperty(int, float);  // 0x005ca880

using EA::Audio::Command;
using EA::Messaging::Server;
using SP::Audio::cAudioPreferences;
using SP::Audio::cEventModifier;

namespace EA {
namespace Audio {
class IConfiguration;
}
}

namespace {

#define VP_CAT2(a, b) a##b
#define VP_CAT(a, b) VP_CAT2(a, b)
#define VP virtual void VP_CAT(slot_, __COUNTER__)();
#define VP4 VP VP VP VP
#define VP8 VP4 VP4
#define VP16 VP8 VP8

} // namespace

// ---- External globals and functions ----

namespace EA { namespace Messaging { class Server; Server* GetServer(); } }
namespace SP { EA::Messaging::Server* MessageServer() throw(); EA::ResourceMan::Manager* ResourceManager() throw(); }
extern "C" {
__forceinline void* SP_MessageServer() throw() { return SP::MessageServer(); }  // 0x0067dcc0
__forceinline void* EA_ResourceMan_GetManager() throw() { return SP::ResourceManager(); }  // 0x0067dcd0
__forceinline void* ZoneObject_operator_new6(int size, const char* name, int a, int b, int c, int d) throw() { return EA::Allocator::ZoneObject::operator new(size, name, a, b, 0, d); }  // 0x00926020
extern "C" void    Pixie_Register() throw(...);                                                    // 0x00a3edb0
extern "C" void    SP_Audio_Mixer_Register() throw(...);                                                    // 0x00a3d380
extern "C" void    SP_Audio_Trixie_Register() throw(...);                                                   // 0x00a40e80
extern "C" void    SendGame_Register() throw(...);                                                 // 0x00a3f000
void*   SPAudioVoiceManagerEAPD_ctor(void* self);                               // 0x00a465b0
void*   __fastcall SP_ConstructcEmitterSndPlayer(void* self);                   // 0x00a398d0
extern "C++" __forceinline void* __fastcall EA_CommandLine_ctor(void* self) throw();           // 0x0092b1d0
void    __fastcall EA_CommandLine_dtor(void* self);                             // 0x005d7450 (EA::CommandLine::~CommandLine)
bool    __fastcall cSystem_InitAT(void* self);                                  // 0x00a31170
__declspec(dllimport) long  atol(const char*);
__declspec(dllimport) char* strchr(const char*, int);
void*   __fastcall UTF_Sockets_DatagramSocket_ctor(void* self);                 // 0x0094e920
void    __fastcall cEAPDVoiceManager_Init(void* self);                          // 0x00a466d0
void    __fastcall cEventModifier_Init(void* self);                             // 0x00a3a180
extern "C" bool    CreateEapdSystem(void* dest, struct EapdOptions_00a45130 cfg) throw(...);                     // 0x00a68e90
void    __fastcall Base_System_ctor(void*);                                     // 0x00a33600
void    __fastcall SystemDtor_Destroy(void*);                                   // 0x00a32550
extern "C++" __forceinline void __cdecl Msg_RemoveHandler(EA::Messaging::Server* server, void* handler, const unsigned int* ids, unsigned int count, int priority) throw() { EA::Messaging::RemoveHandler(server, (EA::Messaging::IHandler*)handler, ids, count, priority); }  // 0x00571db0
}

void* operator new(unsigned int size, const char* pName, int flags = 0, unsigned int debugFlags = 0,
                   const char* pFile = 0, int line = 0);
void* operator new(unsigned int, const char*, int, int, int, int);
void* operator new(unsigned int);
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}
void  operator delete(void*);
// matching placement delete (EASTL/EA new): lets a throwing constructor free the block
void  operator delete(void*, const char*, int, int, int, int);
void  operator delete[](void*) throw();
__forceinline void* __fastcall EA_CommandLine_ctor(void* self) throw() { return new (self) mig_0092abb0::CommandLine_s0092abb0; }

extern "C" const float g_fSoundMapRate = 14.285714f;             // 0x01453edc (14.285714f)
extern "C" uint32_t g_resourceGroupId = 0x40c0c000;              // 0x015541dc
extern "C" void ConstructcEmitterSndPlayer() throw(...);                     // 0x00a420d0 (ConstructcEmitterSndPlayer)
extern "C" void ConstructcEmitterEAPD() throw(...);                     // 0x00a42130 (ConstructcEmitterEAPD)
extern "C" char g_1453ee0[];                        // 0x01453ee0 (vtable)
static const float kEpsilon = 1e-08f;                        // 0x013ec4b8
void* gFn1675f58 = 0;                            // 0x01675f58
extern char* gpCheatInvulnerable;                   // 0x01553fac
extern char* gpCheatAllPowerups;                    // 0x01553fb0
extern char* gpCheatUsermusic;                      // 0x01553fb8
// vtables: the code stores their addresses, so they are declared as arrays
extern char  g_vtblSystemBase0[];                   // 0x01453e60
extern char  g_vtblSystemBase1[];                   // 0x01453eac
extern char  g_vtblSystemPrimary[];                 // 0x01454028
extern char  g_vtblSystemHandler[];                 // 0x01454014
extern char  g_vtblcSystemISystem[];                // 0x01453fc8
extern char  g_vtblcSystemMWHandler[];              // 0x01453fb4
extern char  g_vtblEAPDAllocator[];                 // 0x01452a18
extern char  g_vtblEAPDAllocatorDtor[];             // 0x01403934
extern "C" char  g_1667bae[];                   // 0x01667bae
float g_vecZeroX = 0.0f;                            // 0x0166f130
float g_vecZeroY = 0.0f;                            // 0x0166f134
float g_vecZeroZ = 0.0f;                            // 0x0166f138
extern float g_fDefaultTuneB;                       // 0x013eb960
extern float g_fOne;                                // 0x01485720
float g_fTwo = 2.0f;                                // 0x01470f1c

struct SoundNode;
namespace eastl { extern void* gpEmptyBucketArray[]; }

namespace SP {
uint32_t gTuningGroupID = 0x40c0c000;                     // 0x015541dc
}

// ---- Timing & OS helpers ----

union LARGE_INTEGER {
    struct {
        unsigned int LowPart;
        int HighPart;
    };
    unsigned __int64 QuadPart;
};

unsigned __int64 GetStopwatchFrequency();                                       // 0x0093a470
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER*);

// ---- Shared lightweight interfaces & containers ----

struct RefCountedBase {
    virtual void AddRef();
    virtual void Release();
    virtual void OnDestroy();
    virtual void v0c();
    virtual void v10();
    virtual void OnLocaleChanged();
};

struct RefCounted4 {
    virtual void Destroy();
    virtual void AddRef();
    virtual void Release();
};

struct RefCountedObj {
    virtual void v00(int);
    int mnRefCount;
    int AddRef() { return ++mnRefCount; }
    void Release() {
        if (--mnRefCount == 0) {
            mnRefCount = 1;
            v00(1);
        }
    }
};

struct IVirtualRelease {
    virtual void v00();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    void AddRef() {}
};

template <class T>
struct RefPtr {
    T* mpObject;
    RefPtr& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

struct IHandler6 {
    VP VP VP VP VP
    virtual void OnLocaleChanged(); // +0x14
};

struct ResourceObj {
    void* mpVtbl;
    int   mRefCount;
};

struct DbgObject {
    virtual void d00();
    virtual void d04();
    virtual void d08();
    virtual bool CreateObject(int* a, void** out, int c, int d, int e, int f); // +0x0c
    VP8 VP4 VP                               // +0x10..+0x40
    virtual void d44(int a, void* b, int c); // +0x44
};

struct NodeObject {
    virtual void o00();
    virtual void Release(); // +0x04
    VP4 VP VP VP
    virtual bool GetProperty(uint32_t id, void** out); // +0x24
};

namespace EA {
struct PropertyValue {
    uint8_t mHeader[0x12];
    uint16_t mType;
    bool*     GetBool();    // 0x0041e920
};
}  // namespace EA
using EA::PropertyValue;

struct SoundNode {
    uint32_t    mId;
    uint32_t    mReserved04;
    int         mValue08;
    uint32_t    mReserved0c;
    double      mTimestamp10;
    float       mRate;
    float       mPitch;
    float       mVolume;
    NodeObject* mpObject;
    SoundNode*  mpNext;
};

struct CurveState {
    int             mState;
    double          mTime;
    float           mRate;
    float           mValue;
    float           mTarget;
    RefCountedBase* mpConfig;

    CurveState() : mState(0), mTime(0.0), mRate(g_fSoundMapRate), mValue(0.0f), mTarget(0.0f), mpConfig(0) {}
    CurveState(const CurveState& o)
        : mState(o.mState), mTime(o.mTime), mRate(o.mRate), mValue(o.mValue), mTarget(o.mTarget), mpConfig(o.mpConfig)
    {
        if (mpConfig)
            mpConfig->AddRef();
    }
    ~CurveState()
    {
        if (mpConfig)
            mpConfig->Release();
    }
};

struct CurveMapValue {
    uint32_t   mKey;
    CurveState mCurve;

    CurveMapValue(const uint32_t& key, const CurveState& curve) : mKey(key), mCurve(curve) {}
};

struct AudioHashIterator {
    void* mpNode;
    void* mpBucket;
    AudioHashIterator() {}
    AudioHashIterator(void** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    AudioHashIterator(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    AudioHashIterator(const AudioHashIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct PrimeRehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t GetBucketCount(uint32_t n); // 0x009213c0
};

// eastl::hash_map with a 4-byte allocator: 0x20 bytes (cAudioSystem ends with one at +0x15bf38, size 0x15bf58)
struct AudioFalseTag { char mValue; AudioFalseTag() : mValue(0) {} };       // eastl false_type passed by value
struct AudioInsertResult { AudioHashIterator mPosition; bool mInserted; };

struct AudioHashTable {
    uint32_t mFunctors;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PrimeRehashPolicy mRehashPolicy;
    uint32_t mAllocator;

    __declspec(noalias) void hashFind(AudioHashIterator* out, const void* pKey);             // 0x00b41b30
    void find(AudioHashIterator* out, const void* pKey);                 // 0x00645ed0
    AudioHashIterator hashFind(const uint32_t& key);                     // 0x00b41b30
    AudioHashIterator end() { return AudioHashIterator(mpBucketArray + mnBucketCount); }
    AudioInsertResult insert(const CurveMapValue& value, AudioFalseTag);   // 0x00a43bd0
    void insertSymbol(AudioHashIterator* out, const void* value, bool flag); // 0x00a26ce0
    AudioHashIterator erase(AudioHashIterator it);                       // 0x00a443c0
    AudioHashIterator* eraseTo(AudioHashIterator* out, AudioHashIterator it); // 0x00a443c0
    void clear();
    void DoFreeNodes(void** pBucketArray, uint32_t nBucketCount);        // 0x00a43c90
};

struct CurveMapNode {
    CurveMapValue mValue;
    CurveMapNode* mpNext;
};

static inline CurveMapNode* FindCurveNode(CurveMapNode* node, const uint32_t& key)
{
    for (; node; node = node->mpNext)
        if (key == node->mValue.mKey)
            return node;
    return 0;
}

// 0x00b41b30, eastl::hashtable::find; its body is visible to RegisterCurve in retail
__declspec(noinline) AudioHashIterator AudioHashTable::hashFind(const uint32_t& key)
{
    const uint32_t bucketCount = mnBucketCount;
    void** const buckets = mpBucketArray;
    const uint32_t index = key % bucketCount;
    CurveMapNode* const node = FindCurveNode(static_cast<CurveMapNode*>(buckets[index]), key);
    return node ? AudioHashIterator(node, buckets + index) : AudioHashIterator(buckets[bucketCount], buckets + bucketCount);
}

typedef char sizeof_check_AudioHashTable[(sizeof(AudioHashTable) == 0x20) ? 1 : -1];

inline void AudioHashTable::clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
}

struct EapdConfig {
    uint32_t mMaxVoices;
    uint32_t mMaxChannels;
    uint32_t mMaxStreams;
    uint32_t mMaxEvents;
    uint32_t mMaxCallbacks;
    uint32_t mHeapSize;
    uint8_t  mEnableThread;
    uint8_t  mReserved19[3];
    uint32_t mFlags1c;
    uint8_t  mEnableDSP;
    uint8_t  mReserved21[3];
    uint32_t mMaxGroups;
    void*    mpVoiceManager;
    uint32_t mReserved2c;
    void*    mpSymbolCallback;
    uint32_t mReserved34;
    uint32_t mReserved38;
    uint32_t mReserved3c;
};

struct FixedPoolBase {
    void*    mpHead;
    void*    mpTail;
    void*    mpBlock;
    void*    mpBlockEnd;
    uint32_t mNodeSize;
    void*    mpOwner;
};

struct FixedHashtable {
    uint32_t mFunctors;
    void*    mpBucketArray;
    int      mBucketCount;
    int      mElementCount;
    int      mMaxLoadFactorBits;
    int      mGrowthFactorBits;
    int      mNextResize;
    uint8_t  mReserved1c[0x18];
    int      mPoolOwner;
    uint8_t  mReserved38[0x54];
    uint8_t  mPool[0x140];
    char*    mpEnd;

    void* ctor(int a, int b); // 0x00a44fc0
    void  erase(int n);       // 0x00a42e90
};

struct FixedStringBase {
    char* mpBegin;
    char* mpEnd;
    char* mpCapEnd;
    int   mAllocator;
    char* mpLocal;
    FixedStringBase(char* buf) : mpLocal(buf) {}
    ~FixedStringBase() { if (mpCapEnd - mpBegin > 1 && mpBegin && mpBegin != mpLocal) operator delete[](mpBegin); }
};

struct FixedString : FixedStringBase {
    char mBuf[0x80];
    FixedString(const char* p, int len); // 0x00a450c0
};

struct ResKeyList {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapEnd;
};

struct AllocBlockHeader {
    int32_t mRefCount;
};

struct ResourceManagerIfc {
    VP16 VP4 VP VP
    virtual int LoadManifest(void* pDesc); // +0x58
    VP16 VP16 VP16 VP4 VP
    virtual void GetResourceList(void* out, void* key, int c); // +0x38 (placeholder; wait - see below)
};

// Note: ResourceManager::GetResourceList is at +0x38, LoadManifest is at +0x58.
struct ResourceMgrVtbl {
    VP4 VP4 VP4 VP VP
    virtual void GetResourceList(void* out, void* key, int c); // +0x38
    VP4 VP VP VP
    virtual int LoadManifest(void* pDesc); // +0x58
};

struct VoiceManager {
    VP8 VP
    virtual void AddRef();
    virtual void Release(); // +0x28
};

struct SockSub {
    virtual void AddRef();
    virtual void Release();
    VP4 VP VP VP         // +0x08..+0x20
    virtual void Bind(); // +0x24
};

struct SockSub80 {
    VP4 VP VP VP
    virtual void SendTo(char* data, int len, void* addr, int flags); // +0x1c
};

// 0x84 bytes (InitAT allocates 0x84); both interfaces are embedded, not pointed to
struct DatagramSocketObj {
    uint8_t   mHeader[8];
    SockSub   mSub;         // +0x08
    uint8_t   mReserved0c[0x74];
    SockSub80 mSub80;       // +0x80
};
typedef char sizeof_check_DatagramSocketObj[(sizeof(DatagramSocketObj) == 0x84) ? 1 : -1];

struct EAPDSystem {
    VP4 VP
    virtual void SetValue5(float); // +0x14
    virtual void SetValue6(float); // +0x18
    static EAPDSystem* GetSingletonPtr() { return (EAPDSystem*)EapdGetSingletonPtr(); }  // 0x00a67c60
};

// ---- Command / Config / EAPD debug helpers ----

struct CommandHelper {
};

struct cEapdMessage {
    Command* mCommand;
    uint32_t m04;
    uint32_t m08;
    uint32_t m0c;
    bool Init(Command* cmd) { return ((SP::Audio::cEapdMessage*)this)->Init((EA::Audio::Command_s00a3_3ee0*)cmd); }  // 0x00a34dc0
};

struct TeString {
    const void* mpBegin;
    const void* mpEnd;
    const void* mpCapacity;

    TeString()
        : mpBegin(((char*)gEmptyString16)),
          mpEnd(((char*)gEmptyString16)),
          mpCapacity((char*)((char*)gEmptyString16) + 1) {}
    ~TeString() throw() {
        if ((const char*)mpCapacity - (const char*)mpBegin > 1 && mpBegin)
            operator delete((void*)mpBegin);
    }
};

struct WStringBuf {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAlloc;
};

namespace EA {
namespace Audio {

class ResponseCurveLite {
public:
    ResponseCurveLite();  // 0x00a1aa50
    ~ResponseCurveLite() throw() {
        if (mpData && mpData != mpAllocation)
            operator delete(mpData);
    }
    bool  InitFromConfiguration(void* pConfiguration, unsigned int name) { return ((::EA::Audio::ResponseCurve*)this)->InitFromConfiguration((::EA::Audio::IConfiguration*)pConfiguration, name); }  // 0x00a1a9d0
    float GetOutputValue(float value) const; // 0x00a1a110

    void*   mpData;
    uint8_t mReserved04[0x0c];
    void*   mpAllocation;
    uint8_t mReserved14[0x350];
};

class SoundBase {
public:
    SoundBase();          // 0x00a1fbb0
    virtual ~SoundBase(); // 0x00a1f4d0
    void CommitAllProperties(); // 0x00a1d080
};

class SystemAT {
public:
    VP16 VP16 VP16 VP8 VP4 VP
    virtual unsigned int SymbolToId(const char* name); // +0xf4
};

class AudioAT {
public:
    VP8
    virtual void v20();
    virtual int  GetVoiceHandle();                  // +0x24
    virtual void v28();
    virtual void SetGroupActive(void* pGroup);      // +0x2c
    VP16 VP VP VP                                   // +0x30..+0x78
    virtual cSPVector3* GetListener(int index);     // +0x7c
};

extern "C" SystemAT* GetSystemAT() throw(...); // 0x00a206f0
__forceinline AudioAT* GetAudioAT() { return (AudioAT*)GetSystemAT(); }
extern "C" void AudioSetListener3(void* pGroup, float x, float y, float z) throw(...); // 0x009fbc50
__forceinline double GetCurrentVolume();  // 0x00a41fc0

namespace Eapd {
namespace Debug {

class EapdObj {
public:
    VP16 VP8 VP4
    virtual void V70(int a, void* desc); // +0x70
};

class EapdEvent {
public:
    EapdEvent(unsigned int id) : mId(id) {}
    virtual ~EapdEvent() {}
    unsigned int mId;
};

__forceinline EapdObj* ObjectError() { return (EapdObj*)EA::ResourceMan::GetManager(); }  // 0x008de1a0

} // namespace Debug
} // namespace Eapd
} // namespace Audio

namespace IO {
class FilePath {
public:
    wchar_t mPath[520];
};
extern "C" bool EnsureTrailingPathSeparator(wchar_t* pPath, int maxLen) throw(...); // 0x0092fe00
} // namespace IO
} // namespace EA

// ---- Game managers & audio objects ----

struct ModelManager {
    VP8 VP VP VP
    virtual void SetListener(void* pListener);   // +0x2c
    virtual void ClearListener(void* pListener); // +0x30
};

struct PropertyList {
    VP8 VP
    virtual bool GetProperty(unsigned int name, PropertyValue** ppProperty); // +0x24
};

struct ConfigManager {
    VP8 VP4
    virtual unsigned int GetValue(unsigned int name); // +0x30
};

struct CheatManager {
    VP4 VP VP VP
    virtual void Execute(char* pCommand); // +0x1c
};

extern PropertyList* gpAppPreferences; // 0x015fd91c
__forceinline ModelManager*  GetModelManager() { return (ModelManager*)SP::ModelManager(); }      // 0x0067dd80
__forceinline ConfigManager* GetConfigManager() { return (ConfigManager*)SP::ConfigManager(); }     // 0x0067dd30
__forceinline CheatManager*  GetCheatManager() { return (CheatManager*)SP::CheatManager(); }      // 0x0067de20
__forceinline DbgObject*     Eapd_Debug_ObjectError() { return (DbgObject*)EA::ResourceMan::GetManager(); }  // 0x008de1a0
__forceinline ResourceMgrVtbl* GetResourceManager() { return (ResourceMgrVtbl*)SP::ResourceManager(); }  // 0x0067dcd0

void FUN_00a3cdb0(); // 0x00a3cdb0
void FUN_00a3cea0(); // 0x00a3cea0
void FUN_00a37680(); // 0x00a37680
__forceinline void ReleaseGroupRef(void* pGroup, int unused) { PostSoundMessage((unsigned int)pGroup, unused); }  // 0x00572020
int* __fastcall GetSoundHandle(unsigned int name);                 // 0x005727b0
extern "C" void Start3dSoundByName_00571f80(void* pSound, int nVoice, float x, float y, float z) throw(...); // 0x00571f80

namespace SP {
namespace Audio {

struct __declspec(novtable) CurveSource {
    VP VP VP
    virtual void Slot0c(unsigned int id, float value, int flag); // +0x0c
    virtual bool Slot10(unsigned int id, float* pOut);           // +0x10
};

struct __declspec(novtable) ThirdBase {
    VP VP
};

class cSound : public EA::Audio::SoundBase, public CurveSource, public ThirdBase {
public:
    static void* operator new(unsigned int size); // 0x00a41cc0
    static void operator delete(void* ptr, unsigned int size); // 0x00a41d00
    cSound();
    ~cSound();

    float ComputeGainAttenuation(float a, float b, float c, float d, float e); // 0x00a41c40
    void  CommitAllProperties(); // 0x00a41d30

    uint8_t mReserved0c[0x38];
    void*   mpObj44;
    uint8_t mReserved48[0xc9c];
    unsigned int mFlags;
    uint8_t mReservedce8[0x1128];
    EA::Audio::ResponseCurveLite mCurve1e10;
    EA::Audio::ResponseCurveLite mCurve2174;
    EA::Audio::ResponseCurveLite mCurve24d8;
    EA::Audio::ResponseCurveLite mCurve283c;
    int      mStartContext;
    bool     mb2ba4;
    bool     mb2ba5;
    TeString mName;
    int      mReserved2bb4;
};

class cEmitterModelSound {
public:
    static void* operator new(unsigned int size); // 0x00a37f70
    cEmitterModelSound(); // 0x00a38c70
    uint8_t mData[0xe18];
};

} // namespace Audio
} // namespace SP

using SP::Audio::cSound;

struct EventMod {
    VP VP
    virtual unsigned int V08(float* pValue); // +0x08
};

struct HandlerTable {
    bool Register(unsigned int index, void* obj) { return ((SP::Audio::cEventModifier_s00a3_8e40*)this)->AddPrimitive(index, (SP::Audio::cEventModifierPrimitive_s00a3_8e40*)obj); }  // 0x00a39280
};

struct SoundInit {
    virtual void V00();
};

struct cTypeMapHolder {
    void SetTypePriority(unsigned int id, unsigned int priority); // 0x00a2f180
};

struct RwVoiceList {
    void RegisterBuiltIn() { rw::audio::core::RegisterBuiltInDecoders((rw::audio::core::DecoderRegistry_s0112_dca0*)this); }  // 0x0112dca0
};

struct RwDecoderRegistry {
};

struct RwAudioSystem {
    RwVoiceList*       GetVoiceList() { return (RwVoiceList*)((VoiceList*)this)->GetVoiceList(); }  // 0x0112ce00
};

struct SoundObj {
    VP8
    virtual bool V20(int a, int b); // +0x20
    VP8
    virtual unsigned int SoundId(); // +0x44, 0x00a1ad10 (returns the id at +0x38; no arguments)

};

struct CurveDesc {
    char m00;
    char m01;
    char m02;
    char m03;
    uint8_t mReserved04[0x20];
    unsigned int m24;
    unsigned int m28;
    unsigned int m2c;
    unsigned int m30;
    unsigned int m34;
    unsigned int m38;
    unsigned int m3c;
    unsigned int m40;
    unsigned int m44;
};

struct CurveData {
    bool mbEnabled;
    bool mbFlag1;
    bool mbFlag2;
    uint8_t mReserved03;
    float mf04;
    float mf08;
    float mf0c;
    float mf10;
    int mn14;
    int mn18;
    int mn1c;
    unsigned int mn20;
    unsigned int mn24;
    int mn28;
    int mn2c;
    int mn30;
    uint8_t mReserved34[0x08];
    int mn3c;
};

struct SoundInstance {
    uint8_t mReserved00[0x14];
    int mnHandle;
};

struct IConfigurationVtbl {
    VP8
    virtual bool GetString(unsigned int name, unsigned int* pOut); // +0x20
    virtual bool GetProperty(unsigned int name, void* pOut);       // +0x24
    virtual void v28();
    virtual bool GetInt(unsigned int name, int* pOut);             // +0x2c
    virtual bool GetFloat(unsigned int name, float* pOut);         // +0x30
    virtual void v34();
    virtual bool GetUInt(unsigned int name, unsigned int* pOut);   // +0x38
};

struct TuningReader {
    VP8 VP4
    virtual void ReadFloatById(uint32_t id, float* out); // +0x30
};

struct AudioCache : RefCountedObj {
    AudioCache();      // 0x00a3c970
    uint8_t mData[0x734 - 0x08];
};

struct Playing {
    void* mpGroup;
    void* mpSound;
    int   mnVoice;
};

struct GroupMap {
    struct Node {
        unsigned int mnName;
        unsigned int mnHash;
        void* mpGroup;
        Node* mpNext;
    };

    struct iterator {
        Node*  mpNode;
        Node** mpBucket;
    };

    struct const_iterator {
        Node*  mpNode;
        Node** mpBucket;
        __forceinline const_iterator(const iterator& o)
            : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    };

    unsigned int mFunctors;
    Node**       mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;

    __declspec(noalias) iterator find(const unsigned int* pName) const;            // 0x00685f30
    void FindVis(iterator* out, const unsigned int& key);                          // 0x00685f30 too, body visible
    __declspec(noalias) iterator erase(const_iterator position);                   // 0x00b51cc0
    iterator insert(const Playing& value);                     // 0x00a44390
    struct insert_return { iterator first; bool second; };      // eastl pair<iterator, bool>
    insert_return insertPair(const Playing& value);             // 0x00a44390 as eastl declares it
    struct FalseTag { char c; FalseTag() : c(0) {} };       // eastl false_type passed by value
    insert_return insertPlaying(const Playing& value, FalseTag bForce); // 0x00a43b10
    bool isEnd(const iterator& it) const {
        return mpBucketArray[mnBucketCount] == it.mpNode;
    }
};

struct SoundMap {
    struct Node {
        unsigned int mnName;
        uint8_t      mKeyReserved[0x0c];
        double       mf10;
        float        mf18;
        float        mf1c;
        float        mf20;
        SP::cPropertyList* mpConfig;
        Node*        mpNext;
    };

    struct iterator {
        Node*  mpNode;
        Node** mpBucket;
    };

    unsigned int mFunctors;
    Node**       mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    uint8_t      mRehashPolicy[0x0c];
    uint8_t      mAllocator[0x08];

    __declspec(noalias) iterator find(const unsigned int* pName) const;                   // 0x00b41b30
    iterator erase(iterator position);                                // 0x00a443c0
    bool isEnd(const iterator& it) const {
        return mpBucketArray[mnBucketCount] == it.mpNode;
    }
    void DoFreeNodes(Node** pBucketArray, unsigned int nBucketCount); // 0x00a43c90
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};

struct EapdGroupParam {
    unsigned int mnName;
    uint8_t      mReserved04[0x08];
    cSPVector3   mPosition;
    uint8_t      mReserved18[0x78];
    IConfigurationVtbl* mpConfig;
};

struct EapdSystemData {
    void Remove(unsigned int name);                             // 0x00a441b0
    void SetListener(const EapdGroupParam* pGroup);             // 0x00a44230
    float GetCurveValue(unsigned int name);                     // 0x00a44290
    void Play(const EapdGroupParam* pGroup);                    // 0x00a449a0
    void PlayOrStop(const EapdGroupParam* pGroup, bool bStart); // 0x00a44a80

    uint8_t  mReserved000[0xd4];
    GroupMap mGroups;
    uint8_t  mReserved0e4[0x320 - 0x0e4];
    SoundMap mCurves;
};

namespace SP { namespace Audio { class cAudioSystem; } }

// the message handler part of cAudioSystem at +0x04 (vtable 0x01454014)
struct HandlerRC {
    virtual void v00();
    virtual bool HandleMessage(uint32_t msgId, int* pData); // +0x04, 0x00a44bb0 (this = the handler part)
    virtual void AddRef();  // +0x08
    virtual void Release(); // +0x0c
    virtual void v10();

    bool SystemHandleMessage(uint32_t msgId, int* pData);   // 0x00a21710 (EA::Audio::System::HandleMessage)
    SP::Audio::cAudioSystem* Owner();
};

// EA::Audio::tMessage as HandleMessage builds it on the stack
struct AudioMessage {
    void*    mpVtbl;            // +0x00
    uint32_t mReserved04;
    int      mnValue08;         // +0x08
    uint32_t mReserved0c;
    int      mnValue10;         // +0x10
    uint32_t mReserved14;
    int      mnValue18;         // +0x18
    uint32_t mReserved1c[0x1b];
    uint32_t mnHasFlags;        // +0x88
    uint32_t mReserved8c;

    AudioMessage(uint32_t id);  // 0x00a227a0
    ~AudioMessage();
};
typedef char sizeof_check_AudioMessage[(sizeof(AudioMessage) == 0x90) ? 1 : -1];

struct Holder {
    uint8_t mReserved[0x5c];
    RefCountedBase* mp;
    void Set(RefCountedBase* p); // @ 0x00a45cb0
};

// ---- Unified cAudioSystem / cSystem layout (retail size 0x15bf58) ----

namespace SP {
namespace Audio {

class cAudioSystem;

struct cSystemSubobject {
    void*     mpVtblISystem;        // +0x15bc18
    void*     mpVtblMWHandler;      // +0x15bc1c
    Server*   mpMsgServer;          // +0x15bc20
    EA::Messaging::IHandler* mpMsgHandler; // +0x15bc24
    const unsigned int* mpMsgIDs;   // +0x15bc28
    unsigned int mnMsgIDCount;      // +0x15bc2c
    int       mnMsgPriority;        // +0x15bc30
    void*     mpEAPDAllocator;      // +0x15bc34
    void*     mpCurrentContext;     // +0x15bc38
    int       mnCurrentContextAT;   // +0x15bc3c
    uint8_t   mbShowPrimitives;     // +0x15bc40
    uint8_t   mbShowMic;            // +0x15bc41
    bool      mbShowEffectiveGain;  // +0x15bc42
    uint8_t   mReserved2b;          // +0x15bc43
    cSPVector3 mCameraPos;          // +0x15bc44
    cSPVector3 mCameraLook;         // +0x15bc50
    cSPVector3 mCameraUp;           // +0x15bc5c
    cSPVector3 mCameraRight;        // +0x15bc68
    RefPtr<IVirtualRelease> mpMixModeManager;   // +0x15bc74
    RefPtr<cEventModifier>  mpEventModifier;    // +0x15bc78
    RefCountedBase*         mpFactoryBinaryEAPD;// +0x15bc7c
    VoiceManager*           mpVoiceManager;     // +0x15bc80
    int       mnPolyphonyMP3;       // +0x15bc84
    int       mnPolyphonyXAS;       // +0x15bc88
    int       mnPolyphonyVox;       // +0x15bc8c
    int       mnPolyphonyFootsteps; // +0x15bc90
    int       mnMaxMP3;             // +0x15bc94
    int       mnMaxXAS;             // +0x15bc98
    int       mnMaxVox;             // +0x15bc9c
    int       mnMaxFootsteps;       // +0x15bca0
    uint8_t   mReserved8c[0x34];    // +0x15bca4..+0x15bcd8
    float     mTuneA;               // +0x15bcd8
    float     mTuneB;               // +0x15bcdc
    DatagramSocketObj* mpSocket;    // +0x15bce0
    AudioCache*        mpCache;     // +0x15bce4
    cAudioPreferences* mpPreferences; // +0x15bce8
    IVirtualRelease*   mpGroupHandle; // +0x15bcec
    uint8_t   mModelSoundIds[0x234];// +0x15bcf0..+0x15bf24
    int       mn30c;                // +0x15bf24
    WStringBuf mAppDir;             // +0x15bf28
    AudioHashTable mPlaying;        // +0x15bf38..+0x15bf58 (end of cAudioSystem)

    cAudioSystem* Engine() { return (cAudioSystem*)((char*)this - 0x15bc18); }
    void SetupContext();                                        // 0x00a422c0
    bool Init(EA::CommandLine* pCommandLine);                   // 0x00a43d30
};

class cAudioSystem {
public:
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP                    // +0x00..+0x34
    virtual void V38(unsigned int id);                          // +0x38
    VP                                                          // +0x3c
    virtual void V40(unsigned int id, int value);               // +0x40
    VP VP VP VP VP                                              // +0x44..+0x54
    virtual void V58();                                         // +0x58
    VP16 VP16 VP8                                               // +0x5c..+0xf8
    virtual void SetProperty(unsigned int id, float value);     // +0xfc, 0x00a43830
    VP16 VP4 VP VP VP                                           // +0x100..+0x158
    virtual int  AddPolyphonyCount(unsigned int id, int delta); // +0x15c, 0x00a28e90 (ret 8)
    VP VP VP VP VP VP                                           // +0x160..+0x174
    virtual bool GetSoundDefinition(int def, unsigned int* out);// +0x178
    VP VP VP                                                    // +0x17c..+0x184
    virtual int  FindSoundInstance(unsigned int* key);          // +0x188 (retail pushes only the key)
    virtual bool GetSoundInstance(unsigned int* key, void** out);// +0x18c
    VP VP VP VP VP                                              // +0x190..+0x1a0
    virtual int  StartSoundDefinition(int def);                 // +0x1a4

    cAudioSystem();                                             // 0x00a459d0
    ~cAudioSystem();                                            // 0x00a45d10

    // Base EA::Audio::System fields (retail layout, 0x004..0x15bc18)
    HandlerRC mHandler;                                         // +0x004
    uint8_t   mReserved08[0x21];
    bool      mbNoFocus;                                        // +0x29
    uint8_t   mReserved2a[0x36];
    HandlerTable* mpHandlerTable;                               // +0x60
    uint8_t   mReserved64[0x30];                                // +0x64..+0x94
    bool      mbInitialized;                                    // +0x94
    uint8_t   mReserved95[1];
    bool      mbSilent;                                         // +0x96
    uint8_t   mb97;                                             // +0x97
    uint8_t   mb98;                                             // +0x98
    bool      mbPropertyBool;                                   // +0x99
    uint8_t   mReserved9a[0x0a];
    RwAudioSystem* mpRwAudioSystem;                             // +0xa4
    uint8_t   mReserveda8[0x150];
    TuningReader* mpTuningReader;                               // +0x1f8
    bool      mbVerboseAudio;                                   // +0x1fc
    uint8_t   mReserved1fd[0x03];
    unsigned int mnSampleRate;                                  // +0x200
    uint8_t   mReserved204[0x11c];
    AudioHashTable mCurves;                                     // +0x320
    uint8_t   mReserved340[0x118738];
    AudioHashTable mSymbolTable;                                // +0x118a78
    uint8_t   mReserved118a98[0x10054];                         // +0x118a98..+0x128aec
    int       mn128aec;                                         // +0x128aec
    uint8_t   mReserved128af0[0x9d24];                          // +0x128af0..+0x132814
    int       mn132814;                                         // +0x132814
    uint8_t   mReserved132818[0x28f5c];                         // +0x132818..+0x15b774
    bool      mbNoSampleCache;                                  // +0x15b774
    uint8_t   mReserved15b775[0x46f];
    cSPVector3 mCameraPos;                                      // +0x15bbe4
    bool      mb15bbf0;                                         // +0x15bbf0
    uint8_t   mReserved15bbf1[0x27];
    cSystemSubobject mSystem;                                   // +0x15bc18

    bool PreInit(void* pCommandLine);                           // 0x00a42220
    void SetTypePriority(unsigned int id, float value);         // 0x00a42360
    void Update(float dt);                                      // 0x00a428a0
    int  ResolveCurve(CurveDesc* d);                            // 0x00a423a0
    void ResetCurveIds();                                       // 0x00a424b0
    bool UpdateAndTestRunTimePolyphonyForSound(void* snd, int count); // 0x00a424e0
    bool GetProperty(unsigned int id, float* out);              // 0x00a42640
    void SetCurrentContext(void* ctx);                          // 0x00a426f0
    int  GetContextId();                                        // 0x00a42740
    void GetListenerVectors(cSPVector3* a, cSPVector3* b, cSPVector3* c, cSPVector3* d); // 0x00a42750
    void RegisterModules();                                     // 0x00a427e0
    void CommandResolve(void* cmd);                             // 0x00a429a0
    bool OnEventModifier(void* cmd);                            // 0x00a42aa0
    float GetDistance(cSPVector3* p);                           // 0x00a42ad0
    bool RegisterHandler(unsigned int index, void* obj);        // 0x00a42c10
    bool UnregisterHandler(unsigned int index);                 // 0x00a42c30
    bool ReadTuningValues(const EA::ResourceMan::Key* key);     // 0x00a43a50
    bool ShutdownSystem();                                      // 0x00a44440
    bool InitCurve(void* pCurve, int nDefault, int nCurve, void* pConfiguration, const cSPVector3* pPosition); // 0x00a445a0
    void RegisterCurve(uint32_t key);                           // 0x00a44e80
    void UnregisterCurve(int key);                              // 0x00a44f70
    bool InitAT();                                              // 0x00a45130
    void UpdateCurve(int a, int b);                             // 0x00a45610
    void DoCommandMainThread(void* cmd);                        // 0x00a45780
    void SendUDPMessage(char* hostPort, char* msg);             // 0x00a458b0

    // External non-virtual callees
    __forceinline void AddSymbolList(uint32_t id);              // 0x00a43580
    bool Map_266e0(unsigned int id, float value);               // 0x00a266e0
    void UpdateInternal(float dt);                              // 0x00a25c40
};

} // namespace Audio
} // namespace SP

using SP::Audio::cAudioSystem;
using SP::Audio::cSystemSubobject;

// retail layout: AudioSystem_Create (0x00a45f30) allocates 0x15bf58 bytes
typedef char sizeof_check_cAudioSystem[(sizeof(cAudioSystem) == 0x15bf58) ? 1 : -1];
typedef char offset_check_cAudioSystem_mSymbolTable[(offsetof(cAudioSystem, mSymbolTable) == 0x118a78) ? 1 : -1];
typedef char offset_check_cAudioSystem_mbNoSampleCache[(offsetof(cAudioSystem, mbNoSampleCache) == 0x15b774) ? 1 : -1];
typedef char offset_check_cAudioSystem_mSystem[(offsetof(cAudioSystem, mSystem) == 0x15bc18) ? 1 : -1];

cAudioSystem* gpAudioSystem; // 0x0166f118

static const unsigned int kanAudioMessageIDs[15] = {
    0x7f0907ce, 0x00f62ade, 0x02b0c259, 0x020c089c, 0x0279a5da, 0x0279a67c, 0x0279a680, 0x01ee1006,
    0x01ee1007, 0x01ee1008, 0x01ee100e, 0x01ee100f, 0x044edd9a, 0x044edd9c, 0x06e0aae1
};

static inline void PublishAudioSystem(cAudioSystem* pSystem) {
    if (gpAudioSystem)
        gpAudioSystem->mHandler.Release();
    gpAudioSystem = pSystem;
    if (pSystem)
        pSystem->mHandler.AddRef();
}

inline cAudioSystem* HandlerRC::Owner() {
    return (cAudioSystem*)((char*)this - offsetof(cAudioSystem, mHandler));
}

// @ 0x00a41ed0
namespace SP { namespace Audio {
cSound::cSound()
: mStartContext(0), mb2ba4(0), mb2ba5(0)
{
}
}} // namespace SP::Audio

// @ 0x00a41fc0
static inline LARGE_INTEGER ReadPerformanceCounter()
{
    LARGE_INTEGER li;
    QueryPerformanceCounter(&li);
    return li;
}

extern "C" double FUN_00a41fc0() throw(...);
__forceinline double EA::Audio::GetCurrentVolume() { return FUN_00a41fc0(); }
extern "C" double FUN_00a41fc0() throw(...)
{
    static LARGE_INTEGER start = ReadPerformanceCounter();
    static double secondsPerTick = 1.0 / (double)GetStopwatchFrequency();
    LARGE_INTEGER now = ReadPerformanceCounter();
    return (double)(now.QuadPart - start.QuadPart) * secondsPerTick;
}

// @ 0x00a42190
SP::Audio::cEmitterModelSound* ConstructcEmitterModelSound()
{
    SP::Audio::cEmitterModelSound* p = new SP::Audio::cEmitterModelSound();
    return p ? (SP::Audio::cEmitterModelSound*)((char*)p + 4) : 0;
}

// @ 0x00a42200
namespace SP { namespace Audio {
unsigned int StaticConvertSymbolToId(char const * name)
{
    return EA::Audio::GetSystemAT()->SymbolToId(name);
}
}} // namespace SP::Audio

// @ 0x00a42220
bool SP::Audio::cAudioSystem::PreInit(void* pCommandLine)
{
    EA::CommandLine* pCmd = (EA::CommandLine*)pCommandLine;
    FUN_00a3cdb0();
    if (pCmd->FindSwitch(L"noSound", false, 0, 0) != -1)
        return false;
    if (pCmd->FindSwitch(L"nofocus", false, 0, 0) != -1)
        mbNoFocus = false;
    unsigned int desc[3];
    desc[0] = 0xe611314a;
    desc[1] = 0x2b9f662;
    desc[2] = 0x21407ee;
    if (GetResourceManager()->LoadManifest(desc) == 0)
        return false;
    FUN_00a3cea0();
    gFn1675f58 = (void*)&FUN_00a37680;
    return true;
}

// @ 0x00a422c0
namespace SP { namespace Audio {
void cSystemSubobject::SetupContext()
{
    cAudioSystem* pEngine = Engine();
    pEngine->V38(0x44888b0);
    pEngine->V40(0x34753a0, 1);
    pEngine->V58();
    mn30c = 0x14;
}
}} // namespace SP::Audio

// @ 0x00a42310
void SP::Audio::cSystem::SetupTypePriorities()
{
    ((cTypeMapHolder*)this)->SetTypePriority(0x3055f61, 0);
    ((cTypeMapHolder*)this)->SetTypePriority(0x2b9f662, 1);
    ((cTypeMapHolder*)this)->SetTypePriority(0x1a527db, 2);
    ((cTypeMapHolder*)this)->SetTypePriority(0x22d2c83, 3);
}

// @ 0x00a42350
cAudioSystem* cSystemEngine(cSystemSubobject* pThis)
{
    return (cAudioSystem*)((char*)pThis - 0x15bc18);
}

// EAPD singleton reached by cAudioSystem::SetTypePriority (0x00a42360)
struct EapdSystem_s00a42360 {
    VP16 VP
    virtual void vfn17(unsigned int id, float value);   // vtable +0x44
    static EapdSystem_s00a42360* GetSingletonPtr() { return (EapdSystem_s00a42360*)EapdGetSingletonPtr(); }  // 0x00a67c60
};

// @ 0x00a42360
void SP::Audio::cAudioSystem::SetTypePriority(unsigned int id, float value)
{
    EapdSystem_s00a42360* pSystem = EapdSystem_s00a42360::GetSingletonPtr();
    if (pSystem)
        pSystem->vfn17(id, value);
    ((AudioSystem_s00a2_5c40*)this)->Map_266e0(id, value);
}

// @ 0x00a423a0
int SP::Audio::cAudioSystem::ResolveCurve(CurveDesc* d)
{
    unsigned int magic = d->m3c;
    if (magic == 0xa852cbd1)
        return 5;
    if (d->m02 != 0)
        return 5;
    switch (d->m30) {
    case 0:
    case 4:
        d->m34 = mSystem.mnPolyphonyXAS;
        d->m38 = mSystem.mnMaxXAS;
        break;
    case 1:
    case 5:
    case 6:
    case 7:
        d->m34 = mSystem.mnPolyphonyMP3;
        d->m38 = mSystem.mnMaxMP3;
        break;
    default:
        return 1;
    }
    switch (magic) {
    case 0x20681cd4: d->m40 = mSystem.mnPolyphonyVox; d->m44 = mSystem.mnMaxVox; break;
    case 0x6f394b77: d->m40 = mSystem.mnPolyphonyFootsteps; d->m44 = mSystem.mnMaxFootsteps; break;
    default: d->m40 = 0; d->m44 = 0xffffffff; break;
    }
    if (d->m28 < d->m2c && d->m34 < d->m38 && d->m40 < d->m44)
        return 5;
    if (d->m01 != 0)
        return 3;
    if (d->m28 >= d->m2c && d->m24 == 0xee8347b0)
        return 2;
    return 4;
}

// @ 0x00a424b0
void SP::Audio::cAudioSystem::ResetCurveIds()
{
    ((AudioSystem_s00a2_5c40*)this)->Map_26530();
    mSystem.mnPolyphonyMP3 = 0;
    mSystem.mnPolyphonyXAS = 0;
    mSystem.mnPolyphonyVox = 0;
    mSystem.mnPolyphonyFootsteps = 0;
}

// @ 0x00a424e0
bool SP::Audio::cAudioSystem::UpdateAndTestRunTimePolyphonyForSound(void* pSound, int count)
{
    SoundObj* snd = (SoundObj*)pSound;
    if (((Obj_s00a1_b3f0*)snd)->Check())
        return true;
    unsigned int diff = (unsigned int)(AddPolyphonyCount(snd->SoundId(), count) - count);
    unsigned int q = ((Obj_s00a1_ad70*)snd)->Span();
    unsigned int* p2 = 0;
    unsigned int limit2;
    if (((SoundObj_s00a1_ad90*)snd)->FUN_00a1ad90() == 0x20681cd4) {
        p2 = (unsigned int*)&mSystem.mnPolyphonyVox;
        limit2 = (unsigned int)mSystem.mnMaxVox;
    } else if (((SoundObj_s00a1_ad90*)snd)->FUN_00a1ad90() == 0x6f394b77) {
        p2 = (unsigned int*)&mSystem.mnPolyphonyFootsteps;
        limit2 = (unsigned int)mSystem.mnMaxFootsteps;
    }
    unsigned int limit1;
    unsigned int* p1 = 0;
    if (!snd->V20(-1, 0)) {
        switch (((SoundObj_s00a1_ad80*)snd)->FUN_00a1ad80()) {
        case 0:
        case 4:
            limit1 = (unsigned int)mSystem.mnMaxXAS;
            p1 = (unsigned int*)&mSystem.mnPolyphonyXAS;
            break;
        case 1:
        case 5:
        case 6:
        case 7:
            limit1 = (unsigned int)mSystem.mnMaxMP3;
            p1 = (unsigned int*)&mSystem.mnPolyphonyMP3;
            break;
        }
    }
    if (count >= 0) {
        if (diff >= q)
            return false;
        if (p1 && *p1 >= limit1)
            return false;
        if (p2 && *p2 >= limit2)
            return false;
    }
    if (count != 0) {
        if (p1)
            *p1 += ((SoundObj_s00a1_ada0*)snd)->FUN_00a1ada0() * count;
        if (p2)
            *p2 += count;
    }
    return true;
}

// @ 0x00a42640
bool SP::Audio::cAudioSystem::GetProperty(unsigned int id, float* out)
{
    bool result = true;
    if (id != 0x5ac702f0)
        result = false;
    else
        *out = (float)mSystem.mbShowPrimitives;
    return result;
}

// @ 0x00a42670
bool __stdcall CreateSound(cSound** ppOut)
{
    if (ppOut == 0)
        return false;
    cSound* p = new cSound();
    *ppOut = p;
    ((SoundInit*)p)->V00();
    return true;
}

// @ 0x00a426f0
void SP::Audio::cAudioSystem::SetCurrentContext(void* ctx)
{
    mSystem.mpCurrentContext = ctx;
    V38(0x43390fd);
    V40(0x433911b, (int)ctx);
    V58();
}

// @ 0x00a42740
int SP::Audio::cAudioSystem::GetContextId()
{
    return mSystem.mnCurrentContextAT;
}

// @ 0x00a42750
void SP::Audio::cAudioSystem::GetListenerVectors(cSPVector3* a, cSPVector3* b, cSPVector3* c, cSPVector3* d)
{
    if (a)
        *a = mSystem.mCameraPos;
    if (b)
        *b = mSystem.mCameraLook;
    if (c)
        *c = mSystem.mCameraUp;
    if (d)
        *d = mSystem.mCameraRight;
}

// @ 0x00a427e0
void SP::Audio::cAudioSystem::RegisterModules()
{
    ((AudioSystem_00a21170*)this)->RegisterBuiltInModules();
    if (mpRwAudioSystem) {
        mpRwAudioSystem->GetVoiceList()->RegisterBuiltIn();
        ((rw::audio::core::PlugInRegistry_s0112_ce20*)((rw::audio::core::System_s0112_ce20*)mpRwAudioSystem)->GetDecoderRegistry())->RegisterBuiltInPlugIns();
    }
}

// @ 0x00a42830
bool FUN_00a42830()
{
    EA::Audio::Eapd::Debug::EapdObj* obj = EA::Audio::Eapd::Debug::ObjectError();
    if (obj) {
        EA::Audio::Eapd::Debug::EapdEvent ev(0x22d2c83);
        obj->V70(0, &ev);
    }
    return obj != 0;
}

// vtable-only helpers used by cAudioSystem::Update (0x00a428a0)
struct AppViewer_s00a428a0 {
};
struct AppType_s00a428a0 {
    VP16 VP4 VP VP
    virtual AppViewer_s00a428a0* V58();                  // vtable +0x58
};
__forceinline AppType_s00a428a0* App_s00a428a0() { return (AppType_s00a428a0*)SP::App(); }  // 0x0067dd10
struct AudioListener_s00a428a0 {
    void Update(void* pViewer);                          // 0x00a3bc70
};
struct ListenerObj_s00a428a0 {
    VP VP VP VP VP VP
    virtual void V18(float dt);                          // vtable +0x18
};
struct AudioMsgServer_s00a428a0 {
    VP VP VP VP VP VP
    virtual void V18(unsigned int id, int a, int b, int c); // vtable +0x18
};

// @ 0x00a428a0
void SP::Audio::cAudioSystem::Update(float dt)
{
    if (mbInitialized) {
        if (mSystem.mpCache) {
            AppType_s00a428a0* pApp = App_s00a428a0();
            AudioListener_s00a428a0* pListener = (AudioListener_s00a428a0*)mSystem.mpCache;
            pListener->Update(pApp->V58());
        }
        AppType_s00a428a0* pApp = App_s00a428a0();
        if (pApp && pApp->V58())
            ((SP::cViewer*)pApp->V58())->GetCameraLocationInfo(&mSystem.mCameraPos, &mSystem.mCameraLook,
                                               &mSystem.mCameraUp, &mSystem.mCameraRight);
        UpdateInternal(dt);
        if (mSystem.mpMixModeManager.mpObject)
            ((ListenerObj_s00a428a0*)mSystem.mpMixModeManager.mpObject)->V18(dt);
    }
    int n = mSystem.mn30c;
    if (n > 0) {
        --n;
        mSystem.mn30c = n;
        if ((mn132814 == 0 && mn128aec == 0) || n == 0) {
            ((AudioMsgServer_s00a428a0*)SP_MessageServer())->V18(0x6e0aae1, 0, 0, 0);
            mSystem.mn30c = 0;
        }
    }
}

// @ 0x00a429a0
void SP::Audio::cAudioSystem::CommandResolve(void* pCommand)
{
    CommandHelper* cmd = (CommandHelper*)pCommand;
    if (((int)((::cSPUILayeredObject*)cmd)->GetWindow()) != 0x3475365)
        return;
    if (!((EA::Audio::Command_s00a0_f350*)cmd)->SetT1(0x347537e, 0, 0))
        return;
    char* s = ((char*)((EA::Audio::Command_s00a0_f350*)cmd)->GetString8(0x347537e));
    if (!s || s[0] != 'f' || s[1] != 'o' || s[2] != 'o' || s[3] != 't')
        return;
    if (!mSystem.mpGroupHandle)
        return;
    float a, b, c;
    ((EA::Audio::Command_s00a0_f350*)cmd)->GetFloat(0x3475391, &a);
    ((EA::Audio::Command_s00a0_f350*)cmd)->GetFloat(0x3475395, &b);
    ((EA::Audio::Command_s00a0_f350*)cmd)->GetFloat(0x3475398, &c);
    float tmp[3];
    tmp[0] = a;
    tmp[1] = b;
    tmp[2] = c;
    unsigned int r = ((EventMod*)mSystem.mpGroupHandle)->V08(tmp);
    ((EA::Audio::Command_s00a0_f350*)cmd)->SetUint64(0x39fa376, r);
}

struct EventModifierCaller {
    bool ModifyEvent(void* cmd) { return ((SP::Audio::cEventModifier_s00a3_8e40*)this)->CommandResolve((EA::Audio::Command_s00a3_8e40*)cmd); }  // 0x00a39620
};

// @ 0x00a42aa0
bool SP::Audio::cAudioSystem::OnEventModifier(void* pCommand)
{
    if (mSystem.mpEventModifier.mpObject)
        return ((EventModifierCaller*)mSystem.mpEventModifier.mpObject)->ModifyEvent(pCommand);
}

struct V3_00a42ad0 {
    float x, y, z;
    V3_00a42ad0() {}
    V3_00a42ad0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_00a42ad0(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(LengthSquared()); }
    V3_00a42ad0 operator-(const V3_00a42ad0& o) const { return V3_00a42ad0(x - o.x, y - o.y, z - o.z); }
    V3_00a42ad0 operator*(float s) const { return V3_00a42ad0(x * s, y * s, z * s); }
    V3_00a42ad0 Normalized() const { float inv = 1.0f / sqrtf(LengthSquared() + kEpsilon); return V3_00a42ad0(x * inv, y * inv, z * inv); }
};
// @ 0x00a42ad0
float SP::Audio::cAudioSystem::GetDistance(cSPVector3* p)
{
    if (!mb15bbf0)
        return 0.0f;
    if (mSystem.mbShowEffectiveGain) {
        const cSPVector3& c = mCameraPos;
        float len = sqrtf(c.x * c.x + c.y * c.y + c.z * c.z);
        V3_00a42ad0 dir = V3_00a42ad0(*p).Normalized() * len;
        V3_00a42ad0 d(mCameraPos.x - dir.x, mCameraPos.y - dir.y, mCameraPos.z - dir.z);
        return d.Length();
    }
    float dx = mCameraPos.x - p->x;
    float dy = mCameraPos.y - p->y;
    float dz = mCameraPos.z - p->z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

// @ 0x00a42c10
bool SP::Audio::cAudioSystem::RegisterHandler(unsigned int index, void* obj)
{
    if (mpHandlerTable)
        return mpHandlerTable->Register(index, obj);
    return false;
}

// @ 0x00a42c30
bool SP::Audio::cAudioSystem::UnregisterHandler(unsigned int index)
{
    if (mpHandlerTable)
        return ((SP::Audio::cEventModifier_s00a3_8e40*)mpHandlerTable)->RemovePrimitive(index);
    return false;
}

// ---- Slice s00a42cb0: types and helpers for the four functions below ----
// These structs reproduce the layouts the retail functions were compiled against; they are
// local to this translation unit and do not duplicate any header-defined class.
#define A42_CAT2(a, b) a##b
#define A42_CAT(a, b) A42_CAT2(a, b)
#define A42_VD virtual void A42_CAT(vd, __COUNTER__)();
#define A42_V10 A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD
#define A42_V8 A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" {
}

namespace SP {

struct ResourceKey { uint32_t instanceID; uint32_t typeID; uint32_t groupID; };

struct EAAudioSystemTuning {
    virtual void vs00(); virtual void vs01(); virtual void vs02(); virtual void vs03();
    virtual void vs04(); virtual void vs05(); virtual void vs06();
    virtual bool GetSymbolList(uint32_t id, void** out);   // vtable +0x1c
    A42_V10 A42_V10 A42_V10 A42_V10 A42_V10                // slots 8..57
    virtual void vfn58(uint32_t a, uint32_t b);            // vtable +0xe8
    virtual void vs59(); virtual void vs60();
    virtual uint32_t vfn61(uint32_t a);                    // vtable +0xf4
    A42_V10 A42_V10 A42_V10 A42_V10 A42_V10 A42_V10 A42_V8 // slots 62..129
    virtual void vfn130(float v, uint32_t a);              // vtable +0x208
    bool ReadTuningValues(const ResourceKey* key);         // 0x00a29be0, thiscall, ret 4
    void SysSetProperty(uint32_t id, float v);             // 0x00a30460, thiscall, ret 8
};

struct EAPDSystemTuning {
    virtual void slot0();
    virtual void Slot1();                       // vtable +0x4
    virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void SetValue5(float v);            // vtable +0x14
    virtual void SetValue6(float v);            // vtable +0x18
    A42_V10                                     // slots 7..16
    virtual void vfn17(uint32_t id, float v);   // vtable +0x44
    static EAPDSystemTuning* GetSingletonPtr() { return (EAPDSystemTuning*)EapdGetSingletonPtr(); }  // 0x00a67c60
};

struct TuningReaderStub {
    virtual void slot0();  virtual void slot1();  virtual void slot2();  virtual void slot3();
    virtual void slot4();  virtual void slot5();  virtual void slot6();  virtual void slot7();
    virtual void slot8();  virtual void slot9();  virtual void slot10(); virtual void slot11();
    virtual void ReadFloatById(uint32_t id, float* out);   // vtable +0x30, ret 8
    virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual bool GetValues(uint32_t key, uint32_t* count, void** data);  // vtable +0x48, ret 0xc
};

struct EventModifierTuning {
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vfn2();                                   // vtable +0x8
    void ReadTuningValues(const ResourceKey* key);         // 0x00a39f90, thiscall, ret 4
    void Shutdown() { ((SP::Audio::cEventModifier_s00a3_8e40*)this)->Shutdown(); }  // 0x00a39c80
};

struct AudioATSystem {                          // EA::Audio::GetSystemAT() result (slot +0x138)
    A42_V10 A42_V10 A42_V10 A42_V10 A42_V10 A42_V10 A42_V10 A42_V8   // slots 0..77
    virtual void Lookup(uint32_t id, void** out, uint32_t groupID);   // vtable +0x138
};

struct AudioSymbolList {
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5(); virtual void vs6();
    virtual bool GetSymbols(uint32_t id, void** out);      // vtable +0x1c
};

struct AutoSymRef {
    AudioSymbolList* mp;
    AutoSymRef() : mp(0) {}
    ~AutoSymRef() { if (mp) mp->Release(); }
};

struct SymData {
    uint32_t* mpData;      // +0x0
    uint32_t  m04;         // +0x4
    uint32_t  mCount;      // +0x8
    uint32_t  m0c;         // +0xc
    uint16_t  mFlags;      // +0x10
    uint16_t  mLength;     // +0x12
};

struct AudioListLink {
    AudioListLink* mpNext;
    AudioListLink* mpPrev;
};

struct AudioListBase {
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual bool Vfn8(uint32_t a, uint32_t b);             // vtable +0x20
    virtual void vs9(); virtual void vs10(); virtual void vs11(); virtual void vs12();
    virtual void vs13(); virtual void vs14(); virtual void vs15(); virtual void vs16();
    virtual uint32_t Vfn17();                              // vtable +0x44
    char            pad04[0x10 - 4];                       // +0x4..+0xf
};

struct AudioListNode : AudioListBase, AudioListLink {      // link at +0x10
    bool     Predicate() { return ((Sound_s00ef_6410*)this)->Check_ef6410(); }  // 0x00ef6410, thiscall
    float    ReadValueA() { return ((SoundOrd_s00a1_af70*)this)->Key1(); }  // 0x00a1af70
    uint32_t ReadValueB() { return ((SoundObj_s00a1_ad80*)this)->FUN_00a1ad80(); }  // 0x00a1ad80
    uint32_t ReadValueC() { return ((SoundObj_s00a1_ad90*)this)->FUN_00a1ad90(); }  // 0x00a1ad90
    float    ReadValueD();                                 // 0x00a1adb0
};

struct AudioPrimitive {
    virtual void  vfn0(); virtual void vfn1(); virtual void vfn2(); virtual void vfn3();
    virtual void  vfn4(); virtual void vfn5(); virtual void vfn6();
    virtual float vfn7();                                  // vtable +0x1c
};

struct PrimHashNode {
    uint32_t        mKey;                                  // +0x0
    AudioPrimitive* mpValue;                               // +0x4
    PrimHashNode*   mpNext;                                // +0x8
};

struct PrimMapIter {
    PrimHashNode*  mpNode;
    PrimHashNode** mpBucket;
    explicit PrimMapIter(PrimHashNode** b) : mpNode(*b), mpBucket(b) {}
    void IncrementBucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    PrimMapIter& operator++() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; return *this; }
    PrimHashNode* operator->() const { return mpNode; }
    bool operator!=(const PrimMapIter& o) const { return mpNode != o.mpNode; }
};

struct PrimMap {
    uint32_t       mPolicy;                                // +0x0
    PrimHashNode** mpBucketArray;                          // +0x4
    uint32_t       mnBucketCount;                          // +0x8
    PrimMapIter begin() { PrimMapIter i(mpBucketArray); if (!i.mpNode) i.IncrementBucket(); return i; }
    PrimMapIter end() { return PrimMapIter(mpBucketArray + mnBucketCount); }
};

struct PrimHashIter { PrimHashNode* mpNode; PrimHashNode** mpBucket; };

struct PrimHashTable {
    char            pad00[4];
    PrimHashNode**  mpBuckets;                             // +0x4
    uint32_t        mBucketCount;                          // +0x8
    void Begin(PrimHashIter* out);                         // 0x00594410, thiscall, ret 4
};

struct SelectParams {
    char      pad00[0x10];
    float     m10;      // +0x10
    uint32_t  m14;      // +0x14
    char      pad18[0xc];
    uint32_t  m24;      // +0x24
    uint32_t  m28;      // +0x28
    uint32_t  m2c;      // +0x2c
    uint32_t  m30;      // +0x30
    uint32_t  m34;      // +0x34
    uint32_t  m38;      // +0x38
    uint32_t  m3c;      // +0x3c
    uint32_t  m40;      // +0x40
    uint32_t  m44;      // +0x44
};

struct AudioCommand : EA::Audio::Command_s00a0_f350 {
    uint32_t  GetType();                                   // 0x00fc7e50, thiscall
    uint32_t  GetParent();                                 // 0x00ff0420, thiscall
    void*     EnumParameter(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t* d) { return (void*)((const EA::Audio::Command*)this)->EnumParameter(*a, b, c, d); }  // 0x00a0f880
};

struct AudioSubObj {
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5();
    virtual void vs6(); virtual void vs7(); virtual void vs8(); virtual void vs9();
    virtual void vs10(); virtual void vs11(); virtual void vs12();
    virtual void vfn13();                                  // vtable +0x34
};

struct SubObjHolder {
    char        pad00[8];
    AudioSubObj obj;                                       // +0x8
};

struct UtfWinWindow {
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual void vs8(); virtual void vs9();
    virtual void vfn10();                                  // vtable +0x28
    bool Initialize();                                     // 0x00b1fbf0, thiscall
};

struct Obj15bc18 {
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual void vs8(); virtual void vs9(); virtual void vs10(); virtual void vs11();
    virtual void Vfn12(uint32_t a, void* b);               // vtable +0x30
};

struct EapdDebugObj {
    A42_V10 A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD A42_VD   // slots 0..16
    virtual void vfn17(uint32_t a, void* b, uint32_t c);   // vtable +0x44
};

extern "C" {
AudioATSystem* __cdecl GetSystemAT();               // 0x00a206f0
extern "C++" __forceinline EapdDebugObj*  __cdecl EapdDebugObjectError() throw() { return (EapdDebugObj*)EA::ResourceMan::GetManager(); }  // 0x008de1a0
}

struct EastlHashTable {                         // eastl hashtable 'this' for 0x00a42e90
    char      pad00[4];
    void**    mpBuckets;                                   // +0x4
    uint32_t  mBucketCount;                                // +0x8
    char      pad0c[0x1c - 0xc];
    void**    mpFreeList;                                  // +0x1c
    char      pad20[0x24 - 0x20];
    void**    mpPoolBegin;                                 // +0x24
    void**    mpPoolEnd;                                   // +0x28
    char      pad2c[0x30 - 0x2c];
    void**    mpBucketEnd;                                 // +0x30
    void**    AllocBuckets(uint32_t n);                    // 0x00a42e20, thiscall, ret 4
    void      Erase(uint32_t n);                           // 0x00a42e90, thiscall, ret 4
};

struct EastlNodeAlloc {                         // eastl fixed pool allocator 'this'
    char      pad00[0x1c];
    void*     mpFreeList;                                  // +0x1c
    char      pad20[0x2c - 0x20];
    uint32_t  mNodeSize;                                   // +0x2c
    void*     AllocNode(void* src);                        // 0x00a43740
    void*     CopyNode30(void* src);                       // 0x00a43790
};

struct Node30 {                                 // 0x30-byte node copied by 0x00a43790
    uint32_t  m0;      // +0x0
    uint32_t  m4;      // +0x4
    uint32_t  m8;      // +0x8
    uint32_t  mC;      // +0xc
    double    m10;     // +0x10
    float     m18;     // +0x18
    float     m1c;     // +0x1c
    float     m20;     // +0x20
    void*     mp24;    // +0x24
    uint32_t  m28;     // +0x28
    uint32_t  m2c;     // +0x2c
};

struct cSystemTuning {                          // SP::Audio::cSystem
    EAAudioSystemTuning base;                   // +0x0 (vtable-bearing base)
    char pad0[0x1f8 - sizeof(EAAudioSystemTuning)];
    TuningReaderStub* mpTuningReader;           // +0x1f8
    bool   mFlag1fc;                            // +0x1fc
    char   pad1fd[0x200 - 0x1fd];
    uint32_t mIndex200;                         // +0x200
    char   pad204[0x210 - 0x204];
    float  mFloat210;                           // +0x210
    char   pad214[0x23e4 - 0x214];
    PrimMap mPolyphony;                         // +0x23e4
    char   pad23f0[0x119bb8 - 0x23f0];
    PrimHashTable mGlyphHash119bb8;             // +0x119bb8
    char   pad119bc4[0x157438 - 0x119bc4];
    AudioListLink mSounds;                      // +0x157438
    char   pad157440[0x157c60 - 0x157440];
    AudioListNode mObj157c60;                   // +0x157c60
    char   pad157c78[0x158f48 - 0x157c78];
    AudioListNode* mp158f48;                     // +0x158f48
    char   pad158f4c[0x15b6b0 - 0x158f4c];
    uint32_t m15b6b0;                           // +0x15b6b0
    char   pad15b6b4[0x15bc18 - 0x15b6b4];
    Obj15bc18 mObj15bc18;                       // +0x15bc18
    char   pad15bc1c[0x15bc3c - 0x15bc1c];
    uint32_t m15bc3c;                           // +0x15bc3c
    bool   m15bc40;                             // +0x15bc40
    char   m15bc41;                             // +0x15bc41
    bool   m15bc42;                             // +0x15bc42
    char   pad15bc43[0x15bc78 - 0x15bc43];
    EventModifierTuning* mpEventModifier;       // +0x15bc78
    void*  mp15bc7c;                            // +0x15bc7c
    UtfWinWindow* mp15bc80;                     // +0x15bc80
    char   pad15bc84[0x15bc94 - 0x15bc84];
    uint32_t mPoly[16];                         // +0x15bc94 .. +0x15bcd3
    char   pad15bcd4[0x15bcd8 - 0x15bcd4];
    float  mTuneA;                              // +0x15bcd8
    float  mTuneB;                              // +0x15bcdc
    SubObjHolder* mp15bce0;                     // +0x15bce0

    void FUN_00a31800();                        // 0x00a31800
    void FUN_00a42830();                        // 0x00a42830
    void FUN_00a32f20(float a, float b);        // 0x00a32f20
    bool SysDoCommand(AudioCommand* cmd);       // 0x00a2c6c0

    void ReadPolyphonyCounters();               // 0x00a42cb0
    bool AddSymbolList(uint32_t id);            // 0x00a43580
    bool ReadTuningValues(const ResourceKey* key);
    bool ShutdownAudio();                       // 0x00a43050
    void NotifyTimeChange(float a, float b);    // 0x00a43120
    bool SelectAudioObject(SelectParams* sel, void** out);   // 0x00a43190
    bool DoCommand(AudioCommand* cmd);          // 0x00a43300
    void SetProperty(uint32_t id, float v);     // 0x00a43830
    void ApplyPolyphonySettings();              // 0x00a439b0
};

} // namespace SP

namespace SP {
__forceinline void cAudioSystem::AddSymbolList(uint32_t id) { ((SP::cSystemTuning*)this)->AddSymbolList(id); }
// @ 0x00a42cb0
void cSystemTuning::ReadPolyphonyCounters() {
    uint32_t count;
    void* data;
    if (mpTuningReader->GetValues(0x4f76ed4a, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[7] = p[0];
        mPoly[8] = p[1];
        mPoly[9] = p[2];
        mPoly[1] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0xa6c8bfcc, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[4] = p[0];
        mPoly[5] = p[1];
        mPoly[6] = p[2];
        mPoly[0] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0xe91c6f7e, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[13] = p[0];
        mPoly[14] = p[1];
        mPoly[15] = p[2];
        mPoly[3] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0x8750500d, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[10] = p[0];
        mPoly[11] = p[1];
        mPoly[12] = p[2];
        mPoly[2] = p[mIndex200 - 1];
    }
}
}

__forceinline void FixedHash::NodePool::init(void* memory, unsigned size, unsigned nodeSize, unsigned alignment, unsigned alignmentOffset)
{
    ((FixedPool*)this)->init((unsigned char*)memory, size, nodeSize, alignment, alignmentOffset);
}
__forceinline unsigned FixedHash::PrimeRehashPolicy::GetNextBucketCount(unsigned hint) const
{
    return ((PoolRehashPolicy*)this)->GetNextBucketCount(hint);
}
__forceinline unsigned FixedHash::PrimeRehashPolicy::GetBucketCount(unsigned count) const
{
    return ((PoolRehashPolicy*)this)->GetBucketCount(count);
}
template <> __forceinline void FixedHash::HashTable<20, 16, 4>::Rehash(unsigned bucketCount)
{
    ((SP::EastlHashTable*)this)->Erase(bucketCount);
}
// @ 0x00a42e90
void SP::EastlHashTable::Erase(uint32_t n) {
    void** const newBuckets = AllocBuckets(n);
    for (uint32_t i = 0; i < mBucketCount; ++i) {
        void** node;
        while ((node = (void**)mpBuckets[i]) != 0) {
            const uint32_t bucket = *(uint32_t*)node % n;
            mpBuckets[i] = node[3];
            node[3] = newBuckets[bucket];
            newBuckets[bucket] = node;
        }
    }
    void** const old = mpBuckets;
    if (mBucketCount > 1 && old != mpBucketEnd) {
        if (old >= mpPoolBegin && old < mpPoolEnd) {
            *old = mpFreeList;
            mpFreeList = old;
            _ReadWriteBarrier();
        } else {
            operator delete[](old);
        }
    }
    mBucketCount = n;
    mpBuckets = newBuckets;
}

bool DestroyEapdSystem();   // 0x00a681e0

// @ 0x00a43050
bool SP::cSystemTuning::ShutdownAudio() {
    DestroyEapdSystem();
    if (mp15bc80) {
        mp15bc80->Initialize();
        if (mp15bc80) {
            UtfWinWindow* w = mp15bc80;
            mp15bc80 = 0;
            w->vfn10();
        }
    }
    if (mpEventModifier) {
        mpEventModifier->Shutdown();
        if (mpEventModifier) {
            EventModifierTuning* m = mpEventModifier;
            mpEventModifier = 0;
            m->vfn2();
        }
    }
    if (mp15bce0) {
        mp15bce0->obj.vfn13();
        SubObjHolder* h = mp15bce0;
        if (h) {
            mp15bce0 = 0;
            h->obj.Release();
        }
    }
    FUN_00a31800();
    if (mp15bc7c) {
        FUN_00a42830();
        EapdDebugObj* dbg = EapdDebugObjectError();
        dbg->vfn17(0, mp15bc7c, 0);
    }
    return true;
}

// @ 0x00a43120
void SP::cSystemTuning::NotifyTimeChange(float a, float b) {
    if (mp158f48 == &mObj157c60)
        base.vfn130(a - mFloat210, m15b6b0);
    EAPDSystemTuning* sys = EAPDSystemTuning::GetSingletonPtr();
    if (sys)
        sys->Slot1();
    FUN_00a32f20(a, b);
}

namespace SP {
// The object that holds a list link, or null for a null link
static __forceinline AudioListNode* ToNode(AudioListLink* p) { return static_cast<AudioListNode*>(p); }
}

struct il2c_vc0_s00a43190 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc1_s00a43190 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17();
};
struct il2c_vc2_s00a43190 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17();
};
struct il2c_vc3_s00a43190 {
    virtual void s0();
};
struct C_00a1adb0_s00a43190 { float FUN_00a1adb0(); };
// @ 0x00a43190
bool SP::cSystemTuning::SelectAudioObject(SelectParams* sel, void** out) {
    int t1012;
    int t1015;
    int t1058;
    float t31;
    bool il2c_r = true;
    if ((int)out == 0) {
        il2c_r = false;
    } else {
        int t1009 = (int)this + 1406008;
        int t1010 = 0;
        float v_l4 = (float)0;
        float t43 = *(float*)((char*)sel + 16);
        if (t1009 != 0) {
            t1012 = t1009 + (-16);
        } else {
            t1012 = 0;
        }
        int t1013 = *(int*)t1009;
        if (t1013 != 0) {
            t1015 = t1013 + (-16);
        } else {
            t1015 = 0;
        }
        if (t1012 == t1015) {
            il2c_r = false;
        } else {
            do {
                int t1016 = *(int*)((char*)t1012 + 20);
                if (t1016 != 0) {
                    t1012 = t1016 + (-16);
                } else {
                    t1012 = 0;
                }
                if ((unsigned char)((int)((Sound_s00ef_6410*)t1012)->Check_ef6410()) == (unsigned char)0) {
                    if ((unsigned char)((int)((il2c_vc0_s00a43190*)t1012)->s8((int)((-1)), 0)) == (unsigned char)0) {
                        if (!(((float)((SoundOrd_s00a1_af70*)t1012)->Key1()) > *(float*)((char*)sel + 16))) {
                            if (*(int*)((char*)sel + 36) == (-293386320)) {
                                if (((int)((il2c_vc1_s00a43190*)t1012)->s17()) == *(int*)((char*)sel + 20)) {
                                    continue;
                                }
                            }
                            if ((unsigned int)*(int*)((char*)sel + 40) >= (unsigned int)*(int*)((char*)sel + 44)) {
                                if (((int)((il2c_vc2_s00a43190*)t1012)->s17()) != *(int*)((char*)sel + 20)) {
                                    continue;
                                }
                            }
                            if ((unsigned int)*(int*)((char*)sel + 52) >= (unsigned int)*(int*)((char*)sel + 56)) {
                                if (((int)((SoundObj_s00a1_ad80*)t1012)->FUN_00a1ad80()) != *(int*)((char*)sel + 48)) {
                                    continue;
                                }
                            }
                            if ((unsigned int)*(int*)((char*)sel + 64) >= (unsigned int)*(int*)((char*)sel + 68)) {
                                if (((int)((SoundObj_s00a1_ad90*)t1012)->FUN_00a1ad90()) != *(int*)((char*)sel + 60)) {
                                    continue;
                                }
                            }
                            float t28 = (float)((C_00a1adb0_s00a43190*)t1012)->FUN_00a1adb0();
                            if (!(t28 >= v_l4) || (t1058 = t1012, t31 = (float)((SoundOrd_s00a1_af70*)t1058)->Key1(), !(t43 >= t31))) {
                                if (!(t43 > ((float)((SoundOrd_s00a1_af70*)t1012)->Key1()))) {
                                    continue;
                                }
                            }
                            v_l4 = ((float)((C_00a1adb0_s00a43190*)t1012)->FUN_00a1adb0());
                            t43 = ((float)((SoundOrd_s00a1_af70*)t1012)->Key1());
                            t1010 = t1012;
                        }
                    }
                }
            } while (t1012 != t1015);
            if (t1010 == 0) {
                il2c_r = false;
            } else {
                *(int*)(char*)out = t1010;
                ((il2c_vc3_s00a43190*)t1010)->s0();
            }
        }
    }
    return il2c_r;
}

// @ 0x00a43300
bool SP::cSystemTuning::DoCommand(AudioCommand* cmd) {
    switch (cmd->GetType()) {
    case 0x435e22d: {
        void* v = 0;
        uint32_t a = 0;
        cmd->GetUint32(0x435e384, &a);
        cmd->GetVoidPtr(0x435e315, &v);
        if (a != 0 && v != 0)
            mObj15bc18.Vfn12(a, v);
        return SysDoCommand(cmd);
    }
    case 0x43390fd:
        cmd->GetUint32(0x433911b, &m15bc3c);
        return SysDoCommand(cmd);
    case 0x5c2b8a3: {
        if (cmd->GetParent() != 0) {
            uint32_t count = 0;
            uint32_t key;
            uint32_t spare;
            uint32_t kind;
            void* entry = cmd->EnumParameter(&count, &key, &spare, &kind);
            while (entry) {
                if ((kind & 0xfffffffc) == 0xc) {
                    uint32_t* p = (uint32_t*)entry;
                    switch (key) {
                    case 0x8750500d:
                        mPoly[10] = p[0]; mPoly[11] = p[1]; mPoly[12] = p[2];
                        mPoly[2] = p[mIndex200 - 1]; break;
                    case 0x4f76ed4a:
                        mPoly[7] = p[0]; mPoly[8] = p[1]; mPoly[9] = p[2];
                        mPoly[1] = p[mIndex200 - 1]; break;
                    case 0xa6c8bfcc:
                        mPoly[4] = p[0]; mPoly[5] = p[1]; mPoly[6] = p[2];
                        mPoly[0] = p[mIndex200 - 1]; break;
                    case 0xe91c6f7e:
                        mPoly[13] = p[0]; mPoly[14] = p[1]; mPoly[15] = p[2];
                        mPoly[3] = p[mIndex200 - 1]; break;
                    }
                }
                entry = cmd->EnumParameter(&count, &key, &spare, &kind);
            }
        } else {
            ReadPolyphonyCounters();
        }
        return SysDoCommand(cmd);
    }
    case 0x7f43dc0: {
        uint32_t v;
        cmd->GetUint32(0x39e3c9f, &v);
        m15bc42 = (v != 0);
        break;
    }
    }
    return SysDoCommand(cmd);
}

struct il2c_vc0_s00a43580 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a43580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77();
    virtual void s78(int, int, int);
};
struct il2c_vc2_s00a43580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int);
};
struct il2c_vc3_s00a43580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60();
    virtual int s61(int);
};
struct il2c_vc4_s00a43580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(int, int);
};
struct il2c_vc5_s00a43580 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015541dc[];
struct G0_00a43580 {
    int v_l16;
    __forceinline G0_00a43580() {
        v_l16 = (int)((int)((int)0));
    }
    __forceinline ~G0_00a43580() {
        if (((int)(v_l16)) != (int)((int)0)) {
            ((il2c_vc5_s00a43580*)(((int)(v_l16))))->s1();
        }
    }
};
// @ 0x00a43580
__declspec(noinline) bool SP::cSystemTuning::AddSymbolList(uint32_t id) {
    unsigned short t1037;
    int t1038, t1041;
    bool t1008 = false;
    {
        G0_00a43580 o0;
        int t1009 = (int)((void* (__thiscall*)(void*))&EA::Audio::GetSystemAT)(this);
        int t1012 = o0.v_l16;
        if (t1012 != 0) {
            il2c_vc0_s00a43580* rq1 = (il2c_vc0_s00a43580*)t1012;
            o0.v_l16 = 0;
            rq1->s1();
        }
        ((il2c_vc1_s00a43580*)t1009)->s78((int)id, (int)((int)((int)&o0.v_l16)), (int)(((int)((int)(*(int*)g_015541dc)))));
        int t1028 = o0.v_l16;
        if (t1028 != 0) {
            if ((unsigned char)(((int)((il2c_vc2_s00a43580*)t1028)->s7(1261057060, (int)(((int)((int)&id)))))) != 0) {
                if (((unsigned short)(((unsigned short)(*(unsigned short*)((char*)id + 16))) & 48)) != 0) {
                    t1038 = *(int*)((char*)id + 8);
                } else {
                    t1038 = (int)(((unsigned char)((int)(*(unsigned short*)((char*)id + 18)) != (int)((unsigned short)0))));
                }
                if (((unsigned short)(((unsigned short)(*(unsigned short*)((char*)id + 16))) & 48)) != 0) {
                    t1041 = *(int*)id;
                } else {
                    t1041 = (*(unsigned short*)((char*)id + 18) != 0) ? (int)id : 0;
                }
                if (t1038 > 0) {
                    do {
                        int t1045 = *(int*)t1041;
                        int t1049 = (int)((il2c_vc3_s00a43580*)this)->s61(t1045);
                        int t1052 = *(int*)t1041;
                        ((il2c_vc4_s00a43580*)this)->s58(t1049, t1052);
                        t1041 = t1041 + 16;
                        t1038 = t1038 - 1;
                    } while (t1038 != 0);
                }
                t1008 = true;
            }
            t1028 = o0.v_l16;
        }
    }
    return t1008;
}

// @ 0x00a43740
void* SP::EastlNodeAlloc::AllocNode(void* src) {
    uint32_t* node = (uint32_t*)mpFreeList;
    if (node != 0) {
        mpFreeList = (void**)node[0];
    } else {
        uint32_t size = mNodeSize;
        node = (uint32_t*)operator new[](size, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    }
    if (node != 0) {
        uint32_t* s = (uint32_t*)src;
        node[0] = s[0];
        node[1] = s[1];
        node[2] = s[2];
    }
    node[3] = 0;
    return node;
}

// copy-constructing helper for the placement-new in CopyNode30 (0x00a43790)
struct Node30Obj_s00a43790 : SP::Node30 {
    Node30Obj_s00a43790(const Node30* s) {
        m0 = s->m0;
        m8 = s->m8;
        m10 = s->m10;
        m18 = s->m18;
        m1c = s->m1c;
        m20 = s->m20;
        mp24 = s->mp24;
        if (mp24 != 0)
            (*(void (__thiscall**)(void*))*(void**)mp24)(mp24);
    }
};

// @ 0x00a43790
void* SP::EastlNodeAlloc::CopyNode30(void* src) {
    Node30* p = (Node30*)operator new(0x30, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    new (p) Node30Obj_s00a43790((const Node30*)src);
    p->m28 = 0;
    return p;
}

// @ 0x00a43830
void SP::cSystemTuning::SetProperty(uint32_t id, float v) {
    EAPDSystemTuning* sys = EAPDSystemTuning::GetSingletonPtr();
    if (sys)
        sys->vfn17(id, v);
    base.SysSetProperty(id, v);
    switch (id) {
    case 0x46e5468:
        m15bc40 = (m15bc40 == 0);
        return;
    case 0x3e2c5c3: {
        PrimHashTable* hash = &mGlyphHash119bb8;
        PrimHashIter it;
        hash->Begin(&it);
        PrimHashNode* end = hash->mpBuckets[hash->mBucketCount];
        PrimHashNode* node = it.mpNode;
        if (node != end) {
            PrimHashNode** bucket = it.mpBucket;
            do {
                AudioPrimitive* p = node->mpValue;
                if (p) {
                    p->vfn0();
                    p->vfn1();
                }
                node = node->mpNext;
                while (node == 0) {
                    ++bucket;
                    node = *bucket;
                }
            } while (node != end);
        }
        return;
    }
    case 0x4837905:
        mFlag1fc = (mFlag1fc == 0);
        return;
    case 0x6df5822d: {
        uint32_t i = mIndex200;
        mPoly[1] = mPoly[6 + i];
        mPoly[0] = mPoly[3 + i];
        mPoly[3] = mPoly[12 + i];
        mPoly[2] = mPoly[9 + i];
        return;
    }
    case 0x5ac702f0:
        m15bc40 = (v != 0.0f);
        return;
    }
}

// @ 0x00a439b0
void SP::cSystemTuning::ApplyPolyphonySettings() {
    EAPDSystemTuning* const sys = EAPDSystemTuning::GetSingletonPtr();
    if (sys) {
        for (PrimMapIter it = mPolyphony.begin(), itEnd = mPolyphony.end(); it != itEnd; ++it) {
            const uint32_t id = it->mKey;
            sys->vfn17(id, it->mpValue->vfn7());
        }
    }
}

// @ 0x00a43a50
namespace SP { namespace Audio {
bool cAudioSystem::ReadTuningValues(const EA::ResourceMan::Key* key)
{
    if (!((::Sys_s00a2_90b0*)this)->ReadTuningValues((Key12 const*)key)) return false;
    if (key->mGroup == gTuningGroupID) AddSymbolList(key->mInstance);
    if (mSystem.mpEventModifier.mpObject) ((SP::Audio::SoundPlayer_00a45130*)mSystem.mpEventModifier.mpObject)->ReadTuningValues((const ::ResourceKey*)key);
    ((SP::cSystemTuning*)this)->ReadPolyphonyCounters();
    mSystem.mTuneA = 0.0f;
    mpTuningReader->ReadFloatById(0xdacee1bd, &mSystem.mTuneA);
    mSystem.mTuneB = 0.01f;
    mpTuningReader->ReadFloatById(0x1c05b1a7, &mSystem.mTuneB);
    EAPDSystem* sys = EAPDSystem::GetSingletonPtr();
    if (sys) {
        sys->SetValue5(mSystem.mTuneA);
        sys->SetValue6(mSystem.mTuneB);
    }
    return true;
}
}} // namespace SP::Audio

struct AudioObject_00a43d30 {
    virtual ~AudioObject_00a43d30();
    int mnRefCount;   // +0x04
    void AddRef() { ++mnRefCount; }
    int Release()
    {
        const int count = mnRefCount-- - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return count;
    }
};
struct AudioCache_00a43d30 : AudioObject_00a43d30 {
    uint8_t mData[0x72c];
    AudioCache_00a43d30();   // 0x00a3c970
    void Initialise();   // 0x00a3c710
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
struct AudioPreferences_00a43d30 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    int m04;
    AudioPreferences_00a43d30();   // 0x00a41000
    void Initialise();   // 0x00a41010
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
template <typename T>
static inline void SetReference_00a43d30(T*& reference, T* object)
{
    if (object != reference) {
        T* const old = reference;
        if (object)
            object->AddRef();
        reference = object;
        if (old)
            old->Release();
    }
}
static inline bool GetUIntProperty_00a43d30(unsigned int id, unsigned int& value)
{
    PropertyValue* property;
    if (gpAppPreferences && gpAppPreferences->GetProperty(id, &property) && property->mType == 10) {
        value = *((EA::Variant*)property)->GetUint32();
        return true;
    }
    return false;
}
static inline bool GetBoolProperty_00a43d30(unsigned int id, bool& value)
{
    PropertyValue* property;
    if (gpAppPreferences && gpAppPreferences->GetProperty(id, &property) && property->mType == 1) {
        value = *property->GetBool();
        return true;
    }
    return false;
}
struct AudioEngineBase_00a43d30 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void SetProperty(unsigned int id, float value);   // +0xfc
};
struct AudioEngineHandler_00a43d30 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void AddRef();   // +0x08
    virtual void Release();   // +0x0c
    uint8_t m08[0x8e];
    bool mbSilent;   // +0x96
    uint8_t m97[2];
    bool mbPropertyBool;   // +0x99
    uint8_t m9a[0x162];
    bool mbVerboseAudio;   // +0x1fc
    unsigned int mnSampleRate;   // +0x200
    uint8_t m204[0x15b570];
    bool mbNoSampleCache;   // +0x15b774
    uint8_t m15b775[0x4a3];
};
struct AudioEngineSystem_00a43d30 {
    virtual bool Initialise(EA::CommandLine* commandLine);   // +0x15bc18
};
struct AudioEngineModel_00a43d30 {
    virtual void Slot0();   // +0x15bc1c
};
struct AudioEngine_00a43d30;
struct AudioListener_00a43d30 {
    Server* mpServer;   // +0x00
    AudioEngineHandler_00a43d30* mpHandler;   // +0x04
    const unsigned int* mpMessages;   // +0x08
    unsigned int mnCount;   // +0x0c
    int mnPriority;   // +0x10
    void Set(Server* server, AudioEngineHandler_00a43d30* handler, const unsigned int* messages, unsigned int count, int priority)
    {
        mpServer = server;
        mpHandler = handler;
        mpMessages = messages;
        mnCount = count;
        mnPriority = priority;
        if (server && handler) {
            for (unsigned int i = 0; i < count; ++i)
                server->AddHandler((EA::Messaging::IHandler*)handler, messages[i]);
        }
    }
    void Clear()
    {
        if (mpServer) {
            Server* const server = mpServer;
            mpServer = 0;
            Msg_RemoveHandler(server, mpHandler, mpMessages, mnCount, mnPriority);
        }
    }
};
struct AudioEngine_00a43d30 : AudioEngineBase_00a43d30, AudioEngineHandler_00a43d30, AudioEngineSystem_00a43d30, AudioEngineModel_00a43d30 {
    AudioListener_00a43d30 mListener;   // +0x15bc20
    uint8_t m15bc34[0xb0];
    AudioCache_00a43d30* mpCache;   // +0x15bce4
    AudioPreferences_00a43d30* mpPreferences;   // +0x15bce8
    uint8_t m15bcec[0x23c];
    int mDirectory;   // +0x15bf28
    virtual bool Initialise(EA::CommandLine* commandLine);
};
static inline void SetAudioEngine_00a43d30(AudioEngine_00a43d30* engine)
{
    if (gpAudioSystem)
        ((AudioEngine_00a43d30*)gpAudioSystem)->Release();
    gpAudioSystem = (cAudioSystem*)engine;
    if (gpAudioSystem)
        ((AudioEngine_00a43d30*)gpAudioSystem)->AddRef();
}
// @ 0x00a43d30
bool AudioEngine_00a43d30::Initialise(EA::CommandLine* pCommandLine)
{
    wchar_t appPath[0x104];
    EA::IO::FilePath filePath;
    ((EA::IO::FilePath_s0093_0180*)&filePath)->SetPath((*pCommandLine)[0].c_str());
    ((EA::IO::FilePath_s0093_0180*)&filePath)->GetDriveAndDirectory(appPath, 0x104);
    EA::IO::EnsureTrailingPathSeparator(appPath, -1);
    const wchar_t* pathEnd = appPath;
    while (*pathEnd)
        ++pathEnd;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mDirectory)->assign(appPath, appPath + (pathEnd - appPath));

    if (pCommandLine->FindSwitch(L"nosamplecache", false, 0, 0) != -1)
        mbNoSampleCache = true;
    if (pCommandLine->FindSwitch(L"verboseaudio", false, 0, 0) != -1)
        mbVerboseAudio = true;

    unsigned int channelMode;
    if (GetUIntProperty_00a43d30(0x49d4c74d, channelMode)) {
        switch (channelMode) {
        case 4:
            SetProperty(0x435b383, 2.0f);
            break;
        case 5:
            SetProperty(0x435b383, 3.0f);
            break;
        default:
            SetProperty(0x435b383, 1.0f);
            break;
        }
    } else if (pCommandLine->FindSwitch(L"mono", false, 0, 0) != -1) {
        SetProperty(0x435b383, 0.0f);
    } else if (pCommandLine->FindSwitch(L"stereo", false, 0, 0) != -1) {
        SetProperty(0x435b383, 1.0f);
    } else if (pCommandLine->FindSwitch(L"4.0", false, 0, 0) != -1) {
        SetProperty(0x435b383, 2.0f);
    } else if (pCommandLine->FindSwitch(L"5.1", false, 0, 0) != -1) {
        SetProperty(0x435b383, 3.0f);
    }

    if (pCommandLine->FindSwitch(L"silent", false, 0, 0) != -1)
        mbSilent = true;

    mnSampleRate = GetConfigManager()->GetValue(0x7d8ed666);
    GetBoolProperty_00a43d30(0x899eb157, mbPropertyBool);

    if (!((System_s00a2_4e10*)this)->Init())
        return false;

    SetAudioEngine_00a43d30(this);

    mListener.Set(EA::Messaging::GetServer(), this, kanAudioMessageIDs, 15, 0);

    SetReference_00a43d30(mpCache, new ("Audio") AudioCache_00a43d30());
    mpCache->Initialise();

    if (pCommandLine->FindSwitch(L"nodefaultvox", false, 0, 0) != -1)
        SetGlobalProperty(0x5ac702f0, 0.0f);

    SetReference_00a43d30(mpPreferences, new ("Audio") AudioPreferences_00a43d30());
    mpPreferences->Initialise();

    AudioEngineModel_00a43d30* const model = this;
    GetModelManager()->SetListener(model);
    return true;
}

// @ 0x00a449a0
void EapdSystemData::Play(const EapdGroupParam* pGroup)
{
    unsigned int key = (unsigned int)pGroup;
    GroupMap::iterator it = mGroups.find(&key);
    if (!mGroups.isEnd(it))
        return;

    key = 0;
    if (!pGroup)
        return;
    IConfigurationVtbl* pConfig = pGroup->mpConfig;
    if (!pConfig)
        return;
    if (!pConfig->GetString(0x4a5b8d2, &key))
        return;

    void* pSound = (void*)(unsigned int)*GetSoundHandle(key);
    EA::Audio::AudioAT* pAudioAT = EA::Audio::GetAudioAT();
    int nVoice = pAudioAT ? pAudioAT->GetVoiceHandle() : 0;
    Start3dSoundByName_00571f80(pSound, nVoice, pGroup->mPosition.x, pGroup->mPosition.y,
                       pGroup->mPosition.z);

    Playing playing;
    playing.mpGroup = (void*)pGroup;
    playing.mpSound = pSound;
    playing.mnVoice = nVoice;
    mGroups.insertPlaying(playing, GroupMap::FalseTag());
}

// eastl hashtable find (0x00685f30, matched via match/synth/eastl_hashtable_find_u32) with its body
// visible, noinline, so cl knows it touches only *out: PlayOrStop then reuses the dead param homes.
__declspec(noinline) void GroupMap::FindVis(iterator* out, const unsigned int& key)
{
    const unsigned int c = mnBucketCount;
    Node** const pb = mpBucketArray;
    const unsigned int n = key % c;
    Node* p = pb[n];
    for (; p; p = p->mpNext)
        if (key == p->mnName)
            break;
    if (p) { out->mpNode = p; out->mpBucket = pb + n; }
    else   { out->mpNode = pb[c]; out->mpBucket = pb + c; }
}

// @ 0x00a44a80
void EapdSystemData::PlayOrStop(const EapdGroupParam* pGroup, bool bStart)
{
    unsigned int key = (unsigned int)pGroup;
    GroupMap::iterator it;
    mGroups.FindVis(&it, key);
    if (bStart) {
        if (!mGroups.isEnd(it))
            return;
        unsigned int nSoundName = 0;
        if (!pGroup)
            return;
        IConfigurationVtbl* pConfig = pGroup->mpConfig;
        if (!pConfig)
            return;
        if (!pConfig->GetString(0x4a5b8d2, &nSoundName))
            return;

        void* pSound = (void*)(unsigned int)*GetSoundHandle(nSoundName);
        int nVoice = FUN_00a34e90();

        Playing playing;
        playing.mpGroup = (void*)pGroup;
        playing.mpSound = pSound;
        playing.mnVoice = nVoice;
        mGroups.insertPair(playing);

        Start3dSoundByName_00571f80(pSound, nVoice, pGroup->mPosition.x, pGroup->mPosition.y,
                           pGroup->mPosition.z);
    } else {
        if (mGroups.isEnd(it))
            return;
        GroupMap::Node* pNode = it.mpNode;
        if (pNode->mpGroup) {
            ReleaseGroupRef(pNode->mpGroup, 0);
            void* pGroupRef = pNode->mpGroup;
            EA::Audio::AudioAT* pAudioAT = EA::Audio::GetAudioAT();
            if (pAudioAT)
                pAudioAT->SetGroupActive(pGroupRef);
        }
        mGroups.erase(it);
    }
}

// @ 0x00a441b0
void EapdSystemData::Remove(unsigned int name)
{
    unsigned int key = name;
    GroupMap::iterator it = mGroups.find(&key);
    if (!mGroups.isEnd(it)) {
        if (it.mpNode->mpGroup) {
            ReleaseGroupRef(it.mpNode->mpGroup, 0);
            void* pGroup = it.mpNode->mpGroup;
            EA::Audio::AudioAT* pAudioAT = EA::Audio::GetAudioAT();
            if (pAudioAT)
                pAudioAT->SetGroupActive(pGroup);
        }
        mGroups.erase(it);
    }
}

// @ 0x00a44230
void EapdSystemData::SetListener(const EapdGroupParam* pGroup)
{
    unsigned int key = (unsigned int)pGroup;
    GroupMap::iterator it = mGroups.find(&key);
    if (!mGroups.isEnd(it)) {
        EA::Audio::AudioSetListener3(it.mpNode->mpGroup, pGroup->mPosition.x,
                                     pGroup->mPosition.y, pGroup->mPosition.z);
    }
}

// The value of a curve at x, linear between its points
static __forceinline float Interpolate(float* const& pValues, const int& nValues, double x)
{
    double dIntPart;
    const double dFraction = modf(x, &dIntPart);
    const int nIndex = (int)dIntPart;
    if (nIndex < nValues - 1)
        return (float)(pValues[nIndex] + (pValues[nIndex + 1] - pValues[nIndex]) * dFraction);
    return pValues[nValues - 1];
}

// @ 0x00a44290
float EapdSystemData::GetCurveValue(unsigned int name)
{
    SoundMap& map = mCurves;
    SoundMap::Node* pNode;
    {
        const SoundMap::iterator it = map.find(&name);
        pNode = it.mpNode;
    }
    if (pNode == map.mpBucketArray[map.mnBucketCount])
        return 0;
    if (!pNode->mpConfig)
        return 0;
    float* pValues;
    int nValues;
    if (!SP::GetPropertyAsFloatArray(pNode->mpConfig, 0xe888e2af, &nValues, &pValues))
        return 0;
    float fValue = Interpolate(pValues, nValues, (EA::Audio::GetCurrentVolume() - pNode->mf10) * pNode->mf18);
    if (pNode->mf20 != 0)
        fValue *= pNode->mf20;
    if (pNode->mf1c != 0)
        fValue = (float)pow(fValue, pNode->mf1c);
    return fValue;
}

// @ 0x00a443c0
SoundMap::iterator SoundMap::erase(iterator i)
{
    iterator iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    Node* pNode = i.mpNode;
    Node* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        Node* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    if (SP::cPropertyList* const p = pNode->mpConfig)
        p->Release();
    operator delete(pNode);
    --mnElementCount;
    return iNext;
}

// @ 0x00a44440
bool cAudioSystem::ShutdownSystem()
{
    AudioEngine_00a43d30* const engine = (AudioEngine_00a43d30*)this;
    if (GetModelManager()) {
        AudioEngineModel_00a43d30* const model = engine;
        GetModelManager()->ClearListener(model);
    }

    engine->mListener.Clear();

    if (engine->mpCache) {
        ((cListener_s00a3_af80*)engine->mpCache)->Shutdown();
        SetReference_00a43d30(engine->mpCache, (AudioCache_00a43d30*)0);
    }

    ::CheatManager* pCheats = GetCheatManager();
    if (pCheats) {
        pCheats->Execute(gpCheatInvulnerable);
        pCheats->Execute(gpCheatAllPowerups);
        pCheats->Execute(gpCheatUsermusic);
    }

    if (mSystem.mpMixModeManager) {
        mSystem.mpMixModeManager->v0c();
        mSystem.mpMixModeManager = 0;
    }
    SetReference_00a43d30(mSystem.mpGroupHandle, (IVirtualRelease*)0);
    mSystem.mPlaying.clear();

    ((Sys*)this)->Shutdown();

    SetAudioEngine_00a43d30(0);
    return true;
}

// @ 0x00a445a0
bool cAudioSystem::InitCurve(void* pCurveData, int nDefault, int nCurve, void* pConfiguration, const cSPVector3* pPosition)
{
    CurveData* pCurve = (CurveData*)pCurveData;
    IConfigurationVtbl* pConfig = (IConfigurationVtbl*)pConfiguration;
    pCurve->mn14 = nDefault;
    pCurve->mn18 = nCurve;
    pConfig->GetProperty(0x12d2a4d4, &pCurve->mbEnabled);
    pConfig->GetProperty(0x6dd08218, &pCurve->mbFlag1);
    pConfig->GetProperty(0xba134192, &pCurve->mbFlag2);

    if (pCurve->mbEnabled) {
        if (!pConfig->GetFloat(0xf616b72, &pCurve->mf08))
            return false;
        if (!pConfig->GetFloat(0x3593710, &pCurve->mf04))
            return false;
        if (!pPosition)
            return false;

        int nListener = 0;
        pConfig->GetInt(0xed1f36d5, &nListener);
        cSPVector3* pListenerPos = EA::Audio::GetAudioAT()->GetListener(nListener);

        cSPVector3 diff(pPosition->x - pListenerPos->x, pPosition->y - pListenerPos->y, pPosition->z - pListenerPos->z);
        float fDistance = fabs(sqrt(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z));

        if (!pCurve->mbFlag1 && fDistance > pCurve->mf04)
            return false;

        float fGain = 1.0f;
        pConfig->GetFloat(0x2406a047, &fGain);
        float fOutputScale = 1.0f;
        pConfig->GetFloat(0x25df0108, &fOutputScale);

        float fValue;
        if (pCurve->mf08 > fDistance || fGain == 0.0f) {
            fValue = 1.0f;
        } else if (fDistance > pCurve->mf04) {
            fValue = 0.0f;
        } else {
            EA::Audio::ResponseCurve response;
            response.InitFromConfiguration((::EA::Audio::IConfiguration*)pConfig, 0x1e4db1eb);
            float fOffset = fDistance - pCurve->mf08;
            float fRange = pCurve->mf04 - pCurve->mf08;
            fValue = response.GetOutputValue(fOffset / fRange);
        }
        pCurve->mf0c = fValue * fOutputScale;
    }

    pCurve->mf10 = 1.0f;
    pConfig->GetFloat(0x393f7f7d, &pCurve->mf10);
    pCurve->mn1c = 1;
    pConfig->GetInt(0xd9ec19d6, &pCurve->mn1c);
    pCurve->mn24 = 0xee8347b0;
    pConfig->GetUInt(0x7f28acc, &pCurve->mn24);
    pCurve->mn28 = AddPolyphonyCount(nDefault, 0);
    pCurve->mn2c = 2;
    pConfig->GetInt(0xbaf7f4f9, &pCurve->mn2c);
    pConfig->GetInt(0x51997db2, &pCurve->mn3c);
    if (pCurve->mn3c == 0) {
        unsigned int nDefinition;
        if (GetSoundDefinition(pCurve->mn14, &nDefinition) && nDefinition == 0x22d2c83)
            pCurve->mn3c = 0xa852cbd1;
    }
    pConfig->GetUInt(0x701ed91e, &pCurve->mn20);
    if (pCurve->mn20 == 0)
        pCurve->mn20 = nDefault;
    pCurve->mn30 = -1;
    if (pCurve->mn3c != 0xa852cbd1) {
        EA::ResourceMan::Key key(pCurve->mn20, 0x3055f61, 0x21407ee);
        if (FindSoundInstance(&key.mInstance)) {
            EA::AutoRefCount<IVirtualRelease> pInstance;
            if (GetSoundInstance(&key.mInstance, (void**)&pInstance.mpObject))
                pCurve->mn30 = ((SoundInstance*)pInstance.mpObject)->mnHandle;
        } else {
            pCurve->mn30 = StartSoundDefinition(pCurve->mn20);
        }
    }
    return true;
}

// The dispatcher gets the +0x004 handler subobject in ECX and reads these
// fields at displacements from it (not from the engine base).  A local view
// keeps those same displacements without a second definition of a header class.
struct HandlerMessageView {
    void*   mpVtbl;                                   // +0x00
    uint8_t mReserved04[0x93 - 0x04];                 // +0x04
    uint8_t mb93;                                     // +0x93
    uint8_t mb94;                                     // +0x94
    uint8_t mReserved95[0x15bc14 - 0x95];             // +0x95
    void*   mpVtbl15bc14;                             // +0x15bc14
    uint8_t mReserved15bc18[0x15bc3d - 0x15bc18];     // +0x15bc18
    uint8_t mbFlag15bc3d;                             // +0x15bc3d
    uint8_t mReserved15bc3e[0x15bc70 - 0x15bc3e];     // +0x15bc3e
    void*   mp15bc70;                                 // +0x15bc70
};

// @ 0x00a44bb0
bool HandlerRC::HandleMessage(uint32_t msgId, int* pData)
{
    cAudioSystem* pSys = Owner();
    HandlerMessageView* pView = (HandlerMessageView*)this;
    switch (msgId) {
    case 0x1ee1006:
    case 0x1ee100e:
        if (pView->mbFlag15bc3d)
            pView->mb94 = 0;
        break;
    case 0x1ee1007:
    case 0x1ee1008:
    case 0x1ee100f:
        if (pView->mbFlag15bc3d)
            pView->mb94 = 1;
        break;
    case 0xf62ade: {
        AudioMessage msg(0x2b0c259);
        msg.mnValue08 = pData[2];
        msg.mnValue10 = pData[4];
        msg.mnValue18 = pData[6];
        msg.mnHasFlags |= 7;
        Server* srv = EA::Messaging::GetServer();
        srv->MessageSend(0x2b0c259, &msg, 0);
        if (pView->mp15bc70)
            ((IHandler6*)pView->mp15bc70)->OnLocaleChanged();
        pSys->V38(0x436201e);
        pSys->V40(0x4362059, msg.mnValue08);
        pSys->V40(0x4362049, msg.mnValue10);
        pSys->V40(0x3475385, msg.mnValue18);
        pSys->V58();
        msg.mpVtbl = vtbl_cLocaleChangeMessage;
        break;
    }
    case 0x279a5da:
        pSys->mSystem.mpCurrentContext = (void*)1;
        pSys->V38(0x43390fd);
        pSys->V40(0x433911b, 1);
        pSys->V58();
        break;
    case 0x279a67c: {
        union { void (cAudioSystem::*pmf)(void*); void (__thiscall *pf)(void*, void*); } u;
        u.pmf = &cAudioSystem::SetCurrentContext;
        u.pf(this, (void*)2);
        break;
    }
    case 0x279a680: {
        union { void (cAudioSystem::*pmf)(void*); void (__thiscall *pf)(void*, void*); } u;
        u.pmf = &cAudioSystem::SetCurrentContext;
        u.pf(this, (void*)3);
        break;
    }
    case 0x44edd9a:
        if (pView->mbFlag15bc3d)
            pView->mb93 = 1;
        break;
    case 0x44edd9c:
        if (pView->mbFlag15bc3d)
            pView->mb93 = 0;
        break;
    case 0x6e0aae1: {
        typedef void (__thiscall *V04Fn)(void*);
        (*(V04Fn*)(*(char**)pSys + 4))(pSys);
        char tmp[0x34];                     // an EA::CommandLine
        void* p = EA_CommandLine_ctor(tmp);
        typedef void (__thiscall *InitFn)(void*, int);
        (*(InitFn*)(*(char**)&pView->mpVtbl15bc14 + 4))(&pView->mpVtbl15bc14, (int)p);
        EA_CommandLine_dtor(tmp);
        Server* srv = (Server*)SP_MessageServer();
        srv->MessageSend(0x578f803, 0, 0);
        break;
    }
    default:
        break;
    }
    return SystemHandleMessage(msgId, pData);
}

// @ 0x00a44e80
void cAudioSystem::RegisterCurve(uint32_t key)
{
    AudioHashTable& t = mCurves;
    {
        AudioHashIterator it = t.hashFind(key);
        if (it.mpNode != t.end().mpNode)
            return;
    }
    t.insert(CurveMapValue(key, CurveState()), AudioFalseTag());
}

// @ 0x00a44f70
void cAudioSystem::UnregisterCurve(int key)
{
    AudioHashTable& t = mSystem.mPlaying;
    AudioHashIterator it;
    t.hashFind(&it, &key);
    if (it.mpNode != t.mpBucketArray[t.mnBucketCount]) {
        t.eraseTo(&it, it);
    }
}

// @ 0x00a44fc0 ??0?$FixedHashMap@$0BE@$0BA@$0BF@U?$HashTable@$0BE@$0BA@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<20, 16>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a450c0
FixedString::FixedString(const char* p, int len) : FixedStringBase(mBuf)
{
    mpCapEnd = mpLocal + 0x80;
    mpBegin  = mpEnd = mpLocal;
    *mpBegin = 0;
    ((eastl::String8*)this)->assignRange(p, p + len);
}


template <typename T>
struct Ref_00a45130 {
    T* mpObject;
    Ref_00a45130& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct KeyList_00a45130 {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    int mAllocator[2];
    KeyList_00a45130() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyList_00a45130()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct KeyFilter_00a45130 {
    virtual bool IsMatch(const EA::ResourceMan::Key& key) = 0;
    ~KeyFilter_00a45130() {}
};
struct TypeFilter_00a45130 : KeyFilter_00a45130 {
    unsigned int mnType;   // +0x04
    TypeFilter_00a45130(unsigned int type) : mnType(type) {}
    virtual bool IsMatch(const EA::ResourceMan::Key& key);
};
struct KeyManager_00a45130 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void GetKeyList(KeyList_00a45130* list, KeyFilter_00a45130* filter, int flags);   // +0x38
};
struct SoundPlayer_00a45130 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    int mData[0xd];
    SoundPlayer_00a45130();   // 0x00a398d0
    void Initialise() { ((SP::Audio::SoundPlayer_00a45130*)this)->Initialise(); }  // 0x00a3a180
};
struct Voices_00a45130 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void AddRef();   // +0x24
    virtual void Release();   // +0x28
    int mData[0xa];
    Voices_00a45130();   // 0x00a465b0
    void Initialise();   // 0x00a466d0
};
struct FactoryCount_00a45130 {
    long mValue;
    FactoryCount_00a45130() { _InterlockedExchange(&mValue, 0); }
};
struct FactoryBase_00a45130 {
    FactoryCount_00a45130 mRefCount;   // +0x04
    FactoryBase_00a45130() {}
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
};
struct EapdFactory_00a45130 : FactoryBase_00a45130 {
    EapdFactory_00a45130() {}
    static void* operator new(size_t size, const char* name) { return ZoneObject_operator_new6((int)size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
    virtual void Slot0();
};
struct SocketHandler_00a45130 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Start();   // +0x24
};
struct SocketOwner_00a45130 {
    virtual void OwnerSlot0();
    int m04;
};
struct DebugSocket_00a45130 : SocketOwner_00a45130, SocketHandler_00a45130 {
    int mData[0x1e];
    DebugSocket_00a45130();   // 0x0094e920
};
struct FactoryRegistry_00a45130 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void RegisterFactory(int enable, EapdFactory_00a45130* factory, int flags);   // +0x44
};
struct EapdOptions_00a45130 {
    int mnVoices;
    int mnChannels;
    int mnStreams;
    int mnEvents;
    int mnCallbacks;
    int mnHeapSize;
    bool mbThread;
    int m1c;
    bool mbMixer;
    int mnGroups;
    Voices_00a45130* mpVoices;
    int m2c;
    unsigned int (*mpConvertSymbol)(const char* name);
    int m34;
    int m38;
    int m3c;
};

struct EapdSystem_00a45130 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void SetLevel(float level);   // +0x14
    virtual void SetRate(float rate);   // +0x18
};
typedef void (*SoundConstructor_00a45130)();
struct SymbolNode_00a45130 {
    unsigned int mnKey;
    SoundConstructor_00a45130 mpValue;
    SymbolNode_00a45130* mpNext;
};
struct SymbolIterator_00a45130 {
    SymbolNode_00a45130* mpNode;
    SymbolNode_00a45130** mpBucket;
    explicit SymbolIterator_00a45130(SymbolNode_00a45130** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    SymbolIterator_00a45130(const SymbolIterator_00a45130& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
};
struct SymbolPair_00a45130 {
    unsigned int first;
    SoundConstructor_00a45130 second;
    SymbolPair_00a45130(const unsigned int& key, SoundConstructor_00a45130 value) : first(key), second(value) {}
};
struct SymbolResult_00a45130 {
    SymbolIterator_00a45130 first;
    bool second;
    SymbolResult_00a45130(const SymbolResult_00a45130& other) : first(other.first), second(other.second) {}
};
struct SymbolFalse_00a45130 {
    uint8_t mValue;
    SymbolFalse_00a45130() : mValue(0) {}
};
struct SymbolMap_00a45130 {
    int mFunctors;
    SymbolNode_00a45130** mpBuckets;   // +0x04
    unsigned int mnBucketCount;   // +0x08
    int mRest[5];
    __declspec(noalias) SymbolIterator_00a45130 DoFind(const unsigned int& key);   // 0x00645ed0
    SymbolIterator_00a45130 find(unsigned int key) { return DoFind(key); }   // 0x00645ed0
    SymbolResult_00a45130 DoInsertValue(const SymbolPair_00a45130& value, SymbolFalse_00a45130);   // 0x00a26ce0
    SymbolResult_00a45130 insert(const SymbolPair_00a45130& value) { return DoInsertValue(value, SymbolFalse_00a45130()); }
    SymbolIterator_00a45130 end() { return SymbolIterator_00a45130(mpBuckets + mnBucketCount); }
    SoundConstructor_00a45130& operator[](unsigned int key)
    {
        {
            const SymbolIterator_00a45130 it = find(key);
            if (it.mpNode != end().mpNode)
                return it.mpNode->mpValue;
        }
        return insert(SymbolPair_00a45130(key, 0)).first.mpNode->mpValue;
    }
};
struct AudioEngineAT_00a45130 {
    uint8_t m00[0x118a78];
    SymbolMap_00a45130 mConstructors;   // +0x118a78
    uint8_t m118a98[0x4319c];
    void* mpAllocator;   // +0x15bc34
    uint8_t m15bc38[0x40];
    Ref_00a45130<SoundPlayer_00a45130> mpPlayer;   // +0x15bc78
    Ref_00a45130<EapdFactory_00a45130> mpFactory;   // +0x15bc7c
    Ref_00a45130<Voices_00a45130> mpVoices;   // +0x15bc80
    uint8_t m15bc84[0x54];
    float mfLevel;   // +0x15bcd8
    float mfRate;   // +0x15bcdc
    Ref_00a45130<DebugSocket_00a45130> mpSocket;   // +0x15bce0
    bool InitBase();   // 0x00a31170
    void AddSymbolList(unsigned int id);   // 0x00a43580
    bool InitAT();
};
// @ 0x00a45130
bool AudioEngineAT_00a45130::InitAT()
{
    if (!InitBase())
        return false;

    KeyList_00a45130 keys;
    TypeFilter_00a45130 filter(g_resourceGroupId);
    ((KeyManager_00a45130*)EA_ResourceMan_GetManager())->GetKeyList(&keys, &filter, 0);
    for (EA::ResourceMan::Key *key = keys.mpBegin, *end = keys.mpEnd; key != end; ++key)
        AddSymbolList(key->mInstance);

    mpPlayer = new ("Audio", 0, 0, 0, 0) SoundPlayer_00a45130();
    mpPlayer->Initialise();

    mConstructors[0x1a527db] = (SoundConstructor_00a45130)&ConstructcEmitterSndPlayer;
    mConstructors[0x22d2c83] = (SoundConstructor_00a45130)&ConstructcEmitterEAPD;
    mConstructors[0x7c05b331] = (SoundConstructor_00a45130)&::ConstructcEmitterModelSound;

    mpVoices = new ("Audio", 0, 0, 0, 0) Voices_00a45130();
    mpVoices->Initialise();

    EapdOptions_00a45130 options;
    options.mnVoices = 0x80;
    options.mnChannels = 0x400;
    options.mnStreams = 0x80;
    options.mnEvents = 0x100;
    options.mnCallbacks = 0x100;
    options.mnHeapSize = 0x2000;
    options.mbThread = true;
    options.m1c = 0;
    options.mnGroups = 0x20;
    options.mpVoices = mpVoices.mpObject;
    options.m2c = 0;
    options.m38 = 0;
    options.m3c = 0;
    options.m34 = 0;
    options.mpConvertSymbol = &SP::Audio::StaticConvertSymbolToId;
    options.mbMixer = true;
    if (!CreateEapdSystem(&mpAllocator, options))
        return false;
    EapdSystem_00a45130* const system = (EapdSystem_00a45130*)EAPDSystem::GetSingletonPtr();
    if (system == 0)
        return false;
    system->SetLevel(mfLevel);
    system->SetRate(mfRate);
    Pixie_Register();
    SP_Audio_Mixer_Register();
    SP_Audio_Trixie_Register();
    SendGame_Register();

    mpFactory = new ("Audio") EapdFactory_00a45130();
    ((FactoryRegistry_00a45130*)Eapd_Debug_ObjectError())->RegisterFactory(1, mpFactory, 0);

    mpSocket = new ("Audio", 0, 0, 0, 0) DebugSocket_00a45130();
    mpSocket->Start();
    return true;
}

// AutoRefCount::AsPPVoidParam: releases the object, then gives its address to be filled in
static __forceinline void** AsParam(NodeObject*& p)
{
    if (p) {
        NodeObject* const pOld = p;
        p = 0;
        pOld->Release();
    }
    return (void**)&p;
}

// Reads a property of the given type, leaving the value alone when it is missing
static __forceinline void ReadUint(NodeObject* p, uint32_t id, uint32_t& value)
{
    PropertyValue* prop;
    if (p && p->GetProperty(id, (void**)&prop) && prop->mType == 10)
        value = *((EA::Variant*)prop)->GetUint32();
}

static __forceinline void ReadFloat(NodeObject* p, uint32_t id, float& value)
{
    PropertyValue* prop;
    if (p && p->GetProperty(id, (void**)&prop) && prop->mType == 0xd)
        value = *((EA::Variant*)prop)->GetFloat();
}

// @ 0x00a45610
void cAudioSystem::UpdateCurve(int a, int b)
{
    AudioHashTable& t = mSystem.mPlaying;
    AudioHashIterator it;
    t.hashFind(&it, &a);
    SoundNode* const node = (SoundNode*)it.mpNode;
    if (node != (SoundNode*)t.mpBucketArray[t.mnBucketCount]) {
        node->mValue08 = b;
        node->mTimestamp10 = FUN_00a41fc0();
        const EA::ResourceMan::Key key(node->mValue08, 0xb1b104, 0x61ad433);
        if (Eapd_Debug_ObjectError()->CreateObject((int*)&key, AsParam(node->mpObject), 0, 0, 0, 0)) {
            uint32_t n = 0x46;
            ReadUint(node->mpObject, 0x332c289d, n);
            node->mRate = 1.0f / (n * 0.001f);
            ReadFloat(node->mpObject, 0xf61ba344, node->mPitch);
            ReadFloat(node->mpObject, 0xce5935c5, node->mVolume);
        } else
            UnregisterCurve(a);
    }
}

// @ 0x00a45780
struct cSystem {
    void DoCommandMainThread(void* cmdRaw);
};

void cSystem::DoCommandMainThread(void* cmdRaw)
{
    cAudioSystem* self = (cAudioSystem*)this;
    CommandHelper* cmd = (CommandHelper*)cmdRaw;
    uint32_t type = ((int)((::cSPUILayeredObject*)cmd)->GetWindow());
    switch (type) {
    case 0x3a0fcce: {
        uint32_t key;
        if (((EA::Audio::Command_s00a0_f350*)cmd)->GetUint32(0x3475385, &key)) {
            AudioHashTable& t = self->mSystem.mPlaying;
            void* pNode;
            {
                AudioHashIterator it;
                t.hashFind(&it, &key);
                pNode = it.mpNode;
            }
            if (pNode != t.mpBucketArray[t.mnBucketCount]) {
                uint32_t sub, val;
                ((EA::Audio::Command_s00a0_f350*)cmd)->GetUint32(0x3a0fce5, &sub);
                ((EA::Audio::Command_s00a0_f350*)cmd)->GetUint32(0x39e3c9f, &val);
                switch (sub) {
                case 0x3a0fd6e:
                    self->UnregisterCurve((int)key);
                    break;
                case 0x617208b:
                    self->UpdateCurve((int)key, (int)val);
                    break;
                }
            }
        }
        break;
    }
    case 0x40fdf2f: {
        cEapdMessage msg;
        msg.mCommand = 0;
        Server* srv = EA::Messaging::GetServer();
        if (srv) {
            if (msg.Init((Command*)cmd)) {
                srv->MessageSend(0x41638ca, &msg, 0);
                ((System_s00a3_1f20*)self)->DoCommandMainThread((EA::Audio::Command_s00a3_1f20*)cmdRaw);
                return;
            }
        }
        break;
    }
    }
    ((System_s00a3_1f20*)self)->DoCommandMainThread((EA::Audio::Command_s00a3_1f20*)cmdRaw);
}

extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)

// htons
static __forceinline uint16_t Swap16(const uint16_t& x) { return (uint16_t)((x << 8) | (x >> 8)); }

// An IPv4 address in the space of a sockaddr_in6; the port is in network order
struct SocketAddress {
    uint16_t mFamily;
    uint16_t mPort;
    uint32_t mAddress;
    uint32_t mReserved[5];
    SocketAddress(uint32_t a, uint16_t p) : mFamily(2), mPort(p), mAddress(a) {}
};

// @ 0x00a458b0
void cAudioSystem::SendUDPMessage(char* hostPort, char* msg)
{
    DatagramSocketObj* const pSocket = mSystem.mpSocket;
    if (!pSocket)
        return;
    char* const colon = strchr(hostPort, ':');
    if (!colon || colon == hostPort || !colon[1])
        return;
    FixedString str(hostPort, colon - hostPort);
    const uint32_t nAddress = Sockets_LookupName(str.mpBegin, -1);
    const SocketAddress address(nAddress, Swap16((uint16_t)atol(colon + 1)));
    mSystem.mpSocket->mSub80.SendTo(msg, strlen(msg), (void*)&address, 0);
}

struct Zero_00a459d0 {
    float x, y, z;
    Zero_00a459d0(const Zero_00a459d0& other) : x(other.x), y(other.y), z(other.z) {}
};
extern const Zero_00a459d0 gZeroVector_00a459d0;            // 0x0166f130
// The interfaces the audio system holds: only the slot that drops a reference matters here.
struct Object_00a459d0 {
    virtual int AddRef();
    virtual int Release();         // +0x04
};
struct Handler8_00a459d0 {
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();         // +0x08
};
struct VoiceManager_00a459d0 {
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
    virtual int Release();         // +0x28
};
struct Socket_00a459d0 {
    int mHeader[2];
    Object_00a459d0 mObject;       // +0x08
    int Release() { return mObject.Release(); }
};
template <class T>
struct ObjectRef_00a459d0 {
    T* mpObject;
    ObjectRef_00a459d0() : mpObject(0) {}
    ~ObjectRef_00a459d0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct System_00a459d0 {
    virtual void SystemSlot() = 0;
};
struct Handler_00a459d0 {
    virtual void HandlerSlot() = 0;
};
struct AudioSystemBase_00a459d0 : System_00a459d0, Handler_00a459d0 {
    char mData[0x15bc10];
    AudioSystemBase_00a459d0();                      // 0x00a33600
    virtual ~AudioSystemBase_00a459d0();
};
struct EapdInterface_00a459d0 {
    virtual void EapdSlot() = 0;
};
struct WindowHandler_00a459d0 {
    virtual void WindowSlot() = 0;
};
struct MessageRegistration_00a459d0 {
    Server* mpServer;
    void* mpHandler;
    const unsigned int* mpIds;
    unsigned int mnIdCount;
    int mnPriority;
    MessageRegistration_00a459d0() : mpServer(0), mpHandler(0), mpIds(0), mnIdCount(0), mnPriority(0) {}
    ~MessageRegistration_00a459d0()
    {
        if (mpServer) {
            Server* const server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, mpIds, mnIdCount, mnPriority);
        }
    }
};
struct AllocatorBase_00a459d0 {
    virtual void* Alloc(unsigned int size) = 0;
    ~AllocatorBase_00a459d0() {}
};
struct EapdAllocator_00a459d0 : AllocatorBase_00a459d0 {
    virtual void* Alloc(unsigned int size);
    ~EapdAllocator_00a459d0() {}
};
struct String_00a459d0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned int mAllocator;
    String_00a459d0() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1)
    {
        _ReadWriteBarrier();
    }
    ~String_00a459d0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct RehashPolicy_00a459d0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashPolicy_00a459d0(float load = 1.0f) : mfMaxLoadFactor(load), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct PlayingMap_00a459d0 {
    unsigned int mFunctors;                   // +0x00
    void** mpBucketArray;                     // +0x04
    unsigned int mnBucketCount;               // +0x08
    unsigned int mnElementCount;              // +0x0c
    RehashPolicy_00a459d0 mRehashPolicy;             // +0x10
    unsigned int mAllocator;                  // +0x1c
    PlayingMap_00a459d0() : mpBucketArray(0), mnBucketCount(0), mnElementCount(0) { Reset(); }
    void Reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void**)((SoundNode**)eastl::gpEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void DoFreeNodes(void** pBucketArray, unsigned int nBucketCount);   // 0x00a43c90
    void DoFreeBuckets(void** pBucketArray, unsigned int nBucketCount)
    {
        if (nBucketCount > 1)
            operator delete[](pBucketArray);
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~PlayingMap_00a459d0()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
// How the fixed map of model sounds frees its nodes and its bucket array: what came from the map itself goes back to
// its pool, anything else to the heap.
struct ModelSoundNodes_00a459d0 {
    int mHeader[7];
    FixedHash::Allocator<20, 16> mAllocator;                                      // +0x1c
    void DoFreeNodes(void** pBucketArray, unsigned int nBucketCount) throw();   // 0x00a42fe0
    void DoFreeBuckets(void** pBucketArray, unsigned int nBucketCount)
    {
        void* const p = pBucketArray;
        if (nBucketCount > 1 && p != mAllocator.mpBucketBuffer) {
            if (p >= mAllocator.mPool.mpBegin && p < mAllocator.mPool.mpEnd) {
                *(void**)p = mAllocator.mPool.mpHead;
                mAllocator.mPool.mpHead = p;
            } else {
                operator delete[](p);
            }
        }
    }
};
template <>
inline FixedHash::HashTable<20, 16>::~HashTable()
{
    ((ModelSoundNodes_00a459d0*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    ((ModelSoundNodes_00a459d0*)this)->DoFreeBuckets(mpBucketArray, mnBucketCount);
}
struct AudioSystem_00a459d0 : AudioSystemBase_00a459d0, EapdInterface_00a459d0, WindowHandler_00a459d0 {
    MessageRegistration_00a459d0 mMessages;          // +0x15bc20
    EapdAllocator_00a459d0 mEapdAllocator;           // +0x15bc34
    void* mpCurrentContext;                   // +0x15bc38, not counted
    int mnCurrentContext;                     // +0x15bc3c
    bool mbShowPrimitives;                    // +0x15bc40
    bool mbShowMicrophone;                    // +0x15bc41
    bool mbShowEffectiveGain;                 // +0x15bc42
    Zero_00a459d0 mCameraPosition;                   // +0x15bc44
    Zero_00a459d0 mCameraLook;                       // +0x15bc50
    Zero_00a459d0 mCameraUp;                         // +0x15bc5c
    Zero_00a459d0 mCameraRight;                      // +0x15bc68
    ObjectRef_00a459d0<Object_00a459d0> mpMixModeManager;             // +0x15bc74
    ObjectRef_00a459d0<Handler8_00a459d0> mpEventModifier;              // +0x15bc78
    ObjectRef_00a459d0<Handler8_00a459d0> mpFactory;                    // +0x15bc7c
    ObjectRef_00a459d0<VoiceManager_00a459d0> mpVoiceManager;               // +0x15bc80
    int mnPolyphony0;
    int mnPolyphony1;
    int mnPolyphony2;
    int mnPolyphony3;
    int mnMaximum0;
    int mnMaximum1;
    int mnMaximum2;
    int mnMaximum3;
    char mPadA4[0x34];
    float mfTuneA;                            // +0x15bcd8
    float mfTuneB;                            // +0x15bcdc
    ObjectRef_00a459d0<Socket_00a459d0> mpSocket;                     // +0x15bce0
    ObjectRef_00a459d0<AudioObject_00a43d30> mpCache;                      // +0x15bce4
    ObjectRef_00a459d0<Handler8_00a459d0> mpPreferences;                // +0x15bce8
    ObjectRef_00a459d0<Object_00a459d0> mpGroupHandle;                // +0x15bcec
    FixedHash::FixedHashMap<20, 16> mModelSounds;   // +0x15bcf0
    int mField30c;                            // +0x15bf24
    String_00a459d0 mAppDirectory;                   // +0x15bf28
    PlayingMap_00a459d0 mPlaying;                    // +0x15bf38
    AudioSystem_00a459d0();
    virtual void EapdSlot() = 0;
    virtual void WindowSlot() = 0;
};
// @ 0x00a459d0
AudioSystem_00a459d0::AudioSystem_00a459d0()
    : mpCurrentContext(0), mnCurrentContext(0), mbShowPrimitives(true), mbShowMicrophone(true), mbShowEffectiveGain(false),
      mCameraPosition(gZeroVector_00a459d0), mCameraLook(gZeroVector_00a459d0), mCameraUp(gZeroVector_00a459d0), mCameraRight(gZeroVector_00a459d0),
      mnPolyphony0(0), mnPolyphony1(0), mnPolyphony2(0), mnPolyphony3(0),
      mnMaximum0(-1), mnMaximum1(-1), mnMaximum2(-1), mnMaximum3(-1),
      mfTuneA(0.0f), mfTuneB(0.00999999978f), mField30c(0)
{
}

// @ 0x00a45cb0
void Holder::Set(RefCountedBase* p)
{
    RefCountedBase* old = mp;
    if (p != old) {
        if (p)
            p->AddRef();
        mp = p;
        if (old)
            old->Release();
    }
    if (mp)
        mp->OnLocaleChanged();
}

// @ 0x00a45d10 ??1AudioSystem_00a459d0@@UAE@XZ
// The destructor is the compiler's own: every member drops what it holds, last to first. It is emitted with the
// virtual table, which the constructor above brings in.

// @ 0x00a45f30
extern "C" void* __cdecl AudioSystem_Create() throw(...)
{
    cAudioSystem* o = new("Audio", 0, 0, 0, 0) cAudioSystem;
    if (o)
        return &o->mSystem;
    return 0;
}

// globals this file uses, with the values the game starts with
float g_fDefaultTuneB = 0.01f;  // 0x013eb960

// eastl's shared empty bucket array, as the fixed hash maps name it: a null bucket and the end marker.
namespace FixedHash { void* gpEmptyBucketArray[2] = { 0, reinterpret_cast<void*>(~0u) }; }  // 0x0154df28

// @ 0x01219e00 __unwindfunclet$?CreateSound@@YG_NPAPAVcSound@Audio@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a42670)

// @ 0x01219f10 __unwindfunclet$?InitAT@AudioEngineAT_00a45130@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a45130)
