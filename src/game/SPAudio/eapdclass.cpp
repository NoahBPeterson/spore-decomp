// src/game/SPAudio/eapdclass.cpp -- migrated from slice(s) s00a488d0, s00a478b0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdclass.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stdarg.h>
#include <string.h>
#include "EA/Audio/Eapd/EapdClass.h"
namespace EA { namespace Audio { namespace Eapd { void * resizebytes(void *, unsigned int, unsigned int, char const *); }}}
void NoOp();  // 0x00c2e4e0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
extern "C" bool pd_bind(void*, ::EA::Audio::Eapd::t_symbol) throw(...);  // 0x00a67620
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
extern "C" void sys_vgui_00a671b0(unsigned int, unsigned int, unsigned int) throw(...);  // 0x00a671b0
namespace EA { namespace Audio { namespace Eapd { extern t_symbol s_float; } } }

// ---- items of slice s00a478b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gBangSymbol; } } }
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gListSymbol; } } }
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gSymbolSymbol;      // 0x1675894
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol s_;            // 0x167589c (empty symbol)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_pd pd_objectmaker;    // 0x16753e8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" t_pd* pd_newest;        // 0x16753f4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_newgimme)(t_symbol s, int argc, t_atom* argv);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_messgimme)(t_pd* x, t_symbol s, int argc, t_atom* argv);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new0)(float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new1)(t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new2)(t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new3)(t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new4)(t_symbol, t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef t_pd* (*t_new5)(t_symbol, t_symbol, t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun0)(t_pd*, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun1)(t_pd*, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun2)(t_pd*, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun3)(t_pd*, t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun4)(t_pd*, t_symbol, t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef void (*t_fun5)(t_pd*, t_symbol, t_symbol, t_symbol, t_symbol, t_symbol, float, float, float, float, float);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol* gensym(t_symbol* out, const char* name);                        // 0x00a675f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
}
}
namespace EA {
namespace Audio {
}
}
namespace EA {
namespace Audio {
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  pd_vmess(t_pd* x, t_symbol s, const char* fmt, ...);                // 0x00a487f0
extern "C" void  pd_defaultlist(t_pd* x, t_symbol s, int argc, t_atom* argv) throw(...);         // 0x00a47d70
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* gpCanvasMaker = 0; // 0x1675408
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* gClassList = 0;    // 0x167540c  class_add() list
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gObjectSym;    // 0x16758a4  "object"
}
}
}
// ---- items of slice s00a478b0 end

// ---- items of slice s00a488d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uintptr_t;   // VS2008 <stdint.h> absent from types.h
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gListSymbol;     // 0x16753ec  (class load symbol)
extern t_symbol gListSymB;       // 0x16753f8  (second copy)
extern t_symbol gListSym3;       // 0x1675400  (third copy)
extern t_symbol s_anything;      // 0x16758cc  ("anything")
bool  class_addlist(t_class* c, void* fn) throw(...);                          // 0xa47f70
bool  class_addanything(t_class* c, void* fn) throw(...);                      // 0xa47f90
extern "C" void* getbytes(int n, const char* tag) throw(...);                                        // 0xa49610
}
}
}
// ---- items of slice s00a488d0 end

// callees and data class_new / mess_init point at (retail relocates each of these)
namespace EA { namespace Audio { namespace Eapd {
void pd_defaultbang(t_pd* x);                                                  // 0x00a47cb0
void pd_defaultsymbol(t_pd* x, t_symbol s);                                    // 0x00a47d00
}}}
namespace EA { namespace Audio { namespace Eapd {
struct t_text;
struct t_binbuf;
void text_save(t_text* x, t_binbuf* b);       // 0x00a50e00
}}}
extern "C" void FUN_00a48050();     // the objectmaker's catch-all message handler
extern "C" char g_1554364[];        // text_widgetbehavior

// @ 0x00a47e30
namespace EA {
namespace Audio {
namespace Eapd {
bool clearallclasses()
{
    t_class* c = gClassList;

    gClassList = 0;
    while (c) {
        t_class* next = c->c_next;
        EA::Audio::Eapd::freebytes(c->c_methods, 0);
        EA::Audio::Eapd::freebytes(c, 0);
        c = next;
    }
    return true;
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a47e70 ?class_addmethod@Eapd@Audio@EA@@YA_NPAUt_class@123@PAXUt_symbol@123@PBH@Z
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol name, const int* types)
{
    bool ok = false;

    if (c && fn) {
        int size = c->c_nmethod * (int)sizeof(t_methodentry);
        t_methodentry* p = (t_methodentry*)EA::Audio::Eapd::resizebytes(c->c_methods, size,
                                                       size + (int)sizeof(t_methodentry),
                                                       "EAPd/t_methodentry");
        if (p) {
            c->c_methods = p;
            t_methodentry* m = p + c->c_nmethod;
            c->c_nmethod++;
            m->me_name = name;
            m->me_fun = fn;
            for (int i = 0; i <= MAXPDARG; i++)
                m->me_arg[i] = types[i];
            ok = true;
        }
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a47f10
struct S_00a47f10 { char p[40]; void* f; };
extern "C" bool FUN_00a47f10(S_00a47f10* s, void* v) throw(...)
{
    bool r = false;
    if (s && v) {
        s->f = v;
        r = true;
    }
    return r;
}

// @ 0x00a47f30
struct S_00a47f30 { char p[44]; void* f; };
extern "C" bool FUN_00a47f30(S_00a47f30* s, void* v) throw(...)
{
    bool r = false;
    if (s && v) {
        s->f = v;
        r = true;
    }
    return r;
}

// @ 0x00a47f70
struct S_00a47f70 { char p[52]; void* f; };
namespace EA { namespace Audio { namespace Eapd {
bool class_addlist(t_class* s, void* v) throw(...)
{
    bool r = false;
    if (s && v) {
        ((S_00a47f70*)s)->f = v;
        r = true;
    }
    return r;
}
}}}

// @ 0x00a47f90
struct S_00a47f90 { char p[56]; void* f; };
namespace EA { namespace Audio { namespace Eapd {
bool class_addanything(t_class* s, void* v) throw(...)
{
    bool r = false;
    if (s && v) {
        ((S_00a47f90*)s)->f = v;
        r = true;
    }
    return r;
}
}}}

// @ 0x00a47fb0
namespace EA { namespace Audio { namespace Eapd {
void class_setpropertiesfn(t_class* c, void* fn)
{
    if (c)
        c->c_wb = fn;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a47fc0
namespace EA { namespace Audio { namespace Eapd {
void class_sethelpsymbol(t_class* c, t_symbol helpname)
{
    t_symbol tmp;
    char buf[1001];

    buf[1000] = 0;
    strncpy(buf, helpname.mpName, 1000);
    strncat(buf, "-help", 1000);
    t_symbol* sp = gensym(&tmp, buf);
    c->c_helpname = *sp;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48030
namespace EA { namespace Audio { namespace Eapd {
void class_setsavefn(t_class* c, void* fn)
{
    if (c)
        c->c_savefn = fn;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48040
namespace EA { namespace Audio { namespace Eapd {
void class_setdrawfunction(t_class* c, void* fn)
{
    if (c)
        c->c_propertiesfn = fn;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a480b0
namespace EA { namespace Audio { namespace Eapd {
bool sys_close()
{
    if (pd_objectmaker && gpCanvasMaker) {
        sys_vgui_00a671b0((uint32_t)(uintptr_t)&gpCanvasMaker, gObjectSym.mHash,
                     (uint32_t)(uintptr_t)gObjectSym.mpName);
        gpCanvasMaker = 0;
        pd_objectmaker = 0;
        return true;
    }
    return false;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48100
namespace EA { namespace Audio { namespace Eapd {
void pd_typedmess(t_pd* x, t_symbol s, int argc, t_atom* argv)
{
    t_class* c = *x;

    if (s == EA::Audio::Eapd::s_float) {
        if (!argc)
            c->c_floatmethod(x, 0.0f);
        else if (argv->a_type == A_FLOAT)
            c->c_floatmethod(x, argv->a_w.w_float);
        return;
    }
    if (s == EA::Audio::Eapd::gBangSymbol) {
        c->c_bangmethod(x);
        return;
    }
    if (s == EA::Audio::Eapd::gListSymbol) {
        c->c_listmethod(x, s, argc, argv);
        return;
    }
    if (s == gSymbolSymbol) {
        if (argc && argv->a_type == A_SYMBOL)
            c->c_symbolmethod(x, argv->a_w.w_symbol);
        else
            c->c_symbolmethod(x, s_);
        return;
    }

    int i;
    t_methodentry* m;
    for (i = c->c_nmethod, m = c->c_methods + i - 1; i--; m--) {
        if (m->me_name == s) {
            const int* wp = m->me_arg;
            if (*wp == A_GIMME) {
                if (x == &pd_objectmaker)
                    pd_newest = ((t_newgimme)m->me_fun)(s, argc, argv);
                else
                    ((t_messgimme)m->me_fun)(x, s, argc, argv);
                return;
            }
            float ad[MAXPDARG + 1];
            t_symbol sa[MAXPDARG + 1];
            float* dp = ad;
            t_symbol* ap = sa;
            int narg = 0;
            int wanttype;
            if (argc > MAXPDARG)
                argc = MAXPDARG;
            while ((wanttype = *wp++) != 0) {
                switch (wanttype) {
                case A_FLOAT:
                    if (!argc)
                        return;
                case A_DEFFLOAT:
                    if (!argc)
                        *dp = 0;
                    else {
                        if (argv->a_type != A_FLOAT)
                            return;
                        *dp = argv->a_w.w_float;
                        argc--;
                        argv++;
                    }
                    dp++;
                    break;
                case A_SYMBOL:
                    if (!argc)
                        return;
                case A_DEFSYM:
                    if (!argc)
                        *ap = s_;
                    else {
                        if (argv->a_type == A_SYMBOL)
                            *ap = argv->a_w.w_symbol;
                        else if (x == &pd_objectmaker && argv->a_type == A_FLOAT && argv->a_w.w_float == 0)
                            *ap = s_;
                        else
                            return;
                        argc--;
                        argv++;
                    }
                    narg++;
                    ap++;
                    break;
                }
            }
            if (x == &pd_objectmaker) {
                switch (narg) {
                case 0: pd_newest = ((t_new0)m->me_fun)(ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 1: pd_newest = ((t_new1)m->me_fun)(sa[0], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 2: pd_newest = ((t_new2)m->me_fun)(sa[0], sa[1], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 3: pd_newest = ((t_new3)m->me_fun)(sa[0], sa[1], sa[2], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 4: pd_newest = ((t_new4)m->me_fun)(sa[0], sa[1], sa[2], sa[3], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 5: pd_newest = ((t_new5)m->me_fun)(sa[0], sa[1], sa[2], sa[3], sa[4], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                default: pd_newest = 0; break;
                }
            } else {
                switch (narg) {
                case 0: ((t_fun0)m->me_fun)(x, ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 1: ((t_fun1)m->me_fun)(x, sa[0], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 2: ((t_fun2)m->me_fun)(x, sa[0], sa[1], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 3: ((t_fun3)m->me_fun)(x, sa[0], sa[1], sa[2], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 4: ((t_fun4)m->me_fun)(x, sa[0], sa[1], sa[2], sa[3], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                case 5: ((t_fun5)m->me_fun)(x, sa[0], sa[1], sa[2], sa[3], sa[4], ad[0], ad[1], ad[2], ad[3], ad[4]); break;
                }
            }
            return;
        }
    }
    c->c_anymethod(x, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a487f0
namespace EA { namespace Audio { namespace Eapd {
void pd_vmess(t_pd* x, t_symbol s, const char* fmt, ...)
{
    t_atom atoms[MAXPDARG];      /* the original walks one atom past this buffer */
    t_atom* argv = atoms;
    va_list ap;
    int n = 0;

    va_start(ap, fmt);
    const char* types = fmt;
    for (;;) {
        bool done = false;
        switch (*types++) {
        case 'f':
            argv->a_w.w_float = (float)va_arg(ap, double);
            argv->a_type = A_FLOAT;
            break;
        case 'i':
            argv->a_w.w_float = (float)va_arg(ap, int);
            argv->a_type = A_FLOAT;
            break;
        case 's': {
            argv->a_type = A_SYMBOL;
            argv->a_w.w_symbol = va_arg(ap, t_symbol);
            break;
        }
        default:
            done = true;
            break;
        }
        if (done)
            break;
        n++;
        argv++;
        if (n > MAXPDARG)
            break;
    }
    va_end(ap);
    pd_typedmess(x, s, n, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48890
namespace EA { namespace Audio { namespace Eapd {
void* class_getmethod(t_pd* x, t_symbol s)
{
    t_class* c = *x;
    int n = c->c_nmethod;
    t_methodentry* m = c->c_methods + n - 1;

    while (n) {
        n--;
        if (m->me_name == s)
            return m->me_fun;
        m--;
    }
    return (void*)&NoOp;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a488d0
namespace EA { namespace Audio { namespace Eapd {
void* zgetfn(t_pd* x, t_symbol s)
{
    t_class* c = *x;
    int n = c->c_nmethod;
    t_methodentry* m = c->c_methods + n - 1;

    while (n) {
        n--;
        if (m->me_name == s)
            return m->me_fun;
        m--;
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48910
namespace EA { namespace Audio { namespace Eapd {
extern "C" void class_addfloat(void* x, float f) throw(...)
{
    t_pd* px = (t_pd*)x;
    t_class* __restrict c = *px;
    t_atom at;
    if (c->c_listmethod != pd_defaultlist) {
        at.a_type = A_FLOAT;
        at.a_w.w_float = f;
        (*(t_messgimme volatile*)&c->c_listmethod)(px, EA::Audio::Eapd::gListSymbol, 1, &at);
    } else {
        at.a_type = A_FLOAT;
        at.a_w.w_float = f;
        c->c_anymethod(px, EA::Audio::Eapd::s_float, 1, &at);
    }
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
static __forceinline bool SetBangMethod(t_class* c, void* fn)
{
    bool bOk = false;
    if (fn) {
        c->c_bangmethod = (void (*)(t_pd*))fn;
        bOk = true;
    }
    return bOk;
}

static __forceinline bool SetFloatMethod(t_class* c, void* fn)
{
    bool bOk = false;
    if (fn) {
        c->c_floatmethod = (void (*)(t_pd*, float))fn;
        bOk = true;
    }
    return bOk;
}

static __forceinline bool SetSymbolMethod(t_class* c, void* fn)
{
    bool bOk = false;
    if (fn) {
        c->c_symbolmethod = (void (*)(t_pd*, t_symbol))fn;
        bOk = true;
    }
    return bOk;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48980 ?class_addcreator@Eapd@Audio@EA@@YA_NPAXUt_symbol@123@PBH@Z
namespace EA { namespace Audio { namespace Eapd {
bool class_addcreator(void* fn, t_symbol sel, const int* types)
{
    t_class* c = pd_objectmaker;
    bool bOk = false;
    if (c) {
        if (sel == EA::Audio::Eapd::gBangSymbol)
            bOk = SetBangMethod(c, fn);
        else if (sel == EA::Audio::Eapd::s_float)
            bOk = SetFloatMethod(c, fn);
        else if (sel == gSymbolSymbol)
            bOk = SetSymbolMethod(c, fn);
        else if (sel == EA::Audio::Eapd::gListSymbol)
            bOk = class_addlist(c, fn);
        else if (sel == s_anything)
            bOk = class_addanything(c, fn);
        else
            bOk = class_addmethod(c, fn, sel, types);
    }
    return bOk;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48a30
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0)
{
    int atoms[7];
    atoms[6] = 0;
    atoms[1] = 0; atoms[2] = 0; atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    return class_addmethod(c, fn, sel, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48a80
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1)
{
    int atoms[7];
    atoms[6] = 1;
    atoms[2] = 0; atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    atoms[1] = t1;
    return class_addmethod(c, fn, sel, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48ad0
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1, int t2)
{
    int atoms[7];
    atoms[6] = 2;
    atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    atoms[1] = t1;
    atoms[2] = t2;
    return class_addmethod(c, fn, sel, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48b30
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1, int t2, int t3, int t4)
{
    int atoms[7];
    atoms[0] = t0;
    atoms[1] = t1;
    atoms[2] = t2;
    atoms[3] = t3;
    atoms[4] = t4;
    atoms[6] = 4;
    atoms[5] = 0;
    return class_addmethod(c, fn, sel, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48b90
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1, int t2, int t3, int t4, int t5)
{
    int atoms[7];
    atoms[0] = t0;
    atoms[1] = t1;
    atoms[2] = t2;
    atoms[3] = t3;
    atoms[4] = t4;
    atoms[5] = t5;
    atoms[6] = 5;
    return class_addmethod(c, fn, sel, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48bf0 ?class_new@Eapd@Audio@EA@@YAPAUt_class@123@Ut_symbol@123@PAX1HHPBH@Z
namespace EA { namespace Audio { namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, const int* types)
{
    int type = flags & 3;
    if (type == 0)
        type = 3;
    if (newmethod) {
        class_addcreator(newmethod, name, types);
        if (gListSymbol.mHash != s_.mHash) {
            const char* p = name.mpName;
            char n = (char)strlen(p);
            const char* q = gListSymbol.mpName;
            char m = (char)strlen(q);
            if (m > n) {
                if (strcmp(p, q + (m - n)) == 0)
                    class_addcreator(newmethod, gListSymbol, types);
            }
        }
    }
    t_class* c = (t_class*)getbytes(0x50, "EAPd/t_class");
    if (c != 0) {
        c->c_name = name;
        class_sethelpsymbol(c, name);
        c->c_size = (uint32_t)size;
        c->c_methods = (t_methodentry*)getbytes(0, "EAPd/t_methodentry");
        c->c_nmethod = 0;
        c->c_freemethod = freemethod;
        c->c_bangmethod = pd_defaultbang;
        c->c_floatmethod = (void (*)(t_pd*, float))class_addfloat;
        c->c_symbolmethod = pd_defaultsymbol;
        c->c_listmethod = pd_defaultlist;
        c->c_anymethod = (void (__cdecl*)(t_pd*, t_symbol, int, t_atom*))&NoOp;
        c->c_wb = (type == 3) ? (void*)g_1554364 : 0;
        c->c_gobj = (char)(type >= 2);
        c->c_firstin = (char)(~((unsigned)flags >> 3) & 1);
        c->c_patchable = (char)(type == 3);
        {
            t_symbol* sel = &gListSymB;
            if (sel->mHash == s_.mHash)
                sel = &gListSym3;
            c->c_externdir = *sel;
        }
        c->c_savefn = (type == 3) ? (void*)text_save : (void*)&NoOp;
        c->c_next = gClassList;
        gClassList = c;
    }
    return c;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48db0
namespace EA { namespace Audio { namespace Eapd {
bool class_addcreator(void* fn, t_symbol sel, int t0)
{
    int types[7];
    types[6] = 0;
    types[1] = 0; types[2] = 0; types[3] = 0; types[4] = 0; types[5] = 0;
    types[0] = t0;
    return class_addcreator(fn, sel, types);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48e00
namespace EA { namespace Audio { namespace Eapd {
bool class_addcreator(void* fn, t_symbol sel, int t0, int t1)
{
    int types[7];
    types[2] = 0; types[3] = 0; types[4] = 0; types[5] = 0;
    types[0] = t0;
    types[1] = t1;
    types[6] = 1;
    return class_addcreator(fn, sel, types);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48e50
namespace EA { namespace Audio { namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0)
{
    int atoms[7];
    atoms[6] = 0;
    atoms[1] = 0; atoms[2] = 0; atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    return class_new(name, newmethod, freemethod, size, flags, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48ea0
namespace EA { namespace Audio { namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0, int t1)
{
    int atoms[7];
    atoms[2] = 0; atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    atoms[1] = t1;
    atoms[6] = 1;
    return class_new(name, newmethod, freemethod, size, flags, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48f00
namespace EA { namespace Audio { namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0, int t1, int t2)
{
    int atoms[7];
    atoms[3] = 0; atoms[4] = 0; atoms[5] = 0;
    atoms[0] = t0;
    atoms[1] = t1;
    atoms[2] = t2;
    atoms[6] = 2;
    return class_new(name, newmethod, freemethod, size, flags, atoms);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a48f60
namespace EA { namespace Audio { namespace Eapd {
bool mess_init()
{
    gListSymbol.mHash = s_.mHash;
    gListSymbol.mpName = s_.mpName;
    gListSymB.mHash = s_.mHash;
    gListSymB.mpName = s_.mpName;
    gListSym3.mHash = s_.mHash;
    gListSym3.mpName = s_.mpName;
    t_symbol tmp;
    t_symbol* s1 = gensym(&tmp, "list");
    int types[7];
    types[0] = 0; types[1] = 0; types[2] = 0; types[3] = 0;
    types[4] = 0; types[5] = 0; types[6] = 0;
    t_class* c1 = class_new(*s1, 0, 0, 4, 0, types);
    pd_objectmaker = c1;
    char ok = (char)(c1 != 0);
    t_symbol tmp2;
    t_symbol* s2 = gensym(&tmp2, "object");
    types[0] = 0; types[1] = 0; types[2] = 0; types[3] = 0;
    types[4] = 0; types[5] = 0; types[6] = 0;
    t_class* c2 = class_new(*s2, 0, 0, 4, 0, types);
    gpCanvasMaker = c2;
    ok &= (char)(c2 != 0);
    pd_bind(&gpCanvasMaker, gObjectSym);
    char al = 0;
    // The slice guards this with (void*)0x00a48050 != 0.  FUN_00a48050 is a
    // linked function, so that test is a compile-time constant and retail
    // emits no comparison for it; only the objectmaker null check remains.
    if (pd_objectmaker != 0) {
        pd_objectmaker->c_anymethod = (t_messgimme)FUN_00a48050;
        al = 1;
    }
    ok &= al;
    return ok != 0;
}
}}}  // namespace EA::Audio::Eapd

// globals this file uses, with the values the game starts with
namespace EA { namespace Audio { namespace Eapd { t_pd pd_objectmaker; } } }  // 0x016753e8
namespace EA { namespace Audio { namespace Eapd { t_symbol gListSymB; } } }  // 0x016753f8
namespace EA { namespace Audio { namespace Eapd { t_symbol gListSym3; } } }  // 0x01675400
namespace EA { namespace Audio { namespace Eapd { t_symbol gObjectSym; } } }  // 0x016758a4
