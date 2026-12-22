// Slice s01022fd0: SP::nSpaceCheats cheat-console commands and the eastl pointer-container
// helpers used by the cSPUILayoutManager rbtree map.
// Targets: 01022FD0 cCommandMission::VerifyMission
//          01023030 eastl::vector<vector<int>>::~vector
//          01023180 FUN_01023180  rbtree-map range node destroy (returns advanced out)
//          010231E0 FUN_010231E0  rbtree-map range node destroy
//          01023270 FUN_01023270  partition (comparator-based)
//          010232F0 FUN_010232F0  insert/erase wrapper
//          010234A0 cCommandToolCheat::Execute (the "tool" cheat console command)
//          01023BE0 FUN_01023BE0
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "s01022fd0.h"

using namespace EA::ArgScript;

namespace SP {
namespace nSpaceCheats {

struct LayoutNode;
// The intrusive rbtree node stored at LayoutNode::mpNode.
struct RbNode {
    void* mpKey;                                                // 0x000
    RbNode* mpNext;                                             // 0x004
};

struct LayoutNode {
    uint32_t pad00[3];                                          // 0x000..0x00c
    void*    mpNode;                                            // 0x00c
    uint32_t pad10[3];                                          // 0x010..0x01c
    void DoNukeSubtree(void* key);                              // 0x009A9600
};

// The 0x14-byte element of eastl::vector<eastl::vector<int>>: a vector<int> with an inline
// eastl sp allocator header (int at -4 marks "not the shared empty buffer").
struct IntVectorElem {
    int* mpBegin;                                               // 0x000 (points past a 4-byte header)
    int* mpEnd;                                                 // 0x004
    int* mpCapacity;                                            // 0x008
    void* mpAllocator;                                          // 0x00c
    uint32_t pad10;                                             // 0x010
};

void FUN_00b2af00(void* a, void* b);                            // 0x00B2AF00 (swap helper)
void FUN_01010c20(int** a, int** b, int (*cmp)(void*, void*));  // 0x01010C20
void FUN_0100fee0(int** a, int b, int c, int d);                // 0x0100FEE0
void FUN_01023070(int** a, int** b, int (*cmp)(void*, void*));  // 0x01023070

// ===========================================================================
// 0x01022fd0  VerifyMission: linear-scan of the game-noun list for a pointer
// ===========================================================================
// The noun list links each noun through an intrusive link held by its second base (+0x0c).
struct NounListLink {
    NounListLink* mpNext;                                       // 0x000
};
struct NounListHead {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual void* Verify(void* magic);                          // vtable +0x0c
    uint32_t pad04[2];                                          // 0x004..0x00c
};
struct ListedNoun : NounListHead, NounListLink {};

// @ 0x01022fd0
void* cCommandMission::VerifyMission(uint32_t id)
{
    NounListLink* anchor = (NounListLink*)NounManager()->GetAllNouns();
    ListedNoun* cur = static_cast<ListedNoun*>(anchor->mpNext);
    for (ListedNoun* end = static_cast<ListedNoun*>(anchor); cur != end;
         cur = static_cast<ListedNoun*>(cur->mpNext)) {
        if (cur == (ListedNoun*)id && id != 0)
            return ((ListedNoun*)id)->Verify((void*)0x2aa5ada);
    }
    return 0;
}

// ===========================================================================
// 0x01023030  eastl::vector<eastl::vector<int>>::~vector  (destroy [begin,end))
// ===========================================================================
// @ 0x01023030
void __stdcall vector_dtor_IntVector(IntVectorElem* begin, IntVectorElem* end)
{
    for (; begin < end; ++begin) {
        int* p = begin->mpBegin;
        if (p != 0 && *(int*)((char*)p - 4) != 0)
            operator delete[](p);
    }
}

// ===========================================================================
// 0x01023180  destroy every map node in [begin,end), returning the advanced copy
// ===========================================================================
// @ 0x01023180
LayoutNode* FUN_01023180(LayoutNode* begin, LayoutNode* end, LayoutNode* out)
{
    for (; begin != end; ++begin, ++out) {
        RbNode* node = (RbNode*)begin->mpNode;
        while (node != 0) {
            begin->DoNukeSubtree(node->mpKey);
            RbNode* next = node->mpNext;
            operator delete[](node);
            node = next;
        }
    }
    return out;
}

// ===========================================================================
// 0x010231e0  destroy every map node in [begin,end)
// ===========================================================================
// @ 0x010231e0
void __stdcall FUN_010231e0(LayoutNode* begin, LayoutNode* end)
{
    for (; begin < end; begin += 1) {
        RbNode* node = (RbNode*)begin->mpNode;
        while (node != 0) {
            begin->DoNukeSubtree(node->mpKey);
            RbNode* next = node->mpNext;
            operator delete[](node);
            node = next;
        }
    }
}

// ===========================================================================
// 0x01023270  comparator-based partition, returns the partition boundary
// ===========================================================================
// @ 0x01023270
struct IRefObj {
    virtual void AddRef();
    virtual void Release();
};
void* FUN_01023270(void** begin, void** end, int* ctx, int (*cmp)(void*, void*))
{
    int* volatile& pivot = *(int* volatile*)&ctx;
    while (true) {
        if (cmp(*begin, pivot) != 0) {
            ++begin;
            continue;
        }
        --end;
        while (cmp(pivot, *end) != 0)
            --end;
        if (!(begin < end))
            break;
        FUN_00b2af00(begin, end);
        ++begin;
    }
    IRefObj* p = (IRefObj*)pivot;
    if (p != 0)
        p->Release();
    return begin;
}

// ===========================================================================
// 0x01023be0  cCommandAri::Execute  (the "ari" cheat console command)
//   flags: preroll | demo | monolith | ctmg | war
// ===========================================================================
// @ 0x01023be0
void cCommandAri::Execute(EA::ArgScript::cArguments* args)
{
    if (args->HasFlag("preroll")) {
        FUN_00b3d470()->FUN_01034b90(FUN_01021230());
        return;
    }
    if (args->HasFlag("demo")) {
        FUN_01021300();
        return;
    }
    if (args->HasFlag("monolith")) {
        FUN_01021300();
        return;
    }
    if (args->HasFlag("ctmg")) {
        FUN_01021300();
        return;
    }
    if (args->HasFlag("war")) {
        void* empire = FUN_01021300();
        void* game = SpaceGameGet();
        char* p = (char*)game;
        int* vec = (int*)(p + 0x30);
        int count = (vec[1] - vec[0]) / 4;
        for (int i = 0; i < count; ++i) {
            void* avatar = ((cAvatarOwner*)vec[i])->GetAvatar();
            void* other = StarManager()->GetEmpireByID(avatar);
            (void)other; (void)empire;
        }
        return;
    }
}

// ===========================================================================
// 0x010234a0  cCommandToolCheat::Execute  (the "tool" cheat console command)
// ===========================================================================
// @ 0x010234a0
void cCommandToolCheat::Execute(EA::ArgScript::cArguments* args)
{
    int numArgs = args->NumArguments();
    if (numArgs == 4) {
        Output(mpFormatParser, "%s\n", args->operator[](1));
    } else if (numArgs == 3) {
        Output(mpFormatParser, "%s\n", args->operator[](1));
    } else if (numArgs == 2) {
        Output(mpFormatParser, "%s\n", args->operator[](1));
    }
}

} // namespace nSpaceCheats
} // namespace SP

// ---------------------------------------------------------------------------
// 0x010232f0: the same code as 0x00e25df0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_010232f0 {
namespace port_00e25df0 {
struct Object { virtual int AddRef(); virtual int Release(); };
// eastl::intrusive_ptr
struct RefPtr {
    Object* mpObject;
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(const RefPtr& x) { return operator=(x.mpObject); }
    RefPtr& operator=(Object* pObject)
    {
        if (pObject != mpObject) {
            Object* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator Object*() const { return mpObject; }
};
typedef int (__cdecl *Compare)(Object* a, Object* b);
void __cdecl MakeHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare);                                       // 0x01010c20
void __cdecl AdjustHeap(RefPtr* pFirst, int nTop, int nSize, int nPosition, RefPtr value, Compare compare);  // 0x0100fee0
void __cdecl PopHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare);                                        // 0x01023070
static inline void SortHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare)
{
    for (; (pLast - pFirst) > 1; --pLast)
        PopHeap(pFirst, pLast, compare);
}

// @ 0x010232f0
void __cdecl PartialSort(RefPtr* pFirst, RefPtr* pMiddle, RefPtr* pLast, Compare compare)
{
    MakeHeap(pFirst, pMiddle, compare);
    for (RefPtr* p = pMiddle; p < pLast; ++p) {
        if (compare(*p, *pFirst)) {
            RefPtr temp(*p);
            *p = *pFirst;
            AdjustHeap(pFirst, 0, (int)(pMiddle - pFirst), 0, temp, compare);
        }
    }
    SortHeap(pFirst, pMiddle, compare);
}
}
}  // namespace port_010232f0
