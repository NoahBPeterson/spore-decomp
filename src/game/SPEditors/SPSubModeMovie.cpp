// src/game/SPEditors/SPSubModeMovie.cpp -- migrated from slice(s) s00f06d40, s00f05ee0, s00f05110, s00f04140, s00df5670, s00df47b0, s0063d9e0, s0063caf0, s0063ba50, s0063aa90 by tools/migrate/rewrite.py
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
// Object file: SPEditors/SPSubModeMovie.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_13f5b98[];
extern "C" char g_148b840[];
extern "C" char g_148b850[];
extern "C" char g_148b858[];
extern "C" char g_148b864[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "EA/Stopwatch.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "SP/cSPPlayModeSubModeDance.h"
#include "SP/cSPPlayModeUI.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "SP/cEditorYouTubeAuthenticationMessage.h"
#include "SP/cEditorYouTubeVideoUploadMessage.h"
#include "cSPVector4.h"
#include <string.h>
#include <stdio.h>
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorUI.h"
#include "EA/DateTime/DateTime.h"
#include "SP/cIMovieSystem.h"
#include "SP/cSPPlayModeSubModePhoto.h"
#include "SP/cPropertyList.h"
#include "cSPVector3.h"
#include "SP/cGameInfo.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include <math.h>
#include "SP/cPlayModeTokenTranslator.h"
#include "EA/LimitStopwatch.h"
#include <xmmintrin.h>
#include <intrin.h>
using SP::cString;
using SP::cStarRecord;
using SP::cGameInfo;
using EA::Stopwatch;
#include "EA/COM/IRefCount.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/cUIHints.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWinProc.h"
using EA::UTFWin::IWindow;
namespace eastl {
template <> __declspec(noalias) basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t*, const wchar_t*);
}
#include "SP/cGameTimeManager.h"
#include "SP/cIConfigManager.h"
#include "EA/Messaging/Server.h"
#include "SP/PropertyHelpers.h"
#include "EA/Messaging/HandlerHelpers.h"
struct BasicString8;
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
void ** CopyRefPtrRange(void **, void **, void **);
bool CreateDirectoryPath(wchar_t const *);
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using EA::LimitStopwatch;
// ---- definitions elsewhere in src/game
struct BasicString8;
BasicString8* StrSprintf(BasicString8* dest, char const* fmt, ...);          // 0x00472fe0
namespace eastl {
template <class T> class basic_string_s005f_8fe0 { public: basic_string_s005f_8fe0* append_sprintf(const T* fmt, ...); };  // 0x005f9450
struct allocator_s0060_7800;
template <class T, class A> class basic_string_s0060_7800 { public: unsigned int find(const T* p, unsigned int pos) const; };  // 0x00608340
}
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0*, unsigned int, bool&);  // 0x00407190
struct cAtomicRefPtr { void* mpObject; ~cAtomicRefPtr(); };                     // 0x00576620
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
namespace SP { class cTextureInstance; }
// reference-counted object (atomic count at +8)
struct AtomicRefCounted {
    void* mpVtbl;
    uint32_t mField4;
    volatile long mnRefCount;                                   // +0x08
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release() {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};

// intrusive pointer to a texture instance
struct TextureRefPtr {
  SP::cTextureInstance* mp;
  TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
  TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
  ~TextureRefPtr() { if (mp) counted()->Release(); }
  TextureRefPtr& operator=(const TextureRefPtr& x) {
    if (x.mp != mp) {
      AtomicRefCounted* const old = counted();
      if (x.mp) x.counted()->AddRef();
      mp = x.mp;
      if (old) old->Release();
    }
    return *this;
  }
  AtomicRefCounted* counted() const { return reinterpret_cast<AtomicRefCounted*>(mp); }
  static void* operator new(size_t, void* place) throw() { return place; }
};
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace mig_s0042e860 {
struct AtomicPtr_s0042e860;                   // the same intrusive pointer
AtomicPtr_s0042e860* CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* resultEnd);   // 0x0042eb20
}

struct RefPtrVec {
  TextureRefPtr* mpBegin;
  TextureRefPtr* mpEnd;
  TextureRefPtr* mpCapacity;
  uint32_t       mAllocator;
  void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
  void push_back(const TextureRefPtr& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) TextureRefPtr(value);
    else
      DoInsertValue(mpEnd, value);
  }
};

// 0x00425a80 (matched in SPBake/SPSkinnerPaintRender.cpp); its body is visible to push_back's callers.
// This copy is not verified against retail.
__declspec(noinline) inline void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value) {
  if (mpEnd != mpCapacity) {
    const TextureRefPtr* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    new (mpEnd) TextureRefPtr(*(mpEnd - 1));
    typedef mig_s0042e860::AtomicPtr_s0042e860 AtomicPtr;
    mig_s0042e860::CopyAssignAtomicBackward(reinterpret_cast<AtomicPtr*>(position), reinterpret_cast<AtomicPtr*>(mpEnd - 1),
                                            reinterpret_cast<AtomicPtr*>(mpEnd));
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = mpEnd - mpBegin;
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    TextureRefPtr* const pNewData = nNewSize ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, nNewSize * sizeof(TextureRefPtr), 4, 0)) : 0;
    TextureRefPtr* pNewEnd = (position - mpBegin) + static_cast<TextureRefPtr*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
    new (pNewEnd) TextureRefPtr(value);
    ++pNewEnd;
    pNewEnd = (mpEnd - position) + static_cast<TextureRefPtr*>(memcpy(pNewEnd, position, (char*)mpEnd - (char*)position));
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
namespace SP { struct RefCountedAt8; struct PtrVec { RefCountedAt8** erase(RefCountedAt8**); }; }  // 0x00760c40
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow*, EA::UTFWin::IModalWindowCallback*, bool); }  // 0x008099a0
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace SP { class cHintManager; cHintManager* HintManager(); }                // 0x0067cac0
namespace SP { class cStringTokenTranslator; extern cStringTokenTranslator* gTokenTranslator; }  // 0x015f7cf4
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }          // 0x015fd918
extern const wchar_t kEmptyString16[];                                          // 0x013ec468
extern wchar_t gEmptyString16[];                                                // 0x01667bac
extern void* gpGlobalUI;                                                        // 0x016c7aa4
namespace s00f04140_ns {
namespace eastl_s4140 { template <class T> struct basic_string_s00f0_4140; }
namespace Simulator { struct cScenarioYouTube {
    void FUN_00f04140(const eastl_s4140::basic_string_s00f0_4140<char>*);
    void FUN_00f041a0(); void FUN_00f043d0(); void FUN_00f044d0(); }; }
}
struct WString {  // defined in SPGonzago/_at_00420000.cpp
    WString& Erase(unsigned int, unsigned int);  // 0x004228e0
};
namespace SP {
struct cSPPlayModeUI_s0063_54c0 {  // defined in SPEditors/SPPlayModeUI.cpp
    void ShowYouTubeLoginDialog();  // 0x006360e0
    void HideYouTubeLoginDialog();  // 0x00636260
}; }
namespace SP {
class cDirectPropertyList { public:  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
struct VecBase {  // defined in SPEngine/SPGraphicsMaterialManager.cpp
    void DestroyRange(void**, void**);  // 0x0070f520
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct UI_s00f0_31a0 {  // defined in SPEditors/_at_00f00000.cpp
    void f04070(char);  // 0x00f04070
    void f03de0();  // 0x00f03de0
    void f03e90();  // 0x00f03e90
    void f03fc0(int);  // 0x00f03fc0
    void f03e20();  // 0x00f03e20
    void f03e40();  // 0x00f03e40
    void f03fa0();  // 0x00f03fa0
    void f03d20();  // 0x00f03d20
    void f03d50();  // 0x00f03d50
    void f040e0(int);  // 0x00f040e0
};
struct cSPPlayModeUI_s0063_4490 {  // defined in SPEditors/SPPlayModeUI.cpp
    void ShowEditor();  // 0x00635380
    void SetTagField(unsigned int);  // 0x006353e0
    void SetPrompt(unsigned int);  // 0x00635310
    void EnableEditorButtons(unsigned int, unsigned int);  // 0x00635350
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace SP {
struct cSPPlayModeUI_s0063_7f80 {  // defined in SPEditors/SPPlayModeUI.cpp
    void ShowMovieSavedDialogCustom();  // 0x00638430
}; }
struct SPUIMainWin {  // defined in Spui/SPUIMainWin.cpp
    void OnKeyDown();  // 0x008143a0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
extern "C" int Sprintf16(short*, wchar_t const*, ...) throw(...);  // 0x009399c0
struct F4;
struct UIWindowInterface;
void SetWindowRotation(UIWindowInterface*, F4 const*);  // 0x00808230
struct KeyRef6;
struct Res6;
bool SP_SaveNamedResource(KeyRef6*, wchar_t const*, Res6*);  // 0x006b4010
namespace SP { class cPropertyList; }
namespace eastl { class allocator; }
namespace SP { bool GetPropertyAsString8(SP::cPropertyList const*, unsigned int, eastl::basic_string<char, eastl::allocator>*); }  // 0x006a13b0
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
void DestroyConnectingDialog(bool);  // 0x0063c060
wchar_t const* FindLastOf(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*);  // 0x005728f0
namespace EA { namespace Process { bool OpenBrowser(wchar_t const*, bool); } }  // 0x00935fb0
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080
void CreateConnectingDialog();  // 0x0063bc70
int GetRecorderState();  // 0x00435e90
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char*, unsigned int, wchar_t const*, int); } }  // 0x0093cf10
void UpdateMouseFocus(int);  // 0x00804f50
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
using EA::COM::IRefCount;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// unnamed retail callees and globals (address in the comment)
extern char g15247b0[], g15247bc[], g15247c8[], g15247d4[], g15247f8[], g1524804[], g152481c[];

// ---- items of slice s0063aa90 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline cUIHints* Hints() { return (cUIHints*)SP::HintManager(); }  // 0x0067CAC0
class cSPPlayModeUI {
public:
    void SetUIGroupVisible(uint32_t id, bool visible);                  // 0x00635760
    void SetEnabled(uint32_t id, bool enabled);                         // 0x00634EF0
    bool SendVideoURLInfoToServer();                                    // 0x00637C90
    void FUN_00634af0();                                                // 0x00634AF0
    void EnableEditorButtons(bool v, int a);                                   // 0x00635350
    void FUN_006353e0(bool v);                                          // 0x006353E0
    void FUN_00635380();                                                // 0x00635380
    public: void EnablePhotoViewerButton(bool);  // 0x00636320
    public: void HideMovieSavedDialogCustom();  // 0x006364a0
};
struct cConfigMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual int GetValue(uint32_t id); };   // +0x30
struct cSaveArea { virtual void v0(); virtual void v1(); virtual void v2(); virtual int GetType();   // +0xc
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void* GetData(); };                                         // +0x28
class cSPPlayModeSubModeMovie {
public:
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
    virtual void v11(uint32_t id);                                      // +0x2c
    bool OnKeyDown(int key, int mods);
    void FUN_0063b760();
    void SetState2();
    void SetState4();
    void SetState5();
    void SetState6();
    int GetYTPrompt();
    void CheckServer();
    void SetStateB();
    bool FUN_0063b950();                                                // 0x0063B950
    bool FUN_0063b9a0();                                                // 0x0063B9A0
    void FUN_0063b9f0(bool v);

    char pad04[0x34 - 4];
    SP::cSPPlayModeUI* RealUI() { return (SP::cSPPlayModeUI*)mUI; }
    cSPPlayModeUI* mUI;                                                 // +0x34
    char pad38[0x22c1 - 0x38];
    bool mFlag22c1;                                                     // +0x22c1
    char pad22c2[0x22e4 - 0x22c2];
    int mState;                                                         // +0x22e4
};
extern "C" __declspec(noinline) bool __cdecl GetYTPrompt();   // 0x0063b890
struct cDialog2 : EA::UTFWin::IWinProc {
    bool Init();
    char pad[0x28];
    cSPUILayout mLayout;                                                // +0x2c
};
namespace {
struct cConnectingDialog {
    void SetDialogText(int state);
    char pad[0x2c];
    cSPUILayout mLayout;                                                // +0x2c
};
}
// ---- items of slice s0063aa90 end

// ---- items of slice s0063ba50 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float gRotationSpeed = -4.1887903f;   // 0x013FA9C8 (-4.18879f)
extern const char* const gFmtMsg;      // 0x01524438
extern const char* const gFmtMsgNoArg; // 0x0152443C
const wchar_t* gYTPropName = L"ytlogin";   // 0x01524440
extern char gMsgA[], gMsgB[];   // 0x0152481C, 0x015247A4
extern "C" const wchar_t g_13f5c04[];    // 0x013F5C04
static const char gFmtS[] = "%s";       // 0x013F5B98
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
void* operator new(size_t size, int align, const char* name, void* alloc);   // 0x009512D0
inline void* operator new(size_t, void* p) { return p; }
namespace eastl {
extern wchar_t gEmptyString16[2];   // 0x01667BAC
}
namespace eastl {
template <typename T> struct EmptyStr;
}
namespace eastl {
template <> struct EmptyStr<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}
namespace eastl {
template <> struct EmptyStr<char>    { static char*    Get() { return (char*)gEmptyString16; } };
}
namespace eastl {
struct allocator_s0063_ba50 {
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0063_ba50>
class basic_string_s0063_ba50 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    __forceinline basic_string_s0063_ba50()   // reads mpBegin back, as EASTL does: cl unrolls the array constructor only for a loop that loads
    {
        mpBegin = EmptyStr<T>::Get();
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s0063_ba50() { DeallocateSelf(); }
    const T* c_str() const { return mpBegin; }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
};
}
namespace eastl {
typedef basic_string_s0063_ba50<char> string;
}
namespace eastl {
typedef basic_string_s0063_ba50<wchar_t> string16_s0063_ba50;
}
namespace EA {
 eastl::string16_s0063_ba50 ConvertToString16(const char* p, int length = -1);   // 0x0093C5A0
}
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
template <class T>
struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    AutoRef& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct cSPVector4_s0063_ba50 { float x, y, z, w; cSPVector4_s0063_ba50(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
void  BeginModal(EA::UTFWin::IWindow* w, int a, int b);         // 0x008099A0 (cdecl)
struct IWinProc {
    virtual int AddRef(); virtual int Release();
    virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
    virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
};
struct ISerializable { virtual int s0(); virtual int s1(); };
struct CustomWinProc : IWinProc, ISerializable {
    int mRefCount;
    CustomWinProc() : mRefCount(0) {}
};
struct cConnectingDialog_s0063_ba50 : CustomWinProc {   // 0x38 bytes
    AutoRef<EA::UTFWin::IWindow> mpWindow;   // +0xC
    float mStartTime;            // +0x10
    float mTimeout;              // +0x14
    bool mEndConnecting;         // +0x18
    bool mEndConnected;          // +0x19
    cSPVector4_s0063_ba50 mRotation;        // +0x1C
    cSPUILayout mLayout;         // +0x2C

    __forceinline void SetDialogText(int a) { ((cConnectingDialog*)this)->SetDialogText(a); }   // 0x0063B640
    void Show(int a);
    bool SetWindow(EA::UTFWin::IWindow* w);
    void HandleResults(bool b);
    void End(bool b);
    bool Update(void* p);
    __forceinline bool Init() { return ((cDialog2*)this)->Init(); }   // 0x0063B5C0
    cConnectingDialog_s0063_ba50() : mTimeout(2.5f), mEndConnecting(false), mEndConnected(false), mRotation(0.0f, 0.0f, 1.0f, 0.0f) { }
    bool HandleUIMessage(void* a, void* msg);
    virtual bool Slot32(void* a);
};
struct cUIMessage { EA::UTFWin::IWindow* mpSource; uint32_t pad; uint32_t mType; };
struct cGlobalText { uint32_t pad0[6]; const wchar_t* mpTitle; const wchar_t* mpBody; uint32_t pad1[5]; const wchar_t* mpError; };
static __forceinline cGlobalText* GlobalText() { return (cGlobalText*)SP::gTokenTranslator; }
struct cSPPlayModeUI_s0063_ba50 {
    void EnableEditorButtons(int a, int b);                // 0x00635350
    void FUN_006353e0(int a);                       // 0x006353e0
    void FUN_00635380();                            // 0x00635380
    void SetEnabled(uint32_t id, bool on);          // 0x00634EF0
    void ShowYouTubeLoginDialog();                  // 0x006360E0
    void SetYTPrompt(bool b);                       // 0x00635310
    void SetUIGroupVisible(uint32_t id, bool on);   // 0x00635760
};
struct IPropertyList : IRefCounted {};
struct IPropertyManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual bool GetPropertyList(uint32_t instanceId, uint32_t groupId, IPropertyList** out);   // +0x2C
};
extern "C" void Decrypt(eastl::string* src, eastl::string* dst) throw(...);    // 0x0060BF00 (cdecl)
struct ILocale { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
                 virtual const eastl::string16_s0063_ba50& GetLanguage(); };   // +0x14
extern "C" ILocale* StatusDisplay() throw(...);                                // 0x0067DE40
bool StrEq(const eastl::string16_s0063_ba50& a, const wchar_t* b);   // 0x006AB760 (cdecl)
extern "C" void* GetDefaultAllocator_009512c0() throw(...);   // 0x009512C0
extern AutoRef<cConnectingDialog_s0063_ba50> gConnectingDialog;   // 0x015F8A70
struct cSPPlayModeSubModeBase { virtual ~cSPPlayModeSubModeBase() {} virtual void b1() = 0; uint32_t pad[4]; };
struct IHandler { virtual ~IHandler() {} virtual int h1() = 0; };
struct cRecordInfo { uint32_t mWidth, mHeight; float mFPS, mTime, mQuality; bool mAudio, mExcludeUI, mb32;
    cRecordInfo() : mWidth(320), mHeight(240), mFPS(15.0f), mTime(0.0f), mQuality(0.8f), mAudio(true), mExcludeUI(false), mb32(true) {} };
struct cAutoHandler {
    uint32_t a, b, c, d, e;
    cAutoHandler() : a(0), b(0), c(0), d(0), e(0) {}
    ~cAutoHandler()
    {
        if (a) {
            uint32_t ta = a, tb = b, tc = c, td = d, te = e;
            a = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)ta, (EA::Messaging::IHandler *)tb, (const unsigned int *)tc, td, te);
        }
    }
};
struct cSPPlayModeSubModeMovie_s0063_ba50 : cSPPlayModeSubModeBase, IHandler {
    uint32_t mpMovieSystem;                  // +0x18
    cRecordInfo mRecordInfo;                 // +0x1C
    cSPPlayModeUI_s0063_ba50* mUI;                      // +0x34
    char mCurrFilename[260];                 // +0x38
    char mCurrPathname[260];                 // +0x13C
    eastl::string16_s0063_ba50 mTableA[260];            // +0x240
    eastl::string16_s0063_ba50 mTableB[260];            // +0x1280
    bool mRecording;                         // +0x22C0
    bool mRecordingIndicator;                // +0x22C1
    uint32_t mIndicatorTimer;                // +0x22C4
    uint32_t pad22c8[2];
    cAutoHandler mAutoMessages;              // +0x22D0
    int mDialogInProgress;                   // +0x22E4
    AutoRef<IRefCounted> pmb;                // +0x22E8
    eastl::string mYTAuthToken;              // +0x22EC
    eastl::string mYTUsername;               // +0x22FC
    eastl::string16_s0063_ba50 mYTVideoURL;             // +0x230C
    bool mRegisterSuccess, mRegisterCheckComplete, mDoRegisterCheck, mLoginSuccess, mLoginCheckComplete;   // +0x231C
    bool mDoLoginCheck, mVideoUploadSuccess, mDoVideoUpload, mVideoUploadComplete, mEnableYouTubeVideoUpload;
    uint32_t mYTStatusCode;                  // +0x2328
    eastl::string mYTStatusMessage;          // +0x232C
    eastl::string16_s0063_ba50 mYTErrorMessage;         // +0x233C
    eastl::string mYTPassword;               // +0x234C
    bool mbYTPrompt;                         // +0x235C
    bool mb235d, mb235e;

    cSPPlayModeSubModeMovie_s0063_ba50();
    virtual ~cSPPlayModeSubModeMovie_s0063_ba50();
    void Shutdown();  // 0x0063bb90 (cSPPlayModeSubModeMovie::Shutdown)
    static void SetUpYouTubeErrorMessage(int kind);  // 0x0063bc10 (cSPPlayModeSubModeMovie::SetUpYouTubeErrorMessage)
    static void ShowLoginToYouTubeDialog();  // 0x0063bd50 (cSPPlayModeSubModeMovie::ShowLoginToYouTubeDialog)
    static void ShowYouTubeUploadVideoDialog();  // 0x0063be00 (cSPPlayModeSubModeMovie::ShowYouTubeUploadVideoDialog)
    void ShowYouTubeLoginDialog();
    static bool IsLocaleEnglish();  // 0x0063c0a0 (cSPPlayModeSubModeMovie::IsLocaleEnglish)
    void SetStatusText(bool withArg, int arg);
    void ShowMovieSavedDialog();  // 0x0063c640 (cSPPlayModeSubModeMovie::ShowMovieSavedDialog)
    void LoadYouTubeCredentials();
    void OnMovieRecorded();
};
struct cEditorYouTubeAuthenticationMessage {   // 0x34
    eastl::string mUsername;
    eastl::string mPassword;
    eastl::string mSource;
    bool mCheckRegistration;
    ~cEditorYouTubeAuthenticationMessage();
};
struct cEditorYouTubeVideoUploadMessage {   // 0x6c
    eastl::string mUsername;
    eastl::string mClienID;
    eastl::string mAuthenticationToken;
    eastl::string mDeveloperKey;
    eastl::string mVideoFilename;
    uint32_t mVideoKey[3];
    eastl::string mXMLRequest;
    ~cEditorYouTubeVideoUploadMessage();
};
struct ISaveArea { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
                   virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
                   virtual const wchar_t* GetPath(); };   // +0x28
struct IMovieSystem { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
                      virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
                      virtual void s10(); virtual void s11(); virtual void s12();
                      virtual int GetMovieName(); };  // +0x34
// ---- items of slice s0063ba50 end

// ---- items of slice s0063caf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IPropList {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual bool GetProp(uint32_t id, void** out);   // +0x24
};
static __forceinline IPropList* AppPropertyList() { return (IPropList*)SP::sAppProperties; }
extern const wchar_t gDflt13fe144[] = L"***";   // 0x013FE144
extern const wchar_t gFmt13fe12c[] = L" %s";    // 0x013FE12C
extern const uint32_t gMsgTable[12] = { 0x5493aeb, 0x55e5212, 0x55e8be4, 0x44db12e, 0x5b96086, 0x5b98f52, 0x5bd6378, 0x5dd52c7, 0x5d2c5c0, 0x62ff413, 0x62ff415, 0x62ff414 };   // 0x013FF09C
extern void* gCalloutWhere;                                          // 0x0152481C
extern "C" const wchar_t kSlash[];   // 0x013FA030
extern char* gRecordingStopped;                       // 0x0152443C
struct IWindow_s0063_caf0;
struct IOther;
struct IControl;
struct cSPEditorUI_s0063_caf0;
void operator delete(void* p);   // 0x00F47380
namespace eastl {
extern char    gEmptyString8[1];
}
namespace eastl {
template <typename T> struct EmptyStr_s0063_caf0;
}
namespace eastl {
template <> struct EmptyStr_s0063_caf0<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}
namespace eastl {
template <> struct EmptyStr_s0063_caf0<char>    { static char*    Get() { return gEmptyString8; } };
}
namespace eastl {
template <typename T>
struct allocator_s0063_caf0 {
    void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0063_caf0<T> >
class basic_string_s0063_caf0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    basic_string_s0063_caf0() : mpBegin(EmptyStr_s0063_caf0<T>::Get()), mpEnd(EmptyStr_s0063_caf0<T>::Get()), mpCapacity(EmptyStr_s0063_caf0<T>::Get() + 1) {}
    ~basic_string_s0063_caf0() { DeallocateSelf(); }
    const T* c_str() const { return mpBegin; }
    BasicString8* Str() { return (BasicString8*)this; }
    eastl::string16* Wide() { return (eastl::string16*)this; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin); }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
};
}
namespace eastl {
typedef basic_string_s0063_caf0<char> string_s0063_caf0;
}
namespace eastl {
typedef basic_string_s0063_caf0<wchar_t> string16_s0063_caf0;
}
namespace EA {
eastl::string16_s0063_caf0 ConvertToString16_s0063_caf0(const char* p, int length = -1);   // 0x0093C5A0
}
namespace EA {
eastl::string16_s0063_caf0 ConvertToString16_s0063_caf0(const eastl::string_s0063_caf0& s);           // 0x0093C6D0
}
struct cAppModeEditorBase_s0063_caf0 {
    char pad78[0x78];
    cSPEditorUI_s0063_caf0* mpEditorUI;        // +0x78
    char pad7c[0x358 - 0x7c];
    void* mPaintPaletteObject;      // +0x358
};
struct cSPEditorUI_s0063_caf0 {
    char pad[0x14];
    void EnableUIButton(uint32_t id, bool b);     // 0x005DC610
    IWindow_s0063_caf0* FindWindowByID(uint32_t id);         // 0x005DC310
};
struct cSPUILayout_s0063_caf0 {
    char pad[0x18];
    bool IsVisible();                                         // 0x00810070
    IWindow_s0063_caf0* FindWindowByID(uint32_t id, bool recurse);       // 0x008105B0
    void Shutdown(bool b);                                    // 0x00811AD0
};
struct IOther {
virtual void o00();
virtual void o01();
virtual void o02();
virtual void o03();
virtual void o04();
virtual void o05();
virtual void o06();
virtual void o07();
virtual void o08();
virtual void o09();
virtual void o10();
virtual void o11();
virtual void o12();
virtual void o13();
virtual void o14();
virtual void o15();
virtual void o16();
virtual void o17();
virtual void o18();
virtual void o19();
virtual void o20();
virtual void o21();
virtual void o22();
virtual void o23();
virtual void o24();
virtual void o25();
virtual void o26();
virtual void o27();
virtual void o28();
virtual void o29();
virtual void o30();
virtual void o31();
virtual void o32();
virtual void o33();
virtual void o34();
virtual void o35();
virtual void o36();
virtual void o37();
virtual void o38();
virtual void o39();
virtual void o40();
virtual void o41();
virtual void o42();
virtual void o43();
virtual void o44();
virtual void o45();
virtual void o46();
virtual void o47();
virtual void o48();
virtual void o49();
virtual void o50();
virtual void o51();
virtual void o52();
virtual void o53();
virtual void o54();
    virtual void Attach(IWindow_s0063_caf0* p);              // +0xDC
};
struct IWindow_s0063_caf0 {
    virtual void v00();
    virtual int Release();                                    // +0x04
    virtual void v02();
    virtual IControl* v03(uint32_t id);                       // +0x0C
    virtual IOther* GetOther();                               // +0x10
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
    virtual uint8_t v10();                                    // +0x28
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual const wchar_t* GetText();                         // +0x3C
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
    virtual void SetFlag(int flag, int on);                   // +0x7C
    virtual void SetCaption(const wchar_t* text);             // +0x80
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54(IWindow_s0063_caf0* p);
    virtual void v55(IWindow_s0063_caf0* p);                             // +0xDC
};
struct IControl {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
    virtual void SetMode(int a, int b);                       // +0x28
};
struct cSPPlayModeUI_s0063_caf0 {
    char pad0[0xC];
    cAppModeEditorBase_s0063_caf0* mpEditor;       // +0x0C
    void* mpPlayMode;                   // +0x10
    cSPUILayout_s0063_caf0 mLayout;                // +0x14
    cSPUILayout_s0063_caf0 mCameraControlsLayout;  // +0x2C
    bool mbLayoutInit;                  // +0x44
    char pad45[0x64 - 0x45];
    IWindow_s0063_caf0* mpMovieSavedDialog;        // +0x64

    IWindow_s0063_caf0* FindPlayModeUIWindow(uint32_t id);               // 0x00634DC0
    void SetUIGroupVisible(uint32_t id, bool on);             // 0x00635760
    void EnablePhotoViewerButton(bool b);                     // 0x00636320
    void HideMovieSavedDialogCustom();                        // 0x006364A0
    bool DoMessageInternal(uint32_t a, void* msg);            // 0x00636560
    bool Shutdown();                                          // 0x006373E0
    void SetYTUsername(const eastl::string_s0063_caf0& s);               // 0x006374B0
    void SetYTPassword(const eastl::string_s0063_caf0& s);               // 0x00637510
    void GetEditorText(uint32_t id, eastl::string_s0063_caf0* out);      // 0x006377D0
    void GetYTUsername(eastl::string_s0063_caf0* out);                   // 0x00637800
    void GetYTPassword(eastl::string_s0063_caf0* out);                   // 0x00637830
    void ShowSendEmailDialog();                               // 0x00637860
    void SendVideoURLInfoToServer();                          // 0x00637C90
    void ResetSendEmailWindow();                              // 0x00635520
    void HideYouTubeLoginDialog();                            // 0x00636260
};
struct cEditorYouTubeAuthenticationMessage_s0063_caf0 {   // 0x34
    eastl::string_s0063_caf0 mUsername;
    eastl::string_s0063_caf0 mPassword;
    eastl::string_s0063_caf0 mSource;
    bool mCheckRegistration;
    ~cEditorYouTubeAuthenticationMessage_s0063_caf0();
};
struct cProp {
    char pad12[0x12]; short mType;
    __forceinline char* GetBool() { return (char*)((EA::Variant*)this)->GetBool(); }        // 0x0041E920
    uint32_t* GetUInt();    // 0x0041EA00
    float* GetFloat();      // 0x0041EA70
};
struct IPropList_s0063_caf0 {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual bool GetProp(uint32_t id, void** out);   // +0x24
    __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }                // 0x006A25A0 (non-virtual, ret 4)
};
static __forceinline IPropList_s0063_caf0* AppProperties() { return (IPropList_s0063_caf0*)SP::sAppProperties; }
struct IMovieSystem_s0063_caf0 {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
virtual void m11();
    virtual bool IsRecording();                                      // +0x30
};
struct IConfigMgr_s0063_caf0 {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
    virtual int GetValue(uint32_t id);                               // +0x30
};
struct IAuthManager_s0063_caf0 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
    virtual bool v24();                                              // +0x24
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
    virtual void v44();                                              // +0x44
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
    virtual bool v58();                                              // +0x58
};
struct IApp15e4ef0 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
    virtual void v58();                                              // +0x58
};
extern IApp15e4ef0* gApp15e4ef0;   // 0x015E4EF0
struct cMovieUI : cSPPlayModeUI_s0063_caf0 {
    void SetYTPrompt(bool b);                  // 0x00635310
    bool FUN_00634b00();                       // 0x00634B00
    void ShowSendEmail(void* p);               // 0x00637860 (ret 4)
};
struct cTextTable {   // *0x015F7CF4
    char pad0[0x18];
    const wchar_t* m18;
    const wchar_t* m1c;
    char pad20[0x30 - 0x20];
    const wchar_t* m30;
    char pad34[0x58 - 0x34];
    const wchar_t* m58;
};
static __forceinline cTextTable* TextTable() { return (cTextTable*)SP::gTokenTranslator; }
namespace SP {
}
struct SubModeParams { char pad[0x1c]; cMovieUI* mUI; };
struct cMsg;
struct cSPPlayModeSubModeMovie_s0063_caf0;
struct cSubModeBase {
    char pad[0x18];
    __forceinline void Init(SubModeParams* p) { ((SP::cSPPlayModeSubModeBase*)this)->SP::cSPPlayModeSubModeBase::Init((SP::SubModeParams_t*)p); }   // 0x0063B270 (non-virtual call, ret 4)
};
struct cSPPlayModeSubModeMovie_s0063_caf0 : cSubModeBase {
    IMovieSystem_s0063_caf0* mMovieSystem;     // +0x18
    uint32_t mWidth;                // +0x1C
    uint32_t mHeight;               // +0x20
    float mFPS;                     // +0x24
    float mTime;                    // +0x28
    float mQuality;                 // +0x2C
    bool mAudio;                    // +0x30
    char pad31[3];
    cMovieUI* mUI;                  // +0x34
    char mCurrFilename[260];        // +0x38
    char mCurrPathname[260];        // +0x13C
    eastl::string16_s0063_caf0 mTableA[260];   // +0x240
    eastl::string16_s0063_caf0 mTableB[260];   // +0x1280
    bool mb22c0;                    // +0x22C0
    bool mb22c1;                    // +0x22C1
    char pad22c2[0x22c8 - 0x22c2];
    uint32_t mField22c8;            // +0x22C8
    uint32_t mField22cc;            // +0x22CC
    EA::Messaging::Server* mAutoServer;    // +0x22D0
    void* mAutoHandler;             // +0x22D4
    const uint32_t* mAutoTable;     // +0x22D8
    uint32_t mAutoCount;            // +0x22DC
    uint32_t mAutoE;                // +0x22E0
    int mDialogInProgress;          // +0x22E4
    char pad22e8[0x22fc - 0x22e8];
    uint32_t mField22fc;            // +0x22FC
    char pad2300[0x231c - 0x2300];
    bool mb231c;                    // +0x231C
    bool mb231d;                    // +0x231D
    bool mb231e;                    // +0x231E
    bool mb231f;                    // +0x231F
    bool mb2320;                    // +0x2320
    bool mb2321;                    // +0x2321
    char pad2322[0x234c - 0x2322];
    uint32_t mField234c;            // +0x234C
    char pad2350[0x235d - 0x2350];
    bool mb235d;
    bool mb235e;

    void CheckYouTubeRegistration();   // 0x0063CED0
    void FUN_0063cf90();               // 0x0063CF90
    void FUN_0063caf0(SubModeParams* p);
    __declspec(noinline) void FUN_0063cd30();
    void ConstructYouTubeVideoUploadXMLRequest(eastl::string_s0063_caf0* out);   // 0x0063D050
    static bool ConstructVideoURL(eastl::string16_s0063_caf0* in, eastl::string16_s0063_caf0* out);   // 0x0063D170
    __forceinline void FUN_0063b760() { ((::cSPPlayModeSubModeMovie*)this)->FUN_0063b760(); }  // 0x0063b760
    void ToggleRecordingIndicator(char b);          // 0x0063D910
    void LoadYouTubeCredentials();     // 0x0063C7F0
    void OnMovieRecorded();            // 0x0063C8F0
    void ShowMovieSavedDialog();       // 0x0063C640
    void ShowYouTubeLoginDialog();     // 0x0063BEC0
    void SetStateB();                  // 0x0063B910
    static __forceinline bool GetYTPrompt() { return ::GetYTPrompt(); }  // 0x0063B890
};
struct cStrObj { char pad[0xc]; const char* mStr; };
struct cMsg { uint32_t f00, f04, f08, f0c, f10, f14, f18, f1c, f20; };
extern char gKey15247e0_s0063_caf0[12], gKey15247ec_s0063_caf0[12];
static __forceinline void CalloutMessageBox(void* where, const void* key) { FUN_00809db0(where, key); }  // 0x00809DB0
namespace SP { class cAchievementsController { public: void AutoTest(unsigned int, int); }; }
extern "C" SP::cAchievementsController* GetController_00675250() throw(...);                              // 0x00675250 (returns the global; no arguments)
struct cAppPropsX { char pad[0x3c]; struct { char pad[0x118]; int f118; }* p3c; };
namespace eastl { struct string16_s00d18860 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    string16_s00d18860() : mpBegin(eastl::gEmptyString16), mpEnd(eastl::gEmptyString16), mpCapacity(eastl::gEmptyString16 + 1) {}
    ~string16_s00d18860() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete(mpBegin); }
    string16_s00d18860 substr(uint32_t pos, uint32_t n) const;                 // 0x00453D20 (thiscall, hidden return, ret 12)
    void assign(const wchar_t* b, const wchar_t* e);               // 0x00423650 (thiscall, ret 8)
    string16_s00d18860& operator=(const string16_s00d18860& o) { if (&o != this) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(o.mpBegin, o.mpEnd); return *this; }
}; } using ::eastl::string16_s00d18860;
static inline uint32_t StrLenB16(const wchar_t* p) { const wchar_t* p1 = p + 1; const wchar_t* q = p; while (*q++) {} return (uint32_t)(q - p1); }
static inline const uint32_t& MinRef(const uint32_t& a, const uint32_t& b) { return (b > a) ? a : b; }
struct cMovieHandler {   // IHandler subobject at movie+0x14: offsets are movie offsets minus 0x14
    void* mVptr;
    char pad04[0x20 - 4];
    cMovieUI* mUI;                  // +0x20
    char pad24[0x22d0 - 0x24];
    int mState;                     // +0x22D0
    char pad22d4[0x22d8 - 0x22d4];
    eastl::string_s0063_caf0 mAuthToken;       // +0x22D8
    eastl::string_s0063_caf0 mUsername;        // +0x22E8
    string16_s00d18860 mURL;                    // +0x22F8
    bool mb2308, mb2309, mb230a, mb230b, mb230c, mb230d, mb230e, mb230f, mb2310;
    char pad2311[3];
    uint32_t mStatusCode;           // +0x2314
    eastl::string_s0063_caf0 mStatusMsg;       // +0x2318
    char pad2328[0x2349 - 0x2328];
    bool mb2349, mb234a;

    cSPPlayModeSubModeMovie_s0063_caf0* Movie() { return (cSPPlayModeSubModeMovie_s0063_caf0*)((char*)this - 0x14); }
    bool HandleMessage(uint32_t id, cMsg* msg);   // 0x0063D2F0
};
struct IAudioSystem {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual uint32_t v8();                            // +0x20
};
extern "C" IAudioSystem* GetSystemAT() throw(...);                          // 0x00A206F0
static __forceinline bool GetTyped(IPropList_s0063_caf0* pl, uint32_t id, short type, void** out)
{
    return pl->GetProp(id, out) && ((cProp*)*out)->mType == type;
}
#define CLOSE_DIALOG do { mState = 0; Hints()->SetEnabled(1, 1); return true; } while (0)
// ---- items of slice s0063caf0 end

// ---- items of slice s0063d9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_1524444;   // 0x01524444
struct IWindow_s0063_d9e0;
struct IOther_s0063_d9e0;
struct cSPEditorUI_s0063_d9e0;
namespace eastl {
template <typename T> struct EmptyStr_s0063_d9e0;
}
namespace eastl {
template <> struct EmptyStr_s0063_d9e0<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}
namespace eastl {
template <> struct EmptyStr_s0063_d9e0<char>    { static char*    Get() { return gEmptyString8; } };
}
namespace eastl {
template <typename T>
class allocator_s0063_d9e0 { public:
    void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0063_d9e0<T> >
class basic_string_s0063_d9e0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    basic_string_s0063_d9e0() : mpBegin(EmptyStr_s0063_d9e0<T>::Get()), mpEnd(EmptyStr_s0063_d9e0<T>::Get()), mpCapacity(EmptyStr_s0063_d9e0<T>::Get() + 1) {}
    ~basic_string_s0063_d9e0() { DeallocateSelf(); }
    const T* c_str() const { return mpBegin; }
    BasicString8* Str() { return (BasicString8*)this; }
    eastl::string16* Wide() { return (eastl::string16*)this; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin); }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
};
}
namespace eastl {
typedef basic_string_s0063_d9e0<char> string_s0063_d9e0;
}
namespace eastl {
typedef basic_string_s0063_d9e0<wchar_t> string16_s0063_d9e0;
}
namespace EA {
eastl::string16_s0063_d9e0 ConvertToString16_s0063_d9e0(const char* p, int length = -1);   // 0x0093C5A0
}
namespace EA {
eastl::string16_s0063_d9e0 ConvertToString16_s0063_d9e0(const eastl::string_s0063_d9e0& s);           // 0x0093C6D0
}
struct cAppModeEditorBase_s0063_d9e0 {
    char pad78[0x78];
    cSPEditorUI_s0063_d9e0* mpEditorUI;        // +0x78
    char pad7c[0x358 - 0x7c];
    void* mPaintPaletteObject;      // +0x358
};
struct cSPEditorUI_s0063_d9e0 {
    char pad[0x14];
    void EnableUIButton(uint32_t id, bool b);     // 0x005DC610
    IWindow_s0063_d9e0* FindWindowByID(uint32_t id);         // 0x005DC310
};
class cSPUILayout_s0063_d9e0 { public:
    char pad[0x18];
    bool IsVisible();                                         // 0x00810070
    IWindow_s0063_d9e0* FindWindowByID(uint32_t id, bool recurse);       // 0x008105B0
    void Shutdown(bool b);                                    // 0x00811AD0
};
struct IOther_s0063_d9e0 {
virtual void o00();
virtual void o01();
virtual void o02();
virtual void o03();
virtual void o04();
virtual void o05();
virtual void o06();
virtual void o07();
virtual void o08();
virtual void o09();
virtual void o10();
virtual void o11();
virtual void o12();
virtual void o13();
virtual void o14();
virtual void o15();
virtual void o16();
virtual void o17();
virtual void o18();
virtual void o19();
virtual void o20();
virtual void o21();
virtual void o22();
virtual void o23();
virtual void o24();
virtual void o25();
virtual void o26();
virtual void o27();
virtual void o28();
virtual void o29();
virtual void o30();
virtual void o31();
virtual void o32();
virtual void o33();
virtual void o34();
virtual void o35();
virtual void o36();
virtual void o37();
virtual void o38();
virtual void o39();
virtual void o40();
virtual void o41();
virtual void o42();
virtual void o43();
virtual void o44();
virtual void o45();
virtual void o46();
virtual void o47();
virtual void o48();
virtual void o49();
virtual void o50();
virtual void o51();
virtual void o52();
virtual void o53();
virtual void o54();
    virtual void Attach(IWindow_s0063_d9e0* p);              // +0xDC
};
struct IWindow_s0063_d9e0 {
    virtual void v00();
    virtual int Release();                                    // +0x04
    virtual void v02();
    virtual IControl* v03(uint32_t id);                       // +0x0C
    virtual IOther_s0063_d9e0* GetOther();                               // +0x10
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
    virtual uint8_t v10();                                    // +0x28
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual const wchar_t* GetText();                         // +0x3C
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
    virtual void SetFlag(int flag, int on);                   // +0x7C
    virtual void SetCaption(const wchar_t* text);             // +0x80
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54(IWindow_s0063_d9e0* p);
    virtual void v55(IWindow_s0063_d9e0* p);                             // +0xDC
};
struct cSPPlayModeUI_s0063_d9e0 {
    char pad0[0xC];
    cAppModeEditorBase_s0063_d9e0* mpEditor;       // +0x0C
    void* mpPlayMode;                   // +0x10
    cSPUILayout_s0063_d9e0 mLayout;                // +0x14
    cSPUILayout_s0063_d9e0 mCameraControlsLayout;  // +0x2C
    bool mbLayoutInit;                  // +0x44
    char pad45[0x64 - 0x45];
    IWindow_s0063_d9e0* mpMovieSavedDialog;        // +0x64

    IWindow_s0063_d9e0* FindPlayModeUIWindow(uint32_t id);               // 0x00634DC0
    void SetUIGroupVisible(uint32_t id, bool on);             // 0x00635760
    void EnablePhotoViewerButton(bool b);                     // 0x00636320
    void HideMovieSavedDialogCustom();                        // 0x006364A0
    bool DoMessageInternal(uint32_t a, void* msg);            // 0x00636560
    bool Shutdown();                                          // 0x006373E0
    void SetYTUsername(const eastl::string_s0063_d9e0& s);               // 0x006374B0
    void SetYTPassword(const eastl::string_s0063_d9e0& s);               // 0x00637510
    void GetEditorText(uint32_t id, eastl::string_s0063_d9e0* out);      // 0x006377D0
    void GetYTUsername(eastl::string_s0063_d9e0* out);                   // 0x00637800
    void GetYTPassword(eastl::string_s0063_d9e0* out);                   // 0x00637830
    void ShowSendEmailDialog();                               // 0x00637860
    void SendVideoURLInfoToServer();                          // 0x00637C90
    void ResetSendEmailWindow();                              // 0x00635520
    void HideYouTubeLoginDialog();                            // 0x00636260
};
struct Key12 { uint32_t a, b, c; };
struct IMovieSystem_s0063_d9e0 {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
    virtual void m10();
    virtual void StartRecording(const wchar_t* name, void* info);   // +0x2c
    virtual bool IsRecording();                                      // +0x30
    virtual void m13();
    virtual void StopRecording();                                    // +0x38
};
struct IAuthManager {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
    virtual bool v24();                                              // +0x24
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
    virtual bool v58();                                              // +0x58
};
struct ISaveArea_s0063_d9e0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual const char* GetPath();                                   // +0x28
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
    virtual void SetName(const wchar_t* name, int a, int b);         // +0x54 (index 21)
};
struct IPropList;
static __forceinline bool GetBoolProperty(IPropList* pl, uint32_t id, bool* out) { return GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pl, id, *out); }  // 0x00407190
static __forceinline void CalloutMessageBox(void* where, const Key12* key) { FUN_00809db0(where, key); }  // 0x00809DB0
extern "C" Key12 gKey15247e0; extern "C" Key12 gKey15247ec; extern "C" Key12 gKey1524810;  // 0x015247ec
namespace EA {
namespace DateTime {
class DateTime_s0063_d9e0 { public:
    int64_t mnSeconds;
    __forceinline DateTime_s0063_d9e0(int timeFrame) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)timeFrame); }  // 0x0092E3D0
    uint32_t GetParameter(int which);                                // 0x0092DF80
};
}
}
namespace SP {
}
struct cDateStrings {
    char pad0[0x34];
    const wchar_t* mMessage;   // +0x34
    char pad38[0x44 - 0x38];
    const wchar_t* mYear;   // +0x44
    const wchar_t* mMonth;  // +0x48
    const wchar_t* mDay;    // +0x4C
    const wchar_t* mTime;   // +0x50
    const wchar_t* mPrefix; // +0x54
};
static __forceinline cDateStrings* DateStrings() { return (cDateStrings*)SP::gTokenTranslator; }
struct cSPPlayModeSubModeMovie_s0063_d9e0 {
    char pad00[0x18];
    IMovieSystem_s0063_d9e0* mMovieSystem;     // +0x18
    uint32_t mWidth;                // +0x1C
    uint32_t mHeight;               // +0x20
    char pad24[4];
    float mTime;                    // +0x28
    char pad2c[5];
    bool mExcludeUI;                // +0x31
    char pad32[2];
    cSPPlayModeUI_s0063_d9e0* mUI;             // +0x34
    char mCurrFilename[260];        // +0x38
    char mCurrPathname[260];        // +0x13C
    char pad240[0x22c0 - 0x240];
    bool mRecording;                // +0x22C0
    bool mIndicator;                // +0x22C1
    char pad22c2[2];
    int mIndicatorTimer;            // +0x22C4
    char pad22c8[0x22e4 - 0x22c8];
    int mDialogInProgress;          // +0x22E4
    char pad22e8[0x22ec - 0x22e8];
    eastl::string_s0063_d9e0 mYTAuthToken;     // +0x22EC
    eastl::string_s0063_d9e0 mYTUsername;      // +0x22FC
    char pad230c[0x231c - 0x230c];
    bool mRegisterSuccess;          // +0x231C
    bool mRegisterCheckComplete;    // +0x231D
    bool mDoRegisterCheck;          // +0x231E
    bool mLoginSuccess;             // +0x231F
    bool mLoginCheckComplete;       // +0x2320
    bool mDoLoginCheck;             // +0x2321
    bool mVideoUploadSuccess;       // +0x2322
    bool mDoVideoUpload;            // +0x2323
    bool mVideoUploadComplete;      // +0x2324
    bool mEnableYouTubeVideoUpload; // +0x2325
    char pad2326[2];
    uint32_t mYTStatusCode;         // +0x2328
    char pad232c[0x234c - 0x232c];
    eastl::string_s0063_d9e0 mYTPassword;      // +0x234C

    bool HandleButton(int id);                       // 0x0063E100
    void ToggleRecordingIndicator(char b);           // 0x0063D910
    void CheckYouTubeRegistration();                 // 0x0063CED0
    void FUN_0063cd30();
    void FUN_0063de20(int dt);                       // 0x0063DE20
    __declspec(nothrow) void FUN_0063dc40();
    void FUN_0063d9e0();
    void ConstructYouTubeVideoUploadXMLRequest_0063d050(eastl::string16_s0063_d9e0* out);   // 0x0063d050
    void FUN_0063cf90();  // 0x0063cf90 (cSPPlayModeSubModeMovie::FUN_0063cf90)
    void SetState2();                                // 0x0063B7B0
    void SetState4();                                // 0x0063B7F0
    void SetState5();                                // 0x0063B820
    void SetState6();                                // 0x0063B860
    static __forceinline void ShowLoginToYouTubeDialog() { cSPPlayModeSubModeMovie_s0063_ba50::ShowLoginToYouTubeDialog(); }  // 0x0063BD50
    static __forceinline void ShowYouTubeUploadVideoDialog() { cSPPlayModeSubModeMovie_s0063_ba50::ShowYouTubeUploadVideoDialog(); }  // 0x0063BE00
    __forceinline void FUN_0063b760() { ((::cSPPlayModeSubModeMovie*)this)->FUN_0063b760(); }  // 0x0063b760
    __forceinline bool FUN_0063b950() { return ((::cSPPlayModeSubModeMovie*)this)->FUN_0063b950(); }
    __forceinline bool FUN_0063b9a0() { return ((::cSPPlayModeSubModeMovie*)this)->FUN_0063b9a0(); }
    __forceinline void FUN_0063b9f0(bool v) { ((::cSPPlayModeSubModeMovie*)this)->FUN_0063b9f0(v); }  // 0x0063b9f0
    void FUN_0063b8b0();
    __forceinline void FUN_0063bec0() { ((cSPPlayModeSubModeMovie_s0063_ba50*)this)->ShowYouTubeLoginDialog(); }
    __forceinline void SetStatusText(bool withArg, const char* arg) { ((cSPPlayModeSubModeMovie_s0063_ba50*)this)->SetStatusText(withArg, (int)arg); }  // 0x0063C590
    static __forceinline bool GetYTPrompt() { return ::GetYTPrompt(); }  // 0x0063B890
    static bool IsLocaleEnglish();                   // 0x0063C0A0
};
struct NoThrowStr {
    BasicString8* Str() { return (BasicString8*)this; }
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    NoThrowStr() : mpBegin((void*)eastl::gEmptyString16), mpEnd((void*)eastl::gEmptyString16),
                   mpCapacity((char*)eastl::gEmptyString16 + 1) {}
    __declspec(nothrow) ~NoThrowStr() {
        if (((char*)mpCapacity - (char*)mpBegin) > 1 && mpBegin)
            operator delete(mpBegin);
    }
};
struct cEditorYouTubeVideoUploadMessage_s0063_d9e0 {
    NoThrowStr mUsername;               // +0x00
    NoThrowStr mClientID;               // +0x10
    NoThrowStr mAuthenticationToken;    // +0x20
    NoThrowStr mDeveloperKey;           // +0x30
    NoThrowStr mVideoFilename;          // +0x40
    uint32_t   mVideoKey[3];            // +0x50
    NoThrowStr mXMLRequest;             // +0x5C
    ~cEditorYouTubeVideoUploadMessage_s0063_d9e0();          // 0x63c750
};
struct IPropertyList_s0063_d9e0 {
virtual void p0();
virtual void p1();
virtual uint32_t p2();
virtual void p3();
virtual void p4();
virtual uint32_t v14(uint32_t id, void* variant);
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
    virtual void* v2c(uint32_t key, uint32_t id, void* out);   // +0x2c
};
struct Variant_s0063_d9e0 { uint32_t w[4]; uint32_t flags; uint32_t pad[2]; };   // 0x0093db80
void __fastcall Variant_FromString16(Variant_s0063_d9e0* self, int edx, const void* src, int a, int b, int c,
                                     int d);                                       // 0x93dd80
extern "C" void __cdecl Encrypt(void* dst, const void* src) throw(...);                                  // 0x60bcf0
void CreateConnectingDialog();                       // 0x0063BC70
void __cdecl DestroyConnectingDialog(bool b);        // 0x0063C060
// ---- items of slice s0063d9e0 end

// ---- items of slice s00df47b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc(void);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* pCount);
#pragma intrinsic(__rdtsc)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
namespace eastl {
class allocator_s00df_47b0 { public:
    allocator_s00df_47b0() {}
};
}
namespace eastl {
template <typename T> struct basic_string_s00df_47b0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_47b0 mAllocator;

    basic_string_s00df_47b0(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_string_s00df_47b0() { DeallocateSelf(); }

    void RangeInitialize(const T* pBegin);   // 0x00579a90
    void DoFree(T* p, size_t n)
    {
        if (p)
            delete[] (char*)p;
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
typedef basic_string_s00df_47b0<wchar_t> string16_s00df_47b0;
}
namespace eastl {
template <typename T> class vector_s00df_47b0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_47b0 mAllocator;

    void DoInsertValue(T* position, const T& value);   // 0x00b96600
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
}
using eastl::string16_s00df_47b0;
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct Rect {
    float left, top, right, bottom;
    Rect(const Rect& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
class cSPUILayout_s00df_47b0 { public:
    uint32_t pad[3];
};
namespace SP {
struct cGalaxyGameEntryUIStateMachine {
    uint32_t pad00[0xa];
    cSPUILayout_s00df_47b0 mLayout;                       // +0x28
    uint32_t pad34[0xa];
    eastl::vector_s00df_47b0<uint32_t> mNewGameFlow;      // +0x5c
    uint32_t pad6c;
    bool mb70;                                 // +0x70
    uint8_t pad71[0x4a3];
    ResourceKey mKey514;                       // +0x514
    uint32_t pad520[0x34];
    Stopwatch mZoomTimer;                      // +0x5f0
    uint32_t pad608[8];
    cGameInfo* mpGameInfo;                     // +0x628

    void ResetGameUI();                                  // 0x00dec460
    void MakeRandomName();                               // 0x00defc80
    void SetupPanelA(uint32_t id);                       // 0x00df2920
    void SetupPanelB(uint32_t id);                       // 0x00df2770
    void SetCurrentState(int state);                     // 0x00df0670
    void RefreshUI();                                    // 0x00ded7d0
    void FillStarterWorldCombo(EA::UTFWin::IWindow* combo);          // 0x00df1ba0
    void SelectStarterWorld(EA::UTFWin::IWindow* combo, uint32_t v); // 0x00decf20
    void UpdateNavigationControls();                     // 0x00def8c0

    void SetupForGame(cGameInfo* gameInfo);

    void FUN_00df5330();
    void FUN_00df53d0(bool show);
    void FUN_00df5430(int mode);
    long double FUN_00df54f0(float offset);
    void FUN_00df5540();
    void FUN_00df55b0(int mode);
    void FUN_00df5610(float t);
};
}  // namespace SP
using SP::cGalaxyGameEntryUIStateMachine;
#define VTFN(obj, slot) (*(void***)(obj))[slot]
struct GalaxyLayoutState
{
    void SetLayout(const wchar_t* layout);      // 0x00dedda0
};
struct GalaxyView
{
    uint8_t       m_pad0[8];                    // +0x00
    GalaxyLayoutState* m_state8;                // +0x08
    cGameInfo*    m_game0c;                     // +0x0c
    uint8_t       m_pad10[0x20];                // +0x10
    void*         m_effect30;                   // +0x30
    float         m_x34;                        // +0x34
    float         m_y38;                        // +0x38
    float         m_z3c;                        // +0x3c
    float         m_w40;                        // +0x40
    uint8_t       m_pad44[8];                   // +0x44
    uint32_t      m_count4c;                    // +0x4c
    uint32_t      m_value50;                    // +0x50
    cSPUILayout_s00df_47b0   mLayout54;                    // +0x54
};
struct GalaxyView0c
{
    uint8_t     m_pad0[0xc];                   // +0x00
    cSPUILayout_s00df_47b0 mLayout0c;                     // +0x0c
};
class cMessageServer
{
public:
    PV4 PV
    virtual void post(uint32_t message, uint32_t param, int flags);   // +0x14
};
static __forceinline void FUN_008099a0(EA::UTFWin::IWindow* window, int, int) { SPUIHelpers::BeginModal(window, 0, true); }
struct Effect
{
    PV8 PV8 PV8
    virtual void SetValue(const float* value);  // +0x60
};
// ---- items of slice s00df47b0 end

// ---- items of slice s00df5670 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Obj;
struct cSPUILayout_s00df_5670;
struct cSPUILayout_s00df_5670 {
    void* FindWindowByID(uint id, int b);              // 0x008105b0 (ret 8) -> IWinNode*
    void* FindWindowByIDB(uint id, int b);             // 0x008105b0 (ret 8)
    bool  Init(const void* key, bool b, uint id);      // 0x008120d0 (ret 0xc)
    void  Shutdown(uint b);                            // 0x00811ad0 (ret 4)
    void  dtor();                                      // 0x00811fe0
    void  ctor();                                      // 0x00810000
};
struct IWinNode : IRefCount {
virtual void  v08();
virtual void  v0c(int b);
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual int   v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
virtual void  v2c();
virtual void  v30();
virtual Vector4* v34();
    virtual Vector4* v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
virtual void  v4c();
virtual void  v50();
    virtual void  v54();
    virtual void* v58();
    virtual void  v5c(void* p);
    virtual void  v60(const float* rect);
    virtual void  v64(float a, float b);
virtual void  v68();
virtual void  v6c();
virtual void  v70();
virtual void  v74();
    virtual void  v78(int a, int b);
    virtual bool  v7c(const wchar_t* s);
virtual void  v84();
virtual void  v88();
virtual void  v8c();
virtual void  v90();
virtual void  v94();
virtual void  v98();
virtual void  v9c();
virtual void  va0();
virtual void  va4();
virtual void  va8();
virtual void  vac();
virtual void  vb0();
virtual void  vb4();
virtual void  vb8();
virtual void  vbc();
virtual void  vc0();
virtual void  vc4();
virtual void  vc8();
virtual void  vcc();
virtual void  vd0();
virtual void  vd4();
virtual void  vd8();
virtual void  vdc();
virtual void  ve0();
virtual void  ve4();
virtual void  ve8();
    virtual void  vec();
    virtual void* vf0(int a, int b, float* p);
virtual void  vf4();
virtual void  vf8();
    virtual void  vfc();
    virtual void  v100();
    virtual void  v104(void* p);
    virtual void  v108(void* p);
};
struct cString_s00df_5670 {
    char  m_storage[0x0c];
    __forceinline cString_s00df_5670() { Real()->SP::cString::cString(); }    // 0x006b5060
    __forceinline ~cString_s00df_5670() { Real()->SP::cString::~cString(); }  // 0x006b5240
    __forceinline bool Load(uint a, uint b, const wchar_t* s) { return Real()->Load(a, b, s); }  // 0x006b54b0 (ret 0xc)
    __forceinline const wchar_t* GetText() { return Real()->c_str(); }        // 0x006b55c0
    SP::cString* Real() { return (SP::cString*)this; }
};
struct cDownloadDialog;
struct cDownloadDialog {
    void* mpVtbl_00;        // +0x00
    void* mpVtbl_04;        // +0x04  Resource::Async
    void* mpVal_08;         // +0x08  (vector begin for the +0x08/+0x0c vector view)
    union { void* mpNode_0c; void* m_entryEnd; cSPUILayout_s00df_5670* mpLayout_0c; }; // +0x0c
    float m_timerBase;      // +0x10
    float m_timerPeriod;    // +0x14
    char  m_active;         // +0x18
    char  m_latch;          // +0x19
    char pad1[0x1c - 0x1a];
    float m_p1c;            // +0x1c
    float m_p20;            // +0x20
    union { float m_p24; void* mpNode_24; }; // +0x24
    float m_p28;            // +0x28
    char  m_paused;         // +0x2c
    char pad2[0x30 - 0x2d];
    void* m_label;          // +0x30 AutoRefCount<IWinText>
    float m_r34;            // +0x34
    float m_r38;            // +0x38
    float m_r3c;            // +0x3c
    float m_r40;            // +0x40
    float m_progress;       // +0x44
    void* m_entry;          // +0x48
    int   m_count;          // +0x4c
    int   m_index;          // +0x50
    char  m_layout[0x08];   // +0x54 cSPUILayout

    cSPUILayout_s00df_5670* Layout() { return (cSPUILayout_s00df_5670*)((char*)this + 0x54); }
    cSPUILayout_s00df_5670* LayoutB() { return (cSPUILayout_s00df_5670*)((char*)this + 0x0c); }

    void   FUN_00df5670(char b);        // 0x00df5670 (ret 4)
    void   FUN_00df5430(int b);         // 0x00df5430 (ret 4, this in ecx)
    void   FUN_00df57d0(int b);         // 0x00df57d0 (ret 4)
    bool   FUN_00df5830(void* retaddr); // 0x00df5830 (ret 4)
    void   FUN_00df58f0();              // 0x00df58f0
    bool   FUN_00df59c0(void* p);       // 0x00df59c0 (ret 4)
    void   FUN_00df5aa0(char b);        // 0x00df5aa0 (ret 4)
    bool   FUN_00df5ac0(int b);         // 0x00df5ac0 (ret 4)
    void   FUN_00df5cd0();              // 0x00df5cd0
    void*  FUN_00df5d30(int b);         // 0x00df5d30 (ret 4)
    bool   FUN_00df5d90(void* a, void* b); // 0x00df5d90 (ret 8)
    void   FUN_00df6040();              // 0x00df6040
    bool   FUN_00df6140(Obj* a, float x, float y); // 0x00df6140 (ret 0xc)
    void   FUN_00df6330(uint id, void* p, uint b); // 0x00df6330 (ret 8)
    int    FUN_00df64c0(float a, float b, float c); // 0x00df64c0 (ret 0xc)
    void   FUN_00df65e0(void* a, void* b, float c); // 0x00df65e0 (ret 0xc)
};
// ---- items of slice s00df5670 end

// ---- items of slice s00f04140 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
#pragma intrinsic(_ReadWriteBarrier)
namespace eastl {
template <typename T> struct EmptyStr_s00f0_4140;
}
namespace eastl {
template <> struct EmptyStr_s00f0_4140<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}
namespace eastl {
template <> struct EmptyStr_s00f0_4140<char>    { static char*    Get() { return (char*)gEmptyString16; } };
}
namespace eastl {
template <typename T>
struct basic_string_s00f0_4140 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mPad;                                            // sizeof == 0x10
    basic_string_s00f0_4140() : mpBegin(EmptyStr_s00f0_4140<T>::Get()), mpEnd(EmptyStr_s00f0_4140<T>::Get()),
                     mpCapacity(EmptyStr_s00f0_4140<T>::Get() + 1) {}
    basic_string_s00f0_4140& operator=(const basic_string_s00f0_4140& o) {
        mpBegin = o.mpBegin; mpEnd = o.mpEnd; mpCapacity = o.mpCapacity;
        return *this;
    }
    ~basic_string_s00f0_4140() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete(mpBegin);
        }
    }
    const T* c_str() const { return mpBegin; }
    basic_string_s00f0_4140& Assign(const T* pBegin, const T* pEnd);   // wchar: 0x00423650
};
}
namespace eastl {
typedef basic_string_s00f0_4140<char> string_s00f0_4140;
}
namespace eastl {
typedef basic_string_s00f0_4140<wchar_t> string16_s00f0_4140;
}
namespace eastl {
template <typename T>
inline unsigned int CharStrlen(const T* p) {
    const T* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (unsigned int)(pCurrent - p);
}
}
namespace EA {
namespace ResourceMan {
 struct Key_s00f0_4140 { uint32_t mType, mName, mInstance; }; 
}
}
struct RefAVtbl {
    void* f00;
    void (__thiscall* Release)(void*);                          // +0x04
    void (__thiscall* v08)(void*);                              // +0x08
};
struct RefA {
    RefAVtbl* mpVtbl;
    void Release() { mpVtbl->Release(this); }
    void v08() { mpVtbl->v08(this); }
};
struct RefBVtbl {
    void* f00;
    void (__thiscall* AddRef)(void*);                           // +0x04
    void (__thiscall* Release)(void*);                          // +0x08
};
struct RefB {
    RefBVtbl* mpVtbl;
    void AddRef() { mpVtbl->AddRef(this); }
    void Release() { mpVtbl->Release(this); }
};
struct IWindow_s00f0_4140;
struct IWindowVtbl {
    void  (__thiscall* AddRef)(void*);                          // +0x00
    void  (__thiscall* Release)(void*);                         // +0x04
    void* f08;
    void* (__thiscall* GetControl)(void*, uint32_t);            // +0x0c
    void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c;
    void* f30; void* f34; void* f38; void* f3c;
    void* f40; void* f44; void* f48; void* f4c;
    void* f50; void* f54; void* f58; void* f5c;
    void* f60; void* f64; void* f68; void* f6c;
    void* f70; void* f74; void* f78;
    void  (__thiscall* SetFlag)(void*, int, bool);              // +0x7c
    void  (__thiscall* SetCaption)(void*, const wchar_t*);      // +0x80
    void* f84; void* f88; void* f8c; void* f90; void* f94; void* f98; void* f9c;
    void* fa0; void* fa4; void* fa8; void* fac; void* fb0; void* fb4; void* fb8;
    void* fbc; void* fc0; void* fc4; void* fc8; void* fcc; void* fd0; void* fd4;
    void* fd8; void* fdc; void* fe0; void* fe4; void* fe8; void* fec;
    void* (__thiscall* FindChild)(void*, uint32_t, int);        // +0xf0
    void* f_f4; void* f_f8; void* f_fc; void* f_100;
    void  (__thiscall* AddProc)(void*, void*);                  // +0x104
    void  (__thiscall* RemoveProc)(void*, void*);               // +0x108
};
struct IWindow_s00f0_4140 {
    IWindowVtbl* mpVtbl;
    void AddRef() { mpVtbl->AddRef(this); }
    void Release() { mpVtbl->Release(this); }
    void* GetControl(uint32_t id) { return mpVtbl->GetControl(this, id); }
    void SetFlag(int a, bool b) { mpVtbl->SetFlag(this, a, b); }
    void SetCaption(const wchar_t* p) { mpVtbl->SetCaption(this, p); }
    void* FindChild(uint32_t id, int b) { return mpVtbl->FindChild(this, id, b); }
    void AddProc(void* p) { mpVtbl->AddProc(this, p); }
    void RemoveProc(void* p) { mpVtbl->RemoveProc(this, p); }
};
struct IControlVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c; void* f30;
    void  (__thiscall* SetFlag)(void*, int, bool);               // +0x34
};
struct IControl_s00f0_4140 {
    IControlVtbl* mpVtbl;
    void SetFlag(int a, bool b) { mpVtbl->SetFlag(this, a, b); }
};
struct Property;
struct PropertyVtbl {
    void* f00;
    void (__thiscall* Release)(void*);                          // +0x04
};
struct Property {
    PropertyVtbl* mpVtbl;                                       // +0x00
    uint32_t mData[3];
    uint16_t mnFlags;                                           // +0x10
    uint16_t mnType;                                            // +0x12
    void AddRef() {}
    void Release() { mpVtbl->Release(this); }
    const float*    GetValueFloat();                            // 0x0041EA70
    const uint32_t* GetValueUInt();                             // 0x0041EA00
    const bool*     GetValueBool();                             // 0x0041E920
};
struct IAppPropsVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20;
    bool (__thiscall* GetProperty)(void*, uint32_t, Property**);             // +0x24
};
struct IAppProps {
    IAppPropsVtbl* mpVtbl;
    bool GetProperty(uint32_t id, Property** out) { return mpVtbl->GetProperty(this, id, out); }
};
struct IUISubVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18;
    void (__thiscall* v1c)(void*, void*);                                    // +0x1c
    void (__thiscall* v20)(void*, void*);                                    // +0x20
};
struct IUISub {
    IUISubVtbl* mpVtbl;
    void v1c(void* p) { mpVtbl->v1c(this, p); }
    void v20(void* p) { mpVtbl->v20(this, p); }
};
struct IUISystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    IUISub* (__thiscall* GetSub)(void*);                                     // +0x20
};
struct IUISystem {
    IUISystemVtbl* mpVtbl;
    IUISub* GetSub() { return mpVtbl->GetSub(this); }
};
struct IMovieSystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c;
    bool (__thiscall* IsPlaying)(void*);                                     // +0x30
    const wchar_t* (__thiscall* GetTitle)(void*);                            // +0x34
};
struct IMovieSystem_s00f0_4140 {
    IMovieSystemVtbl* mpVtbl;
    bool IsPlaying() { return mpVtbl->IsPlaying(this); }
    const wchar_t* GetTitle() { return mpVtbl->GetTitle(this); }
};
struct ISaveAreaVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24;
    const wchar_t* (__thiscall* GetName)(void*);                             // +0x28
};
struct ISaveArea_s00f0_4140 {
    ISaveAreaVtbl* mpVtbl;
    const wchar_t* GetName() { return mpVtbl->GetName(this); }
};
struct IAudioSystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* (__thiscall* v20)(void*);                                          // +0x20
    void* f24; void* f28; void* f2c; void* f30; void* f34;
    void  (__thiscall* v38)(void*, uint32_t);                                // +0x38
    void* f3c;
    void  (__thiscall* v40)(void*, uint32_t, uint32_t);                      // +0x40
    void* f44; void* f48; void* f4c; void* f50; void* f54;
    void  (__thiscall* v58)(void*);                                          // +0x58
};
struct IAudioSystem_s00f0_4140 {
    IAudioSystemVtbl* mpVtbl;
    void* v20() { return mpVtbl->v20(this); }
    void v38(uint32_t a) { mpVtbl->v38(this, a); }
    void v40(uint32_t a, uint32_t b) { mpVtbl->v40(this, a, b); }
    void v58() { mpVtbl->v58(this); }
};
static __forceinline IAppProps* AppProps() { return (IAppProps*)SP::sAppProperties; }
extern AutoRefCount<RefB> gTokenTranslator;       // 0x015F7CF4
static __forceinline IUISystem* UISystem() { return (IUISystem*)StatusDisplay(); }  // 0x0067DE40
static __forceinline IAudioSystem_s00f0_4140*          AudioGetSystemAT() { return (IAudioSystem_s00f0_4140*)GetSystemAT(); }  // 0x00A206F0
struct Obj4f00 { void Method(bool a); };                                        // 0x00ED4F00
struct cPlayModeTokenTranslator { cPlayModeTokenTranslator(); };   // 0x006345B0
struct Vec20 {
    uint32_t* mpBegin;                                              // +0x00
    uint32_t* mpEnd;                                                // +0x04
    uint32_t* mpCap;                                                // +0x08
    uint32_t  mPad[2];
    __forceinline void DestroyRange(void* pBegin, void* pEnd) { ((VecBase*)this)->DestroyRange((void**)pBegin, (void**)pEnd); }                    // 0x0070F520
};
namespace Simulator {
struct cScenarioYouTube {
    void* mpVtbl0;             // +0x00
    void* mpVtbl4;             // +0x04
    void* mpVtbl8;             // +0x08
    void* mpVtblc;             // +0x0c
    RefA* mpRef10;             // +0x10
    AtomicRefCounted* mpMsgHandler;  // +0x14
    void* mpMsgA;              // +0x18
    void* mpMsgB;              // +0x1c
    void* mpMsgC;              // +0x20
    void* mpMsgD;              // +0x24
    uint32_t mField28;         // +0x28
    ::cSPUILayout* mLayout;      // +0x2c
    IWindow_s00f0_4140* mpWin30;          // +0x30
    IWindow_s00f0_4140* mpWin34;          // +0x34
    IWindow_s00f0_4140* mpWin38;          // +0x38
    uint32_t mWidth;           // +0x3c
    uint32_t mHeight;          // +0x40
    float mFloat44;            // +0x44
    float mFloat48;            // +0x48
    float mFloat4c;            // +0x4c
    bool mBool50;              // +0x50
    bool mBool51;              // +0x51
    bool mBool52;              // +0x52
    char mPad53;
    eastl::string16_s00f0_4140 mStr54;    // +0x54
    eastl::string16_s00f0_4140 mStr64;    // +0x64
    uint32_t mField74;         // +0x74
    bool mBool78;              // +0x78
    bool mBool79;              // +0x79
    char mPad7a[2];
    eastl::string_s00f0_4140 mStr7c;      // +0x7c
    eastl::string_s00f0_4140 mStr8c;      // +0x8c
    eastl::string_s00f0_4140 mStr9c;      // +0x9c
    eastl::string16_s00f0_4140 mStrAc;    // +0xac
    bool mBoolBc; bool mBoolBd; bool mBoolBe; bool mBoolBf;
    bool mBoolC0; bool mBoolC1; bool mBoolC2; bool mBoolC3;
    bool mBoolC4; bool mBoolC5; bool mBoolC6;
    char mPadC7;
    uint32_t mFieldC8;         // +0xc8
    RefA* mpRefCc;             // +0xcc
    Vec20 mVec0;               // +0xd0
    Vec20 mVec1;               // +0xe4
    bool mBoolF8;              // +0xf8
    bool mBoolF9;              // +0xf9
    char mPadFa[6];
    char mStopwatch[0x28];     // +0x100 EA::LimitStopwatch

    __forceinline void FUN_00f040e0(const eastl::string_s00f0_4140* s) { ((UI_s00f0_31a0*)this)->f040e0((int)s); }   // 0x00f040e0
    __forceinline void FUN_00f04140(const eastl::string_s00f0_4140* s) { Real()->FUN_00f04140((const s00f04140_ns::eastl_s4140::basic_string_s00f0_4140<char>*)s); }
    __forceinline void FUN_00f041a0() { Real()->FUN_00f041a0(); }
    __forceinline void FUN_00f043d0() { Real()->FUN_00f043d0(); }
    __forceinline void FUN_00f044d0() { Real()->FUN_00f044d0(); }
    void* FUN_00f046e0(unsigned flags);
    void* FUN_00f04740();
    void  FUN_00f04910();
    void  FUN_00f04ad0();
    void  FUN_00f04bd0();
    void  FUN_00f04d10(int arg);
    s00f04140_ns::Simulator::cScenarioYouTube* Real() { return (s00f04140_ns::Simulator::cScenarioYouTube*)this; }
};
}
using Simulator::cScenarioYouTube;
// ---- items of slice s00f04140 end

// ---- items of slice s00f05110 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void* Audio_GetSystemAT() { return GetSystemAT(); }  // 0xa206f0
extern "C" void __cdecl FUN_00efcae0();           // 0xefcae0
static __forceinline void SPUIHelpers_BeginModal(void* w, int callback, int modal) { SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)w, (EA::UTFWin::IModalWindowCallback*)callback, modal != 0); }  // 0x8099a0
extern "C" void __cdecl AutoSizeWindowForText_00806e40(void* win, int a, int b) throw(...); // 0x806e40
extern "C" void* g_ytLoginKey;                                     // 0x15ad36c
typedef unsigned char  uchar;
typedef unsigned short ushort;
template<class T> inline T& at(void* p, int off) { return *(T*)((char*)p + off); }
template<class T> inline T& at(int p, int off) { return *(T*)((char*)(long)p + off); }
struct EaStr
{
    char* mpBegin;      // 0x00
    char* mpEnd;        // 0x04
    char* mpCap;        // 0x08
    char* mpSpare;      // 0x0c
    EaStr();
    BasicString8* Str() { return (BasicString8*)this; }
};
inline EaStr::EaStr()
{
    mpBegin = (char*)gEmptyString16;
    mpEnd   = (char*)gEmptyString16;
    mpCap   = (char*)gEmptyString16 + 1;
}
struct YtAuthMsg
{
    EaStr mToken;       // 0x00
    EaStr mUser;        // 0x10
    EaStr mExtra;       // 0x20
    uchar mPrivate;     // 0x30
    ~YtAuthMsg();       // ??1cEditorYouTubeAuthenticationMessage@@QAE@XZ
};
void __stdcall BuildYtFeed(struct EaStr* out);   // 0x00f05dc0
struct Movie
{
    void SendPublicAuth();      // 00f05c40
    void LoginToYouTube();      // 00f05d00
    void CloseUpload();         // 00f05b00
    void RefreshPanel();        // 00f05790
    void LayoutYouTube();       // 00f05110
    void SaveUploadSettings();  // 00f055c0
};
static __forceinline void* AppPropertiesRaw() { return (void*)SP::sAppProperties; }
struct PropertyValue { __forceinline bool* GetBool() { return ((EA::Variant*)this)->GetBool(); } };                   // 0x41e920
struct PropList { __forceinline uchar GetDescription(uint id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); } };   // 0x6a25a0
struct EaStr16
{
    eastl::string16* Wide() { return (eastl::string16*)this; }
    char* mpBegin;      // 0x00
    char* mpEnd;        // 0x04
    char* mpCap;        // 0x08
    int   mSpare;       // 0x0c
    EaStr16();
    EaStr16(const wchar_t* text);
    ~EaStr16();
    void Format(const char* fmt, ...);                  // 0x41e050
    void assign(const wchar_t* first, const wchar_t* last);   // 0x423650
    void RangeInitialize(const wchar_t* text);          // 0x579a90
    __forceinline int find(const wchar_t* needle, int pos) { return ((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)this)->find(needle, pos); }  // 0x608340
    void erase(int pos, int count);                     // 0x4228e0
};
inline EaStr16::EaStr16(const wchar_t* text)
{
    mpBegin = 0;
    mpEnd   = 0;
    mpCap   = 0;
    ((cWString*)this)->RangeInitialize(text);
}
inline EaStr16::EaStr16()
{
    mpBegin = (char*)gEmptyString16;
    mpEnd   = (char*)gEmptyString16;
    mpCap   = (char*)gEmptyString16 + 2;
}
inline EaStr16::~EaStr16()
{
    if (((int)(mpCap - mpBegin) & ~1) > 2 && mpBegin != 0)
        operator delete[](mpBegin);
}
struct RectF
{
    float left, top, right, bottom;
    bool Intersect(RectF const &a, RectF const &b);   // 0x634b60
};
struct cString_s00f0_5110
{
    char pad[0x10];
    __forceinline cString_s00f0_5110(uint id, uint key, const void* text) { Real()->SP::cString::cString(id, key, (const wchar_t*)text); }  // 0x6b5770
    __forceinline ~cString_s00f0_5110() { Real()->SP::cString::~cString(); }  // 0x6b5240
    __forceinline const void* GetText() { return Real()->c_str(); }           // 0x6b55c0
    SP::cString* Real() { return (SP::cString*)this; }
};
struct WStr6 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    __declspec(noalias) WStr6& assign(const wchar_t* pBegin, const wchar_t* pEnd); // 0x00423650
    __declspec(noalias) WStr6& Erase(unsigned int, unsigned int); // 0x004228e0
};
struct Layout
{
    void* FindWindowByID(uint id, char recurse);       // 0x8105b0
};
extern "C" uchar __cdecl SP_SaveNamedResource(void* key, const void* name, void* area); // 0x6b4010
struct Variant
{
    int mFlags;             // type flags (bit 2 = destructible)
    int mPad[0x0b];
    void Construct(int type, int sub, const void* data, int size, int count);  // 0x93dd80
    void Destruct(bool free);                                                  // 0x93db80
};
// ---- items of slice s00f05110 end

// ---- items of slice s00f05ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_15ad4a4[];
extern "C" char g_15ad468[];
extern "C" char g_15ad474[];
extern "C" char g_15ad480[];
#pragma warning(disable: 4100)
typedef unsigned int   u32;
typedef unsigned char  u8;
struct MovieHandler { void* mVtbl; u32 mSrv;                   // IHandler subobject at +0x04
    void HandleMessage(u32 unused, u32 msgId);                 // 0x00f063c0
};
struct VtblPart { void* mVtbl0; };                            // primary vtable at +0x00
void* __cdecl ConvertToString8(void* out, void* in, int a3);  // 0x0093c570
void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, u32 n); // 0x0093c440
struct EStr8_s00f0_5ee0 {   // eastl::string (char), 0x10 bytes
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    EStr8_s00f0_5ee0(const EStr8_s00f0_5ee0& o);                               // 0x0057cb10 (copy constructor)
};
struct FourStrings_s00f0_5ee0 { void Dtor_00637570(); };                       // 0x00637570 (cFourStrings destructor)
extern "C" char  __cdecl FindParentDir2(EStr8_s00f0_5ee0 name) throw(...);          // 0x006375e0 (string by value, freed by the callee)
static __forceinline void* FUN_0067de40() { return StatusDisplay(); }  // 0x0067de40
void  __cdecl FUN_00ed4f00(int);                              // 0x00ed4f00
static inline void* VT(void* o, int off) { return ((void**) (*(void**) o))[off / 4]; }
typedef void* (__thiscall *FnWin2)(void*, int, int);
typedef void  (__thiscall *FnU0)(void*);
typedef void* (__thiscall *FnR0)(void*);
typedef char  (__thiscall *FnC0)(void*);
typedef void* (__thiscall *FnR2)(void*, void*, void*);
typedef void* (__thiscall *FnR3)(void*, void*, void*, void*);
typedef void* (__thiscall *FnRU2)(void*, u32, void*);
namespace SP {
struct RefPtrVec {
    void** mpBegin;   // +0
    void** mpEnd;     // +4
    void** mpCap;     // +8
    __forceinline void  Release_00760c40(void* elem) { ((SP::PtrVec*)this)->erase((SP::RefCountedAt8**)elem); }            // 0x00760c40
    __forceinline void  DoInsertValue(void* where, void* val) { ((::RefPtrVec*)this)->DoInsertValue((TextureRefPtr*)where, *(const TextureRefPtr*)val); }   // 0x00425a80
    __forceinline void DestroyRange(void* a, void* b) { ((VecBase*)this)->DestroyRange((void**)a, (void**)b); }  // 0x0070f520
};
}
namespace SP {
class cSPGuardMgr : public VtblPart, public MovieHandler { public:
    char   m08[8];        // +0x0c
    void*  mServer;       // +0x14
    void*  mHandlerObj;   // +0x18
    void*  mMsgTable;     // +0x1c
    u32    mMsgCount;     // +0x20
    u32    m24;           // +0x24
    u32    mDialog;       // +0x28
    cSPUILayout* mUI;     // +0x2c
    char   m30[8];        // +0x30
    void*  m38;           // +0x38
    char   m3c[0x18];     // +0x3c
    void*  m54;           // +0x54  wchar_t*
    char   m58[0x1c];     // +0x58
    u32    m74;           // +0x74
    bool   m78;           // +0x78
    char   m79[3];        // +0x79
    void*  m7c;           // +0x7c  char*
    char   m80[0x0c];     // +0x80
    void*  m8c;           // +0x8c  char*
    char   m90[0x0c];     // +0x90
    void*  m9c;           // +0x9c  char*
    char   ma0[0x1c];     // +0xa0
    bool   mbc;           // +0xbc
    bool   mbd;           // +0xbd
    bool   mbe;           // +0xbe
    bool   mbf;           // +0xbf
    bool   mc0;           // +0xc0
    bool   mc1;           // +0xc1
    bool   mc2;           // +0xc2
    bool   mc3;           // +0xc3
    bool   mc4;           // +0xc4
    char   mc5[3];        // +0xc5
    u32    mc8;           // +0xc8
    char   mcc[4];        // +0xcc
    RefPtrVec mVecA;         // +0xd0
    char   mdc[8];        // +0xdc
    RefPtrVec mVecB;         // +0xe4
    char   mf0[8];        // +0xf0
    bool   mf8;           // +0xf8
    bool   mf9;           // +0xf9
    char   mfa[6];        // +0xfa
    EA::Stopwatch mPropList;  // +0x100
    long long mDeadline;  // +0x118

    void  PostRecordingDone();                        // 0x00f05ee0
    bool  CheckRecordingPreconditions();              // 0x00f06150
    void  ShowUploadProgressDialog();                 // 0x00f065d0
    void  ShowSendVideoURLDialog();                   // 0x00f06660
    bool  SelectRecording(int* pIndex, void* pOut);   // 0x00f066c0
    void  Update(u32 dt);                             // 0x00f067b0
    bool  BeginRecording(u8 flag);                    // 0x00f069a0
    void  ClearIndicatorTextures();                   // 0x00f06ac0
    void  RegisterMessageHandlers();                  // 0x00f06ce0

    // callees in this module (declared only)
    void FUN_00f05c40();                              // 0x00f05c40
    __forceinline void FUN_00f05dc0(void* msg) { BuildYtFeed((EaStr*)msg); }                     // 0x00f05dc0
    void FUN_00f05790();                              // 0x00f05790
    void FUN_00f03e40();                              // 0x00f03e40
    __forceinline void FUN_00f03d20() { AsUI()->f03d20(); }                              // 0x00f03d20
    __forceinline void FUN_00f03d50() { AsUI()->f03d50(); }                              // 0x00f03d50
    __forceinline void FUN_00f041a0() { AsScenario()->FUN_00f041a0(); }                              // 0x00f041a0
    __forceinline void FUN_00f044d0() { AsScenario()->FUN_00f044d0(); }                              // 0x00f044d0
    __forceinline void FUN_00f04070(int a) { AsUI()->f04070((char)a); }                           // 0x00f04070
    __forceinline void FUN_00f05d00() { ((SP::cSPPlayModeSubModeMovie*)this)->LoginToYouTube(); }                              // 0x00f05d00
    __forceinline void FUN_00f055c0() { ((Movie*)this)->SaveUploadSettings(); }                              // 0x00f055c0

    UI_s00f0_31a0* AsUI() { return (UI_s00f0_31a0*)this; }
    s00f04140_ns::Simulator::cScenarioYouTube* AsScenario() { return (s00f04140_ns::Simulator::cScenarioYouTube*)this; }
    MovieHandler* GetHandlerSub() { return static_cast<MovieHandler*>(this); }
};
}
// ---- items of slice s00f05ee0 end

// ---- items of slice s00f06d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline unsigned char F_0063b890() { return GetYTPrompt(); }  // 0x0063b890
extern unsigned char F_0063c0a0();              // 0x0063c0a0 IsLocaleEnglish
namespace s00f04140_ns { int __cdecl FUN_00f04530(char); }
static __forceinline void* F_00f04530(bool b) { return (void*)s00f04140_ns::FUN_00f04530(b); }  // 0x00f04530
struct Msg;
union PtrInt {
    void* p;
    int   i;
};
struct Msg {                    // message handed to the dispatchers
    char   m00[8];
    int    m08;                 // +0x08 message kind (1 / 0x287259f6)
    int    m0c;                 // +0x0c message id
    PtrInt m10;                 // +0x10 payload
    void*  m14;                 // +0x14
    void*  m18;                 // +0x18 payload
    void*  m1c;                 // +0x1c
    void*  m20;                 // +0x20 payload
};
struct SubMsg {                 // object pointed at by Msg::m18 / Msg::m20
    char m00[0x0c];
    int  m0c;                   // +0x0c
};
struct WStr {                   // SP::WString, 16 bytes (eastl string + allocator tag)
    eastl::string16* Wide() { return (eastl::string16*)this; }
    const wchar_t* mBegin;      // +0x00
    const wchar_t* mEnd;        // +0x04
    const wchar_t* mCap;        // +0x08
    unsigned int   mAllocator;  // +0x0c
    void append(const wchar_t* s);              // 0x005c3d90
    void DeallocateSelf();                      // 0x00933960
    __forceinline void F_0057cb60(const WStr& src) { Wide()->assign(*(const eastl::string16*)&src); }           // 0x0057cb60  operator=
};
struct LocalWStr : WStr {       // a WStr local: starts empty, frees its buffer at the end of its scope
    LocalWStr() { mBegin = ::gEmptyString16; mEnd = ::gEmptyString16; mCap = ::gEmptyString16 + 1; }
    ~LocalWStr() { ((WideStr*)this)->DeallocateSelf(); }
};
struct CharStr {                // eastl::basic_string<char>, 12 bytes
    BasicString8* Str() { return (BasicString8*)this; }
    char* mBegin;
    char* mEnd;
    char* mCap;
};
struct DateTime_s00f0_6d40 {               // 8 bytes on the original frame
    int mData[2];
    __forceinline void Set(int param) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)param); }  // 0x0092e3d0
    int  GetParameter(int param);               // 0x0092df80
};
struct TextSlots {              // pointed at by TextSlotStrings()
    char           m00[0x30];
    const wchar_t* m30;         // +0x30
    char           m34[0x10];
    const wchar_t* m44;         // +0x44
    const wchar_t* m48;         // +0x48
    const wchar_t* m4c;         // +0x4c
    const wchar_t* m50;         // +0x50
    const wchar_t* m54;         // +0x54
};
struct PtrVector {              // vector of smart pointers
    void* mBegin;
    void* mEnd;
    void* mCap;
    void F_00420660(void** value);              // 0x00420660
};
struct TempRef {                // smart-pointer wrapper (one pointer)
    void* mPtr;
    __forceinline void F_00576620() { ((cAtomicRefPtr*)this)->~cAtomicRefPtr(); }                          // 0x00576620
};
struct AutoRef_s00f0_6d40 {                // wrapper around PhotoHandler::m_c4
    void* F_00a16f40();                         // 0x00a16f40
};
struct Layout_s00f0_6d40 {
    void* F_008105b0(int id, int flag);         // 0x008105b0
};
extern "C" char g_15ad48c[];    // message box shown with kDialogYouTubeSporeLoginCheck
extern "C" char g_15ad498[];    // message box shown with kDialogYouTubeSporeRegisterCheck
extern "C" char g_15ad4bc[];    // message box shown with both kDialogYouTubeWarnEnglish states
struct Movie_s00f0_6d40 {                  // SP::cSPPlayModeSubModeMovie
    char      m00[0x28];
    int       mDialogInProgress; // +0x28 SP::cSPPlayModeSubModeMovie::eMovieDialogType
    cSPUILayout* mUI;           // +0x2c UI layout
    char      m30[0x0c];
    uint32_t  mMovieWidth;      // +0x3c
    uint32_t  mMovieHeight;     // +0x40
    char      m44[0x10];
    WStr      mMovieName;       // +0x54
    WStr      mMoviePath;       // +0x64
    int       mIndicatorTimer;  // +0x74
    bool      mRecording;       // +0x78
    bool      m79;              // +0x79

    SP::cSPGuardMgr* Real() { return (SP::cSPGuardMgr*)this; }
    UI_s00f0_31a0* AsUI() { return (UI_s00f0_31a0*)this; }

    void F_00f065d0();                          // 0x00f065d0 ShowUploadProgressDialog
    void F_00f06660();                          // 0x00f06660 ShowSendVideoURLDialog
    void F_00f069a0(int a);                     // 0x00f069a0 BeginRecording
    void F_00f06ac0();                          // 0x00f06ac0 ClearIndicatorTextures
    void F_00f03fc0(int a);                     // 0x00f03fc0
    __forceinline void F_00f044d0() { ((s00f04140_ns::Simulator::cScenarioYouTube*)this)->FUN_00f044d0(); }  // 0x00f044d0
    void F_00f03e20();                          // 0x00f03e20
    void F_00f03e40();                          // 0x00f03e40
    void F_00f03e90();                          // 0x00f03e90
    void F_00f03fa0();                          // 0x00f03fa0
    void F_00f05790();                          // 0x00f05790
    void F_00f05c40();                          // 0x00f05c40 SendPublicAuth
    void F_00f04bd0();                          // 0x00f04bd0
    void F_00f05b00();                          // 0x00f05b00 CloseUpload
    bool F_00f06d40(int msgId, Msg* msg);       // 0x00f06d40
};
struct PhotoHandler {           // handler subobject embedded at Movie+8
    char      m00[0x20];
    int       m20;              // +0x20 = Movie+0x28 dialog state
    Layout_s00f0_6d40*   m24;              // +0x24 = Movie+0x2c UI layout
    char      m28[0x4c];
    CharStr   m74;              // +0x74
    char      m80[0x04];
    CharStr   m84;              // +0x84
    char      m90[0x14];
    WStr      m_a4;             // +0xa4
    bool      m_b4;             // +0xb4
    bool      m_b5;             // +0xb5
    char      m_b6[0x01];
    bool      m_b7;             // +0xb7
    bool      m_b8;             // +0xb8
    char      m_b9[0x01];
    bool      m_ba;             // +0xba
    char      m_bb[0x01];
    bool      m_bc;             // +0xbc
    bool      m_bd;             // +0xbd
    bool      m_be;             // +0xbe
    char      m_bf[0x01];
    uint32_t  m_c0;             // +0xc0
    void*     m_c4;             // +0xc4
    char      m_c8[0x14];
    PtrVector m_dc;             // +0xdc
    char      m_e8[0x08];
    bool      m_f0;             // +0xf0
    bool      m_f1;             // +0xf1
    char      m_f2[0x06];
    LimitStopwatch m_f8;        // +0xf8

    bool F_00f072b0(int msgId, Msg* msg);       // 0x00f072b0
};
extern unsigned char F_0063d170(WStr* a, WStr* b); // 0x0063d170 ConstructVideoURL
static __forceinline TextSlots* TextSlotStrings() { return (TextSlots*)SP::gTokenTranslator; }
// ---- items of slice s00f06d40 end

// @ 0x0063b5c0
__declspec(noinline) bool cDialog2::Init()
{
    uint32_t key[3];
    key[0] = 0x834b03af;
    key[1] = 0x510a95b;
    key[2] = 0x40464100;
    if (mLayout.Init((const EA::ResourceMan::Key &)key, true, 0x5b598fa)) {
        IWindow* w = ((IWindow*)mLayout.FindWindowByID(0x431e538, true));
        if (w) {
            w->AddProc(this);
            return true;
        }
        mLayout.Shutdown(true);
    }
    return false;
}

// @ 0x0063b640
__declspec(noinline) void cConnectingDialog::SetDialogText(int state)
{
    IWindow* a = ((IWindow*)mLayout.FindWindowByID(0x5d2bdf8, true));
    a->SetFlag(1, false);
    a->SetFlag(2, false);
    IWindow* t = ((IWindow*)mLayout.FindWindowByID(0x5006000, true));
    if (t) {
        cString s;
        switch (state) {
        case 0:
            s.Load(0x7518573e, 0x56691b0, L"*Check Registration...*");
            break;
        case 1:
            s.Load(0x7518573e, 0x5496b24, L"*Log In...*");
            break;
        case 2:
            s.Load(0x7518573e, 0x55aa305, L"*Upload Video...*");
            a->SetFlag(1, true);
            a->SetFlag(2, true);
            break;
        }
        t->SetText(s.c_str());
    }
}

// @ 0x0063b730
bool SP::cSPPlayModeSubModeMovie::OnKeyDown(unsigned int key, unsigned int mods)
{
    if (key == 0xd && mDialogInProgress == 3) {
        HandleButton(0x5652348);
        return true;
    }
    return false;
}

// @ 0x0063b760
__declspec(noinline) void cSPPlayModeSubModeMovie::FUN_0063b760()
{
    bool b = !mFlag22c1;
    RealUI()->SetUIGroupVisible(0x3f434ac, b);
    RealUI()->SetUIGroupVisible(0x3fc1740, !b);
    mFlag22c1 ^= 1;
}

// @ 0x0063b7b0
void cSPPlayModeSubModeMovie::SetState2()
{
    Hints()->SetEnabled(false, true);
    FUN_00809db0(g152481c, g15247b0);
    mState = 2;
}

// @ 0x0063b7f0
void cSPPlayModeSubModeMovie::SetState4()
{
    Hints()->SetEnabled(false, true);
    FUN_00809db0(0, g15247bc);
    mState = 4;
}

// @ 0x0063b820
void cSPPlayModeSubModeMovie::SetState5()
{
    Hints()->SetEnabled(false, true);
    FUN_00809db0(g152481c, g15247d4);
    mState = 5;
}

// @ 0x0063b860
void cSPPlayModeSubModeMovie::SetState6()
{
    Hints()->SetEnabled(false, true);
    FUN_00809db0(0, g15247c8);
    mState = 6;
}

// @ 0x0063b890 (cdecl spelling of SP::cSPPlayModeSubModeMovie::GetYTPrompt, used by f03e90)
extern "C" __declspec(noinline) bool __cdecl GetYTPrompt()
{
    return ((SP::cSPPlayModeSubModeMovie*)0)->GetYTPrompt();
}

// @ 0x0063b890
__declspec(noinline) bool SP::cSPPlayModeSubModeMovie::GetYTPrompt()
{
    return ((cConfigMgr*)SP::ConfigManager())->GetValue(0x5664a8b) == 0;
}

// @ 0x0063b8b0
void cSPPlayModeSubModeMovie::CheckServer()
{
    cString s;
    if (!mUI->SendVideoURLInfoToServer()) {
        mUI->FUN_00634af0();
        Hints()->SetEnabled(false, true);
        FUN_00809db0(g152481c, g15247f8);
        mState = 0xa;
    }
}

// @ 0x0063b910
void cSPPlayModeSubModeMovie::SetStateB()
{
    Hints()->SetEnabled(false, true);
    FUN_00809db0(g152481c, g1524804);
    mState = 0xb;
}

// @ 0x0063b950
__declspec(noinline) bool cSPPlayModeSubModeMovie::FUN_0063b950()
{
    const void* p = kEmptyString16;
    cSaveArea* a = (cSaveArea*)SP_GetSaveArea(0x11ac197);
    if (a && a->GetType() == 0x34728492)
        p = a->GetData();
    return EA::IO::Directory::Exists((wchar_t const*)p);
}

// @ 0x0063b9a0
__declspec(noinline) bool cSPPlayModeSubModeMovie::FUN_0063b9a0()
{
    const void* p = kEmptyString16;
    cSaveArea* a = (cSaveArea*)SP_GetSaveArea(0x11ac197);
    if (a && a->GetType() == 0x34728492)
        p = a->GetData();
    return CreateDirectoryPath((const wchar_t *)p);
}

// @ 0x0063b9f0
__declspec(noinline) void cSPPlayModeSubModeMovie::FUN_0063b9f0(bool v)
{
    mUI->EnableEditorButtons(v, 0);
    mUI->EnablePhotoViewerButton(v);
    mUI->FUN_006353e0(v);
    RealUI()->SetEnabled(0x3a8ede4, v);
    if (v) mUI->FUN_00635380();
}

// @ 0x0063ba50
void cConnectingDialog_s0063_ba50::Show(int a)
{
    SetDialogText(a);
    EA::UTFWin::IWindow* w = (mLayout.FindWindowByID(0x42e2e38, true));
    if (w)
        w->SetText(kEmptyString16);
    w = (mLayout.FindWindowByID(0x431e538, true));
    if (w)
        SPUIHelpers::BeginModal(w, 0, true);
}

// @ 0x0063bab0
bool cConnectingDialog_s0063_ba50::SetWindow(EA::UTFWin::IWindow* w)
{
    mpWindow = w;
    mStartTime = SPUIHelpers::GetElapsedSeconds();
    return true;
}

// @ 0x0063baf0
void cConnectingDialog_s0063_ba50::HandleResults(bool b)
{
    SPUIHelpers::EndModal((EA::UTFWin::IWindow*)mpWindow.mpObject, 0, 1);
    mpWindow.mpObject->RemoveProc((EA::UTFWin::IWinProc *)this);
    mpWindow = 0;
    mLayout.Shutdown(true);
}

// @ 0x0063bb90
void cSPPlayModeSubModeMovie_s0063_ba50::Shutdown()
{
    ((cSPPlayModeUI_s0063_4490*)mUI)->EnableEditorButtons(1, 0);
    ((cSPPlayModeUI*)mUI)->EnablePhotoViewerButton(1);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetTagField(1);
    ((SP::cSPPlayModeUI*)mUI)->SetEnabled(0x3a8ede4, true);
    ((cSPPlayModeUI_s0063_4490*)mUI)->ShowEditor();
    if (mAutoMessages.a) {
        uint32_t a = mAutoMessages.a, b = mAutoMessages.b, c = mAutoMessages.c, d = mAutoMessages.d, e = mAutoMessages.e;
        mAutoMessages.a = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)a, (EA::Messaging::IHandler *)b, (const unsigned int *)c, d, e);
    }
}

// @ 0x0063bc10
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_ba50::SetUpYouTubeErrorMessage(int kind)
{
    SP::cString s;
    switch (kind) {
    case 0:
        s.Load(0x7518573e, 0x5baf944, L"Login Failed (PLACEHOLDER)");
        break;
    case 1:
        s.Load(0x7518573e, 0x5cbdeda, L"Upload Failed (PLACEHOLDER)");
        break;
    }
    cGlobalText* g = GlobalText();
    g->mpError = s.c_str();
}

// @ 0x0063bc70
void CreateConnectingDialog()
{
    Hints()->SetEnabled(0, 1);
    cConnectingDialog_s0063_ba50* d = new (4, "UI/cConnectionDialog", GetDefaultAllocator_009512c0()) cConnectingDialog_s0063_ba50();
    gConnectingDialog = d;
    if (gConnectingDialog.mpObject->Init())
        gConnectingDialog.mpObject->Show(0);
}

// @ 0x0063bd50
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_ba50::ShowLoginToYouTubeDialog()
{
    Hints()->SetEnabled(0, 1);
    cSPUILayout* layout = &gConnectingDialog.mpObject->mLayout;
    EA::UTFWin::IWindow* w = (layout->FindWindowByID(0x5d2bdf8, true));
    w->SetFlag(1, 0);
    w->SetFlag(2, 0);
    EA::UTFWin::IWindow* t = (layout->FindWindowByID(0x5006000, true));
    if (t) {
        SP::cString s;
        s.Load(0x7518573e, 0x5496b24, L"*Log In...*");
        t->SetText(s.c_str());
    }
}

// @ 0x0063be00
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_ba50::ShowYouTubeUploadVideoDialog()
{
    Hints()->SetEnabled(0, 1);
    cSPUILayout* layout = &gConnectingDialog.mpObject->mLayout;
    EA::UTFWin::IWindow* w = (layout->FindWindowByID(0x5d2bdf8, true));
    w->SetFlag(1, 0);
    w->SetFlag(2, 0);
    EA::UTFWin::IWindow* t = (layout->FindWindowByID(0x5006000, true));
    if (t) {
        SP::cString s;
        s.Load(0x7518573e, 0x55aa305, L"*Upload Video...*");
        w->SetFlag(1, 1);
        w->SetFlag(2, 1);
        t->SetText(s.c_str());
    }
}

// @ 0x0063bec0
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_ba50::ShowYouTubeLoginDialog()
{
    Hints()->SetEnabled(0, 1);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->ShowYouTubeLoginDialog();
    if (SP::ConfigManager()->GetOption(0x5664a8b)) {
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetPrompt(true);
        mDialogInProgress = 3;
    } else {
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetPrompt(false);
        mDialogInProgress = 3;
    }
}

// @ 0x0063bf20
void cConnectingDialog_s0063_ba50::End(bool b)
{
    if (b) {
        mEndConnecting = true;
        return;
    }
    SPUIHelpers::EndModal((EA::UTFWin::IWindow*)mpWindow.mpObject, 0, 1);
    mpWindow.mpObject->RemoveProc((EA::UTFWin::IWinProc *)this);
    mpWindow = 0;
    mLayout.Shutdown(true);
}

// @ 0x0063bf80
bool cConnectingDialog_s0063_ba50::Update(void* p)
{
    if (mEndConnecting && SPUIHelpers::GetElapsedSeconds() - mStartTime > mTimeout) {
        if (!mEndConnected) {
            mEndConnected = true;
            mStartTime = SPUIHelpers::GetElapsedSeconds();
            mTimeout = 0.0f;
            mRotation.w = 0.0f;
            SetWindowRotation((UIWindowInterface*)(mpWindow.mpObject->GetChild(0x43322c0, true)), (F4 const*)&mRotation);
            SP::MessageServer()->MessageSend(0x56bbd7f, 0, 0);
            return true;
        }
        HandleResults(true);
        return true;
    }
    if (!mEndConnected) {
        typedef EA::UTFWin::IWindow* (__thiscall *FindWinFn_0063bf80)(EA::UTFWin::IWindow*, uint32_t, bool);
        double w = (SPUIHelpers::GetElapsedSeconds() - mStartTime) * gRotationSpeed;
        EA::UTFWin::IWindow* win = mpWindow.mpObject;
        cSPVector4_s0063_ba50* rot = &mRotation;
        *(volatile float*)&rot->w = (float)w;
        FindWinFn_0063bf80 fn = (*(FindWinFn_0063bf80* const volatile*)win)[0xf0 / 4];
        SetWindowRotation((UIWindowInterface*)(fn(win, 0x43322c0, true)), (F4 const*)rot);
        SP::MessageServer()->MessageSend(0x56bbd7f, rot, 0);
    }
    return true;
}

// @ 0x0063c060
void DestroyConnectingDialog(bool b)
{
    Hints()->SetEnabled(1, 1);
    if (gConnectingDialog.mpObject) {
        gConnectingDialog.mpObject->End(b);
        gConnectingDialog = 0;
    }
}

// @ 0x0063c0a0
__declspec(noinline) bool SP::cSPPlayModeSubModeMovie::IsLocaleEnglish()
{
    return StrEq(StatusDisplay()->GetLanguage(), L"en-us") || StrEq(StatusDisplay()->GetLanguage(), L"en-us")
        || StrEq(StatusDisplay()->GetLanguage(), L"en-gb");
}

// @ 0x0063c190
bool cConnectingDialog_s0063_ba50::HandleUIMessage(void* a, void* m)
{
    cUIMessage* msg = (cUIMessage*)m;
    uint32_t type = msg->mType;
    if (type == 0x287259f6) {
        if (msg->mpSource->GetId() == 0x5d2bdf8) {
            SP::MessageServer()->MessageSend(0x5d2c5c0, 0, 0);
            return true;
        }
    } else if (type == 0xc) {
        return Update(a);
    } else if (type == 0x11) {
        return Slot32(a);
    }
    return false;
}

// @ 0x0063c200
cSPPlayModeSubModeMovie_s0063_ba50::cSPPlayModeSubModeMovie_s0063_ba50()
: mpMovieSystem(0), mDialogInProgress(0), mRegisterSuccess(false), mRegisterCheckComplete(false), mDoRegisterCheck(false),
      mLoginSuccess(false), mLoginCheckComplete(false), mDoLoginCheck(false), mVideoUploadSuccess(false),
      mDoVideoUpload(false), mVideoUploadComplete(false), mEnableYouTubeVideoUpload(false), mYTStatusCode(0),
      mbYTPrompt(true), mb235d(false), mb235e(false)
{
}

// @ 0x0063c3f0
cSPPlayModeSubModeMovie_s0063_ba50::~cSPPlayModeSubModeMovie_s0063_ba50()
{
}

// @ 0x0063c590
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_ba50::SetStatusText(bool withArg, int arg)
{
    EA::UTFWin::IWindow* w = ((SP::cSPPlayModeUI*)mUI)->FindPlayModeUIWindow(0x42cadb8);
    if (w) {
        if (withArg) {
            char buf[0x100];
            sprintf(buf, gFmtMsg, arg);
            w->SetText(EA::ConvertToString16(buf, -1).c_str());
        } else {
            w->SetText(EA::ConvertToString16(gFmtMsgNoArg, -1).c_str());
        }
    }
}

// @ 0x0063c640
void cSPPlayModeSubModeMovie_s0063_ba50::ShowMovieSavedDialog()
{
    Hints()->SetEnabled(0, 1);
    const eastl::string16_s0063_ba50 name = EA::ConvertToString16(mCurrFilename, -1);
    GlobalText()->mpTitle = name.c_str();
    const eastl::string16_s0063_ba50 path = EA::ConvertToString16(mCurrPathname, -1);
    GlobalText()->mpBody = path.c_str();
    FUN_00809db0(gMsgA, gMsgB);
    mDialogInProgress = 1;
}

// @ 0x0063c700
cEditorYouTubeAuthenticationMessage::~cEditorYouTubeAuthenticationMessage()
{}

// @ 0x0063c750
cEditorYouTubeVideoUploadMessage::~cEditorYouTubeVideoUploadMessage()
{}

// @ 0x0063c7f0
void cSPPlayModeSubModeMovie_s0063_ba50::LoadYouTubeCredentials()
{
    AutoRef<IPropertyList> list;
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    list = 0;
    uint32_t id = EA::Hash::FNV1_String16(gYTPropName, 0x811c9dc5, 1);
    pm->GetPropertyList(id, 0x11ac192, &list.mpObject);
    if (list.mpObject) {
        SP::GetPropertyAsString8((SP::cPropertyList const*)list.mpObject, 0x5664bf5, (eastl::basic_string<char, eastl::allocator>*)&mYTUsername);
        eastl::string tmp;
        if (SP::GetPropertyAsString8((SP::cPropertyList const*)list.mpObject, 0x5664bf6, (eastl::basic_string<char, eastl::allocator>*)&tmp))
            Decrypt(&tmp, &mYTPassword);
    } else {
        SP::ConfigManager()->SetOption(0x5664a8b, false);
    }
}

// @ 0x0063c8f0
void cSPPlayModeSubModeMovie_s0063_ba50::OnMovieRecorded()
{
    ((cSPPlayModeUI_s0063_4490*)mUI)->EnableEditorButtons(0, 0);
    ((cSPPlayModeUI*)mUI)->EnablePhotoViewerButton(0);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetTagField(0);
    ((SP::cSPPlayModeUI*)mUI)->SetEnabled(0x3a8ede4, false);
    wchar_t wbuf[0x104];
    char cbuf[0x104];
    Sprintf16((short*)wbuf, g_13f5c04, ((IMovieSystem*)(void*)mpMovieSystem)->GetMovieName());
    EA::Text::StrncpyUTF8ToUTF16(cbuf, 0x104, wbuf, -1);
    sprintf(mCurrFilename, gFmtS, cbuf);
    Sprintf16((short*)wbuf, g_13f5c04, ((ISaveArea*)SP_GetSaveArea(0x11ac197))->GetPath());
    EA::Text::StrncpyUTF8ToUTF16(cbuf, 0x104, wbuf, -1);
    sprintf(mCurrPathname, gFmtS, cbuf);
    EA::UTFWin::IWindow* w = ((SP::cSPPlayModeUI*)mUI)->FindPlayModeUIWindow(0x42cadb8);
    if (w) {
        char buf[0x100];
        sprintf(buf, gFmtMsg, mCurrFilename);
        w->SetText(EA::ConvertToString16(buf, -1).c_str());
    }
    mRecording = true;
    mRecordingIndicator = false;
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3f434ac, true);
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3fc1740, false);
    bool vis = !mRecordingIndicator;
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3f434ac, vis);
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3fc1740, !vis);
    mRecordingIndicator ^= true;
    mIndicatorTimer = 0;
    SP::MessageServer()->MessageSend(0x52f180, (void*)0x21, 0);
}

// @ 0x0063caf0
void cSPPlayModeSubModeMovie_s0063_caf0::FUN_0063caf0(SubModeParams* p)
{
    Init(p);
    mUI = p->mUI;
    mMovieSystem = (IMovieSystem_s0063_caf0*)SP::MovieSystem();
    mb22c0 = false;
    mb22c1 = false;
    mCurrFilename[0] = 0;
    mCurrPathname[0] = 0;
    mb235d = false;
    mb235e = false;
    IPropList_s0063_caf0* pl = AppProperties();
    if (pl) {
        void* pr;
        if ((uintptr_t)pl & 0x100) {
            if (GetTyped(pl, 0x456f974, 0xd, &pr))
                mTime = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f975, 10, &pr))
                mWidth = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f976, 10, &pr))
                mHeight = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f977, 0xd, &pr))
                mFPS = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f978, 0xd, &pr))
                mQuality = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f979, 1, &pr))
                *(char*)&mAudio = *((cProp*)pr)->GetBool();
        } else if ((uintptr_t)pl & 0x200) {
            if (GetTyped(pl, 0x456f974, 0xd, &pr))
                mTime = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f975, 10, &pr))
                mWidth = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f976, 10, &pr))
                mHeight = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f977, 0xd, &pr))
                mFPS = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f978, 0xd, &pr))
                mQuality = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f979, 1, &pr))
                *(char*)&mAudio = *((cProp*)pr)->GetBool();
        } else {
            if (GetTyped(pl, 0x456f974, 0xd, &pr))
                mTime = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f975, 10, &pr))
                mWidth = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f976, 10, &pr))
                mHeight = *((EA::Variant*)pr)->GetUint32();
            if (GetTyped(pl, 0x456f977, 0xd, &pr))
                mFPS = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f978, 0xd, &pr))
                mQuality = *((EA::Variant*)pr)->GetFloat();
            if (GetTyped(pl, 0x456f979, 1, &pr))
                *(char*)&mAudio = *((cProp*)pr)->GetBool();
        }
    }
    mField22c8 = mWidth;
    mField22cc = mHeight;
    ((cSPPlayModeSubModeMovie_s0063_ba50*)this)->LoadYouTubeCredentials();
    mUI->SetYTUsername(*(eastl::string_s0063_caf0*)&mField22fc);
    mUI->SetYTPassword(*(eastl::string_s0063_caf0*)&mField234c);
    if (((IConfigMgr_s0063_caf0*)SP::ConfigManager())->GetValue(0x5664a8b))
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetPrompt(1);
    else
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetPrompt(0);
    void* h = (char*)this + 0x14;
    EA::Messaging::Server* ms = (EA::Messaging::Server*)SP::MessageServer();
    mAutoServer = ms;
    mAutoHandler = h;
    mAutoTable = gMsgTable;
    mAutoCount = 0xc;
    mAutoE = 0;
    if (ms && h) {
        for (uint32_t i = 0; i < 12; ++i)
            ms->AddHandler((EA::Messaging::IHandler *)h, gMsgTable[i]);
    }
    if (mMovieSystem->IsRecording())
        ((cSPPlayModeSubModeMovie_s0063_ba50*)this)->OnMovieRecorded();
}

// @ 0x0063cd30
__declspec(noinline) void cSPPlayModeSubModeMovie_s0063_caf0::FUN_0063cd30()
{
    eastl::string16_s0063_caf0 name = EA::ConvertToString16_s0063_caf0(mCurrFilename, -1);
    TextTable()->m18 = name.c_str();
    eastl::string16_s0063_caf0 path = EA::ConvertToString16_s0063_caf0(mCurrPathname, -1);
    if (((SP::cDirectPropertyList*)AppProperties())->BoolProp(0x61b67b6)) {
        SP::cString s1, s2, s3;
        s1.Load(0x19f76d11, 0x5ca8d97, gDflt13fe144);
        s3.Load(0x19f76d11, 0x5ca8d98, gDflt13fe144);
        mTableB[0].Wide()->sprintf(L" %s%s", s1.c_str(), s3.c_str());
        TextTable()->m1c = mTableB[0].c_str();
        s2.Load(0x19f76d11, 0x61b68c1, gDflt13fe144);
        mTableA[0].Wide()->sprintf(gFmt13fe12c, s2.c_str());
        TextTable()->m58 = mTableA[0].c_str();
    } else {
        TextTable()->m1c = path.c_str();
        TextTable()->m58 = kEmptyString16;
    }
    ((SP::cSPPlayModeUI_s0063_7f80*)mUI)->ShowMovieSavedDialogCustom();
    mDialogInProgress = 1;
}

// @ 0x0063ced0
void cSPPlayModeSubModeMovie_s0063_caf0::CheckYouTubeRegistration()
{
    cEditorYouTubeAuthenticationMessage_s0063_caf0 msg;
    mb231e = true;
    mb231d = false;
    mb231c = false;
    StrSprintf(msg.mUsername.Str(), "%s", (const char*)mField22fc);
    StrSprintf(msg.mPassword.Str(), "%s", (const char*)mField234c);
    StrSprintf(msg.mSource.Str(), "%s", "scc");
    msg.mCheckRegistration = true;
    SP::MessageServer()->MessageSend(0x55be439, &msg, 0);
}

// @ 0x0063cf90
void cSPPlayModeSubModeMovie_s0063_caf0::FUN_0063cf90()
{
    cEditorYouTubeAuthenticationMessage_s0063_caf0 msg;
    mb2321 = true;
    mb2320 = false;
    mb231f = false;
    StrSprintf(msg.mUsername.Str(), "%s", (const char*)mField22fc);
    StrSprintf(msg.mPassword.Str(), "%s", (const char*)mField234c);
    StrSprintf(msg.mSource.Str(), "%s", "scc");
    msg.mCheckRegistration = false;
    SP::MessageServer()->MessageSend(0x55be439, &msg, 0);
}

// @ 0x0063d050
void cSPPlayModeSubModeMovie_s0063_caf0::ConstructYouTubeVideoUploadXMLRequest(eastl::string_s0063_caf0* out)
{
    eastl::basic_string_s005f_8fe0<char>* xml = (eastl::basic_string_s005f_8fe0<char>*)out;
    char bPrivate = 0;
    if (AppProperties()) {
        void* p;
        if (AppProperties()->GetProp(0x8608be4, &p) && ((cProp*)p)->mType == 1)
            bPrivate = *((cProp*)p)->GetBool();
    }

    out->clear();
    xml->append_sprintf("%s", "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
    xml->append_sprintf("%s", "<entry xmlns=\"http://www.w3.org/2005/Atom\"\n");
    xml->append_sprintf("%s", "\txmlns:media=\"http://search.yahoo.com/mrss/\"\n");
    xml->append_sprintf("%s", "\txmlns:yt=\"http://gdata.youtube.com/schemas/2007\">\n");
    xml->append_sprintf("%s", "\t<media:group>\n");
    xml->append_sprintf("%s", "\t\t<media:title>Spore Creature Creator Video</media:title>\n");
    xml->append_sprintf("%s", "\t\t<media:description>This video was created using the Spore Creature Creator.</media:description>\n");
    xml->append_sprintf("%s", "\t\t<media:category scheme=\"http://gdata.youtube.com/schemas/2007/categories.cat\">Entertainment</media:category>\n");
    xml->append_sprintf("%s", "\t\t<media:keywords>spore, creature</media:keywords>\n");
    if (bPrivate == 0)
        xml->append_sprintf("%s", "\t<yt:private/>\n");
    xml->append_sprintf("%s", "\t</media:group>\n");
    xml->append_sprintf("%s", "</entry>\n");
}

// eastl::string16::find_last_of; pBegin returns the start of the text for the caller
struct StringSearch_s0063_d170 {
    static __forceinline const uint32_t& MinAlt(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
    static __forceinline uint32_t CharStrlen(const wchar_t* p)
    {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        return (uint32_t)(pCurrent - p);
    }
    static __forceinline uint32_t FindLastOf(const eastl::string16_s0063_caf0* s, const wchar_t*& pBegin, const wchar_t* p, uint32_t position, uint32_t n)
    {
        pBegin = s->mpBegin;
        const uint32_t length = (uint32_t)(s->mpEnd - pBegin);
        if (length) {
            const wchar_t* const pEnd = pBegin + MinAlt(length - 1, position) + 1;
            const wchar_t* const pResult = ::FindLastOf(pEnd, pBegin, p, p + n);
            if (pResult != pBegin)
                return (uint32_t)((pResult - 1) - pBegin);
        }
        return (uint32_t)-1;
    }
    static __forceinline uint32_t FindLastOf(const eastl::string16_s0063_caf0* s, const wchar_t*& pBegin, const wchar_t* p, uint32_t position = (uint32_t)-1)
    {
        return FindLastOf(s, pBegin, p, position, CharStrlen(p));
    }
};
// @ 0x0063d170
bool cSPPlayModeSubModeMovie_s0063_caf0::ConstructVideoURL(eastl::string16_s0063_caf0* in, eastl::string16_s0063_caf0* out)
{
    bool result = true;
    string16_s00d18860 videoID;
    const wchar_t* text;
    const uint32_t slash = StringSearch_s0063_d170::FindLastOf(in, text, kSlash);
    if (slash != (uint32_t)-1)
        videoID = ((string16_s00d18860*)in)->substr(slash + 1, wcslen(text) - slash);
    else
        result = false;
    if (result) {
        out->clear();
        ((eastl::string16*)out)->sprintf(L"http://www.youtube.com/watch?v=%s", videoID);
    }
    return result;
}

// @ 0x0063d2f0
bool cMovieHandler::HandleMessage(uint32_t id, cMsg* msg)
{
    struct S1 {
        static __forceinline bool Run(cMovieHandler* h, IAuthManager_s0063_caf0* auth, uint32_t btn)
        {
            switch (btn) {
            case 0x5107b17:
                ((cSPPlayModeSubModeMovie_s0063_ba50*)h->Movie())->ShowMovieSavedDialog();
                EA::Process::OpenBrowser(L"http://youtube.com/t/terms", 1);
                break;
            case 0x5107b19:
                h->mState = 0;
                break;
            case 0x5107b1a:
                if (!auth->v58()) {
                    h->mState = 8;
                    CalloutMessageBox(&gCalloutWhere, gKey15247ec_s0063_caf0);
                } else if (auth->v24()) {
                    h->mState = 7;
                    CalloutMessageBox(&gCalloutWhere, gKey15247e0_s0063_caf0);
                } else {
                    if (cSPPlayModeSubModeMovie_s0063_caf0::GetYTPrompt()) {
                        h->Movie()->ShowYouTubeLoginDialog();
                        return true;
                    }
                    CreateConnectingDialog();
                    h->Movie()->CheckYouTubeRegistration();
                    return true;
                }
                Hints()->SetEnabled(0, 1);
                return true;
            }
            return true;
        }
    };
    IAuthManager_s0063_caf0* auth = (IAuthManager_s0063_caf0 *)SP::Pollen::AuthManager();
    switch (id) {
    case 0x5493aeb: {
        uint32_t btn = msg->f08;
        if (btn == 0x1510d07)
            return false;
        switch (mState) {
        case 1:
            return S1::Run(this, auth, btn);
        case 2:
            switch (btn) {
            case 0x5107b19:
                CLOSE_DIALOG;
            case 0x5107b1a:
                ((cSPPlayModeSubModeMovie_s0063_d9e0*)Movie())->FUN_0063bec0();
                return true;
            }
            break;
        case 3:
            mState = 0;
            return true;
        case 7:
        case 8:
            switch (btn) {
            case 0x5107b19:
                CLOSE_DIALOG;
            case 0x5107b1a:
                auth->v44();
                return true;
            }
            break;
        case 5:
            switch (btn) {
            case 0x5107b19:
                CLOSE_DIALOG;
            case 0x5107b1a:
                mUI->ShowSendEmail(&mURL);
                return true;
            }
            break;
        case 10:
        case 11:
            if (btn == 0xfffffff1) {
                mState = 0;
                Hints()->SetEnabled(1, 1);
            }
            break;
        case 4:
        case 6:
            CLOSE_DIALOG;
        case 12:
            switch (btn) {
            case 0x5107b19:
                Movie()->ShowYouTubeLoginDialog();
                break;
            case 0x5107b1a:
                Movie()->ShowYouTubeLoginDialog();
                EA::Process::OpenBrowser(L"http://www.youtube.com/signup", 1);
                break;
            }
            return true;
        case 13:
            switch (btn) {
            case 0x5107b19:
                Movie()->FUN_0063cd30();
                break;
            case 0x5107b1a:
                Movie()->FUN_0063cd30();
                EA::Process::OpenBrowser(L"http://youtube.com/t/terms", 1);
                break;
            }
            return true;
        default:
            return false;
        }
        return true;
    }
    case 0x44db12e:
        if (msg == 0)
            return false;
        if (mState != 7 && mState != 8)
            return false;
        if (mb2349) {
            mb234a = true;
            return false;
        }
        if (cSPPlayModeSubModeMovie_s0063_caf0::GetYTPrompt()) {
            Movie()->ShowYouTubeLoginDialog();
            gApp15e4ef0->v58();
            return false;
        }
        CreateConnectingDialog();
        Movie()->CheckYouTubeRegistration();
        gApp15e4ef0->v58();
        return false;
    case 0x55e5212: {
        uint32_t f10 = msg->f10;
        uint32_t f8 = msg->f08;
        if (f10 != 0)
            mb2309 = true;
        else
            mb230c = true;
        if (f8 != 0) {
            if (f10 != 0) {
                mb2308 = true;
                return true;
            }
            StrSprintf(mAuthToken.Str(), "%s", ((cStrObj*)msg->f18)->mStr);
            StrSprintf(mUsername.Str(), "%s", ((cStrObj*)msg->f20)->mStr);
            mb230b = true;
            return true;
        }
        mb2308 = false;
        mb230b = false;
        mStatusCode = msg->f18;
        StrSprintf(mStatusMsg.Str(), "%s", ((cStrObj*)msg->f20)->mStr);
        return true;
    }
    case 0x5b96086:
        if (!mUI->FUN_00634b00() && auth->v58()) {
            mState = 0;
            Hints()->SetEnabled(1, 1);
        }
        return true;
    case 0x55e8be4: {
        if (msg->f08 != 0)
            mb230e = true;
        if (mb230e) {
            string16_s00d18860 tmp;
            ((eastl::string16*)&tmp)->sprintf(L"%s", ((cStrObj*)msg->f10)->mStr);
            if (!cSPPlayModeSubModeMovie_s0063_caf0::ConstructVideoURL((eastl::string16_s0063_caf0*)&tmp, (eastl::string16_s0063_caf0*)&mURL))
                mURL = tmp;
            TextTable()->m30 = mURL.mpBegin;
        } else {
            mStatusCode = msg->f10;
            StrSprintf(mStatusMsg.Str(), "%s", ((cStrObj*)msg->f18)->mStr);
        }
        if (((cAppPropsX*)AppProperties())->p3c->f118 == 0)
            GetController_00675250()->AutoTest(0xb4c2a66b, 1);
        mb2310 = true;
        return true;
    }
    case 0x5b98f52:
        if (mState != 7 && mState != 8)
            return false;
        Movie()->FUN_0063cd30();
        Hints()->SetEnabled(0, 1);
        return false;
    case 0x5d2c5c0: {
        DestroyConnectingDialog(false);
        ((cSPPlayModeSubModeMovie*)Movie())->SetStateB();
        uint32_t m = 0x55e7aed;
        SP::MessageServer()->MessageSend(0x5d313c7, &m, 0);
        return true;
    }
    case 0x5bd6378:
        mb2349 = true;
        return false;
    case 0x5dd52c7:
        mb2349 = false;
        if (mb234a) {
            mb234a = false;
            if (cSPPlayModeSubModeMovie_s0063_caf0::GetYTPrompt()) {
                Movie()->ShowYouTubeLoginDialog();
                gApp15e4ef0->v58();
                return false;
            }
            CreateConnectingDialog();
            Movie()->CheckYouTubeRegistration();
            gApp15e4ef0->v58();
            return false;
        }
        return false;
    case 0x62ff413:
        ((cSPPlayModeSubModeMovie_s0063_ba50*)Movie())->OnMovieRecorded();
        return false;
    }
    return false;
}

// @ 0x0063d910
void cSPPlayModeSubModeMovie_s0063_caf0::ToggleRecordingIndicator(char b)
{
    if (b == 0) {
        IAudioSystem* s = GetSystemAT();
        RecordEvent2(0xcb4ad069, s ? s->v8() : 0);
        FUN_0063cd30();
    }
    EA::UTFWin::IWindow* w = ((SP::cSPPlayModeUI*)mUI)->FindPlayModeUIWindow(0x42cadb8);
    if (w)
        w->SetText(EA::ConvertToString16_s0063_caf0(gRecordingStopped, -1).c_str());
    mb22c0 = false;
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3f434ac, false);
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3fc1740, true);
    if (mb22c1)
        ((cSPPlayModeSubModeMovie*)this)->FUN_0063b760();
}
void * SP_GetSaveArea(unsigned int);
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
struct EaStr;
void __stdcall BuildYtFeed(EaStr *);
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); } }
void CreateConnectingDialog();
namespace EA { namespace Process { bool OpenBrowser(wchar_t const *, bool); } }

struct il2c_fr0_s0063d9e0 {
    int v_l172[4];
    int v_l156[4];
    int v_l140[4];
    int v_l124[4];
    int v_l108[4];
    int v_l92[4];
    int v_l76[4];
    int v_l60[7];
    int v_l32[4];
    int v_l16[4];
};
extern "C" void __cdecl FUN_011ac197(...);
struct il2c_vc0_s0063d9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual void s26(int, int);
};
struct il2c_vc1_s0063d9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_013f5b98[];
extern "C" unsigned char g_013ff3d0[];
extern "C" unsigned char g_013ff3d8[];
extern "C" unsigned char g_013ff3dc[];
extern "C" unsigned char g_01524444[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01667bae[];
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::sprintf(const wchar_t* fmt, ...);  // 0x0041e050
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);
union YtXmlRequestFn_s0063d9e0 { void (cSPPlayModeSubModeMovie_s0063_caf0::*member)(eastl::string_s0063_caf0*); void (__stdcall* plain)(eastl::string_s0063_caf0*); };
// @ 0x0063d9e0
void cSPPlayModeSubModeMovie_s0063_d9e0::FUN_0063d9e0()
{
    int t1007, t1008, t1013, t1015, t1024, t1088, t1095;
    il2c_fr0_s0063d9e0 fr0;
    t1007 = 0;
    t1008 = (int)g_01667bac;
    mDoVideoUpload = 1;
    mVideoUploadComplete = (unsigned char)((unsigned char)t1007);
    mVideoUploadSuccess = (unsigned char)((unsigned char)t1007);
    (fr0.v_l140[0]) = t1008;
    (fr0.v_l140[1]) = t1008;
    (fr0.v_l140[2]) = (int)g_01667bad;
    YtXmlRequestFn_s0063d9e0 xmlRequest; xmlRequest.member = &cSPPlayModeSubModeMovie_s0063_caf0::ConstructYouTubeVideoUploadXMLRequest;
    xmlRequest.plain((eastl::string_s0063_caf0*)&fr0.v_l140);
    t1013 = (int)this + 56;
    (fr0.v_l172[0]) = t1007;
    (fr0.v_l172[1]) = t1007;
    (fr0.v_l172[2]) = t1007;
    (fr0.v_l156[0]) = t1008;
    (fr0.v_l156[1]) = t1008;
    (fr0.v_l156[2]) = (int)g_01667bae;
    (fr0.v_l172[3]) = t1013;
    t1015 = (int)FUN_0093c5a0((unsigned int)((int)&fr0.v_l16), (unsigned int)t1013, (unsigned int)((-1)));
    ((eastl::basic_string<wchar_t>*)&fr0.v_l156)->sprintf((const wchar_t*)g_013ff3dc, *(int*)t1015);
    t1024 = (fr0.v_l16[0]);
    if ((((fr0.v_l16[2]) - t1024) & (-2)) > 2) {
        if (t1024 != t1007) {
            operator delete[]((void *)t1024);
        }
    }
    ((il2c_vc0_s0063d9e0*)(int)SP_GetSaveArea((unsigned int)((unsigned int)&FUN_011ac197)))->s26((fr0.v_l156[0]), ((int)&fr0.v_l172));
    (fr0.v_l124[0]) = t1008;
    (fr0.v_l124[1]) = t1008;
    (fr0.v_l124[2]) = (int)g_01667bad;
    (fr0.v_l108[0]) = t1008;
    (fr0.v_l108[1]) = t1008;
    (fr0.v_l108[2]) = (int)g_01667bad;
    (fr0.v_l92[0]) = t1008;
    (fr0.v_l92[1]) = t1008;
    (fr0.v_l92[2]) = (int)g_01667bad;
    (fr0.v_l76[0]) = t1008;
    (fr0.v_l76[1]) = t1008;
    (fr0.v_l76[2]) = (int)g_01667bad;
    (fr0.v_l60[0]) = t1008;
    (fr0.v_l60[1]) = t1008;
    (fr0.v_l60[2]) = (int)g_01667bad;
    (fr0.v_l60[4]) = t1007;
    (fr0.v_l60[5]) = t1007;
    (fr0.v_l60[6]) = t1007;
    (fr0.v_l32[0]) = t1008;
    (fr0.v_l32[1]) = t1008;
    (fr0.v_l32[2]) = (int)g_01667bad;
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l124)), (const char*)(g_013f5b98), *(int*)((char*)this + 8956));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l108)), (const char*)(g_013f5b98), g_013ff3d8);
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l92)), (const char*)(g_013f5b98), *(int*)((char*)this + 8940));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l76)), (const char*)(g_013f5b98), (*(int*)g_01524444));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l60)), (const char*)(g_013ff3d0), (fr0.v_l172[3]));
    (fr0.v_l60[4]) = (fr0.v_l172[0]);
    (fr0.v_l60[5]) = (fr0.v_l172[1]);
    (fr0.v_l60[6]) = (fr0.v_l172[2]);
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l32)), (const char*)(g_013f5b98), (fr0.v_l140[0]));
    ((il2c_vc1_s0063d9e0*)FUN_0067dcc0())->s5(90082248, ((int)&fr0.v_l124), t1007);
    ((::cEditorYouTubeVideoUploadMessage*)&fr0.v_l124)->~cEditorYouTubeVideoUploadMessage();
    t1088 = (fr0.v_l156[0]);
    if ((((fr0.v_l156[2]) - t1088) & (-2)) > 2) {
        if (t1088 != t1007) {
            operator delete[]((void *)t1088);
        }
    }
    t1095 = (fr0.v_l140[0]);
    if (((fr0.v_l140[2]) - t1095) > 1) {
        if (t1095 != t1007) {
            operator delete[]((void *)t1095);
        }
    }
    return;
}

// @ 0x0063dc40
void cSPPlayModeSubModeMovie_s0063_d9e0::FUN_0063dc40()
{
    struct LocalVar : EA::Variant {
        using EA::Variant::Construct;
    };
    struct LocalStr {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacity;
        uint32_t mAlloc;
        LocalStr() : mpBegin((void*)eastl::gEmptyString16), mpEnd((void*)eastl::gEmptyString16),
                     mpCapacity((char*)eastl::gEmptyString16 + 1) {}
        __declspec(nothrow) ~LocalStr() {
            if (((char*)mpCapacity - (char*)mpBegin) > 1 && mpBegin)
                operator delete(mpBegin);
        }
    };

    EA::AutoRefCount<SP::cPropertyList> pl;
    uint32_t key = EA::Hash::FNV1_String16(gYTPropName, 0x811c9dc5, 1);
    IPropertyList_s0063_d9e0* pm = (IPropertyList_s0063_d9e0*)SP::PropertyManager();
    pm->v2c(key, 0x11ac192, (void*)pl.AsPPTypeParam());

    const void* pUser;
    if (!pl) {
        void* p = operator new[](0x38, "Editor", 0, 0, 0, 0);
        pl = p ? new (p) SP::cPropertyList : 0;
        pl.mpObject->mKey = EA::ResourceMan::Key(key, 0xb1b104, 0x11ac192);
        pUser = &mYTUsername;
    } else {
        pUser = &mYTUsername;
    }

    {
        LocalVar v1;
        v1.Construct(0x12, 9, pUser, 0x10, 1);
        pl->SetProperty(0x5664bf5, v1);
    }

    LocalStr enc;
    Encrypt(&mYTPassword, &enc);
    {
        LocalVar v2;
        v2.Construct(0x12, 9, &enc, 0x10, 1);
        pl->SetProperty(0x5664bf6, v2);
    }

    void* sa = SP_GetSaveArea(0x11ac192);
    if (sa)
        SP_SaveNamedResource(pl.mpObject, gYTPropName, sa);}

// @ 0x0063de20
void cSPPlayModeSubModeMovie_s0063_d9e0::FUN_0063de20(int dt)
{
    if (mRecording) {
        mIndicatorTimer += dt;
        if ((uint32_t)mIndicatorTimer > 500) {
            FUN_0063b760();
            mIndicatorTimer = 0;
        }
        if (!mMovieSystem->IsRecording()) {
            ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->ToggleRecordingIndicator(0);
            ISaveArea_s0063_d9e0* sa = (ISaveArea_s0063_d9e0*)SP_GetSaveArea(0x11ac197);
            eastl::string16_s0063_d9e0 name;
            name.Wide()->sprintf(L"%s.avi", EA::ConvertToString16_s0063_d9e0(mCurrFilename, -1).c_str());
            sa->SetName(name.c_str(), 0, 2);
            ((cSPPlayModeUI_s0063_4490*)mUI)->EnableEditorButtons(1, 0);
            ((cSPPlayModeUI*)mUI)->EnablePhotoViewerButton(true);
            ((cSPPlayModeUI_s0063_4490*)mUI)->SetTagField(1);
            ((SP::cSPPlayModeUI*)mUI)->SetEnabled(0x3a8ede4, true);
            ((cSPPlayModeUI_s0063_4490*)mUI)->ShowEditor();
        }
    }
    if (mDoRegisterCheck && mRegisterCheckComplete) {
        if (mRegisterSuccess) {
            SP::ConfigManager()->SavePreferences();
            FUN_0063dc40();
            ShowLoginToYouTubeDialog();
            ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->FUN_0063cf90();
        } else {
            DestroyConnectingDialog(false);
            {
                SP::cString msg;
                msg.Load(0x7518573e, 0x5baf944, L"Login Failed (PLACEHOLDER)");
                cDateStrings* ds = DateStrings();
                ds->mMessage = msg.c_str();
            }
            if (mYTStatusCode == 0x193)
                ((cSPPlayModeSubModeMovie*)this)->SetState2();
            else
                ((cSPPlayModeSubModeMovie*)this)->SetState4();
        }
        mDoRegisterCheck = false;
    }
    if (mDoLoginCheck && mLoginCheckComplete) {
        if (mLoginSuccess) {
            ShowYouTubeUploadVideoDialog();
            mEnableYouTubeVideoUpload = true;
            FUN_0063d9e0();
        } else {
            DestroyConnectingDialog(false);
            {
                SP::cString msg;
                msg.Load(0x7518573e, 0x5baf944, L"Login Failed (PLACEHOLDER)");
                cDateStrings* ds = DateStrings();
                ds->mMessage = msg.c_str();
            }
            ((cSPPlayModeSubModeMovie*)this)->SetState4();
        }
        mDoLoginCheck = false;
    }
    if (mDoVideoUpload && mVideoUploadComplete) {
        if (mVideoUploadSuccess) {
            DestroyConnectingDialog(true);
            ((cSPPlayModeSubModeMovie*)this)->SetState5();
            mDoVideoUpload = false;
            return;
        }
        DestroyConnectingDialog(false);
        {
            SP::cString msg;
            msg.Load(0x7518573e, 0x5cbdeda, L"Upload Failed (PLACEHOLDER)");
            cDateStrings* ds = DateStrings();
            ds->mMessage = msg.c_str();
        }
        ((cSPPlayModeSubModeMovie*)this)->SetState6();
        mDoVideoUpload = false;
    }
}

// @ 0x0063e100
bool cSPPlayModeSubModeMovie_s0063_d9e0::HandleButton(int id)
{
    IAuthManager* auth = (IAuthManager *)SP::Pollen::AuthManager();
    switch (id) {
    case 0x3f434ac:
    case 0x3fc1740:
        if (mMovieSystem->IsRecording()) {
            mMovieSystem->StopRecording();
            ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->ToggleRecordingIndicator(0);
            ISaveArea_s0063_d9e0* sa = (ISaveArea_s0063_d9e0*)SP_GetSaveArea(0x11ac197);
            eastl::string16_s0063_d9e0 name;
            name.Wide()->sprintf(L"%s.avi", EA::ConvertToString16_s0063_d9e0(mCurrFilename, -1).c_str());
            sa->SetName(name.c_str(), 0, 2);
            FUN_0063b9f0(true);
            return true;
        }
        if (!FUN_0063b950() && !FUN_0063b9a0())
            return true;
        FUN_0063b9f0(false);
        {
            eastl::string16_s0063_d9e0 year;
            eastl::string16_s0063_d9e0 month;
            eastl::string16_s0063_d9e0 day;
            eastl::string16_s0063_d9e0 time;
            eastl::string16_s0063_d9e0 prefix;
            wchar_t wide[0x104];
            char narrow[0x104];

            prefix.Wide()->sprintf(L"%s", L"Spore_");
            DateStrings()->mPrefix = prefix.c_str();
            EA::DateTime::DateTime_s0063_d9e0 now(2);
            year.Wide()->sprintf(L"%04u", now.GetParameter(1));
            DateStrings()->mYear = year.c_str();
            month.Wide()->sprintf(L"%02u", now.GetParameter(2));
            DateStrings()->mMonth = month.c_str();
            day.Wide()->sprintf(L"%02u", now.GetParameter(6));
            DateStrings()->mDay = day.c_str();
            time.Wide()->sprintf(L"%02u-%02u-%02u", now.GetParameter(8), now.GetParameter(9), now.GetParameter(10));
            DateStrings()->mTime = time.c_str();

            SP::cString title;
            title.Load(0x7518573e, 0x5dbc9ee, L"Movie Name (PLACEHOLDER)");
            Sprintf16((short*)wide, L"%s", title.c_str());
            EA::Text::StrncpyUTF8ToUTF16(narrow, 0x104, wide, -1);
            sprintf(mCurrFilename, "%s", narrow);

            Sprintf16((short*)wide, L"%s", ((ISaveArea_s0063_d9e0*)SP_GetSaveArea(0x11ac197))->GetPath());
            EA::Text::StrncpyUTF8ToUTF16(narrow, 0x104, wide, -1);
            sprintf(mCurrPathname, "%s", narrow);

            uint32_t width, height;
            TryGetUIntProperty((IPropertyMap*)AppPropertyList(), 0x456f975, &width);
            TryGetUIntProperty((IPropertyMap*)AppPropertyList(), 0x456f976, &height);
            mWidth = width;
            mHeight = height;
            mTime = 120.0f;
            GetBoolProperty(AppPropertyList(), 0x456f97a, &mExcludeUI);
            mMovieSystem->StartRecording(EA::ConvertToString16_s0063_d9e0(mCurrFilename, -1).c_str(), &mWidth);
            SetStatusText(true, mCurrFilename);
            mRecording = true;
            mIndicator = false;
            ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3f434ac, true);
            ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x3fc1740, false);
            FUN_0063b760();
            mIndicatorTimer = 0;
            SP::MessageServer()->MessageSend(0x52f180, (void*)0x21, 0);
        }
        return true;
    case 0x5652348:
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->HideYouTubeLoginDialog();
        mDialogInProgress = 0;
        mUI->GetYTUsername(&mYTUsername);
        mUI->GetYTPassword(&mYTPassword);
        CreateConnectingDialog();
        ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->CheckYouTubeRegistration();
        return true;
    case 0x5665f58: {
        bool on = SP::ConfigManager()->GetOption(0x5664a8b) != 0;
        SP::ConfigManager()->SetOption(0x5664a8b, !on);
        return true;
    }
    case 0x56be960:
        ((cSPPlayModeSubModeMovie*)this)->CheckServer();
        return true;
    case 0x5b5bd80:
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->HideYouTubeLoginDialog();
        mDialogInProgress = 0;
        ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->FUN_0063cd30();
        return true;
    case 0x5b5ef51:
        ((cSPPlayModeUI*)mUI)->HideMovieSavedDialogCustom();
        if (!auth->v58()) {
            mDialogInProgress = 8;
            CalloutMessageBox(&gCalloutWhere, &gKey15247ec);
        } else if (auth->v24()) {
            mDialogInProgress = 7;
            CalloutMessageBox(&gCalloutWhere, &gKey15247e0);
        } else if (GetYTPrompt()) {
            ((cSPPlayModeSubModeMovie_s0063_ba50*)this)->ShowYouTubeLoginDialog();
            return true;
        } else {
            CreateConnectingDialog();
            ((cSPPlayModeSubModeMovie_s0063_caf0*)this)->CheckYouTubeRegistration();
            return true;
        }
        break;
    case 0x5b5ef52:
        ((cSPPlayModeUI*)mUI)->HideMovieSavedDialogCustom();
        return true;
    case 0x5b5ef53:
        if (!IsLocaleEnglish()) {
            ((cSPPlayModeUI*)mUI)->HideMovieSavedDialogCustom();
            mDialogInProgress = 0xd;
            CalloutMessageBox(&gCalloutWhere, &gKey1524810);
            break;
        }
        EA::Process::OpenBrowser(L"http://youtube.com/t/terms", 1);
        return true;
    case 0x5baefc8:
        if (!IsLocaleEnglish()) {
            ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->HideYouTubeLoginDialog();
            mDialogInProgress = 0xc;
            CalloutMessageBox(&gCalloutWhere, &gKey1524810);
            break;
        }
        EA::Process::OpenBrowser(L"http://www.youtube.com/signup", 1);
        return true;
    default:
        return true;
    }
    // the dialogs above that open a callout box all end here
    Hints()->SetEnabled(0, 1);
    return true;
}

// @ 0x00df5430
void cGalaxyGameEntryUIStateMachine::FUN_00df5430(int mode)
{
    GalaxyView* view = (GalaxyView*)this;
    EA::UTFWin::IWindow* window = (((cSPUILayout*)&view->mLayout54)->FindWindowByID(0x5d2bdf8, true));
    window->SetFlag(1, true);
    window->SetFlag(2, true);

    EA::UTFWin::IWindow* textWindow = (((cSPUILayout*)&view->mLayout54)->FindWindowByID(0x5006000, true));
    if (!textWindow)
        return;

    SP::cString text;
    switch (mode) {
    case 0:
        text.Load(0xd7f9d626, 0x5d65f2c, L"Patch Downloading...(PLACEHOLDER)");
        break;
    case 1:
        text.Load(0xd7f9d626, 0x5ee1440, L"Download Paused (PLACEHOLDER)");
        break;
    }

    textWindow->SetText(text.c_str());
}

// @ 0x00df54f0
long double cGalaxyGameEntryUIStateMachine::FUN_00df54f0(float offset)
{
    GalaxyView* view = (GalaxyView*)this;
    if (view->m_count4c == 0)
        return 0.0f;
    const float count = (float)view->m_count4c;
    const float value = (float)view->m_value50;
    return ((long double)1.0 / (long double)count) *
           ((long double)value + (long double)offset);
}

// @ 0x00df5540
void cGalaxyGameEntryUIStateMachine::FUN_00df5540()
{
    GalaxyView0c* view = (GalaxyView0c*)this;
    EA::UTFWin::IWindow* window = (((cSPUILayout*)&view->mLayout0c)->FindWindowByID(0x6383590, true));
    if (window)
        FUN_008099a0(window, 0, 1);
}

// @ 0x00df5570
bool __stdcall FUN_00df5570(void* unused, void* event)
{
    (void)unused;
    if (*(uint32_t*)((char*)event + 8) == 0x287259f6) {
        void* object = *(void**)event;
        int result = ((int (__fastcall*)(void*))VTFN(object, 0x1c / 4))(object);
        if (result == 0x6383360) {
            cMessageServer* server = (cMessageServer*)SP::MessageServer();
            server->post(0x6382db7, 0, 0);
            return true;
        }
    }
    return false;
}

// @ 0x00df55b0
void cGalaxyGameEntryUIStateMachine::FUN_00df55b0(int mode)
{
    FUN_00df5430(mode);
    GalaxyView* view = (GalaxyView*)this;

    EA::UTFWin::IWindow* window = (((cSPUILayout*)&view->mLayout54)->FindWindowByID(0x42e2e38, true));
    if (window)
        window->SetText(kEmptyString16);

    window = (((cSPUILayout*)&view->mLayout54)->FindWindowByID(0x431e538, true));
    if (window)
        FUN_008099a0(window, 0, 1);
}

// @ 0x00df5610
void cGalaxyGameEntryUIStateMachine::FUN_00df5610(float t)
{
    GalaxyView* view = (GalaxyView*)this;
    void* effect = view->m_effect30;
    if (effect == 0)
        return;

    float value[4];
    const float x = view->m_x34;
    const float y = view->m_y38;
    value[1] = y;
    value[0] = x;
    value[3] = view->m_w40;
    value[2] = (view->m_z3c - x) * t + x;
    ((Effect*)effect)->SetValue(value);
}

struct il2c_vc0_s00df5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00df5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00df5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc3_s00df5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc4_s00df5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
extern "C" unsigned char g_0147e8d0[];
extern "C" unsigned char g_0147e8f8[];
extern "C" unsigned char g_0147e96c[];
// @ 0x00df5670
void cDownloadDialog::FUN_00df5670(char b)
{
    int v_l20[5];
    unsigned char t1000 = (unsigned char)((unsigned char)b);
    m_paused = (unsigned char)t1000;
    if (t1000 != 0) {
        int t1005 = (int)this + 84;
        int t1010 = (int)((cSPUILayout*)t1005)->FindWindowByID(97697272, true);
        ((il2c_vc0_s00df5670*)t1010)->s31(1, 1);
        ((il2c_vc1_s00df5670*)t1010)->s31(2, 1);
        int t1027 = (int)((cSPUILayout*)t1005)->FindWindowByID(83910656, true);
        if (t1027 != 0) {
            ((SP::cString*)&v_l20)->SP::cString::cString();
            ((SP::cString*)&v_l20)->Load((unsigned int)(-671492570), 99488832, (wchar_t const *)g_0147e96c);
            ((il2c_vc2_s00df5670*)t1027)->s32((int)(((int)((SP::cString*)&v_l20)->c_str())));
            ((SP::cString*)&v_l20)->SP::cString::~cString();
        }
        int t1056 = (int)((cSPUILayout*)t1005)->FindWindowByID(97939320, true);
        if (t1056 == 0) {
            return;
        }
        ((SP::cString*)&v_l20)->SP::cString::cString();
        ((SP::cString*)&v_l20)->Load((unsigned int)(-671492570), 105642465, (wchar_t const *)g_0147e8f8);
        ((il2c_vc3_s00df5670*)t1056)->s32((int)(((int)((SP::cString*)&v_l20)->c_str())));
        ((SP::cString*)&v_l20)->SP::cString::~cString();
        return;
    }
    ((SP::cGalaxyGameEntryUIStateMachine*)this)->FUN_00df5430(0);
    int t1087 = (int)((cSPUILayout*)((int)this + 84))->FindWindowByID(97939320, true);
    if (t1087 != 0) {
        ((SP::cString*)&v_l20)->SP::cString::cString();
        ((SP::cString*)&v_l20)->Load((unsigned int)(-671492570), 102702463, (wchar_t const *)g_0147e8d0);
        ((il2c_vc4_s00df5670*)t1087)->s32((int)(((int)((SP::cString*)&v_l20)->c_str())));
        ((SP::cString*)&v_l20)->SP::cString::~cString();
    }
}

// @ 0x00f04910
void Simulator::cScenarioYouTube::FUN_00f04910()
{
    Vec20& v1 = mVec1;
    mpVtbl0 = (void*)g_148b864;
    mpVtbl4 = (void*)g_148b858;
    mpVtbl8 = (void*)g_148b850;
    mpVtblc = (void*)g_148b840;
    _ReadWriteBarrier();

    ((VecBase*)&v1)->DestroyRange((void**)v1.mpBegin, (void**)v1.mpEnd);
    if (v1.mpBegin && *((int*)v1.mpBegin - 1) != 0)
        operator delete(v1.mpBegin);

    ((VecBase*)&mVec0)->DestroyRange((void**)mVec0.mpBegin, (void**)mVec0.mpEnd);
    if (mVec0.mpBegin && *((int*)mVec0.mpBegin - 1) != 0)
        operator delete(mVec0.mpBegin);

    if (mpRefCc)
        mpRefCc->Release();

    mStrAc.DeallocateSelf();
    mStr9c.DeallocateSelf();
    mStr8c.DeallocateSelf();
    mStr7c.DeallocateSelf();
    mStr64.DeallocateSelf();
    mStr54.DeallocateSelf();

    if (mpWin38)
        mpWin38->Release();
    if (mpWin34)
        mpWin34->Release();
    if (mpWin30)
        mpWin30->Release();
    if (mLayout)
        mLayout->Release();

    if (mpMsgHandler) {
        void* h = mpMsgHandler;
        mpMsgHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mpMsgA, (const unsigned int *)mpMsgB, (unsigned int)mpMsgC, (int)mpMsgD);
    }
    mpVtblc = (void*)g_13ec458;
    mpVtbl8 = (void*)g_13eb394;
    mpVtbl0 = (void*)vtbl_cEditorResource;
}

// @ 0x00f04ad0
void Simulator::cScenarioYouTube::FUN_00f04ad0()
{
    FUN_00f044d0();
    UISystem()->GetSub()->v20(gTokenTranslator.mpObject);
    gTokenTranslator = (RefB*)0;

    mpWin38->RemoveProc(this);
    if (mpWin38) {
        IWindow_s00f0_4140* w = mpWin38;
        mpWin38 = 0;
        w->Release();
    }

    ((IWindow_s00f0_4140*)mLayout->FindWindowByID(0xffffffff, true))->RemoveProc(this);
    ((cSPUILayout*)mLayout)->Shutdown(1);
    if (mLayout) {
        ::cSPUILayout* l = mLayout;
        mLayout = 0;
        l->Release();
    }

    bool b = (uint32_t)(mVec0.mpEnd - mVec0.mpBegin) < 0x32;
    if (mpWin38) {
        IWindow_s00f0_4140* child = (IWindow_s00f0_4140*)mpWin38->FindChild(0x78d57d8, 1);
        if (child)
            child->SetFlag(2, b);
    }
    void* h = *(void**)((char*)gpGlobalUI + 0x14);
    if (h)
        ((Obj4f00*)h)->Method(b);
}

// @ 0x00f04bd0
void Simulator::cScenarioYouTube::FUN_00f04bd0()
{
    IAudioSystem_s00f0_4140* au = AudioGetSystemAT();
    uint32_t u;
    if (au)
        u = (uint32_t)au->v20();
    else
        u = 0;

    au = AudioGetSystemAT();
    if (au) {
        au->v38(0x3475365);
        au->v40(0x3475381, 0x6f89c68e);
        au->v40(0x3475385, u);
        au->v58();
    }

    IMovieSystem_s00f0_4140* ms = (IMovieSystem_s00f0_4140*)SP::MovieSystem();
    const wchar_t* p1 = ms->GetTitle();
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mStr54)->assign(p1, p1 + eastl::CharStrlen(p1));

    ISaveArea_s00f0_4140* sa = (ISaveArea_s00f0_4140*)SP_GetSaveArea(0x11ac197);
    const wchar_t* p2 = sa->GetName();
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mStr64)->assign(p2, p2 + eastl::CharStrlen(p2));

    mBool78 = true;
    mBool79 = true;
    mpWin30->SetFlag(1, 1);
    mpWin34->SetFlag(1, 0);
    UpdateMouseFocus(1);
    mField74 = 0;
}

// @ 0x00f04d10
void Simulator::cScenarioYouTube::FUN_00f04d10(int arg)
{
    void* mem = operator new[](0x60, "Simulator/cPlayModeTokenTranslator", 0, 0, 0, 0);
    cPlayModeTokenTranslator* tt = mem ? new (mem) cPlayModeTokenTranslator : 0;

    gTokenTranslator = (RefB*)tt;

    UISystem()->GetSub()->v1c(gTokenTranslator.mpObject);

    void* lmem = operator new[](0x18, "UI/cSPUILayout", 0, 0, 0, 0);
    ::cSPUILayout* layout = lmem ? new (lmem) ::cSPUILayout : 0;
    ::cSPUILayout* oldLayout = mLayout;
    if (layout != oldLayout) {
        if (layout) layout->AddRef();
        mLayout = layout;
        if (oldLayout) oldLayout->Release();
    }

    EA::ResourceMan::Key_s00f0_4140 key;
    key.mType = 0x784e37b4;
    key.mName = 0x510a95b;
    key.mInstance = 0x40464100;
    mLayout->Init(*(const ::EA::ResourceMan::Key*)&key, false, 0x5b598fa);

    ::cSPUILayout* lay = (::cSPUILayout*)arg;
    cSPUILayout* ml = (cSPUILayout*)mLayout;
    ml->SetParentWin((EA::UTFWin::IWindow*)(((IWindow_s00f0_4140*)lay->FindWindowByID(0xffffffff, true))), true, 0x5b598fa);

    IWindow_s00f0_4140* w = ((IWindow_s00f0_4140*)lay->FindWindowByID(0x7916468, true));
    IWindow_s00f0_4140* old38 = mpWin38;
    if (w != old38) {
        if (w) w->AddRef();
        mpWin38 = w;
        if (old38) old38->Release();
    }
    mpWin38->AddProc(this);
    ((IWindow_s00f0_4140*)mLayout->FindWindowByID(0xffffffff, true))->AddProc(this);

    w = ((IWindow_s00f0_4140*)lay->FindWindowByID(0x78ec978, true));
    IWindow_s00f0_4140* old30 = mpWin30;
    if (w != old30) {
        if (w) w->AddRef();
        mpWin30 = w;
        if (old30) old30->Release();
    }

    w = ((IWindow_s00f0_4140*)lay->FindWindowByID(0x78d57d0, true));
    IWindow_s00f0_4140* old34 = mpWin34;
    if (w != old34) {
        if (w) w->AddRef();
        mpWin34 = w;
        if (old34) old34->Release();
    }

    IAppProps* props = AppProps();
    if (props) {
        Property* prop;
        if (props->GetProperty(0x456f974, &prop) && prop->mnType == 0xd)
            mFloat48 = *((EA::Variant*)prop)->GetFloat();
        if (props->GetProperty(0x456f975, &prop) && prop->mnType == 10)
            mWidth = *((EA::Variant*)prop)->GetUint32();
        if (props->GetProperty(0x456f976, &prop) && prop->mnType == 10)
            mHeight = *((EA::Variant*)prop)->GetUint32();
        if (props->GetProperty(0x456f977, &prop) && prop->mnType == 0xd)
            mFloat44 = *((EA::Variant*)prop)->GetFloat();
        if (props->GetProperty(0x456f978, &prop) && prop->mnType == 0xd)
            mFloat4c = *((EA::Variant*)prop)->GetFloat();
        if (props->GetProperty(0x456f979, &prop) && prop->mnType == 1)
            mBool50 = *prop->GetValueBool();
        if (props->GetProperty(0x456f97a, &prop) && prop->mnType == 1)
            mBool51 = *prop->GetValueBool();
    }

    FUN_00f043d0();
    FUN_00f040e0(&mStr8c);
    FUN_00f04140(&mStr9c);

    bool bPrompt = !GetYTPrompt();
    IWindow_s00f0_4140* hint = ((IWindow_s00f0_4140*)mLayout->FindWindowByID(0x5665f58, true));
    IControl_s00f0_4140* ctl = hint ? (IControl_s00f0_4140*)hint->GetControl(0x8ed27e7a) : 0;
    ctl->SetFlag(4, bPrompt);

    if (((IMovieSystem_s00f0_4140*)SP::MovieSystem())->IsPlaying())
        FUN_00f04bd0();

    bool b = (uint32_t)(mVec0.mpEnd - mVec0.mpBegin) < 0x32;
    if (mpWin38) {
        IWindow_s00f0_4140* child = (IWindow_s00f0_4140*)mpWin38->FindChild(0x78d57d8, 1);
        if (child)
            child->SetFlag(2, b);
    }
    void* h = *(void**)((char*)gpGlobalUI + 0x14);
    if (h)
        ((Obj4f00*)h)->Method(b);
}

// @ 0x00f05110
void Movie::LayoutYouTube()
{
    struct RectWrap : public EA::RectT<float> {
        __forceinline RectWrap() {}
        __forceinline RectWrap(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
        __forceinline void MoveTo(float x, float y) {
            float w = mRight - mLeft;
            float h = mBottom - mTop;
            mLeft = x;
            mTop = y;
            mRight = w + x;
            mBottom = h + y;
        }
    };
    struct TitleWrap {
        cString_s00f0_5110 s;
        int extra;
        __forceinline TitleWrap(uint id, uint key, const void* text) : s(id, key, text) {}
        __forceinline const void* GetText() { return s.GetText(); }
    };

    TitleWrap title(0x7518573e, 0x5e501eb, 0);
    EaStr16 text;
    EaStr16 before;
    EaStr16 after;
    bool iconFirst = true;

    const wchar_t* p = (const wchar_t*)title.GetText();
    const wchar_t* e = p;
    while (*e != 0)
        e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->assign(p, p + (e - p));

    IWindow* icon  = (IWindow*)(at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5e51108, 1);
    IWindow* label = (IWindow*)(at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5daa660, 1);

    EaStr16 marker(L"<youtubeicon>");

    int pos = text.find((const wchar_t*)marker.mpBegin, 0);
    if (pos != -1) {
        const wchar_t* textEnd = (const wchar_t*)text.mpEnd;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&before)->assign((const wchar_t*)text.mpBegin, textEnd);
        ((WStr6*)&text)->Erase(pos, (int)(textEnd - (const wchar_t*)text.mpBegin));
        ((WStr6*)&before)->Erase(0, pos + ((int)(marker.mpEnd - marker.mpBegin) >> 1));
        if (((int)(text.mpEnd - text.mpBegin) & ~1) != 0) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&after)->assign((const wchar_t*)text.mpBegin, (const wchar_t*)text.mpEnd);
            iconFirst = false;
        } else {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&after)->assign((const wchar_t*)before.mpBegin, (const wchar_t*)before.mpEnd);
        }
    }

    if (label != 0) {
        label->SetText((const wchar_t*)after.mpBegin);
        AutoSizeWindowForText_00806e40(label, 0, 0);
    }

    float baseX;
    float spanRight;
    if (!iconFirst) {
        RectWrap aR(icon->GetPhysicalArea());
        RectWrap nb(label->GetPhysicalArea());
        nb.MoveTo(aR.mLeft, nb.mTop);
        label->SetPhysicalArea(nb);

        float right = label->GetPhysicalArea().mRight + 3.0f;
        aR.MoveTo(right, aR.mTop);
        icon->SetPhysicalArea(aR);

        baseX = label->GetPhysicalArea().mLeft;
        spanRight = icon->GetPhysicalArea().mRight;
    } else {
        baseX = icon->GetPhysicalArea().mLeft;
        spanRight = label->GetPhysicalArea().mRight;
    }

    cSPUILayout* lay = at<cSPUILayout*>(this, 0x2c);
    IWindow* panel = (IWindow*)lay->FindWindowByID(0x5b5ef50, 1);
    const EA::RectT<float>& pr = panel->GetPhysicalArea();
    float shift = (spanRight + baseX) * 0.5f - (pr.mRight - pr.mLeft) * 0.5f;

    RectWrap ia(icon->GetPhysicalArea());
    RectWrap la(label->GetPhysicalArea());

    ia.MoveTo(ia.mLeft - shift, ia.mTop);
    icon->SetPhysicalArea(ia);

    la.MoveTo(la.mLeft - shift, la.mTop);
    label->SetPhysicalArea(la);
}

// @ 0x00f055c0
__declspec(noinline) void Movie::SaveUploadSettings()
{
    struct LocalVar : EA::Variant {
        using EA::Variant::Construct;
    };
    struct LocalStr {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacity;
        uint32_t mAlloc;
        LocalStr() : mpBegin((void*)eastl::gEmptyString16), mpEnd((void*)eastl::gEmptyString16),
                     mpCapacity((char*)eastl::gEmptyString16 + 1) {}
        __declspec(nothrow) ~LocalStr() {
            if (((char*)mpCapacity - (char*)mpBegin) > 1 && mpBegin)
                operator delete(mpBegin);
        }
    };

    EA::AutoRefCount<SP::cPropertyList> pl;
    void* pm = SP::PropertyManager();
    ((void (__thiscall*)(void*, int, int, void*))
     ((void**)*(void**)pm)[0x2c / 4])(pm, 0x3a39cb0d, 0x11ac192, pl.AsPPTypeParam());

    const void* pUser;
    if (!pl) {
        void* mem = operator new[](0x38, "Simulator/cPropertyList", 0, 0, 0, 0);
        pl = mem != 0 ? new (mem) SP::cPropertyList : 0;
        pl.mpObject->mKey = EA::ResourceMan::Key(0x3a39cb0d, 0xb1b104, 0x11ac192);
        pUser = (char*)this + 0x8c;
    } else {
        pUser = (char*)this + 0x8c;
    }

    {
        EA::Variant v1;
        ((LocalVar*)&v1)->Construct(0x12, 9, pUser, 0x10, 1);
        pl->SetProperty(0x5664bf5, v1);
    }

    LocalStr enc;
    Encrypt((char*)this + 0x9c, &enc);
    {
        EA::Variant v2;
        ((LocalVar*)&v2)->Construct(0x12, 9, &enc, 0x10, 1);
        pl->SetProperty(0x5664bf6, v2);
    }

    void* area = SP_GetSaveArea(0x11ac192);
    if (area != 0)
        SP_SaveNamedResource(pl.mpObject, g_ytLoginKey, area);}

// @ 0x00f05790
void Movie::RefreshPanel()
{
    struct F1 {
        float v;
    };
    struct HPos {
        static __forceinline void SetPos(EA::UTFWin::IWindow* win, F1 x, float y) {
            win->SetPhysicalPosition(x.v, y);
        }
    };
    struct TextSlotsExt {
        char pad0[0x18];
        int f18;
        int f1c;
        char pad20[0x38];
        void* f58;
    };
    int v54;
    if ((uintptr_t)this & 0x100)
        v54 = at<int>(this, 0x54);
    else if ((uintptr_t)this & 0x200)
        v54 = at<int>(this, 0x54);
    else
        v54 = at<int>(this, 0x54);
    at<int>(TextSlotStrings(), 0x18) = v54;
    if (((PropList*)AppPropertiesRaw())->GetDescription(0x61b67b6)) {
        EaStr16 name, desc;
        SP::cString cfg1(0x19f76d11, 0x5ca8d97, 0);
        SP::cString cfg2(0x19f76d11, 0x5ca8d98, 0);
        name.Wide()->sprintf(L" %s%s", cfg1.c_str(), cfg2.c_str());
        at<void*>(TextSlotStrings(), 0x1c) = name.mpBegin;
        SP::cString cfg3(0x19f76d11, 0x61b68c1, 0);
        desc.Wide()->sprintf(L" %s", cfg3.c_str());
        at<void*>(TextSlotStrings(), 0x58) = desc.mpBegin;
    } else {
        ((TextSlotsExt*)TextSlotStrings())->f1c = at<int>(this, 0x64);
        at<void*>(TextSlotStrings(), 0x58) = (void*)kEmptyString16;
    }

    Hints()->SetEnabled(0, 1);

    SP::cString caption(0x7518573e, 0x54c1e63, L"*Movie Saved*");
    EA::UTFWin::IWindow* win1 = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5b5f5c8, 1);
    win1->SetText(caption.c_str());

    float h = 0.0f;
    EA::UTFWin::IWindow* win2 = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5b5ef51, 1);
    if (win2 != 0) {
        AutoSizeWindowForText_00806e40(win2, 1, 0);
        EA::UTFWin::IWindow* win3 = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5b5ef52, 1);
        if (win3 != 0) {
            AutoSizeWindowForText_00806e40(win3, 0, 0);
            const EA::RectT<float>* pr3;
            if ((uintptr_t)win2 & 0x100)
                pr3 = &win3->GetPhysicalArea();
            else if ((uintptr_t)win2 & 0x200)
                pr3 = &win3->GetPhysicalArea();
            else
                pr3 = &win3->GetPhysicalArea();
            const EA::RectT<float>& r3 = *pr3;
            float w = r3.mRight - r3.mLeft;
            const EA::RectT<float>& r2 = win2->GetPhysicalArea();
            F1 fx = { r2.mLeft - w };
            HPos::SetPos(win3, fx, r3.mTop);
            EA::UTFWin::IWindow* win4 = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5b5ef53, 1);
            if (win4 != 0) {
                AutoSizeWindowForText_00806e40(win4, 0, 0);
                RectF res;
                res.Intersect(*(const RectF*)&win3->GetPhysicalArea(), *(const RectF*)&win4->GetPhysicalArea());
                h = res.right - res.left;
            }
        }
    }

    this->LayoutYouTube();

    EA::UTFWin::IWindow* panel = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0x5b5ef50, 1);
    panel->SetFlag(1, true);
    if (h > 0.0f) {
        const EA::RectT<float>& rp = panel->GetPhysicalArea();
        panel->SetPhysicalSize((rp.mRight - rp.mLeft) + h, rp.mBottom - rp.mTop);
    }

    void* dialog = (at<cSPUILayout*>(this, 0x2c))->FindWindowByID(0xffffffff, 1);
    void* wm = SP::WindowManager();
    if (!((uchar (__thiscall*)(void*, void*))((void**)*(void**)wm)[0x80 / 4])(wm, dialog)) {
        SPUIHelpers_BeginModal(dialog, 0, 0);
        void* gt = SP::GameTimeManager();
        ((SP::cGameTimeManager*)gt)->IncPauseGate(0x4bf38a4);
    }
    at<int>(this, 0x28) = 1;
}

// @ 0x00f05b00
void Movie::CloseUpload()
{
    void* sys = Audio_GetSystemAT();
    int   vol = sys != 0
              ? ((int (__thiscall*)(void*))((void**)*(void**)sys)[0x20 / 4])(sys)
              : 0;

    sys = Audio_GetSystemAT();
    if (sys != 0) {
        ((void (__thiscall*)(void*, int))((void**)*(void**)sys)[0x38 / 4])(sys, 0x3475365);
        ((void (__thiscall*)(void*, int, int))((void**)*(void**)sys)[0x40 / 4])(sys, 0x3475381, 0xcb4ad069);
        ((void (__thiscall*)(void*, int, int))((void**)*(void**)sys)[0x40 / 4])(sys, 0x3475385, vol);
        ((void (__thiscall*)(void*))((void**)*(void**)sys)[0x58 / 4])(sys);
    }

    FUN_00efcae0();
    void* trig = SP::TribeRelationshipManager();
    int   mode = at<int>(trig, 0x2c);
    if (mode != 1 && mode != 2)
        this->RefreshPanel();

    at<uchar>(this, 0x78) = 0;
    void* btn1 = at<void*>(this, 0x30);
    ((void (__thiscall*)(void*, int, int))((void**)*(void**)btn1)[0x7c / 4])(btn1, 1, 0);
    void* btn2 = at<void*>(this, 0x34);
    ((void (__thiscall*)(void*, int, int))((void**)*(void**)btn2)[0x7c / 4])(btn2, 1, 1);

    UpdateMouseFocus(1);
    void* area = SP_GetSaveArea(0x11ac197);
    int   panel = area != 0
                ? ((int (__thiscall*)(void*, int))
                   ((void**)*(void**)((char*)area + 4))[0xc / 4])((char*)area + 4, 0x226a1de)
                : 0;

    EaStr16 name;
    name.Wide()->sprintf(L"%s.avi", at<int>(this, 0x54));
    ((void (__thiscall*)(void*, char*, int, int))
     ((void**)*(void**)panel)[0x54 / 4])((void*)panel, name.mpBegin, 0, 2);
}

// @ 0x00f05c40
void Movie::SendPublicAuth()
{
    YtAuthMsg msg;

    at<uchar>(this, 0xbe) = 1;
    at<uchar>(this, 0xbd) = 0;
    at<uchar>(this, 0xbc) = 0;
    StrSprintf(msg.mToken.Str(), g_13f5b98, at<int>(this, 0x8c));
    StrSprintf(msg.mUser.Str(), g_13f5b98, at<int>(this, 0x9c));
    StrSprintf(msg.mExtra.Str(), g_13f5b98, "scc");
    msg.mPrivate = 1;
    void* srv = (cMessageServer*)SP::MessageServer();
    ((void (__thiscall*)(void*, int, YtAuthMsg*, int))
     ((void**)*(void**)srv)[0x14 / 4])(srv, 0x55be439, &msg, 0);
}

// @ 0x00f05d00
__declspec(noinline) void SP::cSPPlayModeSubModeMovie::LoginToYouTube()
{
    YtAuthMsg msg;

    at<uchar>(this, 0xc1) = 1;
    at<uchar>(this, 0xc0) = 0;
    at<uchar>(this, 0xbf) = 0;
    StrSprintf(msg.mToken.Str(), g_13f5b98, at<int>(this, 0x8c));
    StrSprintf(msg.mUser.Str(), g_13f5b98, at<int>(this, 0x9c));
    StrSprintf(msg.mExtra.Str(), g_13f5b98, "scc");
    msg.mPrivate = 0;
    void* srv = (cMessageServer*)SP::MessageServer();
    ((void (__thiscall*)(void*, int, YtAuthMsg*, int))
     ((void**)*(void**)srv)[0x14 / 4])(srv, 0x55be439, &msg, 0);
}

// @ 0x00f05dc0
__declspec(noinline) void __stdcall BuildYtFeed(EaStr* out)
{
    char priv = 0;

    if (AppPropertiesRaw() != 0) {
        void* pl = AppPropertiesRaw();
        int prop;
        if (((uchar (__thiscall*)(void*, int, int*))
             ((void**)*(void**)pl)[0x24 / 4])(pl, 0x8608be4, &prop) &&
            at<ushort>(prop, 0x12) == 1)
            priv = *((PropertyValue*)prop)->GetBool();
    }
    if (out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "<entry xmlns=\"http://www.w3.org/2005/Atom\"\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\txmlns:media=\"http://search.yahoo.com/mrss/\"\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\txmlns:yt=\"http://gdata.youtube.com/schemas/2007\">\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t<media:group>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t\t<media:title>Spore Galactic Adventures Video</media:title>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t\t<media:description>This video was created using Spore Galactic Adventures.</media:description>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t\t<media:category scheme=\"http://gdata.youtube.com/schemas/2007/categories.cat\">Entertainment</media:category>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t\t<media:keywords>spore, galactic adventures</media:keywords>\n");
    if (!priv)
        ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t<yt:private/>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "\t</media:group>\n");
    ((eastl::basic_string_s005f_8fe0<char>*)out)->append_sprintf(g_13f5b98, "</entry>\n");
}

struct R_s00f05ee0 {
    static void __cdecl FUN_011ac197(...);
    static unsigned char g_013f5b98[];
    static unsigned char g_013ff3d0[];
    static unsigned char g_013ff3d8[];
    static unsigned char g_013ff3dc[];
    static unsigned char g_01667bac[];
    static unsigned char g_01667bad[];
    static unsigned char g_01667bae[];
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_006b1f90(...);
    static void __stdcall FUN_00f05dc0(unsigned int);
    static void __cdecl FUN_00f47380(...);
};
struct il2c_fr0_s00f05ee0 {
    int v_l172[4];
    int v_l156[4];
    int v_l140[4];
    int v_l124[4];
    int v_l108[4];
    int v_l92[4];
    int v_l76[4];
    int v_l60[7];
    int v_l32[4];
    int v_l16[4];
};
struct il2c_vc0_s00f05ee0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00f05ee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual void s26(int, int);
};
struct il2c_vc2_s00f05ee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_013fede8[];
extern "C" int __cdecl FUN_0093c570(...);
// @ 0x00f05ee0
void SP::cSPGuardMgr::PostRecordingDone()
{
    int t1007, t1008, t1009, t1019, t1025, t1056, t1065, t1070, t1071, t1072, t1073, t1074, t1078, t1083, t1084, t1088, t1092, t1093, t1094, t1095, t1099, t1100, t1101;
    il2c_fr0_s00f05ee0 fr0;
    t1007 = 0;
    t1008 = (int)R_s00f05ee0::g_01667bac;
    t1009 = (int)R_s00f05ee0::g_01667bad;
    mc3 = (unsigned char)1;
    mc4 = (unsigned char)((unsigned char)t1007);
    mc2 = (unsigned char)((unsigned char)t1007);
    (fr0.v_l140[0]) = t1008;
    (fr0.v_l140[1]) = t1008;
    (fr0.v_l140[2]) = t1009;
    BuildYtFeed((EaStr *)((int)&fr0.v_l140));
    (fr0.v_l172[0]) = t1007;
    (fr0.v_l172[1]) = t1007;
    (fr0.v_l172[2]) = t1007;
    (fr0.v_l156[0]) = t1008;
    (fr0.v_l156[1]) = t1008;
    (fr0.v_l156[2]) = (int)((int)R_s00f05ee0::g_01667bae);
    (fr0.v_l172[3]) = ((int)this + 84);
    ((eastl::basic_string<wchar_t>*)&fr0.v_l156)->sprintf((const wchar_t*)R_s00f05ee0::g_013ff3dc, *(int*)&m54);
    t1019 = (int)SP_GetSaveArea((unsigned int)((int)&R_s00f05ee0::FUN_011ac197));
    if (t1019 != t1007) {
        t1025 = (int)((il2c_vc0_s00f05ee0*)(t1019 + 4))->s3(36086238);
    } else {
        t1025 = 0;
    }
    ((il2c_vc1_s00f05ee0*)t1025)->s26((fr0.v_l156[0]), ((int)&fr0.v_l172));
    (fr0.v_l124[0]) = t1008;
    (fr0.v_l124[1]) = t1008;
    (fr0.v_l124[2]) = t1009;
    (fr0.v_l108[0]) = t1008;
    (fr0.v_l108[1]) = t1008;
    (fr0.v_l108[2]) = t1009;
    (fr0.v_l92[0]) = t1008;
    (fr0.v_l92[1]) = t1008;
    (fr0.v_l92[2]) = t1009;
    (fr0.v_l76[0]) = t1008;
    (fr0.v_l76[1]) = t1008;
    (fr0.v_l76[2]) = t1009;
    (fr0.v_l60[0]) = t1008;
    (fr0.v_l60[1]) = t1008;
    (fr0.v_l60[2]) = t1009;
    (fr0.v_l60[4]) = t1007;
    (fr0.v_l60[5]) = t1007;
    (fr0.v_l60[6]) = t1007;
    (fr0.v_l32[0]) = t1008;
    (fr0.v_l32[1]) = t1008;
    (fr0.v_l32[2]) = t1009;
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l124)), (const char*)(((int)R_s00f05ee0::g_013f5b98)), (*(int*)&m8c));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l108)), (const char*)(((int)R_s00f05ee0::g_013f5b98)), ((int)R_s00f05ee0::g_013ff3d8));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l92)), (const char*)(((int)R_s00f05ee0::g_013f5b98)), (*(int*)&m7c));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l76)), (const char*)(((int)R_s00f05ee0::g_013f5b98)), g_013fede8);
    t1056 = (int)FUN_0093c570((unsigned int)((int)&fr0.v_l16), (unsigned int)(fr0.v_l172[3]));
    ::StrSprintf((::BasicString8*)(((int)&fr0.v_l60)), (const char*)(((int)R_s00f05ee0::g_013ff3d0)), *(int*)t1056);
    t1065 = (fr0.v_l16[0]);
    if (((fr0.v_l16[2]) - t1065) > 1) {
        if (t1065 != t1007) {
            operator delete[]((void *)t1065);
        }
    }
    t1070 = (fr0.v_l172[0]);
    t1071 = (fr0.v_l172[1]);
    t1072 = (fr0.v_l172[2]);
    (fr0.v_l60[4]) = t1070;
    t1073 = (fr0.v_l140[0]);
    (fr0.v_l60[5]) = t1071;
    t1074 = (int)&fr0.v_l32;
    (fr0.v_l60[6]) = t1072;
    ::StrSprintf((::BasicString8*)(t1074), (const char*)(((int)R_s00f05ee0::g_013f5b98)), t1073);
    t1078 = (int)SP::MessageServer();
    t1083 = (int)&fr0.v_l124;
    t1084 = t1078;
    ((il2c_vc2_s00f05ee0*)t1084)->s5(90082248, t1083, t1007);
    t1088 = (int)&fr0.v_l124;
    ((::cEditorYouTubeVideoUploadMessage*)t1088)->~cEditorYouTubeVideoUploadMessage();
    t1092 = (fr0.v_l156[2]);
    t1093 = (fr0.v_l156[0]);
    t1094 = t1092 - t1093;
    t1095 = t1094 & (-2);
    if (t1095 > 2) {
        if (t1093 != t1007) {
            operator delete[]((void *)t1093);
        }
    }
    t1099 = (fr0.v_l140[2]);
    t1100 = (fr0.v_l140[0]);
    t1101 = t1099 - t1100;
    if (t1101 > 1) {
        if (t1100 != t1007) {
            operator delete[]((void *)t1100);
        }
    }
    return;
}

// @ 0x00f06150
bool SP::cSPGuardMgr::CheckRecordingPreconditions()
{
    struct RawStr8 {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;
        int mAllocator;
        RawStr8() : mpBegin(eastl::gEmptyString8), mpEnd(eastl::gEmptyString8), mpCapacity(eastl::gEmptyString8 + 1) {}
    };
    struct FourStringsLocal {
        RawStr8 s[4];
    };
    struct Str8Pod {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;
        int mAllocator;
    };
    struct Str8Scoped {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;
        int mAllocator;
        ~Str8Scoped() {
            if ((int)(mpCapacity - mpBegin) > 1 && mpBegin)
                operator delete[](mpBegin);
        }
    };
    struct UrlStr {
        const wchar_t* mpBegin;
    };
    struct VideoSource {
        virtual void v00() {}
        virtual void v01() {}
        virtual void v02() {}
        virtual void v03() {}
        virtual void v04() {}
        virtual const UrlStr* GetURL() { return 0; }
    };

    bool failed = false;
    FourStringsLocal strings;
    char tmpA[0x10];

    EA::UTFWin::IWindow* wnd = mUI->FindWindowByID(0x4581d50, 1);
    ConvertToString8Impl(tmpA, wnd->GetText(), 0xffffffff);
    StrSprintf((BasicString8*)(&strings.s[0]), "%s", *((void**) tmpA));

    wnd = mUI->FindWindowByID(0x4581d78, 1);
    {
        Str8Scoped tmpB;
        char* r = (char*) ConvertToString8Impl(&tmpB, wnd->GetText(), 0xffffffff);
        if (r != tmpA)
            ((BasicString*) tmpA)->assign(*((const char**) r), *((const char**) (r + 4)));
    }

    if ((int)(*((char**) (tmpA + 4)) - *((char**) tmpA)) == 0 || !FindParentDir2(*(EStr8_s00f0_5ee0*) tmpA)) {
        wnd = mUI->FindWindowByID(0x3f67620, 1);
        wnd->SetFlag(1, false);
        FUN_00809db0(GetHandlerSub(), (void const*)(g_15ad4a4 + 0x30));
        mDialog = 0xe;
        failed = true;
    }
    StrSprintf((BasicString8*)(&strings.s[1]), "%s", *((void**) tmpA));

    wnd = mUI->FindWindowByID(0x4581d90, 1);
    {
        Str8Scoped tmpB;
        char* r = (char*) ConvertToString8Impl(&tmpB, wnd->GetText(), 0xffffffff);
        if (r != tmpA)
            ((BasicString*) tmpA)->assign(*((const char**) r), *((const char**) (r + 4)));
    }
    StrSprintf((BasicString8*)(&strings.s[2]), "%s", *((void**) tmpA));

    {
        VideoSource* ms = (VideoSource*) FUN_0067de40();
        const wchar_t* url = ms->GetURL()->mpBegin;
        Str8Scoped tmpC;
        char* s = (char*) ConvertToString8Impl(&tmpC, url, 0xffffffff);
        StrSprintf((BasicString8*)(&strings.s[3]), "%s", *(Str8Pod*)s);
    }
    if (!failed) {
        void* msvr = (cMessageServer*)SP::MessageServer();
        ((FnR3) VT(msvr, 0x14))(msvr, (void*) 0x56cd8c4, &strings, (void*) 0);
    }
    {
        void* b = *((void**) tmpA);
        void* e = *((void**) (tmpA + 8));
        if ((int) ((char*) e - (char*) b) > 1 && b)
            operator delete[](b);
    }
    ((FourStrings_s00f0_5ee0*) &strings)->Dtor_00637570();
    return failed;
}

struct il2c_vc0_s00f063c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc1_s00f063c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_vc2_s00f063c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17();
};
extern "C" unsigned char g_013ff35c[];
extern "C" unsigned char g_013ff398[];
extern "C" unsigned char g_015ad48c[];
extern "C" unsigned char g_015ad498[];
union GetYTPromptFn_s00f063c0 { bool (SP::cSPPlayModeSubModeMovie::*member)(); bool (__cdecl* plain)(); };
// @ 0x00f063c0
void MovieHandler::HandleMessage(u32 unused, u32 msgId)
{
    int t1002, t1004, t1063, t1088;
    t1002 = (int)this;
    int& t1002_r = t1002;
    t1004 = *(int*)((char*)t1002_r + 36) - 1;
    switch ((unsigned int)(t1004)) {
      case 0:
        switch ((unsigned int)((int)(msgId))) {
          case 84966169:
            t1088 = t1002_r + (-4);
            ((s00f04140_ns::Simulator::cScenarioYouTube*)t1088)->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            if ((unsigned char)((int)((il2c_vc0_s00f063c0*)(int)SP::Pollen::AuthManager())->s22()) == (unsigned char)0) {
                *(int*)((char*)t1002_r + 36) = 8;
                ((int(__cdecl*)(...))&FUN_00809db0)((unsigned int)(((t1002_r + (-4)) != 0) ? (int)t1002_r : 0), g_015ad498);
                return;
            }
            if ((unsigned char)((int)((il2c_vc1_s00f063c0*)(int)SP::Pollen::AuthManager())->s9()) != (unsigned char)0) {
                *(int*)((char*)t1002_r + 36) = 7;
                ((int(__cdecl*)(...))&FUN_00809db0)((unsigned int)(((t1002_r + (-4)) != 0) ? (int)t1002_r : 0), g_015ad48c);
                return;
            }
            GetYTPromptFn_s00f063c0 prompt; prompt.member = &SP::cSPPlayModeSubModeMovie::GetYTPrompt;
            if (prompt.plain()) {
                t1063 = t1002_r + (-4);
                ((UI_s00f0_31a0*)t1063)->f03e90();
                return;
            }
            CreateConnectingDialog();
            ((Movie*)(t1002_r + (-4)))->SendPublicAuth();
            return;
          case 84966167:
            ((UI_s00f0_31a0*)(t1002_r + (-4)))->f03de0();
            EA::Process::OpenBrowser((wchar_t const *)g_013ff398, true);
            return;
        }
      case 1:
        switch ((unsigned int)((int)(msgId))) {
          case 84966169:
            t1088 = t1002_r + (-4);
            ((s00f04140_ns::Simulator::cScenarioYouTube*)t1088)->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            t1063 = t1002_r + (-4);
            ((UI_s00f0_31a0*)t1063)->f03e90();
            return;
        }
      case 2:
        *(int*)((char*)t1002_r + 36) = 0;
        return;
      case 6:
      case 7:
        switch ((unsigned int)((int)(msgId))) {
          case 84966169:
            t1088 = t1002_r + (-4);
            ((s00f04140_ns::Simulator::cScenarioYouTube*)t1088)->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            ((il2c_vc2_s00f063c0*)(int)SP::Pollen::AuthManager())->s17();
            return;
        }
      case 4:
        switch ((unsigned int)((int)(msgId))) {
          case 84966169:
            t1088 = t1002_r + (-4);
            ((s00f04140_ns::Simulator::cScenarioYouTube*)t1088)->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            ((s00f04140_ns::Simulator::cScenarioYouTube*)(t1002_r + (-4)))->FUN_00f041a0();
            return;
        }
      case 9:
      case 10:
        if ((int)msgId != (-15)) {
            break;
        }
      case 3:
      case 5:
        t1088 = t1002_r + (-4);
        ((s00f04140_ns::Simulator::cScenarioYouTube*)t1088)->FUN_00f044d0();
        return;
      case 11:
        switch ((unsigned int)((int)(msgId))) {
          case 84966169:
            t1063 = t1002_r + (-4);
            ((UI_s00f0_31a0*)t1063)->f03e90();
            return;
          default:
            return;
          case 84966170:
            ((UI_s00f0_31a0*)(t1002_r + (-4)))->f03e90();
            EA::Process::OpenBrowser((wchar_t const *)g_013ff35c, true);
            return;
        }
      case 12:
        switch ((unsigned int)((int)(msgId))) {
          default:
            return;
          case 84966170:
            ((Movie*)(t1002_r + (-4)))->RefreshPanel();
            EA::Process::OpenBrowser((wchar_t const *)g_013ff398, true);
            return;
          case 84966169:
            ((Movie*)(t1002_r + (-4)))->RefreshPanel();
            return;
        }
      case 13:
        if ((int)msgId == (-15)) {
            ((UI_s00f0_31a0*)(t1002_r + (-4)))->f03fc0(1);
        }
    }
    return;
}

// @ 0x00f065d0
void SP::cSPGuardMgr::ShowUploadProgressDialog()
{
    void* w = mUI->FindWindowByID(0x5650568, 1);
    ((FnWin2) VT(w, 0x7c))(w, 1, 0);
    mDialog = 0;
    w = mUI->FindWindowByID(0x5650498, 1);
    void* s = (*(FnR0*) ((char*) (*(void**) w) + 0x3c))(w);
    StrSprintf((BasicString8*)((char*) this + 0x8c), "%ls", s);
    w = mUI->FindWindowByID(0x5650500, 1);
    s = (*(FnR0*) ((char*) (*(void**) w) + 0x3c))(w);
    StrSprintf((BasicString8*)((char*) this + 0x9c), "%ls", s);
    CreateConnectingDialog();
    ((Movie*)this)->SendPublicAuth();
}

// @ 0x00f06660
void SP::cSPGuardMgr::ShowSendVideoURLDialog()
{
    SP::cString tmp;
    if (!CheckRecordingPreconditions()) {
        void* w = mUI->FindWindowByID(0x3f67620, 1);
        ((FnWin2) VT(w, 0x7c))(w, 1, 0);
        FUN_00809db0(GetHandlerSub(), (void const*)((int)g_15ad4a4));
        mDialog = 10;
    }
}

// @ 0x00f066c0
bool SP::cSPGuardMgr::SelectRecording(int* pIndex, void* pOut)
{
    struct VecView {
        void** mpBegin;
        void** mpEnd;
        void** mpCap;
        int size() const { return (int)(mpEnd - mpBegin); }
        void* operator[](int i) const { return mpBegin[i]; }
    };
    struct Out12 { u32 a, b, c; };
    struct IMgr {
        virtual void _v0() {} virtual void _v1() {} virtual void _v2() {} virtual void _v3() {}
        virtual void _v4() {} virtual void _v5() {} virtual void _v6() {} virtual void _v7() {}
        virtual void _v8() {} virtual void _v9() {} virtual void _v10() {}
        virtual Out12 Get(void* id) { Out12 o = {0,0,0}; return o; }
    };
    VecView* const vecA = (VecView*)&mVecA;
    mVecA.Release_00760c40(&vecA->mpBegin[*pIndex]);
    mVecB.Release_00760c40(&mVecB.mpBegin[*pIndex]);

    int n = vecA->size();
    if (*pIndex == n && *pIndex != 0)
        --*pIndex;
    bool sel = (*pIndex < vecA->size());
    if (sel) {
        IMgr* mgr = (IMgr*)SP::TextureManager();
        *(Out12*)pOut = mgr->Get((*vecA)[*pIndex]);
    }
    bool bVar6 = ((u32)vecA->size() < 0x32);
    if (IWindow_s00f0_4140* u = (IWindow_s00f0_4140*)m38) {
        IWindow_s00f0_4140* w = (IWindow_s00f0_4140*)u->FindChild(0x78d57d8, 1);
        if (w != 0)
            w->SetFlag(2, bVar6);
    }
    void* o = *(void**)((char*)gpGlobalUI + 0x14);
    if (o != 0)
        ((Obj4f00*)o)->Method(bVar6);
    return sel;
}

static __forceinline void FUN_0063bc10(int k) { ::cSPPlayModeSubModeMovie_s0063_ba50::SetUpYouTubeErrorMessage(k); }                       // 0x0063bc10
static __forceinline void FUN_0063bd50() { ::cSPPlayModeSubModeMovie_s0063_ba50::ShowLoginToYouTubeDialog(); }                          // 0x0063bd50
static __forceinline void FUN_0063be00() { ::cSPPlayModeSubModeMovie_s0063_ba50::ShowYouTubeUploadVideoDialog(); }                          // 0x0063be00

// @ 0x00f067b0
void SP::cSPGuardMgr::Update(u32 dt)
{
    if (*(long long*)&mPropList != 0) {
        long long now;
        QueryPerformanceCounter(&now);
        if (mDeadline - now < 0) {
            mPropList.Stop();
            mf8 = false;
            FUN_00f04070(1);
        }
    }
    if (m78) {
        m74 += dt;
        if ((int) m74 > 500) {
            ((UI_s00f0_31a0*)this)->f03e40();
            m74 = 0;
        }
    }
    if (mbe && mbd) {
        if (mbc) {
            void* cm = SP::ConfigManager();
            ((FnU0) VT(cm, 0x3c))(cm);
            FUN_00f055c0();
            FUN_0063bd50();
            FUN_00f05d00();
        } else {
            DestroyConnectingDialog(0);
            FUN_0063bc10(0);
            if (mc8 == 0x193)
                FUN_00f03d20();
            else
                FUN_00f03d50();
        }
        mbe = false;
    }
    if (mc1 && mc0) {
        if (mbf) {
            FUN_0063be00();
            bool ytProp = false;
            GetBoolProperty((IPropList*)AppPropertiesRaw(), 0x566387e, &ytProp);
            if (ytProp != 0)
                PostRecordingDone();
            else {
                mc3 = true;
                mc4 = true;
                mc2 = false;
            }
        } else {
            DestroyConnectingDialog(0);
            FUN_0063bc10(0);
            FUN_00809db0(GetHandlerSub(), (void const*)((int)g_15ad468));
            mDialog = 4;
        }
        mc1 = false;
    }
    if (mc3 && mc4) {
        if (mc2) {
            DestroyConnectingDialog(1);
            FUN_00809db0(GetHandlerSub(), (void const*)((int)g_15ad480));
            mc3 = false;
            mDialog = 5;
            return;
        }
        DestroyConnectingDialog(0);
        FUN_0063bc10(1);
        FUN_00809db0(GetHandlerSub(), (void const*)((int)g_15ad474));
        mDialog = 6;
        mc3 = false;
    }
}

// 0x016c7aa4 gpGlobalUI (simulator pointer variable), used by ClearIndicatorTextures

// ---- s00f05ee0: SP::cSPPlayModeSubModeMovie (stand-ins suffixed _s00f0_6ce0) ----
// moved from _at_00f00000.cpp together with the three functions below: the declarations are
// copied so their mangled names and compiled bytes stay exactly as they were there.
namespace s00f05ee0_ns {

typedef unsigned int   u32;
typedef unsigned char  u8;

extern "C" char g_148b9a4[];
extern "C" char g_15ad4a4[];
extern "C" char g_15ad468[];
extern "C" char g_15ad474[];
extern "C" char g_15ad480[];

void* __cdecl ConvertToString8(void* out, void* in, int a3);
void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, u32 n);
char  __cdecl FindParentDir2(int, int, int);
static __forceinline void* FUN_0067de40() { return StatusDisplay(); }
void  __cdecl FUN_00809db0(void* obj, u32 msg);
} namespace s00f04140_ns { int __cdecl FUN_00f04530(char); } namespace s00f05ee0_ns { using ::s00f04140_ns::FUN_00f04530;
void  __cdecl FUN_00ed4f00(int);
static __forceinline void FUN_0063bc10(int k) { ::cSPPlayModeSubModeMovie_s0063_ba50::SetUpYouTubeErrorMessage(k); }
static __forceinline void FUN_0063be00() { ::cSPPlayModeSubModeMovie_s0063_ba50::ShowYouTubeUploadVideoDialog(); }
static __forceinline void FUN_0063bd50() { ::cSPPlayModeSubModeMovie_s0063_ba50::ShowLoginToYouTubeDialog(); }
using ::GetYTPrompt;
static __forceinline char FUN_00407190(void* propList, u32 id, void* out) { return ::GetBoolProperty_s00dd_85c0((::cPropertyList_s00dd_85c0*)propList, id, *(bool*)out); }
static inline bool AppBoolProperty(void* propList, u32 id) { u8 v = 0; FUN_00407190(propList, id, &v); return v != 0; }
u8    __cdecl OpenBrowser(const wchar_t* url, int flag);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p);

static inline void* VT(void* o, int off) { return ((void**) (*(void**) o))[off / 4]; }
typedef void* (__thiscall *FnWin2)(void*, int, int);
typedef void  (__thiscall *FnU0)(void*);
typedef void* (__thiscall *FnR0)(void*);
typedef char  (__thiscall *FnC0)(void*);
typedef void* (__thiscall *FnR2)(void*, void*, void*);
typedef void* (__thiscall *FnR3)(void*, void*, void*, void*);
typedef void* (__thiscall *FnRU2)(void*, u32, void*);

struct MovieHandler { void* mVtbl; u32 mSrv; void HandleMessage(u32 unused, u32 msgId); };
struct VtblPart { void* mVtbl0; };

class cString_s00f0_6ce0 { public: char m[0x14]; cString_s00f0_6ce0(); ~cString_s00f0_6ce0(); };
class cGameTimeManager { public: void IncPauseGate(u32 id); };
struct RefPtrVec {
    void** mpBegin; void** mpEnd; void** mpCap;
    void  Release(void* elem);
    __forceinline void  DoInsertValue(void* where, void* val) { ((::RefPtrVec*)this)->DoInsertValue((TextureRefPtr*)where, *(const TextureRefPtr*)val); }
    __forceinline void DestroyRange(void* a, void* b) { ((::VecBase*)this)->DestroyRange((void**)a, (void**)b); }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    void push_back(const TextureRefPtr& texture) { ((::RefPtrVec*)this)->push_back(texture); }
};
struct cDirectPropertyList_s00f0_6ce0 { char m[0x18]; void SetBoolProperty(); };
class cSPPlayModeSubModeMovie_s00f0_6ce0 : public VtblPart, public MovieHandler { public:
    char   m08[8]; void* mServer; void* mHandlerObj; void* mMsgTable;
    u32    mMsgCount; u32 m24; u32 mDialog; void* mUI; char m30[8]; EA::UTFWin::IWindow* m38; char m3c[0x18];
    void*  m54; char m58[0x1c]; u32 m74; bool m78; char m79[3]; void* m7c; char m80[0x0c];
    void*  m8c; char m90[0x0c]; void* m9c; char ma0[0x1c];
    bool mbc; bool mbd; bool mbe; bool mbf; bool mc0; bool mc1; bool mc2; bool mc3; bool mc4; char mc5[3];
    u32 mc8; char mcc[4]; RefPtrVec mVecA; char mdc[8]; RefPtrVec mVecB; char mf0[8]; bool mf8; bool mf9; char mfa[6];
    cDirectPropertyList_s00f0_6ce0 mPropList; long long mDeadline;
    bool  BeginRecording(bool flag);
    void  ClearIndicatorTextures();
    void  RegisterMessageHandlers();
    void  PostRecordingDone();
    bool  CheckRecordingPreconditions();
    void  FUN_00f05c40();
    void  FUN_00f05dc0(void* msg);
    void  FUN_00f05d00();
    void  FUN_00f055c0();
    void  FUN_00f05790();
    MovieHandler* GetHandlerSub() { return static_cast<MovieHandler*>(this); }
};

// @ 0x00f069a0
bool cSPPlayModeSubModeMovie_s00f0_6ce0::BeginRecording(bool flag)
{
    const bool canRecord = !mf8 && mVecA.size() < 50;
    if (canRecord) {
        {
            TextureRefPtr texture((SP::cTextureInstance*)FUN_00f04530(0));
            mVecA.push_back(texture);
        }
        if (m38) {
            EA::UTFWin::IWindow* window = m38->GetChild(0x78d57d8, true);
            if (window)
                window->SetFlag(2, false);
        }
        Obj4f00* ui = *(Obj4f00**)((char*)::gpGlobalUI + 0x14);
        if (ui)
            ui->Method(0);
        SP::cGameTimeManager* time = SP::GameTimeManager();
        time->IncPauseGate(0x4bf38a7);
        mf8 = true;
        mf9 = flag;
    }
    return canRecord;
}

// @ 0x00f06ac0
void cSPPlayModeSubModeMovie_s00f0_6ce0::ClearIndicatorTextures()
{
    struct ResKey {
        u32 a, b;
        union {
            u32 c;
            struct {
                u32 low : 8;
                u32 hi : 24;
            };
        };
    };
    struct Mgr {
        virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
        virtual void v10() {} virtual void v14() {} virtual void v18() {}
        virtual void* Get(ResKey k, int f) { return 0; }
    };

    RefPtrVec* vecA = &mVecA;
    void** b = vecA->mpBegin;
    void** e = vecA->mpEnd;
    void* r = CopyRefPtrRange(e, e, b);
    vecA->DestroyRange(r, vecA->mpEnd);
    vecA->mpEnd -= (e - b);

    RefPtrVec* vecB = &mVecB;
    b = vecB->mpBegin;
    e = vecB->mpEnd;
    r = CopyRefPtrRange(e, e, b);
    vecB->DestroyRange(r, vecB->mpEnd);
    vecB->mpEnd -= (e - b);

    char* src = *(char**)((char*)::gpGlobalUI + 0x74);
    ResKey* key = (ResKey*)(*(char**)(src + 0x10) + 8);
    for (int i = 0; i < 50; ++i) {
        ResKey k1 = *key;
        k1.c = key->c;
        k1.low = (u32)(i + 100);
        void* r1 = ((Mgr*)SP::TextureManager())->Get(k1, 0);

        k1.low = (u32)(i + 200);
        k1.hi = key->hi;
        void* r2 = ((Mgr*)SP::TextureManager())->Get(k1, 0);

        if (r1 != 0 && r2 != 0) {
            {
                void* ref = r1;
                volatile long* rc = (volatile long*)((char*)r1 + 8);
                _InterlockedIncrement(rc);
                if (vecA->mpEnd < vecA->mpCap) {
                    void** slot = vecA->mpEnd;
                    vecA->mpEnd = slot + 1;
                    if (slot != 0) {
                        *slot = r1;
                        _InterlockedIncrement(rc);
                    }
                } else {
                    vecA->DoInsertValue(vecA->mpEnd, &ref);
                }
                if (ref) {
                    volatile long* drc = (volatile long*)((char*)ref + 8);
                    _InterlockedDecrement(drc);
                    if (_InterlockedExchangeAdd(drc, 0) < 1)
                        _InterlockedIncrement(drc);
                    else
                        _InterlockedExchangeAdd(drc, 0);
                }
            }
            {
                void* ref = r2;
                volatile long* rc = (volatile long*)((char*)r2 + 8);
                _InterlockedIncrement(rc);
                if (vecB->mpEnd < vecB->mpCap) {
                    void** slot = vecB->mpEnd;
                    vecB->mpEnd = slot + 1;
                    if (slot != 0) {
                        *slot = r2;
                        _InterlockedIncrement(rc);
                    }
                } else {
                    vecB->DoInsertValue(vecB->mpEnd, &ref);
                    r2 = ref;
                }
                if (r2) {
                    volatile long* drc = (volatile long*)((char*)r2 + 8);
                    _InterlockedDecrement(drc);
                    if (_InterlockedExchangeAdd(drc, 0) < 1)
                        _InterlockedIncrement(drc);
                    else
                        _InterlockedExchangeAdd(drc, 0);
                }
            }
        }
    }
}

// @ 0x00f06ce0
void cSPPlayModeSubModeMovie_s00f0_6ce0::RegisterMessageHandlers()
{
    ClearIndicatorTextures();
    void* handlerObj = (this != 0) ? (void*) ((char*) this + 8) : 0;
    void* srv = SP::MessageServer();
    mServer = srv;
    mHandlerObj = handlerObj;
    mMsgTable = (void*) g_148b9a4;
    mMsgCount = 0xf;
    m24 = 0;
    if (srv != 0 && handlerObj != 0) {
        for (u32 i = 0; i < 0x3c; i += 4) {
            u32 id = *(u32*) ((int)g_148b9a4 + i);
            ((FnR2) VT(srv, 0x24))(srv, handlerObj, (void*) (size_t) id);
        }
    }
}

}  // namespace s00f05ee0_ns

// @ 0x00f06d40
bool Movie_s00f0_6d40::F_00f06d40(int msgId, Msg* msg)
{
    typedef SP::cSPPlayModeSubModeMovie Dialogs;
    (void)msgId;
    switch (msg->m08) {
    case 0x287259f6:                                    // a button
        switch (msg->m0c) {
        case 0x5665f58: {                               // toggle a config value
            bool on = SP::ConfigManager()->GetOption(0x5664a8b) != 0;
            SP::ConfigManager()->SetOption(0x5664a8b, !on);
            return true;
        }
        case 0x5652348:
            Real()->ShowUploadProgressDialog();
            return true;
        case 0x56be960:
            Real()->ShowSendVideoURLDialog();
            return true;
        case 0x5adbea8:
            AsUI()->f03fc0(0);
            F_00f044d0();
            return true;
        case 0x5b5bd80:
            AsUI()->f03fa0();
            mDialogInProgress = Dialogs::kDialogNone;
            ((Movie*)this)->RefreshPanel();
            return true;
        case 0x5b5ef51: {                               // begin the YouTube auth flow
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            AsUI()->f03e20();
            IAuthManager* auth = (IAuthManager*)SP::Pollen::AuthManager();
            if (!auth->v58()) {
                mDialogInProgress = Dialogs::kDialogYouTubeSporeRegisterCheck;
                FUN_00809db0(Real()->GetHandlerSub(), g_15ad498);
                return true;
            }
            if (auth->v24()) {
                mDialogInProgress = Dialogs::kDialogYouTubeSporeLoginCheck;
                FUN_00809db0(Real()->GetHandlerSub(), g_15ad48c);
                return true;
            }
            if (F_0063b890()) {
                AsUI()->f03e90();
                return true;
            }
            CreateConnectingDialog();
            ((Movie*)this)->SendPublicAuth();
            return true;
        }
        case 0x5b5ef52: {                               // reset the auth UI
            IAudioSystem* audio = GetSystemAT();
            RecordEvent2(0xe76c9b4f, audio ? audio->v8() : 0);
            mUI->FindWindowByID(0x5b5ef50, true)->SetFlag(1, false);
            F_00f044d0();
            return true;
        }
        case 0x5baefc8:                                 // open the signup page
            if (!F_0063c0a0()) {
                AsUI()->f03fa0();
                mDialogInProgress = Dialogs::kDialogYouTubeWarnEnglishSignup;
                FUN_00809db0(Real()->GetHandlerSub(), g_15ad4bc);
            } else {
                EA::Process::OpenBrowser(L"http://www.youtube.com/signup", true);
            }
            return true;
        case 0x5b5ef53:                                 // open the terms page
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            if (F_0063c0a0()) {
                EA::Process::OpenBrowser(L"http://youtube.com/t/terms", true);
            } else {
                AsUI()->f03e20();
                mDialogInProgress = Dialogs::kDialogYouTubeWarnEnglishTOS;
                FUN_00809db0(Real()->GetHandlerSub(), g_15ad4bc);
            }
            return true;
        case 0x78d57d0:
        case 0x78ec978: {                               // start or stop recording a movie
            IMovieSystem_s0063_d9e0* movies = (IMovieSystem_s0063_d9e0*)SP::MovieSystem();
            if (movies->IsRecording()) {
                movies->StopRecording();
                return true;
            }

            LocalWStr year;
            LocalWStr month;
            LocalWStr day;
            LocalWStr time;
            LocalWStr prefix;

            prefix.Wide()->sprintf(L"%s", L"Spore_");
            DateStrings()->mPrefix = prefix.mBegin;
            DateTime_s00f0_6d40 now;
            now.Set(EA::DateTime::kTimeFrameLocal);
            year.Wide()->sprintf(L"%04u", now.GetParameter(EA::DateTime::kParameterYear));
            DateStrings()->mYear = year.mBegin;
            month.Wide()->sprintf(L"%02u", now.GetParameter(EA::DateTime::kParameterMonth));
            DateStrings()->mMonth = month.mBegin;
            day.Wide()->sprintf(L"%02u", now.GetParameter(EA::DateTime::kParameterDayOfMonth));
            DateStrings()->mDay = day.mBegin;
            time.Wide()->sprintf(L"%02u-%02u-%02u", now.GetParameter(EA::DateTime::kParameterHour),
                                 now.GetParameter(EA::DateTime::kParameterMinute),
                                 now.GetParameter(EA::DateTime::kParameterSecond));
            DateStrings()->mTime = time.mBegin;

            SP::cString title(0x7518573e, 0x5dbc9ee, 0);
            mMovieName.append(title.c_str());
            mMoviePath.append((const wchar_t*)((ISaveArea_s0063_d9e0*)SP_GetSaveArea(0x11ac197))->GetPath());

            SP::GetPropertyAsUint32((const SP::cPropertyList*)SP::sAppProperties, 0x456f975, &mMovieWidth);
            SP::GetPropertyAsUint32((const SP::cPropertyList*)SP::sAppProperties, 0x456f976, &mMovieHeight);
            movies->StartRecording(mMovieName.mBegin, &mMovieWidth);
            mRecording = true;
            m79 = false;
            AsUI()->f03e40();
            mIndicatorTimer = 0;
            return true;
        }
        case 0x78d57d8:
            F_00f069a0(0);                              // BeginRecording
            return true;
        }
        break;
    case 1:
        if (msg->m10.i == 0xd && mDialogInProgress == Dialogs::kDialogYouTubeLogin) {
            Real()->ShowUploadProgressDialog();
            return true;
        }
        break;
    }
    return false;
}

// @ 0x00f072b0
bool PhotoHandler::F_00f072b0(int msgId, Msg* msg)
{
    TempRef tmp;

    switch ((uint32_t)msgId) {
    case 0x7c651b1: {
        void* gtm = SP::GameTimeManager();
        ((SP::cGameTimeManager*)gtm)->DecPauseGate(0x4bf38a7);

        void* q = m_c4;
        if (q) {
            ((void (__thiscall*)(void*, int))((*(void***)q)[0x0c / 4]))(q, 0);
            q = m_c4;
            if (q) {
                m_c4 = 0;
                ((void (__thiscall*)(void*))((*(void***)q)[0x04 / 4]))(q);
            }
        }

        if (!m_f1) {
            void* em = SP::EffectsManager();
            void** slot = *(void***)em + 0x2c / 4;
            void* param = ((AutoRef_s00f0_6d40*)&m_c4)->F_00a16f40();
            unsigned char ok = ((unsigned char (__thiscall*)(void*, int, int, void*))(*slot))
                (em, 0x44ed103, 0, param);
            if (ok) {
                void* r = m_c4;
                ((void (__thiscall*)(void*, int))((*(void***)r)[0x08 / 4]))(r, 0);
            }
        }

        if (m_f1) {
            void* wm = SP::WindowManager();
            void* w = ((void* (__thiscall*)(void*))((*(void***)wm)[0x04 / 4]))(wm);
            if (w)
                ((SPUIMainWin*)((char*)w - 4))->OnKeyDown();
            else
                ((SPUIMainWin*)0)->OnKeyDown();
        } else {
            ((EA::LimitStopwatch*)&m_f8)->SetTimeLimit(0x1f4, true);
        }
        return false;
    }
    case 0x7c651b0: {
        void* p = F_00f04530(1);
        tmp.mPtr = p;
        if (p)
            _InterlockedIncrement((volatile long*)((char*)p + 8));
        m_dc.F_00420660(&tmp.mPtr);
        tmp.F_00576620();
        return false;
    }
    case 0x7d62123:
        m_f0 = false;
        ((UI_s00f0_31a0*)((char*)this - 8))->f04070(1);
        return false;
    case 0x7e1e46d: {
        Movie_s00f0_6d40* movie = (Movie_s00f0_6d40*)((char*)this - 8);
        movie->F_00f06ac0();                            // ClearIndicatorTextures
        ((UI_s00f0_31a0*)movie)->f04070(1);
        return false;
    }
    }

    if (m24 == 0)
        return false;

    switch ((uint32_t)msgId) {
    case 0x55e5212: {
        int a = msg->m10.i;
        int b = msg->m08;
        if (a)
            m_b5 = true;
        else
            m_b8 = true;
        if (b) {
            if (a) {
                m_b4 = true;
                return false;
            }
            StrSprintf(m74.Str(), g_13f5b98, ((SubMsg*)msg->m18)->m0c);
            StrSprintf(m84.Str(), g_13f5b98, ((SubMsg*)msg->m20)->m0c);
            m_b7 = true;
            return false;
        }
        m_b4 = false;
        m_b7 = false;
        m_c0 = (uint32_t)msg->m18;
        return false;
    }
    case 0x44db12e: {
        if (msg == 0)
            return false;
        int st = m20;
        if (st != 7 && st != 8)
            return false;
        if (m_bd) {
            m_be = true;
            return false;
        }
        if (F_0063b890()) {
            ((UI_s00f0_31a0*)((char*)this - 8))->f03e90();
            break;
        }
        CreateConnectingDialog();
        ((Movie*)((char*)this - 8))->SendPublicAuth();
        break;
    }
    case 0x55e8be4: {
        if (msg->m08)
            m_ba = true;
        if (m_ba) {
            WStr url;
            url.mBegin = ::gEmptyString16;
            url.mEnd = ::gEmptyString16;
            url.mCap = ::gEmptyString16 + 1;
            url.Wide()->sprintf(g_13f5c04,
                       (const wchar_t*)((SubMsg*)msg->m10.p)->m0c);
            if (!F_0063d170(&url, &m_a4))
                m_a4.F_0057cb60(url);
            TextSlotStrings()->m30 = m_a4.mBegin;
            ((WideStr*)&url)->DeallocateSelf();
            m_bc = true;
            return false;
        }
        m_c0 = (uint32_t)msg->m10.p;
        m_bc = true;
        return false;
    }
    case 0x5b98f52: {
        int st = m20;
        if (st != 7 && st != 8)
            return false;
        ((Movie*)((char*)this - 8))->RefreshPanel();
        return false;
    }
    case 0x5b96086: {
        void* auth = SP::Pollen::AuthManager();
        if (!((unsigned char (__thiscall*)(void*))((*(void***)auth)[0x58 / 4]))(auth))
            return false;
        ((Movie_s00f0_6d40*)((char*)this - 8))->F_00f044d0();
        return false;
    }
    case 0x5bd6378:
        m_bd = true;
        return false;
    case 0x5dd52c7:
        m_bd = false;
        if (m_be) {
            m_be = false;
            if (F_0063b890()) {
                ((UI_s00f0_31a0*)((char*)this - 8))->f03e90();
                return false;
            }
            CreateConnectingDialog();
            ((Movie*)((char*)this - 8))->SendPublicAuth();
            return false;
        }
        break;
    case 0x5d2c5c0: {
        DestroyConnectingDialog(false);
        void* ctx = ((char*)this - 8) ? (void*)((char*)this - 4) : 0;
        FUN_00809db0(ctx, (const wchar_t*)(g_15ad4a4 + 0x0c));
        m20 = 0xb;
        tmp.mPtr = (void*)0x55e7aed;
        void* ms = (cMessageServer*)SP::MessageServer();
        ((void (__thiscall*)(void*, int, void**, int))((*(void***)ms)[0x14 / 4]))
            (ms, 0x5d313c7, &tmp.mPtr, 0);
        return true;
    }
    case 0x62ff413:
        ((Simulator::cScenarioYouTube*)((char*)this - 8))->FUN_00f04bd0();
        return false;
    case 0x62ff414:
    case 0x62ff415:
        ((Movie*)((char*)this - 8))->CloseUpload();
        return false;
    default:
        break;
    }
    return false;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13f5b98[108] = { 37, 115, 0, 0, 71, 0, 73, 0, 70, 0, 32, 0, 78, 0, 97, 0, 109, 0, 101, 0, 32, 0, 40, 0, 80, 0, 76, 0, 65, 0, 67, 0, 69, 0, 72, 0, 79, 0, 76, 0, 68, 0, 69, 0, 82, 0, 41, 0, 0, 0, 0, 0, 37, 0, 48, 0, 50, 0, 117, 0, 45, 0, 37, 0, 48, 0, 50, 0, 117, 0, 45, 0, 37, 0, 48, 0, 50, 0, 117, 0, 0, 0, 0, 0, 37, 0, 48, 0, 50, 0, 117, 0, 0, 0, 0, 0, 37, 0, 48, 0, 52, 0, 117, 0, 0, 0, 0, 0 };  // 0x013f5b98
char g15247b0[12] = { 113, -31, -1, 118, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x015247b0
char g15247bc[12] = { 19, -113, 3, -84, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x015247bc
char g15247c8[12] = { 7, -40, -27, 27, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x015247c8
char g15247d4[12] = { -116, -6, 96, -1, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x015247d4
char g15247f8[12] = { 89, 21, 97, 92, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x015247f8
char g1524804[12] = { -33, 35, -82, 127, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524804

// Globals this file owns
AutoRef<cConnectingDialog_s0063_ba50> gConnectingDialog;   // 0x015f8a70
