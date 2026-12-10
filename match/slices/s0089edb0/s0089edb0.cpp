// EA::Text::OTF (EAText OpenType reader, EATextOpenType.cpp): ReadTableDirectory, ReadHead, ~OTF,
// IsScriptSupported and OTFClassDef::GetGlyphClass.  Written after the EAText source vendored in
// work/ext/EAWebKitSupportPackages; the retail build's OTFTagStruct(const char*) combines the four
// bytes with shifts of 8, not the one-expression form of the 2010 source.
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast
#include "types.h"
#include <string.h>
#include <stdlib.h>
#pragma intrinsic(memset)

namespace EA {

namespace IO {
typedef uint32_t size_type;
typedef int32_t off_type;
enum PositionType { kPositionTypeBegin = 0, kPositionTypeCurrent = 1, kPositionTypeEnd = 2 };

class IStream {
public:
    virtual void v00();
    virtual void v04();
    virtual int  Release();                                                  // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual bool SetPosition(off_type position, PositionType positionType);  // +0x28
    virtual void v2c();
    virtual size_type Read(void* pData, size_type nSize);                    // +0x30
};
enum Endian { kEndianBig = 0, kEndianLittle = 1 };
bool ReadUint16(IStream* pIS, uint16_t* pValue, size_type nCount, Endian endianSource);   // 0x0093a700
}  // namespace IO

namespace Allocator {
class StackAllocator {
public:
    void* mpSlots[5];
    void Reset();                           // 0x00928dc0
    ~StackAllocator() { Reset(); }
};
}  // namespace Allocator

namespace Text {

static inline uint32_t OTFFromBigEndianUint32(uint32_t n) { return _byteswap_ulong(n); }
static inline uint16_t OTFFromBigEndianUint16(uint16_t n) { return _byteswap_ushort(n); }

struct OTFTagStruct {
    uint32_t mOTFTag;
    OTFTagStruct(uint32_t otfTag = 0) { mOTFTag = otfTag; }
    OTFTagStruct(const char* p) { mOTFTag = (((((p[0] << 8) | p[1]) << 8) | p[2]) << 8) | p[3]; }
};
inline bool operator==(const OTFTagStruct t1, const OTFTagStruct t2) { return t1.mOTFTag == t2.mOTFTag; }

enum { kOTFTag_arab = 0x61726162, kOTFTag_deva = 0x64657661 };
enum OTFTableType { kOTFTableTypeHead, kOTFTableTypeName, kOTFTableTypeGDEF, kOTFTableTypeGPOS, kOTFTableTypeGSUB, kOTFTableTypeCount };

extern const char* kOTFTableTypeNames[kOTFTableTypeCount];   // 0x0154bbc8

struct OTFOffsetTable {
    OTFTagStruct mSfntVersion;
    uint16_t     mTableCount;
    uint16_t     mSearchRange;
    uint16_t     mEntrySelector;
    uint16_t     mRangeShift;
};

struct OTFTableDirectoryEntry {
    OTFTagStruct mTag;
    uint32_t     mCheckSum;
    uint32_t     mOffset;
    uint32_t     mLength;
};

struct OTFHead {
    uint32_t mVersion[2];
    uint32_t mCheckSumAdjustment;   // +0x08
    uint32_t mMagicNumber;          // +0x0c
    uint8_t  mRest[0x30];
};

struct OTFLangSys;
struct OTFScriptList {
    uint32_t mUnk[2];
    const OTFLangSys* GetLangSys(const OTFTagStruct& script, const OTFTagStruct& language, bool bRequireScriptMatch) const;   // 0x0089f000
};

struct OTFFeatureList { uint32_t mUnk[2]; };
struct OTFLookupList  { uint32_t mUnk[2]; };

struct OTFGsub {
    uint32_t        mVersion;
    uint16_t        mOffsetScriptList;
    uint16_t        mOffsetFeatureList;
    uint16_t        mOffsetLookupList;
    uint16_t        mPad0a;
    OTFScriptList   mScriptList;    // +0x0c
    OTFFeatureList  mFeatureList;   // +0x14
    OTFLookupList   mLookupList;    // +0x1c
};

typedef uint16_t OTFGlyphId;
struct OTFRangeRecord { uint16_t mStart; uint16_t mLast; uint16_t mStartCoverageIndex; };

struct OTFCoverage {
    uint16_t mCoverageFormat;
    uint16_t mCount;
    union { OTFGlyphId* mpGlyphIdArray; OTFRangeRecord* mpRangeRecordArray; } mTable;
};

// create_array<T> instantiations (EA::Allocator, retail addresses); defined elsewhere.
}  // namespace Text
namespace Allocator {
extern uint16_t* create_array_0089f0d0(StackAllocator*, uint32_t);   // 0x0089f0d0  create_array<OTFLangSysRecord> (2-byte elements)
extern void*     create_array_0089f120(StackAllocator*, uint32_t);   // 0x0089f120  create_array<OTFLookup> (6-byte elements)
}  // namespace Allocator
namespace Text {

struct OTFClassRangeRecord { uint16_t mStart; uint16_t mLast; uint16_t mClass; };

struct OTFClassDef {
    uint16_t mClassFormat;
    uint16_t mPad02;
    union {
        struct { uint16_t mStartGlyph; uint16_t mGlyphCount; uint16_t* mpClassValueArray; } mFormat1;
        struct { uint16_t mClassRangeCount; uint16_t mPad06; OTFClassRangeRecord* mpClassRangeRecordArray; } mFormat2;
    } mFormat;
    uint32_t GetGlyphClass(uint16_t glyphId) const;     // 0x0089ef10
};

class OTF {
public:
    OTFOffsetTable          mOffsetTable;                      // +0x000
    OTFTableDirectoryEntry  mTableDirectory[kOTFTableTypeCount]; // +0x00c
    uint32_t                mPad05c;
    OTFHead                 mHead;                             // +0x060
    uint8_t                 mPad0a0[0xe8 - 0xa0];
    OTFGsub                 mGsub;                             // +0x0e8
    uint8_t                 mPad10c[0x130 - 0x10c];
    bool                    mbLoaded;                          // +0x130
    EA::IO::IStream*        mpFontStream;                      // +0x134
    EA::Allocator::StackAllocator mStackAlloctor;              // +0x138

    ~OTF();                                                    // 0x0089f3c0
    bool Unload();
    bool IsScriptSupported(const char* pScript, const char* pLanguage) const;   // 0x0089f400
    bool ReadTableDirectory();                                 // 0x0089edb0
    bool ReadHead();                                           // 0x0089eed0
    bool ReadClassDef(OTFClassDef& classDef, uint32_t fileOffset);  // 0x0089f4b0
    bool ReadCoverage(OTFCoverage& coverage, uint32_t fileOffset);  // 0x0089f600
    bool ReadGsub();                                           // 0x008a0ef0
    bool ReadScriptList(OTFScriptList& scriptList, uint32_t fileOffset);    // 0x0089f720
    bool ReadFeatureList(OTFFeatureList& featureList, uint32_t fileOffset); // 0x0089fb80
    bool ReadLookupList(OTFLookupList& lookupList, uint32_t fileOffset, int type); // 0x008a0b50

    bool ReadUint16(uint16_t& value) { return IO::ReadUint16(mpFontStream, &value, 1, IO::kEndianBig); }
    bool ReadUint16(uint16_t* pValueArray, IO::size_type count) { return IO::ReadUint16(mpFontStream, pValueArray, count, IO::kEndianBig); }
};

// @ 0x0089edb0
bool OTF::ReadTableDirectory()
{
    mpFontStream->SetPosition(0, IO::kPositionTypeBegin);

    IO::size_type count = mpFontStream->Read(&mOffsetTable, sizeof(mOffsetTable));

    if(count == sizeof(mOffsetTable))
    {
        mOffsetTable.mSfntVersion.mOTFTag = OTFFromBigEndianUint32(mOffsetTable.mSfntVersion.mOTFTag);

        if(mOffsetTable.mSfntVersion.mOTFTag == 0x00010000)
        {
            mOffsetTable.mTableCount = OTFFromBigEndianUint16(mOffsetTable.mTableCount);
            memset(mTableDirectory, 0, sizeof(mTableDirectory));

            for(uint32_t i = 0; i < mOffsetTable.mTableCount; i++)
            {
                OTFTableDirectoryEntry temp;
                temp.mTag.mOTFTag = 0;
                mpFontStream->Read(&temp, sizeof(temp));
                temp.mTag.mOTFTag = OTFFromBigEndianUint32(temp.mTag.mOTFTag);

                for(size_t k = 0; k < kOTFTableTypeCount; ++k)
                {
                    if(temp.mTag == kOTFTableTypeNames[k])
                    {
                        temp.mCheckSum = OTFFromBigEndianUint32(temp.mCheckSum);
                        temp.mOffset   = OTFFromBigEndianUint32(temp.mOffset);
                        temp.mLength   = OTFFromBigEndianUint32(temp.mLength);

                        mTableDirectory[k] = temp;
                        break;
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x0089eed0
bool OTF::ReadHead()
{
    const OTFTableDirectoryEntry& teHead = mTableDirectory[kOTFTableTypeHead];

    mpFontStream->SetPosition(teHead.mOffset, IO::kPositionTypeBegin);
    mpFontStream->Read(&mHead, sizeof(OTFHead));

    mHead.mMagicNumber = OTFFromBigEndianUint32(mHead.mMagicNumber);
    if(mHead.mMagicNumber == 0x5F0F3CF5)
        return true;
    return false;
}

// @ 0x0089f4b0
bool OTF::ReadClassDef(OTFClassDef& classDef, uint32_t fileOffset)
{
    mpFontStream->SetPosition(fileOffset, IO::kPositionTypeBegin);

    ReadUint16(classDef.mClassFormat);

    if(classDef.mClassFormat == 1)
    {
        ReadUint16(classDef.mFormat.mFormat1.mStartGlyph);
        ReadUint16(classDef.mFormat.mFormat1.mGlyphCount);

        classDef.mFormat.mFormat1.mpClassValueArray =
                EA::Allocator::create_array_0089f0d0(&mStackAlloctor, classDef.mFormat.mFormat1.mGlyphCount);

        ReadUint16(classDef.mFormat.mFormat1.mpClassValueArray,
                    classDef.mFormat.mFormat1.mGlyphCount);
    }
    else if(classDef.mClassFormat == 2)
    {
        ReadUint16(classDef.mFormat.mFormat2.mClassRangeCount);

        classDef.mFormat.mFormat2.mpClassRangeRecordArray = (OTFClassRangeRecord*)
                EA::Allocator::create_array_0089f120(&mStackAlloctor, classDef.mFormat.mFormat2.mClassRangeCount);

        for(uint32_t i = 0; i < classDef.mFormat.mFormat2.mClassRangeCount; i++)
        {
            ReadUint16(classDef.mFormat.mFormat2.mpClassRangeRecordArray[i].mStart);
            ReadUint16(classDef.mFormat.mFormat2.mpClassRangeRecordArray[i].mLast);
            ReadUint16(classDef.mFormat.mFormat2.mpClassRangeRecordArray[i].mClass);
        }
    }

    return true;
}

// @ 0x0089f600
bool OTF::ReadCoverage(OTFCoverage& coverage, uint32_t fileOffset)
{
    mpFontStream->SetPosition(fileOffset, IO::kPositionTypeBegin);

    ReadUint16(coverage.mCoverageFormat);
    ReadUint16(coverage.mCount);

    if(coverage.mCoverageFormat == 1)
    {
        coverage.mTable.mpGlyphIdArray =
                EA::Allocator::create_array_0089f0d0(&mStackAlloctor, coverage.mCount);

        ReadUint16(coverage.mTable.mpGlyphIdArray, coverage.mCount);
    }
    else if(coverage.mCoverageFormat == 2)
    {
        coverage.mTable.mpRangeRecordArray = (OTFRangeRecord*)
                EA::Allocator::create_array_0089f120(&mStackAlloctor, coverage.mCount);

        for(uint32_t i = 0; i < coverage.mCount; i++)
        {
            ReadUint16(coverage.mTable.mpRangeRecordArray[i].mStart);
            ReadUint16(coverage.mTable.mpRangeRecordArray[i].mLast);
            ReadUint16(coverage.mTable.mpRangeRecordArray[i].mStartCoverageIndex);
        }
    }

    return true;
}

// @ 0x008a0ef0
bool OTF::ReadGsub()
{
    const OTFTableDirectoryEntry& teGsub = mTableDirectory[kOTFTableTypeGSUB];

    if(teGsub.mOffset)
    {
        mpFontStream->SetPosition(teGsub.mOffset, IO::kPositionTypeBegin);
        mpFontStream->Read(&mGsub, sizeof(OTFGsub));

        if(mGsub.mOffsetScriptList)
        {
            mGsub.mOffsetScriptList = OTFFromBigEndianUint16(mGsub.mOffsetScriptList);
            ReadScriptList(mGsub.mScriptList, teGsub.mOffset + mGsub.mOffsetScriptList);
        }

        if(mGsub.mOffsetFeatureList)
        {
            mGsub.mOffsetFeatureList = OTFFromBigEndianUint16(mGsub.mOffsetFeatureList);
            ReadFeatureList(mGsub.mFeatureList, teGsub.mOffset + mGsub.mOffsetFeatureList);
        }

        if(mGsub.mOffsetLookupList)
        {
            mGsub.mOffsetLookupList = OTFFromBigEndianUint16(mGsub.mOffsetLookupList);
            ReadLookupList(mGsub.mLookupList, teGsub.mOffset + mGsub.mOffsetLookupList, kOTFTableTypeGSUB);
        }

        return true;
    }

    return false;
}

// @ 0x0089ef10
uint32_t OTFClassDef::GetGlyphClass(uint16_t glyphId) const
{
    if(mClassFormat == 2)
    {
        for(uint32_t i = 0; i < mFormat.mFormat2.mClassRangeCount; i++)
        {
            if((glyphId >= mFormat.mFormat2.mpClassRangeRecordArray[i].mStart) &&
               (glyphId <= mFormat.mFormat2.mpClassRangeRecordArray[i].mLast))
            {
                return mFormat.mFormat2.mpClassRangeRecordArray[i].mClass;
            }
        }
    }
    else
    {
        const uint32_t i = (glyphId - mFormat.mFormat1.mStartGlyph);

        if(i < mFormat.mFormat1.mGlyphCount)
            return mFormat.mFormat1.mpClassValueArray[i];
    }
    return 0;
}

bool OTF::Unload()
{
    if(mpFontStream)
    {
        mpFontStream->Release();
        mpFontStream = 0;
    }
    mStackAlloctor.Reset();
    return true;
}

// @ 0x0089f3c0
OTF::~OTF()
{
    Unload();
}

// @ 0x0089f400
bool OTF::IsScriptSupported(const char* pScript, const char* pLanguage) const
{
    if(mbLoaded)
    {
        const OTFTagStruct tagScript(pScript);

        if((tagScript.mOTFTag == kOTFTag_arab) || (tagScript.mOTFTag == kOTFTag_deva))
        {
            const OTFTagStruct tagLanguage(pLanguage ? OTFTagStruct(pLanguage) : OTFTagStruct(0u));

            const OTFLangSys* const pLangSys = mGsub.mScriptList.GetLangSys(tagScript, tagLanguage, true);

            return (pLangSys != 0);
        }
        return true;
    }
    return false;
}

}}  // namespace EA::Text
