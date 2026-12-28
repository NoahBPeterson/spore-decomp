// Functions near 0x01133a80 whose own source file is not known yet.
#include "types.h"
#include "rw/audio/core/Collection.h"
#include <xmmintrin.h>
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw {
namespace audio {
namespace core {
 } } }


// @ 0x01133a80  

// @ 0x01133ad0  (source in src/game/cmn/collection.cpp)

// @ 0x01133b60  get first used node
rw::audio::core::ListDNode* __fastcall FUN_01133b60(rw::audio::core::Collection* c)
{
    // Retail reads the head twice; the volatile first read keeps the separate compare.
    rw::audio::core::ListDNode* head = *(rw::audio::core::ListDNode* volatile*)&c->mUsed.phead;
    if (head != 0)
        return c->mUsed.phead;
    return 0;
}



// @ 0x01133c30  (source in src/game/cmn/_at_01133c30.cpp)

// @ 0x01133c90  shrink: release fully-used blocks
bool __fastcall FUN_01133c90(rw::audio::core::Collection* c)
{
	typedef rw::audio::core::Collection::ItemNode ItemNode;
	typedef rw::audio::core::Collection::NodeBlockHeader NodeBlockHeader;
	typedef rw::audio::core::Collection::ItemHandle ItemHandle;

	NodeBlockHeader* blk = (NodeBlockHeader*)c->mNodeBlocks.phead;
	bool r = false;
	if (blk != 0 && blk->node.pnext != 0 && blk->size <= c->mCapacity - c->mSize)
	{
		int i = 0;
		ItemNode* n = (ItemNode*)((char*)blk + 8);
		ItemNode* start = n;
		if (blk->size > 0)
		{
			for (;;)
			{
				if (n->pHandle == 0)
				{
					if (n == (ItemNode*)c->mFree.phead)
						c->mFree.phead = n->node.pnext;
					if (n->node.pprev != 0)
						n->node.pprev->pnext = n->node.pnext;
					if (n->node.pnext != 0)
						n->node.pnext->pprev = n->node.pprev;
				}
				i++;
				n = (ItemNode*)((char*)n + 0xc);
				if (i >= blk->size)
					break;
			}
		}
		int local4 = 0;
		if (blk->size > 0)
		{
			do
			{
				ItemNode* p = (ItemNode*)start->pHandle;
				if (p != 0)
				{
					ItemNode* q = (ItemNode*)p->node.pnext;
					p->node.pnext = 0;
					q->pHandle = 0;
					if (q == (ItemNode*)c->mUsed.phead)
						c->mUsed.phead = q->node.pnext;
					if (q->node.pprev != 0)
						q->node.pprev->pnext = q->node.pnext;
					if (q->node.pnext != 0)
						q->node.pnext->pprev = q->node.pprev;
					q->node.pnext = c->mFree.phead;
					q->node.pprev = 0;
					if (c->mFree.phead != 0)
						c->mFree.phead->pprev = &q->node;
					c->mFree.phead = &q->node;
					c->mSize--;
					if (start == (ItemNode*)c->mFree.phead)
						c->mFree.phead = start->node.pnext;
					if (start->node.pprev != 0)
						start->node.pprev->pnext = start->node.pnext;
					if (start->node.pnext != 0)
						start->node.pnext->pprev = start->node.pprev;
					bool grewFree = false;
					if (c->mFree.phead == 0)
					{
						if ((char)c->AddCapacity(c->mSize + 1) != 0)
							grewFree = true;
					}
					if (!grewFree)
					{
						ItemNode* f = (ItemNode*)c->mFree.phead;
						if (f != 0)
						{
							c->mFree.phead = f->node.pnext;
							if (c->mFree.phead != 0)
								c->mFree.phead->pprev = 0;
						}
						f->pHandle = (ItemHandle*)p;
						p->node.pnext = &f->node;
						f->node.pnext = c->mUsed.phead;
						f->node.pprev = 0;
						if (c->mUsed.phead != 0)
							c->mUsed.phead->pprev = &f->node;
						c->mUsed.phead = &f->node;
						c->mSize++;
					}
				}
				local4++;
				start = (ItemNode*)((char*)start + 0xc);
			} while (local4 < blk->size);
		}
		if (c->mNodeBlocks.phead != 0)
		{
			c->mNodeBlocks.phead = blk->node.pnext;
			if (c->mNodeBlocks.phead == 0)
				c->mNodeBlocks.ptail = 0;
			c->mNodeBlocks.entries--;
		}
		c->mCapacity -= blk->size;
		((rw::audio::core::System*)((void*)rw::audio::core::gSystem))->Free(blk, 0);
		r = 1;
	}
	return r;
}

// the list operations Collection::Clear is made of (inlined in retail)
namespace rw { namespace audio { namespace core {
inline ListDNode* ListDStack::GetHead() const { return phead; }
inline bool ListDStack::IsEmpty() { return phead == 0; }
inline void ListDStack::Push(ListDNode* node)
{
	node->pnext = phead;
	node->pprev = 0;
	if (phead != 0)
		phead->pprev = node;
	phead = node;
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
inline Collection::ItemNode* Collection::GetNodes() const { return (ItemNode*)mUsed.GetHead(); }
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
} } }
// @ 0x01133e30  free every used node back to the free list
void rw::audio::core::Collection::Clear()
{
	while (!mUsed.IsEmpty())
	{
		ItemNode* node = GetNodes();
		if (node->pHandle != 0)
			RemoveItem(node->pHandle);
		else
			RemoveNode(node);
	}
}


// @ 0x01133ed0  

// @ 0x01133f40  destructor-like: notify, free storage, free self
struct Decoder_s01133f40 {
    unsigned char pad00[0xc];
    void (*mpReleaseEvent)(Decoder_s01133f40*);   // +0x0c
    void* mpBlockStorage;                         // +0x10
};
void __fastcall FUN_01133f40(Decoder_s01133f40* decoder)
{
    if (decoder->mpReleaseEvent != 0)
        decoder->mpReleaseEvent(decoder);
    if (decoder->mpBlockStorage != 0)
        ((rw::audio::core::System*)((void*)rw::audio::core::gSystem))->Free(decoder->mpBlockStorage, 0);
    ((rw::audio::core::System*)((void*)rw::audio::core::gSystem))->Free(decoder, 0);
}

// @ 0x01133f80  allocate a 0x10-byte object owned by sys
extern "C" void* __cdecl FUN_01133f80_01133f80(rw::audio::core::System* sys) throw(...)
{
	void* p = ((rw::audio::core::System*)sys)->Alloc(0x10, 0, 0x10, 0);
	void*& obj = p;
	if (obj != 0)
	{
		*(int*)((char*)obj + 0) = 0;
		*(int*)((char*)obj + 4) = 0;
		*(int*)((char*)obj + 8) = 0;
		*(rw::audio::core::System**)((char*)obj + 0xc) = sys;
		return obj;
	}
	return 0;
}

// @ 0x01133fc0  (source in src/game/cmn/decoderregistry.cpp) rw::audio::core::DecoderRegistry::DecoderFactory
void* __cdecl FUN_01133fc0(int* desc, int param_2, int param_3, rw::audio::core::System* param_4);

// @ 0x011341c0  

// @ 0x01134200  dst[i] = src[i] * scale

// @ 0x011342c0  dst[i] += src[i] * scale

// @ 0x01134380  Xas1 decoder create event

// @ 0x011343b0  Xas1 decode block

// @ 0x01134700  Pcm16Big decoder create event

// @ 0x01134740  (source in match/slices/s01133a80/s01133a80.cpp)  big-endian 16-bit samples -> float

// @ 0x01134880  unrolled big-endian 16-bit -> float

// @ 0x011349a0  Pcm16Big decode block

struct BitReader {
    uint8_t  pad0[0x20];
    uint8_t* mRead;
    uint8_t  pad24[8];
    uint32_t mBits;
    int      mCnt;
    uint32_t GetBitsB(int n);
};

// @ 0x01134a60
uint32_t BitReader::GetBitsB(int n)
{
    while (mCnt < n) {
        uint8_t b = *mRead;
        uint32_t term = (uint32_t)b << (0x18 - mCnt);
        uint8_t* p = mRead + 1;
        mBits |= term;
        mRead = p;
        mCnt = mCnt + 8;
    }
    mCnt -= n;
    uint32_t result = mBits >> (0x20 - n);
    mBits <<= n;
    return result;
}


