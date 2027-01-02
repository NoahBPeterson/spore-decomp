// src/game/cmn/ssys.cpp -- migrated from slice(s) s01132ad0 by tools/migrate/rewrite.py
// Object file: cmn/ssys.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPPaletteItem.h"
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class System; }}}
namespace rw { namespace audio { namespace core { class Voice; }}}
namespace rw { namespace audio { namespace core { struct PlugInConfig; }}}
namespace rw { namespace audio { namespace core { rw::audio::core::Voice * Voice_ctor(unsigned char, int, rw::audio::core::PlugInConfig *, rw::audio::core::PlugIn * * *, rw::audio::core::System *); }}}
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
struct VoiceList {  // defined in cmn/system.cpp
    void* GetVoiceList();  // 0x0112ce00
};
int F_0113ee40(unsigned int*);  // 0x0113ee40
int F_0113eda0(unsigned int*);  // 0x0113eda0

// ---- items of slice s01132ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_voice;                   // 0x016e6260  Snd9 service voice
extern "C" int   __cdecl FUN_011390a0(void) throw(...);               // 0x011390a0
extern "C" int   __cdecl FUN_01138cf0(void) throw(...);               // 0x01138cf0
extern int   __cdecl SNDSYSI_init(void);               // 0x0113f060
struct Node;  // defined in cmn/system.cpp
class NodeList
{
public:
	Node* insert(Node*);             // 0x0112cd60
};
namespace s0112be40 { struct System { void Lock(); void Unlock(); }; }
class SndSysObj
{
public:
	void Lock(void) { ((s0112be40::System*)this)->Lock(); }
	void Unlock(void) { ((s0112be40::System*)this)->Unlock(); }
	bool FUN_0112c640(int);          // 0x0112c640
	void FUN_0112ccc0(int, void*);   // 0x0112ccc0  __thiscall, ret 8
	void SetParam(int index, int value) { FUN_0112ccc0(index, &value); }
};
class Voice
{
public:
	void Release(void);              // 0x0112e950

	char mUnknown00[0x14];
	const char* mpName;     // +0x14
};
struct VoiceCtorDesc
{
	int     f00;    // +0x00
	int     f04;    // +0x04
	uint8_t f08;    // +0x08
};
// ---- items of slice s01132ad0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern uint8_t g_16e7c1c;  // 0x016e7c1c
int __cdecl Voice_CreateInstance(int code);  // 0x01133050 (stays in the slice: not this object's)

// @ 0x01133120
int __cdecl Snd9_System_Init(int param_1)
{
	SndSysObj* sys = (SndSysObj*)((void*)rw::audio::core::gSystem);
	if (g_16e7c1c == 1)
		return 0;

	sys->Lock();
	int v = *(int*)((char*)sys + 0xe0);
	sys->Unlock();

	char b;
	do
	{
		sys->Lock();
		b = (char)sys->FUN_0112c640(v);
		sys->Unlock();
	} while (b == 0);

	int r;
	do
	{
		Voice** plugIns;             // filled by the voice constructor
		VoiceCtorDesc descs[2];
		unsigned int config[7];
		r = Voice_CreateInstance(F_0113eda0(config));
		if (r < 0)
			break;

		F_0113ee40(config);
		SNDSYSI_init();
		sys->Lock();
		NodeList* list = ((NodeList*)((VoiceList*)sys)->GetVoiceList());
		int u2 = (int)list->insert((Node*)FUN_011390a0());
		int u4 = (int)list->insert((Node*)FUN_01138cf0());

		if (param_1 == 0)
			param_1 = ((SP::cSPPaletteItem*)sys)->GetItemType();

		descs[0].f00 = 0;
		descs[0].f04 = u4;
		descs[0].f08 = 6;
		descs[1].f00 = 0;
		descs[1].f04 = u2;
		descs[1].f08 = 6;

		Voice* voice = (Voice*)rw::audio::core::Voice_ctor(0, 2, (rw::audio::core::PlugInConfig *)descs, (rw::audio::core::PlugIn ***)((void*)&plugIns), (rw::audio::core::System *)(((void*)rw::audio::core::gSystem)));
		g_voice = voice;
		voice->mpName = "Snd9 Service";
		((SndSysObj*)plugIns[1])->SetParam(0, param_1);
		sys->Unlock();
		return 0;
	} while (0);
	return Voice_CreateInstance(r);
}

// globals this file uses, with the values the game starts with
void* g_voice = 0;  // 0x016e6260
