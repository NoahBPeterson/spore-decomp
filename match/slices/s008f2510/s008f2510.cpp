// Bound-member-function invoker: calls a stored pointer to member function on the given object.
// The target class is only forward-declared here, so the compiler uses the general (unknown inheritance)
// pointer-to-member representation: function, this adjustment, vbptr offset, vtable displacement index.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast
#include "types.h"

struct Target;

struct MemberInvoker {
    int mUnk0;
    int mUnk1;
    void (Target::*mpFunc)();
    void Invoke(Target* pObject);
};

// @ 0x008f2510
void MemberInvoker::Invoke(Target* pObject)
{
    (pObject->*mpFunc)();
}
