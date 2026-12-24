// src/game/cmn/decoderregistry.cpp -- migrated from slice(s) s01133a80 by tools/migrate/rewrite.py
// Object file: cmn/decoderregistry.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"

// unnamed retail callees and globals (address in the comment)
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
int __cdecl FUN_01143420(int, int, int, int*);       // 0x01143420
extern "C" void* __cdecl FUN_01143430(int, int, int, int, int, void*);   // 0x01143430

static inline unsigned AlignUp_01133fc0(unsigned value, unsigned alignment)
{
	const unsigned mask = alignment - 1;
	return (value + mask) & ~mask;
}
static inline unsigned Max_01133fc0(unsigned a, unsigned b)
{
	unsigned result = a;
	if (b > result)
		result = b;
	return result;
}
struct Decoder_01133fc0;
struct DecoderInfo_01133fc0 {
	unsigned (__cdecl* mpGetSize)(int channels, unsigned* alignment);   // +0x00
	bool (__cdecl* mpCreate)(Decoder_01133fc0* decoder);                       // +0x04
	void (__cdecl* mpRelease)(Decoder_01133fc0* decoder);                      // +0x08
	void* mpDecode;                                                     // +0x0C
	char mPad10[4];
	void* mpSeek;                                                       // +0x14
	unsigned short mnLatency;                                           // +0x18
};
struct DecoderRequest_01133fc0 {
	int mnData;                    // +0x00
	int mPad04[2];
	int mnSize;                    // +0x0C
	int mPad10;
};
unsigned __cdecl FUN_01143420(int channels, int blocks, int samples, unsigned* alignment, rw::audio::core::System* system);   // 0x01143420
struct Decoder_01133fc0 {
	virtual void Slot0();
	virtual void Slot1();
	rw::audio::core::System* mpSystem;                                  // +0x04
	Decoder_01133fc0* mpSelf;                                 // +0x08
	void (__cdecl* mpRelease)(Decoder_01133fc0* decoder);     // +0x0C
	void* mpStorage;                                   // +0x10
	void* mpDecode;                                    // +0x14
	void* mpSeek;                                      // +0x18
	int mnField1C;                                     // +0x1C
	unsigned mnTotalSize;                              // +0x20
	unsigned mnRequestOffset;                          // +0x24
	unsigned mnHistoryOffset;                          // +0x28
	unsigned short mnField2C;                          // +0x2C
	unsigned char mnChannels;                          // +0x2E
	unsigned char mnField2F;                           // +0x2F
	unsigned char mnField30;                           // +0x30
	unsigned char mnField31;                           // +0x31
	unsigned char mnRequests;                          // +0x32
	bool mbHasHistory;                                 // +0x33

	static void* operator new(size_t size, unsigned total, unsigned alignment) throw()
	{
		return rw::audio::core::gSystem->Alloc(total ? total : size, 0, alignment, 0);
	}
	static void operator delete(void*, unsigned, unsigned) {}
	Decoder_01133fc0() {}
	__forceinline void Release()
	{
		if (mpRelease)
			mpRelease(this);
		if (mpStorage)
			rw::audio::core::gSystem->Free(mpStorage, 0);
		rw::audio::core::gSystem->Free(this, 0);
	}
};
// @ 0x01133fc0
void* __stdcall FUN_01133fc0(const DecoderInfo_01133fc0* info, int channels, int requests, rw::audio::core::System* system)
{
	unsigned alignment;
	const unsigned size = info->mpGetSize(channels, &alignment);
	const unsigned requestSize = requests * sizeof(DecoderRequest_01133fc0);
	unsigned total = ((size + 7) & ~7) + requestSize;
	unsigned maxAlignment = alignment;
	const bool hasHistory = info->mnLatency != 0;
	if (hasHistory) {
		unsigned historyAlignment;
		const unsigned historySize = FUN_01143420(channels, 2, info->mnLatency, &historyAlignment, system);
		total = AlignUp_01133fc0(total, historyAlignment) + historySize;
		maxAlignment = Max_01133fc0(historyAlignment, alignment);
	}
	Decoder_01133fc0* const decoder = new (total, maxAlignment) Decoder_01133fc0;
	if (!decoder)
		return 0;
	decoder->mpRelease = info->mpRelease;
	decoder->mpStorage = 0;
	decoder->mnChannels = (unsigned char)channels;
	decoder->mpSystem = system;
	bool ready = false;
	unsigned position = 0;
	if (info->mpCreate(decoder)) {
	decoder->mpSelf = decoder;
	decoder->mpDecode = info->mpDecode;
	decoder->mpSeek = info->mpSeek;
	decoder->mnTotalSize = total;
	decoder->mnField2C = 0;
	decoder->mnField1C = 0;
	decoder->mnField2F = 0;
	decoder->mnField30 = 0;
	decoder->mnField31 = 0;
	decoder->mnRequests = (unsigned char)requests;
	position = ((unsigned)decoder + size + 7) & ~7;
	decoder->mbHasHistory = hasHistory;
	decoder->mnRequestOffset = position - (unsigned)decoder;
	ready = true;
	if (hasHistory) {
		unsigned historyAlignment;
		FUN_01143420(channels, 2, info->mnLatency, &historyAlignment, system);
		const unsigned mask = historyAlignment - 1;
		position += mask;
		position += requestSize;
		position &= ~mask;
		decoder->mnHistoryOffset = (unsigned short)(position - (unsigned)decoder);
		const int bytes = info->mnLatency * channels * 4;
		decoder->mpStorage = system->Alloc(bytes, "Decoder block storage", 0x80, 0);
		if (!decoder->mpStorage)
			ready = false;
	}
	}
	if (!ready) {
		decoder->Release();
		return 0;
	}
	if (hasHistory)
		FUN_01143430(channels, 2, info->mnLatency, position, (int)decoder->mpStorage, system);
	DecoderRequest_01133fc0* const items = (DecoderRequest_01133fc0*)((char*)decoder + decoder->mnRequestOffset);
	for (int i = 0; i < decoder->mnRequests; ++i) {
		items[i].mnData = 0;
		items[i].mnSize = 0;
	}
	return decoder;
}
