// src/game/SPEditors/SPPlayModePhotoBrowser.cpp -- migrated from slice(s) s00634490, s00633560, s00632780, s00631810, s00630750, s0062f6e0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPlayModePhotoBrowser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPPlayModePhotoBrowser.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "SP/cJobManager.h"
#include "SP/cSPPlayModeBGInfo.h"
#include "SP/cSPPlayModeBGMgr.h"
#include "SP/cSPPlayModeUI.h"
#include <intrin.h>
#include <string.h>
#include "EA/IO/FileStream.h"
#include "SP/cPlayModePhoto.h"
#include "SP/cJob.h"
#include "SP/cPropertyList.h"
#include "EA/Stopwatch.h"
#include "SP/cPlayModeTokenTranslator.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorUI.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "SP/cSPPlayModeSubModeDance.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "cSPUILayout.h"
#include "EA/COM/IRefCount.h"
#include "EA/Internet/HTTPClient.h"
#include "SP/Accessor.h"
#include "SP/SPUILayoutHelpers.h"
#include "Spui/cUIHints.h"
#include "SP/EditorBaseHelpers.h"
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern const wchar_t kEmptyString16[];
extern wchar_t gEmptyString16[];
namespace EA { namespace UTFWin { class IModalWindowCallback; }}
struct EStr;
struct Surface;
bool CreateDirectoryPath(wchar_t const *);
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
using EA::IO::FileStream;
struct SpRefSlot;
void __fastcall DoInsertValue(void* self, int, int* pos, int* val);   // 0x00630b30
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }  // 0x008de1a0
struct UIWindowInterface;
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);   // 0x008068d0, SPUIHelpers::SetWindowImage
struct cVectorBase { void DtorSharedLibVec(); };   // 0x005c7f10
struct BasicString { __declspec(noalias) BasicString* assign(char const*, char const*); };   // 0x00454cb0
struct BasicString8;
BasicString8* StrSprintf(BasicString8*, char const*, ...);   // 0x00472fe0
#include "rw/graphics/Raster.h"
struct UIImage { UIImage* Image(void*, int, int, float, float, float, float, int); };   // 0x009579f0
struct C_00633890_00633560;
void FUN_00633890(int, C_00633890_00633560*);   // 0x00633890 job callback
struct Stream;
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...);   // 0x0087cde0
extern "C" void FUN_0087cef0() throw(...);   // 0x0087cef0
extern "C" unsigned char SetWindowImage_00807bb0(void* w, const void* key, int flag) throw(...);   // 0x00807bb0
struct cSPUITooltipWinProc_s0063_4490_b;
struct SpHandlerVec {  // defined in SPEditors/SmallFunctions.cpp
    __declspec(noalias) void f(SpRefSlot*, SpRefSlot const&);  // 0x005c8480
};
struct cSPPlayModeUI_s0063_4490_b {  // defined in SPEditors/SPPlayModeUI.cpp
    void ShowToolTip(unsigned int, unsigned int, wchar_t const *, cSPUITooltipWinProc_s0063_4490_b *, float *);  // 0x00635040
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
namespace eastl { struct rbtree_node_base; }
struct Stream {  // defined in UTFSpore_Win32/_at_00870000.cpp
    int CallA(int);  // 0x0087ced0
    bool OpenByIdA(int, int*);  // 0x0087d0b0
    bool ReadA(int, int, int);  // 0x0087cf00
    char AttachA(void*);  // 0x0087ce00
    void DestroyA();  // 0x0087d070
};
namespace SP {
struct cSPPlayModeUI_s0063_54c0 {  // defined in SPEditors/SPPlayModeUI.cpp
    void SetEditorUIGroupVisible(unsigned int, bool);  // 0x00635790
}; }
void operator delete[](void*);  // 0x00f47380
struct UIWin;
struct cSPPlayModeUI_s0063_4490 {  // defined in SPEditors/SPPlayModeUI.cpp
    UIWin* FindEditorUIWindow(unsigned int);  // 0x00634e40
    void SetEditorText(unsigned int, wchar_t const**);  // 0x00635010
    void SetSendEmailDialogVisibility(bool);  // 0x00635400
    void RemoveTooltip(unsigned int, void*);  // 0x00635290
    void SetEditorUIEnabled(unsigned int, bool);  // 0x00634f20
};
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct RefHolder {  // defined in SPEngine/SPGraphicsTextureManager.cpp
    unsigned int GetC();  // 0x008332a0
    unsigned int GetE();  // 0x008332d0
};
namespace EA { namespace Text { extern "C" unsigned int GetCharacterAsUTF16(wchar_t*, unsigned int, char const*, int) throw(...); } }  // 0x0093cf60
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
int FUN_006b8f00(char const*, int*);  // 0x006b8f00
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace IO { namespace File { bool Move(wchar_t const*, wchar_t const*, bool); } } }  // 0x00931ff0
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const*); } } }  // 0x00931fd0
int Sprintf8(char*, char const*, ...);  // 0x00938470
typedef EA::Internet::HTTPClient::Job Job;
using EA::COM::IRefCount;
using SP::cSPPlayModeUI;
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedExchange, _rotl)

// ---- items of slice s0062f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
inline void* operator new(size_t, void* p) { return p; }
template <class T> struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef(const AutoRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
};
template <class T> struct SPVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    SPVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SPVec();
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T* Erase(T* first, T* last);
    T* insert(T* pos, const T& v);
    void DoInsertValueEnd(T* pos, const T& v) { ((SpHandlerVec*)this)->f((SpRefSlot*)pos, *(const SpRefSlot*)&v); }
};
using SP::cJob;
struct cPlayModePhoto {
    virtual void d0();
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    uint32_t pad[0x30 / 4 - 1];
    AutoRef<cJob> writeJob;    // +0x30 (retail layout; PDB has it at the same place)
    AutoRef<cJob> loadJob;     // +0x34
    uint8_t bIsSelected;       // +0x38
    uint8_t bIsLoaded;         // +0x39
};
struct UI_Image : IRefCount {
    uint32_t pad[4];
    UI_Image(void* raster);                   // 0x008333b0
};
struct UIImageView;
extern "C" void Fn00957c20(UI_Image* img, int v) throw(...);
struct cSPPlayModePhotoBrowser {
    virtual void v0();
    SPVec<AutoRef<cPlayModePhoto> > mPhotos;   // +0x04
    uint32_t pad0[2];
    uint32_t mCurrentFirstPhotoIndex;          // +0x18
    uint32_t mCurrentSelectedPhotoIndex;       // +0x1c
    uint32_t pad1;
    cSPPlayModeUI* mUI;                        // +0x24
    uint32_t pad2[(0x54 - 0x28) / 4];
    uint32_t mMode;                            // +0x54
    uint32_t pad3[(0xe8c - 0x58) / 4];
    void* mAsyncHandle;                        // +0xe8c

    void EnterMoveMode();
    void EnterDeleteMode();
    void ExitDeleteMode();
    void ExitMoveMode();
    uint8_t IsSendPhotoWinVisible();
    cPlayModePhoto* GetPhotoAt(uint32_t idx, bool relative);
    void SelectAll(bool v);
    static UIImageView* __stdcall GetImageFromRaster(void* raster);
    cPlayModePhoto* FindPhotoByGuid(uint32_t guid);
    void ReleaseAsyncHandle();
    cJob* CancelAllPendingLoadJobs();
    int IsPhotosWriting();
    bool AnyWriteJobActive();
    void UpdatePageButtons(int unused);
};
struct HeaderReader {
    uint32_t pad[5];
    HeaderReader() { Stream_CtorA((Stream*)this); }
    ~HeaderReader() { ((Stream*)this)->DestroyA(); }
    bool Open(void* p) { return ((Stream*)this)->AttachA(p) != 0; }
};
struct PhotoGuid { uint32_t pad[7]; uint32_t guid; };
struct JobHandle { uint32_t pad[2]; uint32_t a; uint32_t b; uint8_t pad2[0x39 - 0x10]; uint8_t flag; };
struct Registry {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7();
    virtual volatile long* Lookup(uint32_t b, uint32_t a, int z);   // +0x20
};
struct JobRef {
    cJob* mpObject;
    JobRef& operator=(const JobRef& rhs);
};
// The EASTL string search templates. Retail does not inline them, but the compiler sees their bodies and so keeps a string pointer in a
// register across a call to them.
__declspec(noinline) inline const wchar_t* FindFirst_00455f50(const wchar_t* pBegin, const wchar_t* pEnd, const wchar_t* setBegin, const wchar_t* setEnd)   // 0x00455f50
{
    for (; pBegin != pEnd; ++pBegin) {
        for (const wchar_t* p = setBegin; p != setEnd; ++p) {
            if (*pBegin == *p)
                return pBegin;
        }
    }
    return pEnd;
}
__declspec(noinline) inline const wchar_t* FindLastOf(const wchar_t* pEnd, const wchar_t* pBegin, const wchar_t* setBegin, const wchar_t* setEnd)   // 0x005728f0
{
    for (; pEnd != pBegin; --pEnd) {
        for (const wchar_t* p = setBegin; p != setEnd; ++p) {
            if (pEnd[-1] == *p)
                return pEnd;
        }
    }
    return pBegin;
}
template <class T> static inline const T& smaller(const T& a, const T& b) { return b < a ? b : a; }
static inline int CompareChars(const wchar_t* p1, const wchar_t* p2, uint32_t n)
{
    for (; n > 0; ++p1, ++p2, --n) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
    }
    return 0;
}
static __forceinline int CompareRanges(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int result = CompareChars(pBegin1, pBegin2, (uint32_t)smaller(n1, n2));
    return result != 0 ? result : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
__declspec(noinline) inline int CompareW(const wchar_t* b1, const wchar_t* e1, const wchar_t* b2, const wchar_t* e2)   // 0x005e9260
{
    return CompareRanges(b1, e1, b2, e2);
}
struct wstring16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    uint32_t mpCap;
    uint32_t find_first_of(const wchar_t* p, uint32_t position) const;
    int compare(uint32_t pos, uint32_t n, const wchar_t* p) const;
};
static inline uint32_t CharStrlen(const wchar_t* p)
{
    const wchar_t* pEnd = p;
    while (*pEnd)
        ++pEnd;
    return (uint32_t)(pEnd - p);
}
template <class T> static inline const T& min_alt(const T& a, const T& b) { return (a < b) ? a : b; }
struct LocaleMsgBase { // native vtable 0x013eb918
    virtual ~LocaleMsgBase() {}
};
struct LocaleMsg : LocaleMsgBase { // native vtable 0x013fe50c
    uint32_t mSlots[0x2c / 4 - 1 + 1];   // placeholder up to +0x30 (slots are 8 bytes apiece from +8)
    ~LocaleMsg();
};
// ---- items of slice s0062f6e0 end

// ---- items of slice s00630750 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVt13fe518;    // 0x13fe518
extern void* gVt13fe528;    // 0x13fe528
extern void* gVt13ec458;    // 0x13ec458
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* pos, void* root, char b) throw(...);
extern void* gVt13eb394;          // 0x013eb394 base-vtable after teardown
namespace SP { class cStringTokenTranslator; extern cStringTokenTranslator* gTokenTranslator; }   // 0x015f7cf4
#define EA_Free operator delete[]
struct RefObj { virtual void s0(); virtual void s1(); virtual void s2(); };
struct WStr {
  short* begin; short* end; short* cap;
};
static inline void FreeArray(void* p) { if (p && *(int*)((char*)p - 4)) EA_Free(p); }
static inline void ReleaseObj(void* p) { if (p) ((RefObj*)p)->s1(); }
struct UIHints {
  char pad[0x4c];
  int  f4c;                                                      // +0x4c
};
inline char SetWindowImage(void* w, void* image, int flag) { return SetWindowDrawableImage((UIWindowInterface*)w, image, flag); }
struct AuthUser { const char* mpBegin; };                        // starts with the account name string
struct AuthManager {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void aa(); virtual void ab();
    virtual AuthUser* GetUser();                                 // +0x30
};
namespace SPUIHelpers { bool __cdecl BeginModal(EA::UTFWin::IWindow *w, EA::UTFWin::IModalWindowCallback *a, bool b); } using ::SPUIHelpers::BeginModal;  // 0x008099a0
struct IImageRef { virtual void AddRef(); virtual void Release(); };
struct ImageRef {                                                // EA::AutoRefCount<EA::UTFWin::Image>
    IImageRef* mpObject;
    ImageRef() : mpObject(0) {}
    ~ImageRef() { if (mpObject) mpObject->Release(); }
    __declspec(noalias) ImageRef& operator=(void* image);                            // 0x00b5f950
};
void  __fastcall FUN_009a9600(void* self, void* edx, void* n);   // 0x009a9600 rbtree DoNukeSubtree
extern "C" __declspec(dllimport) int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...);
// ---- items of slice s00630750 end

// ---- items of slice s00631810 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PhotoVecGrow {
};
extern void __fastcall ExitDeleteMode(void*);
extern void __fastcall ExitMoveMode(void*);
typedef void (__thiscall *TF0)(void*);
// ---- items of slice s00631810 end

// ---- items of slice s00632780 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement)
extern "C" void* memcpy(void*, const void*, size_t);   // 0x011e0744
struct WStr6 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    WStr6() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    WStr6(const WStr6& o);              // 0x0056e2d0
    struct NoInit {};
    WStr6(NoInit) {}
    explicit WStr6(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(text); }
    __declspec(noalias) void append(const wchar_t* first, const wchar_t* last) { ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first, (const unsigned short*)last); }   // 0x00429580
    void append(const wchar_t* text) { append(text, text + CharStrlen(text)); }
    __declspec(noalias) void assign(const wchar_t* first, const wchar_t* last);            // 0x00423650
    WStr6& operator=(const WStr6& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    WStr6 substr(uint32_t position, uint32_t n) const;  // 0x00453d20
    WStr6 &Erase(unsigned int position, unsigned int n);                         // 0x004228e0
    uint32_t find_first_of(const wchar_t* set, uint32_t position) const { return ((const wstring16*)this)->find_first_of(set, position); }
    int compare(uint32_t position, uint32_t n, const wchar_t* text) const { return ((const wstring16*)this)->compare(position, n, text); }
    uint32_t find_last_of(const wchar_t* set, uint32_t position, uint32_t n) const
    {
        const uint32_t length = size();
        if (length) {
            const wchar_t* const pEnd = mpBegin + smaller(length - 1, position) + 1;
            const wchar_t* const pResult = FindLastOf(pEnd, mpBegin, set, set + n);
            if (pResult != mpBegin)
                return (uint32_t)((pResult - 1) - mpBegin);
        }
        return (uint32_t)-1;
    }
    uint32_t find_last_of(const wchar_t* set, uint32_t position = (uint32_t)-1) const { return find_last_of(set, position, CharStrlen(set)); }
    __forceinline int compare(const wchar_t* text) const { return CompareRanges(mpBegin, mpEnd, text, text + CharStrlen(text)); }
    ~WStr6() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct cSPPlayModeUI_s0063_2780 {
};
template <class T> struct AutoRef_s0063_2780 {
    T* mpObject;
    AutoRef_s0063_2780() : mpObject(0) {}
    void Reset() { T* o = mpObject; if (o) { mpObject = 0; o->Release(); } }
};
struct RefCountVBase {
    virtual void Dtor_();
    virtual int AddRef();
    virtual int Release();
    int mRefCount;
    RefCountVBase() : mRefCount(0) {}
};
struct cPlayModePhoto_s0063_2780 : RefCountVBase {
    uint32_t key8;            // +0x08
    uint32_t keyC;            // +0x0c
    uint32_t raster10;        // +0x10
    uint32_t raster14;        // +0x14
    uint32_t raster18;        // +0x18
    uint32_t photo_guid;      // +0x1c
    WStr6 mName;          // +0x20
    AutoRef_s0063_2780<cJob> writeJob;   // +0x30
    AutoRef_s0063_2780<cJob> loadJob;    // +0x34
    uint8_t bIsSelected;      // +0x38
    bool bIsLoaded;           // +0x39
    cPlayModePhoto_s0063_2780() : raster10(0), raster14(0), raster18(0) {}
};
uint32_t kCSAPhotoGroup = 0x41602b00;   // 0x01523310 photo resource group id
struct ResourceKey;
struct KeyVec { ResourceKey* mpBegin; ResourceKey* mpEnd; ResourceKey* mpCapacity; };
extern "C" char g_13eb898[];   // 0x013eb898 resource key filter vtable
extern "C" char g_13f8f14[];   // 0x013f8f14
struct SaveArea {
    virtual int s00(); virtual int s01(); virtual int s02(); virtual int s03(); virtual int s04();
    virtual int s05(); virtual int s06(); virtual int s07(); virtual int s08(); virtual int s09();
    virtual const wchar_t* GetPath();   // +0x28
    virtual int s0b(); virtual void ListKeys(KeyVec* out, void* filter); virtual int s0d(); virtual int s0e(); virtual int s0f();
    virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14();
    virtual int s15(); virtual int s16(); virtual uint32_t GetFilterId(const void* name); virtual int s18(); virtual int s19();
    virtual void WriteFile(const wchar_t* path, void* data);   // +0x68
};
void* SP_GetSaveArea(uint32_t id);    // 0x006b1f90
extern "C" void* __cdecl FUN_006309e0(void* out, const short* lhs, const WStr* rhs) throw(...);   // 0x006309e0 operator+
struct IFileStream : RefCountVBase {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void Close();   // +0x18
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve();
    virtual void SetPath(const wchar_t* p);   // +0x3c
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool Open(int a, int b, int c, int d);   // +0x4c
};
struct HeaderInfo { uint32_t pad[4]; uint32_t width; uint32_t height; uint32_t bpp; char pad1c[0x65c - 0x1c]; char mDescription[64]; };   // +0x65c "0x%08x:0x%08x" text
struct HeaderReader_s0063_2780 {
    uint32_t pad[5];
    HeaderReader_s0063_2780() { Stream_CtorA((Stream*)this); }
    ~HeaderReader_s0063_2780() { ((Stream*)this)->DestroyA(); }
    bool Open(void* p) { return ((Stream*)this)->AttachA(p) != 0; }
    void Free(void* p) { ((void (__thiscall*)(void*, void*))FUN_0087cef0)(this, p); }   // 0x0087cef0 (gfree)
};
struct IMessageServer {
    virtual int m00(); virtual int m01(); virtual int m02(); virtual int m03(); virtual int m04();
    virtual void MessageSend(uint32_t messageID, uint32_t msg, void* handler);   /* +0x14 */ virtual void PostMessage(uint32_t messageID, void* msg, int a, int b);   /* +0x18 */ virtual int m07(); virtual int m08(); virtual int m09();
    virtual int m0a();
    virtual void AddListener(void* handler, uint32_t msgId, int priority);   // +0x2c
};
struct IRegistry {
    virtual int r00(); virtual int r01(); virtual int r02(); virtual int r03(); virtual int r04();
    virtual int r05(); virtual int r06(); virtual int r07();
    virtual volatile long* Lookup(uint32_t b, uint32_t a, int z);   // +0x20
    virtual int r09(); virtual int r0a(); virtual int r0b(); virtual int r0c();
    virtual void Commit(void* res);   // +0x34
    virtual int r0e();
    virtual void* Acquire(void* a, void* b, uint32_t w, uint32_t h, int, int, int, int);   // +0x3c
    virtual int r10(); virtual int r11(); virtual int r12(); virtual int r13(); virtual int r14();
    virtual int r15(); virtual int r16(); virtual int r17(); virtual int r18(); virtual int r19();
    virtual void AddRasterRef(void* raster);   // +0x68
};
struct IResourceManager {
    virtual int a00(); virtual int a01(); virtual int a02(); virtual int a03(); virtual int a04();
    virtual int a05(); virtual int a06(); virtual int a07(); virtual int a08(); virtual int a09();
    virtual int a0a(); virtual int a0b(); virtual int a0c(); virtual int a0d(); virtual int a0e();
    virtual int a0f(); virtual int a10(); virtual int a11(); virtual int a12(); virtual int a13();
    virtual int a14(); virtual int a15(); virtual int a16(); virtual int a17(); virtual int a18();
    virtual int a19(); virtual int a1a(); virtual int a1b(); virtual int a1c(); virtual int a1d();
    virtual int a1e();
    virtual void GetPathForKey(const void* key, WStr6* out);   // +0x7c
};
inline IResourceManager* GetResourceManager() { return (IResourceManager*)EA::ResourceMan::GetManager(); }   // 0x008de1a0
struct ResourceKey { uint32_t instance, type, group; };
template <class T> struct PtrVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void Erase(T* position)
    {
        T* const next = position + 1;
        if (next < mpEnd)
            memcpy(position, next, (char*)mpEnd - (char*)next);
        --mpEnd;
    }
    void DoInsertValue(T* pos, const T& v) { ((void (__thiscall*)(void*, T*, const T*))::DoInsertValue)(this, pos, &v); }   // 0x00630b30
    void push_back(const T& v) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
    T* Erase(T* first, T* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
};
struct PhotoTypeInfo {
    uint32_t bits;
    uint32_t key[3];
};
struct RBNode;
struct RBAnchor {
    RBNode* mpNodeRight;
    RBNode* mpNodeLeft;
    RBNode* mpNodeParent;
    uint8_t mColor;
};
struct RBNode : RBAnchor {
    uint32_t key;
    PhotoTypeInfo value;
};
struct PhotoTypePair {              // value_type: key + its info, 20 bytes
    uint32_t key;
    PhotoTypeInfo info;
};
struct InsertUniqueTag {            // the trailing by-value integral_constant<bool,1>
    uint8_t mValue;
};
// A non-POD iterator: a class with a destructor is returned through a hidden pointer (retail
// passes the out slot as the first stack argument for both find and DoInsertKey).
struct PhotoTypeMapIterator {
    RBNode* mpNode;
    PhotoTypeMapIterator() : mpNode(0) {}
    PhotoTypeMapIterator(const PhotoTypeMapIterator& o) : mpNode(o.mpNode) {}
    ~PhotoTypeMapIterator() {}
};

struct PhotoTypeMap {
    uint32_t mCompare;
    RBAnchor mAnchor;
    uint32_t mnSize;
    PhotoTypeMapIterator find(const uint32_t& key);
    PhotoTypeInfo& operator[](const uint32_t& key);
    PhotoTypeMapIterator DoInsertKey(RBNode* hint, const PhotoTypePair& value, InsertUniqueTag tag);
    void clear() {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mAnchor.mpNodeParent));
        mAnchor.mpNodeRight = (RBNode*)&mAnchor;
        mAnchor.mpNodeLeft = (RBNode*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct PixEntry;
struct PixEntry {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAlloc;
    uint8_t* Erase(uint8_t* first, uint8_t* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    uint32_t pad;
    uint32_t width;      // +0x14 (browser +0x98 for entry 0)
    uint32_t height;     // +0x18
    uint32_t bytes;      // +0x1c
    uint32_t extra;      // +0x20
};
struct PixView {   // an entry viewed at its absolute offset (0x84) from a base that is "this + idx * 0x24"
    uint32_t pad[0x84 / 4];
    PixEntry e;
};
struct cSPPlayModePhotoBrowser_s0063_2780 {
    virtual void v0();
    PtrVec<AutoRef_s0063_2780<cPlayModePhoto_s0063_2780> > mPhotos;     // +0x04
    uint32_t pad0[2];
    uint32_t mCurrentFirstPhotoIndex;             // +0x18
    uint32_t mCurrentSelectedPhotoIndex;          // +0x1c
    uint8_t mbPhotosLoaded;                       // +0x20
    cSPPlayModeUI_s0063_2780* mUI;                           // +0x24
    uint32_t pad1a[(0x50 - 0x28) / 4];
    uint32_t mLoadJobCount;                       // +0x50
    uint32_t pad1b[(0x68 - 0x54) / 4];
    PhotoTypeMap mPhotoTypeMap;                   // +0x68
    uint32_t pad2;
    PixEntry mPix[99];                            // +0x84
    uint32_t mPixelBufCount;                      // +0xe70
    uint32_t mBrowserMode;                        // +0xe74
    PtrVec<cPlayModePhoto_s0063_2780*> mLoaded;              // +0xe78
    uint32_t pad3[2];
    void* mAsyncHandle;                           // +0xe8c
    AutoRef_s0063_2780<IRefCount> mTooltip[5];               // +0xe90
    uint32_t mPhotoCount;                         // +0xea4
    uint32_t mDeactivateCount;                    // +0xea8
    uint32_t mLoadedCount[5];                     // +0xeac

    // from the previous slice
    void ExitDeleteMode() { ((SP::cSPPlayModePhotoBrowser*)this)->ExitDeleteMode(); }  // 0x006301a0
    void ExitMoveMode() { ((SP::cSPPlayModePhotoBrowser*)this)->ExitMoveMode(); }  // 0x00630280
    cPlayModePhoto_s0063_2780* FindPhotoByGuid(uint32_t guid) { return (cPlayModePhoto_s0063_2780*)((::cSPPlayModePhotoBrowser*)this)->FindPhotoByGuid(guid); }  // 0x00630360
    cJob* IsPhotosWriting() { return (cJob*)((::cSPPlayModePhotoBrowser*)this)->IsPhotosWriting(); }  // 0x00630470

    // this slice
    bool CheckGuidAndType(WStr6 a, uint32_t u, int kind, WStr6 b);  // 0x00632780 (cSPPlayModePhotoBrowser::CheckGuidAndType)
    void AddPhoto(uint32_t guid, int kind);  // 0x00632900 (cSPPlayModePhotoBrowser::AddPhoto)
    bool CopyPixelsToRaster(int idx, uint32_t a, uint32_t b);  // 0x006329b0 (cSPPlayModePhotoBrowser::CopyPixelsToRaster)
    void PushLoaded(uint32_t guid);  // 0x00632ab0 (cSPPlayModePhotoBrowser::PushLoaded)
    void ClearLoadedPhotos();  // 0x00632b00 (cSPPlayModePhotoBrowser::ClearLoadedPhotos)
    void DeleteAll();  // 0x00632ba0 (cSPPlayModePhotoBrowser::DeleteAll)
    void MoveAll();  // 0x00632c00 (cSPPlayModePhotoBrowser::MoveAll)
    void DeleteOne();  // 0x00632c60 (cSPPlayModePhotoBrowser::DeleteOne)
    void MoveOne();  // 0x00632ce0 (cSPPlayModePhotoBrowser::MoveOne)
    bool SaveThumbnail(void* data);  // 0x00632d60 (cSPPlayModePhotoBrowser::SaveThumbnail)
    bool ResetPhotoMap();  // 0x00632e40 (cSPPlayModePhotoBrowser::ResetPhotoMap)
    void Shutdown();  // 0x00632f30 (cSPPlayModePhotoBrowser::Shutdown)
    void Deactivate();  // 0x00632fe0 (cSPPlayModePhotoBrowser::Deactivate)
    void SetToLastPage();  // 0x00633080 (cSPPlayModePhotoBrowser::SetToLastPage)
    bool LoadPhotoThumb(uint32_t idx);  // 0x006330b0 (cSPPlayModePhotoBrowser::LoadPhotoThumb)
    bool MarkPhotoTypeForGuid(uint32_t guid, int kind, ResourceKey key);  // 0x00633230 (cSPPlayModePhotoBrowser::MarkPhotoTypeForGuid)
    bool CheckValid(ResourceKey& key);  // 0x006332c0 (cSPPlayModePhotoBrowser::CheckValid)
    void CapturePixels(void* stream, int idx, uint32_t arg3);  // 0x00633440 (cSPPlayModePhotoBrowser::CapturePixels)
    void SetSelectedPhoto(unsigned idx);                       // 0x00634380

    // external members
    bool CompareGuidAndTypeWithHeader(HeaderInfo* hdr, uint32_t u, int kind, WStr6 s);   // 0x00631810
    void ClearPhotoRef(cPlayModePhoto_s0063_2780* p);                                    // 0x00631a10
    bool LoadThumbnail_(cJob& job);                                                     // 0x00633560
    bool GetCreatureNameFromPhotoGUID(uint32_t guid, WStr6* out);                 // 0x00631e50
    bool FUN_006312f0(void* a, void* b, void* c, WStr6 s);
    bool CheckFilenameFormat(struct WStrByValue name, uint32_t* guid, int* kind, WStr6* creatureName);  // 0x006312f0
    uint32_t PhotoCountChanged();                                    // 0x00631b30
    uint32_t FindValidPhotos();                                      // 0x00633760
    void ResetPhotoCounts();                                         // 0x006338a0
    void ShowThumbnailAsync(const ResourceKey* key, uint32_t guid, int slotIdx, void* win, uint8_t flag) {  // 0x00633ac0
        ((SP::cSPPlayModePhotoBrowser*)this)->ShowThumbnailAsync(*(EA::ResourceMan::Key*)key, guid, slotIdx, (EA::UTFWin::IWindow*)win, flag != 0);
    }
    void ShowImageThumbnail();                                       // 0x00633cc0
};
// Retail calls these two from DeleteAll/MoveAll with ecx still holding this from the SelectAll call (no mov ecx, esi): kept as plain calls to stay byte-exact.
void FUN_00632660();
void FUN_006326f0();
struct Surface {
    int Lock(int mode, int z, void** out);     // 0x011ef750
    void Unlock(rw::graphics::Raster::Locked &out) { ((rw::graphics::Raster*)this)->Unlock(out); }   // 0x011ef880
};
struct ImageRes {
    Surface* surface;
    uint32_t flags;
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s00632780 end

// ---- items of slice s00634490 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PhotoTypeMap_s0063_4490 {
    uint32_t mCompare;
    RBAnchor mAnchor;
    uint32_t mnSize;
    void clear() {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = (RBNode*)&mAnchor;
        mAnchor.mpNodeLeft = (RBNode*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
void __fastcall FUN_00634030(void* self);
struct PhotoBrowser {
    virtual void v0();
    uint32_t mPhotosBegin;      // +0x04
    uint32_t mPhotosEnd;        // +0x08
    uint32_t pad0[3];
    uint32_t mCurrentFirstPhotoIndex;      // +0x18
    uint32_t mCurrentSelectedPhotoIndex;   // +0x1c
    uint32_t pad1[(0x68 - 0x20) / 4];
    PhotoTypeMap_s0063_4490 mPhotoTypeMap;            // +0x68
    uint32_t pad2[(0xea4 - 0x80) / 4];
    uint32_t mPhotoCount;                  // +0xea4

    uint32_t Size() const { return (uint32_t)((int)(mPhotosEnd - mPhotosBegin) >> 2); }
    cJob* IsPhotosWriting() { return (cJob*)((::cSPPlayModePhotoBrowser*)this)->IsPhotosWriting(); }   // 0x00630470
    void FUN_00634030() { ::FUN_00634030(this); }
    void UpdatePhotoCountText() { ((SP::cSPPlayModePhotoBrowser*)this)->UpdatePhotoCountText(); }   // 0x00630d10
    void UpdateViewerImage();

    void RefreshAfterDelete();
    void NextPhoto();
    void PrevPhoto();
};
// ---- items of slice s00634490 end

// The part of EA::UTFWin::IWindow these functions call.
struct EditorWindow {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e();
    virtual void SetFlag(int flag, bool set);          // +0x7c
    virtual void SetCaption(const wchar_t* text);      // +0x80
};
static const char kEditorAllocName[] = "Editor";                 // 0x013eb430 ?kEditorAllocName@@3QBDB
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

extern void* gVt13eb898;                   // 0x013eb898 photo-query filter vtable
struct PhotoQueryFilter {                 // the save-area query: {vtable, -1, area id, filter id, -1}
    void* vptr;
    int mA;
    uint32_t mAreaId;
    uint32_t mFilterId;
    int mB;
    PhotoQueryFilter(uint32_t area, uint32_t filter) : vptr(&gVt13eb898), mA(-1), mAreaId(area), mFilterId(filter), mB(-1) {}
    ~PhotoQueryFilter() { vptr = &gVt13eb394; }
};
struct ResourceKeyList : KeyVec {
    uint32_t mAllocator[2];
    ResourceKeyList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~ResourceKeyList() { FreeArray(mpBegin); }
};
struct WStrByValue : WStr6 {                       // the by-value eastl wstring argument: its copy constructor is expanded in the argument slot
    WStrByValue(const WStr6& x) : WStr6(NoInit())
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest)
    {
        memcpy(dest, first, (last - first) * sizeof(wchar_t));
        return dest + (last - first);
    }
    void AllocateSelf(uint32_t n)
    {
        if (n > 1) {
            mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), kEditorAllocName, 0, 0, EASTL_ALLOC_FILE, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const wchar_t* first, const wchar_t* last)
    {
        AllocateSelf((uint32_t)(last - first) + 1);
        mpEnd = UninitializedCopy(first, last, mpBegin);
        *mpEnd = 0;
    }
};
__declspec(noalias) WStr6 operator+(const wchar_t* lhs, const WStr6& rhs);   // 0x006309e0


// @ 0x0062fda0
void SP::cSPPlayModePhotoBrowser::EnterMoveMode()
{
    mMode = 1;
    mUI->ToggleUIGroup(0x3a8ede4, true);
    mUI->ToggleUIGroup(0x3eab260, true);
    mUI->ToggleUIGroup(0x3f15ea8, true);
    mUI->ToggleUIGroup(0x3f15ef8, true);
    mUI->ToggleUIGroup(0x3f6c0e8, true);
    mUI->ToggleUIGroup(0x3f6c188, true);
    mUI->ToggleUIGroup(0x3f6c1b4, true);
    mUI->SetUIGroupVisible(0x410cf00, false);
    mUI->SetUIGroupVisible(0x41a30c0, false);
}

// @ 0x0062fe40
void SP::cSPPlayModePhotoBrowser::EnterDeleteMode()
{
    mMode = 2;
    mUI->ToggleUIGroup(0x3a8ede4, true);
    mUI->ToggleUIGroup(0x3eab260, true);
    mUI->ToggleUIGroup(0x3f15ea8, true);
    mUI->ToggleUIGroup(0x3f15ef8, true);
    mUI->ToggleUIGroup(0x3f6c0e8, true);
    mUI->ToggleUIGroup(0x3f6c188, true);
    mUI->ToggleUIGroup(0x3f6c1b4, true);
    mUI->SetUIGroupVisible(0x41a30c0, false);
    mUI->SetUIGroupVisible(0x410cf00, false);
}

// @ 0x0062fee0
int __stdcall GetHeaderInfo(void* data, int kind)
{    HeaderReader r;
    uint32_t count;
    bool ok = data && r.Open(data);
    switch (kind) {
    case 0x417b3a7:
        ok = ok && ((Stream*)&r)->OpenByIdA(4, (int*)((int*)&count));
        break;
    case 0x417b3bc:
        ok = ok && ((Stream*)&r)->OpenByIdA(2, (int*)((int*)&count));
        break;
    }
    if (ok && count > 0)
        return ((Stream*)&r)->CallA(0);
    return 0;
}

// @ 0x00630060
cPlayModePhoto* cSPPlayModePhotoBrowser::GetPhotoAt(uint32_t idx, bool relative)
{
    const uint32_t photoIndex = relative ? mCurrentFirstPhotoIndex + idx : idx;
    if (photoIndex < mPhotos.size())
        return mPhotos.mpBegin[photoIndex].mpObject;
    return 0;
}

// @ 0x00630090
void SP::cSPPlayModePhotoBrowser::SelectAll(bool v)
{
    for (uint32_t i = 0; i < mPhotos.size(); ++i) {
        SP::cPlayModePhoto* p;
        if (i < mPhotos.size())
            p = mPhotos.mpBegin[i].mpObject;
        else
            p = 0;
        p->bIsSelected = v;
    }
}

// @ 0x006300d0
UIImageView* __stdcall cSPPlayModePhotoBrowser::GetImageFromRaster(void* raster)
{
    if (raster) {
        void* mem = operator new(sizeof(UI_Image), "UI", 0, 0, 0, 0);
        if (mem) {
            UI_Image* img = new (mem) UI_Image(raster);
            if (img) {
                img->AddRef();
                Fn00957c20(img, 1);
                int w = ((RefHolder*)img)->GetC();
                int h = ((RefHolder*)img)->GetE();
                void* mem2 = operator new(0x2c, "UI", 0, 0, 0, 0);
                UIImageView* r;
                if (mem2)
                    r = (UIImageView*)((UIImage*)mem2)->Image(img, w, h, 0.0f, 0.0f, 1.0f, 1.0f, 0);
                else
                    r = 0;
                img->Release();
                return r;
            }
        }
    }
    return 0;
}

// @ 0x006301a0
void SP::cSPPlayModePhotoBrowser::ExitDeleteMode()
{
    mMode = 0;
    if (mPhotos.size() != 0) {
        mUI->SetUIGroupVisible(0x410cf00, true);
        mUI->SetUIGroupVisible(0x41a30c0, true);
        mUI->SetUIGroupVisible(0x4463e78, true);
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, true);
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, true);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, true);
    }
    mUI->ToggleUIGroup(0x3a8ede4, false);
    mUI->ToggleUIGroup(0x3eab260, false);
    mUI->ToggleUIGroup(0x3f15ea8, false);
    mUI->ToggleUIGroup(0x3f15ef8, false);
    mUI->ToggleUIGroup(0x3f6c0e8, false);
    mUI->ToggleUIGroup(0x3f6c188, false);
    mUI->ToggleUIGroup(0x3f6c1b4, false);
}

// @ 0x00630280
void SP::cSPPlayModePhotoBrowser::ExitMoveMode()
{
    mMode = 0;
    if (mPhotos.size() != 0) {
        mUI->SetUIGroupVisible(0x41a30c0, true);
        mUI->SetUIGroupVisible(0x410cf00, true);
        mUI->SetUIGroupVisible(0x4463e78, true);
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, true);
        ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, true);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, true);
    }
    mUI->ToggleUIGroup(0x3a8ede4, false);
    mUI->ToggleUIGroup(0x3eab260, false);
    mUI->ToggleUIGroup(0x3f15ea8, false);
    mUI->ToggleUIGroup(0x3f15ef8, false);
    mUI->ToggleUIGroup(0x3f6c0e8, false);
    mUI->ToggleUIGroup(0x3f6c188, false);
    mUI->ToggleUIGroup(0x3f6c1b4, false);
}

// @ 0x00630360
cPlayModePhoto* cSPPlayModePhotoBrowser::FindPhotoByGuid(uint32_t guid)
{
    uint32_t n = mPhotos.size();
    cPlayModePhoto* result = 0;
    for (uint32_t i = 0; i < n; ++i) {
        cPlayModePhoto* photo = mPhotos.mpBegin[i].mpObject;
        if (((PhotoGuid*)photo)->guid == guid) {
            result = mPhotos.mpBegin[i].mpObject;
            break;
        }
    }
    return result;
}





// @ 0x006303a0
void cSPPlayModePhotoBrowser::ReleaseAsyncHandle()
{
    JobHandle* h = (JobHandle*)mAsyncHandle;
    if (h) {
        volatile long* counter = ((Registry *)SP::TextureManager())->Lookup(h->b, h->a, 0) + 2;
        _InterlockedDecrement(counter);
        if (_InterlockedExchangeAdd(counter, 0) < 1)
            _InterlockedExchangeAdd(counter, 1);
        else
            _InterlockedExchangeAdd(counter, 0);
        h->flag = 0;
        mAsyncHandle = 0;
    }
}

// @ 0x00630410
cJob* cSPPlayModePhotoBrowser::CancelAllPendingLoadJobs()
{
    cJob* found = 0;
    for (uint32_t i = 0; i < mPhotos.size(); ++i) {
        cJob* j = mPhotos.mpBegin[i].mpObject->writeJob.mpObject;
        if (j) {
            int r = j->GetStatus();
            if (r != 4) {
                if (r != 7)
                    j->Cancel(0);
            } else {
                found = j;
            }
        }
    }
    return found;
}

// @ 0x00630470
int cSPPlayModePhotoBrowser::IsPhotosWriting()
{    for (uint32_t i = 0; i < mPhotos.size(); ++i) {
        cJob* j = mPhotos.mpBegin[i].mpObject->loadJob.mpObject;
        if (j) {
            int r = j->GetStatus();
            if (r == 4)
                j->Cancel(0);
            else if (r != 7)
                j->Cancel(0);
            AutoRef<cJob>* slot = &mPhotos.mpBegin[i].mpObject->loadJob;
            cJob* old = slot->mpObject;
            if (old) {
                slot->mpObject = 0;
                old->Release();
            }
        }
    }
    return 0;}

// @ 0x006304e0
bool cSPPlayModePhotoBrowser::AnyWriteJobActive()
{
    bool any = false;
    for (uint32_t i = 0; i < mPhotos.size(); ++i) {
        cJob* j = mPhotos.mpBegin[i].mpObject->writeJob.mpObject;
        if (j) {
            switch (j->GetStatus()) {
            case 3:
                any = true;
                break;
            case 4:
                any = true;
                break;
            case 7:
                break;
            default:
                j->Cancel(0);
            }
        }
    }
    return any;
}

// @ 0x00630540
JobRef& JobRef::operator=(const JobRef& rhs)
{
    cJob* p = rhs.mpObject;
    cJob* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

// @ 0x00630580
void cSPPlayModePhotoBrowser::UpdatePageButtons(int unused)
{
    if (mUI) {
        uint32_t lastPage = 0;
        if (mPhotos.size() > 0)
            lastPage = (mPhotos.size() - 1) / 5;
        uint32_t page = mCurrentFirstPhotoIndex / 5;
        mUI->SetEnabled(0x3f42804, page > 0);
        mUI->SetEnabled(0x3f42784, page < lastPage);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x447b980, mCurrentSelectedPhotoIndex > 0);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x447b968, mCurrentSelectedPhotoIndex < mPhotos.size() - 1);
    }
}

// @ 0x00630630
uint32_t wstring16::find_first_of(const wchar_t* p, uint32_t position) const
{
    const uint32_t n = CharStrlen(p);
    const wchar_t* const pEnd = mpEnd;
    const wchar_t* const pStart = mpBegin;
    if (position < (uint32_t)(pEnd - pStart)) {
        const wchar_t* const pBegin = FindFirst_00455f50(pStart + position, pEnd, p, p + n);
        if (pBegin != pEnd)
            return (uint32_t)(pBegin - pStart);
    }
    return (uint32_t)-1;
}

// @ 0x00630690
int wstring16::compare(uint32_t pos, uint32_t n, const wchar_t* p) const
{
    uint32_t len = (uint32_t)(mpEnd - mpBegin) - pos;
    return CompareW(mpBegin + pos, mpBegin + pos + min_alt(len, n), p, p + CharStrlen(p));
}

// @ 0x006306f0
LocaleMsg::~LocaleMsg()
{
    uint32_t mask = 1;
    IRefCount** slot = (IRefCount**)this + 2;
    for (int n = 32; n; --n) {
        if ((((uint32_t*)this)[0x30 / 4] & mask) && *slot) {
            _ReadWriteBarrier();
            (*slot)->Release();
        }
        slot += 2;
        mask = _rotl(mask, 1);
    }
}

// @ 0x00630750
void* __fastcall FUN_00630750(void* self, short* /*unused edx arg*/, short* first, short* last, int /*unused*/)
{
  // Retail ignores the edx argument and reads its [first,last) pair from the
  // two stack parameters ([esp+4] and [esp+8]), popping three stack dwords.
  WStr* s = (WStr*)self;
  s->begin = 0; s->end = 0; s->cap = 0;
  int n = ((char*)last - (char*)first) >> 1;
  ((WStr_s0042_92a0*)s)->AllocateSelf(n + 1);
  short* dst = s->begin;
  memcpy(dst, first, n * 2);
  short* e = dst + n;
  s->end = e;
  *e = 0;
  return self;
}

struct InsertedNode_s006307a0 { int m0; InsertedNode_s006307a0(int a0) : m0(a0) {} };
struct RBInsert_s006307a0 { InsertedNode_s006307a0 DoInsertValue(int* pos, const unsigned* val, char flag); };
// @ 0x006307a0
InsertedNode_s006307a0 RBInsert_s006307a0::DoInsertValue(int* pos, const unsigned* val, char flag)
{
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int a8 = (int)pos;
    int a12 = (int)val;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(flag) == (unsigned char)0) {
            t1008 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1008) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)((int)(a8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)operator new[](36, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1016 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1015)) = (int)(t1016);
        t1017 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1015) + 4) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)((int)(a12)) + 8));
        *(int*)((char*)(t1015) + 8) = (int)(t1018);
        t1019 = (int)(*(int*)((char*)((int)(a12)) + 12));
        *(int*)((char*)(t1015) + 12) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)((int)(a12)) + 16));
        *(int*)((char*)(t1015) + 16) = (int)(t1020);
    }
    t1022 = (int)(t1006 + (int)4);
    ((void (__cdecl*)(int, int, int, int))&RBTreeInsert_009216a0)(t1014, a8, t1022, t1010);
    *(int*)((char*)(t1006) + 20) += (int)1;
    return InsertedNode_s006307a0(t1014);
}

// @ 0x006308d0 ??_GcPlayModePhoto@SP@@UAEPAXI@Z
SP::cPlayModePhoto::~cPlayModePhoto()
{
}

// @ 0x00630930
void __fastcall FUN_00630930(void* self)
{
  char* a = (char*)self;
  *(void**)a = (void*)&gVt13fe528;
  void** p = (void**)(a + 0xea4);
  for (int i = 4; i >= 0; --i) {
    void* o = *--p;
    ReleaseObj(o);
  }
  FreeArray(*(void**)(a + 0xe78));
  typedef void* Elem[9];
  Elem* q = (Elem*)(a + 0xe70);
  for (int i = 0x62; i >= 0; --i) {
    void* o = (*--q)[0];
    FreeArray(o);
  }
  WorldMapStorage* w = (WorldMapStorage*)(a + 0x68);
  w->DoNukeSubtree((eastl::rbtree_node_base*)*(void**)((char*)w + 0xc));
  FreeArray(*(void**)(a + 0x28));
  ((cVectorBase*)(a + 4))->DtorSharedLibVec();
  *(void**)a = (void*)&gVt13eb394;
}

// @ 0x006309e0
extern "C" void* __cdecl FUN_006309e0(void* out, const short* lhs, const WStr* rhs) throw(...)
{
  const short* p = lhs;
  while (*p) ++p;
  int n = (int)(p - lhs);
  int total = (int)(rhs->end - rhs->begin) + n;
  WStr* o = (WStr*)out;
  o->begin = 0; o->end = 0; o->cap = 0;
  ((WStr_s0042_92a0*)o)->AllocateSelf(total + 1);
  *o->end = 0;
  ((WStr_s0042_92a0*)o)->Append((unsigned short const*)lhs, (unsigned short const*)(lhs + n));
  ((WStr_s0042_92a0*)o)->Append((unsigned short const*)rhs->begin, (unsigned short const*)rhs->end);
  return out;
}

// @ 0x00630a50
void* __fastcall FUN_00630a50(void* self)
{
  struct VecLocal {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAlloc[2];
    __forceinline void Init() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  };
  struct RBAnchorLocal {
    RBAnchorLocal* mpNodeRight;
    RBAnchorLocal* mpNodeLeft;
    RBAnchorLocal* mpNodeParent;
    unsigned char mColor;
  };
  struct RBMapLocal {
    int mCompare;
    RBAnchorLocal mAnchor;
    int mnSize;
    int mAllocator;
    __forceinline void Init() {
      mAnchor = RBAnchorLocal();
      mAnchor.mpNodeRight = &mAnchor;
      mAnchor.mpNodeLeft = &mAnchor;
      mAnchor.mpNodeParent = 0;
      mAnchor.mColor = 0;
      mnSize = 0;
    }
  };
  struct Elem24Local {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAlloc[2];
    int w, h, s, g;
    __forceinline void Init() {
      mpBegin = 0; mpEnd = 0; mpCapacity = 0;
      w = 0; h = 0; s = 0; g = 0;
    }
  };
  struct PhotoBrowserLocal {
    void* vptr;
    VecLocal mPhotos;
    int m18;
    int m1c;
    unsigned char m20;
    unsigned char pad21[3];
    void* mUI;
    VecLocal mPixelBuf;
    int pad3c[5];
    int m50;
    int m54;
    int pad58[4];
    RBMapLocal mPhotoTypeMap;
    Elem24Local mPixelsAndDimensions[99];
    int mPixelBufCount;
    int mBrowserMode;
    VecLocal mLoadedPhotos;
    void* mLoadedViewerPhoto;
    void* pTooltip[5];
    int padEa4;
    int mEa8;
    __forceinline void Init() {
      vptr = (void*)&gVt13fe528;
      mPhotos.Init();
      m18 = 0;
      m20 = 0;
      mPixelBuf.Init();
      m50 = 0;
      m54 = 0;
      mPhotoTypeMap.Init();
      Elem24Local* p = mPixelsAndDimensions;
      for (int i = 0x62; i >= 0; --i) {
        p->Init();
        ++p;
      }
      mPixelBufCount = 0;
      mBrowserMode = 4;
      mLoadedPhotos.Init();
      mLoadedViewerPhoto = 0;
      pTooltip[0] = 0;
      pTooltip[1] = 0;
      pTooltip[2] = 0;
      pTooltip[3] = 0;
      pTooltip[4] = 0;
      mEa8 = 0;
    }
  };
  ((PhotoBrowserLocal*)self)->Init();
  return self;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_00630b30 {
    __forceinline void f_s00630b30() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x00630b30
void __fastcall DoInsertValue(void* self, int, int* pos, int* val)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)self;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)val;
        if ((unsigned int)val >= (unsigned int)pos) {
            if ((unsigned int)val < t1004) {
                t1008 = (int)((int)val + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)val)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_00630b30*)t1003)->f_s00630b30();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

// @ 0x00630d10
void SP::cSPPlayModePhotoBrowser::UpdatePhotoCountText()
{
    SP::cString countString;
    EditorWindow* window = (EditorWindow*)mUI->FindEditorUIWindow(0x3f6c990);
    if (window) {
        countString.Load(0x7518573e, 0x4587552, L"*Photo Count*");
        ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->photoCurrent = mCurrentSelectedPhotoIndex + 1;
        ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->photoCount = mPhotos.size();
        window->SetCaption(countString.c_str());
    }
    window = (EditorWindow*)mUI->FindEditorUIWindow(0x4474410);
    if (window) {
        WStr6 count;
        ((eastl::basic_string<wchar_t>*)&count)->sprintf(L"%d", mPhotos.size());
        window->SetCaption(count.mpBegin);
    }
    window = (EditorWindow*)mUI->FindPlayModeUIWindow(0x4463820);
    if (window) {
        WStr6 count;
        ((eastl::basic_string<wchar_t>*)&count)->sprintf(L"%d", mPhotos.size());
        window->SetCaption(count.mpBegin);
    }
    window = (EditorWindow*)mUI->FindPlayModeUIWindow(0x447ca18);
    if (window) {
        countString.Load(0x7518573e, 0x456f912, L"Page Count");
        if (mPhotos.size() > 0) {
            const uint32_t lastPage = (mPhotos.size() - 1) / 5;
            const uint32_t page = mCurrentFirstPhotoIndex / 5;
            ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->pageCurrent = page + 1;
            ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->pageCount = lastPage + 1;
        } else {
            ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->pageCurrent = 1;
            ((SP::cPlayModeTokenTranslator*)SP::gTokenTranslator)->pageCount = 1;
        }
        window->SetCaption(countString.c_str());
    }
}

// @ 0x00630f20
void SP::cSPPlayModePhotoBrowser::ShowSendEmailWindow()
{
    if (((UIHints *)SP::HintManager())->f4c != 0)
        ((cUIHints*)((UIHints *)SP::HintManager()))->UpdateHints(0, 1);

    EditorWindow* window = (EditorWindow*)mUI->FindEditorUIWindow(0x3ffb8cc);
    if (window) {
        ImageRef pImage;
        SP::cPlayModePhoto* photo = mCurrentSelectedPhotoIndex < mPhotos.size() ? mPhotos.mpBegin[mCurrentSelectedPhotoIndex].mpObject : 0;
        if (photo) {
            void* raster = (void*)((IRegistry*)SP::TextureManager())->Lookup(((cPlayModePhoto_s0063_2780*)photo)->keyC, kCSAPhotoGroup, 0);
            if (!raster)
                return;
            ((IRegistry*)SP::TextureManager())->AddRasterRef(raster);
            pImage = ((void* (__thiscall*)(void*, void*))::cSPPlayModePhotoBrowser::GetImageFromRaster)(this, raster);
            SetWindowImage(window, pImage.mpObject, -1);
        } else {
            SetWindowImage(window, 0, -1);
        }
    }

    window = (EditorWindow*)mUI->FindEditorUIWindow(0x3f67620);
    if (window) {
        window->SetFlag(1, true);
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetSendEmailDialogVisibility(true);
        BeginModal((EA::UTFWin::IWindow *)window, 0, 0);
        ((cUIHints*)((UIHints *)SP::HintManager()))->SetEnabled(0, 1);
    }

    AuthManager* authManager = (AuthManager *)SP::Pollen::AuthManager();
    WStr6 name16;
    FUN_006b8f00(authManager->GetUser()->mpBegin, (int*)&name16);
    ((EditorWindow*)mUI->FindEditorUIWindow(0x4581d50))->SetCaption(name16.mpBegin);

    SP::cString titleString;
    window = (EditorWindow*)mUI->FindEditorUIWindow(0x45adfc8);
    if (window) {
        titleString.Load(0x7518573e, 0x45ad5b9, L"*Email a Friend*");
        window->SetCaption(titleString.c_str());
    }
    window = (EditorWindow*)mUI->FindEditorUIWindow(0x45ae078);
    if (window) {
        titleString.Load(0x7518573e, 0x45ad62f, L"*Your Email*");
        window->SetCaption(titleString.c_str());
    }
    window = (EditorWindow*)mUI->FindEditorUIWindow(0x45ae090);
    if (window) {
        titleString.Load(0x7518573e, 0x45ad634, L"*Recipient's Email*");
        window->SetCaption(titleString.c_str());
    }
    window = (EditorWindow*)mUI->FindEditorUIWindow(0x45ae0c0);
    if (window) {
        titleString.Load(0x7518573e, 0x45ad63a, L"*Your Message*");
        window->SetCaption(titleString.c_str());
    }

    UpdatePhotoCountText();

    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447b968, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447b980, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x3f6c990, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x56be960, false);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x56be960, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x3f67720, true);
    if (mPhotos.size() != 0)
        ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, true);

    SP::cString emailMessage(0x7518573e, 0x56bce10, 0);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorText(0x4581d90, (const wchar_t**)&(const WStr6&)WStr6(emailMessage.c_str()));
    ((IMessageServer*)SP::MessageServer())->MessageSend(0x52f180, 0x20, 0);
}

// @ 0x006312f0
bool cSPPlayModePhotoBrowser_s0063_2780::CheckFilenameFormat(WStrByValue filename, uint32_t* photo_guid, int* photoType, WStr6* photo_creaturename)
{
    const uint32_t npos = (uint32_t)-1;
    bool valid = true;
    WStr6 guidString;
    WStr6 creaturename;
    WStr6 extension;

    uint32_t pos = filename.find_last_of(L".");
    if (pos != npos) {
        extension = filename.substr(pos + 1, 3);
        filename.Erase(pos, npos);
    } else {
        valid = false;
    }

    pos = filename.find_last_of(L"_");
    if (valid && pos != npos) {
        if (filename.compare(pos + 1, 3, L"ful") == 0)
            *photoType = 0x417b3a7;
        else if (filename.compare(pos + 1, 3, L"sml") == 0)
            *photoType = 0x417b3bc;
        else
            valid = false;
        if (valid) {
            filename.Erase(pos, npos);
            switch (*photoType) {
            case 0x417b3a7:
                if (extension.compare(0, 3, L"png") != 0)
                    valid = false;
                break;
            case 0x417b3bc:
                if (extension.compare(0, 3, L"jpg") != 0)
                    valid = false;
                break;
            }
        }
    } else {
        valid = false;
    }

    pos = filename.find_last_of(L"-");
    if (valid && pos != npos) {
        guidString = filename.substr(pos + 1, 8);
        guidString = L"0x" + guidString;
        swscanf(guidString.mpBegin, L"%x", photo_guid);
        filename.Erase(pos, npos);
    } else {
        valid = false;
    }

    pos = filename.find_first_of(L"_", 0);
    if (valid && pos != npos) {
        creaturename = filename.substr(pos + 1, wcslen(filename.mpBegin) - pos);
        ((eastl::basic_string<wchar_t>*)photo_creaturename)->sprintf(L"%s", creaturename);
        filename.Erase(pos, npos);
        if (filename.compare(L"CRE") == 0)
            valid = true;
        else
            valid = false;
    } else {
        valid = false;
    }
    return valid;
}

// ---- helpers for the ported photo-browser functions (0x00631810 .. 0x00634140) ----
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* s, const char* fmt, ...);
extern const char g_013fe61c[] = "0x%08x:0x%08x";            // 0x013fe61c  "0x%08x:0x%08x"
extern const char g_013f5b98[];            // 0x013f5b98
extern "C" const char g_013fe618[];            // 0x013fe618
extern "C" const wchar_t g_13f5c04[];         // 0x013f5c04
extern "C" const unsigned char g_013f8f14[];   // 0x013f8f14
extern void* vtbl_013f1ab0;                // 0x013f1ab0
extern void* vtbl_013ef094;                // 0x013ef094
extern void* vtbl_014906ec;                // 0x014906ec
extern void* vtbl_014188c0;                // 0x014188c0
extern void* vtbl_013fe4c4;                // 0x013fe4c4
struct DescBuf { char c[64]; };
struct EStr {                              // eastl::string (char), retail layout
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAlloc;
    EStr() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    EStr(const EStr& x);
    ~EStr() { if (mpCapacity - mpBegin > 1 && mpBegin) EA_Free(mpBegin); }
    EStr& operator=(const EStr& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __declspec(noalias) void assign(char const *first, char const *last) { ((BasicString*)this)->assign(first, last); }   // 0x00454cb0
    EStr substr(unsigned position, unsigned n) const;                // 0x006082a0
    unsigned find_last_of(const char* set, unsigned position) const;  // 0x0091bec0
};
extern "C" void __cdecl FUN_0062ffd0(void* first, void* last, void* result);                   // 0x0062ffd0 move down
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern const wchar_t g_013fe62c[] = L"BackUp\\";         // 0x013fe62c  L"BackUp\\"
static const float gTooltipX_01486110 = 5.0f;     // 0x01486110
extern const float gTooltipY_013f6ad8 = -15.0f;     // 0x013f6ad8
struct ThumbnailLoadJob {                  // 0x30 bytes
    void* vptr;
    void* vptr2;
    long mRefCount;
    ResourceKey key;                       // +0x0c
    uint32_t guid;                         // +0x18
    uint32_t slotIndex;                    // +0x1c
    void* window;                          // +0x20
    uint8_t flag;                          // +0x24
    char pad25[3];
    uint32_t messageId;                    // +0x28
    uint32_t deactivateCount;              // +0x2c
};
struct ThumbnailLoadedMsg {                // the message the job posts back (8-byte slots from +8)
    const void* vptr;
    long mRefCount;
    uint32_t slotIndex;                    // +0x08
    uint32_t pad0c;
    uint32_t isViewer;                     // +0x10
    uint32_t pad14;
    void* window;                          // +0x18
    uint32_t pad1c;
    uint32_t deactivateCount;              // +0x20
};
struct JobManagerSlots {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool CreateJob(cJob** out);    // +0x10
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }                                        // 0x0068f4d0 job manager
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                   // 0x009512c0 allocator
struct cSPUITooltipWinProc_s0063_4490_b {   // defined in Spui/SPUITooltip.cpp
    cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip, float* offset, uint32_t behavior, const wchar_t* detail, uint32_t detailWindowID);   // 0x00835e30
};

// @ 0x00631810
bool cSPPlayModePhotoBrowser_s0063_2780::CompareGuidAndTypeWithHeader(HeaderInfo* pGinfo, uint32_t photo_guid, int photoType, WStr6 photo_creaturename)
{
    EStr header_creaturename;
    EStr commentStr;
    uint32_t header_photo_guid;
    int header_photoType;
    sscanf(pGinfo->mDescription, g_013fe61c, &header_photo_guid, &header_photoType);
    bool sameName;
    if (header_photoType == 0x417b3bc) {
        DescBuf commentBuf = *(DescBuf*)pGinfo->mDescription;
        StrSprintf((BasicString8*)&commentStr, g_013f5b98, commentBuf.c);
        const unsigned separator = commentStr.find_last_of(g_013fe618, 0xffffffffu);
        header_creaturename = commentStr.substr(separator + 1, strlen(commentStr.mpBegin) - separator);
        char buf8[260];
        Sprintf8(buf8, g_013f5b98, header_creaturename.mpBegin);
        wchar_t buf16[260];
        EA::Text::GetCharacterAsUTF16(buf16, sizeof(buf16), buf8, -1);
        sameName = wcscmp(buf16, photo_creaturename.mpBegin) == 0;
    } else {
        sameName = true;
    }
    return header_photo_guid == photo_guid && header_photoType == photoType && sameName;
}

struct AtomicCount {
    volatile long mValue;
    __forceinline long Get() { return _InterlockedExchangeAdd(&mValue, 0); }
    __forceinline void Add(long n) { _InterlockedExchangeAdd(&mValue, n); }
    __forceinline void Decrement() { _InterlockedDecrement(&mValue); }
};
struct PhotoRaster {                        // the texture manager entry IRegistry::Lookup returns
    void* vptr;
    uint32_t pad04;
    AtomicCount mRefCount;                  // +0x08
    // Drops one reference, but keeps the count from going below one.
    __forceinline void ReleaseReference()
    {
        mRefCount.Decrement();
        if (mRefCount.Get() < 1)
            mRefCount.Add(1);
        else
            mRefCount.Add(0);
    }
};

// @ 0x00631a10
void cSPPlayModePhotoBrowser_s0063_2780::ClearPhotoRef(cPlayModePhoto_s0063_2780* photoToClear)
{
    bool found = false;
    cPlayModePhoto_s0063_2780** it = mLoaded.mpBegin;
    while (it != mLoaded.mpEnd) {
        cPlayModePhoto_s0063_2780* photo = *it;
        if (photo == photoToClear) {
            ((PhotoRaster*)((IRegistry*)SP::TextureManager())->Lookup(photo->keyC, photo->key8, 0))->ReleaseReference();
            photo->bIsLoaded = false;
            mLoaded.Erase(it);
            found = true;
            break;
        }
        ++it;
    }
    if (mAsyncHandle == photoToClear && !found) {
        ((PhotoRaster*)((IRegistry*)SP::TextureManager())->Lookup(photoToClear->keyC, photoToClear->key8, 0))->ReleaseReference();
        photoToClear->bIsLoaded = false;
        mAsyncHandle = 0;
    }
}

namespace eastl { void RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); }   // 0x00921880
extern "C" const wchar_t g_13fe63c[] = L"*ClickToEmail*";                               // 0x013fe63c L"*ClickToEmail*"
struct PhotoPtrVec {
    cPlayModePhoto_s0063_2780** mpBegin;
    cPlayModePhoto_s0063_2780** mpEnd;
    cPlayModePhoto_s0063_2780** mpCapacity;
};

// @ 0x00631b30
uint32_t cSPPlayModePhotoBrowser_s0063_2780::PhotoCountChanged()
{
    SaveArea* area = ((SaveArea*)SP_GetSaveArea(0x11ac196));
    const uint32_t filterId = area->GetFilterId(g_013f8f14);
    ResourceKeyList photoKeys;
    PhotoQueryFilter keyFilter(0x11ac196, filterId);
    area->ListKeys(&photoKeys, &keyFilter);
    uint32_t fileCount = 0;
    ResourceKey* keyIter = photoKeys.mpBegin;
    ResourceKey* const keyEnd = photoKeys.mpEnd;
    while (keyIter != keyEnd) {
        ResourceKey key = *keyIter;
        IResourceManager* resources = GetResourceManager();
        WStr6 fileName;
        resources->GetPathForKey(&key, &fileName);
        uint32_t photo_guid;
        int photoType;
        WStr6 photo_creaturename;
        if (CheckFilenameFormat(fileName, &photo_guid, &photoType, &photo_creaturename)) {
            WStr6 fullPath = area->GetPath() + fileName;
            FileStream file((const char*)0);
            file.FileStream::SetPath(fullPath.mpBegin);
            if (file.FileStream::Open(1, 6, 1, 0))
                ++fileCount;
        }
        ++keyIter;
    }
    return fileCount;
}

// @ 0x00631dc0
void __fastcall FUN_00631dc0(void* self)
{  int* s = (int*)self;
  void* end = (void*)s[1];
  void* beg = (void*)s[0];
  memcpy(beg, end, (unsigned)((char*)end - (char*)s[1]));
  s[1] += (int)beg - (int)end;
}

// 4-dword vector header; the grow helper at 0x5c8480 receives the +0x4 sub-object in ecx and
// the old end plus the value slot on the stack (ret 8).
struct PhotoVec {
  void* mOwner;   // +0x0
  void* mBegin;   // +0x4
  void* mEnd;     // +0x8
  void* mCap;     // +0xc
};

struct RefA_s00631df0 { virtual void AddRef0(); virtual void s1(); };
struct RefB_s00631df0 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct PushBack_s00631df0 {
    __forceinline int f(int& x4, int t1001) {
        int t1011;
        int t1013;
        int t1016;
        int t1020;
        int t1026;
        t1011 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)this + 8)) {
                t1013 = (int)(t1011 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1013);
                if (t1011 != (int)0) {
                    *(int*)((char*)(t1011)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1016 = (int)(t1001);
                    ((RefA_s00631df0*)(t1016))->s1();
                }
            } else {
                t1020 = (int)((int)&x4);
                ((SpHandlerVec*)this)->f((SpRefSlot*)t1011, *(SpRefSlot const*)t1020);
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1026 = (int)(t1001);
                ((RefB_s00631df0*)(t1026))->s2();
            }
        } while (0);
        return t1001;
    }
};

// @ 0x00631df0
void __fastcall FUN_00631df0(void* self, void* /*edx_unused*/, void* p)
{
    int a4 = (int)p;
    int x4;
    int t1001;
    int t1004;
    int t1007;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    *(int*)&(x4) = (int)(t1001);
    if (t1001 != (int)0) {
        t1007 = (int)(t1001);
        ((RefA_s00631df0*)(t1007))->s1();
    }
    t1001 = ((PushBack_s00631df0*)((int)(t1004 + (int)4)))->f(x4, t1001);
    return;
}

// @ 0x00631e50
bool cSPPlayModePhotoBrowser_s0063_2780::GetCreatureNameFromPhotoGUID(uint32_t photo_guid, WStr6* creatureName)
{
    SaveArea* area = ((SaveArea*)SP_GetSaveArea(0x11ac196));
    uint32_t filterId = area->GetFilterId(g_013f8f14);
    ResourceKeyList playModePhotoKeys;
    PhotoQueryFilter keyFilter(0x11ac196, filterId);
    bool found = false;
    area->ListKeys(&playModePhotoKeys, &keyFilter);
    uint32_t phguid;
    int photoType = -1;
    WStr6 photo_creaturename;
    ResourceKey* photoKeyIter = playModePhotoKeys.mpBegin;
    ResourceKey* const photoKeyEnd = playModePhotoKeys.mpEnd;
    while (photoKeyIter != photoKeyEnd) {
        ResourceKey photoKey = *photoKeyIter;
        IResourceManager* resources = GetResourceManager();
        WStr6 fileName;
        resources->GetPathForKey(&photoKey, &fileName);
        if (CheckFilenameFormat(fileName, &phguid, &photoType, &photo_creaturename) && phguid == photo_guid) {
            found = true;
            break;
        }
        ++photoKeyIter;
    }
    if (found)
        ((eastl::basic_string<wchar_t>*)creatureName)->sprintf(g_13f5c04, photo_creaturename);
    else
        ((eastl::basic_string<wchar_t>*)creatureName)->sprintf(g_13f5c04, kEmptyString16);
    return found;
}

// @ 0x006320d0
void SP::cSPPlayModePhotoBrowser::RemovePhoto(unsigned int idx, bool bDeleteFromDisk)
{
    cSPPlayModePhotoBrowser_s0063_2780* self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    if (idx >= self->mPhotos.size())
        return;
    if (self->mPhotos.mpBegin[idx].mpObject->writeJob.mpObject) {
        self->mPhotos.mpBegin[idx].mpObject->writeJob.mpObject->Cancel(0);
        self->mPhotos.mpBegin[idx].mpObject->writeJob.Reset();
    }
    if (bDeleteFromDisk) {
        WStr6 filename;
        WStr6 fullpath;
        SaveArea* database = ((SaveArea*)SP_GetSaveArea(0x11ac196));
        WStr6 photo_creaturename;
        cPlayModePhoto_s0063_2780* photo = self->mPhotos.mpBegin[idx].mpObject;
        if (self->GetCreatureNameFromPhotoGUID(photo->photo_guid, &photo_creaturename)) {
            ((eastl::basic_string<wchar_t>*)&fullpath)->sprintf(database->GetPath());
            ((eastl::basic_string<wchar_t>*)&filename)->sprintf(L"CRE_%s-%08x_ful.png", photo_creaturename.mpBegin, self->mPhotos.mpBegin[idx].mpObject->photo_guid);
            fullpath.append(filename.mpBegin, filename.mpEnd);
            EA::IO::File::Remove(fullpath.mpBegin);
            ((eastl::basic_string<wchar_t>*)&fullpath)->sprintf(database->GetPath());
            ((eastl::basic_string<wchar_t>*)&filename)->sprintf(L"CRE_%s-%08x_sml.jpg", photo_creaturename.mpBegin, self->mPhotos.mpBegin[idx].mpObject->photo_guid);
            fullpath.append(filename.mpBegin, filename.mpEnd);
            EA::IO::File::Remove(fullpath.mpBegin);
        }
    }
    self->ClearPhotoRef(self->mPhotos.mpBegin[idx].mpObject);
    self->mPhotos.mpBegin[idx].Reset();
    AutoRef_s0063_2780<cPlayModePhoto_s0063_2780>* removed = self->mPhotos.mpBegin + idx;
    if (removed + 1 < self->mPhotos.mpEnd)
        FUN_0062ffd0(removed + 1, self->mPhotos.mpEnd, removed);
    --self->mPhotos.mpEnd;
    cPlayModePhoto_s0063_2780* last = self->mPhotos.mpEnd->mpObject;
    if (last)
        last->Release();
    const uint32_t count = self->mPhotos.size();
    if (count <= self->mCurrentSelectedPhotoIndex)
        self->mCurrentSelectedPhotoIndex = count - 1;
    if (self->mCurrentSelectedPhotoIndex < self->mCurrentFirstPhotoIndex)
        self->mCurrentFirstPhotoIndex -= 5;
}

// @ 0x00632320
void SP::cSPPlayModePhotoBrowser::MovePhoto(unsigned int idx)
{
    if (idx >= mPhotos.size())
        return;
    if (mPhotos.mpBegin[idx].mpObject->writeJob.mpObject) {
        mPhotos.mpBegin[idx].mpObject->writeJob.mpObject->Cancel(0);
        mPhotos.mpBegin[idx].mpObject->writeJob.Reset();
    }
    WStr6 destination;
    WStr6 destFullPath;
    WStr6 sourceFilename;
    WStr6 sourceFullpath;
    WStr6 photo_creaturename;
    SaveArea* database = ((SaveArea*)SP_GetSaveArea(0x11ac196));
    ((eastl::basic_string<wchar_t>*)&destination)->sprintf(database->GetPath());
    destination.append(g_013fe62c);
    CreateDirectoryPath(destination.mpBegin);
    cPlayModePhoto* photo = mPhotos.mpBegin[idx].mpObject;
    if (((cSPPlayModePhotoBrowser_s0063_2780*)this)->GetCreatureNameFromPhotoGUID(photo->photo_guid, &photo_creaturename)) {
        ((eastl::basic_string<wchar_t>*)&sourceFullpath)->sprintf(database->GetPath());
        ((eastl::basic_string<wchar_t>*)&sourceFilename)->sprintf(L"CRE_%s-%08x_ful.png", photo_creaturename.mpBegin, mPhotos.mpBegin[idx].mpObject->photo_guid);
        sourceFullpath.append(sourceFilename.mpBegin, sourceFilename.mpEnd);
        destFullPath.assign(destination.mpBegin, destination.mpEnd);
        destFullPath.append(sourceFilename.mpBegin, sourceFilename.mpEnd);
        EA::IO::File::Move(sourceFullpath.mpBegin, destFullPath.mpBegin, true);
        ((eastl::basic_string<wchar_t>*)&sourceFullpath)->sprintf(database->GetPath());
        ((eastl::basic_string<wchar_t>*)&sourceFilename)->sprintf(L"CRE_%s-%08x_sml.jpg", photo_creaturename.mpBegin, mPhotos.mpBegin[idx].mpObject->photo_guid);
        sourceFullpath.append(sourceFilename.mpBegin, sourceFilename.mpEnd);
        destFullPath.assign(destination.mpBegin, destination.mpEnd);
        destFullPath.append(sourceFilename.mpBegin, sourceFilename.mpEnd);
        EA::IO::File::Move(sourceFullpath.mpBegin, destFullPath.mpBegin, true);
    }
    ((cSPPlayModePhotoBrowser_s0063_2780*)this)->ClearPhotoRef((cPlayModePhoto_s0063_2780*)mPhotos.mpBegin[idx].mpObject);
    mPhotos.mpBegin[idx].Reset();
    EA::AutoRefCount<cPlayModePhoto>* removed = &mPhotos.mpBegin[idx];
    EA::AutoRefCount<cPlayModePhoto>* next = removed + 1;
    if (next < mPhotos.mpEnd)
        FUN_0062ffd0(next, mPhotos.mpEnd, removed);
    --mPhotos.mpEnd;
    cPlayModePhoto* last = mPhotos.mpEnd->mpObject;
    if (last)
        last->Release();
    const uint32_t count = mPhotos.size();
    if (count <= mCurrentSelectedPhotoIndex)
        mCurrentSelectedPhotoIndex = count - 1;
    if (mCurrentSelectedPhotoIndex < mCurrentFirstPhotoIndex)
        mCurrentFirstPhotoIndex -= 5;
}

// @ 0x00632660
void SP::cSPPlayModePhotoBrowser::DeleteSelected()
{
  for (int i = (int)mPhotos.size() - 1; i >= 0; --i) {
    SP::cPlayModePhoto* p;
    if ((unsigned)i < mPhotos.size())
      p = mPhotos.mpBegin[i].mpObject;
    else
      p = 0;
    if (p->bIsSelected)
      RemovePhoto((unsigned)i, true);
  }
  SelectAll(false);
  ExitDeleteMode();
}

// @ 0x006326f0
void SP::cSPPlayModePhotoBrowser::MoveSelected()
{
  for (int i = (int)mPhotos.size() - 1; i >= 0; --i) {
    SP::cPlayModePhoto* p;
    if ((unsigned)i < mPhotos.size())
      p = mPhotos.mpBegin[i].mpObject;
    else
      p = 0;
    if (p->bIsSelected)
      MovePhoto((unsigned)i);
  }
  SelectAll(false);
  ExitMoveMode();
}

// @ 0x00632780
bool cSPPlayModePhotoBrowser_s0063_2780::CheckGuidAndType(WStr6 a, uint32_t u, int kind, WStr6 b)
{    WStr6 path((WStr6::NoInit()));
    FUN_006309e0(&path, (const short*)((SaveArea*)SP_GetSaveArea(0x11ac196))->GetPath(), (const WStr*)&a);
    bool ok = false;
    FileStream* mem = (FileStream*)operator new(0x22c, "Editor", 0, 0, 0, 0);
    if (mem) {
        IFileStream* fs = (IFileStream*)new (mem) EA::IO::FileStream((const char*)0);
        if (fs) {
            fs->AddRef();
            fs->SetPath(path.mpBegin);
            bool opened = fs->Open(1, 6, 1, 0);
            HeaderInfo* hdr = (HeaderInfo*)((int (__thiscall*)(void*, void*, int))GetHeaderInfo)(this, fs, kind);
            ok = (opened && hdr && CompareGuidAndTypeWithHeader(hdr, u, kind, b));
            if (hdr) {
                HeaderReader_s0063_2780 r;
                r.Open(fs);
                r.Free(hdr);
            }
            fs->Close();
            fs->Release();
        }
    }
    return ok;}

// @ 0x00632900
void cSPPlayModePhotoBrowser_s0063_2780::AddPhoto(uint32_t guid, int kind)
{
    bool created = false;
    cPlayModePhoto_s0063_2780* p = FindPhotoByGuid(guid);
    if (!p) {
        void* mem = operator new(0x3c, "Editor", 0, 0, 0, 0);
        if (mem)
            p = new (mem) cPlayModePhoto_s0063_2780();
        else
            p = 0;
        created = true;
    }
    p->photo_guid = guid;
    p->bIsSelected = 0;
    p->writeJob.Reset();
    p->bIsLoaded = 1;
    if (kind == 0x417b3bc) {
        uint32_t k = kCSAPhotoGroup;
        p->keyC = guid;
        p->key8 = k;
    }
    if (created)
        ((void (__thiscall*)(void*, void*))::FUN_00631df0)(this, p);
}

// @ 0x006329b0
bool cSPPlayModePhotoBrowser_s0063_2780::CopyPixelsToRaster(int idx, uint32_t a, uint32_t b)
{
    PixView* v = (PixView*)((char*)this + idx * 0x24);
    if (v->e.width == 0 || v->e.height == 0)
        return false;
    ImageRes* res = (ImageRes*)((IRegistry*)SP::TextureManager())->Acquire((void*)a, (void*)b, v->e.width, v->e.height, 1, 8, 0x15, 8);
    if (!res)
        return false;
    if (!(res->flags & 1))
        ((IRegistry*)SP::TextureManager())->Commit(res);
    Surface* s = res->surface;
    if (s) {
        struct LockInfo {
            void* data;
            int a, b, c, d, e, f;
        } pixels;
        if (s->Lock(2, 0, (void**)&pixels)) {
            memcpy(pixels.data, v->e.mpBegin, v->e.bytes);
            s->Unlock(*(rw::graphics::Raster::Locked*)((void**)&pixels));
        }
        uint8_t* last = v->e.mpEnd;
        uint8_t* first = v->e.mpBegin;
        memcpy(first, last, (char*)v->e.mpEnd - (char*)last);
        v->e.mpEnd -= (last - first);
        return true;
    }
    return false;
}

// @ 0x00632ab0
void cSPPlayModePhotoBrowser_s0063_2780::PushLoaded(uint32_t guid)
{
    cPlayModePhoto_s0063_2780* p = FindPhotoByGuid(guid);
    mLoaded.push_back(p);
}

// @ 0x00632b00
void cSPPlayModePhotoBrowser_s0063_2780::ClearLoadedPhotos()
{
    for (cPlayModePhoto_s0063_2780** it = mLoaded.mpBegin; it != mLoaded.mpEnd; ++it) {
        cPlayModePhoto_s0063_2780* p = *it;
        struct JobHandle { uint32_t pad[2]; uint32_t a; uint32_t b; };
        JobHandle* h = (JobHandle*)p;
        volatile long* counter = ((IRegistry*)SP::TextureManager())->Lookup(h->b, h->a, 0) + 2;
        _InterlockedDecrement(counter);
        if (_InterlockedExchangeAdd(counter, 0) < 1)
            _InterlockedExchangeAdd(counter, 1);
        else
            _InterlockedExchangeAdd(counter, 0);
        p->bIsLoaded = 0;
    }
    mLoaded.Erase(mLoaded.mpBegin, mLoaded.mpEnd);
}

// @ 0x00632ba0
void cSPPlayModePhotoBrowser_s0063_2780::DeleteAll()
{
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, false);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, false);
    ((SP::cSPPlayModePhotoBrowser*)this)->SelectAll(true);
    FUN_00632660();
    ExitDeleteMode();
    ClearLoadedPhotos();
}

// @ 0x00632c00
void cSPPlayModePhotoBrowser_s0063_2780::MoveAll()
{
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, false);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, false);
    ((SP::cSPPlayModePhotoBrowser*)this)->SelectAll(true);
    FUN_006326f0();
    ExitMoveMode();
    ClearLoadedPhotos();
}

// @ 0x00632c60
void cSPPlayModePhotoBrowser_s0063_2780::DeleteOne()
{
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, false);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, false);
    ((SP::cSPPlayModePhotoBrowser*)this)->SelectAll(false);
    if (mCurrentSelectedPhotoIndex < mPhotos.size()) {
        cPlayModePhoto_s0063_2780* p = mPhotos.mpBegin[mCurrentSelectedPhotoIndex].mpObject;
        if (p) {
            p->bIsSelected = 1;
            ((SP::cSPPlayModePhotoBrowser*)this)->DeleteSelected();
            ExitDeleteMode();
            ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
        }
    }
}

// @ 0x00632ce0
void cSPPlayModePhotoBrowser_s0063_2780::MoveOne()
{
    ((SP::cSPPlayModeUI*)mUI)->SetUIGroupVisible(0x4463e78, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c040, false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI)->SetEditorUIGroupVisible(0x447c4e8, false);
    ((cSPPlayModeUI_s0063_4490*)mUI)->SetEditorUIEnabled(0x3f67720, false);
    ((SP::cSPPlayModePhotoBrowser*)this)->SelectAll(false);
    if (mCurrentSelectedPhotoIndex < mPhotos.size()) {
        cPlayModePhoto_s0063_2780* p = mPhotos.mpBegin[mCurrentSelectedPhotoIndex].mpObject;
        if (p) {
            p->bIsSelected = 1;
            ((SP::cSPPlayModePhotoBrowser*)this)->MoveSelected();
            ExitMoveMode();
            ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
        }
    }
}

// @ 0x00632d60
bool cSPPlayModePhotoBrowser_s0063_2780::SaveThumbnail(void* data)
{
    WStr6 fileName;
    cPlayModePhoto_s0063_2780* p;
    if (mCurrentSelectedPhotoIndex < mPhotos.size())
        p = mPhotos.mpBegin[mCurrentSelectedPhotoIndex].mpObject;
    else
        p = 0;
    if (!p)
        return false;
    WStr6 dirName;
    GetCreatureNameFromPhotoGUID(p->photo_guid, &dirName);
    ((eastl::basic_string<wchar_t>*)&fileName)->sprintf(L"CRE_%s-%08x_sml.jpg", dirName.mpBegin, p->photo_guid);
    ((SaveArea*)SP_GetSaveArea(0x11ac196))->WriteFile(fileName.mpBegin, data);
    return true;
}

// @ 0x00632e40
bool cSPPlayModePhotoBrowser_s0063_2780::ResetPhotoMap()
{
    bool changed = false;
    mPhotoTypeMap.clear();
    uint32_t n = PhotoCountChanged();
    if (n != mPhotoCount) {
        changed = true;
        mPhotoCount = n;
    }
    return changed;
}



// @ 0x00632e90
PhotoTypeInfo& PhotoTypeMap::operator[](const uint32_t& key)
{
    RBNode* pLowerBound = (RBNode*)&mAnchor;
    RBNode* pCurrent = mAnchor.mpNodeParent;
    while (pCurrent) {
        if (!(pCurrent->key < key)) {
            pLowerBound = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    if (pLowerBound == (RBNode*)&mAnchor || key < pLowerBound->key) {
        PhotoTypePair entry;
        entry.key = key;
        entry.info.bits = 0;
        entry.info.key[0] = 0;
        entry.info.key[1] = 0;
        entry.info.key[2] = 0;
        PhotoTypeMapIterator it = DoInsertKey(pLowerBound, entry, InsertUniqueTag());
        pLowerBound = it.mpNode;
    }
    return pLowerBound->value;
}

// @ 0x00632f30
void cSPPlayModePhotoBrowser_s0063_2780::Shutdown()
{
    mbPhotosLoaded = 0;
    cJob* job = ((cSPPlayModePhotoBrowser*)this)->CancelAllPendingLoadJobs();
    if (job) {
        while (job->GetStatus() == 4) {
        }
    }
    job = IsPhotosWriting();
    if (job) {
        while (job->GetStatus() == 4) {
        }
    }
    ClearLoadedPhotos();
    ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
    for (uint32_t i = 0; i < mPhotos.size(); ++i) {
        AutoRef_s0063_2780<cPlayModePhoto_s0063_2780>* slot = &mPhotos.mpBegin[i];
        cPlayModePhoto_s0063_2780* p = slot->mpObject;
        if (p) {
            slot->mpObject = 0;
            p->Release();
        }
    }
    AutoRef_s0063_2780<IRefCount>* t = mTooltip;
    int n = 5;
    do {
        IRefCount* p = t->mpObject;
        if (p) {
            t->mpObject = 0;
            p->Release();
        }
        t++;
    } while (--n);
}

// @ 0x00632fe0
void cSPPlayModePhotoBrowser_s0063_2780::Deactivate()
{
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    if (ms) {
        ms->AddListener(this, 0x4235e47, 0xffffd8f1);
        ms->AddListener(this, 0x476e786, 0xffffd8f1);
        ms->AddListener(this, 0x41a218d, 0xffffd8f1);
        ms->AddListener(this, 0x4755bcf, 0xffffd8f1);
    }
    cJob* job = IsPhotosWriting();
    if (job) {
        while (job->GetStatus() == 4) {
        }
    }
    ClearLoadedPhotos();
    ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
    ++mDeactivateCount;
}

// @ 0x00633080
void cSPPlayModePhotoBrowser_s0063_2780::SetToLastPage()
{
    uint32_t old = mCurrentFirstPhotoIndex;
    mCurrentFirstPhotoIndex = ((mPhotos.size() - 1) / 5) * 5;
    if (mCurrentFirstPhotoIndex != old)
        ClearLoadedPhotos();
}

// @ 0x006330b0
bool cSPPlayModePhotoBrowser_s0063_2780::LoadPhotoThumb(uint32_t idx)
{
    bool result = false;
    if (idx < mPhotos.size()) {
        cPlayModePhoto_s0063_2780* ph = mPhotos.mpBegin[idx].mpObject;
        if (ph) {
            WStr6 dirName;
            GetCreatureNameFromPhotoGUID(ph->photo_guid, &dirName);
            WStr6 fileName;
            ((eastl::basic_string<wchar_t>*)&fileName)->sprintf(L"CRE_%s-%08x_sml.jpg", dirName.mpBegin, ph->photo_guid);
            uint32_t outA = 0;
            int outB = -1;
            WStr6 tmp;
            // Retail passes the name with the out-of-line copy constructor, not WStrByValue's inline one.
            typedef bool (cSPPlayModePhotoBrowser_s0063_2780::*CheckName)(WStr6, uint32_t*, int*, WStr6*);
            bool ok = (this->*reinterpret_cast<CheckName>(&cSPPlayModePhotoBrowser_s0063_2780::CheckFilenameFormat))(fileName, &outA, &outB, &tmp);
            SP_GetSaveArea(0x11ac196);
            if (ok && CheckGuidAndType(fileName, outA, outB, tmp))
                ok = true;
            else
                ok = false;
            result = ok;
        }
    }
    return result;
}

// @ 0x00633230
bool cSPPlayModePhotoBrowser_s0063_2780::MarkPhotoTypeForGuid(uint32_t guid, int kind, ResourceKey key)
{
    PhotoTypeInfo info = { 0, { 0, 0, 0 } };
    cSPPlayModePhotoBrowser_s0063_2780* volatile owner = this;
    PhotoTypeMapIterator found = mPhotoTypeMap.find(guid);
    cSPPlayModePhotoBrowser_s0063_2780* lookupOwner = owner;
    _ReadWriteBarrier();
    RBNode* it = found.mpNode;
    if (it != (RBNode*)&lookupOwner->mPhotoTypeMap.mAnchor) {
        info.bits = it->value.bits;
        info.key[0] = it->value.key[0];
        info.key[1] = it->value.key[1];
        uint32_t group = it->value.key[2];
        _ReadWriteBarrier();
        info.key[2] = group;
    }
    switch (kind) {
    case 0x417b3a7:
        info.bits |= 1;
        break;
    case 0x417b3bc:
        info.key[0] = key.instance;
        info.key[1] = key.type;
        info.key[2] = key.group;
        info.bits |= 2;
        break;
    }
    mPhotoTypeMap[guid] = info;
    return true;
}

// @ 0x006332c0
bool cSPPlayModePhotoBrowser_s0063_2780::CheckValid(ResourceKey& key)
{
    uint32_t photo_guid = 0;
    int photoType = -1;
    WStr6 photo_creaturename;
    IResourceManager* resources = GetResourceManager();
    WStr6 fileName;
    resources->GetPathForKey(&key, &fileName);
    const bool named = CheckFilenameFormat(fileName, &photo_guid, &photoType, &photo_creaturename);
    ((SaveArea*)SP_GetSaveArea(0x11ac196));
    return named && CheckGuidAndType(fileName, photo_guid, photoType, photo_creaturename) && MarkPhotoTypeForGuid(photo_guid, photoType, key);
}

// @ 0x00633440
void cSPPlayModePhotoBrowser_s0063_2780::CapturePixels(void* stream, int idx, uint32_t arg3)
{
    PixView* v = (PixView*)((char*)this + idx * 0x24);
    if (stream) {
        HeaderReader_s0063_2780 r;
        r.Open(stream);
        uint32_t count;
        if (((Stream*)&r)->OpenByIdA(2, (int*)&count) && count > 0) {
            HeaderInfo* info = ((HeaderInfo*)((::Stream*)&r)->CallA(0));
            if (info) {
                if (info->bpp == 0x18 || info->bpp == 0x20) {
                    uint32_t w = info->width;
                    uint32_t h = info->height;
                    int bytesPerPixel = (int)info->bpp / 8;
                    uint32_t total = (uint32_t)bytesPerPixel * h * w;
                    if ((unsigned)(uintptr_t)info & 0x1000)
                        ((D_004c0410*)&v->e)->FUN_004c0410(total);
                    else if ((unsigned)(uintptr_t)info & 0x2000)
                        ((D_004c0410*)&v->e)->FUN_004c0410(total);
                    else
                        ((D_004c0410*)&v->e)->FUN_004c0410(total);
                    volatile uint32_t zero = 0;
                    uint32_t rowBytes;
                    if ((unsigned)(uintptr_t)info & 0x1)
                        rowBytes = w * bytesPerPixel;
                    else if ((unsigned)(uintptr_t)info & 0x2)
                        rowBytes = w * bytesPerPixel;
                    else if ((unsigned)(uintptr_t)info & 0x4)
                        rowBytes = w * bytesPerPixel;
                    else if ((unsigned)(uintptr_t)info & 0x8)
                        rowBytes = w * bytesPerPixel;
                    else
                        rowBytes = w * bytesPerPixel;
                    uint32_t bytes;
                    if (((::Stream*)&r)->ReadA((int)(info), (int)(v->e.mpBegin), rowBytes)) {
                        if ((unsigned)(uintptr_t)info & 0x10)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x20)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x40)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x80)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x100)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x200)
                            bytes = total;
                        else if ((unsigned)(uintptr_t)info & 0x400)
                            bytes = total;
                        else
                            bytes = total;
                    } else {
                        bytes = zero;
                    }
                    r.Free(info);
                    v->e.bytes = bytes;
                    v->e.width = w;
                    v->e.height = h;
                    v->e.extra = arg3;
                }
            }
        }
    }
}

struct JobHandler_00633ac0 {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct JobCounted_00633ac0 {
    virtual void Slot00() = 0;
    volatile long mnRefCount;
    JobCounted_00633ac0() { _InterlockedExchange(&mnRefCount, 0); }
};
struct PhotoKey_00633ac0 {
    unsigned int mnInstance;
    unsigned int mnType;
    unsigned int mnGroup;
    PhotoKey_00633ac0() : mnInstance(0), mnType(0), mnGroup(0) {}
};
struct ThumbnailJob_00633ac0 : JobHandler_00633ac0, JobCounted_00633ac0 {
    PhotoKey_00633ac0 mKey;                 // +0x0c
    unsigned int mnGuid;             // +0x18
    unsigned int mnSlot;             // +0x1c
    EA::UTFWin::IWindow* mpWindow;   // +0x20
    bool mbFlag;                     // +0x24
    unsigned int mnMessage;          // +0x28
    unsigned int mnDeactivateCount;  // +0x2c
    ThumbnailJob_00633ac0() : mnGuid(0), mnSlot(0), mpWindow(0), mbFlag(false), mnMessage(0), mnDeactivateCount(0) {}
    virtual void AddRef();
    virtual void Release();
    virtual void Slot00();
};
struct MessageSlots {
    uint32_t mSlots[4][2];                // +0x08 one value per 8-byte slot
    uint32_t mnMessage;                   // +0x28
    uint32_t pad2c;
    MessageSlots() : mnMessage(0) {}
    void Set(int i, uint32_t v) { mSlots[i][0] = v; }
};
struct RefCountedMessage {                // vtable 0x013eb90c
    virtual ~RefCountedMessage();
    virtual int AddRef();
    virtual int Release();
    volatile long mnRefCount;
    RefCountedMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
struct ThumbnailPixelsMsg : MessageSlots, RefCountedMessage {   // vtable 0x013fe50c; cl puts the base with the vtable at +0
    uint32_t mOwnedSlots;                 // +0x30
    uint32_t pad34;
    ThumbnailPixelsMsg() : mOwnedSlots(0) {}
    virtual ~ThumbnailPixelsMsg();
};

// @ 0x00633560
bool cSPPlayModePhotoBrowser_s0063_2780::LoadThumbnail_(cJob& job)
{
    ThumbnailJob_00633ac0* request = (ThumbnailJob_00633ac0*)job.mpExtraObject.mpObject;
    PhotoKey_00633ac0 key = request->mKey;
    unsigned int photo_guid = request->mnGuid;
    unsigned int index = request->mnSlot;
    EA::UTFWin::IWindow* win = request->mpWindow;
    bool inViewer = request->mbFlag;
    IResourceManager* resources = GetResourceManager();
    SaveArea* area = ((SaveArea*)SP_GetSaveArea(0x11ac196));
    WStr6 fileName;
    resources->GetPathForKey(&key, &fileName);
    WStr6 filePath = area->GetPath() + fileName;
    EA::AutoRefCount<IFileStream> stream((IFileStream*)new (kEditorAllocName, 0, 0, 0, 0) EA::IO::FileStream((const char*)0));
    stream->SetPath(filePath.mpBegin);
    if (stream->Open(1, 6, 1, 0))
        CapturePixels(stream, index, photo_guid);
    IMessageServer* server = (IMessageServer*)SP::MessageServer();
    if (server && request->mnMessage) {
        EA::AutoRefCount<ThumbnailPixelsMsg> message(new (kEditorAllocName, 0, 0, 0, 0) ThumbnailPixelsMsg);
        message->Set(0, index);
        message->Set(1, inViewer != 0);
        message->Set(2, (uint32_t)win);
        message->Set(3, request->mnDeactivateCount);
        server->PostMessage(request->mnMessage, message, 0, 0);
    }
    return true;
}

static __forceinline bool PopBit(uint32_t& v) { bool r = (v & 1) != 0; v >>= 1; return r; }
// @ 0x00633760
uint32_t cSPPlayModePhotoBrowser_s0063_2780::FindValidPhotos()
{
    SaveArea* area = ((SaveArea*)SP_GetSaveArea(0x11ac196));
    uint32_t filterId = area->GetFilterId(g_13f8f14);
    struct KeyVec20 {
        KeyVec v;
        uint32_t pad0;
        uint32_t pad1;
    };
    KeyVec20 keys;
    keys.v.mpBegin = 0;
    keys.v.mpEnd = 0;
    keys.v.mpCapacity = 0;
    void* filter[5];
    filter[1] = (void*)0xffffffff;
    filter[4] = (void*)0xffffffff;
    filter[3] = (void*)filterId;
    filter[0] = g_13eb898;
    filter[2] = (void*)0x11ac196;
    area->ListKeys(&keys.v, filter);
    ResourceKey* it = keys.v.mpBegin;
    ResourceKey* end = keys.v.mpEnd;
    for (; it != end; ++it) {
        ResourceKey key = *it;
        CheckValid(key);
    }
    RBNode* node = mPhotoTypeMap.mAnchor.mpNodeLeft;
    while (node != (RBNode*)&mPhotoTypeMap.mAnchor) {
        PhotoTypeInfo info = node->value;
        uint32_t bits = info.bits;
        if (PopBit(bits) && PopBit(bits)) {
            node = RBTreeIncrement(node);
        } else {
            --mPhotoTypeMap.mnSize;
            RBNode* next = RBTreeIncrement(node);
            int za2 = (int)(size_t)node;
            int za3 = (int)(size_t)node;
            RBAnchor* anchor = &mPhotoTypeMap.mAnchor + ((za2 + za3) - 2 * (int)(size_t)node);
            eastl::RBTreeErase((eastl::rbtree_node_base*)za2, (eastl::rbtree_node_base*)anchor);
            operator delete[]((RBNode*)za3);
            node = next;
        }
    }
    uint32_t count = mPhotoTypeMap.mnSize;
    filter[0] = (void*)&gVt13eb394;
    if (keys.v.mpBegin && ((int*)keys.v.mpBegin)[-1])
        operator delete[](keys.v.mpBegin);
    return count;
}

struct PhotoRef {                                            // EA::AutoRefCount<cPlayModePhoto>
    cPlayModePhoto_s0063_2780* mpObject;
    __forceinline PhotoRef(cPlayModePhoto_s0063_2780* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline PhotoRef(const PhotoRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~PhotoRef() { if (mpObject) mpObject->Release(); }
};
struct PhotoRefs {                                           // eastl::vector of them
    PhotoRef* mpBegin;
    PhotoRef* mpEnd;
    PhotoRef* mpCapacity;
    __forceinline void push_back(const PhotoRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) PhotoRef(value);
        else
            ((SpHandlerVec*)this)->f((SpRefSlot*)mpEnd, (const SpRefSlot&)value);
    }
};
struct PhotoInfo { uint32_t mType; uint32_t mRaster[3]; };   // the map's value

// @ 0x006338a0
// Lists the photos that are there, up to 99 of them.
void cSPPlayModePhotoBrowser_s0063_2780::ResetPhotoCounts()
{
    FindValidPhotos();
    uint32_t count = 0;
    for (RBNode* node = mPhotoTypeMap.mAnchor.mpNodeLeft; node != (RBNode*)&mPhotoTypeMap.mAnchor; node = RBTreeIncrement(node), ++count) {
        if (count >= 99)
            break;
        cPlayModePhoto_s0063_2780* const photo = new ("Editor", 0, 0, 0, 0) cPlayModePhoto_s0063_2780;
        photo->photo_guid = node->key;
        const PhotoInfo info = (const PhotoInfo&)node->value;
        photo->raster10 = info.mRaster[0];
        photo->raster14 = info.mRaster[1];
        photo->raster18 = info.mRaster[2];
        photo->bIsSelected = 0;
        photo->writeJob.Reset();
        photo->loadJob.Reset();
        photo->bIsLoaded = 0;
        const PhotoRef reference(photo);
        ((PhotoRefs&)mPhotos).push_back(reference);
    }
}

struct il2c_vc0_s006339e0 {
    virtual int s0();
};
struct il2c_vc1_s006339e0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013ec594[];
extern "C" unsigned char g_013f6a90[];
extern "C" unsigned char g_013fe354[];
extern "C" unsigned char g_013fe4c4[];
// @ 0x006339e0
void SP::cSPPlayModePhotoBrowser::Init(SP::cSPPlayModeUI* ui)
{
    int v_l8[2];
    int t1024;
    int t1006 = 0;
    *(int*)&mUI = (int)ui;
    mCurrentSelectedPhotoIndex = (int)((-1));
    mLoadJobCount = t1006;
    ((cSPPlayModePhotoBrowser_s0063_2780*)this)->ResetPhotoCounts();
    (*(float*)&v_l8[0]) = (float)(float)(5.0f);
    (*(float*)&v_l8[1]) = (float)(float)(-15.0f);
    int t1013 = (int)this + 3728;
    int t21 = 5;
    do {
        int t1017 = (int)AllocAligned(104, 4, (char const *)g_013ec594, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
        if (t1017 != t1006) {
            int t1020 = (int)&v_l8;
            int t1021 = t1017;
            t1017 = (int)new ((void*)t1021) ::cSPUITooltipWinProc_s0063_4490_b((const wchar_t*)g_013f6a90, 58019436, (const wchar_t*)g_013fe354, (float*)t1020, (unsigned int)t1006, (const wchar_t*)g_013fe4c4, (unsigned int)t1006);
            t1024 = t1017;
        } else {
            t1024 = 0;
        }
        int t1025 = *(int*)t1013;
        if (t1024 != t1025) {
            if (t1024 != t1006) {
                t1017 = (int)((il2c_vc0_s006339e0*)t1024)->s0();
            }
            *(int*)t1013 = t1024;
            if (t1025 != t1006) {
                t1017 = (int)((il2c_vc1_s006339e0*)t1025)->s1();
            }
        }
        *(int*)((char*)t1013 + 28) = t1006;
        t1013 = t1013 + 4;
        t21 = t21 - 1;
    } while (t21 != 0);
    *(int*)((char*)this + 3752) = t1006;
}

template <typename T>
struct JobRef_00633ac0 {
    T* mpObject;
    JobRef_00633ac0() : mpObject(0) {}
    JobRef_00633ac0(T* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~JobRef_00633ac0()
    {
        if (mpObject)
            mpObject->Release();
    }
    JobRef_00633ac0& operator=(const JobRef_00633ac0& other) { return operator=(other.mpObject); }
    JobRef_00633ac0& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
static inline void SetCallback_00633ac0(cJob* job, void (__cdecl* callback)(), void* data)
{
    job->mpCallback = callback;
    job->mpCallbackData = data;
}
// @ 0x00633ac0
void SP::cSPPlayModePhotoBrowser::ShowThumbnailAsync(EA::ResourceMan::Key& key, unsigned int guid, unsigned int slotIndex, EA::UTFWin::IWindow* window, bool flag)
{
    cSPPlayModePhotoBrowser_s0063_2780* const self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    PhotoKey_00633ac0& photoKey = (PhotoKey_00633ac0&)key;
    WStr6 directory;
    if (photoKey.mnInstance == 0 && photoKey.mnGroup == 0 && photoKey.mnType == 0) {
        self->GetCreatureNameFromPhotoGUID(guid, &directory);
        WStr6 file;
        ((eastl::basic_string<wchar_t>*)&file)->sprintf(L"CRE_%s-%08x_sml.jpg", directory.mpBegin, guid);
        ((SaveArea*)SP_GetSaveArea(0x11ac196))->WriteFile(file.mpBegin, &photoKey);
    }
    JobRef_00633ac0<ThumbnailJob_00633ac0> job(new (kEditorAllocName, 0, 0, 0, 0) ThumbnailJob_00633ac0);
    job->mKey = photoKey;
    job->mnGuid = guid;
    job->mnSlot = slotIndex;
    job->mpWindow = window;
    job->mbFlag = flag;
    job->mnMessage = 0x0476e786;
    job->mnDeactivateCount = self->mDeactivateCount;
    JobManagerSlots* const manager = (JobManagerSlots*)SP::GetJobManager();
    JobRef_00633ac0<cJob> task;
    manager->CreateJob(&task.mpObject);
    SetCallback_00633ac0(task.mpObject, (void (__cdecl*)())&FUN_00633890, this);
    task->mThreadAffinity = 4;
    task->SetResult(job.mpObject);
    task->Resume();
    ((JobRef_00633ac0<cJob>&)self->FindPhotoByGuid(guid)->loadJob) = task;
    ++self->mLoadJobCount;
}

enum PhotoBrowserMessage {                // names are ours, from what HandleMessage does with each
    kMsgPhotoPixelsReady = 0x4235e47,
    kMsgPhotoSaved = 0x41a218d,
    kMsgPhotoSaved2 = 0x4755bcf,
    kMsgThumbnailPixelsReady = 0x476e786
};
// @ 0x00634140
bool SP::cSPPlayModePhotoBrowser::HandleMessage(unsigned int nMessageID, void* pMsgData)
{
    cSPPlayModePhotoBrowser_s0063_2780* self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    switch (nMessageID) {
    case kMsgPhotoPixelsReady: {
        --self->mLoadJobCount;
        uint32_t slot = self->mPixelBufCount++;
        uint32_t guid = self->mPix[slot].extra;
        if (self->CopyPixelsToRaster(slot, guid, kCSAPhotoGroup)) {
            self->AddPhoto(guid, 0x417b3bc);
            UpdatePhotoCountText();
            ((cSPPlayModePhotoBrowser_s0063_2780*)this)->ShowImageThumbnail();
        }
        if (self->mLoadJobCount == 0) {
            mUI->SetUIGroupVisible(0x410cf00, true);
            mUI->SetUIGroupVisible(0x41a30c0, true);
            mUI->SetEnabled(0x3a8ede4, true);
        }
        return true;
    }
    case kMsgPhotoSaved:
    case kMsgPhotoSaved2:
        ++self->mPhotoCount;
        break;
    case kMsgThumbnailPixelsReady: {
        ThumbnailLoadedMsg* message = (ThumbnailLoadedMsg*)pMsgData;
        if (self->mDeactivateCount == message->deactivateCount) {
            --self->mLoadJobCount;
            bool inViewer = message->isViewer != 0;
            void* win = message->window;
            uint32_t slot = message->slotIndex;
            uint32_t guid = self->mPix[slot].extra;
            if (inViewer || self->mLoadedCount[slot] == guid) {
                cPlayModePhoto_s0063_2780* photo = self->FindPhotoByGuid(guid);
                bool bLoaded = photo ? photo->bIsLoaded : false;
                if (bLoaded || self->CopyPixelsToRaster(slot, guid, kCSAPhotoGroup)) {
                    self->AddPhoto(guid, 0x417b3bc);
                    UpdatePhotoCountText();
                    volatile long* raster = ((IRegistry*)SP::TextureManager())->Lookup(guid, kCSAPhotoGroup, 0);
                    ((IRegistry*)SP::TextureManager())->AddRasterRef((void*)raster);
                    EA::AutoRefCount<IImageRef> pImage((IImageRef*)((void* (__thiscall*)(void*, void*))::cSPPlayModePhotoBrowser::GetImageFromRaster)(this, (void*)raster));
                    SetWindowImage(win, pImage.mpObject, 0);
                    if (!bLoaded) {
                        _InterlockedIncrement(raster + 2);
                        if (inViewer)
                            self->mAsyncHandle = self->FindPhotoByGuid(guid);
                        else
                            self->PushLoaded(guid);
                    }
                }
                if (self->mLoadJobCount == 0) {
                    mUI->SetUIGroupVisible(0x410cf00, true);
                    mUI->SetUIGroupVisible(0x41a30c0, true);
                    mUI->SetEnabled(0x3a8ede4, true);
                }
            }
        }
        return true;
    }
    }
    return false;
}

// @ 0x00633cc0
void cSPPlayModePhotoBrowser_s0063_2780::ShowImageThumbnail()
{
    cJob* job = IsPhotosWriting();
    if (job) {
        while (job->GetStatus() == 4) {
        }
    }
    struct SlotIds {
        __forceinline uint32_t Get(uint32_t i) {
            const uint32_t ids[5] = { 0x3eab260, 0x3f15ea8, 0x3f15ef8, 0x3f6c0e8, 0x3f6c188 };
            return ids[i];
        }
    } slotIds;
    struct LocalImgRef {
        IImageRef* mpObject;
        __forceinline LocalImgRef() : mpObject(0) {}
        __forceinline ~LocalImgRef() { if (mpObject) mpObject->Release(); }
        __forceinline void Assign(IImageRef* p) {
            if (p) {
                p->AddRef();
                mpObject = p;
            }
        }
    };
    for (uint32_t i = 0; i < 5; ++i) {
        void* win = ((SP::cSPPlayModeUI*)mUI)->FindPlayModeUIWindow(slotIds.Get(i));
        if (!win)
            continue;
        LocalImgRef img;
        uint32_t idx = mCurrentFirstPhotoIndex + i;
        if (idx < mPhotos.size() && mPhotos.mpBegin[idx].mpObject) {
            cPlayModePhoto_s0063_2780* p = mPhotos.mpBegin[idx].mpObject;
            ((::cSPPlayModeUI_s0063_4490_b*)mUI)->ShowToolTip(slotIds.Get(i), 0x583897c, (const wchar_t *)((unsigned int)(g_13fe63c)), (cSPUITooltipWinProc_s0063_4490_b*)(mTooltip[i].mpObject), 0);
            if (p->bIsLoaded) {
                void* raster = (void*)((IRegistry*)SP::TextureManager())->Lookup(p->keyC, kCSAPhotoGroup, 0);
                ((IRegistry*)SP::TextureManager())->AddRasterRef(raster);
                img.Assign((IImageRef*)((void* (__thiscall*)(void*, void*))::cSPPlayModePhotoBrowser::GetImageFromRaster)(this, raster));
                SetWindowImage(win, img.mpObject, 0);
            } else {
                mLoadedCount[i] = p->photo_guid;
                ShowThumbnailAsync((const ResourceKey*)&p->raster10, p->photo_guid, (int)i, win, 0);
            }
        } else {
            mLoadedCount[i] = 0;
            SetWindowImage(win, 0, 0);
            ((cSPPlayModeUI_s0063_4490*)mUI)->RemoveTooltip(slotIds.Get(i), mTooltip[i].mpObject);
        }
    }
}

// ---- helpers for the ported viewer/refresh functions (0x00633ea0 .. 0x006343f0) ----
extern "C" void* __cdecl FUN_0067dcc0();                           // 0x0067dcc0 message server
typedef void (__thiscall *TF2_s0063_40c0)(void*, void*, int);
typedef void (__thiscall *TF3_s0063_3f90)(void*, int, int, int);

struct AutoRef_00633ea0 {
    IImageRef* mpObject;
    __forceinline AutoRef_00633ea0() : mpObject(0) {}
    __forceinline ~AutoRef_00633ea0() { if (mpObject) mpObject->Release(); }
    __declspec(noalias) void* Assign(void* p);                   // 0x00b5f950 (thiscall)
};

// @ 0x00633ea0
void PhotoBrowser::UpdateViewerImage()
{
    cSPPlayModePhotoBrowser_s0063_2780* b = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    void* win = ((cSPPlayModeUI_s0063_4490*)b->mUI)->FindEditorUIWindow(0x3ffb8cc);
    if (win == 0)
        return;
    AutoRef_00633ea0 img;
    uint32_t idx = b->mCurrentSelectedPhotoIndex;
    if (idx < b->mPhotos.size() && b->mPhotos.mpBegin[idx].mpObject != 0) {
        cPlayModePhoto_s0063_2780* ph = b->mPhotos.mpBegin[idx].mpObject;
        if (ph->bIsLoaded != 0) {
            void* ras = (void*)((IRegistry*)SP::TextureManager())->Lookup(ph->keyC, ph->key8, 0);
            ((IRegistry*)SP::TextureManager())->AddRasterRef(ras);
            img.Assign(((void* (__thiscall*)(void*, void*))::cSPPlayModePhotoBrowser::GetImageFromRaster)(b, ras));
            SetWindowImage(win, img.mpObject, -1);
        } else {
            b->ShowThumbnailAsync((const ResourceKey*)&ph->raster10, ph->photo_guid, 5, win, 1);
        }
    } else {
        uint32_t zeros[3] = { 0, 0, 0 };
        SetWindowImage_00807bb0(win, zeros, 0);
    }
}

// @ 0x00633f90
void __fastcall FUN_00633f90(void* self)
{
    char* s = (char*)self;
    int tag = 0;
    switch (*(int*)(s + 0xe74)) {
    case 2: tag = 0x447a54c; ((cSPPlayModePhotoBrowser_s0063_2780*)s)->MoveOne(); break;
    case 3: tag = 0x4479848; ((cSPPlayModePhotoBrowser_s0063_2780*)s)->MoveAll(); break;
    case 0: tag = 0x447a553; ((cSPPlayModePhotoBrowser_s0063_2780*)s)->DeleteOne(); break;
    case 1: tag = 0x4479851; ((cSPPlayModePhotoBrowser_s0063_2780*)s)->DeleteAll(); break;
    }
    int c = ((cSPPlayModePhotoBrowser_s0063_2780*)s)->PhotoCountChanged();
    ((cSPPlayModePhotoBrowser_s0063_2780*)s)->mPhotoCount = c;
    ((cSPPlayModePhotoBrowser_s0063_2780*)s)->ShowImageThumbnail();
    ((PhotoBrowser*)s)->UpdatePhotoCountText();
    ((PhotoBrowser*)s)->UpdateViewerImage();
    void* m = FUN_0067dcc0();
    if (m != 0 && tag != 0) {
        ((TF3_s0063_3f90)(*(void**)(*(char**)m + 0x14)))(m, tag, 0, 0);
    }
}

// @ 0x00634030
void __fastcall FUN_00634030(void* self)
{
    char* s = (char*)self;
    cSPPlayModePhotoBrowser_s0063_2780* b = (cSPPlayModePhotoBrowser_s0063_2780*)self;
    PhotoTypeMap* map = &b->mPhotoTypeMap;
    ((WorldMapStorage*)map)->DoNukeSubtree((eastl::rbtree_node_base*)map->mAnchor.mpNodeParent);
    RBNode* anchor = (RBNode*)&map->mAnchor;
    map->mAnchor.mpNodeLeft = anchor;
    map->mAnchor.mpNodeParent = 0;
    map->mAnchor.mColor = 0;
    map->mnSize = 0;
    map->mAnchor.mpNodeRight = anchor;
    for (int i = (int)b->mPhotos.size() - 1; i >= 0; --i)
        ((SP::cSPPlayModePhotoBrowser*)b)->RemovePhoto((unsigned)i, false);
    ((cSPPlayModePhotoBrowser_s0063_2780*)s)->ResetPhotoCounts();
    b->mCurrentFirstPhotoIndex = 0;
    b->ShowImageThumbnail();
    ((PhotoBrowser*)b)->UpdatePhotoCountText();
    if (b->mPhotos.size() > 0)
        ((SP::cSPPlayModeUI*)b->mUI)->SetUIGroupVisible(0x4463e78, true);
    else
        ((SP::cSPPlayModeUI*)b->mUI)->SetUIGroupVisible(0x4463e78, false);
}

// @ 0x006340c0
bool __fastcall FUN_006340c0(void* self)
{
    char* s = (char*)self;
    void* m = FUN_0067dcc0();
    if (m != 0) {
        ((TF2_s0063_40c0)(*(void**)(*(char**)m + 0x24)))(m, self, 0x4235e47);
        ((TF2_s0063_40c0)(*(void**)(*(char**)m + 0x24)))(m, self, 0x476e786);
        ((TF2_s0063_40c0)(*(void**)(*(char**)m + 0x24)))(m, self, 0x41a218d);
        ((TF2_s0063_40c0)(*(void**)(*(char**)m + 0x24)))(m, self, 0x4755bcf);
    }
    int c = ((cSPPlayModePhotoBrowser_s0063_2780*)s)->PhotoCountChanged();
    ((cSPPlayModePhotoBrowser_s0063_2780*)s)->mPhotoCount = c;
    ((PhotoBrowser*)s)->UpdatePhotoCountText();
    *(int*)(s + 0x18) = 0;
    ((cSPPlayModePhotoBrowser_s0063_2780*)s)->ShowImageThumbnail();
    ((PhotoBrowser*)s)->UpdatePhotoCountText();
    return true;
}

// @ 0x00634380
void cSPPlayModePhotoBrowser_s0063_2780::SetSelectedPhoto(unsigned idx)
{
    PhotoTypeMap* map = &mPhotoTypeMap;
    ((WorldMapStorage*)map)->DoNukeSubtree((eastl::rbtree_node_base*)map->mAnchor.mpNodeParent);
    RBNode* anchor = (RBNode*)&map->mAnchor;
    map->mAnchor.mpNodeRight = anchor;
    map->mAnchor.mpNodeLeft = anchor;
    map->mAnchor.mpNodeParent = 0;
    map->mAnchor.mColor = 0;
    map->mnSize = 0;
    unsigned c = (unsigned)PhotoCountChanged();
    if (c != mPhotoCount) {
        mPhotoCount = c;
        FUN_00634030(this);
    }
    if (idx < mPhotos.size()) {
        mCurrentSelectedPhotoIndex = idx;
        ((SP::cSPPlayModePhotoBrowser*)this)->ShowSendEmailWindow();
    }
}

// @ 0x006343f0
void __fastcall FUN_006343f0(void* self)
{
    cSPPlayModePhotoBrowser_s0063_2780* b = (cSPPlayModePhotoBrowser_s0063_2780*)self;
    cJob* job = b->IsPhotosWriting();
    if (job != 0) {
        while (job->GetStatus() == 4) {
        }
    }
    PhotoTypeMap* map = &b->mPhotoTypeMap;
    ((WorldMapStorage*)map)->DoNukeSubtree((eastl::rbtree_node_base*)map->mAnchor.mpNodeParent);
    RBNode* anchor = (RBNode*)&map->mAnchor;
    map->mAnchor.mpNodeRight = anchor;
    map->mAnchor.mpNodeLeft = anchor;
    map->mAnchor.mpNodeParent = 0;
    map->mAnchor.mColor = 0;
    map->mnSize = 0;
    uint32_t c = b->PhotoCountChanged();
    if (c != b->mPhotoCount) {
        b->mPhotoCount = c;
        FUN_00634030(self);
    }
    uint32_t cnt = b->mPhotos.size();
    uint32_t idx = b->mCurrentFirstPhotoIndex;
    uint32_t nidx = idx + 5;
    b->mCurrentFirstPhotoIndex = nidx;
    if (nidx >= cnt)
        b->mCurrentFirstPhotoIndex = idx;
    else
        b->ClearLoadedPhotos();
    b->ShowImageThumbnail();
    ((PhotoBrowser*)b)->UpdatePhotoCountText();
}

// @ 0x00634490
void PhotoBrowser::RefreshAfterDelete()
{
    cJob* job = IsPhotosWriting();
    if (job) {
        while (job->GetStatus() == 4) {
        }
    }
    mPhotoTypeMap.clear();
    uint32_t n = ((cSPPlayModePhotoBrowser_s0063_2780*)this)->PhotoCountChanged();
    if (n != mPhotoCount) {
        mPhotoCount = n;
        FUN_00634030();
    }
    if (mCurrentFirstPhotoIndex >= 5) {
        mCurrentFirstPhotoIndex -= 5;
        ((cSPPlayModePhotoBrowser_s0063_2780*)this)->ClearLoadedPhotos();
    }
    ((cSPPlayModePhotoBrowser_s0063_2780*)this)->ShowImageThumbnail();
    UpdatePhotoCountText();
}

// @ 0x00634520
void PhotoBrowser::NextPhoto()
{
    ++mCurrentSelectedPhotoIndex;
    _ReadWriteBarrier();
    uint32_t index = mCurrentSelectedPhotoIndex;
    if (index >= (uint32_t)((int)(static_cast<volatile uint32_t&>(mPhotosEnd) - mPhotosBegin) >> 2)) {
        // Reload the photo count for the clamp.
        _ReadWriteBarrier();
        mCurrentSelectedPhotoIndex = Size() - 1;
        UpdateViewerImage();
        UpdatePhotoCountText();
    } else {
        ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
        UpdateViewerImage();
        UpdatePhotoCountText();
    }
}

// @ 0x00634570
void PhotoBrowser::PrevPhoto()
{
    uint32_t i = mCurrentSelectedPhotoIndex;
    if (i > 0 && i < Size()) {
        mCurrentSelectedPhotoIndex = i - 1;
        ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
    }
    UpdateViewerImage();
    UpdatePhotoCountText();
}
