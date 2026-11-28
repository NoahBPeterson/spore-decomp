// src/game/Havok/hkJacobianPoweredChainSchema.cpp -- split out of _at_010b0000.cpp. File name from evidence: Havok names each source file after its class (hkJacobianPoweredChainSchema).
// Object file: Havok/_at_010b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>

// ---- items of slice s010b0b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char hkUint8;
// ---- items of slice s010b0b50 end

// ---- items of slice s010b17a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int hkUint32;
struct hkJacobianElement {
    hkUint32 m_raw[0x40 / 4];
};
struct hkJacobianPoweredChainSchema {
    hkUint32 m_pad0;                // +0x00
    hkUint32 m_pad4;                // +0x04
    int m_numElements;              // +0x08
    hkUint8 m_elements_0x0c[0x20 - 0x0c];
    hkJacobianElement* getEnd(hkJacobianElement* start);   // 0x010b1d50
};
// ---- items of slice s010b17a0 end

// ---- items of slice s010b22a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010b22a0 end

// ---- items of slice s010b2890 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010b2890 end

// ---- items of slice s010b3b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010b3b20 end

// ---- items of slice s010b48b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkJacobianElement;
// ---- items of slice s010b48b0 end

// @ 0x010b1d50
hkJacobianElement* hkJacobianPoweredChainSchema::getEnd(hkJacobianElement* start)
{
    return (hkJacobianElement*)((char*)start + m_numElements * 0x4f0 + 0x20);
}
