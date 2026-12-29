// src/game/UTFSpore_Win32/_at_00830000.cpp -- migrated from slice(s) s00830020 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00830000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Stopwatch.h"
// math.h with a plain (non-dllimport) floor(): calls go through the local CRT thunk 0x011e0906.
#define _CRTIMP
#include <math.h>
#include "EA/UTFWin/MultiHeapObject.h"
#undef _CRTIMP
#include "EA/UTFWin/IWinProc.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "cSPVector3.h"

namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860

typedef void*  (__thiscall *VFi)(void*);
typedef void   (__thiscall *VFv)(void*);
static inline void** VT(void* o) { return *(void***)o; }

// ---- items of slice s0083f140 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0083f140 end

struct IListener_83f580 {
    virtual void v00();
    virtual int HandleMessage(unsigned id, void* msg);   // +0x04
};
struct Base0_83f580 { virtual void v00(); };
struct FileListener_83f580 : Base0_83f580, IListener_83f580 {};
struct IServer_83f580 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual int Post(unsigned id, void* a, void* b, IListener_83f580* l);   // +0x18
};

// ---------------------------------------------------------------- masked externs (slices s00830020/s00832790)
extern char g_vtblSub0;       // 0x141a894
extern char g_vtblSub1;       // 0x141a884
extern char g_vtblSubTmp;     // 0x13eb384
extern char g_vtblSubWin0;    // 0x1414b10
extern char g_vtblSubWin4;    // 0x14431f8
extern char g_vtblSwarm0;     // 0x141a998
extern char g_vtblSwarm4;     // 0x141a97c
extern char g_vtblSwarmC;     // 0x141a940
extern wchar_t gEmptyString16[];
extern char g_vtblImgTmp;     // 0x13ef094
extern char g_vtblImgBase;    // 0x13eb938
extern char g_vtblImg0;       // 0x141aaa0
extern char g_vtblImg8;       // 0x141aa9c
extern char g_vtblX0;         // 0x141aabc
extern char g_vtblX4;         // 0x141aab8
extern uint32_t g_imgCounter; // 0x164efec
extern char g_vtblMsg0;       // 0x13eb90c  (UI::BehaviorMessage)
extern char g_vtblMsg1;       // 0x13eb844
extern char g_allocTag;       // 0x13f6b3c  EASTL allocator name
extern char g_allocTagImg;    // 0x13ffd40  "UI/Image"

extern "C" void  FUN_008324d0(void);
extern "C" void  FUN_008326c0(void);
extern "C" void  FUN_0093a560(void);          // Stopwatch ctor
extern "C" void  FUN_00980420(void);          // Navigator dtor
extern "C" void  FUN_00b5f950(void);          // AutoRefCount::operator=
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }
extern "C" void* FUN_009512d0(void);
extern "C" void  FUN_00962a10(void);          // Window::Window
extern "C" void* FUN_0067dd60(void);
extern "C" void* FUN_00957510(void);
extern "C" void  FUN_0089d820(void);          // Typesetter ctor
extern "C" void  FUN_00898bd0(void);          // LineLayout ctor
extern "C" void  FUN_0089c540(void);          // Typesetter dtor
extern "C" void  FUN_008323d0(void);          // LineLayout dtor
extern "C" void  FUN_008975c0(void);
extern "C" void  FUN_0089dc00(void);
extern "C" void* FUN_00885bd0(void);          // EA::Text::GetStyleManager
extern "C" void  FUN_00894670(void);          // StyleManager::GetStyle
extern "C" void  FUN_0011e073e(void);         // operator new[]
extern "C" int   memcmp(const void*, const void*, unsigned);
extern "C" int   strcmp(const char*, const char*);
extern "C" void* __cdecl FUN_009579f0(void);  // UI image-view ctor (thiscall); see call site

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedExchange)

struct BasicString16 { void resize(unsigned int n); };      // 0x004c1c80
struct WFixed { WFixed* Append(const wchar_t* text); };      // 0x006863e0
namespace EA { namespace UTFWin { class IWindow; } }
struct EffectMessage;
struct Btn {   // defined in UTFSpore_Win32/BiStateEffect.cpp
    int GetEventMask();                                                               // 0x009634c0
    bool DoMessage(EA::UTFWin::IWindow* pWindow, const EffectMessage& message);       // 0x00963780
};

// ---------------------------------------------------------------- s00830020 stand-ins
struct ShaderProxy;
class cSPUIShaderProxy;
cSPUIShaderProxy* __cdecl GetShaderProxy();                     // 0x0082f6e0
extern "C" cSPUIShaderProxy* AcquireShaderProxy() throw(...);   // 0x0082f630
bool __fastcall ShaderProxy_SetFromArgScript(cSPUIShaderProxy* self, int, const wchar_t* args); // 0x0082f9a0

struct IShaderOwner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual ShaderProxy* GetProxy();                  // slot 19, +0x4c
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetProxy(ShaderProxy* proxy);        // slot 35, +0x8c
    virtual void ProxyChanged();                      // slot 36, +0x90
};

struct ScriptArg {
    bool mbFlag;               // +0x00
    char pad[3];
    const wchar_t* mpScript;   // +0x04
};

// ---------------------------------------------------------------- SPUI subtitles
struct Anim2 { char pad[0x20]; };

struct SubtitlesBase0 { void* vptr0; uint32_t rc; };  // +0x00
struct SubtitlesListener { void* vptr1; };              // +0x08
struct CSubtitleSet : SubtitlesBase0, SubtitlesListener {
    uint32_t f0c;        // +0x0c
    char     sw[0x18];   // +0x10 stopwatch
    float    f28;        // +0x28
    float    f2c;        // +0x2c
    float    f30;        // +0x30
    float    f34;        // +0x34
    uint8_t  b38;        // +0x38
    uint8_t  b39;        // +0x39
    char     pad3a[2];
    uint32_t f3c;        // +0x3c
    char     anim[0x20]; // +0x40
    void*    mpTextWin;  // +0x60
    void*    mpWindow;   // +0x64
    float    v68, v6c, v70, v74;   // +0x68
    float    v78, v7c, v80, v84;   // +0x78
    uint32_t s88, s8c, s90, s94, s98;  // +0x88
    wchar_t  buf[0x100]; // +0x9c

    CSubtitleSet();
    void Clear();
    bool Set(const wchar_t* text, float a2, int a3, bool a4, float a5);
    bool SetWindow(void* window);
};

// `this` of the secondary (message-handler) subobject lives at object+8.
struct SubtitlesMsg {
    bool HandleMessage(int msgId, void* msg);
};

// ---------------------------------------------------------------- UTFWin swarm effect
class cSPUISwarmEffect { public:
    void*    vptr0;         // +0x00
    void*    vptr4;         // +0x04
    uint32_t f8;            // +0x08
    void*    vptrC;         // +0x0c
    char     pad10[0x50];   // +0x10..+0x5f
    wchar_t* s60;           // +0x60
    wchar_t* s64;           // +0x64
    wchar_t* s68;           // +0x68
    uint32_t s6c;           // +0x6c
    void*    mpEffectProp;  // +0x70
    void*    mpVisualEffect;// +0x74

    cSPUISwarmEffect();
    void*  Dtor(unsigned flags);
    uint32_t GetEventMask();
    void   DoMessage(int event, void* msg);
    void   PositionSwarm(void* window);
    void   ApplyVisibility(void* p, float t);
};

// ---------------------------------------------------------------- UI::Image (0x2c)
struct UI_Image {
    void*    volatile vptr0;   // +0x00
    uint32_t f4;      // +0x04
    void*    volatile vptr8;   // +0x08
    uint32_t fc;      // +0x0c
    void*    mpImage; // +0x10
    uint32_t f14, f18, f1c, f20, f24, f28;

    UI_Image(void* img);
    void  Dtor();
    static int __stdcall GetImage(void* out1, void* out2, void* req);
};

// ---------------------------------------------------------------- misc small classes
struct ObjCaster {
    void* Cast(void* type);
};

struct RefHolder {
    char  pad[0x10];
    void* p;          // +0x10
    uint32_t GetC();
    uint32_t GetE();
};

struct Rect { float left, top, right, bottom; };

// ---------------------------------------------------------------- image file loading
struct HeaderFileInfo {
    uint32_t pad[4];
    uint32_t width;    // +0x10
    uint32_t height;   // +0x14
    uint32_t bpp;      // +0x18
};

struct HeaderReader {                                 // opaque DDS/header stream
    uint32_t pad[5];
    HeaderReader();                                    // 0x0087cde0
    ~HeaderReader();                                   // 0x0087d070
    bool Open(void* p);                                // 0x0087ce00
    bool Get(int kind, uint32_t* count);               // 0x0087d0b0
    HeaderFileInfo* Item(int idx);                     // 0x0087ced0
    void Free(void* p);                                // 0x0087cef0
    bool Read(HeaderFileInfo* info, void* dst, uint32_t n);  // 0x0087cf00
};

struct ImageResObj {                                   // raster resource object
    void*    mpPixels;   // +0x00
    uint32_t mFlags;     // +0x04
    void* GetPixels();                                 // 0x0046f260
};

struct ImageResPtr {                                   // atomic refcounted pointer to ImageResObj
    ImageResObj* mpObject;   // +0x00
    ImageResPtr(ImageResObj* x);                       // 0x005725b0
    ~ImageResPtr();                                    // 0x00576620
};

struct TextureInstance {                               // cTextureInstanceWrapper
    uint32_t f0, f4, f8;
    uint16_t width;    // +0x0c
    uint16_t height;   // +0x0e
    int  Lock(int mode, int z, void** out);            // 0x011ef750
    void Unlock(void** out);                           // 0x011ef880
};

struct ImageLockInfo { void* mpData; uint32_t f4, f8; uint32_t cbData; };

extern const char* g_pszImageBmp;    // 0x01547df4  "image/bmp"
extern const char* g_pszImageGif;    // 0x01547df8  "image/gif"
extern const char* g_pszImageJpeg;   // 0x01547dfc  "image/jpeg"
extern const char* g_pszImagePng;    // 0x01547e00  "image/png"
extern const char* g_pszImageTarga;  // 0x01547e04  "image/targa"

inline void* operator new(unsigned int, void* p) { return p; }

// The same record as EA::Swarm::cTransform; 0x00832dc0 is this file's copy of cTransform::MakeIdentity.
struct GroundCoverTransform {
    uint16_t w0, w2;
    rw::math::fpu::Vector3Template<float, 0>  mTranslation;
    float    mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    void Init();
};
extern rw::math::fpu::Matrix33Template<float, 0> g_m33;  // 0x164efc8, identity rotation
extern rw::math::fpu::Vector3Template<float, 0>  g_v3;   // 0x164ee48, no translation

// generic reference-increment used by UI::Image
static inline void Image_AddRef(void* p) {
    if (p) {
        volatile long* rc = (volatile long*)((char*)p + 8);
        _InterlockedExchangeAdd(rc, 1);
    }
}
static inline void Image_Release(void* p) {
    if (p) {
        volatile long* rc = (volatile long*)((char*)p + 8);
        _InterlockedExchangeAdd(rc, -1);
        long cur = _InterlockedExchangeAdd(rc, 0);
        if (cur < 1) _InterlockedExchangeAdd(rc, 1);
        else         _InterlockedExchangeAdd(rc, 0);
    }
}

// ---------------------------------------------------------------- virtual interfaces used by subtitles
struct SubP {
    virtual void _SubP_00();
    virtual void _SubP_04();
    virtual void _SubP_08();
    virtual void _SubP_0c();
    virtual void _SubP_10();
    virtual void _SubP_14();
    virtual void _SubP_18();
    virtual void _SubP_1c();
    virtual void _SubP_20();
    virtual void _SubP_24();
    virtual void _SubP_28();
    virtual void _SubP_2c();
    virtual void _SubP_30();
    virtual void _SubP_34();
    virtual void _SubP_38();
    virtual void _SubP_3c();
    virtual void _SubP_40();
    virtual void _SubP_44();
    virtual void _SubP_48();
    virtual void _SubP_4c();
    virtual void _SubP_50();
    virtual void _SubP_54();
    virtual void _SubP_58();
    virtual void _SubP_5c();
    virtual void _SubP_60();
    virtual void _SubP_64();
    virtual void _SubP_68();
    virtual void SetRect(void* r); // +0x6c
};
struct SubQ {
    virtual void _SubQ_00();
    virtual void _SubQ_04();
    virtual void _SubQ_08();
    virtual void _SubQ_0c();
    virtual void _SubQ_10();
    virtual void _SubQ_14();
    virtual void _SubQ_18();
    virtual void _SubQ_1c();
    virtual void _SubQ_20();
    virtual void _SubQ_24();
    virtual void _SubQ_28();
    virtual void _SubQ_2c();
    virtual void _SubQ_30();
    virtual void _SubQ_34();
    virtual void _SubQ_38();
    virtual void _SubQ_3c();
    virtual void _SubQ_40();
    virtual void _SubQ_44();
    virtual void _SubQ_48();
    virtual void _SubQ_4c();
    virtual void _SubQ_50();
    virtual void _SubQ_54();
    virtual void _SubQ_58();
    virtual void _SubQ_5c();
    virtual void _SubQ_60();
    virtual void _SubQ_64();
    virtual void _SubQ_68();
    virtual void _SubQ_6c();
    virtual void _SubQ_70();
    virtual void _SubQ_74();
    virtual void _SubQ_78();
    virtual void _SubQ_7c();
    virtual void _SubQ_80();
    virtual void _SubQ_84();
    virtual void _SubQ_88();
    virtual void _SubQ_8c();
    virtual void _SubQ_90();
    virtual void _SubQ_94();
    virtual void _SubQ_98();
    virtual void _SubQ_9c();
    virtual void _SubQ_a0();
    virtual void _SubQ_a4();
    virtual void _SubQ_a8();
    virtual void _SubQ_ac();
    virtual void _SubQ_b0();
    virtual void _SubQ_b4();
    virtual void _SubQ_b8();
    virtual void _SubQ_bc();
    virtual void _SubQ_c0();
    virtual void _SubQ_c4();
    virtual void _SubQ_c8();
    virtual void _SubQ_cc();
    virtual void _SubQ_d0();
    virtual void _SubQ_d4();
    virtual void SetP(SubP* p); // +0xd8
    virtual void _SubQ_dc();
    virtual void SetT(void* t); // +0xe0
};
struct SubWinT {
    virtual void _SubWinT_00();
    virtual void Release(); // +0x4
    virtual void _SubWinT_08();
    virtual void _SubWinT_0c();
    virtual SubQ* GetQ(); // +0x10
    virtual void _SubWinT_14();
    virtual void _SubWinT_18();
    virtual void _SubWinT_1c();
    virtual void _SubWinT_20();
    virtual void _SubWinT_24();
    virtual void _SubWinT_28();
    virtual void _SubWinT_2c();
    virtual void _SubWinT_30();
    virtual void _SubWinT_34();
    virtual void Reset(); // +0x38
    virtual void _SubWinT_3c();
    virtual void _SubWinT_40();
    virtual void _SubWinT_44();
    virtual void _SubWinT_48();
    virtual void _SubWinT_4c();
    virtual void _SubWinT_50();
    virtual void _SubWinT_54();
    virtual void _SubWinT_58();
    virtual void _SubWinT_5c();
    virtual void _SubWinT_60();
    virtual void _SubWinT_64();
    virtual void _SubWinT_68();
    virtual void _SubWinT_6c();
    virtual void _SubWinT_70();
    virtual void _SubWinT_74();
    virtual void _SubWinT_78();
    virtual void _SubWinT_7c();
    virtual void _SubWinT_80();
    virtual void _SubWinT_84();
    virtual void _SubWinT_88();
    virtual void _SubWinT_8c();
    virtual void _SubWinT_90();
    virtual void _SubWinT_94();
    virtual void _SubWinT_98();
    virtual void _SubWinT_9c();
    virtual void _SubWinT_a0();
    virtual void _SubWinT_a4();
    virtual void _SubWinT_a8();
    virtual void _SubWinT_ac();
    virtual void _SubWinT_b0();
    virtual void _SubWinT_b4();
    virtual void _SubWinT_b8();
    virtual void _SubWinT_bc();
    virtual void _SubWinT_c0();
    virtual void _SubWinT_c4();
    virtual void _SubWinT_c8();
    virtual void _SubWinT_cc();
    virtual void _SubWinT_d0();
    virtual void _SubWinT_d4();
    virtual void _SubWinT_d8();
    virtual void SetP(SubP* p); // +0xdc
};
struct SubWinA {
    virtual void _SubWinA_00();
    virtual void Release(); // +0x4
    virtual void _SubWinA_08();
    virtual void _SubWinA_0c();
    virtual SubP* GetP(); // +0x10
    virtual void _SubWinA_14();
    virtual void _SubWinA_18();
    virtual void _SubWinA_1c();
    virtual void _SubWinA_20();
    virtual void _SubWinA_24();
    virtual void _SubWinA_28();
    virtual void _SubWinA_2c();
    virtual void _SubWinA_30();
    virtual void _SubWinA_34();
    virtual void SetColor(float a, float b, float c, float d); // +0x38
};
struct SubSrv {
    virtual void _SubSrv_00();
    virtual void _SubSrv_04();
    virtual void _SubSrv_08();
    virtual void _SubSrv_0c();
    virtual void _SubSrv_10();
    virtual void _SubSrv_14();
    virtual void _SubSrv_18();
    virtual void _SubSrv_1c();
    virtual void _SubSrv_20();
    virtual void _SubSrv_24();
    virtual void _SubSrv_28();
    virtual void Post(struct SubtitlesListener* who, int id, int pri); // +0x2c
};

// ---------------------------------------------------------------- s008337d0 / s00834a00 externs and stand-ins
#include "EA/COM/InterfaceId.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/COM/IRefCount.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/AllocAligned.h"
#include "SP/Accessor.h"
#include "SP/cViewer.h"
#include "cSPUILayoutManager.h"
#include "EA/Variant.h"
#include "Spui/SPUIAnimation.h"
#include "SP/SPUILayoutHelpers.h"
extern "C" const char kAllocNameUI[];   // 0x013f6b3c: allocator name tag
class cViewer_s007c3ba0 { public: float FUN_007c3c90(); };
class cSPUIAnimator_s007f8c20 { public: virtual ~cSPUIAnimator_s007f8c20(); void ClearAll(); };
struct AnimationStorage;
struct AnimationTimerStorage;
class SPUIAnimatorImpl { public: void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, unsigned int type); };
template <class DataT> struct AnimationInstance;
struct ObjectAnimData;
typedef void (__cdecl* ObjectAnimSetterFn)(EA::COM::IRefCount* obj, EA::Variant* ctx, EA::Variant* from, EA::Variant* to, float t);
typedef void (__cdecl* ObjectAnimGetterFn)(EA::COM::IRefCount* obj, EA::Variant* ctx, EA::Variant* outFrom);
typedef bool (__cdecl* ObjectAnimEventFn)(EA::COM::IRefCount* obj, EA::Variant* ctx, int action);
AnimationInstance<ObjectAnimData>* SPUICreateObjectAnimation(
    AnimationInstance<ObjectAnimData>* out, EA::COM::IRefCount* obj, EA::Variant* valueTo, ObjectAnimSetterFn setter,
    ObjectAnimGetterFn getter, AnimationTimerStorage* timer, EA::Variant* context, EA::Variant* valueFrom, ObjectAnimEventFn eventFunc);
struct UIWindowInterface;
bool Contains(UIWindowInterface* a, UIWindowInterface* b);
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface* parent, UIWindowInterface* child, int flags, UIWindowInterface* other) throw(...);
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, UIWindowInterface* w, char useChildren) throw(...);
namespace EA { namespace UTFWin { class IWindowMgr; extern "C" IWindowMgr* GetManager_00957f30() throw(...); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct UIWindowInterface;
void AnchorWindowToScreen(float *, UIWindowInterface *, int, UIWindowInterface *);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
void * __fastcall FadeEffect_Ctor(void *);
extern "C" void  FUN_00833840(void);
extern "C" void  FUN_008338c0(void);
extern "C" void  FUN_008339a0(void);

extern "C" void  FUN_00989000(void);   // WinText ctor
extern "C" void  FUN_0093dd80(void);
extern "C" void  FUN_00576620(void);
extern "C" void  FUN_00ac9480(void);
extern "C" void  FUN_008833a20(void);
extern "C" void  FUN_0088333b0(void);  // UI::Image::Image(small)
extern "C" void  FUN_0088332a0(void);  // GetWidth
extern "C" void  FUN_0088332d0(void);  // GetHeight
extern "C" void  FUN_008052f0(void* window); // 0x008052f0
extern "C" void  FUN_00805300(void* window); // 0x00805300

extern "C" char vtbl_cEditorResource[];
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern char g_vtblTextWin0;    // 0x141ac90
extern char g_vtblTextWin4;    // 0x141ab70
extern char g_vtblTextWin20c;  // 0x141ab34
extern char g_vtblZoom0;       // 0x141ada8
extern char g_vtblZoom8;       // 0x141ad98
extern char g_vtblZoomC;       // 0x141ad7c
extern char g_vtblScenario;    // 0x14426a0
extern char g_vtblAnimBase;    // 0x13eb384
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
extern char g_vtblAnimTmp0;    // 0x13f6400
extern char g_vtblAnimTmp1;    // 0x13f63fc
extern uint32_t g_counter164efec; // 0x164efec
extern void* g_mgr164f0e0;     // 0x164f0e0
struct Key3 { unsigned int instance, type, group; };
extern Key3 g_emptyKey_0164f240;   // 0x0164F240  the empty key
extern char g_htA;             // 0x1547f54
extern void* g_htA_buckets;    // 0x1547f58
extern uint32_t g_htA_count;   // 0x1547f5c
extern uint32_t g_flagF60;     // 0x1547f60
extern char g_htB;             // 0x1547f78
extern void* g_htB_buckets;    // 0x1547f7c
extern uint32_t g_htB_count;   // 0x1547f80
extern uint32_t g_flagF84;     // 0x1547f84
extern float g_13f8698;        // 0x013f8698 (anchor margin)

struct TextZoomName {
    void*    vptr0;    // +0x00
    uint32_t rc;       // +0x04
    void*    vptr8;    // +0x08
    void*    vptrC;    // +0x0c
    char     anim[0x20]; // +0x10
    char     layout[0x18]; // +0x30
    uint32_t f48, f4c, f50; // +0x48
    int32_t  f54;      // +0x54
    float    f58, f5c; // +0x58
    uint8_t  b60;      // +0x60
    char     pad61[3];
    void*    f64;      // +0x64
    void*    f68;      // +0x68
    void*    f6c;      // +0x6c
    void*    f70;      // +0x70

    void Dtor();
    void SetActive(char active);
    void Tick(char param);
    void Recalc();
    void Anim2(int a2, float a3, float a4);
};

// `this` of the secondary (message-handler) subobject lives at object+8.
struct TextZoomMsg {
    bool HandleMessage(int msgId, void* msg);
};

struct RefWrap {
    void* vt;
    int   rc;   // +0x04
    int Release();
};

struct VWrap { void M(int a); };

// A 2D point with constructors, so that returning it uses a hidden result pointer like retail.
struct ZPt {
    float x, y;
    ZPt() {}
    ZPt(float ax, float ay) : x(ax), y(ay) {}
    ZPt(const ZPt& o) : x(o.x), y(o.y) {}
};
// A window rectangle with the small inline helpers the layout code calls.
struct WindowRect_00834220 : EA::RectT<float> {
    WindowRect_00834220(const EA::RectT<float>& o) { mLeft = o.mLeft; mTop = o.mTop; mRight = o.mRight; mBottom = o.mBottom; }
    float GetWidth() const { return mRight - mLeft; }
    void Offset(float dx, float dy) { mLeft += dx; mTop += dy; mRight += dx; mBottom += dy; }
};
struct IWinZ {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual IWinZ* GetParent();   // +0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual int GetFlags();   // +0x28
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual const EA::RectT<float>& GetPhysicalArea();   // +0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void SetPhysicalArea(const EA::RectT<float>& rect);   // +0x6c
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual ZPt ToScreen(ZPt p);   // +0xc0
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void AddChild(IWinZ* w);   // +0xe8
};
struct IOwnerZ {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWinZ* GetWindow();   // +0x10
};

// Declaration-only prefix of the retail IWinProc interface (AsInterface is slot 3).
namespace EA { namespace UTFWin {
class IWinProc_s00834560 {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~IWinProc_s00834560();
    virtual void* AsInterface(EA::COM::InterfaceId id);
};
} }

// An EA::Variant as the animation code lays it out: 0x10 bytes of payload, then flags and type id.
struct ZVar {
    char     payload[0x10];   // +0x00
    uint16_t flags;           // +0x10 (bit 2: payload needs Destruct)
    uint16_t typeId;          // +0x12
    ZVar() : flags(0), typeId(0) {}
    ~ZVar() { if (flags & 4) ((EA::Variant*)this)->Destruct(false); }
};
void NoOp(void);

struct IWin_834930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual char GetFlags();              // +0x28
};
struct IOwner_834930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWin_834930* GetWindow();     // +0x10
};

struct IServer_834990 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void Post(int id, void* msg, int a, int b);   // +0x18
};

// ---------------------------------------------------------------- lifted byte-exact types for 0x00834a00
extern "C" void __cdecl FUN_00ffffff(...);
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual int s16();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual int s9();
};
struct il2c_gm8 { void m(unsigned int); };
typedef void (il2c_gm8::*il2c_gp8)(unsigned int);
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(int, int, int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(float, float, float, float);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(int);
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc17 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(int, int);
};

// ---------------------------------------------------------------- s00834a00 stand-ins for the text-zoom animators
extern Key3 g_loadKey_0164f234;    // 0x0164F234  the key the layout loads when none is given
struct WinRef {
    EA::UTFWin::IWindow* p;
    WinRef& Assign(EA::UTFWin::IWindow* w);                                           // 0x00B5F950  AutoRefCount::operator=
};
class WinText {
public:
    unsigned char pad[0x20c];
    EA::UTFWin::IWindow mIface;                                                       // +0x20c
    WinText* Construct();                                                 // 0x00989000
};
namespace SP { extern "C" void* SPUILayoutManager() throw(...); }                  // 0x0080FEE0
extern "C" void FUN_004eb930();
extern "C" float __cdecl FUN_00805080(void);
extern "C" void  __cdecl FUN_00805ea0(void);
extern "C" void  __cdecl FUN_006237d0(void);
extern "C" long __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// The bases in front of the text-zoom object's window-message handler.
struct TextZoomBase_00834fa0 {
    virtual void v00();
    int   mnRefCount;                  // +0x04
    void* mpMessageHandler;            // +0x08  vtable of the message-listener base
};

// Reached through the 0x834f30 message dispatch; ecx = this (an offset into a
// larger object, so several fields are addressed from this pointer).
struct TextZoomName_s00834a00 : TextZoomBase_00834fa0, EA::UTFWin::IWinProc /* +0x0c */ {
    unsigned char animator[0x20];      // +0x10  cSPUIAnimator (updated/cleared)
    cSPUILayout layout;                   // +0x30  cSPUILayout
    Key3 mKey;                         // +0x48  (resource key of the loaded layout)
    unsigned int savedParam;           // +0x54
    float width;                       // +0x58
    float height;                      // +0x5c
    unsigned char b60;                 // +0x60
    char pad61[3];
    EA::UTFWin::IWindow* winA;                     // +0x64
    EA::UTFWin::IWindow* winB;                     // +0x68
    WinRef winC;                       // +0x6c
    EA::UTFWin::IWindow* winD;                     // +0x70
    unsigned int field74;              // +0x74

    void Deactivate(unsigned int param);                     // 0x00834c60  ret 4
    void Shutdown();                                         // 0x00834e30  ret
    bool SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param,
                         Key3 key);                          // 0x00834fa0  ret 0x1c
};

struct MsgSender {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10();
    virtual unsigned int GetObj();   // +0x14
};
struct MsgSender2 {
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14(); virtual void t18(); virtual void t1c();
    virtual void t20(); virtual void t24(); virtual void t28(); virtual void t2c();
    virtual void t30(); virtual void t34(); virtual void t38(); virtual void t3c();
    virtual void t40(); virtual void t44();
    virtual unsigned int GetId(unsigned int one);    // +0x48
};
struct TextZoomProc {
    char   pad0[0x48];
    void*  targetId;       // +0x48  forwarded to Activate
    char   pad4c[0x18];    // +0x4c..+0x63
    void*  winA;           // +0x64  tested by FUN_00805150
    bool OnMessage(unsigned int sender, unsigned int msg);  // 0x00834f30  ret 8
};
struct BoundingBox {
    void Add(unsigned int kind, unsigned int one);   // thiscall: FUN_0080d710
};
struct LayoutFind {
    void* FindWindowByID(int id, int one);
};

// ================================================================ bodies

// @ 0x00830020
bool __cdecl FUN_00830020(IShaderOwner* owner, ScriptArg* arg)
{
    ShaderProxy* proxy = owner->GetProxy();
    if (!proxy || proxy == (ShaderProxy*)GetShaderProxy()) {
        proxy = (ShaderProxy*)AcquireShaderProxy();
        owner->SetProxy(proxy);
    }
    owner->ProxyChanged();
    ((bool (__thiscall*)(ShaderProxy*, const wchar_t*))&ShaderProxy_SetFromArgScript)(proxy, arg->mpScript);
    return arg->mbFlag;
}

// @ 0x00832d50
bool CSubtitleSet::Set(const wchar_t* text, float a2, int a3, bool a4, float a5)
{
    if (mpWindow == 0 || mpTextWin == 0)
        return false;
    if (*(volatile uint32_t*)((char*)this + 0x10) | *(uint32_t*)((char*)this + 0x14))
        ((VFv)FUN_008324d0)(this);
    f3c = a3;
    b38 = 1;
    if (text != 0)
        ((WFixed*)((char*)this + 0x88))->Append(text);
    else
        ((BasicString16*)((char*)this + 0x88))->resize(0);
    f2c = a5;
    f30 = a2;
    b39 = a4;
    return true;
}

// @ 0x00832dc0
void GroundCoverTransform::Init()
{
    GroundCoverTransform* p = this;
    float one = 1.0f;
    p->mRotation = g_m33;
    p->mScale = one;
    p->mTranslation = g_v3;
    p->w0 = 0;
    p->w2 = 0;
}

// @ 0x00832e10
uint32_t cSPUISwarmEffect::GetEventMask()
{
    return ((Btn*)this)->GetEventMask() | 0x288;
}

inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_v3.x;
    mTranslation.y = g_v3.y;
    mTranslation.z = g_v3.z;
    mScale = 1.0f;
    mRotation.Assign(g_m33);
}
inline void EA::Swarm::cTransform::MakeIdentity()
{
    mRotation = g_m33;
    mScale = 1.0f;
    mTranslation = g_v3;
    mFlags = 0;
    mModificationCount = 0;
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

typedef EA::Point2DT<float> Point2;
static inline Point2 TopLeft(const EA::RectT<float>& area) { return Point2(area.mLeft, area.mTop); }
static inline Point2 BottomRight(const EA::RectT<float>& area) { return Point2(area.mRight, area.mBottom); }
static inline Point2 Difference(Point2 a, Point2 b) { return Point2(a.x - b.x, a.y - b.y); }
static inline Point2 Half(const Point2& p) { return Point2(p.x * 0.5f, p.y * 0.5f); }
static inline rw::math::fpu::Vector3Template<float, 0> Scaled(const rw::math::fpu::Vector3Template<float, 0>& v, float factor)
{
    rw::math::fpu::Vector3Template<float, 0> result;
    result.x = v.x * factor;
    result.y = v.y * factor;
    result.z = v.z * factor;
    return result;
}
static inline void AddTo(rw::math::fpu::Vector3Template<float, 0>& v, const rw::math::fpu::Vector3Template<float, 0>& offset)
{
    v.x += offset.x;
    v.y += offset.y;
    v.z += offset.z;
}

// The app's camera manager (+0x50), which knows the viewer that is looked through.
struct cAppCameras {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual SP::cViewer* GetViewer();              // +0x1c
};
struct cAppWithCameras {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cAppCameras* GetCameras();             // +0x50
};

// Moves the effect in front of the camera, on the ray through the middle of the window.
// @ 0x00832e70
void cSPUISwarmEffect::PositionSwarm(void* window)
{
    if (mpVisualEffect) {
        EA::UTFWin::IWindow* const pWindow = (EA::UTFWin::IWindow*)window;
        EA::Swarm::cIVisualEffect*& pEffect = (EA::Swarm::cIVisualEffect*&)mpVisualEffect;

        const EA::RectT<float>& area = pWindow->GetPhysicalArea();
        Point2 center;
        center = pWindow->WindowToScreen(Half(Difference(BottomRight(area), TopLeft(area))));

        rw::math::fpu::Vector3Template<float, 0> position;
        rw::math::fpu::Vector3Template<float, 0> direction;
        ((cAppWithCameras*)SP::App())->GetCameras()->GetViewer()->GetWorldRayFromScreenCoords(
            center.x, center.y, (cSPVector3*)&position, (cSPVector3*)&direction);
        const float distance = ((cViewer_s007c3ba0*)((cAppWithCameras*)SP::App())->GetCameras()->GetViewer())->FUN_007c3c90() + 10.0f;
        AddTo(position, Scaled(direction, distance));

        EA::Swarm::cTransform transform;
        transform.MakeIdentity();
        pEffect->SetSourceTransform(transform);
        transform.SetTranslation(position);
        pEffect->SetRigidTransform(transform);
    }
}

// @ 0x00833080
void cSPUISwarmEffect::ApplyVisibility(void* p, float t)
{
    if (SP::EffectsManager() == 0)
        return;
    if (t > 0.5f && mpVisualEffect == 0) {
        if (mpEffectProp != 0) {
            void* mgr = SP::EffectsManager();
            char ok = ((char (__thiscall*)(void*, void*, int, void**))VT(mgr)[0x2c / 4])
                (mgr, mpEffectProp, 0, &mpVisualEffect);
            if (ok != 0) {
                PositionSwarm(p);
                ((void (__thiscall*)(void*, int))VT(mpVisualEffect)[8 / 4])(mpVisualEffect, 0);
            }
        }
        return;
    }
    if (t < 0.5f && mpVisualEffect != 0) {
        ((void (__thiscall*)(void*, int))VT(mpVisualEffect)[0xc / 4])(mpVisualEffect, 0);
        mpVisualEffect = 0;
    }
}

// @ 0x00833110
cSPUISwarmEffect::cSPUISwarmEffect()
{
    ((VFv)FadeEffect_Ctor)(this);
    *(void* volatile*)((char*)this + 0x00) = &g_vtblSwarm0;
    *(void* volatile*)((char*)this + 0x04) = &g_vtblSwarm4;
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblSwarmC;
    *(wchar_t* volatile*)((char*)this + 0x60) = (wchar_t*)&gEmptyString16;
    *(wchar_t* volatile*)((char*)this + 0x64) = (wchar_t*)&gEmptyString16;
    *(wchar_t* volatile*)((char*)this + 0x68) = (wchar_t*)&gEmptyString16 + 1;
    *(void* volatile*)((char*)this + 0x70) = 0;
    *(void* volatile*)((char*)this + 0x74) = 0;
}

// @ 0x008331a0
struct Fx_s008331a0 {
    virtual void f00(); virtual void f04(); virtual void f08();
    virtual void Stop(int hard);            // +0x0c
};
void cSPUISwarmEffect::DoMessage(int event, void* msg)
{
    int code = *(int*)((char*)msg + 8);
    if (code == 0x12) {
        if (mpVisualEffect != 0 && SP::EffectsManager() != 0)
            ((Fx_s008331a0*)mpVisualEffect)->Stop(0);
        mpVisualEffect = 0;
    } else if (code == 0x10 || code == 0x15 || code == 0x10002) {
        PositionSwarm((void*)event);
    }
    ((Btn*)this)->DoMessage((EA::UTFWin::IWindow*)event, *(const EffectMessage*)msg);
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
struct UIWindowInterface;
bool Contains(UIWindowInterface *, UIWindowInterface *);

extern "C" unsigned char g_0141a940[];
extern "C" unsigned char g_0141a97c[];
extern "C" unsigned char g_0141a998[];
struct C_00980420_s00833210 { void FUN_00980420(); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00833210
void* cSPUISwarmEffect::Dtor(unsigned flags)
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0141a998;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_0141a97c;
    int* vp2 = (int*)((char*)t1002 + 12);
    *vp2 = (int)g_0141a940;
    int t1003 = *(int*)((char*)t1002 + 96);
    if (((*(int*)((char*)t1002 + 104) - t1003) & (-2)) > 2) {
        if (t1003 != 0) {
            operator delete[]((void*)t1003);
        }
    }
    ((C_00980420_s00833210*)t1002)->FUN_00980420();
    if ((unsigned char)((unsigned char)flags & 1) != 0) {
        EA::UTFWin::MultiHeapObject::operator delete((void *)t1002);
    }
    return (void*)t1002;
}

// @ 0x00833270
void* ObjCaster::Cast(void* type)
{
    ObjCaster* self = this;
    uint32_t t = (uint32_t)type;
    void* r = self;
    if (t != 0xae9cb0fa && t != 0xee3f516e && t != 0x147d84e)
        r = ((void* (__thiscall*)(void*, void*))FUN_00957510)(self, type);
    return r;
}

// @ 0x00834140
void VWrap::M(int a)
{
    // volatile pins the manager field-load before the vtable dispatch, so cl keeps the
    // field in eax and the function pointer in edx as the original does.
    int v = *(volatile int*)((char*)g_mgr164f0e0 + 0x10);
    ((void (__thiscall*)(void*, int, int))VT(this)[0x8c / 4])(this, a, v);
}

// @ 0x00834160
void TextZoomName::Dtor()
{
    *(void* volatile*)((char*)this + 0x00) = &g_vtblZoom0;
    *(void* volatile*)((char*)this + 0x08) = &g_vtblZoom8;
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblZoomC;
    void* p70 = *(void* volatile*)((char*)this + 0x70);
    if (p70) ((VFv)VT(p70)[4 / 4])(p70);
    void* p6c = *(void* volatile*)((char*)this + 0x6c);
    if (p6c) ((VFv)VT(p6c)[4 / 4])(p6c);
    void* p68 = *(void* volatile*)((char*)this + 0x68);
    if (p68) ((VFv)VT(p68)[4 / 4])(p68);
    void* p64 = *(void* volatile*)((char*)this + 0x64);
    if (p64) ((VFv)VT(p64)[4 / 4])(p64);
    ((LayoutHelper*)((char*)this + 0x30))->DestroyLayout();
    ((cSPUIAnimator_s007f8c20*)((char*)this + 0x10))->cSPUIAnimator_s007f8c20::~cSPUIAnimator_s007f8c20();
    *(void* volatile*)((char*)this + 0x0c) = &vtbl_cEditorResource;
    *(void* volatile*)((char*)this + 0x08) = &g_13eb394;
    *(void* volatile*)((char*)this + 0x00) = &g_13ec458;
}

// @ 0x00834220
void TextZoomName::Recalc()
{
    IWinZ* win = ((IOwnerZ*)f64)->GetWindow();
    IWinZ* anchorTo = ((IOwnerZ*)f68)->GetWindow();

    // Nearest ancestor flagged 0x400, else the UTFWin manager's root window.
    IWinZ* top = win->GetParent();
    while (top) {
        if (top->GetFlags() & 0x400)
            break;
        top = top->GetParent();
    }
    if (!top) {
        void* mgr = EA::UTFWin::GetManager_00957f30();
        top = ((IWinZ* (__thiscall*)(void*))VT(mgr)[4 / 4])(mgr);
    }

    float x0 = top->ToScreen(ZPt(0.0f, 0.0f)).x;
    const EA::RectT<float>& topRect = top->GetPhysicalArea();
    float x1 = top->ToScreen(ZPt(topRect.mRight - topRect.mLeft, 0.0f)).x;

    int anchor;
    switch (f54) {
    case 1:  anchor = 0x10; break;
    case 2:  anchor = 0x80; break;
    default: anchor = 0x100; break;
    }

    float screenRect[4];
    ((void (__cdecl*)(float*, IWinZ*, int))&SPUIHelpers_GetBoundingScreenRect_00808d20)(screenRect, anchorTo, 0);
    ((void (__cdecl*)(float*, IWinZ*, int, int))AnchorWindowToScreen)(screenRect, win, anchor | 0x200, 0);

    WindowRect_00834220 rect(win->GetPhysicalArea());

    float left = win->ToScreen(ZPt(0.0f, 0.0f)).x;
    float right = win->ToScreen(ZPt(rect.GetWidth(), 0.0f)).x;
    float over = x0 - (left - g_13f8698);
    float under = right + g_13f8698 - x1;
    if (over > 0.0f) {
        rect.Offset(over, 0.0f);
    } else if (under > 0.0f) {
        rect.Offset(-under, 0.0f);
    }
    win->SetPhysicalArea(rect);

    if (f48 != g_emptyKey_0164f240.instance || f4c != g_emptyKey_0164f240.type || f50 != g_emptyKey_0164f240.group) {
        IWinZ* extra = (IWinZ*)((cSPUILayout*)layout)->FindWindowByID(0x626e3b8, 0);
        extra->SetPhysicalArea(rect);
        ((void (__cdecl*)(IWinZ*, IWinZ*, int, int))&AnchorWindowToWindow_00807340)(win, extra, 0x300, 0);
        extra->GetParent()->AddChild(extra);
    }
    win->GetParent()->AddChild(win);
}

struct il2c_vc0_s008344d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s008344d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c_vc2_s008344d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s008344d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
// @ 0x008344d0
void __cdecl FUN_008344d0(int a1, uint32_t* a2, int a3, int a4, float a5)
{
    int t1003;
    int t1000 = (int)(*(int*)&(*(float*)&a2));
    if ((unsigned char)(*(unsigned char*)((char*)t1000 + 16) & 48) != 0) {
        t1003 = *(int*)t1000;
    } else {
        t1003 = (*(unsigned short*)((char*)t1000 + 18) != 0) ? t1000 : 0;
    }
    int t1010 = (int)((il2c_vc0_s008344d0*)*(int*)((char*)t1003 + 100))->s4();
    ((il2c_vc1_s008344d0*)*(int*)((char*)t1003 + 104))->s4();
    float t1020 = *(float*)((char*)t1003 + 92);
    *(float*)&((*(float*)&a2)) = (float)(((*(float*)((char*)t1003 + 88) - t1020) * (float)a5) + t1020);
    int t1028 = (int)((il2c_vc2_s008344d0*)t1010)->s14();
    ((il2c_vc3_s008344d0*)t1010)->s29((float)((float)((*(float*)&a2))), (float)(*(float*)((char*)t1028 + 12) - *(float*)((char*)t1028 + 4)));
    ((TextZoomName*)t1003)->Recalc();
}

// @ 0x00834560
bool __cdecl FUN_00834560(void* p, void* unused, int mode)
{
    (void)unused;
    void* r;
    if (p != 0) {
        r = ((EA::UTFWin::IWinProc_s00834560*)p)->AsInterface((EA::COM::InterfaceId)0xeeee8218);
    } else {
        r = 0;
    }
    if (mode == 0) {
        FUN_008052f0(r);
        return true;
    }
    if (mode == 1) {
        FUN_00805300(r);
    }
    return true;
}

// The name's bases and members with their own constructors; the methods use the flat TextZoomName view above.
struct TextZoomRefCount {
    void*    vptr0;
    uint32_t rc;
    TextZoomRefCount() : rc(0) {}
};
struct TextZoomAnimatorListener {
    void* vptr8;
    TextZoomAnimatorListener() { vptr8 = &g_vtblAnimBase; }
};
struct TextZoomScenarioWindow {
    void* vptrC;
    TextZoomScenarioWindow() { vptrC = &g_vtblScenario; }
};
struct TextZoomNameBases : TextZoomRefCount, TextZoomAnimatorListener, TextZoomScenarioWindow {
    TextZoomNameBases()
    {
        vptr0 = &g_vtblZoom0;
        vptr8 = &g_vtblZoom8;
        vptrC = &g_vtblZoomC;
    }
};
struct TextZoomAnimator {
    char mData[0x20];
    TextZoomAnimator() { ((cSPUIAnimator*)this)->cSPUIAnimator::cSPUIAnimator(); }
};
struct TextZoomLayout {
    char mData[0x18];
    TextZoomLayout() { ((cSPUILayout*)this)->cSPUILayout::cSPUILayout(); }
};
struct TextZoomKey {
    uint32_t instance, type, group;
};
struct TextZoomRef {
    void* mpObject;
    TextZoomRef() : mpObject(0) {}
};
struct TextZoomNameObject : TextZoomNameBases {
    TextZoomAnimator mAnimator;    // +0x10
    TextZoomLayout   mLayout;      // +0x30
    TextZoomKey      mKey;         // +0x48
    int32_t          f54;          // +0x54
    float            f58, f5c;     // +0x58
    bool             b60;          // +0x60
    TextZoomRef      f64;          // +0x64
    TextZoomRef      f68;          // +0x68
    TextZoomRef      f6c;          // +0x6c
    TextZoomRef      f70;          // +0x70
    TextZoomNameObject();
};

// @ 0x008345c0
TextZoomNameObject::TextZoomNameObject()
    : mKey(*(const TextZoomKey*)&g_emptyKey_0164f240), f54(0), f58(0.0f), f5c(0.0f), b60(false)
{
}

// @ 0x00834660
void TextZoomName::SetActive(char active)
{
    if (active != 0) {
        if (b60 != 0)
            return;
        void* listener = this ? (char*)this + 8 : 0;
        void* srv = EA::Messaging::GetServer();
        ((void (__thiscall*)(void*, void*, int))VT(srv)[0x20 / 4])(srv, listener, 0x61dd1b7);
        void* m = ((void* (__cdecl*)(int, const void*, int, int, int, int))operator new[])
            (0x40, (const void*)kAllocNameUI, 0, 0, 0, 0);
        void* msg;
        if (m) {
            *(uint32_t*)((char*)m + 0x30) = 0;
            *(void**)m = &vtbl_UI_BehaviorMessage;
            _InterlockedExchange((volatile long*)((char*)m + 4), 0);
            *(void**)m = &vtbl_SlotMessage;
            *(uint32_t*)((char*)m + 0x38) = 0;
            msg = m;
        } else {
            msg = 0;
        }
        *(void**)((char*)msg + 8) = this;
        srv = EA::Messaging::GetServer();
        ((void (__thiscall*)(void*, int, void*, int, int))VT(srv)[0x18 / 4])
            (srv, 0x61dd1b7, msg, 0, 0);
        b60 = 1;
    } else {
        if (b60 != 0) {
            void* listener = this ? (char*)this + 8 : 0;
            void* srv = EA::Messaging::GetServer();
            ((void (__thiscall*)(void*, void*, int, int))VT(srv)[0x2c / 4])
                (srv, listener, 0x61dd1b7, -9999);
            b60 = 0;
        }
    }
}

// 0x00834730: a copy of the smooth-ramp/shade animation setup with the window type used here.
namespace port_00834730 {
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct RefPtr {
    IRefCounted* mpObject;
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct cAnimationTimer {
    RefPtr mpTimeFunction;          // +0x04
    cAnimationTimer(const cAnimationTimer& x);
    virtual ~cAnimationTimer() {}
};
struct WindowAnimation {
    int            mnData04;
    cAnimationTimer mTimer;          // +0x08
    int            mnData10[0x1c];
    WindowAnimation(const WindowAnimation& x);
    virtual ~WindowAnimation() {}
};
cAnimationTimer __cdecl SPUICreateAnimationTimerSmoothRamp(float fDuration, float fStart, float fEnd, float fDelay, float fScale);          // 0x007f60d0
WindowAnimation __cdecl CreateShadeAnimation(EA::COM::IRefCount* pWindow, unsigned nShade, const cAnimationTimer& timer); // 0x007f7530
struct Animator {
    int mnData[8];
};
struct ZoomText {
    int      mnData00[4];
    Animator mAnimator;             // +0x10
    void StartFade(EA::COM::IRefCount* pWindow, float fDuration, float fDelay, unsigned nShade);
};

// @ 0x00834730
void ZoomText::StartFade(EA::COM::IRefCount* pWindow, float fDuration, float fDelay, unsigned nShade)
{
    const cAnimationTimer timer(SPUICreateAnimationTimerSmoothRamp(fDuration, 0.0f, 0.0f, fDelay, 0.0f));
    const WindowAnimation animation(CreateShadeAnimation(pWindow, nShade, timer));
    ((SPUIAnimatorImpl*)&mAnimator)->AddAnimation((const AnimationStorage*)&animation, pWindow, 0x61ee329);
    ((TextZoomName*)this)->SetActive(1);
}
}  // namespace port_00834730

// @ 0x008347f0
void TextZoomName::Anim2(int a2, float a3, float a4)
{
    // a3 / a4 are floats (duration / start) handed to the ramp timer.
    char ramp[8];
    ((void (__cdecl*)(void*, float, float, float, float, float))&SPUICreateAnimationTimerSmoothRamp)(ramp, a3, 0.0f, 0.0f, a4, 0.0f);

    char anim[0x80];
    {
        ZVar vTo;
        ZVar vTarget;
        ((void (__thiscall*)(void*, int, int, const void*, int, int))FUN_0093dd80)(&vTarget, 0x10, 0x20, this, 0, 0);
        ZVar vFrom;
        ((void (__cdecl*)(void*, int, void*, void*, void*, void*, void*, void*, void*))&SPUICreateObjectAnimation)(
            anim, a2, &vFrom, (void*)FUN_008344d0, (void*)NoOp, ramp, &vTarget, &vTo, (void*)FUN_00834560);
    }

    ((SPUIAnimatorImpl*)((char*)this + 0x10))->AddAnimation((const AnimationStorage*)anim, (EA::COM::IRefCount*)a2, 0x61ee328);
    SetActive(1);

    *(void**)(anim + 0) = &g_vtblAnimTmp0;
    *(void**)(anim + 8) = &g_vtblAnimTmp1;
    void* r = *(void**)(anim + 0xc);
    if (r) ((VFv)VT(r)[4 / 4])(r);
    *(void**)(ramp + 0) = &g_vtblAnimTmp1;
    r = *(void**)(ramp + 4);
    if (r) ((VFv)VT(r)[4 / 4])(r);
}

// @ 0x00834930
void TextZoomName::Tick(char param)
{
    if (b60 != 0) {
        void* anim = (char*)this + 0x10;
        ((cSPUIAnimator*)anim)->Update();
        char e = ((cSPUIAnimator*)anim)->Empty();
        SetActive(e == 0);
    }
    if (param != 0) {
        IOwner_834930* o = (IOwner_834930*)f64;
        if (o == 0)
            return;
        if (o->GetWindow()->GetFlags() & 1)
            Recalc();
    }
}

// @ 0x00834990
bool TextZoomMsg::HandleMessage(int msgId, void* msg)
{
    if (msgId == 0x61dd1b7) {
        if (*(void**)((char*)msg + 8) != (char*)this - 8)
            return false;
        char* owner = (char*)this - 8;   // the enclosing TextZoomName
        if (*(uint8_t*)(owner + 0x60) != 0) {
            void* anim = owner + 0x10;
            ((cSPUIAnimator*)anim)->Update();
            char e = ((cSPUIAnimator*)anim)->Empty();
            ((TextZoomName*)owner)->SetActive(e == 0);
        }
        ((IServer_834990*)EA::Messaging::GetServer())->Post(0x61dd1b7, msg, 0, 0);
    }
    return true;
}

// @ 0x00834a00
extern "C" bool __fastcall FUN_00834a00(char* self, int edx_unused, int a4)
{
    (void)edx_unused;
    int t1010;
    int t1017;
    int v_l32[4];
    int t1029;
    float t1038;
    int v_l16[4];
    float t1042;
    int t1054;
    int t1071;
    int t1067;
    int t1068;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int t1107;
    int t1121;
    float t1125;
    int t1145;
    int t1159;
    int t1165;
    bool t1177;
    bool t1179;
    if (*(int*)((char*)(int)self + 100) != 0) {
        if (*(int*)((char*)(int)self + 104) != 0) {
            *(int*)((char*)(int)self + 84) = a4;
            t1010 = (int)((il2c_vc0*)*(int*)((char*)(int)self + 100))->s4();
            t1017 = (int)((il2c_vc1*)*(int*)((char*)(int)self + 104))->s4();
            ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&SPUIHelpers_GetBoundingScreenRect_00808d20)((unsigned int)(int)&v_l32, (unsigned int)t1017, (unsigned int)0);
            ((il2c_vc3*)t1010)->s32((int)((il2c_vc2*)t1017)->s15());
            t1038 = (float)0;
            *(float*)&v_l16[0] = t1038;
            *(float*)&v_l16[1] = t1038;
            t1042 = *(float*)&v_l32[2] - *(float*)&v_l32;
            il2c_vc4* __restrict rq1 = (il2c_vc4*)t1010;
            *(float*)&v_l16[2] = t1042;
            *(float*)&v_l16[3] = *(float*)&v_l32[3] - *(float*)&v_l32[1];
            rq1->s27((int)&v_l16);
            ((il2c_vc6*)t1010)->s33((int)((il2c_vc5*)t1017)->s16());
            t1071 = *(int*)((char*)(int)self + 100);
            t1067 = *(int*)(char*)t1071 + 40;
            t1068 = (int)((il2c_vc7*)*(int*)((char*)(int)self + 104))->s9();
            (((il2c_gm8*)(t1071))->*(*(il2c_gp8*)&(*(int*)((char*)(t1067)))))((unsigned int)(t1068));
            ((il2c_vc9*)t1010)->s23((int)&FUN_00ffffff);
            ((il2c_vc10*)t1010)->s43(0);
            ((il2c_vc11*)*(int*)((char*)(int)self + 104))->s13((int)&v_l36, (int)&v_l40, (int)&v_l44, (int)&v_l48);
            ((il2c_vc12*)*(int*)((char*)(int)self + 100))->s14(*(float*)&v_l36, *(float*)&v_l40, *(float*)&v_l44, *(float*)&v_l48);
            t1107 = (int)((il2c_vc13*)t1010)->s14();
            *(float*)((char*)(int)self + 92) = *(float*)((char*)t1107 + 8) - *(float*)(char*)t1107;
            ((il2c_vc14*)*(int*)((char*)(int)self + 100))->s7(0);
            t1121 = (int)((il2c_vc15*)t1010)->s14();
            t1125 = *(float*)((char*)t1121 + 8) - *(float*)(char*)t1121;
            *(float*)((char*)(int)self + 88) = t1125;
            if (t1125 > *(float*)((char*)(int)self + 92)) {
                ((il2c_vc16*)t1010)->s31(1, 1);
                ((port_00834730::ZoomText*)self)->StartFade((EA::COM::IRefCount*)t1017, 0.15f, (float)0, (unsigned int)0);
                ((port_00834730::ZoomText*)self)->StartFade((EA::COM::IRefCount*)t1010, 0.15f, (float)0, (unsigned int)255);
                ((TextZoomName*)self)->Anim2(t1010, 0.15f, (float)0);
                t1145 = (int)((cSPUILayout*)((int)self + 48))->FindWindowByID((unsigned int)103211960, (unsigned int)0);
                if (t1145 != 0) {
                    ((il2c_vc17*)t1145)->s31(1, 1);
                    ((port_00834730::ZoomText*)self)->StartFade((EA::COM::IRefCount*)t1145, 0.15f, (float)0, (unsigned int)255);
                }
                if ((unsigned char)*(unsigned char*)((char*)(int)self + 96) != (unsigned char)0) {
                    t1159 = (int)self + 16;
                    ((cSPUIAnimator*)t1159)->Update();
                    ((TextZoomName*)self)->SetActive((char)((int)(unsigned char)(int)((cSPUIAnimator*)t1159)->Empty() == 0));
                }
            }
            return (bool)true;
        }
    }
    return (bool)false;
}

struct il2c_vc0_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc4_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00834c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};



// @ 0x00834c60
void TextZoomName_s00834a00::Deactivate(unsigned int param)
{
    unsigned char t1036;
    int v_l16[4];
    float t1051;
    float t1056;
    float t1061;
    float t1083;
    int t1003 = *(int*)&winA;
    if (t1003 != 0) {
        if ((int)winB != 0) {
            int t1009 = (int)((il2c_vc0_s00834c60*)t1003)->s4();
            int t1016 = (int)((il2c_vc1_s00834c60*)winB)->s4();
            do {
                if ((unsigned char)param == (unsigned char)0) {
                    int t1023 = (int)((il2c_vc2_s00834c60*)t1009)->s14();
                    *(float*)&(param) = (float)(((float)(((float)(*(float*)((char*)t1023 + 8))) - *(float*)t1023)));
                    int t1031 = (int)((il2c_vc3_s00834c60*)t1016)->s14();
                    if (!(((float)(((float)(*(float*)((char*)t1031 + 8))) - *(float*)t1031)) >= (*(float*)&param))) {
                        t1036 = 0;
                        break;
                    }
                }
                t1036 = 1;
            } while (0);
            SPUIHelpers_GetBoundingScreenRect_00808d20((float*)(((int)((int)&v_l16))), (UIWindowInterface*)t1016, (char)0);
            int t1044 = (int)((il2c_vc4_s00834c60*)t1009)->s14();
            height = (float)(((float)(((float)(*(float*)((char*)t1044 + 8))) - *(float*)t1044)));
            width = (float)(((float)(((float)((*(float*)&v_l16[2]))) - (*(float*)&v_l16))));
            if (t1036 != 0) {
                t1051 = (float)0;
            } else {
                t1051 = (float)(0.15f);
            }
            *(float*)&(param) = (float)t1051;
            (((port_00834730::ZoomText*)this)->*reinterpret_cast<int (port_00834730::ZoomText::*)(unsigned int, float, float, unsigned int)>(&port_00834730::ZoomText::StartFade))(t1016, (float)((*(float*)&param)), (float)((float)0), 255);
            if (t1036 != 0) {
                t1056 = (float)0;
            } else {
                t1056 = (float)(0.15f);
            }
            *(float*)&(param) = (float)t1056;
            (((port_00834730::ZoomText*)this)->*reinterpret_cast<int (port_00834730::ZoomText::*)(unsigned int, float, float, unsigned int)>(&port_00834730::ZoomText::StartFade))(t1009, (float)((*(float*)&param)), (float)((float)0), 0);
            if (t1036 != 0) {
                t1061 = (float)0;
            } else {
                t1061 = (float)(0.15f);
            }
            *(float*)&(param) = (float)t1061;
            ((TextZoomName*)this)->Anim2((int)t1009, (float)((*(float*)&param)), (float)((float)0));
            ((il2c_vc5_s00834c60*)t1009)->s31(1, 0);
            int t1073 = (int)((cSPUILayout*)(((int)((int)this + 48))))->FindWindowByID(103211960, false);
            if (t1073 != 0) {
                ((il2c_vc6_s00834c60*)t1073)->s31(1, 0);
                if (t1036 != 0) {
                    t1083 = (float)0;
                } else {
                    t1083 = (float)(0.15f);
                }
                *(float*)&(param) = (float)t1083;
                t1073 = (int)(((port_00834730::ZoomText*)this)->*reinterpret_cast<int (port_00834730::ZoomText::*)(unsigned int, float, float, unsigned int)>(&port_00834730::ZoomText::StartFade))(t1073, (float)((*(float*)&param)), (float)((float)0), 0);
            }
            if (b60 != 0) {
                int t1087 = (int)this + 16;
                ((cSPUIAnimator*)t1087)->Update();
                ((TextZoomName*)this)->SetActive((char)((int)(unsigned char)(int)((cSPUIAnimator*)t1087)->Empty() == 0));
            }
        }
    }
}

struct il2c_vc0_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc2_s00834e30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc4_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_gm6_s00834e30 { int m(unsigned int); };
typedef int (il2c_gm6_s00834e30::*il2c_gp6_s00834e30)(unsigned int);
struct il2c_vc7_s00834e30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8_s00834e30 {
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
    virtual void s65();
    virtual int s66(int);
};
struct il2c_vc9_s00834e30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc10_s00834e30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc11_s00834e30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_m1_00834e30 {
    __forceinline int f_s00834e30(int t1003) {
        int t1067;
        int t1074;
        int t1068;
        t1067 = (int)(*(int*)((char*)this));
        t1068 = (int)((int)0);
        if (t1067 != t1068) {
            int ab1 = (int)(t1003 + (int)12); int& ar1 = ab1;
            ((il2c_vc8_s00834e30*)(t1067))->s66((int)(ar1));
            t1074 = (int)(*(int*)((char*)this));
            if (t1074 != t1068) {
                *(int*)((char*)this) = (int)(t1068);
                ((il2c_vc9_s00834e30*)(t1074))->s1();
            }
        }
        return t1068;
    }
};
struct il2c_m2_00834e30 {
    __forceinline void f_s00834e30() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc2_s00834e30*)(t1027))->s1();
        }
    }
};
struct il2c_m3_00834e30 {
    __forceinline void f_s00834e30() {
        int t1015;
        int t1018;
        int t1024;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            t1018 = (int)((il2c_vc0_s00834e30*)(t1015))->s4();
            t1024 = (int)(t1018);
            ((il2c_vc1_s00834e30*)(t1024))->s23((int)(((int)(*(int*)((char*)this + 12)))));
            ((il2c_m2_00834e30*)(((int)this + (int)0)))->f_s00834e30();
        }
    }
};
struct il2c_m4_00834e30 {
    __forceinline void f_s00834e30() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this));
        if (t1060 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc7_s00834e30*)(t1060))->s1();
        }
    }
};
// @ 0x00834e30
void TextZoomName_s00834a00::Shutdown()
{
    int t1051, t1053;
    ((TextZoomName_s00834a00*)this)->Deactivate(1);
    ((cSPUIAnimator_s007f8c20*)((int)this + 16))->ClearAll();
    ((cSPUILayout*)(((int)((int)this + 48))))->Shutdown(true);
    ((il2c_m3_00834e30*)((int)((int)this + 104)))->f_s00834e30();
    int t1032 = *(int*)&winA;
    if (t1032 != 0) {
        int t1044 = (int)((il2c_vc4_s00834e30*)((int)((il2c_vc3_s00834e30*)t1032)->s4()))->s4();
        int t1052 = *(int*)t1044 + 224;
        (((il2c_gm6_s00834e30*)t1044)->*(*(il2c_gp6_s00834e30*)&(*(int*)t1052)))((unsigned int)(((int)((il2c_vc5_s00834e30*)t1032)->s4())));
        ((il2c_m4_00834e30*)((int)((int)this + 100)))->f_s00834e30();
    }
    int t1068 = ((il2c_m1_00834e30*)((int)((int)this + 112)))->f_s00834e30((int)this);
    int t1079 = *(int*)((char*)this + 108);
    if (t1079 != t1068) {
        *(int*)((char*)this + 108) = t1068;
        ((il2c_vc10_s00834e30*)t1079)->s1();
    }
    if (b60 != 0) {
        int t1084 = (int)((int)this + 8); int& ax1 = t1084;
        ((il2c_vc11_s00834e30*)(int)EA::Messaging::GetServer())->s11((int)ax1, 102617527, (int)((-9999)));
        b60 = 0;
    }
}

struct il2c_vc0_s00834f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc1_s00834f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18(int);
};

struct C_00834c60_s00834f30 { void FUN_00834c60(unsigned int); };
// @ 0x00834f30
bool TextZoomProc::OnMessage(unsigned int sender, unsigned int msg)
{
    int t1005;
    int t1004 = *(int*)((char*)msg + 8);
    if (t1004 >= 27 && t1004 <= 28) {
        if (*(int*)((char*)msg + 12) == 1) {
            int t1015 = (int)((il2c_vc1_s00834f30*)((int)((il2c_vc0_s00834f30*)sender)->s5()))->s18(1);
            int t1018 = *(int*)&winA;
            if ((unsigned char)(int)Contains((UIWindowInterface *)t1018, (UIWindowInterface *)t1015) != 0) {
                ((void(__thiscall*)(void*, unsigned int))&FUN_00834a00)((void*)((int)this + (-12)), (unsigned int)(*(int*)&targetId));
                return false;
            }
            ((TextZoomName_s00834a00*)((C_00834c60_s00834f30*)((int)this + (-12))))->Deactivate(0);
        }
    }
    return false;
}

// @ 0x00834fa0
bool TextZoomName_s00834a00::SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param,
                                             Key3 key)
{
    if (src == 0 || src->GetParent()->GetParent() == 0) {
        return false;
    }
    if (winB == src && (key.instance != g_emptyKey_0164f240.instance || key.type != g_emptyKey_0164f240.type ||
                        key.group != g_emptyKey_0164f240.group)) {
        if (((bool (*)(const Key3& a, const Key3& b))&FUN_004eb930)(key, mKey) && winC.p == parent) {
            return true;
        }
    }

    Shutdown();

    EA::UTFWin::IWindow* oldB = winB;
    if (src != oldB) {
        src->AddRef();
        winB = src;
        if (oldB != 0) {
            oldB->Release();
        }
    }
    field74 = winB->GetParent()->GetShadeColor();

    WinText* created = (WinText*)AllocAligned(0x834, 4, "UI/cSPUITextZoom", (EA::Allocator::ICoreAllocator *)EA::UTFWin::GetDefaultAllocator_009512c0());
    if (created != 0) {
        created = created->Construct();
    }
    EA::UTFWin::IWindow* winText = created != 0 ? &created->mIface : 0;
    EA::UTFWin::IWindow* oldA = winA;
    if (winText != oldA) {
        if (winText != 0) {
            winText->AddRef();
        }
        winA = winText;
        if (oldA != 0) {
            oldA->Release();
        }
    }

    EA::UTFWin::IWindow* a = winA->GetParent();
    EA::UTFWin::IWindow* oldC = winC.p;
    if (parent != oldC) {
        if (parent != 0) {
            parent->AddRef();
        }
        winC.p = parent;
        if (oldC != 0) {
            oldC->Release();
        }
    }
    if (winC.p == 0) {
        winC.Assign(((cSPUILayoutManager*)SP::SPUILayoutManager())->GetWorldMainWindow(0x5b598f6));
    }
    winC.p->ChildAdd(a);
    a->SetFlag(1, 0);
    a->SetFlag(0x10, 1);

    if (winD != 0) {
        winD->RemoveProc(this);
    }
    EA::UTFWin::IWindow* oldD = winD;
    if (props != oldD) {
        if (props != 0) {
            props->AddRef();
        }
        winD = props;
        if (oldD != 0) {
            oldD->Release();
        }
    }
    savedParam = param;
    if (winD != 0) {
        winD->AddProc(this);
    }

    Key3 loadKey = key;
    if (key.instance == g_emptyKey_0164f240.instance && key.type == g_emptyKey_0164f240.type &&
        key.group == g_emptyKey_0164f240.group) {
        loadKey = g_loadKey_0164f234;
    }
    if (layout.Init(*(const EA::ResourceMan::Key*)&loadKey, true, 0x5b598fa)) {
        mKey = loadKey;
    } else {
        mKey = g_emptyKey_0164f240;
    }
    if (mKey.instance != g_emptyKey_0164f240.instance || mKey.type != g_emptyKey_0164f240.type || mKey.group != g_emptyKey_0164f240.group) {
        layout.SetParentWin(winC.p, true, 0x5b598fa);
    }
    EA::UTFWin::IWindow* sub = layout.FindWindowByID(0x626e3b8, 0);
    if (sub != 0) {
        sub->SetFlag(1, 0);
    }
    return true;
}

// @ 0x0083f580
void __cdecl FileMessageCallback(void*, void*, void*, void*, void* arg)
{
    FileListener_83f580* f = (FileListener_83f580*)arg;
    IServer_83f580* server = (IServer_83f580*)EA::Messaging::GetServer();
    if (server)
        server->Post(0x6f41f272, 0, 0, f);
    else if (f)
        ((IListener_83f580*)f)->HandleMessage(0x6f41f272, 0);
}

// Globals this file owns
float g_13f8698 = 7.0f;   // 0x013f8698
rw::math::fpu::Vector3Template<float, 0> g_v3;   // 0x0164ee48
rw::math::fpu::Matrix33Template<float, 0> g_m33;   // 0x0164efc8
void* g_mgr164f0e0;   // 0x0164f0e0
Key3 g_loadKey_0164f234;   // 0x0164f234
Key3 g_emptyKey_0164f240;   // 0x0164f240  the empty key
