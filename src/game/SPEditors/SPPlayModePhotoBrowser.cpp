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
using EA::IO::FileStream;
struct IP_005c8480;
struct cSPUITooltipWinProc_s0063_4490_b;
struct V_005c8480 {  // defined in SPEditors/SmallFunctions.cpp
    void f(IP_005c8480*, IP_005c8480 const&);  // 0x005c8480
};
struct cSPPlayModeUI_s0063_4490_b {  // defined in SPEditors/SPPlayModeUI.cpp
    void ShowToolTip(unsigned int, unsigned int, unsigned int, cSPUITooltipWinProc_s0063_4490_b*, float*);  // 0x00635040
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
namespace eastl { struct rbtree_node_base; }
struct Stream {  // defined in UTFSpore_Win32/_at_00870000.cpp
    int CallA(int);  // 0x0087ced0
    bool OpenByIdA(int, int*);  // 0x0087d0b0
    bool ReadA(int, int, int);  // 0x0087cf00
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
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct RefHolder {  // defined in SPEngine/SPGraphicsTextureManager.cpp
    unsigned int GetC();  // 0x008332a0
    unsigned int GetE();  // 0x008332d0
};
struct WString {  // defined in SPGonzago/_at_00420000.cpp
    WString& Erase(unsigned int, unsigned int);  // 0x004228e0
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
    T* erase(T* first, T* last);
    T* insert(T* pos, const T& v);
    void DoInsertValueEnd(T* pos, const T& v);
};
using SP::cJob;
struct cPlayModePhoto {
    virtual void d0();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad[0x30 / 4 - 1];
    AutoRef<cJob> writeJob;    // +0x30 (retail layout; PDB has it at the same place)
    AutoRef<cJob> loadJob;     // +0x34
    uint8_t bIsSelected;       // +0x38
    uint8_t bIsLoaded;         // +0x39
};
struct UIImage : IRefCount {
    uint32_t pad[4];
    UIImage(void* raster);                   // 0x008333b0
};
struct UIImageView {
    UIImageView(UIImage* img, int w, int h, float u0, float v0, float u1, float v1, int flag); // 0x009579f0
};
extern "C" void Fn00957c20(UIImage* img, int v) throw(...);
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
    HeaderReader();            // 0x0087cde0
    ~HeaderReader();           // 0x0087d070
    bool Open(void* p);        // 0x0087ce00
};
struct PhotoGuid { uint32_t pad[7]; uint32_t guid; };
struct JobHandle { uint32_t pad[2]; uint32_t a; uint32_t b; uint8_t pad2[0x39 - 0x10]; uint8_t flag; };
struct Registry {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7();
    virtual volatile long* Lookup(uint32_t b, uint32_t a, int z);   // +0x20
};
Registry* FUN_0067dd60();
struct JobRef {
    cJob* mpObject;
    JobRef& operator=(const JobRef& rhs);
};
extern "C" const wchar_t* FindFirst_00455f50(const wchar_t* b, const wchar_t* e, const wchar_t* s, const wchar_t* se) throw(...); // 0x00455f50
int CompareW(const wchar_t* b1, const wchar_t* e1, const wchar_t* b2, const wchar_t* e2);           // 0x005e9260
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
extern "C" void  __cdecl FUN_00f47380(void*);   // 0x00f47380 operator delete[]
extern void* gVt13fe518;    // 0x13fe518
extern void* gVt13fe528;    // 0x13fe528
extern void* gVt13ec458;    // 0x13ec458
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* pos, void* root, char b) throw(...);
extern short gEmpty16[];          // 0x01667bac eastl::gEmptyString16 (1 wchar + sentinel)
extern void* gVt13eb394;          // 0x013eb394 base-vtable after teardown
extern void* g_015f7cf4;          // 0x015f7cf4 photo-browser UI stats singleton
#define EA_Free FUN_00f47380
struct RefObj { virtual void s0(); virtual void s1(); virtual void s2(); };
struct WStr {
  short* begin; short* end; short* cap;
};
static inline void** VTw(void* p) { return *(void***)p; }
static inline void FreeArray(void* p) { if (p && *(int*)((char*)p - 4)) EA_Free(p); }
static inline void ReleaseObj(void* p) { if (p) ((RefObj*)p)->s1(); }
struct WStrI {
  short* begin; short* end; short* cap; void* alloc;
  void initEmpty() { begin = gEmpty16; end = gEmpty16; cap = gEmpty16 + 1; }
  void destroy() {
    if ((((int)((char*)cap - (char*)begin)) & ~1) > 2 && begin) EA_Free(begin);
  }
  WStrI* Substr(WStrI* out, unsigned pos, unsigned n);              // 0x00453d20
  WStrI* Assign(const short* first, const short* last);             // 0x00423650
};
struct CString16 {
  short* begin; short* end; short* cap; void* alloc;
  void ctor();                                                   // 0x006b5060
  void ctor(uint32_t a, uint32_t b, const short* text);          // 0x006b5770
  char Load(uint32_t a, uint32_t b, const short* text);          // 0x006b54b0
  short* GetText();                                              // 0x006b55c0
  void dtor();                                                   // 0x006b5240
};
struct PlayModeUI {                                              // owner at this+0x24
};
struct UIHints {
  char pad[0x4c];
  int  f4c;                                                      // +0x4c
};
UIHints* __cdecl FUN_0067cac0();                                 // 0x0067cac0
void*    __cdecl FUN_0067dd60_s0063_0750();                                 // 0x0067dd60
char     __cdecl FUN_008068d0(void* w, int obj, int flag);       // 0x008068d0
void*    __fastcall GetImageFromRaster(void* self, void* edx, void* raster); // 0x006300d0
void*    __cdecl FUN_00607a60();                                 // 0x00607a60 SP::Pollen::AuthManager
void     __cdecl SPUIHelpers_BeginModal(void* w, int a, int b);  // 0x008099a0
void     __cdecl WStrFormat(WStrI* out, const short* fmt, ...);  // 0x0041e050
const short* __cdecl FindLastOf(const short* pEnd, const short* pBegin,
                                const short* setBegin, const short* setEnd);  // 0x005728f0
struct AutoRefIV { void* mpObject; };                            // 0x00b5f950 Assign (thiscall)
void* __fastcall FUN_00b5f950(void* self, void* edx, void* p);   // 0x00b5f950
void  __fastcall FUN_009a9600(void* self, void* edx, void* n);   // 0x009a9600 rbtree DoNukeSubtree
void  __fastcall FUN_005c7f10(void* self);                       // 0x005c7f10 vector dtor
static inline int PhotoCount(char* a) {
  return (int)(*(int**)(a + 8) - *(int**)(a + 4));
}
static inline void SetTextW(void* w, const short* s) {
  ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, s);
}
extern "C" int (__cdecl* const g_013cc4e0)(const wchar_t* s, const wchar_t* fmt, ...);
// ---- items of slice s00630750 end

// ---- items of slice s00631810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl CALLEE_memcpy_11e0744(void* dst, const void* src, unsigned n);
struct PhotoVecGrow {
};
extern void __fastcall ExitDeleteMode(void*);
extern void __fastcall ExitMoveMode(void*);
typedef void (__thiscall *TF0)(void*);
// ---- items of slice s00631810 end

// ---- items of slice s00632780 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t sEmptyWStr[];   // 0x01667bac, the shared empty string
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement)
extern "C" void* memcpy(void*, const void*, size_t);   // 0x011e0744
struct wstring16_s0063_2780 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    wstring16_s0063_2780() : mpBegin(sEmptyWStr), mpEnd(sEmptyWStr), mpCapacity(sEmptyWStr + 1) {}
    wstring16_s0063_2780(const wstring16_s0063_2780& o);              // 0x0056e2d0
    struct NoInit {};
    wstring16_s0063_2780(NoInit) {}
    void append(const wchar_t* first, const wchar_t* last);            // 0x00429580
    ~wstring16_s0063_2780() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
void WStr_Format(wstring16_s0063_2780* out, const wchar_t* fmt, ...);   // 0x0041e050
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
    wstring16_s0063_2780 mName;          // +0x20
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
SaveArea* GetSaveArea(uint32_t id);    // 0x006b1f90
void OperatorPlus(wstring16_s0063_2780* result, const wchar_t* lhs, const wstring16_s0063_2780* rhs);   // 0x006309e0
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
    HeaderReader_s0063_2780();                         // 0x0087cde0
    ~HeaderReader_s0063_2780();                        // 0x0087d070
    bool Open(void* p);                     // 0x0087ce00
    void Free(void* p);                     // 0x0087cef0 (gfree)
};
struct IMessageServer {
    virtual int m00(); virtual int m01(); virtual int m02(); virtual int m03(); virtual int m04();
    virtual int m05(); virtual void PostMessage(void* target, void* msg, int a, int b);   /* +0x18 */ virtual int m07(); virtual int m08(); virtual int m09();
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
IRegistry* FUN_0067dd60_s0063_2780();   // 0x0067dd60
struct IResourceManager {
    virtual int a00(); virtual int a01(); virtual int a02(); virtual int a03(); virtual int a04();
    virtual int a05(); virtual int a06(); virtual int a07(); virtual int a08(); virtual int a09();
    virtual int a0a(); virtual int a0b(); virtual int a0c(); virtual int a0d(); virtual int a0e();
    virtual int a0f(); virtual int a10(); virtual int a11(); virtual int a12(); virtual int a13();
    virtual int a14(); virtual int a15(); virtual int a16(); virtual int a17(); virtual int a18();
    virtual int a19(); virtual int a1a(); virtual int a1b(); virtual int a1c(); virtual int a1d();
    virtual int a1e();
    virtual void GetPathForKey(const void* key, wstring16_s0063_2780* out);   // +0x7c
};
IResourceManager* GetResourceManager();   // 0x008de1a0
struct ResourceKey { uint32_t instance, type, group; };
template <class T> struct PtrVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(T* pos, const T& v);   // 0x00630b30
    void push_back(const T& v) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
    T* erase(T* first, T* last) {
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
    uint8_t* erase(uint8_t* first, uint8_t* last) {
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
    void ExitDeleteMode();  // 0x006301a0 (cSPPlayModePhotoBrowser::ExitDeleteMode)
    void ExitMoveMode();  // 0x00630280 (cSPPlayModePhotoBrowser::ExitMoveMode)
    cPlayModePhoto_s0063_2780* FindPhotoByGuid(uint32_t guid);  // 0x00630360 (cSPPlayModePhotoBrowser::FindPhotoByGuid)
    cJob* IsPhotosWriting();  // 0x00630470 (cSPPlayModePhotoBrowser::IsPhotosWriting)
    int GetHeaderInfo(void* stream, int kind);  // 0x0062fee0 (cSPPlayModePhotoBrowser::GetHeaderInfo)

    // this slice
    bool CheckGuidAndType(wstring16_s0063_2780 a, uint32_t u, int kind, wstring16_s0063_2780 b);  // 0x00632780 (cSPPlayModePhotoBrowser::CheckGuidAndType)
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
    bool LoadPhotoByKey(const ResourceKey* key);  // 0x006332c0 (cSPPlayModePhotoBrowser::LoadPhotoByKey)
    void CapturePixels(void* stream, int idx, uint32_t arg3);  // 0x00633440 (cSPPlayModePhotoBrowser::CapturePixels)
    void SetSelectedPhoto(unsigned idx);                       // 0x00634380

    // external members
    bool CompareGuidAndTypeWithHeader(HeaderInfo* hdr, uint32_t u, int kind, wstring16_s0063_2780 s);   // 0x00631810
    bool ClearPhotoRef(cPlayModePhoto_s0063_2780* p);                                    // 0x00631a10
    bool FUN_00633560(struct PhotoSavedArg* arg);                                       // 0x00633560
    void FUN_00631df0(cPlayModePhoto_s0063_2780* p);
    bool GetCreatureNameFromPhotoGUID(uint32_t guid, wstring16_s0063_2780* out);                 // 0x00631e50
    bool FUN_006312f0(void* a, void* b, void* c, wstring16_s0063_2780 s);
    bool CheckFilenameFormat(struct WStrByValue name, uint32_t* guid, int* kind, wstring16_s0063_2780* creatureName);  // 0x006312f0
    uint32_t PhotoCountChanged();                                    // 0x00631b30
    uint32_t FindValidPhotos();                                      // 0x00633760
    void ResetPhotoCounts();                                         // 0x006338a0
    void ShowThumbnailAsync(const ResourceKey* key, uint32_t guid, int slotIdx, void* win, uint8_t flag);  // 0x00633ac0
    void ShowImageThumbnail();                                       // 0x00633cc0
};
// Retail calls these two from DeleteAll/MoveAll with ecx still holding this from the SelectAll call (no mov ecx, esi): kept as plain calls to stay byte-exact.
void FUN_00632660();
void FUN_006326f0();
struct Surface {
    int Lock(int mode, int z, void** out);     // 0x011ef750
    void Unlock(void** out);                    // 0x011ef880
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
    cJob* IsPhotosWriting();               // 0x00630470
    void FUN_00634030();
    void UpdatePhotoCountText();           // 0x00630d10
    void FUN_00633ea0();

    void RefreshAfterDelete();
    void NextPhoto();
    void PrevPhoto();
};
// ---- items of slice s00634490 end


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
        void* mem = operator new(sizeof(UIImage), "UI", 0, 0, 0, 0);
        if (mem) {
            UIImage* img = new (mem) UIImage(raster);
            if (img) {
                img->AddRef();
                Fn00957c20(img, 1);
                int w = ((RefHolder*)img)->GetC();
                int h = ((RefHolder*)img)->GetE();
                void* mem2 = operator new(0x2c, "UI", 0, 0, 0, 0);
                UIImageView* r;
                if (mem2)
                    r = new (mem2) UIImageView(img, w, h, 0.0f, 0.0f, 1.0f, 1.0f, 0);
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
        mUI->SetEditorUIGroupVisible(0x447c040, true);
        mUI->SetEditorUIGroupVisible(0x447c4e8, true);
        mUI->SetEditorUIEnabled(0x3f67720, true);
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
        mUI->SetEditorUIGroupVisible(0x447c040, true);
        mUI->SetEditorUIGroupVisible(0x447c4e8, true);
        mUI->SetEditorUIEnabled(0x3f67720, true);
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
        volatile long* counter = FUN_0067dd60()->Lookup(h->b, h->a, 0) + 2;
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
        mUI->SetEditorUIEnabled(0x447b980, mCurrentSelectedPhotoIndex > 0);
        mUI->SetEditorUIEnabled(0x447b968, mCurrentSelectedPhotoIndex < mPhotos.size() - 1);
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

// @ 0x006307a0
void __fastcall FUN_006307a0(void* self, int, unsigned* val, int* pos, int* out, char flag)
{
  char* s = (char*)self;
  char b;
  if (flag == 0 && pos != (int*)(s + 4) && *val >= *(unsigned*)((char*)pos + 0x10))
    b = 1;
  else
    b = 0;
  char* node = (char*)operator new[](0x24, "Editor", 0, 0,
                                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  if (node + 0x10 != 0) {
    *(unsigned*)(node + 0x10) = val[0];
    *(unsigned*)(node + 0x14) = val[1];
    *(unsigned*)(node + 0x18) = val[2];
    *(unsigned*)(node + 0x1c) = val[3];
    *(unsigned*)(node + 0x20) = val[4];
  }
  RBTreeInsert_009216a0(node, pos, s + 4, b);
  ++*(int*)(s + 0x14);
  *out = (int)node;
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
  FUN_005c7f10(a + 4);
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

// @ 0x00630b30
void __fastcall DoInsertValue(void* self, int, int* pos, int* val)
{
  int* v = (int*)self;
  int* end = (int*)v[1];
  if (end != (int*)v[2]) {
    int* src = val;
    if (val >= pos && val < end) src = val + 1;
    if (end != 0) *end = end[-1];
    unsigned n = (unsigned)((char*)(v[1] - 1) - (char*)pos);
    memmove((char*)v[1] - ((int)n >> 2) * 4, pos, n);
    *pos = *src;
    v[1] += 1;
    return;
  }
  int cap = (int)((char*)end - (char*)v[0]) >> 2;
  if (cap == 0) cap = 1; else cap *= 2;
  int* dst;
  if (cap == 0) dst = 0;
  else dst = (int*)operator new[](cap * 4, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  unsigned n1 = (unsigned)((char*)pos - (char*)v[0]);
  memcpy(dst, (void*)v[0], n1);
  int* p = (int*)((char*)dst + ((int)n1 >> 2) * 4);
  if (p != 0) *p = *val;
  int* oldEnd = (int*)v[1];
  memcpy(p + 1, pos, (char*)oldEnd - (char*)pos);
  if (v[0] != 0 && *(int*)((char*)v[0] - 4) != 0) EA_Free((void*)v[0]);
  v[0] = (int)dst;
  v[1] = (int)((char*)p + 4 + (((char*)oldEnd - (char*)pos) >> 2) * 4);
  v[2] = (int)((char*)dst + cap * 4);
}

// @ 0x00630d10
void __fastcall UpdatePhotoCountText(void* self)
{
  char* const esi = (char*)self;
  CString16 label;
  label.ctor();
  void* w = ((cSPPlayModeUI_s0063_4490*)*(void**)(esi + 0x24))->FindEditorUIWindow(0x3f6c990);
  if (w != 0) {
    label.Load(0x7518573e, 0x4587552, (const short*)0x13fe548);
    ((int*)g_015f7cf4)[4] = *(int*)(esi + 0x1c) + 1;
    ((int*)g_015f7cf4)[5] = PhotoCount(esi);
    SetTextW(w, label.GetText());
  }

  w = ((cSPPlayModeUI_s0063_4490*)*(void**)(esi + 0x24))->FindEditorUIWindow(0x4474410);
  if (w != 0) {
    WStrI text;
    text.initEmpty();
    WStrFormat(&text, (const short*)0x13f01bc, PhotoCount(esi));
    SetTextW(w, text.begin);
    text.destroy();
  }

  w = ((SP::cSPPlayModeUI*)*(void**)(esi + 0x24))->FindPlayModeUIWindow(0x4463820);
  if (w != 0) {
    WStrI text;
    text.initEmpty();
    WStrFormat(&text, (const short*)0x13f01bc, PhotoCount(esi));
    SetTextW(w, text.begin);
    text.destroy();
  }

  w = ((SP::cSPPlayModeUI*)*(void**)(esi + 0x24))->FindPlayModeUIWindow(0x447ca18);
  if (w != 0) {
    label.Load(0x7518573e, 0x456f912, (const short*)0x13fe530);
    int const count = PhotoCount(esi);
    if ((unsigned)count == 0) {
      ((int*)g_015f7cf4)[2] = 1;
      ((int*)g_015f7cf4)[3] = 1;
    } else {
      ((int*)g_015f7cf4)[2] = (int)((unsigned)*(int*)(esi + 0x18) / 5) + 1;
      ((int*)g_015f7cf4)[3] = (int)((unsigned)(count - 1) / 5) + 1;
    }
    SetTextW(w, label.GetText());
  }
  label.dtor();
}

// @ 0x00630f20
void __fastcall FUN_00630f20(void* self)
{
  char* const a = (char*)self;
  PlayModeUI* const ui = *(PlayModeUI**)(a + 0x24);

  if (FUN_0067cac0()->f4c != 0)
    ((cUIHints*)FUN_0067cac0())->UpdateHints(0, 1);

  void* w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x3ffb8cc);
  if (w != 0) {
    AutoRefIV view;
    view.mpObject = 0;
    unsigned const index = *(unsigned*)(a + 0x1c);
    int const count = (int)(*(int**)(a + 8) - *(int**)(a + 4));
    void* photo = 0;
    if (index < (unsigned)count)
      photo = *(void**)(*(int*)(a + 4) + index * 4);
    if (photo != 0) {
      void* const mgr = FUN_0067dd60_s0063_0750();
      void* const image = ((void* (__thiscall*)(void*, int, int, int))VTw(mgr)[0x20 / 4])
                            (mgr, *(int*)((char*)photo + 0xc), kCSAPhotoGroup, 0);
      if (image == 0)
        return;
      void* const mgr2 = FUN_0067dd60_s0063_0750();
      ((void (__thiscall*)(void*, void*))VTw(mgr2)[0x68 / 4])(mgr2, image);
      FUN_00b5f950(&view, 0, GetImageFromRaster(a, 0, image));
      FUN_008068d0(w, (int)view.mpObject, -1);
      ReleaseObj(view.mpObject);
    } else {
      FUN_008068d0(w, 0, -1);
    }
  }

  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x3f67620);
  if (w != 0) {
    ((void (__thiscall*)(void*, int, int))VTw(w)[0x7c / 4])(w, 1, 1);
    ((cSPPlayModeUI_s0063_4490*)ui)->SetSendEmailDialogVisibility(1);
    SPUIHelpers_BeginModal(w, 0, 0);
    ((cUIHints*)FUN_0067cac0())->SetEnabled(0, 1);
  }

  void* const auth = FUN_00607a60();
  WStrI addr;
  addr.initEmpty();
  FUN_006b8f00((char const*)(*(void**)((void* (__thiscall*)(void*))VTw(auth)[0x30 / 4])(auth)), (int*)&addr);
  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x4581d50);
  ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, addr.begin);

  CString16 emailLabel;
  emailLabel.ctor();
  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x45adfc8);
  if (w != 0) {
    emailLabel.Load(0x7518573e, 0x45ad5b9, (const short*)L"*Email a Friend*");
    ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, emailLabel.GetText());
  }
  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x45ae078);
  if (w != 0) {
    emailLabel.Load(0x7518573e, 0x45ad62f, (const short*)L"*Your Email*");
    ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, emailLabel.GetText());
  }
  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x45ae090);
  if (w != 0) {
    emailLabel.Load(0x7518573e, 0x45ad634, (const short*)L"*Recipient's Email*");
    ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, emailLabel.GetText());
  }
  w = ((cSPPlayModeUI_s0063_4490*)ui)->FindEditorUIWindow(0x45ae0c0);
  if (w != 0) {
    emailLabel.Load(0x7518573e, 0x45ad63a, (const short*)L"*Your Message*");
    ((void (__thiscall*)(void*, const short*))VTw(w)[0x80 / 4])(w, emailLabel.GetText());
  }

  UpdatePhotoCountText(a);

  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x447c4e8, 1);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x447c040, 1);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x447b968, 1);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x447b980, 1);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x3f6c990, 1);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x56be960, 0);
  ((cSPPlayModeUI_s0063_4490*)ui)->SetEditorUIEnabled(0x56be960, 0);
  ((SP::cSPPlayModeUI_s0063_54c0*)ui)->SetEditorUIGroupVisible(0x3f67720, 1);
  if (*(int*)(a + 8) - *(int*)(a + 4) != 0)
    ((cSPPlayModeUI_s0063_4490*)ui)->SetEditorUIEnabled(0x3f67720, 1);

  CString16 subjectLabel;
  subjectLabel.ctor(0x7518573e, 0x56bce10, 0);
  {
    WStrI text;
    text.begin = 0; text.end = 0; text.cap = 0;
    ((cWString*)&text)->RangeInitialize((wchar_t const*)(subjectLabel.GetText()));
    ((cSPPlayModeUI_s0063_4490*)ui)->SetEditorText(0x4581d90, (wchar_t const**)((const short**)&text));
    text.destroy();
  }
  {
    void* const ms = (IMessageServer*)SP::MessageServer();
    ((void (__thiscall*)(void*, int, int, int))VTw(ms)[0x14 / 4])(ms, 0x52f180, 0x20, 0);
  }
  subjectLabel.dtor();
  emailLabel.dtor();
  addr.destroy();
}

// @ 0x006312f0
char __stdcall FUN_006312f0(short* sBegin, short* sEnd, short* sCap, void* sAlloc, unsigned* outHex, int* outCode, WStrI* outPath)
{
  WStrI& mid = *(WStrI*)&sBegin;     // the 4 string dwords arrive by value on the stack
  (void)sAlloc;
  WStrI ext;
  WStrI num;
  ext.initEmpty();
  num.initEmpty();
  char ok = 1;
  unsigned const len = (unsigned)(sEnd - sBegin);

  // extension: 3 chars after the last '.', then drop ".ext" from the working copy
  if (len == 0) {
    ok = 0;
  } else {
    const short* p = FindLastOf(sEnd, sBegin, (const short*)0x13f5ca8, (const short*)0x13f5caa);
    if (p == sBegin) {
      ok = 0;
    } else {
      int const i = (int)(p - sBegin) - 1;
      if (i == -1) {
        ok = 0;
      } else {
        WStrI tmp;
        tmp.initEmpty();
        WStrI* const r = mid.Substr(&tmp, (unsigned)(i + 1), 3);
        ext.Assign(r->begin, r->end);
        tmp.destroy();
        ((WString*)&mid)->Erase((unsigned)i, 0xffffffff);
      }
    }
  }

  // "ful"/"sml" after the last '_'
  int uscore = -1;
  if (len != 0) {
    const short* p = FindLastOf(sEnd, sBegin, (const short*)0x13fe614, (const short*)0x13fe616);
    if (p != sBegin)
      uscore = (int)(p - sBegin) - 1;
  }
  if (ok && uscore != -1) {
    if (((wstring16*)&mid)->compare((unsigned)(uscore + 1), 3, (wchar_t const*)((const short*)0x13fe60c)) == 0)
      *outCode = 0x417b3a7;
    else if (((wstring16*)&mid)->compare((unsigned)(uscore + 1), 3, (wchar_t const*)((const short*)0x13fe604)) == 0)
      *outCode = 0x417b3bc;
    else
      ok = 0;
    if (ok) {
      ((WString*)&mid)->Erase((unsigned)uscore, 0xffffffff);
      const short* const expect = (*outCode == 0x417b3a7) ? (const short*)0x13f8ef4
                                                         : (const short*)0x13f8f14;
      if (((wstring16*)&mid)->compare(0, 3, (wchar_t const*)expect) != 0)
        ok = 0;
    }
  } else {
    ok = 0;
  }

  // hex tail after the last '-'
  int dash = -1;
  if (len != 0) {
    const short* p = FindLastOf(sEnd, sBegin, (const short*)0x13faf54, (const short*)0x13faf56);
    if (p != sBegin)
      dash = (int)(p - sBegin) - 1;
  }
  if (ok && dash != -1) {
    WStrI tail;
    tail.initEmpty();
    WStrI* const r = mid.Substr(&tail, (unsigned)(dash + 1), 8);
    num.Assign(r->begin, r->end);
    tail.destroy();
    WStrI tmp;
    tmp.initEmpty();
    FUN_006309e0(&tmp, (const short*)0x13fe5fc, (const WStr*)&num);
    num.Assign(tmp.begin, tmp.end);
    tmp.destroy();
    g_013cc4e0((const wchar_t*)num.begin, (const wchar_t*)0x13fe5f4, outHex);
    ((WString*)&mid)->Erase((unsigned)dash, 0xffffffff);
  } else {
    ok = 0;
  }

  // remainder after the first '_' goes to outPath
  int const first = (int)((wstring16*)&mid)->find_first_of((wchar_t const*)((const short*)0x13fe614), 0);
  if (ok && first != -1) {
    unsigned n = 0;
    while (sBegin[n] != 0)
      ++n;
    WStrI rest;
    rest.initEmpty();
    WStrI* const r = mid.Substr(&rest, (unsigned)(first + 1), n - (unsigned)first);
    WStrI tmp;
    tmp.initEmpty();
    tmp.Assign(r->begin, r->end);
    r->destroy();
    WStrFormat(outPath, (const short*)0x13f5c04, tmp);
    tmp.destroy();
    ((WString*)&mid)->Erase((unsigned)first, 0xffffffff);
    ok = ((int)len == 3) && (((wstring16*)&mid)->compare(0, 3, (wchar_t const*)((const short*)0x13fe5ec)) == 0);
  } else {
    ok = 0;
  }

  ext.destroy();
  num.destroy();
  if ((((int)((char*)sCap - (char*)sBegin)) & ~1) > 2 && sBegin)
    EA_Free(sBegin);
  return ok;
}

// ---- helpers for the ported photo-browser functions (0x00631810 .. 0x00634140) ----
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* s, const char* fmt, ...);
extern const char g_013fe61c[] = "0x%08x:0x%08x";            // 0x013fe61c  "0x%08x:0x%08x"
extern const char g_013f5b98[];            // 0x013f5b98
extern "C" const char g_013fe618[];            // 0x013fe618
extern "C" const wchar_t g_13f5c04[];         // 0x013f5c04
extern const wchar_t g_013ec468[];         // 0x013ec468
extern "C" const unsigned char g_013f8f14[];   // 0x013f8f14
extern void* gVt13eb898;                   // 0x013eb898 photo-query filter vtable
extern void* gVtbl_13eb90c;                // 0x013eb90c
extern void* vtbl_013fe50c;                // 0x013fe50c
extern void* vtbl_013f1ab0;                // 0x013f1ab0
extern void* vtbl_013ef094;                // 0x013ef094
extern void* vtbl_014906ec;                // 0x014906ec
extern void* vtbl_014188c0;                // 0x014188c0
extern void* vtbl_013fe4c4;                // 0x013fe4c4
struct DescBuf { char c[64]; };
struct CStr8 {                              // eastl::string (char), retail layout
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAlloc;
    CStr8() : mpBegin((char*)sEmptyWStr), mpEnd((char*)sEmptyWStr), mpCapacity((char*)sEmptyWStr + 1) {}
    CStr8(const CStr8& x);
    ~CStr8() { if (mpCapacity - mpBegin > 1 && mpBegin) EA_Free(mpBegin); }
    CStr8& operator=(const CStr8& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    CStr8& __cdecl sprintf(const char* format, ...);                  // 0x00472fe0
    __declspec(noalias) void assign(const char* first, const char* last);   // 0x00454cb0
    CStr8 substr(unsigned position, unsigned n) const;                // 0x006082a0
    unsigned find_last_of(const char* set, unsigned position) const;  // 0x0091bec0
};
void __fastcall FUN_00429580(wstring16_s0063_2780* self, int, const wchar_t* first, const wchar_t* last);   // 0x00429580 append
void __fastcall FUN_00423650(wstring16_s0063_2780* self, int, const wchar_t* first, const wchar_t* last);   // 0x00423650 assign
extern "C" void __cdecl FUN_00932960(const wchar_t* path);                                     // 0x00932960 Directory::CreatePath
extern "C" void __cdecl FUN_0062ffd0(void* first, void* last, void* result);                   // 0x0062ffd0 move down
static const char kEditorAllocName[] = "Editor";                 // 0x013eb430 ?kEditorAllocName@@3QBDB
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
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
extern "C" void __cdecl FUN_00633890();                                         // 0x00633890 job callback
namespace SP { JobManagerSlots* __cdecl GetJobManager(); }                                        // 0x0068f4d0 job manager
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                   // 0x009512c0 allocator
void* __fastcall FUN_00835e30(void* self, int, const wchar_t* group, unsigned id, const wchar_t* text, float* pos, unsigned a, const void* vtbl, unsigned b);   // 0x00835e30 tooltip ctor
void __fastcall FUN_006338a0(void* self);

// @ 0x00631810
bool cSPPlayModePhotoBrowser_s0063_2780::CompareGuidAndTypeWithHeader(HeaderInfo* pGinfo, uint32_t photo_guid, int photoType, wstring16_s0063_2780 photo_creaturename)
{
    CStr8 header_creaturename;
    CStr8 commentStr;
    uint32_t header_photo_guid;
    int header_photoType;
    sscanf(pGinfo->mDescription, g_013fe61c, &header_photo_guid, &header_photoType);
    bool sameName;
    if (header_photoType == 0x417b3bc) {
        DescBuf commentBuf = *(DescBuf*)pGinfo->mDescription;
        commentStr.sprintf(g_013f5b98, commentBuf.c);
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

// @ 0x00631a10
bool cSPPlayModePhotoBrowser_s0063_2780::ClearPhotoRef(cPlayModePhoto_s0063_2780* photo)
{
    bool found = false;
    if (mLoaded.mpBegin != mLoaded.mpEnd) {
        for (cPlayModePhoto_s0063_2780** it = mLoaded.mpBegin; it != mLoaded.mpEnd; ++it) {
            cPlayModePhoto_s0063_2780* q = *it;
            if (q != photo)
                continue;
            volatile long* counter = FUN_0067dd60_s0063_2780()->Lookup(q->keyC, q->key8, 0) + 2;
            _InterlockedDecrement(counter);
            if (_InterlockedExchangeAdd(counter, 0) < 1)
                _InterlockedExchangeAdd(counter, 1);
            else
                _InterlockedExchangeAdd(counter, 0);
            q->bIsLoaded = 0;
            if (it + 1 < mLoaded.mpEnd)
                memcpy(it, it + 1, (char*)mLoaded.mpEnd - (char*)(it + 1));
            mLoaded.mpEnd -= 1;
            found = true;
            break;
        }
    }
    if (mAsyncHandle == photo && !found) {
        volatile long* counter = FUN_0067dd60_s0063_2780()->Lookup(photo->keyC, photo->key8, 0) + 2;
        _InterlockedDecrement(counter);
        if (_InterlockedExchangeAdd(counter, 0) < 1)
            _InterlockedExchangeAdd(counter, 1);
        else
            _InterlockedExchangeAdd(counter, 0);
        photo->bIsLoaded = 0;
        mAsyncHandle = 0;
    }
    return found;
}

extern "C" void __cdecl FUN_00921880(RBNode* node, void* anchor);   // 0x00921880 RBTreeErase
extern "C" const wchar_t g_13fe63c[] = L"*ClickToEmail*";                               // 0x013fe63c L"*ClickToEmail*"
struct PhotoPtrVec {
    cPlayModePhoto_s0063_2780** mpBegin;
    cPlayModePhoto_s0063_2780** mpEnd;
    cPlayModePhoto_s0063_2780** mpCapacity;
};
struct IImageRef { virtual void AddRef(); virtual void Release(); };

char __stdcall FUN_006312f0_Pod(WStrI name, unsigned* outHex, int* outCode, WStrI* outPath);  // 0x006312f0

// @ 0x00631b30
uint32_t cSPPlayModePhotoBrowser_s0063_2780::PhotoCountChanged()
{
    typedef void* (__thiscall *GetIterFn)(void*, const void*);
    typedef void (__thiscall *QueryRangeFn)(void*, void*, void*);
    SaveArea* area = GetSaveArea(0x11ac196);
    void** saVt = *(void***)area;
    void* iterA = ((GetIterFn)saVt[0x5c / 4])(area, g_13f8f14);

    void* filter[5];
    filter[0] = g_13eb898;
    filter[1] = (void*)0xffffffff;
    filter[2] = (void*)0x11ac196;
    filter[3] = iterA;
    filter[4] = (void*)0xffffffff;
    KeyVec keys = { 0, 0, 0 };
    ((QueryRangeFn)saVt[0x30 / 4])(area, &keys, filter);

    uint32_t count = 0;
    char* it = (char*)keys.mpBegin;
    char* end = (char*)keys.mpEnd;
    while (it != end) {
        const unsigned int* rec = (const unsigned int*)it;
        unsigned int key[3];
        key[0] = rec[0];
        key[1] = rec[1];
        key[2] = rec[2];
        IResourceManager* rm = GetResourceManager();
        WStrI str1;
        str1.initEmpty();
        rm->GetPathForKey(key, (wstring16_s0063_2780*)&str1);

        WStrI localStr;
        localStr.initEmpty();
        uint32_t outA = 0;
        uint32_t outB = 0;
        WStrI name;
        {
            unsigned count = (unsigned)(str1.end - str1.begin);
            unsigned n = count + 1;
            if (n > 1) {
                short* p = (short*)operator new[](n * 2, kEditorAllocName, 0, 0, EASTL_ALLOC_FILE, 0xd1);
                memcpy(p, str1.begin, count * 2);
                p[count] = 0;
                name.begin = p;
                name.end = p + count;
                name.cap = p + n;
            } else {
                name.begin = name.end = gEmpty16;
                name.cap = gEmpty16 + 1;
            }
        }
        if (::FUN_006312f0_Pod(name, &outA, (int*)&outB, &localStr)) {
            const wchar_t* base = area->GetPath();
            WStrI path;
            path.initEmpty();
            OperatorPlus((wstring16_s0063_2780*)&path, base, (wstring16_s0063_2780*)&str1);
            {
                EA::IO::FileStream fs((const char*)0);
                fs.FileStream::SetPath((const wchar_t*)path.begin);
                if (fs.FileStream::Open(1, 6, 1, 0))
                    ++count;
            }
            path.destroy();
        }
        localStr.destroy();
        it = it + 12;
        str1.destroy();
    }

    filter[0] = (void*)&gVt13eb394;
    if (keys.mpBegin && ((int*)keys.mpBegin)[-1])
        FUN_00f47380(keys.mpBegin);
    return count;
}

// @ 0x00631dc0
void __fastcall FUN_00631dc0(void* self)
{  int* s = (int*)self;
  void* end = (void*)s[1];
  void* beg = (void*)s[0];
  CALLEE_memcpy_11e0744(beg, end, (unsigned)((char*)end - (char*)s[1]));
  s[1] += (int)beg - (int)end;
}

// @ 0x00631df0
// 4-dword vector header; the grow helper at 0x5c8480 receives the +0x4 sub-object in ecx and
// the old end plus the value slot on the stack (ret 8).
struct PhotoVec {
  void* mOwner;   // +0x0
  void* mBegin;   // +0x4
  void* mEnd;     // +0x8
  void* mCap;     // +0xc
};

void __fastcall FUN_00631df0(void* self, void* /*edx_unused*/, void* p)
{
  PhotoVec* v = (PhotoVec*)self;
  void* obj = p;
  if (obj != 0) ((TF0)(*(void**)(*(char**)obj + 4)))(obj);
  if (v->mEnd < v->mCap) {
    unsigned int* end = (unsigned int*)v->mEnd;
    v->mEnd = end + 1;
    if (end != 0) {
      *end = (unsigned int)obj;
      if (obj != 0) ((TF0)(*(void**)(*(char**)obj + 4)))(obj);
    }
  } else {
    ((::V_005c8480*)&v->mBegin)->f((IP_005c8480*)(v->mEnd), (*(IP_005c8480 const*)(&obj)));
  }
  if (obj != 0) ((TF0)(*(void**)(*(char**)obj + 8)))(obj);
}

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
struct WStrByValue {                       // the by-value eastl wstring argument: its copy constructor is expanded in the argument slot
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    WStrByValue(const wstring16_s0063_2780& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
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
            mpBegin = sEmptyWStr;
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
// @ 0x00631e50
bool cSPPlayModePhotoBrowser_s0063_2780::GetCreatureNameFromPhotoGUID(uint32_t photo_guid, wstring16_s0063_2780* creatureName)
{
    SaveArea* area = GetSaveArea(0x11ac196);
    uint32_t filterId = area->GetFilterId(g_013f8f14);
    ResourceKeyList playModePhotoKeys;
    PhotoQueryFilter keyFilter(0x11ac196, filterId);
    bool found = false;
    area->ListKeys(&playModePhotoKeys, &keyFilter);
    uint32_t phguid;
    int photoType = -1;
    wstring16_s0063_2780 photo_creaturename;
    ResourceKey* photoKeyIter = playModePhotoKeys.mpBegin;
    ResourceKey* const photoKeyEnd = playModePhotoKeys.mpEnd;
    while (photoKeyIter != photoKeyEnd) {
        ResourceKey photoKey = *photoKeyIter;
        IResourceManager* resources = GetResourceManager();
        wstring16_s0063_2780 fileName;
        resources->GetPathForKey(&photoKey, &fileName);
        if (CheckFilenameFormat(fileName, &phguid, &photoType, &photo_creaturename) && phguid == photo_guid) {
            found = true;
            break;
        }
        ++photoKeyIter;
    }
    if (found)
        WStr_Format(creatureName, g_13f5c04, photo_creaturename);
    else
        WStr_Format(creatureName, g_13f5c04, g_013ec468);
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
        wstring16_s0063_2780 filename;
        wstring16_s0063_2780 fullpath;
        SaveArea* database = GetSaveArea(0x11ac196);
        wstring16_s0063_2780 photo_creaturename;
        cPlayModePhoto_s0063_2780* photo = self->mPhotos.mpBegin[idx].mpObject;
        if (self->GetCreatureNameFromPhotoGUID(photo->photo_guid, &photo_creaturename)) {
            WStr_Format(&fullpath, database->GetPath());
            WStr_Format(&filename, L"CRE_%s-%08x_ful.png", photo_creaturename.mpBegin, self->mPhotos.mpBegin[idx].mpObject->photo_guid);
            fullpath.append(filename.mpBegin, filename.mpEnd);
            EA::IO::File::Remove(fullpath.mpBegin);
            WStr_Format(&fullpath, database->GetPath());
            WStr_Format(&filename, L"CRE_%s-%08x_sml.jpg", photo_creaturename.mpBegin, self->mPhotos.mpBegin[idx].mpObject->photo_guid);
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
void SP::cSPPlayModePhotoBrowser::MovePhoto(unsigned int index)
{
    cSPPlayModePhotoBrowser_s0063_2780* self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    if (index >= self->mPhotos.size())
        return;
    AutoRef_s0063_2780<cPlayModePhoto_s0063_2780>* slot = self->mPhotos.mpBegin + index;
    cPlayModePhoto_s0063_2780* photo = slot->mpObject;
    if (photo->writeJob.mpObject) {
        photo->writeJob.mpObject->Cancel(0);
        slot->mpObject->writeJob.Reset();
    }
    wstring16_s0063_2780 backup;
    wstring16_s0063_2780 dst;
    wstring16_s0063_2780 name;
    wstring16_s0063_2780 cur;
    wstring16_s0063_2780 dir;
    SaveArea* area = GetSaveArea(0x11ac196);
    WStr_Format(&backup, area->GetPath());
    FUN_00429580(&backup, 0, g_013fe62c, g_013fe62c + CharStrlen(g_013fe62c));
    FUN_00932960(backup.mpBegin);
    if (self->GetCreatureNameFromPhotoGUID(photo->photo_guid, &dir)) {
        WStr_Format(&dst, area->GetPath());
        WStr_Format(&name, L"CRE_%s-%08x_ful.png", dir.mpBegin, photo->photo_guid);
        FUN_00429580(&dst, 0, name.mpBegin, name.mpEnd);
        FUN_00423650(&cur, 0, backup.mpBegin, backup.mpEnd);
        FUN_00429580(&cur, 0, name.mpBegin, name.mpEnd);
        EA::IO::File::Move(dst.mpBegin, cur.mpBegin, true);
        WStr_Format(&dst, area->GetPath());
        WStr_Format(&name, L"CRE_%s-%08x_sml.jpg", dir.mpBegin, photo->photo_guid);
        FUN_00429580(&dst, 0, name.mpBegin, name.mpEnd);
        FUN_00423650(&cur, 0, backup.mpBegin, backup.mpEnd);
        FUN_00429580(&cur, 0, name.mpBegin, name.mpEnd);
        EA::IO::File::Move(dst.mpBegin, cur.mpBegin, true);
    }
    self->ClearPhotoRef(slot->mpObject);
    cPlayModePhoto_s0063_2780* old = slot->mpObject;
    if (old) {
        slot->mpObject = 0;
        old->Release();
    }
    if (slot + 1 < self->mPhotos.mpEnd)
        FUN_0062ffd0(slot + 1, self->mPhotos.mpEnd, slot);
    self->mPhotos.mpEnd -= 1;
    cPlayModePhoto_s0063_2780* last = self->mPhotos.mpEnd->mpObject;
    if (last)
        last->Release();
    uint32_t count = self->mPhotos.size();
    if (count <= self->mCurrentSelectedPhotoIndex)
        self->mCurrentSelectedPhotoIndex = count - 1;
    if (self->mCurrentSelectedPhotoIndex < self->mCurrentFirstPhotoIndex)
        self->mCurrentFirstPhotoIndex -= 5;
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
bool cSPPlayModePhotoBrowser_s0063_2780::CheckGuidAndType(wstring16_s0063_2780 a, uint32_t u, int kind, wstring16_s0063_2780 b)
{    wstring16_s0063_2780 path((wstring16_s0063_2780::NoInit()));
    OperatorPlus(&path, GetSaveArea(0x11ac196)->GetPath(), &a);
    bool ok = false;
    FileStream* mem = (FileStream*)operator new(0x22c, "Editor", 0, 0, 0, 0);
    if (mem) {
        IFileStream* fs = (IFileStream*)new (mem) EA::IO::FileStream((const char*)0);
        if (fs) {
            fs->AddRef();
            fs->SetPath(path.mpBegin);
            bool opened = fs->Open(1, 6, 1, 0);
            HeaderInfo* hdr = (HeaderInfo*)GetHeaderInfo(fs, kind);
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
        FUN_00631df0(p);
}

// @ 0x006329b0
bool cSPPlayModePhotoBrowser_s0063_2780::CopyPixelsToRaster(int idx, uint32_t a, uint32_t b)
{
    PixView* v = (PixView*)((char*)this + idx * 0x24);
    if (v->e.width == 0 || v->e.height == 0)
        return false;
    ImageRes* res = (ImageRes*)FUN_0067dd60_s0063_2780()->Acquire((void*)a, (void*)b, v->e.width, v->e.height, 1, 8, 0x15, 8);
    if (!res)
        return false;
    if (!(res->flags & 1))
        FUN_0067dd60_s0063_2780()->Commit(res);
    Surface* s = res->surface;
    if (s) {
        struct LockInfo {
            void* data;
            int a, b, c, d, e, f;
        } pixels;
        if (s->Lock(2, 0, (void**)&pixels)) {
            memcpy(pixels.data, v->e.mpBegin, v->e.bytes);
            s->Unlock((void**)&pixels);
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
        volatile long* counter = FUN_0067dd60_s0063_2780()->Lookup(h->b, h->a, 0) + 2;
        _InterlockedDecrement(counter);
        if (_InterlockedExchangeAdd(counter, 0) < 1)
            _InterlockedExchangeAdd(counter, 1);
        else
            _InterlockedExchangeAdd(counter, 0);
        p->bIsLoaded = 0;
    }
    mLoaded.erase(mLoaded.mpBegin, mLoaded.mpEnd);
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
    wstring16_s0063_2780 fileName;
    cPlayModePhoto_s0063_2780* p;
    if (mCurrentSelectedPhotoIndex < mPhotos.size())
        p = mPhotos.mpBegin[mCurrentSelectedPhotoIndex].mpObject;
    else
        p = 0;
    if (!p)
        return false;
    wstring16_s0063_2780 dirName;
    GetCreatureNameFromPhotoGUID(p->photo_guid, &dirName);
    WStr_Format(&fileName, L"CRE_%s-%08x_sml.jpg", dirName.mpBegin, p->photo_guid);
    GetSaveArea(0x11ac196)->WriteFile(fileName.mpBegin, data);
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
            wstring16_s0063_2780 dirName;
            GetCreatureNameFromPhotoGUID(ph->photo_guid, &dirName);
            wstring16_s0063_2780 fileName;
            WStr_Format(&fileName, L"CRE_%s-%08x_sml.jpg", dirName.mpBegin, ph->photo_guid);
            uint32_t outA;
            uint32_t outB;
            uint32_t outC;
            wstring16_s0063_2780 tmp;
            bool ok = FUN_006312f0(&outA, &outB, &outC, tmp);
            GetSaveArea(0x11ac196);
            if (ok) {
                if (CheckGuidAndType(tmp, outB, outC, fileName))
                    ok = true;
                else
                    ok = false;
            } else {
                ok = false;
            }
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
bool cSPPlayModePhotoBrowser_s0063_2780::LoadPhotoByKey(const ResourceKey* key)
{
    wstring16_s0063_2780 s1;
    uint32_t outA = 0;
    uint32_t outB = (uint32_t)-1;
    wstring16_s0063_2780 s2;
    GetResourceManager()->GetPathForKey(key, &s2);
    wstring16_s0063_2780 s3(s2);
    bool ok = FUN_006312f0(&outA, &outB, &s1, s3);
    GetSaveArea(0x11ac196);
    if (ok) {
        if (CheckGuidAndType(s2, outA, outB, s1)) {
            if (MarkPhotoTypeForGuid(outA, outB, *key))
                ok = true;
            else
                ok = false;
        } else {
            ok = false;
        }
    }
    return ok;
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

// @ 0x00633560
struct PhotoSavedInfo {                   // the object the message points at (arg + 8)
    char pad0[0xc];
    ResourceKey key;                      // +0x0c the photo's resource key
    uint32_t guid;                        // +0x18
    uint32_t index;                       // +0x1c the pixel-buffer slot
    uint32_t id20;                        // +0x20
    uint8_t flag;                         // +0x24
    char pad25[3];
    uint32_t target;                      // +0x28 who is told
    uint32_t id2c;                        // +0x2c
};
struct PhotoSavedArg {
    char pad0[8];
    PhotoSavedInfo* mpInfo;               // +0x08
};
struct PhotoSavedMsg {                    // 0x38 bytes
    const void* vptr;
    long mRefCount;
    uint32_t f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
};
bool cSPPlayModePhotoBrowser_s0063_2780::FUN_00633560(PhotoSavedArg* arg)
{
    PhotoSavedInfo* info = arg->mpInfo;
    ResourceKey key = info->key;
    uint32_t guid = info->guid;
    uint32_t index = info->index;
    uint32_t id20 = info->id20;
    uint8_t flag = info->flag;
    IResourceManager* resources = GetResourceManager();
    SaveArea* area = GetSaveArea(0x11ac196);
    wstring16_s0063_2780 path;
    resources->GetPathForKey(&key, &path);
    wstring16_s0063_2780 full((wstring16_s0063_2780::NoInit()));
    OperatorPlus(&full, area->GetPath(), &path);
    FileStream* mem = (FileStream*)operator new[](0x22c, kEditorAllocName, 0, 0, 0, 0);
    IFileStream* fs = 0;
    if (mem) {
        fs = (IFileStream*)new (mem) EA::IO::FileStream((const char*)0);
        if (fs)
            fs->AddRef();
    }
    fs->SetPath(full.mpBegin);
    if (fs->Open(1, 6, 1, 0))
        CapturePixels(fs, index, guid);
    IMessageServer* server = (IMessageServer*)SP::MessageServer();
    if (server && info->target) {
        PhotoSavedMsg* msg = (PhotoSavedMsg*)operator new[](0x38, kEditorAllocName, 0, 0, 0, 0);
        if (msg) {
            msg->f28 = 0;
            msg->vptr = &gVtbl_13eb90c;
            _InterlockedExchange(&msg->mRefCount, 0);
            msg->f30 = 0;
            msg->vptr = &vtbl_013fe50c;
            _ReadWriteBarrier();
            ((TF0)VTw(msg)[1])(msg);
        }
        msg->f08 = index;
        msg->f10 = (flag != 0);
        msg->f18 = id20;
        msg->f20 = info->id2c;
        server->PostMessage((void*)info->target, msg, 0, 0);
        ((TF0)VTw(msg)[2])(msg);
    }
    fs->Release();
    return true;
}

static __forceinline bool PopBit(uint32_t& v) { bool r = (v & 1) != 0; v >>= 1; return r; }
// @ 0x00633760
uint32_t cSPPlayModePhotoBrowser_s0063_2780::FindValidPhotos()
{
    SaveArea* area = GetSaveArea(0x11ac196);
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
        LoadPhotoByKey(&key);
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
            FUN_00921880((RBNode*)za2, anchor);
            FUN_00f47380((RBNode*)za3);
            node = next;
        }
    }
    uint32_t count = mPhotoTypeMap.mnSize;
    filter[0] = (void*)&gVt13eb394;
    if (keys.v.mpBegin && ((int*)keys.v.mpBegin)[-1])
        FUN_00f47380(keys.v.mpBegin);
    return count;
}

// @ 0x006338a0
void cSPPlayModePhotoBrowser_s0063_2780::ResetPhotoCounts()
{
    FindValidPhotos();
    cSPPlayModePhotoBrowser_s0063_2780* volatile owner = this;
    RBNode* anchor = (RBNode*)&mPhotoTypeMap.mAnchor;
    uint32_t count = 0;
    for (RBNode* node = mPhotoTypeMap.mAnchor.mpNodeLeft; node != anchor; node = RBTreeIncrement(node)) {
        if (count >= 0x63)
            return;
        cPlayModePhoto_s0063_2780* p;
        void* mem = operator new[](0x3c, "Editor", 0, 0, 0, 0);
        if (mem)
            p = new (mem) cPlayModePhoto_s0063_2780();
        else
            p = 0;
        p->photo_guid = node->key;
        p->raster10 = node->value.key[0];
        p->raster14 = node->value.key[1];
        p->raster18 = node->value.key[2];
        p->bIsSelected = 0;
        p->writeJob.Reset();
        p->loadJob.Reset();
        p->bIsLoaded = 0;
        p->AddRef();
        cSPPlayModePhotoBrowser_s0063_2780* o = owner;
        cPlayModePhoto_s0063_2780** end = (cPlayModePhoto_s0063_2780**)o->mPhotos.mpEnd;
        PhotoPtrVec* v = (PhotoPtrVec*)&o->mPhotos;
        if (end < v->mpCapacity) {
            v->mpEnd = end + 1;
            if (end) {
                *end = p;
                p->AddRef();
            }
        } else {
            ((::V_005c8480*)v)->f((IP_005c8480*)(end), (*(IP_005c8480 const*)(&p)));
        }
        if (p)
            p->Release();
        ++count;
    }
}

// @ 0x006339e0
void SP::cSPPlayModePhotoBrowser::Init(SP::cSPPlayModeUI* ui)
{
    cSPPlayModePhotoBrowser_s0063_2780* self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    mUI = ui;
    mCurrentSelectedPhotoIndex = 0xffffffff;
    self->mLoadJobCount = 0;
    FUN_006338a0(this);
    float tooltipPos[2];
    tooltipPos[0] = gTooltipX_01486110;
    tooltipPos[1] = gTooltipY_013f6ad8;
    AutoRef_s0063_2780<IRefCount>* slot = self->mTooltip;
    for (int i = 0; i < 5; ++i) {
        void* mem = AllocAligned(0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
        IRefCount* tip = 0;
        if (mem)
            tip = (IRefCount*)FUN_00835e30(mem, 0, L"Tooltips", 0x3754e6c, L"***PLACEHOLDER***", tooltipPos, 0, &vtbl_013fe4c4, 0);
        IRefCount* old = slot->mpObject;
        if (tip != old) {
            if (tip)
                tip->AddRef();
            slot->mpObject = tip;
            if (old)
                old->Release();
        }
        ((uint32_t*)slot)[7] = 0;   // retail walks one pointer (+0x1c)
        ++slot;
    }
    self->mDeactivateCount = 0;
}

struct JobHandler_00633ac0 {
    virtual void AddRef();
    virtual void Release();
};
struct JobCounted_00633ac0 {
    virtual void Slot00();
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
    wstring16_s0063_2780 directory;
    if (photoKey.mnInstance == 0 && photoKey.mnGroup == 0 && photoKey.mnType == 0) {
        self->GetCreatureNameFromPhotoGUID(guid, &directory);
        wstring16_s0063_2780 file;
        WStr_Format(&file, L"CRE_%s-%08x_sml.jpg", directory.mpBegin, guid);
        GetSaveArea(0x11ac196)->WriteFile(file.mpBegin, &photoKey);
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
    SetCallback_00633ac0(task.mpObject, &FUN_00633890, this);
    task->mThreadAffinity = 4;
    task->SetResult(job.mpObject);
    task->Resume();
    ((JobRef_00633ac0<cJob>&)self->FindPhotoByGuid(guid)->loadJob) = task;
    ++self->mLoadJobCount;
}

// @ 0x00634140
bool SP::cSPPlayModePhotoBrowser::HandleMessage(unsigned int messageID, void* pMessage)
{
    cSPPlayModePhotoBrowser_s0063_2780* self = (cSPPlayModePhotoBrowser_s0063_2780*)this;
    if (messageID > 0x4755bcf) {
        if (messageID != 0x476e786)
            return false;
    } else {
        if (messageID == 0x4755bcf || messageID == 0x41a218d) {
            ++self->mPhotoCount;
            return false;
        }
        if (messageID != 0x4235e47)
            return false;
        uint32_t slot = self->mPixelBufCount;
        --self->mLoadJobCount;
        self->mPixelBufCount = slot + 1;
        uint32_t guid = self->mPix[slot].extra;
        if (self->CopyPixelsToRaster((int)slot, guid, kCSAPhotoGroup)) {
            self->AddPhoto(guid, 0x417b3bc);
            UpdatePhotoCountText();
            ShowImageThumbnail();
        }
        if (self->mLoadJobCount == 0) {
            mUI->SetUIGroupVisible(0x410cf00, true);
            mUI->SetUIGroupVisible(0x41a30c0, true);
            mUI->SetEnabled(0x3a8ede4, true);
        }
        return true;
    }
    ThumbnailLoadedMsg* msg = (ThumbnailLoadedMsg*)pMessage;
    if (self->mDeactivateCount != msg->deactivateCount)
        return true;
    --self->mLoadJobCount;
    bool isViewer = (msg->isViewer != 0);
    uint32_t slot = msg->slotIndex;
    void* window = msg->window;
    uint32_t guid = self->mPix[slot].extra;
    if (!isViewer && self->mLoadedCount[slot] != guid)
        return true;
    bool alreadyLoaded = false;
    cPlayModePhoto_s0063_2780* photo = self->FindPhotoByGuid(guid);
    if (photo)
        alreadyLoaded = (photo->bIsLoaded != 0);
    bool ready = true;
    if (!alreadyLoaded && !self->CopyPixelsToRaster((int)slot, guid, kCSAPhotoGroup))
        ready = false;
    if (ready) {
        self->AddPhoto(guid, 0x417b3bc);
        UpdatePhotoCountText();
        volatile long* raster = FUN_0067dd60_s0063_2780()->Lookup(guid, kCSAPhotoGroup, 0);
        FUN_0067dd60_s0063_2780()->AddRasterRef((void*)raster);
        RefObj* image = (RefObj*)::cSPPlayModePhotoBrowser::GetImageFromRaster((void*)raster);
        if (image)
            image->s0();
        FUN_008068d0(window, (int)image, 0);
        if (!alreadyLoaded) {
            _InterlockedExchangeAdd(raster + 2, 1);
            if (isViewer)
                self->mAsyncHandle = self->FindPhotoByGuid(guid);
            else
                self->PushLoaded(guid);
        }
        if (image)
            image->s1();
    }
    if (self->mLoadJobCount == 0) {
        mUI->SetUIGroupVisible(0x410cf00, true);
        mUI->SetUIGroupVisible(0x41a30c0, true);
        mUI->SetEnabled(0x3a8ede4, true);
    }
    return true;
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
            ((::cSPPlayModeUI_s0063_4490_b*)mUI)->ShowToolTip(slotIds.Get(i), 0x583897c, (unsigned int)(g_13fe63c), (cSPUITooltipWinProc_s0063_4490_b*)(mTooltip[i].mpObject), 0);
            if (p->bIsLoaded) {
                void* raster = (void*)FUN_0067dd60_s0063_2780()->Lookup(p->keyC, kCSAPhotoGroup, 0);
                FUN_0067dd60_s0063_2780()->AddRasterRef(raster);
                img.Assign((IImageRef*)((void* (__thiscall*)(void*, void*))GetImageFromRaster)(this, raster));
                FUN_008068d0(win, (int)img.mpObject, 0);
            } else {
                mLoadedCount[i] = p->photo_guid;
                ShowThumbnailAsync((const ResourceKey*)&p->raster10, p->photo_guid, (int)i, win, 0);
            }
        } else {
            mLoadedCount[i] = 0;
            FUN_008068d0(win, 0, 0);
            ((cSPPlayModeUI_s0063_4490*)mUI)->RemoveTooltip(slotIds.Get(i), mTooltip[i].mpObject);
        }
    }
}

// ---- helpers for the ported viewer/refresh functions (0x00633ea0 .. 0x006343f0) ----
extern "C" char __cdecl FUN_00807bb0(void* win, void* p, int a);   // 0x00807bb0 SPUIHelpers::SetWindowImage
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
void PhotoBrowser::FUN_00633ea0()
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
            void* ras = (void*)FUN_0067dd60_s0063_2780()->Lookup(ph->keyC, ph->key8, 0);
            FUN_0067dd60_s0063_2780()->AddRasterRef(ras);
            img.Assign(((void* (__thiscall*)(void*, void*))GetImageFromRaster)(b, ras));
            FUN_008068d0(win, (int)img.mpObject, -1);
        } else {
            b->ShowThumbnailAsync((const ResourceKey*)&ph->raster10, ph->photo_guid, 5, win, 1);
        }
    } else {
        uint32_t zeros[3] = { 0, 0, 0 };
        FUN_00807bb0(win, zeros, 0);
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
    ((PhotoBrowser*)s)->FUN_00633ea0();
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
    FUN_006338a0(s);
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
        FUN_00630f20(this);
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
    if (mCurrentSelectedPhotoIndex >= Size()) {
        mCurrentSelectedPhotoIndex = Size() - 1;
        FUN_00633ea0();
        UpdatePhotoCountText();
    } else {
        ((cSPPlayModePhotoBrowser*)this)->ReleaseAsyncHandle();
        FUN_00633ea0();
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
    FUN_00633ea0();
    UpdatePhotoCountText();
}
