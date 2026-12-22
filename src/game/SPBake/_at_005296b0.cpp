#include "nSPSkinner/cRTTBuffer.h"
struct cQuadWriter {  // defined in SPBake/SPSkinnerRTT_SporeApp.cpp
    void EmitVertex4(unsigned int*, unsigned int*, unsigned int*, unsigned int);  // 0x005295b0
};
// Functions near 0x005296b0 whose own source file is not known yet.
extern "C" unsigned char g_01485378[];
extern "C" unsigned char g_01485720[];
struct C_00529520 { void FUN_00529520(unsigned int); };
struct C_005295b0 { };
template<class T> __forceinline T il2c_k(T v) { return v; }

struct Vec2f9640 { float x, y; };
struct RTTBufferOps9640 : nSPSkinner::cRTTBuffer { void DrawQuad(const Vec2f9640& uv0, const Vec2f9640& uv1, unsigned int color); };
struct Vec2f_a350 { float x, y; };
struct RTTBufferOps_a350 : nSPSkinner::cRTTBuffer { void DrawQuad(const Vec2f_a350& uv0, const Vec2f_a350& uv1, unsigned int color); };
void RTTBufferOps_a350::DrawQuad(const Vec2f_a350& uv0, const Vec2f_a350& uv1, unsigned int color)
{
    ((RTTBufferOps9640*)this)->DrawQuad(*(const Vec2f9640*)&uv0, *(const Vec2f9640*)&uv1, color);
}
