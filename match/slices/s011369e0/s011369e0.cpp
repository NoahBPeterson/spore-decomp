// RenderWare 4 core audio: EaLayer3 / TimeStretch / SubMix decoders (slice s011369e0).
// Built with VC .NET 2003 (cl 13.10) + /GL /LTCG. Most functions call out heavily, so single-object
// compiles cannot match them; the bodies are the behaviour-equivalent reconstruction.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE

#include "types.h"
#include "sse_helpers.h"

// ---------------------------------------------------------------------------
// Globals and helpers
// ---------------------------------------------------------------------------
extern int* g_timerListTail;   // 0x016e628c
class Sys
{
public:
	void* Alloc(int size, const char* name, int align, int flags);   // 0x0112c820
	void  Free(void* p, int flags);                                  // 0x0112c850
	void  RemoveTimer(void* handle);                                 // 0x0112dad0
	void  AddSub(void* a, void* b, void* cb, void* ctx, void* c, int d, int e);  // 0x0112d8e0
};

struct DecoderThunk
{
	void FUN_011376d0(int, int);        // 0x011376d0
	int  FUN_011379f0(uint32_t*);       // 0x011379f0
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
struct EALayer3CoreH
{
	int   FUN_0114a4a0(int slot);      // 0x0114a4a0  EALayer3Core::ResetSlot
	void* FUN_01149f70(int a);         // 0x01149f70  EALayer3Core ctor (this = storage)
};
struct DecoderCoreVt                   // vtable-only view of an EALayer3Core (slot 0 called with 0)
{
	virtual void FUN_call(int a);
};

// extern "C" helpers
extern "C" int __cdecl FUN_011373e0(int);                  // 0x011373e0 (src/game/plugins/sndplayer1.cpp)
extern int   __fastcall FUN_01148e80(int p);              // 0x01148e80
extern void* __cdecl operator_new_arr(void*, int, int);   // 0x011e073e

static Sys* sys_of(int p) { return (Sys*)*(int*)(p + 4); }

// ---------------------------------------------------------------------------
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

void __cdecl FUN_01136ee0(int param_1);    // 0x01136ee0 (src/game/plugins/sndplayer1.cpp)
int __cdecl FUN_01136f80(int param_1);     // 0x01136f80 (src/game/plugins/sndplayer1.cpp)

// ---------------------------------------------------------------------------
// @ 0x01137150
// ---------------------------------------------------------------------------
int __cdecl FUN_01137150(int param_1)
{
	struct Rec { int a[7]; };
	return (int)&((Rec*)0)[*(uint8_t*)(param_1 + 8)] + 0x80;
}

// ---------------------------------------------------------------------------
#include <new>
#include "rw/audio/core/System.h"
extern "C" char g_14a8150[];                        // 0x014a8150 TimeStretch vtable
extern "C" const float g_14a8148;                   // 0x014a8148 the default window length, 9 ms
extern "C" const float g_14a814c;                   // 0x014a814c 1.0f

// The settings a TimeStretch is created with, all as floats.
struct TimeStretchConfig {
	float mWindowMs;                            // +0x00
	float mMode;                                // +0x04
	float mSearchSteps;                         // +0x08
};
struct TimeStretchChannel {                         // 0x1c bytes
	float  mPhase;                              // +0x00
	float* mpHistory[2];                        // +0x04
	float* mpOutput;                            // +0x0c
	int    mField10;                            // +0x10
	int    mReadIndex;                          // +0x14
	int    mWriteIndex;                         // +0x18
};
union TimeStretchAttribute { double mDouble; float mFloat; };
struct TimeStretch {
	TimeStretch() { mpVtable = g_14a8150; }
	void*  mpVtable;                            // +0x00
	rw::audio::core::System* mpSystem;          // +0x04
	void*  mpVoice;                             // +0x08
	void*  mpAttributes;                        // +0x0c
	char   mPad10[0x21 - 0x10];
	unsigned char mOutputChannels;              // +0x21
	char   mPad22[2];
	int    mField24;                            // +0x24
	float* mpWindow[2];                         // +0x28
	void*  mpSampleBuffers;                     // +0x30
	int    mPad34;
	TimeStretchAttribute mAttributes[1];        // +0x38
	int    mMode;                               // +0x40
	float  mStretch;                            // +0x44
	float  mWindowMs;                           // +0x48
	int    mWindowFrames;                       // +0x4c
	int    mOutputFrames;                       // +0x50
	int    mSearchSteps;                        // +0x54
	int    mChannels;                           // +0x58
	int    mField5c;                            // +0x5c
	char   mPad60[0xc];
	int    mField6c;                            // +0x6c
	int    mField70;                            // +0x70
	int    mOutputBytes;                        // +0x74
	int    mWindowBytes;                        // +0x78
	bool   mStarted;                            // +0x7c
	unsigned short mChannelsOffset;             // +0x7e
	TimeStretchChannel* Channels() { return (TimeStretchChannel*)((char*)this + mChannelsOffset); }
};
static inline int AlignSize(int size) { return (size + 0xf) & ~0xf; }
// A channel has three buffers: two of a window's size and one for the output.
static inline int BufferBytes(int buffer, int windowBytes, int outputBytes)
{
	return buffer < 2 ? windowBytes : outputBytes;
}
static inline void TakeBuffer(float** ppBuffer, char** ppCursor, int size)
{
	*ppBuffer = (float*)(((uint32_t)*ppCursor + 0xf) & ~0xf);
	*ppCursor = (char*)*ppBuffer + size;
}

// @ 0x01137170  rw::audio::core::TimeStretch::CreateInstance
// ---------------------------------------------------------------------------
bool __cdecl FUN_01137170(int* instance, float* settings)
{
	TimeStretch* const self = (TimeStretch*)instance;
	if (instance != 0)
		self->mpVtable = g_14a8150;
	rw::audio::core::System* const system = self->mpSystem;
	self->mpAttributes = self->mAttributes;

	const TimeStretchConfig* const config = (const TimeStretchConfig*)settings;
	float windowMs;
	int& mode = (int&)settings;                 // kept in the parameter's place
	int searchSteps;
	if (config != 0)
	{
		windowMs = config->mWindowMs;
		mode = (int)config->mMode;
		searchSteps = (int)config->mSearchSteps;
	}
	else
	{
		windowMs = g_14a8148;
		mode = 0;
		searchSteps = 0x10;
	}

	// The window in frames, rounded to a multiple of 8.
	int frames = (int)(system->mSampleRate * windowMs * 0.001f);
	if (frames % 8 != 0)
	{
		int whole = frames & ~7;
		if (frames - whole > 4)
			whole += 8;
		frames = whole;
	}

	const int channels = self->mOutputChannels;
	self->mChannelsOffset = (unsigned short)((((unsigned int)self + 0x87) & ~7) - (unsigned int)self);
	const int paddedWindow = frames * (int)sizeof(float) + 15;
	TimeStretchChannel* const channel = self->Channels();
	const int windowBytes = paddedWindow & ~15;
	const int outputFrames = frames * 3;
	const int outputBytes = AlignSize(outputFrames * (int)sizeof(float));
	int total = 0;
	self->mWindowBytes = windowBytes;
	self->mOutputFrames = outputFrames;
	self->mOutputBytes = outputBytes;

	// One allocation holds the buffers of all channels and the two windows.
	for (int i = 0; i < channels; i++)
	{
		for (int j = 0; j < 3; j++)
			total = AlignSize(total) + BufferBytes(j, windowBytes, outputBytes);
	}
	if (mode == 1)
	{
		for (int j = 0; j < 2; j++)
			total = AlignSize(total) + BufferBytes(j, windowBytes, outputBytes);
	}
	char* cursor = (char*)system->Alloc((unsigned int)total, "rw::audio::core::TimeStretch - Samples Buffers", 0x10, 0);
	self->mpSampleBuffers = cursor;
	for (int i = 0; i < channels; i++)
	{
		for (int j = 0; j < 2; j++)
			TakeBuffer(&channel[i].mpHistory[j], &cursor, windowBytes);
		TakeBuffer(&channel[i].mpOutput, &cursor, outputBytes);
	}
	if (mode == 1)
	{
		for (int j = 0; j < 2; j++)
			TakeBuffer(&self->mpWindow[j], &cursor, windowBytes);
	}

	self->mAttributes[0].mFloat = g_14a814c;
	self->mStretch = g_14a814c;
	self->mWindowFrames = frames;
	self->mChannels = channels;
	self->mWindowMs = windowMs;
	self->mSearchSteps = searchSteps;
	self->mMode = mode;
	self->mField24 = 0;
	self->mField5c = 0;
	self->mStarted = false;
	self->mField70 = 0;
	self->mField6c = 0;
	for (int i = 0; i < channels; i++)
	{
		channel[i].mPhase = 0.0f;
		channel[i].mReadIndex = 0;
		channel[i].mWriteIndex = 0;
	}
	return true;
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
