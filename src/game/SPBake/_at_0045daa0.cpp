// Functions near 0x0045daa0 whose own source file is not known yet.
#include "cSPMatrix4.h"
#include <string.h>

struct RowMatrix_s0045eac0;
RowMatrix_s0045eac0 BuildMatrix(const RowMatrix_s0045eac0& m, void* arg);   // 0x0045eac0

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
    ((void (__cdecl*)(int, int, int))&BuildMatrix)((int)&r, (int)&a, (int)&b);
    return r;
}
