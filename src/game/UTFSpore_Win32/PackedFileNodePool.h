#ifndef UTF_SPORE_PACKED_FILE_NODE_POOL_H
#define UTF_SPORE_PACKED_FILE_NODE_POOL_H

#include "EA/ResourceMan/PFIndexModifiable.h"
#include "FixedPoolAllocator.h"

// The generated NodePool exposes the same layout for both packed file versions.
inline EA::ResourceMan::PFIndexModifiable::NodePool::NodePool(EA::Allocator::ICoreAllocator* allocator, unsigned int units, unsigned int nodeSize)
{
    EA::Allocator::FixedPoolAllocator* pool = reinterpret_cast<EA::Allocator::FixedPoolAllocator*>(this);
    pool->FixedPoolAllocator::FixedPoolAllocator(allocator, units, nodeSize);
}

inline EA::ResourceMan::PFIndexModifiable::NodePool::~NodePool()
{
    reinterpret_cast<EA::Allocator::FixedPoolAllocator*>(this)->Destroy();
}

#endif
