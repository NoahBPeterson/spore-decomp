#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"

// Retail callees and globals (address in the comment).
extern "C" unsigned __int64 __rdtsc(void);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
extern "C" uint64_t mnStopwatchFrequency;                    // 0x154eae8
extern "C" uint64_t mnCPUFrequency;                          // 0x154eaf0
extern "C" uint64_t mnStopwatchCycleReadingOverhead;         // 0x16699a0
extern "C" float kfStopwatchRoundConstant;                   // 0x143eaa8
extern "C" float mfStopwatchCyclesToNanosecondsCoefficient;  // 0x1669958
extern "C" float mfStopwatchCyclesToMicrosecondsCoefficient; // 0x1669974
extern "C" float mfStopwatchCyclesToMillisecondsCoefficient; // 0x166996c
extern "C" float mfStopwatchCyclesToSecondsCoefficient;      // 0x1669980
extern "C" float mfStopwatchCyclesToMinutesCoefficient;      // 0x166995c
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

// @ 0x0093a1a0
void EA::Stopwatch::SetUnits(int units)
{
    mnUnits = units;
    mfStopwatchCyclesToUnitsCoefficient = 1.0f;
    switch (units) {
    case 0:
        break;
    case 1:
        if (mnStopwatchFrequency != mnCPUFrequency)
            mfStopwatchCyclesToUnitsCoefficient = (float)((double)mnStopwatchFrequency / (double)mnCPUFrequency);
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
    default:
        mfStopwatchCyclesToUnitsCoefficient = 1.0f;
        break;
    }
}

// @ 0x0093a2e0
void EA::Stopwatch::Stop()
{
    if (mnStartTime != 0) {
        int64_t now = 0;
        if (mnUnits == kUnitsCPUCycles)
            now = (int64_t)__rdtsc();
        else
            QueryPerformanceCounter(&now);
        uint64_t elapsed = (uint64_t)now - mnStartTime;
        if (elapsed > mnStopwatchCycleReadingOverhead)
            mnTotalElapsedTime += elapsed - mnStopwatchCycleReadingOverhead;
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
    // retail converts with fistp, which rounds to nearest even (a C cast would truncate)
    double d = (double)ms / (double)mfStopwatchCyclesToUnitsCoefficient;
    int64_t ticks = (int64_t)d;
    double frac = d - (double)ticks;
    if (frac > 0.5 || (frac == 0.5 && (ticks & 1)))
        ticks++;
    else if (frac < -0.5 || (frac == -0.5 && (ticks & 1)))
        ticks--;
    mnEndTime = ticks + now;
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

// @ 0x0093a510
__int64 EA::LimitStopwatch::GetTimeRemaining()
{
    int64_t now;
    QueryPerformanceCounter(&now);
    return (int64_t)((double)(int64_t)(mnEndTime - now) * mfStopwatchCyclesToUnitsCoefficient);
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
