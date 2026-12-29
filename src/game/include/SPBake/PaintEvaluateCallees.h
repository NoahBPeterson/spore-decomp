// What evaluating paint variables (0x0053eda0, SPBake/_at_00530000.cpp) calls and reads.
#pragma once
#include "EA/LimitStopwatch.h"

struct ParticleSelectEntry;
struct ScriptQueueVec { ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last); };   // 0x00530c80
namespace EA { namespace Thread { void ThreadSleep(unsigned int const& milliseconds); } }                       // 0x00921df0

namespace PaintEvaluate {
struct Cell {                      // a position in the grid, packed to bytes, with the sides already done
    uint8_t mX, mY, mZ, mDone;
    Cell() {}
};
struct Entry {
    Cell mCell;
    uint8_t mVisible;              // +0x04
    uint8_t mEdge;                 // +0x05
    uint8_t mPad06[2];
};
struct Face {
    uint8_t mPad00[3];
    uint8_t mOpposite;             // +0x03
    int mPad04;
    Cell mStep;                    // +0x08
    uint8_t mCorners;              // +0x0c
    uint8_t mShifted;              // +0x0d
    uint8_t mPad0e[0x20 - 0xe];
};
struct Sample { float mValue; int mIndex; };
struct Modifiers {
    ParticleSelectEntry* mpBegin;
    ParticleSelectEntry* mpEnd;
    void clear() { ((ScriptQueueVec*)this)->erase(mpBegin, mpEnd); }
};
struct Evaluator {
    char mPad000[0x1b8];
    Modifiers mModifiers;          // +0x1b8
    char mPad1c0[0x1cc - 0x1c0];
    int mBusy;                     // +0x1cc
};
struct EvaluatorRef {
    Evaluator* mpObject;
    Evaluator* operator->() const { return mpObject; }
    operator Evaluator*() const { return mpObject; }
};
struct CellKey {
    uint32_t mBits;
    CellKey(uint32_t bits) { mBits = bits; }
    bool operator==(const CellKey& other) const { return mBits == other.mBits; }
};
struct CellPair { CellKey mKey; uint32_t mIndex; };
struct CellMap {
    CellPair* mpPairs;
    CellPair& At(uint32_t slot) { return mpPairs[slot]; }
    bool Find(CellKey key, uint32_t* pIndex, uint32_t* pSlot)
    {
        uint32_t h = ((Obj*)this)->FUN_00540340(*(int*)&key);
        *pSlot = h;
        if (h < 0x4000 && At(h).mKey == key) {
            *pIndex = mpPairs[h].mIndex;
            return true;
        }
        return false;
    }
};
struct Context {
    char mPad00[0x1c];
    uint32_t mOverflow;            // +0x1c
    Entry* mpEntries;              // +0x20
    char mPad24[0x34 - 0x24];
    uint32_t mNext;                // +0x34
    uint32_t mCount;               // +0x38
    CellMap mMap;                  // +0x3c
    char mPad40[0x94 - 0x40];
    EvaluatorRef mpEvaluator;      // +0x94
    bool HasMore() const { return mNext < mCount; }
    Entry* TakeNext() { uint32_t i = mNext++; return &mpEntries[i]; }
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pCount);
union Counter { struct { uint32_t mLow; int mHigh; } mParts; __int64 mValue; };
inline __int64 GetCycle() { Counter counter; QueryPerformanceCounter(&counter.mValue); return counter.mValue; }
inline bool IsExpired(const EA::LimitStopwatch& timer) { const __int64 now = GetCycle(); return ((__int64)timer.mnEndTime - now) < 0; }
}
