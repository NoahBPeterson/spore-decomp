// src/game/RenderWare/rwasync.cpp -- RenderWare 4 core rw::core::filesys::AsyncOp_s011e8640 (rwasync.obj of the dev build): the
// constructor, Reset, the Read/Write/Open/Close request setup, the exec callbacks and the result accessors.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14f6584[];

#include "game/types.h"
#include <new>
unsigned __int64 RwMemcpy(void *, void const *, unsigned int);

typedef unsigned short wchar_t_;

// ---------------------------------------------------------------------------
// out-of-slice helpers (real addresses)
// ---------------------------------------------------------------------------
struct AsyncOp_s011e8640;
struct StreamSync;
struct Handle;
struct StreamFile { void queueRequest(void* node); void cancelRequest(void* node, unsigned int reason); };   // 0x011e6340, 0x011e6450
void* StreamImpl_new(unsigned int size);                 // 0x011e6d20

struct FsManager {                                   // 07 style manager (retail +0x10)
    char pad[0x10];
    StreamSync* mpDefaultDevice;                         // 0x10
    char pad2[0x14];
    int mMaxReadSize;                                // 0x24
};
FsManager* __cdecl GetFsManager();                   // 0x011e58f0

// What the filesystem allocator is handed and gives back (retail passes pointers to 16- and 32-byte records).
struct AllocMem {                                    // result / free record
    void* mpNode;                                    // +0x00
    int mReserved[3];                                // +0x04
};
struct AllocReq {                                    // request record built on the caller's stack
    unsigned int mSize;                              // +0x00
    unsigned int mAlign;                             // +0x04
    int mFlags[6];                                   // +0x08: 0,1,0,1,0,1
};
class Allocator {
public:
    virtual void v0();
    virtual void Alloc(AllocMem* out, const AllocReq* req, int flag);   // +0x04
    virtual void Free(AllocMem* mem);                // +0x08
};
extern void* g_rwFsAllocator;                        // 0x016f4b10 ?g_rwFsAllocator@@3PAXA

void* __cdecl StreamImplOperatorNew(unsigned int size);                 // 0x011e6d20
void  __cdecl f_011ecf40(Handle* h);                                    // 0x011ecf40 (Handle close)
int   __cdecl ieee_ftol2(void);                                         // 0x011e0846 ftol2

typedef void (*CompletionCallback)(AsyncOp_s011e8640* op);
typedef int (*DoIoCallback)(AsyncOp_s011e8640* op);

// io interface: the transfer slots are thiscall members (this in ecx)
class StreamIo {
public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual int  slot14(void* key, void* buf, unsigned int want, void* drv, void* ctxKey);
    virtual int  slot18(void* key, void* buf, unsigned int count, void* drv, void* ctxKey);
    virtual unsigned __int64 slot1c(void* key, unsigned __int64 pos, unsigned int flags, void* drv, void* ctxKey);
    virtual unsigned __int64 slot20(void* key);
    virtual void slot24();
    virtual void slot28();
    virtual unsigned int slot2c();
};
// the "stream" object AsyncOp_s011e8640::mFileHandle points at (IoStream in the X360 model)
struct IoStream {
    char pad0[4];
    struct Ctx {
        char pad[8];
        void* mDriverKey;                            // +0x08
        StreamSync* mpDevice;                            // +0x0c
        char pad2[0x10];
        unsigned __int64 mLeadPos;                   // +0x20
    };
    Ctx* mpContext;                                  // +0x04
    void* mDriverKey;                                // +0x08
    StreamSync* mpDevice;                                // +0x0c
    StreamIo* mpIo;                                  // +0x10
    char pad14[4];
    unsigned __int64 mWritePos;                      // +0x18
};

struct FsHandle { void Cleanup(); };

struct Handle {
    unsigned int mField0;                            // +0x00
    unsigned int mField1;                            // +0x04
    unsigned int mbIsOpen;                           // +0x08
    unsigned int mField3;                            // +0x0c
    void* mpDevice;                                  // +0x10
    unsigned int pad14;                              // +0x14
    unsigned __int64 mu64Size;                       // +0x18
    unsigned int pad20;                              // +0x20
    unsigned int pad24;                              // +0x24
    Handle(const char* path, unsigned int posHi, StreamSync* device) throw();   // 0x011ecdf0
    void Close() { reinterpret_cast<FsHandle*>(this)->Cleanup(); }   // 0x011ecf40
    void* operator new(unsigned int size) { return StreamImpl_new(size); }   // 0x011e6d20
};

struct StreamSync : StreamFile {
    char pad0[4];
    char mRunning;                                   // +0x04
    char mTerminate;                                 // +0x05
    char mIsVirtual;                                 // +0x06
    char pad7[0x119];
    void* mDriver;                                   // +0x120
    void WaitForOp(void* slot, unsigned int* deadline);   // 0x011e5da0
    void* Open(const char* name, unsigned int flags, Handle** out); // 0x011e5b80
};

StreamSync* __cdecl DeviceGetInstance(const char* name, int shared);   // 0x011e5ff0

struct ListNodeS_s011e8640 { ListNodeS_s011e8640* next; };

struct AsyncOp_s011e8640 : ListNodeS_s011e8640 {                         // size 0x48
    volatile int mStatus;                                  // 0x004
    volatile bool mCancelled;                               // 0x008
    bool mIsRead;                                    // 0x009
    int mPriority;                                   // 0x00c
    IoStream* mFileHandle;                           // 0x010
    void* mContext;                                  // 0x014
    CompletionCallback mCallbackFunc;                // 0x018
    unsigned __int64 mValue;                         // 0x020
    unsigned __int64 mAmount;                        // 0x028
    void* mData;                                     // 0x030
    unsigned __int64 mTotalBytes;                    // 0x038
    StreamSync* mDevice;                                 // 0x040
    DoIoCallback mExecFunc;                          // 0x044

    AsyncOp_s011e8640();                                       // 0x011e84f0
    void Reset();                                    // 0x011e8530
    void SetPriority(int prio);
    int GetStatus(const unsigned int& wait);
    void* GetResultHandle();
    unsigned __int64 GetResultSize();

    void Read(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
              CompletionCallback cb, void* context, int prio);
    void Write(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
               CompletionCallback cb, void* context, int prio);
    void Close(IoStream* stream, CompletionCallback cb, void* context, int prio);
    void Open(const char* name, unsigned int flags, CompletionCallback cb, void* context, int prio);

    // static transfer callbacks (the same-TU free functions below)

};

__declspec(noinline) int  StringLength(const char* s);                    // 0x011e8c40
void __cdecl NoOpCallback(AsyncOp_s011e8640* op);              // 0x011fb220
int  __cdecl AsyncOpDoRead(AsyncOp_s011e8640* op);             // 0x011e8550
int  __cdecl AsyncOpDoClose(AsyncOp_s011e8640* op);            // 0x011e87d0
int  __cdecl AsyncOpDoOpen(AsyncOp_s011e8640* op);             // 0x011e8920

// the filesystem manager as DoRead sees it: the read-size limit sits at +0x0c
struct FsManagerRead_s011e8550 {
    char pad00[0xc];
    unsigned int mMaxReadSize;                       // +0x0c
    __forceinline unsigned int GetMaxReadSize() const { return mMaxReadSize; }
};

// ---------------------------------------------------------------------------
// rw::core::filesys::AsyncOp_s011e8640 ctor / Reset
// ---------------------------------------------------------------------------
// @ 0x011e84f0
AsyncOp_s011e8640::AsyncOp_s011e8640()
{
    mStatus = -3;
    next = 0;
    mCancelled = false;
    mIsRead = false;
    mPriority = 0;
    mFileHandle = 0;
    mContext = 0;
    mCallbackFunc = (void (*)(AsyncOp_s011e8640*))NoOpCallback;
    mValue = 0;
    mAmount = 0;
    mData = 0;
    mTotalBytes = 0;
    mDevice = 0;
    mExecFunc = 0;
}

// @ 0x011e8530
void AsyncOp_s011e8640::Reset()
{
    mFileHandle = 0;
    mContext = 0;
    mData = 0;
    mDevice = 0;
    next = 0;
}

// @ 0x011e8550
int __cdecl AsyncOpDoRead(AsyncOp_s011e8640* op)
{
    void* const seekDriver = op->mFileHandle->mpContext->mpDevice->mDriver;
    op->mFileHandle->mpContext->mLeadPos = op->mFileHandle->mpIo->slot1c(op->mFileHandle->mDriverKey, op->mValue, 0, seekDriver, op->mFileHandle->mpContext->mDriverKey);
    unsigned int size = op->mFileHandle->mpIo->slot2c();
    const unsigned int limit = ((FsManagerRead_s011e8550*)GetFsManager())->GetMaxReadSize();
    const unsigned int amount = *(const unsigned int*)&op->mAmount;
    if (amount < size)
        size = amount;
    if (size >= limit)
        size = limit;
    void* const readDriver = op->mFileHandle->mpContext->mpDevice->mDriver;
    const unsigned int got = (unsigned int)op->mFileHandle->mpIo->slot14(op->mFileHandle->mDriverKey, op->mData, size, readDriver, op->mFileHandle->mpContext->mDriverKey);
    op->mAmount -= got;
    op->mValue += got;
    op->mTotalBytes += got;
    op->mData = (char*)op->mData + got;
    if (op->mAmount > 0 && got == size)
    {
        op->mDevice->queueRequest(op);
        return 0;
    }
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x011e8640
int __cdecl AsyncOpDoWrite(AsyncOp_s011e8640* op)
{
    {
        void* const driver = op->mFileHandle->mpContext->mpDevice->mDriver;
        op->mFileHandle->mpContext->mLeadPos = op->mFileHandle->mpIo->slot1c(op->mFileHandle->mDriverKey, op->mValue, 0, driver, op->mFileHandle->mpContext->mDriverKey);
    }
    {
        const unsigned int amount = (unsigned int)op->mAmount;
        void* const driver = op->mFileHandle->mpContext->mpDevice->mDriver;
        op->mAmount = (unsigned int)op->mFileHandle->mpIo->slot18(op->mFileHandle->mDriverKey, op->mData, amount, driver, op->mFileHandle->mpContext->mDriverKey);
    }
    op->mFileHandle->mpContext->mLeadPos += op->mAmount;
    op->mFileHandle->mWritePos = op->mFileHandle->mpIo->slot20(op->mFileHandle->mDriverKey);
    op->mTotalBytes += op->mAmount;
    return 1;
}

// @ 0x011e8710
void AsyncOp_s011e8640::SetPriority(int prio)
{
    if (mPriority != prio)
    {
        StreamSync* dev = mDevice;
        if (dev->mIsVirtual)
            dev = GetFsManager()->mpDefaultDevice;
        dev->cancelRequest(this, prio);
    }
}

// @ 0x011e8740
int AsyncOp_s011e8640::GetStatus(const unsigned int& wait)
{
    if (wait != 0)
    {
        StreamSync* dev = mDevice;
        if (dev->mIsVirtual)
            dev = GetFsManager()->mpDefaultDevice;
        dev->WaitForOp(this, (unsigned int*)&wait);
    }
    return mStatus;
}

// @ 0x011e8770
void* AsyncOp_s011e8640::GetResultHandle()
{
    StreamSync* dev = mDevice;
    if (dev->mIsVirtual)
        dev = GetFsManager()->mpDefaultDevice;
    dev->WaitForOp(this, (unsigned int*)g_14f6584);
    return mFileHandle;
}

// @ 0x011e87a0
unsigned __int64 AsyncOp_s011e8640::GetResultSize()
{
    StreamSync* dev = mDevice;
    if (dev->mIsVirtual)
        dev = GetFsManager()->mpDefaultDevice;
    dev->WaitForOp(this, (unsigned int*)g_14f6584);
    return mTotalBytes;
}

static inline void FreeNode(Allocator* allocator, void* node)
{
    AllocMem list = {};
    list.mpNode = node;
    allocator->Free(&list);
}
// @ 0x011e87d0
int __cdecl AsyncOpDoClose(AsyncOp_s011e8640* op)
{
    IoStream* stream = op->mFileHandle;
    if (stream)
    {
        ((Handle*)stream)->Close();
        FreeNode((Allocator*)g_rwFsAllocator, stream);
    }
    op->mFileHandle = 0;
    return 1;
}

// @ 0x011e8820
void AsyncOp_s011e8640::Read(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
                   CompletionCallback cb, void* context, int prio)
{
    mStatus = 0;
    mCancelled = false;
    mIsRead = true;
    mDevice = stream->mpDevice;
    mPriority = prio;
    mFileHandle = stream;
    mValue = pos;
    mData = data;
    mAmount = amount;
    mContext = context;
    mTotalBytes = 0;
    CompletionCallback fn = cb;
    if (fn == 0)
        fn = NoOpCallback;
    mCallbackFunc = fn;
    mExecFunc = AsyncOpDoRead;
    mDevice->queueRequest(this);
}

// @ 0x011e88a0
void AsyncOp_s011e8640::Write(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
                    CompletionCallback cb, void* context, int prio)
{
    mStatus = 0;
    mCancelled = false;
    mIsRead = false;
    mDevice = stream->mpDevice;
    mPriority = prio;
    mFileHandle = stream;
    mValue = pos;
    mData = data;
    mAmount = amount;
    mContext = context;
    mTotalBytes = 0;
    CompletionCallback fn = cb;
    if (fn == 0)
        fn = NoOpCallback;
    mCallbackFunc = fn;
    mExecFunc = AsyncOpDoWrite;
    mDevice->queueRequest(this);
}

struct FreeRecord_s011e8920 {
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	FreeRecord_s011e8920() { unsigned int* const words = (unsigned int*)this; for (int i = 0; i < 4; ++i) words[i] = 0; }
};
struct FreeInterface_s011e8920 {
	virtual void Slot0();
	virtual void Slot1();
	virtual void Free(const FreeRecord_s011e8920& record);
};
static __forceinline void Release_s011e8920(void* allocator, void* ptr)
{
	FreeInterface_s011e8920* const target = (FreeInterface_s011e8920*)allocator;
	FreeRecord_s011e8920 record;
	record.mPtr = ptr;
	target->Free(record);
}
struct OpenHandle_s011e8920 : Handle {
	~OpenHandle_s011e8920() { Close(); }
	static void operator delete(void* ptr) { Release_s011e8920(g_rwFsAllocator, ptr); }
	static __forceinline void Destroy(Handle* handle) { if (handle) { handle->Close(); Release_s011e8920(g_rwFsAllocator, handle); } }
};
// @ 0x011e8920
int __cdecl AsyncOpDoOpen(AsyncOp_s011e8640* op)
{
	op->mFileHandle = (IoStream*)new Handle((const char*)op->mData, (unsigned int)op->mValue, op->mDevice);
	Release_s011e8920(g_rwFsAllocator, op->mData);

	if (((Handle*)op->mFileHandle)->mbIsOpen)
		return 1;

	delete (OpenHandle_s011e8920*)op->mFileHandle;
	op->mFileHandle = 0;
	return -2;
}

static __forceinline void SetStatus_s011e89e0(volatile int* status, int value) { *status = value; }
// @ 0x011e89e0
void AsyncOp_s011e8640::Close(IoStream* stream, CompletionCallback cb, void* context, int prio)
{
    SetStatus_s011e89e0(&mStatus, 0);
    mPriority = prio;
    mContext = context;
    mCancelled = false;
    mIsRead = false;
    mFileHandle = stream;
    CompletionCallback fn = cb;
    if (fn == 0)
        fn = NoOpCallback;
    mCallbackFunc = fn;
    mValue = 0;
    mAmount = 0;
    mData = 0;
    mTotalBytes = 0;
    mDevice = stream->mpDevice;
    mExecFunc = AsyncOpDoClose;
    mDevice->queueRequest(this);
}

// What the filesystem allocator is asked for: four pairs of size and alignment, of which the first is used here.
struct AllocPair
{
    unsigned int mSize;
    unsigned int mAlign;
    AllocPair(unsigned int size = 0, unsigned int align = 1) : mSize(size), mAlign(align) {}
};
struct AllocSize
{
    AllocPair mParts[4];
    AllocSize(unsigned int size, unsigned int align) { mParts[0] = AllocPair(size, align); }
};

// @ 0x011e8a40
void AsyncOp_s011e8640::Open(const char* name, unsigned int flags, CompletionCallback cb, void* context, int prio)
{
    mStatus = 0;
    mCancelled = false;
    mIsRead = false;
    mPriority = prio;
    mFileHandle = 0;
    mContext = context;
    mValue = flags;
    mAmount = 0;
    mTotalBytes = 0;
    mDevice = DeviceGetInstance(name, 0);
    int len = StringLength(name) + 1;
    const AllocSize req((unsigned int)len, 4);
    AllocMem mem;
    ((Allocator*)g_rwFsAllocator)->Alloc(&mem, (const AllocReq*)&req, 0);
    mData = mem.mpNode;
    RwMemcpy(mData, name, len);
    if (cb == 0)
        cb = NoOpCallback;
    mCallbackFunc = cb;
    mExecFunc = AsyncOpDoOpen;
    if (mDevice->mIsVirtual)
        GetFsManager()->mpDefaultDevice->queueRequest(this);
    else
        mDevice->queueRequest(this);
}

