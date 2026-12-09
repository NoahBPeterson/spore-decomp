// Hand-written (not generated): SP::cObstacleManager as retail lays it out (still in the global namespace, see the TODO
// below) with the container types it embeds.  Source of the definitions: SPGonzago/_at_00b70000.cpp.
#ifndef GAME_SP_COBSTACLEMANAGER_H
#define GAME_SP_COBSTACLEMANAGER_H
#include "game/types.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cHierGrid.h"

struct ObstaclePoint { float x, y, z; };
struct BufferedVec {
    void* begin;
    void* end;
    void* cap;
    int   pad0;
    int   pad1;
    int   pad2;
    void Init(void* buf, unsigned n, int* zero);      // 0xb97280
    void Resize(int n);                               // 0xb98ea0
};
struct PointerVec {
    int* begin;
    int* end;
    int* cap;
    void Reserve(int n);                              // 0xd01790
    void Resize(int n);                               // 0x473270
    void Grow(int* pos, int** value);                 // 0xaea5d0
    void Push(int* pos, int* value);                   // 0xb96600
};
struct Grid_s00b7_94e0 {
    int QuerySphereResult(float radius, float* dir, int maxN, void** out);   // 0x702760
    Grid_s00b7_94e0* Construct();                                                       // 0x703ce0
};
struct PlanetModel_s00b7_94e0 {
    void DirectionToSurfacePosition(ObstaclePoint* out, ObstaclePoint* dir);  // 0xb815a0
};
struct ObstaclePoolBase {
    void Init(void* buf, unsigned size, unsigned elem, int a, int b);  // 0x921260
};
struct ObstaclePoolDesc {
    // Only Init (FixedPoolBase::Init, 0x921260) and the pass-through to FUN_00b745f0 touch this descriptor, so
    // which fields retail reads is unverified: mpHead, mpBegin, mpEnd and mnNodeSize are written by the caller,
    // mField04 (was "pad") and mField14 (was "alloc") are only passed through. Names are neutral for those two.
    void* mpHead;
    int   mField04;
    void* mpBegin;
    void* mpEnd;
    int   mnNodeSize;
    void* mField14;
};
struct PoolBase {
    int SizeFor(int n);                                // 0x9213c0
};
// eastl::prime_rehash_policy
struct ObstacleRehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    void GetRehashRequired(void* out, int bucketCount, int elementCount, int insertCount);  // 0x921440
};
// Node of ObstacleMultimap: retail copies a whole 0xc70-byte object (NewNode, 0xb78020) and chains it at +0xc70.
struct ObstacleMapNode {
    char             mValue[0xc70];
    ObstacleMapNode* mpNext;                           // +0xc70
};
// The fixed hash multimap embedded twice in cObstacleManager (mObstacleMap, mRemovedObstacleMap); size 0x205c.
// (dev: eastl::fixed_hash_multimap<unsigned __int64, AutoRefCount<Obstacle>, 256, 257, ...>)
struct ObstacleMultimap {
    int                   mPad00;                      // +0x00 retail has the unused (empty) hash/equal functor storage here; nothing reads it
    ObstacleMapNode**     mpBucketArray;               // +0x04
    unsigned              mnBucketCount;               // +0x08
    int                   mnElementCount;              // +0x0c
    ObstacleRehashPolicy  mRehashPolicy;               // +0x10 (10000.0f, 2.0f after Init)
    ObstaclePoolDesc              mNodePool;                   // +0x1c fixed_pool_base + buffer description
    int                   mBucketBuffer[0x102];        // +0x34 (mNodePool.mField14 points here)
    char                  mNodeBuffer[0x1800];         // +0x43c 256 nodes of 0x18 bytes
    char                  mPad1c3c[0x205c - 0x1c3c];   // +0x1c3c tail of the fixed_hash_multimap (unnamed fixed-storage pool remainder); retail never reads it, only sizeof matters

    struct InsertResult { ObstacleMapNode* node; ObstacleMapNode** bucket; };
    void*              Init(int* a, int* b);                        // 0xb794e0
    InsertResult       Insert(int* key, int unused);                // 0xb795c0 (returned by value)
    ObstacleMapNode*   FindNode(ObstacleMapNode* bucket, int* key, unsigned h); // 0xb72f10
    void               FreeTable(ObstacleMapNode** buckets, unsigned n);        // 0xb759b0
    void*              NewNode(int* key);                           // 0xb78020
    void               FreeNode(int node);                          // 0xb72e50
    void               DoFreeNodes(int n);                          // 0xc76610
};
// 0x20-byte eastl hash_map / hash_multimap header (the footprint maps and the terrain model replacement map).
struct ObstacleHashHeader {
    int                  mPad00;                       // +0x00 retail has the unused (empty) functor storage here; nothing reads it
    int*                 mpBucketArray;                // +0x04 (g_154df28 while empty)
    unsigned             mnBucketCount;                // +0x08
    int                  mnElementCount;               // +0x0c
    ObstacleRehashPolicy mRehashPolicy;                // +0x10
    int                  mAllocator;                   // +0x1c
};
// eastl::hash_multimap<ResourceMan::Key, cProjectedFootprint, ...>
struct ObstacleModelFootprintMap : ObstacleHashHeader {
    void FreeNodes(int* buckets, unsigned n);          // 0xb75b80
};
// eastl::hash_multimap<ResourceMan::Key, cProjectedFootprint> and eastl::hash_map<cMWModel*, cProjectedFootprint>
// (two instantiations folded into one function)
struct ModelFootprintMap : ObstacleHashHeader {
    void FreeNodes(int* buckets, unsigned n);          // 0xb75bf0
};
// eastl::fixed_hash_map<Obstacle*, float, 32, 33, ...>, size 0x550 in retail
struct ObstacleAlphaMap : ObstacleHashHeader {
    // Retail has the unnamed fixed-storage pool here (buckets and 32 nodes); Init (0xb77780) only reaches it through
    // the header, and nothing else reads it, so it is kept as filler to give the 0x550 size.
    char mFixedStorage[0x550 - sizeof(ObstacleHashHeader)];
    void Init(int* a, int* b);                         // 0xb77780
};
// spstl::sp_fixed_vector<T, N>: eastl::vector header, one word nothing reads, the padding word, the inline buffer.
// TODO: T is int for the refcounted-pointer instantiations (AutoRefCount<SP::Obstacle>, AutoRefCount<cMWModel>)
// because Grow, Resize and the use sites (`*end = (int)noun`) still match only with int elements; retype later.
template <typename T, int N>
struct SpFixedVector {
    T*       begin;                                    // +0x00
    T*       end;                                      // +0x04
    T*       cap;                                      // +0x08
    int      mAllocator;                               // +0x0c
    int      mPad10;                                   // +0x10 retail has an unused functor/allocator word here; nothing reads it
    unsigned mPadding;                                 // +0x14
    T        mBuffer[N];                               // +0x18
};
// SpFixedVector<EA::AutoRefCount<SP::Obstacle>, 512>
struct ObstaclePool : SpFixedVector<int, 512> {
    void Grow(int* pos, int** value);                  // 0xaea5d0
};
// SpFixedVector<EA::AutoRefCount<cMWModel>, 64>
struct ModelRefVector : SpFixedVector<int, 64> {
    void Resize(int n);                                // 0x473270
};
// SP::cObstacleManager::cAlphaObjectData (retail 0x18)
struct ObstacleAlphaObject {
    ObstaclePoint    mPos;
    float mRadius;
    char  mbPreciseOcclusion;
    int   mField14;                                    // +0x14 retail pads the record to 0x18; the dev PDB name is not recorded here, and nothing reads it
};
// TODO: this is SP::cObstacleManager in retail but is declared in the global namespace here; move it into namespace SP
// once the namespace matches. Do not call it SP::cObstacleManager until then.
// TODO: the Query/Count/QueryNear casts to Grid_s00b7_94e0 stand in for SP::cHierGrid::QuerySphereResult (0x702760);
// replace them with a member of SP::cHierGrid in the next pass.
// (retail size 0x56e0).  Layout from the byte-exact/lifted users in this file and the dev PDB.
class cObstacleManager : public EA::Messaging::IHandlerRC /* +0x0 */, public SP::cGonzagoSubsystem /* +0x4 */ {
public:
    unsigned                    mFlags;                     // +0x20 eastl::bitset<5>
    EA::Messaging::AutoHandler  mMessageRegistration;       // +0x24
    ObstacleMultimap            mObstacleMap;               // +0x38
    ObstacleMultimap            mRemovedObstacleMap;        // +0x2094
    ObstaclePool                mObstaclePool;              // +0x40f0
    SpFixedVector<ObstacleAlphaObject, 8> mAlphaObjectManagementData; // +0x4908
    ObstacleAlphaMap            mObstaclesAlphaMap;         // +0x49e0
    ObstacleAlphaMap            mObstaclesAlphaMapAt4f30;   // +0x4f30 second ObstacleAlphaMap (only Init'ed here); role unverified, so named by offset
    float                       mAlphaObjectRadiusMultiplier;   // +0x5480
    float                       mOcclusionMinAlpha;             // +0x5484
    float                       mOcclusionAlphaConvergenceSpeed;// +0x5488
    ObstaclePoint                          mOcclusionObstacleRadiusBlendFactor; // +0x548c
    float                       mHeightPercentToCanopyAlpha;    // +0x5498
    float                       mCanopyAlphaMultiplier;         // +0x549c
    float                       mMaxDistToCanopyAlpha;          // +0x54a0
    float                       mCameraAlphaRadius;             // +0x54a4
    ObstacleModelFootprintMap   mObstacleModelFootprints;   // +0x54a8
    ModelFootprintMap           mGameModelFootprints;       // +0x54c8
    ModelFootprintMap           mTerrainModelFootprints;    // +0x54e8
    SpFixedVector<int, 32>      mPickableObstacles;         // +0x5508
    unsigned                    mPickObstacleTypes;         // +0x55a0
    SP::cHierGrid*              mpHierGrid;                 // +0x55a4
    ModelRefVector              mModelsAwaitingLoad;        // +0x55a8
    ObstacleHashHeader          mHashHeaderAt56c0;  // +0x56c0 hash header; role unverified, so named by offset

    void* Construct();                                 // 0xb79740
    void  Destroy();                                   // 0xb79aa0
    void  Query(ObstaclePoint* dir, PointerVec* out, unsigned mask, float radius,
                char flag, ObstaclePoint* p);                     // 0xb79c30
    int   Count(ObstaclePoint* dir, float radius, char filter);   // 0xb79e50
    void  QueryNear(ObstaclePoint* dir, float radius, unsigned mask,
                    PointerVec* out);                  // 0xb7a1d0
};

#endif
