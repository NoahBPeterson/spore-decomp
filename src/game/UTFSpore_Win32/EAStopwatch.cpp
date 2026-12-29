#include "game/types.h"
#include "sse_helpers.h"
#include "x87_helpers.h"
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"
#include "sse_helpers.h"

// Retail callees and globals (address in the comment).
extern "C" unsigned __int64 __rdtsc(void);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
extern "C" uint64_t mnStopwatchFrequency;                    // 0x154eae8
extern "C" uint64_t mnCPUFrequency;                          // 0x154eaf0
extern "C" uint64_t mnStopwatchCycleReadingOverhead;         // 0x16699a0
extern "C" float kfStopwatchRoundConstant = 0.49999f;                   // 0x143eaa8
extern "C" float mfStopwatchCyclesToNanosecondsCoefficient = 0.0f;  // 0x1669958
extern "C" float mfStopwatchCyclesToMicrosecondsCoefficient = 0.0f; // 0x1669974
extern "C" float mfStopwatchCyclesToMillisecondsCoefficient = 0.0f; // 0x166996c
extern "C" float mfStopwatchCyclesToSecondsCoefficient = 0.0f;      // 0x1669980
extern "C" float mfStopwatchCyclesToMinutesCoefficient = 0.0f;      // 0x166995c
#pragma intrinsic(__rdtsc)

// Local stand-in for 0x0093a380, whose signed 64-bit argument the canonical
// EA::Stopwatch::SetElapsedTime(unsigned __int64) does not have.
struct Stopwatch {
    uint64_t mnStartTime;                         // 0x00
    uint64_t mnTotalElapsedTime;                  // 0x08
    int      mnUnits;                             // 0x10
    float    mfStopwatchCyclesToUnitsCoefficient; // 0x14

    void SetElapsedCycles(int64_t cycles);
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x0093a1a0
void EA::Stopwatch::SetUnits(int units)
{
    mnUnits = units;
    mfStopwatchCyclesToUnitsCoefficient = 1.0f;
    switch (units) {
    case 1:
        if (mnStopwatchFrequency == mnCPUFrequency)
            mfStopwatchCyclesToUnitsCoefficient = 1.0f;
        else
            mfStopwatchCyclesToUnitsCoefficient = (float)((double)mnStopwatchFrequency / (double)mnCPUFrequency);
        break;
    case 0:
        mfStopwatchCyclesToUnitsCoefficient = 1.0f;
        break;
    case 2:
        mfStopwatchCyclesToUnitsCoefficient = mfStopwatchCyclesToNanosecondsCoefficient;
        break;
    case 3:
        mfStopwatchCyclesToUnitsCoefficient = mfStopwatchCyclesToMicrosecondsCoefficient;
        break;
    case 4:
        mfStopwatchCyclesToUnitsCoefficient = mfStopwatchCyclesToMillisecondsCoefficient;
        break;
    case 5:
        mfStopwatchCyclesToUnitsCoefficient = mfStopwatchCyclesToSecondsCoefficient;
        break;
    case 6:
        mfStopwatchCyclesToUnitsCoefficient = mfStopwatchCyclesToMinutesCoefficient;
        break;
    }
}

// @ 0x0093a2e0
void EA::Stopwatch::Stop()
{
    
    if (mnStartTime != 0) {
        int64_t now;
        uint64_t current;
        if (mnUnits == kUnitsCPUCycles) {
            int64_t reading;
            now = reading;
            _ReadWriteBarrier();
            current = __rdtsc();
        } else {
            QueryPerformanceCounter(&now);
            current = now;
        }
        const uint64_t cycles = current - mnStartTime;
        if (cycles > mnStopwatchCycleReadingOverhead)
            mnTotalElapsedTime += cycles - mnStopwatchCycleReadingOverhead;
        else
            mnTotalElapsedTime += 1;
        mnStartTime = 0;
    }
}

// @ 0x0093a380
void Stopwatch::SetElapsedCycles(int64_t cycles)
{
    mnTotalElapsedTime = (int64_t)(cycles / mfStopwatchCyclesToUnitsCoefficient + kfStopwatchRoundConstant);
}

// @ 0x0093a3a0
__int64 EA::Stopwatch::GetElapsedTimeCycles() const
{
    int64_t elapsed = mnTotalElapsedTime;
    if (mnStartTime != 0) {
        int64_t now;
        if (mnUnits == 1) {
            now = __rdtsc();
        } else {
            QueryPerformanceCounter(&now);
        }
        uint64_t cycles = (uint64_t)(now - mnStartTime);
        if (cycles > mnStopwatchCycleReadingOverhead)
            elapsed += (int64_t)(cycles - mnStopwatchCycleReadingOverhead);
        else
            elapsed += 1;
    }
    return elapsed;
}

// @ 0x0093a420
float GetCyclesToUnitsCoefficient(int units)
{
    switch (units) {
    case EA::Stopwatch::kUnitsNanoseconds: return mfStopwatchCyclesToNanosecondsCoefficient;
    case EA::Stopwatch::kUnitsMicroseconds: return mfStopwatchCyclesToMicrosecondsCoefficient;
    case EA::Stopwatch::kUnitsMilliseconds: return mfStopwatchCyclesToMillisecondsCoefficient;
    case EA::Stopwatch::kUnitsSeconds: return mfStopwatchCyclesToSecondsCoefficient;
    case EA::Stopwatch::kUnitsMinutes: return mfStopwatchCyclesToMinutesCoefficient;
    default: return 1.0f;
    }
}

// @ 0x0093a470
uint64_t GetStopwatchFrequency()
{
    return mnStopwatchFrequency;
}

// @ 0x0093a480
void EA::LimitStopwatch::SetTimeLimit(unsigned int ms, bool start)
{
    int64_t now;
    QueryPerformanceCounter(&now);
    // retail rounds with fld/fistp (round to nearest), as the helper does
    int64_t ticks = X87RoundToInt64FromDouble((double)ms / (double)mfStopwatchCyclesToUnitsCoefficient);
    mnEndTime = ticks + now;
    if (start && mnStartTime == 0) {
        if (mnUnits == 1) {
            mnStartTime = __rdtsc();
            return;
        }
        QueryPerformanceCounter(&now);
        mnStartTime = now;
    }
}

// @ 0x0093a510
__int64 EA::LimitStopwatch::GetTimeRemaining()
{
    int64_t remaining;
    {
        int64_t now;
        QueryPerformanceCounter(&now);
        remaining = mnEndTime - now;
    }
    return X87RoundToInt64FromDouble((double)remaining * mfStopwatchCyclesToUnitsCoefficient);
}

// @ 0x0093a560
EA::Stopwatch::Stopwatch(int units, bool start)
{
    mnStartTime = 0;
    mnTotalElapsedTime = 0;
    mnUnits = 0;
    mfStopwatchCyclesToUnitsCoefficient = 1.0f;
    SetUnits(units);
    if (start && mnStartTime == 0) {
        if (mnUnits == 1) {
            mnStartTime = __rdtsc();
            return;
        }
        int64_t li;
        QueryPerformanceCounter(&li);
        mnStartTime = li;
    }
}

// @ 0x0093a5e0
unsigned __int64 EA::Stopwatch::GetElapsedTime() const
{
    return (int64_t)(GetElapsedTimeCycles() * mfStopwatchCyclesToUnitsCoefficient + kfStopwatchRoundConstant);
}

// globals this file uses, with the values the game starts with
extern "C" { uint64_t mnStopwatchCycleReadingOverhead; }  // 0x016699a0
