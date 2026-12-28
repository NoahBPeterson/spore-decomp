// src/game/include/Spui/DebugConsoleCallees.h -- hand-written: the out-of-line string and vector members that
// cSPUIDebugConsole's message handler (0x00803220) calls, declared as their definitions are.
#ifndef GAME_SPUI_DEBUGCONSOLECALLEES_H
#define GAME_SPUI_DEBUGCONSOLECALLEES_H
#include "game/types.h"
#include "eastl/string.h"
#include "eastl/vector.h"

struct WideStr { void DeallocateSelf(); };                                              // 0x00933960
struct MapStr { ~MapStr(); };                                                           // 0x00530670
struct DefaultAllocator { const char* mpName; DefaultAllocator() {} };                  // left uninitialised, as in retail
struct WStr {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    uint32_t mAllocator;
    WStr(const wchar_t* s, int unused = (int)&(const DefaultAllocator&)DefaultAllocator());   // 0x0041df50
    ~WStr() { ((WideStr*)this)->DeallocateSelf(); }
};
namespace eastl {
template <> class basic_string<char, allocator> {
public:
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator mAllocator;
    basic_string() {}
    basic_string(const basic_string& x);                                                // 0x0057cb10
    const char* c_str() const { return mpBegin; }
    uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }
};
template <> class vector<string16, sp_vector_allocator> : public VectorBase<string16, sp_vector_allocator> {
public:
    void push_back(const string16& value);                                              // 0x00553f10
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    string16& operator[](uint32_t i) { return mpBegin[i]; }
};
}
namespace EA { eastl::string8* ConvertToString8(eastl::string8* pOut, const wchar_t* src, size_t count); }   // 0x0093c440
extern "C" int __fastcall FUN_0068cd40(char* self, int unused, int position, int text); // 0x0068cd40, string8::insert
struct ConsoleText : eastl::string8 {
    ConsoleText() {}
    ConsoleText(const ConsoleText& x) : eastl::string8(x) {}
    ~ConsoleText() { ((MapStr*)this)->~MapStr(); }
    void insert(uint32_t position, const char* text)
    { ((int (__thiscall*)(ConsoleText*, uint32_t, const char*))&FUN_0068cd40)(this, position, text); }
};

#endif  // GAME_SPUI_DEBUGCONSOLECALLEES_H
