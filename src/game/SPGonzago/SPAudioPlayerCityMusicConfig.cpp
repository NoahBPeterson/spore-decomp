// src/game/SPGonzago/SPAudioPlayerCityMusicConfig.cpp -- migrated from slice(s) s00eb0ea0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioPlayerCityMusicConfig.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Stopwatch.h"
#include "SP/Accessor.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "eastl/vector.h"
#include <string.h>
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const*, unsigned int, int*, float**); }  // 0x006a08b0

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchange(volatile long* pTarget, long nValue);
extern EA::ResourceMan::Key g_ConfigKey_015a93b4;                  // 0x015a93b4
extern EA::ResourceMan::Key g_BeatConfigKey_015a93c0;              // 0x015a93c0
extern "C" const uint32_t g_nDegreeFloatKeys[7];                    // 0x0148850c
extern "C" const uint32_t g_nDegreeUintKeys[7];                     // 0x01488528
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s00eb0ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
extern "C" long _InterlockedExchange(volatile long* pTarget, long nValue);
void GetPropertyAsUint32Array(void* pList, uint32_t nKey, int32_t* pCount,
                              uint32_t** ppValues);                         // 0x006a0840
bool GetPropertyAsKeyArray(const SP::cPropertyList* pList, uint32_t nKey,
                           int32_t* pCount, EA::ResourceMan::Key** ppValues); // 0x006a0ae0
struct R00eb1460 { void resize_00eb1460(unsigned int n, const unsigned& v); }; // 0x00eb1460
extern "C" const uint32_t g_nDegreeFloatKeys[7];                    // 0x0148850c
extern "C" const uint32_t g_nDegreeUintKeys[7];                     // 0x01488528
class cPropertyValue {
public:
    uint32_t GetUint32()
    {
        uint32_t* pData = (mbFlags & 0x30) ? (uint32_t*)mpValue : (uint32_t*)this;
        return *pData;
    }

    void*    mpValue;                                           // 0x000
    uint8_t  mPad004[0x0c];                                     // 0x004
    uint8_t  mbFlags;                                           // 0x010
    uint8_t  mPad011;                                           // 0x011
    uint16_t mnType;                                            // 0x012
};
using SP::cPropertyList;

template <typename T>
struct SoundVector : public eastl::vector<T, eastl::sp_vector_allocator> {
    SoundVector()
    {
        this->mpBegin = nullptr;
        this->mpEnd = nullptr;
        this->mpCapacity = nullptr;
    }
};

class cPlayerCityMusicConfig {
public:
    cPlayerCityMusicConfig();
    bool Reload(EA::ResourceMan::Key key);                      // 0x00eb14c0

    uint32_t mNumAmbiences;                                     // 0x000
    uint32_t mNumRhythms;                                       // 0x004
    uint32_t mNumInstruments;                                   // 0x008
    uint32_t mMaxAmbienceLayers;                                // 0x00c
    uint32_t mMinNotes;                                         // 0x010
    uint32_t mMaxNotes;                                         // 0x014
    float*   mpNumNoteDistribution;                             // 0x018
    float    mfBeatIncrement;                                   // 0x01c
    float    mfMaxBeats;                                        // 0x020
    uint32_t mMouseWheelIncrement;                              // 0x024
    uint32_t mBeatUpKey;                                        // 0x028
    uint32_t mBeatDownKey;                                      // 0x02c
    SoundVector<int32_t> mpBeatDistSizes;                       // 0x030
    SoundVector<float*>  mppBeatDistributions;                  // 0x044
    uint32_t mTonic;                                            // 0x058
    uint32_t mMinPitch;                                         // 0x05c
    uint32_t mMaxPitch;                                         // 0x060
    uint32_t* mpDegreeToPitch;                                  // 0x064
    float*   mppDegreeTransitions[7];                           // 0x068
    uint32_t* mppDegreeSuggestions[7];                          // 0x084
    uint32_t mpStateToColor[3];                                 // 0x0a0
    uint32_t mMaxUndos;                                         // 0x0ac
    uint32_t mMouseWheelUndoTimeMs;                             // 0x0b0
    EA::ResourceMan::Key* mppIcons[3];                          // 0x0b4
    EA::AutoRefCount<cPropertyList> mpConfig;                   // 0x0c0
    EA::AutoRefCount<cPropertyList> mpBeatConfig;               // 0x0c4
};
// ---- items of slice s00eb0ea0 end

// @ 0x00eb14c0
bool cPlayerCityMusicConfig::Reload(EA::ResourceMan::Key key)
{
    if (mpConfig.mpObject == nullptr || mpBeatConfig.mpObject == nullptr) {
        mNumAmbiences = 1;
        mNumRhythms = 1;
        mNumInstruments = 1;
        mMaxAmbienceLayers = 1;
        mMinNotes = 0;
        mMaxNotes = 0;
        mMinPitch = 0;
        mMaxPitch = 1;
        return false;
    }

    if (key.mInstance == g_ConfigKey_015a93b4.mInstance &&
        key.mType == g_ConfigKey_015a93b4.mType &&
        key.mGroup == g_ConfigKey_015a93b4.mGroup) {
        cPropertyList* pList = mpConfig.mpObject;
        int32_t nCount = 0;

        SP::GetPropertyAsUint32(pList, 0x75b15a06, &mNumAmbiences);
        SP::GetPropertyAsUint32(pList, 0x8fe7e6ba, &mNumRhythms);
        SP::GetPropertyAsUint32(pList, 0xbafd17bb, &mNumInstruments);
        SP::GetPropertyAsUint32(pList, 0x6679061f, &mMaxAmbienceLayers);
        SP::GetPropertyAsUint32(pList, 0xed9e0342, &mMinNotes);
        SP::GetPropertyAsUint32(pList, 0x81279214, &mMaxNotes);
        SP::GetPropertyAsFloatArray(pList, 0x2aa962c3, &nCount, &mpNumNoteDistribution);
        SP::GetFloatProperty(pList, 0x5f8dca10, mfBeatIncrement);
        SP::GetFloatProperty(pList, 0xf01da328, mfMaxBeats);
        SP::GetPropertyAsUint32(pList, 0x7f7bb0f6, &mMouseWheelIncrement);
        SP::GetPropertyAsUint32(pList, 0x4400b86d, &mBeatUpKey);
        SP::GetPropertyAsUint32(pList, 0x4a20e21d, &mBeatDownKey);
        SP::GetPropertyAsUint32(pList, 0x6fa7fdac, &mTonic);
        SP::GetPropertyAsUint32(pList, 0xddd19567, &mMinPitch);
        SP::GetPropertyAsUint32(pList, 0xd861c661, &mMaxPitch);
        GetPropertyAsUint32Array(pList, 0x24adc124, &nCount, &mpDegreeToPitch);

        for (int32_t i = 0; i < 7; ++i) {
            nCount = 0;
            SP::GetPropertyAsFloatArray(pList, g_nDegreeFloatKeys[i], &nCount, &mppDegreeTransitions[i]);
        }

        for (int32_t i = 0; i < 7; ++i) {
            nCount = 0;
            GetPropertyAsUint32Array(pList, g_nDegreeUintKeys[i], &nCount,
                                     &mppDegreeSuggestions[i]);
        }

        EA::Variant const* pValue = nullptr;
        if (pList != nullptr &&
            pList->GetProperty(0xa62de8c7, &pValue) &&
            ((cPropertyValue*)pValue)->mnType == 10) {
            mpStateToColor[0] = ((cPropertyValue*)pValue)->GetUint32();
        }

        pValue = nullptr;
        if (pList != nullptr &&
            pList->GetProperty(0xe801bd27, &pValue) &&
            ((cPropertyValue*)pValue)->mnType == 10) {
            mpStateToColor[1] = ((cPropertyValue*)pValue)->GetUint32();
        }

        pValue = nullptr;
        if (pList != nullptr &&
            pList->GetProperty(0xbbe3fda9, &pValue) &&
            ((cPropertyValue*)pValue)->mnType == 10) {
            mpStateToColor[2] = ((cPropertyValue*)pValue)->GetUint32();
        }

        pValue = nullptr;
        if (pList != nullptr &&
            pList->GetProperty(0xe87f3a32, &pValue) &&
            ((cPropertyValue*)pValue)->mnType == 10) {
            mMaxUndos = ((cPropertyValue*)pValue)->GetUint32();
        }

        pValue = nullptr;
        if (pList != nullptr &&
            pList->GetProperty(0x5263c6ee, &pValue) &&
            ((cPropertyValue*)pValue)->mnType == 10) {
            mMouseWheelUndoTimeMs = ((cPropertyValue*)pValue)->GetUint32();
        }

        nCount = 0;
        GetPropertyAsKeyArray(pList, 0xeea41e91, &nCount, &mppIcons[1]);
        nCount = 0;
        GetPropertyAsKeyArray(pList, 0xe0abfd7c, &nCount, &mppIcons[2]);
        nCount = 0;
        GetPropertyAsKeyArray(pList, 0xaffacd19, &nCount, &mppIcons[0]);

        uint32_t nCounts[3] = { mNumAmbiences, mNumRhythms, mNumInstruments };
        for (uint32_t i = 0; i < 3; ++i) {
            for (uint32_t j = 0; j < nCounts[i]; ++j) {
                mppIcons[i][j].mType = 0x2f7d0004;
                mppIcons[i][j].mGroup = 0x05c01e47;
            }
        }

        return true;
    }

    if (key.mInstance != g_BeatConfigKey_015a93c0.mInstance ||
        key.mType != g_BeatConfigKey_015a93c0.mType ||
        key.mGroup != g_BeatConfigKey_015a93c0.mGroup)
        return false;

    cPropertyList* pList = mpBeatConfig.mpObject;
    uint32_t* pKeys = nullptr;
    uint32_t* pKeysEnd = nullptr;
    uint32_t* pKeyData = nullptr;
    pList->GetProperty(0, (EA::Variant const**)&pKeys);
    ((R00eb1460*)&mpBeatDistSizes)->resize_00eb1460((int32_t)((uint8_t*)pKeysEnd - (uint8_t*)pKeys) >> 2, *(const unsigned*)&pKeyData);
    ((R00eb1460*)&mppBeatDistributions)->resize_00eb1460((int32_t)((uint8_t*)pKeysEnd - (uint8_t*)pKeys) >> 2, *(const unsigned*)&pKeyData);

    if (pKeys != nullptr) {
        int32_t nIndex = 0;
        for (uint32_t* pKey = pKeys; pKey != pKeysEnd; ++pKey) {
            SP::GetPropertyAsFloatArray((SP::cPropertyList const*)pList, *pKey,
                                        &mpBeatDistSizes.mpBegin[nIndex],
                                        &mppBeatDistributions.mpBegin[nIndex]);
            ++nIndex;
        }
    }

    if (pKeys != nullptr && ((uint32_t*)pKeys)[-1] != 0)
        operator delete[](pKeys);

    return true;
}

// @ 0x00eb19e0
cPlayerCityMusicConfig::cPlayerCityMusicConfig()
    : mNumAmbiences(0)
    , mNumRhythms(0)
    , mNumInstruments(0)
    , mMaxAmbienceLayers(0)
    , mMinNotes(0)
    , mMaxNotes(0)
    , mpNumNoteDistribution(nullptr)
    , mfBeatIncrement(0.0f)
    , mfMaxBeats(0.0f)
    , mMouseWheelIncrement(0)
    , mBeatUpKey(0)
    , mBeatDownKey(0)
    , mpBeatDistSizes()
    , mppBeatDistributions()
    , mTonic(0)
    , mMinPitch(0)
    , mMaxPitch(0)
    , mpDegreeToPitch(nullptr)
    , mMaxUndos(0)
    , mMouseWheelUndoTimeMs(0)
    , mpConfig()
    , mpBeatConfig()
{
    memset(mppDegreeTransitions, 0, sizeof(float*) * 3);
    memset(mppDegreeSuggestions, 0, sizeof(uint32_t*) * 3);
    memset(mpStateToColor, 0, sizeof(uint32_t) * 3);
    memset(mppIcons, 0, sizeof(EA::ResourceMan::Key*) * 3);

    EA::AutoRefCount<EA::ResourceMan::Resource> pLoaded;
    SP::ResourceManager()->GetResource(g_ConfigKey_015a93b4, pLoaded.AsPPTypeParam(), 0, 0, 0, 0);
    mpConfig = (cPropertyList*)pLoaded.get();

    SP::ResourceManager()->GetResource(g_BeatConfigKey_015a93c0, pLoaded.AsPPTypeParam(), 0, 0, 0, 0);
    mpBeatConfig = (cPropertyList*)pLoaded.get();

    Reload(g_ConfigKey_015a93b4);
    Reload(g_BeatConfigKey_015a93c0);
}
