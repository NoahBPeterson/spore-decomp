// Functions near 0x01133a80 whose own source file is not known yet.
#include "types.h"
#include "rw/audio/core/Collection.h"
#include <xmmintrin.h>
#include <mmintrin.h>
#include <stdlib.h>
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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct RequestDesc_011343b0
{
	const uint8_t* mpData;       // +0x00
	int mnField04;
	int mnSkipSamples;           // +0x08
	int mnNumSamples;            // +0x0c
	uint8_t mbContinued;         // +0x10
	uint8_t mPad11[3];
};

struct SampleBuffer_011343b0
{
	int mnField00;
	float* mpSamples;            // +0x04
	int mnField08;
	uint16_t mnField0c;
	uint16_t mnStride;           // +0x0e  floats from one channel to the next
};

struct Xas1Decoder_011343b0
{
	uint8_t mPad00[0x24];
	uint32_t mRequestDescOffset; // +0x24
	uint8_t mPad28[6];
	uint8_t mNumChannels;        // +0x2e
	uint8_t mFeedSlot;           // +0x2f
	uint8_t mPrepareSlot;        // +0x30
	uint8_t mDecodeSlot;         // +0x31
	uint8_t mMaxSlots;           // +0x32
	uint8_t mIsBlockBased;       // +0x33
	const uint8_t* mpSource;     // +0x34
	int mSamplesRemaining;       // +0x38

	RequestDesc_011343b0* NextRequest()
	{
		RequestDesc_011343b0* desc = (RequestDesc_011343b0*)((char*)this + mRequestDescOffset) + mPrepareSlot;
		if (desc->mnNumSamples == 0)
			return 0;
		_ReadWriteBarrier();
		mPrepareSlot++;
		if (mPrepareSlot >= mMaxSlots)
			mPrepareSlot = 0;
		return desc;
	}
};

struct Predictor_011343b0
{
	float mfPrevious;
	float mfBeforePrevious;
};
extern const Predictor_011343b0 g_14a7e88[];  // 0x014a7e88  predictor pairs
extern const float g_14a7ea8[];               // 0x014a7ea8  step of each shift

// @ 0x011343b0  Xas1 decode block
int __cdecl FUN_011343b0(Xas1Decoder_011343b0* decoder, SampleBuffer_011343b0* buffer)
{
	if (decoder->mSamplesRemaining <= 0)
	{
		RequestDesc_011343b0* desc = decoder->NextRequest();
		if (!desc->mbContinued)
		{
			decoder->mSamplesRemaining = 0;
			decoder->mpSource = 0;
		}
		decoder->mpSource = desc->mpData;
		decoder->mSamplesRemaining = desc->mnNumSamples;
	}

	const unsigned numChannels = decoder->mNumChannels;
	for (unsigned channel = 0; channel < numChannels; channel++)
	{
		float* out = buffer->mpSamples + buffer->mnStride * channel;
		const uint8_t* in = decoder->mpSource;

		// the first two samples are stored whole, with the predictor and the step in their low nibbles
		unsigned value = in[channel * 2];
		const unsigned index = value & 0xf;
		const float c1 = g_14a7e88[index].mfPrevious;
		const float c2 = g_14a7e88[index].mfBeforePrevious;
		int sample = ((int8_t)in[channel * 2 + 1] << 8) + (value & 0xf0);
		*out++ = sample * (1.0f / 32768.0f);
		in += numChannels * 2;

		value = in[channel * 2];
		const float scale = g_14a7ea8[value & 0xf];
		sample = ((int8_t)in[channel * 2 + 1] << 8) + (value & 0xf0);
		*out++ = sample * (1.0f / 32768.0f);
		in += numChannels * 2 + channel;

		// then 15 bytes of two samples each, high nibble first
		for (int i = 0; i < 15; i++)
		{
			value = *in;
			int high = value >> 4;
			high <<= 28;
			const int low = value << 28;
			float delta[2];
			delta[1] = scale;
			delta[1] *= low;
			delta[0] = scale;
			delta[0] *= high;

			float next = delta[0];
			next += out[-2] * c2;
			next += out[-1] * c1;
			*out++ = next;
			next = out[-2] * c2;
			next += out[-1] * c1;
			next += delta[1];
			*out++ = next;
			in += numChannels;
		}
	}
	decoder->mSamplesRemaining -= 32;
	decoder->mpSource += numChannels * 19;
	return 32;
}

// @ 0x01133fc0  (source in src/game/cmn/decoderregistry.cpp) rw::audio::core::DecoderRegistry::DecoderFactory
void* __cdecl FUN_01133fc0(int* desc, int param_2, int param_3, rw::audio::core::System* param_4);

// @ 0x011341c0  

static __forceinline __m128 broadcast_scale(float scale)
{
    return _mm_set_ps(scale, scale, scale, scale);
}

// @ 0x01134200  dst[i] = src[i] * scale
extern "C" void __cdecl FUN_01134200(float* dst, float* src, float scale, int count)
{
    float* end = dst + count;
    __m128 vscale = broadcast_scale(scale);
    do
    {
        __m128 a0 = _mm_load_ps(src);
        __m128 a1 = _mm_load_ps(src + 4);
        a0 = _mm_mul_ps(a0, vscale);
        a1 = _mm_mul_ps(a1, vscale);
        _mm_store_ps(dst, a0);
        _mm_store_ps(dst + 4, a1);
        __m128 a2 = _mm_load_ps(src + 8);
        __m128 a3 = _mm_load_ps(src + 12);
        a2 = _mm_mul_ps(a2, vscale);
        a3 = _mm_mul_ps(a3, vscale);
        _mm_store_ps(dst + 8, a2);
        _mm_store_ps(dst + 12, a3);
        src += 16;
        dst += 16;
    } while (dst != end);
}

// @ 0x011342c0  dst[i] += src[i] * scale

// @ 0x01134380  Xas1 decoder create event

// @ 0x01134700  Pcm16Big decoder create event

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

extern const __m128 g_14a7f00;  // 0x014a7f00  1 / 32768 in each lane
// 0x01134740 (source in match/slices/s01133a80/s01133a80.cpp)  big-endian 16-bit samples -> float
void __cdecl FUN_01134740(int first, int count, uint16_t* source, float* out, int stride);

// Two big-endian 16-bit samples, each in the top half of its lane.
union __declspec(align(16)) SamplePair_01134880
{
	int lanes[2];
	__m64 packed;
};

static __forceinline __m64 LoadSamplePair(const uint16_t*& source, int stride)
{
	SamplePair_01134880 pair;
	pair.lanes[0] = _byteswap_ushort(*source) << 16;
	source += stride;
	pair.lanes[1] = _byteswap_ushort(*source) << 16;
	source += stride;
	return _mm_srai_pi32(pair.packed, 16);
}

// Retail's loop looks like inline assembly, which gives this function a frame pointer beside its aligned frame. cl then
// addresses the parameters through ebx, and keeps ebx out of the caller below too: "y" off gives C++ that frame.
#pragma optimize("y", off)
// @ 0x01134880  unrolled big-endian 16-bit -> float
void __cdecl FUN_01134880(int count, uint16_t* source, float* out, int stride)
{
	const uint16_t* in = source;
	float* dest = out;
	volatile int remaining = count;  // retail's loop keeps the count in memory
	const __m128 scale = g_14a7f00;
	__m128 low = _mm_setzero_ps();
	__m128 high = _mm_setzero_ps();

	while (remaining >= 8)
	{
		low = _mm_cvtpi32_ps(low, LoadSamplePair(in, stride));
		high = _mm_cvtpi32_ps(high, LoadSamplePair(in, stride));
		_mm_store_ps(dest, _mm_mul_ps(_mm_shuffle_ps(low, high, 0x44), scale));
		low = _mm_cvtpi32_ps(low, LoadSamplePair(in, stride));
		high = _mm_cvtpi32_ps(high, LoadSamplePair(in, stride));
		_mm_store_ps(dest + 4, _mm_mul_ps(_mm_shuffle_ps(low, high, 0x44), scale));
		_ReadWriteBarrier();  // both stores come before dest moves on
		const int left = remaining - 8;
		remaining = left;
		dest += 8;
	}
	_mm_empty();

	const int first = count - remaining;
	FUN_01134740(first, count, source + first * stride, out, stride);
}
#pragma optimize("y", on)

// @ 0x011349a0  Pcm16Big decode block

int DecodePcm16BigBlock(Xas1Decoder_011343b0* decoder, SampleBuffer_011343b0* buffer, int numSamples)
{
	if (decoder->mSamplesRemaining <= 0)
	{
		RequestDesc_011343b0* desc = decoder->NextRequest();
		if (!desc->mbContinued)
		{
			decoder->mpSource = 0;
			decoder->mSamplesRemaining = 0;
		}
		decoder->mpSource = desc->mpData;
		decoder->mSamplesRemaining = desc->mnNumSamples;
		const int skipSamples = desc->mnSkipSamples;
		if (skipSamples != 0)
		{
			decoder->mSamplesRemaining -= skipSamples;
			decoder->mpSource += decoder->mNumChannels * desc->mnSkipSamples * 2;
		}
	}
	for (unsigned channel = 0; channel < decoder->mNumChannels; channel++)
		FUN_01134880(numSamples, (uint16_t*)(decoder->mpSource + channel * 2),
		             buffer->mpSamples + buffer->mnStride * channel, decoder->mNumChannels);
	decoder->mSamplesRemaining -= numSamples;
	decoder->mpSource += decoder->mNumChannels * numSamples * 2;
	return numSamples;
}
