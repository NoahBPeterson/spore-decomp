// src/game/Havok/hkJacobianStiffSpringChainSchema.cpp -- split out of _at_010b0000.cpp. File name from evidence: Havok names each source file after its class (hkJacobianStiffSpringChainSchema).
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
struct hkJacobianStiffSpringChainSchema {
    hkUint32 m_pad0;                // +0x00
    int m_numElements;              // +0x04
    hkUint8 m_elements_0x08[0x13 - 0x08];
    hkJacobianElement* getEnd(hkJacobianElement* start);   // 0x010b1d10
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

// @ 0x010b1d10
hkJacobianElement* hkJacobianStiffSpringChainSchema::getEnd(hkJacobianElement* start)
{
    return (hkJacobianElement*)(((int)start + m_numElements * 0x40 + 0x13) & ~0xf);
}
