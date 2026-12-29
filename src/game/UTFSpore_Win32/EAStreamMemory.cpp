// src/game/UTFSpore_Win32/EAStreamMemory.cpp -- migrated from slice(s) s0093b9e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAStreamMemory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/ZoneObject.h"
#include <string.h>
#include "game/types.h"
#include "EA/IO/MemoryStream.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/IStream.h"
#include "EA/IO/SharedPointer.h"
#include "EA/Allocator/ZoneObject.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl wcslen(const wchar_t*);
extern void* g_vtbl_bg;        // 0x0143eb74 (BackgroundLoading vtable, +0)
extern void* g_vtbl_bg2;       // 0x0143eb70 (BackgroundLoading vtable, +4)
extern void* g_vtbl_gfar;      // 0x013f3a68 (base vtable)
extern void* g_vtbl_gfar_b;    // 0x0143eb78 (MemoryStreamOps vtable)
#include <intrin.h>
#include "sse_helpers.h"
#include <new>
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* const g_vtblBackgroundLoading[];
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
#pragma intrinsic(strlen)
#pragma intrinsic(wcslen)

// ---- items of slice s0093b9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
typedef unsigned int size_type;
namespace EA {
namespace IO {
class SharedPointer_s0093_b9e0 { public:
    // +4 is a second base subobject (hkReferencedObject): its own vptr then a refcount.
    struct SharedRef {
        void* vtable;            // +0 (SharedPointer +4)
        long  mnRefCount;        // +4 (SharedPointer +8)
    };
    void*     vtable;            // +0
    SharedRef base2;             // +4
    void*     mpAllocator;       // +0c
    long      field_10;          // +10
    unsigned char field_14;      // +14
    SharedPointer_s0093_b9e0(void* pData, unsigned char freeData, void* alloc);
    SharedPointer_s0093_b9e0* InitWithAlloc(void* pData, void* alloc, unsigned nSize);  // 0x0093bcf0
    void* Destroy(unsigned char flags);                                      // 0x0093bd90
};
}
}
namespace EA {
namespace IO {
// drops one reference; p is known to be non-null
inline void SharedReleaseNonNull(SharedPointer_s0093_b9e0* p)
{
    {
        SharedPointer_s0093_b9e0::SharedRef* r = &p->base2;
        long remaining = _InterlockedDecrement(&r->mnRefCount);
        if (remaining == 0) {
            _InterlockedExchange(&r->mnRefCount, 1);
            if (r != 0) {
                // The second base's vtable slot 0 is its Release/delete hook; `this` is the
                // base subobject (p + 4), not the vptr value (hybrid crash at 0x93bd97).
                typedef void (__thiscall *Fn)(void*, int);
                Fn fn = *(Fn*)r->vtable;
                fn(r, 1);
            }
        }
    }
}

inline void SharedRelease(SharedPointer_s0093_b9e0* p)
{
    if (p != 0)
        SharedReleaseNonNull(p);
}
}
}
namespace EA {
namespace IO {
class IStream_s0093_b9e0 {
public:
    virtual ~IStream_s0093_b9e0() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual uint32 GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual int GetPosition(int type) const = 0;
    virtual bool SetPosition(int distance, int type) = 0;
    virtual int GetAvailable() const = 0;
    virtual int Read(void* pData, size_t nSize) = 0;
    virtual bool Flush() = 0;
    virtual int Write(const void* pData, size_t nSize) = 0;
};
}
}
namespace EA {
namespace IO {
class MemoryStream_s0093_b9e0 : public IStream_s0093_b9e0 {
public:
    MemoryStream_s0093_b9e0(void* pData, size_type nSize, unsigned char copy, int a, void* alloc, int unused);  // 0x0093c2c0 (EA::IO::MemoryStream::MemoryStream_s0093_b9e0)
    ~MemoryStream_s0093_b9e0();  // 0x0093c2c0 (EA::IO::MemoryStream::MemoryStream_s0093_b9e0)

    bool SetData(void* pData, size_type nSize, unsigned char copy, unsigned char freeData, void* alloc);  // 0x0093be30 (EA::IO::MemoryStream::SetData)
    bool Clear();  // 0x0093c320 (EA::IO::MemoryStream::Clear)
    bool Grow(size_type size);  // 0x0093c000 (EA::IO::MemoryStream::Grow)
    bool WriteBuffer(const void* pData, size_type nSize);  // 0x0093c150 (EA::IO::MemoryStream::WriteBuffer)
    int  ReadBuffer(void* pData, size_type nSize);  // 0x0093bbf0 (EA::IO::MemoryStream::ReadBuffer)
    bool SetSizeEx(size_type size);  // 0x0093c130 (EA::IO::MemoryStream::SetSizeEx)
    virtual bool SetSize(size_type size);  // 0x0093c370 (EA::IO::MemoryStream::SetSize)
    virtual bool SetPosition(int distance, int type);  // 0x0093c0c0 (EA::IO::MemoryStream::SetPosition)
    virtual int  Write(const void* pData, size_t nSize) = 0;

    SharedPointer_s0093_b9e0* mpSharedPointer;  // +04
    int            mnRefCount;       // +08
    size_type      mnSize;           // +0c
    size_type      mnCapacity;       // +10
    size_type      mnPosition;       // +14
    bool           mbResizeEnabled;  // +18
    bool           mbLocked;         // +19
    float          mfResizeFactor;   // +1c
    int            mnResizeIncrement;// +20
};
}
}
namespace EA {
namespace IO {
class MemoryStreamOps {
public:
    MemoryStreamOps();
    MemoryStreamOps(void* pData, void* nSize, int unused);

    float GetProperty(int index);
    void  SetProperty(int index, float value);
    bool  Attach(void* pData, size_type nSize);

    void*          mpVtbl;           // +00
    SharedPointer_s0093_b9e0* mpData;           // +04
    int            mnField08;        // +08
    size_type      mnSize;           // +0c
    size_type      mnCapacity;       // +10
    size_type      mnPosition;       // +14
    bool           mbFlag18;         // +18
    bool           mbFlag19;         // +19
    float          mfFactor;         // +1c
    int            mnIncrement;      // +20
};
}
}
struct ICoreAllocator_s0093_b9e0 {
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(void* pData, unsigned nSize, int flags);  // slot 2
    virtual void  Free(void* pData, int flags);                   // slot 3
};
extern void* g_vtbl_bg;        // 0x0143eb74 (BackgroundLoading vtable, +0)
extern void* g_vtbl_bg2;       // 0x0143eb70 (BackgroundLoading vtable, +4)
void* g_vtbl_bg = 0;           // stand-in storage: the real vtable lives in another object file
extern void* g_vtbl_gfar;      // 0x013f3a68 (base vtable)
extern void* g_vtbl_gfar_b;    // 0x0143eb78 (MemoryStreamOps vtable)
// ---- items of slice s0093b9e0 end

// @ 0x0093bc40
namespace EA { namespace IO {
SharedPointer_s0093_b9e0::SharedPointer_s0093_b9e0(void* pData, unsigned char freeData, void* alloc)
{
    vtable = (void*)&(*(void**)g_vtblBackgroundLoading);
    base2.vtable = (void*)&(*(void**)kRefCountBaseVtbl);
    _InterlockedExchange(&base2.mnRefCount, 0);
    vtable = (void*)&g_vtbl_bg;
    base2.vtable = (void*)&g_vtbl_bg2;
    if (alloc == 0)
        alloc = EA::Trace::GetDefaultAllocatorX();
    mpAllocator = alloc;
    field_10 = (long)pData;
    field_14 = freeData;
}
}}  // namespace EA::IO

// @ 0x0093bca0
inline EA::Allocator::ZoneObject::ZoneObject() {}
EA::IO::SharedPointer::SharedPointer(unsigned nSize, const char* pName)
{
    mpAllocator = (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
    mpData = (unsigned char*)mpAllocator->Alloc(nSize, pName, 0);
    mbFreeData = true;
}

// @ 0x0093bcf0
EA::IO::SharedPointer_s0093_b9e0* EA::IO::SharedPointer_s0093_b9e0::InitWithAlloc(void* pData, void* alloc, unsigned nSize)
{
    vtable = (void*)&(*(void**)g_vtblBackgroundLoading);
    base2.vtable = (void*)&(*(void**)kRefCountBaseVtbl);
    _InterlockedExchange(&base2.mnRefCount, 0);
    vtable = (void*)&g_vtbl_bg;
    base2.vtable = (void*)&g_vtbl_bg2;
    if (alloc == 0)
        alloc = EA::Trace::GetDefaultAllocatorX();
    mpAllocator = alloc;
    field_10 = (long)((ICoreAllocator_s0093_b9e0*)alloc)->Alloc(pData, nSize, 0);
    field_14 = 1;
    return this;
}

// @ 0x0093bd50
void* __fastcall FUN_0093bd50(void* self, int unused, int unused2)
{
    EA::IO::MemoryStreamOps* p = (EA::IO::MemoryStreamOps*)self;
    p->mpVtbl = (void*)&g_vtbl_gfar_b;
    p->mpData = 0;
    p->mnField08 = 0;
    p->mnSize = 0;
    p->mnCapacity = 0;
    p->mnPosition = 0;
    p->mbFlag18 = false;
    p->mbFlag19 = false;
    p->mfFactor = 1.5f;
    p->mnIncrement = 0;
    return self;
}

// @ 0x0093bd90
void* EA::IO::SharedPointer_s0093_b9e0::Destroy(unsigned char flags)
{
    vtable = (void*)&g_vtbl_bg;
    base2.vtable = (void*)&g_vtbl_bg2;
    if (field_14 != 0)
        ((ICoreAllocator_s0093_b9e0*)mpAllocator)->Free((void*)field_10, 0);
    base2.vtable = (void*)&(*(void**)kRefCountBaseVtbl);
    vtable = (void*)&(*(void**)g_vtblBackgroundLoading);
    if (flags & 1)
        EA::Trace::ZoneObject_delete(this);
    return this;
}

// @ 0x0093bde0
void __fastcall FUN_0093bde0(EA::IO::MemoryStreamOps* self)
{
    self->mpVtbl = (void*)&g_vtbl_gfar_b;
    EA::IO::SharedRelease(self->mpData);
    self->mpVtbl = (void*)&g_vtbl_gfar;
}

struct StreamAllocator_0093be30 {
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(size_type nSize, int flags, int unused);  // slot 2
};
// @ 0x0093be30
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::SetData(void* pData, size_type nSize, unsigned char copy, unsigned char freeData, void* alloc)
{
    bool result = false;
    for (;;) {
        if (pData == 0 && nSize == 0) {
            SharedRelease(mpSharedPointer);
            mpSharedPointer = 0;
        } else {
            if (alloc == 0)
                alloc = EA::Trace::GetDefaultAllocatorX();
            void* data;
            if (copy != 0)
                data = pData;
            else
                data = ((StreamAllocator_0093be30*)alloc)->Alloc(nSize, 0, 0);
            if (data == 0)
                break;
            SharedRelease(mpSharedPointer);
            void* mem = EA::Allocator::ZoneObject::operator new(0x18, (EA::Allocator::ICoreAllocator*)alloc, (char const*)0);
            SharedPointer_s0093_b9e0* sp = mem ? new (mem) SharedPointer_s0093_b9e0(data, freeData, alloc) : 0;
            mpSharedPointer = sp;
            if (sp == 0)
                break;
            _InterlockedIncrement(&sp->base2.mnRefCount);
            if (pData != 0 && nSize != 0 && copy == 0)
                memcpy(data, pData, nSize);
        }
        result = true;
        break;
    }
    if (mpSharedPointer != 0)
        mnCapacity = nSize;
    else
        mnCapacity = 0;
    mnSize = mnCapacity;
    mnPosition = 0;
    return result;
}

// @ 0x0093bf70
bool __thiscall EA::IO::MemoryStreamOps::Attach(void* pData, size_type nSize)
{
    if (mpData != (EA::IO::SharedPointer_s0093_b9e0*)pData) {
        if (pData != 0)
            _InterlockedIncrement(&((EA::IO::SharedPointer_s0093_b9e0*)pData)->base2.mnRefCount);
        EA::IO::SharedRelease(mpData);
        mpData = (EA::IO::SharedPointer_s0093_b9e0*)pData;
    }
    EA::IO::SharedPointer_s0093_b9e0* p = mpData;
    if (p != 0) {
        mnSize = nSize;
        mnCapacity = nSize;
    } else {
        mnSize = 0;
        mnCapacity = 0;
    }
    mnPosition = 0;
    return p != 0;
}
extern "C" void* GetDefaultAllocatorX();

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s0093c000 {
    __forceinline int il2c_release4_s0093c000() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s0093c000();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x0093c000
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::Grow(size_type nSize)
{
    int t1006, t1010, t1014, t1015, t1018;
    int t1004 = (int)this;
    int t1005 = *(int*)&mpSharedPointer;
    if (t1005 == 0 || (t1006 = (int)(*(int*)((char*)t1005 + 12)), t1006 == 0)) {
        t1006 = (int)GetDefaultAllocatorX();
        t1010 = t1006;
    } else {
        t1010 = t1006;
    }
    if ((int)nSize != 0) {
        int t1011 = (int)EA::Allocator::ZoneObject::operator new(24, (EA::Allocator::ICoreAllocator *)t1010, (char const *)0);
        if (t1011 != 0 && (t1014 = t1011, t1015 = (int)((EA::IO::SharedPointer_s0093_b9e0*)t1014)->InitWithAlloc((void *)nSize, (void *)t1010, 0), t1018 = t1015, t1018 != 0)) {
            _InterlockedIncrement((long volatile*)(((int)(t1018 + 8))));
        } else {
            return false;
        }
    } else {
        t1018 = 0;
    }
    int t1026 = *(int*)&mpSharedPointer;
    if (t1026 != 0) {
        if (t1018 != 0) {
            int t1027 = mnCapacity;
            if ((unsigned int)nSize < t1027) {
                t1027 = (int)nSize;
            }
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)t1018 + 16))))), (const void*)((unsigned int)(((int)(*(int*)((char*)t1026 + 16))))), t1027);
        }
        ((il2c_vc0_s0093c000*)(((int)((int)mpSharedPointer + 4))))->il2c_release4_s0093c000();
    }
    *(int*)&mpSharedPointer = t1018;
    mnCapacity = (int)nSize;
    return true;
}

// @ 0x0093c0c0
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::SetPosition(int distance, int type)
{
    int t1011;
    int t1000 = (int)type;
    int t1005 = mnPosition;
    int t1007 = t1005;
    switch ((unsigned int)(t1000)) {
      case 2:
        t1000 = mnSize;
        t1011 = t1000 + (int)distance;
        mnPosition = t1011;
        break;
      case 1:
        t1000 = (int)distance;
        mnPosition = (t1005 + t1000);
        break;
      case 0:
        t1011 = (int)distance;
        mnPosition = t1011;
    }
    int t1014 = mnPosition;
    t1005 = mnSize;
    if ((unsigned int)t1014 > t1005) {
        if (mbResizeEnabled != 0) {
            t1011 = (int)this;
            *(bool*)&t1014 = (bool)((EA::IO::MemoryStream_s0093_b9e0*)t1011)->Grow((unsigned int)t1014);
            if ((unsigned char)t1014 == (unsigned char)0) {
                mnPosition = t1007;
                return (bool)((unsigned char)t1014);
            }
        } else {
            mnPosition = t1005;
            return false;
        }
    }
    return true;
}

// @ 0x0093c130
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::SetSizeEx(size_type size)
{
    if (size > mnCapacity)
        return Grow(size);
    return false;
}

// @ 0x0093c150
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::WriteBuffer(const void* pData, size_type nSize)
{
    if (mbLocked)
        return false;
    if (nSize > 0) {
    size_type cap = mnCapacity;
    size_type end = mnPosition + nSize;
    size_type take = nSize;
    if (end > cap) {
        if (mbResizeEnabled) {
            float want = (float)cap * mfResizeFactor + (float)mnResizeIncrement;
            // retail converts with an x87 fistp (round to nearest), not a truncating cast
            size_type need = (size_type)X87RoundToInt64(want);
            need = (need < end) ? end : need;
            if (!Grow(need))
                return false;
            mnSize = end;
        } else {
            take = mnSize - mnPosition;
        }
    } else if (mnSize < end) {
        mnSize = end;
    }
    memcpy((char*)mpSharedPointer->field_10 + mnPosition, pData, take);
    mnPosition += take;
    return take == nSize;
    }
    return true;
}

// @ 0x0093c210
extern "C" int __fastcall FUN_0093c210(char* self, int edx_unused, int a4)
{
    EA::IO::MemoryStreamOps* request = (EA::IO::MemoryStreamOps*)self;
    EA::IO::SharedPointer_s0093_b9e0* data = request->mpData;
    request->mpVtbl = (void*)&g_vtbl_gfar_b;
    EA::IO::SharedRelease(data);
    unsigned char flags = (unsigned char)((unsigned char)a4 & (unsigned char)1);
    request->mpVtbl = (void*)&g_vtbl_gfar;
    if (flags != (unsigned char)0)
        operator delete[](self);
    return (int)self;
}

// @ 0x0093c270
EA::IO::MemoryStreamOps::MemoryStreamOps(void* pData, void* nSize, int unused)
{
    *(void**)this = (void*)&g_vtbl_gfar_b;
    mpData = 0;
    mnField08 = 0;
    mnSize = 0;
    mnCapacity = 0;
    mnPosition = 0;
    mbFlag18 = false;
    mbFlag19 = false;
    mfFactor = 1.5f;
    mnIncrement = 0;
    if (pData != 0 && nSize != 0)
        Attach(pData, (size_type)nSize);
}

// @ 0x0093c2c0
EA::IO::MemoryStream_s0093_b9e0::MemoryStream_s0093_b9e0(void* pData, size_type nSize, unsigned char copy, int a, void* alloc, int unused)
{
    mpSharedPointer = 0;
    mnRefCount = 0;
    mnSize = 0;
    mnCapacity = 0;
    mnPosition = 0;
    mbResizeEnabled = false;
    mbLocked = false;
    mfResizeFactor = 1.5f;
    mnResizeIncrement = 0;
    if (pData != 0 && nSize != 0)
        SetData(pData, nSize, copy, (unsigned char)a, alloc);
}

// @ 0x0093c320
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::Clear()
{
    SharedRelease(mpSharedPointer);
    mpSharedPointer = 0;
    mnCapacity = 0;
    mnSize = 0;
    mnPosition = 0;
    return true;
}

// @ 0x0093c370
bool __thiscall EA::IO::MemoryStream_s0093_b9e0::SetSize(size_type size)
{
    if (mbLocked)
        return false;
    bool result = true;
    if (size != mnSize) {
        if (mbResizeEnabled) {
            if (size < mnSize) {
                mnSize = size;
                if (mnPosition > size)
                    mnPosition = size;
            } else {
                result = Grow(size);
                if (result)
                    mnSize = size;
            }
        } else
            result = false;
    }
    return result;
}
