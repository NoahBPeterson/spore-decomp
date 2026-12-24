// src/game/cmn/voice.cpp -- migrated from slice(s) s01132ad0, s0112dca0 by tools/migrate/rewrite.py
// Object file: cmn/voice.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/Voice.h"
#include "rw/audio/core/DecoderRegistry.h"
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/System.h"

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace rw { namespace audio { namespace core { int FUN_0112e700(int param); }}}  // 0x0112e700 (stays in the slice: not this object's)

// ---- items of slice s01132ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern void*   g_voice;                   // 0x016e6260  Snd9 service voice
namespace s0112be40 { struct System { void Lock(); void Unlock(); }; }
class SndSysObj
{
public:
	void Lock(void) { ((s0112be40::System*)this)->Lock(); }
	void Unlock(void) { ((s0112be40::System*)this)->Unlock(); }
	bool FUN_0112c640(int);          // 0x0112c640
	int  FUN_0112ce00(void);         // 0x0112ce00
	int  FUN_0112cd60(int);          // 0x0112cd60
	int  FUN_00ff35d0(void);         // 0x00ff35d0
	void FUN_0112ccc0(int, void*);   // 0x0112ccc0  __thiscall, ret 8
};
// ---- items of slice s01132ad0 end

// @ 0x0112e950
__declspec(noinline) void rw::audio::core::Voice::Release()
{
    System* s = *(System**)((int)this + 0x10);
    char* cmd = s->mpCommandBuffer + s->mCommandIndex;
    s->mCommandIndex += 8;
    *(void**)cmd = (void*)&FUN_0112e700;
    *(void**)(cmd + 4) = this;
}

// @ 0x01133050
int __cdecl Voice_CreateInstance(int code)
{
	switch (code)
	{
	case 0:
		return 0;
	case 0xffffffed:
		return -1;
	case 0xffffffee:
		return -7;
	case 0xfffffff1:
		return -8;
	case 0xfffffff2:
		return -4;
	case 0xfffffff6:
		return -9;
	case 0xfffffff7:
		return -2;
	case 0xfffffff8:
		return -10;
	case 0xfffffff9:
		return -11;
	case 0xfffffffa:
		return -2;
	default:
		return -6;
	}
}

extern unsigned char g_16e7c1c;   // 0x16e7c1c
// @ 0x011330e0
bool __cdecl FUN_011330e0(void)
{
	return (*(uint8_t*)&g_16e7c1c) == 1;
}

// @ 0x011330f0
int __cdecl FUN_011330f0(void)
{
	SndSysObj* sys = (SndSysObj*)(*(void**)&rw::audio::core::gSystem);
	sys->Lock();
	((rw::audio::core::Voice*)g_voice)->Release();
	sys->Unlock();
	return 0;
}
