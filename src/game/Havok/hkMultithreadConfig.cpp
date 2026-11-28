// src/game/Havok/hkMultithreadConfig.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkMultithreadConfig).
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

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
struct hkMultithreadConfig {
    int m_canCpuTakeSpuTasks;
    uint8_t m_splitConstraintSolvingJob;
    hkMultithreadConfig();
};
// ---- items of slice s01082350 end

// @ 0x01082900
hkMultithreadConfig::hkMultithreadConfig()
{
    m_splitConstraintSolvingJob = 0;
    m_canCpuTakeSpuTasks = 0;
}
