// Slice s00fc1660: reset of a terrain job state object (fields +4..+0x14 cleared, pointer vector at +0x18 emptied).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include <intrin.h>
void** __cdecl FUN_006f43e0(void** a, void** b, void** c); // 0x006f43e0

struct VecBase {
    void** mpBegin;
    void** mpEnd;
    void DestroyRange(void** first, void** last);   // 0x0070f520
    void Clear()
    {
        void** first = mpBegin;
        void** last = mpEnd;
        void** p = FUN_006f43e0(last, last, first);
        DestroyRange(p, mpEnd);
        mpEnd -= (last - first);
    }
};

struct JobState {
    int      m0;
    bool     mDone;      // +4
    int      m8;
    int      mC;
    float    m10;
    int      m14;
    VecBase  mItems;     // +0x18

    void Reset();
};

// @ 0x00fc1660
void JobState::Reset()
{
    mDone = false;
    m8 = 0;
    mC = 0;
    m10 = 0.0f;
    m14 = 0;
    _ReadWriteBarrier();
    mItems.Clear();
}
