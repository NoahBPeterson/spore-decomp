// Slice s00c78d50: reads a map from an id to a pair of floats from a property stream.
#include "types.h"

struct IStream;
struct IStreamOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual IStream* GetStream();                         // +0x18
};
struct ISerializerReader {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void NextEntry();                             // +0x1c
    virtual IStreamOwner* GetReader();                    // +0x20
};
bool __cdecl ReadInt32(IStream* pStream, int* pValue, int nCount, int nEndian);   // 0x0093a780

struct RangeValue { uint32_t mMin, mMax; };
struct RangeEntry {
    uint32_t   first;
    RangeValue second;
    RangeEntry(uint32_t k, const RangeValue& v) : first(k), second(v) {}
};
struct MapNode { MapNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct RangeNode : MapNode { RangeEntry mValue; };
struct UniqueTag {};
struct InsertResult { RangeNode* first; bool second; };
struct RangeMap {
    uint32_t mCompare;
    MapNode  mAnchor;      // +0x04
    uint32_t mnSize;       // +0x14
    void DoNukeSubtree(MapNode* pNode);                                // 0x009a9600
    InsertResult DoInsertValue(const RangeEntry& value, UniqueTag);    // 0x00f0f200
    void clear()
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

// @ 0x00c78d50
void __cdecl ReadRangeMap(ISerializerReader* pReader, RangeMap* pMap)
{
    pMap->clear();

    uint32_t nCount = 0;
    {
        IStream* pStream = pReader->GetReader()->GetStream();
        ReadInt32(pStream, (int*)&nCount, 1, 0);
    }
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey;
        {
            IStream* pStream = pReader->GetReader()->GetStream();
            ReadInt32(pStream, (int*)&nKey, 1, 0);
        }
        pReader->NextEntry();

        RangeValue value;
        {
            IStream* pStream = pReader->GetReader()->GetStream();
            ReadInt32(pStream, (int*)&value.mMax, 1, 0);
        }
        {
            IStream* pStream = pReader->GetReader()->GetStream();
            ReadInt32(pStream, (int*)&value.mMin, 1, 0);
        }
        pReader->NextEntry();

        InsertResult result = pMap->DoInsertValue(RangeEntry(nKey, value), UniqueTag());
        if (!result.second)
        {
            RangeNode* const pNode = result.first;
            pNode->mValue.second.mMin = value.mMin;
            pNode->mValue.second.mMax = value.mMax;
        }
    }
    pReader->NextEntry();
}
