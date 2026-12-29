// src/game/SPGonzago/_at_00def400.cpp -- the galaxy game entry screen's check for a planet name that is already in use.
// In a file of its own: it needs a visible body of basic_string<wchar_t>::RangeInitialize, which would change other functions
// of SPGalaxyGameEntry.cpp.
#include "game/types.h"
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);   // retail calls the import thunk
extern "C" int __cdecl memcmp(const void* a, const void* b, size_t n);
#include "EA/Allocator/GlobalOperators.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cPlanetRecord.h"

extern wchar_t gEmptyString16[];   // 0x01667bac
extern const char kEastlAllocFile[];   // 0x013ebb38

namespace SP {
class cStarManager;
cStarManager* StarManager();       // 0x00b3d2a0
class cGalaxyGameEntryUIStateMachine_s00de_f400 {
public:
    __declspec(noinline) bool IsPlanetNameUsed(const wchar_t* text);   // 0x00def400
};
}

// The first planet's name of every star record is compared, in lower case, with the entered name.
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);          // 0x00bba790 (the star record's planets)
extern "C" __declspec(dllimport) unsigned short __cdecl towlower(unsigned short c);
// Steering: eastl::basic_string<wchar_t>::RangeInitialize (0x00579a90, matched in SPAppModeEditorBase.cpp) with a body cl can
// see, so that it knows the string's address does not escape. AllocateSelf is written out for the same reason.
__declspec(noinline) inline void cWString::RangeInitialize(const wchar_t* s)     // 0x00579a90
{
    const wchar_t* pEnd = s;
    while (*pEnd)
        ++pEnd;
    const unsigned n = (unsigned)(pEnd - s);
    if (n + 1 > 1) {
        mpBegin = (wchar_t*)operator new[]((n + 1) * sizeof(wchar_t), "Simulator", 0, 0, kEastlAllocFile, 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n + 1;
    } else {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    memmove(mpBegin, s, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
namespace GalaxyNames {
struct String16 {                                    // eastl::string16
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    String16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(p); }
    String16(const String16& x) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~String16() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), "Simulator", 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        memmove(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        AllocateSelf((size_t)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
__declspec(noinline) bool operator==(const String16& a, const String16& b)             // 0x0087d9a0
{
    return a.size() == b.size() && memcmp(a.mpBegin, b.mpBegin, a.size() * sizeof(wchar_t)) == 0;
}
__forceinline void MakeLower(String16& s)
{
    size_t i = 0;
    const size_t n = s.size();
    wchar_t* const p = s.mpBegin;
    for (; i < n; ++i)
        p[i] = towlower(p[i]);
}
struct PlanetVector {
    SP::cPlanetRecord** mpBegin;
    SP::cPlanetRecord** mpEnd;
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};
struct StarVector {
    char** mpBegin;
    char** mpEnd;
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};
struct StarManagerView { char pad00[0xf0]; StarVector mStars; };
inline StarManagerView* Stars() { return (StarManagerView*)SP::StarManager(); }
__forceinline PlanetVector* GetPlanets(char* star) { return ((PlanetVector* (__thiscall*)(char*))FUN_00bba790)(star); }
}

// @ 0x00def400
__declspec(noinline) bool SP::cGalaxyGameEntryUIStateMachine_s00de_f400::IsPlanetNameUsed(const wchar_t* text)
{
    using namespace GalaxyNames;
    const size_t count = Stars()->mStars.size();
    String16 name(text);
    MakeLower(name);
    for (size_t i = 0; i < count; ++i) {
        PlanetVector* const planets = GetPlanets(Stars()->mStars.mpBegin[i]);
        String16 planetName((const String16&)planets->mpBegin[0]->name);
        MakeLower(planetName);
        if (planets->size() > 0 && planetName == name)
            return true;
    }
    return false;
}
