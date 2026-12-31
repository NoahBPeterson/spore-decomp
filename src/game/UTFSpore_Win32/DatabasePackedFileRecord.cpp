// src/game/UTFSpore_Win32/DatabasePackedFileRecord.cpp
// Object file: UTFSpore_Win32/DatabasePackedFileRecord.obj.

#include "game/types.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/FileUtil.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/IO/MemoryStream.h"
#include "EA/ResourceMan/PFRecordInfo.h"
#include "EA/ResourceMan/PFRecordWrite.h"
struct PFRecordRead {  // defined in UTFSpore_Win32/DatabasePackedFile.cpp
    char ReadSpan(void*, unsigned int, unsigned int);  // 0x008dc3f0
    void EnsureLoaded();  // 0x008dc510
};
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedExchange)

// Refcounted property-list resource chain. The compiler-generated scalar deleting
// destructor at 0x004c0210 is keyed by the PropertyList class below: the inlined
// empty-dtor chain stores the vtables, then the deleting flag picks the free at 0x00926060.
struct EditorResource_004c0210 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual ~EditorResource_004c0210() {}
    void operator delete(void* p) { EA::Trace::ZoneObject_delete(p); }
};
struct Triple_004c0210 { int a, b, c; Triple_004c0210() { a = 0; b = 0; c = 0; } };
struct AtomicInt_004c0210 {
    volatile long v;
    AtomicInt_004c0210() { _InterlockedExchange(&v, 0); }
};
struct BakeSprites_004c0210 : EditorResource_004c0210 {
    virtual void v0() = 0;
    virtual void v1() = 0;
};
struct PropertyList_004c0210 : BakeSprites_004c0210 {
    AtomicInt_004c0210 mRefCount;
    Triple_004c0210 mList;
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual ~PropertyList_004c0210() {}
    PropertyList_004c0210();   // defined to key the class (emits the vtable and the deleting dtor)
};

// @ 0x004c0210
PropertyList_004c0210::PropertyList_004c0210() {}

namespace EA { namespace IO {
class MemoryStreamOps {
public:
    bool Attach(void*, unsigned); // 0x0093bf70
};
} }

inline EA::Allocator::ZoneObject::ZoneObject() {}
inline EA::Allocator::ZoneObject::~ZoneObject() {}
inline void EA::Allocator::ZoneObject::operator delete(void* p)
{
    EA::Trace::ZoneObject_delete(p);
}
inline EA::IO::IStream::IStream() {}
inline EA::IO::IStream::~IStream() {}
inline EA::ResourceMan::Record::Record() {}
inline EA::ResourceMan::Record::~Record() {}
inline EA::ResourceMan::PFRecordBase::PFRecordBase(PFRecordType type, const Key& key, DatabasePackedFile* parent, int access)
    : mPFRecordType(type), mKey(key), mpPFParent(parent), mnAccessFlags(access)
{}
inline EA::ResourceMan::PFRecordBase::~PFRecordBase() {}

namespace EA {
namespace ResourceMan {

typedef char CheckReadRecordSize[sizeof(PFRecordRead) == 0x70 ? 1 : -1];

static inline bool OpenRecordStream(Thread::AtomicInt<int>& count)
{
    volatile long* value = reinterpret_cast<volatile long*>(&count.mValue);
    if (_InterlockedExchangeAdd(value, 0) == 0)
        return false;
    _InterlockedExchangeAdd(value, 1);
    return true;
}

// The packed flags are read as a byte before selecting the stream path.
static inline unsigned char ReadStreamFlags(const volatile unsigned char& flags)
{
    return flags;
}

// @ 0x008dc380
long PFRecordRead::GetPosition(IO::PositionType mode) const
{
    if (!ReadStreamFlags(mStreamFlags)) {
        switch (mode) {
        case IO::kPositionTypeBegin:   return mnPosition;
        case IO::kPositionTypeCurrent: return 0;
        case IO::kPositionTypeEnd:     return mnPosition - mnSize;
        }
    }
    return mStreamMemory.GetPosition(mode);
}

// @ 0x008dc3c0
unsigned PFRecordRead::GetAvailable() const
{
    if (mnAccessFlags != 0) {
        if (!(ReadStreamFlags(mStreamFlags) & 2))
            return mnSize - mnPosition;
        return mStreamMemory.GetAvailable();
    }
    return 0;
}

// @ 0x008dca00
void PFRecordRead::DoPostClose()
{
    if (mpReadBuffer) {
        if (mpPFParent)
            mpPFParent->GetAllocator()->Free(mpReadBuffer, 0);
        mpReadBuffer = 0;
        mnReadBufferPosition = 0xffffffff;
    }
    mnAccessFlags = 0;
    mpPFParent = 0;
    mnOpenCount.SetValue(0);
}

// @ 0x008dca50
bool PFRecordRead::RecordOpen()
{
    return OpenRecordStream(mnOpenCount);
}

// @ 0x008dcc50
bool PFRecordWrite::RecordOpen()
{
    return OpenRecordStream(mnOpenCount);
}

// @ 0x008dca70
bool PFRecordRead::RecordClose()
{
    volatile long* count = reinterpret_cast<volatile long*>(&mnOpenCount.mValue);
    if (_InterlockedExchangeAdd(count, 0) == 0)
        return false;
    if (_InterlockedDecrement(count) != 0)
        return true;
    if (mnAccessFlags)
        return mpPFParent->CloseRecord(this);
    return true;
}

// @ 0x008dcab0
bool PFRecordRead::SetPosition(long delta, IO::PositionType mode)
{
    if (mnAccessFlags != 0) {
        reinterpret_cast<::PFRecordRead*>(this)->EnsureLoaded();
        if (!ReadStreamFlags(mStreamFlags)) {
            switch (mode) {
            case IO::kPositionTypeBegin:
                if (delta < 0)
                    mnPosition = 0;
                else if (static_cast<uint32_t>(delta) > mnSize)
                    mnPosition = mnSize;
                else
                    mnPosition = static_cast<uint32_t>(delta);
                break;
            case IO::kPositionTypeCurrent:
                if (delta < 0 && 0u - static_cast<unsigned>(delta) > mnPosition)
                    mnPosition = 0;
                else if (delta > 0 && mnPosition + static_cast<uint32_t>(delta) > mnSize)
                    mnPosition = mnSize;
                else
                    mnPosition += delta;
                break;
            case IO::kPositionTypeEnd: {
                uint32_t n = mnSize;
                if (delta < 0) {
                    if (0u - static_cast<unsigned>(delta) > n) {
                        mnPosition = 0;
                        break;
                    }
                    n += delta;
                }
                mnPosition = n;
                break;
            }
            }
            return true;
        }
        return mStreamMemory.SetPosition(delta, mode);
    }
    return false;
}

// @ 0x008dcb70
unsigned PFRecordRead::Read(void* buffer, unsigned count)
{
    if (mnAccessFlags) {
        ::PFRecordRead* record = reinterpret_cast<::PFRecordRead*>(this);
        record->EnsureLoaded();
        if (!ReadStreamFlags(mStreamFlags)) {
            unsigned bytesRead = -1;
            if (mnAccessFlags) {
                const unsigned position = mnPosition;
                bytesRead = count;
                const unsigned size = mnSize;
                const unsigned end = position + bytesRead;
                if (end > size || end < position)
                    bytesRead = size - position;
                if (bytesRead && !record->ReadSpan(buffer, position, bytesRead))
                    bytesRead = 0;
                mnPosition += bytesRead;
            }
            return bytesRead;
        }
        return mStreamMemory.Read(buffer, count);
    }
    return -1;
}

// @ 0x008dcbf0
void PFRecordWrite::DoPostClose()
{
    mnAccessFlags = 0;
    mpPFParent = 0;
    mbTriedToCreateFile = false;
    mnOpenCount.SetValue(0);
    if (mStreamFile.GetAccessFlags()) {
        mStreamFile.Close();
        wchar_t path[260];
        mStreamFile.GetPath(path, 260);
        IO::File::Remove(path);
    }
}

static inline void AttachRecordStream(IO::MemoryStream& stream, IO::SharedPointer* data, unsigned size)
{
    reinterpret_cast<IO::MemoryStreamOps&>(stream).Attach(data, size);
}

// @ 0x008dcc80
PFRecordRead::PFRecordRead(const PFRecordRead& src, const Key& key, DatabasePackedFile* parent)
    : PFRecordBase(kPFRecordTypeRead, key, parent, 1),
      mpReadBuffer(0),
      mnReadBufferPosition(0xffffffff),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mRecordInfo(src.mRecordInfo),
      mnPosition(0),
      mnSize(src.mnSize),
      mStreamFlags(src.mStreamFlags),
      mnOpenCount(1)
{
    mStreamMemory.AddRef();
    if (ReadStreamFlags(mStreamFlags) & 2) {
        IO::SharedPointer* const shared = src.mStreamMemory.mpSharedPointer;
        AttachRecordStream(mStreamMemory, shared, src.mStreamMemory.GetSize());
        mStreamMemory.SetPosition(0, IO::kPositionTypeBegin);
    }
}

// @ 0x008dcdc0
PFRecordRead::PFRecordRead(const PFRecordInfo& info, const Key& key, DatabasePackedFile* parent)
    : PFRecordBase(kPFRecordTypeRead, key, parent, 1),
      mpReadBuffer(0),
      mnReadBufferPosition(0xffffffff),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mRecordInfo(info),
      mnPosition(0),
      mnSize(0),
      mStreamFlags(0),
      mnOpenCount(1)
{
    mStreamMemory.AddRef();
    unsigned char& flags = mStreamFlags;
    if (mRecordInfo.mnCompressionType != 0) {
        mnSize = mRecordInfo.mnSizeDecompressed;
        flags = 1;
        return;
    }
    mnSize = mRecordInfo.mnSize;
    if (mnSize <= 0x200)
        flags = 1;
}

// @ 0x008dcd70
PFRecordRead::~PFRecordRead()
{
    if (mnAccessFlags)
        mpPFParent->CloseRecord(this);
}

} // namespace ResourceMan
} // namespace EA
