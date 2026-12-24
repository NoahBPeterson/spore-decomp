// src/game/Havok/hkMoppSettings.cpp -- split out of _at_01100000.cpp. File name from evidence: Havok names each source file after its class (hkMoppSettings).
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "ShapeKeyList.h"
#include <math.h>
#include <emmintrin.h>
#include <stddef.h>
#include <float.h>

// unnamed retail callees and globals (address in the comment)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

// ---- items of slice s01100cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0
// ---- items of slice s01100cf0 end

// ---- items of slice s01101c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01101c00 end

// ---- items of slice s01102010 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01102010 end

// ---- items of slice s01102fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif

class hkMemory { public:
    virtual void* allocate(int nbytes, int memClass);                        // slot 0
    virtual void  deallocate(void* p);                                       // slot 1
virtual void  v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int memClass);                   // slot 4
    virtual void  deallocateChunk(void* p, int nbytes, int memClass);        // slot 5
    virtual void* allocateChunkFromSizeClass(int sizeIndex, int memClass);   // slot 6
    static hkMemory* s_instance;                                             // 0x016e4178
};

#include "MoppSettings.h"
struct MoppBuilder {  // defined in Havok/_at_01110000.cpp
    void* FUN_0111df20(float*, int, int);  // 0x0111df20
};
static void __cdecl MoppCallInitA(hkMoppSettings* self, int preset)
{
    self->m_a.init(preset);
}
static void __cdecl MoppCallInitB(hkMoppSettings* self, int preset)
{
    self->m_b.init(preset);
}
static void (__cdecl* volatile g_moppInitA)(hkMoppSettings*, int) = MoppCallInitA;
static void (__cdecl* volatile g_moppInitB)(hkMoppSettings*, int) = MoppCallInitB;
struct hkMoppArena {                                     // 16 bytes
    uint8_t* m_begin; uint8_t* m_mid; uint8_t* m_end; uint32_t m_counter;
    void init(int bytes);                                // FUN_0111eab0
};
struct hkMoppArenaCounter { void* getCode(); };        // FUN_0111eef0 (called on &arena.m_counter)
struct hkMoppObj2Sub {                                   // at hkMoppObj2 + 0x20
    uint8_t m_data[0x3c];
    void finalize();                                     // FUN_0111fbd0
    void* compile(hkMoppSource* src, struct hkMoppObj2* obj2, struct hkMoppObj3* obj3, const hkMoppSettingsPartA* a, hkMoppArena* arena);   // FUN_011202d0
    void destroy();                                      // FUN_005725f0
};
struct hkMoppObj2 {                                      // 0x5c bytes
    uint8_t m_head[0x20];
    hkMoppObj2Sub m_sub;
    void init(const hkMoppSettingsPartB* b);             // FUN_01120610
};
struct hkMoppObj3 {                                      // 0x80 bytes, vtable first
virtual void o0();
virtual void o1();
virtual void o2();
virtual void o3();
virtual void o4();
    virtual void attach(void* code, void* record);       // slot 5 (+0x14)
    uint8_t m_data[0x7c];
    void destroy();                                      // FUN_005725f0
};
// ---- items of slice s01102fc0 end

// ---- items of slice s01106490 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01106490 end

// ---- items of slice s01107270 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01107270 end

// ---- items of slice s01108460 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01108460 end

// ---- items of slice s011090b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s011090b0 end

// ---- items of slice s0110a0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110a0d0 end

// ---- items of slice s0110ad70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef CONSIDER
#define CONSIDER(level, sub, value)                                  \
  if (best < mDepth[level][sub].mFloat) {                            \
    id = value;                                                      \
    best = mDepth[level][sub].mFloat;                                \
  }
// ---- items of slice s0110ad70 end

// ---- items of slice s0110b3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110b3a0 end

// ---- items of slice s0110dd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110dd70 end

// ---- items of slice s0110fa20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fa20 end

// ---- items of slice s0110fe20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fe20 end

// ---- items of slice s01105630 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline hkVector4 operator-(const hkVector4& a, const hkVector4& b)
{ hkVector4 r; r.setSub4(a, b); return r; }
// ---- items of slice s01105630 end

// ---- items of slice s0110cec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
// ---- items of slice s0110cec0 end

// ---- items of slice s0110e510 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110e510 end

// the arena counter proper is 0x14 bytes after the three block pointers; init, the builder and getCode all work on it
struct hkMoppCode_s0111_e2c0;
namespace s0111ffc0 {  // defined in Havok/_at_01120000.cpp
struct MoppInterface; struct MoppContainerA; struct MoppChainNode;
struct MoppCompiler { MoppChainNode* compile(MoppInterface* ifaceB, int arg2, MoppContainerA* ifaceA, void* scratch, unsigned int* arena); };  // 0x011202d0
}
struct hkMoppCounter_01103670
{
    uint32_t m_data[5];
    hkMoppCounter_01103670 *init(int bytes);                                // 0x0111eab0
    hkMoppCode_s0111_e2c0* getCode();                   // 0x0111eef0
};
struct hkMoppArena_01103670
{
    uint8_t* m_begin;
    uint8_t* m_mid;
    uint8_t* m_end;
};
class __declspec(align(16)) hkMoppAssembler_01103670
{
public:
    hkMoppAssembler_01103670(void* settings, hkMoppCounter_01103670* counter, hkMoppSource* src);   // 0x0111df20
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void attach(void* code, void* record);       // +0x14
    void destroy();                                      // 0x005725f0
    uint32_t m_data[27];
};

struct hkMoppCompilerSettings_01103670
{
    uint32_t m_data[8];
    void init(const hkMoppSettingsPartB* b);             // 0x01120610
};
struct hkMoppCompiler_01103670
{
    uint32_t m_data[15];
    hkMoppCompiler_01103670 *finalize();                                     // 0x0111fbd0
    __forceinline void* compile(hkMoppSource* src, hkMoppCompilerSettings_01103670* settings, hkMoppAssembler_01103670* assembler, const hkMoppSettingsPartA* a, hkMoppArena_01103670* arena)
    {
        return ((s0111ffc0::MoppCompiler*)this)->compile((s0111ffc0::MoppInterface*)src, (int)settings,
            (s0111ffc0::MoppContainerA*)assembler, (void*)a, (unsigned int*)arena);   // 0x011202d0
    }
    void destroy();                                      // 0x005725f0
};

// @ 0x01103670
void* hkMoppSettings::build(hkMoppSource* src, void* buffer, int bufferSize)
{
    const int n = src->getNumPrimitives() + m_a.m_i1;
    hkMoppArena_01103670 arena;
    hkMoppCounter_01103670 counter;
    counter.init(n * 12);
    hkMoppCompilerSettings_01103670 compilerSettings;
    compilerSettings.init(&m_b);
    hkMoppAssembler_01103670 obj3(&m_c0, &counter, src);
    const int bytes = (src->getNumPrimitives() + m_a.m_i1 + 0x1b400) * 16;
    uint8_t* mem = (uint8_t*)buffer;
    if (buffer == 0 || bufferSize < bytes)
        mem = (uint8_t*)hkMemory::s_instance->allocate(bytes, 0x25);
    arena.m_begin = mem;
    arena.m_mid = mem + n * 16;
    arena.m_end = arena.m_mid + 0xf8000;
    src->setScratchBuffer(mem);
    hkMoppCompiler_01103670 compiler;
    compiler.finalize();
    void* const code = compiler.compile(src, &compilerSettings, &obj3, &m_a, &arena);
    compiler.destroy();
    if (mem != buffer)
        hkMemory::s_instance->deallocate(mem);
    m_result = code;
    void* const record = counter.getCode();
    hkMoppAssembler_01103670& assembler = obj3;
    assembler.attach(code, (char*)record + 0x10);
    obj3.destroy();
    return record;
}
