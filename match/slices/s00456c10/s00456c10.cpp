// EASTL's uninitialized copy, fill and relocate loops for the editor's element types, built without optimization:
// one copy of the template per element type (eastl/uninitialized_ranges.h). The element types are written from their copy constructors.
//
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE
#define RW_MATH_CONSTRUCTORS
#define RW_MATH_MATRIX_COPY
#define SP_BLOCK_IMPLICIT_COPY
#include "game/types.h"
inline void* operator new(size_t, void* p) { return p; }
#include "eastl/uninitialized_ranges.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "cSPColorRGB.h"
#include "SP/cSerializedEditorBlock.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// --- 0x20 bytes: a bounding box with a flag --------------------------------------------------------------------------
struct BlockBounds {
    cSPVector3 mMin, mMax;
    void* mpHolder;
    bool mbValid;
    ~BlockBounds();                                     // 0x004ae250
};

// @ 0x00456c10
template BlockBounds* eastl::uninitialized_copy_range(BlockBounds*, BlockBounds*, BlockBounds*);
// @ 0x00456cb0
template BlockBounds* eastl::uninitialized_relocate(BlockBounds*, BlockBounds*, BlockBounds*);
// @ 0x00457170
template void eastl::uninitialized_fill_n_impl(pointer_iterator<BlockBounds>, unsigned int, const BlockBounds&, false_type);

// --- 0x8c bytes: an interaction record -------------------------------------------------------------------------------
struct InteractionRecord {
    unsigned short m00, m02, m04, m06, m08;
    unsigned char m0a, m0b;
    unsigned short m0c, m0e;
    unsigned char m10, m11;
    unsigned short m12;
    cSPVector3 m14, m20;
    float m2c;
    cSPMatrix3 m30;
    cSPVector3 m54, m60;
    float m6c, m70, m74, m78, m7c;
    unsigned int m80, m84, m88;
};

// @ 0x00475b30
template InteractionRecord* eastl::uninitialized_copy_range(InteractionRecord*, InteractionRecord*, InteractionRecord*);
// @ 0x004c1ce0
template InteractionRecord* eastl::uninitialized_relocate(InteractionRecord*, InteractionRecord*, InteractionRecord*);
// @ 0x004c2320
template void eastl::uninitialized_fill_n_impl(pointer_iterator<InteractionRecord>, unsigned int, const InteractionRecord&, false_type);

// --- 0x38 bytes: a placed object -------------------------------------------------------------------------------------
struct PlacedRecord {
    unsigned int m00, m04;
    Vector3 mPosition;
    cSPMatrix3 mOrientation;
};

// @ 0x004c1d80
template PlacedRecord* eastl::uninitialized_relocate(PlacedRecord*, PlacedRecord*, PlacedRecord*);
// @ 0x004c2400
template void eastl::uninitialized_fill_n_impl(pointer_iterator<PlacedRecord>, unsigned int, const PlacedRecord&, false_type);

// --- 0x20 bytes: four words and a resource key with the object it resolved to -----------------------------------------
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct ResolvedKey {
    unsigned int m00, m04;
    unsigned short m08, m0a;
    EA::AutoRefCount<RefObject> mpObject;
};
struct KeyedRecord {
    unsigned int m00, m04, m08, m0c;
    ResolvedKey mKey;
};

// @ 0x0047cd20
template void eastl::uninitialized_fill_n_impl(pointer_iterator<KeyedRecord>, unsigned int, const KeyedRecord&, false_type);

// --- SP::OrientedPoint, 0x34 bytes -----------------------------------------------------------------------------------
struct OrientedPoint {
    rw::math::fpu::Matrix33Template<float, 0> mOrientation;
    cSPVector3 mPosition;
    float mScale;
};

// @ 0x004ab640
template OrientedPoint* eastl::uninitialized_copy_ptr(OrientedPoint*, OrientedPoint*, OrientedPoint*);

// --- SP::cSerializedEditorBlock, 0x1d8 bytes -------------------------------------------------------------------------
// @ 0x004b1760
template SP::cSerializedEditorBlock* eastl::uninitialized_copy_range(SP::cSerializedEditorBlock*, SP::cSerializedEditorBlock*, SP::cSerializedEditorBlock*);
// @ 0x004b23a0
template void eastl::uninitialized_fill_n_impl(pointer_iterator<SP::cSerializedEditorBlock>, unsigned int, const SP::cSerializedEditorBlock&, false_type);
