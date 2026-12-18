// Functions near 0x007cf310 whose own source file is not known yet.
#include "types.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::ResKey ResKey;

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

#pragma intrinsic(_InterlockedIncrement)

inline void* operator new(unsigned, void* p) { return p; }
struct AutoRef {
    void* p;
    AutoRef() {}
    AutoRef(const AutoRef& o) {
        p = o.p;
        if (p)
            _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
    }
};

struct Pair8   { uint32_t key, sub; };                 // 8-byte key view of a map element

struct Elem16  { unsigned a, b, kind, d; };            // 16-byte property-model element
struct Slot8   { uint32_t a, b; };

// @ 0x00d018d0  (defined in SPGonzago/SPLinkMissingB.cpp)
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);

static void AddRef(void* p)
{
    if (p)
        _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
}

struct E16 { unsigned a, b, c, d; };

struct Vec8 {
    Slot8* mpBegin;
    Slot8* mpEnd;
    Slot8* mpCap;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void insert(Slot8* pos, uint32_t n, const Slot8& value);   // 0x007cf030 external
    void erase(Slot8* first, Slot8* last);                     // 0x00d018d0 external
    void resize(uint32_t n);
};
void Vec8::resize(uint32_t n)
{
    if (n > size()) {
        Slot8 z;
        z.a = 0;
        z.b = 0;
        insert(mpEnd, n - size(), z);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// The retail erase range is defined in SPGonzago/SPLinkMissingB.cpp as a C-linkage
// fastcall function; bridge the two spellings without changing resize's codegen.
__declspec(noinline) void Vec8::erase(Slot8* first, Slot8* last)
{
    Fd018d0(this, (int)last, (int*)first, (int*)last);
}

struct MapX {
    void*  mpTree;    // +0
    void*  mpBegin;   // +4  (end of the node vector)
    char   pad8[0x14 - 8];
    bool   mb14;      // +0x14
    char   pad15[0x18 - 0x15];
    void*  mpRoot;    // +0x18
    Pair8* insertAt(void* pos, Pair8* kv);
    Pair8* findOrInsert(char* out, Pair8* kv);
};

struct MgrObj;
struct PMObj;
struct FxObj;
typedef bool  (MgrObj::*MgrFind)(void*, void**, void**, int, int, int, int);
typedef bool  (MgrObj::*MgrQuery)(unsigned __int64, void**);
typedef void* (PMObj::*PMGet)(ResKey, int);
typedef void* (FxObj::*FxGet)(int, int, void*, int);
static void* VTSlot(void* o, unsigned off) { return *(void**)((char*)o + off); }

struct PMOwner {
    char pad[0x100];
    void compile(int count, Elem16* items);
    void allegianceUpdate(int a, int b);
};

