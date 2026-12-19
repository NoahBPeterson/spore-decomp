// Slice s011e8640 -- RenderWare 4 core: rw::core::filesys::AsyncOp (DoWrite/SetPriority/
// GetStatus/GetResultHandle/GetResultSize/DoClose/Read/Write/DoOpen/Close/Open) and
// rw::core::stdc string helpers (StringCopy, StringAppend, StringCompare, ...) plus the
// double/float-to-ASCII conversion helpers ConvertfToA / ConvertDtoA / ConvertGtoA and
// the printf %s/%ls emitters.
//
// RenderWare 4 core: built with VC .NET 2003 (cl 13.10) AND /GL+/LTCG
// (symbols/renderware4_core.txt) => equivalence-only; flags /vc71.
//
// Compiled with: /vc71 /O2 /MD /Gy /EHsc /TP

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14f6584[];

#include "types.h"
#include <new>

typedef unsigned short wchar_t_;

// ---------------------------------------------------------------------------
// out-of-slice helpers (real addresses)
// ---------------------------------------------------------------------------
struct AsyncOp;
struct Device;
struct Handle;

struct FsManager {                                   // 07 style manager (retail +0x10)
    char pad[0x10];
    Device* mpDefaultDevice;                         // 0x10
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
void* __cdecl MemoryCopy(void* dst, const void* src, unsigned int n);   // 0x011ea910
void  __cdecl f_011ecf40(Handle* h);                                    // 0x011ecf40 (Handle close)
int   __cdecl ieee_ftol2(void);                                         // 0x011e0846 ftol2

typedef void (*CompletionCallback)(AsyncOp* op);
typedef int (*DoIoCallback)(AsyncOp* op);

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
// the "stream" object AsyncOp::mFileHandle points at (IoStream in the X360 model)
struct IoStream {
    char pad0[4];
    struct Ctx {
        char pad[8];
        void* mDriverKey;                            // +0x08
        Device* mpDevice;                            // +0x0c
        char pad2[0x10];
        unsigned __int64 mLeadPos;                   // +0x20
    };
    Ctx* mpContext;                                  // +0x04
    void* mDriverKey;                                // +0x08
    Device* mpDevice;                                // +0x0c
    StreamIo* mpIo;                                  // +0x10
    char pad14[4];
    unsigned __int64 mWritePos;                      // +0x18
};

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
    Handle(const char* path, unsigned int posHi, Device* device) throw();   // 0x011ecdf0
    void Close();                                    // 0x011ecf40
    void* operator new(unsigned int size);           // 0x011e6d20
};

struct Device {
    char pad0[4];
    char mRunning;                                   // +0x04
    char mTerminate;                                 // +0x05
    char mIsVirtual;                                 // +0x06
    char pad7[0x119];
    void* mDriver;                                   // +0x120
    int InsertOp(AsyncOp* op);                       // 0x011e6340
    void Wait(const AsyncOp* op, const unsigned int* timeout);     // 0x011e5da0
    int ChangeOpPriority(AsyncOp* op, int prio);                   // 0x011e6450
    void* Open(const char* name, unsigned int flags, Handle** out); // 0x011e5b80
};

Device* __cdecl DeviceGetInstance(const char* name, int shared);   // 0x011e5ff0

struct ListNodeS { ListNodeS* next; };

struct AsyncOp : ListNodeS {                         // size 0x48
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
    Device* mDevice;                                 // 0x040
    DoIoCallback mExecFunc;                          // 0x044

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

void __cdecl NoOpCallback(AsyncOp* op);              // 0x011fb220
int  __cdecl AsyncOpDoRead(AsyncOp* op);             // 0x011e8550
int  __cdecl AsyncOpDoClose(AsyncOp* op);            // 0x011e87d0
int  __cdecl AsyncOpDoOpen(AsyncOp* op);             // 0x011e8920

// ---------------------------------------------------------------------------
// rw::core::stdc
// ---------------------------------------------------------------------------
char* StringCopy(char* dst, const char* src);        // 0x011e8b20
char* StringAppend(char* dst, const char* src);      // 0x011e8b50
int  StringCompare(const char* a, const char* b);    // 0x011e8b90
int  StringCompareNoCase(const char* a, const char* b);   // 0x011e8bd0
__declspec(noinline) int  StringLength(const char* s);                    // 0x011e8c40
char* StringFindChar(const char* s, char c);         // 0x011e8c60
void ConvertDtoA(double value, double* mantissa, int* exp10);          // 0x011e8c90
int  ConvertfToA(char* out, double value, unsigned int decimals);      // 0x011e8f10
void ConvertfToALow(char* out, double value, unsigned int decimals);  // 0x011e9090
void ConvertfToAHigh(char* out, double value, unsigned int decimals); // 0x011e9100
void ConvertIToA(int value, char* out, int base);    // 0x011ed0f0
void ConvertGtoA(char* out, double value, int width, char upper);     // 0x011e91a0
unsigned short* __cdecl BuildWideString(unsigned short* out, const char* src);   // 0x011ed270


// ---------------------------------------------------------------------------
// AsyncOp::DoWrite  (exec callback for Write)
// ---------------------------------------------------------------------------
// @ 0x011e8640
int __cdecl AsyncOpDoWrite(AsyncOp* op)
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
int __cdecl AsyncOpDoOpen(AsyncOp* op)
{
	op->mFileHandle = (IoStream*)new Handle((const char*)op->mData, (unsigned int)op->mValue, op->mDevice);
	Release_s011e8920(g_rwFsAllocator, op->mData);

	if (((Handle*)op->mFileHandle)->mbIsOpen)
		return 1;

	delete (OpenHandle_s011e8920*)op->mFileHandle;
	op->mFileHandle = 0;
	return -2;
}

// @ 0x011e8710
void AsyncOp::SetPriority(int prio)
{
    if (mPriority != prio)
    {
        Device* dev = mDevice;
        if (dev->mIsVirtual)
            dev = GetFsManager()->mpDefaultDevice;
        dev->ChangeOpPriority(this, prio);
    }
}

// @ 0x011e8740
int AsyncOp::GetStatus(const unsigned int& wait)
{
    if (wait != 0)
    {
        Device* dev = mDevice;
        if (dev->mIsVirtual)
            dev = GetFsManager()->mpDefaultDevice;
        dev->Wait(this, &wait);
    }
    return mStatus;
}

// @ 0x011e8770
void* AsyncOp::GetResultHandle()
{
    Device* dev = mDevice;
    if (dev->mIsVirtual)
        dev = GetFsManager()->mpDefaultDevice;
    dev->Wait(this, (const unsigned int*)g_14f6584);
    return mFileHandle;
}

// @ 0x011e87a0
unsigned __int64 AsyncOp::GetResultSize()
{
    Device* dev = mDevice;
    if (dev->mIsVirtual)
        dev = GetFsManager()->mpDefaultDevice;
    dev->Wait(this, (const unsigned int*)g_14f6584);
    return mTotalBytes;
}

static inline void FreeNode(Allocator* allocator, void* node)
{
    AllocMem list = {};
    list.mpNode = node;
    allocator->Free(&list);
}
// @ 0x011e87d0
int __cdecl AsyncOpDoClose(AsyncOp* op)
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
void AsyncOp::Read(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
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
    mDevice->InsertOp(this);
}

// @ 0x011e88a0
void AsyncOp::Write(IoStream* stream, void* data, unsigned __int64 pos, unsigned __int64 amount,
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
    mDevice->InsertOp(this);
}

static __forceinline void SetStatus_s011e89e0(volatile int* status, int value) { *status = value; }
// @ 0x011e89e0
void AsyncOp::Close(IoStream* stream, CompletionCallback cb, void* context, int prio)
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
    mDevice->InsertOp(this);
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
void AsyncOp::Open(const char* name, unsigned int flags, CompletionCallback cb, void* context, int prio)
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
    MemoryCopy(mData, name, len);
    if (cb == 0)
        cb = NoOpCallback;
    mCallbackFunc = cb;
    mExecFunc = AsyncOpDoOpen;
    if (mDevice->mIsVirtual)
        GetFsManager()->mpDefaultDevice->InsertOp(this);
    else
        mDevice->InsertOp(this);
}

// ---------------------------------------------------------------------------
// rw::core::stdc string helpers
// ---------------------------------------------------------------------------
// @ 0x011e8b20
char* StringCopy(char* dst, const char* src)
{
    char* d = dst;
    char c = *src;
    while (c != 0)
    {
        *d = c;
        ++d;
        c = *++src;
    }
    *d = 0;
    return dst;
}

// @ 0x011e8b50
char* StringAppend(char* dst, const char* src)
{    char* d = dst;
    char c = *d;
    while (c != 0)
    {
        ++d;
        c = *d;
    }
    c = *src;
    if (c != 0)
    {
        int off = (int)(src - d);
        do
        {
            *d = c;
            c = d[off + 1];
            ++d;
        }
        while (c != 0);
    }
    *d = 0;
    return dst;
}
// @ 0x011e8b90
int StringCompare(const char* a, const char* b)
{
    while (*a != 0 && *a == *b)
    {
        ++a;
        ++b;
    }
    if (*a > *b)
        return 1;
    return (*a >= *b) - 1;
}

// @ 0x011e8bd0
int StringCompareNoCase(const char* a, const char* b)
{
    char ca, cb;
    do
    {
        ca = *a++;
        cb = *b++;
        if (ca >= 'A' && ca <= 'Z' && cb >= 'a' && cb <= 'z')
            ca += ' ';
        else if (ca >= 'a' && ca <= 'z' && cb >= 'A' && cb <= 'Z')
            ca -= ' ';
    } while (ca != 0 && cb != 0 && ca == cb);
    if (ca > cb)
        return 1;
    return ca < cb ? -1 : 0;
}

// @ 0x011e8c40
int StringLength(const char* s)
{
    int n = 0;
    char c = *s;
    while (c != 0)
    {
        ++s;
        ++n;
        c = *s;
    }
    return n;
}

// @ 0x011e8c60
char* StringFindChar(const char* s, char c)
{
    char ch = *s;
    for (;;)
    {
        if (ch == 0)
        {
            if (*s != c)
                s = 0;
            return (char*)s;
        }
        if (c == ch)
            return (char*)s;
        ++s;
        ch = *s;
    }
}

// ---------------------------------------------------------------------------
// double / float to ASCII
// ---------------------------------------------------------------------------
// True for infinities and NaNs (both exponent patterns the library tests for).
static __forceinline bool IsNotFinite(double value)
{
    const unsigned __int64 bits = *(const unsigned __int64*)&value;
    return (bits & 0xffe0000000000000ui64) == 0xffe0000000000000ui64 || (bits & 0x7fe0000000000000ui64) == 0x7fe0000000000000ui64;
}
// @ 0x011e8c90
void ConvertDtoA(double value, double* mantissa, int* exp10)
{
    *exp10 = 0;
    if (value == 0.0)
    {
        *mantissa = 0.0;
        return;
    }
    bool negative = false;
    if (value < 0.0)
    {
        value *= -1.0;
        negative = true;
    }
    if (!IsNotFinite(value))
    {
        if (value >= 1.0)
        {
            while (value >= 10000000000.0)
            {
                value *= 1e-10;
                *exp10 += 10;
            }
            while (value >= 10.0)
            {
                value *= 0.1;
                ++*exp10;
            }
        }
        else
        {
            while (value <= 1e-10)
            {
                value *= 10000000000.0;
                *exp10 -= 10;
            }
            while (value < 1.0)
            {
                value *= 10.0;
                --*exp10;
            }
        }
        if (*exp10 != -312)
        {
            if (negative)
                value *= -1.0;
            *mantissa = value;
            return;
        }
    }
    *mantissa = 0.0;
    *exp10 = 999;
}

// @ 0x011e8e00
// recursive digit emitter used by ConvertfToA
static int EmitInt(char*& out, double value, unsigned int roundDigit, int decimals, int* exp10)
{
    --decimals;
    if (++*exp10 > 0x2d)
        return (int)(size_t)out;
    __int64 digit;
    if (value > 9.223372036854776e18 || value < -9.223372036854776e18)
        digit = 0;
    else
    {
        __int64 v = (__int64)value;
        if (v < 0)
            v = 0;
        digit = v % 10;
    }
    if (roundDigit != 0)
    {
        digit += (int)roundDigit;
        if (digit != 10)
            roundDigit = 0;
        else
            digit = 0;
    }
    if (value >= 10.0 || decimals >= 0)
        EmitInt(out, value * 0.1, roundDigit, decimals, exp10);
    else if (digit == 0 && roundDigit == 1)
        *out++ = '1';
    if (decimals == 0)
        *out++ = '.';
    *out++ = (char)(digit + '0');
    return (int)(size_t)out;
}

// @ 0x011e8f10
int ConvertfToA(char* out, double value, unsigned int decimals)
{
    unsigned int udec = decimals;
    char* p = out;
    unsigned int hi = *(unsigned int*)((char*)&value + 4);
    if (((hi & 0xffe00000) == 0xffe00000 || (hi & 0x7fe00000) == 0x7fe00000)
        && (*(unsigned int*)&value != 0 || (hi != 0xfff00000 && hi != 0x7ff00000)))
    {
        p[0] = '#';
        p[1] = 'N';
        p[2] = 'A';
        p[3] = 'N';
        p[4] = 0;
        return (int)(size_t)(p + 4);
    }
    if (value < 0.0)
    {
        *p++ = '-';
        value = -value;
    }
    char* start = p;
    double scale = 1.0;
    unsigned int i = udec;
    while (i != 0)
    {
        scale *= 10.0;
        --i;
    }
    // The original's remainder is an unsigned 64-bit modulo (it calls aullrem,
    // not allrem) but the rounding test compares the low word signed.
    unsigned long long rem = (unsigned long long)(scale * value * 10.0) % 10u;
    int roundDigit = (int)rem > 4 ? 1 : 0;
    int ex = 0;
    char* end = (char*)(size_t)EmitInt(p, scale * value, roundDigit, (int)udec, &ex);
    if (ex > 0x2d)
    {
        *start = '?';
        if ((int)udec > 0)
        {
            start[1] = '.';
            char* q = start + 2;
            unsigned int n = udec;
            while (n != 0) { *q++ = '?'; --n; }
            start[udec + 2] = 0;
            *end = 0;
            return (int)(size_t)end;
        }
        start[1] = 0;
    }
    *end = 0;
    return (int)(size_t)end;
}

// @ 0x011e9090
void ConvertfToALow(char* out, double value, unsigned int decimals)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    char* p = (char*)(size_t)ConvertfToA(out, mantissa, decimals);
    *p = 'e';
    ++p;
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    ConvertIToA(exp10, p, 10);
}

// @ 0x011e9100
void ConvertfToAHigh(char* out, double value, unsigned int decimals)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    char* p = (char*)(size_t)ConvertfToA(out, mantissa, decimals);
    *p = 'E';
    ++p;
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    ConvertIToA(exp10, p, 10);
}

// @ 0x011e9170
static __declspec(noinline) char* TrimZeros(char* p)
{
    while (p[-1] == '0')
    {
        --p;
        *p = 0;
    }
    if (p[-1] == '.')
    {
        --p;
        *p = 0;
    }
    return p;
}

// The same trimming as TrimZeros; the original expands this call inline and keeps the other one.
static __forceinline char* TrimZerosInline(char* p)
{
    while (p[-1] == '0')
    {
        --p;
        *p = 0;
    }
    if (p[-1] == '.')
    {
        --p;
        *p = 0;
    }
    return p;
}
// @ 0x011e91a0
void ConvertGtoA(char* out, double value, int width, char upper)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    if (exp10 >= -4 && exp10 < width)
    {
        TrimZeros((char*)(size_t)ConvertfToA(out, value, width));
        return;
    }
    char* p = TrimZerosInline((char*)(size_t)ConvertfToA(out, mantissa, width));
    if (upper)
        *p++ = 'E';
    else
        *p++ = 'e';
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    ConvertIToA(exp10, p, 10);
}

// ---------------------------------------------------------------------------
// scanf-style conversion helpers and the printf %s / %ls emitters
// ---------------------------------------------------------------------------
// @ 0x011e9270
char* SkipSign(char* s, char* zeroFlag, char* negFlag)
{
    *negFlag = 0;
    *zeroFlag = 1;
    switch (*s)
    {
    case '-':
        *zeroFlag = 0;
        return s + 1;
    case '0':
        *negFlag = 1;
        return s + 1;
    case ' ':
    case '#':
    case '+':
        return s + 1;
    default:
        return s;
    }
}

// @ 0x011e92c0
static char* ParseWidth(char* s, int* width)
{
    *width = 0;
    while (*s >= '0' && *s <= '9')
    {
        *width *= 10;
        *width += *s - '0';
        ++s;
    }
    return s;
}

// @ 0x011e9300
static char* ParsePrecision(char* s, int* prec)
{
    *prec = 6;
    if (*s == '.')
    {
        ++s;
        *prec = 0;
        while (*s >= '0' && *s <= '9')
        {
            *prec *= 10;
            *prec += *s - '0';
            ++s;
        }
        if (*prec > 10)
            *prec = 10;
    }
    return s;
}

// Stand-in caller: the printf and scanf parsers (0x011e9a10, 0x011ea070) that call the two helpers above are in other
// slices. A caller in this file keeps them and gives them cl's register arguments.
char* ParseWidthAndPrecision(char* s, int* width, int* prec)
{
    s = ParseWidth(s, width);
    return ParsePrecision(s, prec);
}

// @ 0x011e9350
char* EmitStr(char* dst, const void* src, unsigned int* limit, int* width, char wide)
{
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = BuildWideString(wideNull, nullText);
        if (src == 0)
            src = converted;
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            if (*limit > 0)
            {
                *dst++ = *(const char*)text;
                --*limit;
            }
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        char c = *(const char*)src;
        while (c != 0)
        {
            if (*limit > 0)
            {
                *dst++ = c;
                --*limit;
            }
            ++*width;
            src = (const char*)src + 1;
            c = *(const char*)src;
        }
    }
    return dst;
}

static __forceinline int WideLength_s011e9400(const unsigned short* text)
{
    int length = 0;
    while (*text != 0)
    {
        ++text;
        ++length;
    }
    return length;
}
// @ 0x011e9400
char* EmitStrPadded(char* dst, const void* src, int pad, unsigned int* limit, int* width, char wide)
{
    int length = 0;
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = BuildWideString(wideNull, nullText);
        if (src == 0)
            src = converted;
        length = WideLength_s011e9400((const unsigned short*)src);
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            if (*limit > 0)
            {
                *dst++ = *(const char*)text;
                --*limit;
            }
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        char c = *(const char*)src;
        while (c != 0)
        {
            if (*limit > 0)
            {
                *dst++ = c;
                --*limit;
            }
            ++*width;
            src = (const char*)src + 1;
            ++length;
            c = *(const char*)src;
        }
    }
    for (int fill = pad - length; fill > 0; --fill)
    {
        if (*limit > 0)
        {
            *dst++ = ' ';
            --*limit;
        }
        ++*width;
    }
    return dst;
}
