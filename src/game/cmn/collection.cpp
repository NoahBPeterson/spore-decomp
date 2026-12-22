// src/game/cmn/collection.cpp -- migrated from slice(s) s01133a80 by tools/migrate/rewrite.py
// Object file: cmn/collection.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/System.h"
#include <xmmintrin.h>
#include <math.h>
#include <string.h>

// unnamed retail callees and globals (address in the comment)
extern void* g_sys;                        // 0x016e61a8  rw::audio::core::System

// ---- items of slice s01133a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_sys;                        // 0x016e61a8  rw::audio::core::System
struct CollNode
{
	CollNode* pnext;    // +0x0
	CollNode* pprev;    // +0x4
	int       data;     // +0x8
}; // 0xc
struct CollBlock
{
	CollBlock* pnext;   // +0x0
	int        count;   // +0x4
}; // 0x8, followed by `count` CollNodes
struct Collection
{
	CollBlock* mBlockHead;   // +0x0
	CollBlock* mBlockTail;   // +0x4
	int        mBlockCount;  // +0x8
	CollNode*  mFreeHead;    // +0xc
	CollNode*  mUsedHead;    // +0x10
	int        mSize;        // +0x14
	int        mCapacity;    // +0x18

	void      FUN_01133a80(CollNode* n);       // 0x01133a80
	bool      FUN_01133ad0(int add);           // 0x01133ad0
	bool      FUN_01133bd0(void* userdata);    // 0x01133bd0
	void      FUN_01133c30(int* slot);         // 0x01133c30
};
// ---- items of slice s01133a80 end

// the list operations the collection is made of (inlined in retail)
namespace rw { namespace audio { namespace core {
inline void ListQueue::PushTail(ListNode* node)
{
	node->pnext = 0;
	if (phead == 0)
		phead = node;
	else
		ptail->pnext = node;
	entries++;
	ptail = node;
}
inline void ListDStack::Push(ListDNode* node)
{
	node->pnext = phead;
	node->pprev = 0;
	if (phead != 0)
		phead->pprev = node;
	phead = node;
}
inline Collection::ItemNode* Collection::NodeBlockHeader::GetNodeArray() { return (ItemNode*)(this + 1); }
} } }
// @ 0x01133ad0
bool rw::audio::core::Collection::AddCapacity(int count)
{
	bool failed = true;
	const int capacity = mCapacity + count;
	NodeBlockHeader* const block = (NodeBlockHeader*)((rw::audio::core::System*)g_sys)->Alloc(
		capacity * sizeof(ItemNode) + sizeof(NodeBlockHeader), "rw::audio::core::Collection: NodeBlock", 0x10, 0);
	if (block != 0) {
		block->size = capacity;
		mNodeBlocks.PushTail(&block->node);
		ItemNode* nodes = block->GetNodeArray();
		for (int i = 0; i < capacity; i++) {
			nodes[i].pHandle = 0;
			mFree.Push(&nodes[i].node);
		}
		mCapacity += capacity;
		failed = false;
	}
	return failed;
}

// Declarations the functions below use (from _at_01130000.cpp).
namespace rw {
namespace audio {
namespace core {
class System_s0113_88f0;
}}}

namespace rw {
namespace audio {
namespace core {
class TimerHandle_s0113_88f0 { public:
    void* mItemHandle; void* mpCallback; void* mpContext; char* mpName;
    unsigned int mCpuTicks; unsigned char mStage; unsigned char mTimerVisibility; unsigned char pad16[2];
};
}}}

namespace rw {
namespace audio {
namespace core {
class System_s0113_88f0 : public System { public:
void RemoveTimer(TimerHandle_s0113_88f0* t);
};
}}}

extern rw::audio::core::System_s0113_88f0* g_pSystem;

// ---- items of slice s011388f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern rw::audio::core::System_s0113_88f0* g_pSystem;

struct System_s01133a80 { void Free(void* p, int flags); };

struct CollNode_s01133a80 { CollNode_s01133a80* pnext; CollNode_s01133a80* pprev; int data; };

struct CollBlock_s01133a80 { CollBlock_s01133a80* pnext; int count; };

struct Collection_s01133a80 {
    CollBlock_s01133a80* mBlockHead; CollBlock_s01133a80* mBlockTail;
    int mBlockCount; CollNode_s01133a80* mFreeHead; CollNode_s01133a80* mUsedHead;
    int mSize; int mCapacity;
    CollBlock_s01133a80* PopBlock() {
        CollBlock_s01133a80* b = mBlockHead;
        if (b != 0) { mBlockHead = b->pnext; if (mBlockHead == 0) mBlockTail = 0; --mBlockCount; }
        return b;
    }
    void FreeBlocks();  // 0x01133b70
};

// @ 0x01133b70
void Collection_s01133a80::FreeBlocks()
{
    CollBlock_s01133a80* b = PopBlock();
    while (b != 0) {
        ((System_s01133a80*)g_pSystem)->Free(b, 0);
        b = PopBlock();
    }
    mFreeHead = 0; mUsedHead = 0; mBlockHead = 0; mBlockTail = 0;
    mBlockCount = 0; mSize = 0; mCapacity = 0;
}

// @ 0x01133bd0
bool Collection::FUN_01133bd0(void* userdata)
{
	Collection* c = this;
	bool r = false;
	if (c->mFreeHead == 0)
	{
		r = FUN_01133ad0(c->mSize + 1);
		if (r)
			return r;
	}
	CollNode* n = c->mFreeHead;
	if (n != 0)
	{
		c->mFreeHead = n->pnext;
		if (c->mFreeHead != 0)
			c->mFreeHead->pprev = 0;
	}
	*(void**)((char*)n + 8) = userdata;
	*(void**)userdata = n;
	n->pnext = c->mUsedHead;
	n->pprev = 0;
	if (c->mUsedHead != 0)
		c->mUsedHead->pprev = n;
	c->mUsedHead = n;
	++*(volatile int*)&c->mSize;   // retail increments after the head store
	return r;
}

// @ 0x01133c90
bool __fastcall FUN_01133c90(Collection* c)
{
	CollBlock* blk = c->mBlockHead;
	bool r = false;
	if (blk != 0 && blk->pnext != 0 && blk->count <= c->mCapacity - c->mSize)
	{
		int i = 0;
		CollNode* n = (CollNode*)((char*)blk + 8);
		CollNode* start = n;
		if (blk->count > 0)
		{
			for (;;)
			{
				if (*(int*)((char*)n + 8) == 0)   // n[1].data == 0 => free?
				{
					if (n == c->mFreeHead)
						c->mFreeHead = n->pnext;
					if (n->pprev != 0)
						n->pprev->pnext = n->pnext;
					if (n->pnext != 0)
						n->pnext->pprev = n->pprev;
				}
				i++;
				n = (CollNode*)((char*)n + 0xc);
				if (i >= blk->count)
					break;
			}
		}
		int local4 = 0;
		if (blk->count > 0)
		{
			do
			{
				CollNode* p = *(CollNode**)((char*)start + 8); // start[1].pnext (userdata slot)
				if (p != 0)
				{
					CollNode* q = p->pnext;
					p->pnext = 0;
					q->data = 0;
					if (q == c->mUsedHead)
						c->mUsedHead = q->pnext;
					if (q->pprev != 0)
						q->pprev->pnext = q->pnext;
					if (q->pnext != 0)
						q->pnext->pprev = q->pprev;
					q->pnext = c->mFreeHead;
					q->pprev = 0;
					if (c->mFreeHead != 0)
						c->mFreeHead->pprev = q;
					c->mFreeHead = q;
					c->mSize--;
					if (start == c->mFreeHead)
						c->mFreeHead = start->pnext;
					if (start->pprev != 0)
						start->pprev->pnext = start->pnext;
					if (start->pnext != 0)
						start->pnext->pprev = start->pprev;
					bool grewFree = false;
					if (c->mFreeHead == 0)
					{
						if ((char)c->FUN_01133ad0(c->mSize + 1) != 0)
							grewFree = true;
					}
					if (!grewFree)
					{
						CollNode* f = c->mFreeHead;
						if (f != 0)
						{
							c->mFreeHead = f->pnext;
							if (c->mFreeHead != 0)
								c->mFreeHead->pprev = 0;
						}
						*(CollNode**)((char*)f + 8) = p;
						p->pnext = f;
						f->pnext = c->mUsedHead;
						f->pprev = 0;
						if (c->mUsedHead != 0)
							c->mUsedHead->pprev = f;
						c->mUsedHead = f;
						c->mSize++;
					}
				}
				local4++;
				start = (CollNode*)((char*)start + 0xc);
			} while (local4 < blk->count);
		}
		if (c->mBlockHead != 0)
		{
			c->mBlockHead = c->mBlockHead->pnext;
			if (c->mBlockHead == 0)
				c->mBlockTail = 0;
			c->mBlockCount--;
		}
		c->mCapacity -= blk->count;
		((rw::audio::core::System*)g_sys)->Free(blk, 0);
		r = 1;
	}
	return r;
}
