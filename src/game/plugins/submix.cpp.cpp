// src/game/plugins/submix.cpp.cpp -- migrated from slice(s) s011369e0 by tools/migrate/rewrite.py
// Object file: plugins/submix.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_014ab18c[];  // 0x014ab18c rw::audio::core::SubMix vtable
extern "C" char g_014ab19c[];  // 0x014ab19c "rw::audio::core::SubMix::mpSubMixBuffer"

#include "game/types.h"
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/System.h"

// unnamed retail callees (address in the comment)
extern "C" int  FUN_011373e0(int);                              // 0x011373e0
extern "C" void* operator_new_arr(void*, int, unsigned);        // 0x011e073e (CRT memset thunk)

// @ 0x01137590  rw::audio::core::SubMix::CreateInstance
bool __cdecl FUN_01137590(int* param_1, int* param_2)
{
	if (param_1 != 0)
	{
		*param_1 = (int)g_014ab18c;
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
	void* buf = ((rw::audio::core::System*)*(int*)((char*)param_1 + 4))->Alloc(size, g_014ab19c, 0x80, 0);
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
