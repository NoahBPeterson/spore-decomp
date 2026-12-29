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

static __forceinline bool SameKey(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
static __forceinline bool ReadUint32(const cPropertyList* list, unsigned int id, uint32_t& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && ((cPropertyValue*)property)->mnType == 10) {
        value = ((cPropertyValue*)property)->GetUint32();
        return true;
    }
    return false;
}
struct PropertyIDs {                                       // eastl::vector<unsigned int, sp_vector_allocator>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator[2];
    PropertyIDs() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PropertyIDs()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};

// @ 0x00eb14c0
// Reads one of the two property lists of the music editor again, the one the key names.
bool cPlayerCityMusicConfig::Reload(EA::ResourceMan::Key key)
{
    bool result = true;
    if (mpConfig && mpBeatConfig.mpObject) {
        if (SameKey(g_ConfigKey_015a93b4, key)) {
            SP::GetPropertyAsUint32(mpConfig, 0x75b15a06, &mNumAmbiences);
            SP::GetPropertyAsUint32(mpConfig, 0x8fe7e6ba, &mNumRhythms);
            SP::GetPropertyAsUint32(mpConfig, 0xbafd17bb, &mNumInstruments);
            SP::GetPropertyAsUint32(mpConfig, 0x6679061f, &mMaxAmbienceLayers);
            SP::GetPropertyAsUint32(mpConfig, 0xed9e0342, &mMinNotes);
            SP::GetPropertyAsUint32(mpConfig, 0x81279214, &mMaxNotes);
            int32_t count = 0;
            SP::GetPropertyAsFloatArray(mpConfig, 0x2aa962c3, &count, &mpNumNoteDistribution);
            SP::GetFloatProperty(mpConfig, 0x5f8dca10, mfBeatIncrement);
            SP::GetFloatProperty(mpConfig, 0xf01da328, mfMaxBeats);
            SP::GetPropertyAsUint32(mpConfig, 0x7f7bb0f6, &mMouseWheelIncrement);
            SP::GetPropertyAsUint32(mpConfig, 0x4400b86d, &mBeatUpKey);
            SP::GetPropertyAsUint32(mpConfig, 0x4a20e21d, &mBeatDownKey);
            SP::GetPropertyAsUint32(mpConfig, 0x6fa7fdac, &mTonic);
            SP::GetPropertyAsUint32(mpConfig, 0xddd19567, &mMinPitch);
            SP::GetPropertyAsUint32(mpConfig, 0xd861c661, &mMaxPitch);
            count = 0;
            GetPropertyAsUint32Array(mpConfig, 0x24adc124, &count, &mpDegreeToPitch);
            for (unsigned int i = 0; i < 7; ++i) {
                count = 0;
                SP::GetPropertyAsFloatArray(mpConfig, g_nDegreeFloatKeys[i], &count, &mppDegreeTransitions[i]);
            }
            for (unsigned int i = 0; i < 7; ++i) {
                count = 0;
                GetPropertyAsUint32Array(mpConfig, g_nDegreeUintKeys[i], &count, &mppDegreeSuggestions[i]);
            }
            ReadUint32(mpConfig, 0xa62de8c7, mpStateToColor[0]);
            ReadUint32(mpConfig, 0xe801bd27, mpStateToColor[1]);
            ReadUint32(mpConfig, 0xbbe3fda9, mpStateToColor[2]);
            ReadUint32(mpConfig, 0xe87f3a32, mMaxUndos);
            ReadUint32(mpConfig, 0x5263c6ee, mMouseWheelUndoTimeMs);
            count = 0;
            GetPropertyAsKeyArray(mpConfig, 0xeea41e91, &count, &mppIcons[1]);
            count = 0;
            GetPropertyAsKeyArray(mpConfig, 0xe0abfd7c, &count, &mppIcons[2]);
            count = 0;
            GetPropertyAsKeyArray(mpConfig, 0xaffacd19, &count, &mppIcons[0]);

            const uint32_t numIcons[3] = { mNumAmbiences, mNumRhythms, mNumInstruments };
            for (unsigned int i = 0; i < 3; ++i) {
                for (unsigned int j = 0; j < numIcons[i]; ++j) {
                    mppIcons[i][j].mType = 0x2f7d0004;
                    mppIcons[i][j].mGroup = 0x05c01e47;
                }
            }
        } else if (SameKey(g_BeatConfigKey_015a93c0, key)) {
            PropertyIDs beats;
            mpBeatConfig.mpObject->GetPropertyIDs((eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&beats);
            ((R00eb1460*)&mpBeatDistSizes)->resize_00eb1460(beats.size(), 0);
            ((R00eb1460*)&mppBeatDistributions)->resize_00eb1460(beats.size(), 0);
            int i = 0;
            for (const uint32_t *it = beats.mpBegin, *end = beats.mpEnd; it != end; ++it, ++i)
                SP::GetPropertyAsFloatArray(mpBeatConfig.mpObject, *it, &mpBeatDistSizes.mpBegin[i], &mppBeatDistributions.mpBegin[i]);
        } else
            result = false;
    } else {
    mNumAmbiences = 1;
    mNumRhythms = 1;
    mNumInstruments = 1;
    mMaxAmbienceLayers = 1;
    mMinNotes = 0;
    mMaxNotes = 0;
    mMinPitch = 0;
    mMaxPitch = 1;
        result = false;
    }
    return result;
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
