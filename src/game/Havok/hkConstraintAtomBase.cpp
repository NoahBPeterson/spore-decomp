// src/game/Havok/hkConstraintAtomBase.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkConstraintAtomBase).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  byte;
typedef unsigned short ushort;
typedef unsigned int   uint;
struct hkRefCountedObject {
    virtual void __deleteThis(int flag) = 0;   // vtable slot 0
    ushort m_memSizeAndFlags;                  // +4
    ushort m_referenceCount;                   // +6
};
class hkMemory {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void deallocate(void *p, uint size, int align) = 0;   // +0x14
};
extern hkMemory *g_hkMemory;                   // 0x016e4178
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
struct hkConstraintAtomBase {
    void *scalarDeletingDtor(byte flags);
};
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// @ 0x010921f0
void *hkConstraintAtomBase::scalarDeletingDtor(byte flags)
{
    char *self = (char *)this;
    *(int *)self = (int)&vtbl_014a1aa8;
    hkRefCountedObject *p = *(hkRefCountedObject **)(self + 0xc);
    if (p != 0 && p->m_memSizeAndFlags != 0) {
        if (--p->m_referenceCount == 0) {
            p->__deleteThis(1);
        }
    }
    *(int *)self = (int)&vtbl_013ef094;
    if ((flags & 1) != 0) {
        g_hkMemory->deallocate(self, *(const ushort *)(self + 4), 0x29);
    }
    return self;
}
