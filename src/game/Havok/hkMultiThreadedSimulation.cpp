// src/game/Havok/hkMultiThreadedSimulation.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkMultiThreadedSimulation).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_4510
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);   // 0x010813d0
	void setRotatedDir(const struct hkRotation_s0109_4510& r, const hkVector4_s0109_4510& v);               // 0x010814a0
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s0109_4510 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4_s0109_4510 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_60e0
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_60e0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_60e0 { public: hkVector4_s0109_60e0 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternion_s0109_60e0
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternion_s0109_60e0& a, const hkQuaternion_s0109_60e0& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
	void set(const hkQuaternion_s0109_60e0& q);                             // 0x010824A0
};
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);  // kernel32, IAT 0x013cc2d4
extern void* g_hkThreadMemoryTls;    // 0x016e4174
extern "C" char g_13ef094[];         // vtable
extern int vtbl_014a1fe0;             // vtable
extern void* g_imp_InitCrit;              // 0x013cc1c0
struct CritSec {                                       // hkCriticalSection, __thiscall (this = the CS)
    void enter();                                      // 0x0107f820, no stack arguments, returns via ret
};
void* __stdcall FUN_010f19b0(int a);                   // 0x010f19b0 (callee pops)
void* FUN_010f1a10(void* self);                        // 0x010f1a10
struct SimSub {
    void* FUN_01082900();                              // 0x01082900 hkMultithreadConfig ctor
    void* FUN_010a5a90();                              // 0x010a5a90 hkJobQueue ctor
    void* FUN_010a65e0();                              // 0x010a65e0 hkJobQueue dtor
    void* FUN_0107db10(int data, int size, int align); // 0x0107db10 hkThreadMemory::deallocateChunk
};
void* FUN_010a65e0();                                  // 0x010a65e0 hkJobQueue dtor
void* FUN_0107db10(void* mem, int a, int b, int c);    // 0x0107db10 hkThreadMemory::deallocateChunk
typedef void (__stdcall* InitCritFn)(void* cs, uint spin);
inline void InitCrit(void* cs, uint spin) { ((InitCritFn)g_imp_InitCrit)(cs, spin); }
struct hkMultiThreadedSimulation {
    int prepareMultithreadStep();
    hkMultiThreadedSimulation* ctor(char* owner);      // 0x0109c940, __thiscall (ret 4)
    void dtor();                                       // 0x0109cab0
    void* FUN_010f1a10();                              // 0x010f1a10 (tail-called by dtor)
};
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01090a70 end

// @ 0x0109c6d0
int hkMultiThreadedSimulation::prepareMultithreadStep()
{
    char* s = (char*)this;
    ((CritSec*)(s + 0x100))->enter();
    int v = *(int*)(s + 0xc0) + 1;
    *(int*)(s + 0xc0) = v;
    if (v == 1) return 0;
    *(int*)(s + 0x118) = -1;
    *(int*)(s + 0x11c) = -1;
    LeaveCriticalSection(s + 0x100);
    return 1;
}

// @ 0x0109c940
hkMultiThreadedSimulation* hkMultiThreadedSimulation::ctor(char* owner)
{
    char* s = (char*)this;
    FUN_010f19b0(0);
    *(int*)(s) = (int)&vtbl_014a1fe0;
    *(int*)(s + 0x38) = 0;
    *(int*)(s + 0x30) = 0x14a1f9c;
    *(unsigned short*)(s + 0x36) = 1;
    *(int*)(s + 0x44) = 0;
    *(unsigned short*)(s + 0x42) = 1;
    *(int*)(s + 0x3c) = 0x149dabc;
    *(unsigned short*)(s + 0x4e) = 1;
    *(int*)(s + 0x50) = 0;
    *(int*)(s + 0x48) = 0x149da84;
    *(int*)(s + 0x58) = 0;
    *(int*)(s + 0x5c) = 0;
    *(int*)(s + 0x60) = 0x80000000;
    InitCrit(s + 0x68, 4000);
    *(int*)(s + 0x88) = 0;
    *(int*)(s + 0x8c) = 0;
    *(int*)(s + 0x90) = 0x80000000;
    InitCrit(s + 0x98, 4000);
    ((SimSub*)(s + 0xb8))->FUN_01082900();
    ((SimSub*)(s + 0x100))->FUN_010a5a90();
    InitCrit(s + 0x180, 4000);
    InitCrit(s + 0x1c0, 100000);
    InitCrit(s + 0x200, 4000);
    *(int*)(s + 0x2c) = (int)owner;
    *(int*)(s + 0xc0) = 0;
    *(char*)(s + 0x54) = 0;
    *(int*)(s + 0x38) = (int)s;
    *(int*)(s + 0x44) = (int)(s + 0x200);
    *(int*)(*(char**)(owner + 0x68) + 0x24) = (int)(s + 0x30);
    *(int*)(*(char**)(owner + 0x68) + 0x44) = (int)(s + 0x3c);
    *(int*)(*(char**)(owner + 0x68) + 0x28) = (int)(s + 0x3c);
    *(int*)(*(char**)(owner + 0x68) + 0x48) = (int)(s + 0x3c);
    *(int*)(s + 0x50) = (int)(s + 0x200);
    *(int*)(*(char**)(owner + 0x68) + 0x2c) = (int)(s + 0x48);
    *(int*)(*(char**)(owner + 0x68) + 0x64) = (int)(s + 0x48);
    *(int*)(*(char**)(owner + 0x68) + 0x4c) = (int)(s + 0x48);
    *(int*)(*(char**)(owner + 0x68) + 0x68) = (int)(s + 0x48);
    *(int*)(*(char**)(owner + 0x68) + 0x6c) = (int)(s + 0x48);
    *(int*)(s + 0x15c) = 0x109c3b0;
    *(int*)(s + 0x160) = 0x109c4f0;
    return this;
}

// @ 0x0109cab0
void hkMultiThreadedSimulation::dtor()
{
    char* s = (char*)this;
    *(int*)(s) = (int)&vtbl_014a1fe0;
    DeleteCriticalSection(s + 0x200);
    DeleteCriticalSection(s + 0x1c0);
    DeleteCriticalSection(s + 0x180);
    ((SimSub*)(s + 0x100))->FUN_010a65e0();
    DeleteCriticalSection(s + 0x98);
    if ((*(int*)(s + 0x90) >> 31) == 0) {
        SimSub* tm = (SimSub*)TlsGetValue((uint)(int)g_hkThreadMemoryTls);
        tm->FUN_0107db10(*(int*)(s + 0x88), (*(int*)(s + 0x90) & 0x3fffffff) * 8, 0x14);
    }
    DeleteCriticalSection(s + 0x68);
    if ((*(int*)(s + 0x60) >> 31) == 0) {
        SimSub* tm = (SimSub*)TlsGetValue((uint)(int)g_hkThreadMemoryTls);
        tm->FUN_0107db10(*(int*)(s + 0x58), (*(int*)(s + 0x60) & 0x3fffffff) * 8, 0x14);
    }
    void* const v = g_13ef094;
    *(int volatile*)(s + 0x48) = (int)v;
    *(int volatile*)(s + 0x3c) = (int)v;
    *(int volatile*)(s + 0x30) = (int)v;
    FUN_010f1a10();
}
