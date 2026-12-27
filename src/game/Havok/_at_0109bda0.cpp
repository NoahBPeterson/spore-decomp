// src/game/Havok/_at_0109bda0.cpp -- Havok 3.1.0 simulation code (slice s0109b490): the pair dispatchers and the
// multithreaded simulation's small accessors. recoverFromStepFailure is in _at_01090000.cpp.

#include "game/types.h"
#include "hkCriticalSection.h"

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// Operation dispatcher records: type byte at +4, signed byte delta to the real object at +5, and a second
// signed delta at +0x10 from the real object to its vtable sub-object.
class hkDispatchable
{
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5();
    virtual void dispatch(void* arg);                 // slot 6 (+0x18)
    virtual void d7();
    virtual void dispatchAlt(void* arg);              // slot 8 (+0x20)
    unsigned char m_type;                             // +4
    signed char   m_offset;                           // +5
    char m_pad6[0xa];
    int m_vtableDelta;                                // +0x10
};

static inline hkDispatchable* dispatchTarget(hkDispatchable* o)
{
    hkDispatchable* p = (hkDispatchable*)((char*)o + o->m_offset);
    return (hkDispatchable*)((char*)p + p->m_vtableDelta);
}

static inline void* dispatchArg(hkDispatchable* o)
{
    return (char*)o + o->m_offset;
}

struct hkMultithreadConfig
{
    int m_numThreads;                                 // +0
    int m_maxNumThreads;                              // +4
};

class hkMultiThreadedSimulation
{
public:
    char m_pad00[0xb8];
    hkMultithreadConfig m_config;                     // +0xb8
    char m_padc0[0x150 - 0xc0];
    unsigned char m_flag150;                          // +0x150
    char m_pad151[0x154 - 0x151];
    unsigned char m_flag154;                          // +0x154
    char m_pad155[0x1c0 - 0x155];
    hkCriticalSection m_broadphaseLock;               // +0x1c0
    void leaveBroadphaseCriticalSection();            // 0x0109c310
    void getMultithreadConfig(hkMultithreadConfig& config);            // 0x0109c330
    void setMultithreadConfig(const hkMultithreadConfig& config);      // 0x0109c350
};

// @ 0x0109bda0
void __stdcall FUN_0109bda0(hkDispatchable** p)
{
    if (p[0]->m_type == 2)
    {
        void* arg = dispatchArg(p[1]);
        dispatchTarget(p[0])->dispatch(arg);
    }
    if (p[1]->m_type != 2)
        return;
    return dispatchTarget(p[1])->dispatch(dispatchArg(p[0]));
}

// @ 0x0109c240
void __stdcall FUN_0109c240(hkDispatchable** p)
{
    if (p[0]->m_type == 2)
    {
        void* arg = dispatchArg(p[1]);
        dispatchTarget(p[0])->dispatchAlt(arg);
    }
    if (p[1]->m_type == 2)
    {
        void* arg = dispatchArg(p[0]);
        dispatchTarget(p[1])->dispatchAlt(arg);
    }
}

// @ 0x0109c2a0
void __stdcall FUN_0109c2a0(hkDispatchable** p)
{
    if (p[0]->m_type == 3 && p[1]->m_type == p[0]->m_type)
        return;
    if (p[0]->m_type == 3)
    {
        void* arg = dispatchArg(p[1]);
        dispatchTarget(p[0])->dispatch(arg);
    }
    if (p[1]->m_type != 3)
        return;
    return dispatchTarget(p[1])->dispatch(dispatchArg(p[0]));
}

// @ 0x0109c310
void hkMultiThreadedSimulation::leaveBroadphaseCriticalSection()
{
    hkCriticalSection* cs = &m_broadphaseLock;
    cs->m_currentThread = (unsigned __int64)-1;
    LeaveCriticalSection(&cs->m_section);
}

// @ 0x0109c330
void hkMultiThreadedSimulation::getMultithreadConfig(hkMultithreadConfig& config)
{
    config.m_numThreads = m_config.m_numThreads;
    config.m_maxNumThreads = m_config.m_maxNumThreads;
}

// @ 0x0109c350
void hkMultiThreadedSimulation::setMultithreadConfig(const hkMultithreadConfig& config)
{
    m_config.m_numThreads = config.m_numThreads;
    m_config.m_maxNumThreads = config.m_maxNumThreads;
    if (config.m_numThreads == 1)
        m_flag154 = m_flag150 = 2;
    else
        m_flag154 = m_flag150 = 3;
}
