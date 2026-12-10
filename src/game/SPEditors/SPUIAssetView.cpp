// src/game/SPEditors/SPUIAssetView.cpp -- migrated from slice(s) s0065af90, s0065a070, s006596b0, s006589d0, s00657ad0, s00656c70, s00656310, s004bafc0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cSPUIAssetView.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include <new>
#include "SP/cPropertyList.h"
#include <math.h>
using SP::cPropertyList;

// ---- items of slice s00656310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl EA_operator_new(int size, const char* name, int a, int b, int c, int d);
extern "C" void __cdecl SPUIHelpers_UpdateMouseFocus(int v);
int __cdecl GetSetting3();   // 0x00401030
static inline void* SP_AssetBrowser() { return (void*)GetSetting3(); }
extern "C" void* __cdecl SP_ConfigManager();   // 0x0067dd30
extern "C" void* __cdecl SP_AuthManager();   // 0x00607a60
extern "C" void* __cdecl SP_PropertyManager();
void* __cdecl MessageServer();   // 0x0067dcc0
static inline void* SP_MessageServer() { return MessageServer(); }
extern "C" bool __fastcall FUN_006418e0(void* p);   // 0x006418e0
extern "C" void* __fastcall FUN_00656240(void* a, void* b);
extern "C" void FUN_00654e20();
extern "C" char g_13f6b3c[];
extern "C" void  __cdecl FUN_004e5410(int, int, int, void*, void*, float);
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
struct cSPUIAnimator_s0065_6310 {
    bool HasAnimation(void* win, int id);  // 0x007f62c0 (cSPUIAnimator::HasAnimation)
};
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
    void  SelectAsset(int a, char b, int c, char d, char e);
    void  m57460(bool b);
    void  m57640(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void** out, void* a9);   // 0x00657640 (ret 0x24)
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
extern int g_15f9f40;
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
ITelemetry* GetTelemetry();  // FUN_00a206f0
struct Vec3 { float x, y, z; };
extern Vec3 g_1526560;
struct Vec3Holder { Vec3 Get(); };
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
    void SetFirstUpdate(int b);         // 0x00657930
    char IsReady();                     // 0x00657dd0
    void OnDetach();                    // 0x00657e00
    void UpdateVerbIcon();              // 0x00657e60
};
// ---- items of slice s00657ad0 end

// ---- items of slice s006589d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AssetViewS68 {
    void Show();   // 0x00657810
    void SetPos(float x, float y, char snap);   // 0x00658e00 (ret 0xc)
};
// ---- items of slice s006589d0 end

// ---- items of slice s0065a070 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl EA_Audio_GetSystemAT();
void __cdecl SetGlobalProperty(int key, float v);   // 0x005ca880
extern "C" void  __cdecl FUN_00808230(void* w, void* v);
extern "C" void* __cdecl FUN_00807880(const void* key, float a, float b, void* parent);
extern "C" char  __cdecl FUN_008050b0(void* w);
extern "C" int   __cdecl GetRecorderState();
extern "C" void  __cdecl cSPUISpace_KillSetiEffects(int state, int key);
extern "C" float __cdecl GetPropertyT_f(int obj, int key, float def);
extern "C" char  __cdecl GetTimeString(int a, int b);
inline int   vci1(void* p, int o, int a) { return (*(int(__thiscall**)(void*, int))((char*)*(void**)p + o))(p, a); }
extern "C" unsigned __cdecl ColorRGBAToU32(const void* c);
extern "C" char g_1526280[];       // 0x01526280 (RGBA colour)
extern "C" wchar_t g_13ffd4c[];    // 0x013ffd4c L"<Missing>"
extern "C" wchar_t g_13ec468[];    // 0x013ec468 empty string
struct ARCWinOp {                  // EA::AutoRefCount<IWinText>::operator=
    void* mp;
    void Assign(void* w);          // 0x00b5f950
};
extern "C" void  __cdecl FUN_008082f0(void* w, float a, float b);
extern "C" void  __cdecl FUN_00808190(void* w, float a, float b);
extern "C" int   __cdecl FUN_00552300(int a);
void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int a, int b, const char* file, int line);   // 0x00f473a0
#define EASTL_Alloc EASTL_allocator_allocate
extern int g_sporeMax;   // 0x15f9f40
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

extern cPropertyList* g_pAppProperties;                // 0x15fd918
struct G {
    void FUN_00834930(int a);
    void FUN_00657ad0(int a);   // 0x00657ad0
    void FUN_00657e60();        // 0x00657e60
    void FUN_00659ec0();        // 0x00659ec0
    unsigned long long Stopwatch_GetElapsed();
    void Stopwatch_Restart();
    void QualifyNameWithGroup();
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* lpPerformanceCount);
// ---- animation pieces for the mouse handlers (slice s006589d0) begin
struct cSPUIAnimator_av {
    void RemoveAnimation(void* win, int channel);                // 0x007f6210
    void AddAnimation(void* animation);                          // 0x007f8d10
};
extern "C" float __cdecl GetElapsedSeconds(float duration, int mode, void* win, int channel);   // 0x00805080
extern "C" void* __cdecl CreateTimerInterpolation(void* out, float t);                         // 0x007f7eb0
extern "C" void* __cdecl CreatePositionTarget(void* out, void* win, float x, float y, void* timer);   // 0x007f7050
extern "C" void* __cdecl CreateSizeTarget(void* out, void* win, float* size, void* timer);      // 0x007f73e0
extern "C" void  __cdecl PostSoundMessage(void* handle, int flag);                             // 0x00572020
extern "C" void  __cdecl RecordEvent2(uint32_t id, uint32_t value);                            // 0x00435ed0
extern "C" void* __cdecl EA_Audio_GetSystemAT_av();                                            // 0x00a206f0
extern char g_vtAnimTarget[];                                    // 0x013f6400
extern char g_vtAnimTimer[];                                     // 0x013f63fc
extern char g_vtMsgBase[];                                       // 0x013ef094
extern "C" char g_13ff800[];   // 0x013ff800
extern "C" char g_13ff7fc[];                                    // 0x013ff7fc (message-object vtables: +0 is at 0x013ff7fc, +4 at 0x013ff800)
struct HolderShutdown_av {
    void Deactivate(unsigned flag);                              // 0x00834c60
    void Shutdown();                                             // 0x00834e30
};
struct AnimTarget_av {                    // temporary animation target built on the stack
    void* vtbl;                           // +0x00
    void* update;                         // +0x04
    void* vtbl2;                          // +0x08
    void* ref;                            // +0x0c
    void* win;                            // +0x10
    int   p14, p18, p1c;
    void End()
    {
        vtbl = g_vtAnimTarget;
        vtbl2 = g_vtAnimTimer;
        if (ref) vc0(ref, 4);
    }
};
struct AnimTimer_av {
    void* vtbl;                           // +0x00
    void* ref;                            // +0x04
    void End()
    {
        vtbl = g_vtAnimTimer;
        if (ref) vc0(ref, 4);
    }
};
struct MsgObj_av {                        // 0x1c-byte message payload, vtable pointers stored as data
    void** vtbl;                          // +0x00
    void* vtbl2;                          // +0x04
    void* p08;
    void* p0c;
    char  b10;
    void* p14;
    char  b18, b19;
};
struct AtomicRefCounted_av {              // intrusive object whose atomic reference count sits at +8
    uint32_t mField0;
    uint32_t mField4;
    volatile long mnRefCount;             // +0x08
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
struct LimitStopwatch_av {                // EA::LimitStopwatch (0x10 bytes)
    uint32_t m0, m4, m8, mc;
    char IsTimeUp();                      // 0x005ff1c0
    void SetTimeLimit(unsigned ms, bool flag);   // 0x0093a480
};
struct cSPUIAssetView_s0065_a070 {
    char  b00[0xc];                    // 0x00
    float mTargetX;                    // 0x0c
    float mTargetY;                    // 0x10
    char  f14;                         // 0x14
    unsigned char mFirstUpdate;        // 0x15
    char  mResponds;                   // 0x16
    char  f17;                         // 0x17
    void* mAnimator;                   // 0x18
    void* p1c;                         // 0x1c
    cSPUILayout* mLayout;              // 0x20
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
    void* mP90;                        // 0x90
    void* mP94;                        // 0x94
    struct AtomicRefCounted_av* mpField98;   // 0x98
    struct AtomicRefCounted_av* mpField9c;   // 0x9c
    unsigned long long mStopStart;     // 0xa0
    unsigned long long mStopElapsed;   // 0xa8
    int   mStopMode;                   // 0xb0
    int   mStopUnits;                  // 0xb4
    char  padB8[0x18];                 // 0xb8..0xcf
    struct LimitStopwatch_av mLimit;   // 0xd0
    char  padE0[0x10];                 // 0xe0..0xef
    char  fF0;                         // 0xf0
    char  fF1;                         // 0xf1
    char  fF2;                         // 0xf2
    char  fF3;                         // 0xf3
    char  fF4;                         // 0xf4
    char  fF5;                         // 0xf5
    char  fF6;                         // 0xf6
    char  fF7;                         // 0xf7
    float mDist;                       // 0xf8
    char  fFC;                         // 0xfc
    char  fFD;                         // 0xfd
    char  fFE;                         // 0xfe
    char  fFF;                         // 0xff
    void* mP100;                       // 0x100

    void LoadLayout();  // 0x0065a070 (cSPUIAssetView::LoadLayout)
    void Update(unsigned int dt, bool b);  // 0x0065a990 (cSPUIAssetView::Update)
    bool IsAnimTargetDifferent();  // 0x006577a0 (cSPUIAssetView::IsAnimTargetDifferent)
    void Hide();  // 0x00657870 (cSPUIAssetView::Hide)
    void Show();  // 0x00657810 (cSPUIAssetView::Show)
    void SetFirstUpdate(int b);  // 0x00657930 (cSPUIAssetView::SetFirstUpdate)
    char  KeyHandler(void* win, struct UIEvent_s0065_7bc0* ev);   // 0x00657bc0 (ret 8)
    void  SelectAsset(int a, char b, int c, char d, char e);      // 0x00657a30
    void  SetRefs(void* p24, void* p90, char fc, char fd);        // 0x006582f0 (ret 0x10)
    void  FUN_006589d0(char force);                               // 0x006589d0 (ret 4)
    void  FUN_00658c70(struct UIEvent_s0065_7bc0* ev);            // 0x00658c70 (ret 4)
    void  FUN_00659a20();                                         // 0x00659a20
    void  FUN_006596b0();                                         // 0x006596b0
    void  FUN_00659270();                                         // 0x00659270
    void  m57640(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void** out, void* a9);   // 0x00657640 (ret 0x24)
};
struct SpVec {
    void* begin;
    void* end;
    void* cap;
    void  erase(void* first, void* last);
    void  resize(int n);
};
extern SpVec g_sporeVec;  // 0x15fa018
// ---- items of slice s0065a070 end

// ---- items of slice s0065af90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* operator_new_ea(unsigned int size, const char* tag, int, int, int, int);
extern void** g_15fa018;
extern void** g_15fa01c;
struct ResourceKey {
  uint32_t a, b, c;
};
extern EA::ResourceMan::Key g_key_1526560;
struct ILayoutObj {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void* a3();
  virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
  virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
  virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
  virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
  virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
  virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
  virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
  virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
  virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
  virtual void a40(); virtual void a41(); virtual void a42(); virtual int a43();  // 0xac?
  virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
  virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51();
  virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55();
  virtual void a56();  // 0xe0
  virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60();
  virtual void a61(); virtual void a62(); virtual void a63();
  virtual void a64();  // 0x100
  virtual void a65(void*);  // 0x104
  virtual void a66(void*);  // 0x108
};
void SetEnabled(VObj* o, int, bool b);  // 0x00657420
struct LayoutCtorStub {
  void* Ctor();  // 0x00810000
};
struct SiblingWinChild {  // object at SiblingWin+0x54
  virtual void c0();
  virtual void Release_c1();
  virtual void c2();
  virtual void c3();
  virtual SiblingWinChild* GetOwner();  // +0x10
  virtual void c5();
  virtual void c6();
  virtual void c7();
  virtual void c8();
  virtual void c9();
  virtual void c10();
  virtual void c11();
  virtual void c12();
  virtual void c13();
  virtual void c14();
  virtual void c15();
  virtual void c16();
  virtual void c17();
  virtual void c18();
  virtual void c19();
  virtual void c20();
  virtual void c21();
  virtual void c22();
  virtual void c23();
  virtual void c24();
  virtual void c25();
  virtual void c26();
  virtual void c27();
  virtual void c28();
  virtual void c29();
  virtual void c30();
  virtual void c31();
  virtual void c32();
  virtual void c33();
  virtual void c34();
  virtual void c35();
  virtual void c36();
  virtual void c37();
  virtual void c38();
  virtual void c39();
  virtual void c40();
  virtual void c41();
  virtual void c42();
  virtual void c43();
  virtual void c44();
  virtual void c45();
  virtual void c46();
  virtual void c47();
  virtual void c48();
  virtual void c49();
  virtual void c50();
  virtual void c51();
  virtual void c52();
  virtual void c53();
  virtual void c54();
  virtual void c55();
  virtual void RemoveWindow(SiblingWinChild*);  // slot 56, +0xe0
};
struct SiblingWin {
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
  virtual void v38(bool);                   // slot 14, +0x38
  virtual void v3c(ResourceKey*);  // slot 15, +0x3c
  virtual void v40();                       // slot 16, +0x40
  char pad[0x13 - 0x0];
  bool m17;
  char pad18[4];
  bool m1c;            // +0x1c
  cSPUILayout* mpLayout;  // +0x20
  EA::UTFWin::IWindow* mpParent;      // +0x24
  char pad28[0x2c];
  SiblingWinChild* m54;           // +0x54
  char pad58[0x9c];
  bool mf4;            // +0xf4
  // @ 0x0065af90
  void FUN_0065af90(bool active, int unused);
};
extern uint32_t g_15f9f40_s0065_af90;
void SporepediaVecSetSize(int n);  // 0x0065aed0
// ---- items of slice s0065af90 end

// ---- items of slice s006596b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPUILayoutS69 {                                      // this+0x20
    void* FindWindowByID(uint32_t id, bool recurse);         // 0x008105B0
};
void  FUN_00659270(void* self);                              // 0x00659270
void  FUN_008068D0(void* pWin, void* pImage, int flags);     // 0x008068D0
void  SPUIHelpers_SetWindowImage(void* pWin, const void* pRect, int b);  // 0x00807BB0
void  SPUIHelpers_GetBoundingScreenRect(void* pRect, void* pWin, int b);
int   PropertyManager();                                     // 0x0067DE30
int   GetPropertyAsKey(void* pKey, uint32_t id, void* pOut); // 0x006A1250
struct RefHolder {
    unsigned GetC();   // 0x008332A0
    unsigned GetE();   // 0x008332D0
};
void* DbgNew(int n, const char* szFile, int a, int b, int c, int d);
void  operator_delete_(void* p);
struct PaletteCategoryStub {
    void* GetPage(int index);   // 0x005C1CE0
};
bool  cSPAssetDataList_SetAssetData(void* p);                // 0x005C??????
struct AssetViewImpl {
    void m57640(float x, int y, int z, int a, int b, int c, int d, void* e, void* f);   // 0x00657640
};
void* Editor_GetConfigFromModelType(void* p);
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
uint32_t FUN_004bb860(uint32_t type)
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

// @ 0x00657240
void LogEvent_3475331(uint32_t a, uint32_t b, uint32_t c)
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
void LogEvent_3475365(uint32_t a)
{
  ITelemetry* t = GetTelemetry();
  if (t) {
    t->BeginEvent(0x3475365);
    t->AddUInt32(0x3475385, a);
    t->EndEvent();
  }
}

// @ 0x006572f0
void LogEvent_673a567(uint32_t a, uint32_t b)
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
int GetGlobal_15f9f40()
{ return g_15f9f40; }

// @ 0x006573f0
Vec3 Vec3Holder::Get()
{ return g_1526560; }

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
        void* res = 0;
        if (self->mP90 != 0)
            res = vcp1((char*)self->mP90 + 0x10, 0xc, 0x13d55dc8);
        bool f1 = res && FUN_006418e0(res);
        bool f2 = res && ((long long(__thiscall*)(void*))(*(void**)((char*)*(void**)res + 0x54)))(res) != 0;
        void* cfg = SP_ConfigManager();
        bool cfgv = (vcr1(cfg, 0x30, 0x5de7b4a) != 0);
        void* auth = SP_AuthManager();
        bool authv = ((bool(__thiscall*)(void*))(*(void**)((char*)*(void**)auth + 0x24)))(auth);
        bool en;
        if (b && !cfgv && !authv && f1 == authv && f2 != authv) {
            void* pm = *(void**)((char*)g_pAppProperties + 0x3c);
            en = (*(int*)((char*)pm + 0x118) == 0);
        }
        else {
            en = false;
        }
        b = en;  // retail reuses the argument slot and pushes it whole
        vc2(self->mPublished, 0x7c, 2, *(int*)&b);
        vc2(self->mPublished, 0x7c, 0x10, en ? 0 : 1);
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

struct Key3Val { void* a; void* b; void* c; };                       // three dwords passed by value
extern "C" void* __fastcall FUN_005e8920(void* obj);                 // 0x005e8920 (thiscall, returns obj)
extern void __cdecl vec_reserve(void* vec, int cap, void* a, void* b);   // 0x006a0ae0

// @ 0x00657640
void cSPUIAssetView::m57640(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void** out, void* a9)
{
    cSPUIAssetView* self = this;
    (void)a5;
    if (!a7) return;
    if (!a1) return;
    if (!self->mP90) return;
    void* v = 0;
    void* x = 0;
    void* y = 0;
    if (a4) {
        void* pm = SP_PropertyManager();
        if (v) AssignWin(&v, 0);
        ((void(__thiscall*)(void*, void*, void*, void**))(*(void**)((char*)*(void**)pm + 0x2c)))(pm, a4, a6, &v);
        vec_reserve(v, 0x4aa3838, &x, &y);
    }
    void* obj = EA_operator_new(0x54, "Sporepedia", 0, 0, 0, 0);
    void* made = 0;
    if (obj) {
        made = FUN_005e8920(obj);
        if (made) vc0(made, 0);
    }
    Key3Val key = { a1, a2, a3 };
    ((void(__thiscall*)(void*, void*, Key3Val, void*, void*, int))(*(void**)((char*)*(void**)made + 0x10)))(made, a7, key, y, x, 1);
    void* m = self->mP90;
    int* pos = (int*)vcp0(m, 0x40);
    float fv = ((float(__thiscall*)(void*))(*(void**)((char*)*(void**)m + 0x3c)))(m);
    FUN_004e5410(pos[0], pos[1], pos[2], a9, made, fv);
    *out = made;
    if (v) vc0(v, 4);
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

// @ 0x006577a0
int cSPUIAssetView::IsAnimTargetDifferent()
{
    if (CheckPos_006577a0(this)) {
        void* anim = SP_AssetBrowser() ? *(void**)((char*)SP_AssetBrowser() + 0x14) : 0;
        _ReadWriteBarrier();
        if (!anim || !mWinShine || !((cSPUIAnimator_s0065_6310*)anim)->HasAnimation(mWinShine, 4))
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
        SPUIHelpers_UpdateMouseFocus(1);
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
        SPUIHelpers_UpdateMouseFocus(1);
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
void cSPUIAssetView::SelectAsset(int a, char b, int c, char d, char e)
{
    if (b) {
        void* ab = SP_AssetBrowser();
        if (ab) {
            ab = SP_AssetBrowser();
            void* q = *(void**)((char*)ab + 0xbc);
            if (q) ((void(__thiscall*)(void*, void*))&FUN_00654e20)(q, this);
        }
    }
    void* obj = EA_operator_new(0x1c, g_13f6b3c, 0, 0, 0, 0);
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
    int a = *(int*)&animate;  // retail pushes the whole argument slot
    {
        void* w = *(void**)(s + 0x4c);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w + 0x7c))(w, 1, a);
    }
    {
        void* w = *(void**)(s + 0x50);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w + 0x7c))(w, 1, a);
    }
    SetFirstUpdate((unsigned char)s[0x15]);
    if (!*(void**)(s + 0x28) || !*(void**)(s + 0x24) || !s[0xfc])
        return;
    void* target = *(void**)(s + 0x24);
    float* r = (float*)(*(void*(__thiscall**)(void*))((char*)*(void**)target + 0x38))(target);
    float v[4] = { r[0], r[1], r[2], r[3] };
    if (!animate) {
        void* src = *(void**)(s + 0x4c);
        float* r2 = (float*)(*(void*(__thiscall**)(void*))((char*)*(void**)src + 0x34))(src);
        v[3] = (r2[3] - r2[1]) + v[3];
    }
    void* dst = *(void**)(s + 0x28);
    (*(void(__thiscall**)(void*, float, float))((char*)*(void**)dst + 0x74))(dst, v[2] - v[0],
                                                                             v[3] - v[1]);
}

struct UIEvent_s0065_7bc0 {
    uint32_t pad00[2];
    uint32_t mType;                 // +0x08
    uint32_t mSub;                  // +0x0c
    uint32_t pad10[2];
    union {
        int   mCode;                // +0x18 (key/button code)
        void* mpTarget;             // +0x18 (window the message concerns)
    };
};
extern "C" void* __cdecl WindowManager();                       // 0x0067caa0
extern "C" char  __cdecl IsModifierKeyDown(int key);            // 0x008d2fb0
extern "C" char  __cdecl Contains(void* a, void* b);            // 0x00805150

// @ 0x00657bc0
char cSPUIAssetView_s0065_a070::KeyHandler(void* win, UIEvent_s0065_7bc0* ev)
{
    (void)win;
    if (!fF5)
        return 0;
    switch (ev->mType) {
    case 0x1b: {
        if (ev->mSub != 1)
            return 0;
        if (!fF6) {
            char shift = IsModifierKeyDown(0x3e8);
            char alt = IsModifierKeyDown(0x3ea);
            char ctrl = IsModifierKeyDown(0x3e9);
            if (!shift && !alt && !ctrl) {
                fF6 = 1;
                vc0(this, 0x48);
            }
        }
        if (ev->mpTarget != mWinShine)
            vc1p(ev->mpTarget, 0x104, this);
        return 0;
    }
    case 0x1c: {
        if (ev->mSub != 1)
            return 0;
        if (fF6) {
            void* wm = WindowManager();
            void* top = vcp1(wm, 0x48, 1);
            char inside = Contains(mWinShine, top);
            if (!inside) {
                fF6 = inside;
                vc1(this, 0x4c, 0);
            }
        }
        if (ev->mpTarget != mWinShine)
            vc1p(ev->mpTarget, 0x108, this);
        return 0;
    }
    case 6: {
        if (ev->mCode == 0x3e8)
            vc1p(this, 0x50, ev);
        return 0;
    }
    case 7: {
        if (ev->mCode == 0x3e8)
            vc1p(this, 0x54, ev);
        return 0;
    }
    case 9: {
        void* w = mWinShine;
        void* wm = WindowManager();
        void* r = ((void*(__thiscall*)(void*, void*))(*(void**)((char*)*(void**)w + 0x10)))(w, ev);
        ((void(__thiscall*)(void*, void*, void*))(*(void**)((char*)*(void**)wm + 0x18)))(wm, w, r);
        return 0;
    }
    case 0x287259f6: {
        unsigned sub = ev->mSub;
        if (sub == 0x53d6fe2a && mP90) {
            unsigned long long id = ((unsigned long long(__thiscall*)(void*))(*(void**)((char*)*(void**)mP90 + 0x54)))(mP90);
            if (id) {
                void* srv = SP_MessageServer();
                ((void(__thiscall*)(void*, unsigned, void*, int))(*(void**)((char*)*(void**)srv + 0x14)))(srv, 0x6299932, &id, 0);
            }
            return 1;
        }
        if (sub == 0x643e520) {
            SelectAsset(1, 1, 0, 0, 0);
            return 1;
        }
    }
    }
    return 0;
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
void AssetView::OnDetach()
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
void* FUN_00657f70(void* self, void* parent)
{
    (void)parent;
    return self;
}

// @ 0x006580b0
void FUN_006580b0(void* self)
{ (void)self; }

// @ 0x006582f0
void cSPUIAssetView_s0065_a070::SetRefs(void* p24, void* p90, char fc, char fd)
{
    void* old90 = mP90;
    if (p90 != old90) {
        if (p90)
            vc0((char*)p90 + 0x10, 0);
        mP90 = p90;
        if (old90)
            vc0((char*)old90 + 0x10, 4);
    }
    void* old24 = mWinRoot;
    if (p24 != old24) {
        if (p24)
            vc0(p24, 0);
        mWinRoot = p24;
        if (old24)
            vc0(old24, 4);
    }
    fFC = fc;
    fFD = fd;
    if (mpField98) {
        AtomicRefCounted_av* p = mpField98;
        mpField98 = 0;
        p->Release();
    }
    if (mpField9c) {
        AtomicRefCounted_av* p = mpField9c;
        mpField9c = 0;
        p->Release();
    }
    unsigned long long t;
    if (mStopMode == 1)
        t = __rdtsc();
    else
        QueryPerformanceCounter((long long*)&t);
    mStopStart = t;
    mStopElapsed = 0;
    if (mP94) {
        void* p = mP94;
        mP94 = 0;
        vc0(p, 8);
    }
}

// @ 0x00658440
void FUN_00658440(void* self)
{ (void)self; }

// @ 0x006589d0
void cSPUIAssetView_s0065_a070::FUN_006589d0(char force)
{
    if (mWinShine && mWinSelection && (fF4 || force)) {
        void* animator = SP_AssetBrowser() ? *(void**)((char*)SP_AssetBrowser() + 0x14) : 0;
        if (animator) {
            cSPUIAnimator_av* anim = (cSPUIAnimator_av*)animator;
            float* r = vcfp(mWinShine, 0x38);
            float w = r[2] - r[0];
            float h = r[3] - r[1];
            anim->RemoveAnimation(mWinSelection, 1);
            anim->RemoveAnimation(mWinSelection, 0);
            {
                AnimTarget_av t;
                AnimTimer_av tm;
                void* win = mWinSelection;
                float e = GetElapsedSeconds(0.1f, 2, win, 1);
                void* timer = CreateTimerInterpolation(&tm, e);
                anim->AddAnimation(CreatePositionTarget(&t, win, 0.0f, 0.0f, timer));
                t.End();
                tm.End();
            }
            {
                AnimTarget_av t;
                AnimTimer_av tm;
                float wh[2];
                void* win = mWinSelection;
                wh[0] = w;
                wh[1] = h;
                float e = GetElapsedSeconds(0.1f, 2, win, 0);
                void* timer = CreateTimerInterpolation(&tm, e);
                anim->AddAnimation(CreateSizeTarget(&t, win, wh, timer));
                t.End();
                tm.End();
            }
            if (mP94) {
                ((HolderShutdown_av*)mP94)->Deactivate(0);
                ((HolderShutdown_av*)mP94)->Shutdown();
                if (mP94) {
                    void* p = mP94;
                    mP94 = 0;
                    vc0(p, 8);
                }
            }
        }
        if (mWinName) {
            vc2(mWinName, 0x7c, 1, 0);
            SetFirstUpdate(mFirstUpdate);
        }
        if (mP78) vc2(mP78, 0x7c, 1, 0);
        if (mP7c) vc2(mP7c, 0x7c, 1, 0);
        if (mP80) vc2(mP80, 0x7c, 1, 0);
        if (mP84) vc2(mP84, 0x7c, 1, 0);
        mLimit.m0 = 0;
        mLimit.m4 = 0;
        mLimit.m8 = 0;
        mLimit.mc = 0;
    }
    if (mP100) {
        PostSoundMessage(mP100, 0);
        mP100 = 0;
        SetGlobalProperty(0x8dff6314, 0.0f);
    }
}

// @ 0x00658c70
void cSPUIAssetView_s0065_a070::FUN_00658c70(UIEvent_s0065_7bc0* ev)
{
    if (!fF4) {
        MsgObj_av* o = (MsgObj_av*)EASTL_Alloc(0x1c, g_13f6b3c, 0, 0, 0, 0);
        if (o) {
            o->p08 = 0;
            o->vtbl = (void**)g_13ff800;
            o->vtbl2 = g_13ff7fc;
            o->p0c = 0;
            o->b10 = 0;
            o->p14 = 0;
            o->b18 = 0;
            o->b19 = 0;
            ((void(__thiscall*)(void*))(*(void** volatile*)o)[1])(o);
        }
        void* srv = SP_MessageServer();
        ((void(__thiscall*)(void*, unsigned, void*, int))(*(void**)((char*)*(void**)srv + 0x14)))(srv, 0x94174b89, o, 0);
        if (o)
            ((void(__thiscall*)(void*))(*(void** volatile*)o)[2])(o);
        return;
    }
    if (mLimit.m0 || mLimit.m4) {
        if (mLimit.IsTimeUp()) {
            mLimit.SetTimeLimit(500, true);
            return;
        }
        if ((((unsigned char*)ev)[0x14] & 3) != 0)
            return;
        void* srv = SP_MessageServer();
        ((void(__thiscall*)(void*, unsigned, int, int))(*(void**)((char*)*(void**)srv + 0x14)))(srv, 0x141a7b3, 0, 0);
        return;
    }
    char local_d = 0;
    char local_e = 0;
    unsigned flags = *(unsigned*)((char*)ev + 0x14);
    if (flags & 2) {
        local_e = 1;
        local_d = 0;
    } else if (flags & 1) {
        local_e = 1;
        local_d = 1;
    } else {
        mLimit.SetTimeLimit(500, true);
    }
    SelectAsset(0, 1, 0, local_e, local_d);
    void* audio = EA_Audio_GetSystemAT_av();
    int state = audio ? vcr0(audio, 0x20) : 0;
    RecordEvent2(0x49cfcdd2, state);
}

// @ 0x00658e00
void AssetViewS68::SetPos(float x, float y, char snap)
{
    char* s = (char*)this;
    *(float*)(s + 0xc) = x;
    *(float*)(s + 0x10) = y;
    void* w = *(void**)(s + 0x28);
    if (w && !snap) {
        (*(void(__thiscall**)(void*, float, float))((char*)*(void**)w + 0x64))(w, x, y);
    }
    w = *(void**)(s + 0x28);
    if (w) {
        float* p = (float*)(*(void*(__thiscall**)(void*))((char*)*(void**)w + 0x34))(w);
        if (p[0] != *(float*)(s + 0xc) || p[1] != *(float*)(s + 0x10))
            ((AssetViewS68*)s)->Show();
    }
}

// @ 0x00658e80
void FUN_00658e80(void* self, void* a, void* b, void* c)
{ (void)self; (void)a; (void)b; (void)c; }

// @ 0x00659270
void FUN_00659270(void* self)
{ (void)self; }

// @ 0x00659340
void FUN_00659340(void* self)
{ (void)self; }

// 0x006593c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006593c0/s006593c0.cpp
void FUN_006593c0(void* self)
{ (void)self; }

// Objects reached through the asset view's pointers in FUN_006596b0.
struct AVThumbSource {      // +0x90: slot 6 (0x18) and slot 7 (0x1c) fill a 3-dword key, slot 22 (0x58) picks which
  virtual void t0();
  virtual void t1();
  virtual void t2();
  virtual void t3();
  virtual void t4();
  virtual void t5();
  virtual unsigned* GetKeyA(unsigned* out);
  virtual unsigned* GetKeyB(unsigned* out);
  virtual void t8();
  virtual void t9();
  virtual void t10();
  virtual void t11();
  virtual void t12();
  virtual void t13();
  virtual void t14();
  virtual void t15();
  virtual void t16();
  virtual void t17();
  virtual void t18();
  virtual void t19();
  virtual void t20();
  virtual void t21();
  virtual bool IsFlipped();
};
struct AVAreaWindow {       // +0x40: slot 14 (0x38) returns the window rectangle
  virtual void t0();
  virtual void t1();
  virtual void t2();
  virtual void t3();
  virtual void t4();
  virtual void t5();
  virtual void t6();
  virtual void t7();
  virtual void t8();
  virtual void t9();
  virtual void t10();
  virtual void t11();
  virtual void t12();
  virtual void t13();
  virtual float* GetArea();
};
struct AVImageView {        // result of UIImageView(): slot 0 and slot 1 are the reference-count pair
  virtual void AddRef();
  virtual void Release();
};
struct AVRasterImage {      // UI::Image over an asset's raster (0x14 bytes)
  AVRasterImage* Ctor(void* raster);   // 0x008333b0
  int GetC();                          // 0x008332a0
  int GetE();                          // 0x008332d0
};
struct AVImageViewMem {
  AVImageView* Ctor(AVRasterImage* img, int c, int e, float u0, float v0, float u1, float v1, int flag);   // 0x009579f0
};

extern "C" char g_13ffd40[];   // "UI/Image"
// @ 0x006596b0
void cSPUIAssetView_s0065_a070::FUN_006596b0()
{
    if (!mpField98 || !mpField9c)
        FUN_00659270();

    AVThumbSource* t = (AVThumbSource*)mP90;
    if (!t)
        return;
#define THUMB ((AVThumbSource*)mP90)

    // ---------------- window at +0x3c ----------------
    if (mWinAuthor) {
        if (t->IsFlipped()) {
            FUN_008068D0(mWinAuthor, 0, -1);
        } else if (mpField98) {
            void* mem = EASTL_Alloc(0x14, g_13f6b3c, 0, 0, 0, 0);
            AVRasterImage* src = mem ? ((AVRasterImage*)mem)->Ctor(mpField98) : 0;
            void* mem2 = EASTL_Alloc(0x2c, g_13ffd40, 0, 0, 0, 0);
            AVImageView* view = mem2 ? ((AVImageViewMem*)mem2)->Ctor(src, src->GetC(), src->GetE(), 0.0f, 0.0f, 1.0f, 1.0f, 0) : 0;
            if (view)
                view->AddRef();
            FUN_008068D0(mWinAuthor, view, -1);
            if (view)
                view->Release();
        } else {
            unsigned tmp1[3];
            void* w = mWinAuthor;
            SPUIHelpers_SetWindowImage(w, THUMB->GetKeyA(tmp1), -1);
        }
    }

    // ---------------- window at +0x40 ----------------
    if (!mWinTimestamp)
        return;

    unsigned key[3] = { 0, 0, 0 };
    unsigned tmp[3];
    void* raster;
    bool flipped;
    unsigned* got;
    if (THUMB->IsFlipped()) {
        flipped = true;
        raster = mpField98;
        got = THUMB->GetKeyA(tmp);
    } else {
        flipped = false;
        raster = mpField9c;
        got = THUMB->GetKeyB(tmp);
    }
    key[0] = got[0];
    key[1] = got[1];
    key[2] = got[2];

    if (raster) {
        void* mem = EASTL_Alloc(0x14, g_13f6b3c, 0, 0, 0, 0);
        AVRasterImage* src = mem ? ((AVRasterImage*)mem)->Ctor(raster) : 0;
        float u0 = 0.0f, v0 = 0.0f, u1 = 1.0f, v1 = 1.0f;
        if (flipped) {
            float c = (float)src->GetC();
            float e = (float)src->GetE();
            float* r = ((AVAreaWindow*)mWinTimestamp)->GetArea();
            float w = r[2] - r[0];
            r = ((AVAreaWindow*)mWinTimestamp)->GetArea();
            float h = r[3] - r[1];
            if (c > 0.0f && e > 0.0f && w > 0.0f && h > 0.0f) {
                float winAspect = w / h;
                float ratio = winAspect / (c / e);
                if (1.0f > winAspect) {
                    u1 = ratio;
                    u0 = (1.0f - ratio) * 0.5f;
                } else {
                    v1 = 1.0f / ratio;
                    v0 = (1.0f - v1) * 0.5f;
                }
            }
        }
        void* mem2 = EASTL_Alloc(0x2c, g_13ffd40, 0, 0, 0, 0);
        AVImageView* view = mem2 ? ((AVImageViewMem*)mem2)->Ctor(src, src->GetC(), src->GetE(), u0, v0, u1, v1, 0) : 0;
        if (view)
            view->AddRef();
        FUN_008068D0(mWinTimestamp, view, -1);
        if (view)
            view->Release();
    } else {
        SPUIHelpers_SetWindowImage(mWinTimestamp, key, -1);
    }
}
#undef THUMB

bool __cdecl IsBakeableType(uint32_t type, uint8_t useSpecial);               // 0x004bbe20
extern "C" void* __cdecl CastSub(void** p);                                   // 0x00657440
extern "C" int __cdecl RemapTypeId(int id);                                   // 0x00432f10
extern "C" void* __cdecl FUN_0067de30();                                      // 0x0067de30 (property manager)
extern "C" void __cdecl GetPropertyAsKey(void* props, unsigned id, int* out);   // 0x006a1250
extern "C" float* __cdecl GetBoundingScreenRect(float* out, void* win, char flag);   // 0x00808d20
extern int g_15263ec;                                                         // 0x015263ec
struct PPTypeParam_av {
    void** AsPPTypeParam();                                                   // 0x00a16f40 (this = the slot)
};
struct PaletteCategory_av {
    void* GetPage(int index);                                                 // 0x005c1ce0
};

// @ 0x00659a20
void cSPUIAssetView_s0065_a070::FUN_00659a20()
{
    if (!mP78)
        return;
    vc2(mP78, 0x7c, 1, 1);
    if (!mP90)
        return;
    if (!IsBakeableType(((uint32_t*)vcp0(mP90, 0x40))[1], 0))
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

    if (!mP88 && CastSub(&mP90)) {
        void* asset = vcp0(mP90, 0x24);
        uint32_t typeKey = (uint32_t)asset;
        if (SP_AssetBrowser() && ((int*)SP_AssetBrowser())[0x1cc / 4]) {
            uint32_t t = ((uint32_t*)SP_AssetBrowser())[0x1cc / 4];
            if (FUN_004bb860(t) == FUN_004bb860(typeKey))
                typeKey = t;
        }
        int id = RemapTypeId((int)typeKey);
        void* props = 0;
        void* pm = FUN_0067de30();
        ((void(__thiscall*)(void*, int, int, void**))(*(void**)((char*)*(void**)pm + 0x2c)))(
            pm, id, g_15263ec, ((PPTypeParam_av*)&props)->AsPPTypeParam());
        if (props) {
            int ka[3] = { 0, 0, 0 };
            int kb[3] = { 0, 0, 0 };
            int kc[3] = { 0, 0, 0 };
            GetPropertyAsKey(props, 0x4aa3989, ka);
            GetPropertyAsKey(props, 0x4dc41d2, kb);
            GetPropertyAsKey(props, 0xd56e0288, kc);
            float r = ((float(__thiscall*)(void*))(*(void**)((char*)*(void**)mP90 + 0x3c)))(mP90);
            if (r > 0.0f && kc[0]) {
                kb[0] = kc[0];
                kb[1] = kc[1];
                kb[2] = kc[2];
            }
            if (ka[0] && kb[0])
                m57640((void*)kb[0], (void*)kb[1], (void*)kb[2], (void*)ka[0], (void*)ka[1], (void*)ka[2],
                       mP78, ((PPTypeParam_av*)&mP88)->AsPPTypeParam(), asset);
            vc0(props, 4);
        }
    }

    if (!mP8c) {
        void* asset = vcp0(mP90, 0x24);
        if (((uint32_t*)vcp0(mP90, 0x40))[1] == 0x2b978c46) {
            int* g = (int*)SP_AssetBrowser();
            int k0 = g[0x1d0 / 4];
            int k1 = g[0x1d4 / 4];
            int k2 = g[0x1d8 / 4];
            if (((char*)SP_AssetBrowser())[0x1c] && k0 && mP80 && mP84)
                m57640((void*)k0, (void*)k1, (void*)k2, 0, 0, 0,
                       mP80, ((PPTypeParam_av*)&mP8c)->AsPPTypeParam(), asset);
        }
        if (!mP8c)
            return;
    }

    float* r = vcfp(mP80, 0x38);
    ((void(__thiscall*)(void*, float, float))(*(void**)((char*)*(void**)mP84 + 0x70)))(mP84, r[2] - r[0], 0.0f);
    void* page = ((PaletteCategory_av*)mP8c)->GetPage(0);
    if (!page)
        return;
    void* inner = vcp0(page, 0x30);
    float rcOuter[4];
    float rcInner[4];
    GetBoundingScreenRect(rcOuter, mWinRoot, 0);
    GetBoundingScreenRect(rcInner, inner, 0);
    if (rcInner[2] > rcOuter[2]) {
        float* w = vcfp(inner, 0x38);
        ((void(__thiscall*)(void*, float, float))(*(void**)((char*)*(void**)mP84 + 0x70)))(mP84, -(w[2] - w[0]), 0.0f);
    }
}

// @ 0x00659ec0
void FUN_00659ec0(void* pSelf)
{
    char* self = (char*)pSelf;
    bool bAny = false;

    void* pModel = *(void**)(self + 0x90);
    if (pModel != 0)
    {
        // The model exposes an array of asset entries via vtable+0x8c into a local vector.
        void* pBegin = 0;
        void* pEnd = 0;
        void* pCap = 0;
        bool bHave = ((bool (*)(void*, void*, void*, void*))(*(void***)pModel)[0x8c / 4])(
            pModel, &pBegin, &pEnd, &pCap);
        int nCount = ((char*)pEnd - (char*)pBegin) >> 2;
        if (bHave && nCount > 0) {
            // Two adjacent window ids per entry, starting at 0x4b2511... - 0x10 and incrementing.
            uint32_t id = 0xb4daee50;
            int nIdx = 0;
            for (int i = nCount; i != 0; --i) {
                void* pWinA = ((cSPUILayoutS69*)(self + 0x20))->FindWindowByID(id - 0x10, true);
                void* pWinB = ((cSPUILayoutS69*)(self + 0x20))->FindWindowByID(id, true);
                if (pWinA && pWinB) {
                    if (*(int*)((char*)pBegin + nIdx) == 0) {
                        ((void (*)(void*, int, int))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, 0);
                        ((void (*)(void*, int, int))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, 0);
                    } else {
                        bAny = true;
                        ((void (*)(void*, int, int))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, 1);
                        ((void (*)(void*, int, int))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, 1);

                        void* pKey = 0;
                        int pPM = PropertyManager();
                        bool bGs = ((bool (*)(int, uint32_t, uint32_t, void*))(*(void***)pPM)[0x2c / 4])(
                            pPM, *(uint32_t*)((char*)pBegin + nIdx), 0xf865c777, &pKey);
                        if (bGs && GetPropertyAsKey(pKey, 0x54d95162, &pKey)) {
                            SPUIHelpers_SetWindowImage(pWinA, &pKey, -1);
                        }
                        if (pKey)
                            ((void (*)(void*))(*(void***)pKey)[1])(pKey);
                    }
                }
                nIdx += 4;
                ++id;
            }
        }
        if (pBegin && *(int*)((char*)pBegin - 4) != 0)
            operator_delete_(pBegin);
    }

    void* pRollover = *(void**)(self + 0x64);
    if (pRollover)
        ((void (*)(void*, int, int))(*(void***)pRollover)[0x7c / 4])(pRollover, 1, 0);
}

// @ 0x0065a070
void cSPUIAssetView_s0065_a070::LoadLayout()
{
    if (fF5) return;

    AssignWin_s0065_a070(&mWinShine, mLayout->FindWindowByID(0xf3c6dc19, 1));
    if (mWinShine) {
        unsigned u = ColorRGBAToU32(g_1526280);
        vc1_s0065_a070(mWinShine, 0x5c, (int)u);
        FUN_008082f0(mWinShine, 0.0f, 0.0f);
        FUN_00808190(mWinShine, 1.0f, 1.0f);
    }
    if (mWinShine && mWinRoot && fFC) {
        float* r = vpf0(mWinRoot, 0x38);
        vc2f(mWinShine, 0x74, r[2] - r[0], r[3] - r[1]);
    }
    if (mWinShine) {
        if (f17) vc1p_s0065_a070(mWinShine, 0x104, this);
        vc2_s0065_a070(mWinShine, 0x7c, 2, f17);
        vc2_s0065_a070(mWinShine, 0x7c, 0x10, f17 == 0);
        vc2_s0065_a070(mWinShine, 0x7c, 0x1000, f17 == 0);
    }

    AssignWin_s0065_a070(&mWinSelection, mLayout->FindWindowByID(0x674aa70, 1));
    if (mWinSelection) {
        uint32_t v[4] = {0, 0, 0, 0};
        vc1p_s0065_a070(mWinSelection, 0x60, v);
    }

    AssignWin_s0065_a070(&mWinThumbnail, mLayout->FindWindowByID(0x6650680, 1));
    AssignWin_s0065_a070(&mWinThumbnailBackdrop, mLayout->FindWindowByID(0x548e69a6, 1));
    SetFirstUpdate(mFirstUpdate);
    AssignWin_s0065_a070(&mWinAuthor, mLayout->FindWindowByID(0xf3c6d819, 1));
    AssignWin_s0065_a070(&mWinTimestamp, mLayout->FindWindowByID(0x13d938db, 1));
    FUN_006596b0();

    AssignWin_s0065_a070(&mWinLoading, mLayout->FindWindowByID(0x53d6fe29, 1));
    if (mWinLoading) {
        void* x = mP90;
        if (x) {
            const wchar_t* s;
            if (vci0(x, 0xc) == 0) s = g_13ffd4c;
            else s = (const wchar_t*)vcp0_s0065_a070(x, 0xc);
            vc1p_s0065_a070(mWinLoading, 0x80, (void*)s);
            vc2_s0065_a070(mWinLoading, 0x7c, 1, 1);
        }
    }
    AssignWin_s0065_a070(&mWinPublished, mLayout->FindWindowByID(0x53d6fe2a, 1));
    if (mWinPublished) {
        void* x = mP90;
        if (x) {
            const wchar_t* s;
            if (vci0(x, 0x10) == 0) s = g_13ffd4c;
            else s = (const wchar_t*)vcp0_s0065_a070(x, 0x10);
            vc1p_s0065_a070(mWinPublished, 0x80, (void*)s);
        }
    }
    AssignWin_s0065_a070(&mWinLocked, mLayout->FindWindowByID(0x5492085e, 1));
    if (mWinLocked) vc1p_s0065_a070(mWinLocked, 0x80, (void*)g_13ec468);
    AssignWin_s0065_a070(&mWinGameplayContainer, mLayout->FindWindowByID(0x65bd7c8, 1));
    ((G*)this)->FUN_00657ad0(0);

    if (mP90) {
        fF0 = (char)vci0(mP90, 0x74);
        fF1 = (char)vci0(mP90, 0x78);
        fF2 = (char)vci0(mP90, 0x6c);
        fF3 = (char)vci0(mP90, 0x60);
    }

    AssignWin_s0065_a070(&mWinName, mLayout->FindWindowByID(0x643e520, 1));
    if (mWinName) {
        int v;
        if (fF2 == 0) v = 0;
        else v = fF6 ? 1 : 0;
        vc2_s0065_a070(mWinName, 0x7c, 1, v);
    }

    AssignWin_s0065_a070(&mWinRelationship, mLayout->FindWindowByID(0xb497717e, 1));
    AssignWin_s0065_a070(&mWinStatsContainer, mLayout->FindWindowByID(0x67c6707, 1));

    uint32_t id = 0x56e3f98;
    if (mWinRelationship && mWinStatsContainer) {
        if (fF1 != 0 && fF3 != 0 && fF0 == 0) {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, 0);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 1);
            id = 0x681e037;
        }
        else {
            vc2_s0065_a070(mWinRelationship, 0x7c, 1, fF1 == 0);
            vc2_s0065_a070(mWinStatsContainer, 0x7c, 1, 0);
        }
    }
    AssignWin_s0065_a070(&mWinIdentityColor, mLayout->FindWindowByID((int)id, 1));

    unsigned char uv = 0;
    if (mP90) uv = (unsigned char)vci0(mP90, 0x70);
    if (mWinIdentityColor) vc2_s0065_a070(mWinIdentityColor, 0x7c, 1, uv);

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
        if (mP90 != 0) {
            int a = vci0(mP90, 0x40);
            if (FUN_00552300(a) == 1) direct = true;
            else if (vci0(mP90, 0x38) == 0x7fffffff) direct = true;
        }
        if (direct) {
            ((G*)this)->FUN_00659ec0();
        }
        else if (g_pAppProperties->GetDescription(0xb4daca6a) != 0) {
            ((G*)this)->FUN_00659ec0();
        }
    }

    if (mP90 == 0 || vci0(mP90, 0x34) == 0) {
        AssignWin_s0065_a070(&mAssetData, mLayout->FindWindowByID(0x5dd6448, 1));
        if (mAssetData) vc2_s0065_a070(mAssetData, 0x7c, 1, 0);
        fF5 = 1;
        return;
    }

    ((ARCWinOp*)&mAssetData)->Assign(mLayout->FindWindowByID(0x5dd6448, 1));
    if (mAssetData) {
        vc2_s0065_a070(mAssetData, 0x7c, 1, 1);
        if (mWinLoading) vc2_s0065_a070(mWinLoading, 0x7c, 1, 0);
    }
    ((ARCWinOp*)&mP6c)->Assign(mLayout->FindWindowByID(0x5dd6760, 1));
    if (mP6c) {
        void* w = vcp0_s0065_a070(mP90, 0x30);
        if (w == 0) w = (void*)g_13ec468;
        vc1p_s0065_a070(mP6c, 0x80, w);
    }
    ((ARCWinOp*)&mP70)->Assign(mLayout->FindWindowByID(0x5dd0da8, 1));
    if (mP70) {
        vc1_s0065_a070(mP70, 0x5c, vci0(mP90, 0x34));
    }
    ((ARCWinOp*)&mP74)->Assign(mLayout->FindWindowByID(0x5dd2988, 1));
    if (mP74) vc2_s0065_a070(mP74, 0x7c, 1, 0);
    ((G*)this)->FUN_00657e60();
    fF5 = 1;
}

// @ 0x0065a990
void cSPUIAssetView_s0065_a070::Update(unsigned int dt, bool b)
{
    if (mP100) {
        void* a = EA_Audio_GetSystemAT();
        bool keep = false;
        if (a) {
            if (vci1(a, 0x28, (int)mP100) != 0) keep = true;
        }
        if (!keep) {
            mP100 = 0;
            SetGlobalProperty(0x8dff6314, 0.0f);
        }
    }

    if (fF7) {
        if (!IsAnimTargetDifferent()) Hide();
    }

    if (mWinGameplayName == 0 && fF5 == 0 && b) {
        struct { uint32_t a, b, c; } key;
        key.a = 0x2692833b; key.b = 0x2f7d0004; key.c = 0x11c0bde;
        void* w = FUN_00807880(&key, 0.0f, 0.0f, mWinRoot);
        AssignWin_s0065_a070(&mWinGameplayName, w);
        vc2_s0065_a070(mWinGameplayName, 0x7c, 0x10, 1);
        vc1_s0065_a070(mWinGameplayName, 0x5c, (int)0x88ffffff);
    }
    if (mWinGameplayName) {
        vc2f(mWinGameplayName, 0x64, mTargetX, mTargetY);
        unsigned long long el = ((G*)((char*)this + 0xa0))->Stopwatch_GetElapsed();
        float f = (float)(unsigned long long)el * 0.002f;
        float v[4];
        v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = -f;
        FUN_00808230(mWinGameplayName, v);
    }

    if (mWinShine && !mResponds) {
        float* cur = vpf0(mWinShine, 0x34);
        float px = cur[0], py = cur[1];
        if (px == mTargetX && py == mTargetY) {
            mDist = 0.0f;
        }
        else {
            float dx = mTargetX - px;
            float dy = mTargetY - py;
            float dist = sqrtf(dx * dx + dy * dy) + 1.5258789e-05f;
            if (mDist == 0.0f) mDist = dist;
            float q = 1.0f - dist / mDist;

            float mult = 4.0f;
            float t2 = 1.0f;
            float t3 = 0.5f;
            void* ab = SP_AssetBrowser();
            if (ab) {
                void* o = *(void**)((char*)ab + 0x18);
                if (o) {
                    mult = GetPropertyT_f((int)o, 0x1c7d9d9d, 4.0f);
                    t2 = GetPropertyT_f((int)o, 0x551398b5, 1.0f);
                    t3 = GetPropertyT_f((int)o, 0x6f7f8ef5, 0.5f);
                }
            }
            float f = (float)dt * mult * 0.001f;
            float cl = 0.0f;
            if (cl < f) cl = f;
            if (cl > 1.0f) cl = 1.0f;
            float nx = (mTargetX - px) * cl + px;
            float ny = (mTargetY - py) * cl + py;
            float rx = nx - mTargetX;
            float ry = ny - mTargetY;
            float rlen = sqrtf(rx * rx + ry * ry);
            if (rlen < t2) { nx = mTargetX; ny = mTargetY; }
            if (FUN_008050b0(mWinShine) && b && fF4 && t3 > q && 1.0f >= t3) {
                cSPUISpace_KillSetiEffects(GetRecorderState(), 0x4e79d7d1);
            }
            vc2f(mWinShine, 0x64, nx, ny);
        }

        if (fF6 && mP94) {
            ((G*)mP94)->FUN_00834930(1);
        }
        if (mP88) {
            vc1_s0065_a070(mP88, 0x1c, (int)dt);
        }
        unsigned long long el = ((G*)((char*)this + 0xb8))->Stopwatch_GetElapsed();
        if ((el >> 32) != 0 || (unsigned)el > 1000) {
            ((G*)((char*)this + 0xb8))->Stopwatch_Restart();
        }
        if (mWinLocked) {
            unsigned long long e2 = ((G*)((char*)this + 0xb8))->Stopwatch_GetElapsed();
            if (e2 == 0) {
                if (vci0(mP90, 0x5c) != 0) {
                    int arr[3];
                    arr[0] = 0x1667bac; arr[1] = 0x1667bac; arr[2] = 0x1667bae;
                    int r = vci1(mP90, 0x28, (int)arr);
                    if (GetTimeString(r, 0) != 0) {
                        vc1_s0065_a070(mWinLocked, 0x80, arr[0]);
                    }
                    ((G*)((char*)this + 0xb8))->Stopwatch_Restart();
                    ((G*)this)->FUN_00657ad0(arr[0] != arr[1]);
                    ((G*)arr)->QualifyNameWithGroup();
                }
                else {
                    ((G*)this)->FUN_00657ad0(0);
                }
            }
        }
        if (g_pAppProperties->GetDescription(0xb4daca6a) != 0) {
            ((G*)this)->FUN_00659ec0();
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
    g_sporeVec.resize(n);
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
void SiblingWin::FUN_0065af90(bool active, int)
{
  m17 = active;
  ResourceKey k;
  v3c(&k);
  if (k.a == g_key_1526560.mInstance && k.b == g_key_1526560.mType && k.c == g_key_1526560.mGroup && active) {
    if (g_15f9f40 >= (int)(((int*)g_sporeVec.end - (int*)g_sporeVec.begin)))
      SporepediaVecSetSize(g_15f9f40 + 1);
    cSPUILayout* pNew = ((cSPUILayout**)g_sporeVec.begin)[g_15f9f40];
    g_15f9f40 = g_15f9f40 + 1;
    cSPUILayout* pOld = mpLayout;
    if (pNew != pOld) {
      if (pNew)
        pNew->AddRef();
      mpLayout = pNew;
      if (pOld)
        pOld->Release();
    }
    m1c = true;
  } else {
    void* obj = operator_new_ea(0x18, "Sporepedia", 0, 0, 0, 0);
    cSPUILayout* pNew;
    if (obj)
      pNew = new (obj) cSPUILayout();
    else
      pNew = 0;
    cSPUILayout* pOld = mpLayout;
    if (pNew != pOld) {
      if (pNew)
        pNew->AddRef();
      mpLayout = pNew;
      if (pOld)
        pOld->Release();
    }
    mpLayout->Init(*(EA::ResourceMan::Key*)&k, true, 0x5b598fa);
    m1c = false;
  }
  mpLayout->SetParentWin(mpParent, true, 0x5b598fa);
  mpLayout->SetReloadCallback((void(__cdecl*)(void*, cSPUILayout*, bool))&SetEnabled, this);
  v40();
  if (m54 && m54->GetOwner()) {
    m54->GetOwner()->RemoveWindow(m54);
    if (m54) {
      SiblingWinChild* c = m54;
      m54 = 0;
      c->Release_c1();
    }
  }
  v38(mf4);
}
