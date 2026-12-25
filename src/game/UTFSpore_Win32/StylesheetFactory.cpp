// src/game/UTFSpore_Win32/StylesheetFactory.cpp -- migrated from slice(s) s008ff610, s00900410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StylesheetFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/MemoryStream.h"
#include <new>
#include "EA/Allocator/ICoreAllocator.h"
#include <string.h>
#include <intrin.h>
#include "EA/IO/IStream.h"
using EA::IO::IStream;

// ---- items of slice s008ff610 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
void operator delete[](void* p);  // 0x00f47380
struct CharVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator[2];

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValues(char* position, unsigned n, const char& value);  // 0x004c10e0
    char* erase(char* first, char* last)
    {
        memcpy(first, last, mpEnd - last);
        mpEnd -= last - first;
        return first;
    }
    void resize(unsigned n)
    {
        if (n > (unsigned)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), char());
        else
            erase(mpBegin + n, mpEnd);
    }
    char* data() { return mpBegin; }
    char* begin() { return mpBegin; }
    char& operator[](unsigned i) { return mpBegin[i]; }
    bool empty() const { return mpBegin == mpEnd; }
};
// 0x004c10e0. This copy is condensed (its helpers are written inline) and not verified against retail.
__declspec(noinline) void CharVec::DoInsertValues(char* position, unsigned n, const char& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const char temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            char* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(pEnd - (pEnd - n - position), position, pEnd - n - position);
                memset(position, (unsigned char)temp, n);
            } else {
                memset(mpEnd, (unsigned char)temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, pEnd - position);
                mpEnd += nExtra;
                memset(position, (unsigned char)temp, pEnd - position);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        char* const pNewData = nNewSize ? (char*)EASTL_Allocate(&mAllocator, nNewSize, 1, 0) : 0;
        char* pNewEnd = (char*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
        memset(pNewEnd, (unsigned char)value, n);
        pNewEnd = (char*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
struct EncodingSniffer {
    char pad[8];
    CharVec buf;    // +8
    int Detect(IStream* s);
};
namespace EA { namespace Text { int DetectEncoding(const unsigned char* p, unsigned count, int, int); } }   // 0x0093c730
// ---- items of slice s008ff610 end

// @ 0x00900370
int EncodingSniffer::Detect(IStream* s)
{
    buf.resize(0x40);
    s->SetPosition(0, EA::IO::kPositionTypeBegin);
    if (s->Read(buf.data(), 0x40) != 0) {
        s->SetPosition(0, EA::IO::kPositionTypeBegin);
        return EA::Text::DetectEncoding((const unsigned char*)buf.data(), 0x40, 0, 0);
    }
    return 0;
}

// @ 0x00900410
int CreateResource(void* self, int a2, int* a3, void* req)
{
    (void)self; (void)a2; (void)a3; (void)req;
    return 3;
}
