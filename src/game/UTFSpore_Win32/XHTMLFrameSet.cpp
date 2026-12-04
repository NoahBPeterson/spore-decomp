// src/game/UTFSpore_Win32/XHTMLFrameSet.cpp
// Object file: UTFSpore_Win32/XHTMLFrameSet.obj.
// Note: EA/UTFWinExtras/cXHTMLFrameSet.h reflects the dev layout (sizeof=0x4c, no base class,
// mFrameMap at +0x04, mJobQueue at +0x1c, mpFrameFactory at +0x48). In retail, cXHTMLFrameSet
// inherits EA::UTFWin::CustomWinProc (+0x00..+0x0b, shifting all members by +8) and adds four
// cursor ID fields at +0x54..+0x60 (sizeof=0x64), so this TU uses a unified retail layout
// struct `XHTMLFrameSet` while using canonical headers for JobEntry, WinXHTML, Document, Message.

#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/UTFWin/Message.h"
#include "EA/XHTML/DOM/Document.h"
#include <intrin.h>
#include <new>

typedef EA::UTFWinExtras::cXHTMLFrameSet::JobEntry JobEntry;

inline JobEntry::JobEntry(EA::UTFWinExtras::WinXHTML* target, bool wasReload)
    : mpTarget(target), mbWasReload(wasReload) {}

static const EA::COM::InterfaceId kIID_Document     = (EA::COM::InterfaceId)0x02b29464;
static const EA::COM::InterfaceId kIID_WinXHTML     = (EA::COM::InterfaceId)0x04d044f3;
static const EA::COM::InterfaceId kIID_FrameWinProc = (EA::COM::InterfaceId)0xcf3df10b;
static const EA::COM::InterfaceId kIID_IWindow      = (EA::COM::InterfaceId)0xeeee8218;

// Retail vtable symbols referenced by destructor/deleting destructor
extern "C" char g_vftableWinProcBase[];       // 0x013eb938
extern "C" char g_vftableSerializableBase[];  // 0x013ec458
extern "C" char g_vftableFrameSetSer[];       // 0x014467ac
extern "C" char g_vftableFrameSet[];          // 0x014467bc
extern "C" int  g_listNodeOffset;             // 0x01440aec

struct FrameMapEntry {
    uint32_t                    key;
    EA::UTFWinExtras::WinXHTML* window;
};

struct RawJobEntry {
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
};

struct ResourceJobInfo {
    int                  status;       // +0x00 (2 = complete, 3 = error, 4 = canceled)
    uint32_t             jobId;        // +0x04
    int                  userData;     // +0x08
    int                  errorCode;    // +0x0c
    EA::COM::IUnknown32* resource;     // +0x10
};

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

struct XHTMLFrameSet;

// EA::XHTML::Resource::IResourceProvider vtable slots used by cXHTMLFrameSet
struct IResourceProvider {
    virtual void Slot00();
    virtual void RequestResource(JobEntry* outJob, const wchar_t* uri,
                                 void (*callback)(void), XHTMLFrameSet* context,
                                 int priority, bool reload);              // slot 1 (+0x04)
    virtual void CancelRequest(uint32_t jobId);                          // slot 2 (+0x08)
};

// EA::UTFWin::IWindow vtable slots (EA/UTFWin/IWindow.h only declares the IUnknown32 base)
struct WindowOps : public EA::UTFWin::IWindow {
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
    virtual bool                     ChildAdd(EA::UTFWin::IWindow* w);   // slot 54 (+0xd8)
    virtual void                     ChildRemove(EA::UTFWin::IWindow* w);// slot 55 (+0xdc)
    virtual void                     ChildDelete(EA::UTFWin::IWindow* w);// slot 56 (+0xe0)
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
    void SetDefaultCursor(uint32_t cursorId);                            // 0x00992e60
    void SetLinkCursor(uint32_t cursorId);                               // 0x00992ea0
    void CancelLoad();                                                   // 0x00993390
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

    void RangeInitialize(const wchar_t* str);                            // 0x00579a90
    void Append(const wchar_t* str);                                     // 0x00599bb0
};

struct FormOps {
    bool GetFormActionURI(FixedWString96* outAction);                    // 0x008e4b10
    void GatherFormData(void (*callback)(const wchar_t*, const wchar_t*, void*), WString* outQuery); // 0x008e4f00
};

extern "C" void*              GetDefaultAllocator(void);                                                     // 0x009512c0
extern "C" void*              AllocAligned(int size, int align, const char* name, void* alloc);              // 0x009512d0
extern "C" void               EA_DeleteArray(void* p);                                                       // 0x00f47380
extern "C" void* __cdecl      EA_OperatorNew(uint32_t n, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
extern "C" IResourceProvider* GetResourceProvider(void);                                                     // 0x008fe480
extern "C" void               LoadRequestCallbackThunk(void);                                                // 0x00997720
extern "C" uint32_t __cdecl   FNV1_String16(const wchar_t* s, uint32_t seed, int len);                       // 0x00932f30
extern "C" FrameMapEntry* __cdecl LowerBoundFrameMap(FrameMapEntry* begin, FrameMapEntry* end, uint32_t* key, uint8_t compare); // 0x00d01260
extern "C" FrameMapEntry* __cdecl CopyFrameMapEntries(const FrameMapEntry* first, const FrameMapEntry* last, FrameMapEntry* out); // 0x0099efa0
extern "C" void __stdcall     DequeGrowPtrArray(int count, int atBack);                                      // 0x00883de0

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define EASTL_NEW(n) EA_OperatorNew((n), "EASTL", 0, 0, EASTL_ALLOC_FILE, 0xd1)

template <class T> inline const T& eastl_max(const T& a, const T& b) { return a > b ? a : b; }

struct JobDequeIter {
    JobEntry*  mpCurrent;            // +0x00
    JobEntry*  mpBegin;              // +0x04
    JobEntry*  mpEnd;                // +0x08
    JobEntry** mpCurrentArrayPtr;    // +0x0c

    JobDequeIter() {}
    JobDequeIter(JobEntry* cur, JobEntry* begin, JobEntry* end, JobEntry** arr)
        : mpCurrent(cur), mpBegin(begin), mpEnd(end), mpCurrentArrayPtr(arr) {}
    JobDequeIter(const JobDequeIter& o)
        : mpCurrent(o.mpCurrent), mpBegin(o.mpBegin), mpEnd(o.mpEnd), mpCurrentArrayPtr(o.mpCurrentArrayPtr) {}

    JobDequeIter& __thiscall operator+=(int n);                                                       // 0x009964c0
    void __thiscall move_backward(JobDequeIter* first, JobDequeIter* last, JobDequeIter* out);        // 0x00996b40
    void SetNode(JobEntry** pNode)
    {
        mpCurrentArrayPtr = pNode;
        mpBegin = *pNode;
        mpEnd = mpBegin + 16;
    }
    void __thiscall move_forward(JobDequeIter* tmp, JobDequeIter* next, JobDequeIter* end, JobDequeIter* out); // 0x00996ad0
};

class JobDeque {
public:
    JobEntry**   mpPtrArray;         // +0x00
    uint32_t     mnPtrArraySize;     // +0x04
    JobDequeIter mItBegin;           // +0x08
    JobDequeIter mItEnd;             // +0x18

    void Destroy();                                                  // 0x00996640
    void Clear();                                                    // 0x00996460
    void DoInit(uint32_t count);                                     // 0x009966b0
    void DoPushBack(const RawJobEntry* entry);                       // 0x009968f0
    void push_back(const JobEntry& entry)
    {
        JobEntry* p = mItEnd.mpCurrent;
        if (p + 1 != mItEnd.mpEnd) {
            mItEnd.mpCurrent = p + 1;
            if (p)
                *p = entry;
        } else {
            DoPushBack((const RawJobEntry*)&entry);
        }
    }
    JobEntry& back()
    {
        JobDequeIter tmp(mItEnd);
        if (tmp.mpCurrent == tmp.mpBegin) {
            --tmp.mpCurrentArrayPtr;
            tmp.mpBegin = *tmp.mpCurrentArrayPtr;
            tmp.mpEnd = tmp.mpBegin + 16;
            tmp.mpCurrent = tmp.mpEnd;
        }
        --tmp.mpCurrent;
        return *tmp.mpCurrent;
    }
    JobDequeIter* __thiscall erase(JobDequeIter* out, JobDequeIter pos); // 0x00996f10
    void Zero()
    {
        mpPtrArray = 0;
        mnPtrArraySize = 0;
        mItBegin.mpCurrent = 0;
        mItBegin.mpBegin = 0;
        mItBegin.mpEnd = 0;
        mItBegin.mpCurrentArrayPtr = 0;
        mItEnd.mpCurrent = 0;
        mItEnd.mpBegin = 0;
        mItEnd.mpEnd = 0;
        mItEnd.mpCurrentArrayPtr = 0;
    }
};

class FrameMapVector {
public:
    FrameMapEntry* mpBegin;          // +0x00
    FrameMapEntry* mpEnd;            // +0x04
    FrameMapEntry* mpCapacity;       // +0x08
    uint32_t       mAllocator0;      // +0x0c
    uint32_t       mAllocator1;      // +0x10
    uint8_t        mCompare;         // +0x14 (tail-aligned to 0x18)

    void DoInsertValue(FrameMapEntry* pos, FrameMapEntry* value);    // 0x00996bb0
    void Insert(FrameMapEntry* pos, FrameMapEntry* value);           // 0x009970e0
};

struct WindowPtrStack {
    WindowOps** mpBegin;
    WindowOps** mpEnd;
    WindowOps** mpCapacity;

    void __thiscall DoInsertValue(WindowOps** pos, WindowOps** value); // 0x00630b30
    void push_back(WindowOps* value)
    {
        WindowOps** p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) *p = value;
        } else {
            DoInsertValue(p, &value);
        }
    }
};

typedef EA::UTFWinExtras::WinXHTML* (__thiscall* FrameFactoryFn)(XHTMLFrameSet*);

class XHTMLFrameSet {
public:
    void*          mVftable;              // +0x00 (IWinProc vtable)
    void*          mVftable2;             // +0x04 (ISerializable vtable)
    uint32_t       mRefCount;             // +0x08
    FrameMapVector mFrameMap;             // +0x0c (0x18 bytes)
    JobDeque       mJobQueue;             // +0x24 (0x28 bytes)
    uint32_t       mJobQueueAllocator;    // +0x4c
    FrameFactoryFn mpFrameFactory;        // +0x50
    uint32_t       mNormalDefaultCursor;  // +0x54
    uint32_t       mNormalLinkCursor;     // +0x58
    uint32_t       mLoadingDefaultCursor; // +0x5c
    uint32_t       mLoadingLinkCursor;    // +0x60

    XHTMLFrameSet(FrameFactoryFn frameFactory);                                            // 0x00996cc0
    ~XHTMLFrameSet();                                                                      // 0x009968a0
    void* DeletingDestructor(uint8_t flags);                                               // 0x00996a80
    void SetCursors(uint32_t normalDef, uint32_t normalLink, uint32_t loadDef, uint32_t loadLink); // 0x00996280
    bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message* msg);           // 0x00996410
    EA::UTFWinExtras::WinXHTML* GetFrame(const wchar_t* name);                             // 0x00996d40
    FrameMapEntry* FindFrame(uint32_t hash, FrameMapEntry* end)
    {
        uint32_t key = hash;
        FrameMapEntry* it = LowerBoundFrameMap(mFrameMap.mpBegin, end, &key, mFrameMap.mCompare);
        if (it == end || hash < it->key || it == it + 1)
            it = end;
        return it;
    }
    bool Reset();                                                                          // 0x00997140
    EA::UTFWinExtras::WinXHTML* GetJobInfo(uint32_t jobId, bool* outWasReload);            // 0x00997210
    void LoadRequestCallback(ResourceJobInfo* job);                                        // 0x009972a0
    bool AddFrame(EA::UTFWinExtras::WinXHTML* win, const wchar_t* name);                   // 0x00997350
    WindowOps* ReplaceWithXHTML(WindowOps* src);                                           // 0x009973e0
    bool HandleLocationChange(EA::UTFWin::IWindow* window, const wchar_t* uri, const wchar_t* frameName, bool reload); // 0x00997730
    bool Attach(WindowOps* root, uint32_t id);                                             // 0x009979f0
};

// @ 0x00996280
void __thiscall XHTMLFrameSet::SetCursors(uint32_t normalDef, uint32_t normalLink, uint32_t loadDef, uint32_t loadLink)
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

// @ 0x00996360
JobDequeIter __cdecl CopyBackwardJobEntries(JobDequeIter first, JobDequeIter last, JobDequeIter result)
{
    while (first.mpCurrent != last.mpCurrent) {
        if (first.mpCurrent == first.mpBegin) {
            first.mpCurrentArrayPtr--;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpCurrent = first.mpBegin + 16;
        }
        if (result.mpCurrent == result.mpBegin) {
            result.mpCurrentArrayPtr--;
            result.mpBegin = *result.mpCurrentArrayPtr;
            result.mpEnd = result.mpBegin + 16;
            result.mpCurrent = result.mpBegin + 16;
        }
        first.mpCurrent--;
        result.mpCurrent--;
        *result.mpCurrent = *first.mpCurrent;
    }
    return result;
}

// @ 0x00996410
bool __thiscall XHTMLFrameSet::DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message* msg)
{
    if (msg->mType == EA::UTFWinExtras::WinXHTML::kBrowserMsgDocumentComplete && window != 0) {
        WinXHTMLControl* ctrl = (WinXHTMLControl*)window->AsInterface(kIID_WinXHTML);
        if (ctrl != 0) {
            ctrl->SetDefaultCursor(mNormalDefaultCursor);
            ctrl->SetLinkCursor(mNormalLinkCursor);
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
__thiscall XHTMLFrameSet::~XHTMLFrameSet()
{
    mVftable = g_vftableFrameSet;
    mVftable2 = g_vftableFrameSetSer;
    mJobQueue.Destroy();
    if (mFrameMap.mpBegin != 0)
        EA_DeleteArray(mFrameMap.mpBegin);
    mVftable2 = g_vftableSerializableBase;
    mVftable = g_vftableWinProcBase;
}

// @ 0x009968f0
void __thiscall JobDeque::DoPushBack(const RawJobEntry* entry)
{
    uint32_t v0 = entry->w0;
    uint32_t v1 = entry->w1;
    uint32_t v2 = entry->w2;
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int32_t)mnPtrArraySize)
        DequeGrowPtrArray(1, 1);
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
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// @ 0x00996a80
void* __thiscall XHTMLFrameSet::DeletingDestructor(uint8_t flags)
{
    mVftable = g_vftableFrameSet;
    mVftable2 = g_vftableFrameSetSer;
    mJobQueue.Destroy();
    if (mFrameMap.mpBegin != 0)
        EA_DeleteArray(mFrameMap.mpBegin);
    mVftable2 = g_vftableSerializableBase;
    mVftable = g_vftableWinProcBase;
    if ((flags & 1) != 0)
        EA_DeleteArray(this);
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
    FrameMapEntry* p1 = CopyFrameMapEntries(mpBegin, pos, nb);
    if (p1 != 0)
        *p1 = *value;
    FrameMapEntry* p2 = CopyFrameMapEntries(pos, mpEnd, p1 + 1);
    if (mpBegin != 0)
        EA_DeleteArray(mpBegin);
    mpBegin = nb;
    mpEnd = p2;
    mpCapacity = nb + newCap;
}

// @ 0x00996cc0
__thiscall XHTMLFrameSet::XHTMLFrameSet(FrameFactoryFn frameFactory)
{
    *(void* volatile*)&mVftable2 = (void*)0x13ec458;
    mRefCount = 0;
    mVftable = (void*)0x14467bc;
    mVftable2 = (void*)0x14467ac;
    mFrameMap.mpBegin = 0;
    mFrameMap.mpEnd = 0;
    mFrameMap.mpCapacity = 0;
    mJobQueue.Zero();
    mJobQueue.DoInit(0);
    mpFrameFactory = frameFactory;
    mLoadingDefaultCursor = 0x1003;
    mLoadingLinkCursor = 0x1003;
    mNormalDefaultCursor = 0x1002;
    mNormalLinkCursor = 0x1006;
}

// @ 0x00996d40
EA::UTFWinExtras::WinXHTML* __thiscall XHTMLFrameSet::GetFrame(const wchar_t* name)
{
    uint32_t hash = FNV1_String16(name, 0x811c9dc5, 0);
    FrameMapEntry* end = mFrameMap.mpEnd;
    uint32_t key = hash;
    FrameMapEntry* it = LowerBoundFrameMap(mFrameMap.mpBegin, end, &key, mFrameMap.mCompare);
    if (it == end || hash < it->key || it == it + 1)
        it = end;
    _ReadWriteBarrier();
    if (it != end)
        return it->window;
    return 0;
}

// @ 0x00996da0
void __cdecl FormParamCallback(const wchar_t* name, const wchar_t* value, void* params)
{
    (void)name;
    (void)value;
    (void)params;
    // incomplete
}

// @ 0x00996f10
JobDequeIter* JobDeque::erase(JobDequeIter* out, JobDequeIter pos)
{
    JobDequeIter next = pos;
    next.mpCurrent = pos.mpCurrent + 1;
    if (next.mpCurrent == pos.mpEnd) {
        next.mpCurrentArrayPtr = pos.mpCurrentArrayPtr + 1;
        next.mpBegin = *next.mpCurrentArrayPtr;
        next.mpEnd = next.mpBegin + 16;
        next.mpCurrent = next.mpBegin;
    }
    int idx = (int)((pos.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) * 16)
            + (int)(mItBegin.mpEnd - mItBegin.mpCurrent)
            + (int)(pos.mpCurrent - pos.mpBegin) - 16;
    unsigned size = (unsigned)(((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr - 1) * 16)
            + (int)(mItEnd.mpCurrent - mItEnd.mpBegin)
            + (int)(mItBegin.mpEnd - mItBegin.mpCurrent));
    if (idx < (int)(size >> 1)) {
        next.move_backward(&mItBegin, &pos, out);
        if (mItBegin.mpCurrent + 1 == mItBegin.mpEnd) {
            if (mItBegin.mpBegin)
                EA_DeleteArray(mItBegin.mpBegin);
            mItBegin.mpCurrentArrayPtr++;
            mItBegin.mpBegin = *mItBegin.mpCurrentArrayPtr;
            mItBegin.mpEnd = mItBegin.mpBegin + 16;
            mItBegin.mpCurrent = mItBegin.mpBegin;
        } else {
            mItBegin.mpCurrent++;
        }
    } else {
        JobDequeIter tmp;
        pos.move_forward(&tmp, &next, &mItEnd, out);
        if (mItEnd.mpCurrent == mItEnd.mpBegin) {
            if (mItEnd.mpBegin)
                EA_DeleteArray(mItEnd.mpBegin);
            mItEnd.mpCurrentArrayPtr--;
            mItEnd.mpBegin = *mItEnd.mpCurrentArrayPtr;
            mItEnd.mpEnd = mItEnd.mpBegin + 16;
            mItEnd.mpCurrent = mItEnd.mpEnd - 1;
        } else {
            mItEnd.mpCurrent--;
        }
    }
    JobDequeIter t = mItBegin;
    *out = (t += idx);
    return out;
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
bool XHTMLFrameSet::Reset()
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
        ((WinXHTMLControl*)entry->window)->CancelLoad();
        WinToIWindow(entry->window)->RemoveProc((EA::UTFWin::IWinProc*)this);
    }
    EraseFrameMapRange(mFrameMap, mFrameMap.mpBegin, mFrameMap.mpEnd, mFrameMap.mpEnd);
    return true;
}

// @ 0x00997210
EA::UTFWinExtras::WinXHTML* XHTMLFrameSet::GetJobInfo(uint32_t jobId, bool* outWasReload)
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
            JobDequeIter res;
            mJobQueue.erase(&res, JobDequeIter(cur, segBegin, segEnd, arr));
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
void XHTMLFrameSet::LoadRequestCallback(ResourceJobInfo* job)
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
bool XHTMLFrameSet::AddFrame(EA::UTFWinExtras::WinXHTML* win, const wchar_t* name)
{
    FrameMapEntry entry;
    entry.key = FNV1_String16(name, 0x811c9dc5, 0);
    entry.window = win;
    FrameMapEntry* end = mFrameMap.mpEnd;
    FrameMapEntry* low = LowerBoundFrameMap(mFrameMap.mpBegin, end, &entry.key, mFrameMap.mCompare);
    if (low != end && low->key <= entry.key)
        return false;
    mFrameMap.Insert(low, &entry);
    WinToIWindow(win)->AddProc((EA::UTFWin::IWinProc*)this);
    return true;
}

// @ 0x009973e0
WindowOps* XHTMLFrameSet::ReplaceWithXHTML(WindowOps* src)
{
    EA::UTFWinExtras::WinXHTML* win;
    FrameFactoryFn factory = mpFrameFactory;
    if (factory == 0) {
        void* mem = AllocAligned(0xa8e8, 8, "XHTML/FrameSet/WinXHTML", GetDefaultAllocator());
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
            EA::UTFWin::IWindow* child = (EA::UTFWin::IWindow*)(*q + g_listNodeOffset);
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
bool XHTMLFrameSet::HandleLocationChange(EA::UTFWin::IWindow* window, const wchar_t* uri, const wchar_t* frameName, bool reload)
{
    EA::UTFWinExtras::WinXHTML* win;
    if (window != 0)
        win = (EA::UTFWinExtras::WinXHTML*)window->AsInterface(kIID_WinXHTML);
    else
        win = 0;
    if (frameName != 0) {
        uint32_t hash = FNV1_String16(frameName, 0x811c9dc5, 0);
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
    ctrl->SetDefaultCursor(mLoadingDefaultCursor);
    ctrl->SetLinkCursor(mLoadingLinkCursor);
    ctrl->CancelLoad();
    {
        JobDequeIter end = mJobQueue.mItEnd;
        JobDequeIter it = mJobQueue.mItBegin;
        while (it.mpCurrent != end.mpCurrent) {
            if (it.mpCurrent->mpTarget == win)
                prov->CancelRequest(it.mpCurrent->mnJobID);
            it.mpCurrent++;
            if (it.mpCurrent == it.mpEnd) {
                it.mpCurrent = it.mpCurrentArrayPtr[1];
                it.mpCurrentArrayPtr++;
                it.mpEnd = it.mpCurrent + 16;
            }
        }
    }
    JobEntry je(win, reload);
    mJobQueue.push_back(je);
    prov->RequestResource(&mJobQueue.back(), uri, LoadRequestCallbackThunk, this, 0, reload);
    return true;
}

// @ 0x009978b0
bool EA::UTFWinExtras::cXHTMLFrameSet::HandleFormSubmit(EA::UTFWin::IWindow* p, EA::XHTML::DOM::Form* form)
{
    FixedWString96 fs;
    fs.mpBegin = fs.mBuffer;
    fs.mpEnd = fs.mBuffer;
    fs.mpCapacity = fs.mBuffer + 96;
    fs.mpPoolBegin = fs.mBuffer;
    fs.mBuffer[0] = 0;
    bool result = false;
    FormOps* formOps = (FormOps*)form;
    if (formOps != 0 && formOps->GetFormActionURI(&fs) && (fs.mpEnd - fs.mpBegin) != 0) {
        WString s;
        s.mpBegin = 0;
        s.mpEnd = 0;
        s.mpCapacity = 0;
        s.RangeInitialize(fs.mpBegin);
        s.Append(L"?");
        formOps->GatherFormData(FormParamCallback, &s);
        HandleLocationChange(p, s.mpBegin, 0, 0);
        if ((s.mpCapacity - s.mpBegin) > 1 && s.mpBegin)
            EA_DeleteArray(s.mpBegin);
        result = true;
    }
    if ((fs.mpCapacity - fs.mpBegin) > 1 && fs.mpBegin && fs.mpBegin != fs.mpPoolBegin)
        EA_DeleteArray(fs.mpBegin);
    return result;
}

// @ 0x009979f0
bool XHTMLFrameSet::Attach(WindowOps* root, uint32_t id)
{
    if (root) {
        WindowPtrStack st;
        st.mpBegin = 0;
        st.mpEnd = 0;
        st.mpCapacity = 0;
        st.DoInsertValue(0, &root);
        while (st.mpBegin != st.mpEnd) {
            WindowOps* w = *--st.mpEnd;
            if (w->GetId() == id)
                w = ReplaceWithXHTML(w);
            int cur, end;
            w->ChildBegin(&cur);
            w->ChildEnd(&end);
            for (; cur != end; cur = *(int*)cur)
                st.push_back((WindowOps*)(cur + g_listNodeOffset));
        }
        if (st.mpBegin && ((int*)st.mpBegin)[-1])
            EA_DeleteArray(st.mpBegin);
    }
    return mFrameMap.mpBegin != mFrameMap.mpEnd;
}
