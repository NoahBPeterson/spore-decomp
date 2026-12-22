// C++ lifetime contexts for native exception-cleanup groups.
#include "types.h"

struct Base_006c2120 {
    Base_006c2120();
    ~Base_006c2120();
};
struct Mid_00a16a20 : Base_006c2120 {
    __forceinline Mid_00a16a20(void (*initialize)()) : Base_006c2120() { initialize(); }
    ~Mid_00a16a20();
};
struct Lifetime_0120ec10 : Mid_00a16a20 {
    Lifetime_0120ec10(void (*initialize)());
};
// Retail cleanup group 0x0120ec10; FuncInfo 0x014fc894.
Lifetime_0120ec10::Lifetime_0120ec10(void (*initialize)())
    : Mid_00a16a20(initialize)
{
    initialize();
}
