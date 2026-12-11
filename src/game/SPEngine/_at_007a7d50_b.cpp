// Functions near 0x007a7d50 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"

static __forceinline int Scale255(float v) { return SseRoundToInt(v * 255.0f); }

extern "C" void* EASTL_allocator_allocate(unsigned int n, const char* name, int flags,
                                          unsigned debugFlags, const char* file, int line); // 0x00f473a0
__declspec(dllimport) int wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
__declspec(dllimport) wchar_t* wcsncpy(wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct IResManager;

struct Layout; struct TextStyle; struct TextRenderWare;

struct TextRenderWare {
    char pad000[0xa384];
    void* ScalarDelete(unsigned char flags); // 007a88b0
};

extern "C" char VT_TextRenderWareObject[];

struct TextStyleStub {
    wchar_t mFontName[32];     // +0x00 (terminator at +0x3e = index 31)
    char pad040[0x200 - 0x40];
    float mFontSize;           // +0x200
    char pad204[0x214 - 0x204];
    int   mField214;           // +0x214
    char pad218[0x224 - 0x218];
    unsigned int mColor;       // +0x224
};

struct cTextRenderer {
    void* mBuffer0;            // +0x000
    void* mBuffer1;            // +0x004
    int   mField08;            // +0x008
    bool  mInitialized;        // +0x00c
    char  pad00d[3];
    TextRenderWare* mRenderImpl; // +0x010
    Layout* mLayout;           // +0x014
    TextStyleStub* mTextStyle; // +0x018
    bool  mStyleChanged;       // +0x01c
    char  pad01d[0x168 - 0x01d];
    char  mCriticalSection[24];// +0x168

    void Init();               // 007a84d0
    cTextRenderer* CtorBody();           // 007a8390
    void Release();            // 007a8530
    void EnsureBuffers();      // 007a8310
    void SetStyle(int style);  // 007a82a0
    void SetStyleScale(float f);          // 007a82d0
    void SetFontName(const wchar_t* name); // 007a8550
    void SetFontSize(float size);          // 007a85a0
    void SetColor(const float* rgb);       // 007a85e0
    bool AllocDevice(void* obj);           // 007a8660
    bool FreeDevice(void* obj);            // 007a8700
    ~cTextRenderer();                      // 007a8790
    void* InsertGlyph(void* position, void* value); // 007a8910
};

extern "C" void FUN_007a8360();

void FUN_007a8360();

// @ 0x007a8390  

// @ 0x007a8530
void cTextRenderer::Release()
{
    if (this->mInitialized) {
        this->mInitialized = false;
        TextRenderWare* r = this->mRenderImpl;
        *(void**)((char*)r + 0xa380) = 0;
        *(void**)((char*)r + 0xa37c) = 0;
    }
}

namespace EA { namespace Thread {
class AutoFutex {
public:
    void* mpFutex;
    AutoFutex(void* futex) : mpFutex(futex) { EnterCriticalSection(mpFutex); }
    ~AutoFutex() { LeaveCriticalSection(mpFutex); }
};
}}  // namespace EA::Thread

struct RenderObj1a8 {
    void* vtbl;                 // +0x00
    char pad004[0x190 - 4];
    void* mBegin;               // +0x190
    void* mEnd;                 // +0x194
    void* mCap;                 // +0x198
    char pad19c[0x1a8 - 0x19c];
    static void* operator new(unsigned size, const char* name, int flags, unsigned debugFlags,
                              const char* file, int line);   // 0x00f473a0
    static void operator delete(void* p, const char* name, int flags, unsigned debugFlags,
                                const char* file, int line); // 0x00f47410
    void init_0088ae10(void* arg);
    RenderObj1a8()
    {
        init_0088ae10(0);
        vtbl = (void*)&VT_TextRenderWareObject;
        mBegin = 0;
        mEnd = 0;
        mCap = 0;
    }
};

void* FUN_007a8810();

// @ 0x007a88b0  

extern "C" long _InterlockedExchangeAdd(volatile long* addend, long value);
#pragma intrinsic(_InterlockedExchangeAdd)

struct IManager;

void* FUN_007a8810();                 // CreateTextRenderWareObject
struct Obj2c;

void* operator new(unsigned int size, const char* name, int flags, int debugFlags,
                   const char* file, long line);   // 0x00f473a0
void  operator delete(void* p, const char* name, int flags, int debugFlags,
                      const char* file, long line);

struct IRefCounted {
    virtual int AddRef();                  // +0x00
    virtual int Release();                 // +0x04
};

struct IManager : IRefCounted {
    virtual void v02();                    // +0x08
    virtual void v03();                    // +0x0c
    virtual void v04();                    // +0x10
};

struct IResManager {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual void r08(); virtual void r09(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15();
    virtual void r16();
    virtual void Register(int kind, void* resource, int flags);   // +0x44
};

inline void ReleaseRefCount(void* p, int rcOffset = 8)
{
    if (p) {
        volatile long* rc = (volatile long*)((char*)p + rcOffset);
        _InterlockedExchangeAdd(rc, -1);
        long cur = _InterlockedExchangeAdd(rc, 0);
        if (cur < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

template <typename T>
struct AutoRef {
    T* mpObject;
    T* operator->() const { return mpObject; }
    // volatile-qualified read: retail reloads the handle with a volatile access before
    // handing it to the manager-registration helpers
    T* GetRaw() const volatile { return mpObject; }
    AutoRef& operator=(T* p)
    {
        T* old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};

