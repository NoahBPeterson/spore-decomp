// EA::Stopwatch::Start as the unoptimized editor module carries it (cl 13.10, /Od).

#include "game/types.h"
#include <intrin.h>
#include "EA/Stopwatch.h"

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t*);

// @ 0x00435480
void EA::Stopwatch::Start()
{
    if (mnStartTime == 0) {
        if (mnUnits == kUnitsCPUCycles) {
            uint64_t t;
            t = __rdtsc();
            mnStartTime = t;
        } else {
            int64_t t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
    }
}
