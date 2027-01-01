// src/game/SPAudio/eapdatom.cpp -- Eapd's atom accessors: a float, an int, a symbol or the text of a t_atom.
// Object file: SPAudio/eapdatom.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Audio/Eapd/atom.h"
#include "EA/Audio/Eapd/t_atom.h"
#include "EA/Audio/Eapd/t_symbol.h"
#include "game/types.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

namespace EA { namespace Audio { namespace Eapd {
extern t_symbol gEmptySymbol;   // 0x0167589c
extern t_symbol s_float;        // 0x016758c4 ("float")
}}}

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

namespace EA { namespace Audio { namespace Eapd {
// @ 0x00a46760
float atom_getfloat(const t_atom* atom)
{
    if (atom->a_type == kAtomFloat)
        return atom->a_w.w_float;
    return 0.0f;
}

// @ 0x00a46770
int atom_getint(const t_atom* atom)
{
    return (int)atom_getfloat(atom);
}

// Retail returns the symbol by value, so nothing else can point at where it goes: hence __restrict here and below.
// @ 0x00a46790
t_symbol* atom_getsymbol(t_symbol* __restrict out, const t_atom* atom)
{
    if (atom->a_type == kAtomSymbol) {
        *out = atom->a_w.w_symbol;
        return out;
    }
    *out = s_float;
    return out;
}

// The atom's symbol, or its text as a new one.
// @ 0x00a467c0
t_symbol* atom_gensym(t_symbol* out, const t_atom* atom)
{
    char text[32];
    if (atom->a_type == kAtomSymbol) {
        *out = atom->a_w.w_symbol;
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
t_symbol* atom_vectorgensym(t_symbol* out, int count, const t_atom* atoms)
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
float atom_getfloatarg(int index, int count, const t_atom* atoms)
{
    if (count > index && atoms[index].a_type == kAtomFloat)
        return atoms[index].a_w.w_float;
    return 0.0f;
}

// @ 0x00a46920
int atom_getintarg(int index, int count, const t_atom* atoms)
{
    return (int)atom_getfloatarg(index, count, atoms);
}

// @ 0x00a46950
t_symbol* atom_getsymbolarg(t_symbol* __restrict out, int index, int count, const t_atom* atoms)
{
    if (count <= index) {
        *out = gEmptySymbol;
        return out;
    }
    if (atoms[index].a_type == kAtomSymbol) {
        *out = atoms[index].a_w.w_symbol;
        return out;
    }
    *out = gEmptySymbol;
    return out;
}

// @ 0x00a469b0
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
