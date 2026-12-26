// Functions near 0x00edef10 whose own source file is not known yet.
#include "types.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

extern "C" void* gpGlobalUI;
extern int   DAT_0148a708[];

struct cSphere {
    char pad00[0x10];
    int  f10;
    int  F3e8a0(int);
    void f45970();
    void f45a80();
    int  F41a10(int);
    int  F3be60(int);
};
#define MGR()  (*(cSphere**)((char*)gpGlobalUI + 0x74))

#define VTP(p)          (*(void***)(p))
#define VC0(p,off)      (((int (__thiscall*)(void*))       VTP(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))   VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP0(p,off)     (((void*(__thiscall*)(void*))     VTP(p)[(off)/4])((void*)(p)))
#define VCP1(p,off,a)   (((void*(__thiscall*)(void*,int)) VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VCP2(p,off,a,b) (((void*(__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP3(p,off,a,b,c) (((void*(__thiscall*)(void*,int,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(int)(c)))
#define VCP2F(p,off,a,b,f) (((void*(__thiscall*)(void*,int,int,float))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(float)(f)))

extern "C" int FindWindowByID(void*, int, int);
extern "C" int FUN_00eece20(int);
extern "C" int FUN_00efc520();
extern "C" int FUN_00f078a0();
extern "C" int FUN_00f3e8a0(int, int);
extern "C" int FUN_00f26440(void*, int);
extern "C" int FUN_00f28c10(void*, int);
extern "C" void* SP_WindowManager(); // 0x0067caa0
extern "C" void* SP_MessageServer(); // 0x0067dcc0
extern "C" void* SP_PropertyManager(); // 0x0067de30
extern "C" int  SP_GetPropertyAsFloatArray(void*, int, void*, void*); // 0x006a08b0
extern "C" void SPUIHelpers_RemoveWindowCallback(void*, void*);
extern "C" void SPUIHelpers_CreateCallbackWinProc(void*, void*, int, int, void*);
extern "C" void SPUIHelpers_SetDrawableImage(void*, int, int, int);
extern "C" void* EA_UTFWin_MultiHeapObject_operator_new(int);   // 0x0080fee0 (equiv t2)
namespace SP { class cGameModeManager; cGameModeManager* GameModeManager(); }   // 0x00b3d320
extern "C" void* FUN_00b1de80(); // 0x00b1de80
extern "C" void  FUN_00ed39a0(int); // 0x00ed39a0
extern "C" void  FUN_00edce20(int); // 0x00edce20
extern "C" void  FUN_00644b10(void*); // 0x00644b10
extern "C" void  FUN_00644b60(void*); // 0x00644b60
extern "C" void  SP_cSPUIAssetBrowser_AdvancedLaunch(void*); // 0x0064a990
extern "C" int   FNVHash(int, int, int); // 0x00932e80

extern int DAT_015ac654;
extern int DAT_0148a720[];
extern int DAT_0148a754[];
extern int DAT_0148a764[];
extern int DAT_0148a774[];
extern unsigned DAT_0148a734;
extern unsigned DAT_0148a760;
extern unsigned DAT_0148a770;
extern unsigned DAT_0148a788;

struct Key3 { int h0, h4, h8; };

extern "C" void* FUN_00f473a0(int, const char*, int, int, int, int);  // 0x00f473a0
extern "C" void* __fastcall FUN_005c66a0(void*);                      // 0x005c66a0 constructor: this in ecx, no stack arguments
extern "C" void* FUN_005c64e0(void*);                                // 0x005c64e0
extern "C" void* FUN_005c6810(void*, Key3*, int, int);               // 0x005c6810
extern "C" void* __fastcall FUN_00ece990(void*);                      // 0x00ece990 constructor: this in ecx, no stack arguments
extern "C" char  FUN_008068d0(void*, int, int);                      // 0x008068d0
extern "C" int   FUN_00edcec0(int*, int*, unsigned*);                // 0x00edcec0
extern "C" void  FUN_00edcf60(void*, float);                         // 0x00edcf60
extern "C" int   FUN_0040cf10(void*, int, float*);                   // 0x0040cf10
extern "C" int   FUN_00881ae0(long long, wchar_t*, int);             // 0x00881ae0
extern "C" int   FUN_00b5b800();                                     // 0x00b5b800
extern "C" void  FUN_0064a990(void*);                                // 0x0064a990
extern "C" void  FUN_005f2290(void*, int);                           // 0x005f2290
extern "C" void  FUN_00ecd990(void*, float);                         // 0x00ecd990

struct VHide { void f00edd440(float*, float*); };
struct Viso   { bool F26440(int); int F28c10(int); };
struct Sub    { void F72b0(); };

struct Ed {
    char pad[0x14];
    int  m14;
    int  m18;
    char pad2[0x300 - 0x1c];
    int& Get14() { return m14; }
    int  F070(int);
    void F090(int);
    void FEF10();
    void F410();
    void F4C0();
    void F510();
    void* FE10(int*, int, int);
    bool FEA0(float*, float*);
    void FBF0(int*);
};

// @ 0x00edf240
void __fastcall f00edf240(int* self)
{
    int sel = *(int*)((char*)self + 0x24);
    if (sel == 0)
        return;
    void* p;
    void* w = *(void**)((char*)self + 0x18);
    if (w != 0)
        p = VCP2(w, 0xf0, sel, 1);
    else
        p = 0;
    *(int*)((char*)self + 0x24) = 0;
    if (p != 0) {
        void* q = VCP1(p, 0xc, 0x8ed27e7a);
        if (q != 0)
            VC2(q, 0x28, 4, 0);
    }
    void* r = VCP2(p, 0xf0, 0x742be58, 1);
    if (r != 0)
        VC2(r, 0x7c, 1, 0);
}

void __cdecl f00edf2c0(int p1, int p2);
bool __cdecl f00edf370(int p1, int* p2, int p3);
void __cdecl f00edf3c0(int p1, int p2, char flag);

struct LitMgr { char pad[4]; void* GetWorldMainWindow(); };

static __declspec(noinline) void __cdecl f00edf2c0_edi(int p14, int p1, int p2)
{
    volatile int* vp1 = &p1;
    volatile int* vp2 = &p2;
    for (unsigned i = 0; i < 2; ++i) {
        f00edf2c0(*vp1, *vp2);
        f00edf2c0(p14, p14 + (int)i);
    }
}

bool __cdecl f00edf370(int p1, int* p2, int p3);

void __cdecl f00edf3c0(int p1, int p2, char flag);

bool __cdecl f00edfce0(void* obj, int* p2);

bool __cdecl f00edfd30(char* p1, char* p2);

#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
// ---- types of the behavior palette ----
namespace EA { namespace Hash { unsigned int FNV1_String8(const char* s, unsigned int seed, int charCase); } }   // 0x00932e80
struct UIWindowInterface;
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);   // 0x008068d0
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* operator new(size_t, void* p) { return p; }
#endif
int* __fastcall FUN_00ece990(int*);          // 0x00ece990
namespace SP {
// The body of 0x0040cf10 (SPCastingManager.cpp) is here as well: with it in view cl knows that it keeps no address of the result.
// @ 0x0040cf10  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, unsigned int propertyID, float& result)  // 0x0040cf10
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        result = *property->GetFloat();
        return true;
    }
    return false;
}
class cPaletteObject66a0 {                   // SP::cSPPaletteItem
public:
    cPaletteObject66a0();                    // 0x005c66a0
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
    char pad04[0x50];
};
class Ed1880Ext { public: bool Init_005c6810(const EA::ResourceMan::Key& key, int index, unsigned int thumbnailGroup); };   // 0x005c6810
struct PaletteOwner {
    virtual ~PaletteOwner();
    int mRefCount;
    int Release()                            // as in RefCounted_s005c_6340 (_at_005c0000.cpp)
    {
        const int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
struct PaletteUnknown { virtual int AddRef(); virtual int Release(); };
class cPaletteFilter {                       // SP::cSPPaletteInfo
public:
    cPaletteFilter();                        // 0x005c64e0
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
    int mField4;
    PaletteOwner* mpOwner;                   // +0x08
    void* mpA;                               // +0x0c
    PaletteUnknown* mpC;                     // +0x10
    void* mpB;                               // +0x14
    short mShort18;                          // +0x18
    char pad1c[0x18];
    template <class T> static __forceinline void Clear(T*& ref) { if (ref) { T* const old = ref; ref = 0; old->Release(); } }
};
}
struct TerrainMgr { int Fn2(); };                                       // 0x00b1de80
struct C_00ecd990 { void Set(float); };                                 // 0x00ecd990
struct ObjCE20_s00edce20 { void f(int); };                              // 0x00edce20
struct cSPPaletteSwatch_s005f_2290 { void FUN_005f2290(bool); };        // 0x005f2290
class PaletteWindow {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual PaletteWindow* v10();                          // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool on);               // +0x7c
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual PaletteWindow* FindWindowByID(u32 id, bool recurse);   // +0xf0
};
class PaletteItemUI {                        // SP::cISPPaletteItemUI
public:
    virtual void v00();
    virtual void Init(SP::cPaletteObject66a0* item, PaletteWindow* window, PaletteWindow* parent, SP::cPaletteFilter* info);   // +0x04
};
class SwatchItemUI {                         // 0x6c bytes, constructed by 0x00ece990
public:
    virtual void v00();
    virtual int AddRef();
    char pad04[0x20];
    PaletteItemUI mItemUI;                   // +0x24
    char pad28[0x24];
    cSPPaletteSwatch_s005f_2290* mSwatch;    // +0x4c
    char pad50[0x1c];
};
struct cBehaviorUI_00edf510 {
    char  pad00[0x14];
    SwatchItemUI* mSwatchItem;               // +0x14
    PaletteWindow* mWindow;                  // +0x18
};

// @ 0x00edf510
void Ed::F510()
{
    cBehaviorUI_00edf510* const self = (cBehaviorUI_00edf510*)this;
    if (self->mSwatchItem == 0 && self->mWindow != 0) {
        PaletteWindow* const window = self->mWindow->FindWindowByID(0x792e8a8, true);
        if (window != 0) {
            SetWindowDrawableImage((UIWindowInterface*)window, 0, -1);

            void* memory = operator new[](sizeof(SP::cPaletteObject66a0), "UI/cScenarioEditModeBehaviorUI/PaletteItem", 0, 0, 0, 0);
            EA::AutoRefCount<SP::cPaletteObject66a0> item(memory ? new (memory) SP::cPaletteObject66a0 : 0);
            const EA::ResourceMan::Key key(EA::Hash::FNV1_String8("BehaviorUIObject", 0x811c9dc5, 1), 0xb1b104, 0xd87454e6);
            if (((SP::Ed1880Ext*)item.get())->Init_005c6810(key, 0, 0)) {
                memory = operator new[](sizeof(SwatchItemUI), "UI/cScenarioEditModeBehaviorUI/SwatchItemUI", 0, 0, 0, 0);
                self->mSwatchItem = memory ? (SwatchItemUI*)FUN_00ece990((int*)memory) : 0;
                self->mSwatchItem->AddRef();

                memory = operator new[](sizeof(SP::cPaletteFilter), "UI/cScenarioEditModeBehaviorUI/PaletteInfo", 0, 0, 0, 0);
                EA::AutoRefCount<SP::cPaletteFilter> info(memory ? new (memory) SP::cPaletteFilter : 0);
                SP::cPaletteFilter::Clear(info->mpOwner);
                SP::cPaletteFilter::Clear(info->mpC);
                info->mShort18 = 0x268a;

                window->SetFlag(0x10, true);
                self->mSwatchItem->mItemUI.Init(item.get(), window, window->v10(), info.get());
                self->mSwatchItem->mSwatch->FUN_005f2290(false);

                const SP::cPropertyList* const tuning = (const SP::cPropertyList*)((TerrainMgr*)SP::GameModeManager())->Fn2();
                float height = 1.0f;
                SP::GetFloatProperty(tuning, 0xa25ab8e0, height);
                ((C_00ecd990*)self->mSwatchItem)->Set(height);
                ((ObjCE20_s00edce20*)self)->f(0);
            }
        }
    }
}

// @ 0x00edfda0
extern "C" bool __declspec(noinline) __cdecl f00edfda0(int* p1, int* p2) throw(...)
{
    bool diff = (*p1 != *p2);
    if (diff) {
        MGR()->f45970();
        *p1 = *p2;
        MGR()->f45a80();
    }
    return diff;
}

// @ 0x00edfd70
extern "C" bool __cdecl f00edfd70(int p1, u32 p2, int p3, u32* p4) throw(...)
{
    bool r = false;
    if (p2 < *p4)
        r = f00edfda0((int*)p1, (int*)(p3 + p2 * 4));
    return r;
}

union FlagWord {
    unsigned mBits;
    struct {
        unsigned mB0 : 1;
        unsigned mB1 : 1;
        unsigned mB2 : 1;
        unsigned mB3 : 1;
        unsigned mB4 : 1;
    };
};

unsigned __fastcall f00edfde0(int self);

void __fastcall f00edfec0(int self);

struct Host { char pad[0x18]; void FB30(int, int, char, int); };
extern char g_host_15ac6f0[];
struct LaunchBlock {
    int  id;           // +0x00
    int  gameMode;     // +0x04
    int  m08, m0c;
    char b10, b11, b12, b13, b14; char p15[3];
    int  m18, m1c, m20;
    char b24; char p25[3];
    int  m28;
    char b2c; char p2d[3];
    int  m30, m34, m38, m3c, m40, m44;
};

void __cdecl f00edfcc0(int p1, int p2, int p3, int p4);

struct Data {
    char pad[8];
    int  f45970(); int f45a80();
    int  m00f27670(); int m00f253e0();
};

struct RecBody { void m00ed39a0(int); };
#define RECBODY()  (*(RecBody**)((char*)*(void**)((char*)gpGlobalUI + 0x14) + 0x14))
extern "C" int FUN_00f27670(void*);
extern "C" int FUN_00f253e0(void*);

bool __cdecl f00edfa30(int index, float* out, char* lowClipped, char* highClipped, int propId);

bool __cdecl f00edf730(float value, int* outIndex, int* outLow, int* outHigh, int propId);

void __cdecl f00edf2c0(int p1, int p2);

struct Win { char pad[4]; void* FindWindowByID(int, int); };

struct BehaviorUI {
    char  pad00[0x14];
    void* m14;        // +0x14  swatch item
    void* m18;        // +0x18  palette window
    char  pad1c[4];
    int   m20;        // +0x20  owner/game-object id
    int   m24;        // +0x24  selected item id
};
struct SwatchItem {
    char  pad00[0x24];
    void* m24;        // +0x24  embedded cSPPaletteItemUI vtable
    char  pad28[0x24];
    void* m4c;        // +0x4c
};
struct PaletteInfo {
    char  pad00[8];
    void* m08;        // +0x08
    char  pad0c[4];
    void* m10;        // +0x10
    char  pad14[4];
    u16   m18;        // +0x18
};

void __cdecl f00edf830(void* wnd, float value, char a, char b, int propId, void* text);

namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct Win {
    void FindWindowByID();   // 0x008105b0 (equiv t2)
};
}
