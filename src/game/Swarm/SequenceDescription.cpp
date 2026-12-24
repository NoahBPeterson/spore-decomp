// src/game/Swarm/SequenceDescription.cpp -- migrated from slice(s) s00f94660 by tools/migrate/rewrite.py
// Object file: Swarm/SequenceDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArguments.h"
#include "eastl/string.h"
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
struct cEffectsParser_s00a6_f110__g7 {
    void AddAnonDescription(void* args, int type, void* desc, bool flag);   // 0x00a6fd40
};

// ---- items of slice s00f94660 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short wchar16;
typedef void  (__thiscall *FnVI)(void*, int);
extern wchar16* gEmptyString16;                 // 0x01667bac  eastl::gEmptyString16
// ---- items of slice s00f94660 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern wchar16* gEmptyString16;                 // 0x01667bac  eastl::gEmptyString16

inline void* operator new(unsigned int, void* place) { return place; }
extern wchar_t gEmptyString_00f94df0[];          // 0x01667bac
struct Counted_00f94df0 {
    int mnRefCount;                       // +0x04
    Counted_00f94df0() : mnRefCount(0) {}
    virtual ~Counted_00f94df0() {}
    void AddRef() { ++mnRefCount; }
    void Release()
    {
        const int count = mnRefCount-- - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct Flags_00f94df0 {
    unsigned int mnValue;
    Flags_00f94df0() : mnValue(0) {}
    Flags_00f94df0& operator|=(unsigned int bits)
    {
        mnValue |= bits;
        return *this;
    }
};
struct ResourceKey_00f94df0 {
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mGroup;
    ResourceKey_00f94df0() : mInstance(0), mType(0), mGroup(0) {}
};
struct Sequence_00f94df0 : Counted_00f94df0 {
    Flags_00f94df0 mFlags;                 // +0x08
    ResourceKey_00f94df0 mKey;             // +0x0c
    virtual ~Sequence_00f94df0();
};
struct SequencePtr_00f94df0 {
    Sequence_00f94df0* mpObject;
    SequencePtr_00f94df0(Sequence_00f94df0* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~SequencePtr_00f94df0()
    {
        if (mpObject)
            mpObject->Release();
    }
    Sequence_00f94df0* operator->() const { return mpObject; }
};
struct String_00f94df0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned int mAllocator;
    String_00f94df0() : mpBegin(gEmptyString_00f94df0), mpEnd(gEmptyString_00f94df0), mpCapacity(gEmptyString_00f94df0 + 1) {}
    ~String_00f94df0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    String_00f94df0& sprintf(const wchar_t* format, ...);   // 0x0041e050
};
struct SequenceCommand_00f94df0 {
    virtual void Execute(EA::ArgScript::cArguments* arguments);
    char mPad04[8];
    cEffectsParser_s00a6_f110__g7* mpParser;         // +0x0c
};
// @ 0x00f94df0
void SequenceCommand_00f94df0::Execute(EA::ArgScript::cArguments* arguments)
{
    const char* const* names = arguments->MainArguments(1);
    SequencePtr_00f94df0 sequence(new (operator new[](0x18, "Swarm", 0, 0, 0, 0)) Sequence_00f94df0);
    String_00f94df0 name;
        name.sprintf(L"%hs", names[0]);
        SPKeyFromNameW((EA::ResourceMan::Key *)&sequence->mKey, (const wchar_t *)((const wchar16*)name.mpBegin), 0, 0);
        if (arguments->HasFlag("loop"))
            sequence->mFlags |= 1;
        if (arguments->HasFlag("noOverlap"))
            sequence->mFlags |= 4;
        if (arguments->HasFlag("hardStop"))
            sequence->mFlags |= 4;
        if (arguments->HasFlag("hardStart"))
            sequence->mFlags |= 2;
        if (arguments->HasFlag("noStop"))
            sequence->mFlags |= 8;
        if (arguments->HasFlag("overlap"))
            sequence->mFlags |= 8;
        mpParser->AddAnonDescription(arguments, 0x21, sequence.mpObject, false);
}
