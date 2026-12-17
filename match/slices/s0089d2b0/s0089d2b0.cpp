// eastl::fixed_vector<RunInfo,4,true>::operator= (EAText Typesetter run list): clear the
// destination (erase(begin, end)), then assign the source's runs (DoAssign with a forward-iterator tag).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /GS-
#include "types.h"

struct RunInfo { uint32_t mScript; int mnBidiLevel; uint32_t mnCharBegin; uint32_t mnCharEnd; };
struct ForwardTag {};
RunInfo* CopyRuns(RunInfo* first, RunInfo* last, RunInfo* dest);   // 0x00705250 eastl::copy

// eastl::fixed_vector<RunInfo,4,true>, retail layout
struct RunVec {
    RunInfo* mpBegin;       // +0x00
    RunInfo* mpEnd;         // +0x04
    RunInfo* mpCapacity;    // +0x08
    uint32_t pad0;          // +0x0c
    RunInfo* mpPoolBegin;   // +0x10
    uint32_t pad1;          // +0x14
    RunInfo mBuffer[4];     // +0x18

    RunVec& operator=(const RunVec& o);                       // 0x0089d2b0
    void DoAssign(const RunInfo* first, const RunInfo* last, struct ForwardTag tag);   // 0x0089ae20
};

// @ 0x0089d2b0 ??4RunVec@@QAEAAU0@ABU0@@Z
RunVec& RunVec::operator=(const RunVec& o)
{
    if (this != &o) {
        // erase(begin(), end()): copy the (empty) tail down, then pull mpEnd back
        RunInfo* first = mpBegin;
        RunInfo* last = mpEnd;
        CopyRuns(last, mpEnd, first);
        mpEnd -= (last - first);
        ForwardTag tag;
        DoAssign(o.mpBegin, o.mpEnd, tag);
    }
    return *this;
}
