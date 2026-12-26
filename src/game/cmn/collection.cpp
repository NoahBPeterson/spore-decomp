// src/game/cmn/collection.cpp -- migrated from slice(s) s01133a80 by tools/migrate/rewrite.py
// Object file: cmn/collection.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/System.h"
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s01133a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
__declspec(noinline) bool rw::audio::core::Collection::AddCapacity(int count)
{
	bool failed = true;
	const int capacity = mCapacity + count;
	NodeBlockHeader* const block = (NodeBlockHeader*)((rw::audio::core::System*)rw::audio::core::gSystem)->Alloc(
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


// ---- items of slice s011388f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)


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
        ((rw::audio::core::System*)rw::audio::core::gSystem)->Free(b, 0);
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
		r = ((rw::audio::core::Collection*)this)->AddCapacity(c->mSize + 1);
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

namespace rw { namespace audio { namespace core {
inline ListNode* ListNode::GetNext() const { return pnext; }
inline ListNode* ListQueue::GetHead() const { return phead; }
inline ListNode* ListQueue::Pop()
{
	ListNode* node = phead;
	if (phead != 0) {
		phead = phead->pnext;
		if (phead == 0)
			ptail = 0;
		entries--;
	}
	return node;
}
inline bool ListDStack::IsEmpty() { return phead == 0; }
inline ListDNode* ListDStack::Pop()
{
	ListDNode* node = phead;
	if (node != 0) {
		phead = node->pnext;
		if (phead != 0)
			phead->pprev = 0;
	}
	return node;
}
inline void ListDStack::Remove(ListDNode* node)
{
	if (node == phead)
		phead = phead->pnext;
	if (node->pprev != 0)
		node->pprev->pnext = node->pnext;
	if (node->pnext != 0)
		node->pnext->pprev = node->pprev;
}
inline void Collection::RemoveNode(ItemNode* node)
{
	mUsed.Remove(&node->node);
	mFree.Push(&node->node);
	mSize--;
}
inline void Collection::RemoveItem(ItemHandle* handle)
{
	ItemNode* node = handle->pNode;
	handle->pNode = 0;
	node->pHandle = 0;
	RemoveNode(node);
}
inline bool Collection::AddItem(ItemHandle* handle)
{
	bool failed = false;
	if (mFree.IsEmpty()) {
		failed = AddCapacity(mSize + 1);
	}
	if (!failed) {
		ItemNode* node = (ItemNode*)mFree.Pop();
		node->pHandle = handle;
		handle->pNode = node;
		mUsed.Push(&node->node);
		mSize++;
	}
	return failed;
}
} } }

// @ 0x01133c90
bool rw::audio::core::Collection::Defragment()
{
	bool defragmented = false;
	if (mNodeBlocks.GetHead() != 0)
	{
		NodeBlockHeader* block = (NodeBlockHeader*)mNodeBlocks.GetHead();
		if (block->node.GetNext() != 0 && block->size <= mCapacity - mSize)
		{
			ItemNode* nodes = block->GetNodeArray();
			for (int i = 0; i < block->size; i++)
			{
				if (nodes[i].pHandle == 0)
				{
					mFree.Remove(&nodes[i].node);
				}
			}
			for (int i = 0; i < block->size; i++)
			{
				ItemHandle* pHandle = nodes[i].pHandle;
				if (pHandle != 0)
				{
					RemoveItem(pHandle);
					mFree.Remove(&nodes[i].node);
					AddItem(pHandle);
				}
			}
			mNodeBlocks.Pop();
			mCapacity -= block->size;
			gSystem->Free(block, 0);
			defragmented = true;
		}
	}
	return defragmented;
}
