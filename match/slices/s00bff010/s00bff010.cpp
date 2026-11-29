// 0x00bff010: the constructor of the commodity (spice) node of the space game, written out: the three base
// constructors (cGameData, cSpatialObject, cCombatant), the vtables, then the members in declaration order.
// c2force-equivalent, not byte-exact: cl 15.00 builds retail's bytes from this source only with the choices in
// equivalent/00bff010.c2force forced (tools/c2force/c2force.py). Written from vs2005-cpp lift2il's output; the
// hand-written version is in src/game/SPGonzago/_at_00bf0000.cpp.

extern "C" char g_014699c8[];                 // cCommodityNode's vtables: cCombatant part
extern "C" char g_01469a30[];                 //   cSpatialObject part
extern "C" char g_01469b08[];                 //   cGameData part
extern "C" char g_01469af4[];                 //   cGameData's second base

namespace SP {

struct cGameData { void* mpVtable; void* mpVtable2; char mData[0x2c]; cGameData* Construct(); };   // 0x00b18660
struct cSpatialObject { void* mpVtable; char mData[0xd0]; cSpatialObject* Construct(); };      // 0x00c89630
struct cCombatant { void* mpVtable; char mData[0xc4]; cCombatant* Construct(); };              // 0x00bfd4e0

struct cGonzagoTimer {
    char mData[0x20];
    cGonzagoTimer* Construct();   // 0x00b63890
    void Start();                 // 0x00bc30f0 (cSPTimer::Start)
};

struct DequeIterator { int* mpCurrent; int* mpBegin; int* mpEnd; int** mpArray; };

struct ObjectDeque {
    int** mpPtrArray;
    int mnPtrArraySize;
    DequeIterator mItBegin;
    DequeIterator mItEnd;
    void DoInit(int n);           // 0x00ca09f0
};

class cCommodityNode {
public:
    cGameData mGameData;            // +0x000
    cSpatialObject mSpatial;        // +0x034
    cCombatant mCombatant;          // +0x108
    float mResourcePoints;          // +0x1d0
    float mMaxResourcePoints;       // +0x1d4
    void* mpOwner;                  // +0x1d8
    void* mpTarget;                 // +0x1dc
    void* mpEffect;                 // +0x1e0
    bool mIsMined;                  // +0x1e4
    bool mIsDepleted;
    bool mIsVisible;
    bool mIsTargeted;
    bool mIsHarvesting;
    bool mIsSpawning;
    int mMineState;                 // +0x1ec
    cGonzagoTimer mMineTimer;       // +0x1f0
    int mHarvestCount;              // +0x210
    int mSlots[4];                  // +0x214
    float mPosition[3];             // +0x224
    ObjectDeque mHarvesters;        // +0x230
    int mUnused[2];
    int mSpawnCount;                // +0x260
    int mSpawnLimit;                // +0x264
    cGonzagoTimer mSpawnTimer;      // +0x268
    void* mpSpawner;                // +0x288

    cCommodityNode* Construct();
};

// @ 0x00bff010
cCommodityNode* cCommodityNode::Construct()
{
    mGameData.Construct();
    mSpatial.Construct();
    mCombatant.Construct();
    mCombatant.mpVtable = g_014699c8;
    mSpatial.mpVtable = g_01469a30;
    mGameData.mpVtable = g_01469b08;
    mGameData.mpVtable2 = g_01469af4;

    mResourcePoints = 100.0f;
    mMaxResourcePoints = 100.0f;
    mpOwner = 0;
    mpTarget = 0;
    mpEffect = 0;
    mIsMined = false;
    mIsDepleted = false;
    mIsVisible = false;
    mIsTargeted = false;
    mIsHarvesting = false;
    mIsSpawning = false;
    mMineState = 0;
    mMineTimer.Construct();
    mHarvestCount = 0;
    mPosition[0] = 0.0f;
    mPosition[1] = 0.0f;
    mPosition[2] = 0.0f;
    mSlots[0] = -1;
    mSlots[1] = -1;
    mSlots[2] = -1;
    mSlots[3] = -1;

    ObjectDeque& harvesters = mHarvesters;
    harvesters.mpPtrArray = 0;
    harvesters.mnPtrArraySize = 0;
    harvesters.mItBegin.mpCurrent = 0;
    harvesters.mItBegin.mpBegin = 0;
    harvesters.mItBegin.mpEnd = 0;
    harvesters.mItBegin.mpArray = 0;
    harvesters.mItEnd.mpCurrent = 0;
    harvesters.mItEnd.mpBegin = 0;
    harvesters.mItEnd.mpEnd = 0;
    harvesters.mItEnd.mpArray = 0;
    harvesters.DoInit(0);

    mSpawnCount = 0;
    mSpawnLimit = 0;
    mSpawnTimer.Construct();
    mpSpawner = 0;
    mMineTimer.Start();
    return this;
}

}
