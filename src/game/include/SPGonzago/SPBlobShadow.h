// src/game/include/SPGonzago/SPBlobShadow.h -- hand-written (not generated): the small value-type and smart-pointer helpers
// that SPGonzago/SPBlobShadow.cpp defines out of line (retail 0x0041cb40..0x0041dd30), so callers can name them.
#ifndef GAME_SPGONZAGO_SPBLOBSHADOW_H
#define GAME_SPGONZAGO_SPBLOBSHADOW_H
#include "game/types.h"
#include "cSPVector3.h"
#include "SPGonzago/VectorOperators.h"   // Vector3Value and the RenderWare vector operators
#include "EA/AutoRefCount.h"
#include "cRefObject.h"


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
