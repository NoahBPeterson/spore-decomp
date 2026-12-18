// Functions near 0x005f9230 whose own source file is not known yet.
#include "eastl/string.h"

// @ 0x005f9230
extern "C" bool __fastcall FUN_005f9230(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1002;
    int t1003;
    bool t1007;
    int t1008;
    int t1009;
    bool t1013;
    int t1014;
    int t1015;
    bool t1019;
    int t1020;
    int t1021;
    bool t1025;
    int t1026;
    int t1027;
    bool t1031;
    int t1032;
    int t1033;
    int t1034;
    bool t1037;
    t1000 = (int)((int)(a4));
    if ((unsigned int)(t1000) <= (unsigned int)912954125) {
        if (t1000 != (int)912954125) {
            if ((unsigned int)(t1000) <= (unsigned int)610804372) {
                if (t1000 != (int)610804372) {
                    if (t1000 != (int)83264676) {
                        if (t1000 != (int)597278293) {
                            t1037 = true;
                            return (bool)(t1037);
                        }
                        t1002 = (int)((int)(self) + (int)292);
                        t1003 = (int)((int)(a8));
                        ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1003))->assign(*(eastl::basic_string<wchar_t, eastl::allocator>*)(t1002));
                        t1007 = true;
                        return (bool)(t1007);
                    }
                    t1008 = (int)((int)(self) + (int)356);
                    t1009 = (int)((int)(a8));
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1009))->assign(*(eastl::basic_string<wchar_t, eastl::allocator>*)(t1008));
                    t1013 = true;
                    return (bool)(t1013);
                }
                t1014 = (int)((int)(self) + (int)324);
                t1015 = (int)((int)(a8));
                ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1015))->assign(*(eastl::basic_string<wchar_t, eastl::allocator>*)(t1014));
                t1019 = true;
                return (bool)(t1019);
            }
            if (t1000 != (int)731352134) {
                t1037 = true;
                return (bool)(t1037);
            }
            t1020 = (int)((int)(self) + (int)276);
            t1021 = (int)((int)(a8));
            ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1021))->assign(*(eastl::basic_string<wchar_t, eastl::allocator>*)(t1020));
            t1025 = true;
            return (bool)(t1025);
        }
        t1000 = (int)((int)(self) + (int)372);
    } else if (t1000 != (int)1033349348) {
        if (t1000 != (int)1133470535) {
            if (t1000 != (int)1198168263) {
                t1037 = true;
                return (bool)(t1037);
            }
            t1026 = (int)((int)(self) + (int)340);
            t1027 = (int)((int)(a8));
            ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1027))->assign(*(eastl::basic_string<wchar_t, eastl::allocator>*)(t1026));
            t1031 = true;
            return (bool)(t1031);
        }
        t1000 = (int)((int)(self) + (int)308);
    } else {
        t1000 = (int)((int)(self) + (int)260);
    }
    t1032 = (int)((int)(a8));
    if (t1000 != t1032) {
        t1033 = (int)(*(int*)((char*)(t1000) + 4));
        t1034 = (int)(*(int*)((char*)(t1000)));
        t1000 = (int)&((eastl::basic_string<wchar_t, eastl::allocator>*)(t1032))->assign((const wchar_t*)(t1034), (const wchar_t*)(t1033));
    }
    t1037 = true;
    return (bool)(t1037);
}
