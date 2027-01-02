// src/game/SPEditors/SPSubModePhoto.cpp -- migrated from slice(s) s006404f0, s0063f740, s0063e880, s0063d9e0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPSubModePhoto.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1524c18[];

// message ids the photo mode registers its handler for (retail .rdata table)
extern const unsigned int kPhotoModeMessageIds[13] = {
    0x041a218d, 0x04755bcf, 0x04479848, 0x04479851, 0x0447a54c, 0x0447a553, 0x05514294,
    0x044db12e, 0x05b96086, 0x05b98f52, 0x05bd6378, 0x05dd52c7, 0x07159222
};

#include "game/types.h"
#include "Spui/cUIHints.h"
#include "SP/cSPPlayModeSubModePhoto.h"
#include "EA/DateTime/DateTime.h"
#include "SP/cIMovieSystem.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorUI.h"
#include "SP/EditorAccessors.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "SP/cSPPlayModeUI.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "eastl/string.h"
#include <stdio.h>
#include "EA/Stopwatch.h"
#include "SP/cSPPlayModePhotoBrowser.h"
#include "cSPVector4.h"
#include <string.h>
#include <stdlib.h>
#include <intrin.h>
#include "SP/cSPPlayMode.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/COM/IUnknown32.h"
#include "EA/COM/RefCountTemplate.h"
#include "EA/IO/FileStream.h"
#include "EA/Thread/AtomicInt.h"
#include "SP/cIJobManager.h"
#include "SP/cJob.h"
#include "SP/cTextureInstance.h"
#include "rw/graphics/Raster.h"
namespace SP { void* ThumbnailManager(); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern const wchar_t kEmptyString16[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern wchar_t gEmptyString16[];
bool CreateDirectoryPath(wchar_t const *);
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
}; }
struct UIWin;
struct cSPPlayModePhotoBrowser_s0062_ff80 {  // defined in SPEditors/SmallFunctions.cpp
    void FUN_0062ff80(int);  // 0x0062ff80
};
struct S_00cee370 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00cee370
};
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
    unsigned int GetColorID() const;  // 0x006c0200
}; }
namespace SP {
struct cSPPlayModeUI_s0063_54c0 {  // defined in SPEditors/SPPlayModeUI.cpp
    void SetEditorUIGroupVisible(unsigned int, bool);  // 0x00635790
    void SetEnableNewCreatureButton(bool);  // 0x00635580
    void SetEnableTakePictureButton(bool);  // 0x00635600
    void SetEnableRecordMovieButton(bool);  // 0x00635680
}; }
struct PhotoBrowser {  // defined in SPEditors/SPPlayModePhotoBrowser.cpp
    void RefreshAfterDelete();  // 0x00634490
    void NextPhoto();  // 0x00634520
    void PrevPhoto();  // 0x00634570
};
struct cSPPlayModePhotoBrowser_s0063_2780 {  // defined in SPEditors/SPPlayModePhotoBrowser.cpp
    void ShowImageThumbnail();  // 0x00633cc0
    bool ResetPhotoMap();  // 0x00632e40
    void Deactivate();  // 0x00632fe0
    void Shutdown();  // 0x00632f30
    void SetToLastPage();  // 0x00633080
 public: bool SaveThumbnail(void* pKey);
    void PushLoaded(unsigned int guid);  // 0x00632ab0
};
struct cSPPlayModeUI_s0063_4490 {  // defined in SPEditors/SPPlayModeUI.cpp
    void SetSendEmailDialogVisibility(bool);  // 0x00635400
    void EnableEditorButtons(unsigned int, unsigned int);  // 0x00635350
    UIWin* FindEditorUIWindow(unsigned int);  // 0x00634e40
    int FUN_00634e50();  // 0x00634e50
    void DoCommand103();  // 0x006352d0
    void DoCommand102();  // 0x006352f0
};
namespace SP {
struct cSPPlayMode_s0062_7d50 {  // defined in SPEditors/SPPlayMode.cpp
    bool W628940();  // 0x00628940
}; }
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
struct BasicString8;
BasicString8* StrSprintf(BasicString8*, char const*, ...);  // 0x00472fe0 (SPGonzago/InteractionAgent.cpp)
namespace eastl {
template <typename T> struct allocator_s0063_73e0;
template <typename T, typename A> class basic_string_s0063_73e0;
}
struct cSPPlayModeUI_s0063_73e0 {  // defined in SPEditors/SPPlayModeUI.cpp
    void GetEditorText(unsigned int, eastl::basic_string_s0063_73e0<char, eastl::allocator_s0063_73e0<char> >*);  // 0x006377d0
};
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(::EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
int GetRecorderState();  // 0x00435e90
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
namespace EA { namespace UTFWin { class IWindow; } }
using EA::UTFWin::IWindow;
using SP::cString;

// ---- items of slice s0063d9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cAutoHandler { uint32_t a, b, c, d, e; };
struct IHandlerServer {
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4();
    virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8();
    virtual void AddHandler(void* handler, uint32_t id);   // +0x24
};
struct IPhotoBrowser { void HandleMessage(); };   // 0x006340C0 / 0x00632FE0
struct IAnimObj {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual float v3(uint32_t a, uint32_t b, int c, int d, int e);   // +0x0C
};
struct cSPPlayModeSubModePhoto {
    void* mVptr;                   // +0x00
    void* mObj4;                   // +0x04
    IAnimObj* mAnim;               // +0x08
    char pad0c[0x14 - 0x0c];
    char mHandlerSub[0x50 - 0x14]; // +0x14 (IHandler subobject)
    IPhotoBrowser mBrowser;        // +0x50
    char padF30[0xf30 - 0x51];
    bool mbF30;                    // +0xF30
    bool mbF31;                    // +0xF31
    char padF32[0xf58 - 0xf32];
    bool mbF58;                    // +0xF58
    char padF59[0xf78 - 0xf59];
    bool mbF78;                    // +0xF78
    char padF79[0xf9c - 0xf79];
    bool mbF9C;                    // +0xF9C
    bool mbF9D;                    // +0xF9D
    char padF9E[0xfa0 - 0xf9e];
    cAutoHandler mAutoMsgHandler;  // +0xFA0

    bool Activate();               // 0x0063E770
    void Shutdown();               // 0x0063E810
    void FUN_0063d9e0();
    void FUN_0063dc40();
    void FUN_0063de20();
};
// ---- items of slice s0063d9e0 end

// ---- items of slice s0063e880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
extern "C" unsigned __int64 __rdtsc();
extern char g_CalloutConfig[];   // 0x01524C60
extern char gMsgB[], gMsgC[], gMsgD[];   // 0x01524C24, 0x01524C30, 0x01524C3C
static uint32_t gPhotoGlobal;          // 0x01524A10
extern "C" const wchar_t g_13f5c04[];          // 0x013F5C04
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(__rdtsc)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
void* operator new(size_t size, int align, const char* name, void* alloc);   // 0x009512D0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0 (EASTL allocator_allocate)
void operator delete(void* p);                                                  // 0x00F47380
inline void* operator new(size_t, void* p) { return p; }
namespace eastl {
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
class allocator_s0063_e880 { public:
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0063_e880>
class basic_string_s0063_e880 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    basic_string_s0063_e880() : mpBegin(EmptyStr<T>::Get()), mpEnd(EmptyStr<T>::Get()), mpCapacity(EmptyStr<T>::Get() + 1) {}
    basic_string_s0063_e880(const basic_string_s0063_e880& x);  // 0x0057cb10 (char)
    ~basic_string_s0063_e880() { DeallocateSelf(); }
    uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }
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
typedef basic_string_s0063_e880<char> string;
}
namespace eastl {
typedef basic_string_s0063_e880<wchar_t> string16_s0063_e880;
}
struct IRefCounted { virtual int AddRef(); virtual int Release(); virtual void s2(); virtual void Stop(int a); };
struct IRangeTarget { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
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
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
virtual void s62();
virtual void s63();
virtual void s64();
virtual void s65();
virtual void s66();
virtual void s67();
virtual void s68();
virtual void s69();
virtual void s70();
    virtual void SetRange(const uint64_t* a, const uint64_t* b, int mode);   // +0x11C
};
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
struct Stopwatch {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfCoeff;
    Stopwatch(int units, bool start);                 // 0x0093A560 (out of line)
    uint64_t GetElapsedTime() const { return ((const EA::Stopwatch*)this)->GetElapsedTimeCycles(); }   // 0x0093A3A0
    float GetElapsedTimeFloat() const { return (float)(int64_t)GetElapsedTime() * mfCoeff; }
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    void Start()
    {
        if (!mnStartTime) {
            if (mnUnits == 1)
                mnStartTime = __rdtsc();
            else {
                int64_t t;
                QueryPerformanceCounter(&t);
                mnStartTime = t;
            }
        }
    }
};
struct cSPPlayModeUI {   // retail layout (partial)
    uint32_t pad0[0x44 / 4];
    bool mbLayoutInit;                              // +0x44
};
struct IMovieSystemObj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
    virtual void s11(); virtual bool IsRecording(); };    // +0x30
struct ISaveArea { virtual void s0(); virtual void s1(); virtual void s2(); virtual uint32_t GetTypeID();   // +0xC
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
                   virtual const wchar_t* GetPath();   // +0x28
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void UpdateFile(const wchar_t* pName, int, int);   // +0x54
};
struct cAutoHandler_s0063_e880 {
    uint32_t a, b, c, d, e;
    cAutoHandler_s0063_e880() : a(0), b(0), c(0), d(0), e(0) {}
    ~cAutoHandler_s0063_e880()
    {
        if (a) {
            uint32_t ta = a, tb = b, tc = c, td = d, te = e;
            a = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)ta, (EA::Messaging::IHandler*)tb, (unsigned int const*)tc, td, te);
        }
    }
};
struct cSPPlayModeSubModeBase { virtual ~cSPPlayModeSubModeBase() {} virtual void b1() = 0; uint32_t pad[4];
};
struct IHandler { virtual ~IHandler() {} virtual int h1() = 0; };
struct cPlayModePhoto;
struct cSPPlayModePhotoBrowser {   // 0xEC0 bytes
    uint32_t pad[0xec0 / 4];
    cSPPlayModePhotoBrowser();            // 0x00630A50
    ~cSPPlayModePhotoBrowser();           // 0x00630930
    void UpdatePhotoCountText() { ((SP::cSPPlayModePhotoBrowser*)this)->UpdatePhotoCountText(); }   // 0x00630D10
    struct ::cPlayModePhoto* GetPhotoAt(unsigned int index, bool relative);   // 0x00630060
    void UpdatePageButtons(int);          // 0x00630580
    bool AnyWriteJobActive();                  // 0x006304E0
    void ReleaseAsyncHandle();                  // 0x006303A0
    void FUN_00631df0(void* p);           // 0x00631DF0
    uint8_t IsSendPhotoWinVisible();      // 0x0062FD60
};
struct cPhotoMsg;
struct cPhotoAssetManager;
struct cSPPlayModeSubModePhoto_s0063_e880 : cSPPlayModeSubModeBase, IHandler {
    uint32_t mPoseAnimIDs[6];                 // +0x18
    uint32_t mCurrPoseNum;                    // +0x30
    uint32_t mBabyEventIDs[6];                // +0x34
    cSPPlayModeUI* mUI;                       // +0x4C
    cSPPlayModePhotoBrowser mPhotoBrowser;    // +0x50
    Stopwatch mTimerA;                        // +0xF10
    uint32_t mCurrentPhotoID;                 // +0xF28
    AutoRef<IRefCounted> mFlashEffect;        // +0xF2C
    bool mbFlashA;                            // +0xF30
    bool mbFlashB;                            // +0xF31
    uint32_t pad0f34;
    Stopwatch mTimerB;                        // +0xF38
    uint32_t mUnusedF50;                      // +0xF50
    uint32_t mWriteJobCount;                  // +0xF54
    bool mbFlashC;                            // +0xF58
    uint32_t pad0f5c;
    Stopwatch mTimerC;                        // +0xF60
    bool mbFlashD;                            // +0xF78
    uint32_t pad0f7c;
    Stopwatch mTimerD;                        // +0xF80
    int mDialogInProgress;                    // +0xF98
    bool mb0f9c, mb0f9d;
    cAutoHandler_s0063_e880 mAutoMsgHandler;             // +0xFA0
    eastl::string16_s0063_e880 mString;                  // +0xFB4

    cSPPlayModeSubModePhoto_s0063_e880();
    virtual ~cSPPlayModeSubModePhoto_s0063_e880();
    void FUN_0063f060();  // 0x0063f060 (cSPPlayModeSubModePhoto::FUN_0063f060)
    void SavePhoto(unsigned short a);  // 0x0063f420 (cSPPlayModeSubModePhoto::SavePhoto)
    void SavePhotoSimple();
    void Update(uint32_t dt);  // 0x0063e880 (cSPPlayModeSubModePhoto::Update)
    void ShowErrorDialog(uint32_t id, int unused);  // 0x0063eb30 (cSPPlayModeSubModePhoto::ShowErrorDialog)
    bool IsPhotosWriting(bool arg);  // 0x0063eb90 (cSPPlayModeSubModePhoto::IsPhotosWriting)
    void CloseSendPhotoWindow();  // 0x0063ec10 (cSPPlayModeSubModePhoto::CloseSendPhotoWindow)
    bool IsFlashAIdle();
    bool DefaultPathA();   // 0x0063ed00
    bool DefaultPathB();   // 0x0063ed50
    void Init(void* arg);  // 0x0063ee30 (cSPPlayModeSubModePhoto::Init)
    void Shutdown();  // 0x0063eef0 (cSPPlayModeSubModePhoto::Shutdown)
    bool HandleKey(uint32_t id, int unused);  // 0x0063ef30 (cSPPlayModeSubModePhoto::HandleKey)
    void StartCameraFlash();  // 0x0063ef70 (cSPPlayModeSubModePhoto::StartCameraFlash)
};
struct IAudioSystemAT {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual int GetValue();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
    virtual void SetMode(uint32_t id);                                                   // +0x38
    virtual void s15();
    virtual void SetParam(uint32_t id, int v);                                           // +0x40
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
    virtual void Commit();                                                               // +0x58
};
extern "C" IAudioSystemAT* GetSystemAT() throw(...);   // 0x00A206F0
// The same body as in SPUISpace.cpp: retail inlines it in some cases of HandleButton and calls it in the others.
inline int GetRecorderState()                           // 0x00435e90
{
    IAudioSystemAT* recorder = GetSystemAT();
    return recorder ? recorder->GetValue() : 0;
}
namespace eastl {
template <typename ForwardIterator, typename T>
void replace(ForwardIterator first, ForwardIterator last, const T& old_value, const T& new_value)
{
    for (; first != last; ++first) {
        if (*first == old_value)
            *first = new_value;
    }
}
}
namespace eastl {
// @ 0x0063eda0
template void replace<wchar_t*, wchar_t>(wchar_t*, wchar_t*, const wchar_t&, const wchar_t&);
}
// an editor resource with two polymorphic bases that owns one buffer
struct cEditorResBaseX { virtual ~cEditorResBaseX() {} };
struct cEditorResBaseY { virtual ~cEditorResBaseY() {} };
struct cEditorBinding : cEditorResBaseX, cEditorResBaseY {
    uint32_t pad[6];
    void* mpData;           // +0x20
    virtual ~cEditorBinding();
};
// @ 0x0063ede0 (scalar deleting destructor, emitted with the vtable)
cEditorBinding::~cEditorBinding() { if (mpData) operator delete(mpData); }
struct cEffectFactory { IRefCounted* Create(uint32_t id, int a); };  // 0x0045AE10
__declspec(noinline) IRefCounted* cEffectFactory::Create(uint32_t id, int a) { return 0; }
struct cUIParamMessageBase { virtual ~cUIParamMessageBase() {} };
struct cUIParamMessage : cUIParamMessageBase {
    uint32_t pad04;
    struct Slot { IRefCounted* p; uint32_t aux; } slots[32];
    ~cUIParamMessage();
};
struct cFourStrings {  // cEditorModelSnapshotUploadMessage
    EA::ResourceMan::Key mImageKey;
    eastl::string mMyEmail, mDestEmail, mMessageText, mLocale;
    ~cFourStrings();
};
struct cMsgBaseA { virtual ~cMsgBaseA() {} virtual int AddRef(); virtual int Release(); int mRefCount; cMsgBaseA() : mRefCount(0) {} };
// @ 0x0063f3e0 ??_GcPhotoMsg@@UAEPAXI@Z   (compiler-generated scalar deleting destructor)
struct cPhotoMsg : cMsgBaseA {
    uint32_t mId;            // +8
    uint32_t mWidth;         // +0xC
    uint32_t mType;          // +0x10
    uint32_t mField14;       // +0x14
    uint32_t mPhotoID;       // +0x18
    uint32_t mKey1;          // +0x1C
    uint32_t mGlobal;        // +0x20
    uint32_t mPhotoID2;      // +0x24
    eastl::string16_s0063_e880 mName;   // +0x28
    cPhotoMsg() {}
};
struct cIDGenerator {
    virtual void s0();
    virtual void Generate(uint32_t* out, uint32_t type, int a, int b, int c, int d);   // +4
};
extern "C" cIDGenerator* IDGenerator_0067de60() throw(...);     // 0x0067DE60
struct cMsgDispatcher {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
    virtual void Dispatch(uint32_t a, uint32_t b, uint32_t c, cPhotoMsg* msg);   // +0x24
};
void MakeFileNameValid(const wchar_t* src, wchar_t* dst, int flags);   // 0x00931250 (cdecl)
struct cPhotoOwner { char pad[0x8c]; uint32_t f8c; char pad2[0x360 - 0x90]; struct { char pad[0x38]; uint32_t f38; }* p360; };
struct cPhotoCheck { };   // 0x00628940
struct cSimpleMsg : cMsgBaseA {
    uint32_t mGlobal;        // +8
    uint32_t mPhotoID;       // +0xC
    uint32_t mField10, mField14, mField18;
    uint32_t mPhotoID2;      // +0x1C
    eastl::string16_s0063_e880 mName;   // +0x20
    uint32_t mField30, mField34;
    bool mb38, mb39;
    cSimpleMsg() : mField10(0), mField14(0), mField18(0), mField30(0), mField34(0) {}
};
struct cRefCountedAsset { uint32_t pad[2]; volatile long mRefCount; };
struct cPhotoAssetManager {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual cRefCountedAsset* Lookup(uint32_t a, uint32_t b, uint32_t c);   // +0x20
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
    virtual bool StallUntilLoaded(cRefCountedAsset* a);   // +0x34
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
    virtual void Register(cRefCountedAsset* a);   // +0x68
};
// ---- items of slice s0063e880 end

// ---- items of slice s0063f740 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CAchievementController { };   // 0x00676E90
extern "C" CAchievementController* GetController_00675250() throw(...);                      // 0x00675250
struct cSPPlayModeSubModePhoto_s0063_f740 {
    char pad0[0xf98];
    int  mDialogInProgress;        // +0xF98

    void SendPhoto();
};
// ---- items of slice s0063f740 end

// ---- items of slice s006404f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_CalloutConfig[];      // 0x01524C60
extern char g_CalloutTakeFull[];    // 0x01524BD0
extern char g_CalloutLogin[];       // 0x01524C54
extern char g_CalloutRegister[];    // 0x01524C48
extern char g_CalloutActions[];     // 0x01524BF4
extern char g_CalloutDeleteAll[];   // 0x01524BDC
extern char g_CalloutDelete[];      // 0x01524BE8
struct cVBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual uint32_t GetType();               // +0x24 (index 9)
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual bool v36(uint32_t* out);          // +0x90 (index 36)
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(uint32_t a, int b);      // +0xA0 (index 40)
    virtual void v41(uint32_t a);             // +0xA4 (index 41)
    virtual void v42();                       // +0xA8 (index 42)
    virtual void v43(uint32_t a);             // +0xAC (index 43)
};
struct cXX : cVBase {
    uint32_t f4;   // +0x04
    uint32_t f8;   // +0x08
    uint32_t fc;   // +0x0C
    char pad10[0x26 - 0x10];
    uint8_t f26;   // +0x26

    void FUN_006412a0();
    void FUN_006412c0(uint32_t* src);
    void FUN_00641340(uint32_t a);
    void FUN_00641360(uint32_t a);
    void FUN_00641380(uint32_t* src, uint32_t a);
    void FUN_006413d0();
    char FUN_00641410();
    char FUN_00641470();
    char FUN_00641490();
    void FUN_00640ee0();
    void FUN_006411b0();
};
namespace SP {
struct cSPPlayMode_s0064_04f0 {
    void WakeupCreature();      // 0x0062A760
};
}
namespace SP {
struct cSPPlayModeAnimation_s0064_04f0 {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual float PlayPose(void* shadowViewer, uint32_t animID, int a, int b, int c);   // +0x0C
};
}
namespace SP {
class cAppModeEditorBase_s0057_3520 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    void EmitEmotion(unsigned int id, int a, float b, float c);   // 0x00574110
};
}
namespace SP {
struct cAppModeEditorBasePhoto {
    char pad0[0x364];
    void* mShadowViewer;                                        // +0x364
    void FUN_00b267f0(int a, int pose);                         // 0x00B267F0
    __forceinline void EmitEmotion(uint32_t id, int a, float b, float c) {
        ((SP::cAppModeEditorBase_s0057_3520*)this)->EmitEmotion(id, a, b, c);
    }
};
}
namespace SP {
struct cSPPlayModeUIPhoto {
    char pad0[0x44];
    bool mbLayoutInit;                                  // +0x44
};
}
namespace SP {
struct cSPPlayModePhotoBrowser_s0063_3430 {
    bool FUN_00633430();                // 0x00633430
    void ClearPhotoList();              // 0x00634030
    void SendPhoto(int index);          // 0x00634380
    void NextPage();                    // 0x006343F0
};
}
namespace SP {
namespace Pollen {
class IAuthManager { public:
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04();
    virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08();
    virtual bool IsRegistrationNeeded();    // +0x24
    virtual void m10(); virtual void m11();
    virtual const eastl::string& GetScreenName();  // +0x30
    virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21();
    virtual bool IsLoggedIn();              // +0x58
};
}
}
namespace SP {
namespace Pollen {
IAuthManager* AuthManager();                // 0x00607A60
}
}
namespace SP {
struct cSPPlayModeSubModeBase_s0064_04f0 {
    virtual void b00();
    cAppModeEditorBasePhoto* mEditorBaseMode;   // +0x04
    cSPPlayModeAnimation_s0064_04f0* mAnim;                // +0x08
    void* mSubModeParams;                       // +0x0C
    cSPPlayMode_s0064_04f0* mPlayMode;                     // +0x10
};
}
namespace SP {
struct IHandlerPhoto { virtual bool HandleMessage(uint32_t id, void* msg); };
}
namespace SP {
class cSPPlayModeSubModePhoto_s0064_04f0 : public cSPPlayModeSubModeBase_s0064_04f0, public IHandlerPhoto {
public:
    uint32_t mPoseAnimIDs[6];                   // +0x18
    uint32_t mCurrPoseNum;                      // +0x30
    uint32_t mBabyEventIDs[6];                  // +0x34
    cSPPlayModeUIPhoto* mUI;                    // +0x4C
    cSPPlayModePhotoBrowser_s0063_3430 mPhotoBrowser;      // +0x50
    char padBrowser[0xF30 - 0x51];
    bool mbF30;                                 // +0xF30
    char padF31[0xF98 - 0xF31];
    int mDialogInProgress;                      // +0xF98

    bool HandleButton(int id);  // 0x006404f0 (SP::cSPPlayModeSubModePhoto::HandleButton)
    void SendPhoto();                           // 0x0063FD20
};
}
namespace EA {
namespace Audio {
struct IAudioSystem {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual uint32_t GetState();    // +0x20
};
}
}
namespace EA {
namespace Audio {
IAudioSystem* GetSystemAT_s0064_04f0();        // 0x00A206F0
}
}
cUIHints* UIHints();                                                      // 0x0067CAC0
struct ILocaleManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual const eastl::string16_s0063_e880& GetLocale();  // +0x14
};
namespace UI {
}
// ---- items of slice s006404f0 end

// @ 0x0063e770
bool cSPPlayModeSubModePhoto::Activate()
{
    mBrowser.HandleMessage();
    mbF30 = false;
    mbF31 = false;
    mbF58 = false;
    mbF78 = false;
    mbF9C = false;
    mbF9D = false;

    IHandlerServer* ms = (IHandlerServer*)SP::MessageServer();
    if (ms) {
        void* handler = (void*)((char*)this + 0x14);
        mAutoMsgHandler.a = (uint32_t)ms;
        mAutoMsgHandler.b = (uint32_t)handler;
        mAutoMsgHandler.c = (int)kPhotoModeMessageIds;
        mAutoMsgHandler.d = 0xd;
        mAutoMsgHandler.e = 0;
        if (handler) {
            for (uint32_t i = 0; i < 0x34; i += 4)
                ms->AddHandler(handler, *(uint32_t*)((int)kPhotoModeMessageIds + i));
        }
    }
    return true;
}

// @ 0x0063e810
void cSPPlayModeSubModePhoto::Shutdown()
{
    if (mAutoMsgHandler.a) {
        uint32_t a = mAutoMsgHandler.a, b = mAutoMsgHandler.b, c = mAutoMsgHandler.c;
        uint32_t d = mAutoMsgHandler.d, e = mAutoMsgHandler.e;
        mAutoMsgHandler.a = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)a, (EA::Messaging::IHandler*)b, (unsigned int const*)c, d, e);
    }
    ((cSPPlayModePhotoBrowser_s0063_2780*)&mBrowser)->Deactivate();
    mAnim->v3(*(uint32_t*)((char*)mObj4 + 0x364), 0x4330667, 1, 1, 0);
}

// @ 0x0063e880
void cSPPlayModeSubModePhoto_s0063_e880::Update(uint32_t dt)
{
    if (mbFlashA) {
        Stopwatch* sw = &mTimerA;
        if (0.5f > sw->GetElapsedTimeFloat()) {
            if (!((SP::cSPPlayModeUI*)mUI)->GetItemVisible(0x46530c8))
                ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x46530c8, true);
        } else {
            if (((SP::cSPPlayModeUI*)mUI)->GetItemVisible(0x46530c8))
                ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x46530c8, false);
            if (sw->GetElapsedTimeFloat() > 1.0f)
                ((EA::Stopwatch*)sw)->Restart();
        }
    }
    if (mbFlashB) {
        Stopwatch* sw = &mTimerB;
        if (sw->GetElapsedTimeFloat() > 0.5f) {
            ((EA::Stopwatch*)sw)->Stop();
            sw->Reset();
            mbFlashB = false;
            if (mUI && mUI->mbLayoutInit) {
                ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableTakePictureButton(true);
                ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableRecordMovieButton(true);
                if (!((IMovieSystemObj*)SP::MovieSystem())->IsRecording()) {
                    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableNewCreatureButton(true);
                    ((cSPPlayModeUI_s0063_4490*)mUI)->EnableEditorButtons(1, 1);
                }
            }
            ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x410cf00, true);
            ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x41a30c0, true);
            ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, true);
            ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, true);
            if (((SP::cSPPlayModeUI*)mUI)->IsUIGroupEnabled(0x445ea18))
                ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, true);
            ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x46530c8, false);
            mbFlashA = false;
        }
    }
    if (mbFlashC) {
        Stopwatch* sw = &mTimerC;
        if (0.5f > sw->GetElapsedTimeFloat()) {
            if (!((SP::cSPPlayModeUI*)mUI)->IsCheckButtonSelected(0x445ea50))
                ((SP::cSPPlayModeUI*)mUI)->SetSelected(0x445ea50, true);
        } else {
            if (((SP::cSPPlayModeUI*)mUI)->IsCheckButtonSelected(0x445ea50))
                ((SP::cSPPlayModeUI*)mUI)->SetSelected(0x445ea50, false);
            if (sw->GetElapsedTimeFloat() > 1.0f)
                ((EA::Stopwatch*)sw)->Restart();
        }
    }
    if (mbFlashD) {
        Stopwatch* sw = &mTimerD;
        if (sw->GetElapsedTimeFloat() > 0.5f) {
            mbFlashD = false;
            ((EA::Stopwatch*)sw)->Stop();
            sw->Reset();
            ((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ShowImageThumbnail();
        }
    }
    mPhotoBrowser.UpdatePageButtons(dt);
}

// @ 0x0063eb30
void SP::cSPPlayModeSubModePhoto::ShowErrorDialog(unsigned int id, wchar_t const * unused)
{
    switch (id) {
    case 0x4585f1f:
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0(g_CalloutConfig, gMsgB);
        mDialogInProgress = (SP::cSPPlayModeSubModePhoto::ePhotoDialogType)(8);
        break;
    case 0x4585f49:
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0(g_CalloutConfig, gMsgC);
        mDialogInProgress = (SP::cSPPlayModeSubModePhoto::ePhotoDialogType)(8);
        break;
    }
}

// @ 0x0063eb90
bool cSPPlayModeSubModePhoto_s0063_e880::IsPhotosWriting(bool arg)
{
    cString s;
    if (mPhotoBrowser.AnyWriteJobActive()) {
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0(g_CalloutConfig, gMsgD);
        mDialogInProgress = (arg == false) + 4;
        return true;
    }
    return false;
}

// @ 0x0063ec10
void cSPPlayModeSubModePhoto_s0063_e880::CloseSendPhotoWindow()
{
    IAudioSystemAT* at = GetSystemAT();
    int v = at ? at->GetValue() : 0;
    at = GetSystemAT();
    if (at) {
        at->SetMode(0x3475365);
        at->SetParam(0x3475381, 0x2dd795c);
        at->SetParam(0x3475385, v);
        at->Commit();
    }
    IWindow* w = ((IWindow*)((cSPPlayModeUI_s0063_4490*)mUI)->FindEditorUIWindow(0x3f67620));
    if (w) {
        w->SetFlag(1, 0);
        SPUIHelpers::EndModal(w, 0, 0);
        UIHints()->SetEnabled(1, 1);
    }
    mPhotoBrowser.ReleaseAsyncHandle();
    mDialogInProgress = 0;
}

// @ 0x0063ecf0
bool cSPPlayModeSubModePhoto_s0063_e880::IsFlashAIdle()
{ return !mbFlashA; }

// @ 0x0063ed00
bool cSPPlayModeSubModePhoto_s0063_e880::DefaultPathA()
{
    const wchar_t* path = (const wchar_t*)kEmptyString16;
    ISaveArea* sa = (ISaveArea*)SP_GetSaveArea(0x11ac196);
    if (sa && sa->GetTypeID() == 0x34728492)
        path = sa->GetPath();
    return EA::IO::Directory::Exists(path);
}

// @ 0x0063ed50
bool cSPPlayModeSubModePhoto_s0063_e880::DefaultPathB()
{
    const wchar_t* path = (const wchar_t*)kEmptyString16;
    ISaveArea* sa = (ISaveArea*)SP_GetSaveArea(0x11ac196);
    if (sa && sa->GetTypeID() == 0x34728492)
        path = sa->GetPath();
    return CreateDirectoryPath(path);
}

// @ 0x0063ee30
void cSPPlayModeSubModePhoto_s0063_e880::Init(void* arg)
{
    ((SP::cSPPlayModeSubModeBase*)this)->SP::cSPPlayModeSubModeBase::Init((SP::SubModeParams_t*)arg);
    mFlashEffect = 0;
    cSPPlayModeUI* ui = *(cSPPlayModeUI**)((char*)arg + 0x1c);
    mUI = ui;
    mPoseAnimIDs[0] = 0x3fd1227;
    mPoseAnimIDs[1] = 0x3fd1214;
    mPoseAnimIDs[2] = 0x3fd11fb;
    mPoseAnimIDs[3] = 0x418b841;
    mPoseAnimIDs[4] = 0x3fd120a;
    mPoseAnimIDs[5] = 0x3fd1203;
    mBabyEventIDs[0] = 0x2949954d;
    mBabyEventIDs[1] = 0xd0c86c9a;
    mBabyEventIDs[2] = 0x89d6008b;
    mBabyEventIDs[3] = 0xc4b6e6e0;
    mBabyEventIDs[4] = 0xc1339ba9;
    mBabyEventIDs[5] = 0x7f034f46;
    mCurrPoseNum = 0;
    pad[1] = *(uint32_t*)((char*)arg + 0x20);
    ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->Init((SP::cSPPlayModeUI*)mUI);
    mUnusedF50 = 0;
    mWriteJobCount = 0;
    mbFlashA = false;
    mbFlashB = false;
}

// @ 0x0063eef0
void cSPPlayModeSubModePhoto_s0063_e880::Shutdown()
{
    ((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->Shutdown();
    IRefCounted* e = mFlashEffect.mpObject;
    if (e) {
        e->Stop(0);
        mFlashEffect = 0;
    }
}

// @ 0x0063ef30
bool cSPPlayModeSubModePhoto_s0063_e880::HandleKey(uint32_t id, int unused)
{
    if (id == 0x1b) {
        IWindow* w = ((IWindow*)((cSPPlayModeUI_s0063_4490*)mUI)->FindEditorUIWindow(0x3f67620));
        if (w && (w->GetFlags() & 1)) {
            CloseSendPhotoWindow();
            return true;
        }
    }
    return false;
}

// @ 0x0063ef70
void cSPPlayModeSubModePhoto_s0063_e880::StartCameraFlash()
{
    if (mFlashEffect.mpObject) {
        mFlashEffect.mpObject->Stop(0);
        mFlashEffect = 0;
    }
    mFlashEffect = ((cEffectFactory*)SP::EditorEffects())->Create(0x44ed103, 0);
    mbFlashD = true;
    _ReadWriteBarrier();
    if (mTimerD.mnUnits == 1)
        mTimerD.mnStartTime = __rdtsc();
    else {
        int64_t t;
        QueryPerformanceCounter(&t);
        mTimerD.mnStartTime = t;
    }
    mTimerD.mnTotalElapsedTime = 0;
}

// @ 0x0063f060
void cSPPlayModeSubModePhoto_s0063_e880::FUN_0063f060()
{
    uint32_t* p = (uint32_t*)pad[2];
    IRangeTarget* t = *(IRangeTarget**)p;
    uint64_t zero = 0;
    {
        uint64_t val = *(uint64_t*)(p + 5) | *(uint64_t*)(p + 1);
        t->SetRange(&val, &zero, 6);
    }
    {
        uint32_t* p2 = (uint32_t*)pad[2];
        IRangeTarget* t2 = (IRangeTarget*)(*(void**)(*(char**)&pad[0] + 0x8c));
        uint64_t val = *(uint64_t*)(p2 + 5) | *(uint64_t*)(p2 + 1);
        t2->SetRange(&val, &zero, 6);
    }
}

// @ 0x0063f0e0
cUIParamMessage::~cUIParamMessage()
{    uint32_t mask = 1;
    IRefCounted** slot = (IRefCounted**)this + 2;
    for (int n = 32; n; --n) {
        if ((((uint32_t*)this)[0x18 / 4] & mask) && *slot) {
            _ReadWriteBarrier();
            (*slot)->Release();
        }
        slot += 2;
        mask = _rotl(mask, 1);
    }
}

// @ 0x0063f1c0
cSPPlayModeSubModePhoto_s0063_e880::cSPPlayModeSubModePhoto_s0063_e880()
: mTimerA(5, false), mFlashEffect(), mbFlashA(false), mbFlashB(false),
      mTimerB(5, false), mUnusedF50(0), mWriteJobCount(0), mbFlashC(false),
      mTimerC(5, false), mbFlashD(false), mTimerD(5, false),
      mDialogInProgress(0), mb0f9c(false), mb0f9d(false)
{
}

// @ 0x0063f2b0
cSPPlayModeSubModePhoto_s0063_e880::~cSPPlayModeSubModePhoto_s0063_e880()
{
}

// @ 0x0063f350
cFourStrings::~cFourStrings()
{}

// @ 0x0063f420
void cSPPlayModeSubModePhoto_s0063_e880::SavePhoto(uint16_t a)
{
    uint32_t key[3] = {0, 0, 0};
    wchar_t name[0x100];
    if (((SP::cSPPlayMode_s0062_7d50*)pad[3])->W628940())
        IDGenerator_0067de60()->Generate(key, 0x46194d0, 1, 0, 0, 0);
    else
        IDGenerator_0067de60()->Generate(key, 0x65ea4ec, 1, 0, 0, 0);
    mCurrentPhotoID = key[0];
    cMsgDispatcher* disp = ((cMsgDispatcher *)SP::ThumbnailManager());
    cPhotoMsg* msg = new ("Editor", 0, 0, 0, 0) cPhotoMsg();
    if (msg)
        msg->AddRef();
    msg->mId = a;
    msg->mWidth = 0x280;
    msg->mType = 0x3eaed50;
    msg->mField14 = 0;
    msg->mPhotoID = mCurrentPhotoID;
    msg->mKey1 = key[1];
    msg->mGlobal = gPhotoGlobal;
    msg->mPhotoID2 = mCurrentPhotoID;
    MakeFileNameValid(((const wchar_t*)((::cSPPlayModeUI_s0063_4490*)mUI)->FUN_00634e50()), name, 4);
    ((eastl::string16*)&msg->mName)->sprintf(g_13f5c04, name);
    eastl::replace(msg->mName.mpBegin, msg->mName.mpEnd, L'!', L'_');
    eastl::replace(msg->mName.mpBegin, msg->mName.mpEnd, L'@', L'_');
    cPhotoOwner* owner = (cPhotoOwner*)pad[0];
    disp->Dispatch(**(uint32_t**)&pad[2], owner->f8c, owner->p360->f38, msg);
    ++mWriteJobCount;
    msg->Release();
}

// @ 0x0063f5c0
#pragma intrinsic(_InterlockedIncrement)
void cSPPlayModeSubModePhoto_s0063_e880::SavePhotoSimple()
{
    wchar_t name[0x100];
    cSimpleMsg* msg = new ("Editor", 0, 0, 0, 0) cSimpleMsg();
    cRefCountedAsset* asset = ((cPhotoAssetManager*)SP::TextureManager())->Lookup(mCurrentPhotoID, gPhotoGlobal, 0);
    _InterlockedIncrement(&asset->mRefCount);
    ((cPhotoAssetManager*)SP::TextureManager())->Register(asset);
    msg->mPhotoID = mCurrentPhotoID;
    msg->mGlobal = gPhotoGlobal;
    msg->mb39 = true;
    msg->mb38 = false;
    msg->mPhotoID2 = mCurrentPhotoID;
    MakeFileNameValid(((const wchar_t*)((::cSPPlayModeUI_s0063_4490*)mUI)->FUN_00634e50()), name, 4);
    ((eastl::string16*)&msg->mName)->sprintf(g_13f5c04, name);
    eastl::replace(msg->mName.mpBegin, msg->mName.mpEnd, L'!', L'_');
    eastl::replace(msg->mName.mpBegin, msg->mName.mpEnd, L'@', L'_');
    cSPPlayModePhotoBrowser* b = &mPhotoBrowser;
    b->FUN_00631df0(msg);
    b->UpdatePhotoCountText();
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x410cf00, true);
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x41a30c0, true);
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, true);
}

namespace SP {
// what the job that writes a photo to disk needs, and the message it posts when done
class cWriteJobInfo : public EA::COM::IUnknown32, public EA::COM::RefCountTemplate<EA::Thread::AtomicInt<int> > {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~cWriteJobInfo();
    virtual void* AsInterface(EA::COM::InterfaceId);
    cWriteJobInfo() : mPhoto(0), mEndMsgID(0), mPixelBuf(0), mAlpha(true) {}
    cPlayModePhoto* mPhoto;     // +0x0c
    unsigned int mEndMsgID;     // +0x10
    unsigned int mWidth;        // +0x14
    unsigned int mHeight;       // +0x18
    unsigned int mBPP;          // +0x1c
    unsigned char* mPixelBuf;   // +0x20
    bool mAlpha;                // +0x24
};
}
namespace EA { namespace Gimex {
struct Info {  // 0x2a70 bytes
    int signature, size, version, framenum;
    int width, height, bpp, originalbpp;       // +0x10
    int startcolour, numcolours;
    unsigned int colourtbl[256];               // +0x28
    int subtype, packed, quality, framesize;
    int alphabits, redbits, greenbits, bluebits;  // +0x438
    int centerx, centery, defaultx, defaulty, numhotspots;
    char framename[512];
    char comment[1024];                        // +0x65c
    int hotspottbl[1024][2];
    float dpi, fps;
    int reserved[3];
};
}} using namespace ::EA::Gimex; class Stream {
public:
    Stream();                                                      // 0x0087cf40
    virtual ~Stream();                                             // 0x0087d260
    char AttachB(void *pStream);                      // 0x0087cf60
    char OpenByIdB(int nFormat, int nFrames);            // 0x0087d2a0
    bool WriteFrame(Info* pInfo, void* pPixels, int nStride);      // 0x0087d030
    bool CloseB();                                               // 0x0087cff0
    EA::IO::IStream* mpOutputStream;
    void* mpExporter;
    void* mpGInstance;
    bool mbWriteActive;
}; namespace EA { namespace Gimex { using ::Stream;
} }
extern "C" int Sprintf16(short* pBuffer, const wchar_t* pFormat, ...) throw(...);  // 0x009399c0
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char* pDest, unsigned int nDest, const wchar_t* pSrc, int nSrc); } }  // 0x0093cf10
namespace EA { eastl::string ConvertToString8(const eastl::string16_s0063_e880& s); }  // 0x0093c570

// @ 0x0063f740
void SP::cSPPlayModeSubModePhoto::WritePhotoWithComment(cWriteJobInfo* jobInfo, ePlayModePhotoType photoType, unsigned int nFormat)
{
    typedef eastl::basic_string<char, eastl::allocator> String8;
    typedef eastl::basic_string<wchar_t, eastl::allocator> String16;
    const wchar_t* pNameFormat = 0;
    EA::ResourceMan::Manager* const pRM = ResourceManager();
    cPlayModePhoto* const photo = jobInfo->mPhoto;
    if (photoType == kPlayModePhotoType_FullscreenThumbnail) pNameFormat = mPhotoBrowser.GetFullSmallPhotoName();
    if (pRM) {
        ISaveArea* const database = (ISaveArea*)SP_GetSaveArea(0x11ac196);
        eastl::string16_s0063_e880 path;
        eastl::string16_s0063_e880 filename;
        ((String16&)filename).sprintf(pNameFormat, photo->mName.mpBegin, photo->photo_guid);
        ((String16&)path).sprintf(L"%s%s", database->GetPath(), filename);
        EA::IO::FileStream* const pStream = new ("Editor", 0, 0, 0, 0) EA::IO::FileStream(EA::ConvertToString8(path).c_str());
        if (pStream) {
            pStream->Open(3, 2, 1, 0);
            eastl::string comment;
            short buf16[260];
            char buf[260];
            Sprintf16(buf16, g_13f5c04, photo->mName.mpBegin);
            EA::Text::StrncpyUTF8ToUTF16(buf, sizeof(buf), (const wchar_t*)buf16, -1);
            StrSprintf((BasicString8*)&comment, "0x%08x:0x%08x:%s", photo->photo_guid, photoType, buf);

            EA::Gimex::Info info;
            memset(&info, 0, sizeof(info));
            info.width = jobInfo->mWidth;
            info.height = jobInfo->mHeight;
            info.bpp = jobInfo->mBPP;
            if (jobInfo->mAlpha) info.alphabits = 8;
            sprintf(info.comment, comment.c_str());

            EA::Gimex::Stream writer;
            writer.AttachB(pStream);
            if (writer.OpenByIdB(nFormat, 1)) {
                writer.WriteFrame(&info, jobInfo->mPixelBuf, info.width * info.bpp / 8);
                writer.CloseB();
                pStream->Close();
            }
        }
        database->UpdateFile(filename.c_str(), 0, 2);
    }
}

int FUN_006b8f00(const char* pUTF8, int* pUTF16);                       // 0x006b8f00 converts into a string16
extern "C" char FindParentDir2(eastl::string sAddress) throw(...);      // 0x006375e0 IsValidEmailAddressFormat
extern "C" ILocaleManager* SP_LocaleManager();                          // 0x0067de40
namespace EA { eastl::string ConvertToString8(const wchar_t* p, int n); }  // 0x0093c440

// @ 0x0063fa40
bool SP::cSPPlayModeSubModePhoto::SendEmailInfoToServer()
{
    bool bIsError = false;
    cFourStrings snapshotMessage;
    eastl::string buffer;
    typedef eastl::basic_string_s0063_73e0<char, eastl::allocator_s0063_73e0<char> > EditorBuffer;

    // start from the address of the account
    Pollen::IAuthManager* const pAuthManager = Pollen::AuthManager();
    eastl::string16_s0063_e880 name16;
    FUN_006b8f00(pAuthManager->GetScreenName().c_str(), (int*)&name16);
    ((IWindow*)((::cSPPlayModeUI_s0063_4490*)mUI)->FindEditorUIWindow(0x4581d50))->SetText(name16.c_str());

    ((::cSPPlayModeUI_s0063_73e0*)mUI)->GetEditorText(0x4581d50, (EditorBuffer*)&buffer);
    if (buffer.length() == 0 || !FindParentDir2(buffer)) {
        ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0(g_CalloutConfig, gMsgB);
        mDialogInProgress = kDialogConfirmation;
        bIsError = true;
    }
    StrSprintf((BasicString8*)&snapshotMessage.mMyEmail, "%s", buffer.c_str());

    ((::cSPPlayModeUI_s0063_73e0*)mUI)->GetEditorText(0x4581d78, (EditorBuffer*)&buffer);
    if (!bIsError && (buffer.length() == 0 || !FindParentDir2(buffer))) {
        ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0(g_CalloutConfig, gMsgC);
        mDialogInProgress = kDialogConfirmation;
        bIsError = true;
    }
    StrSprintf((BasicString8*)&snapshotMessage.mDestEmail, "%s", buffer.c_str());

    ((::cSPPlayModeUI_s0063_73e0*)mUI)->GetEditorText(0x4581d90, (EditorBuffer*)&buffer);
    StrSprintf((BasicString8*)&snapshotMessage.mMessageText, "%s", buffer.c_str());

    if (!bIsError && !((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->SaveThumbnail(&snapshotMessage.mImageKey))
        bIsError = true;
    StrSprintf((BasicString8*)&snapshotMessage.mLocale, "%s", EA::ConvertToString8(SP_LocaleManager()->GetLocale().c_str(), -1));

    if (!bIsError) MessageServer()->MessageSend(0x457076f, &snapshotMessage, 0);
    return bIsError;
}

// @ 0x0063fd20
void cSPPlayModeSubModePhoto_s0063_f740::SendPhoto()
{
    SP::cString s;
    if (!((SP::cSPPlayModeSubModePhoto*)this)->SendEmailInfoToServer()) {
        ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
        UIHints()->SetEnabled(0, 1);
        FUN_00809db0((void*)g_CalloutConfig, (void*)g_1524c18);
        mDialogInProgress = 8;
        if (*(int*)(*(int*)((char*)SP::sAppProperties + 0x3c) + 0x118) == 0)
            ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xb4c2a66b, 1);
    }
}

extern "C" char g_1524ba0[], g_1524bac[], g_1524bb8[], g_1524bc4[], g_1524c00[], g_1524c0c[];   // callouts of the photo mode
struct EditorModeInstance {                                             // the editor's application mode
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void OnPhotoSent();                                         // +0x58
};
extern EditorModeInstance* g_15e4ef0;                                   // 0x015e4ef0
struct PhotoTokenTranslator {                                           // SP::cStringTokenTranslator
    char mPad[0x5c];
    const wchar_t* mpPhotoPath;                                         // +0x5c
};
namespace SP { extern PhotoTokenTranslator* gTokenTranslator; }         // 0x015f7cf4
const wchar_t* FUN_0062fd80();                                          // 0x0062fd80 the format of a photo's file name
void __fastcall FUN_00633f90(void* pBrowser);                           // 0x00633f90 deletes the shown photo
struct PlayModeWithEditor { bool FUN_006284a0(); };                     // 0x006284a0
namespace SP { namespace Pollen { struct IAuthManagerLogin {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05();
    virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16();
    virtual void ShowLogin();                                           // +0x44
}; } }

// @ 0x0063fda0
bool SP::cSPPlayModeSubModePhoto::HandleMessage(unsigned int id, void* pMessage)
{
    typedef eastl::basic_string<wchar_t, eastl::allocator> String16;
    SP::cString unusedText;
    SP::cString unusedTitle;
    Pollen::AuthManager();

    switch (id) {
    case 0x5514294:
        if (((PlayModeWithEditor*)mPlayMode)->FUN_006284a0()) {
            const int button = ((const int*)pMessage)[2];
            if (button != 0x1510d07) {
                switch (mDialogInProgress) {
                case kDialogAreYouSure:
                    mDialogInProgress = kDialogNone;
                    UIHints()->SetEnabled(1, 1);
                    switch (button) {
                    case 0x5107b19:
                        if (((::cSPPlayModePhotoBrowser&)mPhotoBrowser).IsSendPhotoWinVisible())
                            ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(true);
                        break;
                    case 0x5107b1a:
                        RecordEvent2(0xa03e74b2, GetRecorderState());
                        FUN_00633f90(&mPhotoBrowser);
                        break;
                    }
                    return true;
                case kDialogPhotoActions:
                    switch (button) {
                    case 0x5107b18:
                        mDialogInProgress = kDialogNone;
                        UIHints()->SetEnabled(1, 1);
                        break;
                    case 0x5107b19:
                        RecordEvent2(0xa03e74b2, GetRecorderState());
                        ((cSPPlayModePhotoBrowser_s0062_ff80*)&mPhotoBrowser)->FUN_0062ff80(1);
                        UIHints()->SetEnabled(0, 1);
                        FUN_00809db0(g_CalloutConfig, g_1524c00);
                        mDialogInProgress = kDialogAreYouSure;
                        break;
                    case 0x5107b1a:
                        RecordEvent2(0xa03e74b2, GetRecorderState());
                        ((cSPPlayModePhotoBrowser_s0062_ff80*)&mPhotoBrowser)->FUN_0062ff80(3);
                        UIHints()->SetEnabled(0, 1);
                        FUN_00809db0(g_CalloutConfig, g_1524c0c);
                        mDialogInProgress = kDialogAreYouSure;
                        break;
                    }
                    return true;
                case kDialogPhotoWriteExitCancel:
                    mDialogInProgress = kDialogNone;
                    UIHints()->SetEnabled(1, 1);
                    if (button == 0x5107b1a)
                        ((::cSPPlayModeUI_s0063_4490*)mUI)->DoCommand103();
                    return true;
                case kDialogPhotoWriteExitDone:
                    mDialogInProgress = kDialogNone;
                    UIHints()->SetEnabled(1, 1);
                    if (button == 0x5107b1a)
                        ((::cSPPlayModeUI_s0063_4490*)mUI)->DoCommand102();
                    // the original goes on into the next case
                case kDialogPhotoSporeLoginCheck:
                case kDialogPhotoSporeRegisterCheck:
                    switch (button) {
                    case 0x5107b19:
                        if (((::cSPPlayModePhotoBrowser&)mPhotoBrowser).IsSendPhotoWinVisible())
                            ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(true);
                        break;
                    case 0x5107b1a:
                        ((Pollen::IAuthManagerLogin*)Pollen::AuthManager())->ShowLogin();
                        break;
                    }
                    return true;
                case kDialogConfirmation:
                    if (button == -15) {
                        if (((::cSPPlayModePhotoBrowser&)mPhotoBrowser).IsSendPhotoWinVisible())
                            ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(true);
                        else
                            UIHints()->SetEnabled(1, 1);
                    }
                    return true;
                }
            }
        }
        break;

    case 0x4479848:
        if (((::cSPPlayModeUI*)mUI)->mbLayoutInit) {
            if (sAppProperties->BoolProp(0x61b67b6)) {
                SP::cString folder;
                SP::cString name;
                folder.Load(0x7518573e, 0x6305593, L"***");
                name.Load(0x19f76d11, 0x61b68c1, L"***");
                ((String16&)((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString).sprintf(L"%s %s", folder.c_str(), name.c_str());
            } else {
                SP::cString name;
                SP::cString folder;
                name.Load(0x7518573e, 0x6305593, L"***");
                folder.Load(0x7518573e, 0x6305594, L"***");
                ((String16&)((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString).sprintf(L"%s/%s", folder.c_str(), name.c_str());
            }
            UIHints()->SetEnabled(0, 1);
            gTokenTranslator->mpPhotoPath = ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString.c_str();
            FUN_00809db0(g_CalloutConfig, g_1524ba0);
            mDialogInProgress = kDialogConfirmation;
        }
        break;

    case 0x4479851:
        if (((::cSPPlayModeUI*)mUI)->mbLayoutInit) {
            UIHints()->SetEnabled(0, 1);
            FUN_00809db0(g_CalloutConfig, g_1524bac);
            mDialogInProgress = kDialogConfirmation;
        }
        break;

    case 0x447a54c:
        if (((::cSPPlayModeUI*)mUI)->mbLayoutInit) {
            if (sAppProperties->BoolProp(0x61b67b6)) {
                SP::cString folder;
                SP::cString name;
                folder.Load(0x7518573e, 0x6305593, L"***");
                name.Load(0x19f76d11, 0x61b68c1, L"***");
                ((String16&)((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString).sprintf(L"%s %s", folder.c_str(), name.c_str());
            } else {
                SP::cString name;
                SP::cString folder;
                name.Load(0x7518573e, 0x6305593, L"***");
                folder.Load(0x7518573e, 0x6305594, L"***");
                ((String16&)((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString).sprintf(L"%s/%s", folder.c_str(), name.c_str());
            }
            UIHints()->SetEnabled(0, 1);
            gTokenTranslator->mpPhotoPath = ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mString.c_str();
            FUN_00809db0(g_CalloutConfig, g_1524bb8);
            mDialogInProgress = kDialogConfirmation;
        }
        break;

    case 0x447a553:
        if (((::cSPPlayModeUI*)mUI)->mbLayoutInit) {
            UIHints()->SetEnabled(0, 1);
            FUN_00809db0(g_CalloutConfig, g_1524bc4);
            mDialogInProgress = kDialogConfirmation;
        }
        break;

    case 0x4755bcf: {
        if (--mLargeWriteJobCount == 0 && ((::cSPPlayModeUI*)mUI)->mbLayoutInit) {
            mbPhotoWritingExtra = true;
            mWritingExtraTimer.Restart();
        }
        eastl::string16_s0063_e880 filename;
        const int count = ((const S_00cee370&)mPhotoBrowser).Count();
        SP::cPlayModePhoto* const photo = (SP::cPlayModePhoto*)((::cSPPlayModePhotoBrowser&)mPhotoBrowser).GetPhotoAt(count - 1, false);
        if (photo) {
            ((String16&)filename).sprintf(((const wchar_t* (__thiscall*)(void*))&FUN_0062fd80)(&mPhotoBrowser), photo->mName.c_str(), photo->photo_guid);
            ((ISaveArea*)SP_GetSaveArea(0x11ac196))->UpdateFile(filename.c_str(), 0, 2);
        }
        break;
    }

    case 0x41a218d:
        --mWriteJobCount;
        ((cSPPlayModePhotoBrowser_s0063_2780&)mPhotoBrowser).PushLoaded(((SP::cPlayModePhoto*)((::cSPPlayModePhotoBrowser&)mPhotoBrowser).GetPhotoAt(((const S_00cee370&)mPhotoBrowser).Count() - 1, false))->photo_guid);
        return true;

    case 0x5b98f52:
        ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9c = false;
        // the window may be waiting for this
    case 0x5b96086:
        if (((::cSPPlayModePhotoBrowser&)mPhotoBrowser).IsSendPhotoWinVisible() && !((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9c) {
            ((::cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(true);
            UIHints()->SetEnabled(0, 1);
        }
        break;

    case 0x5bd6378:
        ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9c = true;
        break;

    case 0x5dd52c7:
        ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9c = false;
        if (((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9d) {
            ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9d = false;
            ((::cSPPlayModeSubModePhoto_s0063_f740*)this)->SendPhoto();
            g_15e4ef0->OnPhotoSent();
        }
        break;

    case 0x44db12e:
        if (pMessage && (mDialogInProgress == kDialogPhotoSporeLoginCheck || mDialogInProgress == kDialogPhotoSporeRegisterCheck)) {
            if (((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9c) {
                ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->mb0f9d = true;
            } else {
                ((::cSPPlayModeSubModePhoto_s0063_f740*)this)->SendPhoto();
                g_15e4ef0->OnPhotoSent();
            }
        }
        break;

    case 0x7159222:
        ((::cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
        break;
    }
    return false;
}

// @ 0x006404f0
namespace SP {
bool cSPPlayModeSubModePhoto_s0064_04f0::HandleButton(int id)
{
    SP::cString unused;
    if (mPlayMode) {
        mPlayMode->WakeupCreature();
        ((SP::cSPPlayMode*)mPlayMode)->ClearMomStates();
    }

    // Always false. It only gives the delete-all case a branch to the code after the switch, which makes cl place that
    // code last and then move it up behind the first pose case, where the original has it.
    bool leaveSwitch = false;
    switch (id) {
    case 0x3a8ede4:     // BtnTakePicture
        if (mbF30)
            return true;
        if (!((cSPPlayModeSubModePhoto_s0063_e880*)this)->DefaultPathA() && !((cSPPlayModeSubModePhoto_s0063_e880*)this)->DefaultPathB())
            return true;
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap())
            mPhotoBrowser.ClearPhotoList();
        if ((uint32_t)((S_00cee370*)&mPhotoBrowser)->Count() < 0x63) {
            if (mUI) {
                ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableTakePictureButton(false);
                ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableNewCreatureButton(false);
                ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEnableRecordMovieButton(false);
                ((cSPPlayModeUI_s0063_4490*)mUI)->EnableEditorButtons(0, 1);
            }
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->FUN_0063f060();
            uint32_t value;
            TryGetUIntProperty((IPropertyMap*)SP::sAppProperties, 0x473b871, &value);
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->SavePhoto((unsigned short)value);
            ((SP::cSPPlayModeUI*)mUI)->SetHighlight(0x445ea50, true);
            SP::MessageServer()->MessageSend(0x52f180, (void*)0x1e, 0);
            return true;
        }
        if (mUI->mbLayoutInit) {
            UIHints()->SetEnabled(false, true);
            FUN_00809db0(g_CalloutConfig, g_CalloutTakeFull);
            mDialogInProgress = 8;
            return true;
        }
        return true;

    case 0x3eab260:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID());
        return true;
    case 0x3f15ea8:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID() + 1);
        return true;
    case 0x3f15ef8:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID() + 2);
        return true;
    case 0x3f6c0e8:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID() + 3);
        return true;
    case 0x3f6c188:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID() + 4);
        return true;
    case 0x3f6c1b4:
        RecordEvent2(0xceaee5e8, GetRecorderState());
        mPhotoBrowser.SendPhoto(((SP::cCivData*)&mPhotoBrowser)->GetColorID() + 5);
        return true;

    case 0x3f42784:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        mPhotoBrowser.NextPage();
        return true;
    case 0x3f42804:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        ((PhotoBrowser*)&mPhotoBrowser)->RefreshAfterDelete();
        return true;
    case 0x3f692bc:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        return true;

    case 0x3f67720:
        RecordEvent2(0xe00ad270, GetRecorderState());
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap() || !mPhotoBrowser.FUN_00633430()) {
            mPhotoBrowser.ClearPhotoList();
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
            return true;
        }
        {
            Pollen::IAuthManager* auth = Pollen::AuthManager();
            if (!auth->IsLoggedIn()) {
                mDialogInProgress = 7;
                FUN_00809db0(g_CalloutConfig, g_CalloutLogin);
                ((cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
                return true;
            }
            if (auth->IsRegistrationNeeded()) {
                mDialogInProgress = 6;
                FUN_00809db0(g_CalloutConfig, g_CalloutRegister);
                ((cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
                return true;
            }
            SendPhoto();
            return true;
        }

    case 0x3fc4334:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[0];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[0], 0, 1, 0);
            _ReadWriteBarrier();  // keeps the fstp of each pose case out of the shared tail
            mEditorBaseMode->FUN_00b267f0(2, 0);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;
    case 0x3fc433c:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[1];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[1], 0, 1, 0);
            mEditorBaseMode->FUN_00b267f0(2, 1);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;
    case 0x3fc4344:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[2];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[2], 0, 1, 0);
            mEditorBaseMode->FUN_00b267f0(2, 2);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;
    case 0x3fc4350:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[3];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[3], 0, 1, 0);
            mEditorBaseMode->FUN_00b267f0(2, 3);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;
    case 0x3fc4358:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[4];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[4], 0, 1, 0);
            mEditorBaseMode->FUN_00b267f0(2, 4);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;
    case 0x3fc435c:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        {
            uint32_t babyEvent = mBabyEventIDs[5];
            mAnim->PlayPose(mEditorBaseMode->mShadowViewer, mPoseAnimIDs[5], 0, 1, 0);
            mEditorBaseMode->FUN_00b267f0(2, 5);
            if (babyEvent != 0xffffffff)
                mEditorBaseMode->EmitEmotion(babyEvent, -1, 1.0f, 0.0f);
        }
        break;

    case 0x410cf00: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->EnterMoveMode(); return true;
    case 0x410d340: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->DeleteSelected(); return true;
    case 0x410d358: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->SelectAll(true); return true;
    case 0x410d368: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->SelectAll(false); return true;
    case 0x410d370: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->ExitDeleteMode(); return true;
    case 0x41a30c0: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->EnterDeleteMode(); return true;
    case 0x41a3ba8: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->SelectAll(false); return true;
    case 0x41a3bb8: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->SelectAll(true); return true;
    case 0x41a3bd0: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->MoveSelected(); return true;
    case 0x41a3be8: ((SP::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->ExitMoveMode(); return true;

    case 0x4463e78:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        UIHints()->SetEnabled(false, true);
        FUN_00809db0(g_CalloutConfig, g_CalloutActions);
        mDialogInProgress = 3;
        return true;

    case 0x447b968:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap()) {
            mPhotoBrowser.ClearPhotoList();
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
            return true;
        }
        ((PhotoBrowser*)&mPhotoBrowser)->NextPhoto();
        return true;
    case 0x447b980:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap()) {
            mPhotoBrowser.ClearPhotoList();
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
            return true;
        }
        ((PhotoBrowser*)&mPhotoBrowser)->PrevPhoto();
        return true;
    case 0x447c040:
        RecordEvent2(0x5ff7c871, GetRecorderState());
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap()) {
            mPhotoBrowser.ClearPhotoList();
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
            return true;
        }
        if (!leaveSwitch) {
            ((cSPPlayModePhotoBrowser_s0062_ff80*)&mPhotoBrowser)->FUN_0062ff80(0);
            UIHints()->SetEnabled(false, true);
            ((cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
            FUN_00809db0(g_CalloutConfig, g_CalloutDeleteAll);
            mDialogInProgress = 2;
            return true;
        }
        break;
    case 0x447c4e8:
        RecordEvent2(0xa03e74b2, GetRecorderState());
        if (((cSPPlayModePhotoBrowser_s0063_2780*)&mPhotoBrowser)->ResetPhotoMap()) {
            mPhotoBrowser.ClearPhotoList();
            ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
            return true;
        }
        ((cSPPlayModePhotoBrowser_s0062_ff80*)&mPhotoBrowser)->FUN_0062ff80(2);
        UIHints()->SetEnabled(false, true);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(false);
        FUN_00809db0(g_CalloutConfig, g_CalloutDelete);
        mDialogInProgress = 2;
        return true;

    case 0x5adbea8:
        ((cSPPlayModeSubModePhoto_s0063_e880*)this)->CloseSendPhotoWindow();
        return true;
    default:
        break;
    }
    _ReadWriteBarrier();  // the returns above do not share this exit
    return true;
}
}  // namespace SP

// @ 0x00640ee0
void cXX::FUN_00640ee0()
{}

namespace SP {
cIJobManager* GetJobManager();             // 0x0068f4d0
bool WriteJobCallback(cJob&, void* pSubMode);  // 0x00640f90
inline void cJob::SetCallback(bool (*pCallback)(cJob&, void*), void* pData)
{
    mpCallback = (void (*)())pCallback;
    mpCallbackData = pData;
}
}

// @ 0x00640fa0
void SP::cSPPlayModeSubModePhoto::WriteImageAsync()
{
    EA::AutoRefCount<cWriteJobInfo> pInfo(new ("Editor", 0, 0, 0, 0) cWriteJobInfo);
    const int nPhotos = ((S_00cee370*)&mPhotoBrowser)->Count();
    SP::cPlayModePhoto* const photo = (SP::cPlayModePhoto*)((::cSPPlayModePhotoBrowser*)&mPhotoBrowser)->GetPhotoAt(nPhotos - 1, false);
    cRefCountedAsset* const pAsset = ((cPhotoAssetManager*)SP::TextureManager())->Lookup(
        photo->fullScreenThumbnail.mRasterInstance, photo->fullScreenThumbnail.mRasterGroup, 0);
    ((cPhotoAssetManager*)SP::TextureManager())->Register(pAsset);
    cTextureInstance* const pTexture = (cTextureInstance*)pAsset;
    if (!(pTexture->mFlags & cTextureInstance::kFlagLoaded))
        ((cPhotoAssetManager*)SP::TextureManager())->StallUntilLoaded(pAsset);
    rw::graphics::Raster* const pRaster = pTexture->mRaster;
    const unsigned int imageWidth = pRaster->GetWidth();
    const unsigned int imageHeight = pRaster->GetHeight();
    const unsigned int bpp = pRaster->GetDepth();
    const unsigned int size = bpp * imageHeight * imageWidth >> 3;
    const rw::graphics::Raster::Format format = pRaster->m_format;
    unsigned char* const pixelBuf = new ("Editor", 0, 0, 0, 0) unsigned char[size];
    if (pRaster->Extract(pixelBuf, size, 0)) {
        pInfo->mPhoto = photo;
        pInfo->mEndMsgID = 0x41a218d;
        pInfo->mWidth = imageWidth;
        pInfo->mHeight = imageHeight;
        pInfo->mBPP = bpp;
        pInfo->mAlpha = format == rw::graphics::Raster::FORMAT_A8R8G8B8;
        pInfo->mPixelBuf = pixelBuf;
        cIJobManager* const pJobManager = GetJobManager();
        EA::AutoRefCount<cJob> writeJob;
        pJobManager->CreateJob(&writeJob.mpObject);
        writeJob->SetCallback(WriteJobCallback, this);
        writeJob->mThreadAffinity = 4;
        writeJob->SetResult(pInfo);
        writeJob->Resume();
        pInfo->mPhoto->writeJob = writeJob;
        if (++mWriteJobCount >= 1) mUI->SetEnabled(0x3a8ede4, false);
    }
}

// The stopwatch restart that retail expands inline here (out of line: 0x00571e80).
static __forceinline void RestartInline_s006411b0(EA::Stopwatch& sw)
{
    if (sw.mnUnits == 1) {
        sw.mnStartTime = __rdtsc();
    } else {
        __int64 t;
        QueryPerformanceCounter((int64_t*)&t);
        sw.mnStartTime = t;
    }
    sw.mnTotalElapsedTime = 0;
}

// @ 0x006411b0
// Photo capture finished: save the simple shot, reset the browser and UI groups,
// restart the pose timer and run the post-capture job.
void SP::cSPPlayModeSubModePhoto::CaptureImageDone()
{
    ((cSPPlayModeSubModePhoto_s0063_e880*)this)->SavePhotoSimple();
    SP::cSPPlayModePhotoBrowser* browser = &mPhotoBrowser;
    ((::cSPPlayModePhotoBrowser_s0063_2780*)browser)->SetToLastPage();
    browser->UpdatePhotoCountText();
    mUI->SetHighlight(0x445ea50, false);
    mUI->SetUIGroupVisible(0x410cf00, false);
    mUI->SetUIGroupVisible(0x41a30c0, false);
    mUI->SetUIGroupVisible(0x4463e78, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, false);
    mbPhotoWriting = true;
    RestartInline_s006411b0(mWritingIconTimer);
    if (!mUI->IsUIGroupEnabled(0x445ea18)) {
        mbFlashPhotoIcon = true;
        mFlashPhotoIconTimer.Restart();
    }
    WriteImageAsync();
}

// globals this file uses, with the values the game starts with
char g_CalloutTakeFull[12] = { -26, -13, -92, -31, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524bd0
char g_CalloutDeleteAll[12] = { 4, 43, 113, 4, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524bdc
char g_CalloutDelete[12] = { -18, 58, -78, 100, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524be8
char g_CalloutActions[36] = { -72, -45, -10, -30, 4, -79, -79, 0, 69, 105, 15, 73, -39, -85, 117, 6, 4, -79, -79, 0, 69, 105, 15, 73, 19, 50, -102, 98, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524bf4
extern "C" char g_1524c18[12] = { 89, 21, 97, 92, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524c18
char gMsgC[12] = { 38, -50, -116, 4, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524c30
char gMsgD[12] = { 98, 72, -108, -87, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524c3c
char g_CalloutRegister[12] = { -94, -31, 60, -23, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524c48
char g_CalloutLogin[12] = { -13, 89, 16, 68, 4, -79, -79, 0, 69, 105, 15, 73 };  // 0x01524c54
