// Functions near 0x005718f0 whose own source file is not known yet.
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "types.h"
#include "EA/Audio/Allocator.h"
using EA::Audio::Allocator;
#include "EA/UTFWin/ISerializer.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using EA::UTFWin::ISerializer;

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8


void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x42dee0
void  __cdecl AllocatorDeallocate(void* block);                                                    // EASTL_allocator_deallocate

struct Key12 {
    uint32_t mA;
    uint32_t mB;
    uint32_t mC;
    bool operator<(const Key12& rhs) const;      // 0x5715d0
};

Key12* __cdecl UninitializedCopyKey12(Key12* first, Key12* last, Key12* dest);   // 0x50f8b0

inline Key12* copy_backward_impl(Key12* first, Key12* last, Key12* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

inline Key12* copy_backward(Key12* first, Key12* last, Key12* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}

struct KeyVector {
    Key12* mpBegin;
    Key12* mpEnd;
    Key12* mpCapacity;
    Allocator mAllocator;

    inline Key12* DoAllocate(uint32_t n) {
        uint32_t reserved[16];   // unused slots of the inlined allocator layers
        return n ? (Key12*)AllocatorAllocate(&mAllocator, n * sizeof(Key12), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t n) {
        void* q = p;
        AllocatorDeallocate(q);
    }
    inline void DoFree(Key12* p, uint32_t n) {
        if (p)
            deallocate(p, n * sizeof(Key12));
    }
    ~KeyVector();
    Key12* insert(Key12* position, const Key12& value);
    void DoInsertValue(Key12* position, const Key12& value);
};

struct less_key {
    inline bool operator()(const Key12& a, const Key12& b) const { return a < b; }
};

inline void advance(Key12*& i, int n) { i += n; }

Key12* __cdecl lower_bound(Key12* first, Key12* last, const Key12& value);

// @ 0x00571cc0  e^x
float __cdecl Exp(float x);

// @ 0x00571ce0  (/fp:fast)
float __cdecl Fabs(float x);

uint32_t __cdecl FNVHash(const char* s, uint32_t seed, int lowercase);   // 0x932e80

uint32_t __cdecl SPIDFromName(const char* name);

struct ArrayAllocator {
    // @ 0x00571d10
    void deallocate(void* p, uint32_t n);
};

void ArrayAllocator::deallocate(void* p, uint32_t n)
{
    AllocatorDeallocate(p);
}

struct Block36 { uint32_t mData[9]; };

struct DirtyState {
    uint16_t mDirtyFlags;
    uint16_t mRevision;
    Key12 mKey;            // +0x04
    uint32_t mPad10;       // +0x10
    Block36 mBlock;        // +0x14

    void SetBlock(const Block36& b);
    void SetKey(const Key12& k);
};

// @ 0x00571d20
void DirtyState::SetBlock(const Block36& b)
{
    mBlock = b;
    mDirtyFlags |= 2;
    mRevision++;
}


struct VecPair {
    Vector3 mA;
    Vector3 mB;
    VecPair& operator=(const VecPair& o);
};

struct OwnerHandle;
struct OwnerTarget {
    PV16 PV16 PV16 PV16 PV16 PV8 PV2 PV
    virtual void Notify(OwnerHandle* h, int arg);   // +0x16c
};
struct OwnerHandle {
    OwnerTarget* mpTarget;
    void Notify();
};

namespace EA { namespace Messaging {
struct IHandler;
struct IServer {
    PV8 PV2 PV
    virtual bool RemoveHandler(IHandler* h, uint32_t id, int priority);   // +0x2c
};

bool RemoveHandler(IServer* server, IHandler* handler, const uint32_t* ids, uint32_t count, int priority);
} }

int __cdecl Strlen16(const wchar_t* p);

wchar_t* __cdecl Memset16(wchar_t* p, int n, wchar_t c);

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);

uint64_t __cdecl GetStopwatchCycle();

namespace EA {
class Stopwatch {
public:
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    void Restart();
};

static inline uint64_t GetStopwatchCycleInline()
{
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
}

namespace Random {
class RandomLinearCongruential {
public:
    uint32_t mnSeed;
    uint32_t RandomUint32Uniform(uint32_t n);
};
} }

extern EA::Random::RandomLinearCongruential sMathRandom;

uint32_t __cdecl RandomUint32(uint32_t n);

namespace EA {
struct Variant {
    uint32_t mData[2];
    uint32_t mValue;       // +0x08
    uint32_t mPad;
    uint16_t mFlags;       // +0x10
    uint16_t mTypeId;      // +0x12
    void Destruct(int);
    void Clear();
    uint32_t AsUint32() const;
};

// @ 0x00571ef0
uint32_t Variant::AsUint32() const
{
    if (mFlags & 0x30)
        return mValue;
    return mTypeId != 0;
}
}

struct IStream;
IStream* __cdecl WriteBytes(IStream* s, const void* p, uint32_t n);   // 0x93a9a0 (operator<<)

IStream* __cdecl WriteBool(IStream* s, bool b);

namespace EA { namespace IO {
uint32_t __cdecl WriteUint32(IStream* s, const uint32_t* p, uint32_t n, int endian);
} }

struct IStreamHolder {
    PV4 PV2
    virtual IStream* GetStream();     // +0x18
};

inline uint32_t WriteUint32(IStream* st, uint32_t v) { return EA::IO::WriteUint32(st, &v, 1, 0); }

namespace EA { namespace Audio {
struct SystemAT {
    PV8 PV4 PV2
    virtual void BeginMessage(uint32_t id);                 // +0x38
    virtual void SetFloat(uint32_t id, float v);            // +0x3c
    virtual void SetInt(uint32_t id, uint32_t v);           // +0x40
    virtual void pv41();
    virtual void pv42();
    virtual void SetString(uint32_t id, const char* s, uint32_t len);   // +0x4c
    virtual void pv44();
    virtual void pv45();
    virtual void SendMessage();                             // +0x58
};
SystemAT* __cdecl GetSystemAT();
} }

void __cdecl Start3dSoundByName(uint32_t soundId, uint32_t objectId, float x, float y, float z);

void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);

void __cdecl SetSoundSymbol(uint32_t objectId, uint32_t symbolId, const char* value);

extern uint32_t g_renderStateDirty;   // rw::graphics::GlobalState::m_renderStateDirty[0]
extern uint32_t g_cullMode;           // 0x16f923c

void __cdecl SetCullBackfaces(int enable);

extern uint32_t g_value74, g_value78, g_value7c, g_value80, g_value84, g_value88;

uint32_t __cdecl LookupByHash(uint32_t hash);

extern Vector4 g_defaultColor;   // 0x15dac10

struct ColorSource {
    char pad0[0x48];
    Vector4 mColor;     // +0x48
    Vector4 GetDefaultColor() const;
    Vector4 GetColor() const;
};

struct Rect16 { uint32_t d[4]; };
int __cdecl ClassifyRects(Rect16 a, Rect16 b);    // 0x4f3b40
uint32_t __cdecl RectResultToId(int r);           // 0x4f3c40

struct cUIManager {
    void Show(uint32_t id);                       // 0x67c830
    void SetMode(int a, int b);                   // 0x67c420
};
cUIManager* __cdecl UIManager();                  // 0x67cac0

void __stdcall HandleRects(Rect16 a, Rect16 b);

struct cItem { void Update(); };                  // 0x436060
struct cItemList {
    int GetCount();                               // 0x4accf0
    cItem* GetAt(int i);                          // 0x4accb0
};

void __stdcall UpdateAllItems(cItemList* list);

namespace SP {
struct cSporeGuide {
    char pad0[0x1c];
    bool mbActive;     // +0x1c
    void Show();       // 0x64ab20
};
class cSPUIAssetBrowser { public:
    char pad0[0x1c];
    bool mbVisible;    // +0x1c
    bool CanSporepediaShowSporeGuide();
    void ShowSporeGuide();
    static void LaunchSporeGuide(uint32_t id);
};
struct IWindow;
struct IWindowManager {
    PV
    virtual IWindow* GetMainWindow();             // +0x04
    PV16 PV8 PV4 PV2 PV
    virtual int IsModal();                        // +0x84
};
struct IWindow {
    PV16 PV16 PV16 PV8 PV4 PV2 PV
    virtual bool IsVisible(int);                  // +0xfc
};
struct IMessageServer {
    PV4 PV
    virtual void PostMSG(uint32_t id, void* data, int flags);   // +0x14
};
struct IGameModes {
    PV2 PV
    virtual void Activate(uint32_t id);           // +0x0c
};
struct IGameModeManager {
    PV8 PV4 PV2
    virtual IGameModes* GetModes();               // +0x38
};
struct IApp {
    PV16 PV4
    virtual IGameModeManager* GetModeManager();   // +0x50
};
struct IFX {
    PV4 PV2 PV
    virtual void Fade(uint32_t id, float a, float b, int c);   // +0x1c
};
struct cCursor { void SetState(int); };         // 0x43ea40

cSporeGuide* SporeGuide();
cSPUIAssetBrowser* AssetBrowser();
IWindowManager* WindowManager();
IMessageServer* MessageServer();
IApp* App();
IFX* FXManager();                               // 0x401060

class cAppModeEditorBase { public:
    char pad0[0x28];
    float mX;                    // +0x28
    float mY;                    // +0x2c
    char pad30[0x20e - 0x30];
    bool mbPlaySounds;           // +0x20e
    char pad20f[0x214 - 0x20f];
    uint32_t mTutorialPartMode;  // +0x214
    uint32_t mTutorialPlayMode;  // +0x218
    uint32_t mTutorialPaintMode; // +0x21c
    char pad220[0x260 - 0x220];
    uint64_t mRange1;            // +0x260
    uint64_t mRange2;            // +0x268
    uint64_t mRange0;            // +0x270
    char pad278[0x31c - 0x278];
    int mEditorMode;             // +0x31c
    char pad320[0x34c - 0x320];
    uint32_t mCurrentBlockRegion;   // +0x34c
    char pad350[0x385 - 0x350];
    bool mbCursorSet;            // +0x385
    char pad386[0x480 - 0x386];
    float mSavedX;               // +0x480
    float mSavedY;               // +0x484
    char pad488[0x4d4 - 0x488];
    bool mbFading;               // +0x4d4

    void ShowTutorial();
    void InitBrain(uint32_t region);
    void OnCursor(cCursor* c);
    void PostDone(void* data);
    void SetRanges(const uint64_t& r0, const uint64_t& r1, const uint64_t& r2);
    void StopFade();
};

namespace EditorUtils { void PlayEditorSound(uint32_t a, uint32_t b, float v, int c); }

void __cdecl ActivateEditorMode();

bool __cdecl IsSporepediaModal();

struct cGameState { bool IsReady(); };       // 0x678ed0
cGameState* __cdecl GameState();             // 0x67caf0
}

void __cdecl ResetUIIfReady();
