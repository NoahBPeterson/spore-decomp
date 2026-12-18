// Functions near 0x0045daa0 whose own source file is not known yet.
#include "cSPMatrix4.h"
#include <string.h>

// @ 0x0045daa0
void __cdecl ExtCopy_0045eac0(int a, int b, int c);   // 0x0045eac0

int __cdecl FUN_0045daa0(int a, int b, int c)
{
    ExtCopy_0045eac0(a, b, c);
    return a;
}

// Callers know 0x0045daa0 as the matrix-multiply helper (Matrix4Mul /
// Matrix4MulExport).  Provide that spelling so its references link, while the
// byte-exact reconstruction above keeps its original name and fingerprint.
cSPMatrix4::cSPMatrix4(cSPMatrix4 const& o)
{
    memcpy(this, &o, sizeof(cSPMatrix4));
}

cSPMatrix4 __cdecl Matrix4MulExport(const cSPMatrix4& a, const cSPMatrix4& b)
{
    cSPMatrix4 r;
    ExtCopy_0045eac0((int)&r, (int)&a, (int)&b);
    return r;
}
