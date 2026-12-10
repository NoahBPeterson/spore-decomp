// Accumulate a timer: when the limit at +0x24 exceeds 2^-16, add dt to the elapsed value at +0x28 and report
// whether the limit has not been reached yet (true = keep going).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct TimerData {
    char pad[0x24];
    float mLimit;     // +0x24
    float mElapsed;   // +0x28
};

// @ 0x00d99440
bool __cdecl FUN_00d99440(int, int, int, int, int, TimerData* pData, int, float dt)
{
    if (pData->mLimit > 1.52587890625e-05f) {
        pData->mElapsed += dt;
        if (pData->mElapsed > pData->mLimit)
            return false;
    }
    return true;
}
