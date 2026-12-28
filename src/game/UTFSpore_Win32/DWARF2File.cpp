// src/game/UTFSpore_Win32/DWARF2File.cpp -- migrated from slice(s) s00919620, s009186e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DWARF2File.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include <intrin.h>
namespace EA {
namespace IO {
struct MemoryStream_s0093_b9e0 {  // defined in UTFSpore_Win32/EAStreamMemory.cpp
    bool SetData(void*, unsigned int, unsigned char, unsigned char, void*);  // 0x0093be30
}; } }
void operator delete[](void*);  // 0x00f47380
using EA::IO::FileStream;
namespace EA { namespace Trace {
struct FixedString2048 {  // defined in UTFSpore_Win32/ealog_imp.cpp
    void push_back(char c);   // 0x00924c60
}; } }

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_006abeb0(unsigned int size);   // 0x006abeb0  allocator

// ---- items of slice s009186e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_006abeb0(unsigned int size);   // 0x006abeb0  allocator
struct IStream {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
    virtual int  GetSize();                       // 0x1c
    virtual int  s8();                            // 0x20
    virtual int  GetPosition(int mode);           // 0x24
    virtual bool SetPosition(int pos, int mode);  // 0x28
    virtual int  s11();                           // 0x2c
    virtual int  Read(void* buf, int n);          // 0x30
    virtual void s13();                           // 0x34
    virtual void s14();                           // 0x38
    virtual void v3c(void*);                      // 0x3c
    virtual void s16();                           // 0x40
    virtual void s17();                           // 0x44
    virtual void s18();                           // 0x48
    virtual bool v4c(int, int, int, int);         // 0x4c
};
struct MemStream : IStream {
    MemStream(void* data, unsigned int size, const char* name);   // 0x0093c270
    virtual ~MemStream();                                         // 0x0093bde0
    __declspec(noinline) bool ReadVarU64(uint64_t* out);                               // 0x00918200
    __declspec(noinline) bool ReadVarS64(int64_t* out);                                // 0x00918260
    bool ReadFixed(void* a, void* b, void* buf);                  // 0x009186a0
    __declspec(noinline) bool ScanExtra(const void* holder, void* out);               // 0x00918350
    char pad[0x24 - 4];
};
struct DWARF2File;
struct MemStreamBase30 : MemStream {
    DWARF2File* mDoc;      // 0x24
    void*       mBuf;      // 0x28
    unsigned int mSize;    // 0x2c
    MemStreamBase30() : MemStream(0, 0, "UTF/MemoryStream") { mDoc = 0; mBuf = 0; mSize = 0; }
    bool InitA(DWARF2File* doc);                  // 0x009182d0
    __declspec(noinline) bool InitB(void* holder);                     // 0x00918620
};
struct DbgSection {
    DbgSection();                                 // 0x00b90720
    unsigned char Open(void *st);                       // 0x0091bd40
    bool Get(const char* name, void* out);        // 0x0091bdd0
    char pad[0x50];
};
struct B { virtual ~B(); };
B::~B() {}
struct Info {
    unsigned int flags;      // +0x00
    unsigned int f04;        // +0x04
    unsigned int f08, f0c;   // +0x08
    unsigned int f10, f14;   // +0x10
    unsigned int f18, f1c;   // +0x18
    unsigned int f20, f24;   // +0x20
    unsigned int f28, f2c;   // +0x28
    unsigned int f30, f34;   // +0x30
    __declspec(noinline) bool HasFlag(unsigned int a1);                // 0x00918c50
};
struct Seg {                 // 32 bytes: mSeg at +0x48, mCur at +0x68
    uint64_t a;
    uint64_t b;
    uint64_t c;
    unsigned char d;
    unsigned char pad[7];
};
struct Parser : MemStreamBase30 {
    union {                       // +0x30: sub-stream pointer in the outer parser,
        Parser*      mSub;        //        section size in the loaded sub-stream
        unsigned int mSectionSize;
    };
    unsigned short f34;                            // +0x34
    unsigned short f36;                            // +0x36
    unsigned int   f38;                            // +0x38
    unsigned char  f3c, f3d;                       // +0x3c
    signed char    f3e;                            // +0x3e
    unsigned char  f3f, f40;                       // +0x3f..+0x40
    unsigned char  pad41[7];
    Seg            mSeg;                            // +0x48
    Seg            mCur;                            // +0x68
    unsigned char  f88;                             // +0x88
    unsigned char  pad89[3];
    unsigned int   f8c;                             // +0x8c

    Parser();
    bool ReadTyped(uint64_t id, int64_t* out);                    // 0x009186e0
    bool ReadTypedAdd(uint64_t id, int64_t* out);                 // 0x00918830
    bool ReadSpecial(uint64_t id, int64_t* out);                  // 0x00918990
    bool Skip(uint64_t id);                                       // 0x00918a40
    __declspec(noinline) bool LoadFrom(DWARF2File* holder, Parser* stream);            // 0x00918c70
    __declspec(noinline) bool Scan(uint64_t id, Info* info);                           // 0x00918cf0
    __declspec(noinline) bool LoadSection(DWARF2File* holder, Info* info);             // 0x00918ff0
    void F919090(void* a1);                                       // 0x00919090
    bool SetField(void* a1, unsigned char tag);                   // 0x009192c0
    __declspec(noinline) bool HandleRecord(void* a1, unsigned char tag, uint64_t value);  // 0x009193d0
};
struct DocData {
    unsigned int f2d8;
    unsigned int f2dc;
    unsigned int f2e0;
    unsigned int f2e4;
};
struct DWARF2File : B, FileStream {
    DbgSection  mDbg;             // 0x230
    unsigned char mbInit;         // 0x280
    unsigned char pad281[3];
    unsigned int mArangesBegin;   // 0x284
    unsigned int mArangesEnd;     // 0x288
    unsigned int mInfoBegin;      // 0x28c
    unsigned int mAbbrevBegin;    // 0x290
    unsigned int mAbbrevEnd;      // 0x294
    unsigned int mLineBegin;      // 0x298
    unsigned int mStrBegin;       // 0x29c
    unsigned int f2a0;            // 0x2a0
    unsigned int f2a4;            // 0x2a4
    MemStreamBase30 mSub;         // 0x2a8 (used as a Parser by the outer scanners)
    DocData     mData;            // 0x2d8

    DWARF2File();
    virtual ~DWARF2File();
    unsigned char Init(void* a1, void* a2);   // 0x00919110
};
// ---- items of slice s009186e0 end

// ---- items of slice s00919620 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct StrAlloc885fa0 { void Allocate(unsigned int n); };                              // 0x00885fa0 (basic_string: allocate; sets begin, end, capacity)
#pragma intrinsic(_ReadWriteBarrier)
__declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void* dst, int v, unsigned n);
struct StrBase {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator; char* mpPoolBegin;
    StrBase() {}
    __declspec(noinline) StrBase(const StrBase& o)    // 0x00886780
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mpPoolBegin = o.mpPoolBegin;
        ((StrAlloc885fa0*)this)->Allocate((unsigned)(o.mpEnd - o.mpBegin) + 1);
        memcpy(mpBegin, o.mpBegin, (size_t)((unsigned)(o.mpEnd - o.mpBegin)));
        mpEnd = mpBegin + (o.mpEnd - o.mpBegin);
        *mpEnd = 0;
    }
    void DeallocateSelf()                            // 0x00919a40
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    ~StrBase() { DeallocateSelf(); }
    // @ 0x009199c0
    __declspec(noinline) StrBase& assign(const char* first, const char* last)
    {
        const unsigned n = last - first;
        if (n <= (unsigned)(mpEnd - mpBegin)) {
            memcpy(mpBegin, first, (size_t)n);
            erase(mpBegin + n, mpEnd);
        } else {
            memcpy(mpBegin, first, (size_t)(mpEnd - mpBegin));
            append(first + (mpEnd - mpBegin), last);
        }
        return *this;
    }
    char* erase(char* f, char* l) { if (f != l) { memmove(f, l, (mpEnd - l) + 1); mpEnd -= (l - f); } return f; }
    void append(const char* first, const char* last);  // 0x00942e50
    __forceinline StrBase& append(uint32_t c) {
        ((EA::Trace::FixedString2048*)this)->push_back((char)c);
        return *this;
    }
    __declspec(noinline) StrBase* AppendRet(uint32_t c);   // 0x00919c10
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void reserve(unsigned n);                          // 0x00886560
    StrBase& operator=(const StrBase& o) { if (&o != this) assign(o.mpBegin, o.mpEnd); return *this; }
};
struct FixedString2048 : StrBase {
    char mBuf[0x100];
    FixedString2048();                                   // 0x00919a60
    void swap(FixedString2048& o);                       // 0x00919a80
};
struct StrPair_s00919b70 {
    FixedString2048 a;     // +0
    FixedString2048 b;     // +0x114
    StrPair_s00919b70();         // 0x00919b20
    __declspec(noinline) ~StrPair_s00919b70();   // 0x00919b70
};
struct Ctx : StrPair_s00919b70 {
    uint64_t f228;
    uint64_t f230;
    uint64_t f238;
};
struct Seg_s0091_9620 {
    uint64_t a;      // +0
    uint64_t b;      // +8  (record count)
    uint64_t c;      // +0x10
    uint8_t  d;      // +0x18
    uint8_t  pad[7];
};
struct Info_s0091_9620 {        // 0x38 bytes
    uint32_t flags;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc, f10, f14, f18, f1c;
    uint64_t size;   // +0x20
    uint32_t f28, f2c, f30, f34;
    bool HasFlag(void* a1) { return ((Info*)this)->HasFlag((unsigned int)a1); }  // 0x00918c50
};
struct MemStream_s0091_9620 : IStream {
    MemStream_s0091_9620(int a, int b, const char* name);    // 0x0093c270
    ~MemStream_s0091_9620();                                 // 0x0093bde0
    int  Pos(int mode);                           // 0x0093b920
    int  Size();                                  // 0x00fc7e50
    MemStreamBase30& Base() { return *(MemStreamBase30*)this; }
    Parser& Real() { return *(Parser*)this; }
    __forceinline bool InitB(void* holder) { return Base().InitB(holder); }         // 0x00918620
    __forceinline bool LoadFrom(void* holder, MemStream_s0091_9620* other) {        // 0x00918c70
        return Real().LoadFrom((DWARF2File*)holder, &other->Real());
    }
    __forceinline bool ReadVarU64(uint64_t* out) { return Real().ReadVarU64(out); }  // 0x00918200
    __forceinline bool Scan(uint64_t id, void* info) { return Real().Scan(id, (Info*)info); }  // 0x00918cf0
    __forceinline bool ReadVarS64(uint64_t* out) { return Real().ReadVarS64((int64_t*)out); }  // 0x00918260
    virtual void vslot();
    char pad[0x20];
};
struct MemStreamBase30_s0091_9620 : MemStream_s0091_9620 {
    uint32_t m24, m28, m2c;
    MemStreamBase30_s0091_9620() : MemStream_s0091_9620(0, 0, "UTF/MemoryStream") { m24 = 0; m28 = 0; m2c = 0; }
    virtual void vslot() = 0;
};
struct MemStream2 : MemStreamBase30_s0091_9620 {
    MemStream2() {}
    virtual void vslot();
};
struct MemStream3 : MemStreamBase30_s0091_9620 {
    MemStream3() {}
    virtual void vslot();
};
struct Parser_s0091_9620 : MemStream2 {
    uint32_t f30;
    uint16_t f34;
    uint16_t pad36;
    uint32_t f38;
    uint8_t  f3c, f3d, f3e, f3f, f40;
    uint8_t  pad41[7];
    Seg_s0091_9620      seg;           // +0x48
    int64_t  f68;
    uint64_t f70;
    int64_t  f78;
    uint8_t  f80;
    uint8_t  pad81[7];
    uint8_t  f88;
    uint8_t  pad89[3];
    int      f8c;
    Parser_s0091_9620();                                    // 0x00919270
    bool F919750(void* a1, Seg_s0091_9620* out);
    bool F919ca0(void* a1, Ctx* ctx);
    void F919090(void* a1);                                       // 0x00919090 (out of line: retail calls it here)
    __forceinline bool HandleRecord(void* a1, unsigned char tag, uint64_t value) {  // 0x009193d0
        return Real().HandleRecord(a1, tag, value);
    }
    __forceinline bool LoadSection(void* holder, Info_s0091_9620* info) {     // 0x00918ff0
        return Real().LoadSection((DWARF2File*)holder, (Info*)info);
    }
};
struct Holder {
    int vptr0;
    IStream sub4;                                // stream at +4 (vtable only used)
    char pad[0x280 - 8];
    uint8_t f280;
    char pad281[0x2a8 - 0x281];
    struct Sub {                                             // 0x00918350
        __forceinline bool ScanExtra(void* a1, void* out) { return ((MemStream*)this)->ScanExtra(a1, out); }
    } f2a8;
    char pad2a9[0x2d8 - 0x2a8 - 1];
    char f2d8[0x10];
    bool F919620(void* a1, Info_s0091_9620* info);          // 0x00919620
    bool F919bc0(StrPair_s00919b70* p, FixedString2048* out);  // 0x00919bc0
    bool F919c30(Info_s0091_9620* p, FixedString2048* out);     // 0x00919c30
    uint32_t F91a010(uint8_t flags, void* a2, StrPair_s00919b70* out, uint32_t* arg4);
    bool F919c10dummy();
};
// ---- items of slice s00919620 end

// @ 0x009181e0
bool __fastcall ResetFlag(void* self)
{
    DWARF2File* doc = (DWARF2File*)self;
    if (doc->mbInit != 0)
        doc->mbInit = 0;
    return true;
}

// @ 0x00918200
bool MemStream::ReadVarU64(uint64_t* out)
{
    *out = 0;
    int shift = 0;
    for (;;) {
        unsigned char b;
        if (Read(&b, 1) != 1)
            return false;
        *out |= (unsigned long long)(b & 0x7f) << shift;
        shift += 7;
        if (shift >= 0x3f)
            return false;
        if (b & 0x80)
            continue;
        return true;
    }
}

// @ 0x00918260
bool MemStream::ReadVarS64(int64_t* out)
{
    *out = 0;
    int shift = 0;
    for (;;) {
        unsigned char b;
        if (Read(&b, 1) != 1)
            return false;
        *out |= (unsigned long long)(b & 0x7f) << shift;
        shift += 7;
        if (shift >= 0x3f)
            return false;
        if (b & 0x80)
            continue;
        if (b & 0x40)
            *out |= (unsigned long long)(long long)(int)(-1 << shift);
        return true;
    }
}

// @ 0x009182d0
bool MemStreamBase30::InitA(DWARF2File* doc)
{
    mDoc = doc;
    int pos = (int)doc->mArangesBegin;
    unsigned sz = doc->mArangesEnd - pos;
    mSize = sz;
    mBuf = FUN_006abeb0(sz);
    IStream* s = (IStream*)((char*)doc + 4);
    if (s->SetPosition(pos, 0)) {
        if (s->Read(mBuf, (int)mSize) == (int)mSize) {
            ((EA::IO::MemoryStream_s0093_b9e0*)this)->SetData(mBuf, mSize, 1, 1, 0);
            return true;
        }
    }
    return false;
}

struct ScanHolder_s00918350 {
    char     pad0[0x284];
    unsigned dataStart;   // +0x284
    unsigned dataEnd;     // +0x288
    unsigned base28c;     // +0x28c
    unsigned base290;     // +0x290
};

// @ 0x00918350
bool MemStream::ScanExtra(const void* holder, void* out)
{
    if (!SetPosition(0, 0))
        return false;

    bool found = false;
    unsigned version = 0;

    while (!found && GetPosition(0) < GetSize()) {
        unsigned dataSize;
        unsigned short magic;
        unsigned char fmt;
        unsigned char sub;
        if (Read(&dataSize, 4) != 4)
            return false;
        if (Read(&magic, 2) != 2)
            return false;
        if (magic != 2)
            return false;
        if (Read(&version, 4) != 4)
            return false;
        if (Read(&fmt, 1) != 1)
            return false;
        if (Read(&sub, 1) != 1)
            return false;

        // The records are aligned to their own size, counted from the start of the set.
        unsigned stride = fmt * 2;
        unsigned offset = stride - 0xc % stride;
        if (!SetPosition((int)offset, 1))
            return false;

        offset += 0xc;
        while (offset < dataSize + 4) {
            uint64_t start;
            uint64_t length;
            switch (fmt) {
            case 4: {
                unsigned lo;
                unsigned hi;
                if (Read(&lo, 4) != 4)
                    return false;
                if (Read(&hi, 4) != 4)
                    return false;
                start = lo;
                length = hi;
                break;
            }
            case 8:
                if (Read(&start, 8) != 8)
                    return false;
                if (Read(&length, 8) != 8)
                    return false;
                break;
            default:
                return false;
            }

            if ((unsigned)start <= (unsigned)holder &&
                (unsigned)start + (unsigned)length > (unsigned)holder) {
                found = true;
                break;
            }
            offset += stride;
        }

        if (!SetPosition((int)(dataSize + 4 - offset), 1))
            return false;
    }

    if (found) {
        MemStreamBase30* self = (MemStreamBase30*)this;
        if (!self->mDoc->SetPosition((int)(self->mDoc->mInfoBegin + version), EA::IO::kPositionTypeBegin))
            return false;
        if (self->mDoc->Read(out, 4) != 4)
            return false;
        if (self->mDoc->Read((char*)out + 4, 2) != 2)
            return false;
        if (*(unsigned short*)((char*)out + 4) != 2)
            return false;
        unsigned x;
        if (self->mDoc->Read(&x, 4) != 4)
            return false;
        if (self->mDoc->Read((char*)out + 6, 1) != 1)
            return false;

        *(unsigned*)((char*)out + 8) = self->mDoc->mInfoBegin + version;
        *(unsigned*)((char*)out + 0xc) = self->mDoc->mAbbrevBegin + x;
    }
    return found;
}

// @ 0x00918620
bool MemStreamBase30::InitB(void* holder)
{
    mDoc = (DWARF2File*)holder;
    unsigned sz = *(unsigned*)((char*)holder + 0x2d8) + 4;
    int pos = (int)(*(unsigned*)((char*)holder + 0x2e0) + 0xb);
    mSize = sz;
    mBuf = FUN_006abeb0(sz);
    IStream* s = (IStream*)((char*)holder + 4);
    if (s->SetPosition(pos, 0)) {
        if (s->Read(mBuf, (int)mSize) == (int)mSize) {
            ((EA::IO::MemoryStream_s0093_b9e0*)this)->SetData(mBuf, mSize, 1, 1, 0);
            return true;
        }
    }
    return false;
}

// @ 0x009186a0
bool MemStream::ReadFixed(void* a, void* b, void* buf)
{
    return Read(buf, (int)*(unsigned char*)((char*)((MemStreamBase30*)this)->mDoc + 0x2de)) ==
           (int)*(unsigned char*)((char*)((MemStreamBase30*)this)->mDoc + 0x2de);
}

// @ 0x009186e0
bool Parser::ReadTyped(uint64_t id, int64_t* out)
{
    unsigned char  b;
    unsigned short s;
    unsigned int   i;
    uint64_t       q;
    int64_t        sq;

    switch (id) {
    case 11:
        if (Read(&b, 1) != 1)
            return false;
        *out = b;
        break;
    case 5:
        if (Read(&s, 2) != 2)
            return false;
        *out = s;
        break;
    case 6:
        if (Read(&i, 4) != 4)
            return false;
        *out = i;
        break;
    case 7:
        if (Read(&q, 8) != 8)
            return false;
        *out = q;
        break;
    case 13:
        if (!ReadVarS64(&sq))
            return false;
        *out = sq;
        break;
    case 15:
        if (!ReadVarU64(&q))
            return false;
        *out = q;
        break;
    default:
        return false;
    }
    return true;
}

// @ 0x00918830
bool Parser::ReadTypedAdd(uint64_t id, int64_t* out)
{
    unsigned char  b;
    unsigned short s;
    unsigned int   i;
    uint64_t       q;
    int64_t        offset;

    if (id == 0x10)
        return Read(out, ((unsigned char*)&mDoc->mData.f2dc)[2]) == ((unsigned char*)&mDoc->mData.f2dc)[2];
    *out = mDoc->mData.f2e0;
    switch (id) {
    case 0x11:
        if (Read(&b, 1) != 1)
            return false;
        offset = b;
        break;
    case 0x12:
        if (Read(&s, 2) != 2)
            return false;
        offset = s;
        break;
    case 0x13:
        if (Read(&i, 4) != 4)
            return false;
        offset = i;
        break;
    case 0x14:
        if (Read(&q, 8) != 8)
            return false;
        offset = q;
        break;
    case 0x15:
        if (!ReadVarU64(&q))
            return false;
        offset = q;
        break;
    default:
        return false;
    }
    *out += offset;
    return true;
}

// @ 0x00918990
bool Parser::ReadSpecial(uint64_t id, int64_t* out)
{
    if (id == 8) {
        unsigned char c;
        *out = GetPosition(0) + mDoc->mData.f2e0 + 0xb;
        do {
            if (Read(&c, 1) != 1)
                return false;
        } while (c != 0);
        return true;
    }
    if (id == 0xe) {
        unsigned int off;
        if (Read(&off, 4) != 4)
            return false;
        *out = (int64_t)(int)mDoc->mStrBegin;
        *out += off;
        return true;
    }
    return false;
}

// Moves over the value of one attribute; the cases are the DWARF 2 forms.
// @ 0x00918a40
bool Parser::Skip(uint64_t id)
{
    unsigned char byteValue;
    unsigned short shortValue;
    unsigned int intValue;
    uint64_t value;

    switch (id) {
    case 0x01:  // addr
        if (!SetPosition(((unsigned char*)&mDoc->mData.f2dc)[2], 1)) return false;
        break;
    case 0x09:  // block
        if (!ReadVarU64(&value)) return false;
        if (!SetPosition((unsigned int)value, 1)) return false;
        break;
    case 0x0a:  // block1
        if (Read(&byteValue, 1) != 1) return false;
        if (!SetPosition(byteValue, 1)) return false;
        break;
    case 0x03:  // block2
        if (Read(&shortValue, 2) != 2) return false;
        if (!SetPosition(shortValue, 1)) return false;
        break;
    case 0x04:  // block4
        if (Read(&intValue, 4) != 4) return false;
        if (!SetPosition(intValue, 1)) return false;
        break;
    case 0x0b:  // data1
    case 0x0c:  // flag
        if (!SetPosition(1, 1)) return false;
        break;
    case 0x05:  // data2
        if (!SetPosition(2, 1)) return false;
        break;
    case 0x06:  // data4
        if (!SetPosition(4, 1)) return false;
        break;
    case 0x07:  // data8
        if (!SetPosition(8, 1)) return false;
        break;
    case 0x0d:  // sdata
        if (!ReadVarS64((int64_t*)&value)) return false;
        break;
    case 0x0f:  // udata
        if (!ReadVarU64(&value)) return false;
        break;
    case 0x0e:  // strp
        if (!SetPosition(4, 1)) return false;
        break;
    case 0x08:  // string
        do {
            if (Read(&byteValue, 1) != 1) return false;
        } while (byteValue);
        break;
    case 0x10:  // ref_addr
        if (!SetPosition(((unsigned char*)&mDoc->mData.f2dc)[2], 1)) return false;
        break;
    case 0x11:  // ref1
        if (!SetPosition(1, 1)) return false;
        break;
    case 0x12:  // ref2
        if (!SetPosition(2, 1)) return false;
        break;
    case 0x13:  // ref4
        if (!SetPosition(4, 1)) return false;
        break;
    case 0x14:  // ref8
        if (!SetPosition(8, 1)) return false;
        break;
    case 0x15:  // ref_udata
        if (!ReadVarU64(&value)) return false;
        break;
    default:
        return false;
    }
    return true;
}

// @ 0x00918c50
bool Info::HasFlag(unsigned int a1)
{
    if ((flags & 6) != 0 && f18 < a1 && f10 >= a1)
        return true;
    return false;
}

// @ 0x00918c70
bool Parser::LoadFrom(DWARF2File* holder, Parser* stream)
{
    mSub = stream;
    mDoc = holder;
    unsigned int off  = holder->mData.f2e4;
    unsigned int size = holder->mAbbrevEnd - off;
    mSize = size;
    mBuf  = FUN_006abeb0(size);
    IStream* st = (IStream*)((char*)holder + 4);
    if (st->SetPosition(off, 0)) {
        if (st->Read(mBuf, mSize) == (int)mSize) {
            ((EA::IO::MemoryStream_s0093_b9e0*)this)->SetData(mBuf, mSize, 1, 1, 0);
            return true;
        }
    }
    return false;
}

// @ 0x00918cf0
bool Parser::Scan(uint64_t id, Info* info)
{
    if (!SetPosition(0, 0))
        return false;

    bool found = false;
    while (GetPosition(0) < GetSize()) {
        uint64_t code;
        uint64_t tag;
        uint64_t a;
        uint64_t b;
        if (!ReadVarU64(&code))
            return false;
        if (code == 0)
            return false;
        if (!ReadVarU64(&tag))
            return false;
        if (!SetPosition(1, 1))
            return false;

        if (id == code)
            found = true;
        if (found) {
            if (!ReadVarU64(&a))
                return false;
            if (!ReadVarU64(&b))
                return false;
            while (a != 0 && b != 0) {
                if (b == 0x16) {
                    if (!mSub->ReadVarU64(&b))
                        return false;
                } else {
                    switch (a) {
                    case 0x10:
                        if (!mSub->ReadTyped(b, (int64_t*)&info->f20))
                            return false;
                        info->flags |= 8;
                        break;
                    case 0x12:
                        if (!mSub->ReadFixed((void*)(uint32_t)b, (void*)(uint32_t)(b >> 32), &info->f10))
                            return false;
                        info->flags |= 2;
                        break;
                    case 0x11:
                        if (!mSub->ReadFixed((void*)(uint32_t)b, (void*)(uint32_t)(b >> 32), &info->f18))
                            return false;
                        info->flags |= 4;
                        break;
                    case 3:
                        if (!mSub->ReadSpecial(b, (int64_t*)&info->f08))
                            return false;
                        info->flags |= 1;
                        break;
                    case 0x47:
                        if (!mSub->ReadTypedAdd(b, (int64_t*)&info->f30))
                            return false;
                        info->flags |= 0x20;
                        break;
                    case 0x31:
                        if (!mSub->ReadTypedAdd(b, (int64_t*)&info->f28))
                            return false;
                        info->flags |= 0x10;
                        break;
                    default:
                        if (!mSub->Skip(b))
                            return false;
                        break;
                    }
                    if (!ReadVarU64(&a))
                        return false;
                    if (!ReadVarU64(&b))
                        return false;
                }
            }
            break;
        }

        do {
            if (!ReadVarU64(&a))
                return false;
            if (!ReadVarU64(&b))
                return false;
        } while (a != 0 && b != 0);
    }
    return found;
}

// @ 0x00918ff0
bool Parser::LoadSection(DWARF2File* holder, Info* info)
{
    mDoc = holder;
    // The flags word is read after the store and shifted, not folded into a
    // `test [info], 0x10`; the volatile read keeps that shape.
    volatile const unsigned int* p = &info->flags;
    unsigned int fl = *p >> 4;
    if (!(fl & 1))
        return false;

    unsigned int pos = (holder->mLineBegin + 0) + info->f20;
    IStream* st = (IStream*)((char*)holder + 4);
    if (!st->SetPosition(pos, 0))
        return false;
    if (st->Read(&mSectionSize, 4) != 4)
        return false;
    unsigned int size = mSectionSize;
    mSize = size;
    mBuf  = FUN_006abeb0(size);
    if (st->Read(mBuf, mSize) == (int)mSize) {
        ((EA::IO::MemoryStream_s0093_b9e0*)this)->SetData(mBuf, mSize, 1, 1, 0);
        return true;
    }
    return false;
}

// @ 0x00919090
void Parser::F919090(void* a1)
{
    if (a1 == (void*)mCur.a) {
        f88 = 1;
        mSeg = mCur;
        return;
    } else if (mSeg.d != 0 && a1 >= (void*)mSeg.a && a1 < (void*)mCur.a) {
        f88 = 1;
        return;
    }
    mSeg = mCur;
}

// DWARF2 debug section descriptor filled in by DbgSection::Get (0x40 bytes).
struct SectionDesc {
    unsigned int pad00[6];
    unsigned int begin;      // +0x18
    unsigned int f1c;        // +0x1c
    unsigned int size;       // +0x20
    unsigned int pad24[7];
};

// @ 0x00919110
unsigned char DWARF2File::Init(void* a1, void* a2)
{
    SectionDesc aranges, abbrev, info, line, str;

    if (!mbInit) {
        ::IStream* st = (::IStream*)((char*)this + 4);
        st->v3c(a1);
        if (st->v4c(1, 6, 1, 0)
            && mDbg.Open(st)
            && mDbg.Get(".debug_aranges", &aranges)
            && mDbg.Get(".debug_info", &info)
            && mDbg.Get(".debug_abbrev", &abbrev)
            && mDbg.Get(".debug_line", &line)
            && mDbg.Get(".debug_str", &str)) {
            mArangesBegin = aranges.begin;
            mArangesEnd   = aranges.begin + aranges.size;
            mInfoBegin    = info.begin;
            mAbbrevBegin  = abbrev.begin;
            mAbbrevEnd    = abbrev.begin + abbrev.size;
            mLineBegin    = line.begin;
            mStrBegin     = str.begin;
            mSub.InitA(this);
            mbInit = 1;
        }
    }
    return mbInit;
}

// @ 0x00919270
Parser::Parser()
{
}

// @ 0x009192c0
bool Parser::SetField(void* a1, unsigned char tag)
{
    int           pos;
    unsigned char c;
    uint64_t      v;

    if (tag < f40) {
        pos = GetPosition(0);
        if (!SetPosition(tag + 0xa, 1))
            return false;
        if (Read(&c, 1) != 1)
            return false;
        if (!SetPosition(pos, 0))
            return false;
        while (c) {
            c--;
            if (!ReadVarU64(&v))
                return false;
        }
        return true;
    }
    int d = (unsigned char)(tag - f40);
    int q = d / f3f;
    int r = d % f3f;
    mCur.c += (int64_t)((int)f3e + r);
    mCur.a += (int64_t)((int)(unsigned char)f3c * q);
    F919090(a1);
    return true;
}

// @ 0x009193d0
bool Parser::HandleRecord(void* a1, unsigned char tag, uint64_t value)
{
    unsigned int x;
    switch (tag) {
    case 1:
        F919090(a1);
        mCur.a = 0;
        mCur.b = 1;
        mCur.c = 1;
        break;
    case 2: {
        uint64_t n = value - 1;
        uint64_t r;
        if (n != 4) {
            if (n != 8)
                return false;
            if (Read(&r, 8) != 8)
                return false;
        } else {
            if (Read(&x, 4) != 4)
                return false;
            r = x;
        }
        mCur.a = r;
        return true;
    }
    case 3: {
        unsigned char c;
        do {
            if (Read(&c, 1) != 1)
                return false;
        } while (c != 0);
        uint64_t v;
        if (!ReadVarU64(&v))
            return false;
        if (!ReadVarU64(&v))
            return false;
        if (!ReadVarU64(&v))
            return false;
        break;
    }
    default:
        if (!SetPosition((unsigned int)value, 1))
            return false;
        break;
    }
    return true;
}

// @ 0x00919510
DWARF2File::DWARF2File()
    : FileStream((char const*)0), mDbg(), mbInit(0), mArangesBegin(0), mArangesEnd(0), mInfoBegin(0),
      mAbbrevBegin(0), mAbbrevEnd(0), mLineBegin(0), mStrBegin(0), f2a0(0), f2a4(0),
      mSub(), mData()
{
}

// @ 0x009195c0 ??_GDWARF2File@@UAEPAXI@Z
DWARF2File::~DWARF2File()
{
    if (mbInit)
        mbInit = 0;
}

struct UnitStream_00919620 : MemStream3 {
    int mnLast;   // +0x30
};
static __forceinline bool ReadOffset_00919620(MemStream2& stream, uint64_t& offset)
{
    return stream.Pos(0) < stream.Size() && stream.ReadVarU64(&offset);
}
// @ 0x00919620
bool Holder::F919620(void* a1, Info_s0091_9620* info)
{
    if (!f2a8.ScanExtra(a1, f2d8))
        return false;
    MemStream2 s1;
    if (!s1.InitB(this))
        return false;
    UnitStream_00919620 s2;
    if (!s2.LoadFrom(this, &s1))
        return false;
    bool found = false;
    uint64_t offset;
    while (ReadOffset_00919620(s1, offset)) {
        if (offset == 0)
            continue;
        if (!s2.Scan(offset, info))
            break;
        if (info->HasFlag(a1)) {
            found = true;
            break;
        }
    }
    return found;
}

// @ 0x00919750
bool Parser_s0091_9620::F919750(void* a1, Seg_s0091_9620* out)
{
    uint64_t t;
    if (!SetPosition(f38 + 6, 0))
        return false;
    seg.a = 0;
    seg.b = 1;
    seg.c = 1;
    seg.d = 0;
    f68 = 0;
    f70 = 1;
    f78 = 1;
    f80 = 1;
    f88 = 0;
    while (GetPosition(0) < GetSize()) {
        uint32_t tag;
        if (Read(&tag, 1) != 1)
            return false;
        bool good = true;
        switch ((uint8_t)tag) {
        case 0: {
            if (!ReadVarU64(&t)) return false;
            if (Read(&tag, 1) != 1) return false;
            good = HandleRecord(a1, (unsigned char)tag, t);
            if (!good) return false;
            break;
        }
        case 1:
            F919090(a1);
            break;
        case 2: {
            if (!ReadVarU64(&t)) return false;
            f68 += (int64_t)f3c * (int64_t)t;
            break;
        }
        case 3: {
            uint64_t t2;
            if (!ReadVarS64(&t2)) return false;
            f78 += t2;
            break;
        }
        case 4: {
            if (!ReadVarU64(&t)) return false;
            f70 = t;
            break;
        }
        case 5: {
            if (!ReadVarU64(&t)) return false;
            break;
        }
        case 6:
        case 7:
            break;
        case 8:
            f68 += ((255 - f40) / f3f) * f3c;
            break;
        case 9: {
            uint16_t w;
            if (Read(&w, 2) != 2) return false;
            f68 += w;
            break;
        }
        default:
            if (!Real().SetField(a1, tag)) return false;
            break;
        }
        if (f88 != 0) {
            *out = seg;
            return true;
        }
    }
    return false;
}

// @ 0x00919a60
FixedString2048::FixedString2048()
{
    char* p = mBuf;
    mpPoolBegin = p;
    _ReadWriteBarrier();
    mpEnd = p;
    mpBegin = p;
    mpCapacity = p + 0x100;
    *p = 0;
}

// @ 0x00919a80
void FixedString2048::swap(FixedString2048& o)
{
    struct SwapHelper {
        static inline void swap_ptr(char*& a, char*& b) {
            char* t = a;
            a = b;
            b = t;
        }
    };
    if (&mAllocator == &o.mAllocator) {
        SwapHelper::swap_ptr(mpBegin, o.mpBegin);
        SwapHelper::swap_ptr(mpEnd, o.mpEnd);
        SwapHelper::swap_ptr(mpCapacity, o.mpCapacity);
        return;
    }
    // The saved copy is placement-constructed into a stack buffer, so it has no
    // implicit destructor.  Retail reads its begin pointer once (into EDI), hands
    // that register to the second assign and reuses it when freeing the buffer.
    struct Saved : StrBase {
        static void* operator new(unsigned int, void* p) { return p; }
        Saved(const StrBase& s) : StrBase(s) {}
    };
    char buf[sizeof(StrBase)];
    Saved& temp = *new (buf) Saved(*this);
    StrBase::operator=(o);
    char* tb = temp.mpBegin;
    StrBase& ro = o;
    if (&temp != &ro)
        ro.assign(tb, temp.mpEnd);
    if ((temp.mpCapacity - tb) > 1 && tb != 0 && tb != temp.mpPoolBegin)
        operator delete[](tb);
}

// @ 0x00919b20
StrPair_s00919b70::StrPair_s00919b70()
{
}

// @ 0x00919b70
StrPair_s00919b70::~StrPair_s00919b70()
{
}

// @ 0x00919bc0
bool Holder::F919bc0(StrPair_s00919b70* p, FixedString2048* out)
{
    out->assign(p->b.mpBegin, p->b.mpEnd);
    out->append("/", "/" + 1);
    out->append(p->a.mpBegin, p->a.mpEnd);
    return true;
}

// @ 0x00919c10
StrBase* StrBase::AppendRet(uint32_t c)
{
    append(c);
    return this;
}

// @ 0x00919c30
bool Holder::F919c30(Info_s0091_9620* p, FixedString2048* out)
{
    if (!(p->flags & 1))
        return false;
    IStream* st = &sub4;
    if (!st->SetPosition(p->f8, 0))
        return false;
    uint32_t c;
    do {
        if (st->Read(&c, 1) != 1)
            return false;
        if ((uint8_t)c == 0)
            break;
        out->append(c);
    } while ((uint8_t)c != 0);
    return true;
}

// @ 0x00919ca0
bool Parser_s0091_9620::F919ca0(void* a1, Ctx* ctx)
{
    struct H {
        static __forceinline bool hdr(Parser_s0091_9620* p, void* a1, Seg_s0091_9620* sg, uint32_t* pc) {
            if (p->Read(&p->f34, 2) != 2 || p->f34 != 2) return false;
            if (p->Read(&p->f38, 4) != 4) return false;
            if (p->Read(&p->f3c, 1) != 1) return false;
            if (p->Read(&p->f3d, 1) != 1) return false;
            if (p->Read(&p->f3e, 1) != 1) return false;
            if (p->Read(&p->f3f, 1) != 1) return false;
            if (p->Read(&p->f40, 1) != 1) return false;
            if (!p->SetPosition(p->f40 - 1, 1)) return false;
            if (p->Read(pc, 1) != 1) return false;
            while ((uint8_t)*pc != 0) {
                while ((uint8_t)*pc != 0) {
                    if (p->Read(pc, 1) != 1) return false;
                }
                if (p->Read(pc, 1) != 1) return false;
            }
            p->f8c = p->GetPosition(0);
            if (!p->F919750(a1, sg)) return false;
            if (!p->SetPosition(p->f8c, 0)) return false;
            return true;
        }
    };
    ctx->a.clear();
    ctx->b.clear();
    ctx->f228 = 0;
    ctx->f230 = 0;
    ctx->f238 = 0;
    if (!SetPosition(0, 0)) return false;
    Seg_s0091_9620 sg;
    uint32_t ch;
    if (!H::hdr(this, a1, &sg, &ch)) return false;
    uint64_t t = 0;
    uint64_t tmp;
    for (uint32_t i = 0; i < sg.b; i++) {
        ctx->a.clear();
        do {
            if (Read(&ch, 1) != 1) return false;
            if ((uint8_t)ch == 0) break;
            ctx->a.AppendRet(ch);
        } while ((uint8_t)ch != 0);
        if (!ReadVarU64(&tmp)) return false;
        if (!ReadVarU64(&ctx->f228)) return false;
        if (!ReadVarU64(&ctx->f230)) return false;
        t = tmp;
    }
    if (!SetPosition(f40 + 10, 0)) return false;
    for (uint32_t i = 0; i < t; i++) {
        ctx->b.clear();
        do {
            if (Read(&ch, 1) != 1) return false;
            if ((uint8_t)ch == 0) break;
            ctx->b.AppendRet(ch);
        } while ((uint8_t)ch != 0);
    }
    ctx->f238 = sg.c;
    return true;
}

// @ 0x0091a010
uint32_t Holder::F91a010(uint8_t flags, void* a2, StrPair_s00919b70* out, uint32_t* arg4)
{
    // The info record zeroes every field but the padding word at +4.
    struct ZeroedInfo : Info_s0091_9620 {
        ZeroedInfo()
        {
            flags = 0;
            f8 = 0;
            fc = 0;
            f10 = 0;
            f14 = 0;
            f18 = 0;
            f1c = 0;
            size = 0;
            f28 = 0;
            f2c = 0;
            f30 = 0;
            f34 = 0;
        }
    };

    uint32_t found = 0;
    if (f280 == 0)
        return 0;
    ZeroedInfo info;
    if (!F919620(a2, &info) || info.size == 0)
        return 0;
    if (flags & 1) {
        Parser_s0091_9620 p;
        if (!p.LoadSection(this, &info))
            return 0;
        Ctx c;
        if (!p.F919ca0(a2, &c))
            return 0;
        out->a.clear();
        arg4[0] = (uint32_t)c.f238;
        if (F919bc0(&c, &out->a))
            found |= 1;
    }
    if (flags & 2) {
        out->b.clear();
        arg4[1] = 0;
        if (F919c30(&info, &out->b))
            found |= 2;
    }
    return found;
}
