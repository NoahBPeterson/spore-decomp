// src/game/include/SP/EditorBaseHelpers.h -- hand-written (not generated): the free functions and small views that
// SPEditors/SPAppModeEditorBase.cpp defines (retail 0x00572020..0x005810a0) and other files call.
#ifndef GAME_SP_EDITORBASEHELPERS_H
#define GAME_SP_EDITORBASEHELPERS_H
#include "game/types.h"
#include "cSPVector3.h"
#include "eastl/bitset.h"
#include "EA/IO/IStream.h"

struct IStreamHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual EA::IO::IStream* GetStream();                       // +0x18
};
struct ISerializer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual IStreamHolder* GetHolder();                         // +0x20
};

extern eastl::bitset<128> g_defaultValidity;                    // 0x015dac10

// The bitset<128> at +0x48 of the editor (cAppModeEditorBase): the model validity flags.
struct cAppModeEditorValidityView {
    char pad0[0x48];
    eastl::bitset<128> mModelValidity;                          // +0x48
    eastl::bitset<128> GetDefaultValidity() const;              // 0x00572160
    eastl::bitset<128> GetModelValidity() const;                // 0x00572190
};

// A wide string (begin, end, capacity) with the library's RangeInitialize (eastl::basic_string<wchar_t>); adding it to eastl::string
// changes c2force rows elsewhere.
struct cWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;                          // the allocator word: retail strings are 16 bytes (0x00cd0950's frame)
    cWString& assign(const wchar_t* pFirst, const wchar_t* pLast);   // 0x00423650
    const wchar_t* c_str() const { return mpBegin; }
    void AllocateSelf(uint32_t n);                // 0x00429760
#if _MSC_VER >= 1500                              // older compilers build some of the files that include this
    __declspec(noalias)                           // it writes only the string itself
#endif
    void RangeInitialize(const wchar_t* s);       // 0x00579a90
};
// A vector of ints (begin, end) cleared by 0x005810a0; adding clear() to eastl::vector changes c2force rows elsewhere.
struct cBoolVec {
    void* mpBegin;
    void* mpEnd;
    void EraseAll();                                            // 0x005810a0
};

void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);              // 0x00572020
bool __cdecl WriteUint32Value(ISerializer* s, const uint32_t* v);              // 0x00572840
float __cdecl RandomRange(float a, float b);                                   // 0x00572a10
float __cdecl RandomSigned(float x);                                           // 0x00572a60
cSPVector3* __cdecl ColorToVector3(cSPVector3* out, uint32_t color);           // 0x00576ab0
void __stdcall HandleRects(eastl::bitset<128> a, eastl::bitset<128> b);        // 0x005721b0

#endif  // GAME_SP_EDITORBASEHELPERS_H
