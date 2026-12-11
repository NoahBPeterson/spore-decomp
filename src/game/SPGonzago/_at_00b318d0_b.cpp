// Functions near 0x00b318d0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <new>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);

#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))

void  __cdecl operator_delete__(void* p);                    // 00f47380

struct cGonzagoSubsystemBase {
    virtual int  AddRef();                  // 0x00c6a960
    virtual int  Release();                 // 0x007b86e0
    virtual void s02();                     // 0x00b31bc0
    virtual void s03();                     // 0x00c2e4e0
    virtual void s04();                     // 0x00b31f30
    virtual void s05();                     // 0x00b5b930
    virtual void s06();                     // 0x00b5b900
    virtual void s07();                     // 0x00fc7e50
    virtual void s08();                     // 0x007f54d0
    virtual void s09();                     // 0x00b5b840
    virtual void s10();                     // 0x00b31ae0
    virtual void s11();                     // 0x00b31740
    virtual void s12();                     // 0x010829f0
    virtual void s13();                     // 0x00b31f40
    virtual void s14();                     // 0x00b267f0
    virtual void s15();                     // 0x00b267f0
    virtual void s16();                     // 0x00b5b880
    virtual void s17();                     // 0x00b5b8a0
    virtual void s18();                     // 0x00b5b8c0
    virtual void s19();                     // 0x00b5b8e0
};
struct cRefCountBase { virtual ~cRefCountBase(); int mnRefCount; };
struct cGonzagoSubsystem : cGonzagoSubsystemBase, cRefCountBase {
    int mPre, mPost, mCurTrans, mPhase;
    cGonzagoSubsystem();                    // 00b5b960
    ~cGonzagoSubsystem();                   // 00b5b9a0
};

struct AppSystemObj;

struct MapNode { MapNode* right; MapNode* left; MapNode* parent; char color; unsigned key; unsigned val; };
struct MapIter { MapNode* mpNode; MapIter(const MapIter& o) : mpNode(o.mpNode) {} };
struct PauseMap {
    int       mpad4c;
    MapNode*  mRight;
    MapNode*  mLeft;
    MapNode*  mParent;
    union { char mColor; int mColorDw; };
    int       mnSize;
    int       mpad64;
    PauseMap() : mLeft(0), mParent(0), mColorDw(0) { mRight = (MapNode*)&mRight; mLeft = (MapNode*)&mRight; mParent = 0; mColor = 0; mnSize = 0; }
    ~PauseMap() { DoNuke(mParent); }
    MapIter   find(const unsigned& key);                // 00e5c780
    unsigned& operator[](const unsigned& key);          // 00643a40
    void      DoNuke(MapNode* n);                       // 009a9600
    MapNode*  anchor() { return (MapNode*)&mRight; }
};

struct tPauseGate {
    int      count;
    unsigned bits;
};
struct PauseGateVec {
    tPauseGate* mpBegin; tPauseGate* mpEnd; tPauseGate* mpCap;
    PauseGateVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PauseGateVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    unsigned size() const { return mpEnd - mpBegin; }
    tPauseGate& operator[](unsigned n) { return mpBegin[n]; }
    void Realloc(tPauseGate* at, const unsigned* v);     // 00b534c0
    void push_back_zero()
    {
        if (mpEnd < mpCap) {
            tPauseGate* p = mpEnd++;
            if (p) p->bits = 0;
        } else {
            unsigned z = 0;
            Realloc(mpEnd, &z);
        }
    }
};

struct cGameTimeManager : cGonzagoSubsystem {
    float             mTimeFlowRates[4];                    // +0x1c
    unsigned __int64  mBaseTimeElapsed;                     // +0x30
    unsigned __int64  mTimeAtStartOfFrame;                  // +0x38
    float             mTimeFlowRate;                        // +0x40
    int               mTimeFlowSetting;                     // +0x44
    unsigned          mCachedPauseState;                    // +0x48
    PauseMap          mPauseGateIndexMap;                   // +0x4c
    PauseGateVec      mPauseGates;                          // +0x68

    cGameTimeManager();
    virtual ~cGameTimeManager() {}
    void   UpdateTimeAtStartOfFrame();
    void   Serialize(void* stream);
    unsigned CeilScaledTime(unsigned v);
    void   UpdatePauseState();
    int    GetPauseGateCount(unsigned id);
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, unsigned bits, const char* name);
    int    IncPauseGate(unsigned id);
    int    DecPauseGate(unsigned id);
    bool   TogglePauseGate(unsigned id);
    void   SetTimeFlowRate(float rate);
    void   RegisterDefaultPauseGates();
    void   SetTimeFlowSetting(int idx);
};

#pragma warning(disable:4035)

// @ 0x00b31c60
unsigned cGameTimeManager::CeilScaledTime(unsigned v)
{
    unsigned lim = 100;
    if (mCachedPauseState & 1)
        return 0;
    const unsigned* p = v < lim ? &v : &lim;
    v = *p;
    float f = (float)v * mTimeFlowRate;
    return SseCeilToInt(f);
}

// @ 0x00b320d0
int cGameTimeManager::GetPauseGateCount(unsigned id)
{
    MapNode* n = mPauseGateIndexMap.find(id).mpNode;
    if (n != mPauseGateIndexMap.anchor())
        return mPauseGates.mpBegin[n->val].count;
    return 0;
}

// @ 0x00b32140  (scalar deleting destructor, generated from the inline ~cGameTimeManager)
void ForceGTMDtor(cGameTimeManager* p);

// @ 0x00b32890  

