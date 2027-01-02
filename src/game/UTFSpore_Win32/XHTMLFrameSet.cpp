// src/game/UTFSpore_Win32/XHTMLFrameSet.cpp
// Object file: UTFSpore_Win32/XHTMLFrameSet.obj.
// EA::UTFWinExtras::cXHTMLFrameSet, retail layout (sizeof 0x64): the IWinProc / ISerializable vtable
// pointers and reference count at +0x00..+0x0b, then the frame map, the job deque and four cursor IDs.

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/UTFWin/Message.h"
#include "EA/XHTML/DOM/Document.h"
#include <intrin.h>
#include <new>
#include "SP/EditorBaseHelpers.h"
#include "SP/EastlStandIns.h"
namespace EA { namespace UTFWin { void* GetDefaultAllocator(); } }
extern "C" char vtbl_cEditorResource[];
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(wchar_t const*);  // 0x00599bb0
};
void operator delete[](void*);  // 0x00f47380
struct WinXHTMLRetail {  // defined in UTFSpore_Win32/winxhtml.cpp
    void SetDefaultCursor(int);  // 0x00992e60
    void SetLinkCursor(int);  // 0x00992ea0
    void ClearDocument();  // 0x00993390
};
extern "C" char* FUN_0099efa0(char*, char*, char*) throw(...);  // 0x0099efa0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

using EA::UTFWinExtras::cXHTMLFrameSet;
typedef cXHTMLFrameSet::JobEntry        JobEntry;
typedef cXHTMLFrameSet::FrameMapEntry   FrameMapEntry;
typedef cXHTMLFrameSet::RawJobEntry     RawJobEntry;
typedef cXHTMLFrameSet::JobDequeIter    JobDequeIter;
typedef cXHTMLFrameSet::JobDeque        JobDeque;
typedef cXHTMLFrameSet::FrameMapVector  FrameMapVector;
typedef cXHTMLFrameSet::ResourceJobInfo ResourceJobInfo;
typedef cXHTMLFrameSet::FrameFactoryFn  FrameFactoryFn;

inline JobEntry::JobEntry(EA::UTFWinExtras::WinXHTML* target, bool wasReload)
    : mpTarget(target), mbWasReload(wasReload) {}

static const EA::COM::InterfaceId kIID_Document     = (EA::COM::InterfaceId)0x02b29464;
static const EA::COM::InterfaceId kIID_WinXHTML     = (EA::COM::InterfaceId)0x04d044f3;
static const EA::COM::InterfaceId kIID_FrameWinProc = (EA::COM::InterfaceId)0xcf3df10b;
static const EA::COM::InterfaceId kIID_IWindow      = (EA::COM::InterfaceId)0xeeee8218;

// Retail vtable symbols referenced by destructor/deleting destructor
extern "C" char g_13ec458[];                  // 0x013ec458 shared serializable base vtable
extern "C" char g_vftableFrameSetSer[];       // 0x014467ac
extern "C" char g_vftableFrameSet[];          // 0x014467bc
extern "C" int g_listNodeOffset = -4;             // 0x01440aec

struct FrameMessage {
    EA::UTFWin::IWindow* mSrc;
    EA::UTFWin::IWindow* mDst;
    uint32_t             mType;        // +0x08
    uint32_t             mSource;      // +0x0c
    int                  mArg1;        // +0x10
    int                  mArg2;        // +0x14
    int                  mValue;       // +0x18

    FrameMessage(uint32_t id, uint32_t source, int value)
    {
        mType = id;
        mSource = source;
        mValue = value;
    }
};

// EA::XHTML::Resource::IResourceProvider vtable slots used by cXHTMLFrameSet
struct IResourceProvider {
    virtual void Slot00();
    virtual void RequestResource(JobEntry* outJob, const wchar_t* uri,
                                 void (*callback)(void), cXHTMLFrameSet* context,
                                 int priority, bool reload);              // slot 1 (+0x04)
    virtual void CancelRequest(uint32_t jobId);                          // slot 2 (+0x08)
};

// EA::UTFWin::IWindow vtable slots (EA/UTFWin/IWindow.h only declares the IUnknown32 base)
struct WindowOps : public EA::COM::IUnknown32 {
    virtual WindowOps*               GetParent();                        // slot 4  (+0x10)
    virtual void*                    GetManager();                       // slot 5  (+0x14)
    virtual uint32_t                 GetInstanceId();                    // slot 6  (+0x18)
    virtual uint32_t                 GetId();                            // slot 7  (+0x1c)
    virtual uint32_t                 GetCommandId();                     // slot 8  (+0x20)
    virtual uint32_t                 GetCursor();                        // slot 9  (+0x24)
    virtual uint32_t                 GetFlags();                         // slot 10 (+0x28)
    virtual int                      GetState();                         // slot 11 (+0x2c)
    virtual uint32_t                 GetShadeColor();                    // slot 12 (+0x30)
    virtual const EA::RectT<float>&  GetArea();                          // slot 13 (+0x34)
    virtual const EA::RectT<float>&  GetPhysicalArea();                  // slot 14 (+0x38)
    virtual const wchar_t*           GetText();                          // slot 15 (+0x3c)
    virtual uint32_t                 GetTextStyle();                     // slot 16 (+0x40)
    virtual const wchar_t*           GetComment();                       // slot 17 (+0x44)
    virtual void*                    GetRenderer();                      // slot 18 (+0x48)
    virtual void*                    GetShader();                        // slot 19 (+0x4c)
    virtual void                     SetId(uint32_t id);                 // slot 20 (+0x50)
    virtual void                     SetCommandId(uint32_t id);          // slot 21 (+0x54)
    virtual void                     SetState(int state);                // slot 22 (+0x58)
    virtual void                     SetShadeColor(uint32_t color);      // slot 23 (+0x5c)
    virtual void                     SetArea(const EA::RectT<float>& r); // slot 24 (+0x60)
    virtual void                     SetPosition(float x, float y);      // slot 25 (+0x64)
    virtual void                     SetSize(float w, float h);          // slot 26 (+0x68)
    virtual void                     SetPhysicalArea(const EA::RectT<float>& r); // slot 27 (+0x6c)
    virtual void                     SetPhysicalPosition(float x, float y);      // slot 28 (+0x70)
    virtual void                     SetPhysicalSize(float w, float h);          // slot 29 (+0x74)
    virtual void                     SetCursor(uint32_t cursor);         // slot 30 (+0x78)
    virtual void                     SetFlag(uint32_t mask, bool value); // slot 31 (+0x7c)
    virtual void                     SetText(const wchar_t* text);       // slot 32 (+0x80)
    virtual void                     SetTextStyle(uint32_t style);       // slot 33 (+0x84)
    virtual void                     SetRenderer(void* r);               // slot 34 (+0x88)
    virtual void                     SetShader(void* s);                 // slot 35 (+0x8c)
    virtual void                     Invalidate();                       // slot 36 (+0x90)
    virtual void                     InvalidateLayout();                 // slot 37 (+0x94)
    virtual void                     InvalidateTransform();              // slot 38 (+0x98)
    virtual void                     BeginFading();                      // slot 39 (+0x9c)
    virtual void                     EndFading();                        // slot 40 (+0xa0)
    virtual uint32_t                 GetFillColor();                     // slot 41 (+0xa4)
    virtual void*                    GetFill();                          // slot 42 (+0xa8)
    virtual void                     SetFillColor(uint32_t color);       // slot 43 (+0xac)
    virtual void                     SetFill(void* drawable);            // slot 44 (+0xb0)
    virtual void*                    GetUserData(uint32_t key);          // slot 45 (+0xb4)
    virtual void                     SetUserData(uint32_t key, void* v); // slot 46 (+0xb8)
    virtual void                     Slot47();                           // slot 47 (+0xbc)
    virtual void                     Slot48();                           // slot 48 (+0xc0)
    virtual void                     Slot49();                           // slot 49 (+0xc4)
    virtual void                     Slot50();                           // slot 50 (+0xc8)
    virtual int*                     ChildBegin(int* out);               // slot 51 (+0xcc)
    virtual int*                     ChildEnd(int* out);                 // slot 52 (+0xd0)
    virtual void                     ChildLocate();                      // slot 53 (+0xd4)
    virtual bool                     ChildAdd(WindowOps* w);                // slot 54 (+0xd8)
    virtual void                     ChildRemove(WindowOps* w);             // slot 55 (+0xdc)
    virtual void                     ChildDelete(WindowOps* w);             // slot 56 (+0xe0)
    virtual void                     ChildDeleteAll();                   // slot 57 (+0xe4)
    virtual void                     ChildToFront(EA::UTFWin::IWindow* w);// slot 58 (+0xe8)
    virtual void                     ChildToBack(EA::UTFWin::IWindow* w);// slot 59 (+0xec)
    virtual EA::UTFWin::IWindow*     GetChild(uint32_t id, bool rec);    // slot 60 (+0xf0)
    virtual void*                    GetChildAs(uint32_t id, uint32_t iid, bool rec); // slot 61 (+0xf4)
    virtual bool                     IsChild(EA::UTFWin::IWindow* w);    // slot 62 (+0xf8)
    virtual bool                     HasFocus(int i) const;              // slot 63 (+0xfc)
    virtual bool                     HasCapture(int i) const;            // slot 64 (+0x100)
    virtual void                     AddProc(EA::UTFWin::IWinProc* p);   // slot 65 (+0x104)
    virtual void                     RemoveProc(EA::UTFWin::IWinProc* p);// slot 66 (+0x108)
    virtual EA::COM::IUnknown32*     NextProc(EA::COM::IUnknown32* p);   // slot 67 (+0x10c)
    virtual bool                     Resend(const EA::UTFWin::Message& m);// slot 68 (+0x110)
    virtual void                     Notify(FrameMessage* m);            // slot 69 (+0x114)
};

// Retail WinXHTML methods absent from dev WinXHTML.h and its IWindow subobject at +4
// (needed because EA/UTFWin/IWindow.h omits the 67 IWindow slots, so Window.h places them on slot 0)
struct WinXHTMLControl {
    void*     mSerializableVtbl;
    WindowOps mWindow;
};

static inline WindowOps* WinToIWindow(EA::UTFWinExtras::WinXHTML* w)
{
    return &((WinXHTMLControl*)w)->mWindow;
}

// Retail EA::XHTML::DOM::Form methods (no Form.h header under src/game/include)
struct FixedWString96 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocName;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[96];
};

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAlloc;

};

struct Element { void GatherValues(void* a, void* b); };  // defined in UTFSpore_Win32/Form.cpp
struct FormOps {
    bool GetFormActionURI(FixedWString96* outAction);                    // 0x008e4b10
    __forceinline void GatherFormData(void (*callback)(const wchar_t*, const wchar_t*, void*), WString* outQuery) {
        ((Element*)this)->GatherValues((void*)callback, outQuery);      // 0x008e4f00
    }
};

extern "C" IResourceProvider* GetResourceProvider(void) throw(...);                                                     // 0x008fe480
extern "C" void               FUN_00997720(void) throw(...);                                                // 0x00997720
extern "C" FrameMapEntry* __cdecl LowerBoundId(FrameMapEntry* begin, FrameMapEntry* end, uint32_t* key, uint8_t compare) throw(...); // 0x00d01260
// Defined in UTFSpore_Win32/EAMessage.cpp as MessageDeque::grow (0x00883de0).
struct MessageDeque {
    void __thiscall grow(unsigned int n, int side);  // 0x00883de0
};

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define EASTL_NEW(n) operator new[]((n), "EASTL", 0, 0, EASTL_ALLOC_FILE, 0xd1)

template <class T> inline const T& eastl_max(const T& a, const T& b) { return a > b ? a : b; }

// the window stack of Attach: eastl::vector<WindowOps*> (begin, end, capacity, 8-byte allocator slot)
struct WindowPtrStack : eastl::VectorBase<WindowOps*> {
    WindowPtrStack() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }

    // noalias: cl keeps mpEnd in a register across the traversal's virtual calls, as retail does
    __declspec(noalias) void __thiscall DoInsertValue(WindowOps** pos, WindowOps** value); // 0x00630b30
    void push_back(WindowOps* const& value)
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) WindowOps*(value);
        } else {
            DoInsertValue(mpEnd, const_cast<WindowOps**>(&value));
        }
    }
    bool empty() const { return mpBegin == mpEnd; }
    WindowOps*& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
};

// The entries with one id: eastl::vector_map's equal_range and find, inlined in retail.
struct FrameRange {
    FrameMapEntry* first;
    FrameMapEntry* second;
    FrameRange(FrameMapEntry* a, FrameMapEntry* b) : first(a), second(b) {}
};
static __forceinline FrameRange FindFrameRange(FrameMapVector& map, FrameMapEntry* end, uint32_t hash)
{
    uint32_t key = hash;
    FrameMapEntry* const lower = LowerBoundId(map.mpBegin, end, &key, map.mCompare);
    if (lower == end || hash < lower->key)
        return FrameRange(lower, lower);
    FrameMapEntry* upper = lower;
    return FrameRange(lower, ++upper);
}
inline cXHTMLFrameSet::FrameMapEntry* cXHTMLFrameSet::FindFrame(uint32_t hash, FrameMapEntry* end)
{
    const FrameRange range = FindFrameRange(mFrameMap, end, hash);
    return range.first != range.second ? range.first : end;
}

// The job queue iterator's operator++ (eastl::deque, 16 entries to a block).
static __forceinline void NextJob(JobDequeIter& it)
{
    if (++it.mpCurrent == it.mpEnd) {
        it.mpBegin = *++it.mpCurrentArrayPtr;
        it.mpEnd = it.mpBegin + 16;
        it.mpCurrent = it.mpBegin;
    }
}

// @ 0x00996280
void __thiscall cXHTMLFrameSet::SetCursors(uint32_t normalDef, uint32_t normalLink, uint32_t loadDef, uint32_t loadLink)
{
    mNormalDefaultCursor = normalDef;
    mNormalLinkCursor = normalLink;
    mLoadingDefaultCursor = loadDef;
    mLoadingLinkCursor = loadLink;
}

// @ 0x009962a0
JobDequeIter __cdecl CopyJobEntries(JobDequeIter first, JobDequeIter last, JobDequeIter result)
{
    while (first.mpCurrent != last.mpCurrent) {
        *result.mpCurrent = *first.mpCurrent;
        result.mpCurrent++;
        if (result.mpCurrent == result.mpEnd) {
            result.mpCurrentArrayPtr++;
            result.mpBegin = *result.mpCurrentArrayPtr;
            result.mpEnd = result.mpBegin + 16;
            result.mpCurrent = result.mpBegin;
        }
        first.mpCurrent++;
        if (first.mpCurrent == first.mpEnd) {
            first.mpCurrentArrayPtr++;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + 16;
            first.mpCurrent = first.mpBegin;
        }
    }
    return result;
}

static inline JobDequeIter& JobIterDec_996360(JobDequeIter& it)
{
    if (it.mpCurrent == it.mpBegin) {
        it.mpCurrentArrayPtr--;
        it.mpBegin = *it.mpCurrentArrayPtr;
        it.mpEnd = it.mpBegin + 16;
        it.mpCurrent = it.mpEnd;
    }
    --it.mpCurrent;
    return it;
}
// @ 0x00996360
JobDequeIter __cdecl CopyBackwardJobEntries(JobDequeIter first, JobDequeIter last, JobDequeIter result)
{
    while (last.mpCurrent != first.mpCurrent) {
        const RawJobEntry* src = (const RawJobEntry*)JobIterDec_996360(last).mpCurrent;
        JobDequeIter& d = JobIterDec_996360(result);
        ((RawJobEntry*)d.mpCurrent)->w0 = src->w0;
        ((RawJobEntry*)d.mpCurrent)->w1 = src->w1;
        ((RawJobEntry*)d.mpCurrent)->w2 = src->w2;
    }
    return result;
}

// @ 0x00996410
bool __thiscall cXHTMLFrameSet::DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message* msg)
{
    if (msg->mType == EA::UTFWinExtras::WinXHTML::kBrowserMsgDocumentComplete && window != 0) {
        WinXHTMLControl* ctrl = (WinXHTMLControl*)window->AsInterface(kIID_WinXHTML);
        if (ctrl != 0) {
            ((WinXHTMLRetail*)ctrl)->SetDefaultCursor(mNormalDefaultCursor);
            ((WinXHTMLRetail*)ctrl)->SetLinkCursor(mNormalLinkCursor);
        }
    }
    return false;
}

// @ 0x009964c0
JobDequeIter& __thiscall JobDequeIter::operator+=(int n)
{
    int idx = (int)(mpCurrent - mpBegin);
    unsigned u = (unsigned)(idx + n);
    if (u < 0x10) {
        mpCurrent += n;
        return *this;
    }
    int blk = (int)(u + 0x1000000) / 16 - 0x100000;
    JobEntry** newPtr = mpCurrentArrayPtr + blk;
    mpCurrentArrayPtr = newPtr;
    mpBegin = *newPtr;
    mpEnd = mpBegin + 16;
    mpCurrent = mpBegin + (int)(u + (unsigned)(blk * -16));
    return *this;
}

// @ 0x009966b0
void __thiscall JobDeque::DoInit(uint32_t n)
{
    uint32_t nCount = (n >> 4) + 1;
    mnPtrArraySize = eastl_max(nCount + 2, (uint32_t)8);
    uint32_t bytes = mnPtrArraySize * sizeof(JobEntry*);
    JobEntry** pool = (JobEntry**)EASTL_NEW(bytes);
    JobEntry** p0 = pool + ((mnPtrArraySize - nCount) >> 1);
    JobEntry** p1 = p0 + nCount;
    mpPtrArray = pool;
    for (JobEntry** p = p0; p < p1; p++)
        *p = (JobEntry*)EASTL_NEW(16 * sizeof(JobEntry));
    mItBegin.SetNode(p0);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetNode(p1 - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (n & 0xf);
}

// @ 0x009968a0
__thiscall cXHTMLFrameSet::~cXHTMLFrameSet()
{
    mVftable = g_vftableFrameSet;
    mVftable2 = g_vftableFrameSetSer;
    mJobQueue.Destroy();
    if (mFrameMap.mpBegin != 0)
        operator delete[](mFrameMap.mpBegin);
    mVftable2 = g_13ec458;
    mVftable = vtbl_cEditorResource;
}

// @ 0x009968f0
void __thiscall JobDeque::DoPushBack(const RawJobEntry* entry)
{
    uint32_t v0 = entry->w0;
    uint32_t v1 = entry->w1;
    uint32_t v2 = entry->w2;
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int32_t)mnPtrArraySize)
        ((MessageDeque*)this)->grow(1, 1);
    JobEntry* blk = (JobEntry*)EASTL_NEW(0xc0);
    mItEnd.mpCurrentArrayPtr[1] = blk;
    RawJobEntry* dst = (RawJobEntry*)mItEnd.mpCurrent;
    if (dst != 0) {
        dst->w0 = v0;
        dst->w1 = v1;
        dst->w2 = v2;
    }
    JobEntry** old = mItEnd.mpCurrentArrayPtr;
    mItEnd.mpCurrentArrayPtr = old + 1;
    JobEntry* nb = old[1];
    mItEnd.mpBegin = nb;
    mItEnd.mpEnd = mItEnd.mpBegin + 16;
    _ReadWriteBarrier();
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// @ 0x00996a80
void* __thiscall cXHTMLFrameSet::DeletingDestructor(uint8_t flags)
{
    mVftable = g_vftableFrameSet;
    mVftable2 = g_vftableFrameSetSer;
    mJobQueue.Destroy();
    if (mFrameMap.mpBegin != 0)
        operator delete[](mFrameMap.mpBegin);
    mVftable2 = g_13ec458;
    mVftable = vtbl_cEditorResource;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00996bb0
void __thiscall FrameMapVector::DoInsertValue(FrameMapEntry* pos, FrameMapEntry* value)
{
    FrameMapEntry* e = mpEnd;
    if (e != mpCapacity) {
        FrameMapEntry* v = value;
        if (v >= pos && v < e)
            v = v + 1;
        if (e != 0)
            *e = e[-1];
        FrameMapEntry* src = mpEnd - 1;
        FrameMapEntry* dst = mpEnd;
        while (src != pos) {
            --src;
            --dst;
            *dst = *src;
        }
        *pos = *v;
        mpEnd++;
        return;
    }
    unsigned count = (unsigned)(e - mpBegin);
    FrameMapEntry* nb;
    unsigned newCap = (count > 0) ? (count * 2) : 1;
    if (newCap != 0)
        nb = (FrameMapEntry*)EASTL_NEW(newCap * sizeof(FrameMapEntry));
    else
        nb = 0;
    FrameMapEntry* p1 = (FrameMapEntry*)FUN_0099efa0((char*)mpBegin, (char*)pos, (char*)nb);
    if (p1 != 0)
        *p1 = *value;
    FrameMapEntry* p2 = (FrameMapEntry*)FUN_0099efa0((char*)pos, (char*)mpEnd, (char*)(p1 + 1));
    if (mpBegin != 0)
        operator delete[](mpBegin);
    mpBegin = nb;
    mpEnd = p2;
    mpCapacity = nb + newCap;
}

// @ 0x00996cc0
__thiscall cXHTMLFrameSet::cXHTMLFrameSet(FrameFactoryFn frameFactory)
{
    *(void* volatile*)&mVftable2 = g_13ec458;
    mRefCount = 0;
    mVftable = g_vftableFrameSet;
    mVftable2 = g_vftableFrameSetSer;
    FrameMapVector& m = mFrameMap;
    m.mpBegin = 0;
    m.mpEnd = 0;
    m.mpCapacity = 0;
    JobDeque& q = mJobQueue;
    q.mpPtrArray = 0;
    q.mnPtrArraySize = 0;
    JobDequeIter& b = q.mItBegin;
    b.mpCurrent = 0; b.mpBegin = 0; b.mpEnd = 0; b.mpCurrentArrayPtr = 0;
    JobDequeIter& e = q.mItEnd;
    e.mpCurrent = 0; e.mpBegin = 0; e.mpEnd = 0; e.mpCurrentArrayPtr = 0;
    q.DoInit(0);
    mpFrameFactory = frameFactory;
    mLoadingDefaultCursor = 0x1003;
    mLoadingLinkCursor = 0x1003;
    mNormalDefaultCursor = 0x1002;
    mNormalLinkCursor = 0x1006;
}

// @ 0x00996d40
EA::UTFWinExtras::WinXHTML* __thiscall cXHTMLFrameSet::GetFrame(const wchar_t* name)
{
    uint32_t hash = EA::Hash::FNV1_String16(name, 0x811c9dc5, 0);
    FrameMapEntry* end = mFrameMap.mpEnd;
    uint32_t key = hash;
    FrameMapEntry* it = LowerBoundId(mFrameMap.mpBegin, end, &key, mFrameMap.mCompare);
    if (it == end || hash < it->key || it == it + 1)
        it = end;
    _ReadWriteBarrier();
    if (it != end)
        return it->window;
    return 0;
}
struct WStr_s0042_92a0;
struct BasicString;
namespace EA { eastl::basic_string<char, eastl::allocator> * ConvertToString8(eastl::basic_string<char, eastl::allocator> *, wchar_t const *, unsigned int); }
struct WStr_s0042_92a0 { WStr_s0042_92a0 * Append(unsigned short const *, unsigned short const *); };
struct BasicString { BasicString * assign(char const *, char const *); };

extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_014467d8[];
extern "C" unsigned char g_014467dc[];
struct URL { static bool ConvertPathToEncodedForm(const char* path, BasicString& out, const char* extra); };   // URL.cpp
// @ 0x00996da0
void __cdecl FormParamCallback(const wchar_t* name, const wchar_t* value, void* params)
{
    if ((int)name != 0) {
        int t1006 = (int)wcslen((const wchar_t*)(int)name);
        if (t1006 != 0) {
            int v_l32[4];
            int t1009 = *(int*)(char*)params;
            if (*(unsigned short*)((char*)t1009 + ((((int)(*(int*)((char*)params + 4))) - t1009) >> 1)*2 - 2) != 63) {
                ((UrlString_s0059_9bb0*)params)->AppendString((wchar_t const *)g_014467dc);
            }
            EA::ConvertToString8((eastl::basic_string<char, eastl::allocator> *)(((int)((int)&v_l32))), (wchar_t const *)name, (unsigned int)((unsigned int)wcslen((const wchar_t*)(int)name)));
            URL::ConvertPathToEncodedForm((const char*)v_l32[0], *(BasicString*)&v_l32, 0);
            ((SP::string*)params)->sprintf((const char*)g_013f3da0, v_l32[0]);
            int t1033 = (int)g_014467d8;
            do {
                t1033 = t1033 + 2;
            } while (*(unsigned short*)t1033 != 0);
            int t18 = ((t1033 - (int)g_014467d8) >> 1) * 2;
            ((WStr_s0042_92a0*)params)->Append((unsigned short const *)g_014467d8, (unsigned short const *)(((int)(t18 + (int)g_014467d8))));
            if ((int)value != 0) {
                int v_l16[4];
                int t1048 = (int)EA::ConvertToString8((eastl::basic_string<char, eastl::allocator> *)(((int)((int)&v_l16))), (wchar_t const *)value, (unsigned int)((unsigned int)wcslen((const wchar_t*)(int)value)));
                if (t1048 != ((int)((int)&v_l32))) {
                    ((BasicString*)&v_l32)->assign((char const *)(((int)(*(int*)t1048))), (char const *)(((int)(*(int*)((char*)t1048 + 4)))));
                }
                int t1059 = (v_l16[0]);
                if ((((int)((v_l16[2]))) - t1059) > 1) {
                    if (t1059 != 0) {
                        operator delete[]((void*)t1059);
                    }
                }
                URL::ConvertPathToEncodedForm((const char*)v_l32[0], *(BasicString*)&v_l32, 0);
                ((SP::string*)params)->sprintf((const char*)g_013f3da0, v_l32[0]);
            }
            t1006 = (v_l32[0]);
            if ((((int)((v_l32[2]))) - t1006) > 1) {
                if (t1006 != 0) {
                    operator delete[]((void*)t1006);
                }
            }
        }
    }
}

// @ 0x00996f10
JobDequeIter JobDeque::erase(JobDequeIter position)
{
    int i;
    {   // `next` ends here: the returned temporary reuses its stack slot
        JobDequeIter next(position, JobDequeIter::Increment());
        i = position - mItBegin;
        if (i < (int)(size() / 2)) {
            JobDequeIter::TrivialFlag flag;
            next.copy_backward(mItBegin, position, flag);
            pop_front();
        } else {
            JobDequeIter::TrivialFlag flag;
            position.copy(next, mItEnd, flag);
            pop_back();
        }
    }
    return mItBegin + i;
}

static inline void EraseFrameMapRange(FrameMapVector& vec, FrameMapEntry* first, FrameMapEntry* last, FrameMapEntry* end)
{
    FrameMapEntry* d = first;
    FrameMapEntry* s = last;
    if (last != end) {
        do { *d = *s; ++s; ++d; } while (s != end);
    }
    for (; d != end; ++d) {}
    vec.mpEnd -= (last - first);
}
// @ 0x00997140
bool cXHTMLFrameSet::Reset()
{
    IResourceProvider* provider = GetResourceProvider();
    if (provider != 0) {
        JobDequeIter end = mJobQueue.mItEnd;
        JobDequeIter it = mJobQueue.mItBegin;
        while (it.mpCurrent != end.mpCurrent) {
            provider->CancelRequest(it.mpCurrent->mnJobID);
            if (++it.mpCurrent == it.mpEnd) {
                it.mpCurrentArrayPtr++;
                it.mpBegin = *it.mpCurrentArrayPtr;
                it.mpEnd = it.mpBegin + 16;
                it.mpCurrent = it.mpBegin;
            }
        }
    }
    mJobQueue.Clear();
    FrameMapEntry* entry = mFrameMap.mpBegin;
    FrameMapEntry* mapEnd = mFrameMap.mpEnd;
    for (; entry != mapEnd; entry++) {
        ((WinXHTMLRetail*)entry->window)->ClearDocument();
        WinToIWindow(entry->window)->RemoveProc((EA::UTFWin::IWinProc*)this);
    }
    EraseFrameMapRange(mFrameMap, mFrameMap.mpBegin, mFrameMap.mpEnd, mFrameMap.mpEnd);
    return true;
}

// @ 0x00997210
EA::UTFWinExtras::WinXHTML* cXHTMLFrameSet::GetJobInfo(uint32_t jobId, bool* outWasReload)
{
    JobEntry* cur = mJobQueue.mItBegin.mpCurrent;
    JobEntry* end = mJobQueue.mItEnd.mpCurrent;
    JobEntry* segEnd = mJobQueue.mItBegin.mpEnd;
    JobEntry* segBegin = mJobQueue.mItBegin.mpBegin;
    JobEntry** arr = mJobQueue.mItBegin.mpCurrentArrayPtr;
    while (cur != end) {
        if (cur->mnJobID == jobId) {
            EA::UTFWinExtras::WinXHTML* target = cur->mpTarget;
            *outWasReload = cur->mbWasReload;
            mJobQueue.erase(JobDequeIter(cur, segBegin, segEnd, arr));
            return target;
        }
        cur++;
        if (cur == segEnd) {
            segBegin = arr[1];
            arr++;
            segEnd = segBegin + 16;
            cur = segBegin;
        }
    }
    return 0;
}

// @ 0x009972a0
void cXHTMLFrameSet::LoadRequestCallback(ResourceJobInfo* job)
{
    if (job->status == 4)
        return;
    bool wasReload;
    EA::UTFWinExtras::WinXHTML* win = GetJobInfo(job->jobId, &wasReload);
    if (job->status == 3) {
        FrameMessage msg(0x43b0aee, job->jobId, job->errorCode);
        WinToIWindow(win)->Notify(&msg);
        return;
    }
    EA::COM::IUnknown32* res;
    if (job->status == 2 && (res = job->resource) != 0) {
        EA::XHTML::DOM::Document* doc = (EA::XHTML::DOM::Document*)res->AsInterface(kIID_Document);
        if (doc) {
            doc->AddRef();
            if (win) {
                doc->FetchResources(wasReload);
                win->SetDocument(doc);
            }
            doc->Release();
        }
    }
}

// @ 0x00997350
bool cXHTMLFrameSet::AddFrame(EA::UTFWinExtras::WinXHTML* win, const wchar_t* name)
{
    FrameMapEntry entry;
    entry.key = EA::Hash::FNV1_String16(name, 0x811c9dc5, 0);
    entry.window = win;
    FrameMapEntry* end = mFrameMap.mpEnd;
    FrameMapEntry* low = LowerBoundId(mFrameMap.mpBegin, end, &entry.key, mFrameMap.mCompare);
    if (low != end && low->key <= entry.key)
        return false;
    mFrameMap.Insert(low, &entry);
    WinToIWindow(win)->AddProc((EA::UTFWin::IWinProc*)this);
    return true;
}

// @ 0x009973e0
WindowOps* cXHTMLFrameSet::ReplaceWithXHTML(WindowOps* src)
{
    EA::UTFWinExtras::WinXHTML* win;
    FrameFactoryFn factory = mpFrameFactory;
    if (factory == 0) {
        void* mem = AllocAligned(0xa8e8, 8, (char const*)("XHTML/FrameSet/WinXHTML"), (EA::Allocator::ICoreAllocator*)(EA::UTFWin::GetDefaultAllocator()));
        if (mem)
            win = ::new (mem) EA::UTFWinExtras::WinXHTML();
        else
            win = 0;
    } else {
        win = factory(this);
    }
    WindowOps* winIface = WinToIWindow(win);
    winIface->SetArea(src->GetArea());
    winIface->SetFillColor(src->GetFillColor());
    winIface->SetId(src->GetId());
    winIface->SetCommandId(src->GetCommandId());
    winIface->SetFlag(1, (src->GetFlags() & 1) != 0);
    winIface->SetFlag(2, ((src->GetFlags() >> 1) & 1) != 0);
    winIface->SetFlag(8, ((src->GetFlags() >> 3) & 1) != 0);
    winIface->SetFlag(0x10, ((src->GetFlags() >> 4) & 1) != 0);
    winIface->SetFlag(0x800, ((src->GetFlags() >> 11) & 1) != 0);
    winIface->SetFlag(0x400, ((src->GetFlags() >> 10) & 1) != 0);
    winIface->SetFlag(0x40, ((src->GetFlags() >> 6) & 1) != 0);
    winIface->SetFlag(4, ((src->GetFlags() >> 2) & 1) != 0);
    winIface->SetFlag(0x80, ((src->GetFlags() >> 7) & 1) != 0);
    winIface->SetFlag(0x200, ((src->GetFlags() >> 9) & 1) != 0);
    const wchar_t* name = src->GetText();
    AddFrame(win, name);

    for (EA::COM::IUnknown32* proc = src->NextProc(0); proc; proc = src->NextProc(proc)) {
        if (proc->AsInterface(kIID_FrameWinProc)) {
            winIface->AddProc((EA::UTFWin::IWinProc*)proc);
            break;
        }
    }

    {
        int itEnd, itBeg;
        int* pe = src->ChildEnd(&itEnd);
        int* pb = src->ChildBegin(&itBeg);
        while (*pb != *pe) {
            int tmp;
            int* q = src->ChildBegin(&tmp);
            WindowOps* child = (WindowOps*)(*q + g_listNodeOffset);
            child->AddRef();
            src->ChildRemove(child);
            winIface->ChildAdd(child);
            child->Release();
            pe = src->ChildEnd(&itEnd);
            pb = src->ChildBegin(&itBeg);
        }
    }

    WindowOps* parent = src->GetParent();
    parent->ChildDelete(src);
    parent->ChildAdd(winIface);
    WindowOps* iface = (WindowOps*)win->AsInterface(kIID_IWindow);
    iface->InvalidateLayout();
    return (WindowOps*)win->AsInterface(kIID_IWindow);
}

// @ 0x00997730
bool cXHTMLFrameSet::HandleLocationChange(EA::UTFWin::IWindow* window, const wchar_t* uri, const wchar_t* frameName, bool reload)
{
    EA::UTFWinExtras::WinXHTML* win;
    if (window != 0)
        win = (EA::UTFWinExtras::WinXHTML*)window->AsInterface(kIID_WinXHTML);
    else
        win = 0;
    if (frameName != 0) {
        uint32_t hash = EA::Hash::FNV1_String16(frameName, 0x811c9dc5, 0);
        FrameMapEntry* end = mFrameMap.mpEnd;
        FrameMapEntry* it = FindFrame(hash, end);
        _ReadWriteBarrier();
        if (it != end)
            win = it->window;
    }
    IResourceProvider* prov = GetResourceProvider();
    if (win == 0 || prov == 0)
        return false;
    WinXHTMLControl* ctrl = (WinXHTMLControl*)win;
    ((WinXHTMLRetail*)ctrl)->SetDefaultCursor(mLoadingDefaultCursor);
    ((WinXHTMLRetail*)ctrl)->SetLinkCursor(mLoadingLinkCursor);
    ((WinXHTMLRetail*)ctrl)->ClearDocument();
    {
        JobDequeIter it = mJobQueue.mItBegin;
        JobDequeIter end = mJobQueue.mItEnd;
        while (it.mpCurrent != end.mpCurrent) {
            if (it.mpCurrent->mpTarget == win)
                prov->CancelRequest(it.mpCurrent->mnJobID);
            NextJob(it);
        }
    }
    JobEntry je(win, reload);
    mJobQueue.push_back(je);
    prov->RequestResource(&mJobQueue.back(), uri, FUN_00997720, this, 0, reload);
    return true;
}

struct FormUrl_009978b0 : FixedWString96 {
    __forceinline FormUrl_009978b0()
    {
        mpBegin = mpEnd = mpPoolBegin = mBuffer;
        mpCapacity = mBuffer + 96;
        mBuffer[0] = 0;
    }
    __forceinline ~FormUrl_009978b0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    int length() const { return (int)(mpEnd - mpBegin); }
};
struct FormQuery_009978b0 : WString {
    __forceinline FormQuery_009978b0(const wchar_t* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(p);
    }
    __forceinline ~FormQuery_009978b0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
// @ 0x009978b0
bool cXHTMLFrameSet::HandleFormSubmit(EA::UTFWin::IWindow* p, EA::XHTML::DOM::Form* form)
{
    FormUrl_009978b0 action;
    FormOps* formOps = (FormOps*)form;
    if (formOps != 0 && formOps->GetFormActionURI(&action) && (unsigned int)(action.mpEnd - action.mpBegin) > 0) {
        FormQuery_009978b0 query(action.mpBegin);
        ((UrlString_s0059_9bb0*)&query)->AppendString(L"?");
        formOps->GatherFormData(FormParamCallback, &query);
        HandleLocationChange(p, query.mpBegin, 0, 0);
        return true;
    }
    return false;
}

// @ 0x009979f0
bool cXHTMLFrameSet::Attach(WindowOps* root, uint32_t id)
{
    if (root) {
        WindowPtrStack st;
        st.push_back(root);
        while (!st.empty()) {
            WindowOps* w = st.back();
            st.pop_back();
            if (w->GetId() == id)
                w = ReplaceWithXHTML(w);
            int cur, end;
            w->ChildBegin(&cur);
            w->ChildEnd(&end);
            for (; cur != end; cur = *(int*)cur)
                st.push_back((WindowOps*)(cur + g_listNodeOffset));
        }
        if (st.mpBegin && ((int*)st.mpBegin)[-1])
            operator delete[](st.mpBegin);
    }
    return mFrameMap.mpBegin != mFrameMap.mpEnd;
}
