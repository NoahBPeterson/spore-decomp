// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tiny helpers (0x011a8a70 table address getter, 0x011f3450 vertex descriptor release, 0x011f4240 returns 0, 0x01204600 vector pair copy).
#include <xmmintrin.h>

extern "C" char g_15cebb0[];   // 0x015cebb0

// @ 0x011a8a70
const void* FUN_011a8a70()
{
	return g_15cebb0;
}

// ---- 0x011f3450 --------------------------------------------------------------------------------------------------------
struct VertexDescriptor
{
	static void Destroy(VertexDescriptor* vd);      // 0x011f2d20
	int m_pad00[2];
	void* m_data;                                   // +0x08
};
extern VertexDescriptor* g_16f65a0;                 // 0x016f65a0

// @ 0x011f3450
void FUN_011f3450(VertexDescriptor* vd)
{
	if (g_16f65a0 == vd)
		g_16f65a0 = 0;
	if (vd->m_data != 0)
		VertexDescriptor::Destroy(vd);
}

// @ 0x011f4240
int FUN_011f4240()
{
	return 0;
}

// ---- 0x01204600 ---------------------------------------------------------------------------------------------------------
struct hkVector4a { __m128 v; };

class hkVectorPairCopy
{
public:
	void load();                                     // 0x01204600
	hkVector4a m_a;                                  // +0x00
	hkVector4a m_b;                                  // +0x10
	char m_pad20[0x1c];
	hkVector4a* m_src;                               // +0x3c
};

// @ 0x01204600
void hkVectorPairCopy::load()
{
	const hkVector4a* p = m_src + 1;
	m_a.v = p[0].v;
	m_b.v = p[1].v;
}
