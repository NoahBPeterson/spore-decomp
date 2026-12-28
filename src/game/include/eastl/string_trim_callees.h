// The wchar_t string's trimming functions under the names their definitions have, for the files that call them:
// ltrim and rtrim in SPEditors/_at_00550000.cpp, trim in SPEditors/SPAppModeEditorBase.cpp.
#ifndef GAME_EASTL_STRING_TRIM_CALLEES_H
#define GAME_EASTL_STRING_TRIM_CALLEES_H

namespace eastl {
struct allocator_s0057_e480;
template <typename T, typename A> class basic_string_s0057_e480 { public: void trim(); };   // 0x0057eda0
template <typename T> struct basic_string_s554170 { void ltrim(); void rtrim(); };   // 0x00554170, 0x005541e0
}

#endif
