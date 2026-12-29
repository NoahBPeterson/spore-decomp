// src/game/cmn/system.cpp -- migrated from slice(s) s0112be40 by tools/migrate/rewrite.py
// Object file: cmn/system.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "rw/audio/core/System.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Audio/System.h"
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
namespace s0112be40 { unsigned int audio_cmd_releaseVoices(void *); }
namespace EA { namespace Thread { struct MutexParameters; } }
namespace EA { namespace Thread {
struct Mutex_s0092_15c0 {  // defined in UTFSpore_Win32/eathread_mutex.cpp
    bool Init(EA::Thread::MutexParameters const*);  // 0x00922150
}; } }

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void  __stdcall GetSystemInfo(void* info);

// ---- items of slice s0112be40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s0112be40 {
struct System { void Lock(); void Unlock(); };
}
namespace s0112ce20 { struct TimerManager_s0112ce20 { void ExecuteTimers(int collectionIndex); }; }
void __fastcall FUN_01133ea0(int node);                               // 0x01133ea0
namespace rw { namespace audio { namespace core { extern System* gSystem; } } }
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
extern "C" __declspec(dllimport) void  __stdcall GetSystemInfo(void* info);
inline void* operator new(size_t, void* p) { return p; }
struct SystemInfoBuf { u32 a[9]; };
struct MutexParameters
{
    u8  pad[0x11];             // bool + char[16], as EA::Thread::MutexParameters
    MutexParameters* ctor(int a, int b);   // @ 0x921e00
};
struct Mutex
{
    u8 m_data[0x30];

    Mutex* ctor(void* p, int recursive);   // @ 0x9222a0
    Mutex(void* p, int recursive);         // @ 0x9222a0

    __forceinline void Lock(u32 id) { ((EA::Thread::Mutex*)this)->Lock(*(const unsigned int*)id); }
    __forceinline void Unlock() { ((EA::Thread::Mutex*)this)->Unlock(); }   // @ 0x922270
    void   dtor();                         // @ 0x922130
};
struct Voice
{
    u8    pad0[0x28];
    float m_f28;               // +0x28
    float m_f2c;               // +0x2c
    float m_f30;               // +0x30
    u8    pad1[0x47 - 0x34];
    u8    m_state;             // +0x47

    void Release(u32 flags);   // @ 0x112e600
    void Stop(int reason);     // @ 0x112e690
};
struct TimerManager
{
    u8   pad0[0x20];
    __forceinline void ExecuteTimers(int reset) { ((s0112ce20::TimerManager_s0112ce20*)this)->ExecuteTimers(reset); }
    void Defragment();              // @ 0x112da30
    void Release();                 // @ 0x112da60
    void dtor();                    // @ 0xc2e4e0
};
struct ICoreAllocator
{
    virtual void  v0();
    virtual void* Alloc(u32 a1, u32 a2, int a3, u32 a4, int a5); // +0x4
    virtual void  v2();
    virtual void  Free(void* p, int a2);                         // +0xc
};
struct Cmd
{
    virtual void v0();
    virtual void exec(float f);    // +0x4

    void* mpNext;                  // +0x4
    u32   m_a8;                    // +0x8
    float m_fc;                    // +0xc
};
struct CompiledCmd
{
    int (*mpFn)(void*);        // +0x0
    void* mpThis;              // +0x4
    u32   m_a8;                // +0x8
    float m_fc;                // +0xc
};
struct System;
struct AudioObject
{
    u8      pad0[4];
    System* mpSystem;          // +0x4
    u32     m_a8;              // +0x8
    void*   m_ac;              // +0xc
    void*   m_a10;             // +0x10
    u8      pad1[0x10];
    u8      m_a20;             // +0x20
    u8      m_a21;             // +0x21

    void IsCommandComplete(u32 a, float f);   // @ 0x112ccf0
};
struct RtCommandHandler
{
    static u32 execute(CompiledCmd* cmd);     // @ 0x112ccd0
};
struct Node;
struct NodeList
{
    Node* m_head;              // +0x0
    Node* m_tail;              // +0x4
    int   m_count;             // +0x8
    u8    pad0[8];
    u8    m_tag;               // +0x14

    Node* find(u32 id);        // @ 0x112cd30
    Node* insert(Node* n);     // @ 0x112cd60
};
struct Node
{
    Node* pnext;               // +0x0
    u32   m_id;                // +0x4
    u8    pad1[6];             // +0x8
    u8    m_tag;               // +0xe
    u8    pad2[0x15];          // +0xf
};
extern "C" char g_14a7c44[];
struct System
{
    u8  pad00[0x14];
    ICoreAllocator* mpAllocator;   // +0x14
    u32 m_a18;                     // +0x18
    u32 m_a1c;                     // +0x1c
    void* mpCmdBuffer;             // +0x20
    u32 m_a24;                     // +0x24
    void* m_a28;                   // +0x28
    void* m_a2c;                   // +0x2c
    void* m_a30;                   // +0x30
    void* m_a34;                   // +0x34
    u32 m_a38;                     // +0x38
    u32 m_a3c;                     // +0x3c
    void* mpLockFn;                // +0x40
    void* mpUnlockFn;              // +0x44
    Mutex* mpMutexA;               // +0x48
    Mutex* mpMutexB;               // +0x4c
    void* mp_a50;                  // +0x50
    void* mp_a54;                  // +0x54
    void* mpVoiceNodes;            // +0x58
    void* mpCmdList;               // +0x5c
    u8  m_timer[0x50];             // +0x60 .. +0xb0
    u32 m_b0;                      // +0xb0
    u32 m_b4;                      // +0xb4
    u32 m_b8;                      // +0xb8
    float m_bc;                    // +0xbc
    float m_c0;                    // +0xc0
    float m_c4;                    // +0xc4
    float m_c8;                    // +0xc8
    u32 m_cc;                      // +0xcc
    u32 m_d0;                      // +0xd0
    u32 m_d4;                      // +0xd4
    u32 m_d8;                      // +0xd8
    u32 m_dc;                      // +0xdc
    u32 m_e0;                      // +0xe0
    u32 m_e4;                      // +0xe4
    u32 m_e8;                      // +0xe8
    u32 m_ec;                      // +0xec
    u16 m_f0;                      // +0xf0
    u16 m_f2;                      // +0xf2
    u8  m_f4;                      // +0xf4
    u8  m_f5;                      // +0xf5
    u8  m_f6;                      // +0xf6
    u8  m_f7[6];                   // +0xf7

    System* ctor0();                          // @ 0x11341c0
    __forceinline void Lock() { ((s0112be40::System*)this)->Lock(); }
    __forceinline void Unlock() { ((s0112be40::System*)this)->Unlock(); }
    bool someCheck(u32 v);                    // @ 0x112c640
    void updateVoices();                      // @ 0x112c690
    void pump();                              // @ 0x112c6e0
    __forceinline void* Alloc(u32 size, u32 flags, int align, ICoreAllocator* a) { return ((rw::audio::core::System*)this)->Alloc(size, (const char*)flags, align, (EA::Allocator::ICoreAllocator*)a); }
    __forceinline void Free(void* ptr, ICoreAllocator* a) { ((rw::audio::core::System*)this)->Free(ptr, (EA::Allocator::ICoreAllocator*)a); }
    void  shutdown();                         // @ 0x112c880
    static System* CreateInstance(ICoreAllocator* alloc, u32 cmdBufBytes); // @ 0x112c9e0
    void lockVoiceList();                     // @ 0x112c560
    void setValue(u32* v);                    // @ 0x112c5f0

    TimerManager* timer() { return (TimerManager*)m_timer; }
    __forceinline void LockInline()
    {
        if (mpLockFn == 0) mpMutexB->Lock((u32)g_14a7c44);
        else ((void (__cdecl*)())mpLockFn)();
    }
    __forceinline void UnlockInline()
    {
        if (mpUnlockFn == 0) mpMutexB->Unlock();
        else ((void (__cdecl*)())mpUnlockFn)();
    }
};
struct AttributeSet
{
    u8  pad0[0xc];
    void* m_array;             // +0xc

    void getFloat(int i, float* out);   // @ 0x112cc80
    void getDouble(int i, double* out); // @ 0x112cca0
};
struct AllocNode
{
    System* mpSystem;          // +0x10
    __declspec(noinline) void freeSelf();           // @ 0x112cdf0
};
struct AVoiceNode
{
    __forceinline void dtorA() { FUN_01133ea0((int)this); }
};
struct VoiceList
{
    u8  pad0[0x28];
    void* m_a28;               // +0x28
    void* GetVoiceList();       // @ 0x112ce00
};
struct Factory
{
    virtual void v0();                       // +0x0
    void* m_pad4;                            // +0x4
    bool (*mpCreate)(void* obj, u32 arg);    // +0x8
};
struct BaseObject
{
    virtual void dtor();                     // +0x0
    virtual void v1();
    virtual void v2();
    virtual void release(int);               // +0xc
};
struct InitData
{
    u8  m_a0;
    u8  pad0[7];
    u8  m_a8;
};
// ---- items of slice s0112be40 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// @ 0x0112c690
void System::updateVoices()
{
    for (int i = 0; i < (int)m_f0; ++i)
    {
        Voice* v = *(Voice**)((char*)*(void**)((char*)this + 0x58) + i * 8);
        if (v->m_state == 1)
        {
            float f = v->m_f28;
            if (f > v->m_f30)
                v->m_f30 = f;
            if (v->m_f2c >= v->m_f30)
                v->Stop(3);
        }
    }
}

// @ 0x0112c6e0
void System::pump()
{
    LockInline();

    void* p = mpCmdList;
    if (p != 0)
    {
        Cmd* c = (Cmd*)((char*)p - 4);
        while (c != 0)
        {
            void* np = *(void**)((char*)c + 4);
            Cmd* next = np ? (Cmd*)((char*)np - 4) : 0;
            c->exec(m_bc);
            c = next;
        }
    }

    timer()->ExecuteTimers(0);
    UnlockInline();

    updateVoices();
    m_dc = 0;
    LockInline();

    u8* cmd = (u8*)mpCmdBuffer;
    u8* end = cmd + m_b4;
    while (cmd < end)
    {
        int sz = ((int (__cdecl*)(void*))*(void**)cmd)(cmd);
        cmd += sz;
    }

    if (m_b4 > m_b8)
        m_b8 = m_b4;
    ++m_e0;
    m_b4 = 0;
    m_d0 = 0;
    UnlockInline();

    LockInline();
    timer()->ExecuteTimers(1);
    timer()->Defragment();
    m_d4 = 0;
    UnlockInline();
}

// @ 0x0112c820
__declspec(noinline) void * rw::audio::core::System::Alloc(unsigned int size, char const * flags, unsigned int align, EA::Allocator::ICoreAllocator * a)
{
    if (a == 0)
        a = mpAllocator;
    return a->Alloc(size, flags, 1, (u32)align, 0);
}

// @ 0x0112c850
__declspec(noinline) void rw::audio::core::System::Free(void * ptr, EA::Allocator::ICoreAllocator * a)
{
    if (a == 0)
        a = mpAllocator;
    a->Free(ptr, 0);
}
namespace s0112be40 { unsigned int audio_cmd_releaseVoices(void *); }
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); } }
void __fastcall FUN_01133ea0(int);

struct il2c_gm0_s0112c880 { void m(); };
typedef void (il2c_gm0_s0112c880::*il2c_gp0_s0112c880)();
struct il2c_gm1_s0112c880 { void m(); };
typedef void (il2c_gm1_s0112c880::*il2c_gp1_s0112c880)();
struct il2c_vc2_s0112c880 {
    virtual void s0();
};
struct il2c_vc3_s0112c880 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc4_s0112c880 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc5_s0112c880 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int);
};
extern "C" unsigned char g_014a7c44[];
extern "C" unsigned char g_016e61a8[];
void NoOp();
extern "C" void __fastcall FUN_0112da60(char* self, int edx_unused);
// @ 0x0112c880
void System::shutdown()
{
    if ((*(int*)&mpLockFn) == 0) {
        ((EA::Thread::Mutex*)(*(int*)&mpMutexB))->Lock(*(unsigned int const*)g_014a7c44);
    } else {
        (((il2c_gm0_s0112c880*)this)->*(*(il2c_gp0_s0112c880*)&(mpLockFn)))();
    }
    int t1015 = (*(int*)&mpCmdBuffer) + m_b4;
    int t1016 = m_b4 + 8;
    m_b4 = t1016;
    *(int*)t1015 = (int)((int)&s0112be40::audio_cmd_releaseVoices);
    *(int*)((char*)t1015 + 4) = (int)this;
    if ((*(int*)&mpUnlockFn) == 0) {
        ((EA::Thread::Mutex*)(*(int*)&mpMutexB))->Unlock();
    } else {
        (((il2c_gm1_s0112c880*)t1016)->*(*(il2c_gp1_s0112c880*)&(mpUnlockFn)))();
    }
    ((EA::Thread::Mutex*)(*(int*)&mpMutexA))->Lock(*(unsigned int const*)g_014a7c44);
    while ((int)m_b4 != 0 || (int)*(volatile int*)&m_e4 > 0) {
        ((System*)this)->pump();
        int v_l4 = 1;
        EA::Thread::ThreadSleep(*(unsigned int const*)((unsigned int)&v_l4));
    }
    ((EA::Thread::Mutex*)(*(int*)&mpMutexA))->Unlock();
    int t1042 = *(int*)&mpLockFn;
    if (t1042 == 0) {
        ((EA::Thread::Mutex*)(*(int*)&mpMutexB))->Lock(*(unsigned int const*)g_014a7c44);
    } else {
        ((void (__cdecl*)(void))(t1042))();
    }
    int t1050 = *(int*)&m_a28;
    if (t1050 != 0) {
        ((AllocNode*)t1050)->freeSelf();
    }
    int t1054 = *(int*)&m_a2c;
    if (t1054 != 0) {
        FUN_01133ea0((int)t1054);
    }
    int t1058 = *(int*)&m_a30;
    if (t1058 != 0) {
        FUN_01133ea0((int)t1058);
    }
    int t1062 = *(int*)&m_a34;
    if (t1062 != 0) {
        ((il2c_vc2_s0112c880*)t1062)->s0();
    }
    ((void (__thiscall*)(void*))(void*)&FUN_0112da60)((void*)((int)this + 96));
    int t1072 = *(int*)&mpUnlockFn;
    if (t1072 == 0) {
        ((EA::Thread::Mutex*)(*(int*)&mpMutexB))->Unlock();
    } else {
        ((void (__cdecl*)(void))(t1072))();
    }
    int t1080 = *(int*)&mpCmdBuffer;
    if (t1080 != 0) {
        ((il2c_vc3_s0112c880*)(*(int*)&mpAllocator))->s3(t1080, 0);
    }
    int t1087 = *(int*)&mpVoiceNodes;
    if (t1087 != 0) {
        ((il2c_vc4_s0112c880*)(*(int*)&mpAllocator))->s3(t1087, 0);
    }
    int t1094 = (int)this + 152;
    int t1095 = 1;
    do {
        t1094 = t1094 - 28;
        ((void (__thiscall*)(void*))&NoOp)((void*)t1094);
        t1095 = t1095 - 1;
    } while (t1095 >= 0);
    ((il2c_vc5_s0112c880*)(*(int*)&mpAllocator))->s3((int)this, 0);
    *(int*)g_016e61a8 = 0;
}

// Rounds a pointer up to the next multiple of 8 (the objects below share the block System is allocated in).
static __forceinline u8* AlignUp8(u8* p)
{
    return (u8*)(((u32)p + 7) & ~7u);
}

// @ 0x0112c9e0
System* System::CreateInstance(ICoreAllocator* alloc, u32 cmdBufBytes)
{
    MutexParameters params;
    params.ctor(1, 0);

    System* s = (System*)alloc->Alloc(0x16c, (u32)"rw::audio::core::System", 1, 0x10, 0);
    if (s != 0)
    {
        s = s->ctor0();

        u8* p = AlignUp8((u8*)s + 0x100);
        s->mpCmdBuffer = 0;
        s->mpVoiceNodes = 0;
        s->m_c4 = 1.0f;
        rw::audio::core::gSystem = (rw::audio::core::System*)s;
        s->mpAllocator = alloc;
        s->m_a18 = 0;
        s->m_a1c = 0;
        Mutex** ppMutex = &s->mpMutexB;
        *ppMutex = (Mutex*)p;
        s->mpMutexB = new (s->mpMutexB) Mutex(0, 1);

        p = AlignUp8(p + sizeof(Mutex));
        ppMutex = &s->mpMutexA;
        *ppMutex = (Mutex*)p;
        s->mpMutexA = new (s->mpMutexA) Mutex(0, 1);


        p = AlignUp8(p + sizeof(Mutex));
        void** ppThreadId = &s->mp_a50;
        *ppThreadId++ = p;
        *ppThreadId = AlignUp8(p + sizeof(u32));

        ((EA::Thread::Mutex_s0092_15c0*)s->mpMutexB)->Init((EA::Thread::MutexParameters const*)&params);
        ((EA::Thread::Mutex_s0092_15c0*)s->mpMutexA)->Init((EA::Thread::MutexParameters const*)&params);

        memset(s->m_f7, 1, sizeof(s->m_f7));
        *(double*)((char*)s + 8) = 0.0;
        s->m_c0 = 0.0f;
        s->m_e4 = 0;
        s->m_a24 = 0;
        s->m_a28 = 0;
        s->m_c8 = 90.0f;
        s->m_cc = 0;
        s->m_d0 = 0;
        s->m_d4 = 0;
        s->m_d8 = 0;
        s->m_dc = 0;

        s->mpVoiceNodes = alloc->Alloc(8, (u32)"rw::audio::core::System::mpVoiceListNodes", 1, 0x10, 0);
        bool initialised = false;
        if (s->mpVoiceNodes != 0)
        {
            s->m_f0 = 0;
            s->m_b0 = cmdBufBytes;
            s->m_f2 = 0;
            s->m_e0 = 1;
            s->m_b8 = 0;
            s->m_b4 = 0;

            s->mpCmdBuffer = alloc->Alloc(cmdBufBytes, (u32)"rw::audio::core::CommandBuffer", 1, 4, 0);
            if (s->mpCmdBuffer != 0)
                initialised = true;
        }
        if (!initialised)
        {
            if (s->mpCmdBuffer != 0)
                s->mpAllocator->Free(s->mpCmdBuffer, 0);
            if (s->mpVoiceNodes != 0)
                s->mpAllocator->Free(s->mpVoiceNodes, 0);

            {
                TimerManager* t = (TimerManager*)((char*)s + 0x98);
                for (int i = 1; i >= 0; --i)
                {
                    t = (TimerManager*)((char*)t - 0x1c);
                    t->dtor();
                }
            }
            s->mpAllocator->Free(s, 0);
        }
        else
        {
            s->m_a2c = 0;
            s->m_a30 = 0;
            s->m_a34 = 0;
            s->m_a38 = 0;
            s->mpLockFn = 0;
            s->mpUnlockFn = 0;
            s->m_a3c = 0;

            {
                SystemInfoBuf si;
                GetSystemInfo(&si);
                s->m_ec = 0;
                s->m_f6 = (u8)(si.a[5] - 1);
            }
            s->m_e8 = 0xf;
            return s;
        }
    }
    return 0;
}

// @ 0x0112cc10
u8* audio_createObject(u8* obj, u32 a2, Factory* factory, const InitData* init, u8 flag)
{
    *(u32*)(obj + 8) = a2;
    *(float*)(obj + 0x14) = 0.0f;
    *(float*)(obj + 0x18) = 0.0f;
    *(u32*)(obj + 0x1c) = 0;
    *(u32*)(obj + 0x10) = (u32)factory;
    *(u32*)(obj + 4) = (u32)rw::audio::core::gSystem;
    obj[0x20] = flag;
    obj[0x21] = init->m_a8;

    bool ok = factory->mpCreate(obj, *(u32*)init);
    if (!ok)
    {
        ((BaseObject*)obj)->dtor();
        ((BaseObject*)obj)->release(0);
        return 0;
    }
    return obj;
}

// @ 0x0112cc80
void AttributeSet::getFloat(int i, float* out)
{
    *out = *(float*)((char*)m_array + i * 8);
}

// @ 0x0112cca0
void AttributeSet::getDouble(int i, double* out)
{
    *out = *(double*)((char*)m_array + i * 8);
}

// @ 0x0112ccd0
u32 RtCommandHandler::execute(CompiledCmd* cmd)
{
    char* base = *(char**)((char*)cmd->mpThis + 0xc);
    *(float*)(base + cmd->m_a8 * 8) = cmd->m_fc;
    return 0x10;
}

// @ 0x0112ccf0
void AudioObject::IsCommandComplete(u32 a, float f)
{
    System* s = mpSystem;
    CompiledCmd* c = (CompiledCmd*)((char*)s->mpCmdBuffer + s->m_b4);
    s->m_b4 += 0x10;
    c->mpFn = (int (__cdecl*)(void*))&RtCommandHandler::execute;
    c->mpThis = this;
    c->m_a8 = a;
    c->m_fc = f;
}

struct NodeOwner_s0112cd30
{
    u8   pad0[0x24];
    Node link;                 // +0x24
};
// @ 0x0112cd30
Node* NodeList::find(u32 id)
{
    Node* n = m_head;
    while (n != 0)
    {
        NodeOwner_s0112cd30* owner = (NodeOwner_s0112cd30*)((char*)n - 0x24);
        n = n->pnext;
        if (owner->link.m_id == id)
            return (Node*)owner;
    }
    return 0;
}

// @ 0x0112cd60
Node* NodeList::insert(Node* e)
{
    NodeOwner_s0112cd30* ent = (NodeOwner_s0112cd30*)e;
    Node* n = m_head;
    while (n != 0)
    {
        NodeOwner_s0112cd30* owner = (NodeOwner_s0112cd30*)((char*)n - 0x24);
        n = n->pnext;
        if (owner->link.m_id == ent->link.m_id)
            return (Node*)owner;
    }

    Node* node = &ent->link;
    node->pnext = m_head;
    if (m_tail == 0)
        m_tail = node;
    ++m_count;
    m_head = node;
    ent->link.m_tag = m_tag;
    ++m_tag;
    return e;
}

// @ 0x0112cdb0
__declspec(noinline) u32* audio_allocNode(System* sys)
{
    u32* p = (u32*)sys->Alloc(0x18, 0, 0x10, 0);
    if (p != 0)
    {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        _ReadWriteBarrier();
        p[3] = 0;
        *(u8*)(p + 5) = 0;
        p[4] = (u32)sys;
        return p;
    }
    return 0;
}

// @ 0x0112cdf0
void AllocNode::freeSelf()
{
    System* s = (System*)*(void**)((char*)this + 0x10);
    s->Free(this, 0);
}

// @ 0x0112ce00
void* VoiceList::GetVoiceList()
{
    if (m_a28 == 0)
        m_a28 = audio_allocNode((System*)rw::audio::core::gSystem);
    return m_a28;
}

// globals this file uses, with the values the game starts with
extern "C" char g_14a7c44[364] = { -1, -1, -1, -1, 0, 0, -128, 63, 114, 119, 58, 58, 97, 117, 100, 105, 111, 58, 58, 99, 111, 114, 101, 58, 58, 67, 111, 109, 109, 97, 110, 100, 66, 117, 102, 102, 101, 114, 0, 0, 114, 119, 58, 58, 97, 117, 100, 105, 111, 58, 58, 99, 111, 114, 101, 58, 58, 83, 121, 115, 116, 101, 109, 58, 58, 109, 112, 86, 111, 105, 99, 101, 76, 105, 115, 116, 78, 111, 100, 101, 115, 0, 0, 0, 114, 119, 58, 58, 97, 117, 100, 105, 111, 58, 58, 99, 111, 114, 101, 58, 58, 83, 121, 115, 116, 101, 109, 0, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, -37, 15, 73, 64, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -56, 66, 0, 0, -128, 63, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -17, 127, 83, 116, 114, 101, 97, 109, 80, 111, 111, 108, 32, 82, 101, 108, 101, 97, 115, 101, 0, 0, 0, 0, -56, 66, 0, 0, -128, 63, 86, 85, -123, 70, 0, 0, -128, 63, 0, 0, -128, 63, 87, 97, 118, 101, 32, 80, 108, 97, 121, 101, 114, 32, 100, 101, 99, 111, 100, 101, 32, 98, 117, 102, 102, 101, 114, 115, 0, 0, 87, 65, 86, 69, 32, 80, 108, 97, 121, 101, 114, 32, 73, 110, 115, 116, 97, 110, 99, 101, 0, 0, 0, 0, 0, 0, -128, 63, 65, 105, 102, 102, 32, 80, 108, 97, 121, 101, 114, 32, 100, 101, 99, 111, 100, 101, 32, 98, 117, 102, 102, 101, 114, 115, 0, 0, 65, 73, 70, 70, 32, 80, 108, 97, 121, 101, 114, 32, 73, 110, 115, 116, 97, 110, 99, 101, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 16, 68, 0, 0, -112, 68, 77, 80, 51, 32, 80, 108, 97, 121, 101, 114, 32, 73, 110, 115, 116, 97, 110, 99, 101, 0, 0, 0, -128, 63 };  // 0x014a7c44

namespace rw { namespace audio { namespace core { class System; System* gSystem = 0; } } }   // 0x016e61a8
