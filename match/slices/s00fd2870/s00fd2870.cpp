// VP6 decoder filter fast path (lib_b5rw / On2 VP6), SporeApp.exe
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast
#include <intrin.h>
#include <mmintrin.h>
#include <xmmintrin.h>

// @ 0x00fd2870
// p_vp6_filter_[0..1]: scales 4 shorts and splats lane 0 over 8 rows.
short* vp6_filter_row_sse2_dc(short* m, short* h, short* out)
{
    __declspec(align(4)) __m128i v = _mm_srai_epi16(
        _mm_add_epi16(
            _mm_mullo_epi16(
                _mm_loadl_epi64((__m128i const*)m),
                _mm_loadl_epi64((__m128i const*)h)),
            _mm_cvtsi32_si128(15)),
        5);
    v = _mm_unpacklo_epi16(v, v);
    v = _mm_unpacklo_epi32(v, v);
    v = _mm_unpacklo_epi64(v, v);
    ((__m128i*)out)[0] = v;
    return m;
}
