// The cell game's destructor body (SP::cCellGame, retail offsets): releases its members in reverse order.
#include "game/types.h"
#include "SP/SPUILayoutHelpers.h"

void operator delete[](void* p) throw();          // 0x00f47380
void NoOp();                                      // 0x00c2e4e0

namespace eastl { struct rbtree_node_base; }
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl {
template <class T> class vector_s005f_2780 {
public:
    void DoDestroyValues(T* first, T* last);      // 0x005f3680
};
}

struct cReleasable_s00e63f90 {
    virtual int AddRef();
    virtual int Release();
};
typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> ModelRef_s00e63f90;

struct cMapTail_s00e63f90 {                       // an eastl map: its root is at +0x0c
    char mPad[0x0c];
    eastl::rbtree_node_base* mpRoot;
    void Nuke() { ((WorldMapStorage*)this)->DoNukeSubtree(mpRoot); }
};

struct cCellGameMembers_s00e63f90 {
    void Destroy();
};

// @ 0x00e63f90
void cCellGameMembers_s00e63f90::Destroy()
{
    char* self = (char*)this;
    typedef eastl::vector_s005f_2780<ModelRef_s00e63f90> ModelVector;
    ((ModelVector*)(self + 0x519c))->DoDestroyValues(*(ModelRef_s00e63f90**)(self + 0x519c), *(ModelRef_s00e63f90**)(self + 0x51a0));
    void* models = *(void**)(self + 0x519c);
    if (models && ((int*)models)[-1])
        operator delete[](models);
    if (cReleasable_s00e63f90* saveGame = *(cReleasable_s00e63f90**)(self + 0x5190))
        saveGame->Release();
    ((cMapTail_s00e63f90*)(self + 0x5170))->Nuke();
    if (cReleasable_s00e63f90* collectibles = *(cReleasable_s00e63f90**)(self + 0x5164))
        collectibles->Release();
    void* activeBlocks = *(void**)(self + 0x4128);
    if (activeBlocks && activeBlocks != *(void**)(self + 0x4138))
        operator delete[](activeBlocks);
    void* contactRecords = *(void**)(self + 0xe0);
    if (contactRecords && contactRecords != *(void**)(self + 0xf0))
        operator delete[](contactRecords);
    ((void (__fastcall*)(void*))&NoOp)(self + 0xc4);
    ((void (__fastcall*)(void*))&NoOp)(self + 0xa8);
    ((void (__fastcall*)(void*))&NoOp)(self + 0x8c);
    ((cMapTail_s00e63f90*)(self + 0x70))->Nuke();
    ((void (__fastcall*)(void*))&NoOp)(self + 0x54);
    ((void (__fastcall*)(void*))&NoOp)(self + 0x38);
    ((void (__fastcall*)(void*))&NoOp)(self + 0x1c);
    if (cReleasable_s00e63f90* advectMap = *(cReleasable_s00e63f90**)self)
        advectMap->Release();
}
