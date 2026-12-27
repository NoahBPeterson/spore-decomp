// Havok 3.1's scalar (x87) vector and matrix helpers, as the inline functions of hkVector4 / hkTransform compile them.
// They are free templates because the files of src/game/Havok still use several local views of hkVector4: any type with
// the float members x, y, z and w works. The spelling is what makes retail's x87 code come out (docs/codegen.md 9.1):
// a scale factor is a const reference, and vectors are copied member by member, never as a block.
#ifndef GAME_HAVOK_HKFPUVECTOR4_H
#define GAME_HAVOK_HKFPUVECTOR4_H
#include <math.h>
#pragma intrinsic(sqrt, fabs)

namespace hkFpu
{
	template <class V> __forceinline void copy4(V& self, const V& a) { self.x = a.x; self.y = a.y; self.z = a.z; self.w = a.w; }

	template <class V> __forceinline void setSub4(V& self, const V& a, const V& b)
	{
		self.x = a.x - b.x; self.y = a.y - b.y; self.z = a.z - b.z; self.w = a.w - b.w;
	}

	// this *= s
	template <class V> __forceinline void mul4(V& self, const float& s)
	{
		self.x *= s; self.y *= s; self.z *= s; self.w *= s;
	}

	// this *= s, in extended precision: what retail has when the scaled vector is a local
	template <class V> __forceinline void mul4d(V& self, double s)
	{
		self.x = (float)(self.x * s); self.y = (float)(self.y * s); self.z = (float)(self.z * s); self.w = (float)(self.w * s);
	}

	// this += r * a
	template <class V> __forceinline void addMul4(V& self, const float& r, const V& a)
	{
		self.x += r * a.x; self.y += r * a.y; self.z += r * a.z; self.w += r * a.w;
	}

	template <class V> __forceinline float dot3(const V& a, const V& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

	template <class V> __forceinline float lengthSquared3(const V& a) { return dot3(a, a); }

	template <class V> __forceinline float lengthInverse3(const V& a)
	{
		const float len2 = lengthSquared3(a);
		return len2 != 0.0f ? 1.0f / (float)sqrt(len2) : 0.0f;
	}

	template <class V> __forceinline void normalize3(V& self) { mul4(self, lengthInverse3(self)); }

	template <class V> __forceinline void normalize3d(V& self) { mul4d(self, lengthInverse3(self)); }

	// hkVector4Util::calculatePerpendicularVector: swap the two larger components, negate one, zero the smallest
	template <class V> __forceinline void calculatePerpendicularVector(const V& in, V& out)
	{
		int smallest = 0;
		int ok1 = 1;
		int ok2 = 2;
		float a0 = (float)fabs((&in.x)[0]);
		const float a1 = (float)fabs((&in.x)[1]);
		const float a2 = (float)fabs((&in.x)[2]);
		if (a1 < a0) { ok1 = 0; smallest = 1; a0 = a1; }
		if (a2 < a0) { ok2 = smallest; smallest = 2; }
		(&out.x)[smallest] = 0.0f;
		(&out.x)[3] = 0.0f;
		(&out.x)[ok1] = (&in.x)[ok2];
		(&out.x)[ok2] = -(&in.x)[ok1];
	}
}

#endif  // GAME_HAVOK_HKFPUVECTOR4_H
