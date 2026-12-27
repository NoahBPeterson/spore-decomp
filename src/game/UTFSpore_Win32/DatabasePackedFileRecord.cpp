// src/game/UTFSpore_Win32/DatabasePackedFileRecord.cpp
// Object file: UTFSpore_Win32/DatabasePackedFileRecord.obj.

#include "game/types.h"
#include <string.h>
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/FileUtil.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/IO/MemoryStream.h"
#include "EA/ResourceMan/PFIndexModifiable.h"
#include "EA/ResourceMan/PFRecordInfo.h"
#include "EA/ResourceMan/PFRecordWrite.h"
struct PFRecordRead {  // defined in UTFSpore_Win32/DatabasePackedFile.cpp
    char ReadSpan(void*, unsigned int, unsigned int);  // 0x008dc3f0
    void EnsureLoaded();  // 0x008dc510
};
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern char vtbl_ZoneObject_PFRecordRead[];   // 0x013effa8
extern char vtbl_ZoneObject_PFRecordWrite[];  // 0x013effb8
extern char vtbl_PFRecordRead_base[];         // 0x0140a2e0
extern char vtbl_IStream_default[];           // 0x013f3a68
extern char vtbl_PFRecordRead[];              // 0x01436900
extern char vtbl_PFRecordRead_IStream[];      // 0x014368c4

using EA::ResourceMan::Key;
using EA::ResourceMan::DatabasePackedFile;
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

namespace EA { namespace IO { struct MemoryStreamOps : public EA::IO::MemoryStream {
    void Construct(const char* name);           // 0x0093bd50
    void Destroy();                             // 0x0093bde0
    bool Attach(void *a, unsigned int b);           // 0x0093bf70
}; }} using ::EA::IO::MemoryStreamOps;

// Retail PFRecordRead layout (0x70 bytes):
// EA/ResourceMan/PFRecordRead.h places mUnknown68[8] at +0x68, but retail places
// mpBuffer (+0x24) and mnBufferSize (+0x28) before mStreamMemory (+0x2c),
// shifting mStreamMemory..mnStreamRefCount by +8 relative to PFRecordRead.h.
struct PFRecordReadImpl {
    void*    mVtblRecord;                          // +0x00
    long     mRefCount;                            // +0x04
    uint32_t mPFRecordType;                        // +0x08
    Key      mKey;                                 // +0x0c..0x17
    DatabasePackedFile* mpParent;                  // +0x18
    int      mnAccessFlags;                        // +0x1c
    void*    mVtblIStream;                         // +0x20
    void*    mpBuffer;                             // +0x24
    uint32_t mnBufferSize;                         // +0x28
    MemoryStreamOps mStreamMemory;                 // +0x2c..0x4f
    EA::ResourceMan::PFRecordInfo mRecordInfo;     // +0x50..0x5f
    uint32_t mnPosition;                           // +0x60
    uint32_t mnSize;                               // +0x64
    uint8_t  mStreamFlags;                         // +0x68
    long     mnStreamRefCount;                     // +0x6c

    void* GetBuffer();                             // 0x008dc5e0
    void  IStreamDestroy();                        // 0x008dca00
    bool  IStreamAddRef();                         // 0x008dca50
    bool  IStreamRelease();                        // 0x008dca70
    PFRecordReadImpl* InitFromCopy(const PFRecordReadImpl& src, const Key& key, DatabasePackedFile* parent); // 0x008dcc80
    PFRecordReadImpl* InitFromInfo(const EA::ResourceMan::PFRecordInfo& info, const Key& key, DatabasePackedFile* parent); // 0x008dcdc0
    void* Destroy(unsigned flags);                 // 0x008dcd70
};

struct PFRecordWriteOps : public EA::ResourceMan::PFRecordWrite {
    void IStreamDestroy();                         // 0x008dcbf0
    bool IStreamAddRef();                          // 0x008dcc50
    void DeleteTempFile();                         // 0x008dc740
};

struct PFRecordReadIstream {
    int  GetSize(int mode);                        // 0x008dc380
    int  GetSize0();                               // 0x008dc3c0
    bool SetPosition(int delta, int mode);         // 0x008dcab0
    int  Read(void* buf, int len);                 // 0x008dcb70
};

static inline PFRecordReadImpl* OuterFromIStream(void* pStream)
{
    return reinterpret_cast<PFRecordReadImpl*>(reinterpret_cast<char*>(pStream) - 0x20);
}

void* PFRecordReadImpl::GetBuffer()
{
    ((PFRecordRead*)this)->EnsureLoaded();
    if (mStreamFlags == 3)
        return mStreamMemory.mpSharedPointer;
    return 0;
}

static void InitReadStream(PFRecordReadImpl* self)
{
    self->mVtblIStream = vtbl_IStream_default;
    self->mVtblIStream = vtbl_PFRecordRead_IStream;
    self->mpBuffer = 0;
    self->mnBufferSize = 0xffffffff;
    self->mVtblRecord = vtbl_PFRecordRead;
    self->mStreamMemory.Construct("ResourceMan/PFRecordRead");
    self->mnStreamRefCount = 1;
    self->mStreamMemory.AddRef();
}

// @ 0x008dc380
int PFRecordReadIstream::GetSize(int mode)
{
    PFRecordReadImpl* outer = OuterFromIStream(this);
    uint8_t flags = *reinterpret_cast<volatile uint8_t*>(&outer->mStreamFlags);
    if (flags == 0) {
        switch (mode) {
        case 0:
            return static_cast<int>(outer->mnPosition);
        case 1:
            return 0;
        case 2:
            return static_cast<int>(outer->mnPosition) - static_cast<int>(outer->mnSize);
        }
    }
    return outer->mStreamMemory.GetPosition(static_cast<EA::IO::PositionType>(mode));
}

// @ 0x008dc3c0
int PFRecordReadIstream::GetSize0()
{
    PFRecordReadImpl* outer = OuterFromIStream(this);
    if (outer->mnAccessFlags != 0) {
        // a volatile read keeps the flag byte in al (mov al,[ecx+0x48]; test al,2)
        if ((*reinterpret_cast<volatile uint8_t*>(&outer->mStreamFlags) & 2) == 0)
            return static_cast<int>(outer->mnSize) - static_cast<int>(outer->mnPosition);
        return static_cast<int>(outer->mStreamMemory.GetAvailable());
    }
    return 0;
}

// @ 0x008dca00
void PFRecordReadImpl::IStreamDestroy()
{
    if (this->mpBuffer != 0) {
        if (this->mpParent != 0)
            this->mpParent->GetAllocator()->Free(this->mpBuffer, 0);
        this->mpBuffer = 0;
        this->mnBufferSize = 0xffffffff;
    }
    this->mnAccessFlags = 0;
    this->mpParent = 0;
    _InterlockedExchange(&this->mnStreamRefCount, 0);
}

// @ 0x008dca50
bool PFRecordReadImpl::IStreamAddRef()
{
    volatile long* p = &this->mnStreamRefCount;
    if (_InterlockedExchangeAdd(p, 0) == 0)
        return false;
    _InterlockedExchangeAdd(p, 1);
    return true;
}

// @ 0x008dca70
bool PFRecordReadImpl::IStreamRelease()
{
    volatile long* p = &this->mnStreamRefCount;
    if (_InterlockedExchangeAdd(p, 0) == 0)
        return false;
    if (_InterlockedDecrement(p) != 0)
        return true;
    if (this->mnAccessFlags != 0)
        return this->mpParent->CloseRecord(reinterpret_cast<EA::ResourceMan::Record*>(this));
    return true;
}

// view of the PFRecordReadIstream subobject (the istream is at +0x20 of PFRecordReadImpl)
struct PFIStreamView_008dcab0 {
    char pad0[0xc];
    MemoryStreamOps mStreamMemory;      // +0x0c
    char pad1[0x10];
    uint32_t mnPosition;                // +0x40
    uint32_t mnSize;                    // +0x44
    uint8_t  mStreamFlags;              // +0x48
};
// @ 0x008dcab0
bool PFRecordReadIstream::SetPosition(int delta, int mode)
{
    PFIStreamView_008dcab0* s = (PFIStreamView_008dcab0*)this;
    if (((int*)this)[-1] != 0) {
        ((PFRecordRead*)OuterFromIStream(this))->EnsureLoaded();
        if (!*(volatile uint8_t*)&s->mStreamFlags) {
            switch (mode) {
            case 0:
                if (delta < 0)
                    s->mnPosition = 0;
                else if (static_cast<uint32_t>(delta) > s->mnSize)
                    s->mnPosition = s->mnSize;
                else
                    s->mnPosition = static_cast<uint32_t>(delta);
                break;
            case 1:
                if (delta < 0 && static_cast<uint32_t>(-delta) > s->mnPosition)
                    s->mnPosition = 0;
                else if (delta > 0 && s->mnPosition + static_cast<uint32_t>(delta) > s->mnSize)
                    s->mnPosition = s->mnSize;
                else
                    s->mnPosition += delta;
                break;
            case 2: {
                uint32_t n = s->mnSize;
                if (delta < 0) {
                    if (static_cast<uint32_t>(-delta) > n) {
                        s->mnPosition = 0;
                        break;
                    }
                    n += delta;
                }
                s->mnPosition = n;
                break;
            }
            }
            return true;
        }
        return s->mStreamMemory.SetPosition(delta, static_cast<EA::IO::PositionType>(mode));
    }
    return false;
}

struct il2c_vc0_s008dcb70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
// @ 0x008dcb70
int PFRecordReadIstream::Read(void* buf, int len)
{
    if (*(int*)((char*)this - 4) != 0) {
        int t1004 = (int)this + (-32);
        ((PFRecordRead*)t1004)->EnsureLoaded();
        if ((unsigned char)*(volatile unsigned char*)((char*)this + 72) == 0) {
            int t1011 = (-1);
            if (*(int*)((char*)this - 4) != 0) {
                int t1012 = *(int*)((char*)this + 64);
                t1011 = (int)len;
                int t1013 = *(int*)((char*)this + 68);
                int t1014 = t1012 + t1011;
                if ((unsigned int)t1014 > (unsigned int)t1013 || (unsigned int)t1014 < t1012) {
                    t1011 = (t1013 - t1012);
                }
                if (t1011 != 0) {
                    int t1018 = (int)((PFRecordRead*)t1004)->ReadSpan((void *)buf, (unsigned int)t1012, (unsigned int)t1011);
                    if ((unsigned char)t1018 == (unsigned char)0) {
                        t1011 = 0;
                    }
                }
                *(int*)((char*)this + 64) += t1011;
            }
            return t1011;
        }
        return ((int)((il2c_vc0_s008dcb70*)(((int)this + 12)))->s12((int)buf, (int)len));
    }
    return (-1);
}

void PFRecordWriteOps::DeleteTempFile()
{
    EA::IO::FileStream* fs = &this->mStreamFile;
    if (fs->GetAccessFlags() != 0) {
        fs->Close();
        wchar_t path[260];
        fs->GetPath(path, 0x104);
        EA::IO::File::Remove(path);
    }
}

// @ 0x008dcbf0
void PFRecordWriteOps::IStreamDestroy()
{
    this->mnAccessFlags = 0;
    this->mpPFParent = 0;
    this->mbTriedToCreateFile = 0;
    _InterlockedExchange(reinterpret_cast<volatile long*>(&this->mnOpenCount.mValue), 0);
    this->DeleteTempFile();
}

// @ 0x008dcc50
bool PFRecordWriteOps::IStreamAddRef()
{
    volatile long* p = reinterpret_cast<volatile long*>(&this->mnOpenCount.mValue);
    if (_InterlockedExchangeAdd(p, 0) == 0)
        return false;
    _InterlockedExchangeAdd(p, 1);
    return true;
}

struct RecordCount_008dcc80 {
    long mValue;
    RecordCount_008dcc80(long value = 0) { _InterlockedExchange(&mValue, value); }
};
struct RecordObject_008dcc80 {
    RecordCount_008dcc80 mRefCount;   // +0x04
    virtual void Slot0() = 0;
};
struct Record_008dcc80 : RecordObject_008dcc80 {
    uint32_t mType;                  // +0x08
    Key mKey;                        // +0x0c
    DatabasePackedFile* mpParent;    // +0x18
    int mnAccessFlags;               // +0x1c
    Record_008dcc80(uint32_t type, const Key& key, DatabasePackedFile* parent, int flags) : mType(type), mKey(key), mpParent(parent), mnAccessFlags(flags) {}
    virtual void Slot0() = 0;
};
struct RecordStream_008dcc80 {
    RecordStream_008dcc80() {}
    virtual void Slot0() = 0;
};
struct RecordMemory_008dcc80 {
    char mData[sizeof(MemoryStreamOps)];
    RecordMemory_008dcc80(const char* name) { Stream().Construct(name); }
    MemoryStreamOps& Stream() { return *(MemoryStreamOps*)this; }
};
struct PFRecordRead_008dcc80 : Record_008dcc80, RecordStream_008dcc80 {
    void* mpBuffer;   // +0x24
    uint32_t mnBufferSize;   // +0x28
    RecordMemory_008dcc80 mStreamMemory;   // +0x2c
    EA::ResourceMan::PFRecordInfo mRecordInfo;   // +0x50
    uint32_t mnPosition;   // +0x60
    uint32_t mnSize;   // +0x64
    volatile uint8_t mStreamFlags;   // +0x68
    RecordCount_008dcc80 mnStreamRefCount;   // +0x6c
    PFRecordRead_008dcc80(const PFRecordReadImpl& src, const Key& key, DatabasePackedFile* parent);
    virtual void Slot0() = 0;
};
// @ 0x008dcc80
PFRecordRead_008dcc80::PFRecordRead_008dcc80(const PFRecordReadImpl& src, const Key& key, DatabasePackedFile* parent)
    : Record_008dcc80(0x12e4a891, key, parent, 1),
      mpBuffer(0),
      mnBufferSize(0xffffffff),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mRecordInfo(src.mRecordInfo),
      mnPosition(0),
      mnSize(src.mnSize),
      mStreamFlags(src.mStreamFlags),
      mnStreamRefCount(1)
{
    mStreamMemory.Stream().AddRef();
    if (mStreamFlags & 2) {
        void* const shared = src.mStreamMemory.mpSharedPointer;
        mStreamMemory.Stream().Attach(shared, src.mStreamMemory.GetSize());
        mStreamMemory.Stream().SetPosition(0, static_cast<EA::IO::PositionType>(0));
    }
}

// @ 0x008dcd70
void* PFRecordReadImpl::Destroy(unsigned flags)
{
    this->mVtblRecord = vtbl_PFRecordRead;
    this->mVtblIStream = vtbl_PFRecordRead_IStream;
    if (this->mnAccessFlags != 0)
        this->mpParent->CloseRecord(reinterpret_cast<EA::ResourceMan::Record*>(this));
    this->mStreamMemory.Destroy();
    this->mVtblIStream = vtbl_IStream_default;
    this->mVtblRecord = vtbl_ZoneObject_PFRecordWrite;
    if (flags & 1)
        EA::Trace::ZoneObject_delete(this);
    return this;
}

struct RecordCount_008dcdc0 {
    long mValue;
    RecordCount_008dcdc0(long value = 0) { _InterlockedExchange(&mValue, value); }
};
struct RecordObject_008dcdc0 {
    RecordCount_008dcdc0 mRefCount;   // +0x04
    virtual void Slot0() = 0;
};
struct Record_008dcdc0 : RecordObject_008dcdc0 {
    uint32_t mType;                  // +0x08
    Key mKey;                        // +0x0c
    DatabasePackedFile* mpParent;    // +0x18
    int mnAccessFlags;               // +0x1c
    Record_008dcdc0(uint32_t type, const Key& key, DatabasePackedFile* parent, int flags) : mType(type), mKey(key), mpParent(parent), mnAccessFlags(flags) {}
    virtual void Slot0() = 0;
};
struct RecordStream_008dcdc0 {
    RecordStream_008dcdc0() {}
    virtual void Slot0() = 0;
};
struct RecordMemory_008dcdc0 {
    char mData[sizeof(MemoryStreamOps)];
    RecordMemory_008dcdc0(const char* name) { Stream().Construct(name); }
    MemoryStreamOps& Stream() { return *(MemoryStreamOps*)this; }
};
struct PFRecordRead_008dcdc0 : Record_008dcdc0, RecordStream_008dcdc0 {
    void* mpBuffer;   // +0x24
    uint32_t mnBufferSize;   // +0x28
    RecordMemory_008dcdc0 mStreamMemory;   // +0x2c
    EA::ResourceMan::PFRecordInfo mRecordInfo;   // +0x50
    uint32_t mnPosition;   // +0x60
    uint32_t mnSize;   // +0x64
    volatile uint8_t mStreamFlags;   // +0x68
    RecordCount_008dcdc0 mnStreamRefCount;   // +0x6c
    PFRecordRead_008dcdc0(const EA::ResourceMan::PFRecordInfo& info, const Key& key, DatabasePackedFile* parent);
    virtual void Slot0() = 0;
};
// @ 0x008dcdc0
PFRecordRead_008dcdc0::PFRecordRead_008dcdc0(const EA::ResourceMan::PFRecordInfo& info, const Key& key, DatabasePackedFile* parent)
    : Record_008dcdc0(0x12e4a891, key, parent, 1),
      mpBuffer(0),
      mnBufferSize(0xffffffff),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mRecordInfo(info),
      mnPosition(0),
      mnSize(0),
      mStreamFlags(0),
      mnStreamRefCount(1)
{
    mStreamMemory.Stream().AddRef();
    if (mRecordInfo.mnCompressionType != 0) {
        mnSize = mRecordInfo.mnSizeDecompressed;
        mStreamFlags = 1;
        return;
    }
    mnSize = mRecordInfo.mnSize;
    if (mnSize <= 0x200)
        mStreamFlags = 1;
}
