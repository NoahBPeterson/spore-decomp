// src/game/SPEditors/SPUIFeedListCategory.cpp -- migrated from slice(s) s00665d30, s00664c90, s00663be0, s00662d70 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIFeedListCategory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "eastl/sort.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
#include <intrin.h>
#include <math.h>
#include <new>
#include "sse_helpers.h"
#include "SP/cSPUIFeedListCategory.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Variant.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPollinator.h"
#include "SP/cPropertyList.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Message.h"
#include "Spui/SPUIHelpers.h"
struct ObjT1;
struct cHud_s00a9_8020 {  // defined in Swarm/SmallFunctions.cpp
    bool IsActive();  // 0x00a98020
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct Rect;
struct Handler {  // defined in Spui/_at_00820000.cpp
    void Reset();  // 0x00829d30
    void Func2(ObjT1*, ObjT1*, ObjT1*, unsigned int);  // 0x00829c50
};
void operator delete[](void*);  // 0x00f47380
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0
struct UIWindowInterface;
bool Contains(UIWindowInterface*, UIWindowInterface*);  // 0x00805150
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" bool IsMouseButtonDown(unsigned int) throw(...);  // 0x008d2fb0
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { ::EA::UTFWin::IWindowMgr* WindowManager(); }  // 0x0067caa0
namespace SP { class cIConfigManager; }
namespace SP { ::SP::cIConfigManager* ConfigManager(); }  // 0x0067dd30

// ---- items of slice s00662d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
// ---- items of slice s00662d70 end

// ---- items of slice s00663be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWindow;
struct cSPUIFeedListCategory;
// The interface AuthManager() returns: more virtual slots than the development build's auth manager class.
namespace SP { namespace Pollen { class IAuthManager {
 public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual unsigned __int64 GetUserEAId();       // slot 16 (+0x40), 0x00606d70
}; }} using ::SP::Pollen::IAuthManager;
namespace SP { namespace Pollen { IAuthManager* AuthManager(); }} using ::SP::Pollen::AuthManager;                      // 0x00607a60
extern "C" SP::cPollinator* Pollinator_0067cb30();  // 0x0067cb30
extern "C" bool FUN_006a0ae0(SP::cPropertyList* pList, unsigned int id, int* pCount, EA::ResourceMan::Key** ppKeys);  // 0x006a0ae0 GetPropertyAsKeyArray
struct FeedItemInit {  // defined in SPEditors/SPUIFeedListItem.cpp
    bool Init(void* pParent, void* pSource, unsigned int configID, void* pCategory, int pFeed);
};
struct FeedItem {
    virtual int  AddRef();       // +0x00
    virtual int  Release();      // +0x04
    char     pad08[8];
    void*    m0c;                // +0x0c
    int      m10;                // +0x10
    bool     m14;                // +0x14
    bool     mChanged;           // +0x15
    char     pad16[2];
    wchar_t* mName;              // +0x18
    char     pad1c[0xc0 - 0x1c];
    bool     mNeedsRefreshing;   // +0xc0
    char     padc1[3];
    int      mGroup;             // +0xc4
    char     padc8[0x134 - 0xc8];
    int      m134;               // +0x134
    char     pad138[0x17c - 0x138];
    int      m17c;               // +0x17c
    char     pad180[0x188 - 0x180];
    int      m188;               // +0x188
    int      m18c;               // +0x18c
    FeedItem();                  // 0x006676f0
    __forceinline bool Init(IWindow* pParent, void* pSource, unsigned int configID, cSPUIFeedListCategory* pCategory,
                            const SP::Feed::FeedDescription* pFeed) {
        return ((FeedItemInit*)this)->Init(pParent, pSource, configID, pCategory, (int)pFeed);   // 0x00669f50
    }
    void FUN_00667690(bool v);    // 0x00667690
    void Update(unsigned int elapsedTimeMS);    // 0x00668550
    float GetTargetHeight() const;              // 0x00c37480 (folded with other float getters)
    void FUN_00666680(int v);    // 0x00666680
};
struct AutoRefCountT {
    FeedItem* mpObject;
    AutoRefCountT() : mpObject(0) {}
    AutoRefCountT(const AutoRefCountT& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountT() { if (mpObject) mpObject->Release(); }
    AutoRefCountT(FeedItem* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline AutoRefCountT& operator=(FeedItem* p) {
        if (p != mpObject) {
            FeedItem* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    AutoRefCountT& operator=(const AutoRefCountT& o) {
        if (o.mpObject != mpObject) {
            if (o.mpObject) o.mpObject->AddRef();
            FeedItem* old = mpObject;
            mpObject = o.mpObject;
            if (old) old->Release();
        }
        return *this;
    }
    FeedItem* operator->() const { return mpObject; }
    operator FeedItem*() const { return mpObject; }
};
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    typedef EA::AutoRefCount<EA::COM::IUnknown32> UnknownRef;
    static UnknownRef* do_copy(const UnknownRef* first, const UnknownRef* last, UnknownRef* result);
};
struct FeedItemVector {
    typedef CopyImpl::UnknownRef UnknownRef;
    AutoRefCountT* mpBegin;
    AutoRefCountT* mpEnd;
    AutoRefCountT* mpCapacity;
    AutoRefCountT* begin() { return mpBegin; }
    AutoRefCountT* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRefCountT& operator[](int i) { return mpBegin[i]; }
    __forceinline void push_back(const AutoRefCountT& value);
    void erase(AutoRefCountT* position)
    {
        if (position + 1 < mpEnd)
            do_copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~AutoRefCountT();
    }
    static __forceinline AutoRefCountT* do_copy(AutoRefCountT* first, AutoRefCountT* last, AutoRefCountT* result) {
        return (AutoRefCountT*)CopyImpl::do_copy((const UnknownRef*)first, (const UnknownRef*)last, (UnknownRef*)result);   // 0x006782c0
    }
};
struct SubscriptionType {
    int          mFeedType;
    unsigned int mConfigID;
};
struct SubscriptionTypeVector {
    SubscriptionType* mpBegin;
    SubscriptionType* mpEnd;
    SubscriptionType* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct IWindow {
    virtual void      v00();                          // 0x00
    virtual int       Release();                      // 0x04
    virtual void      v02();                          // 0x08
    virtual IWindow*  FindWindow(uint32_t id);        // 0x0c
    virtual IWindow*  v04();                          // 0x10
    virtual void      v05();                          // 0x14
    virtual void      v06();                          // 0x18
    virtual void      v07();                          // 0x1c
    virtual void      v08();                          // 0x20
    virtual void      v09();                          // 0x24
    virtual void      SetStateFlag(int, bool);        // 0x28
    virtual void      v11();                          // 0x2c
    virtual void      v12();                          // 0x30
    virtual float*    GetArea();                      // 0x34
    virtual float*    GetRect();                      // 0x38
    virtual void      v15();                          // 0x3c
    virtual void      v16();                          // 0x40
    virtual void      v17();                          // 0x44
    virtual void*     v18(int);                       // 0x48
    virtual void      v19();                          // 0x4c
    virtual void      v20();                          // 0x50
    virtual void      v21();                          // 0x54
    virtual void      v22();                          // 0x58
    virtual void      v23();                          // 0x5c
    virtual void      SetArea(float*);                // 0x60
    virtual void      v25();                          // 0x64
    virtual void      v26();                          // 0x68
    virtual void      v27(void*);                     // 0x6c
    virtual void      v28();                          // 0x70
    virtual void      v29();                          // 0x74
    virtual void      v30();                          // 0x78
    virtual void      SetFlag(int, bool);             // 0x7c
    virtual void      v32();                          // 0x80
    virtual void      v33();                          // 0x84
    virtual void      v34();                          // 0x88
    virtual void      v35();                          // 0x8c
    virtual void      v36();                          // 0x90
    virtual void      v37();                          // 0x94
    virtual void      v38();                          // 0x98
    virtual void      v39();                          // 0x9c
    virtual void      v40();                          // 0xa0
    virtual void      v41();                          // 0xa4
    virtual void      v42();                          // 0xa8
    virtual void      v43();                          // 0xac
    virtual void      v44();                          // 0xb0
    virtual void      v45();                          // 0xb4
    virtual void      v46();                          // 0xb8
    virtual void      v47();                          // 0xbc
    virtual void      v48();                          // 0xc0
    virtual void      v49();                          // 0xc4
    virtual void      v50();                          // 0xc8
    virtual void      v51();                          // 0xcc
    virtual void      v52();                          // 0xd0
    virtual void      v53();                          // 0xd4
    virtual void      v54();                          // 0xd8
    virtual void      v55();                          // 0xdc
    virtual void      v56();                          // 0xe0
    virtual void      v57();                          // 0xe4
    virtual void      v58();                          // 0xe8
    virtual void      v59();                          // 0xec
    virtual void      v60();                          // 0xf0
    virtual void      v61();                          // 0xf4
    virtual void      v62();                          // 0xf8
    virtual void      v63();                          // 0xfc
    virtual void      v64();                          // 0x100
    virtual void      v65();                          // 0x104
    virtual void      AttachProc(void*);              // 0x108
};
struct AudioAT {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual uint32_t Slot20();                        // 0x20
};

struct WindowManager {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual bool SendMsg(IWindow* pSrc, IWindow* pDst, const EA::UTFWin::Message& m, bool bImmediate); // 0x10
    virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08();
    virtual void w09(); virtual void w10(); virtual void w11(); virtual void w12();
    virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16();
    virtual void w17();
    virtual IWindow* GetFocus(int category);          // 0x48
};
struct D4Obj {
};
namespace EA { namespace IO { class IStream; } }
struct FeedNotify { void FUN_00662b00(EA::IO::IStream* p); };            // 0x00662b00 thiscall on m60
struct PredObj { };
extern "C" void* __cdecl GetSystemAT() throw(...);                               // 0x00a206f0
extern "C" void* __cdecl FUN_005c2570(void* p) throw(...);                          // 0x005c2570 interface_cast
void  __stdcall FUN_00662b00(void* p);                        // 0x00662b00
// bases per SP/cSPUIFeedListCategory.h: EA::Messaging::IHandlerRC (+0), EA::UTFWin::IWinProc (+4)
struct IHandlerRC_s0066_3e50 { virtual void v00(); };
struct cSPUIFeedListCategory : IHandlerRC_s0066_3e50, EA::UTFWin::IWinProc {
    char      pad08[0x8];     // +0x08 RefCountVTemplate<int>
    bool      m10;            // +0x10
    char      pad11[3];
    bool      m14;            // +0x14
    bool      m15;            // +0x15
    char      pad16[0x12];
    float     m28, m2c, m30, m34;   // +0x28 Rect
    float     m38, m3c, m40, m44;   // +0x38 Rect
    char      pad48[0x10];
    float     m58;            // +0x58
    float     m5c;            // +0x5c
    void*     m60;            // +0x60
    cSPUILayout* m64;         // +0x64
    IWindow*  m68;            // +0x68
    void*     m6c;            // +0x6c
    IWindow*  m70;            // +0x70
    EA::AutoRefCount<IWindow> m74;   // +0x74
    IWindow*  m78;            // +0x78
    IWindow*  m7c;            // +0x7c
    IWindow*  m80;            // +0x80
    IWindow*  m84;            // +0x84
    FeedItem** m88;           // +0x88 vector begin
    FeedItem** m8c;           // +0x8c vector end
    char      pad90[8];
    bool      m98;            // +0x98
    char      pad99[3];
    bool      m9c;            // +0x9c
    char      pad9d[3];
    SubscriptionTypeVector mSupportedSubscriptionTypes;   // +0xa0
    char      padac[0xc];
    SP::cPropertyList* mpConfig;   // +0xb8
    void*     mbc;            // +0xbc
    uint32_t  mc0, mc4, mc8, mcc;   // +0xc0..0xcc
    bool      mD0;            // +0xd0
    char      padD1[3];
    void*     md4;            // +0xd4

    virtual bool DoMessage(EA::UTFWin::IWindow* w, const EA::UTFWin::Message& m);   // 0x00663be0
    void Shutdown();
    void Update(unsigned int elapsedTimeMS);
    void FUN_00664390(float a, float b, float c, float d);
    void FUN_00664440();
    void Expand(bool expanded);
    void FUN_006644e0(bool b);
    bool FUN_00664550(bool b);
    void FUN_00664580(bool b);
    FeedItem* FUN_00664610(uint32_t idx);
    FeedItem* FUN_00664640(int id);
    FeedItem* FUN_00664680(int id);
    FeedItem* FUN_006646c0(int id);
    bool HandleMessage(uint32_t id, void* msg);
    FeedItemVector& Feeds() { return *reinterpret_cast<FeedItemVector*>(&m88); }
    __declspec(noinline) FeedItem* AddFeed(unsigned int configID, int sortOrder);   // 0x00665410
    void Refresh();                                                                 // 0x00665870
};
static void AssignRef(AutoRefCountT& slot, FeedItem* p) {
    if (p != slot.mpObject) {
        if (p) p->AddRef();
        FeedItem* old = slot.mpObject;
        slot.mpObject = p;
        if (old) old->Release();
    }
}
// ---- items of slice s00663be0 end

// ---- items of slice s00664c90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __stdcall FUN_00601b40(void* pos, void* val);
extern "C" void  FUN_00b2af00(int* a, int* b);
extern "C" void  FUN_006664f0(void* p);
void __fastcall FUN_00669410(FeedItem* item);          // 0x00669410 (thiscall, no stack args)
extern int gVtD;
extern int gVtE;
extern int gVtF;
extern int gVtG;
extern "C" char  GetPropertyAsText(void* obj, int k, void* out) throw(...);
typedef void(__thiscall* FnP)(void*);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
// the vector dtor called on the child list at +0x88 (0x00ae6970)
struct ChildListElemVt { virtual void f0(); virtual void f1(); };
struct ChildListElem { ChildListElemVt* p; };
struct ChildListStore { ChildListElem* begin; ChildListElem* end; };
struct Vec8 {
    void* begin; void* end; void* cap;
    void push_back(void* val);
};
struct VecAutoRef4 {
    void* begin; void* end; void* cap;
    void erase(void* first, void* last);   // 0x00e25bd0
    __declspec(noinline) void FUN_006650c0(void* pos, void* value);
};
struct cSPUIFeedListCategory_s0066_4c90 {
    char  vt[0xc];                     // 0x00
    char  b0c[8];                      // 0x0c..0x13
    char  m14;                         // 0x14
    char  m15;                         // 0x15
    char  pad16[2];
    void* p18; void* p1c; void* p20;   // cString
    char  pad24[0x34];                 // 0x24..0x57
    float f58; float f5c;              // 0x58,0x5c
    void* p60; void* p64; void* p68; void* p6c;
    void* p70; void* p74; void* p78; void* p7c;
    void* p80; void* p84;
    void* childBegin;                  // 0x88
    void* childEnd;                    // 0x8c
    void* childCap;                    // 0x90
    void* p94; void* p98;
    char  m9c;                         // 0x9c
    char  pad9d[3];
    void* pA0; void* pA4; void* pA8;   // vector<pair8>
    void* padAc;                       // 0xac
    char  padB0[4];                    // 0xb0 (padding: pB4 really starts at 0xb4)
    void* pB4;
    void* pB8; void* pBc; void* pC0;
    void* pC4; void* pC8; void* pCc;
    char  mD0;                         // 0xd0
    char  padD1[3];
    void* pD4;

    void* Ctor();
    void  Dtor();
    __declspec(noinline) void  ShutdownChildren();
    __declspec(noinline) void  Populate();  // 0x00665c50 (cSPUIFeedListCategory::Populate)
};
struct CatChild { };
// ---- items of slice s00664c90 end

// ---- items of slice s00665d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj184 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  char padA[5];
  bool b9;
  bool bA;
  void SomeMethod();
  void SetKey(const float* v, int a);
  void GetKey(float* out);
};
struct CFeed {
  char pad00[0x14];
  bool m14;              // +0x14
  char pad15[0x4b];      // 0x15..0x60
  void* m60;             // +0x60
  void* m64;             // +0x64  cSPUILayout*
  float m68, m6c, m70, m74;  // +0x68..+0x78
  char pad78[0xc];       // 0x78..0x84
  bool  m84;             // +0x84
  char pad85[7];         // 0x85..0x8c
  float m8c;             // +0x8c
  void* m90;             // +0x90
  void* m94;             // +0x94
  char pad98[0xc];       // 0x98..0xa4
  void* ma4;             // +0xa4
  void* ma8;             // +0xa8
  char padAC[8];         // 0xac..0xb4
  void* mb4;             // +0xb4
  char padB8[0x5c];      // 0xb8..0x114
  void* m114;            // +0x114
  int m118, m11c, m120, m124;  // +0x118
  char pad128[0x14];     // 0x128..0x13c
  int m13c;              // +0x13c
  char pad140[0x38];     // 0x140..0x178
  int m178;              // +0x178
  int m17c;              // +0x17c
  void* m180;            // +0x180
  Obj184* m184;          // +0x184

  bool IsKnownID() const;
  bool IsKnownState() const;
  void SetDefault(int unused);
  void Teardown();
  void SetIconKey(const float* v);
  float* GetIconKey(float* out);
  void Reserve(int a, int b);
  bool CheckFlag(bool b);
  bool Action(int* p);
};
struct VObj { void** vt; };
typedef void* (__thiscall *FnV0)(void*);
typedef void  (__thiscall *FnV1)(void*);
typedef void  (__thiscall *FnV1p)(void*, void*);
typedef void  (__thiscall *FnV1i)(void*, int);
typedef void  (__thiscall *FnV2i)(void*, int, int);
typedef void* (__thiscall *FnV0i)(void*, int);
typedef bool  (__thiscall *FnVb1i)(void*, int, void**);
typedef bool  (__thiscall *FnVb2i)(void*, int, int, void**);
struct IRef2 { virtual void AddRef(); virtual void Release(); };
struct CFull;
void ReloadCallback(CFull*, void*, char);   // 0x00665d30
void SetRefSlot(void** slot, void* p) {
  if (p != *slot) {
    if (p) ((IRef2*)p)->AddRef();
    void* old = *slot;
    *slot = p;
    if (old) ((IRef2*)old)->Release();
  }
}
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA {
struct PropertyValue {
  bool* GetBool();                                            // 0x0041e920 cProperty::GetBool
};
}  // namespace EA
using EA::PropertyValue;
int g_1527554 = 1095123200;                                         // 0x01527554
static void SetLayoutSlot(void** slot, ::cSPUILayout* p) {
  ::cSPUILayout* cur = (::cSPUILayout*)*slot;
  if (p != cur) {
    if (p) p->AddRef();
    *slot = p;
    if (cur) cur->Release();
  }
}
struct CCat {
  char pad00[0x10];
  bool m10; bool m14; bool m15;
  char pad16[0x4a];      // to 0x60
  void* m60;             // +0x60
  void* m64;             // +0x64
  void* m68;             // +0x68
  void* m6c;             // +0x6c
  char pad70[0x44];      // to 0xb4
  void* mb4;             // +0xb4
  void* mb8;             // +0xb8
  int mbc, mc0, mc4, mc8, mcc;   // +0xbc..+0xcc
  bool Init(void* a, void* b, int c, void* d);   // 0x006661d0
};
void Populate(CFull* self);
void FUN_00805ef0(void* out, void* in);
void* FindWindowByIDF(void* layout, uint32_t id, bool rec);
struct CFull {
  char pad00[0x18];
  int m18;
  char pad1c[0xc];
  float m28, m2c, m30, m34;
  float m38, m3c, m40, m44;
  float m48, m4c, m50, m54;
  float m58;
  char pad5c[4];
  void* m60;
  void* m64;
  void* m68;
  void* m6c;
  void* m70;
  void* m74;
  void* m78;
  void* m7c;
  void* m80;
  void* m84;
  void* m88;
  void* m8c;
  char pad90[0x44];
  void* md4;
};
// ---- items of slice s00665d30 end

// @ 0x00663b80
bool __stdcall FUN_00663b80(int a, int b)
{
    if (!a || !b) return false;
    int x = *(int*)(a + 0xc4);
    int y = *(int*)(b + 0xc4);
    if (x == y) {
        return (*(const wchar_t**)(a + 0x18) && *(const wchar_t**)(b + 0x18) &&
                _wcsicmp(*(const wchar_t**)(a + 0x18), *(const wchar_t**)(b + 0x18)) < 0) ? 1 : 0;
    }
    return x < y;
}




// @ 0x00663be0
bool cSPUIFeedListCategory::DoMessage(EA::UTFWin::IWindow* w, const EA::UTFWin::Message& m)
{
    const int* const args = reinterpret_cast<const int*>(m.mArgs);
    switch (m.mType) {
    case 0x1b:
        if (args[0] == 1 && !mD0) {
            UIWindowInterface* const pNewFocus = (UIWindowInterface*)args[3];
            if (Contains((UIWindowInterface*)m74.get(), pNewFocus)) {
                bool b1 = IsMouseButtonDown(0x3e8);
                bool b2 = IsMouseButtonDown(0x3ea);
                bool b3 = IsMouseButtonDown(0x3e9);
                if (!b1 && !b2 && !b3)
                    mD0 = true;
            }
        }
        break;
    case EA::UTFWin::Message::kTypeMouseWheel:
        if ((IWindow*)m.mDst == m7c || (IWindow*)m.mDst == m80 || (IWindow*)m.mDst == m84)
            ((WindowManager*)SP::WindowManager())->SendMsg(m70, m68, m, false);
        break;
    case 0x1c:
        if (args[0] == 1 && mD0) {
            IWindow* pFocus = ((WindowManager*)SP::WindowManager())->GetFocus(1);
            UIWindowInterface* const pOldFocus = (UIWindowInterface*)args[3];
            if (Contains((UIWindowInterface*)m74.get(), pOldFocus) &&
                !Contains((UIWindowInterface*)m74.get(), (UIWindowInterface*)pFocus))
                mD0 = false;
        }
        break;
    case 0x287259f6:
        switch (args[0]) {
        case SP::cSPUIFeedListCategory::kBtnExpandHeader: {
            m9c = !m9c;
            AudioAT* pAudio = (AudioAT*)GetSystemAT();
            unsigned int time = pAudio ? pAudio->Slot20() : 0;
            RecordEvent2(m9c ? 0x17d58cfa : 0xea0588f8, time);
            if (m80)
                ((IWindow*)FUN_005c2570(&m80))->SetStateFlag(4, m9c);
            break;
        }
        case SP::cSPUIFeedListCategory::kBtnExpand: {
            m9c = !m9c;
            AudioAT* pAudio = (AudioAT*)GetSystemAT();
            unsigned int time = pAudio ? pAudio->Slot20() : 0;
            RecordEvent2(m9c ? 0x17d58cfa : 0xea0588f8, time);
            break;
        }
        default:
            return false;
        }
        if (m60)
            ((FeedNotify*)m60)->FUN_00662b00((EA::IO::IStream*)this);
        return true;
    }
    return false;
}



// @ 0x00663e50
void cSPUIFeedListCategory::Shutdown()
{
    if (md4) {
        ((Handler*)md4)->Reset();
        void* p = md4;
        if (p) { md4 = 0; ((cSPUILayout*)p)->Release(); }
    }
    if (m70) {
        m70->AttachProc(static_cast<EA::UTFWin::IWinProc*>(this));
    }
    if (m64) {
        m64->Shutdown(true);
        cSPUILayout* p = m64;
        if (p) { m64 = 0; p->Release(); }
    }
    if (mbc) {
        void* h = mbc;
        uint32_t a = mc0, b = mc4, c = mc8, d = mcc;
        mbc = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (unsigned int const*)b, c, d);
    }
}



// eases an area towards its target; snaps once every edge is within a pixel and a half
static inline float EaseTo(float from, float to, float t) { return (to - from) * t + from; }

static __forceinline void EaseArea(UIRectangleF& area, const UIRectangleF& to, float t)
{
    area.b = EaseTo(area.b, to.b, t);
    area.t = EaseTo(area.t, to.t, t);
    area.r = EaseTo(area.r, to.r, t);
    area.l = EaseTo(area.l, to.l, t);
    if (fabsf(area.b - to.b) < 1.5f && fabsf(area.t - to.t) < 1.5f && fabsf(area.r - to.r) < 1.5f &&
        fabsf(area.l - to.l) < 1.5f) {
        _ReadWriteBarrier();  // the copy reads the target again
        area = to;
    }
}

// @ 0x00663ef0
void cSPUIFeedListCategory::Update(unsigned int elapsedTimeMS)
{
    if (m7c) {
        float* p = m7c->GetRect();
        float listWidth = p[2] - p[0];
        float currYOffset = m58 + 5.0f;
        int numFeeds = (int)(m8c - m88);
        for (int i = 0; i < numFeeds; ++i) {
            FeedItem* pItem = m88[i];
            pItem->Update(elapsedTimeMS);
            float itemHeight = pItem->GetTargetHeight();
            UIRectangleF itemArea;
            itemArea.l = 0.0f;
            if (m9c) {
                itemArea.t = currYOffset;
                itemArea.r = listWidth;
                itemArea.b = itemHeight + currYOffset;
                if (((CFeed*)pItem)->CheckFlag(false))
                    currYOffset = itemHeight + currYOffset;
            } else {
                itemArea.t = 0.0f;
                itemArea.r = listWidth;
                itemArea.b = m58;
            }
            ((CFeed*)pItem)->SetIconKey(&itemArea.l);
        }
        m5c = currYOffset + 5.0f;
        m7c->SetFlag(1, m9c);
    }
    if (m70) {
        float t = SseClamp01((float)elapsedTimeMS * 0.012f);
        UIRectangleF area;
        ComputeWindowArea((WindowAreaVec4*)&area, (UIWindowInterface*)m70);
        if (area.l != m28 || area.t != m2c || area.r != m30 || area.b != m34) {
            EaseArea(area, *(UIRectangleF*)&m28, t);
            m70->SetArea(&area.l);
        }
    }
    if (m74) {
        float t = SseClamp01((float)elapsedTimeMS * 0.012f);
        UIRectangleF area;
        ComputeWindowArea((WindowAreaVec4*)&area, (UIWindowInterface*)m74.get());
        if (area.l != m38 || area.t != m3c || area.r != m40 || area.b != m44) {
            EaseArea(area, *(UIRectangleF*)&m38, t);
            m74->v27(&area.l);
        }
    }
    if (md4)
        ((cPropLayout*)md4)->Tick();
}



// @ 0x00664390
void cSPUIFeedListCategory::FUN_00664390(float a, float b, float c, float d)
{
    cPropLayout* d4 = (cPropLayout*)md4;
    if (d4 && (d4->mMoved || d4->mPending)) {
        d4->SetRect2((const UIRectangleF *)((char*)this + 0x48), 1);
    } else if (m74) {
        float r[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        m74->SetArea(r);
        float* p = m74->GetRect();
        m38 = p[0];
        m3c = p[1];
        m40 = p[2];
        m44 = p[3];
    }
    m28 = a;
    m2c = b;
    m30 = c;
    m34 = d;
}



// @ 0x00664440
void cSPUIFeedListCategory::FUN_00664440()
{
    int n = (int)((m8c - m88));
    for (int i = 0; i < n; ++i)
        m88[i]->FUN_00667690(1);
}



// @ 0x00664480
void cSPUIFeedListCategory::Expand(bool expanded)
{
    if (expanded == m9c) return;
    m9c = expanded;
    if (m80) {
        IWindow* w = *(IWindow* volatile*)&m80;
        IWindow* btn = w ? w->FindWindow(0x8ed27e7a) : 0;
        ((IWindow*)btn)->SetStateFlag(4, m9c);
    }
    if (m60) ((FeedNotify*)m60)->FUN_00662b00((EA::IO::IStream*)this);
}



// @ 0x006644e0
void cSPUIFeedListCategory::FUN_006644e0(bool b)
{
    if (m78) m78->SetFlag(1, b);
    if (m80) {
        m80->SetFlag(1, b);
        float v;
        if (b) {
            float* p = m80->GetArea();
            v = p[3] - p[1];
        } else {
            v = 0.0f;
        }
        m58 = v;
    }
    if (m84) m84->SetFlag(1, b);
}



// @ 0x00664550
bool cSPUIFeedListCategory::FUN_00664550(bool b)
{
    if (b)
        return m14 && m60 && ((cHud_s00a9_8020*)m60)->IsActive();
    return m14;
}



// @ 0x00664580
void cSPUIFeedListCategory::FUN_00664580(bool b)
{
    m15 = b;
    if (m70) m70->SetFlag(2, m15);
    if (m78) m78->SetFlag(2, m15);
    if (m7c) m7c->SetFlag(2, m15);
    if (m80) m80->SetFlag(2, m15);
    if (m84) m84->SetFlag(2, m15);
}



// @ 0x00664610
FeedItem* cSPUIFeedListCategory::FUN_00664610(uint32_t idx)
{    FeedItem* result = 0;
    if (idx < (uint32_t)((m8c - m88))) {
        _ReadWriteBarrier();
        result = m88[idx];
    }
    return result;}



// @ 0x00664640
FeedItem* cSPUIFeedListCategory::FUN_00664640(int id)
{
    int n = (int)(m8c - m88);
    int i = 0;
    if (i < n) {
        _ReadWriteBarrier();
        do {
            FeedItem* e = m88[i];
            if (e && e->m17c == id) return e;
        } while (++i < n);
    }
    return 0;
}



// @ 0x00664680
FeedItem* cSPUIFeedListCategory::FUN_00664680(int id)
{
    int n = (int)(m8c - m88);
    int i = 0;
    if (i < n) {
        _ReadWriteBarrier();
        do {
            FeedItem* e = m88[i];
            if (e && e->m134 == id) return e;
        } while (++i < n);
    }
    return 0;
}



// @ 0x006646c0
FeedItem* cSPUIFeedListCategory::FUN_006646c0(int id)
{
    int n = (int)(m8c - m88);
    int i = 0;
    if (i < n) {
        _ReadWriteBarrier();
        do {
            FeedItem* e = m88[i];
            if (e && e->m188 == id) return e;
        } while (++i < n);
    }
    return 0;
}



// @ 0x00664700
void __cdecl FUN_00664700(AutoRefCountT* first, AutoRefCountT* last)
{
    struct Cmp {
        bool operator()(const AutoRefCountT& a, const AutoRefCountT& b) const {
            FeedItem* pa = a.mpObject;
            FeedItem* pb = b.mpObject;
            if (!pa || !pb) return false;
            if (pb->mGroup == pa->mGroup) {
                if (!pa->mName || !pb->mName) return false;
                if (_wcsicmp(pa->mName, pb->mName) < 0) return true;
                return false;
            }
            return pa->mGroup < pb->mGroup;
        }
    };
    struct Ref {
        static inline void Assign(AutoRefCountT& dst, FeedItem* pObject) {
            if (pObject != dst.mpObject) {
                FeedItem* const pTemp = dst.mpObject;
                if (pObject) pObject->AddRef();
                dst.mpObject = pObject;
                if (pTemp) pTemp->Release();
            }
        }
    };
    Cmp compare;
    if (first != last) {
        AutoRefCountT* current = first;
        for (++current; current != last; ++current) {
            AutoRefCountT value = *current;
            AutoRefCountT* end = current;
            for (; end != first && compare(value, *(end - 1)); --end)
                Ref::Assign(*end, (end - 1)->mpObject);
            Ref::Assign(*end, value.mpObject);
        }
    }
}



// @ 0x00664800
void __cdecl FUN_00664800(AutoRefCountT* first, AutoRefCountT* last)
{
    struct Cmp {
        bool operator()(const AutoRefCountT& a, const AutoRefCountT& b) const {
            FeedItem* pa = a.mpObject;
            FeedItem* pb = b.mpObject;
            if (!pa || !pb) return false;
            if (pb->mGroup == pa->mGroup) {
                if (!pa->mName || !pb->mName) return false;
                if (_wcsicmp(pa->mName, pb->mName) < 0) return true;
                return false;
            }
            return pa->mGroup < pb->mGroup;
        }
    };
    struct Ref {
        static inline void Assign(AutoRefCountT& dst, FeedItem* pObject) {
            if (pObject != dst.mpObject) {
                FeedItem* const pTemp = dst.mpObject;
                if (pObject) pObject->AddRef();
                dst.mpObject = pObject;
                if (pTemp) pTemp->Release();
            }
        }
    };
    Cmp compare;
    for (AutoRefCountT* current = first; current != last; ++current) {
        AutoRefCountT* end = current;
        AutoRefCountT value = *current;
        for (; compare(value, *(end - 1)); --end)
            Ref::Assign(*end, (end - 1)->mpObject);
        Ref::Assign(*end, value.mpObject);
    }
}



// @ 0x00664960
template <typename T, typename Compare> __declspec(noinline) void promote_heap(T* first, int topPosition, int position, T value, Compare compare)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(first[parentPosition], value);
         parentPosition = (position - 1) >> 1) {
        FeedItem* const pNext = first[parentPosition].mpObject;
        FeedItem* const pPrev = first[position].mpObject;
        if (pNext != pPrev) {
            if (pNext) pNext->AddRef();
            first[position].mpObject = pNext;
            if (pPrev) pPrev->Release();
        }
        position = parentPosition;
    }
    FeedItem* const pNew = value.mpObject;
    FeedItem* const pOld = first[position].mpObject;
    if (pNew != pOld) {
        if (pNew) pNew->AddRef();
        first[position].mpObject = pNew;
        if (pOld) pOld->Release();
    }
}



// @ 0x00664a60
bool cSPUIFeedListCategory::HandleMessage(uint32_t id, void* msg)
{    if (id != 0xb3d53f95) return false;
    if (!msg) return false;
    FeedItem* target = *(FeedItem**)((char*)msg + 0x10);
    if (!target) {
        if (*(unsigned char*)((char*)msg + 0x14) != 0)
            target = FUN_00664680(*(int*)((char*)msg + 0xc));
        else
            target = FUN_00664640(*(int*)((char*)msg + 0xc));
        if (!target) return false;
    }
    struct Local {
        static FeedItem** begin(cSPUIFeedListCategory* c) { return c->m88; }
        static FeedItem** end(cSPUIFeedListCategory* c) { return c->m8c; }
        static FeedItem** find(FeedItem** first, FeedItem** last, FeedItem* val) {
            for (; first != last; ++first)
                if (*first == val)
                    break;
            return first;
        }
    };
    if (Local::find(Local::begin(this), Local::end(this), target) != Local::end(this))
        Expand(true);
    return false;}
struct CFull;
void ReloadCallback(CFull *, void *, char);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct CFull;
void ReloadCallback(CFull *, void *, char);
namespace SP { class cIConfigManager; }
namespace SP { SP::cIConfigManager * ConfigManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
extern "C" char vtbl_IHandlerRC[];


extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014001fc[];
extern "C" unsigned char g_0140020c[];
extern "C" unsigned char g_01400218[];
extern "C" unsigned char g_01400234[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0144934c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00664c90
void* cSPUIFeedListCategory_s0066_4c90::Ctor()
{
    int t1001 = (int)this;
    char* op2 = (char*)t1001 + 4;
    *(volatile int*)(op2) = (int)g_014426a0;
    *(volatile int*)(op2 + 4) = (int)g_0144934c;
    *(volatile int*)(op2 + 8) = (int)g_013ec458;
    int t1004 = 0;
    *(int*)((char*)t1001 + 16) = t1004;
    *(int*)t1001 = (int)g_01400234;
    *(int*)((char*)t1001 + 4) = (int)g_01400218;
    *(int*)((char*)t1001 + 8) = (int)g_0140020c;
    *(int*)((char*)t1001 + 12) = (int)g_014001fc;
    *(unsigned char*)((char*)t1001 + 20) = (unsigned char)((unsigned char)t1004);
    char* op1 = (char*)t1001 + 21;
    *(unsigned char*)op1 = (unsigned char)((unsigned char)t1004);
    *(int*)(op1 + 11) = (int)g_01667bae;
    *(int*)((char*)t1001 + 24) = (int)g_01667bac;
    *(int*)((char*)t1001 + 28) = (int)g_01667bac;
    *(float*)((char*)t1001 + 88) = (float)(float)0;
    *(float*)((char*)t1001 + 92) = (float)(float)0;
    *(int*)((char*)t1001 + 96) = t1004;
    *(int*)((char*)t1001 + 100) = t1004;
    *(int*)((char*)t1001 + 104) = t1004;
    *(int*)((char*)t1001 + 108) = t1004;
    *(int*)((char*)t1001 + 112) = t1004;
    *(int*)((char*)t1001 + 116) = t1004;
    *(int*)((char*)t1001 + 120) = t1004;
    *(int*)((char*)t1001 + 124) = t1004;
    *(int*)((char*)t1001 + 128) = t1004;
    *(int*)((char*)t1001 + 132) = t1004;
    *(int*)((char*)t1001 + 136) = t1004;
    *(int*)((char*)t1001 + 140) = t1004;
    *(int*)((char*)t1001 + 144) = t1004;
    *(unsigned char*)((char*)t1001 + 156) = 1;
    *(int*)((char*)t1001 + 160) = t1004;
    *(int*)((char*)t1001 + 164) = t1004;
    *(int*)((char*)t1001 + 168) = t1004;
    *(int*)((char*)t1001 + 180) = t1004;
    *(int*)((char*)t1001 + 184) = t1004;
    *(int*)((char*)t1001 + 188) = t1004;
    *(int*)((char*)t1001 + 192) = t1004;
    *(int*)((char*)t1001 + 196) = t1004;
    *(int*)((char*)t1001 + 200) = t1004;
    *(int*)((char*)t1001 + 204) = t1004;
    *(unsigned char*)((char*)t1001 + 208) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1001 + 212) = t1004;
    return (void*)t1001;
}
extern "C" char vtbl_cEditorResource[];


// @ 0x00664dc0
void cSPUIFeedListCategory_s0066_4c90::Dtor()
{
    char* p = (char*)this;
    *(void**)(p + 0) = &gVtD;
    *(void**)(p + 4) = &gVtE;
    *(void**)(p + 8) = &gVtF;
    *(void**)(p + 0xc) = &gVtG;
    _ReadWriteBarrier();
    void* a = *(void**)(p + 0xd4);
    if (a) (*(FnP)Vslot(a, 8))(a);
    EA::Messaging::Server* h = *(EA::Messaging::Server**)(p + 0xbc);
    if (h) {
        *(void**)(p + 0xbc) = 0;
        EA::Messaging::IHandler* a = *(EA::Messaging::IHandler**)(p + 0xc0);
        unsigned int const* b = *(unsigned int const**)(p + 0xc4);
        unsigned int c = *(unsigned int*)(p + 0xc8);
        int d = *(int*)(p + 0xcc);
        EA::Messaging::RemoveHandler(h, a, b, c, d);
    }
    a = *(void**)(p + 0xb8); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0xa0); if (a && *(int*)((char*)a - 4) != 0) operator delete[](a);
    ((C_00ae6970*)(p + 0x88))->Run();
    a = *(void**)(p + 0x84); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x80); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x7c); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x78); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x74); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x70); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x6c); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x68); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x64); if (a) (*(FnP)Vslot(a, 8))(a);
    a = *(void**)(p + 0x60); if (a) (*(FnP)Vslot(a, 4))(a);
    { char* b = *(char**)(p + 0x18); int d = *(int*)(p + 0x20) - (int)b; d &= ~1; if (d > 2 && b) operator delete[](b); }
    *(void**)(p + 0xc) = &g_13ec458;
    *(void**)(p + 4) = &vtbl_cEditorResource;
    *(void**)(p + 0) = &g_13eb394;
}


struct AlphabeticalFeedSort {
    static bool Less(const FeedItem* a, const FeedItem* b) {
        if (a && b) {
            if (a->mGroup == b->mGroup) {
                if (a->mName && b->mName) {
                    if (_wcsicmp(a->mName, b->mName) < 0)
                        return true;
                }
                return false;
            }
            return a->mGroup < b->mGroup;
        }
        return false;
    }
    bool operator()(const AutoRefCountT& a, const AutoRefCountT& b) const {
        FeedItem* x = a.mpObject;
        FeedItem* y = b.mpObject;
        if (x && y) {
            if (x->mGroup == y->mGroup)
                return x->mName && y->mName && _wcsicmp(x->mName, y->mName) < 0;
            return x->mGroup < y->mGroup;
        }
        return false;
    }
    bool gt(const AutoRefCountT& b, const AutoRefCountT& a) const {
        FeedItem* x = a.mpObject;
        FeedItem* y = b.mpObject;
        if (x && y) {
            int gy = y->mGroup;
            int gx = x->mGroup;
            if (gx == gy)
                return x->mName && y->mName && _wcsicmp(x->mName, y->mName) < 0;
            return gx < gy;
        }
        return false;
    }
};
extern "C" void FUN_006657f0(AutoRefCountT* first, AutoRefCountT* last, AlphabeticalFeedSort compare);  // 0x006657f0 quick_sort
struct P;                  // defined in SPEditors/MoreSmallFunctions.cpp
struct C { int x; };
void FUN_00665000(P* first, P* last, C compare);                // 0x00665000 make_heap
struct P4 { int v; };
void FUN_00665050(char* first, char* last, P4 compare);         // 0x00665050 sort_heap
__declspec(noinline) void swapT(AutoRefCountT& a, AutoRefCountT& b) {
    AutoRefCountT t(a);
    a = b;
    b = t;
}

// @ 0x00664ad0
void adjust_heap(AutoRefCountT* first, int topPosition, int heapSize, int position,
                 AutoRefCountT value, AlphabeticalFeedSort compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (AlphabeticalFeedSort::Less(first[childPosition].mpObject, first[childPosition - 1].mpObject))
            --childPosition;
        {
            FeedItem* const next = first[childPosition].mpObject;
            FeedItem* const prev = first[position].mpObject;
            if (next != prev) {
                if (next) next->AddRef();
                first[position].mpObject = next;
                if (prev) prev->Release();
            }
        }
        position = childPosition;
    }
    if (childPosition == heapSize) {
        FeedItem* const next = first[childPosition - 1].mpObject;
        FeedItem* const prev = first[position].mpObject;
        if (next != prev) {
            if (next) next->AddRef();
            first[position].mpObject = next;
            if (prev) prev->Release();
        }
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
}

// @ 0x00664f30
AutoRefCountT* PartitionByFeed(AutoRefCountT* first, AutoRefCountT* last,
                               AutoRefCountT pivotValue, AlphabeticalFeedSort& compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue)) ++first;
        --last;
        while (compare.gt(*last, pivotValue)) --last;
        if (first >= last) return first;
        swapT(*first, *last);
    }
}


struct il2c_vc0_s006650c0 {
    virtual void s0();
};
struct il2c_vc1_s006650c0 {
    virtual void s0();
};
struct il2c_vc2_s006650c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s006650c0 {
    virtual void s0();
};
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006650c0 {
    __forceinline void f_s006650c0() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            if ((int)*(int*)((char*)(t1072) - 4) != (int)0) {
                operator delete[]((void *)t1072);
            }
        }
    }
};
// @ 0x006650c0
void VecAutoRef4::FUN_006650c0(void* pos, void* value)
{
    int t1077, t1076;
    int t1005 = (int)this;
    int t1006 = *(int*)((char*)t1005 + 4);
    if (t1006 != *(int*)((char*)t1005 + 8)) {
        int t1009 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1006) {
                t1009 = (int)value + 4;
            }
        }
        if (t1006 != 0) {
            int t1010 = *(int*)((char*)t1006 - 4);
            *(int*)t1006 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s006650c0*)t1010)->s0();
            }
        }
        int t1016 = *(int*)((char*)t1005 + 4);
        ((void(__cdecl*)(...))&FUN_00ac97a0)(pos, (unsigned int)(t1016 + (-4)), t1016);
        int t1021 = *(int*)t1009;
        int t1022 = *(int*)(char*)pos;
        if (t1021 != t1022) {
            if (t1021 != 0) {
                ((il2c_vc1_s006650c0*)t1021)->s0();
            }
            *(int*)(char*)pos = t1021;
            if (t1022 != 0) {
                ((il2c_vc2_s006650c0*)t1022)->s1();
            }
        }
        *(int*)((char*)t1005 + 4) += 4;
        return;
    }
    int t1040 = (t1006 - *(int*)t1005) >> 2;
    if ((unsigned int)t1040 > 0) {
        t1077 = t1040 + t1040;
    } else {
        t1077 = 1;
    }
    if (t1077 != 0) {
        int t1042 = t1077 + t1077;
        int t1043 = t1042 + t1042;
        t1076 = (int)operator new[]((unsigned int)t1043, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1076 = 0;
    }
    int t1047 = *(int*)t1005;
    int t1051 = (int)pos - t1047;
    int t1056 = (int)memcpy((void*)t1076, (const void*)t1047, t1051) + ((t1051 >> 2) * 4);
    if (t1056 != 0) {
        int t1058 = *(int*)(char*)value;
        *(int*)t1056 = t1058;
        if (t1058 != 0) {
            ((il2c_vc3_s006650c0*)t1058)->s0();
        }
    }
    int t1065 = *(int*)((char*)t1005 + 4) - (int)pos;
    int t1066 = t1056 + 4;
    int t1067 = (int)memcpy((void*)t1066, (const void*)pos, t1065);
    int t1071 = t1067 + ((t1065 >> 2) * 4);
    ((il2c_m1_006650c0*)t1005)->f_s006650c0();
    *(int*)t1005 = t1076;
    *(int*)((char*)t1005 + 4) = t1071;
    *(int*)((char*)t1005 + 8) = (int)(((int)(t1076 + (t1077 * 4))));
}


// @ 0x00665210
void partial_sort(AutoRefCountT* first, AutoRefCountT* middle, AutoRefCountT* last, AlphabeticalFeedSort compare)
{
    FUN_00665000((P*)first, (P*)middle, *(C*)&compare);
    for (AutoRefCountT* i = middle; i < last; ++i) {
        if (AlphabeticalFeedSort::Less(i->mpObject, first->mpObject)) {
            AutoRefCountT temp(*i);
            FeedItem* const pNew = first->mpObject;
            FeedItem* const pOld = i->mpObject;
            if (pNew != pOld) {
                if (pNew) pNew->AddRef();
                i->mpObject = pNew;
                if (pOld) pOld->Release();
            }
            adjust_heap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_00665050((char*)first, (char*)middle, *(P4*)&compare);
}


// @ 0x00665330
void Vec8::push_back(void* val)
{
    char* e = (char*)end;
    if (e < (char*)cap) {
        end = e + 8;
        if (e) { *(uint32_t*)e = *(uint32_t*)val; *((uint32_t*)e + 1) = ((uint32_t*)val)[1]; }
        return;
    }
    FUN_00601b40(e, val);
}


__forceinline void FeedItemVector::push_back(const AutoRefCountT& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) AutoRefCountT(value);
    else
        ((VecAutoRef4*)this)->FUN_006650c0(mpEnd, (void*)&value);
}

// The feed type a feed counts as: a feed of the local user is type 8.
static inline int GetSubscriptionType(const SP::Feed::FeedDescription& feed)
{
    int type = feed.mFeedType;
    if (type == 1 && feed.mnAuthorID == AuthManager()->GetUserEAId())
        type = 8;
    return type;
}

typedef eastl::vector<SP::Feed::FeedDescription, eastl::sp_vector_allocator> FeedDescriptions;

static inline bool GetInt32Property(const SP::cPropertyList* pList, unsigned int id, int& result)
{
    const EA::Variant* pValue;
    if (pList && pList->GetProperty(id, &pValue) && pValue->mTypeId == EA::Variant::kTypeInt32) {
        result = *pValue->GetInt();
        return true;
    }
    return false;
}

// @ 0x00665410
FeedItem* cSPUIFeedListCategory::AddFeed(unsigned int configID, int sortOrder)
{
    const int order = sortOrder == -1 ? Feeds().size() : sortOrder;
    AutoRefCountT pItem;
    EA::AutoRefCount<SP::cPropertyList> pItemConfig;
    if (SP::PropertyManager()->GetPropertyList(configID, 0x4e5892eb, pItemConfig.AsPPTypeParam())) {
        int feedType;
        if (GetInt32Property(pItemConfig.mpObject, 0x744717c7, feedType) && feedType > 0) {
            {
                SubscriptionType type;
                type.mFeedType = feedType;
                type.mConfigID = configID;
                ((Vec8*)&mSupportedSubscriptionTypes)->push_back(&type);
            }
            const FeedDescriptions& subscriptions = Pollinator_0067cb30()->mMySubscriptions;
            for (const SP::Feed::FeedDescription *itEnd = subscriptions.mpEnd, *it = subscriptions.mpBegin; it != itEnd; ++it) {
                if (it->mFeedType == feedType) {
                    pItem = new ("UI", 0, 0, 0, 0) FeedItem();
                    pItem->Init(m7c, m6c, configID, this, it);
                    pItem->mGroup = order;
                    Feeds().push_back(pItem);
                }
            }
            const FeedDescriptions& sporecasts = Pollinator_0067cb30()->mMySporecasts;
            for (const SP::Feed::FeedDescription *itEnd = sporecasts.mpEnd, *it = sporecasts.mpBegin; it != itEnd; ++it) {
                if (GetSubscriptionType(*it) == feedType) {
                    pItem = new ("UI", 0, 0, 0, 0) FeedItem();
                    pItem->Init(m7c, m6c, configID, this, it);
                    pItem->mGroup = order;
                    Feeds().push_back(pItem);
                }
            }
        } else {
            pItem = new ("UI", 0, 0, 0, 0) FeedItem();
            void* const pSource = m6c;
            IWindow* const pParent = m7c;
            if (pItem->Init(pParent, pSource, configID, this, 0)) {
                pItem->mGroup = order;
                Feeds().push_back(pItem);
            }
        }
    }
    return pItem;
}


// @ 0x006657a0
void cSPUIFeedListCategory_s0066_4c90::ShutdownChildren()
{
    char* v = (char*)this + 0x88;
    int n = (int)((*(char**)(v + 4) - *(char**)v) >> 2);
    for (int i = 0; i < n; ++i)
        ((CFeed*)(*(void**)(*(int*)v + i * 4)))->Teardown();
    ((VecAutoRef4*)v)->erase(*(void**)v, *(void**)(v + 4));
}


// @ 0x00665870
void cSPUIFeedListCategory::Refresh()
{
    FeedItemVector& feeds = Feeds();
    int numFeeds = feeds.size();
    for (int i = 0; i < numFeeds; ++i) {
        FeedItem* const pItem = feeds[i];
        if (pItem->mNeedsRefreshing)
            FUN_00669410(pItem);
        feeds[i]->mChanged = false;
    }
    if (mSupportedSubscriptionTypes.mpBegin != mSupportedSubscriptionTypes.mpEnd) {
        // The early 0 is a dead store; it only gives the end pointer the first stack slot, as in retail.
        const SP::Feed::FeedDescription* myFeedsEnd = 0;
        const FeedDescriptions& mySubscriptions = Pollinator_0067cb30()->mMySubscriptions;
        const FeedDescriptions& myFeeds = Pollinator_0067cb30()->mMySporecasts;
        const SP::Feed::FeedDescription* first = mySubscriptions.mpBegin;
        const SP::Feed::FeedDescription* const mySubscriptionsEnd = mySubscriptions.mpEnd;
        if (first == mySubscriptionsEnd)
            first = myFeeds.mpBegin;
        // Equal arms: they only keep feedIter a value of its own in the first loop test.
        const SP::Feed::FeedDescription* feedIter;
        if (first)
            feedIter = first;
        else
            feedIter = first;
        myFeedsEnd = myFeeds.mpEnd;
        while (feedIter != myFeedsEnd) {
            int numSupportedSubTypes = mSupportedSubscriptionTypes.size();
            for (int j = 0; j < numSupportedSubTypes; ++j) {
                if (GetSubscriptionType(*feedIter) != mSupportedSubscriptionTypes.mpBegin[j].mFeedType)
                    continue;
                bool bAlreadyExisted = false;
                int numItems = feeds.size();
                for (int i = 0; i < numItems; ++i) {
                    const unsigned int hash = feeds[i]->m134;
                    if (feedIter->GetHash() == hash) {
                        bAlreadyExisted = true;
                        feeds[i]->mChanged = true;
                    }
                }
                if (!bAlreadyExisted) {
                    AutoRefCountT pItem(new ("UI", 0, 0, 0, 0) FeedItem());
                    feeds.push_back(pItem);
                    pItem->Init(m7c, m6c, mSupportedSubscriptionTypes.mpBegin[j].mConfigID, this, feedIter);
                    pItem->mChanged = true;
                    int numKeys = 0;
                    EA::ResourceMan::Key* pKeys = 0;
                    SP::cPropertyList* const pConfig = mpConfig;
                    if (FUN_006a0ae0(pConfig, 0x744717c1, &numKeys, &pKeys)) {
                        for (int k = 0; k < numKeys; ++k) {
                            EA::AutoRefCount<SP::cPropertyList> pItemConfig;
                            if (SP::PropertyManager()->GetPropertyList(*(unsigned int*)&pKeys[k], 0x4e5892eb,
                                                                       pItemConfig.AsPPTypeParam())) {
                                int feedType = 0;
                                const EA::Variant* pValue;
                                if (pItemConfig.mpObject && pItemConfig->GetProperty(0x744717c7, &pValue) &&
                                    pValue->mTypeId == EA::Variant::kTypeInt32)
                                    feedType = *((pValue->mFlags & 0x30) ? (const int*)pValue->mPointer.mpData
                                                                         : &pValue->mInt32);
                                if (mSupportedSubscriptionTypes.mpBegin[j].mFeedType == feedType)
                                    pItem->mGroup = k;
                            }
                        }
                    }
                }
            }
            ++feedIter;
            const SP::Feed::FeedDescription* next;
            if (feedIter == mySubscriptionsEnd)
                next = myFeeds.mpBegin;
            else
                next = feedIter;
            feedIter = next;
        }
    }
    AutoRefCountT* iter = feeds.begin();
    while (iter != Feeds().end()) {
        FeedItem* pItem = iter->mpObject;
        if (((CFeed*)pItem)->IsKnownState() && !pItem->mChanged) {
            ((CFeed*)pItem)->Teardown();
            feeds.erase(iter);
        } else {
            ++iter;
        }
    }
    AlphabeticalFeedSort compare;
    FUN_006657f0(feeds.begin(), Feeds().end(), compare);
}


// @ 0x00665c50
void cSPUIFeedListCategory_s0066_4c90::Populate()
{
    char* p = (char*)this;
    if (!*(void**)(p + 0x7c) || !*(void**)(p + 0xb8)) return;
    SP::cString str;
    if (*(void**)(p + 0x78)) {
        void* pb8 = *(void**)(p + 0xb8);
        if (GetPropertyAsText(pb8, 0x744717c2, &str)) {
            void* obj = *(void**)(p + 0x78);
            void** slot = *(void***)obj + 0x20;
            ((void(__thiscall*)(void*, const wchar_t*))*slot)(obj, str.c_str());
        }
    }
    cSPUIFeedListCategory* self = (cSPUIFeedListCategory*)this;
    int count = 0;
    EA::ResourceMan::Key* pKeys = 0;
    SP::cPropertyList* pConfig = self->mpConfig;
    if (FUN_006a0ae0(pConfig, 0x744717c1, &count, &pKeys)) {
        for (int i = 0; i < count; ++i)
            self->AddFeed(*(unsigned int*)&pKeys[i], i);
    }
    AlphabeticalFeedSort compare;
    FUN_006657f0(self->Feeds().begin(), self->Feeds().end(), compare);
}

// @ 0x00665d30
void ReloadCallback(CFull* self, void* layout, char reload)
{
  if (!reload) {
    VecAutoRef4* v = (VecAutoRef4*)&self->m88;
    int n = (int)(((int)v->end - (int)v->begin) >> 2);
    for (int i = 0; i < n; i++)
      ((CFeed*)((void**)v->begin)[i])->Teardown();
    v->erase(v->begin, v->end);
    if (self->m7c) ((IWindow*)self->m7c)->AttachProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
    if (self->m74) ((IWindow*)self->m74)->AttachProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
    if (self->m80) ((IWindow*)self->m80)->AttachProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
    if (self->m84) ((IWindow*)self->m80)->AttachProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
    if (self->md4) {
      ((Handler*)self->md4)->Reset();
      ((EA::AutoRefCount< ::cSPUILayout>*)&self->md4)->Reset();
    }
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m70)->Reset();
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m74)->Reset();
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m78)->Reset();
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m7c)->Reset();
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m80)->Reset();
    ((EA::AutoRefCount<UIWindowInterface>*)&self->m84)->Reset();
    return;
  }
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m70 = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0xf3c6dc19, true);
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m74 = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0x684be28, true);
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m78 = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0xb3c6efca, true);
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m7c = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0xf3c839e5, true);
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m80 = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0xb3c6efc2, true);
  *(EA::AutoRefCount<UIWindowInterface>*)&self->m84 = (UIWindowInterface*)((cSPUILayout*)self->m64)->FindWindowByID(0xb48e2560, true);
  if (self->m78)
    ((FnV1i)((VObj*)self->m78)->vt[32])(self->m78, self->m18);
  if (self->m70) {
    UIRectangleF rect = *(UIRectangleF*)((UIWindowInterface*)self->m68)->GetArea();
    rect = UIRectangleF(0.0f, 0.0f, rect.r - rect.l, rect.b - rect.t);
    WindowAreaVec4* b = ((UIWindowInterface*)self->m70)->GetArea();
    rect.b = b->w - b->y;
    ((UIWindowInterface*)self->m70)->SetArea((const WindowAreaVec4*)&rect);
    self->m28 = rect.l; self->m2c = rect.t;
    self->m30 = rect.r; self->m34 = rect.b;
  }
  if (self->m74) {
    WindowAreaVec4 out;
    WindowAreaVec4* r = ComputeWindowArea(&out, (UIWindowInterface*)self->m74);
    *(UIRectangleF*)&self->m38 = *(UIRectangleF*)r;
    *(UIRectangleF*)&self->m48 = *(UIRectangleF*)&self->m38;
    ((UIWindowInterface*)self->m74)->AddWinProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
  }
  if (self->m7c)
    ((UIWindowInterface*)self->m7c)->AddWinProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
  if (self->m80) {
    WindowAreaVec4* a = ((UIWindowInterface*)self->m80)->GetRealArea();
    self->m58 = a->w - a->y;
    ((UIWindowInterface*)self->m80)->AddWinProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
  }
  if (self->m84)
    ((UIWindowInterface*)self->m84)->AddWinProc(static_cast<EA::UTFWin::IWinProc*>((cSPUIFeedListCategory*)self));
  cPropLayout* d = new("UI", 0, 0, 0, 0) cPropLayout();
  *(EA::AutoRefCount< ::cSPUILayout>*)&self->md4 = (::cSPUILayout*)d;
  ((::Handler*)self->md4)->Func2((ObjT1*)(self->m74), (ObjT1*)(self->m78), (ObjT1*)(self->m6c), (unsigned int)static_cast<EA::RefCountVTemplate<int>*>((SP::cSPUIFeedListCategory*)self));
  ((cSPUIFeedListCategory_s0066_4c90*)self)->Populate();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s006661d0 {
    virtual void s0();
};
struct il2c_vc1_s006661d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s006661d0 {
    virtual void s0();
};
struct il2c_vc3_s006661d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s006661d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s006661d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc6_s006661d0 {
    virtual void s0();
};
struct il2c_vc7_s006661d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s006661d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
struct il2c_vc9_s006661d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc10_s006661d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s006661d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc12_s006661d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01400244[];
extern "C" unsigned char g_01527554[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x006661d0
bool CCat::Init(void* a, void* b, int c, void* d)
{
    int t1100;
    int v_l12[3];
    int t1001 = (int)a;
    int t1007 = *(int*)&m68;
    if (t1001 != t1007) {
        _ReadWriteBarrier();
        if (t1001 != 0) {
            ((il2c_vc0_s006661d0*)t1001)->s0();
        }
        *(int*)&m68 = t1001;
        if (t1007 != 0) {
            ((il2c_vc1_s006661d0*)t1007)->s1();
        }
    }
    int t1020 = *(int*)&m6c;
    if ((int)b != t1020) {
        if ((int)b != 0) {
            ((il2c_vc2_s006661d0*)b)->s0();
        }
        *(int*)&m6c = (int)b;
        if (t1020 != 0) {
            ((il2c_vc3_s006661d0*)t1020)->s1();
        }
    }
    int t1034 = (int)SP::PropertyManager();
    int t1037 = *(int*)&mb8;
    int t1038 = (int)this + 184;
    if (t1037 != 0) {
        *(int*)t1038 = 0;
        ((il2c_vc4_s006661d0*)t1037)->s1();
    }
    ((il2c_vc5_s006661d0*)t1034)->s11((int)c, 112427585, t1038);
    *(int*)&mb4 = (int)c;
    int* lq1 = (int*)((char*)this + 96);
    int t1052 = *lq1;
    if ((int)d != t1052) {
        if ((int)d != 0) {
            ((il2c_vc6_s006661d0*)d)->s0();
        }
        *(int*)&m60 = (int)d;
        if (t1052 != 0) {
            ((il2c_vc7_s006661d0*)t1052)->s1();
        }
    }
    *(unsigned char*)((char*)this + 20) = (unsigned char)(1);
    *(unsigned char*)((char*)this + 21) = (unsigned char)(1);
    if (((int)((il2c_vc8_s006661d0*)(int)SP::ConfigManager())->s12(98466634)) == 1) {
        int t1076 = *(int*)t1038;
        if (t1076 != 0) {
            if ((unsigned char)((int)((il2c_vc9_s006661d0*)t1076)->s9(104429971, ((int)&a))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)a + 18) == 1) {
                    if (*(unsigned char*)((int)((EA::Variant*)a)->GetBool()) == 0) {
                        return (bool)((unsigned char)false);
                    }
                }
            }
        }
    }
    int t1093 = (int)operator new[](24, (char const *)g_013fa29c, 0, 0, (char const *)0, 0);
    if (t1093 != 0) {
        t1100 = ((int)(int)&((cSPUILayout*)t1093)->cSPUILayout::cSPUILayout());
    } else {
        t1100 = 0;
    }
    int t1101 = *(int*)&m64;
    if (t1100 != t1101) {
        if (t1100 != 0) {
            ((il2c_vc10_s006661d0*)t1100)->s1();
        }
        *(int*)&m64 = t1100;
        if (t1101 != 0) {
            ((il2c_vc11_s006661d0*)t1101)->s2();
        }
    }
    (v_l12[0]) = 1517419385;
    (v_l12[1]) = 84978011;
    (v_l12[2]) = (int)(*(int*)g_01527554);
    ((cSPUILayout*)(*(int*)&m64))->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), true, 95787258);
    ((cSPUILayout*)(*(int*)&m64))->SetParentWin((EA::UTFWin::IWindow *)(*(int*)&m68), true, 95787258);
    ((cSPUILayout*)(*(int*)&m64))->SetReloadCallback((void (__cdecl *)(void *, cSPUILayout *, bool))&ReloadCallback, this);
    ReloadCallback((CFull *)this, (void *)(*(int*)&m64), (char)1);
    int t1133 = (int)FUN_0067dcc0();
    mbc = t1133;
    mc0 = (int)this;
    mc4 = (int)g_01400244;
    mc8 = 1;
    mcc = 0;
    if (t1133 != 0) {
        ((il2c_vc12_s006661d0*)t1133)->s9((int)this, (int)((-1277870187)));
    }
    return (bool)((unsigned char)(unsigned char)(1));
}

