// src/game/UTFSpore_Win32/_at_008822e0.cpp -- formats a money string. In a file of its own: beside the definition of
// EA::Locale::SetMoneyStringLocal the compiler orders two instructions differently.
#include "game/types.h"

int __cdecl FtoaEnglish16(double a, uint16_t* buf, int n, int radix, int flags);                    // 0x0092d9b0
namespace EA { namespace Locale {
int SetMoneyStringLocal(const wchar_t* whole, const wchar_t* fraction, wchar_t* pBuffer, unsigned bufferCapacity,
                        const wchar_t* pFormatOverride, const wchar_t* pCurrencySymbol);           // 0x00881f30
}}

extern "C" unsigned char g_013cc52c[];
// @ 0x008822e0
extern "C" void __cdecl SetMoneyString_008822e0(double a, int p2, int p3, int p4, int p5) throw(...)
{
    int v_l256[64];
    int t1010;
    int t1013;
    int t1002 = (int)&v_l256;
    ((void (__cdecl*)(double, unsigned, unsigned, unsigned, unsigned))&FtoaEnglish16)(a, t1002, 128, 10, 0);
    int t1008 = (int)(*(int*)g_013cc52c);
    for (;;) {
        int t1009 = *(unsigned short*)t1002;
        if (!((unsigned short)t1009 == 45 || !((unsigned short)t1009 != 43 && (t1010 = (int)((int (__cdecl*)(int, int))(t1008))(t1009, 4), t1010 == 0)))) {
            break;
        }
        t1002 = t1002 + 2;
    }
    if (!(*(unsigned short*)t1002 == 0)) {
        t1013 = t1002 + 2;
    } else {
        t1013 = t1002;
    }
    *(unsigned short*)t1002 = (unsigned short)(0);
    ((void (__cdecl*)(...))&EA::Locale::SetMoneyStringLocal)((unsigned)&v_l256, t1013, p2, p3, p4, p5);
}
