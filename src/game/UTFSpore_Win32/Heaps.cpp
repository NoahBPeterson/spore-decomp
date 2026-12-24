// src/game/UTFSpore_Win32/Heaps.cpp -- migrated from slice(s) s009568c0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Heaps.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/UTFWin/DisplayListEntry.h"
#include "EA/Thread/Mutex.h"

// unnamed retail callees and globals (address in the comment)
extern void*  g_pFreeRLChunk;        // 0x166b0f8
extern char   g_mutexHeaps[0x18];    // 0x166b100
extern "C" const char g_scopeHeaps[];    // 0x1440548
#include <intrin.h>
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
typedef EA::ResourceMan::DatabasePackedFile_v2::Mutex Mutex;
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s009568c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);        // 0xf473a0 (EA allocator, name/flags form)
extern void*  g_pFreeRLChunk;        // 0x166b0f8
extern char   g_mutexHeaps[0x18];    // 0x166b100
extern "C" const char g_scopeHeaps[];    // 0x1440548
struct RLChunk { RLChunk* p0; void* p4; };
struct DLNode { DLNode* mpNext; DLNode* mpPrev; };
struct DisplayList : DLNode {
    char pad[0x10];
    int  f18;
    int  f1c;
    char rest[0xe0];
    DisplayList() { mpNext = mpPrev = 0; }
};
extern DLNode g_freeDL;                  // 0x154ed20 (next), 0x154ed24 (prev)
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
// ---- items of slice s009568c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern DLNode g_freeDL;                  // 0x154ed20 (next), 0x154ed24 (prev)

// @ 0x00956e30
void __cdecl FreeRenderableListChunks(RLChunk* p, RLChunk* q)
{
    if (p == 0) return;
    if (q == 0) {
        q = p;
        while (q->p0)
            q = q->p0;
    }
    Mutex* m = (Mutex*)g_mutexHeaps;
    ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(g_scopeHeaps)));
    q->p0 = (RLChunk*)g_pFreeRLChunk;
    g_pFreeRLChunk = p;
    ((EA::Thread::Mutex*)m)->Unlock();
}

// @ 0x00956e90
void __cdecl FreeDisplayListEntry(int* e)
{
    Mutex* m = (Mutex*)g_mutexHeaps;
    ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(g_scopeHeaps)));
    e[0] = (int)g_freeDL.mpNext;
    e[1] = (int)&g_freeDL;
    g_freeDL.mpNext = (DLNode*)e;
    *(int**)(e[0] + 4) = e;
    ((EA::Thread::Mutex*)m)->Unlock();
}

// @ 0x00956ed0
RLChunk* __cdecl AllocRenderableListChunk()
{
    Mutex* m = (Mutex*)g_mutexHeaps;
    ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(g_scopeHeaps)));
    RLChunk* p = (RLChunk*)g_pFreeRLChunk;
    if (p != 0)
        g_pFreeRLChunk = p->p0;
    ((EA::Thread::Mutex*)m)->Unlock();
    if (p == 0)
        p = (RLChunk*)operator new[](0x30, "UTFWin/RenderableListChunk", 0, 0, 0, 0);
    p->p4 = 0;
    p->p0 = 0;
    return p;
}

namespace EA { namespace UTFWin { namespace HeapsInternal {
// a static object whose destructor frees the pooled display-list entries and renderable-list chunks at exit
struct UTFWinHeapCleanup {
    ~UTFWinHeapCleanup();
};
} } }

// @ 0x00956f30
EA::UTFWin::HeapsInternal::UTFWinHeapCleanup::~UTFWinHeapCleanup()
{    struct Iter {
        DLNode* mpNode;
        __forceinline Iter(DLNode* p) : mpNode(p) {}
    };
    DLNode* pAnchor = &g_freeDL;
    while (g_freeDL.mpPrev != pAnchor) {
        Iter it(g_freeDL.mpNext);
        DLNode* p = g_freeDL.mpNext;
        p->mpNext->mpPrev = pAnchor;
        g_freeDL.mpNext = g_freeDL.mpNext->mpNext;
        if (p != pAnchor) {
            p->mpPrev = 0;
            p->mpNext = 0;
        }
        operator delete[](it.mpNode);
    }
    RLChunk* pChunk = (RLChunk*)g_pFreeRLChunk;
    while (pChunk) {
        RLChunk* pNext = pChunk->p0;
        operator delete[](pChunk);
        pChunk = pNext;
    }
    g_pFreeRLChunk = 0;}

// The free list is an intrusive list; its iterator has a user copy constructor (as eastl::intrusive_list_iterator
// does), and passing it by value is what makes cl save esi/edi at entry instead of inside the splice.
struct DLIterator {
    DLNode* mpNode;
    DLIterator(DLNode* p) : mpNode(p) {}
    DLIterator(const DLIterator& x) : mpNode(x.mpNode) {}
};
// intrusive_list::splice(pos, x): moves every node of x in front of pos and leaves x empty
static inline void DLSplice(DLIterator pos, DLNode& x)
{
    DLNode* pFirst = x.mpNext;
    if (pFirst != &x) {
        DLNode* pNewNext = pos.mpNode;
        DLNode* pNewPrev = pNewNext->mpPrev;
        DLNode* pLast = x.mpPrev;
        pNewPrev->mpNext = pFirst;
        pFirst->mpPrev = pNewPrev;
        pLast->mpNext = pNewNext;
        pNewNext->mpPrev = pLast;
        x.mpNext = &x;
        x.mpPrev = &x;
    }
}

// @ 0x00956fa0
void __cdecl FreeDisplayListEntries(DLNode* pList)
{
    Mutex* m = (Mutex*)g_mutexHeaps;
    ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(g_scopeHeaps)));
    DLSplice(DLIterator(g_freeDL.mpNext), *pList);
    ((EA::Thread::Mutex*)m)->Unlock();
}

// intrusive_list::pop_front(): unlinks the first node and clears its links
static inline void DLPopFront()
{
    DLIterator it(g_freeDL.mpNext);
    g_freeDL.mpNext->mpNext->mpPrev = &g_freeDL;
    g_freeDL.mpNext = g_freeDL.mpNext->mpNext;
    if (it.mpNode != &g_freeDL)
        it.mpNode->mpNext = it.mpNode->mpPrev = 0;
}

// @ 0x00956ff0
DisplayList* __cdecl AllocDisplayListEntry()
{
    Mutex* m = (Mutex*)g_mutexHeaps;
    DisplayList* p = 0;
    ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(g_scopeHeaps)));
    if (g_freeDL.mpPrev != &g_freeDL) {
        p = static_cast<DisplayList*>(g_freeDL.mpNext);
        DLPopFront();
    }
    ((EA::Thread::Mutex*)m)->Unlock();
    if (p == 0)
        p = new("UTFWin/DisplayList", 0, 0, 0, 0) DisplayList;
    p->f1c = 0;
    p->f18 = 0;
    return p;
}

// globals this file uses, with the values the game starts with
void* g_pFreeRLChunk = 0;  // 0x0166b0f8
char g_mutexHeaps[24];  // 0x0166b100

// Globals this file owns
DLNode g_freeDL = { &g_freeDL, &g_freeDL };  // 0x0154ed20: anchor of the free display list, empty
