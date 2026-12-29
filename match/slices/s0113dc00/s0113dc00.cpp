// Slice s0113dc00 -- RenderWare 4 audio core: Dac device loop, plug-in attribute command
// setters, and the AiffWriter plug-in.  Some leaf functions match VC .NET 2003 (/vc71); Dac::Thread
// and the Dac_Cmd* setters match the 2008 compiler, calls included.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE
#include "../../include/types.h"
#include "sse_helpers.h"
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// ---------------------------------------------------------------------------
// imports (same IAT slots as the original)
// ---------------------------------------------------------------------------
extern "C" {
    __declspec(dllimport) unsigned int __stdcall timeBeginPeriod(unsigned int);   // winmm
    __declspec(dllimport) unsigned int __stdcall timeEndPeriod(unsigned int);     // winmm
    __declspec(dllimport) unsigned long __stdcall timeGetTime(void);              // winmm
    __declspec(dllimport) void __stdcall Sleep(unsigned long);                    // kernel32
    __declspec(dllimport) void* __cdecl memset(void*, int, unsigned int);
    __declspec(dllimport) void* __cdecl memcpy(void*, const void*, unsigned int);
    __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
    __declspec(dllimport) int   __cdecl fclose(void*);
    __declspec(dllimport) unsigned int __cdecl fwrite(const void*, unsigned int, unsigned int, void*);
    __declspec(dllimport) int   __cdecl fseek(void*, long, int);
    __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned int);
    unsigned int __cdecl strlen(const char*);
    long __cdecl _InterlockedExchangeAdd(volatile long*, long);
    int   __cdecl Plugin_GetSizeFir64(int channels, int a);              // 0x1153770
    void* __cdecl Plugin_CreateFir64(void* sys, int channels, int a, void* buf); // 0x1153790
}

// ---------------------------------------------------------------------------
// globals / constants
// ---------------------------------------------------------------------------
extern unsigned char g_16e6304;    // 0x16e6304
extern unsigned char g_16e6305;    // 0x16e6305
extern unsigned char g_16e6306;    // 0x16e6306
extern unsigned char g_16e6307;    // 0x16e6307
extern unsigned char g_16e633c;    // 0x16e633c
extern int           g_16e6308[];  // 0x16e6308
extern int           g_16e6300;    // 0x16e6300
extern int           g_16e7bbc;    // 0x16e7bbc
extern float         g_16e631c[];  // 0x16e631c
extern float         g_16e6320[];  // 0x16e6320
extern int           g_15bf51c[];  // 0x15bf51c
extern unsigned char g_14c2fa0[];  // 0x14c2fa0
extern int           g_16e7b98;    // 0x16e7b98
extern int           g_16e7b9c;    // 0x16e7b9c
extern int           g_16e7ba4;    // 0x16e7ba4
extern int           g_16e7ba8;    // 0x16e7ba8
extern unsigned char g_16e7ba0[];  // 0x16e7ba0
extern unsigned char g_14bc0fc[];  // 0x14bc0fc  vtable
extern unsigned char g_14c2fa8[];  // 0x14c2fa8  vtable
extern unsigned char g_14ca66c[];  // 0x14ca66c  vtable
extern float         g_14c8a98;    // 0x14c8a98  0.1f   (constant pool slot)
extern float         g_14c8a9c;    // 0x14c8a9c  0.5f   (constant pool slot)

// opaque framework entry points.  vc71 has no usable __thiscall in casts, so each direct
// thiscall callee is declared __fastcall with a dummy second (edx) parameter.
void __fastcall Sub_1154eb0(void* self);                                       // 0x1154eb0
void __fastcall Sub_1153b00(void* self);                                       // 0x1153b00
void __fastcall Sub_112dbb0(void* self);                                       // 0x112dbb0
void* __cdecl Sub_922920(void);                                                // 0x922920
void  __cdecl Func_c620(void* self, int extra);                                // 0x113c620

// ---------------------------------------------------------------------------
// object stubs (retail layouts taken from the disassembly)
// ---------------------------------------------------------------------------
struct System;

struct System {                       // size 0x100
    char  pad00[0x08];
    double mSystemTime;               // +0x08
    char  pad10[0x20 - 0x10];
    char* mpCommandBuffer;            // +0x20
    char  pad24[0x98 - 0x24];
    float mMixPeriod;                 // +0x98
    char  pad9c[0xb4 - 0x9c];
    unsigned int mCommandIndex;       // +0xb4
    char  padb8[0xbc - 0xb8];
    float mBlockPeriod;               // +0xbc
    float mSampleRate;                // +0xc0
    char  padc4[0xe8 - 0xc4];
    int   mThreadPriority;            // +0xe8
    int   mThreadStackSize;           // +0xec
    char  padf0[0xf6 - 0xf0];
    unsigned char mThreadProcessor;   // +0xf6
    char  padf7[0x100 - 0xf7];

    void Lock();                                        // 0x112c560
    void Unlock();                                      // 0x112c570
    void ExecuteCommands();                             // 0x112c6e0
    void* Alloc(unsigned int size, const char* name,
                unsigned int align, unsigned int flags); // 0x112c820
    void Free(void* p, unsigned int flags);             // 0x112c850
    void Queue2(void* fn, void* obj);                   // 0xa16170
    void RemoveTimerPtr(void* handle);                  // 0x112dad0
    int  CreateVoicePool();                             // 0x1155670
    void SetThreadHandle(void* h);                      // 0x112c5f0
};

struct TimerManager {
    char pad[0x48];
    int AddTimer(void* handle, void* cb, void* ctx, const char* name, int a, int b); // 0x112d8e0
};

struct Region {
    char pad[0x08];
    long mFlags;                      // +0x08
    char pad0c[0x10 - 0x0c];
    void Init2(int a, int b);       // 0x68c1b0
    void Init3();                   // 0x11548d0
};

struct Cmd {
    void* fn;    // +0x00
    void* obj;   // +0x04
    int   val;   // +0x08
};

// sink object (DirectSound secondary buffer): COM __stdcall methods
typedef int (__stdcall *SinkLock)(void* self, unsigned dwOffset, unsigned dwBytes,
                                  void** p1, unsigned* n1, void** p2, unsigned* n2, unsigned flags);
typedef int (__stdcall *SinkUnlock)(void* self, void* p1, unsigned n1, void* p2, unsigned n2);

// EA::Thread::ThreadParameters / EA::Thread::Thread
struct ThreadParams {
    void* mpStack;                    // +0x00
    unsigned int mnStackSize;         // +0x04
    int   mnPriority;                 // +0x08
    int   mnProcessor;                // +0x0c
    bool  mbSuspended;                // +0x10
    const char* mpName;               // +0x14

    ThreadParams();                   // 0x922900
};

struct Thread {
    void* mpData;                     // +0x00

    Thread();                         // 0x743b50
    ~Thread();                        // 0x922e10
    void* Begin(void* fn, void* arg, const ThreadParams* params, void* wrapper); // 0x922f30
};

struct Mixer {                        // size 0x30080
    char  pad00[0x30008];
    System* mpSystem;                 // +0x30008
    char  pad3000c[0x30080 - 0x3000c];

    Mixer();                          // 0x1154e50
};

struct Watchdog {
    Thread mThread;                   // +0x00
    int    mPad04;                    // +0x04
    Region mSemaphore;                // +0x08

    void Start();                     // 0x11548d0
};

struct CommandQueue {
    void Init(System* sys);           // 0x1154f00
};

struct ComObject {
    virtual int  __stdcall QueryInterface(void* iid, void** out) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// DirectSound secondary buffer: only the two methods used here are spelled out
struct SoundBuffer : public ComObject {
    virtual int __stdcall Slot3() = 0;
    virtual int __stdcall Slot4() = 0;
    virtual int __stdcall Slot5() = 0;
    virtual int __stdcall Slot6() = 0;
    virtual int __stdcall Slot7() = 0;
    virtual int __stdcall Slot8() = 0;
    virtual int __stdcall Slot9() = 0;
    virtual int __stdcall Slot10() = 0;
    virtual int __stdcall Lock(unsigned int offset, unsigned int bytes, void** ptr1, unsigned int* bytes1,
                               void** ptr2, unsigned int* bytes2, unsigned int flags) = 0;                     // +0x2c
    virtual int __stdcall Slot12() = 0;
    virtual int __stdcall Slot13() = 0;
    virtual int __stdcall Slot14() = 0;
    virtual int __stdcall Slot15() = 0;
    virtual int __stdcall Slot16() = 0;
    virtual int __stdcall Slot17() = 0;
    virtual int __stdcall Slot18() = 0;
    virtual int __stdcall Unlock(void* ptr1, unsigned int bytes1, void* ptr2, unsigned int bytes2) = 0;        // +0x4c
};

union PlugInAttribute {
    float  f;
    double d;
};

inline void* __cdecl operator new(size_t, void* p) { return p; }

struct Dac {
    void*   vftable;                  // +0x00
    System* mpSystem;                 // +0x04
    char    pad08[0x0c - 0x08];
    PlugInAttribute* mpAttributes;    // +0x0c
    char    pad10[0x24 - 0x10];
    Mixer*  mpMixer;                  // +0x24
    PlugInAttribute mAttributes[3];   // +0x28  max channels, sample rate, latency
    Watchdog* mpWatchdog;             // +0x40
    char    pad44[0x48 - 0x44];
    ComObject* mpDirectSound;         // +0x48
    ComObject* mpPrimary;             // +0x4c
    SoundBuffer* mpSecondary;         // +0x50
    float   field_54;                 // +0x54
    float   field_58;                 // +0x58
    int     field_5c;                 // +0x5c  write position in frames
    int     field_60;                 // +0x60  buffer length in frames
    int     field_64;                 // +0x64
    int     field_68;                 // +0x68
    double  field_70;                 // +0x70
    unsigned int mTime;               // +0x78
    unsigned int mPrevTime;           // +0x7c
    double  field_80;                 // +0x80
    char    pad88[0x89 - 0x88];
    unsigned char field_89;           // +0x89  bytes per frame
    char    pad8a[0x90 - 0x8a];
    double  field_90;                 // +0x90  frames played on the timer
    unsigned int field_98;            // +0x98
    unsigned char field_9c;           // +0x9c  no device: run on the timer
    char    pad9d[0x100 - 0x9d];

    void Thread();                          // 0x113dc00
    void Func_cf70();                       // 0x113cf70
    void Func_cff0(int a, int b);           // 0x113cff0
    int  Func_d5d0();                       // 0x113d5d0
    int  Func_ce00();                       // 0x113ce00
    void Func_d200(int a);                  // 0x113d200
    bool Func_d930();                       // 0x113d930
    void Func_d9f0();                       // 0x113d9f0
    void Func_dae0(int a);                  // 0x113dae0
    void Func_db70();                       // 0x113db70
    void Func_cea0();                       // 0x113cea0
    void PostCmd(int cmd, void* val);       // 0x113e340
};

struct AiffWriter {                   // size 0x50, : PlugIn
    void*  vftable;                   // +0x00
    System* mpSystem;                 // +0x04
    char   pad08[0x20 - 0x08];
    unsigned char mInputChannels;     // +0x20
    unsigned char mOutputChannels;    // +0x21
    char   pad22[2];
    unsigned char mTimer[0x18];       // +0x24
    void*  mFp;                       // +0x3c
    void*  mpBuf;                     // +0x40
    unsigned int mSamplesWritten;     // +0x44
    unsigned int mSampleRate;         // +0x48
    unsigned char mBufAvailable;      // +0x4c
    unsigned char mTimerAdded;        // +0x4d
    char   pad4e[0x50 - 0x4e];

    void PostCommand(int sel, const char** str);   // 0x113ebe0
    void ReleaseEvent();                           // 0x113ebb0
};

// ---------------------------------------------------------------------------
// plug-in attribute command handlers
// ---------------------------------------------------------------------------

// @ 0x0113e110
int Dac_CmdA(int arg)
{
    Dac* self = *(Dac**)((char*)arg + 4);
    if (g_16e633c == 0) {
        *(float*)((char*)self + 0x28) = 1.0f;
        return 0xc;
    }
    int tbl[4] = { 3, 2, 1, 0 };
    float v = *(float*)((char*)arg + 8);
    int found = 0;
    for (int i = 0; i < 4; i++) {
        if (v == (float)tbl[i]) { found = i; break; }
    }
    unsigned char b = 0;
    if (found < 4) {
        do {
            if (b) break;
            unsigned cnt = g_16e633c;
            int j = 0;
            if ((int)cnt > 0) {
                int key = tbl[found];
                do {
                    if (key == g_16e6308[j]) {
                        *(float*)((char*)self + 0x28) = (float)key;
                        b = 1;
                        break;
                    }
                    j++;
                } while (j < (int)cnt);
            }
            found++;
        } while (found < 4);
    }
    float f = *(float*)((char*)self + 0x28);
    int idx = SseRoundToInt(f);
    g_16e6305 = g_14c2fa0[idx];
    self->Func_db70();
    return 0xc;
}

// Takes the first supported rate that is at least the requested one, or the last one.
static __forceinline void PickRate(Dac* self, const float& wanted)
{
    const unsigned char count = g_16e6306;
    for (int i = 0; i < count; ++i)
    {
        if (g_16e6320[i] >= wanted)
        {
            *(float*)((char*)self + 0x30) = g_16e6320[i];
            return;
        }
    }
    *(float*)((char*)self + 0x30) = g_16e631c[count];
}
// @ 0x0113e200
int Dac_CmdB(int arg)
{
    Dac* self = *(Dac**)((char*)arg + 4);
    if (g_16e6306 != 0)
    {
        PickRate(self, *(float*)((char*)arg + 8));
        System* sys = *(System**)((char*)self + 4);
        const float rate = *(float*)((char*)self + 0x30);
        const float period = 256.0f / rate;
        *(float*)((char*)sys + 0xc0) = rate;
        *(float*)((char*)sys + 0xbc) = period;
        *(float*)((char*)sys + 0x98) = period;
        self->Func_db70();
    }
    return 0xc;
}

// @ 0x0113e280
int Dac_CmdStart(int arg)
{    Dac* self = *(Dac**)((char*)arg + 4);
    if (g_16e7b9c == 0) {
        g_16e6304 = 1;
        *(int*)((char*)self + 0x5c) = 0;
        System* sys = *(System**)((char*)self + 4);
        *(double*)((char*)self + 0x80) = sys->mSystemTime + 10.0;
        *(float*)((char*)self + 0x58) = 1000.0f;
        *(double*)((char*)self + 0x70) = sys->mSystemTime + 1.0;
        *(int*)((char*)self + 0x68) = 5;
        self->Func_d9f0();
        g_16e7b9c = 1;
        Sub_1154eb0(g_16e7ba0);
        g_16e7ba8 = 1;
    }
    return 8;
}

// @ 0x0113e300
int Dac_CmdStop(int arg)
{
    if (g_16e7b9c == 0) {
        Dac* self = *(Dac**)((char*)arg + 4);
        int v = *(int*)((char*)arg + 8);
        self->Func_dae0(v);
        Sub_1154eb0(g_16e7ba0);
        g_16e7ba8 = 1;
    }
    return 0xc;
}

int FUN_0113d770(unsigned int* record);   // 0x0113d770

// @ 0x0113e340
void Dac::PostCmd(int cmd, void* val)
{
    System* const sys = *(System**)((char*)this + 4);
    if (cmd == 0)
    {
        float* const query = (float*)val;
        ((int*)query)[2] = g_15bf51c[SseRoundToInt(query[0])];
        query[1] = 0.0f;
        const int count = g_16e633c;
        for (int i = 0; i < count; i++)
        {
            if (query[0] == (float)g_16e6308[i])
            {
                query[1] = 1.0f;
                return;
            }
        }
    }
    else if (cmd == 1)
    {
        Cmd* const entry = (Cmd*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdA;
        entry->val = *(int*)val;
    }
    else if (cmd == 2)
    {
        Cmd* const entry = (Cmd*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdB;
        entry->val = *(int*)val;
    }
    else if (cmd == 3)
    {
        Cmd* const entry = (Cmd*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0x8;
        entry->fn = (void*)&Dac_CmdStart;
        entry->obj = this;
    }
    else if (cmd == 4)
    {
        Cmd* const entry = (Cmd*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdStop;
        entry->val = (int)*(float*)val;
    }
    else if (cmd == 5)
        sys->Queue2((void*)&FUN_0113d770, this);
    else if (cmd == 6)
        Func_cea0();
}

// ---------------------------------------------------------------------------
// plug-in instances built on top of the attribute system (other classes)
// ---------------------------------------------------------------------------

// 0x0113e4e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0113e4e0/s0113e4e0.cpp
bool Plugin_InitA(void* self)
{
    if (self != 0) {
        *(void**)self = g_14bc0fc;
        Sub_1153b00((char*)self + 0x50);
    }
    *(void**)((char*)self + 0x0c) = (char*)self + 0x28;
    *(float*)((char*)self + 0x30) = 1.0f;
    *(float*)((char*)self + 0x28) = 120.0f;
    // the original reloads the 0.1f / 0.5f constants for the second (b0-group) instance
    // instead of keeping them live in a third/fourth xmm register; a volatile read forces
    // the reload (and keeps the function from clobbering xmm3, which the original never writes)
    *(float*)((char*)self + 0x38) = *(volatile float*)&g_14c8a98;
    *(float*)((char*)self + 0x48) = 1.0f;
    *(float*)((char*)self + 0xa4) = 1.0f;
    *(float*)((char*)self + 0x40) = *(volatile float*)&g_14c8a9c;
    *(float*)((char*)self + 0xa0) = 120.0f;
    *(float*)((char*)self + 0xa8) = *(volatile float*)&g_14c8a98;
    *(float*)((char*)self + 0xb0) = 1.0f;
    *(float*)((char*)self + 0xac) = *(volatile float*)&g_14c8a9c;
    *(float*)((char*)self + 0xb4) = 0.0f;
    *(int*)((char*)self + 0xb8) = 0;
    return 1;
}

// @ 0x0113e5d0
bool Plugin_InitB(void* self)
{
    Func_c620(self, 0x28);
    void* tgt = *(void**)((char*)self + 8);
    *(float*)((char*)self + 0x28) = 1000000.0f;
    *(float*)((char*)self + 0xac) = 1000000.0f;
    *(float*)((char*)self + 0x30) = 1000000.0f;
    *(float*)((char*)self + 0xb0) = 1000000.0f;
    float f = 1000.0f - *(float*)((char*)self + 0x18) + *(float*)((char*)tgt + 0x28);
    *(float*)((char*)tgt + 0x28) = f;
    *(float*)((char*)self + 0x18) = 1000.0f;
    return 1;
}

// @ 0x0113e670
int Plugin_SizeA(void* self)
{
    int n = Plugin_GetSizeFir64(*(unsigned char*)((char*)self + 8), 0x40);
    return n + 0xd0;
}

// @ 0x0113e690
struct FirPluginC {
    void* mVtbl;                 // +0x00
    void* mSystem;               // +0x04
    FirPluginC* mVoice;          // +0x08
    float* mParams;              // +0x0c
    char pad10[4];
    float m14;                   // +0x14
    float mLatency;              // +0x18
    char pad1c[5];
    unsigned char mChannels;     // +0x21
    char pad22[6];
    float m28;                   // +0x28
    char pad2c[4];
    float m30;                   // +0x30
    char pad34[0xc4 - 0x34];
    float mC4;                   // +0xc4
    float mC8;                   // +0xc8
    unsigned short mFirOffset;   // +0xcc
};
bool Plugin_InitC(void* p)
{
    FirPluginC* self = (FirPluginC*)p;
    if (self != 0)
        self->mVtbl = g_14bc0fc;
    self->m28 = 1000000.0f;
    self->mC4 = 1000000.0f;
    self->m30 = 1000000.0f;
    self->mC8 = 1000000.0f;
    self->mParams = &self->m28;
    self->m14 = 32.0f;
    FirPluginC* voice = self->mVoice;
    voice->m28 = 64.0f - self->mLatency + voice->m28;
    self->mLatency = 64.0f;
    Plugin_GetSizeFir64(self->mChannels, 0x40);
    char* fir = (char*)(((unsigned)self + 0xd7) & ~7u);
    Plugin_CreateFir64(self->mSystem, self->mChannels, 0x40, fir);
    self->mFirOffset = (unsigned short)(fir - (char*)self);
    return true;
}

// ---------------------------------------------------------------------------
// AiffWriter
// ---------------------------------------------------------------------------

// @ 0x0113e770
#pragma warning(push)
#pragma warning(disable:4333)
void AiffWriter_IntToExtended(unsigned char* out, unsigned int val)
{
    unsigned int e = 1;
    for (unsigned int x = val >> 1; x != 0; x >>= 1)
        e++;
    unsigned int mant = val << (32 - e);
    unsigned int be = e + 0x3ffe;
    out[1] = (unsigned char)be;
    out[0] = (unsigned char)(be >> 8);
    out[2] = (unsigned char)(mant >> 24);
    out[3] = (unsigned char)(mant >> 16);
    out[5] = (unsigned char)mant;
    out[4] = (unsigned char)(mant >> 8);
    out[6] = 0;
    out[7] = 0;
    out[8] = 0;
    out[9] = 0;
}
#pragma warning(pop)

// @ 0x0113e7f0
void AiffWriter_Timer(void* self)
{
    unsigned size = (unsigned)*(unsigned char*)((char*)self + 0x20) << 9;
    if (*(unsigned char*)((char*)self + 0x4c) == 0) {
        memset(*(void**)((char*)self + 0x40), 0, size);
    }
    fwrite(*(void**)((char*)self + 0x40), 1, size, *(void**)((char*)self + 0x3c));
    *(unsigned*)((char*)self + 0x44) += 0x100;
    *(unsigned char*)((char*)self + 0x4c) = 0;
}

// @ 0x0113e840
bool AiffWriter_CreateInstance(AiffWriter* self)
{
    if (self != 0) {
        self->vftable = g_14ca66c;
        Sub_112dbb0((char*)self + 0x24);
    }
    *(void**)((char*)self + 0x3c) = 0;
    *(unsigned char*)((char*)self + 0x4c) = 0;
    *(unsigned char*)((char*)self + 0x4d) = 0;
    unsigned size = (unsigned)*(unsigned char*)((char*)self + 0x21) << 9;
    void* p = self->mpSystem->Alloc(size, "rw::audio::core::AiffWriter::mpBuf", 0x10, 0);
    *(void**)((char*)self + 0x40) = p;
    return p != 0;
}

#pragma pack(push, 2)
struct AiffChunkHeader {              // "FORM", "COMM", "INST" and "SSND" headers; big-endian size
    char         mId[4];
    unsigned int mSize;
};
struct AiffCommonData {
    unsigned short mNumChannels;
    unsigned int   mNumSampleFrames;
    unsigned short mSampleSize;
    unsigned char  mSampleRate[10];   // 80-bit extended
};
struct AiffInstrumentData {
    char           mBaseNote;
    char           mDetune;
    char           mLowNote;
    char           mHighNote;
    char           mLowVelocity;
    char           mHighVelocity;
    unsigned short mGain;
    unsigned short mSustainLoop[3];
    unsigned short mReleaseLoop[3];
    unsigned int   mReserved;         // not written; retail's frame has room for it
};
struct AiffSoundData {
    unsigned int mOffset;
    unsigned int mBlockSize;
};
#pragma pack(pop)

inline void PutBE16(unsigned short& out, unsigned short v)
{
    unsigned char* d = (unsigned char*)&out;
    d[0] = (unsigned char)(v >> 8);
    d[1] = (unsigned char)v;
}
inline void PutBE32(unsigned int& out, const unsigned int& v)
{
    const unsigned char* s = (const unsigned char*)&v;
    unsigned char* d = (unsigned char*)&out;
    d[0] = s[3];
    _ReadWriteBarrier();
    d[1] = s[2];
    _ReadWriteBarrier();
    d[2] = s[1];
    _ReadWriteBarrier();
    d[3] = s[0];
}

inline void PutBE32Value(unsigned int& out, unsigned int v)
{
    unsigned char* d = (unsigned char*)&out;
    d[0] = (unsigned char)(v >> 24);
    d[1] = (unsigned char)(v >> 16);
    d[2] = (unsigned char)(v >> 8);
    d[3] = (unsigned char)v;
}

// @ 0x0113e890
int AiffWriter_StartHandler(void* event)
{
    AiffWriter* w = *(AiffWriter**)((char*)event + 4);
    volatile char hdr[0x54];
    hdr[0] = 'P'; hdr[1] = 'l'; hdr[2] = 'a'; hdr[3] = 'c';
    hdr[4] = 'e'; hdr[5] = 'H'; hdr[6] = 'o'; hdr[7] = 'l';
    hdr[8] = 'd'; hdr[9] = 'e'; hdr[10] = 'r'; hdr[11] = 0;
    void* (__cdecl * volatile pMemset)(void*, int, unsigned int) = memset;
    pMemset((void*)((char*)hdr + 12), 0, 0x46);
    if (*(void**)((char*)w + 0x3c) == 0) {
        *(unsigned char*)((char*)w + 0x4d) = 0;
        *(unsigned*)((char*)w + 0x44) = 0;
        *(unsigned*)((char*)w + 0x48) = 0;
        void* fp = fopen((const char*)event + 0xc, "wb");
        *(void**)((char*)w + 0x3c) = fp;
        if (fp != 0) {
            fwrite((const void*)hdr, 1, 0x52, fp);
            TimerManager* tm = (TimerManager*)((char*)w->mpSystem + 0x60);
            bool ok = tm->AddTimer((char*)w + 0x24, (void*)AiffWriter_Timer,
                                   w, "AiffWriter", 0, 1) != 0;
            if (!ok) {
                *(unsigned char*)((char*)w + 0x4d) = 1;
            }
        }
    }
    return *(int*)((char*)event + 8);
}

struct AiffWriterEvent {
    int mCommand;
    AiffWriter* mpWriter;
};

// @ 0x0113e940
int AiffWriter_StopHandler(void* event)
{
    AiffWriter* w = static_cast<AiffWriterEvent*>(event)->mpWriter;
    if (w->mFp != 0) {
        AiffChunkHeader header;
        char type[4];
        AiffCommonData common;
        AiffInstrumentData instrument;
        AiffSoundData sound;
        fseek(w->mFp, 0, 0);
        unsigned int dataSize = w->mInputChannels * w->mSamplesWritten * 2;

        unsigned int formSize = dataSize + 0x4a;
        strncpy(header.mId, "FORM", 4);
        // Finish the big-endian size before fetching the stream for the first write.
        // The barriers below keep field stores together before each fwrite.
        const unsigned char* size = (const unsigned char*)&formSize;
        unsigned char* dest = (unsigned char*)&header.mSize;
        dest[0] = size[3];
        dest[2] = size[1];
        dest[3] = size[0];
        volatile unsigned char& finalByte = dest[1];
        finalByte = size[2];
        void* const volatile& stream = w->mFp;
        fwrite(&header, 1, sizeof(header), stream);

        strncpy(type, "AIFF", 4);
        _ReadWriteBarrier();
        fwrite(type, 1, sizeof(type), w->mFp);

        strncpy(header.mId, "COMM", 4);
        PutBE32(header.mSize, 0x12);
        _ReadWriteBarrier();
        fwrite(&header, 1, sizeof(header), w->mFp);
        AiffWriter_IntToExtended(common.mSampleRate, w->mSampleRate);
        PutBE16(common.mSampleSize, 16);
        _ReadWriteBarrier();
        PutBE16(common.mNumChannels, w->mInputChannels);
        _ReadWriteBarrier();
        PutBE32(common.mNumSampleFrames, w->mSamplesWritten);
        _ReadWriteBarrier();
        fwrite(&common, 1, 0x12, w->mFp);

        strncpy(header.mId, "INST", 4);
        PutBE32(header.mSize, 0x14);
        _ReadWriteBarrier();
        fwrite(&header, 1, sizeof(header), w->mFp);
        instrument.mHighNote = 127;
        instrument.mHighVelocity = 127;
        instrument.mBaseNote = 60;
        instrument.mDetune = 0;
        instrument.mLowNote = 0;
        instrument.mLowVelocity = 0;
        _ReadWriteBarrier();
        PutBE16(instrument.mGain, 0);
        _ReadWriteBarrier();
        PutBE16(instrument.mSustainLoop[0], 0);
        PutBE16(instrument.mSustainLoop[1], 0);
        PutBE16(instrument.mSustainLoop[2], 0);
        _ReadWriteBarrier();
        PutBE16(instrument.mReleaseLoop[0], 0);
        PutBE16(instrument.mReleaseLoop[1], 0);
        PutBE16(instrument.mReleaseLoop[2], 0);
        _ReadWriteBarrier();
        fwrite(&instrument, 1, 0x14, w->mFp);

        strncpy(header.mId, "SSND", 4);
        PutBE32Value(header.mSize, dataSize + 8);
        _ReadWriteBarrier();
        fwrite(&header, 1, sizeof(header), w->mFp);
        PutBE32(sound.mOffset, 0);
        PutBE32(sound.mBlockSize, 0);
        _ReadWriteBarrier();
        fwrite(&sound, 1, sizeof(sound), w->mFp);

        fclose(w->mFp);
        w->mFp = 0;
        if (w->mTimerAdded != 0) {
            w->mpSystem->RemoveTimerPtr(w->mTimer);
            w->mTimerAdded = 0;
        }
    }
    return 8;
}

// @ 0x0113ebb0
// @ 0x0113ebe0
void AiffWriter::PostCommand(int sel, const char** str)
{
    System* sys = this->mpSystem;
    unsigned index = sys->mCommandIndex;
    char* base = sys->mpCommandBuffer;
    if (sel == 0) {
        const char* s = *str;
        unsigned len = strlen(s);
        unsigned size = (len + 0x10) & ~3u;
        Cmd* c = (Cmd*)(base + index);
        sys->mCommandIndex = index + size;
        c->fn = (void*)0x113e890;
        c->obj = this;
        *(unsigned*)((char*)c + 8) = size;
        char* dst = (char*)c + 0xc;
        const char* src = s;
        char ch;
        do {
            ch = *src;
            *dst = ch;
            src++;
            dst++;
        } while (ch != 0);
    } else {
        Cmd* c = (Cmd*)(base + index);
        sys->mCommandIndex = index + 8;
        c->fn = (void*)0x113e940;
        c->obj = this;
    }
}

// ---------------------------------------------------------------------------
// Dac device thread + factory
// ---------------------------------------------------------------------------

// @ 0x0113dc00
void Dac::Thread()
{
    timeBeginPeriod(1);
    unsigned int nextTime = mTime = timeGetTime();
    g_16e7b98 = g_16e7b9c;
    System* const sys = mpSystem;
    sys->Lock();
    while (g_16e6307 != 0) {
        if (g_16e7b98 == 0) {
            sys->ExecuteCommands();
            if (g_16e6307 == 0)
                break;
        } else if (g_16e7b98 == 1) {
            g_16e7ba8 = 1;
            Watchdog* const watchdog = mpWatchdog;
            if ((_InterlockedExchangeAdd((volatile long*)&watchdog->mSemaphore.mFlags, 0) & 1) != 0) {
                if (field_9c != 0) {
                    if (g_16e7b9c != 2) {
                        g_16e6304 = 1;
                        field_5c = 0;
                        const System* const system = mpSystem;
                        field_80 = system->mSystemTime + 10.0;
                        field_58 = 1000.0f;
                        field_70 = system->mSystemTime + 1.0;
                        field_68 = 5;
                        Func_d9f0();
                        g_16e7b9c = 1;
                    }
                } else
                    Func_cf70();
            }
            mPrevTime = mTime;
            mTime = timeGetTime();
            int frames = Func_d5d0();
            const int position = field_5c;
            bool stopped = false;
            bool playing = true;
            while (frames > 0) {
                sys->ExecuteCommands();
                if (g_16e6307 == 0) {
                    stopped = true;
                    break;
                }
                if (g_16e7b9c != 1) {
                    playing = false;
                    break;
                }
                const int mixed = field_68 > 0 ? 0 : Func_ce00();
                if (field_9c == 0) {
                    void* data;
                    unsigned int bytes;
                    const int result = mpSecondary->Lock(field_5c * field_89, field_89 * 0x100, &data, &bytes, 0, 0, 0);
                    if (result < 0)
                        data = 0;
                    void* const locked = data;
                    if (locked != 0) {
                        Func_cff0((int)locked, mixed);
                        if (mpSecondary->Unlock(locked, field_89 * 0x100, 0, 0) >= 0) {
                            field_5c += 0x100;
                            if (field_5c >= field_60)
                                field_5c -= field_60;
                        } else
                            Func_cf70();
                    } else
                        Func_cf70();
                }
                if (field_9c != 0)
                    field_90 += 256.0;
                frames -= 0x100;
            }
            if (stopped)
                break;
            if (playing && g_16e7b9c == 1)
                Func_d200(position);
            if (field_68 > 0)
                field_68--;
        }
        nextTime += 20;
        int sleepTime = (int)(nextTime - timeGetTime());
        if (sleepTime < 0 || sleepTime > 200)
            sleepTime = 1;
        if (g_16e7b9c != 0 && g_16e7b98 != 2)
            g_16e7ba4 += 1 - g_16e7ba8;
        if (g_16e7b98 != g_16e7b9c) {
            if (g_16e7b98 == 2)
                sys->Lock();
            if (g_16e7b9c == 2)
                sys->Unlock();
            g_16e7b98 = g_16e7b9c;
        }
        Sleep(sleepTime);
    }
    timeEndPeriod(1);
    if (g_16e7b98 != 2)
        sys->Unlock();
}
