// Callback: register FUN_00b3e5e0 in the list at +0xc0 of the object.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

extern "C" void FUN_00b3e5e0();

namespace SP {
struct cLocomotiveObject_s00c4_32e0 {
    void InsertUnique(unsigned int fn);   // 0x00c43fe0
};
}

struct ObjWithList {
    char pad[0xc0];
    SP::cLocomotiveObject_s00c4_32e0 mList;
};

// @ 0x00d91460
void __cdecl FUN_00d91460(ObjWithList* pObj)
{
    pObj->mList.InsertUnique((unsigned int)FUN_00b3e5e0);
}
