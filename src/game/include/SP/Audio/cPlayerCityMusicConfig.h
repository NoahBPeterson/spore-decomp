// cPlayerCityMusicConfig -- hand-written (not generated): the settings of the city music, read from two property lists.
// Definitions: src/game/SPGonzago/SPAudioPlayerCityMusicConfig.cpp. The development build has the class in SP::Audio.
#ifndef GAME_SP_AUDIO_CPLAYERCITYMUSICCONFIG_H
#define GAME_SP_AUDIO_CPLAYERCITYMUSICCONFIG_H
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyList.h"
#include "eastl/vector.h"

// The vector of the audio code: eastl::vector<T, SP::SP_STL_Sound>, whose constructor and destructor retail inlines.
template <typename T>
struct SoundVector : public eastl::VectorBase<T, eastl::sp_vector_allocator> {
    SoundVector()
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
    }
    ~SoundVector()
    {
        if (this->mpBegin)
            operator delete(this->mpBegin);
    }
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    T& operator[](uint32_t i) { return this->mpBegin[i]; }
};

class cPlayerCityMusicConfig {
public:
    cPlayerCityMusicConfig();                                   // 0x00eb19e0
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
    EA::AutoRefCount<SP::cPropertyList> mpConfig;               // 0x0c0
    EA::AutoRefCount<SP::cPropertyList> mpBeatConfig;           // 0x0c4
};

#endif  // GAME_SP_AUDIO_CPLAYERCITYMUSICCONFIG_H
