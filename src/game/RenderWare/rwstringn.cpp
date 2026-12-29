// src/game/RenderWare/rwstringn.cpp -- rw::core::stdc::StringnCopy (0x011eba20), moved from match/slices/s011eaf70.
#include "types.h"

// @ 0x11eba20
__declspec(noinline) char* rw_stdc_StringnCopy(char* dst, const char* src, int n)
{
	char* ret = dst;
	if (n == 0)
		return dst;

	while (n-- && *src)
		*dst++ = *src++;
	if (n != -1)
		*dst = 0;
	return ret;
}
