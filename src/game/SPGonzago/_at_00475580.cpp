// Functions near 0x00475580 whose own source file is not known yet.
#include "SP/cJob.h"

// @ 0x00475580
typedef bool (__cdecl *JobContinuationCallback)(SP::cJob&, void*);
typedef void* JobContinuationData;

void FUN_004778f0();                                     // the callback

struct CallbackRegistry_00475580 : SP::cJob {
    void RegisterX(unsigned int arg);
};

void CallbackRegistry_00475580::RegisterX(unsigned int arg) {
    Continuation((JobContinuationCallback)FUN_004778f0, (JobContinuationData)arg);
}
