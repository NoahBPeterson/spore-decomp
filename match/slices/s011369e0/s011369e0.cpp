// RenderWare 4 core audio: EaLayer3 / TimeStretch / SubMix decoders (slice s011369e0).
// Built with VC .NET 2003 (cl 13.10) + /GL /LTCG. Most functions call out heavily, so single-object
// compiles cannot match them; the bodies are the behaviour-equivalent reconstruction.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a7f54[];  // 0x014a7f54 VuMeter vtable
extern "C" char g_14bc0fc[];
extern "C" char g_15bae10[];
extern "C" char g_15bae30[];
extern "C" char g_15bae48[];

#include "types.h"
#include "sse_helpers.h"

// ---------------------------------------------------------------------------
// Globals and helpers
// ---------------------------------------------------------------------------
extern int* g_timerListHead;   // 0x016e6288
extern int* g_timerListTail;   // 0x016e628c
struct TimerNode                    // list node embedded at owner+0x2c
{
	TimerNode* next;                // +0x00
	TimerNode* prev;                // +0x04
};
extern TimerNode* g_timerNodes;     // 0x016e6288 as a typed list head

class Sys
{
public:
	void* Alloc(int size, const char* name, int align, int flags);   // 0x0112c820
	void  Free(void* p, int flags);                                  // 0x0112c850
	void  RemoveTimer(void* handle);                                 // 0x0112dad0
	void  AddSub(void* a, void* b, void* cb, void* ctx, void* c, int d, int e);  // 0x0112d8e0
};

class TimerMgr
{
public:
	char AddTimer(void* handle, void* fn, void* self, const char* name, int a, int b); // 0x0112d8e0
};

class PlugIn
{
public:
	void Initialize(void);   // 0x0112dbb0
};

struct DecoderThunk
{
	void FUN_01137420(int, int);        // 0x01137420
	void FUN_01137450(int);             // 0x01137450
	void FUN_011376d0(int, int);        // 0x011376d0
	void FUN_011377f0(int, int, int);   // 0x011377f0
	int  FUN_011378a0(uint8_t);         // 0x011378a0
	int  FUN_011379f0(uint32_t*);       // 0x011379f0
	void FUN_01137060(int, int);        // 0x01137060
};

// thiscall helpers located in the core image (resolved by the FUN_<va> name in their mangling)
struct BitReaderState
{
	const unsigned char* mpBuffer;
	unsigned int mPosition;
	BitReaderState(const unsigned char* buffer) : mpBuffer(buffer), mPosition(0) {}
	__declspec(noinline) unsigned int FUN_00a10ef0(unsigned int n)          // 0x00a10ef0  bit reader
	{
		unsigned int result = 0;
		if (n > 0) {
			do {
				const unsigned int pos = mPosition;
				unsigned int take = 8 - (pos & 7);
				if (take > n)
					take = n;
				const unsigned char b = mpBuffer[pos >> 3];
				result = ((b >> (8 - (pos & 7) - take)) & ((1u << take) - 1)) | (result << take);
				mPosition = pos + take;
				n -= take;
			} while (n != 0);
		}
		return result;
	}
};
struct MixParser
{
	void FUN_0114c880(int a, int b);   // 0x0114c880  mix-block parser; this = 6-dword output
};
struct EALayer3CoreH
{
	int   FUN_0114a4a0(int slot);      // 0x0114a4a0  EALayer3Core::ResetSlot
	void* FUN_01149f70(int a);         // 0x01149f70  EALayer3Core ctor (this = storage)
};
struct Layer3F                        // HELPER_CEALayer3DecF
{
	void FUN_01148cb0(void);           // 0x01148cb0
	void FUN_01148a00(int a);          // 0x01148a00
	void FUN_01148e30(void);           // 0x01148e30
	void FUN_01148eb0(int a, int b, int c);   // 0x01148eb0  Feed
	int  FUN_01149490(int a, int* b);  // 0x01149490  Decode
	void FUN_01148fd0(void);           // 0x01148fd0  destructor
};
struct GranuleCtx                     // EaLayer3DecBase bits
{
	int  FUN_01136460(void* p);        // 0x01136460  fill granule
	int  FUN_01136980(int a, int b);   // 0x01136980
};
struct MixSlotFree
{
	void FUN_011e7c70(int a);          // 0x011e7c70
};
struct DecoderCoreVt                   // vtable-only view of an EALayer3Core (slot 0 called with 0)
{
	virtual void FUN_call(int a);
};

// extern "C" helpers
extern int   __fastcall FUN_01148e80(int p);              // 0x01148e80
extern void  __cdecl FUN_01148da0(float*, float, int);    // 0x01148da0 ScaleSamples
extern void  __cdecl memcpy_thunk(void*, const void*, unsigned);   // 0x011e0744
extern void* __cdecl operator_new_arr(void*, int, int);   // 0x011e073e
extern void  __cdecl FUN_0112dae0(int, int, int);         // 0x0112dae0 PlugInDescFixup

static Sys* sys_of(int p) { return (Sys*)*(int*)(p + 4); }

// ---------------------------------------------------------------------------
// The current sample block, or 0 when the queue is empty; steps on to the next one.
static __forceinline int* NextBlock(int player)
{
	int* const block = (int*)(*(int*)(player + 0x24) + *(uint8_t*)(player + 0x30) * 0x14 + player);
	if (block[3] == 0)
		return 0;
	if (++*(volatile uint8_t*)(player + 0x30) >= *(uint8_t*)(player + 0x32))
		*(uint8_t*)(player + 0x30) = 0;
	return block;
}
// @ 0x011369e0  rw::audio::core::EaLayer3DecBase::DecodeGranule
// ---------------------------------------------------------------------------
uint32_t __cdecl FUN_011369e0(int param_1, int param_2)
{
	if (*(int*)(param_1 + 0x2f24) <= 0)
	{
		const int* const block = NextBlock(param_1);
		if (*(char*)(block + 4) == 0)
			((Layer3F*)(param_1 + 0x34))->FUN_01148cb0();
		*(int*)(param_1 + 0x2f20) = block[0];
		*(int*)(param_1 + 0x2f24) = block[3];
		((GranuleCtx*)param_1)->FUN_01136980(*(int*)(param_1 + 0x2f20), 0);
	}
	else
		((Layer3F*)(param_1 + 0x34))->FUN_01148a00(*(int*)(param_1 + 0x2f20));

	if (((GranuleCtx*)param_1)->FUN_01136460((void*)(param_1 + 0x310)) < 0)
		return 0;

	for (uint32_t channel = 0; channel < *(uint8_t*)(param_1 + 0x2e); ++channel)
	{
		float* const samples = *(float**)(param_2 + 4) + *(uint16_t*)(param_2 + 0xe) * channel;
		memcpy_thunk(samples, (float*)(param_1 + 0x310) + *(uint16_t*)(param_1 + 0x48) * channel, *(uint16_t*)(param_1 + 0x48) * sizeof(float));
		FUN_01148da0(samples, 0.000030517578125f, *(uint16_t*)(param_1 + 0x48));
	}
	*(int*)(param_1 + 0x2f20) += *(int*)(param_1 + 0x44) + 4;
	*(int*)(param_1 + 0x2f24) -= *(uint16_t*)(param_1 + 0x48);
	return *(uint16_t*)(param_1 + 0x48);
}

// ---------------------------------------------------------------------------
// @ 0x01136b10
// ---------------------------------------------------------------------------
bool __cdecl FUN_01136b10(int param_1)
{
	int r = 0;
	int u = (param_1 + 0x47) & ~7;
	*(int*)(param_1 + 0x3c) = r;
	*(int*)(param_1 + 0x38) = r;
	*(int*)(param_1 + 0x34) = u;
	if (u != 0)
		r = FUN_01148e80(u);
	*(int*)(param_1 + 0x34) = r;
	return 1;
}

// ---------------------------------------------------------------------------
// @ 0x01136b40
// ---------------------------------------------------------------------------
void __cdecl FUN_01136b40(int param_1)
{
	((Layer3F*)*(int*)(param_1 + 0x34))->FUN_01148fd0();
}

// ---------------------------------------------------------------------------
// @ 0x01136b50  rw::audio::core::EaLayer3Dec::DecodeEvent
// ---------------------------------------------------------------------------
void __cdecl FUN_01136b50(int param_1, int param_2)
{
	if (*(int*)(param_1 + 0x3c) <= 0)
	{
		const int* const block = NextBlock(param_1);
		if (*(char*)(block + 4) == 0)
		{
			*(int*)(param_1 + 0x3c) = 0;
			*(int*)(param_1 + 0x38) = 0;
			((Layer3F*)*(int*)(param_1 + 0x34))->FUN_01148e30();
		}
		*(int*)(param_1 + 0x38) = block[0];
		*(int*)(param_1 + 0x3c) = block[3];
		((Layer3F*)*(int*)(param_1 + 0x34))->FUN_01148eb0(*(int*)(param_1 + 0x38), *(int*)(param_1 + 0x3c), *(uint8_t*)(param_1 + 0x2e));
	}
	Layer3F* const decoder = (Layer3F*)*(int*)(param_1 + 0x34);
	int decoded = 0;
	do
	{
		const int consumed = decoder->FUN_01149490(param_2, &decoded);
		for (uint32_t channel = 0; channel < *(uint8_t*)(param_1 + 0x2e); ++channel)
			FUN_01148da0(*(float**)(param_2 + 4) + *(uint16_t*)(param_2 + 0xe) * channel, 0.000030517578125f, decoded);
		*(int*)(param_1 + 0x38) += consumed;
	} while (decoded <= 0);
	*(int*)(param_1 + 0x3c) -= decoded;
}

// ---------------------------------------------------------------------------
// @ 0x01136c60
// ---------------------------------------------------------------------------
void __cdecl FUN_01136c60(int param_1)
{
	int* arr = (int*)*(int*)(param_1 + 0x3c);
	if (arr[0] != 0)
	{
		for (int i = 0; i < *(int*)(param_1 + 0x48); i++)
		{
			int core = *(int*)(*(int*)(param_1 + 0x3c) + i * 4);
			((DecoderCoreVt*)core)->FUN_call(0);
		}
		sys_of(param_1)->Free((void*)(*(int**)(param_1 + 0x3c))[0], 0);
	}
}

// ---------------------------------------------------------------------------
// @ 0x01136ca0
// ---------------------------------------------------------------------------
int __cdecl FUN_01136ca0(int param_1, int* param_2)
{
	*param_2 = 0x10;
	return ((uint32_t)(param_1 + 1) >> 1) * 4 + 0x58;
}

// ---------------------------------------------------------------------------
// @ 0x01136cc0  rw::audio::core::EaLayer3DecBase::CreateInstance
// ---------------------------------------------------------------------------
bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2)
{
	*(uint8_t*)(param_1 + 0x54) = param_2;
	*(uint32_t*)(param_1 + 0x44) = (uint32_t)*(uint8_t*)(param_1 + 0x2e);
	*(uint32_t*)(param_1 + 0x48) = (*(uint8_t*)(param_1 + 0x2e) + 1) / 2;
	*(int*)(param_1 + 0x40) = 0;
	*(int*)(param_1 + 0x38) = 0;
	*(int*)(param_1 + 0x3c) = param_1 + 0x58;
	int total = 0;
	for (int i = 0; i < *(int*)(param_1 + 0x48); i++)
	{
		total = (total + 0xf) & ~0xf;
		total += 0x2e0;
	}
	int base = (int)sys_of(param_1)->Alloc(total, "EALayer3Core Instances", 0x10, 0);
	for (int i = 0; i < *(int*)(param_1 + 0x48); i++)
	{
		int half = (i != *(int*)(param_1 + 0x44) / 2);
		int slot = *(int*)(param_1 + 0x3c) + i * 4;
		uint32_t p = (uint32_t)(base + 0xf) & ~0xf;
		*(uint32_t*)slot = p;
		base = p + 0x2e0;
		operator_new_arr((void*)p, 0, 0x2e0);
		void* core = (void*)*(int*)slot;
		void* r = core ? ((EALayer3CoreH*)core)->FUN_01149f70(half + 1) : 0;
		*(int*)slot = (int)r;
		*(int*)(*(int*)slot + 0x2dc) = *(int*)(param_1 + 4);
	}
	*(int*)(param_1 + 0x50) = 0;
	*(uint8_t*)(param_1 + 0x55) = 0;
	*(int*)(param_1 + 0x4c) = 0x451;
	return 1;
}

// ---------------------------------------------------------------------------
// @ 0x01136de0
// ---------------------------------------------------------------------------
void __cdecl FUN_01136de0(int param_1)
{
	extern bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2);
	FUN_01136cc0(param_1, 2);
}

// ---------------------------------------------------------------------------
// @ 0x01136e10
// ---------------------------------------------------------------------------
void __fastcall FUN_01136e10(int param_1)
{
	float* p = (float*)(param_1 + 0x40);
	for (int i = 0x12; i != 0; i--)
	{
		*p = 0.0f;
		p += 2;
	}
	*(float*)(param_1 + 0xe8) = 0.0f;
	*(float*)(param_1 + 0x118) = 0.0f;
	*(float*)(param_1 + 0x130) = 0.0f;
	*(float*)(param_1 + 0xec) = 0.0f;
	*(float*)(param_1 + 0x11c) = 0.0f;
	*(float*)(param_1 + 0x134) = 0.0f;
	*(float*)(param_1 + 0xf0) = 0.0f;
	*(float*)(param_1 + 0x120) = 0.0f;
	*(float*)(param_1 + 0x138) = 0.0f;
	*(float*)(param_1 + 0xf4) = 0.0f;
	*(float*)(param_1 + 0x124) = 0.0f;
	*(float*)(param_1 + 0x13c) = 0.0f;
	*(float*)(param_1 + 0xf8) = 0.0f;
	*(float*)(param_1 + 0x128) = 0.0f;
	*(float*)(param_1 + 0x140) = 0.0f;
	*(float*)(param_1 + 0xfc) = 0.0f;
	*(float*)(param_1 + 0x12c) = 0.0f;
	*(float*)(param_1 + 0x144) = 0.0f;
}

// ---------------------------------------------------------------------------
// @ 0x01136ec0
// ---------------------------------------------------------------------------
void __fastcall FUN_01136ec0(int param_1)
{
	if (*(char*)(param_1 + 0x14d) == 1)
		sys_of(param_1)->RemoveTimer((void*)(param_1 + 0x24));
}

// VuMeter decoder state as FUN_01136ee0 reads it
struct VuSystem_1136ee0
{
	char  pad00[0xc0];
	float mSampleRate;                  // +0xc0
};
struct VuLevel_1136ee0
{
	float mValue;
	float mHold;
};
struct VuMeter_1136ee0
{
	char             pad00[4];
	VuSystem_1136ee0* mpSystem;         // +0x04
	char             pad08[0x40 - 8];
	VuLevel_1136ee0  mLevels[12];       // +0x40
	char             padA0[0x148 - 0xa0];
	short            mWindowSize;       // +0x148
	char             pad14a[2];
	char             mbSkipClear;       // +0x14c
};

// ---------------------------------------------------------------------------
// @ 0x01136ee0
// ---------------------------------------------------------------------------
void __cdecl FUN_01136ee0(int param_1)
{
	VuMeter_1136ee0* self = (VuMeter_1136ee0*)param_1;
	if (self->mWindowSize == 0)
		self->mWindowSize = (short)SseRoundToInt(self->mpSystem->mSampleRate * 0.01f);
	if (self->mbSkipClear)
	{
		self->mbSkipClear = 0;
		return;
	}
	self->mLevels[0].mValue = 0.0f;
	self->mLevels[1].mValue = 0.0f;
	self->mLevels[2].mValue = 0.0f;
	self->mLevels[3].mValue = 0.0f;
	self->mLevels[4].mValue = 0.0f;
	self->mLevels[5].mValue = 0.0f;
	self->mLevels[6].mValue = 0.0f;
	self->mLevels[7].mValue = 0.0f;
	self->mLevels[8].mValue = 0.0f;
	self->mLevels[9].mValue = 0.0f;
	self->mLevels[10].mValue = 0.0f;
	self->mLevels[11].mValue = 0.0f;
}

// ---------------------------------------------------------------------------
// @ 0x01136f80
// ---------------------------------------------------------------------------
int __cdecl FUN_01136f80(int param_1)
{
	FUN_01136e10(*(int*)(param_1 + 4));
	return 8;
}

// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
struct MixerHost_1136fa0 { char pad_00[0x60]; TimerMgr mTimers; char pad_61[0xc0 - 0x61]; float mSampleRate; };
struct VuMeter_1136fa0 { void* mVtable; MixerHost_1136fa0* mHost; int mField8; float* mLevels; int pad_10[5]; char mTimer[0x1c]; struct { float mLevel; int mPad; } mSlots[18]; };
// @ 0x01136fa0
bool __cdecl FUN_01136fa0(int* param_1)
{
	VuMeter_1136fa0* const self = (VuMeter_1136fa0*)param_1;
	if (param_1 != 0)
	{
		self->mVtable = g_14a7f54;
		((PlugIn*)self->mTimer)->Initialize();
	}
	param_1[3] = (int)(param_1 + 0x10);
	*(uint8_t*)((char*)param_1 + 0x14d) = 0;
	*(int16_t*)((char*)param_1 + 0x148) = (int16_t)SseRoundToInt(self->mHost->mSampleRate * 0.01f);
	for (int i = 0; i < 18; i++)
		self->mSlots[i].mLevel = 0.0f;
	*(uint8_t*)((char*)param_1 + 0x14c) = 0;
	FUN_01136e10((int)param_1);
	*(int16_t*)((char*)param_1 + 0x14a) = 0;
	for (unsigned i = 0; i < 6; i++)
		((EALayer3CoreH*)param_1)->FUN_0114a4a0(i);
	MixerHost_1136fa0* host = self->mHost; if (host->mTimers.AddTimer(self->mTimer, (void*)&FUN_01136ee0, param_1, "VuMeter", 1, 1))
		return false;
	*(uint8_t*)((char*)param_1 + 0x14d) = 1;
	return true;
}

// ---------------------------------------------------------------------------
// @ 0x01137060
// ---------------------------------------------------------------------------
void DecoderThunk::FUN_01137060(int, int)
{
	int param_1 = (int)this;
	int iVar1 = *(int*)(param_1 + 4);
	int* p = (int*)(*(int*)(iVar1 + 0x20) + *(int*)(iVar1 + 0xb4));
	*(int*)(iVar1 + 0xb4) += 8;
	p[0] = (int)&FUN_01136f80;
	p[1] = param_1;
}

// ---------------------------------------------------------------------------
// @ 0x011370d0
// ---------------------------------------------------------------------------
bool __cdecl FUN_011370d0(int* param_1)
{
	if (param_1 != 0)
		*param_1 = (int)g_14bc0fc;
	return true;
}
// ---------------------------------------------------------------------------
// @ 0x011370f0
// ---------------------------------------------------------------------------
int* __cdecl FUN_011370f0(void)
{
	*(int*)g_15bae30 = (int)g_15bae48;
	FUN_0112dae0((int)g_15bae10, 0, 0);
	return (int*)g_15bae48;
}

// ---------------------------------------------------------------------------
// @ 0x01137130
// ---------------------------------------------------------------------------
void __fastcall FUN_01137130(int param_1)
{
	if (*(int*)(param_1 + 0x30) != 0)
	{
		sys_of(param_1)->Free(*(void**)(param_1 + 0x30), 0);
		*(int*)(param_1 + 0x30) = 0;
	}
}

// ---------------------------------------------------------------------------
// @ 0x01137150
// ---------------------------------------------------------------------------
int __cdecl FUN_01137150(int param_1)
{
	struct Rec { int a[7]; };
	return (int)&((Rec*)0)[*(uint8_t*)(param_1 + 8)] + 0x80;
}

// ---------------------------------------------------------------------------
// @ 0x01137170  rw::audio::core::TimeStretch::CreateInstance
// ---------------------------------------------------------------------------
bool __cdecl FUN_01137170(int* param_1, float* param_2)
{
	if (param_1 != 0)
		*param_1 = 0x014a8150;
	param_1[3] = (int)(param_1 + 0xe);
	float scale;
	int mode;
	int count;
	if (param_2 == 0)
	{
		scale = 9.0f;
		mode = 0;
		count = 0x10;
	}
	else
	{
		scale = param_2[0];
		mode = (int)param_2[1];
		count = (int)param_2[2];
	}
	int rate = (int)((*(float*)(param_1[1] + 0xc0) * scale) * 0.001f);
	int rounded = rate & ~7;
	if ((rate & 7) > 4)
		rounded += 8;
	uint32_t strideFloats = rounded * 4;
	uint32_t strideBytes = (strideFloats + 0xf) & ~0xf;
	uint32_t stride2 = (rounded * 0xc + 0xf) & ~0xf;
	uint16_t tail = (uint16_t)(((uint16_t)((int)param_1 + 0x87) & 0xfff8) - (uint16_t)(int)param_1);
	*(uint16_t*)((char*)param_1 + 0x7e) = tail;
	param_1[0x1e] = strideBytes;
	param_1[0x14] = rounded * 3;
	param_1[0x1d] = stride2;
	uint32_t nch = *(uint8_t*)((char*)param_1 + 0x21);
	int total = 0;
	for (uint32_t i = nch; i != 0; i--)
		total += strideBytes * 2 + stride2;
	if (mode == 1)
		total += strideBytes * 2;
	int base = (int)sys_of((int)param_1)->Alloc(total, "rw::audio::core::TimeStretch - Samples Buffers", 0x10, 0);
	param_1[0xc] = base;
	if (nch != 0)
	{
		int* pi5 = (int*)((int)param_1 + tail + 8);
		int* pi7 = (int*)((int)param_1 + tail + 0xc);
		for (uint32_t i = 0; i < nch; i++)
		{
			uint32_t a = (base + 0xf) & ~0xf;
			pi5[-1] = a;
			base = a + strideBytes;
			*pi5 = base;
			base += strideBytes;
			*pi7 = base;
			base += stride2;
			pi5 += 7;
			pi7 += 7;
		}
	}
	if (mode == 1)
	{
		uint32_t a = (base + 0xf) & ~0xf;
		param_1[10] = a;
		param_1[0xb] = a + strideBytes;
	}
	param_1[0xe] = 0x3f800000;
	param_1[0x13] = rounded;
	param_1[0x11] = 0x3f800000;
	param_1[0x16] = nch;
	*(float*)(param_1 + 0x12) = scale;
	param_1[0x15] = count;
	param_1[0x10] = mode;
	param_1[9] = 0;
	param_1[0x17] = 0;
	*(uint8_t*)((char*)param_1 + 0x7c) = 0;
	param_1[0x1c] = 0;
	param_1[0x1b] = 0;
	if (nch != 0)
	{
		char* p = (char*)param_1 + tail + 0x18;
		for (uint32_t i = nch; i != 0; i--)
		{
			*(float*)(p - 0x18) = 0.0f;
			*(int*)(p - 4) = 0;
			*(int*)p = 0;
			p += 0x1c;
		}
	}
	return 1;
}

// ---------------------------------------------------------------------------
// @ 0x011373c0
// ---------------------------------------------------------------------------
struct TimerOwnerHead { char pad[0x2c]; };
struct TimerOwner : TimerOwnerHead, TimerNode {};
int* __cdecl FUN_011373c0(void)
{
	TimerNode* p = g_timerNodes;
	if (p == 0)
		return 0;
	TimerOwner* o = static_cast<TimerOwner*>(p);
	g_timerNodes = p->next;
	return (int*)o;
}

// ---------------------------------------------------------------------------
// @ 0x011373e0
// ---------------------------------------------------------------------------
int __cdecl FUN_011373e0(int param_1)
{
	int iVar2 = *(int*)(param_1 + 4);
	int* p = (int*)(iVar2 + 0x2c);
	p[0] = (int)g_timerListTail;
	p[1] = 0;
	if (g_timerListTail != 0)
		*(int*)((char*)g_timerListTail + 4) = (int)p;
	g_timerListTail = p;
	*(uint8_t*)(iVar2 + 0x8e) = 1;
	return 8;
}

// ---------------------------------------------------------------------------
// @ 0x01137420
// ---------------------------------------------------------------------------
void DecoderThunk::FUN_01137420(int, int param_3)
{
	int* param_1 = (int*)this;
	param_1[3] = param_3;
	param_1[2] = *(int*)(param_3 + 0x24);
	*(uint8_t*)(param_1 + 4) = *(uint8_t*)(param_3 + 0x21);
	*param_1 = *(int*)(param_3 + 0x28);
	param_1[1] = 0;
	if (*(int*)(param_3 + 0x28) != 0)
		*(int*)(*(int*)(param_3 + 0x28) + 4) = (int)param_1;
	*(int*)(param_3 + 0x28) = (int)param_1;
}

// ---------------------------------------------------------------------------
// @ 0x01137450
// ---------------------------------------------------------------------------
void DecoderThunk::FUN_01137450(int param_2)
{
	int* param_1 = (int*)this;
	int iVar2 = param_1[3];
	if (iVar2 == 0)
		return;
	if (param_1 == *(int**)(iVar2 + 0x28))
		*(int*)(iVar2 + 0x28) = **(int**)(iVar2 + 0x28);
	if (param_1[1] != 0)
		*(int*)param_1[1] = *param_1;
	if (*param_1 != 0)
		*(int*)(*param_1 + 4) = param_1[1];
	if (param_2 != 0)
	{
		*(uint8_t*)(param_1[3] + 0x8f) = 1;
		for (int i = 0; i < *(uint8_t*)(param_1[3] + 0x21); i++)
			((float*)(param_1[3] + 0x34))[i] += ((float*)param_2)[i];
	}
	param_1[3] = 0;
	param_1[2] = 0;
	*(uint8_t*)(param_1 + 4) = 0;
}

// ---------------------------------------------------------------------------
// @ 0x011374e0
// ---------------------------------------------------------------------------
int __fastcall FUN_011374e0(int param_1)
{
	(*(int16_t*)(*(int*)(param_1 + 0xc) + 0x8c))++;
	return *(int*)(param_1 + 8);
}

// ---------------------------------------------------------------------------
// @ 0x011374f0
// ---------------------------------------------------------------------------
void __fastcall FUN_011374f0(int param_1)
{
	int* n = *(int**)(param_1 + 0x28);
	while (n != 0)
	{
		int iVar2 = n[3];
		if (iVar2 != 0)
		{
			if (n == *(int**)(iVar2 + 0x28))
				*(int*)(iVar2 + 0x28) = **(int**)(iVar2 + 0x28);
			if (n[1] != 0)
				*(int*)n[1] = *n;
			if (*n != 0)
				*(int*)(*n + 4) = n[1];
			n[3] = 0;
			n[2] = 0;
			*(uint8_t*)(n + 4) = 0;
		}
		n = *(int**)(param_1 + 0x28);
	}
	if (*(char*)(param_1 + 0x8e) != 0)
	{
		int* p = (int*)(param_1 + 0x2c);
		if (p == g_timerListTail)
			g_timerListTail = (int*)*p;
		if (*(int**)(param_1 + 0x30) != 0)
			**(int**)(param_1 + 0x30) = *p;
		if (*p != 0)
			*(int*)(*p + 4) = *(int*)(param_1 + 0x30);
	}
	if (*(int*)(param_1 + 0x24) != 0)
		sys_of(param_1)->Free(*(void**)(param_1 + 0x24), 0);
}

// ---------------------------------------------------------------------------
// @ 0x01137590  rw::audio::core::SubMix::CreateInstance
// ---------------------------------------------------------------------------
bool __cdecl FUN_01137590(int* param_1, int* param_2)
{
	if (param_1 != 0)
	{
		*param_1 = 0x014ab18c;
		param_1[10] = 0;
	}
	*(uint8_t*)((char*)param_1 + 0x8e) = 0;
	if (param_2 == 0)
		*(uint8_t*)(param_1 + 0x13) = 0;
	else
	{
		char* src = (char*)*param_2;
		char* dst = (char*)(param_1 + 0x13);
		char c;
		do
		{
			c = *src;
			*dst = c;
			src++;
			dst++;
		} while (c != 0);
	}
	uint32_t size = (uint32_t)*(uint8_t*)((char*)param_1 + 0x21) << 10;
	*(uint16_t*)(param_1 + 0x23) = 0;
	void* buf = sys_of((int)param_1)->Alloc(size, "rw::audio::core::SubMix::mpSubMixBuffer", 0x80, 0);
	param_1[9] = (int)buf;
	if (buf == 0)
		return 0;
	operator_new_arr(buf, 0, size);
	int iVar2 = param_1[1];
	int* p = (int*)(*(int*)(iVar2 + 0x20) + *(int*)(iVar2 + 0xb4));
	*(int*)(iVar2 + 0xb4) += 8;
	p[1] = (int)param_1;
	p[0] = (int)&FUN_011373e0;
	*(uint8_t*)((char*)param_1 + 0x8f) = 0;
	for (int i = 0xd; i <= 0x12; i++)
		param_1[i] = 0;
	return 1;
}

// ---------------------------------------------------------------------------
// @ 0x011376a0
// ---------------------------------------------------------------------------
char __stdcall FUN_011376a0(uint8_t param_1)
{
	int v = param_1;
	if (v != 4 && v != 0)
		return 1;
	return 0;
}

// ---------------------------------------------------------------------------
// The header of one sound: per-sound record (0x50 bytes) and per-voice record (0x30 bytes) it fills.
struct SndInfo { int pad0[2]; int mDataOffset; int mLoopOffset; int mLoopStart; char pad14[0x34]; unsigned char mCodec; char mLayout; char pad4a[6]; };
struct VoiceInfo { int pad0[4]; float mSampleRate; int mSampleCount; int mLoop; char pad1c[0xf]; char mChannels; int pad2c; };
// @ 0x011376d0
// ---------------------------------------------------------------------------
void DecoderThunk::FUN_011376d0(int param_2, int param_3)
{
	VoiceInfo* const v = (VoiceInfo*)((char*)this + *(uint16_t*)((char*)this + 0x1c4)) + param_2;
	SndInfo* const s = *(SndInfo**)((char*)this + 0x58) + param_2;
	BitReaderState bits((unsigned char*)param_3);
	bits.FUN_00a10ef0(4);
	s->mCodec = (unsigned char)bits.FUN_00a10ef0(4);
	v->mChannels = (char)(bits.FUN_00a10ef0(6) + 1);
	v->mSampleRate = (float)bits.FUN_00a10ef0(0x12);
	s->mLayout = (char)bits.FUN_00a10ef0(2);
	const char looped = (char)bits.FUN_00a10ef0(1);
	v->mSampleCount = bits.FUN_00a10ef0(0x1d);
	if (looped != 0)
		v->mLoop = bits.FUN_00a10ef0(0x20);
	else
		v->mLoop = -1;
	if (s->mLayout == 2)
		s->mLoopStart = bits.FUN_00a10ef0(0x20);
	if (looped != 0) {
		if (s->mLayout == 1 || (s->mLayout == 2 && v->mLoop >= s->mLoopStart))
			s->mLoopOffset = bits.FUN_00a10ef0(0x20);
		else
			s->mLoopOffset = 0;
	}
	s->mDataOffset = (bits.mPosition >> 3) + param_3;
}

// ---------------------------------------------------------------------------
// @ 0x011377f0
// ---------------------------------------------------------------------------
void DecoderThunk::FUN_011377f0(int param_2, int param_3, int param_4)
{
	int param_1 = (int)this;
	int iVar2 = param_2 * 0x30 + (uint32_t)*(uint16_t*)(param_1 + 0x1c4) + param_1;
	int iVar1 = param_2 * 0x50 + *(int*)(param_1 + 0x58);
	if (param_4 > 0 && param_3 != 0)
	{
		typedef struct { int f[6]; int pad; unsigned char b; } MixLoc;
		MixLoc loc;
		((MixParser*)&loc)->FUN_0114c880(param_3, param_4);
		*(int*)(iVar2 + 0x20) = loc.f[2];
		*(int*)(iVar2 + 0x24) = loc.f[1];
		*(int*)(iVar1 + 0x3c) = loc.f[3];
		*(int*)(iVar1 + 0x40) = loc.f[4];
		*(int*)(iVar1 + 0x38) = loc.f[0];
		*(int*)(iVar1 + 0x44) = loc.f[5];
		*(uint8_t*)(iVar1 + 0x4c) = loc.b;
		*(int*)(iVar2 + 0x1c) = 0;
		*(int*)(iVar1 + 0x14) = *(int*)(iVar2 + 0x24);
		return;
	}
	*(int*)(iVar2 + 0x20) = 0;
	*(int*)(iVar1 + 0x3c) = 0;
	*(int*)(iVar1 + 0x40) = 0;
	*(int*)(iVar1 + 0x38) = 0;
	*(uint8_t*)(iVar1 + 0x4c) = 1;
	*(int*)(iVar2 + 0x1c) = 0;
	*(int*)(iVar2 + 0x24) = 0;
}

// ---------------------------------------------------------------------------
// @ 0x011378a0
// ---------------------------------------------------------------------------
int DecoderThunk::FUN_011378a0(uint8_t param_2)
{
	int param_1 = (int)this;
	int iVar2 = *(int*)(param_1 + 0x24) + (uint32_t)param_2 * 0x14 + param_1;
	int iVar1 = *(int*)(iVar2 + 0xc);
	if (iVar1 == 0)
		return 0;
	if (param_2 == *(uint8_t*)(param_1 + 0x31))
		iVar1 -= *(int*)(param_1 + 0x1c);
	else
		iVar1 -= *(int*)(iVar2 + 8);
	return iVar1;
}

// ---------------------------------------------------------------------------
// @ 0x01137910
// ---------------------------------------------------------------------------
int __cdecl FUN_01137910(int* param_1)
{
	int iVar1;
	if (*param_1 != 0)
		iVar1 = SseRoundToInt(*(float*)*param_1);
	else
		iVar1 = 1;
	return (((uint32_t)*(uint8_t*)(param_1 + 2) * 4 + 0x1d7) & ~7) + iVar1 * 0x30;
}

// ---------------------------------------------------------------------------
struct PlayerRequest
{
	char pad0[0x18];
	int mBuffered;
	char pad1c[0x34];
};
// One entry of the player's chunk table.
struct PlayedChunk
{
	int* mChunk;
	MixSlotFree* mStream;
	int f8;
	uint8_t mEntry;
	uint8_t mState;
	uint8_t mChannel;
	uint8_t pad;
};
// @ 0x01137950
// ---------------------------------------------------------------------------
void __fastcall FUN_01137950(int param_1)
{
	for (int i = 0; i < 0x14; ++i)
	{
		PlayedChunk& slot = ((PlayedChunk*)(param_1 + 0x5c))[i];
		if (slot.mState == 2)
		{
			const uint8_t index = slot.mEntry;
			const int player = *(int*)(param_1 + *(uint16_t*)(param_1 + 0x1c4) + slot.mChannel * 0x30 + 8);
			const int entry = player + *(int*)(player + 0x24) + index * 0x14;
			int remaining = *(int*)(entry + 0xc);
			if (remaining != 0)
			{
				if (index == *(uint8_t*)(player + 0x31))
					remaining -= *(int*)(player + 0x1c);
				else
					remaining -= *(int*)(entry + 8);
			}
			if (remaining == 0)
			{
				slot.mState = 0;
				if (slot.mChunk != 0)
				{
					PlayerRequest& request = (*(PlayerRequest**)(param_1 + 0x58))[slot.mChannel];
					request.mBuffered -= slot.mChunk[1];
					if (slot.mStream != 0)
						slot.mStream->FUN_011e7c70((int)slot.mChunk);
					slot.mChunk = 0;
				}
			}
		}
	}
}

// ---------------------------------------------------------------------------
// @ 0x011379f0
// ---------------------------------------------------------------------------
int DecoderThunk::FUN_011379f0(uint32_t* param_2)
{
	int param_1 = (int)this;
	if (*(char*)((uint32_t)*(uint8_t*)(param_1 + 0x1cd) * 0x10 + 0x69 + param_1) == 0)
	{
		*param_2 = (uint32_t)*(uint8_t*)(param_1 + 0x1cd);
		uint8_t b = *(uint8_t*)(param_1 + 0x1cd) + 1;
		*(uint8_t*)(param_1 + 0x1cd) = (b == 0x14) - 1 & b;
		return 1;
	}
	return 0;
}

// ---------------------------------------------------------------------------
// @ 0x01137a30
// ---------------------------------------------------------------------------
int __cdecl FUN_01137a30(int param_1)
{
	int iVar1 = *(int*)(param_1 + 4);
	uint32_t u = 0;
	if (*(uint8_t*)(iVar1 + 0x1ca) != 0)
	{
		char* pc = (char*)(*(uint16_t*)(iVar1 + 0x1c4) + 0x2a + iVar1);
		do
		{
			if (*(float*)(pc - 0x1e) == *(float*)(param_1 + 0x10) && *pc != 4 && *pc != 0)
			{
				if (*(double*)(pc - 0x2a) <= *(double*)(*(int*)(iVar1 + 4) + 8))
					return 0x18;
				*(double*)(pc - 0x2a) = *(double*)(param_1 + 8);
				return 0x18;
			}
			u++;
			pc += 0x30;
		} while (u < *(uint8_t*)(iVar1 + 0x1ca));
	}
	return 0x18;
}
