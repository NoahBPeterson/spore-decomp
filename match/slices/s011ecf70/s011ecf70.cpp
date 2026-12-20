// Spore / SporeApp.exe -- gold4 batch, slice s011ecf70 (26 functions)
// 0x011ecf70 .. 0x011edcf0
//
// Mix of rw::core::stdc integer-to-string helpers, rw::core::thread semaphore
// primitives, and two smaller utility objects (StreamName, a HANDLE holder).

typedef unsigned char  byte;
typedef unsigned short ushort;
typedef unsigned int   uint;
typedef unsigned long  ulong;
typedef int            BOOL;
typedef void*          HANDLE;
typedef unsigned long  DWORD;
typedef long           LONG;

// --- kernel32 imports used by the semaphore code -----------------------------
// Spore calls every one of these through the IAT (call dword ptr [0x13cc1xx]),
// so they are declared as imported function pointers, not as plain functions.
// kernel32 imports, called through the IAT (call dword ptr [0x13cc1xx])
extern "C" {
    __declspec(dllimport) HANDLE __stdcall CreateSemaphoreA(void* sa, LONG initial, LONG max, const char* name);
    __declspec(dllimport) DWORD  __stdcall WaitForSingleObject(HANDLE h, DWORD ms);
    __declspec(dllimport) BOOL   __stdcall ReleaseSemaphore(HANDLE h, LONG count, LONG* prev);
    __declspec(dllimport) BOOL   __stdcall CloseHandle(HANDLE h);
    __declspec(dllimport) LONG   __stdcall InterlockedIncrement(volatile LONG* p);
    __declspec(dllimport) LONG   __stdcall InterlockedDecrement(volatile LONG* p);
    __declspec(dllimport) LONG   __stdcall InterlockedExchange(volatile LONG* p, LONG v);
    __declspec(dllimport) LONG   __stdcall InterlockedExchangeAdd(volatile LONG* p, LONG v);
    __declspec(dllimport) LONG   __stdcall InterlockedCompareExchange(volatile LONG* p, LONG exch, LONG comp);
}
extern "C" int __cdecl strncpy_s_dummy(void);

// --- rw::core::stdc ----------------------------------------------------------
namespace rw { namespace core { namespace stdc {

char* ConvertU32ToA(char* buf, int value);                         // 0x011ecf70
char* ConvertI64ToA_rec(char* buf, long long value);               // 0x011ecfa0
char* ConvertU32ToBase(char* buf, uint value, uint base);         // 0x011ecff0
char* ConvertU64ToBase(char* buf, unsigned long long value, uint base, uint a5); // 0x011ed020
char* ConvertU32ToHexUpper(char* buf, uint value);                // 0x011ed070
char* ConvertU32ToHexLower(char* buf, uint value);                // 0x011ed0b0
char* ConvertIToA(uint value, char* buf, int base);               // 0x011ed0f0
char* ConvertI64ToA(long long value, char* buf, int base, int a5); // 0x011ed190
char* ConvertU32ToStr(uint value, char* buf, int asHex);          // 0x011ed230
ushort* CopyAtoW(ushort* dst, const char* src);                   // 0x011ed270
uint*  Memset32(uint* dst, uint value, uint size);                // 0x011ed2a0

} } }

extern "C" __declspec(dllimport) char* __cdecl strncpy(char* dst, const char* src, unsigned n);

// The settings Semaphore::Init reads: the initial count, whether the semaphore is
// private to this process, and the name of a shared one.
struct StreamName {
    uint  m_id;         // +0x00  initial count
    char  m_type;       // +0x04  non-zero: private to this process
    char  m_name[16];   // +0x05
    StreamName* set(int id, char type, const char* name);            // 0x011ed3b0
};

// --- rw::core::thread --------------------------------------------------------
namespace rw { namespace core { namespace thread {

struct RwSemaphoreData {
    HANDLE mhSemaphore;    // +0x00
    LONG   mnCount;        // +0x04
    LONG   mnCancelCount;  // +0x08
    byte   mbIntraProcess; // +0x0c
};

class Semaphore { public:
    void UpdateCancelCount(int n);   // 0x011ed350
    RwSemaphoreData mSemaphoreData;
    byte Init(const void* p);        // 0x011ed400
    uint Wait(uint* pTimeout);       // 0x011ed470
    uint Post(int count);            // 0x011ed520
    Semaphore* ctor0(const StreamName* params, bool useDefaults);   // 0x011ed5d0
};

DWORD GetThreadTime(void);                                        // 0x011ec7f0
void __fastcall CloseHandleIfSet(HANDLE* h);                      // 0x011ed3f0

} } }

// --- misc --------------------------------------------------------------------
int   StringCopyBounded(char* dst, const char* src);              // 0x011e8b20
char* BuildStateLookupShader(char* p);                            // 0x011fa000
void  FixupThing1(void* a, char* b);                              // 0x011f2e10
ushort MapShaderHandle(void* arena, ushort h);                    // 0x011f42c0

// ---------------------------------------------------------------------------
// 0x011ecf70: rw::core::stdc::ConvertU32ToA
// ---------------------------------------------------------------------------
// @ 0x011ecf70
char* rw::core::stdc::ConvertU32ToA(char* buf, int value)
{
    if (value > 0) {
        int q = value / 10;
        int r = value % 10;
        char* p = ConvertU32ToA(buf, q);
        *p = (char)r + '0';
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ecfa0: rw::core::stdc::ConvertI64ToA_rec
// ---------------------------------------------------------------------------
// 0x011ecfa0 (byte-exact lifted version: match/slices/s011ecfa0/s011ecfa0.cpp)
char* rw::core::stdc::ConvertI64ToA_rec(char* buf, long long value)
{
    if (value >= 10) {
        buf = ConvertI64ToA_rec(buf, value / 10);
        value %= 10;
    }
    *buf = (char)(value + '0');
    return buf + 1;
}

// ---------------------------------------------------------------------------
// 0x011ecff0: rw::core::stdc::ConvertU32ToBase
// ---------------------------------------------------------------------------
// @ 0x011ecff0
char* rw::core::stdc::ConvertU32ToBase(char* buf, uint value, uint base)
{
    if (value > 0) {
        char* p = ConvertU32ToBase(buf, value / base, base);
        *p = (char)(value % base) + '0';
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed020: rw::core::stdc::ConvertU64ToBase
// ---------------------------------------------------------------------------
// @ 0x011ed020
char* rw::core::stdc::ConvertU64ToBase(char* buf, unsigned long long value, uint base, uint a5)
{
    if (value > 0)
    {
        uint digit = (uint)(value % base);
        buf = ConvertU64ToBase(buf, value / base, base, a5);
        *buf++ = (char)digit + '0';
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed070: rw::core::stdc::ConvertU32ToHexUpper
// ---------------------------------------------------------------------------
// @ 0x011ed070
char* rw::core::stdc::ConvertU32ToHexUpper(char* buf, uint value)
{
    if (value > 0) {
        char* p = ConvertU32ToHexUpper(buf, value >> 4);
        if ((value & 0xf) < 10) {
            *p = (byte)(value & 0xf) + 0x30;
            return p + 1;
        }
        *p = (byte)(value & 0xf) + 0x37;
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed0b0: rw::core::stdc::ConvertU32ToHexLower
// ---------------------------------------------------------------------------
// @ 0x011ed0b0
char* rw::core::stdc::ConvertU32ToHexLower(char* buf, uint value)
{
    if (value > 0) {
        char* p = ConvertU32ToHexLower(buf, value >> 4);
        if ((value & 0xf) < 10) {
            *p = (byte)(value & 0xf) + 0x30;
            return p + 1;
        }
        *p = (byte)(value & 0xf) + 0x57;
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed0f0: rw::core::stdc::ConvertIToA
// ---------------------------------------------------------------------------
// @ 0x011ed0f0
char* rw::core::stdc::ConvertIToA(uint value, char* buf, int base)
{
    char* start = buf;
    int v = (int)value;
    if (v < 0 && base == 10) {
        if (value == 0x80000000u) {
            StringCopyBounded(buf, "-2147483648");
            return buf;
        }
        *buf++ = '-';
        v = -v;
    }
    if (v == 0) {
        *buf = '0';
        ++buf;
        *buf = 0;
        return start;
    }
    if (base == 10) {
        if (v > 0) {
            buf = ConvertU32ToA(buf, v / base);
            *buf = (char)(v % base) + '0';
            ++buf;
        }
    } else {
        if ((uint)v > 0) {
            buf = ConvertU32ToBase(buf, (uint)v / base, base);
            *buf = (char)((uint)v % base) + '0';
            ++buf;
        }
    }
    *buf = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed190: rw::core::stdc::ConvertI64ToA
// ---------------------------------------------------------------------------
// @ 0x011ed190
char* rw::core::stdc::ConvertI64ToA(long long value, char* buf, int base, int a5)
{
    char* const start = buf;
    if (value < 0 && base == 10 && a5 == 0) {
        if (value == (long long)0x8000000000000000) {
            StringCopyBounded(buf, "-9223372036854775808");
            return start;
        }
        *buf++ = '-';
        value = -value;
    }
    if (value == 0) {
        *buf = '0';
        ++buf;
        *buf = 0;
        return start;
    }
    if (base == 10 && a5 == 0)
        buf = ConvertI64ToA_rec(buf, value);
    else
        buf = ConvertU64ToBase(buf, value, base, a5);
    *buf = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed230: rw::core::stdc::ConvertU32ToStr
// ---------------------------------------------------------------------------
// @ 0x011ed230
char* rw::core::stdc::ConvertU32ToStr(uint value, char* buf, int asHex)
{
    char* const start = buf;
    if (value == 0) {
        *buf = '0';
        buf[1] = 0;
        return start;
    }
    if (asHex == 0)
        buf = ConvertU32ToHexUpper(buf, value);
    else
        buf = ConvertU32ToHexLower(buf, value);
    *buf = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed270: rw::core::stdc::CopyAtoW
// ---------------------------------------------------------------------------
// @ 0x011ed270
ushort* rw::core::stdc::CopyAtoW(ushort* dst, const char* src)
{
    ushort* start = dst;
    while (*src) {
        unsigned long v = (unsigned char)*src++;
        *dst++ = (ushort)(v % 256);
    }
    *dst = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed2a0: rw::core::stdc::Memset32
// ---------------------------------------------------------------------------
// @ 0x011ed2a0
uint* rw::core::stdc::Memset32(uint* dst, uint value, uint size)
{
    // the original is hand-written assembly; this follows its control flow (counts kept biased below zero)
    int n = (int)size - 0x20;
    if (n >= 0) {
        do {
            n -= 0x20;
            dst[0] = value; dst[1] = value; dst[2] = value; dst[3] = value;
            dst[4] = value; dst[5] = value; dst[6] = value; dst[7] = value;
            dst += 8;
        } while (n >= 0);
    }
    n += 0x18;
    if (n >= 0) {
        do {
            dst[0] = value;
            dst[1] = value;
            dst += 2;
            n -= 8;
        } while (n >= 0);
    }
    n += 8;
    if (n == 0)
        return dst;
    if ((uint)n >= 4) {
        *dst = value;
        dst++;
        n -= 4;
    }
    if ((uint)n >= 2) {
        *(ushort*)dst = (ushort)value;
        value >>= 16;
        dst = (uint*)((char*)dst + 2);
        n -= 2;
    }
    if ((uint)n >= 1) {
        *(byte*)dst = (byte)value;
        dst = (uint*)((char*)dst + 1);
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 0x011ed350: rw::core::thread::RwSemaphoreData::UpdateCancelCount
// ---------------------------------------------------------------------------
// @ 0x011ed350
void rw::core::thread::Semaphore::UpdateCancelCount(int n)
{
    if (n > 0)
    {
        LONG cur = mSemaphoreData.mnCount;
        while (cur < 0)
        {
            LONG want = cur + n;
            if (want > 0)
                want = 0;
            LONG prev = cur;
            cur = InterlockedCompareExchange(&mSemaphoreData.mnCount, want, prev);
            if (cur == prev)
            {
                n += cur - want;
                break;
            }
        }
        if (n > 0)
            InterlockedExchangeAdd(&mSemaphoreData.mnCancelCount, n);
    }
}

// ---------------------------------------------------------------------------
// 0x011ed3f0: HANDLE holder destructor
// ---------------------------------------------------------------------------
// @ 0x011ed3f0
void __fastcall rw::core::thread::CloseHandleIfSet(HANDLE* h)
{
    if (*h != 0)
        CloseHandle(*h);
}

// ---------------------------------------------------------------------------
// 0x011ed400: rw::core::thread::Semaphore::Init
// ---------------------------------------------------------------------------
// @ 0x011ed400
byte rw::core::thread::Semaphore::Init(const void* p)
{
    if (p == 0 || mSemaphoreData.mhSemaphore != 0)
        return false;
    const char* pp = (const char*)p;
    mSemaphoreData.mnCount = *(const int*)pp;
    if (mSemaphoreData.mnCount < 0)
        mSemaphoreData.mnCount = 0;
    mSemaphoreData.mbIntraProcess = *(const byte*)(pp + 4);
    if (mSemaphoreData.mbIntraProcess != 0)
        mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, 0, 0x3fffffff, 0);
    else
        mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, mSemaphoreData.mnCount, 0x3fffffff, pp[5] != 0 ? pp + 5 : 0);
    return (byte)(mSemaphoreData.mhSemaphore ? 1 : 0);
}

// ---------------------------------------------------------------------------
// 0x011ed470: rw::core::thread::Semaphore::Wait
// ---------------------------------------------------------------------------
// @ 0x011ed470
uint rw::core::thread::Semaphore::Wait(uint* pTimeout)
{
    DWORD t;
    if (*pTimeout != 0xffffffffu && *pTimeout != 0) {
        const DWORD now = GetThreadTime();
        t = (*pTimeout > now) ? (*pTimeout - now) : 0;
    } else {
        t = *pTimeout;
    }
    if (mSemaphoreData.mbIntraProcess != 0) {
        if (InterlockedDecrement(&mSemaphoreData.mnCount) < 0) {
            if (WaitForSingleObject(mSemaphoreData.mhSemaphore, t) != 0) {
                UpdateCancelCount(1);
                return 0xfffffffeu;
            }
        }
        return (uint)((mSemaphoreData.mnCount <= 0) ? 0 : mSemaphoreData.mnCount);
    }
    DWORD r = WaitForSingleObject(mSemaphoreData.mhSemaphore, t);
    if (r == 0)
        return (uint)InterlockedDecrement(&mSemaphoreData.mnCount);
    if (r == 0x102)
        return 0xfffffffeu;
    return 0xffffffffu;
}

// ---------------------------------------------------------------------------
// 0x011ed520: rw::core::thread::Semaphore::Post
// ---------------------------------------------------------------------------
// @ 0x011ed520
uint rw::core::thread::Semaphore::Post(int count)
{
    LONG n0 = mSemaphoreData.mnCount;
    if (count > 0 && mSemaphoreData.mbIntraProcess != 0) {
        if (mSemaphoreData.mnCancelCount > 0 && n0 < 0) {
            LONG ex = InterlockedExchange(&mSemaphoreData.mnCancelCount, 0);
            UpdateCancelCount(ex);
        }
        LONG prev = InterlockedExchangeAdd(&mSemaphoreData.mnCount, count);
        if (prev < 0) {
            if (count >= -prev) {
                count = -prev;
            }
            ReleaseSemaphore(mSemaphoreData.mhSemaphore, count, 0);
        }
        LONG n = mSemaphoreData.mnCount;
        return (uint)((n <= 0) ? 0 : n);
    }
    if (count > 0) {
        n0 = InterlockedExchangeAdd(&mSemaphoreData.mnCount, count);
        if (ReleaseSemaphore(mSemaphoreData.mhSemaphore, count, 0) == 0) {
            InterlockedExchangeAdd(&mSemaphoreData.mnCount, -count);
            return 0xffffffffu;
        }
    }
    return (uint)mSemaphoreData.mnCount;
}

// ---------------------------------------------------------------------------
// 0x011ed5d0: rw::core::thread::Semaphore::ctor0
// ---------------------------------------------------------------------------
// @ 0x011ed5d0
rw::core::thread::Semaphore* rw::core::thread::Semaphore::ctor0(const StreamName* params, bool useDefaults)
{
    mSemaphoreData.mhSemaphore = 0;
    mSemaphoreData.mnCount = 0;
    mSemaphoreData.mnCancelCount = 0;
    mSemaphoreData.mbIntraProcess = 1;
    if (params == 0 && useDefaults) {
        StreamName defaults;
        defaults.m_id = 0;
        defaults.m_type = 1;
        defaults.m_name[0] = 0;
        Init(&defaults);
        return this;
    }
    Init(params);
    return this;
}

// --- rw::graphics::EmbeddedState --------------------------------------------
namespace rw { namespace graphics {

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Mat4 { Vec4 r[4]; };

// One shader constant block in the embedded data: this header, then its values.
struct ShaderDataHeader {
    ushort m_key;             // +0x00  0 ends the list
    ushort m_dataSize;        // +0x02
    ushort m_extraSize;       // +0x04  0: one pointer follows instead of the values
    ushort m_pad;             // +0x06
};

// The embedded vertex descriptor: a header, then one 12-byte entry per element.
struct EmbeddedVertexDescriptor {
    char   m_pad00[0xc];
    ushort m_numElements;     // +0x0c
    char   m_pad0e[0xa];
    struct Element { uint m_words[3]; } m_elements[1];   // +0x18
};

struct MaterialColor { uint m_words[4]; };

class EmbeddedState { public:
    char  pad00[8];
    uint  m_softStateDirty;   // +0x08
    char  pad0c[8];
    uint  m_hardStateDelta;   // +0x14
    // helper: 16-byte aligned base = (this + 0x2b) & ~0xf
    void* alignedBase() { return (void*)(((uint)this + 0x2b) & 0xfffffff0u); }
    void  SetMaterialColor(const MaterialColor* src); // 0x011eda00
    void* GetMaterialColor();                        // 0x011eda90
    void  GetDeviceState(uint key, uint value);      // 0x011edab0
    void  D3D9SetTransform(const float* m, int slot, int unused);// 0x011edc10
    uint  SetVertexDescriptor();                     // 0x011edcd0
    int   D3D9GetShaderData(short key);              // 0x011edcf0
};

} }

// rw::core::arena::Arena::IdToObject is __thiscall (ecx = the arena's id table owner, one stack argument).
struct ArenaSelf {
    void* idToObject(uint id);                                       // 0x011e2300
};
// The arena object the fixup receives keeps that owner at +0x78.
struct EmbeddedArena {
    char       pad[0x78];
    ArenaSelf* mpIds;                                                // +0x78
};

extern "C" {
    void  __fastcall EmbeddedState_DestroyShader(void* p);           // 0x011f3130
    void  __cdecl    EmbeddedState_Fixup(void* a, char* b);          // 0x011f2e10
}

// __cdecl, C++ linkage (also declared above)
ushort MapShaderHandle(void* arena, ushort h);                       // 0x011f42c0

// ---------------------------------------------------------------------------
// 0x011ed690: rw::graphics::EmbeddedState fixup
// ---------------------------------------------------------------------------
// @ 0x011ed690
void EmbeddedStateFixup(char* state, void* arena)
{
    if (*(void**)(state + 0x18) != 0) {
        *(void**)(state + 0x18) = BuildStateLookupShader(*(char**)(state + 0x18));
    }
    uint flags = *(uint*)(state + 8);
    char* p = (char*)(((uint)(state + 0x2b)) & 0xfffffff0u);
    if (flags != 0) {
        if (flags & 1) {
            if (flags & 2)
                p += 4;
            else
                p += 0x40;
        }
        if (flags & 0x100000) {
            EmbeddedState_Fixup(p, (char*)arena);
            p += (*(ushort*)(p + 0xc) + 2) * 0xc;
        }
        if (flags & 8) {
            for (;;) {
                char* e = p;
                uint h = *(ushort*)e;
                p += 8;
                if (h == 0)
                    break;
                void* obj;
                if (*(ushort*)(e + 4) != 0) {
                    uint n = *(ushort*)(e + 2);
                    uint sz = *(ushort*)(e + 4);
                    void** slot = (void**)((char*)0x16fa600 + h * 32);
                    if (*slot != 0)
                        ((void(*)(void*, char*))*slot)(arena, p + n);
                    p += n + sz;
                } else {
                    *((ushort*)e) = MapShaderHandle(arena, (ushort)h);
                    void* o = ((EmbeddedArena*)arena)->mpIds->idToObject(*(uint*)p);
                    if (o == 0)
                        o = *(void**)((char*)0x16fa5f4 + h * 32);
                    *(void**)p = o;
                    p += 4;
                }
            }
        }
        flags = *(uint*)(state + 8);
        if (flags & 0x10)
            p += 0x10;
        if (flags & 0x20)
            p += 0xc;
        if ((flags & 0x3fc0) != 0) {
            int i = 6;
            do {
                uint bit = 1u << i;
                if (bit > (flags & 0x3fc0))
                    break;
                if (flags & bit) {
                    void* o = ((EmbeddedArena*)arena)->mpIds->idToObject(*(uint*)p);
                    if (o != 0) {
                        *(void**)p = o;
                        p += 4;
                    }
                }
                i++;
            } while ((uint)(i - 6) < 8);
        }
        if (flags & 0x8000)
            p += 0x11;
        if (flags & 0xf0000) {
            if (flags & 0x10000)
                p += 4;
            if (flags & 0xe0000) {
                if (flags & 0x20000)
                    p += 0xc;
                if (flags & 0x40000)
                    p += 4;
                if (flags & 0x80000)
                    p += 4;
            }
        }
    }
}

// ---------------------------------------------------------------------------
// 0x011ed910: rw::graphics::EmbeddedState soft-state shader cleanup
// ---------------------------------------------------------------------------
// @ 0x011ed910
// Header of one shader constant block in the state data. The values follow it.
struct ShaderBlock
{
    ushort m_handle;      // +0x0  0 ends the list
    ushort m_offset;      // +0x2  padding in front of the values
    ushort m_size;        // +0x4  0: a pointer to the values follows instead
    ushort m_pad6;
};

extern uint  g_softStateUpdated;        // 0x016f9110
extern uint  g_shaderDataDirty[];       // 0x016f89f8  one bit per shader constant
extern void* g_shaderData[];            // 0x016f65a8  current values of each shader constant

__forceinline void SetDirtyBit(uint* words, uint index)
{
    words[index >> 5] |= 1 << (index & 0x1f);
}

void __fastcall EmbeddedStateCleanupShaders(char* state)
{
    const uint flags = *(uint*)(state + 8);
    char* p = (char*)((uint)(state + 0x2b) & 0xfffffff0u);
    if (flags & 1) {
        if (flags & 2)
            p += 4;
        else
            p += 0x40;
    }
    if (flags & 0x100000) {
        char* const shaders = p;
        p += (((ushort*)p)[6] + 2) * 12;
        EmbeddedState_DestroyShader(shaders);
    }
    if (*(uint*)(state + 8) & 8) {
        const ShaderBlock* block = (const ShaderBlock*)p;
        p += sizeof(ShaderBlock);
        while (block->m_handle != 0) {
            if (block->m_size > 0) {
                p += block->m_offset;
                if (g_shaderData[block->m_handle] == p) {
                    g_shaderData[block->m_handle] = 0;
                    g_softStateUpdated |= 8;
                    SetDirtyBit(g_shaderDataDirty, block->m_handle);
                }
                p += block->m_size;
            } else
                p += 4;
            block = (const ShaderBlock*)p;
            p += sizeof(ShaderBlock);
        }
    }
}

// ---------------------------------------------------------------------------
// 0x011eda00: rw::graphics::EmbeddedState::SetMaterialColor
// ---------------------------------------------------------------------------
// @ 0x011eda00
void rw::graphics::EmbeddedState::SetMaterialColor(const MaterialColor* src)
{
    uint flags = m_softStateDirty;
    char* p = (char*)alignedBase();
    if (flags & 1) {
        if (flags & 2)
            p += sizeof(void*);
        else
            p += sizeof(Mat4);
    }
    if (flags & 0x100000) {
        EmbeddedVertexDescriptor* desc = (EmbeddedVertexDescriptor*)p;
        p = (char*)&desc->m_elements[desc->m_numElements];
    }
    if (flags & 8) {
        ShaderDataHeader* block = (ShaderDataHeader*)p;
        p += sizeof(ShaderDataHeader);
        while (block->m_key != 0) {
            if (block->m_extraSize > 0)
                p = p + block->m_extraSize + block->m_dataSize;
            else
                p += sizeof(void*);
            block = (ShaderDataHeader*)p;
            p += sizeof(ShaderDataHeader);
        }
    }
    *(MaterialColor*)p = *src;
}

// ---------------------------------------------------------------------------
// 0x011eda90: rw::graphics::EmbeddedState::GetMaterialColor
// ---------------------------------------------------------------------------
// @ 0x011eda90
void* rw::graphics::EmbeddedState::GetMaterialColor()
{
    byte b = (byte)m_softStateDirty;
    char* p = (char*)alignedBase();
    if (b & 2)
        p = *(char**)p;
    return p;
}

// ---------------------------------------------------------------------------
// 0x011edab0: rw::graphics::EmbeddedState::GetDeviceState
// ---------------------------------------------------------------------------
// @ 0x011edab0
void rw::graphics::EmbeddedState::GetDeviceState(uint key, uint value)
{
    uint flags = m_softStateDirty;
    char* p = (char*)alignedBase();
    if (flags != 0) {
        if (flags & 1) {
            if (flags & 2)
                p += 4;
            else
                p += 0x40;
        }
        if (flags & 0x100000)
            p += ((ushort*)p)[6] * 0xc + 0x18;
        if (flags & 8) {
            char* e = p;
            p += 8;
            if (*(ushort*)e != 0) {
                do {
                    ushort sz = *(ushort*)(e + 4);
                    if (sz > 0)
                        p = p + sz + *(ushort*)(e + 2);
                    else
                        p += 4;
                    e = p;
                    p += 8;
                } while (*(ushort*)e != 0);
            }
        }
        if (flags & 0x10)
            p += 0x10;
        if (flags & 0x20)
            p += 0xc;
        if (flags & 0x3fc0) {
            for (int i = 6; (uint)(i - 6) < 8; ++i) {
                const int shift = i;
                const uint bit = 1u << shift;
                if (bit > (flags & 0x3fc0))
                    break;
                if (flags & bit)
                    p += 4;
            }
        }
        if ((flags & 0x8000) != 0)
            p += 0x11;
        if (flags & 0xf0000) {
            if (flags & 0x10000)
                p += 4;
            if (flags & 0xe0000) {
                if (flags & 0x20000)
                    p += 0xc;
                if (flags & 0x40000)
                    p += 4;
                if (flags & 0x80000)
                    p += 4;
            }
        }
    }
    uint hd = m_hardStateDelta;
    if (hd != 0) {
        if (hd & 0x20000)
            p += 0x1c;
        if (hd & 0x40000)
            p += 0x44;
        if (hd & 0x80000)
            p += 0x44;
    }
    uint* entry = (uint*)(p + 4);
    uint found;
    do {
        found = *entry++;
        do {
            if (key == found) {
                *entry = value;
                return;
            }
            ++entry;
            found = *entry++;
        } while (found != 0xffffffff);
        found = *entry++;
    } while (found != 0xffffffff);
}

// ---------------------------------------------------------------------------
// 0x011edc10: rw::graphics::EmbeddedState::D3D9SetTransform
// ---------------------------------------------------------------------------
#include <xmmintrin.h>

// A matrix as four rows, and the replacement of a row's last lane.
union MatrixRow
{
    __m128 v;
    float  f[4];
};
struct AlignedMatrix { MatrixRow mRows[4]; };

static __forceinline void SetW(MatrixRow& row, float w)
{
    MatrixRow copy;
    copy.v = row.v;
    copy.f[3] = w;
    row.v = copy.v;
}

// @ 0x011edc10
void rw::graphics::EmbeddedState::D3D9SetTransform(const float* m, int slot, int unused)
{
    m_softStateDirty = (m_softStateDirty & 0x8fffffffu) | ((uint)slot << 28);
    AlignedMatrix* const own = (AlignedMatrix*)alignedBase();
    if (m_softStateDirty & 2) {
        *(const void**)own = m;
        return;
    }
    const AlignedMatrix* const given = (const AlignedMatrix*)m;
    own->mRows[0].v = given->mRows[0].v;
    own->mRows[1].v = given->mRows[1].v;
    own->mRows[2].v = given->mRows[2].v;
    own->mRows[3].v = given->mRows[3].v;
    SetW(own->mRows[0], 0.0f);
    SetW(own->mRows[1], 0.0f);
    SetW(own->mRows[2], 0.0f);
    SetW(own->mRows[3], 1.0f);
}

// ---------------------------------------------------------------------------
// 0x011edcd0: rw::graphics::EmbeddedState::SetVertexDescriptor
// ---------------------------------------------------------------------------
// @ 0x011edcd0
uint rw::graphics::EmbeddedState::SetVertexDescriptor()
{
    uint p = (uint)alignedBase();
    uint flags = m_softStateDirty;
    if (flags & 1) {
        if (flags & 2)
            return p + 4;
        p += 0x40;
    }
    return p;
}

// ---------------------------------------------------------------------------
// 0x011edcf0: rw::graphics::EmbeddedState::D3D9GetShaderData
// ---------------------------------------------------------------------------
// @ 0x011edcf0
int rw::graphics::EmbeddedState::D3D9GetShaderData(short key)
{
    int result = 0;
    char* p = (char*)alignedBase();
    const uint flags = m_softStateDirty;
    if (flags & 1) {
        if (flags & 2)
            p += 4;
        else
            p += 0x40;
    }
    if (flags & 0x100000)
        p += (((ushort*)p)[6] + 2) * 12;
    const ShaderBlock* block = (const ShaderBlock*)p;
    p += sizeof(ShaderBlock);
    while (block->m_handle != 0) {
        if (key == (short)block->m_handle)
            {
            if (block->m_size > 0)
                result = (int)(p + block->m_offset);
            else
                result = *(int*)p;
            break;
        }
        if (block->m_size > 0)
            p += block->m_size + block->m_offset;
        else
            p += 4;
        block = (const ShaderBlock*)p;
        p += sizeof(ShaderBlock);
    }
    return result;
}

// ---------------------------------------------------------------------------
// 0x011ed3b0: StreamName::set
// ---------------------------------------------------------------------------
// @ 0x011ed3b0
StreamName* StreamName::set(int id, char type, const char* name)
{
    m_id = id;
    m_type = type;
    if (name != 0) {
        strncpy(m_name, name, 0xf);
        m_name[0xf] = 0;
        return this;
    }
    m_name[0] = 0;
    return this;
}
