// Slice s00f19d10 -- scenario play progress bar: overall progress fraction.
//
//   0x00f19d10  ScanFrac: slot index plus the summed per-entry progress, over the definition count
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct ProgressEntry_s00f1_9d10 {
    char pad0[4];
    int  mDone;                                 // +0x04
    char pad8[0x28];
    int  mTotal;                                // +0x30
    char pad34[0x1ac - 0x34];
};

struct cDefTable_s00f1_9d10 {
    int GetCount();                             // 0x00f3be30
};

struct GameGlobals_s00f1_9d10 {
    char pad[0x74];
    cDefTable_s00f1_9d10* mpDefs;               // +0x74
};

extern "C" GameGlobals_s00f1_9d10* g_16c7aa4;   // 0x016c7aa4
extern const float g_1485720;                   // 0x01485720 (1.0f)

template <class T> inline const T& Smaller(const T& a, const T& b) { return (a < b) ? a : b; }
template <class T> inline const T& Larger(const T& a, const T& b) { return (a < b) ? b : a; }

struct cScenarioPlayProgressBar_s00f1_9d10 {
    char pad[0x64];
    ProgressEntry_s00f1_9d10* mpEntriesBegin;   // +0x64
    ProgressEntry_s00f1_9d10* mpEntriesEnd;     // +0x68
    char pad6c[0x24];
    int  mPlayState;                            // +0x90
    char pad94[0x24];
    int  mSlotIndex;                            // +0xb8

    float ScanFrac();                           // 0x00f19d10
};

// @ 0x00f19d10
float __thiscall cScenarioPlayProgressBar_s00f1_9d10::ScanFrac()
{
    float sum = 0.0f;
    int n = (int)(mpEntriesEnd - mpEntriesBegin);
    if (n == 0 && mPlayState == 5) {
        sum = g_1485720;
    } else {
        for (int i = 0; i < n; ++i) {
            int done = mpEntriesBegin[i].mDone;
            int total = mpEntriesBegin[i].mTotal;
            if (total > 0) {
                float a = (float)done / (float)total;
                float one = g_1485720;
                sum += Smaller(a, one);
            }
        }
    }
    const int& num = Larger(1, n);
    double base = mSlotIndex;
    float q = (float)num;
    float frac = (float)(base + sum / q);
    return frac / (float)g_16c7aa4->mpDefs->GetCount();
}
