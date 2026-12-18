// src/game/UTFSpore_Win32/EAText.cpp -- EAText singleton access and float comparison.
// Singleton linkage/flow follows EAWebKit EAText.cpp; native offsets and calls are audited.
#include "EA/Text/FontServer.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <new>
// 0x00925cb0 is defined in CoreAllocatorGeneral.cpp with C linkage as
// EA::Trace::GetDefaultAllocatorX.  Declare it here exactly as it is spelled
// there so the call resolves to the same symbol.
namespace EA { namespace Trace {
extern "C" void* GetDefaultAllocatorX() throw(...);
}}
static const char g_str_fontserver_name[] = "EAText/FontServer";
namespace EA { namespace Text {
static FontServer* gpFontServer = 0;
static FontServer* gpFontServerAllocated = 0;
EA::Allocator::ICoreAllocator* gpCoreAllocator = 0;
}}
// Allocator-aware placement construction, matching CORE_NEW's new/delete contract.
struct FontServerAllocation {
    FontServerAllocation() {}
};
inline void* operator new(size_t size, FontServerAllocation,
                          EA::Allocator::ICoreAllocator* allocator,
                          const char* name, unsigned flags,
                          unsigned alignment, unsigned offset) {
    return allocator->Alloc(size, name, flags, alignment, offset);
}
inline void operator delete(void* p, FontServerAllocation,
                            EA::Allocator::ICoreAllocator* allocator,
                            const char*, unsigned, unsigned, unsigned) {
    allocator->Free(p, 0);
}

// @ 0x008859f0
int FUN_008859f0(const float* a, const float* b)
{
    if (a[0] != b[0]) return b[0] > a[0];
    if (a[1] != b[1]) return b[1] > a[1];
    if (a[2] != b[2]) return b[2] > a[2];
    return b[3] > a[3];
}

// @ 0x00885a60
namespace EA { namespace Text {
FontServer* GetFontServer(bool bCreateIfNotFound)
{
    if (gpFontServer == 0 && bCreateIfNotFound) {
        if (gpFontServerAllocated == 0) {
            if (gpCoreAllocator == 0)
                gpCoreAllocator = (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
            gpFontServerAllocated = new(FontServerAllocation(), gpCoreAllocator,
                                        g_str_fontserver_name, 0, 8, 0) FontServer(0);
        }
        gpFontServer = gpFontServerAllocated;
        gpFontServer->Init();
    }
    return gpFontServer;
}

}}


// @ 0x00885c90
#pragma pack(push, 1)
struct C_00885c90 { char pad[0x1d8]; int field; int Get(); };
#pragma pack(pop)
int C_00885c90::Get() { return field; }
