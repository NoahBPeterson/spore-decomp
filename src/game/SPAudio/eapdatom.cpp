// src/game/SPAudio/eapdatom.cpp
//
// Eapd's atom accessors: pull a float, an int or a symbol out of a t_atom.

#include "game/types.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include "EA/Audio/Eapd/t_atom.h"
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0

// Atom kinds stored in t_atom::mType.
enum {
    kAtomFloat  = 1,
    kAtomSymbol = 2,
};

struct Atom {
    int   type;
    union {
        float f;
        const char* s;
        const char* v[2];
    };
};

// A symbol is a (hash, name) pair; 0x16758c4 is gFloatSymbol, 0x167589c gEmptySymbol.
struct Sym2 {
    const char* a;
    const char* b;
    Sym2() {}
    Sym2(const Sym2& o) { a = o.a; b = o.b; }
};
namespace EA { namespace Audio { namespace Eapd {
struct PgSymbol : ::Sym2 {};
extern PgSymbol gEmptySymbol;   // 0x167589c
extern t_symbol s_float;        // 0x16758c4 ("float")
}}}

extern "C" int  __cdecl hk_snprintf(char* buf, unsigned int n, const char* fmt, ...);   // 0x0107f390 (equiv t2)

// ---- items of slice s00a469b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00a469b0 end

// @ 0x00a46760
inline float atom_getfloat(Atom* a)
{
    if (a->type == kAtomFloat)
        return a->f;
    return 0.0f;
}

// @ 0x00a46770
int atom_getint(Atom* a)
{
    return (int)atom_getfloat(a);
}

// @ 0x00a46790
extern "C" Sym2 atom_getsymbol(Atom* in) throw(...)
{
    if (in->type == 2)
        return *(Sym2*)in->v;
    return *(const Sym2*)&EA::Audio::Eapd::s_float;
}

// @ 0x00a467c0
Sym2* atom_gensym(Sym2* out, Atom* in)
{
    char buf[32];
    if (in->type == 2) {
        *out = *(Sym2*)in->v;
        return out;
    }
    if (in->type == 1)
        sprintf(buf, "%g", (double)in->f);
    else
        strcpy(buf, "???");
    EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)out, (char const*)buf);
    return out;
}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol * gensym(EA::Audio::Eapd::t_symbol *, char const *); } } }

extern "C" unsigned char g_0140d4f4[];
extern "C" unsigned char g_01454374[];
extern "C" unsigned char g_01454378[];
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int);
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int, double);
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int, unsigned int);
// @ 0x00a46830
extern "C" Sym2* atom_vectorgensym(Sym2* out, int count, Atom* atoms) throw(...)
{
    int v_l1012[252];
    int t1015;
    int t1018;
    int t1006 = 0;
    int t1007 = 1000;
    if ((int)count > 0) {
        int t1009 = (int)atoms + 4;
        int v_l1016 = (int)count;
        do {
            switch ((unsigned int)(*(int*)((char*)t1009 - 4))) {
              default:
                t1015 = (int)FUN_0107f390((unsigned int)(((int)&v_l1012) + t1006), (unsigned int)t1007, (unsigned int)g_01454378);
                do {
                    break;
                  case 2:
                    t1018 = *(int*)((char*)t1009 + 4);
                    t1015 = (int)FUN_0107f390((unsigned int)(((int)&v_l1012) + t1006), (unsigned int)t1007, (unsigned int)g_01454374, (unsigned int)t1018);
                    break;
                  case 1:
                    t1015 = (int)FUN_0107f390((unsigned int)(((int)&v_l1012) + t1006), (unsigned int)t1007, (unsigned int)g_0140d4f4, (double)((*(float*)t1009)));
                } while (0);
                if (t1015 > 0) {
                    t1006 = t1006 + t1015;
                    t1007 = t1007 - t1015;
                }
                t1009 = t1009 + 12;
                v_l1016 = (int)(v_l1016 - 1);
            }
        } while (v_l1016 != 0);
    }
    (*(unsigned char*)&v_l1012[250]) = 0;
    EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol *)out, (char const *)((unsigned int)&v_l1012));
    return (Sym2*)out;
}

// @ 0x00a468f0
inline float atom_getfloat_at(int i, int n, Atom* arr)
{
    if (n > i && arr[i].type == kAtomFloat)
        return arr[i].f;
    return 0.0f;
}

// @ 0x00a46920
extern "C" int atom_getint_at(int i, int n, Atom* arr) throw(...)
{
    return (int)atom_getfloat_at(i, n, arr);
}

// @ 0x00a46950
extern "C" Sym2 atom_getsymbol_at(int i, int n, Atom* arr) throw(...)
{
    if (n <= i)
        return EA::Audio::Eapd::gEmptySymbol;
    if (arr[i].type == 2)
        return *(Sym2*)arr[i].v;
    return EA::Audio::Eapd::gEmptySymbol;
}

// @ 0x00a469b0
namespace EA { namespace Audio { namespace Eapd {
void atom_string(const t_atom* a, char* buf, int bufsize)
{
    char tbuf[30];
    switch (a->a_type) {
    case 3:      // A_SEMI
        strcpy(buf, ";");
        break;
    case 4:      // A_COMMA
        strcpy(buf, ",");
        break;
    case 1:      // A_FLOAT
        sprintf(tbuf, "%g", a->a_w.w_float);
        if (strlen(tbuf) < bufsize - 1)
            strcpy(buf, tbuf);
        else if (a->a_w.w_float < 0)
            strcpy(buf, "-");
        else
            strcat(buf, "+");
        break;
    case 2: {    // A_SYMBOL
        const char* sp;
        unsigned int len;
        int quote;
        for (sp = a->a_w.w_symbol.mpName, len = 0, quote = 0; *sp; sp++, len++)
            if (*sp == ';' || *sp == ',' || *sp == '\\' ||
                (*sp == '$' && sp == a->a_w.w_symbol.mpName && sp[1] >= '0' && sp[1] <= '9'))
                quote = 1;
        if (quote) {      // put a backslash in front of what would not read back as part of the symbol
            char *bp = buf, *ep = buf + (bufsize - 2);
            sp = a->a_w.w_symbol.mpName;
            while (bp < ep && *sp) {
                if (*sp == ';' || *sp == ',' || *sp == '\\' ||
                    (*sp == '$' && bp == buf && sp[1] >= '0' && sp[1] <= '9'))
                    *bp++ = '\\';
                *bp++ = *sp++;
            }
            if (*sp)
                *bp++ = '*';
            *bp = 0;
        } else {
            if (len < bufsize - 1)
                strcpy(buf, a->a_w.w_symbol.mpName);
            else {
                strncpy(buf, a->a_w.w_symbol.mpName, bufsize - 2);
                strcpy(buf + (bufsize - 2), "*");
            }
        }
        break;
    }
    case 7:      // A_DOLLAR
        sprintf(buf, "$%d", a->a_w.w_index);
        break;
    case 8:      // A_DOLLSYM
        sprintf(buf, "$%s", a->a_w.w_symbol.mpName);
        break;
    }
}
}}}  // namespace EA::Audio::Eapd
