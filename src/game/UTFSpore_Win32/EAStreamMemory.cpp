// src/game/UTFSpore_Win32/EAStreamMemory.cpp -- EA::IO::MemoryStream, a stream over a block of memory that it can grow, and
// EA::IO::SharedPointer, the counted block that streams share.
// Object file: UTFSpore_Win32/EAStreamMemory.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/SharedPointer.h"
#include "EA/AtomicRefCount.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <string.h>

inline EA::Allocator::ZoneObject::ZoneObject() {}
inline EA::Allocator::ZoneObject::~ZoneObject() {}
inline EA::IO::IStream::IStream() {}
inline EA::IO::IStream::~IStream() {}

using EA::Allocator::ICoreAllocator;
using EA::IO::MemoryStream;
using EA::IO::SharedPointer;

extern "C" void* GetDefaultAllocatorX() throw(...);   // 0x00925cb0, ICoreAllocator::GetDefaultAllocator
static inline ICoreAllocator* GetDefaultAllocator() { return (ICoreAllocator*)GetDefaultAllocatorX(); }

// @ 0x0093bab0
float MemoryStream::GetOption(Options option) const
{
    switch (option) {
    case kOptionResizeEnabled:
        return mbResizeEnabled ? 1.0f : 0.0f;
    case kOptionResizeFactor:
        return mfResizeFactor;
    case kOptionResizeIncrement:
        return (float)mnResizeIncrement;
    case kOptionLocked:
        return mbLocked ? 1.0f : 0.0f;
    default:
        return 0.0f;
    }
}

// @ 0x0093bb40
void MemoryStream::SetOption(Options option, float value)
{
    switch (option) {
    case kOptionResizeEnabled:
        mbResizeEnabled = (value != 0.0f);
        return;
    case kOptionResizeFactor:
        if (value < 1.0f)
            value = 1.0f;
        mfResizeFactor = value;
        return;
    case kOptionResizeIncrement:
        if (value < 0.0f)
            value = 0.0f;
        mnResizeIncrement = (int)value;
        return;
    case kOptionLocked:
        mbLocked = (value != 0.0f);
        return;
    default:
        return;
    }
}

// @ 0x0093bbf0
unsigned int MemoryStream::Read(void* data, unsigned int size)
{
    if (size > 0) {
        const unsigned int available = mnSize - mnPosition;
        if (available != 0) {
            size = (size > available) ? available : size;
            memcpy(data, mpSharedPointer->mpData + mnPosition, size);
            mnPosition += size;
            return size;
        }
    }
    return 0;
}

// @ 0x0093bc40
SharedPointer::SharedPointer(void* data, bool freeData, ICoreAllocator* allocator)
    : mpAllocator(allocator ? allocator : GetDefaultAllocator()),
      mpData((unsigned char*)data),
      mbFreeData(freeData)
{
}

// @ 0x0093bca0
SharedPointer::SharedPointer(unsigned int size, const char* name)
{
    mpAllocator = GetDefaultAllocator();
    mpData = (unsigned char*)mpAllocator->Alloc(size, name, 0);
    mbFreeData = true;
}

// @ 0x0093bcf0
SharedPointer::SharedPointer(unsigned int size, ICoreAllocator* allocator, const char* name)
{
    mpAllocator = allocator ? allocator : GetDefaultAllocator();
    mpData = (unsigned char*)mpAllocator->Alloc(size, name, 0);
    mbFreeData = true;
}

// @ 0x0093bd50
MemoryStream::MemoryStream(const char*)
    : mpSharedPointer(0), mnRefCount(0), mnSize(0), mnCapacity(0), mnPosition(0), mbResizeEnabled(false), mbLocked(false),
      mfResizeFactor(1.5f), mnResizeIncrement(0)
{
}

// @ 0x0093bd90
SharedPointer::~SharedPointer()
{
    if (mbFreeData)
        mpAllocator->Free(mpData, 0);
}

// @ 0x0093bde0
MemoryStream::~MemoryStream()
{
    if (mpSharedPointer)
        mpSharedPointer->Release();
}

// Gives the stream a block of memory: the caller's own, or a copy of it.
// @ 0x0093be30
bool MemoryStream::SetData(void* data, unsigned int size, bool useData, bool freeData, ICoreAllocator* allocator)
{
    bool result = false;
    if (data == 0 && size == 0) {
        if (mpSharedPointer)
            mpSharedPointer->Release();
        mpSharedPointer = 0;
        result = true;
    } else {
        if (allocator == 0)
            allocator = GetDefaultAllocator();
        void* const block = useData ? data : allocator->Alloc(size, 0, 0);
        if (block) {
            if (mpSharedPointer)
                mpSharedPointer->Release();
            mpSharedPointer = new (allocator, (const char*)0) SharedPointer(block, freeData, allocator);
            if (mpSharedPointer) {
                mpSharedPointer->AddRef();
                if (data != 0 && size != 0 && !useData)
                    memcpy(block, data, size);
                result = true;
            }
        }
    }
    if (mpSharedPointer)
        mnCapacity = size;
    else
        mnCapacity = 0;
    mnSize = mnCapacity;
    mnPosition = 0;
    return result;
}

// Shares a block that is already counted.
// @ 0x0093bf70
bool MemoryStream::SetData(SharedPointer* shared, unsigned int size)
{
    if (mpSharedPointer != shared) {
        if (shared)
            shared->AddRef();
        if (mpSharedPointer)
            mpSharedPointer->Release();
        mpSharedPointer = shared;
    }
    if (mpSharedPointer) {
        mnSize = size;
        mnCapacity = size;
    } else {
        mnSize = 0;
        mnCapacity = 0;
    }
    mnPosition = 0;
    return mpSharedPointer != 0;
}

// Moves the contents to a new block of the given size.
// @ 0x0093c000
bool MemoryStream::Realloc(unsigned int size)
{
    ICoreAllocator* allocator;
    if (mpSharedPointer && mpSharedPointer->mpAllocator)
        allocator = mpSharedPointer->mpAllocator;
    else
        allocator = GetDefaultAllocator();
    SharedPointer* shared;
    if (size != 0) {
        shared = new (allocator, (const char*)0) SharedPointer(size, allocator, 0);
        if (shared)
            shared->AddRef();
        else
            return false;
    } else {
        shared = 0;
    }
    if (mpSharedPointer) {
        if (shared)
            memcpy(shared->mpData, mpSharedPointer->mpData, size < mnCapacity ? size : mnCapacity);
        mpSharedPointer->Release();
    }
    mpSharedPointer = shared;
    mnCapacity = size;
    return true;
}

// @ 0x0093c0c0
bool MemoryStream::SetPosition(long distance, EA::IO::PositionType type)
{
    const unsigned int oldPosition = mnPosition;
    switch (type) {
    case EA::IO::kPositionTypeBegin:
        mnPosition = distance;
        break;
    case EA::IO::kPositionTypeCurrent:
        mnPosition = mnPosition + distance;
        break;
    case EA::IO::kPositionTypeEnd:
        mnPosition = mnSize + distance;
        break;
    }
    if (mnPosition > mnSize) {
        if (mbResizeEnabled) {
            if (!Realloc(mnPosition)) {
                mnPosition = oldPosition;
                return false;
            }
        } else {
            mnPosition = mnSize;
            return false;
        }
    }
    return true;
}

// @ 0x0093c130
bool MemoryStream::SetCapacity(unsigned int capacity)
{
    if (capacity > mnCapacity)
        return Realloc(capacity);
    return false;
}

// @ 0x0093c150
bool MemoryStream::Write(const void* data, unsigned int size)
{
    if (mbLocked)
        return false;
    if (size > 0) {
        const unsigned int capacity = mnCapacity;
        const unsigned int end = mnPosition + size;
        unsigned int count = size;
        if (end > capacity) {
            if (mbResizeEnabled) {
                const float wanted = (float)capacity * mfResizeFactor + (float)mnResizeIncrement;
                // retail converts with an x87 fistp (round to nearest), not a truncating cast
                unsigned int needed = (unsigned int)X87RoundToInt64(wanted);
                needed = (needed < end) ? end : needed;
                if (!Realloc(needed))
                    return false;
                mnSize = end;
            } else {
                count = mnSize - mnPosition;
            }
        } else if (mnSize < end) {
            mnSize = end;
        }
        memcpy(mpSharedPointer->mpData + mnPosition, data, count);
        mnPosition += count;
        return count == size;
    }
    return true;
}

// @ 0x0093c210  MemoryStream::`scalar deleting destructor' (emitted through the vtable)

// @ 0x0093c270
MemoryStream::MemoryStream(SharedPointer* shared, unsigned int size, const char*)
    : mpSharedPointer(0), mnRefCount(0), mnSize(0), mnCapacity(0), mnPosition(0), mbResizeEnabled(false), mbLocked(false),
      mfResizeFactor(1.5f), mnResizeIncrement(0)
{
    if (shared != 0 && size != 0)
        SetData(shared, size);
}

// @ 0x0093c2c0
MemoryStream::MemoryStream(void* data, unsigned int size, bool useData, bool freeData, ICoreAllocator* allocator, const char*)
    : mpSharedPointer(0), mnRefCount(0), mnSize(0), mnCapacity(0), mnPosition(0), mbResizeEnabled(false), mbLocked(false),
      mfResizeFactor(1.5f), mnResizeIncrement(0)
{
    if (data != 0 && size != 0)
        SetData(data, size, useData, freeData, allocator);
}

// @ 0x0093c320
bool MemoryStream::Close()
{
    if (mpSharedPointer)
        mpSharedPointer->Release();
    mpSharedPointer = 0;
    mnCapacity = 0;
    mnSize = 0;
    mnPosition = 0;
    return true;
}

// @ 0x0093c370
bool MemoryStream::SetSize(unsigned int size)
{
    if (mbLocked)
        return false;
    bool result = true;
    if (size != mnSize) {
        if (mbResizeEnabled) {
            if (size < mnSize) {
                mnSize = size;
                if (mnPosition > size)
                    mnPosition = size;
            } else {
                result = Realloc(size);
                if (result)
                    mnSize = size;
            }
        } else {
            result = false;
        }
    }
    return result;
}
