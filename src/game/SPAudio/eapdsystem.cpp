// src/game/SPAudio/eapdsystem.cpp -- EA::Audio::Eapd system, fixed pools, hashtables, and Play/Group helpers.
// Object file: SPAudio/eapdsystem.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <new>
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "vector_copy.h"
#include "assign_vector_range.h"
#include "eastl/memory.h"
#include "types.h"
#include <stdio.h>
#include "EA/Audio/Eapd/t_symbol.h"
namespace EA { namespace Audio { namespace Eapd { void random_seed(unsigned int); }}}
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
struct cInputManager_s006c_10e0 {  // defined in SPEngine/SmallFunctions.cpp
    void* GetCaptured();  // 0x006c10e0
};
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdMapBase {  // defined in SPAudio/_at_00a60000.cpp
    bool HasKeyField(unsigned int, int);  // 0x00a636b0
    bool EraseEvent(unsigned int, struct PgSymbol*);  // 0x00a63860
}; } } }
struct InstanceManager_s005a_acf0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetActiveCount();  // 0x005aacf0
};
struct AssetManager_s00a6_3490 {  // defined in SPAudio/SmallFunctions.cpp
    void Setup(int);  // 0x00a63490
};
struct InstanceObj_s00a6_4a00 {  // defined in SPAudio/SmallFunctions.cpp
    bool GetFlag();  // 0x00a64a00
};
struct EapdInstance_s00ff_5b80 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetInputIface();  // 0x00ff5b80
};
namespace SP {
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetCaptureID() const;  // 0x00a1ad10
}; }
namespace EA { namespace Audio { namespace Eapd {
struct EapdAssetManager_s00a6_3dd0 {  // defined in SPAudio/_at_00a60000.cpp
    void MakeFloatHandler2(unsigned char);  // 0x00a64aa0
    bool Load(const char*, unsigned int, struct PgSymbol*);  // 0x00a63dd0
}; } } }
extern "C" char* FUN_0099efa0(char*, char*, char*) throw(...);  // 0x0099efa0
namespace EA { namespace Audio { namespace Eapd { struct PgSymbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::PgSymbol* GetGroupSymbol(EA::Audio::Eapd::PgSymbol*); } } }  // 0x00a635d0
struct InsBE;
InsBE* InsBCopyBackward(InsBE*, InsBE*, InsBE*);  // 0x0073fe50
namespace EA { namespace Audio { namespace Eapd { bool conf_init(); } } }  // 0x00a495e0
namespace EA { namespace Audio { namespace Eapd { double clock_getlogicaltimeafter(float); } } }  // 0x00a49240
namespace EA { namespace Audio { namespace Eapd { bool g_editor_free(); } } }  // 0x00a4d070
namespace EA { namespace Audio { namespace Eapd { void sched_tick(float); } } }  // 0x00a492e0
namespace EA { namespace Audio { namespace Eapd { bool clearallclasses(); } } }  // 0x00a47e30
namespace EA { namespace Audio { namespace Eapd { void clock_setftime(double); } } }  // 0x00a492c0
namespace EA { namespace Audio { namespace Eapd { bool sys_close(); } } }  // 0x00a480b0

#define NOINLINE __declspec(noinline)

// ---- External globals & C helpers (retail addresses in comments) ----

extern "C" extern float g_13f0620;                  // 0x013f0620
extern "C" extern float DAT_01470f1c;                    // 0x01470f1c
extern "C" extern float g_0p05;                   // 0x01455768
extern "C" extern char  g_vtbl_1454fac[];         // 0x01454fac  EapdAllocator vftable
extern "C" extern char  g_vtbl_14557f8[];         // 0x014557f8  TaskList allocator name
extern "C" extern char  g_vtbl_1455808[];         // 0x01455808  overflow allocator name
extern "C" extern char  g_vtbl_145581c[];         // 0x0145581c  init allocator name
extern "C" extern char  g_vtbl_1455828[];         // 0x01455828  Eapd::System vftable

extern "C" uint32_t EapdHashString(const char* s) throw(...);         // 0x00a66970
extern "C" void     FUN_00a646e0(int p) throw(...);           // 0x00a646e0
extern "C" void     FUN_00a53300(int p) throw(...);              // 0x00a53300

// ---- Generic 8-byte pair vector helpers (0x00a52da0..0x00a52fa0) ----

struct Pair8 {
    int first;
    int second;
};

class PairAllocator {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned bytes);          // slot 2 (+0x08)
    virtual void  Free(void* p);                  // slot 3 (+0x0c)
};

struct PairVec {
    Pair8*         begin;
    Pair8*         cur;
    Pair8*         cap;
    PairAllocator  alloc;

    NOINLINE void __thiscall Insert(Pair8* pos, unsigned n, Pair8* value);
    void __thiscall Resize(unsigned n);
};

struct CopyTag {};
struct PairIter { Pair8* p; PairIter() {} };
extern "C" PairIter __cdecl   copy8(Pair8*, Pair8*, Pair8*, CopyTag) throw(...);          // 0x0076ffd0
extern "C" void* __cdecl FUN_006ac440(Pair8*, unsigned, const Pair8*);   // 0x006ac440
static __forceinline void uninitialized_fill_n8(Pair8* first, unsigned n, const Pair8* value)
{
    FUN_006ac440(first, n, value);
}
extern "C" int*   __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...); // 0x00d018d0
extern "C" NOINLINE void __cdecl fill_pair8(Pair8* first, Pair8* last, const Pair8* value) throw(...); // 0x00a52da0

namespace eastl { class StoredList_00a66170 { public: ~StoredList_00a66170() throw(); }; }  // intrusive_list_base

// ---- Core allocator family ----

class IInternalAllocator {
public:
    virtual ~IInternalAllocator() throw() {}                         // vtable 0x01403934, slot 0
    virtual void* AllocateNamed(unsigned bytes, const char* name) = 0; // slot 1
    virtual void* Allocate(unsigned bytes) = 0;                        // slot 2
    virtual void  Free(void* memory) = 0;                              // slot 3
};

class EapdAllocator : public IInternalAllocator { // 0x0c bytes
public:
    void*       mpCoreAllocator;                  // +0x04
    const char* mpName;                           // +0x08
    virtual void* AllocateNamed(unsigned bytes, const char* name); // 0x00a52b40
    virtual void* Allocate(unsigned bytes);                        // 0x00a52b70
    virtual void  Free(void* memory);                              // 0x00a52b90
};


// ---- EA::Audio::Eapd core pool / play / group types ----

namespace EA {
namespace Audio {
namespace Eapd {




struct InitAllocator {                            // 0x0c bytes
    void* vftable;                                // +0x00
    void* field4;                                 // +0x04
    void* name;                                   // +0x08
};

class FixedPool {                                 // 0x30 bytes
public:
    ::EapdAllocator mInitAllocator;                     // +0x00
    ::EapdAllocator mOverflowAllocator;                 // +0x0c
    uint32_t  mnNodeSize;                         // +0x18
    void*     mpPoolBegin;                        // +0x1c
    void*     mpPoolEnd;                          // +0x20
    void*     mpHead;                             // +0x24
    uint32_t  mnCurrentSize;                      // +0x28
    uint32_t  mnPeakSize;                         // +0x2c

    NOINLINE ~FixedPool();                        // 0x00a531b0
    NOINLINE bool Init(uint32_t nodeSize, int count, InitAllocator* a1, InitAllocator* a2); // 0x00a53210
    NOINLINE void* Alloc();                       // 0x00a532b0
};

class CollTableAllocator : public FixedPool { // 0x38 bytes
public:
    uint32_t mnBucketCount;                       // +0x30
    void*    mpBucketBuffer;                      // +0x34

    NOINLINE ~CollTableAllocator();          // 0x00a67d30
    NOINLINE bool InitBuckets(unsigned count, InitAllocator* a1, InitAllocator* a2); // 0x00a53360
    NOINLINE bool Initialize(unsigned n, int a2, int a3);                            // 0x00a67d90
    bool InitTables(uint32_t a, uint32_t b, uint32_t c);                             // 0x00a669d0
};

struct ListLink {                                 // 0x08 bytes
    ListLink* mpNext;                             // +0x00
    ListLink* mpPrev;                             // +0x04
};

struct VoiceList {     // 0x38 bytes; Clear 0x00a53450
    ListLink  mNode;                              // +0x00 sentinel
    FixedPool mPool;                              // +0x08

    NOINLINE ~VoiceList();                        // 0x00a53790
    void Clear();                                 // 0x00a53450
    void PopFront();
    void PushBack(ListLink* anchor, const unsigned* value2);
};

// Same layout as VoiceList with inline Clear() for Play::~Play() (0x00a53b20).
struct PlayVoiceList { // 0x38 bytes
    ListLink  mNode;                              // +0x00 sentinel
    FixedPool mPool;                              // +0x08

    ~PlayVoiceList() { ((VoiceList*)this)->Clear(); }
};

struct ParamPair {                                // 0x14 bytes (pair<Symbol const, _atom>)
    EA::Audio::Eapd::t_symbol   first;                               // +0x00
    unsigned a_type;                              // +0x08
    union {
        float       a_float;                      // +0x0c
        const char* a_sym;                        // +0x0c
    };
    const char* a_sym2;                           // +0x10
};

struct ParamNode {                                // 0x18 bytes
    ParamPair  mValue;                            // +0x00
    ParamNode* mpNext;                            // +0x14
};

struct ParamTable {   // 0x54 bytes; FreeBuckets 0x00a53490
    void*                   mpVftable;            // +0x00
    ParamNode**             mpBucketArray;        // +0x04
    unsigned                mnBucketCount;        // +0x08
    unsigned                mnElementCount;       // +0x0c
    float                   mfMaxLoadFactor;      // +0x10
    uint32_t                mnGrowthFactor;       // +0x14
    uint32_t                mnNextResize;         // +0x18
    CollTableAllocator mAllocator;           // +0x1c

    NOINLINE ~ParamTable();                       // 0x00a538e0
    void FreeBuckets(ParamNode** buckets, unsigned n); // 0x00a53490
    ParamNode* AllocNode(const ParamPair* v);
    void       Bucket(void** out, const EA::Audio::Eapd::t_symbol* key, void* a3, void* a4);
    unsigned   FindInstance(EA::Audio::Eapd::t_symbol* key, ParamPair* out);
    ParamPair* LocateOrInsert(const EA::Audio::Eapd::t_symbol* key);
};

class Play {         // 0xb8 bytes; UpdatePlaying 0x00a537e0
public:
    PlayVoiceList mVoices;                        // +0x00
    ParamTable    mParameters;                    // +0x38
    unsigned      mnBusyVoices;                   // +0x8c
    unsigned      mnMaxVoices;                    // +0x90
    unsigned      mnMaxParameters;                // +0x94
    void*         mVoiceManager;                  // +0x98
    void*         mInstance;                      // +0x9c
    EA::Audio::Eapd::t_symbol        mName;                          // +0xa0
    bool          mbSteal;                        // +0xa8
    bool          mbUpdatePlaying;                // +0xa9
    bool          mbPaused;                       // +0xaa
    int           mnStepRule;                     // +0xac
    unsigned      mnLastGroupID;                  // +0xb0
    void*         mpObject;                       // +0xb4

    NOINLINE ~Play();                             // 0x00a53b20
    void     UpdatePlaying();                     // 0x00a537e0
    bool     Init(unsigned maxVoices, unsigned maxParams, void* a3, void* a4);
    void     SetPlaying();
    void     SetPaused(bool b);
    void     StartVoice(void* a1, void* a2, float t);
    void     ParamEvent(EA::Audio::Eapd::t_symbol key, ParamPair* atom);
    unsigned GetParam(void* outAtom, EA::Audio::Eapd::t_symbol key);
};

struct t_play {                                   // 0xec bytes
    uint32_t object[0x28 / 4];                    // +0x00
    Play     play;                                // +0x28
    void*    pUpdateCallback;                     // +0xe0
    void*    pDoneOutlet;                         // +0xe4
    bool     bIsDynamic;                          // +0xe8
};

struct VectorOfSymbol {                           // 0x18 bytes
    EA::Audio::Eapd::t_symbol* mpBegin;                              // +0x00
    EA::Audio::Eapd::t_symbol* mpEnd;                                // +0x04
    void*   mpAlloc;                              // +0x08
    uint32_t mReserved[3];                        // +0x0c

};

class Group {                                     // 0x20 bytes
public:
    VectorOfSymbol mSamples;                      // +0x00
    EA::Audio::Eapd::t_symbol         mLocation;                     // +0x18

    bool Init(PgSymbol name, int argc, t_atom* argv);                // 0x00a52ff0
};

class AssetLoader {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool Load(PgSymbol location, PgSymbol name, PgSymbol type, void** data, uint32_t* size);   // +0x0c
    virtual void Release(void* data);                                                                // +0x10
};

EA::Audio::Eapd::t_symbol*      gensym(EA::Audio::Eapd::t_symbol* out, const char* s);
extern "C" AssetLoader* FUN_00a67d20() throw(...);                                    // 0x00a67d20
extern "C" NOINLINE void artists_play_setname(t_play* x, unsigned hash, const char* name) throw(...); // 0x00a53310

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

// ---- Allocators, Hashtables, TaskList, and System sub-managers ----

class IAlloc {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size);           // slot 2 (+0x08)
    virtual void  Free(void* p);                  // slot 3 (+0x0c)
};

class AllocRef : public IAlloc {
public:
    int         mA;
    const char* mB;
    AllocRef(int a, const char* b) : mA(a), mB(b) {}
    ~AllocRef() {}
};

class FixedAllocator : public EA::Audio::Eapd::FixedPool, public IInternalAllocator { // 0x34 bytes
public:
    virtual void* AllocateNamed(unsigned bytes, const char* name); // 0x00a657f0
    virtual void* Allocate(unsigned bytes);                        // 0x00a64400
    virtual void  Free(void* memory);                              // 0x00a65800
};
extern "C" void* g_1403934[];

class AllocA {                                    // 0x0c bytes (init allocator view)
public:
    AllocA(int d) : mpVtbl(g_vtbl_1454fac), mData(d), mpName(g_vtbl_145581c) {}
    AllocA(const AllocA& other) : mpVtbl(g_vtbl_1454fac), mData(other.mData), mpName(g_vtbl_145581c) {}
    ~AllocA() { mpVtbl = g_1403934; }
    void*       mpVtbl;                           // +0x00
    int         mData;                            // +0x04
    const char* mpName;                           // +0x08
};

class AllocB {                                    // 0x0c bytes (overflow allocator view)
public:
    AllocB() : mpVtbl(g_vtbl_1454fac), mData(0), mpName(g_vtbl_1455808) {}
    ~AllocB() { mpVtbl = g_1403934; }
    void*       mpVtbl;                           // +0x00
    int         mData;                            // +0x04
    const char* mpName;                           // +0x08
};

class NamedAllocator {                            // 0x0c bytes
public:
    NamedAllocator() {}
    NamedAllocator(const char* name) : mpVtbl(g_vtbl_1454fac), mA(0), mpName(name) {}
    void*       mpVtbl;                           // +0x00
    int         mA;                               // +0x04
    const char* mpName;                           // +0x08
};

class AllocRefC {                                 // 0x0c bytes
public:
    AllocRefC(void* raw, const char* name)
        : mpVtbl(g_vtbl_1454fac), mpRaw(raw), mpName(name) {}
    void* Alloc(unsigned size)
    {
        return reinterpret_cast<IAlloc*>(this)->Alloc(size);
    }
    void Free(void* p)
    {
        reinterpret_cast<IAlloc*>(this)->Free(p);
    }
    void*       mpVtbl;                           // +0x00
    void*       mpRaw;                            // +0x04
    const char* mpName;                           // +0x08
};

// ---- Intrusive list & CallbackManager ----

class IntrusiveListBase  : public eastl::StoredList_00a66170 { public: void* mpNext; void* mpPrev; };  // dtor 0x00620230
class IntrusiveListBase2 : public eastl::StoredList_00a66170 { public: void* mpNext; void* mpPrev; };

class CallbackManager {                           // 0x54 bytes
public:
    EapdAllocator      mAllocator;                // +0x00
    FixedAllocator     mFixedAllocator;           // +0x0c
    void*              mpCallbackPool;            // +0x40
    IntrusiveListBase  mCurrentCallbacks;         // +0x44
    IntrusiveListBase2 mNextCallbacks;            // +0x4c

    CallbackManager();                            // 0x00a64470
    NOINLINE ~CallbackManager();                  // 0x00a683b0
    bool Init(int a, AllocA& alloc, AllocB& overflow); // 0x00a64390
    bool FlushAll();                              // 0x00a64560
    void Update();                                // 0x00a645c0
};

typedef char CallbackCurrentListSize[(sizeof(IntrusiveListBase) == 8) ? 1 : -1];
typedef char CallbackNextListSize[(sizeof(IntrusiveListBase2) == 8) ? 1 : -1];
typedef char CallbackManagerSize[(sizeof(CallbackManager) == 0x54) ? 1 : -1];
typedef char CallbackCurrentListOffset[(offsetof(CallbackManager, mCurrentCallbacks) == 0x44) ? 1 : -1];
typedef char CallbackNextListOffset[(offsetof(CallbackManager, mNextCallbacks) == 0x4c) ? 1 : -1];

// ---- Hashtables (0x54 bytes each) ----

namespace EA { namespace Audio { namespace Eapd {
struct InputChannel { void ResetAndClear(); };    // 0x00a64710
struct CursorValue { uint32_t mKey; uint32_t mValue; };
struct PgSymbol { uint32_t mHash; const char* mpName; };
class InstanceManager {                           // defined in SPAudio/eapdinstance.cpp and _at_00a60000.cpp
public:
    void* FindInstance(uint32_t key);                       // 0x00a65d60
    bool  CanvasOrId(PgSymbol name, uint32_t* out);         // 0x00a657a0
    void  RemoveAllFor(CursorValue key);                    // 0x00a663e0
    void  RemoveCurrentClass(CursorValue value);            // 0x00a66410
};
}}}

struct GroupEntry : EA::Audio::Eapd::InputChannel { // 0x08 bytes
    uint32_t mKey;                                // +0x00
    void*    mpHead;                              // +0x04

    ~GroupEntry() { ResetAndClear(); }
};

struct InputNode {                                // 0x10 bytes
    union {
        void*    mpFreeNext;                      // +0x00 (when on freelist)
        uint32_t mKey;                            // +0x00
    };
    GroupEntry mValue;                            // +0x04
    InputNode* mpNext;                            // +0x0c
};

struct InputIter {
    InputNode*  node;
    InputNode** bucket;
};

struct HashNode {
    uint32_t  mKey;       // +0x00
    void*     mValue;     // +0x04
    uint32_t  mValue2;    // +0x08  (the value is two words: nodes are 0x10 bytes)
    HashNode* mpNext;     // +0x0c
};

struct PoolRehashPolicy {                             // 0x0c bytes
    float    mfMaxLoadFactor;                     // +0x00
    float    mfGrowthFactor;                      // +0x04
    uint32_t mnNextResize;                        // +0x08

    int GetBucketCount(int n);          // 0x009213c0
};

class SymbolHashtable {                           // 0x54 bytes
public:
    uint32_t                                  mFunctors;       // +0x00
    HashNode**                                mpBucketArray;   // +0x04
    uint32_t                                  mnBucketCount;   // +0x08
    uint32_t                                  mnElementCount;  // +0x0c
    PoolRehashPolicy                              mRehashPolicy;   // +0x10
    EA::Audio::Eapd::CollTableAllocator  mAlloc;          // +0x1c

    SymbolHashtable(const char* name);            // 0x00a67770
    ~SymbolHashtable();                           // 0x00a672e0
    HashNode** AllocateBuckets(uint32_t n);       // 0x00a67ee0
    NOINLINE void RehashTo(uint32_t n);           // 0x00a67f60
};

class InputHashtable {                            // 0x54 bytes
public:
    uint32_t                                  mFunctors;       // +0x00
    InputNode**                               mpBucketArray;   // +0x04
    uint32_t                                  mnBucketCount;   // +0x08
    uint32_t                                  mnElementCount;  // +0x0c
    PoolRehashPolicy                              mRehashPolicy;   // +0x10
    EA::Audio::Eapd::CollTableAllocator  mAllocator;      // +0x1c

    InputHashtable(const char* name);             // 0x00a68b50
    NOINLINE ~InputHashtable();                   // 0x00a687f0
    void*    Allocate(const int* src);            // 0x00a682d0
    NOINLINE void FreeChains(InputNode** buckets, unsigned n); // 0x00a68330
    InputIter erase(InputIter it);                // 0x00a68430
    NOINLINE bool Init(int a, int b, int c);      // 0x00a685e0
};

typedef char SymbolHashtableSize[(sizeof(SymbolHashtable) == 0x54) ? 1 : -1];
typedef char InputHashtableSize[(sizeof(InputHashtable) == 0x54) ? 1 : -1];

// ---- SymbolManager, EamView_a63d20, InstanceManager, InputManager, TaskList ----

class SymbolBuffer {                              // 0x10 bytes
public:
    void*           mpBuffer;                     // +0x00
    void*           mpBufferEnd;                  // +0x04
    void*           mpBufferCur;                  // +0x08
    uint32_t        mnBufferSize;                 // +0x0c

    SymbolBuffer()
    : mpBuffer(0),
      mpBufferEnd(0),
      mpBufferCur(0),
      mnBufferSize(0)
    {}
};

// The first 0x2c bytes of SymbolManager: the base whose destructor (0x00a66830, defined in
// _at_00a60000.cpp) frees the symbol buffer.
class OvfDtorView_a66830 {
public:
    OvfDtorView_a66830()
    : mAllocA("EAPd/SymbolBuffer"),
      mAllocB("EAPd/SymbolBuffer"),
      mSymbolBuffer()
    {}
    virtual void Slot0();
    ~OvfDtorView_a66830();                        // 0x00a66830
    NamedAllocator  mAllocA;                      // +0x04
    NamedAllocator  mAllocB;                      // +0x10
    SymbolBuffer    mSymbolBuffer;                // +0x1c
};

class __declspec(novtable) SymbolManager : public OvfDtorView_a66830 { // 0xd8 bytes
public:
    NOINLINE ~SymbolManager();                    // 0x00a68af0
    SymbolHashtable mSymbols;                     // +0x2c
    SymbolHashtable mBindings;                    // +0x80
    uint32_t (*mHashFunction)(const char*);       // +0xd4

    SymbolManager();                              // 0x00a67810
    bool Init(int a, int b, int c, AllocA& alloc, AllocB& overflow, int d); // 0x00a67670
    bool FindSym(uint32_t a, EA::Audio::Eapd::t_symbol* out);                 // 0x00a66de0
    bool ClearClasses();                                                    // 0x00a66d60
    void GetCurrentUsage(uint32_t* a, uint32_t* b, uint32_t* c);           // 0x00a66c60
    void GetPeakUsage(uint32_t* a, uint32_t* b, uint32_t* c);              // 0x00a66c90
};

typedef char SymbolManagerSize[(sizeof(SymbolManager) == 0xd8) ? 1 : -1];

class EamView_a63d20 {                              // 0x60 bytes
public:
    EamView_a63d20(AllocA&);                        // 0x00a63c90
    ~EamView_a63d20();                              // 0x00a63d20
    virtual void v0();                            // slot 0 (+0x00)
    virtual bool OnX(unsigned char v);            // slot 1 (+0x04)
    virtual bool FlushAll();                      // slot 2 (+0x08)
    __forceinline bool FindA(uint32_t a, uint32_t* out)         // 0x00a63860
    {
        return reinterpret_cast<EA::Audio::Eapd::EapdMapBase*>(this)->EraseEvent(
            a, reinterpret_cast<EA::Audio::Eapd::PgSymbol*>(out));
    }
    __forceinline bool FindB(uint32_t a, uint32_t b, uint32_t* out) // 0x00a63dd0
    {
        return reinterpret_cast<EA::Audio::Eapd::EapdAssetManager_s00a6_3dd0*>(this)->Load(
            reinterpret_cast<const char*>(a), b, reinterpret_cast<EA::Audio::Eapd::PgSymbol*>(out));
    }

    NamedAllocator mAllocator;                    // +0x04
    void*          mpCallback;                    // +0x10
    void*          mEventMap[8];                  // +0x14
    void*          mBankMap[8];                   // +0x34
    void*          mResourceMeta[3];              // +0x54
};

typedef char AssetManagerSize[(sizeof(EamView_a63d20) == 0x60) ? 1 : -1];

class InstanceInputTarget {
public:
    virtual void v0();                            // +0x00
    virtual void v1();                            // +0x04
    virtual void v2();                            // +0x08
    virtual bool VfnC(uint32_t a, uint32_t b);    // +0x0c
    virtual bool Vfn10(uint32_t a, float f);      // +0x10
    virtual bool Vfn14(uint32_t a);               // +0x14
};

class InstanceManager : public EA::Audio::Eapd::InstanceManager { // 0xec bytes
public:
    InstanceManager(AllocA&, EamView_a63d20&);      // 0x00a66780
    ~InstanceManager();                           // 0x00a66670
    bool         Init(int a, AllocA& alloc, AllocB& overflow); // 0x00a65f90
    bool         FlushAll();                      // 0x00a65fe0
    int          GetPeakCount();                  // 0x008e7f80

    void*                      mpOwner;           // +0x00
    void*                      mpVtbl;            // +0x04
    EA::Audio::Eapd::FixedPool mPool;             // +0x08
    EamView_a63d20*              mpAssetManager;    // +0x38
    SymbolHashtable            mPatchMap;         // +0x3c
    SymbolHashtable            mInstanceMap;      // +0x90
    uint32_t                   mnCurId;           // +0xe4
    uint32_t                   mnCurId2;          // +0xe8
};

typedef char InstanceManagerSize[(sizeof(InstanceManager) == 0xec) ? 1 : -1];

class InputManagerBase {                          // 0x10 bytes
public:
    InputManagerBase(void* pSub) : mpSub(pSub), m8(0), mC(0) {}
    virtual ~InputManagerBase() {}                // vtable 0x01455648, slot 0
    virtual void OnAdd(void*);                    // slot 1 (+0x04)
    virtual void OnRemove(void*);                 // slot 2 (+0x08)
    virtual void v3();                            // slot 3 (+0x0c)
    virtual void SetFloat(uint32_t a, float f);   // slot 4 (+0x10)
    void* mpSub;                                  // +0x04
    int   m8;                                     // +0x08
    int   mC;                                     // +0x0c
};

class FixedInputManager : public InputManagerBase { // 0x64 bytes
public:
    FixedInputManager();                          // 0x00a68bf0
    InputHashtable mFixedInputMap;                // +0x10
};

typedef char FixedInputManagerSize[(sizeof(FixedInputManager) == 0x64) ? 1 : -1];

class UpdateTask {
public:
    virtual void v0();                            // slot 0
    virtual void Update(double t);                // slot 1 (+0x04)
};

struct TaskNode;
struct TaskNodeLinks {
    TaskNode*   mpNext;                           // +0x00
    TaskNode*   mpPrev;                           // +0x04
};
struct TaskNode : public TaskNodeLinks {          // 0x0c bytes
    UpdateTask* mpValue;                          // +0x08
};

struct TaskListAllocator {                        // 0x0c bytes
    void*       mpVtbl;                           // +0x00
    int         mA;                               // +0x04
    const char* mpName;                           // +0x08
    TaskListAllocator(int arg)
        : mpVtbl(g_vtbl_1454fac), mA(arg), mpName(g_vtbl_14557f8) {}
    ~TaskListAllocator() { mpVtbl = g_1403934; }
    void* Alloc(unsigned size) { return reinterpret_cast<IAlloc*>(this)->Alloc(size); }
    void  Free(void* p)        { reinterpret_cast<IAlloc*>(this)->Free(p); }
};

class TaskList {                                  // 0x14 bytes, an eastl::list
public:
    TaskNodeLinks     mNode;                      // +0x00
    TaskListAllocator mAlloc;                     // +0x08

    TaskList(int arg) : mNode(), mAlloc(arg) { DoInit(); }   // mNode() as in eastl::ListBase
    void DoInit() { mNode.mpNext = Sentinel(); mNode.mpPrev = Sentinel(); }
    NOINLINE ~TaskList();                         // 0x00a67e80
    TaskNode* Sentinel() { return static_cast<TaskNode*>(&mNode); }
    void PushBack(UpdateTask* t)
    {
        TaskNode* n = static_cast<TaskNode*>(mAlloc.Alloc(sizeof(TaskNode)));
        if (&n->mpValue)
            n->mpValue = t;
        n->mpNext = Sentinel();
        n->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = n;
        mNode.mpPrev = n;
    }
    NOINLINE void RemoveKey(UpdateTask* const* key); // 0x00a68280
};

class VoiceManager {
public:
    virtual void   v0();                          // slot 0
    virtual double GetVoiceTime();                // slot 1 (+0x04)
};

// ---- EapdInitArgs & EapdSystem ----

struct EapdInitArgs {
    int           m00;                            // +0x00
    int           m04;                            // +0x04
    int           m08;                            // +0x08
    int           m0c;                            // +0x0c
    int           m10;                            // +0x10
    int           m14;                            // +0x14
    unsigned char m18;                            // +0x18
    int           m1c;                            // +0x1c
    unsigned char m20;                            // +0x20
    int           m24;                            // +0x24
    VoiceManager* m28;                            // +0x28
    int           m2c;                            // +0x2c
    int           m30;                            // +0x30
    int           m34;                            // +0x34
    int           m38;                            // +0x38
    int           m3c;                            // +0x3c
};

typedef char EapdInitArgsSize[(sizeof(EapdInitArgs) == 0x40) ? 1 : -1];

class ISystemBase {
public:
    virtual void* Dtor(int flag);                 // slot 0 (+0x00)
    ~ISystemBase() {}
};

class EapdSystemImpl : public ISystemBase { // 0x330 bytes
public:
    EapdSystemImpl(AllocA& alloc, VoiceManager* voiceMgr); // 0x00a68cb0
    static __forceinline void* operator new(size_t size, IInternalAllocator& allocator) { return allocator.Allocate(size); }
    static __forceinline void operator delete(void* memory, IInternalAllocator& allocator) { allocator.Free(memory); }
    NOINLINE bool Init(EapdInitArgs* a);          // 0x00a68890

    AllocA            mAllocator;                 // +0x004
    AllocB            mOverflowAllocator;         // +0x010
    EamView_a63d20      mAssetManager;              // +0x01c
    SymbolManager     mSymbolManager;             // +0x07c
    InstanceManager   mInstanceManager;           // +0x154
    CallbackManager   mCallbackManager;           // +0x240
    FixedInputManager mGlobalInputManager;        // +0x294
    VoiceManager*     mpVoiceManager;             // +0x2f8
    double            mdSystemSyncTime;           // +0x300
    double            mdVoiceSyncTime;            // +0x308
    float             mfLatency;                  // +0x310
    float             mfLookAhead;                // +0x314
    float             mfMaximumDrift;             // +0x318
    TaskList          mTasks;                     // +0x31c

    NOINLINE bool FlushAll();                                     // 0x00a678d0
    void  SetMaximumDrift(float f);                               // 0x00a67960
    bool  FindInstanceSym(uint32_t a, uint32_t b);                // 0x00a67990
    bool  GetInstanceFlag(uint32_t a);                            // 0x00a679f0
    bool  SetInstanceX(uint32_t a, uint32_t b);                   // 0x00a67a20
    bool  InstanceVfn10(uint32_t a, uint32_t b, float c);         // 0x00a67a50
    bool  InstanceVfnC(uint32_t a, uint32_t b, uint32_t c);       // 0x00a67a90
    bool  InstanceVfn14(uint32_t a, uint32_t b);                  // 0x00a67ad0
    void  InputVfn10(uint32_t a, float f);                        // 0x00a67b10
    bool  AssetInstanceOpA(uint32_t a, uint32_t b, uint32_t* out); // 0x00a67b60
    bool  AssetInstanceOpB(uint32_t a);                           // 0x00a67bb0
    bool  AssetOpC(uint32_t a);                                   // 0x00a67c00
    static float GetVoiceStartTime(float t);                      // 0x00a67c70
    void  Update(double t);                                       // 0x00a68010
    void  UpdateNoTime();                                         // 0x00a680c0
    void  GetInfoA(uint32_t* out);                                     // 0x00a68140
    void  GetInfoB(uint32_t* out);                                     // 0x00a68190
    void  RemoveEntry(UpdateTask* p);                             // 0x00a68410
    void  PushTask(UpdateTask* t);                                // 0x00a685a0
};

typedef char EapdSystemImplSize[(sizeof(EapdSystemImpl) == 0x330) ? 1 : -1];
typedef char EapdSystemImplVoiceOff[(offsetof(EapdSystemImpl, mpVoiceManager) == 0x2f8) ? 1 : -1];
typedef char EapdSystemImplSyncOff[(offsetof(EapdSystemImpl, mdSystemSyncTime) == 0x300) ? 1 : -1];
typedef char EapdSystemImplTasksOff[(offsetof(EapdSystemImpl, mTasks) == 0x31c) ? 1 : -1];

class ISystemS {
public:
    virtual ~ISystemS() {}                        // vtable 0x01455770
};

class __declspec(novtable) EapdSystemFull : public ISystemS { // 0x330 bytes
public:
    EapdAllocator     mAllocator;                 // +0x004
    EapdAllocator     mOverflowAllocator;         // +0x010
    EamView_a63d20      mAssetManager;              // +0x01c
    SymbolManager     mSymbolManager;             // +0x07c
    InstanceManager   mInstanceManager;           // +0x154
    CallbackManager   mCallbackManager;           // +0x240
    FixedInputManager mGlobalInputManager;        // +0x294
    VoiceManager*     mpVoiceManager;             // +0x2f8
    double            mdSystemSyncTime;           // +0x300
    double            mdVoiceSyncTime;            // +0x308
    float             mfLatency;                  // +0x310
    float             mfLookAhead;                // +0x314
    float             mfMaximumDrift;             // +0x318
    TaskList          mTasks;                     // +0x31c

    NOINLINE ~EapdSystemFull();                   // 0x00a68dd0
    void* ScalarDtor(int flag);                   // 0x00a68e80
};

typedef char EapdSystemFullSize[(sizeof(EapdSystemFull) == 0x330) ? 1 : -1];

extern "C" EapdSystemImpl* spEapdSystem = 0;          // 0x016758d4

extern "C" void* GetVoiceManager() throw(...);                          // 0x00a67d00
void __stdcall SysGfxStubFree(void* p);           // 0x00a67c50

// ---- Function definitions ----

// @ 0x00a52da0
extern "C" NOINLINE void __cdecl fill_pair8(Pair8* first, Pair8* last, const Pair8* value) throw(...)
{
    for (; first != last; ++first) {
        first->first = value->first;
        first->second = value->second;
    }
}

// @ 0x00a52dd0
NOINLINE void __thiscall PairVec::Insert(Pair8* pos, unsigned n, Pair8* value)
{
    Pair8* pcur = cur;
    if (n <= (unsigned)(cap - pcur)) {
        if (n > 0) {
            _ReadWriteBarrier();
            const Pair8 tmp = *value;
            Pair8* const end = cur;
            const unsigned after = (unsigned)(pcur - pos);
            if (n < after) {
                CopyTag t;
                copy8(end - n, end, end, t);
                cur += n;
                InsBCopyBackward((InsBE*)pos, (InsBE*)(end - n), (InsBE*)end);
                fill_pair8(pos, pos + n, &tmp);
            } else {
                uninitialized_fill_n8(end, n - after, &tmp);
                cur += n - after;
                CopyTag t;
                copy8(pos, end, cur, t);
                cur += after;
                fill_pair8(pos, end, &tmp);
            }
        }
    } else {
        const unsigned oldSize = (unsigned)(pcur - begin);
        const unsigned grow = oldSize > 0 ? oldSize * 2 : 1;
        const unsigned need = oldSize + n;
        const unsigned newCap = grow > need ? grow : need;
        Pair8* const nb = newCap ? static_cast<Pair8*>(alloc.Alloc(newCap * sizeof(Pair8))) : 0;
        Pair8* const mid = (Pair8*)FUN_0099efa0((char*)begin, (char*)pos, (char*)nb);
        unsigned i = n;
        Pair8* d = mid;
        for (; i > 0; --i, ++d) {
            if (d) {
                d->first = value->first;
                d->second = value->second;
            }
        }
        _ReadWriteBarrier();
        Pair8* const end2 = (Pair8*)FUN_0099efa0((char*)pos, (char*)cur, (char*)(mid + n));
        if (begin != 0)
            alloc.Free(begin);
        begin = nb;
        cur = end2;
        cap = nb + newCap;
    }
}

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- GroupHelp::Init (slice s00a52080) ----
struct GroupHelp { int v0, v1, v2, dummy, v10, v14;
  void* __thiscall Init(int b);
};

// ---- tail-call thunks ----
// @ 0x00a52f70
void* __thiscall GroupHelp::Init(int b)
{
  extern const char g_1454fac[];  // Group helper table
  const int value = *(int*)(b + 4);
  v0 = 0;
  v1 = 0;
  v2 = 0;
  dummy = (int)g_1454fac;
  v10 = value;
  v14 = (int)"EAPd/Group";
  return this;
}

// @ 0x00a52fa0
void __thiscall PairVec::Resize(unsigned n)
{
    if (n > (unsigned)(cur - begin)) {
        Pair8 tmp;
        Insert(cur, n - (unsigned)(cur - begin), &tmp);
        return;
    }
    typedef void (__thiscall *EraseFn)(PairVec*, Pair8*, Pair8*);
    reinterpret_cast<EraseFn>(&Fd018d0)(this, begin + n, cur);
}

struct Sym2;
struct Atom;
Sym2* __cdecl atom_gensym(Sym2* out, Atom* atom);    // 0x00a467c0, SPAudio
extern EA::Audio::Eapd::PgSymbol gGrpSymbol;         // 0x01675884, the asset type "grp"

namespace EA { namespace Audio { namespace Eapd {
// The symbol getters return a symbol by value: the callers below see them that way, so a result is copied from its
// temporary.
struct SymbolValue {
    uint32_t    mHash;
    const char* mpName;
    SymbolValue() {}
};
inline SymbolValue& SampleAt(VectorOfSymbol& samples, uint32_t i) { return ((SymbolValue*)samples.mpBegin)[i]; }
typedef SymbolValue (__cdecl* GroupSymbolFn)();
typedef SymbolValue (__cdecl* AtomSymbolFn)(const t_atom* atom);
typedef SymbolValue (__cdecl* NameSymbolFn)(const char* name);

// Fills the group with the symbols listed as arguments, or without any, with the names in the group's asset file.
// @ 0x00a52ff0
bool Group::Init(PgSymbol name, int argc, t_atom* argv)
{
    bool ok = false;
    if (argc > 0) {
        (SymbolValue&)mLocation = ((GroupSymbolFn)&GetGroupSymbol)();
        ((PairVec*)&mSamples)->Resize(argc);
        for (int i = 0; i < argc; ++i)
            SampleAt(mSamples, i) = ((AtomSymbolFn)&atom_gensym)(argv + i);
        ok = true;
    } else {
        AssetLoader* const loader = FUN_00a67d20();
        PgSymbol location;
        GetGroupSymbol(&location);
        void* data;
        uint32_t size;
        if (loader->Load(location, name, gGrpSymbol, &data, &size)) {
            if (size > 4) {
                (SymbolValue&)mLocation = ((GroupSymbolFn)&GetGroupSymbol)();
                const uint32_t count = *(const uint32_t*)data;
                ((PairVec*)&mSamples)->Resize(count);
                const char* text = (const char*)data + 4;
                const char* const end = (const char*)data + size;
                uint32_t i = 0;
                for (; i < count && text < end; ++i) {
                    SampleAt(mSamples, i) = ((NameSymbolFn)&gensym)(text);
                    text += strlen(text) + 1;
                }
                ok = i == count;
            }
            loader->Release(data);
        }
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a531b0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE FixedPool::~FixedPool()
{
    if (mpPoolBegin != 0)
        mInitAllocator.Free(mpPoolBegin);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53210
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool FixedPool::Init(uint32_t nodeSize, int count, InitAllocator* a1, InitAllocator* a2)
{
    if (mpPoolBegin != 0) {
        mInitAllocator.Free(mpPoolBegin);
        mpPoolBegin = 0;
    }
    if (nodeSize >= 4) {
        mnNodeSize = nodeSize;
        uint32_t total = nodeSize * (unsigned)count;
        mInitAllocator.mpCoreAllocator = a1->field4;
        void** core = (void**)&mOverflowAllocator.mpCoreAllocator; *core = (void*)a2->field4;
        char* begin = (char*)mInitAllocator.Allocate(total);
        char* end = begin + total;
        mpPoolBegin = begin;
        mpPoolEnd = end;
        mnCurrentSize = 0;
        mnPeakSize = 0;
        mpHead = 0;
        if (begin != 0 && (unsigned)count > 0) {
            mpHead = begin;
            char* p = begin;
            while (p < end - nodeSize) {
                *(char**)p = p + nodeSize;
                p = p + nodeSize;
            }
            *(char**)p = 0;
        }
    }
    return mpPoolBegin != 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a532b0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void* FixedPool::Alloc()
{
    void* p = mpHead;
    if (p != 0) {
        mpHead = *(void**)p;
    } else {
        p = mOverflowAllocator.Allocate(mnNodeSize);
    }
    if (p != 0) {
        ++mnCurrentSize;
        if (mnCurrentSize > mnPeakSize)
            mnPeakSize = mnCurrentSize;
    }
    return p;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53310
namespace EA { namespace Audio { namespace Eapd {
extern "C" NOINLINE void artists_play_setname(t_play* x, unsigned hash, const char* name) throw(...)
{
    if (x->bIsDynamic) {
        if (x->play.mName.mHash != hash)
            x->play.mnLastGroupID = 0xffffffff;
        x->play.mName.mHash = hash;
        x->play.mName.mpName = name;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53360
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool CollTableAllocator::InitBuckets(unsigned count, InitAllocator* p1, InitAllocator* p2)
{
    bool ok = false;
    if (mpBucketBuffer) {
        mInitAllocator.Free(mpBucketBuffer);
        mpBucketBuffer = 0;
    }
    unsigned nb = static_cast<uint32_t>(static_cast<float>(count) * 1.3333334f);
    mnBucketCount = nb;
    if (nb < 3)
        mnBucketCount = 3;
    else
        mnBucketCount = FixedHash::GetPrevBucketCount(nb) + 1;
    if (mnBucketCount * 4 == 0x18)
        ok = Init(0x18, count + 1, p1, p2);
    else if (Init(0x18, count, p1, p2)) {
        void* buf = mInitAllocator.Allocate(mnBucketCount * 4);
        mpBucketBuffer = buf;
        ok = (buf != 0);
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53790
namespace EA { namespace Audio { namespace Eapd {
NOINLINE VoiceList::~VoiceList()
{
    Clear();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a538e0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE ParamTable::~ParamTable()
{
    FreeBuckets(mpBucketArray, mnBucketCount);
    unsigned n = mnBucketCount;
    ParamNode** arr = mpBucketArray;
    mnElementCount = 0;
    if (n > 1 && arr != mAllocator.mpBucketBuffer) {
        --mAllocator.mnCurrentSize;
        if ((void*)arr >= mAllocator.mpPoolBegin && (void*)arr < mAllocator.mpPoolEnd) {
            *(void**)arr = mAllocator.mpHead;
            mAllocator.mpHead = arr;
        } else {
            mAllocator.mOverflowAllocator.Free(arr);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53b20
namespace EA { namespace Audio { namespace Eapd {
NOINLINE Play::~Play()
{
    UpdatePlaying();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a53350
void __fastcall FUN_00a53350(EA::Audio::Eapd::FixedPool* pool) { pool->~FixedPool(); }

// @ 0x00a53b10
void __fastcall FUN_00a53b10(EA::Audio::Eapd::ParamTable* table) { table->~ParamTable(); }

// @ 0x00a67810
SymbolManager::SymbolManager()
: mSymbols("EAPd/Symbols"),
  mBindings("EAPd/Bindings"),
  mHashFunction(EapdHashString)
{
}

// @ 0x00a68af0
SymbolManager::~SymbolManager()
{
}

// @ 0x00a678d0
NOINLINE bool EapdSystemImpl::FlushAll()
{
    bool b = mInstanceManager.FlushAll() & 1;
    b &= mAssetManager.FlushAll();
    b &= mCallbackManager.FlushAll();
    b &= EA::Audio::Eapd::g_editor_free();
    b &= EA::Audio::Eapd::sys_close();
    b &= EA::Audio::Eapd::clearallclasses();
    b &= mSymbolManager.ClearClasses();
    return b;
}

// @ 0x00a67960
void EapdSystemImpl::SetMaximumDrift(float f)
{
    mfMaximumDrift = f * f;
}

// @ 0x00a67990
bool EapdSystemImpl::FindInstanceSym(uint32_t a, uint32_t b)
{
    bool r = false;
    EA::Audio::Eapd::t_symbol sym;
    if (mSymbolManager.FindSym(a, &sym))
        r = mInstanceManager.CanvasOrId(*reinterpret_cast<EA::Audio::Eapd::PgSymbol*>(&sym), reinterpret_cast<uint32_t*>(b));
    return r;
}

// @ 0x00a679f0
bool EapdSystemImpl::GetInstanceFlag(uint32_t a)
{
    bool r = false;
    void* o = mInstanceManager.FindInstance(a);
    if (o)
        r = ((InstanceObj_s00a6_4a00*)o)->GetFlag();
    return r;
}

// @ 0x00a67a20
bool EapdSystemImpl::SetInstanceX(uint32_t a, uint32_t b)
{
    bool r = false;
    void* o = mInstanceManager.FindInstance(a);
    if (o) {
        ((EA::Audio::Eapd::EapdAssetManager_s00a6_3dd0*)o)->MakeFloatHandler2(b);
        r = true;
    }
    return r;
}

// @ 0x00a67a50
bool EapdSystemImpl::InstanceVfn10(uint32_t a, uint32_t b, float c)
{
    bool r = false;
    void* o = mInstanceManager.FindInstance(a);
    if (o)
        r = ((InstanceInputTarget*)((EapdInstance_s00ff_5b80*)o)->GetInputIface())->Vfn10(b, c);
    return r;
}

// @ 0x00a67a90
bool EapdSystemImpl::InstanceVfnC(uint32_t a, uint32_t b, uint32_t c)
{
    bool r = false;
    void* o = mInstanceManager.FindInstance(a);
    if (o)
        r = ((InstanceInputTarget*)((EapdInstance_s00ff_5b80*)o)->GetInputIface())->VfnC(b, c);
    return r;
}

// @ 0x00a67ad0
bool EapdSystemImpl::InstanceVfn14(uint32_t a, uint32_t b)
{
    bool r = false;
    void* o = mInstanceManager.FindInstance(a);
    if (o)
        r = ((InstanceInputTarget*)((EapdInstance_s00ff_5b80*)o)->GetInputIface())->Vfn14(b);
    return r;
}

// @ 0x00a67b10
void EapdSystemImpl::InputVfn10(uint32_t a, float f)
{
    mGlobalInputManager.SetFloat(a, f);
}

// @ 0x00a67b60
bool EapdSystemImpl::AssetInstanceOpA(uint32_t a, uint32_t b, uint32_t* out)
{
    EA::Audio::Eapd::CursorValue pair;
    bool ok = mAssetManager.FindB(a, b, &pair.mKey);
    if (ok) {
        mInstanceManager.RemoveCurrentClass(pair);
        *out = pair.mKey;
    }
    return ok;
}

// @ 0x00a67bb0
bool EapdSystemImpl::AssetInstanceOpB(uint32_t a)
{
    EA::Audio::Eapd::CursorValue pair;
    bool ok = mAssetManager.FindA(a, &pair.mKey);
    if (ok)
        mInstanceManager.RemoveAllFor(pair);
    return ok;
}

// @ 0x00a67c00
bool EapdSystemImpl::AssetOpC(uint32_t a)
{
    bool r = false;
    EA::Audio::Eapd::t_symbol sym;
    if (mSymbolManager.FindSym(a, &sym))
        r = ((EA::Audio::Eapd::EapdMapBase*)&mAssetManager)->HasKeyField(sym.mHash, (int)(sym.mpName));
    return r;
}

// @ 0x00a67c50
void __stdcall SysGfxStubFree(void* p)
{
    EA::Audio::Eapd::random_seed((unsigned int)p);
}

// @ 0x00a67c70
float EapdSystemImpl::GetVoiceStartTime(float t)
{
    EapdSystemImpl* sys = spEapdSystem;
    float v = EA::Audio::Eapd::clock_getlogicaltimeafter(t) - sys->mdSystemSyncTime
              + sys->mfLatency + sys->mdVoiceSyncTime;
    if (v < 0.0f)
        return 0.0f;
    return v;
}

// @ 0x00a67d00
extern "C" void* GetVoiceManager() throw(...)
{
    if (spEapdSystem)
        return spEapdSystem->mpVoiceManager;
    return 0;
}

// @ 0x00a67d30
namespace EA { namespace Audio { namespace Eapd {
NOINLINE CollTableAllocator::~CollTableAllocator()
{
    if (mpBucketBuffer) {
        mInitAllocator.Free(mpBucketBuffer);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a67d90
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool CollTableAllocator::Initialize(unsigned n, int a2, int a3)
{
    bool ok = false;
    if (mpBucketBuffer) {
        mInitAllocator.Free(mpBucketBuffer);
        mpBucketBuffer = 0;
    }
    uint32_t buckets = static_cast<uint32_t>(static_cast<float>(n) * 1.3333334f);
    mnBucketCount = buckets;
    if (buckets < 3)
        mnBucketCount = 3;
    else
        mnBucketCount = FixedHash::GetPrevBucketCount(buckets) + 1;
    if (mnBucketCount * 4 == 0x10)
        ok = Init(0x10, n + 1, (InitAllocator*)a2, (InitAllocator*)a3);
    else if (Init(0x10, n, (InitAllocator*)a2, (InitAllocator*)a3)) {
        void* buf = mInitAllocator.Allocate(mnBucketCount * 4);
        mpBucketBuffer = buf;
        ok = (buf != 0);
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a67e80
NOINLINE TaskList::~TaskList()
{
    for (TaskNode* n = mNode.mpNext; n != Sentinel(); ) {
        TaskNode* cur = n;
        n = n->mpNext;
        mAlloc.Free(cur);
    }
}

// @ 0x00a67f60
NOINLINE void SymbolHashtable::RehashTo(uint32_t n)
{
    HashNode** pBucketArray = AllocateBuckets(n);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        HashNode* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = pNode->mKey % n;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    HashNode** old = mpBucketArray;
    if (mnBucketCount > 1 && old != mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (old < mAlloc.mpPoolBegin || old >= mAlloc.mpPoolEnd) {
            mAlloc.mOverflowAllocator.Free(old);
        } else {
            *(void**)old = mAlloc.mpHead;
            mAlloc.mpHead = old;
            _ReadWriteBarrier();
        }
    }
    mnBucketCount = n;
    mpBucketArray = pBucketArray;
}

// @ 0x00a68010
void EapdSystemImpl::Update(double t)
{
    EA::Audio::Eapd::clock_setftime(t);
    double voice = mpVoiceManager->GetVoiceTime();
    double diff = (t - mdSystemSyncTime) - (voice - mdVoiceSyncTime);
    if (diff * diff > (double)mfMaximumDrift) {
        mdSystemSyncTime = t;
        mdVoiceSyncTime = voice;
    }
    for (TaskNode* n = mTasks.mNode.mpNext; n != mTasks.Sentinel(); n = n->mpNext) {
        n->mpValue->Update(t);
    }
    mCallbackManager.Update();
    EA::Audio::Eapd::sched_tick(mfLookAhead);
}

// @ 0x00a680c0
void EapdSystemImpl::UpdateNoTime()
{
    double voice = mpVoiceManager->GetVoiceTime();
    EA::Audio::Eapd::clock_setftime(voice);
    for (TaskNode* n = mTasks.mNode.mpNext; n != mTasks.Sentinel(); n = n->mpNext) {
        n->mpValue->Update(voice);
    }
    mCallbackManager.Update();
    EA::Audio::Eapd::sched_tick(mfLookAhead);
}

// @ 0x00a68140
void EapdSystemImpl::GetInfoA(uint32_t* out)
{
    out[0] = ((InstanceManager_s005a_acf0*)&mInstanceManager)->GetActiveCount();
    out[1] = (int)((SP::cCityData*)&mCallbackManager)->GetCaptureID();
    out[2] = mGlobalInputManager.mFixedInputMap.mAllocator.mnCurrentSize;
    mSymbolManager.GetCurrentUsage(&out[3], &out[4], &out[5]);
}

// @ 0x00a68190
void EapdSystemImpl::GetInfoB(uint32_t* out)
{
    out[0] = mInstanceManager.GetPeakCount();
    out[1] = ((int)((::cInputManager_s006c_10e0*)&mCallbackManager)->GetCaptured());
    out[2] = mGlobalInputManager.mFixedInputMap.mAllocator.mnPeakSize;
    mSymbolManager.GetPeakUsage(&out[3], &out[4], &out[5]);
}

struct Allocator_00a68e90 : EapdAllocator {
    ~Allocator_00a68e90() {}
    Allocator_00a68e90(void* parent, const char* name) { mpCoreAllocator = parent; mpName = name; }
};
static inline bool Failed_00a68e90(bool ok) { return !ok; }
static __forceinline void DestroySystem_00a68e90(EapdSystemImpl* system, IInternalAllocator* allocator)
{
    system->Dtor(0);
    allocator->Free(system);
}

// @ 0x00a681e0
bool DestroyEapdSystem()
{
    if (spEapdSystem) {
        void* const parent = (void*)spEapdSystem->mAllocator.mData;
        const char* const name = spEapdSystem->mAllocator.mpName;
        Allocator_00a68e90 allocator(parent, name);
        bool ok = spEapdSystem->FlushAll() & 1;
        DestroySystem_00a68e90(spEapdSystem, &allocator);
        spEapdSystem = 0;
        return ok;
    }
    return false;
}

// @ 0x00a68280
NOINLINE void TaskList::RemoveKey(UpdateTask* const* key)
{
    TaskNode* n = mNode.mpNext;
    while (n != Sentinel()) {
        UpdateTask* k = n->mpValue;
        n = n->mpNext;
        if (k == *key) {
            TaskNode* x = n->mpPrev;
            x->mpPrev->mpNext = x->mpNext;
            x->mpNext->mpPrev = x->mpPrev;
            mAlloc.Free(x);
        }
    }
}

// @ 0x00a682d0
void* InputHashtable::Allocate(const int* src)
{
    int* p = (int*)mAllocator.mpHead;
    if (p)
        mAllocator.mpHead = *(void**)p;
    else
        p = (int*)mAllocator.mOverflowAllocator.Allocate(mAllocator.mnNodeSize);
    if (p) {
        ++mAllocator.mnCurrentSize;
        if (mAllocator.mnCurrentSize > mAllocator.mnPeakSize)
            mAllocator.mnPeakSize = mAllocator.mnCurrentSize;
        p[0] = src[0];
        p[1] = src[1];
        p[2] = src[2];
    }
    p[3] = 0;
    return p;
}

// @ 0x00a68330
NOINLINE void InputHashtable::FreeChains(InputNode** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        InputNode* node = buckets[i];
        while (node) {
            InputNode* cur = node;
            node = node->mpNext;
            cur->mValue.~GroupEntry();
            if (cur != mAllocator.mpBucketBuffer) {
                --mAllocator.mnCurrentSize;
                if (cur < mAllocator.mpPoolBegin || cur >= mAllocator.mpPoolEnd) {
                    mAllocator.mOverflowAllocator.Free(cur);
                } else {
                    cur->mpFreeNext = mAllocator.mpHead;
                    mAllocator.mpHead = cur;
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0x00a683b0
NOINLINE CallbackManager::~CallbackManager()
{
}

// @ 0x00a68410
void EapdSystemImpl::RemoveEntry(UpdateTask* p)
{
    if (p)
        mTasks.RemoveKey(&p);
}

struct PoolLink_a68430 { PoolLink_a68430* mpNext; };
struct Pool_a68430 {
    PoolLink_a68430* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_a68430*)p)->mpNext = mpHead; mpHead = (PoolLink_a68430*)p; }
};
// @ 0x00a68430
InputIter InputHashtable::erase(InputIter i)
{
    InputIter iNext;
    iNext.bucket = i.bucket;
    iNext.node = i.node->mpNext;
    while (iNext.node == 0)
        iNext.node = *++iNext.bucket;

    InputNode* pNode = i.node;
    InputNode* pNodeCurrent = *i.bucket;
    if (pNodeCurrent == pNode) {
        *i.bucket = pNodeCurrent->mpNext;
    } else {
        InputNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    pNode->mValue.~GroupEntry();
    if (pNode != mAllocator.mpBucketBuffer) {
        --mAllocator.mnCurrentSize;
        if (pNode >= mAllocator.mpPoolBegin && pNode < mAllocator.mpPoolEnd) {
            reinterpret_cast<Pool_a68430*>(&mAllocator.mpHead)->deallocate(pNode);
        } else
            mAllocator.mOverflowAllocator.Free(pNode);
    }
    --mnElementCount;
    return iNext;
}

// @ 0x00a685a0
void EapdSystemImpl::PushTask(UpdateTask* t)
{
    if (t)
        mTasks.PushBack(t);
}

// @ 0x00a685e0
NOINLINE bool InputHashtable::Init(int a, int b, int c)
{
    EA::Audio::Eapd::CollTableAllocator* am = &mAllocator;
    bool r = am->Initialize(a, b, c);
    if (r) {
        ((SymbolHashtable*)this)->RehashTo(am->mnBucketCount - 1);
        PoolRehashPolicy v;
        v.mfMaxLoadFactor = g_13f0620;
        v.mfGrowthFactor = DAT_01470f1c;
        v.mnNextResize = 0;
        mRehashPolicy = v;
        unsigned n = v.GetBucketCount(mnElementCount);
        if (n > mnBucketCount)
            ((SymbolHashtable*)this)->RehashTo(n);
    }
    return r;
}

// @ 0x00a687f0
NOINLINE InputHashtable::~InputHashtable()
{
    FreeChains(mpBucketArray, mnBucketCount);
    unsigned n = mnBucketCount;
    InputNode* b = (InputNode*)mpBucketArray;
    mnElementCount = 0;
    if (n > 1 && b != mAllocator.mpBucketBuffer) {
        --mAllocator.mnCurrentSize;
        if (b < mAllocator.mpPoolBegin || b >= mAllocator.mpPoolEnd) {
            mAllocator.mOverflowAllocator.Free(b);
        } else {
            b->mpFreeNext = mAllocator.mpHead;
            mAllocator.mpHead = b;
        }
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a68880 ----------------------------------------------------
// @ 0x00a68880
void __fastcall FUN_00a68880(InputHashtable* table) { table->~InputHashtable(); }

// @ 0x00a68890
NOINLINE bool EapdSystemImpl::Init(EapdInitArgs* a)
{
    if (a->m34)
        FUN_00a646e0(a->m34);
    mOverflowAllocator.mData = a->m1c;
    bool ok = (mSymbolManager.Init(a->m0c, a->m10, a->m14, mAllocator, mOverflowAllocator, a->m30) & 1);
    ok &= mCallbackManager.Init(a->m04, mAllocator, mOverflowAllocator);
    int count = a->m08;
    ok &= mGlobalInputManager.mFixedInputMap.Init(count, (int)&mAllocator, (int)&mOverflowAllocator);
    ok &= mAssetManager.OnX(a->m20);
    ok &= mInstanceManager.Init(a->m00, mAllocator, mOverflowAllocator);
    ok &= EA::Audio::Eapd::conf_init();
    if (ok) {
        FUN_00a53300(a->m24);
        if (a->m2c)
            ((AssetManager_s00a6_3490*)&mAssetManager)->Setup(a->m2c);
        if (a->m38)
            mGlobalInputManager.OnAdd((void*)a->m38);
        if (a->m3c)
            mGlobalInputManager.OnRemove((void*)a->m3c);
    }
    return ok;
}

// @ 0x00a68aa0  ??1FixedInputManager@@UAE@XZ
// FixedInputManager::~FixedInputManager() -- compiler-generated (implicit) destructor.
// It stores InputManagerBase's vtable and calls InputHashtable::~InputHashtable();
// the implicit definition compiles to the retail bytes, so no explicit body is written.

// FixedInputManager::`scalar deleting destructor' -- compiler-generated.
// @ 0x00a68c50
// @ 0x00a68bf0
FixedInputManager::FixedInputManager()
: InputManagerBase(&mFixedInputMap),
      mFixedInputMap("EAPd/InputManager")
{
}

// @ 0x00a68cb0
EapdSystemImpl::EapdSystemImpl(AllocA& alloc, VoiceManager* voiceMgr)
: mAllocator(alloc),
      mOverflowAllocator(),
      mAssetManager(mAllocator),
      mSymbolManager(),
      mInstanceManager(mAllocator, mAssetManager),
      mCallbackManager(),
      mGlobalInputManager(),
      mpVoiceManager(voiceMgr),
      mdSystemSyncTime(0.0),
      mdVoiceSyncTime(0.0),
      mfLatency(0.0f),
      mfLookAhead(0.0f),
      mfMaximumDrift(g_0p05),
      mTasks(mAllocator.mData)
{
}

// @ 0x00a68dd0
NOINLINE EapdSystemFull::~EapdSystemFull()
{
}

// @ 0x00a68e80
void* EapdSystemFull::ScalarDtor(int flag)
{
    this->EapdSystemFull::~EapdSystemFull();
    return this;
}

// @ 0x00a68e90
extern "C" bool __cdecl CreateEapdSystem(void* pRaw, EapdInitArgs args) throw(...)
{
    bool ok = false;
    if (spEapdSystem == 0 && pRaw) {
        if (args.m18 && !args.m1c)
            args.m1c = (int)pRaw;
        Allocator_00a68e90 local(pRaw, "EAPd/CreateSingleton");
        const bool& missing = args.m28 == 0;
        if (!missing) {
            spEapdSystem = new (local) EapdSystemImpl(reinterpret_cast<AllocA&>(local), args.m28);
            if (spEapdSystem && spEapdSystem->Init(&args))
                ok = true;
            const bool& failed = !ok;
            if (failed) {
                if (spEapdSystem) {
                    spEapdSystem->FlushAll();
                    DestroySystem_00a68e90(spEapdSystem, &local);
                    spEapdSystem = 0;
                }
            }
        }
    }
    return ok;
}

// @ 0x0121a180 __unwindfunclet$??1Play@Eapd@Audio@EA@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00a53b20)

// Globals this file owns
extern "C" float g_0p05 = 0.05f;   // 0x01455768
