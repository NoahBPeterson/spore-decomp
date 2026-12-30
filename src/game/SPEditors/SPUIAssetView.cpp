// src/game/SPEditors/SPUIAssetView.cpp -- migrated from slice(s) s0065af90, s0065a070, s006596b0, s006589d0, s00657ad0, s00656c70, s00656310, s004bafc0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cSPUIAssetView.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Point2DT.h"
#include "EA/LimitStopwatch.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/Messaging/Server.h"
#include "EA/RectT.h"
#include "EA/RefCountTemplate.h"
#include "EA/RefCountVTemplate.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/Message.h"
#include "EA/Variant.h"
#include "Spui/SPUIAnimation.h"
#include "SP/cSPAssetData.h"
#include <new>
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cIPropertyManager.h"
#include <math.h>
#include "cSPUIAnimator.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/SPUIHelpers.h"
#include "SP/EditorAccessors.h"
#include "EA/Stopwatch.h"
extern const wchar_t kEmptyString16[];
unsigned int ColorRGBAToU32(float const *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace COM { class IRefCount; } }
struct cIntVec {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void Resize(unsigned int);  // 0x00584160
};
struct UIWindowInterface;
char SetWindowDrawableImage(UIWindowInterface*, void*, int);  // 0x008068d0
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
int GetRecorderState();  // 0x00435e90
void UpdateMouseFocus(int);  // 0x00804f50
using SP::cPropertyList;

// ---- items of slice s00656310 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void* SP_AssetBrowser() { return (void*)SP::AssetBrowser(); }
namespace SP { namespace Pollen { class IAuthManager; IAuthManager* __cdecl AuthManager(); } }
static inline void* SP_AuthManager() { return SP::Pollen::AuthManager(); }
static inline void* SP_MessageServer() { return SP::MessageServer(); }
struct cSPAssetDataOTDB { int IsLocalAsset(); };  // 0x006418e0
struct cSPUIAssetGrid_s0065_4730 { void ScrollTo(void* item); };
void FUN_00654e20(void* self, void* item) { ((cSPUIAssetGrid_s0065_4730*)self)->ScrollTo(item); }
extern "C" const char kAllocNameUI[];
extern "C" void  __cdecl ComputeVerbIconData(EA::ResourceMan::Key key, void* verbId, void* host, float rate) throw(...);  // 0x004e5410
inline void  vc0(void* p, int off) { ((void(__thiscall*)(void*))(*(void**)((char*)*(void**)p + off)))(p); }
inline void  vc1(void* p, int off, int a) { ((void(__thiscall*)(void*, int))(*(void**)((char*)*(void**)p + off)))(p, a); }
inline void  vc2(void* p, int off, int a, int b) { ((void(__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)p + off)))(p, a, b); }
inline void  vc3(void* p, int off, int a, int b, int c) { ((void(__thiscall*)(void*, int, int, int))(*(void**)((char*)*(void**)p + off)))(p, a, b, c); }
inline int   vcr0(void* p, int off) { return ((int(__thiscall*)(void*))(*(void**)((char*)*(void**)p + off)))(p); }
inline int   vcr1(void* p, int off, int a) { return ((int(__thiscall*)(void*, int))(*(void**)((char*)*(void**)p + off)))(p, a); }
inline void* vcp0(void* p, int off) { return ((void*(__thiscall*)(void*))(*(void**)((char*)*(void**)p + off)))(p); }
inline void* vcp2(void* p, int off, int a, int b) { return ((void*(__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)p + off)))(p, a, b); }
inline void* vcp1(void* p, int off, int a) { return ((void*(__thiscall*)(void*, int))(*(void**)((char*)*(void**)p + off)))(p, a); }
inline void  vc1p(void* p, int off, void* a) { ((void(__thiscall*)(void*, void*))(*(void**)((char*)*(void**)p + off)))(p, a); }
inline float* vcfp(void* p, int off) { return ((float*(__thiscall*)(void*))(*(void**)((char*)*(void**)p + off)))(p); }
inline void AssignWin(void** slot, void* p) {
    void* old = *slot;
    if (p != old) {
        if (p) vc0(p, 0);
        *slot = p;
        if (old) vc0(old, 4);
    }
}
struct cSPUIAssetView {
    char  b0[0xc];        // 0x00..0x0b
    float mTargetX;       // 0x0c
    float mTargetY;       // 0x10
    char  b14[0x1];       // 0x14
    unsigned char mFirstUpdate;   // 0x15
    char  b16[0x1];       // 0x16
    bool  mResponds;      // 0x17
    char  b18[0x10];      // 0x18..0x27
    void* mWinShine;      // 0x28
    char  b2c[0x4];       // 0x2c..0x2f
    void* mThumb;         // 0x30
    void* mThumbBack;     // 0x34
    void* mName;          // 0x38
    char  b3c[0xc];       // 0x3c..0x47
    void* mPublished;     // 0x48
    void* mLocked;        // 0x4c
    void* mGameplayCont;  // 0x50
    void* mGameplayName;  // 0x54
    char  b58[0x30];      // 0x58..0x87
    void* mP88;           // 0x88
    void* mP8c;           // 0x8c
    void* mP90;           // 0x90
    char  b94[0x60];      // 0x94..0xf3
    bool  mBf4;           // 0xf4
    bool  mBf5;           // 0xf5
    bool  mBf6;           // 0xf6
    bool  mBf7;           // 0xf7

    int   IsAnimTargetDifferent();
    void  Show();
    void  Hide();
    float GetHeight();
    float GetWidth();
    void  SetFirstUpdate(int b);
    void  SelectAsset(bool a, char b, int c, char d, char e);
    void  m57460(bool b);
};
struct C64e740 {
    void* vf0;
    void* vf1;
    void* p08;
    void* view;
    char  sa;
    void* sc;
    char  sd;
    char  se;
    C64e740* Construct(void* v, char a, int c, char d, char e);
};
// ---- items of slice s00656310 end

// ---- items of slice s00656c70 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_15f9f40 = 0;
struct ITelemetry {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
  virtual int GetValue();                                // 0x20
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
  virtual void BeginEvent(uint32_t id);                  // 0x38
  virtual void v15();
  virtual void AddUInt32(uint32_t key, uint32_t value);  // 0x40
virtual void v17();
virtual void v18();
virtual void v19();
  virtual void AddUInt32b(uint32_t key, uint32_t value); // 0x50
  virtual void v21();
  virtual void EndEvent();                               // 0x58
};
extern "C" void* __cdecl GetSystemAT() throw(...);  // 0x00a206f0 EA::Audio::GetSystemAT
static inline ITelemetry* GetTelemetry() { return (ITelemetry*)GetSystemAT(); }  // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" EA::ResourceMan::Key g_key_1526560;  // 0x01526560
struct VObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void Enable();
virtual void Disable();
};
struct ISub { virtual void a(); virtual void b(); virtual void c(); virtual void* Cast(uint32_t); };
struct Outer { char pad[0x10]; ISub sub; };
// ---- items of slice s00656c70 end

// ---- items of slice s00657ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)

void FUN_00657e20(void* obj, int arg);              // 0x00657e20 (cdecl)
struct AssetView {
    void SetWindowArea(char animate);   // 0x00657ad0
    char IsReady();                     // 0x00657dd0
    void UpdateVerbIcon();              // 0x00657e60
};
// ---- items of slice s00657ad0 end

// ---- items of slice s006589d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AssetViewS68 {
    void SetPos(float x, float y, char snap);   // 0x00658e00 (ret 0xc)
};
// ---- items of slice s006589d0 end

// ---- items of slice s0065a070 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl GetSystemAT() throw(...);
void __cdecl SetGlobalProperty(int key, float v);   // 0x005ca880
bool __cdecl WalkAll(UIWindowInterface* w);  // 0x008050b0
namespace SP { float __cdecl GetPropertyFloat(cPropertyList const* list, unsigned int key, float def); }  // 0x004e1c70
class cEAWString16;
bool __cdecl GetTimeStringStub(__int64 time, cEAWString16* out);  // 0x005cd340
inline int   vci1(void* p, int o, int a) { return (*(int(__thiscall**)(void*, int))((char*)*(void**)p + o))(p, a); }
void __cdecl SetWindowOffset(UIWindowInterface* w, float a, float b);  // 0x008082f0
void __cdecl SetWindowScaleXY(UIWindowInterface* w, float a, float b);  // 0x00808190
namespace SP { namespace Pollen { int __cdecl GetAssetState(EA::ResourceMan::Key const& key); } }  // 0x00552300
#define EASTL_Alloc ::operator new[]
int g_sporeMax = 0;   // 0x15f9f40
inline void  vc0_s0065_a070(void* p, int o) { (*(void(__thiscall**)(void*))((char*)*(void**)p + o))(p); }
inline void  vc1_s0065_a070(void* p, int o, int a) { (*(void(__thiscall**)(void*, int))((char*)*(void**)p + o))(p, a); }
inline void  vc2_s0065_a070(void* p, int o, int a, int b) { (*(void(__thiscall**)(void*, int, int))((char*)*(void**)p + o))(p, a, b); }
inline void  vc1p_s0065_a070(void* p, int o, void* a) { (*(void(__thiscall**)(void*, void*))((char*)*(void**)p + o))(p, a); }
inline void  vc2f(void* p, int o, float a, float b) { (*(void(__thiscall**)(void*, float, float))((char*)*(void**)p + o))(p, a, b); }
inline int   vci0(void* p, int o) { return (*(int(__thiscall**)(void*))((char*)*(void**)p + o))(p); }
inline void* vcp0_s0065_a070(void* p, int o) { return (*(void*(__thiscall**)(void*))((char*)*(void**)p + o))(p); }
inline void* vcp2_s0065_a070(void* p, int o, int a, int b) { return (*(void*(__thiscall**)(void*, int, int))((char*)*(void**)p + o))(p, a, b); }
inline float* vpf0(void* p, int o) { return (*(float*(__thiscall**)(void*))((char*)*(void**)p + o))(p); }
inline void AssignWin_s0065_a070(void** slot, void* p) {
    void* old = *slot;
    if (p != old) {
        if (p) vc0_s0065_a070(p, 0);
        *slot = p;
        if (old) vc0_s0065_a070(old, 4);
    }
}
inline void AssignLayout(void** slot, void* p) {
    void* old = *slot;
    if (p != old) {
        if (p) vc0_s0065_a070(p, 4);
        *slot = p;
        if (old) vc0_s0065_a070(old, 8);
    }
}

namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> WinTextRef;
#include "SP/cDirectPropertyList.h"
namespace SP {
extern cDirectPropertyList* sAppProperties;           // 0x15fd918
}
struct WideStr {
    void FUN_006596b0();
    void FUN_00659ec0();
    void DeallocateSelf();
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* lpPerformanceCount);
// ---- animation pieces for the mouse handlers (slice s006589d0) begin
namespace SPUIHelpers { float __cdecl GetElapsedSeconds(); }  // 0x00805080
inline cSPUIAnimator::cAnimation::~cAnimation() {}
// The animation factories of Spui/SPUIAnimation.cpp.  They return the animation by value; the caller releases it.
struct AnimationSequence {                // cSPUIAnimationSequence
    void AddAnimation(const struct AnimationStorage* animation, EA::COM::IRefCount* object, unsigned int type);  // 0x007f8fd0
};
struct AnimationStorage;
class SPUIAnimatorImpl {                  // Spui/SPUIAnimation.cpp
public:
    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* object, unsigned int type);  // 0x007f8d10
};
typedef bool (*ObjectAnimEventFn)(EA::COM::IRefCount* object, EA::Variant& value, int action);
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
extern "C" cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerInterpolation(float start, float duration, int type);  // 0x007f7eb0
cSPUIAnimator::cAnimation SPUICreateWindowAnimationTargetPosition(EA::UTFWin::IWindow* window, EA::Point2DT<float> position, const cSPUIAnimator::cAnimationTimer& timer);  // 0x007f7050
cSPUIAnimator::cAnimation SPUICreateWindowAnimationTargetOffset(EA::UTFWin::IWindow* window, EA::Point2DT<float> offset, const cSPUIAnimator::cAnimationTimer& timer);  // 0x007f7100
cSPUIAnimator::cAnimation SPUICreateWindowAnimationTargetScale(EA::UTFWin::IWindow* window, float scale, const cSPUIAnimator::cAnimationTimer& timer);  // 0x007f7340
cSPUIAnimator::cAnimation SPUICreateWindowAnimationTargetSize(EA::UTFWin::IWindow* window, const Vector2& size, const cSPUIAnimator::cAnimationTimer& timer);  // 0x007f73e0
cSPUIAnimator::cAnimation SPUICreateWindowAnimationTargetShade(EA::UTFWin::IWindow* window, unsigned int color, const cSPUIAnimator::cAnimationTimer& timer);  // 0x007f75d0
cSPUIAnimator::cAnimation SPUICreateObjectEventAnimation(ObjectAnimEventFn event, EA::COM::IRefCount* object, const EA::Variant& value);  // 0x007f7830
cSPUIAnimator::cAnimation SPUICreateAnimationSequence(AnimationSequence** sequence);  // 0x007f9340
void __cdecl PostSoundMessage(unsigned int objectId, unsigned int value);  // 0x00572020
inline cSPVector2::cSPVector2(float a, float b) { x = a; y = b; }
struct Key3 {                             // the by-value key of SetTargetWindow, default-constructed empty
    unsigned int instance, type, group;
    Key3() : instance(0), type(0), group(0) {}
};
struct TextZoomName_s00834a00 {           // defined in UTFSpore_Win32/_at_00830000.cpp
    void Deactivate(unsigned int flags);  // 0x00834c60
    void Shutdown();                      // 0x00834e30
    bool SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param,
                         Key3 key);       // 0x00834fa0
};
namespace EA { class LimitStopwatch_s005f_e1d0 { public: bool IsTimeUp() const; }; }  // 0x005ff1c0
struct TextZoomName {                     // the name label that zooms in on rollover (UI::TextZoomName)
    virtual ~TextZoomName();
    virtual int AddRef();
    virtual int Release();
    TextZoomName();                       // 0x008345c0
    bool Activate(int flags);             // 0x00834a00
    void Deactivate(unsigned int flags);  // 0x00834c60
    void Shutdown();                      // 0x00834e30
    void Tick(char a);                    // 0x00834930
    char pad04[0x74];
};
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
inline EA::Messaging::IMessageRC::IMessageRC() {}
struct AssetSelectMessage : EA::Messaging::IMessageRC, EA::RefCountTemplate<int> {  // payload of message 0x94174b89
    void* mpView;                         // +0x0c
    bool  mbSelected;                     // +0x10
    int   mAction;                        // +0x14
    bool  mbToggle;                       // +0x18
    bool  mbRange;                        // +0x19
    AssetSelectMessage() : mpView(0), mbSelected(false), mAction(0), mbToggle(false), mbRange(false) {}
    virtual int AddRef();
    virtual int Release();
};
struct SporepediaVerbTray {               // SP::cSPSporepediaVerbTray, the row of verb icons on a card
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3();
    virtual void Load(EA::UTFWin::IWindow* window, EA::ResourceMan::Key key, EA::ResourceMan::Key* overrideKeys, int numKeys, bool flag);  // +0x10
    SporepediaVerbTray();                 // 0x005e8920
    char pad04[0x50];
};
extern bool __cdecl GetPropertyAsKeys(cPropertyList const* list, unsigned int key, int* count, EA::ResourceMan::Key** keys);  // 0x006a0ae0
struct AssetDataMethods {                 // the virtual interface of SP::cSPAssetData (retail has slots its header lacks)
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual float GetRating();            // +0x3c
    virtual const EA::ResourceMan::Key& GetResourceKey();  // +0x40
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24();
    virtual bool slot_25();               // +0x64
};
struct AudioListenerMethods {             // what SP::Audio::cISystem hands out at slot 7
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const float* GetPosition(int listener);  // +0x10
};
struct AudioSystemMethods {               // the virtual interface of SP::Audio::cISystem (retail slot order)
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual AudioListenerMethods* GetListeners();  // +0x1c
};
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
namespace EA { namespace ResourceMan { Manager* GetManager(); } }  // 0x008de1a0
struct cAtomicRefObject;
struct cAtomicRefPtr {                    // defined in SPEditors/SPAppModeEditorBase.cpp
    cAtomicRefObject* mpObject;
    cAtomicRefPtr& operator=(cAtomicRefObject* p);  // 0x00576650
};
struct TextureManagerMethods {            // the virtual interface of the texture manager
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual cAtomicRefObject* GetImage(EA::ResourceMan::Key key, int flags);  // +0x1c
};
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
struct AtomicRefCounted_av {              // intrusive object whose atomic reference count sits at +8
    uint32_t mField0;
    uint32_t mField4;
    volatile long mnRefCount;             // +0x08
    int AddRef() { return _InterlockedIncrement(&mnRefCount); }
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
inline EA::UTFWin::IWinProc::IWinProc() {}
struct AssetView_fa20 : EA::UTFWin::IWinProc, EA::RefCountVTemplate<int> {
    float mTargetX;                    // 0x0c
    float mTargetY;                    // 0x10
    char  f14;                         // 0x14
    unsigned char mFirstUpdate;        // 0x15
    char  mResponds;                   // 0x16
    char  f17;                         // 0x17
    void* mAnimator;                   // 0x18
    bool  f1c;                         // 0x1c
    EA::AutoRefCount<cSPUILayout> mLayout;  // 0x20
    void* mWinRoot;                    // 0x24
    void* mWinShine;                   // 0x28
    void* mWinSelection;               // 0x2c
    void* mWinThumbnail;               // 0x30
    void* mWinThumbnailBackdrop;       // 0x34
    void* mWinName;                    // 0x38
    void* mWinAuthor;                  // 0x3c
    void* mWinTimestamp;               // 0x40
    void* mWinLoading;                 // 0x44
    void* mWinPublished;               // 0x48
    void* mWinLocked;                  // 0x4c
    void* mWinGameplayContainer;       // 0x50
    void* mWinGameplayName;            // 0x54
    void* mWinIdentityColor;           // 0x58
    void* mWinRelationship;            // 0x5c
    void* mWinStatsContainer;          // 0x60
    void* mVerbCollection;             // 0x64
    void* mAssetData;                  // 0x68
    void* mP6c;                        // 0x6c
    void* mP70;                        // 0x70
    void* mP74;                        // 0x74
    void* mP78;                        // 0x78
    void* mP7c;                        // 0x7c
    void* mP80;                        // 0x80
    void* mP84;                        // 0x84
    void* mP88;                        // 0x88
    void* mP8c;                        // 0x8c
    EA::AutoRefCount<SP::cSPAssetData> mP90;  // 0x90
    EA::AutoRefCount<TextZoomName> mP94;  // 0x94
    EA::AutoRefCount<AtomicRefCounted_av> mpField98;  // 0x98
    EA::AutoRefCount<AtomicRefCounted_av> mpField9c;  // 0x9c
    EA::Stopwatch mTimer;              // 0xa0
    EA::Stopwatch mDateDisplayTimer;   // 0xb8
    EA::LimitStopwatch mDoubleClickTimer;  // 0xd0
    char  fF0;                         // 0xf0
    char  fF1;                         // 0xf1
    char  fF2;                         // 0xf2
    char  fF3;                         // 0xf3
    bool  fF4;                         // 0xf4
    char  fF5;                         // 0xf5
    char  fF6;                         // 0xf6
    char  fF7;                         // 0xf7
    float mDist;                       // 0xf8
    char  fFC;                         // 0xfc
    char  fFD;                         // 0xfd
    char  fFE;                         // 0xfe
    char  fFF;                         // 0xff
    void* mP100;                       // 0x100

    bool IsAnimTargetDifferent();  // 0x006577a0 (cSPUIAssetView::IsAnimTargetDifferent)
    void Show();  // 0x00657810 (cSPUIAssetView::Show)
    AssetView_fa20();                                  // 0x00657f70
    virtual bool DoMessage(EA::UTFWin::IWindow* w, const EA::UTFWin::Message& m);  // 0x00657bc0, slot +0x18
    virtual void Init(EA::UTFWin::IWindow* pWinParent, SP::cSPAssetData* pAssetData, bool fc, bool fd);  // 0x006582f0, slot +0x1c
    virtual void Shutdown() = 0;                                      // 0x00659e30, slot +0x20
    virtual void Update(unsigned int dt, bool b);                 // 0x0065a990, slot +0x24
    virtual void SetFirstUpdate(bool firstUpdate);                // 0x00657930, slot +0x28
    virtual void FUN_00659a20();                                  // 0x00659a20, slot +0x2c
    virtual void InitLayout(bool bRespondsToInput, bool bUseLayoutPool);  // 0x0065af90, slot +0x30
    virtual void OnDetach();                                      // 0x00657e00, slot +0x34
    virtual void SetEnabled(bool enabled) = 0;                        // 0x00657460, slot +0x38
    virtual EA::ResourceMan::Key GetResourceKey();                // 0x006573f0, slot +0x3c
    virtual void LoadLayout();                                    // 0x0065a070, slot +0x40
    virtual void UnloadLayout();                                  // 0x006593c0, slot +0x44
    virtual void OnRollover();                                    // 0x00658440, slot +0x48
    virtual void OffRollover(bool bForce);                        // 0x006589d0, slot +0x4c
    virtual void OnLeftMouseDown(const EA::UTFWin::Message& m);  // 0x00658c70, slot +0x50
    virtual void OnLeftMouseUp(const EA::UTFWin::Message& m);    // 0x010829f0, slot +0x54
    void  PlayAppearAnimation();                                  // 0x00658e80
    void  InitVerbCollection(EA::ResourceMan::Key baseVerbKey, EA::ResourceMan::Key typeSpecificVerbKey, EA::UTFWin::IWindow* verbWindow,
                             SporepediaVerbTray** pVerbTray, void* assetType);  // 0x00657640
    bool  LoadThumbnails();                                       // 0x00659270
    void  Destroy();                                              // 0x006580b0
};
struct SpVec {
    void* begin;
    void* end;
    void* cap;
    void  erase(void* first, void* last);
};
extern SpVec g_sporeVec;  // 0x15fa018
// ---- items of slice s0065a070 end

// ---- items of slice s0065af90 begin (TODO(rewrite): local stubs, replace by canonical classes)
void SetEnabled(VObj* o, int, bool b);  // 0x00657420
void SporepediaVecSetSize(int n);  // 0x0065aed0
// ---- items of slice s0065af90 end

// ---- items of slice s006596b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  SetWindowImage_00807bb0(void* pWin, const void* pRect, int b) throw(...);  // 0x00807BB0
int   PropertyManager();                                     // 0x0067DE30
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
void* EA_AutoRefCount_AsPPTypeParam(void* p = 0);
struct UIImageS69 {
    // In-place construction, exactly as the retail sites do with `new (pMem) UI::Image(...)`.
    // It is modelled as an ordinary member so that no placement operator new has to be declared.
    void Init(void* pSrc, void* pTransform, void* pTransform2);
    virtual void i0();
    virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
virtual void i9();
virtual void i10();
virtual void i11();
virtual void i12();
virtual void i13();
virtual void i14();
virtual void i15();
virtual void i16();
virtual void i17();
virtual void i18();
virtual void i19();
virtual void i20();
virtual void i21();
virtual void i22();
virtual void i23();
virtual void i24();
virtual void i25();
virtual void i26();
virtual void i27();
virtual void i28();
virtual void i29();
virtual void i30();
virtual void i31();
virtual void i32();
virtual void i33();
virtual void i34();
virtual void i35();
virtual void i36();
virtual void i37();
virtual void i38();
virtual void i39();
virtual void i40();
virtual void i41();
virtual void i42();
virtual void i43();
virtual void i44();
virtual void i45();
virtual void i46();
virtual void i47();
virtual void i48();
virtual void i49();
virtual void i50();
virtual void i51();
virtual void i52();
virtual void i53();
virtual void i54();
virtual void i55();
virtual void i56();
virtual void i57();
virtual void i58();
virtual void i59();
    virtual void Release();                                  // +0x04
};
namespace S69 {
namespace UI {
namespace Image {
 UIImageS69* Image(void* pSrc); 
}
}
}
// ---- items of slice s006596b0 end

// @ 0x004bb860
extern "C" uint32_t FUN_004bb860(uint32_t type) throw(...);

// @ 0x00657240
extern "C" void LogEvent_3475331(uint32_t a, uint32_t b, uint32_t c) throw(...)
{
  ITelemetry* t = GetTelemetry();
  if (t) {
    t->BeginEvent(0x3475331);
    t->AddUInt32(0x3475381, a);
    t->AddUInt32(0x3475385, b);
    if (c) t->AddUInt32b(0x39e41ea, c);
    t->EndEvent();
  }
}

// @ 0x006572b0
extern "C" void LogEvent_3475365(uint32_t a) throw(...)
{
  ITelemetry* t = GetTelemetry();
  if (t) {
    t->BeginEvent(0x3475365);
    t->AddUInt32(0x3475385, a);
    t->EndEvent();
  }
}

// @ 0x006572f0
extern "C" void LogEvent_673a567(uint32_t a, uint32_t b) throw(...)
{
  ITelemetry* t = GetTelemetry();
  if (t) {
    t->BeginEvent(0x673a567);
    t->AddUInt32(0x4362049, a);
    t->AddUInt32(0x3475385, b);
    t->EndEvent();
  }
}

// @ 0x00657340
void * SP::cSPUIAssetView::AsInterface(EA::COM::InterfaceId id)
{
  if (id == 0xee3f516e) return this;
  if (id == 0x2f009dd0) return this;
  if (id == 0x73cc339e) return this;
  return 0;
}

// @ 0x00657370
bool LogEvent_4e79d7d1()
{
  ITelemetry* t0 = GetTelemetry();
  int v = t0 ? t0->GetValue() : 0;
  ITelemetry* t = GetTelemetry();
  if (t) {
    t->BeginEvent(0x3475365);
    t->AddUInt32(0x3475381, 0x4e79d7d1);
    t->AddUInt32(0x3475385, v);
    t->EndEvent();
  }
  return false;
}

// @ 0x006573e0
extern "C" int GetViewCount_006573e0() throw(...)
{ return g_15f9f40; }

// @ 0x006573f0
EA::ResourceMan::Key AssetView_fa20::GetResourceKey()
{ return g_key_1526560; }

// @ 0x00657420
void SetEnabled(VObj* o, int, bool b)
{
  if (!b) o->Disable();
  else o->Enable();
}

// @ 0x00657440
void* CastSub(Outer** p)
{
  if (*p) return (*p)->sub.Cast(0x13d55dc8);
  return 0;
}

// @ 0x00657460
void cSPUIAssetView::m57460(bool b)
{
    cSPUIAssetView* self = this;
    self->mBf4 = b;
    if (self->mPublished) {
        void* res = self->mP90 ? vcp1((char*)self->mP90 + 0x10, 0xc, 0x13d55dc8) : 0;
        bool f1 = res && (unsigned char)((cSPAssetDataOTDB*)res)->IsLocalAsset();
        bool f2 = res && ((long long(__thiscall*)(void*))(*(void**)((char*)*(void**)res + 0x54)))(res) != 0;
        bool cfgv = vcr1(SP::ConfigManager(), 0x30, 0x5de7b4a) != 0;
        void* am = SP_AuthManager();
        bool authv = ((bool(__thiscall*)(void*))(*(void**)((char*)*(void**)am + 0x24)))(am);
        if (b && !cfgv && !authv && f1 == authv && f2 != authv && *(int*)((char*)*(void**)((char*)SP::sAppProperties + 0x3c) + 0x118) == 0)
            b = true;
        else
            b = false;
        void* pub = self->mPublished;
        ((void(__thiscall*)(void*, unsigned, bool))(*(void**)((char*)*(void**)pub + 0x7c)))(pub, 2, b);
        pub = self->mPublished;
        ((void(__thiscall*)(void*, unsigned, bool))(*(void**)((char*)*(void**)pub + 0x7c)))(pub, 0x10, !b);
    }
    if (self->mBf6) {
        if (self->mBf4) return;
        vc1(self, 0x4c, 1);
    }
    if (self->mBf4) return;
    if (self->mBf5) {
        vc0(self, 0x34);
    }
    else {
        if (self->mGameplayName) {
            if (vcp0(self->mGameplayName, 0x10) != 0) {
                void* inner = vcp0(self->mGameplayName, 0x10);
                vc1(inner, 0xe0, (int)self->mGameplayName);
                AssignWin(&self->mGameplayName, 0);
            }
        }
    }
    if (self->mP8c) {
        vc0(self->mP8c, 0x18);
        AssignWin(&self->mP8c, 0);
    }
    if (self->mP88) {
        vc0(self->mP88, 0x18);
        AssignWin(&self->mP88, 0);
    }
}

struct Rect_006577a0 { float x1, y1, x2, y2; };
struct WinVtbl_006577a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual const Rect_006577a0& GetArea(); // +0x34
};
struct Vec2_006577a0 {
    float x, y;
    Vec2_006577a0(float a, float b) : x(a), y(b) {}
};

static inline bool CheckPos_006577a0(cSPUIAssetView* self)
{
    WinVtbl_006577a0* w = (WinVtbl_006577a0*)self->mWinShine;
    if (!w) return true;
    const Rect_006577a0& r = w->GetArea();
    Vec2_006577a0 pos(r.x1, r.y1);
    return pos.x == self->mTargetX && pos.y == self->mTargetY;
}

static inline cSPUIAnimator* CurrentAnimator()
{ return SP_AssetBrowser() ? ((EA::AutoRefCount<cSPUIAnimator>*)((char*)SP_AssetBrowser() + 0x14))->get() : 0; }

// @ 0x006577a0
int cSPUIAssetView::IsAnimTargetDifferent()
{
    if (CheckPos_006577a0(this)) {
        cSPUIAnimator* anim = CurrentAnimator();
        if (!anim || !mWinShine || !anim->HasAnimation((EA::COM::IRefCount*)mWinShine, 4))
            return 0;
    }
    return 1;
}

// @ 0x00657810
void cSPUIAssetView::Show()
{
    if (mResponds && !mBf7) {
        mBf7 = true;
        if (mBf6) vc1(this, 0x4c, 1);
        if (mWinShine) {
            vc2(mWinShine, 0x7c, 0x10, 1);
            vc2(mWinShine, 0x7c, 0x1000, 1);
        }
        UpdateMouseFocus(1);
    }
}

// @ 0x00657870
void cSPUIAssetView::Hide()
{
    if (mResponds && mBf7) {
        mBf7 = false;
        if (mBf6) vc0(this, 0x48);
        if (mWinShine) {
            vc2(mWinShine, 0x7c, 0x10, 0);
            vc2(mWinShine, 0x7c, 0x1000, 0);
        }
        UpdateMouseFocus(1);
    }
}

// @ 0x006578d0
float cSPUIAssetView::GetHeight()
{
    if (mWinShine) {
        float* p = vcfp(mWinShine, 0x34);
        return p[3] - p[1];
    }
    return 0.0f;
}

// @ 0x006578f0
float cSPUIAssetView::GetWidth()
{
    if (mWinShine) {
        float* p = vcfp(mWinShine, 0x34);
        return p[2] - p[0];
    }
    return 0.0f;
}

// @ 0x00657930
void cSPUIAssetView::SetFirstUpdate(int b)
{
    mFirstUpdate = (char)b;
    if (mThumbBack) vc2(mThumbBack, 0x7c, 1, b);
    if (!mThumb || !mLocked) return;
    float v[4];
    if (!(mName && (vcr0(mName, 0x28) & 1))) {
        if (!(mGameplayCont && (vcr0(mGameplayCont, 0x28) & 1))) {
            {
                float* p = vcfp(mThumb, 0x34);
                v[0] = p[0];
                v[1] = p[1];
                v[2] = p[2];
                v[3] = p[3];
                float* q = vcfp(mLocked, 0x34);
                v[3] = -(q[3] - q[1]);
                vc1p(mThumb, 0x60, v);
                return;
            }
        }
    }
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 0.0f;
    vc1p(mThumb, 0x60, v);
}

// @ 0x00657a30
void cSPUIAssetView::SelectAsset(bool a, char b, int c, char d, char e)
{
    if (b) {
        void* ab = SP_AssetBrowser();
        if (ab) {
            ab = SP_AssetBrowser();
            void* q = *(void**)((char*)ab + 0xbc);
            if (q) ((void(__thiscall*)(void*, void*))&FUN_00654e20)(q, this);
        }
    }
    void* obj = operator new[](0x1c, kAllocNameUI, 0, 0, 0, 0);
    C64e740* made = obj ? ((C64e740*)obj)->Construct(this, a, c, d, e) : 0;
    if (made) vc0(made, 4);
    void* srv = SP_MessageServer();
    vc3(srv, 0x14, 0x94174b89, (int)made, 0);
    if (made) vc0(made, 8);
}

// @ 0x00657ad0
void AssetView::SetWindowArea(char animate)
{
    char* s = (char*)this;
    if (!*(void**)(s + 0x4c) || !*(void**)(s + 0x50))
        return;
    int an = *(int*)&animate;
    {
        void* w = *(void**)(s + 0x4c);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w + 0x7c))(w, 1, an);
    }
    {
        void* w = *(void**)(s + 0x50);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w + 0x7c))(w, 1, an);
    }
    ((cSPUIAssetView*)this)->SetFirstUpdate((unsigned char)s[0x15]);
    if (!*(void**)(s + 0x28) || !*(void**)(s + 0x24) || !s[0xfc])
        return;
    void* target = *(void**)(s + 0x24);
    float* r = (float*)(*(void*(__thiscall**)(void*))((char*)*(void**)target + 0x38))(target);
    float rc[4];
    rc[0] = r[0]; rc[1] = r[1]; rc[2] = r[2]; rc[3] = r[3];
    float x0 = rc[0], y0 = rc[1], x1 = rc[2], y1 = rc[3];
    if (!(char)an) {
        void* src = *(void**)(s + 0x4c);
        float* r2 = (float*)(*(void*(__thiscall**)(void*))((char*)*(void**)src + 0x34))(src);
        y1 = (r2[3] - r2[1]) + y1;
    }
    void* dst = *(void**)(s + 0x28);
    (*(void(__thiscall**)(void*, float, float))((char*)*(void**)dst + 0x74))(dst, x1 - x0,
                                                                             y1 - y0);
}

struct AssetViewMessage : EA::UTFWin::Message {   // the argument layouts of the messages the view handles
    struct MouseArgs { float mX, mY; unsigned int mModifiers; int mButton; };
    struct StateArgs { unsigned int mId; int pad10, pad14; EA::UTFWin::IWindow* mpWindow; };
    const MouseArgs& Mouse() const { return *reinterpret_cast<const MouseArgs*>(mArgs); }
    const StateArgs& State() const { return *reinterpret_cast<const StateArgs*>(mArgs); }
};
extern "C" char  __cdecl IsMouseButtonDown(int key) throw(...);            // 0x008d2fb0
bool __cdecl Contains(UIWindowInterface* a, UIWindowInterface* b);  // 0x00805150

struct WindowManagerMethods {                     // the virtual interface of EA::UTFWin::IWindowMgr (its header lists no slots)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual bool SendMsg(EA::UTFWin::IWindow* source, EA::UTFWin::IWindow* target, const EA::UTFWin::Message& message);  // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual EA::UTFWin::IWindow* GetTopWindow(int input);                                                                // +0x48
};
static inline WindowManagerMethods* WindowManager() { return (WindowManagerMethods*)SP::WindowManager(); }
static inline EA::UTFWin::IWindow* AsWindow(void* window) { return (EA::UTFWin::IWindow*)window; }

// @ 0x00657bc0
bool AssetView_fa20::DoMessage(EA::UTFWin::IWindow* w, const EA::UTFWin::Message& m)
{
    const AssetViewMessage& msg = static_cast<const AssetViewMessage&>(m);
    if (fF5) {
        switch (msg.mType) {
        case EA::UTFWin::Message::kTypeFocusLost: {
            if (msg.State().mId != 1)
                break;
            if (!fF6) {
                char shift = IsMouseButtonDown(1000);
                char alt = IsMouseButtonDown(1002);
                char ctrl = IsMouseButtonDown(1001);
                if (!shift && !alt && !ctrl) {
                    fF6 = 1;
                    OnRollover();
                }
            }
            if (msg.State().mpWindow != mWinShine)
                msg.State().mpWindow->AddProc(this);
            break;
        }
        case EA::UTFWin::Message::kTypeStandardCount: {
            if (msg.State().mId != 1)
                break;
            if (fF6) {
                EA::UTFWin::IWindow* top = WindowManager()->GetTopWindow(1);
                bool inside = Contains((UIWindowInterface*)mWinShine, (UIWindowInterface*)top);
                if (!inside) {
                    fF6 = inside;
                    OffRollover(false);
                }
            }
            if (msg.State().mpWindow != mWinShine)
                msg.State().mpWindow->RemoveProc(this);
            break;
        }
        case EA::UTFWin::Message::kTypeMouseDown:
            if (msg.Mouse().mButton == 1000)
                OnLeftMouseDown(msg);
            break;
        case EA::UTFWin::Message::kTypeMouseUp:
            if (msg.Mouse().mButton == 1000)
                OnLeftMouseUp(msg);
            break;
        case EA::UTFWin::Message::kTypeMouseWheel: {
            EA::UTFWin::IWindow* window = AsWindow(mWinShine);
            WindowManager()->SendMsg(AsWindow(mWinShine), window->GetParent(), msg);
            break;
        }
        case 0x287259f6: {
            unsigned int id = msg.State().mId;
            if (id == 0x53d6fe2a) {
                if (mP90.mpObject) {
                    unsigned long long assetId = ((unsigned long long(__thiscall*)(void*))(*(void**)((char*)*(void**)mP90.mpObject + 0x54)))(mP90.mpObject);
                    if (assetId)
                        SP::MessageServer()->MessageSend(0x6299932, &assetId, 0);
                    return true;
                }
            }
            if (id == 0x643e520) {
                ((cSPUIAssetView*)this)->SelectAsset(1, 1, 0, 0, 0);
                return true;
            }
            break;
        }
        }
    }
    return false;
}

// @ 0x00657dd0
char AssetView::IsReady()
{
    char* s = (char*)this;
    void* p = *(void**)(s + 0x98);
    if (!p || !(*(unsigned char*)((char*)p + 4) & 1))
        return 0;
    void* q = *(void**)(s + 0x9c);
    if (!q || !(*(unsigned char*)((char*)q + 4) & 1))
        return 0;
    return 1;
}

// @ 0x00657e00
void AssetView_fa20::OnDetach()
{
    char* s = (char*)this;
    void* layout = *(void**)(s + 0x20);
    if (layout)
        ((cSPUILayout*)layout)->SetReloadCallback(0, 0);
    (*(void(__thiscall**)(void*))((char*)*(void**)s + 0x44))(s);
}

// @ 0x00657e20
void FUN_00657e20(void* obj, int arg)
{
    if (!obj)
        return;
    void* r = (*(void*(__thiscall**)(void*, int))((char*)*(void**)obj + 0xc))(obj, 0x105a93d);
    if (!r)
        return;
    (*(void(__thiscall**)(void*, int))((char*)*(void**)r + 0x14))(r, arg);
    (*(void(__thiscall**)(void*, int, int))((char*)*(void**)obj + 0x7c))(obj, 1, 1);
}

// @ 0x00657e60
void AssetView::UpdateVerbIcon()
{
    char* s = (char*)this;
    void* p = *(void**)(s + 0x90);
    if (!p)
        return;
    int v = (*(int(__thiscall**)(void*))((char*)*(void**)p + 0x38))(p);
    switch (v) {
    case -2: FUN_00657e20(*(void**)(s + 0x74), 6); return;
    case -1: return;
    case 0:  FUN_00657e20(*(void**)(s + 0x74), 0); return;
    case 1:  FUN_00657e20(*(void**)(s + 0x74), 1); return;
    case 2:  FUN_00657e20(*(void**)(s + 0x74), 5); return;
    case 3:  FUN_00657e20(*(void**)(s + 0x74), 2); return;
    case 4:  FUN_00657e20(*(void**)(s + 0x74), 3); return;
    case 0x7fffffff:
    case 5:  FUN_00657e20(*(void**)(s + 0x74), 4); return;
    default: return;
    }
}

// @ 0x00657f70
AssetView_fa20::AssetView_fa20()
    : EA::RefCountVTemplate<int>(0),
      f14(0), mFirstUpdate(0), mResponds(1), f17(0), mAnimator(0), f1c(0), mLayout(), mWinRoot(0), mWinShine(0),
      mWinSelection(0), mWinThumbnail(0), mWinThumbnailBackdrop(0), mWinName(0), mWinAuthor(0), mWinTimestamp(0),
      mWinLoading(0), mWinPublished(0), mWinLocked(0), mWinGameplayContainer(0), mWinGameplayName(0),
      mWinIdentityColor(0), mWinRelationship(0), mWinStatsContainer(0), mVerbCollection(0), mAssetData(0),
      mP6c(0), mP70(0), mP74(0), mP78(0), mP7c(0), mP80(0), mP84(0), mP88(0), mP8c(0), mP90(), mP94(),
      mpField98(), mpField9c(),
      mTimer(EA::Stopwatch::kUnitsMilliseconds, false), mDateDisplayTimer(EA::Stopwatch::kUnitsMilliseconds, false),
      mDoubleClickTimer(EA::Stopwatch::kUnitsMilliseconds, 0, false),
      fF0(0), fF1(0), fF2(0), fF3(0), fF4(1), fF5(0), fF6(0), fF7(0), mDist(0.0f), mP100(0)
{
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" char g_13ffcd8[];   // cSPUIAssetView vtables
extern "C" char g_13ffcc8[];
extern "C" char g_13eb938[];   // IWinProc / ref-count base vtables
extern "C" char g_13ec458[];
struct Releasable_s006580b0 { virtual void v0(); virtual void Release(); };                   // Release at +4
struct ComReleasable_s006580b0 { virtual void v0(); virtual void v1(); virtual void Release(); };   // Release at +8
static __forceinline void ReleaseIfSet_s006580b0(void* p)
{
    if (p) ((Releasable_s006580b0*)p)->Release();
}

// The teardown of the asset view: its destructor, members released in reverse order.
// @ 0x006580b0
void AssetView_fa20::Destroy()
{
    *(void* volatile*)static_cast<EA::UTFWin::IWinProc*>(this) = g_13ffcd8;
    *(void* volatile*)static_cast<EA::RefCountVTemplate<int>*>(this) = g_13ffcc8;
    _ReadWriteBarrier();
    if (mpField9c.mpObject) mpField9c.mpObject->Release();
    if (mpField98.mpObject) mpField98.mpObject->Release();
    if (mP94.mpObject) ((ComReleasable_s006580b0*)mP94.mpObject)->Release();
    if (mP90.mpObject) ((Releasable_s006580b0*)((char*)mP90.mpObject + 0x10))->Release();
    ReleaseIfSet_s006580b0(mP8c);
    ReleaseIfSet_s006580b0(mP88);
    ReleaseIfSet_s006580b0(mP84);
    ReleaseIfSet_s006580b0(mP80);
    ReleaseIfSet_s006580b0(mP7c);
    ReleaseIfSet_s006580b0(mP78);
    ReleaseIfSet_s006580b0(mP74);
    ReleaseIfSet_s006580b0(mP70);
    ReleaseIfSet_s006580b0(mP6c);
    ReleaseIfSet_s006580b0(mAssetData);
    ReleaseIfSet_s006580b0(mVerbCollection);
    ReleaseIfSet_s006580b0(mWinStatsContainer);
    ReleaseIfSet_s006580b0(mWinRelationship);
    ReleaseIfSet_s006580b0(mWinIdentityColor);
    ReleaseIfSet_s006580b0(mWinGameplayName);
    ReleaseIfSet_s006580b0(mWinGameplayContainer);
    ReleaseIfSet_s006580b0(mWinLocked);
    ReleaseIfSet_s006580b0(mWinPublished);
    ReleaseIfSet_s006580b0(mWinLoading);
    ReleaseIfSet_s006580b0(mWinTimestamp);
    ReleaseIfSet_s006580b0(mWinAuthor);
    ReleaseIfSet_s006580b0(mWinName);
    ReleaseIfSet_s006580b0(mWinThumbnailBackdrop);
    ReleaseIfSet_s006580b0(mWinThumbnail);
    ReleaseIfSet_s006580b0(mWinSelection);
    ReleaseIfSet_s006580b0(mWinShine);
    ReleaseIfSet_s006580b0(mWinRoot);
    if (mLayout.mpObject) ((ComReleasable_s006580b0*)mLayout.mpObject)->Release();
    *(void* volatile*)static_cast<EA::UTFWin::IWinProc*>(this) = g_13eb938;
    *(void* volatile*)static_cast<EA::RefCountVTemplate<int>*>(this) = g_13ec458;
}

// @ 0x006582f0
void AssetView_fa20::Init(EA::UTFWin::IWindow* pWinParent, SP::cSPAssetData* pAssetData, bool fc, bool fd)
{
    mP90 = pAssetData;
    *(EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinRoot = pWinParent;
    fFC = fc;
    fFD = fd;
    mpField98 = (AtomicRefCounted_av*)0;
    mpField9c = (AtomicRefCounted_av*)0;
    if (mTimer.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        mTimer.mnStartTime = __rdtsc();
    } else {
        unsigned __int64 cycles;
        QueryPerformanceCounter((long long*)&cycles);
        mTimer.mnStartTime = cycles;
    }
    mTimer.mnTotalElapsedTime = 0;
    mP94.Reset();
}

// @ 0x00657640
void AssetView_fa20::InitVerbCollection(EA::ResourceMan::Key baseVerbKey, EA::ResourceMan::Key typeSpecificVerbKey,
    EA::UTFWin::IWindow* verbWindow, SporepediaVerbTray** pVerbTray, void* assetType)
{
    if (verbWindow && baseVerbKey.mInstance && mP90) {
        EA::AutoRefCount<cPropertyList> props;
        EA::ResourceMan::Key* overrideKeys = 0;
        int numKeys = 0;
        if (typeSpecificVerbKey.mInstance) {
            SP::PropertyManager()->GetPropertyList(typeSpecificVerbKey.mInstance, typeSpecificVerbKey.mGroup, props.AsPPTypeParam());
            GetPropertyAsKeys(props, 0x4aa3838, &numKeys, &overrideKeys);
        }
        SporepediaVerbTray* tray = new ("Sporepedia", 0, 0, 0, 0) SporepediaVerbTray;
        if (tray)
            tray->AddRef();
        tray->Load(verbWindow, baseVerbKey, overrideKeys, numKeys, true);
        AssetDataMethods* asset = (AssetDataMethods*)mP90.get();
        const EA::ResourceMan::Key& key = asset->GetResourceKey();
        ComputeVerbIconData(key, assetType, tray, asset->GetRating());
        *pVerbTray = tray;
    }
}

static inline uint32_t GetPropertyUint32(const cPropertyList* list, uint32_t id, uint32_t value)
{
    SP::GetPropertyAsUint32(list, id, &value);
    return value;
}

// @ 0x00658440
void AssetView_fa20::OnRollover()
{
    if (((EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinShine)->get() && fF4) {
        ITelemetry* telemetry = GetTelemetry();
        RecordEvent2(0x3e623019, telemetry ? telemetry->GetValue() : 0);
        AsWindow(mWinShine)->GetParent()->ChildToFront(AsWindow(mWinShine));
        cSPUIAnimator* animator = CurrentAnimator();
        if (animator) {
            const EA::RectT<float>& area = AsWindow(mWinShine)->GetPhysicalArea();
            float left = area.mLeft;
            float top = area.mTop;
            float right = area.mRight;
            float bottom = area.mBottom;
            float newWidth = (right - left) * 1.1f;
            float newHeight = (bottom - top) * 1.1f;
            float growX = (newWidth - (right - left)) * 0.5f;
            float growY = (newHeight - (bottom - top)) * 0.5f;
            EA::RectT<float> target;
            target.mLeft = -growX;
            target.mTop = -growY;
            target.mRight = (right - left) + growX;
            target.mBottom = (bottom - top) + growY;
            animator->RemoveAnimation(AsWindow(mWinSelection), 1);
            animator->RemoveAnimation(AsWindow(mWinSelection), 0);
            ((SPUIAnimatorImpl*)animator)->AddAnimation(
                (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(AsWindow(mWinSelection), EA::Point2DT<float>(target.mLeft, target.mTop),
                    SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), 0.1f, 2)),
                AsWindow(mWinSelection), 1);
            ((SPUIAnimatorImpl*)animator)->AddAnimation(
                (const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(AsWindow(mWinSelection), cSPVector2(target.mRight - target.mLeft, target.mBottom - target.mTop),
                    SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), 0.1f, 2)),
                AsWindow(mWinSelection), 0);
            mP94 = new ("UI/TextZoomName", 0, 0, 0, 0) TextZoomName;
            EA::AutoRefCount<EA::UTFWin::IWindow> textWindow(AsWindow(mWinLoading));
            if (mAssetData && (AsWindow(mAssetData)->GetFlags() & 1))
                textWindow = *(EA::AutoRefCount<EA::UTFWin::IWindow>*)&mP6c;
            EA::UTFWin::IWindow* shine = AsWindow(mWinShine);
            Key3 noKey;
            if (((TextZoomName_s00834a00*)mP94.get())->SetTargetWindow(
                    (EA::UTFWin::IWindow*)(textWindow ? textWindow->AsInterface((EA::COM::InterfaceId)0xf15f4bd) : 0),
                    shine->GetParent(), 0, 0, noKey))
                mP94->Activate(0);
        }
        if (mWinName && fF2) {
            AsWindow(mWinName)->SetFlag(1, true);
            ((cSPUIAssetView*)this)->SetFirstUpdate(mFirstUpdate);
        }
        if (mP90 && ((AssetDataMethods*)mP90.get())->slot_25())
            FUN_00659a20();
        if (mP90 && GetTelemetry()) {
            EA::ResourceMan::Key key = ((AssetDataMethods*)mP90.get())->GetResourceKey();
            if (key.mType == 0xb1b104) {
                EA::AutoRefCount<cPropertyList> props;
                EA::ResourceMan::GetManager()->GetResource(key, (EA::ResourceMan::Resource**)props.AsPPTypeParam(), 0, 0, 0, 0);
                if (props) {
                    uint32_t sound = GetPropertyUint32(props, 0xb6878619, 0);
                    if (sound) {
                        float value0, value1, value2;
                        bool hasValues = SP::GetFloatProperty(props, 0x66ef9aba, value0)
                            && SP::GetFloatProperty(props, 0xe4dd1818, value1)
                            && SP::GetFloatProperty(props, 0xcd928a9, value2);
                        SetGlobalProperty(0x8dff6314, 1.0f);
                        mP100 = (void*)GetRecorderState();
                        const float* listener = ((AudioSystemMethods*)SP::AudioSystem())->GetListeners()->GetPosition(0);
                        float position[3] = { listener[0], listener[1], listener[2] };
                        LogEvent_3475331(sound, (uint32_t)mP100, (uint32_t)position);
                        RecordEvent4((unsigned int)mP100, 0x12d2a4d4, 0.0f, 0);
                        RecordEvent4((unsigned int)mP100, 0xba134192, 0.0f, 0);
                        LogEvent_673a567(0x16e3a19, (uint32_t)mP100);
                        if (hasValues) {
                            RecordEvent4((unsigned int)mP100, 0x66ef9aba, value0, 0);
                            RecordEvent4((unsigned int)mP100, 0xe4dd1818, value1, 0);
                            RecordEvent4((unsigned int)mP100, 0xcd928a9, value2, 0);
                        }
                        LogEvent_3475365((uint32_t)mP100);
                    }
                }
            }
        }
    }
}

// @ 0x006589d0
void AssetView_fa20::OffRollover(bool bForce)
{
    if (((EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinShine)->get() && mWinSelection && (fF4 || bForce)) {
        cSPUIAnimator* animator = CurrentAnimator();
        if (animator) {
            const EA::RectT<float>& area = AsWindow(mWinShine)->GetPhysicalArea();
            float left = area.mLeft;
            float top = area.mTop;
            float right = area.mRight;
            float bottom = area.mBottom;
            float width = right - left;
            float height = bottom - top;
            animator->RemoveAnimation(AsWindow(mWinSelection), 1);
            animator->RemoveAnimation(AsWindow(mWinSelection), 0);
            ((SPUIAnimatorImpl*)animator)->AddAnimation(
                (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(AsWindow(mWinSelection), EA::Point2DT<float>(0.0f, 0.0f),
                    SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), 0.1f, 2)),
                AsWindow(mWinSelection), 1);
            ((SPUIAnimatorImpl*)animator)->AddAnimation(
                (const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(AsWindow(mWinSelection), cSPVector2(width, height),
                    SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), 0.1f, 2)),
                AsWindow(mWinSelection), 0);
            if (mP94.mpObject) {
                ((TextZoomName_s00834a00*)mP94.get())->Deactivate(0);
                ((TextZoomName_s00834a00*)mP94.get())->Shutdown();
                if (mP94.mpObject) {
                    TextZoomName* name = mP94.mpObject;
                    mP94.mpObject = 0;
                    name->Release();
                }
            }
        }
        if (mWinName) {
            AsWindow(mWinName)->SetFlag(1, false);
            ((cSPUIAssetView*)this)->SetFirstUpdate(mFirstUpdate);
        }
        if (mP78) AsWindow(mP78)->SetFlag(1, false);
        if (mP7c) AsWindow(mP7c)->SetFlag(1, false);
        if (mP80) AsWindow(mP80)->SetFlag(1, false);
        if (mP84) AsWindow(mP84)->SetFlag(1, false);
        mDoubleClickTimer.mnStartTime = 0;
        mDoubleClickTimer.mnTotalElapsedTime = 0;
    }
    if (mP100) {
        PostSoundMessage((unsigned int)mP100, 0);
        mP100 = 0;
        SetGlobalProperty(0x8dff6314, 0.0f);
    }
}

// @ 0x00658c70
void AssetView_fa20::OnLeftMouseDown(const EA::UTFWin::Message& m)
{
    const AssetViewMessage& msg = static_cast<const AssetViewMessage&>(m);
    if (fF4) {
        if (mDoubleClickTimer.mnStartTime != 0) {
            if (((EA::LimitStopwatch_s005f_e1d0*)&mDoubleClickTimer)->IsTimeUp()) {
                mDoubleClickTimer.SetTimeLimit(500, true);
            } else if (!(msg.Mouse().mModifiers & (EA::UTFWin::Message::kModifierShift | EA::UTFWin::Message::kModifierCtrl))) {
                SP::MessageServer()->MessageSend(0x141a7b3, 0, 0);
            }
        } else {
            bool toggle = false;
            bool range = false;
            unsigned int modifiers = msg.Mouse().mModifiers;
            if (modifiers & EA::UTFWin::Message::kModifierCtrl) {
                toggle = true;
                range = false;
            } else if (modifiers & EA::UTFWin::Message::kModifierShift) {
                toggle = true;
                range = true;
            } else {
                mDoubleClickTimer.SetTimeLimit(500, true);
            }
            ((cSPUIAssetView*)this)->SelectAsset(0, 1, 0, toggle, range);
            ITelemetry* telemetry = GetTelemetry();
            RecordEvent2(0x49cfcdd2, telemetry ? telemetry->GetValue() : 0);
        }
    } else {
        EA::AutoRefCount<AssetSelectMessage> select(new (kAllocNameUI, 0, 0, 0, 0) AssetSelectMessage);
        SP::MessageServer()->MessageSend(0x94174b89, select, 0);
    }
}

struct il2c_vc0_s00658e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};
struct il2c_vc1_s00658e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_Vf_s00658e00 { float x, y, z; };
// @ 0x00658e00
void AssetViewS68::SetPos(float x, float y, char snap)
{
    il2c_Vf_s00658e00 il2c_v0;
    int pWindow = *(int*)((char*)this + 40);
    *(float*)((char*)this + 12) = (float)(float)x;
    *(float*)((char*)this + 16) = (float)(float)y;
    if (pWindow != 0) {
        if (snap == 0) {
            ((il2c_vc0_s00658e00*)pWindow)->s25((float)((float)x), (float)((float)y));
        }
    }
    int pWindowPosSource = *(int*)((char*)this + 40);
    if (pWindowPosSource != 0) {
        int pWindowPos = (int)((il2c_vc1_s00658e00*)pWindowPosSource)->s13();
        il2c_v0.x = (float)(*(float*)pWindowPos);
        il2c_v0.y = (float)(*(float*)((char*)pWindowPos + 4));
        if (!(il2c_v0.x != *(float*)((char*)this + 12))) {
            if (il2c_v0.y == *(float*)((char*)this + 16)) {
                return;
            }
        }
        ((cSPUIAssetView*)this)->Show();
    }
}

// @ 0x00658e80
void AssetView_fa20::PlayAppearAnimation()
{
    cSPUIAnimator* animator = CurrentAnimator();
    if (animator && mWinShine) {
        animator->RemoveAnimation(AsWindow(mWinShine), (unsigned int)-1);
        unsigned int shade = AsWindow(mWinShine)->GetShadeColor();
        unsigned int transparent = shade & 0xffffff;
        AsWindow(mWinShine)->SetShadeColor(transparent);
        float duration = 0.4f;
        if (SP_AssetBrowser() && *(cPropertyList**)((char*)SP_AssetBrowser() + 0x18))
            duration = SP::GetPropertyFloat(((EA::AutoRefCount<cPropertyList>*)((char*)SP_AssetBrowser() + 0x18))->get(), 0x24ccfb15, 0.4f);
        const EA::RectT<float>& columns = AsWindow(mWinShine)->GetPhysicalArea();
        float halfWidth = (columns.mRight - columns.mLeft) * 0.5f;
        const EA::RectT<float>& rows = AsWindow(mWinShine)->GetPhysicalArea();
        float halfHeight = (rows.mBottom - rows.mTop) * 0.5f;
        SetWindowOffset((UIWindowInterface*)((EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinShine)->get(), 0.0f, 0.0f);
        SetWindowScaleXY((UIWindowInterface*)((EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinShine)->get(), 1.52587890625e-05f, 1.52587890625e-05f);
        ((SPUIAnimatorImpl*)animator)->AddAnimation(
            (const AnimationStorage*)&SPUICreateWindowAnimationTargetShade(AsWindow(mWinShine), shade,
                SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), duration, 2)),
            AsWindow(mWinShine), 4);
        AnimationSequence* seq;
        cSPUIAnimator::cAnimation& anim_seq = SPUICreateAnimationSequence(&seq);
        float halfDuration = duration * 0.5f;
        float top = -halfHeight;
        float left = -halfWidth;
        seq->AddAnimation(
            (const AnimationStorage*)&SPUICreateWindowAnimationTargetOffset(AsWindow(mWinShine), EA::Point2DT<float>(left, top),
                SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), halfDuration, 0)),
            AsWindow(mWinShine), 5);
        seq->AddAnimation(
            (const AnimationStorage*)&SPUICreateObjectEventAnimation((ObjectAnimEventFn)&LogEvent_4e79d7d1, 0, EA::Variant()),
            AsWindow(mWinShine), 5);
        seq->AddAnimation(
            (const AnimationStorage*)&SPUICreateWindowAnimationTargetOffset(AsWindow(mWinShine), EA::Point2DT<float>(0.0f, 0.0f),
                SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), halfDuration, 2)),
            AsWindow(mWinShine), 5);
        ((SPUIAnimatorImpl*)animator)->AddAnimation((const AnimationStorage*)&anim_seq, AsWindow(mWinShine), 5);
        ((SPUIAnimatorImpl*)animator)->AddAnimation(
            (const AnimationStorage*)&SPUICreateWindowAnimationTargetScale(AsWindow(mWinShine), 1.0f,
                SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), duration, 2)),
            AsWindow(mWinShine), 2);
    }
    ((cSPUIAssetView*)this)->Show();
}

// @ 0x00659270
bool AssetView_fa20::LoadThumbnails()
{
    if (mP90) {
        *(cAtomicRefPtr*)&mpField98 = ((TextureManagerMethods* (__cdecl *)())&SP::TextureManager)()->GetImage(mP90->GetThumbnail(), 0);
        *(cAtomicRefPtr*)&mpField9c = ((TextureManagerMethods* (__cdecl *)())&SP::TextureManager)()->GetImage(mP90->GetThumbnailBackdrop(), 0);
    }
    if (mpField98 && mpField9c)
        return true;
    return false;
}

// @ 0x00659340
void __fastcall FUN_00659340(void* self)
{
    int first = *(int*)((char*)self + 152);
    if (first != 0) {
        int count = first + 8;
        *(int*)((char*)self + 152) = 0;
        _InterlockedDecrement((long volatile*)count);
        if ((int)_InterlockedExchangeAdd((long volatile*)count, 0) < 1) {
            _InterlockedIncrement((long volatile*)count);
        } else {
            _InterlockedExchangeAdd((long volatile*)count, 0);
        }
    }
    int second = *(int*)((char*)self + 156);
    if (second != 0) {
        *(int*)((char*)self + 156) = 0;
        int count = second + 8;
        _InterlockedDecrement((long volatile*)count);
        if ((int)_InterlockedExchangeAdd((long volatile*)count, 0) < 1) {
            _InterlockedIncrement((long volatile*)count);
            return;
        }
        _InterlockedExchangeAdd((long volatile*)count, 0);
    }
}

// The retail address 0x00659340 is called through several stand-in class member names.
struct GridHelper { void Collect0x659340(); };
void GridHelper::Collect0x659340() {}
struct AssetView_s0065_53b0 { void Destroy(); };
void AssetView_s0065_53b0::Destroy() {}
struct X659340 { void Release(); };
void X659340::Release() {}
struct AssetObjStub { void f_00659340(); };
void AssetObjStub::f_00659340() {}

struct AVTarget;
struct AVOwner {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39();
    virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47();
    virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55();
    virtual void Detach(AVTarget* target);   // +0xe0
};
struct AVTarget {
    virtual void t0();
    virtual void Release();                  // +0x04
    virtual void t2();
    virtual void t3();
    virtual AVOwner* GetOwner();             // +0x10
};
struct AVZoom {
    virtual void z0();
    virtual void z1();
    virtual void Release();                  // +0x08
};
struct AssetViewS69 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12();
    virtual void OnDetach();                 // +0x34
    char pad04[0x20 - 4];
    int m20;                                 // +0x20
    char pad24[0x54 - 0x24];
    AVTarget* mpTarget;                      // +0x54
    char pad58[0x94 - 0x58];
    AVZoom* mpZoom;                          // +0x94
    void Cleanup();   // 0x00659e30
    void ReleaseTargets();   // 0x00659340
};
// ---- items of slice s006593c0 begin (local stand-ins for the direct callees)
struct C_00659340_s006593c0 { int FUN_00659340(); };
template <class T> struct intrusive_ptr;
struct cSpaceInventoryItem;
void eastl_iter_swap(intrusive_ptr<cSpaceInventoryItem>& a, intrusive_ptr<cSpaceInventoryItem>& b);  // 0x0103a330
// ---- items of slice s006593c0 end

// @ 0x006593c0
void AssetView_fa20::UnloadLayout()
{
    char* self = (char*)this;
    int viewAddr;
    int zero;
    int callResult;
    int p88FirstHead;
    int p88FirstTail;
    int winShineFirst;
    int gameplayNameFirst;
    int gameplayNameSecond;
    int gameplayNameInner;
    int gameplayNameOwner;
    int gameplayNameInnerAddr;
    int winShineReleased;
    int thumbnailReleased;
    int thumbnailBackdropReleased;
    int nameReleased;
    int authorReleased;
    int timestampReleased;
    int loadingReleased;
    int publishedReleased;
    int lockedReleased;
    int gameplayContainerReleased;
    int gameplayNameReleased;
    int identityColorReleased;
    int relationshipReleased;
    int verbCollectionReleased;
    int assetDataReleased;
    int p6cReleased;
    int p70Released;
    int p74Released;
    int p78Released;
    int p7cReleased;
    int p80Released;
    int p84Released;
    int p88SecondHead;
    int p88SecondTail;
    int p8cHead;
    int p8cTail;
    int layoutReleased;
    int layoutEntryCount;
    int layoutIndex;
    int layoutEntries;
    int layoutEndByteOffset;
    int layoutEntriesEnd;
    int lastLayoutEntry;
    int layoutIndexByteOffset;
    int currentLayoutEntry;
    int layoutCountAfterPop;
    int layoutForParentReset;
    int layoutForReloadCallback;
    int layoutCleared;
    int layoutClearedAfterShutdown;
    viewAddr = (int)((int)(self));
    zero = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(viewAddr) + 245) != (unsigned char)(zero)) {
        *(unsigned char*)((char*)(viewAddr) + 245) = (unsigned char)((unsigned char)(zero));
        callResult = (int)((C_00659340_s006593c0*)((int)(self)))->FUN_00659340();
        p88FirstHead = (int)(*(int*)((char*)(viewAddr) + 136));
        if (p88FirstHead != zero) {
            callResult = vcr0((void*)p88FirstHead, 0x18);
            p88FirstTail = (int)(*(int*)((char*)(viewAddr) + 136));
            if (p88FirstTail != zero) {
                *(int*)((char*)(viewAddr) + 136) = (int)(zero);
                callResult = vcr0((void*)p88FirstTail, 4);
            }
        }
        winShineFirst = (int)(*(int*)((char*)(viewAddr) + 40));
        if (winShineFirst != zero) {
            callResult = vcr1((void*)winShineFirst, 0x108, (int)(viewAddr));
        }
        gameplayNameFirst = (int)(*(int*)((char*)(viewAddr) + 84));
        if (gameplayNameFirst != zero) {
            callResult = vcr0((void*)gameplayNameFirst, 0x10);
            if (callResult != (int)0) {
                gameplayNameSecond = (int)(*(int*)((char*)(viewAddr) + 84));
                gameplayNameInner = vcr0((void*)gameplayNameSecond, 0x10);
                gameplayNameOwner = (int)(*(int*)((char*)(viewAddr) + 84));
                gameplayNameInnerAddr = (int)(gameplayNameInner);
                callResult = vcr1((void*)gameplayNameInnerAddr, 0xe0, (int)(gameplayNameOwner));
            }
        }
        winShineReleased = (int)(*(int*)((char*)(viewAddr) + 40));
        if (winShineReleased != zero) {
            *(int*)((char*)(viewAddr) + 40) = (int)(zero);
            callResult = vcr0((void*)winShineReleased, 4);
        }
        thumbnailReleased = (int)(*(int*)((char*)(viewAddr) + 48));
        if (thumbnailReleased != zero) {
            *(int*)((char*)(viewAddr) + 48) = (int)(zero);
            callResult = vcr0((void*)thumbnailReleased, 4);
        }
        thumbnailBackdropReleased = (int)(*(int*)((char*)(viewAddr) + 52));
        if (thumbnailBackdropReleased != zero) {
            *(int*)((char*)(viewAddr) + 52) = (int)(zero);
            callResult = vcr0((void*)thumbnailBackdropReleased, 4);
        }
        nameReleased = (int)(*(int*)((char*)(viewAddr) + 56));
        if (nameReleased != zero) {
            *(int*)((char*)(viewAddr) + 56) = (int)(zero);
            callResult = vcr0((void*)nameReleased, 4);
        }
        authorReleased = (int)(*(int*)((char*)(viewAddr) + 60));
        if (authorReleased != zero) {
            *(int*)((char*)(viewAddr) + 60) = (int)(zero);
            callResult = vcr0((void*)authorReleased, 4);
        }
        timestampReleased = (int)(*(int*)((char*)(viewAddr) + 64));
        if (timestampReleased != zero) {
            *(int*)((char*)(viewAddr) + 64) = (int)(zero);
            callResult = vcr0((void*)timestampReleased, 4);
        }
        loadingReleased = (int)(*(int*)((char*)(viewAddr) + 68));
        if (loadingReleased != zero) {
            *(int*)((char*)(viewAddr) + 68) = (int)(zero);
            callResult = vcr0((void*)loadingReleased, 4);
        }
        publishedReleased = (int)(*(int*)((char*)(viewAddr) + 72));
        if (publishedReleased != zero) {
            *(int*)((char*)(viewAddr) + 72) = (int)(zero);
            callResult = vcr0((void*)publishedReleased, 4);
        }
        lockedReleased = (int)(*(int*)((char*)(viewAddr) + 76));
        if (lockedReleased != zero) {
            *(int*)((char*)(viewAddr) + 76) = (int)(zero);
            callResult = vcr0((void*)lockedReleased, 4);
        }
        gameplayContainerReleased = (int)(*(int*)((char*)(viewAddr) + 80));
        if (gameplayContainerReleased != zero) {
            *(int*)((char*)(viewAddr) + 80) = (int)(zero);
            callResult = vcr0((void*)gameplayContainerReleased, 4);
        }
        gameplayNameReleased = (int)(*(int*)((char*)(viewAddr) + 84));
        if (gameplayNameReleased != zero) {
            *(int*)((char*)(viewAddr) + 84) = (int)(zero);
            callResult = vcr0((void*)gameplayNameReleased, 4);
        }
        identityColorReleased = (int)(*(int*)((char*)(viewAddr) + 88));
        if (identityColorReleased != zero) {
            *(int*)((char*)(viewAddr) + 88) = (int)(zero);
            callResult = vcr0((void*)identityColorReleased, 4);
        }
        relationshipReleased = (int)(*(int*)((char*)(viewAddr) + 92));
        if (relationshipReleased != zero) {
            *(int*)((char*)(viewAddr) + 92) = (int)(zero);
            callResult = vcr0((void*)relationshipReleased, 4);
        }
        verbCollectionReleased = (int)(*(int*)((char*)(viewAddr) + 100));
        if (verbCollectionReleased != zero) {
            *(int*)((char*)(viewAddr) + 100) = (int)(zero);
            callResult = vcr0((void*)verbCollectionReleased, 4);
        }
        assetDataReleased = (int)(*(int*)((char*)(viewAddr) + 104));
        if (assetDataReleased != zero) {
            *(int*)((char*)(viewAddr) + 104) = (int)(zero);
            callResult = vcr0((void*)assetDataReleased, 4);
        }
        p6cReleased = (int)(*(int*)((char*)(viewAddr) + 108));
        if (p6cReleased != zero) {
            *(int*)((char*)(viewAddr) + 108) = (int)(zero);
            callResult = vcr0((void*)p6cReleased, 4);
        }
        p70Released = (int)(*(int*)((char*)(viewAddr) + 112));
        if (p70Released != zero) {
            *(int*)((char*)(viewAddr) + 112) = (int)(zero);
            callResult = vcr0((void*)p70Released, 4);
        }
        p74Released = (int)(*(int*)((char*)(viewAddr) + 116));
        if (p74Released != zero) {
            *(int*)((char*)(viewAddr) + 116) = (int)(zero);
            callResult = vcr0((void*)p74Released, 4);
        }
        p78Released = (int)(*(int*)((char*)(viewAddr) + 120));
        if (p78Released != zero) {
            *(int*)((char*)(viewAddr) + 120) = (int)(zero);
            callResult = vcr0((void*)p78Released, 4);
        }
        p7cReleased = (int)(*(int*)((char*)(viewAddr) + 124));
        if (p7cReleased != zero) {
            *(int*)((char*)(viewAddr) + 124) = (int)(zero);
            callResult = vcr0((void*)p7cReleased, 4);
        }
        p80Released = (int)(*(int*)((char*)(viewAddr) + 128));
        if (p80Released != zero) {
            *(int*)((char*)(viewAddr) + 128) = (int)(zero);
            callResult = vcr0((void*)p80Released, 4);
        }
        p84Released = (int)(*(int*)((char*)(viewAddr) + 132));
        if (p84Released != zero) {
            *(int*)((char*)(viewAddr) + 132) = (int)(zero);
            callResult = vcr0((void*)p84Released, 4);
        }
        p88SecondHead = (int)(*(int*)((char*)(viewAddr) + 136));
        if (p88SecondHead != zero) {
            callResult = vcr0((void*)p88SecondHead, 0x18);
            p88SecondTail = (int)(*(int*)((char*)(viewAddr) + 136));
            if (p88SecondTail != zero) {
                *(int*)((char*)(viewAddr) + 136) = (int)(zero);
                callResult = vcr0((void*)p88SecondTail, 4);
            }
        }
        p8cHead = (int)(*(int*)((char*)(viewAddr) + 140));
        if (p8cHead != zero) {
            callResult = vcr0((void*)p8cHead, 0x18);
            p8cTail = (int)(*(int*)((char*)(viewAddr) + 140));
            if (p8cTail != zero) {
                *(int*)((char*)(viewAddr) + 140) = (int)(zero);
                callResult = vcr0((void*)p8cTail, 4);
            }
        }
        layoutReleased = (int)(*(int*)((char*)(viewAddr) + 32));
        if (layoutReleased != zero) {
            if ((unsigned char)*(unsigned char*)((char*)(viewAddr) + 28) != (unsigned char)(zero)) {
                layoutEntryCount = (int)((int)(g_15f9f40));
                layoutIndex = (int)((int)0);
                if (layoutEntryCount > zero) {
                    layoutEntries = (int)((int)(*(int*)&g_sporeVec));
                    for (;;) {
                        if ((int)*(int*)((char*)(layoutEntries) + (layoutIndex)*4) != layoutReleased) {
                            layoutIndex = (int)(layoutIndex + (int)1);
                            if (layoutIndex < layoutEntryCount) {
                                continue;
                            }
                        } else if (layoutIndex < layoutEntryCount) {
                            layoutEndByteOffset = (int)(layoutEntryCount << (int)2);
                            layoutEntriesEnd = (int)(layoutEntries + layoutEndByteOffset);
                            lastLayoutEntry = (int)(layoutEntriesEnd + (int)(-4));
                            layoutIndexByteOffset = (int)(layoutIndex << (int)2);
                            currentLayoutEntry = (int)(layoutEntries + layoutIndexByteOffset);
                            eastl_iter_swap(*(intrusive_ptr<cSpaceInventoryItem>*)currentLayoutEntry, *(intrusive_ptr<cSpaceInventoryItem>*)lastLayoutEntry);
                            layoutEntryCount = (int)((int)(g_15f9f40));
                        }
                        break;
                    }
                }
                layoutCountAfterPop = (int)(layoutEntryCount - (int)1);
                g_15f9f40 = (int)(layoutCountAfterPop);
                layoutForParentReset = (int)(*(int*)((char*)(viewAddr) + 32));
                ((cSPUILayout*)(layoutForParentReset))->SetParentWin((EA::UTFWin::IWindow *)((unsigned int)(zero)), (unsigned int)(zero), (unsigned int)((int)95787258));
                layoutForReloadCallback = (int)(*(int*)((char*)(viewAddr) + 32));
                ((cSPUILayout*)(layoutForReloadCallback))->SetReloadCallback(0, 0);
                layoutCleared = (int)(*(int*)((char*)(viewAddr) + 32));
                if (layoutCleared == zero) {
                    return;
                }
                *(int*)((char*)(viewAddr) + 32) = (int)(zero);
                vc0((void*)layoutCleared, 8);
                return;
            }
            ((cSPUILayout*)(layoutReleased))->Shutdown(true);
            layoutClearedAfterShutdown = (int)(*(int*)((char*)(viewAddr) + 32));
            if (layoutClearedAfterShutdown != zero) {
                *(int*)((char*)(viewAddr) + 32) = (int)(zero);
                vc0((void*)layoutClearedAfterShutdown, 8);
                return;
            }
        }
    }
    return;
}

struct UI_Image { UI_Image(void* pSrc); };                             // 0x008333b0
struct RefHolder : UI_Image {
    RefHolder(void* pSrc) : UI_Image(pSrc) {}
    unsigned GetC();                                                           // 0x008332a0
    unsigned GetE();                                                           // 0x008332d0
};
struct UIImage { UIImage* Image(void* src, int w, int h, float u0, float v0, float u1, float v1, int flag); };  // 0x009579f0
struct UIImageView_s0065_96b0 {
    virtual int AddRef();
    virtual int Release();
};
struct G_s0065_96b0 {
    void FUN_006596b0();
};

// @ 0x006596b0
void G_s0065_96b0::FUN_006596b0()
{
    struct Thumb_96b0 {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
        virtual void v4() = 0; virtual void v5() = 0;
        virtual unsigned* GetKeyA(unsigned* out) = 0;
        virtual unsigned* GetKeyB(unsigned* out) = 0;
        virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
        virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
        virtual void v20() = 0; virtual void v21() = 0;
        virtual bool IsFlipped() = 0;
    };
    struct AreaWin_96b0 {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
        virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
        virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0;
        virtual float* GetArea() = 0;
    };
    AssetView_fa20* self = (AssetView_fa20*)this;
    if (!self->mpField98.mpObject || !self->mpField9c.mpObject)
        self->LoadThumbnails();
    Thumb_96b0* pThumb = (Thumb_96b0*)self->mP90.mpObject;
    if (!pThumb)
        return;

    unsigned key[3];
    if (self->mWinAuthor) {
        if (pThumb->IsFlipped()) {
            SetWindowDrawableImage((UIWindowInterface*)self->mWinAuthor, 0, -1);
        } else if (self->mpField98.mpObject) {
            void* p0 = ::operator new[](0x14, "UI", 0, 0, 0, 0);
            RefHolder* pSrc = p0 ? new (p0) RefHolder(self->mpField98.mpObject) : 0;
            void* p1 = ::operator new[](0x2c, "UI/Image", 0, 0, 0, 0);
            UIImageView_s0065_96b0* pImage = p1 ? (UIImageView_s0065_96b0*)((UIImage*)p1)->Image(pSrc, pSrc->GetC(), pSrc->GetE(), 0.0f, 0.0f, 1.0f, 1.0f, 0) : 0;
            if (pImage)
                pImage->AddRef();
            SetWindowDrawableImage((UIWindowInterface*)self->mWinAuthor, pImage, -1);
            if (pImage)
                pImage->Release();
        } else {
            void* pWin = self->mWinAuthor;
            SetWindowImage_00807bb0(pWin, ((Thumb_96b0*)self->mP90.mpObject)->GetKeyA(key), -1);
        }
    }

    if (!self->mWinTimestamp)
        return;

    key[0] = 0;
    key[1] = 0;
    key[2] = 0;
    unsigned tmp[3];
    void* nAsset;
    bool bZoomed2;
    unsigned* got;
    if (((Thumb_96b0*)self->mP90.mpObject)->IsFlipped()) {
        bZoomed2 = true;
        nAsset = self->mpField98.mpObject;
        got = ((Thumb_96b0*)self->mP90.mpObject)->GetKeyA(tmp);
    } else {
        bZoomed2 = false;
        nAsset = self->mpField9c.mpObject;
        got = ((Thumb_96b0*)self->mP90.mpObject)->GetKeyB(tmp);
    }
    key[0] = got[0];
    key[1] = got[1];
    key[2] = got[2];

    if (nAsset) {
        void* p0 = ::operator new[](0x14, "UI", 0, 0, 0, 0);
        RefHolder* pSrc = p0 ? new (p0) RefHolder(nAsset) : 0;

        float fOffX = 0.0f;
        float fOffY = 0.0f;
        float fScaleX = 1.0f;
        float fScaleY = 1.0f;
        if (bZoomed2) {
            float fSrcW = (float)(int)pSrc->GetC();
            float fSrcH = (float)(int)pSrc->GetE();
            float* pRect = ((AreaWin_96b0*)self->mWinTimestamp)->GetArea();
            float fWinW = pRect[2] - pRect[0];
            float* pRect2 = ((AreaWin_96b0*)self->mWinTimestamp)->GetArea();
            float fWinH = pRect2[3] - pRect2[1];
            if (fSrcW > 0.0f && fSrcH > 0.0f && fWinW > 0.0f && fWinH > 0.0f) {
                float fWinAspect = fWinW / fWinH;
                float fRatio = fWinAspect / (fSrcW / fSrcH);
                if (1.0f > fWinAspect) {
                    fScaleX = fRatio;
                    fOffX = (1.0f - fRatio) * 0.5f;
                } else {
                    fScaleY = 1.0f / fRatio;
                    fOffY = (1.0f - fScaleY) * 0.5f;
                }
            }
        }

        void* p1 = ::operator new[](0x2c, "UI/Image", 0, 0, 0, 0);
        UIImageView_s0065_96b0* pImage = p1 ? (UIImageView_s0065_96b0*)((UIImage*)p1)->Image(pSrc, pSrc->GetC(), pSrc->GetE(), fOffX, fOffY, fScaleX, fScaleY, 0) : 0;
        if (pImage)
            pImage->AddRef();
        SetWindowDrawableImage((UIWindowInterface*)self->mWinTimestamp, pImage, -1);
        if (pImage)
            pImage->Release();
    } else {
        SetWindowImage_00807bb0(self->mWinTimestamp, key, -1);
    }
}

extern "C" bool __cdecl IsBakeableType(uint32_t type, uint8_t useSpecial) throw(...);               // 0x004bbe20
extern "C" bool __cdecl GetPropertyAsKey_006a1250(cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);  // 0x006a1250
extern "C" float* __cdecl SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, void* win, char flag) throw(...);   // 0x00808d20
int g_15263ec = 1080033536;                                                         // 0x015263ec
struct PaletteCategory_av {
    void* GetPage(int index);                                                 // 0x005c1ce0
};

// @ 0x00659a20
void AssetView_fa20::FUN_00659a20()
{
    if (!mP78)
        return;
    vc2(mP78, 0x7c, 1, 1);
    void* p90 = mP90.mpObject;
    if (!p90)
        return;
    if (!IsBakeableType((*(uint32_t*(__thiscall**)(void*))((char*)*(void**)p90 + 0x40))(p90)[1], 0))
        return;

    if (mP7c)
        vc2(mP7c, 0x7c, 1, 1);
    if (mP80) {
        vc2(mP80, 0x7c, 1, 1);
        vc2(mP80, 0x7c, 0x40, 1);
    }
    if (mP84) {
        vc2(mP84, 0x7c, 1, 1);
        vc2(mP84, 0x7c, 0x40, 1);
    }

    if (!mP88 && CastSub((Outer**)&mP90.mpObject)) {
        void* asset = vcp0(mP90.mpObject, 0x24);
        uint32_t typeKey = (uint32_t)asset;
        if (SP_AssetBrowser() && ((int*)SP_AssetBrowser())[0x1cc / 4]) {
            uint32_t t = ((uint32_t*)SP_AssetBrowser())[0x1cc / 4];
            if (FUN_004bb860(t) == FUN_004bb860(typeKey))
                typeKey = t;
        }
        int id = SP::Editor::GetConfigFromModelType((int)typeKey);
        struct PM_av {
            virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
            virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
            virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0;
            virtual void GetPropertyList(int, int, void**) = 0;
        };
        EA::AutoRefCount<SP::cPropertyList> props;
        ((PM_av*)SP::PropertyManager())->GetPropertyList(id, g_15263ec, ((void**)((AutoRefCount*)&props.mpObject)->AsPPTypeParam()));
        if (props.mpObject) {
            EA::ResourceMan::Key ka;
            EA::ResourceMan::Key kb;
            EA::ResourceMan::Key kc;
            GetPropertyAsKey_006a1250(props.mpObject, 0x4aa3989, &ka);
            GetPropertyAsKey_006a1250(props.mpObject, 0x4dc41d2, &kb);
            GetPropertyAsKey_006a1250(props.mpObject, 0xd56e0288, &kc);
            float r = ((float(__thiscall*)(void*))(*(void**)((char*)*(void**)mP90.mpObject + 0x3c)))(mP90.mpObject);
            if (r > 0.0f && kc.mInstance)
                kb = kc;
            if (ka.mInstance && kb.mInstance) {
                void* w78 = mP78;
                InitVerbCollection(kb, ka, AsWindow(w78), (SporepediaVerbTray**)((AutoRefCount*)&mP88)->AsPPTypeParam(), asset);
            }
        }
    }

    if (!mP8c) {
        void* asset = vcp0(mP90.mpObject, 0x24);
        if (((uint32_t*)vcp0(mP90.mpObject, 0x40))[1] == 0x2b978c46) {
            int* g = (int*)SP_AssetBrowser();
            EA::ResourceMan::Key k(g[0x1d0 / 4], g[0x1d4 / 4], g[0x1d8 / 4]);
            if (((char*)SP_AssetBrowser())[0x1c] && k.mInstance) {
                void* w80 = mP80;
                if (w80 && mP84) {
                    EA::ResourceMan::Key zero;
                    InitVerbCollection(k, zero, AsWindow(w80), (SporepediaVerbTray**)((AutoRefCount*)&mP8c)->AsPPTypeParam(), asset);
                }
            }
        }
        if (!mP8c)
            return;
    }

    float* r = vcfp(mP80, 0x38);
    float r0 = r[0];
    float r2 = r[2];
    if (mP84)
        ((void(__thiscall*)(void*, float, float))(*(void**)((char*)*(void**)mP84 + 0x70)))(mP84, r2 - r0, 0.0f);
    else
        ((void(__thiscall*)(void*, float, float))(*(void**)((char*)*(void**)mP84 + 0x70)))(mP84, r2 - r0, 0.0f);
    void* page = ((PaletteCategory_av*)mP8c)->GetPage(0);
    if (!page)
        return;
    void* inner = vcp0(page, 0x30);
    {
        float rcOuter[4];
        float rcInner[4];
        SPUIHelpers_GetBoundingScreenRect_00808d20(rcOuter, mWinRoot, 0);
        SPUIHelpers_GetBoundingScreenRect_00808d20(rcInner, inner, 0);
        if (rcInner[2] > rcOuter[2]) {
            void* p84 = mP84;
            float* w = vcfp(inner, 0x38);
            ((void(__thiscall*)(void*, float, float))(*(void**)((char*)*(void**)p84 + 0x70)))(p84, -(w[2] - w[0]), 0.0f);
        }
    }
}

#pragma optimize("", off)
extern "C" uint32_t FUN_004bb860(uint32_t type) throw(...)
{
    switch (type) {
    case 0xdfad9f51: return 0x3d97a8e4;
    case 0x4178b8e8:
    case 0x372e2c04:
    case 0xccc35c46:
    case 0x9ea3031a:
    case 0x65672ade: return 0x2b978c46;
    case 0x72c49181:
    case 0x47c10953:
    case 0x4e3f7777:
    case 0xbdd15f3d:
    case 0x99e92f05: return 0x2399be55;
    case 0x2a5147a9:
    case 0x1a4e0708:
    case 0x1f2a25b6:
    case 0x2090a11b:
    case 0x441cd3e6:
    case 0x449c040f:
    case 0x7d433fad:
    case 0x8f963dcb:
    case 0x9ad7d4aa:
    case 0xc0b74287:
    case 0xf670aa43:
    case 0xbc1041e6:
    case 0xc15695da: return 0x24682294;
    case 0x98e03c0d: return 0x476a98c7;
    case 0x37148141:
    case 0xb8669ec9:
    case 0xbcd73e89: return 0x438f6347;
    default: return 0;
    }
}
#pragma optimize("", on)

// Retail 0x004bb860 is also called through this C spelling (SP::cSPUIAssetView::InitVerbCollection).
extern "C" uint32_t cSPUIAssetView_InitVerbCollection(uint32_t type) throw(...)
{ return FUN_004bb860(type); }

// ---- items of slice s006596b0 (Cleanup) begin

// ---- items of slice s006596b0 (Cleanup) end

// @ 0x00659e30
void AssetViewS69::Cleanup() {
    if (m20 != 0)
        OnDetach();
    if (mpZoom != 0) {
        ((TextZoomName_s00834a00*)mpZoom)->Shutdown();
        if (mpZoom != 0) {
            AVZoom* p = mpZoom;
            mpZoom = 0;
            p->Release();
        }
    }
    ReleaseTargets();
    if (mpTarget != 0 && mpTarget->GetOwner() != 0) {
        mpTarget->GetOwner()->Detach(mpTarget);
        if (mpTarget != 0) {
            AVTarget* p = mpTarget;
            mpTarget = 0;
            p->Release();
        }
    }
}

// @ 0x00659ec0
__declspec(noinline) void WideStr::FUN_00659ec0()
{
    struct VecU32 {
        uint32_t* mpBegin;
        uint32_t* mpEnd;
        uint32_t* mpCap;
        int mAlloc0;
        int mAlloc1;
        VecU32() : mpBegin(0), mpEnd(0), mpCap(0) {}
        ~VecU32() {
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
        }
    };

    char* self = (char*)this;
    bool bAny = false;

    void* pModel = *(void**)(self + 0x90);
    if (pModel != 0)
    {
        VecU32 vec;
        _ReadWriteBarrier();
        if (((bool (__thiscall*)(void*, VecU32*))(*(void***)pModel)[0x8c / 4])(pModel, &vec))
        {
            if ((int)(vec.mpEnd - vec.mpBegin) > 0)
            {
                int nIdx = 0;
                uint32_t id = 0xb4daee50;
                int count = (int)(vec.mpEnd - vec.mpBegin);
                do {
                    cSPUILayout* pLayout = *(cSPUILayout**)(self + 0x20);
                    EA::UTFWin::IWindow* pWinA = pLayout->FindWindowByID(id - 0x10, true);
                    EA::UTFWin::IWindow* pWinB = (*(cSPUILayout**)(self + 0x20))->FindWindowByID(id, true);
                    if (pWinA && pWinB) {
                        if (*(uint32_t*)(nIdx + (char*)vec.mpBegin) == 0) {
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, false);
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, false);
                        } else {
                            bAny = true;
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, true);
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, true);

                            EA::AutoRefCount<EA::COM::IRefCount> pProp;
                            EA::ResourceMan::Key key;
                            SP::cIPropertyManager* pPM = SP::PropertyManager();
                            bool bGs = ((bool (__thiscall*)(void*, uint32_t, uint32_t, EA::COM::IRefCount**))(*(void***)pPM)[0x2c / 4])(
                                pPM, *(uint32_t*)((char*)vec.mpBegin + nIdx), 0xf865c777, pProp.AsPPTypeParam());
                            if (bGs && ((bool (__cdecl*)(void*, uint32_t, void*))((int (__cdecl*)(void*, uint32_t, void*))&GetPropertyAsKey_006a1250))(pProp.get(), 0x54d95162, &key)) {
                                SetWindowImage_00807bb0(pWinB, &key, -1);
                            }
                        }
                    }
                    nIdx += 4;
                    ++id;
                } while (--count != 0);
            }
        }
    }

    void* pRollover = *(void**)(self + 0x64);
    if (pRollover)
        ((void (__thiscall*)(void*, int, bool))(*(void***)pRollover)[0x7c / 4])(pRollover, 1, bAny);
}

// @ 0x0065a070
void AssetView_fa20::LoadLayout()
{
    extern const float kWhiteColorRGBA_s0065_a070[4];
    extern const wchar_t gMissingText[];
    struct VB {
        static __forceinline void Set(void* p, int a, bool b) { (*(void(__thiscall**)(void*, int, bool))((char*)*(void**)p + 0x7c))(p, a, b); }
    };
    if (fF5) return;

    AssignWin_s0065_a070(&mWinShine, mLayout->FindWindowByID(0xf3c6dc19, 1));
    void* w = mWinShine;
    if (w) {
        typedef void (__thiscall *SetColorFn)(void*, unsigned);
        SetColorFn* slot = (SetColorFn*)(*(char**)w + 0x5c);
        (*slot)(w, ColorRGBAToU32(kWhiteColorRGBA_s0065_a070));
        SetWindowOffset((UIWindowInterface*)mWinShine, 0.0f, 0.0f);
        SetWindowScaleXY((UIWindowInterface*)mWinShine, 1.0f, 1.0f);
    }
    if (mWinShine && mWinRoot && fFC) {
        float* r = vpf0(mWinRoot, 0x38);
        vc2f(mWinShine, 0x74, r[2] - r[0], r[3] - r[1]);
    }
    if (mWinShine) {
        if (f17) vc1p_s0065_a070(mWinShine, 0x104, this);
        VB::Set(mWinShine, 2, *(bool*)&f17);
        VB::Set(mWinShine, 0x10, f17 == 0);
        VB::Set(mWinShine, 0x1000, f17 == 0);
    }

    AssignWin_s0065_a070(&mWinSelection, mLayout->FindWindowByID(0x674aa70, 1));
    if (mWinSelection) {
        float v[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        vc1p_s0065_a070(mWinSelection, 0x60, v);
    }

    AssignWin_s0065_a070(&mWinThumbnail, mLayout->FindWindowByID(0x6650680, 1));
    AssignWin_s0065_a070(&mWinThumbnailBackdrop, mLayout->FindWindowByID(0x548e69a6, 1));
    ((cSPUIAssetView*)this)->SetFirstUpdate(mFirstUpdate);
    AssignWin_s0065_a070(&mWinAuthor, mLayout->FindWindowByID(0xf3c6d819, 1));
    AssignWin_s0065_a070(&mWinTimestamp, mLayout->FindWindowByID(0x13d938db, 1));
    ((G_s0065_96b0*)this)->FUN_006596b0();

    AssignWin_s0065_a070(&mWinLoading, mLayout->FindWindowByID(0x53d6fe29, 1));
    if (mWinLoading) {
        if (mP90.mpObject) {
            const wchar_t* s;
            if (vci0(mP90.mpObject, 0xc) != 0) s = (const wchar_t*)vcp0_s0065_a070(mP90.mpObject, 0xc);
            else s = gMissingText; // L"<Missing>"
            vc1p_s0065_a070(mWinLoading, 0x80, (void*)s);
            vc2_s0065_a070(mWinLoading, 0x7c, 1, 1);
        }
    }
    AssignWin_s0065_a070(&mWinPublished, mLayout->FindWindowByID(0x53d6fe2a, 1));
    if (mWinPublished) {
        if (mP90.mpObject) {
            const wchar_t* s;
            if (vci0(mP90.mpObject, 0x10) != 0) s = (const wchar_t*)vcp0_s0065_a070(mP90.mpObject, 0x10);
            else s = gMissingText;
            vc1p_s0065_a070(mWinPublished, 0x80, (void*)s);
        }
    }
    AssignWin_s0065_a070(&mWinLocked, mLayout->FindWindowByID(0x5492085e, 1));
    if (mWinLocked) vc1p_s0065_a070(mWinLocked, 0x80, (void*)kEmptyString16);
    AssignWin_s0065_a070(&mWinGameplayContainer, mLayout->FindWindowByID(0x65bd7c8, 1));
    ((AssetView*)this)->SetWindowArea(0);

    if (mP90.mpObject) {
        fF0 = (char)vci0(mP90.mpObject, 0x74);
        fF1 = (char)vci0(mP90.mpObject, 0x78);
        fF2 = (char)vci0(mP90.mpObject, 0x6c);
        fF3 = (char)vci0(mP90.mpObject, 0x60);
    }

    AssignWin_s0065_a070(&mWinName, mLayout->FindWindowByID(0x643e520, 1));
    if (mWinName) {
        if (fF2) vc2_s0065_a070(mWinName, 0x7c, 1, (unsigned char)fF6);
        else vc2_s0065_a070(mWinName, 0x7c, 1, 0);
    }

    AssignWin_s0065_a070(&mWinRelationship, mLayout->FindWindowByID(0xb497717e, 1));
    AssignWin_s0065_a070(&mWinStatsContainer, mLayout->FindWindowByID(0x67c6707, 1));

    void* idw;
    if (mWinRelationship && mWinStatsContainer) {
        if (fF1 == 0) {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, 1);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 0);
            idw = mLayout->FindWindowByID(0x56e3f98, 1);
        }
        else if (fF3 == 0) {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, 0);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 0);
            idw = mLayout->FindWindowByID(0x56e3f98, 1);
        }
        else if (fF0 != 0) {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, 0);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 0);
            idw = mLayout->FindWindowByID(0x56e3f98, 1);
        }
        else {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, 0);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 1);
            idw = mLayout->FindWindowByID(0x681e037, 1);
        }
    }
    else {
        idw = mLayout->FindWindowByID(0x56e3f98, 1);
    }
    AssignWin_s0065_a070(&mWinIdentityColor, idw);

    bool uv = false;
    if (mP90.mpObject) uv = (*(bool(__thiscall**)(void*))((char*)*(void**)mP90.mpObject + 0x70))(mP90.mpObject);
    if (mWinIdentityColor) VB::Set(mWinIdentityColor, 1, uv);

    AssignWin_s0065_a070(&mVerbCollection, mLayout->FindWindowByID(0x65be2b8, 1));
    if (mVerbCollection) vc2_s0065_a070(mVerbCollection, 0x7c, 1, 0);

    AssignWin_s0065_a070(&mP78, mLayout->FindWindowByID(0xf45696c1, 1));
    if (mP78) {
        void* w = vcp2_s0065_a070(mP78, 0xf0, 0x3ed7919, 1);
        AssignWin_s0065_a070(&mP7c, w);
    }
    else {
        AssignWin_s0065_a070(&mP7c, 0);
    }
    AssignWin_s0065_a070(&mP80, mLayout->FindWindowByID(0x7c7f748, 1));
    if (mP80) {
        void* w = vcp2_s0065_a070(mP80, 0xf0, 0x3ed7919, 1);
        AssignWin_s0065_a070(&mP84, w);
    }
    else {
        AssignWin_s0065_a070(&mP84, 0);
    }

    if (fFD) {
        bool direct = false;
        if (mP90.mpObject != 0) {
            if (SP::Pollen::GetAssetState(*(EA::ResourceMan::Key const*)vcp0_s0065_a070(mP90.mpObject, 0x40)) == 1) direct = true;
            else if (vci0(mP90.mpObject, 0x38) == 0x7fffffff) direct = true;
        }
        if (direct) {
            ((WideStr*)this)->FUN_00659ec0();
        }
        else if (SP::sAppProperties->BoolProp(0xb4daca6a) != 0) {
            ((WideStr*)this)->FUN_00659ec0();
        }
    }

    if (mP90.mpObject == 0 || vci0(mP90.mpObject, 0x34) == 0) {
        AssignWin_s0065_a070(&mAssetData, mLayout->FindWindowByID(0x5dd6448, 1));
        if (mAssetData) vc2_s0065_a070(mAssetData, 0x7c, 1, 0);
        fF5 = 1;
        return;
    }

    *(WinTextRef*)&mAssetData = (EA::UTFWinControls::IWinText*)mLayout->FindWindowByID(0x5dd6448, 1);
    if (mAssetData) {
        vc2_s0065_a070(mAssetData, 0x7c, 1, 1);
        if (mWinLoading) vc2_s0065_a070(mWinLoading, 0x7c, 1, 0);
    }
    *(WinTextRef*)&mP6c = (EA::UTFWinControls::IWinText*)mLayout->FindWindowByID(0x5dd6760, 1);
    void* txt = vcp0_s0065_a070(mP90.mpObject, 0x30);
    if (mP6c && txt) vc1p_s0065_a070(mP6c, 0x80, txt);
    else if (mP6c) vc1p_s0065_a070(mP6c, 0x80, (void*)kEmptyString16);
    struct AG {
        static __forceinline void* Get(void* p, WinTextRef* r) { *r = (EA::UTFWinControls::IWinText*)p; return r->mpObject; }
    };
    typedef void (__thiscall *SetIntFn)(void*, int);
    void* w70 = AG::Get(mLayout->FindWindowByID(0x5dd0da8, 1), (WinTextRef*)&mP70);
    if (w70 != 0) {
        SetIntFn* slot70 = (SetIntFn*)(*(char**)w70 + 0x5c);
        (*slot70)(w70, vci0(mP90.mpObject, 0x34));
    }
    *(WinTextRef*)&mP74 = (EA::UTFWinControls::IWinText*)mLayout->FindWindowByID(0x5dd2988, 1);
    if (mP74) vc2_s0065_a070(mP74, 0x7c, 1, 0);
    ((AssetView*)this)->UpdateVerbIcon();
    fF5 = 1;
}

// @ 0x0065a990
void AssetView_fa20::Update(unsigned int dt, bool b)
{
    void* p100 = mP100;
    if (p100) {
        void* a = GetSystemAT();
        bool ok = false;
        if (a) ok = (*(bool(__thiscall**)(void*, void*))((char*)*(void**)a + 0x28))(a, p100);
        if (!ok) {
            mP100 = 0;
            SetGlobalProperty(0x8dff6314, 0.0f);
        }
    }

    if (fF7) {
        if (!(unsigned char)((cSPUIAssetView*)this)->IsAnimTargetDifferent()) ((cSPUIAssetView*)this)->Hide();
    }

    struct AutoRefHelper {
        void* mpObject;
        void* get() const { return mpObject; }
        operator void*() const { return mpObject; }
    };
    {
        AutoRefHelper& gnr = *(AutoRefHelper*)&mWinGameplayName;
        if (gnr.get() == 0 && fF5 == 0 && b) {
            struct Vec2_a990 {
                float x, y;
                __forceinline Vec2_a990(float a, float b) : x(a), y(b) {}
                __forceinline Vec2_a990(const Vec2_a990& o) : x(o.x), y(o.y) {}
            };
            void* w = ((void*(__cdecl*)(const EA::ResourceMan::Key&, Vec2_a990, void*))&CreateImageWindow)(
                EA::ResourceMan::Key(0x2692833b, 0x2f7d0004, 0x11c0bde), Vec2_a990(0.0f, 0.0f), ((AutoRefHelper*)&mWinRoot)->get());
            *(WinTextRef*)&mWinGameplayName = (EA::UTFWinControls::IWinText*)w;
            vc2_s0065_a070(gnr.get(), 0x7c, 0x10, 1);
            vc1_s0065_a070(gnr.get(), 0x5c, (int)0x88ffffff);
        }
        if (gnr.get()) {
            vc2f(gnr.get(), 0x64, mTargetX, mTargetY);
            unsigned long long el = ((EA::Stopwatch*)((((char*)this + 0xa0))))->GetElapsedTime();
            float f = (float)(unsigned long long)el * 0.002f;
            float v[4];
            v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = -f;
            SetWindowRotation((UIWindowInterface *)gnr.get(), (const F4 *)v);
        }
    }

    if (mWinShine && !mResponds) {
        struct Point2 {
            float x, y;
            Point2() {}
            Point2(float a, float b) : x(a), y(b) {}
            bool operator==(const Point2& o) const { return x == o.x && y == o.y; }
            Point2 operator-(const Point2& o) const { Point2 r; r.x = x - o.x; r.y = y - o.y; return r; }
            Point2 operator+(const Point2& o) const { Point2 r; r.x = x + o.x; r.y = y + o.y; return r; }
            Point2 operator*(float s) const { Point2 r; r.x = x * s; r.y = y * s; return r; }
            float Length() const { return sqrtf((x * x) + y * y); }
            float Length2() const { return sqrtf(x * x + y * y); }
        };
        float* area = vpf0(mWinShine, 0x34);
        Point2 cur(area[0], area[1]);
        if (cur == *(Point2*)&mTargetX) {
            mDist = 0.0f;
        }
        else {
            float dist = (*(Point2*)&mTargetX - cur).Length() + 1.5258789e-05f;
            if (mDist == 0.0f) mDist = dist;
            float q0 = 1.0f - dist / mDist;

            float mult = 4.0f;
            float t2 = 1.0f;
            float t3 = 0.5f;
            if (SP_AssetBrowser() && *(void**)((char*)SP_AssetBrowser() + 0x18)) {
                mult = SP::GetPropertyFloat((SP::cPropertyList const*)((AutoRefHelper*)((char*)SP_AssetBrowser() + 0x18))->get(), 0x1c7d9d9d, 4.0f);
                t2 = SP::GetPropertyFloat((SP::cPropertyList const*)((AutoRefHelper*)((char*)SP_AssetBrowser() + 0x18))->get(), 0x551398b5, 1.0f);
                t3 = SP::GetPropertyFloat((SP::cPropertyList const*)((AutoRefHelper*)((char*)SP_AssetBrowser() + 0x18))->get(), 0x6f7f8ef5, 0.5f);
            }
            float f = (float)dt * mult * 0.001f;
            float cl = SseClamp01(f);
            Point2 np = (*(Point2*)&mTargetX - cur) * cl + cur;
            if ((np - *(Point2*)&mTargetX).Length() < t2) {
                np = *(Point2*)&mTargetX;
            }
            float q1 = 1.0f - (*(Point2*)&mTargetX - np).Length2() / mDist;
            if (WalkAll((UIWindowInterface*)((AutoRefHelper*)&mWinShine)->get()) && b && fF4 && t3 > q0 && q1 >= t3) {
                RecordEvent2(0x4e79d7d1, GetRecorderState());
            }
            vc2f(((AutoRefHelper*)&mWinShine)->get(), 0x64, np.x, np.y);
        }

        if (fF6 && mP94.mpObject) {
            ((TextZoomName*)mP94.mpObject)->Tick(1);
        }
        if (mP88) {
            vc1_s0065_a070(mP88, 0x1c, (int)dt);
        }
        unsigned long long el = ((EA::Stopwatch*)((((char*)this + 0xb8))))->GetElapsedTime();
        if (el > 1000) {
            ((EA::Stopwatch*)((((char*)this + 0xb8))))->Restart();
        }
        if (mWinLocked) {
            unsigned long long e2 = ((EA::Stopwatch*)((((char*)this + 0xb8))))->GetElapsedTime();
            if (e2 == 0) {
                if ((*(bool(__thiscall**)(void*))((char*)*(void**)mP90.mpObject + 0x5c))(mP90.mpObject)) {
                    extern wchar_t gEmptyString16[]; // 0x01667bac
                    struct Str16_a990 { wchar_t* b; wchar_t* e; wchar_t* c; int alloc; };
                    Str16_a990 arr;
                    arr.b = gEmptyString16; arr.e = gEmptyString16; arr.c = gEmptyString16 + 1;
                    typedef bool (__cdecl *GetTimeStringFn)(unsigned long long, void*);
                    if (((GetTimeStringFn)&GetTimeStringStub)((*(unsigned long long(__thiscall**)(void*))((char*)*(void**)mP90.mpObject + 0x28))(mP90.mpObject), &arr)) {
                        vc1p_s0065_a070(mWinLocked, 0x80, arr.b);
                    }
                    ((EA::Stopwatch*)((((char*)this + 0xb8))))->Restart();
                    ((AssetView*)this)->SetWindowArea(arr.b != arr.e);
                    ((WideStr*)&arr)->DeallocateSelf();
                }
                else {
                    ((AssetView*)this)->SetWindowArea(0);
                }
            }
        }
        if (SP::sAppProperties->BoolProp(0xb4daca6a) != 0) {
            ((WideStr*)this)->FUN_00659ec0();
        }
    }
    mResponds = 0;
}

// @ 0x0065aeb0
void SporepediaVecClear()
{
    g_sporeVec.erase(g_sporeVec.begin, g_sporeVec.end);
}

// @ 0x0065aed0
void SporepediaVecSetSize(int n)
{    int cur = (int)(((char*)g_sporeVec.end - (char*)g_sporeVec.begin) >> 2);
    if (cur == n || g_sporeMax > n)
        return;
    ((cIntVec*)&g_sporeVec)->Resize(n);
    if (cur < n) {
        int i = cur;
        do {
            void* p = EASTL_Alloc(0x18, "Sporepedia", 0, 0, 0, 0);
            void* obj = p ? new (p) cSPUILayout() : 0;
            void** slot = (void**)((char*)g_sporeVec.begin + i * 4);
            AssignLayout(slot, obj);
            void* el = *(void**)((char*)g_sporeVec.begin + i * 4);
            ((cSPUILayout*)el)->Init(g_key_1526560, false, 0x5b598fa);
        } while (++i < n);
    }
}

// @ 0x0065af90
void AssetView_fa20::InitLayout(bool bRespondsToInput, bool bUseLayoutPool)
{
    f17 = bRespondsToInput;
    EA::ResourceMan::Key key = GetResourceKey();
    if (key.mInstance == g_key_1526560.mInstance && key.mType == g_key_1526560.mType && key.mGroup == g_key_1526560.mGroup && bUseLayoutPool) {
        if (g_sporeMax >= (void**)g_sporeVec.end - (void**)g_sporeVec.begin)
            SporepediaVecSetSize(g_sporeMax + 1);
        int index = g_sporeMax++;
        cSPUILayout* layout = ((cSPUILayout**)g_sporeVec.begin)[index];
        cSPUILayout* old = mLayout.mpObject;
        if (layout != old) {
            if (layout) layout->AddRef();
            mLayout.mpObject = layout;
            if (old) old->Release();
        }
        f1c = true;
    } else {
        mLayout = new ("Sporepedia", 0, 0, 0, 0) cSPUILayout;
        mLayout->Init(key, true, 0x5b598fa);
        f1c = false;
    }
    mLayout->SetParentWin(AsWindow(mWinRoot), true, 0x5b598fa);
    mLayout->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))(void (__cdecl*)(VObj*, int, bool))&::SetEnabled, this);
    LoadLayout();
    if (mWinGameplayName && AsWindow(mWinGameplayName)->GetParent()) {
        AsWindow(mWinGameplayName)->GetParent()->ChildDelete(AsWindow(mWinGameplayName));
        ((EA::AutoRefCount<EA::UTFWin::IWindow>*)&mWinGameplayName)->Reset();
    }
    SetEnabled(fF4);
}

// Globals this file owns
SpVec g_sporeVec;   // 0x015fa018

template <class DataT> struct AnimationInstance;             // these are Spui/SPUIAnimation.cpp's
struct WindowAreaAnimData;
struct AnimationTimerStorage;
class IWindowMethods;
AnimationInstance<WindowAreaAnimData>* __cdecl SPUICreateWindowAnimationTargetArea(
    AnimationInstance<WindowAreaAnimData>* out, IWindowMethods* target, const EA::RectT<float>* area, AnimationTimerStorage* timer);  // 0x007f7480
// Room for the animation the factory fills in; it is released like any other.
struct AreaAnimation_s0066f210 {
    int mStorage[sizeof(cSPUIAnimator::cAnimation) / sizeof(int)];

    __forceinline AreaAnimation_s0066f210() {}
    __forceinline ~AreaAnimation_s0066f210() { ((cSPUIAnimator::cAnimation*)this)->cSPUIAnimator::cAnimation::~cAnimation(); }
    __forceinline AnimationInstance<WindowAreaAnimData>* Out() { return (AnimationInstance<WindowAreaAnimData>*)this; }
};
extern const int kWindowNodeOffset_s0066f210;               // 0x01440aec  from a child list's node to its window
bool __cdecl FUN_0066f130(void* window);                    // 0x0066f130

// Zooms one child of a window up to fill its parent and hides the others, or puts everything back.
struct WindowZoom_s0066f210 {
    void*              mpVtbl;                              // +0x00
    unsigned int       mZoomedId;                           // +0x04  0 when nothing is zoomed
    EA::RectT<float>   mNormalArea;                         // +0x08

    void Toggle(cSPUILayout* layout, unsigned int id);
};
static __forceinline EA::UTFWin::IWindow* WindowOf_s0066f210(const EA::UTFWin::WindowIterator& it)
{
    return (EA::UTFWin::IWindow*)((char*)it.mpNode + kWindowNodeOffset_s0066f210);
}
static __forceinline float Width_s0066f210(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static __forceinline float Height_s0066f210(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
static __forceinline void SetRect_s0066f210(EA::RectT<float>& r, float left, float top, float right, float bottom)
{
    r.mLeft = left;
    r.mTop = top;
    r.mRight = right;
    r.mBottom = bottom;
}
static __forceinline void CopyRect_s0066f210(EA::RectT<float>& to, const EA::RectT<float>& from)
{
    to.mLeft = from.mLeft;
    to.mTop = from.mTop;
    to.mRight = from.mRight;
    to.mBottom = from.mBottom;
}

// @ 0x0066f210
void WindowZoom_s0066f210::Toggle(cSPUILayout* layout, unsigned int id)
{
    EA::UTFWin::IWindow* const window = layout->FindWindowByID(id, true);
    EA::UTFWin::IWindow* const parent = window ? window->GetParent() : 0;
    cSPUIAnimator* const animator = CurrentAnimator();
    if (window && parent) {
        EA::RectT<float> area;
        CopyRect_s0066f210(area, window->GetPhysicalArea());
        if (mZoomedId == 0) {
            parent->ChildToFront(window);
            for (EA::UTFWin::WindowIterator it = parent->ChildBegin(); it.mpNode != parent->ChildEnd().mpNode; it.mpNode = it.mpNode->mpNext) {
                EA::UTFWin::IWindow* const child = WindowOf_s0066f210(it);
                if (child == window) {
                    mZoomedId = id;
                    CopyRect_s0066f210(mNormalArea, child->GetPhysicalArea());
                    SetRect_s0066f210(area, 0.0f, 0.0f, Width_s0066f210(parent->GetPhysicalArea()), Height_s0066f210(parent->GetPhysicalArea()));
                } else {
                    child->SetFlag(1, false);
                }
            }
        } else {
            for (EA::UTFWin::WindowIterator it = parent->ChildBegin(); it.mpNode != parent->ChildEnd().mpNode; it.mpNode = it.mpNode->mpNext) {
                EA::UTFWin::IWindow* const child = WindowOf_s0066f210(it);
                if (child->GetId() == id) {
                    mZoomedId = 0;
                    CopyRect_s0066f210(area, mNormalArea);
                } else {
                    child->SetFlag(1, true);
                }
            }
        }

        if (animator) {
            animator->RemoveAnimation(window, (unsigned int)-1);
            window->SetFlag(0x1000, true);
            AnimationSequence* sequence;
            cSPUIAnimator::cAnimation& zoom = SPUICreateAnimationSequence(&sequence);
            sequence->AddAnimation(
                (const AnimationStorage*)SPUICreateWindowAnimationTargetArea(AreaAnimation_s0066f210().Out(), (IWindowMethods*)window, &area,
                    (AnimationTimerStorage*)&SPUICreateAnimationTimerInterpolation(SPUIHelpers::GetElapsedSeconds(), 0.3f, 2)),
                window, 0);
            sequence->AddAnimation(
                (const AnimationStorage*)&SPUICreateObjectEventAnimation((ObjectAnimEventFn)&FUN_0066f130, window, EA::Variant()),
                window, 0);
            ((SPUIAnimatorImpl*)animator)->AddAnimation((const AnimationStorage*)&zoom, window, 0);
        } else {
            window->SetPhysicalArea(area);
        }
    }
}
