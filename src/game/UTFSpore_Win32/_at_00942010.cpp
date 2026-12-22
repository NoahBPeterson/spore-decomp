// Functions near 0x00942010 whose own source file is not known yet.
#include <intrin.h>
#include <new>
#include <string.h>
extern "C" int __cdecl GetTime64(...) throw(...);

#pragma intrinsic(strlen)

// The caller spells this function as an HTTPClientImpl member; give the
// definition the same decorated name (thiscall member: this in ECX, ignored,
// two stack args) so the reference resolves without changing the emitted body.
struct RetailJob;
struct HTTPClientImpl {
    bool CheckTimeout(RetailJob* job, int* timeout);  // 0x00942010
};
