// src/game/UTFSpore_Win32/_at_00830000.cpp -- migrated from slice(s) s00830020 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00830000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Stopwatch.h"
// math.h with a plain (non-dllimport) floor(): calls go through the local CRT thunk 0x011e0906.
#define _CRTIMP
#include <math.h>
#undef _CRTIMP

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
extern char g_emptyStr;       // 0x1667bac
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

extern "C" void  FUN_004c1c80(void);          // string assign/reset
extern "C" void  FUN_007f8f00(void);          // animator stop
extern "C" void  FUN_008324d0(void);
extern "C" void  FUN_008326c0(void);
extern "C" void  FUN_00832e70(void);
extern "C" void  FUN_006863e0(void);          // WFixed::Append
extern "C" void  FUN_0093a560(void);          // Stopwatch ctor
extern "C" void  FUN_007f83e0(void);          // animator ctor
extern "C" void  FUN_009634c0(void);          // IWinProc::GetEventMask
extern "C" void  FUN_00963780(void);          // IWinProc::HandleUIMessage
extern "C" void  FUN_00963db0(void);          // FadeEffect ctor
extern "C" void  FUN_00980420(void);          // Navigator dtor
extern "C" void  FUN_00951330(void);          // MultiHeapObject::operator delete
extern "C" void  FUN_00f47380(void);          // EASTL allocator deallocate
extern "C" void  FUN_00b5f950(void);          // AutoRefCount::operator=
extern "C" void* FUN_009512c0(void);
extern "C" void* FUN_009512d0(void);
extern "C" void  FUN_00962a10(void);          // Window::Window
extern "C" void* FUN_0067dd10(void);          // SP::App
extern "C" void* FUN_0067ddd0(void);          // SP::EffectsManager
extern "C" void* FUN_0067dd60(void);
extern "C" void* FUN_00883860(void);          // EA::Messaging::GetServer
extern "C" void* FUN_00957510(void);
extern "C" void __fastcall FUN_007c4730(void* camera, int, float x, float y, float* origin, float* dir);   // GetWorldRayFromScreenCoords
extern "C" void  FUN_007c3c90(void);
extern "C" void  FUN_0089d820(void);          // Typesetter ctor
extern "C" void  FUN_00898bd0(void);          // LineLayout ctor
extern "C" void  FUN_0089c540(void);          // Typesetter dtor
extern "C" void  FUN_008323d0(void);          // LineLayout dtor
extern "C" void  FUN_008975c0(void);
extern "C" void  FUN_0089dc00(void);
extern "C" void* FUN_00885bd0(void);          // EA::Text::GetStyleManager
extern "C" void  FUN_00894670(void);          // StyleManager::GetStyle
extern "C" void* __cdecl FUN_00f473a0(uint32_t size, const char* name, int a, int b, int c, int d); // EASTL allocator
extern "C" void  FUN_0011e073e(void);         // operator new[]
extern "C" int   memcmp(const void*, const void*, unsigned);
extern "C" int   strcmp(const char*, const char*);
extern "C" void* __cdecl FUN_009579f0(void);  // UI image-view ctor (thiscall); see call site

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedExchange)

// ---------------------------------------------------------------- s00830020 stand-ins
struct ShaderProxy {
    bool SetFromArgScript(const wchar_t* script); // 0x0082f9a0
};
void* __cdecl GetShaderProxy();     // 0x0082f6e0
void* __cdecl AcquireShaderProxy(); // 0x0082f630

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
struct Subtitles : SubtitlesBase0, SubtitlesListener {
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

    Subtitles();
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

struct Mat33 { float m[9]; };
struct Xform {
    uint16_t w0, w2;
    uint32_t f4, f8, fc;
    float    f10;
    Mat33    mat;
    void Init();
};
extern Mat33 g_m33;      // 0x164efc8
extern uint32_t g_v3[3]; // 0x164ee48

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
extern "C" void  FUN_007f8c20(void);   // cSPUIAnimator dtor
extern "C" void  FUN_007f63b0(void);   // cSPUIAnimator::Update
extern "C" void  FUN_007f6340(void);   // cSPUIAnimator::Empty
extern "C" void  FUN_007f8d10(void);   // cSPUIAnimator::AddAnimation
extern "C" void  FUN_007f60d0(void);   // SmoothRamp
extern "C" void  FUN_007f7530(void);   // ShadeAlpha target
extern "C" void  FUN_007f7740(void);   // SPUICreateObjectAnimation
extern "C" void  FUN_00810000(void);   // layout ctor
extern "C" void  FUN_00811fe0(void);   // cSPUILayout dtor
extern "C" void  FUN_00833840(void);
extern "C" void  FUN_008338c0(void);
extern "C" void  FUN_008339a0(void);
extern "C" void  FUN_00834220(void);
extern "C" void  FUN_00834660(void);
extern "C" void  FUN_008105b0(void);   // FindWindowByID
extern "C" void  FUN_008070d0(void);   // AnchorWindowToScreen
extern "C" void  FUN_00807340(void);   // AnchorWindowToWindow
extern "C" void* FUN_00957f30(void);   // UTFWin::GetManager

extern "C" void  FUN_00989000(void);   // WinText ctor
extern "C" void  FUN_0093dd80(void);
extern "C" void  FUN_0093db80(void);   // Variant::Destruct
extern "C" void  FUN_00576620(void);
extern "C" void  FUN_00ac9480(void);
extern "C" void  FUN_008833a20(void);
extern "C" void  FUN_0088333b0(void);  // UI::Image::Image(small)
extern "C" void  FUN_0088332a0(void);  // GetWidth
extern "C" void  FUN_0088332d0(void);  // GetHeight
extern "C" void* FUN_00883860(void);   // GetServer
extern "C" void  FUN_008052f0(void* window); // 0x008052f0
extern "C" void  FUN_00805300(void* window); // 0x00805300

extern char g_vtblEditorRes;   // 0x13eb938
extern char g_vtblPaintSystem; // 0x13eb394
extern char g_vtblContentValid;// 0x13ec458
extern char g_vtblTextWin0;    // 0x141ac90
extern char g_vtblTextWin4;    // 0x141ab70
extern char g_vtblTextWin20c;  // 0x141ab34
extern char g_vtblZoom0;       // 0x141ada8
extern char g_vtblZoom8;       // 0x141ad98
extern char g_vtblZoomC;       // 0x141ad7c
extern char g_vtblScenario;    // 0x14426a0
extern char g_vtblAnimBase;    // 0x13eb384
extern char g_vtblBehavior0;   // 0x13eb90c
extern char g_vtblBehavior1;   // 0x13eb844
extern char g_vtblAnimTmp0;    // 0x13f6400
extern char g_vtblAnimTmp1;    // 0x13f63fc
extern uint32_t g_counter164efec; // 0x164efec
extern void* g_mgr164f0e0;     // 0x164f0e0
extern uint32_t g_164f240;     // 0x164f240
extern uint32_t g_164f244;     // 0x164f244
extern uint32_t g_164f248;     // 0x164f248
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

    TextZoomName();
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
    virtual const float* GetArea();   // +0x38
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
    virtual void SetArea(const float* rect);   // +0x6c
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
    ~ZVar() { if (flags & 4) ((void (__thiscall*)(void*, bool))FUN_0093db80)(this, false); }
};
extern "C" void FUN_00c2e4e0(void);   // 0x00c2e4e0 animation getter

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
struct C_007f6340 { int FUN_007f6340(); };
struct C_007f63b0 { void FUN_007f63b0(); };
extern "C" void __cdecl FUN_00808d20(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00834660 { void FUN_00834660(unsigned char); };
struct C_00834730 { void FUN_00834730(unsigned int, float, float, unsigned int); };
struct C_008347f0 { void FUN_008347f0(unsigned int, float, float); };

// ---------------------------------------------------------------- s00834a00 stand-ins for the text-zoom animators
struct ZoomWin {
    virtual void v00();            // +0x00  AddRef
    virtual void v04();            // +0x04  Release
    virtual void v08(); virtual void v0c(); virtual ZoomWin* v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual unsigned int v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(unsigned int, unsigned int); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(unsigned int); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74(); virtual void v78(); virtual void v7c(unsigned int, unsigned int); virtual void v80(unsigned int);
    virtual void v84(unsigned int); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac(unsigned int); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void vd4(); virtual void vd8(void*); virtual void vdc(); virtual void ve0(unsigned int);
    virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0();
    virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100();
    virtual void v104(void*); virtual void v108(void*);
};
struct Key3 { unsigned int instance, type, group; };
extern Key3 g_emptyKey_s00834a00;   // 0x0164F240  the empty key
extern Key3 g_loadKey_s00834a00;    // 0x0164F234  the key the layout loads when none is given
struct UILayout {
    unsigned char d[0x18];
    bool Init(const Key3* key, bool one, unsigned int id);                // 0x008120D0  ret 0xc
    bool SetParentWin(ZoomWin* parent, bool one, unsigned int id);        // 0x008121B0  ret 0xc
    ZoomWin* FindWindowByID(unsigned int id, int zero);                   // 0x008105B0  ret 8
};
struct WinRef {
    ZoomWin* p;
    WinRef& Assign(ZoomWin* w);                                           // 0x00B5F950  AutoRefCount::operator=
};
struct WinText {
    unsigned char pad[0x20c];
    ZoomWin mIface;                                                       // +0x20c
    WinText* Construct();                                                 // 0x00989000
};
struct UIManager {
    ZoomWin* GetWorldMainWindow();                                        // 0x00810620
};
UIManager* __stdcall GetUIManager(unsigned int id);                       // 0x0080FEE0
void* __cdecl AllocAligned(int size, int align, const char* name, void* heap);   // 0x009512D0
bool FUN_004eb930(const Key3& a, const Key3& b);                          // 0x004EB930
extern "C" float __cdecl FUN_00805080(void);
extern "C" void  __cdecl FUN_00805ea0(void);
extern "C" void  __cdecl FUN_006237d0(void);
extern "C" void* __cdecl FUN_0067de30(void);
extern "C" bool  __cdecl FUN_00805150(int, int);
extern "C" void  __cdecl FUN_00834730(void*, unsigned int, unsigned int, unsigned int);
extern "C" void  __cdecl FUN_008347f0(void*, unsigned int, unsigned int);
extern "C" void  __cdecl FUN_00811ad0(void*, unsigned int);
extern "C" long __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Reached through the 0x834f30 message dispatch; ecx = this (an offset into a
// larger object, so several fields are addressed from this pointer).
struct TextZoomName_s00834a00 {
    char pad0[0xc];
    unsigned char mProc[4];            // +0x0c  message handler sub-object
    unsigned char animator[0x20];      // +0x10  cSPUIAnimator (updated/cleared)
    UILayout layout;                   // +0x30  cSPUILayout
    Key3 mKey;                         // +0x48  (resource key of the loaded layout)
    unsigned int savedParam;           // +0x54
    float width;                       // +0x58
    float height;                      // +0x5c
    unsigned char b60;                 // +0x60
    char pad61[3];
    ZoomWin* winA;                     // +0x64
    ZoomWin* winB;                     // +0x68
    WinRef winC;                       // +0x6c
    ZoomWin* winD;                     // +0x70
    unsigned int field74;              // +0x74

    void Deactivate(unsigned int param);                     // 0x00834c60  ret 4
    void Shutdown();                                         // 0x00834e30  ret
    bool SetTargetWindow(ZoomWin* src, ZoomWin* parent, ZoomWin* props, unsigned int param,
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
    if (!proxy || proxy == GetShaderProxy()) {
        proxy = (ShaderProxy*)AcquireShaderProxy();
        owner->SetProxy(proxy);
    }
    owner->ProxyChanged();
    proxy->SetFromArgScript(arg->mpScript);
    return arg->mbFlag;
}

// @ 0x00832790
void Subtitles::Clear()
{
    if (mpWindow == 0 || mpTextWin == 0)
        return;
    if (*(volatile uint32_t*)((char*)this + 0x10) | *(uint32_t*)((char*)this + 0x14))
        ((VFv)FUN_008324d0)(this);
    ((void (__thiscall*)(void*, int))FUN_004c1c80)((char*)this + 0x88, 0);
    ((VFv)FUN_007f8f00)((char*)this + 0x40);
    SubP* p = ((SubWinA*)mpWindow)->GetP();
    ((SubWinT*)mpTextWin)->Reset();
    ((SubWinT*)mpTextWin)->SetP(p);
    ((SubWinT*)mpTextWin)->GetQ()->SetP(p);
    ((SubWinT*)mpTextWin)->GetQ()->SetT(mpTextWin);
    ((SubWinA*)mpWindow)->SetColor(v78, v7c, v80, v84);
    p->SetRect((char*)this + 0x68);
    if (mpTextWin != 0) {
        SubWinT* t = (SubWinT*)mpTextWin;
        mpTextWin = 0;
        t->Release();
    }
    if (mpWindow != 0) {
        SubWinA* t = (SubWinA*)mpWindow;
        mpWindow = 0;
        t->Release();
    }
    ((SubSrv*)FUN_00883860())->Post(static_cast<SubtitlesListener*>(this), 0x61dd1b7, -9999);
}

// @ 0x008328b0
bool SubtitlesMsg::HandleMessage(int msgId, void* msg)
{
    if (msgId == 0x61dd1b7) {
        if (*(void**)((char*)msg + 8) != (char*)this - 8)
            return false;
        ((VFv)FUN_008326c0)((char*)this - 8);
        void* srv = FUN_00883860();
        ((void (__thiscall*)(void*, int, void*, int, int))VT(srv)[0x18 / 4])
            (srv, 0x61dd1b7, msg, 0, 0);
    }
    return true;
}

// @ 0x00832900
Subtitles::Subtitles()
{
    rc = 0;
    vptr1 = &g_vtblSubTmp;
    vptr0 = &g_vtblSub0;
    vptr1 = &g_vtblSub1;
    ((void (__thiscall*)(void*, int, int))FUN_0093a560)((char*)this + 0x10, 5, 0);
    f28 = 1.0f;
    f2c = 0.0f;
    f30 = 1.0f;
    f34 = 1.0f;
    b38 = 0;
    b39 = 0;
    f3c = 0;
    ((VFv)FUN_007f83e0)((char*)this + 0x40);
    mpTextWin = 0;
    mpWindow = 0;
    s98 = (uint32_t)((char*)this + 0x9c);
    s8c = (uint32_t)((char*)this + 0x9c);
    s88 = (uint32_t)((char*)this + 0x9c);
    s90 = (uint32_t)((char*)this + 0x29c);
    *(uint16_t*)((char*)this + 0x9c) = 0;
}

// @ 0x00832d50
bool Subtitles::Set(const wchar_t* text, float a2, int a3, bool a4, float a5)
{
    if (mpWindow == 0 || mpTextWin == 0)
        return false;
    if (*(volatile uint32_t*)((char*)this + 0x10) | *(uint32_t*)((char*)this + 0x14))
        ((VFv)FUN_008324d0)(this);
    f3c = a3;
    b38 = 1;
    if (text != 0)
        ((void (__thiscall*)(void*, const wchar_t*))FUN_006863e0)((char*)this + 0x88, text);
    else
        ((void (__thiscall*)(void*, int))FUN_004c1c80)((char*)this + 0x88, 0);
    f2c = a5;
    f30 = a2;
    b39 = a4;
    return true;
}

// @ 0x00832dc0
void Xform::Init()
{
    Xform* p = this;
    float one = 1.0f;
    p->mat = g_m33;
    p->f10 = one;
    p->f4 = g_v3[0];
    p->f8 = g_v3[1];
    p->fc = g_v3[2];
    p->w0 = 0;
    p->w2 = 0;
}

// @ 0x00832e10
uint32_t cSPUISwarmEffect::GetEventMask()
{
    return ((uint32_t (__thiscall*)(void*))FUN_009634c0)(this) | 0x288;
}

// @ 0x00832e70
void cSPUISwarmEffect::PositionSwarm(void* window)
{
    if (mpVisualEffect == 0)
        return;
    float* r = ((float* (__thiscall*)(void*))VT(window)[0x38 / 4])(window);
    float scratch[2];
    float* q = ((float* (__thiscall*)(void*, float*, float, float))VT(window)[0xc0 / 4])
        (window, scratch, (r[2] - r[0]) * 0.5f, (r[3] - r[1]) * 0.5f);
    float f1 = q[0];
    float f2 = q[1];
    void* app = FUN_0067dd10();
    void* viewer = ((VFi)VT(app)[0x50 / 4])(app);
    float a[3];
    float b[3];
    void* camera = ((VFi)VT(viewer)[0x1c / 4])(viewer);
    FUN_007c4730(camera, 0, f1, f2, a, b);
    app = FUN_0067dd10();
    viewer = ((VFi)VT(app)[0x50 / 4])(app);
    void* r2 = ((VFi)VT(viewer)[0x1c / 4])(viewer);
    float d = ((float (__thiscall*)(void*))FUN_007c3c90)(r2) + 10.0f;
    a[0] = b[0] * d + a[0];
    a[1] = a[1] + b[1] * d;
    a[2] = a[2] + b[2] * d;
    Xform xf;
    xf.w0 = 0;
    xf.w2 = 0;
    xf.f4 = g_v3[0];
    xf.f8 = g_v3[1];
    xf.fc = g_v3[2];
    xf.f10 = 1.0f;
    xf.mat = g_m33;
    ((void (__thiscall*)(void*, Xform*))VT(mpVisualEffect)[0x18 / 4])(mpVisualEffect, &xf);
    xf.w0 |= 4;
    xf.w2 += 1;
    xf.f4 = a[0];
    xf.f8 = a[1];
    xf.fc = a[2];
    ((void (__thiscall*)(void*, Xform*))VT(mpVisualEffect)[0x14 / 4])(mpVisualEffect, &xf);
}

// @ 0x00833080
void cSPUISwarmEffect::ApplyVisibility(void* p, float t)
{
    if (FUN_0067ddd0() == 0)
        return;
    if (t > 0.5f && mpVisualEffect == 0) {
        if (mpEffectProp != 0) {
            void* mgr = FUN_0067ddd0();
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
    ((VFv)FUN_00963db0)(this);
    *(void* volatile*)((char*)this + 0x00) = &g_vtblSwarm0;
    *(void* volatile*)((char*)this + 0x04) = &g_vtblSwarm4;
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblSwarmC;
    *(wchar_t* volatile*)((char*)this + 0x60) = (wchar_t*)&g_emptyStr;
    *(wchar_t* volatile*)((char*)this + 0x64) = (wchar_t*)&g_emptyStr;
    *(wchar_t* volatile*)((char*)this + 0x68) = (wchar_t*)&g_emptyStr + 1;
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
        if (mpVisualEffect != 0 && FUN_0067ddd0() != 0)
            ((Fx_s008331a0*)mpVisualEffect)->Stop(0);
        mpVisualEffect = 0;
    } else if (code == 0x10 || code == 0x15 || code == 0x10002) {
        ((void (__thiscall*)(void*, int))FUN_00832e70)(this, event);
    }
    ((void (__thiscall*)(void*, int, void*))FUN_00963780)(this, event, msg);
}

// @ 0x00833210
void* cSPUISwarmEffect::Dtor(unsigned flags)
{
    *(void* volatile*)((char*)this + 0x00) = &g_vtblSwarm0;
    *(void* volatile*)((char*)this + 0x04) = &g_vtblSwarm4;
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblSwarmC;
    wchar_t* e = *(wchar_t* volatile*)((char*)this + 0x68);
    wchar_t* p = *(wchar_t* volatile*)((char*)this + 0x60);
    if ((((int)((char*)e - (char*)p) & ~1) > 2) && p != 0)
        ((void (__cdecl*)(void*))FUN_00f47380)(p);
    ((VFv)FUN_00980420)(this);
    if (flags & 1)
        ((void (__cdecl*)(void*))FUN_00951330)(this);
    return this;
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

// @ 0x008333b0
UI_Image::UI_Image(void* img)
{
    vptr8 = &g_vtblImgTmp;
    fc = 0;
    vptr0 = &g_vtblImg0;
    vptr8 = &g_vtblImg8;
    mpImage = img;
    if (img != 0) {
        volatile long* rc = (volatile long*)((char*)img + 8);
        _InterlockedIncrement((volatile long*)rc);
    }
    f4 = 0;
}

// @ 0x00833400
void UI_Image::Dtor()
{
    *(void* volatile*)((char*)this + 0x00) = &g_vtblImg0;
    *(void* volatile*)((char*)this + 0x08) = &g_vtblImg8;
    void* p = *(void* volatile*)((char*)this + 0x10);
    if (p != 0) {
        volatile long* rc = (volatile long*)((char*)p + 8);
        _InterlockedExchangeAdd(rc, -1);
        if (_InterlockedExchangeAdd(rc, 0) < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
    *(void* volatile*)((char*)this + 0x08) = &g_vtblImgTmp;
    *(void* volatile*)((char*)this + 0x00) = &g_vtblImgBase;
}

// @ 0x00833460
int __stdcall UI_Image::GetImage(void* out1, void* out2, void* req)
{
    const char* name = *(const char**)((char*)req + 0x10);
    if (memcmp(name, "image/", 6) != 0)
        return 3;

    int ext;
    if (strcmp(name, g_pszImageBmp) == 0)
        ext = 5;
    else if (strcmp(name, g_pszImageGif) == 0)
        ext = 7;
    else if (strcmp(name, g_pszImageJpeg) == 0)
        ext = 2;
    else if (strcmp(name, g_pszImagePng) == 0)
        ext = 4;
    else if (strcmp(name, g_pszImageTarga) == 0)
        ext = 6;
    else
        return 3;

    int flag = 1;
    HeaderReader reader;
    void* res = *(void**)((char*)req + 0x3c);
    *(void**)out2 = ((void* (__thiscall*)(void*))VT(res)[0x1c / 4])(res);

    if (!reader.Open(res))
        return 1;

    uint32_t count;
    if (reader.Get(ext, &count)) {
        HeaderFileInfo* info = reader.Item(0);
        if (info) {
            void* mgr = FUN_0067dd60();
            ImageResObj* tex = (ImageResObj*)((void* (__thiscall*)(void*, uint32_t, uint32_t,
                                 int, int, int, int))VT(mgr)[0x40 / 4])
                (mgr, info->width, info->height, 1, 8, 0x15, 0);
            ImageResPtr holder(tex);
            ImageResObj* obj = holder.mpObject;
            if (obj != 0) {
                TextureInstance* surface = (TextureInstance*)obj->GetPixels();
                if (surface != 0) {
                    ImageLockInfo li;
                    if (surface->Lock(2, 0, (void**)&li)) {
                        if (!reader.Read(info, li.mpData, li.cbData))
                            flag = 0;
                        ((TextureInstance*)obj->GetPixels())->Unlock((void**)&li);
                    }
                }
            }
            reader.Free(info);
            if (!flag) {
                UI_Image* img = (UI_Image*)FUN_00f473a0(0x14, &g_allocTag, 0, 0, 0, 0);
                if (img != 0)
                    img = new (img) UI_Image(obj);
                void* view = FUN_00f473a0(0x2c, &g_allocTagImg, 0, 0, 0, 0);
                if (view == 0) {
                    view = 0;
                } else {
                    uint32_t h = ((TextureInstance*)obj->GetPixels())->height;
                    uint32_t w = ((TextureInstance*)obj->GetPixels())->width;
                    view = ((void* (__thiscall*)(void*, UI_Image*, uint32_t, uint32_t,
                             int, int, float, float, int))FUN_009579f0)
                        (view, img, w, h, 0, 0, 1.0f, 1.0f, 0);
                }
                ((void (__thiscall*)(void*))VT(view)[0])(view);
                *(void**)out1 = view;
            }
        }
    }
    return flag;
}

// @ 0x00833790
struct ImageAux {
    void*    vptr0;   // +0x00
    void*    vptr4;   // +0x04
    uint32_t f8;      // +0x08
    ImageAux* Init();
};
ImageAux* ImageAux::Init()
{
    ImageAux* self = this;
    *(void* volatile*)((char*)self + 0x04) = &g_vtblImgTmp;
    *(uint32_t*)((char*)self + 0x08) = 0;
    *(void* volatile*)((char*)self + 0x00) = &g_vtblX0;
    *(void* volatile*)((char*)self + 0x04) = &g_vtblX4;
    ++g_imgCounter;
    return self;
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
    ((VFv)FUN_00811fe0)((char*)this + 0x30);
    ((VFv)FUN_007f8c20)((char*)this + 0x10);
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblEditorRes;
    *(void* volatile*)((char*)this + 0x08) = &g_vtblPaintSystem;
    *(void* volatile*)((char*)this + 0x00) = &g_vtblContentValid;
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
        void* mgr = FUN_00957f30();
        top = ((IWinZ* (__thiscall*)(void*))VT(mgr)[4 / 4])(mgr);
    }

    float x0 = top->ToScreen(ZPt(0.0f, 0.0f)).x;
    const float* topRect = top->GetArea();
    float x1 = top->ToScreen(ZPt(topRect[2] - topRect[0], 0.0f)).x;

    int anchor;
    switch (f54) {
    case 1:  anchor = 0x10; break;
    case 2:  anchor = 0x80; break;
    default: anchor = 0x100; break;
    }

    float screenRect[4];
    ((void (__cdecl*)(float*, IWinZ*, int))FUN_00808d20)(screenRect, anchorTo, 0);
    ((void (__cdecl*)(float*, IWinZ*, int, int))FUN_008070d0)(screenRect, win, anchor | 0x200, 0);

    const float* r = win->GetArea();
    float rect[4];
    rect[0] = r[0];
    rect[1] = r[1];
    rect[2] = r[2];
    rect[3] = r[3];

    float left = win->ToScreen(ZPt(0.0f, 0.0f)).x;
    float right = win->ToScreen(ZPt(rect[2] - rect[0], 0.0f)).x;
    float over = x0 - (left - g_13f8698);
    float under = right + g_13f8698 - x1;
    if (over > 0.0f) {
        rect[0] = over + rect[0];
        rect[2] = over + rect[2];
    } else if (under > 0.0f) {
        float shift = -under;
        rect[0] = shift + rect[0];
        rect[2] = shift + rect[2];
    }
    win->SetArea(rect);

    if (f48 != g_164f240 || f4c != g_164f244 || f50 != g_164f248) {
        IWinZ* extra = ((IWinZ* (__thiscall*)(void*, int, int))FUN_008105b0)(layout, 0x626e3b8, 0);
        extra->SetArea(rect);
        ((void (__cdecl*)(IWinZ*, IWinZ*, int, int))FUN_00807340)(win, extra, 0x300, 0);
        extra->GetParent()->AddChild(extra);
    }
    win->GetParent()->AddChild(win);
}

// @ 0x008344d0
void __cdecl FUN_008344d0(int a1, uint32_t* a2, int a3, int a4, float a5)
{
    (void)a1; (void)a3; (void)a4;
    uint32_t u;
    if ((a2[4] & 0x30) == 0)
        u = -(uint32_t)(*(int16_t*)((char*)a2 + 0x12) != 0) & (uint32_t)a2;
    else
        u = *a2;
    TextZoomName* self = (TextZoomName*)u;
    void* pi = ((VFi)VT(*(void**)((char*)self + 0x64))[0x10 / 4])(*(void**)((char*)self + 0x64));
    ((VFi)VT(*(void**)((char*)self + 0x68))[0x10 / 4])(*(void**)((char*)self + 0x68));
    float f1 = *(float*)((char*)self + 0x5c);
    float f2 = *(float*)((char*)self + 0x58);
    float* r = ((float* (__thiscall*)(void*))VT(pi)[0x38 / 4])(pi);
    ((void (__thiscall*)(void*, float, float))VT(pi)[0x74 / 4])
        (pi, (f2 - f1) * a5 + f1, r[3] - r[1]);
    ((void (__thiscall*)(void*))FUN_00834220)(self);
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

// @ 0x008345c0
TextZoomName::TextZoomName()
{
    rc = 0;
    vptr8 = &g_vtblAnimBase;
    vptrC = &g_vtblScenario;
    vptr0 = &g_vtblZoom0;
    vptr8 = &g_vtblZoom8;
    vptrC = &g_vtblZoomC;
    ((VFv)FUN_007f83e0)((char*)this + 0x10);
    ((VFv)FUN_00810000)((char*)this + 0x30);
    f48 = g_164f240;
    f4c = g_164f244;
    f50 = g_164f248;
    f54 = 0;
    b60 = 0;
    f58 = 0.0f;
    f5c = 0.0f;
    f64 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
}

// @ 0x00834660
void TextZoomName::SetActive(char active)
{    extern char g_13f6b3c[];   // allocator name tag
    if (active != 0) {
        if (b60 != 0)
            return;
        void* listener = this ? (char*)this + 8 : 0;
        void* srv = FUN_00883860();
        ((void (__thiscall*)(void*, void*, int))VT(srv)[0x20 / 4])(srv, listener, 0x61dd1b7);
        void* m = ((void* (__cdecl*)(int, const void*, int, int, int, int))FUN_00f473a0)
            (0x40, (const void*)g_13f6b3c, 0, 0, 0, 0);
        void* msg;
        if (m) {
            *(uint32_t*)((char*)m + 0x30) = 0;
            *(void**)m = &g_vtblBehavior0;
            _InterlockedExchange((volatile long*)((char*)m + 4), 0);
            *(void**)m = &g_vtblBehavior1;
            *(uint32_t*)((char*)m + 0x38) = 0;
            msg = m;
        } else {
            msg = 0;
        }
        *(void**)((char*)msg + 8) = this;
        srv = FUN_00883860();
        ((void (__thiscall*)(void*, int, void*, int, int))VT(srv)[0x18 / 4])
            (srv, 0x61dd1b7, msg, 0, 0);
        b60 = 1;
    } else {
        if (b60 != 0) {
            void* listener = this ? (char*)this + 8 : 0;
            void* srv = FUN_00883860();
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
struct AnimationTimer {
    RefPtr mpTimeFunction;          // +0x04
    AnimationTimer(const AnimationTimer& x);
    virtual ~AnimationTimer() {}
};
struct WindowAnimation {
    int            mnData04;
    AnimationTimer mTimer;          // +0x08
    int            mnData10[0x1c];
    WindowAnimation(const WindowAnimation& x);
    virtual ~WindowAnimation() {}
};
struct Window_s00834730;
AnimationTimer __cdecl CreateSmoothRamp(float fDuration, float fStart, float fEnd, float fDelay, float fScale);          // 0x007f60d0
WindowAnimation __cdecl CreateShadeAnimation(Window_s00834730* pWindow, unsigned nShade, const AnimationTimer& timer); // 0x007f7530
struct Animator {
    int mnData[8];
    void AddAnimation(const WindowAnimation& animation, Window_s00834730* pWindow, unsigned nID);                      // 0x007f8d10
};
struct ZoomText {
    int      mnData00[4];
    Animator mAnimator;             // +0x10
    void SetActive(bool bActive);                                   // 0x00834660
    void StartFade(Window_s00834730* pWindow, float fDuration, float fDelay, unsigned nShade);
};

// @ 0x00834730
void ZoomText::StartFade(Window_s00834730* pWindow, float fDuration, float fDelay, unsigned nShade)
{
    const AnimationTimer timer(CreateSmoothRamp(fDuration, 0.0f, 0.0f, fDelay, 0.0f));
    const WindowAnimation animation(CreateShadeAnimation(pWindow, nShade, timer));
    mAnimator.AddAnimation(animation, pWindow, 0x61ee329);
    SetActive(true);
}
}  // namespace port_00834730

// @ 0x008347f0
void TextZoomName::Anim2(int a2, float a3, float a4)
{
    // a3 / a4 are floats (duration / start) handed to the ramp timer.
    char ramp[8];
    ((void (__cdecl*)(void*, float, float, float, float, float))FUN_007f60d0)(ramp, a3, 0.0f, 0.0f, a4, 0.0f);

    char anim[0x80];
    {
        ZVar vTo;
        ZVar vTarget;
        ((void (__thiscall*)(void*, int, int, const void*, int, int))FUN_0093dd80)(&vTarget, 0x10, 0x20, this, 0, 0);
        ZVar vFrom;
        ((void (__cdecl*)(void*, int, void*, void*, void*, void*, void*, void*, void*))FUN_007f7740)(
            anim, a2, &vFrom, (void*)FUN_008344d0, (void*)FUN_00c2e4e0, ramp, &vTarget, &vTo, (void*)FUN_00834560);
    }

    ((void (__thiscall*)(void*, void*, int, int))FUN_007f8d10)((char*)this + 0x10, anim, a2, 0x61ee328);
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
        ((VFv)FUN_007f63b0)(anim);
        char e = ((char (__thiscall*)(void*))FUN_007f6340)(anim);
        ((void (__thiscall*)(void*, bool))FUN_00834660)(this, e == 0);
    }
    if (param != 0) {
        IOwner_834930* o = (IOwner_834930*)f64;
        if (o == 0)
            return;
        if (o->GetWindow()->GetFlags() & 1)
            ((void (__thiscall*)(void*))FUN_00834220)(this);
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
            ((VFv)FUN_007f63b0)(anim);
            char e = ((char (__thiscall*)(void*))FUN_007f6340)(anim);
            ((void (__thiscall*)(void*, bool))FUN_00834660)(owner, e == 0);
        }
        ((IServer_834990*)FUN_00883860())->Post(0x61dd1b7, msg, 0, 0);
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
            FUN_00808d20((unsigned int)(int)&v_l32, (unsigned int)t1017, (unsigned int)0);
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
                ((C_00834730*)(int)self)->FUN_00834730((unsigned int)t1017, 0.15f, (float)0, (unsigned int)0);
                ((C_00834730*)(int)self)->FUN_00834730((unsigned int)t1010, 0.15f, (float)0, (unsigned int)255);
                ((C_008347f0*)(int)self)->FUN_008347f0((unsigned int)t1010, 0.15f, (float)0);
                t1145 = (int)((C_008105b0*)((int)self + 48))->FUN_008105b0((unsigned int)103211960, (unsigned int)0);
                if (t1145 != 0) {
                    ((il2c_vc17*)t1145)->s31(1, 1);
                    ((C_00834730*)(int)self)->FUN_00834730((unsigned int)t1145, 0.15f, (float)0, (unsigned int)255);
                }
                if ((unsigned char)*(unsigned char*)((char*)(int)self + 96) != (unsigned char)0) {
                    t1159 = (int)self + 16;
                    ((C_007f63b0*)t1159)->FUN_007f63b0();
                    ((C_00834660*)(int)self)->FUN_00834660((unsigned char)(unsigned char)((int)(unsigned char)(int)((C_007f6340*)t1159)->FUN_007f6340() == 0));
                }
            }
            return (bool)true;
        }
    }
    return (bool)false;
}

// @ 0x00834c60
void TextZoomName_s00834a00::Deactivate(unsigned int param)
{
    TextZoomName_s00834a00* const self = this;
    if (self->winA == 0 || self->winB == 0) {
        return;
    }
    unsigned int* const aVt = *(unsigned int**)self->winA;
    char* const a = (char*)((*(void* (__thiscall*)(void*))aVt[0x10 / 4])(self->winA));
    unsigned int* const bVt = *(unsigned int**)self->winB;
    char* const b = (char*)((*(void* (__thiscall*)(void*))bVt[0x10 / 4])(self->winB));

    bool flag = true;
    if (param == 0) {
        float* const ar = (*(float* (__thiscall*)(void*))(*(unsigned int**)a + (0x38 / 4)))(a);
        const float aw = ar[2] - ar[0];
        float* const br = (*(float* (__thiscall*)(void*))(*(unsigned int**)b + (0x38 / 4)))(b);
        if (br[2] - br[0] < aw) {
            flag = false;
        }
    }

    float rect[4];
    ((void (__cdecl*)(float*, void*, int))FUN_00808d20)(rect, b, 0);
    float* const ar2 = (*(float* (__thiscall*)(void*))(*(unsigned int**)a + (0x38 / 4)))(a);
    self->height = ar2[2] - ar2[0];
    self->width = rect[3] - rect[0];

    unsigned int scale;
    if (flag) {
        scale = 0;
    } else {
        scale = 0x3e19999a;
    }
    FUN_00834730(b, scale, 0, 0xff);
    FUN_00834730(a, scale, 0, 0);
    FUN_008347f0(a, scale, 0);
    (*(void (**)(char*, unsigned int, unsigned int))(*(unsigned int**)a + (0x7c / 4)))(a, 1, 0);
    char* const sub = (char*)((void* (__cdecl*)(void*, int, int))FUN_008105b0)((char*)self + 0x30, 0x626e3b8, 0);
    if (sub != 0) {
        (*(void (**)(char*, unsigned int, unsigned int))(*(unsigned int**)sub + (0x7c / 4)))(sub, 1, 0);
        FUN_00834730(sub, scale, 0, 0);
    }
    if (self->b60 != 0) {
        ((void (__cdecl*)(void*))FUN_007f8f00)((char*)self + 0x10);
        ((void (__cdecl*)(int))FUN_00834660)(1);
    }
}

// @ 0x00834e30
void TextZoomName_s00834a00::Shutdown()
{
    TextZoomName_s00834a00* const self = this;
    self->Deactivate(1);
    ((void (__cdecl*)(void*))FUN_007f8f00)((char*)self + 0x10);
    FUN_00811ad0((char*)self + 0x30, 1);

    if (self->winB != 0) {
        unsigned int* const v = *(unsigned int**)self->winB;
        char* const w = (char*)((*(void* (__thiscall*)(void*))(v + (0x10 / 4)))(self->winB));
        (*(void (**)(char*, unsigned int))(*(unsigned int**)w + (0x5c / 4)))(w, self->field74);
        if (self->winB != 0) {
            void* const dead = self->winB;
            self->winB = 0;
            (*(void (**)(void*))(*(unsigned int**)dead + (0x04 / 4)))(dead);
        }
    }
    if (self->winA != 0) {
        unsigned int* const v = *(unsigned int**)self->winA;
        char* const p1 = (char*)((*(void* (__thiscall*)(void*))(v + (0x10 / 4)))(self->winA));
        char* const p2 = (char*)((*(void* (__thiscall*)(void*))(*(unsigned int**)p1 + (0x10 / 4)))(p1));
        const unsigned int arg = (*(unsigned int (__thiscall*)(void*))(v + (0x10 / 4)))(self->winA);
        (*(void (**)(char*, unsigned int))(*(unsigned int**)p2 + (0xe0 / 4)))(p2, arg);
        if (self->winA != 0) {
            void* const dead = self->winA;
            self->winA = 0;
            (*(void (**)(void*))(*(unsigned int**)dead + (0x04 / 4)))(dead);
        }
    }
    if (self->winD != 0) {
        (*(void (**)(void*, char*))(*(unsigned int**)self->winD + (0x108 / 4)))(self->winD, (char*)self + 0x0c);
        if (self->winD != 0) {
            void* const dead = self->winD;
            self->winD = 0;
            (*(void (**)(void*))(*(unsigned int**)dead + (0x04 / 4)))(dead);
        }
    }
    if (self->winC.p != 0) {
        void* const dead = self->winC.p;
        self->winC.p = 0;
        (*(void (**)(void*))(*(unsigned int**)dead + (0x04 / 4)))(dead);
    }
    if (self->b60 != 0) {
        void* const srv = FUN_0067de30();
        (*(void (**)(void*, char*, unsigned int, unsigned int))(*(unsigned int**)srv + (0x2c / 4)))(
            srv, (char*)self + 8, 0x61dd1b7, 0xffffd8f1);
        self->b60 = 0;
    }
}

// @ 0x00834f30
bool TextZoomProc::OnMessage(unsigned int sender, unsigned int msg)
{
    MsgSender*  const snd = (MsgSender*)sender;
    int*        const msgAsInt = (int*)msg;
    switch (msgAsInt[2]) {
    case 0x1b:
    case 0x1c:
        if (msgAsInt[3] == 1) {
            MsgSender2* const obj = (MsgSender2*)snd->GetObj();
            const unsigned int id = obj->GetId(1);
            if (FUN_00805150((int)this->winA, (int)id)) {
                ((TextZoomName_s00834a00*)((char*)this - 0xc))->Deactivate((unsigned int)this->targetId);
            } else {
                _ReadWriteBarrier();
                ((TextZoomName_s00834a00*)((char*)this - 0xc))->Deactivate(0);
            }
        }
        break;
    }
    return false;
}

// @ 0x00834fa0
bool TextZoomName_s00834a00::SetTargetWindow(ZoomWin* src, ZoomWin* parent, ZoomWin* props, unsigned int param,
                                             Key3 key)
{
    if (src == 0) {
        return false;
    }
    if (src->v10()->v10() == 0) {
        return false;
    }
    if (winB == src && (key.instance != g_emptyKey_s00834a00.instance || key.type != g_emptyKey_s00834a00.type ||
                        key.group != g_emptyKey_s00834a00.group)) {
        if (FUN_004eb930(key, mKey) && winC.p == parent) {
            return true;
        }
    }

    Shutdown();

    ZoomWin* oldB = winB;
    if (src != oldB) {
        src->v00();
        winB = src;
        if (oldB != 0) {
            oldB->v04();
        }
    }
    field74 = winB->v10()->v30();

    WinText* created = (WinText*)AllocAligned(0x834, 4, "UI/cSPUITextZoom", FUN_009512c0());
    if (created != 0) {
        created = created->Construct();
    }
    ZoomWin* winText = created != 0 ? &created->mIface : 0;
    ZoomWin* oldA = winA;
    if (winText != oldA) {
        if (winText != 0) {
            winText->v00();
        }
        winA = winText;
        if (oldA != 0) {
            oldA->v04();
        }
    }

    ZoomWin* a = winA->v10();
    ZoomWin* oldC = winC.p;
    if (parent != oldC) {
        if (parent != 0) {
            parent->v00();
        }
        winC.p = parent;
        if (oldC != 0) {
            oldC->v04();
        }
    }
    if (winC.p == 0) {
        winC.Assign(GetUIManager(0x5b598f6)->GetWorldMainWindow());
    }
    winC.p->vd8(a);
    a->v7c(1, 0);
    a->v7c(0x10, 1);

    if (winD != 0) {
        winD->v108(mProc);
    }
    ZoomWin* oldD = winD;
    if (props != oldD) {
        if (props != 0) {
            props->v00();
        }
        winD = props;
        if (oldD != 0) {
            oldD->v04();
        }
    }
    savedParam = param;
    if (winD != 0) {
        winD->v104(mProc);
    }

    Key3 loadKey = key;
    if (key.instance == g_emptyKey_s00834a00.instance && key.type == g_emptyKey_s00834a00.type &&
        key.group == g_emptyKey_s00834a00.group) {
        loadKey = g_loadKey_s00834a00;
    }
    if (layout.Init(&loadKey, true, 0x5b598fa)) {
        mKey.instance = loadKey.instance;
        mKey.type = loadKey.type;
        mKey.group = loadKey.group;
    } else {
        mKey.instance = g_emptyKey_s00834a00.instance;
        mKey.type = g_emptyKey_s00834a00.type;
        mKey.group = g_emptyKey_s00834a00.group;
    }
    if (mKey.instance != g_emptyKey_s00834a00.instance || mKey.type != g_emptyKey_s00834a00.type || mKey.group != g_emptyKey_s00834a00.group) {
        layout.SetParentWin(winC.p, true, 0x5b598fa);
    }
    ZoomWin* sub = layout.FindWindowByID(0x626e3b8, 0);
    if (sub != 0) {
        sub->v7c(1, 0);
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
