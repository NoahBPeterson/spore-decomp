// src/game/RenderWare/rwmutex.cpp -- RenderWare 4 core threading: rw::core::thread::Mutex and the condition object
// EAWaitObj (0x011ec0b0 .. 0x011ec4e0), moved from match/slices/s011ebf70 (and the single-function slices of
// 0x011ec0f0, 0x011ec230 and 0x011ec2f0).  Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.

// addresses retail relocates here, named so the build relocates them too
#include "types.h"
#include <intrin.h>
#include <string.h>

extern "C" {
__declspec(dllimport) void  __stdcall DeleteCriticalSection(void*);
__declspec(dllimport) int   __stdcall CloseHandle(void*);
__declspec(dllimport) void  __stdcall InitializeCriticalSection(void*);
__declspec(dllimport) void* __stdcall CreateMutexA(void*, int, const char*);
__declspec(dllimport) void  __stdcall EnterCriticalSection(void*);
__declspec(dllimport) int   __stdcall TryEnterCriticalSection(void*);
__declspec(dllimport) void  __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) int   __stdcall ReleaseMutex(void*);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
__declspec(dllimport) unsigned long __stdcall Sleep(unsigned long);
__declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned int);
}

unsigned int GetThreadTime();                        // 0x011ec7f0
extern unsigned int g_014f70f8;                      // 0x014f70f8  the infinite timeout word

// A fixed-capacity name: an int tag, a char flag and 0xf characters + terminator.
struct StreamName
{
    int  mIndex;          // +0
    char mFlag;           // +4
    char mBuf[0x10];      // +5  (strncpy 0xf, terminator at +0x14)

    __declspec(noinline) StreamName* set(int index, char flag, const char* src);   // 0x011ed3b0
};

// A fixed-capacity name owned by a Mutex / RwwString.
struct RwwString
{
    char m_flag;          // +0
    char m_buf[0x10];     // +1

    __declspec(noinline) RwwString* set(char flag, const char* src);   // 0x011ec0b0
};

struct Mutex
{
    void* mData0;             // +0
    int   mField04;           // +4
    int   mField08;           // +8
    int   mField0C;           // +0xc
    int   mField10;           // +0x10
    int   mField14;           // +0x14
    int   mField18;           // +0x18
    int   mField1C;           // +0x1c
    int   mnLockCount;        // +0x20
    char  mbIntraProcess;     // +0x24
    char  pad25[3];
    int   mField28;           // +0x28

    __declspec(noinline) void Destroy();            // 0x011ec0f0
    __declspec(noinline) bool Init(const char* name);   // 0x011ec110
    __declspec(noinline) int  Lock(unsigned int* timeout);   // 0x011ec170
    __declspec(noinline) int  Unlock();             // 0x011ec230
    __declspec(noinline) Mutex* ctor0(int a, char b);   // 0x011ec260
};

// rw::core::thread::Semaphore and its helpers (rwsemaphore.cpp).
namespace rw { namespace core { namespace thread {
class Semaphore
{
public:
    int  mHandle;         // +0
    int  mCount;          // +4
    int  mWaiters;        // +8
    char mIntra;          // +0xc
    unsigned char Init(void const *name);              // 0x011ed400
    unsigned int Wait(unsigned int *timeout);          // 0x011ed470
    unsigned int Post(int count);                      // 0x011ed520
    Semaphore *ctor0(StreamName const *a, bool b);     // 0x011ed5d0
};
void __fastcall CloseHandleIfSet(void** handle);       // 0x011ed3f0
} } }
using rw::core::thread::Semaphore;
using rw::core::thread::CloseHandleIfSet;
// The scheduler condition object: a count @+0, waiter count @+4, spin count @+8,
// two semaphores @+0xc/@+0x1c and an embedded Mutex @+0x2c.
struct EAWaitObj
{
    int   mField0;            // +0x00
    int   mField4;            // +0x04
    int   mField8;            // +0x08

    __declspec(noinline) EAWaitObj* ctor(int a, char b);          // 0x011ec390
    __declspec(noinline) char ctorStream(const char* name);       // 0x011ec2f0
    __declspec(noinline) int  condWait(Mutex* m, unsigned int* timeout);  // 0x011ec410
    __declspec(noinline) char condSignal(char all);               // 0x011ec4e0
};

// @ 0x011ec0b0
RwwString* RwwString::set(char flag, const char* src)
{
    m_flag = flag;
    if (src)
    {
        strncpy(m_buf, src, 0xf);
        m_buf[0xf] = 0;
    }
    else
    {
        m_buf[0] = 0;
    }
    return this;
}

// @ 0x011ec0f0
void Mutex::Destroy()
{
    if (mbIntraProcess)
        DeleteCriticalSection(this);
    else
        CloseHandle(mData0);
}

// @ 0x011ec110
bool Mutex::Init(const char* name)
{
    if (name)
    {
        mnLockCount = 0;
        mbIntraProcess = *name;
        if (mbIntraProcess)
        {
            InitializeCriticalSection(this);
            return true;
        }
        char tail = name[1];
        const char* p = tail ? name + 1 : 0;
        void* h = CreateMutexA(0, 0, p);
        mData0 = h;
        return h != 0;
    }
    return false;
}

// @ 0x011ec170
int Mutex::Lock(unsigned int* timeout)
{
    if (mbIntraProcess)
    {
        if (*timeout == 0xffffffffu)
            EnterCriticalSection(this);
        else
        {
            while (!TryEnterCriticalSection(this))
            {
                if (GetThreadTime() >= *timeout)
                    return -2;
                Sleep(1);
            }
        }
    }
    else
    {
        unsigned int ms = *timeout;
        if (ms != 0xffffffffu && ms != 0)
        {
            unsigned int now = GetThreadTime();
            ms = *timeout;
            ms = (ms > now) ? (ms - now) : 0;
        }
        unsigned long r = WaitForSingleObject(mData0, ms);
        if (r == 0x102)
            return -2;
        if (r != 0)
            return -1;
    }
    return ++mnLockCount;
}

// @ 0x011ec230
int Mutex::Unlock()
{
    unsigned char intra = (unsigned char)mbIntraProcess;
    int count = mnLockCount - 1;
    mnLockCount = count;
    int result = mnLockCount;
    if (intra != 0) {
        LeaveCriticalSection(this);
    } else {
        void* handle = mData0;
        ReleaseMutex(handle);
    }
    return result;
}

// @ 0x011ec260
Mutex* Mutex::ctor0(int a, char b)
{
    this->mnLockCount = 0;
    this->mField28 = 0;
    this->mbIntraProcess = 1;
    memset(&this->mData0, 0, 0x20);   // the 32-byte OS mutex block (inlined memset -> edi stores)
    if (a == 0 && b != 0)
    {
        RwwString nm;
        nm.m_flag = 1;
        nm.m_buf[0] = 0;
        this->Init((const char*)&nm);
    }
    else
    {
        this->Init((const char*)a);
    }
    return this;
}

// @ 0x011ec2d0
void __fastcall f_011ec2d0(char* self)
{
    ((Mutex*)(self + 0x2c))->Destroy();
    CloseHandleIfSet((void**)(self + 0x1c));
    CloseHandleIfSet((void**)(self + 0xc));
}

// @ 0x011ec2f0
char EAWaitObj::ctorStream(const char* name)
{
    if (name) {
        const char* nm = name[1] ? name + 1 : 0;
        unsigned char first = (unsigned char)name[0];
        *(unsigned char*)&name = first;     // the flag byte replaces the low byte of the argument slot
        char flag = (char)(int)name;
        StreamName n1;
        StreamName n2;
        RwwString s;
        n1.set(0, flag, nm);
        n2.set(1, flag, nm);
        s.set(flag, nm);
        if (((Semaphore*)((char*)this + 0x0c))->Init(&n1)) {
            if (((Semaphore*)((char*)this + 0x1c))->Init(&n2)) {
                if (((Mutex*)((char*)this + 0x2c))->Init((const char*)&s))
                    return 1;
            }
        }
    }
    return 0;
}

// @ 0x011ec390
EAWaitObj* EAWaitObj::ctor(int a, char b)
{    _InterlockedExchange((volatile long*)this, 0);
    this->mField4 = 0;
    this->mField8 = 0;
    ((Semaphore*)((char*)this + 0x0c))->ctor0(0, 0);
    ((Semaphore*)((char*)this + 0x1c))->ctor0(0, 0);
    ((Mutex*)((char*)this + 0x2c))->ctor0(0, 0);
    // Default intra-process stream name when a == 0 && b != 0.
    if (a == 0 && b)
    {
        RwwString nm;
        nm.m_flag = 1;
        nm.m_buf[0] = 0;
        this->ctorStream((const char*)&nm);
    }
    else
    {
        this->ctorStream((const char*)a);
    }
    return this;
}

// @ 0x011ec410
int EAWaitObj::condWait(Mutex* m, unsigned int* timeout)
{
    _InterlockedExchangeAdd((volatile long*)this, 1);
    int r = m->Unlock();
    if (r < 0) return r;
    r = ((Semaphore*)((char*)this + 0x0c))->Wait(timeout);
    ((Mutex*)((char*)this + 0x2c))->Lock(&g_014f70f8);
    int n = this->mField4;
    if (n != 0)
    {
        this->mField4 = n - 1;
    }
    else
    {
        int c = ++this->mField8;
        if (c == 0x3fffffff)
        {
            ((Semaphore*)((char*)this + 0x1c))->Wait(&g_014f70f8);
            _InterlockedExchangeAdd((volatile long*)this, -this->mField8);
            ((Semaphore*)((char*)this + 0x1c))->Post(1);
            this->mField8 = 0;
        }
    }
    ((Mutex*)((char*)this + 0x2c))->Unlock();
    if (n == 1) ((Semaphore*)((char*)this + 0x1c))->Post(1);
    if (m->Lock(&g_014f70f8) == -1) return -1;
    return r;
}

// @ 0x011ec4e0
char EAWaitObj::condSignal(char all)
{
    Mutex* const mutex = (Mutex*)((char*)this + 0x2c);
    if (mutex->Lock(&g_014f70f8) < 0)
        return 0;
    int count;
    if (mField4 != 0)
    {
        if (_InterlockedExchangeAdd((volatile long*)this, 0) == 0)
        {
            mutex->Unlock();
            return 1;
        }
        if (all)
        {
            count = _InterlockedExchangeAdd((volatile long*)this, 0);
            mField4 += count;
            _InterlockedExchange((volatile long*)this, 0);
        }
        else
        {
            count = 1;
            ++mField4;
            _InterlockedDecrement((volatile long*)this);
        }
    }
    else if (_InterlockedExchangeAdd((volatile long*)this, 0) > mField8)
    {
        if (((Semaphore*)((char*)this + 0x1c))->Wait(&g_014f70f8) == -1)
        {
            mutex->Unlock();
            return 0;
        }
        if (mField8 != 0)
        {
            _InterlockedExchangeAdd((volatile long*)this, -mField8);
            mField8 = 0;
        }
        if (all)
        {
            count = _InterlockedExchangeAdd((volatile long*)this, 0);
            mField4 = count;
            _InterlockedExchange((volatile long*)this, 0);
        }
        else
        {
            count = 1;
            mField4 = 1;
            _InterlockedDecrement((volatile long*)this);
        }
    }
    else
    {
        mutex->Unlock();
        return 1;
    }
    mutex->Unlock();
    ((Semaphore*)((char*)this + 0x0c))->Post(count);
    return 1;
}

// Globals this file owns
unsigned int g_014f70f8 = 0xffffffffu;   // 0x014f70f8
