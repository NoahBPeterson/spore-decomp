// src/game/cmn/scalesamples.cpp.cpp -- migrated from slice(s) s01148050 by tools/migrate/rewrite.py
// Object file: cmn/scalesamples.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <xmmintrin.h>

// @ 0x01148da0
namespace rw {
namespace audio {
namespace core {
void ScaleSamples(float * pData, float scale, int numSamples)
{
    if (numSamples <= 0)
        return;
    if ((((unsigned int)pData) & 0xf) == 0 && ((unsigned int)numSamples & 0xf) == 0) {
        float* pEnd = pData + numSamples;
        __m128 vs = _mm_set1_ps(scale);
        do {
            __m128 a = _mm_mul_ps(_mm_load_ps(pData), vs);
            __m128 b = _mm_mul_ps(_mm_load_ps(pData + 4), vs);
            _mm_store_ps(pData, a);
            _mm_store_ps(pData + 4, b);
            __m128 c = _mm_mul_ps(_mm_load_ps(pData + 8), vs);
            __m128 d = _mm_mul_ps(_mm_load_ps(pData + 12), vs);
            _mm_store_ps(pData + 8, c);
            _mm_store_ps(pData + 12, d);
            pData += 16;
        } while (pData != pEnd);
        return;
    }
    float* pEnd = pData + numSamples;
    for (; pData < pEnd; ++pData)
        *pData = *pData * scale;
}
}
}
}  // namespace rw::audio::core
