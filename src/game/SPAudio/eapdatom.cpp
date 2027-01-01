// src/game/SPAudio/eapdatom.cpp -- Eapd's atom accessors: a float, an int, a symbol or the text of a t_atom.
// Object file: SPAudio/eapdatom.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Audio/Eapd/t_atom.h"
#include "EA/Audio/Eapd/t_symbol.h"
#include "game/types.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// t_atom and t_symbol under the names that the callers of atom_getfloat, atom_getint, atom_getfloat_at and atom_gensym use.
// Sym2 has the constructor that makes retail return a symbol through memory.
struct Atom : EA::Audio::Eapd::t_atom {};
struct Sym2 : EA::Audio::Eapd::t_symbol {
    Sym2() {}
    Sym2(const Sym2& symbol) { mHash = symbol.mHash; mpName = symbol.mpName; }
    Sym2(const EA::Audio::Eapd::t_symbol& symbol) { mHash = symbol.mHash; mpName = symbol.mpName; }
};

namespace EA { namespace Audio { namespace Eapd {
extern t_symbol gEmptySymbol;   // 0x0167589c
extern t_symbol s_float;        // 0x016758c4 ("float")
}}}
using namespace EA::Audio::Eapd;

struct hkString { static void snprintf(char* buffer, int size, const char* format, ...); };   // 0x0107f390

// The kinds of atom, in t_atom::a_type.
enum {
    kAtomFloat = 1,
    kAtomSymbol = 2,
    kAtomSemicolon = 3,
    kAtomComma = 4,
    kAtomDollar = 7,
    kAtomDollarSymbol = 8,
};

// @ 0x00a46760
inline float atom_getfloat(Atom* atom)
{
    if (atom->a_type == kAtomFloat)
        return atom->a_w.w_float;
    return 0.0f;
}

// @ 0x00a46770
int atom_getint(Atom* atom)
{
    return (int)atom_getfloat(atom);
}

// @ 0x00a46790
extern "C" Sym2 atom_getsymbol(const t_atom* atom) throw(...)
{
    if (atom->a_type == kAtomSymbol)
        return atom->a_w.w_symbol;
    return s_float;
}

// The atom's symbol, or its text as a new one.
// @ 0x00a467c0
Sym2* atom_gensym(Sym2* out, Atom* atom)
{
    char text[32];
    if (atom->a_type == kAtomSymbol) {
        *(t_symbol*)out = atom->a_w.w_symbol;
        return out;
    }
    if (atom->a_type == kAtomFloat)
        sprintf(text, "%g", atom->a_w.w_float);
    else
        strcpy(text, "???");
    gensym(out, text);
    return out;
}

// A symbol of the texts of all the atoms, each followed by a space.
// @ 0x00a46830
extern "C" t_symbol* atom_vectorgensym(t_symbol* out, int count, const t_atom* atoms) throw(...)
{
    // It returns the length written, though its definition does not say so.
    int (*const snprintf)(char* buffer, int size, const char* format, ...) =
        (int (*)(char* buffer, int size, const char* format, ...))&hkString::snprintf;
    char text[1001];
    int used = 0;
    int left = 1000;
    for (int i = 0; i < count; ++i) {
        int length;
        switch (atoms[i].a_type) {
        case kAtomFloat:
            length = snprintf(text + used, left, "%g ", atoms[i].a_w.w_float);
            break;
        case kAtomSymbol: {
            const char* const name = atoms[i].a_w.w_symbol.mpName;
            length = snprintf(text + used, left, "%s ", name);
            break;
        }
        default:
            length = snprintf(text + used, left, "??? ");
            break;
        }
        if (length > 0) {
            used += length;
            left -= length;
        }
    }
    text[1000] = 0;
    gensym(out, text);
    return out;
}

// @ 0x00a468f0
inline float atom_getfloat_at(int index, int count, Atom* atoms)
{
    if (count > index && atoms[index].a_type == kAtomFloat)
        return atoms[index].a_w.w_float;
    return 0.0f;
}

// @ 0x00a46920
extern "C" int atom_getint_at(int index, int count, Atom* atoms) throw(...)
{
    return (int)atom_getfloat_at(index, count, atoms);
}

// @ 0x00a46950
extern "C" Sym2 atom_getsymbol_at(int index, int count, const t_atom* atoms) throw(...)
{
    if (count <= index)
        return gEmptySymbol;
    if (atoms[index].a_type == kAtomSymbol)
        return atoms[index].a_w.w_symbol;
    return gEmptySymbol;
}

// @ 0x00a469b0
namespace EA { namespace Audio { namespace Eapd {
void atom_string(const t_atom* a, char* buf, int bufsize)
{
    char tbuf[30];
    switch (a->a_type) {
    case kAtomSemicolon:
        strcpy(buf, ";");
        break;
    case kAtomComma:
        strcpy(buf, ",");
        break;
    case kAtomFloat:
        sprintf(tbuf, "%g", a->a_w.w_float);
        if (strlen(tbuf) < bufsize - 1)
            strcpy(buf, tbuf);
        else if (a->a_w.w_float < 0)
            strcpy(buf, "-");
        else
            strcat(buf, "+");
        break;
    case kAtomSymbol: {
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
    case kAtomDollar:
        sprintf(buf, "$%d", a->a_w.w_index);
        break;
    case kAtomDollarSymbol:
        sprintf(buf, "$%s", a->a_w.w_symbol.mpName);
        break;
    }
}
}}}  // namespace EA::Audio::Eapd
