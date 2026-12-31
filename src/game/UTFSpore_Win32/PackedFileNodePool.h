#ifndef UTF_SPORE_PACKED_FILE_NODE_POOL_H
#define UTF_SPORE_PACKED_FILE_NODE_POOL_H

#include "EA/ResourceMan/PFIndexModifiable.h"

// Both packed file versions use the same fixed pool with different node sizes.
namespace EA { namespace Trace {
struct C25f30 {  // defined in UTFSpore_Win32/ZoneObject.cpp
    C25f30* F(int, int, int);  // 0x00925f30
}; } }

struct WinProcPool {  // defined in UTFSpore_Win32/Window.cpp
    void Destroy();  // 0x00925e60
};

inline EA::ResourceMan::PFIndexModifiable::NodePool::NodePool(EA::Allocator::ICoreAllocator* allocator, unsigned int units, unsigned int nodeSize)
{
    reinterpret_cast<EA::Trace::C25f30*>(this)->F((int)allocator, units, nodeSize);
}

inline EA::ResourceMan::PFIndexModifiable::NodePool::~NodePool()
{
    reinterpret_cast<WinProcPool*>(this)->Destroy();
}

#endif
