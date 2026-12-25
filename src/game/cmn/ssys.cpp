// src/game/cmn/ssys.cpp -- migrated from slice(s) s01132ad0 by tools/migrate/rewrite.py
// Object file: cmn/ssys.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPPaletteItem.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
struct VoiceList {  // defined in cmn/system.cpp
    void* GetVoiceList();  // 0x0112ce00
};
int F_0113ee40(unsigned int*);  // 0x0113ee40
int F_0113eda0(unsigned int*);  // 0x0113eda0

// unnamed retail callees and globals (address in the comment)
extern void*   g_voice;                   // 0x016e6260  Snd9 service voice
extern int   __cdecl FUN_0112e720(int, int, void*, void*, void*);   // 0x0112e720
extern "C" int   __cdecl FUN_011390a0(void) throw(...);               // 0x011390a0
extern "C" int   __cdecl FUN_01138cf0(void) throw(...);               // 0x01138cf0
extern int   __cdecl SNDSYSI_init(void);               // 0x0113f060

// ---- items of slice s01132ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_voice;                   // 0x016e6260  Snd9 service voice
extern int   __cdecl FUN_0112e720(int, int, void*, void*, void*);   // 0x0112e720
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
};
class Voice
{
public:
	void Release(void);              // 0x0112e950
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
	if (g_16e7c1c != 1)
	{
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

	uint8_t dev[0x1c];
	int code = F_0113eda0((unsigned int*)dev);
	int r = Voice_CreateInstance(code);
	if (r < 0) {
		param_1 = r;
		return Voice_CreateInstance(param_1);
	}

	F_0113ee40((unsigned int*)dev);
	SNDSYSI_init();
	sys->Lock();
	NodeList* list = ((NodeList*)((VoiceList*)sys)->GetVoiceList());
	int u2 = (int)list->insert((Node*)FUN_011390a0());
	int u4 = (int)list->insert((Node*)FUN_01138cf0());

	if (param_1 == 0)
		param_1 = ((SP::cSPPaletteItem*)sys)->GetItemType();

	int local0;
	int** out;
	VoiceCtorDesc d[2];
	d[0].f00 = 0;
	d[0].f04 = u4;
	d[0].f08 = 6;
	d[1].f00 = 0;
	d[1].f04 = u2;
	d[1].f08 = 6;

	Voice* voice = (Voice*)FUN_0112e720(0, 2, d, &out, ((void*)rw::audio::core::gSystem));
	g_voice = voice;
	*(const char**)((char*)voice + 0x14) = "Snd9 Service";

	local0 = param_1;
	((SndSysObj*)out[1])->FUN_0112ccc0(0, &local0);
	sys->Unlock();
	}
	return 0;
}

// globals this file uses, with the values the game starts with
void* g_voice = 0;  // 0x016e6260
