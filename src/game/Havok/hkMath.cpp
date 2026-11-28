// src/game/Havok/hkMath.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkMath).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>



// ---- items of slice s010813d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace hkMath
{
	template <typename T> T max2(T a, T b);
	template <> float max2<float>(float a, float b);
	float acos(float x);   // 0x01082160 (name guessed: clamped arc cosine)
}
// ---- items of slice s010813d0 end

// @ 0x01081500
template <> float hkMath::max2<float>(float a, float b)
{
	return (a > b) ? a : b;    // fcomp / test ah,0x41 / jne: unordered and equal return b
}
