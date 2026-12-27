// src/game/SPEngine/SPUtilities.cpp -- migrated from slice(s) s006ba2f0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include <new>
extern wchar_t gEmptyString16[];  // 0x1667bac
namespace eastl {
// the name src/game defines the out-of-line string16 functions under (SPID.cpp)
template <class T> class basic_string_s005f_7da0 {
public:
    basic_string_s005f_7da0() : mpBegin((T*)gEmptyString16), mpEnd((T*)gEmptyString16), mpCapacity((T*)gEmptyString16 + 1) {}
    ~basic_string_s005f_7da0() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete[](mpBegin); }
    const T* c_str() const { return mpBegin; }
    __declspec(noalias) void insert(T* position, const T* first, const T* last);  // 0x005f7da0
    void insert(unsigned int position, const T* p) { insert(mpBegin + position, p, p + CharStrlen(p)); }
    static unsigned int CharStrlen(const T* p) { const T* last = p; while (*last) ++last; return (unsigned int)(last - p); }
private:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
};
}
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0

// ---- items of slice s006ba2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int UINT;
typedef void* HWND;
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(HWND, const char*, const char*, UINT);
struct EStrC {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;
    EStrC() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    ~EStrC() { if ((mpCapacity - mpBegin) > 1 && mpBegin) ::operator delete[](mpBegin); }
};
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
// ---- items of slice s006ba2f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(HWND, const char*, const char*, UINT);

// @ 0x006baec0
// Puts "../" in front of a relative path until the directory exists; gives up when there is no directory left above.
namespace SP {
bool __cdecl FindDirectoryUp(eastl::basic_string_s005f_7da0<wchar_t>& path)
{
    eastl::basic_string_s005f_7da0<wchar_t> up;
    while (!EA::IO::Directory::Exists(path.c_str())) {
        up.insert(0u, L"../");
        if (!EA::IO::Directory::Exists(up.c_str()))
            return false;
        path.insert(0u, L"../");
    }
    return true;
}
}  // namespace SP

// @ 0x006baff0
namespace SP {
void __cdecl SporeAlert(const char* msg, int line, int type)
{
    UINT uType = 0x52000;
    switch (type) {
    case 0: uType = 0x52040; break;
    case 1: uType = 0x52030; break;
    case 2: uType = 0x52010; break;
    }
    EStrC str;
    StrSprintf((BasicString8*)&str, "%s [%d]", msg, line);
    MessageBoxA(0, str.mpBegin, "Alert", uType);
}
}  // namespace SP
