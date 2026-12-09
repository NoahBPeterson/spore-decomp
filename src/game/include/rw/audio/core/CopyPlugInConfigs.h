// Hand-written (not generated): the copy helper for 12-byte rw::audio::core::PlugInConfig arrays.
// Defined in src/game/SPAudio/AudioEmitterSndPlayer.cpp; other files that copy 12-byte records call it too.
#ifndef GAME_RW_AUDIO_CORE_COPYPLUGINCONFIGS_H
#define GAME_RW_AUDIO_CORE_COPYPLUGINCONFIGS_H
#include "rw/audio/core/PlugInConfig.h"

// Copies [first, last) to dest (skipping null dest), returns the end of the copied range.
__declspec(noinline) rw::audio::core::PlugInConfig* CopyPlugInConfigs(
    const rw::audio::core::PlugInConfig* first,
    const rw::audio::core::PlugInConfig* last,
    rw::audio::core::PlugInConfig* dest); // 0x00a11310

#endif
