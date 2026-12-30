// src/game/RenderWare/rwstopwatch.cpp -- RenderWare 4 core rw::core::timer::Stopwatch (rwstopwatch.obj of the dev build):
// unit setup, frequency calibration, timer initialisation, and the start/stop accessors.
#include <string.h>
#include <intrin.h>
#include <stddef.h>
extern float const kOne;

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef unsigned __int64 u64;


// ---------------------------------------------------------------------------
// out-of-slice helpers (real addresses)
// ---------------------------------------------------------------------------
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p);   // kernel32
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(long long* p); // kernel32
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) u32   __stdcall GetPriorityClass(void* h);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) int   __stdcall GetThreadPriority(void* h);
extern "C" __declspec(dllimport) int   __stdcall SetPriorityClass(void* h, u32 c);
extern "C" __declspec(dllimport) int   __stdcall SetThreadPriority(void* h, int p);
extern "C" __declspec(dllimport) u32   __stdcall SleepEx(u32 ms, int alertable);

// ---- image globals ---------------------------------------------------------

extern char  g_stopwatchVtbl[]; // 0x014f6570
extern u64   g_swFreq;          // 0x015d0358  measured QueryPerformanceFrequency
extern u64   g_cpuFreq;         // 0x015d0360  measured CPU (TSC) frequency
extern u32   g_cpuRatio;        // 0x015d0368  cpuFreq / swFreq

extern float g_f18;  // 0x016f4b18
extern float g_f1c;  // 0x016f4b1c
extern float g_f20;  // 0x016f4b20
extern float g_f24;  // 0x016f4b24
extern float g_f28;  // 0x016f4b28
extern float g_f2c;  // 0x016f4b2c
extern float g_f30;  // 0x016f4b30
extern float g_f34;  // 0x016f4b34
extern float g_f38;  // 0x016f4b38
extern float g_f3c;  // 0x016f4b3c
extern float g_f40;  // 0x016f4b40
extern float g_f44;  // 0x016f4b44
extern float g_f48;  // 0x016f4b48
extern float g_f4c;  // 0x016f4b4c
extern float g_f50;  // 0x016f4b50
extern float g_f54;  // 0x016f4b54
extern float g_f58;  // 0x016f4b58
extern float g_f5c;  // 0x016f4b5c
extern float g_f60;  // 0x016f4b60
extern float g_f64;  // 0x016f4b64
extern u64   g_overhead;        // 0x016f4b68  QPC read overhead (cycles)
extern u64   g_cycleOverhead;   // 0x016f4b70  TSC read overhead (cycles)

void GetFrequencies(u64* swFreq, u64* cpuFreq);   // 0x011e7d90
void TimerInitialize();                           // 0x011e80a0

// rw::core::timer::Stopwatch
struct Stopwatch_s011e76b0 {
    void* vftable;      // 0x00
    u32   pad4;         // 0x04
    int   mUnits;       // 0x08
    u32   padc;         // 0x0c
    u64   mStartTime;   // 0x10
    u64   mTotal;       // 0x18
    float mCoeff;       // 0x20

    Stopwatch_s011e76b0(int units, bool start);
    static u64 GetStopwatchCycle();
    void  SetUnits(int units);
    void  Stop();
};

// @ 0x011e7d90
void GetFrequencies(u64* swFreq, u64* cpuFreq)
{
    void* hProcess = GetCurrentProcess();
    u32   oldClass = GetPriorityClass(hProcess);
    void* hThread = GetCurrentThread();
    int   oldPrio = GetThreadPriority(hThread);
    SetPriorityClass(hProcess, 0x100);
    SetThreadPriority(hThread, 0xf);

    *cpuFreq = 0;
    int tries = 0;
    for (;;)
    {
        long long qpc;
        QueryPerformanceCounter(&qpc);
        u64 tsc = __rdtsc();
        double ratio = (double)tsc / (double)(u64)qpc;
        if (ratio > 0.98 && ratio < 1.02)
        {
            QueryPerformanceFrequency((long long*)cpuFreq);
            break;
        }
        if (++tries >= 5)
            break;
    }

    if (*cpuFreq == 0)
    {
        u64 tsc1 = 0;
        long long qpcFreq;
        long long qpc0;
        QueryPerformanceFrequency(&qpcFreq);
        QueryPerformanceCounter(&qpc0);
        u64 tsc0 = __rdtsc();
        long long qpc1;
        double elapsed;
        do
        {
            SleepEx(50, 1);
            QueryPerformanceCounter(&qpc1);
            tsc1 = __rdtsc();
            elapsed = (double)(u64)(qpc1 - qpc0) / (double)(u64)qpcFreq;
        } while (elapsed < 0.25);
        *cpuFreq = (u64)((double)(tsc1 - tsc0) / elapsed);
    }

    QueryPerformanceFrequency((long long*)swFreq);
    SetPriorityClass(hProcess, oldClass);
    SetThreadPriority(hThread, oldPrio);
}

// @ 0x011e7fe0
void Stopwatch_s011e76b0::SetUnits(int units)
{
    mUnits = units;
    switch (units) {
    case 2: mCoeff = g_f24; break;
    case 3: mCoeff = g_f50; break;
    case 4: mCoeff = g_f48; break;
    case 5: mCoeff = g_f34; break;
    case 6: mCoeff = g_f5c; break;
    case 0: case 1: case 1000: mCoeff = kOne; break;
    }
}

// @ 0x011e80a0
void TimerInitialize()
{
    g_f5c = (1.0f / (float)(long long)g_swFreq) * 0.016666668f;
    g_f34 = 1.0f / (float)(long long)g_swFreq;
    g_f48 = (1.0f / (float)(long long)g_swFreq) * 1000.0f;
    g_f50 = (1.0f / (float)(long long)g_swFreq) * 1000000.0f;
    g_f24 = (1.0f / (float)(long long)g_swFreq) * 1000000000.0f;
    g_f18 = 1.0f / g_f5c;
    g_f30 = 1.0f / g_f34;
    g_f40 = 1.0f / g_f48;
    g_f58 = 1.0f / g_f50;
    g_f38 = 1.0f / g_f24;

    u64 best = 0xffffffffffffffffull;
    for (int i = 8; i != 0; --i)
    {
        long long t0, t1;
        QueryPerformanceCounter(&t0);
        QueryPerformanceCounter(&t1);
        u64 d = (u64)t1 - (u64)t0;
        if (best > d)
            best = d;
    }
    g_overhead = best;

    g_f20 = (1.0f / (float)(long long)g_cpuFreq) * 0.016666668f;
    g_f3c = 1.0f / (float)(long long)g_cpuFreq;
    g_f2c = (1.0f / (float)(long long)g_cpuFreq) * 1000.0f;
    g_f1c = (1.0f / (float)(long long)g_cpuFreq) * 1000000.0f;
    g_f4c = (1.0f / (float)(long long)g_cpuFreq) * 1000000000.0f;
    g_f28 = 1.0f / g_f4c;
    g_f64 = 1.0f / g_f1c;
    g_f54 = 1.0f / g_f2c;
    g_f60 = 1.0f / g_f3c;
    g_f44 = 1.0f / g_f20;

    u64 best2 = 0xffffffffffffffffull;
    for (int i = 8; i != 0; --i)
    {
        u64 a = __rdtsc();
        u64 b = __rdtsc();
        u64 d = b - a;
        if (best2 > d)
            best2 = d;
    }
    g_cycleOverhead = best2;

    g_cpuRatio = (u32)(g_cpuFreq / g_swFreq);
}

// @ 0x011e8080
u64 Stopwatch_s011e76b0::GetStopwatchCycle()
{
    u64 t;
    QueryPerformanceCounter((long long*)&t);
    return t;
}

// @ 0x011e82d0
Stopwatch_s011e76b0::Stopwatch_s011e76b0(int units, bool start)
{
    vftable = g_stopwatchVtbl;
    mUnits = 0;
    mStartTime = 0;
    mTotal = 0;
    mCoeff = 1.0f;
    if (g_swFreq <= 1)
    {
        GetFrequencies(&g_swFreq, &g_cpuFreq);
        TimerInitialize();
    }
    SetUnits(units);
    if (start)
    {
        if (mUnits == 1)
        {
            mStartTime = __rdtsc();
        }
        else
        {
            long long t;
            QueryPerformanceCounter(&t);
            mStartTime = t;
        }
    }
}

// @ 0x011e83a0
void Stopwatch_s011e76b0::Stop()
{
    if (mStartTime != 0)
    {
        u64 now;
        if (mUnits == 1) { now = __rdtsc(); }
        else { long long t; QueryPerformanceCounter(&t); now = t; }
        u64 delta = now - mStartTime;
        if (delta > g_overhead)
            mTotal += delta - g_overhead;
        else
            mTotal += 1;
        mStartTime = 0;
    }
}

// Globals this file owns
float g_f18;   // 0x016f4b18
float g_f1c;   // 0x016f4b1c
float g_f20;   // 0x016f4b20
float g_f24;   // 0x016f4b24
float g_f28;   // 0x016f4b28
float g_f2c;   // 0x016f4b2c
float g_f30;   // 0x016f4b30
float g_f34;   // 0x016f4b34
float g_f38;   // 0x016f4b38
float g_f3c;   // 0x016f4b3c
float g_f40;   // 0x016f4b40
float g_f44;   // 0x016f4b44
float g_f48;   // 0x016f4b48
float g_f4c;   // 0x016f4b4c
float g_f54;   // 0x016f4b54
float g_f58;   // 0x016f4b58
float g_f5c;   // 0x016f4b5c
float g_f60;   // 0x016f4b60
float g_f64;   // 0x016f4b64
u64 g_overhead;   // 0x016f4b68
u64 g_cycleOverhead;   // 0x016f4b70

// Globals this file owns
u64 g_swFreq = 1;     // 0x015d0358
u64 g_cpuFreq = 1;    // 0x015d0360
u32 g_cpuRatio = 1;   // 0x015d0368
