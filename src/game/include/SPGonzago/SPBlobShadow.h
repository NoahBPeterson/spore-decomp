// src/game/include/SPGonzago/SPBlobShadow.h -- hand-written (not generated): the small value-type and smart-pointer helpers
// that SPGonzago/SPBlobShadow.cpp defines out of line (retail 0x0041cb40..0x0041dd30), so callers can name them.
#ifndef GAME_SPGONZAGO_SPBLOBSHADOW_H
#define GAME_SPGONZAGO_SPBLOBSHADOW_H
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "cRefObject.h"

// RenderWare Vector3 arithmetic and comparison (component-wise); cSPVector3 derives from this, so callers find them by
// argument-dependent lookup.
// The result type copies field by field through a user copy constructor (retail's code does), which Vector3Template itself
// must not have: it is a member of unions elsewhere.
namespace rw { namespace math { namespace fpu {
struct Vector3Value : Vector3Template<float, 0> {
    Vector3Value() {}
    Vector3Value(float px, float py, float pz) { x = px; y = py; z = pz; }
    Vector3Value(const Vector3Value& o) { x = o.x; y = o.y; z = o.z; }
    Vector3Value(const Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; }
};
Vector3Value operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041db10
Vector3Value operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041dc10
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);                       // 0x0041dd30
} } }

// The engine's plain reference-counted base (vtable pointer at +0, count at +4); Release is out of line.
struct BlobShadowRefCounted {
    int mVtbl;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();  // 0x00453540
};

// Out-of-line AutoRefCount constructors from a raw pointer (AddRef when non-null).
//   EA::AutoRefCount<cRefObject>::AutoRefCount(cRefObject*)                  0x0041cc20
//   EA::AutoRefCount<DefaultRefCounted>::AutoRefCount(DefaultRefCounted*)    0x0041ccc0

// A reference-counted object whose count is bumped with an interlocked increment.
struct BlobShadowThreadedObject {
    int vt;
    long rc;
    void Release();
};
struct ThreadedRef {
    BlobShadowThreadedObject* p;
    ThreadedRef* Assign(BlobShadowThreadedObject* n);   // 0x0041d8b0
};
#endif  // GAME_SPGONZAGO_SPBLOBSHADOW_H
