// SP::cGameTimeManager: the Gonzago subsystem that owns simulation time and the pause gates.
// Hand-written (the dev PDB's layout is not used): members at their retail offsets.
#ifndef GAME_SP_CGAMETIMEMANAGER_H
#define GAME_SP_CGAMETIMEMANAGER_H
#include "SP/cGonzagoSubsystem.h"

void  __cdecl operator_delete__(void* p);                    // 00f47380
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
    void Realloc(tPauseGate* at, const tPauseGate& v);   // 00b534c0
    void push_back_zero()
    {
        if (mpEnd < mpCap) {
            tPauseGate* p = mpEnd++;
            if (p) p->bits = 0;
        } else {
            tPauseGate z;
            z.bits = 0;
            Realloc(mpEnd, z);
        }
    }
};
namespace SP {
class cGameTimeManager : public cGonzagoSubsystem {
public:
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
    int    GetPauseGateCount(unsigned id);                                // 0x00b320d0
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, unsigned bits, const char* name);
    int    IncPauseGate(unsigned id);
    unsigned __int64 GetTimeAtStartOfFrame();                             // 0x00b316c0
    int    DecPauseGate(unsigned id);                                     // 0x00b32250
    bool   TogglePauseGate(unsigned id);                                  // 0x00b32280
    void   SetTimeFlowRate(float rate);
    void   RegisterDefaultPauseGates();
    void   SetTimeFlowSetting(int idx);
};
}  // namespace SP

#endif  // GAME_SP_CGAMETIMEMANAGER_H
