// src/game/SPMovie/videorenderablemanager.cpp -- migrated from slice(s) s00fce1e0, s00fcd210 by tools/migrate/rewrite.py
// Object file: SPMovie/videorenderablemanager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include <new>
#include <intrin.h>
#include "EA/Allocator/ICoreAllocator.h"
namespace EA { namespace Thread { struct Mutex {  // defined in UTFSpore_Win32/eathread_mutex.cpp
    int Lock(unsigned int const&);  // 0x009221b0
    int Unlock();  // 0x00922270
}; } }
using EA::Allocator::ICoreAllocator;

// unnamed retail callees and globals (address in the comment)
extern "C" void EA_Thread_Mutex_dtor(void*);   // 0x922130
extern "C" char g_14613b8[];                   // comparator base vtable
extern const char g_mutexName[];                        // 0x149219c

// ---- items of slice s00fcd210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EA_Thread_Mutex_dtor(void*);   // 0x922130

// retail keeps two frame lists guarded by the mutex at +0x18: slot +0x04 holds frame 0,
// slot +0x08 holds frame 1, both rw::SList instances whose vtable slots +0x3c/+0x44/+0x68
// are the list's Count/PushBack/set-item calls.
typedef unsigned int  u32;
struct RVRenderable {
    void ShutdownAll();
    void SetFrame0(int p2);
    int  GetFrame0();
    void SetFrame1(int p2);
    int  GetFrame1(int p2);
    int  GetFrame2();
};
extern const char g_mutexName[];                        // 0x149219c
// ---- items of slice s00fcd210 end

// ---- items of slice s00fce1e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_listLockToken[];
extern const void* g_videoRenderableComparatorVtbl[];
typedef unsigned int  u32;
namespace EA {
namespace Thread {
class Mutex_s00fc_e1e0 {
public:
    Mutex_s00fc_e1e0(const void* pParameters = 0, bool bDefaultParameters = true);  // 0x009222A0
    ~Mutex_s00fc_e1e0();                                                            // 0x00922130
    u32 mData[0x30 / 4];
};
}
}
namespace rw {
 class SList {
public:
    virtual void  SetAllocator(ICoreAllocator* alloc);       // +0x00
    virtual void  s04();                                     // +0x04
    virtual void  Init(u32 elementSize);                     // +0x08
    virtual void  s0c();                                     // +0x0c
    virtual void  s10();                                     // +0x10
    virtual void  s14();                                     // +0x14
    virtual void  s18();                                     // +0x18
    virtual void  s1c();                                     // +0x1c
    virtual void  s20();                                     // +0x20
    virtual void  s24();                                     // +0x24
    virtual void* GetHead();                                 // +0x28
    virtual void  s2c();                                     // +0x2c
    virtual void* At(u32 i);                                 // +0x30
    virtual void  s34();                                     // +0x34
    virtual void  s38();                                     // +0x38
    virtual u32   Count();                                   // +0x3c
    virtual void  s40();                                     // +0x40
    virtual void  PushBack(void* node, int a);               // +0x44
    virtual void  s48();                                     // +0x48
    virtual void  s4c();                                     // +0x4c
    virtual void  s50();                                     // +0x50
    virtual void  s54();                                     // +0x54
    virtual void  s58();                                     // +0x58
    virtual void  s5c();                                     // +0x5c
    virtual void  s60();                                     // +0x60
    virtual void  s64();                                     // +0x64
    virtual void  s68(void* node, void* value, int a);       // +0x68
    virtual void  s6c();                                     // +0x6c
    virtual void  s70();                                     // +0x70
    virtual void  Remove(void* node, int a);                 // +0x74
    virtual void  s78();                                     // +0x78
    virtual void  s7c();                                     // +0x7c
    virtual void  s80();                                     // +0x80
    virtual void  s84();                                     // +0x84
    virtual void  Clear(int a);                              // +0x88
    SList();                                                 // 0x00FCCE10
}; 
}
struct VideoRenderable {
    virtual u32* GetFrame();                                 // +0x00
};
struct Comparator {
    void* vftable;                                           // +0x00
    Comparator() { vftable = (void*)g_videoRenderableComparatorVtbl; }
};
struct VideoRenderableManager {
    ICoreAllocator* mAllocator;        // +0x00
    rw::SList*      mEmptyList;        // +0x04
    rw::SList*      mFilledList;       // +0x08
    rw::SList*      mSentToDecoderList;  // +0x0c
    rw::SList*      mSentToRendererList; // +0x10
    u32             mPad14;            // +0x14
    EA::Thread::Mutex_s00fc_e1e0 mListMutex;      // +0x18
    Comparator      mComparator;       // +0x48

    VideoRenderableManager(ICoreAllocator* alloc);           // 0x00FCE560
    void  AddToRendererList(void* renderable);               // 0x00FCE1E0
    u32   GetRendererListSize();                             // 0x00FCE220
    void  AddToDecoderList(void* renderable);                // 0x00FCE250
    u32   GetDecoderListSize();                              // 0x00FCE290
    u32   PopFromEmptyList();                                // 0x00FCE2C0
    u32   PeekFilledList();                                  // 0x00FCE320
    u32   PopFromFilledList();                               // 0x00FCE380
    u32   PopFromRendererList();                             // 0x00FCE3E0
    u32   GetFromDecoderList(u32 index);                     // 0x00FCE440
    u32   RemoveFromDecoderList(u32 index);                  // 0x00FCE4C0
};
// ---- items of slice s00fce1e0 end

// @ 0x00fcdfe0
extern "C" int __stdcall FUN_00fcdfe0(int* a, int* b)
{
    int aRecord = *static_cast<volatile int*>(a);
    int bRecord = *static_cast<volatile int*>(b);
    int vb = *(int*)(bRecord + 0x34);
    int va = *(int*)(aRecord + 0x34);
    if (va == vb)
        return 0;
    return (va > vb) ? 1 : -1;
}

// @ 0x00fce010
// Releases the four frame lists and tears down the comparator and the list mutex.
void RVRenderable::ShutdownAll()
{
    VideoRenderableManager* self = (VideoRenderableManager*)this;
    self->mSentToDecoderList->Clear(0);
    self->mAllocator->Free(self->mSentToDecoderList, 0);
    self->mSentToRendererList->Clear(0);
    self->mAllocator->Free(self->mSentToRendererList, 0);
    self->mFilledList->Clear(0);
    self->mAllocator->Free(self->mFilledList, 0);
    self->mEmptyList->Clear(0);
    self->mAllocator->Free(self->mEmptyList, 0);
    self->mComparator.vftable = g_14613b8;
    self->mListMutex.~Mutex_s00fc_e1e0();
}

// @ 0x00fce0a0
void RVRenderable::SetFrame0(int p2)
{
    EA::Thread::Mutex* mtx = (EA::Thread::Mutex*)((char*)this + 0x18);
    ((EA::Thread::Mutex*)mtx)->Lock(*(const unsigned int*)g_mutexName);
    int local = p2;
    ((rw::SList*)*(void**)((char*)this + 0x04))->PushBack(&local, 0);
    ((EA::Thread::Mutex*)mtx)->Unlock();
}

// @ 0x00fce0e0
int RVRenderable::GetFrame0()
{
    EA::Thread::Mutex* mtx = (EA::Thread::Mutex*)((char*)this + 0x18);
    ((EA::Thread::Mutex*)mtx)->Lock(*(const unsigned int*)g_mutexName);
    int r = (int)((rw::SList*)*(void**)((char*)this + 0x04))->Count();
    ((EA::Thread::Mutex*)mtx)->Unlock();
    return r;
}

// @ 0x00fce110
void RVRenderable::SetFrame1(int p2)
{
    EA::Thread::Mutex* mtx = (EA::Thread::Mutex*)((char*)this + 0x18);
    ((EA::Thread::Mutex*)mtx)->Lock(*(const unsigned int*)g_mutexName);
    int local = p2;
    ((rw::SList*)*(void**)((char*)this + 0x08))->s68(&local, (char*)this + 0x48, 0);
    ((EA::Thread::Mutex*)mtx)->Unlock();
}

// @ 0x00fce150
int RVRenderable::GetFrame1(int p2)
{
    VideoRenderableManager* self = (VideoRenderableManager*)this;
    ((EA::Thread::Mutex*)&self->mListMutex)->Lock(g_listLockToken);
    if (self->mFilledList->Count() > (u32)p2) {
        int r = ((VideoRenderable*)self->mFilledList->At(p2))->GetFrame()[0];
        ((EA::Thread::Mutex*)&self->mListMutex)->Unlock();
        return r;
    }
    ((EA::Thread::Mutex*)&self->mListMutex)->Unlock();
    return 0;
}

// @ 0x00fce1b0
int RVRenderable::GetFrame2()
{
    EA::Thread::Mutex* mtx = (EA::Thread::Mutex*)((char*)this + 0x18);
    ((EA::Thread::Mutex*)mtx)->Lock(*(const unsigned int*)g_mutexName);
    int r = (int)((rw::SList*)*(void**)((char*)this + 0x08))->Count();
    ((EA::Thread::Mutex*)mtx)->Unlock();
    return r;
}

// @ 0x00fce1e0
void VideoRenderableManager::AddToRendererList(void* renderable)
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    int local = (int)renderable;
    mSentToRendererList->PushBack(&local, 0);
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
}

// @ 0x00fce220
u32 VideoRenderableManager::GetRendererListSize()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    u32 n = mSentToRendererList->Count();
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return n;
}

// @ 0x00fce250
void VideoRenderableManager::AddToDecoderList(void* renderable)
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    int local = (int)renderable;
    mSentToDecoderList->PushBack(&local, 0);
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
}

// @ 0x00fce290
u32 VideoRenderableManager::GetDecoderListSize()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    u32 n = mSentToDecoderList->Count();
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return n;
}

// @ 0x00fce2c0
u32 VideoRenderableManager::PopFromEmptyList()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    rw::SList* list = mEmptyList;
    VideoRenderable* item;
    if (list->Count() != 0)
        item = (VideoRenderable*)list->GetHead();
    else
        item = 0;
    u32 frame = 0;
    if (item != 0) {
        frame = item->GetFrame()[0];
        mEmptyList->Remove(item, 0);
    }
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return frame;
}

// @ 0x00fce320
u32 VideoRenderableManager::PeekFilledList()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    rw::SList* list = mFilledList;
    VideoRenderable* item = 0;
    if (list->Count() != 0)
        item = (VideoRenderable*)list->GetHead();
    if (item != 0) {
        u32 frame = item->GetFrame()[0];
        ((EA::Thread::Mutex*)&mListMutex)->Unlock();
        return frame;
    }
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return 0;
}

// @ 0x00fce380
u32 VideoRenderableManager::PopFromFilledList()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    rw::SList* list = mFilledList;
    VideoRenderable* item;
    if (list->Count() != 0)
        item = (VideoRenderable*)list->GetHead();
    else
        item = 0;
    u32 frame = 0;
    if (item != 0) {
        frame = item->GetFrame()[0];
        mFilledList->Remove(item, 0);
    }
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return frame;
}

// @ 0x00fce3e0
u32 VideoRenderableManager::PopFromRendererList()
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    rw::SList* list = mSentToRendererList;
    VideoRenderable* item;
    if (list->Count() != 0)
        item = (VideoRenderable*)list->GetHead();
    else
        item = 0;
    u32 frame = 0;
    if (item != 0) {
        frame = item->GetFrame()[0];
        mSentToRendererList->Remove(item, 0);
    }
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return frame;
}

// @ 0x00fce440
u32 VideoRenderableManager::GetFromDecoderList(u32 index)
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    VideoRenderable* item;
    u32 frame;
    if (index == 0) {
        rw::SList* list = mSentToDecoderList;
        if (list->Count() == 0)
            goto fail;
        item = (VideoRenderable*)list->GetHead();
        if (item != 0) {
            frame = item->GetFrame()[0];
            goto done;
        }
        goto fail;
    } else {
        if (mSentToDecoderList->Count() < index)
            goto fail;
        item = (VideoRenderable*)mSentToDecoderList->At(index);
        if (item != 0) {
            frame = item->GetFrame()[0];
            goto done;
        }
    }
fail:
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return 0;
done:
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return frame;
}

// @ 0x00fce4c0
u32 VideoRenderableManager::RemoveFromDecoderList(u32 index)
{
    ((EA::Thread::Mutex*)&mListMutex)->Lock(g_listLockToken);
    VideoRenderable* item;
    u32 frame = 0;
    if (index == 0) {
        rw::SList* list = mSentToDecoderList;
        if (list->Count() != 0) {
            item = (VideoRenderable*)list->GetHead();
            if (item != 0) {
                frame = item->GetFrame()[0];
                mSentToDecoderList->Remove(item, 0);
            }
        }
        ((EA::Thread::Mutex*)&mListMutex)->Unlock();
        return frame;
    }
    item = 0;
    if (mSentToDecoderList->Count() >= index)
        item = (VideoRenderable*)mSentToDecoderList->At(index);
    if (item != 0) {
        frame = item->GetFrame()[0];
        mSentToDecoderList->Remove(item, 0);
        ((EA::Thread::Mutex*)&mListMutex)->Unlock();
        return frame;
    }
    ((EA::Thread::Mutex*)&mListMutex)->Unlock();
    return 0;
}

// @ 0x00fce560
VideoRenderableManager::VideoRenderableManager(ICoreAllocator* alloc)
{
    mAllocator = alloc;
    mEmptyList = (rw::SList*)mAllocator->Alloc(0x1c, "Empty List", 0, 4, 0);
    mEmptyList = new (mEmptyList) rw::SList;
    mEmptyList->Init(4);
    mEmptyList->SetAllocator(mAllocator);
    mFilledList = (rw::SList*)mAllocator->Alloc(0x1c, "Filled List", 0, 4, 0);
    mFilledList = new (mFilledList) rw::SList;
    mFilledList->Init(4);
    mFilledList->SetAllocator(mAllocator);
    mSentToRendererList =
        (rw::SList*)mAllocator->Alloc(0x1c, "Sent To Renderer List", 0, 4, 0);
    mSentToRendererList = new (mSentToRendererList) rw::SList;
    mSentToRendererList->Init(4);
    mSentToRendererList->SetAllocator(mAllocator);
    mSentToDecoderList =
        (rw::SList*)mAllocator->Alloc(0x1c, "Sent To Decoder List", 0, 4, 0);
    mSentToDecoderList = new (mSentToDecoderList) rw::SList;
    mSentToDecoderList->Init(4);
    mSentToDecoderList->SetAllocator(mAllocator);
}
