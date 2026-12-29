#include "EA/Audio/Eapd/t_symbol.h"
// src/game/SPAudio/eapdtext.cpp -- migrated from slice(s) s00a50150, s00a510e0, s00a4f1e0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdtext.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "EA/Variant.h"
#include <stdarg.h>
void NoOp(void);   // 0x00c2e4e0
namespace EA { namespace Audio { namespace Eapd { struct t_atom; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; }}}
namespace EA { namespace Audio { namespace Eapd { void binbuf_add(EA::Audio::Eapd::t_binbuf *, int, EA::Audio::Eapd::t_atom const *); }}}
namespace EA { namespace Audio { namespace Eapd { class _outlet; }}}
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet *, float); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_text; }}}
namespace EA { namespace Audio { namespace Eapd { void glist_retext(EA::Audio::Eapd::t_glist *, EA::Audio::Eapd::t_text *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_atom; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_gatom; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { void gatom_param(EA::Audio::Eapd::t_gatom *, EA::Audio::Eapd::t_symbol, int, EA::Audio::Eapd::t_atom *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_gatom; }}}
namespace EA { namespace Audio { namespace Eapd { void gatom_properties(EA::Audio::Eapd::t_gatom *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { void canvas_deletelinesforio(EA::Audio::Eapd::t_glist *, void *, void *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { void canvas_fixlinesfor(EA::Audio::Eapd::t_glist *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_class * class_new(EA::Audio::Eapd::t_symbol, void *, void *, int, int, int); }}}
namespace EA { namespace Audio { namespace Eapd { class _class; }}}
namespace EA { namespace Audio { namespace Eapd { void gfxstub_new(EA::Audio::Eapd::_class **, void *, char const *); }}}
extern "C" void FUN_00a4a470(void* gl) throw(...);  // 0x00a4a470 canvas_setcurrent
extern "C" void FUN_00a4a480(void* gl) throw(...);  // 0x00a4a480 canvas_unsetcurrent
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { int obj_ninlets(EA::Audio::Eapd::t_object*); } } }  // 0x00a4a0d0
namespace EA { namespace Audio { namespace Eapd { struct t_clock; } } }
namespace EA { namespace Audio { namespace Eapd { void clock_delay(EA::Audio::Eapd::t_clock*, float); } } }  // 0x00a491e0
namespace EA { namespace Audio { namespace Eapd { void canvas_getargs(int*, int*); } } }  // 0x00a4a500
struct Atom;
float atom_getfloat(Atom*);  // 0x00a46760
float atom_getfloat_at(int, int, Atom*);  // 0x00a468f0
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }
namespace EA { namespace Audio { namespace Eapd { void binbuf_addtext(::EA::Audio::Eapd::t_binbuf*, int, ::EA::Audio::Eapd::t_atom const*); } } }  // 0x00a47570
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { bool canvas_getlastxy(::EA::Audio::Eapd::t_glist*, int*, int*); } } }  // 0x00a4cfb0
double iat_floor(double);  // 0x011e0906
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }
namespace EA { namespace Audio { namespace Eapd { void binbuf_add(::EA::Audio::Eapd::t_binbuf*, int, ::EA::Audio::Eapd::t_atom const*); } } }  // 0x00a471a0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
void pd_send_float(::EA::Audio::Eapd::t_symbol, float);  // 0x00a67230
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }
namespace EA { namespace Audio { namespace Eapd { void binbuf_addbinbuf(::EA::Audio::Eapd::t_binbuf*, ::EA::Audio::Eapd::t_binbuf const*); } } }  // 0x00a47350
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }

// Declarations the functions below use (from _at_00a40000.cpp).
struct t_outconnect_s00a4f620 {
    t_outconnect_s00a4f620* oc_next;    // +0x00
    void*                    oc_to;     // +0x04
};

struct t_outlet_s00a4f620 {
    char pad[8];
    t_outconnect_s00a4f620* o_connections;   // +0x08
};

struct t_object_s00a4f620 {
    int pad;
    t_outlet_s00a4f620* mpOutlet;       // +0x04
};

extern int gOutletRecursionDepth;   // 0x0167545c


// callees shared by 0x00a4f7e0 and 0x00a4f840


struct t_atom_s00a4f840 { int a_type; int a_w; int a_pad; };

struct t_binbuf_s00a4f840;

struct t_glist_s00a4f840;

struct t_text_s00a4f840 {
    char pad[8];
    t_binbuf_s00a4f840* te_binbuf;   // +0x08
    char pad2[0x24];
    t_glist_s00a4f840* te_glist;     // +0x30
};

// @ 0x00a4f620
namespace EA { namespace Audio { namespace Eapd { void messresponder_float(t_object_s00a4f620* x, float f); }}}
void EA::Audio::Eapd::messresponder_float(t_object_s00a4f620* x, float f)
{
    t_outlet_s00a4f620* o = x->mpOutlet;
    if (++gOutletRecursionDepth < 1000) {
        for (t_outconnect_s00a4f620* oc = o->o_connections; oc; oc = oc->oc_next) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)oc->oc_to, f);
        }
    }
    --gOutletRecursionDepth;
}

// @ 0x00a4f7e0
void FUN_00a4f7e0(void* param1, void* param2, void* param3, void* param4, void* param5)
{
    EA::Audio::Eapd::binbuf_add((EA::Audio::Eapd::t_binbuf *)(*(void**)((char*)param1 + 8)), (int)param4, (const EA::Audio::Eapd::t_atom *)param5);
    EA::Audio::Eapd::glist_retext((EA::Audio::Eapd::t_glist *)(*(void**)((char*)param1 + 48)), (EA::Audio::Eapd::t_text *)param1);
}

// @ 0x00a4f840
extern "C" void __cdecl FUN_00a4f840(t_text_s00a4f840* x)
{
    t_atom_s00a4f840 a;
    a.a_type = 4;
    a.a_w = 0;
    EA::Audio::Eapd::binbuf_add((EA::Audio::Eapd::t_binbuf *)x->te_binbuf, (int)((void*)1), (const EA::Audio::Eapd::t_atom *)&a);
    EA::Audio::Eapd::glist_retext((EA::Audio::Eapd::t_glist *)x->te_glist, (EA::Audio::Eapd::t_text *)x);
}

namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
extern "C" bool FUN_00a47f10(EA::Audio::Eapd::t_class*, void*) throw(...);  // 0x00a47f10
extern "C" bool FUN_00a47f30(EA::Audio::Eapd::t_class*, void*) throw(...);  // 0x00a47f30
extern "C" bool FUN_00a47f50(EA::Audio::Eapd::t_class*, void*) throw(...);  // 0x00a47f50
namespace EA { namespace Audio { namespace Eapd { extern t_symbol s_float; } } }
namespace EA {
namespace Audio {
namespace Eapd {

struct t_class;
struct t_gobj;
struct t_text;
struct t_glist;
struct t_rtext;
struct t_binbuf;
struct t_inlet;
struct t_outlet;
struct t_widgetbehavior;

enum {
    A_NULL    = 0,
    A_FLOAT   = 1,
    A_SYMBOL  = 2,
    A_DOLLAR  = 7,
    A_DOLLSYM = 8
};

enum {
    T_TEXT    = 0,
    T_OBJECT  = 1,
    T_MESSAGE = 2,
    T_ATOM    = 3
};


struct t_symret : t_symbol {
    t_symret() {}
    t_symret(const t_symret& other) { mHash = other.mHash; mpName = other.mpName; }
};

struct t_atom {
    int a_type;            // +0x00
    union {
        float    a_float;  // +0x04
        int32_t  a_int;    // +0x04
        t_symbol a_symbol; // +0x04 hash, +0x08 name
    } a_w;
};

struct t_connection {
    t_connection* oc_next; // +0x00
    void*         oc_to;   // +0x04
};

struct t_outlet {
    void*         o_owner;       // +0x00
    t_outlet*     o_next;        // +0x04
    t_connection* o_connections; // +0x08
};

struct t_widgetbehavior {
    void (*w_getrectfn)(t_gobj*, t_glist*, int*, int*, int*, int*);
    void (*w_displacefn)(t_gobj*, t_glist*, int, int);
    void (*w_selectfn)(t_gobj*, t_glist*, int);
    void (*w_activatefn)(t_gobj*, t_glist*, int);
    void (*w_deletefn)(t_gobj*, t_glist*);
    void (*w_visfn)(t_gobj*, t_glist*, int);
    int  (*w_clickfn)(t_gobj*, t_glist*, int, int, int, int, int, int);
};

struct t_class {
    t_symbol          c_name;         // +0x00
    t_symbol          c_helpname;     // +0x08
    void*             c_filetypes;    // +0x10
    void*             c_filedefault;  // +0x14
    unsigned          c_size;         // +0x18
    void*             c_methods;      // +0x1c
    int               c_nmethod;      // +0x20
    void*             c_freemethod;   // +0x24
    void*             c_bangmethod;   // +0x28
    void*             c_floatmethod;  // +0x2c
    void*             c_symbolmethod; // +0x30
    void*             c_listmethod;   // +0x34
    void*             c_anymethod;    // +0x38
    t_widgetbehavior* c_wb;           // +0x3c
    void*             c_savefn;       // +0x40
    void*             c_propertiesfn; // +0x44
    char              c_gobj;         // +0x48
    char              c_patchable;    // +0x49
    char              c_firstin;      // +0x4a
    char              c_drawcommand;  // +0x4b
    t_class*          c_next;         // +0x4c
};

struct t_gobj {
    t_class* g_pd;   // +0x00
    t_gobj*  g_next; // +0x04
};

struct t_text : t_gobj {
    t_binbuf* te_binbuf; // +0x08
    t_outlet* te_outlet; // +0x0c
    t_inlet*  te_inlet;  // +0x10
    int16_t   te_xpix;   // +0x14
    int16_t   te_ypix;   // +0x16
    int16_t   te_width;  // +0x18
    union {
        uint32_t te_flags;    // +0x1c
        struct {
            unsigned te_type : 2;
        };
    };
    void*     te_spare;  // +0x20
    void*     te_save;   // +0x24
};

struct t_messresponder {
    t_class*  mr_pd;     // +0x00
    t_outlet* mr_outlet; // +0x04
};

struct t_message : t_text {
    t_messresponder m_sender; // +0x28
    t_glist*        m_glist;  // +0x30
    void*           m_clock;  // +0x34
};

struct t_editor {
    void*    e_upd_next;  // +0x00
    uint32_t e_upd_flags; // +0x04
    void*    e_updlist;   // +0x08
    t_rtext* e_rtext;     // +0x0c
};

struct t_glist : t_text {
    t_gobj*   gl_list;       // +0x28
    t_glist*  gl_owner;      // +0x2c
    int       gl_pixwidth;   // +0x30
    int       gl_pixheight;  // +0x34
    float     gl_x1;         // +0x38
    float     gl_y1;         // +0x3c
    float     gl_x2;         // +0x40
    float     gl_y2;         // +0x44
    int       gl_screenx1;   // +0x48
    int       gl_screeny1;   // +0x4c
    int       gl_screenx2;   // +0x50
    int       gl_screeny2;   // +0x54
    int       gl_xmargin;    // +0x58
    int       gl_ymargin;    // +0x5c
    t_editor* gl_editor;     // +0x60
    t_symbol  gl_name;       // +0x64
    int       gl_font;       // +0x6c
    t_glist*  gl_next;       // +0x70
    void*     gl_env;        // +0x74
    unsigned  gl_havewindow : 1; // +0x78
    unsigned  gl_mapped : 1;
    unsigned  gl_dirty : 1;
    unsigned  gl_loading : 1;
    unsigned  gl_willvis : 1;
    unsigned  gl_edit : 1;
    unsigned  gl_isdeleting : 1;
    unsigned  gl_goprect : 1;
    unsigned  gl_isgraph : 1;
    unsigned  gl_hidetext : 1;
    void*     gl_instance;   // +0x7c
    void*     gl_bind;       // +0x80
};

struct t_gatom : t_text {
    t_atom   a_atom;        // +0x28
    t_glist* a_glist;       // +0x34
    float    a_toggle;      // +0x38
    float    a_draghi;      // +0x3c
    float    a_draglo;      // +0x40
    t_symbol a_label;       // +0x44
    t_symbol a_symfrom;     // +0x4c
    t_symbol a_symto;       // +0x54
    char     a_buf[40];     // +0x5c
    char     a_shift;       // +0x84
    char     a_wherelabel;  // +0x85
    t_symbol a_expanded_to; // +0x88
};

typedef void (*t_savefn)(t_gobj*, t_binbuf*);
typedef void (*t_message_click_call)(t_message*, float, float, float, float, float);

extern t_widgetbehavior text_widgetbehavior; // 0x01554364
extern t_class* gpCanvasClass;               // 0x01675490
t_class* gpTextClass = 0;                 // 0x016754f0
t_class* gpGatomClass = 0;                // 0x016754f4
extern t_class* pd_objectmaker;             // 0x016753e8
extern "C" void*    pd_newest;              // 0x016753f4
t_class* gpTextInletClass = 0;            // 0x0167582c
t_class* gpTextOutletClass = 0;           // 0x01675830
extern t_symbol gSymbolSymbol;                    // 0x01675894
extern t_symbol gEmptySymbol;                          // 0x0167589c
extern "C" int      gOutletCount;  // 0x0167545c

static t_symbol gGensymScratch;

extern "C" t_text*   pd_checkobject_00a4a1c0(void* x) throw(...);                                           // 0x00a4a1c0
extern "C" void      pd_bind(t_gobj* x, t_symbol s) throw(...);                                    // 0x00a67620
extern "C" void      sys_vgui_00a671b0(t_gobj* x, t_symbol s) throw(...);                                  // 0x00a671b0
void      pd_vmess(t_class** x, t_symbol s, const char* fmt, ...);           // 0x00a487f0
void      pd_typedmess(t_class** x, t_symbol s, int argc, t_atom* argv);     // 0x00a48100
void*     zgetfn(t_class** x, t_symbol s);                                    // 0x00a488d0
// An EAPd object starts with its class pointer; these APIs take that pointer typed as t_class**.
typedef t_class** t_pd_ptr;
static __forceinline t_pd_ptr asPd(t_gobj* x) { return (t_pd_ptr)x; }
void*     class_getmethod(t_class** x, t_symbol s);                          // 0x00a48890
extern "C" void      pd_send_symbol(t_symbol dest, t_symbol s) throw(...);                         // 0x00a67250
t_symret gensym(const char* name);                                           // the same function, returning by value

t_binbuf* binbuf_new();                                                      // 0x00a46c20
void      binbuf_free(t_binbuf* b);                                          // 0x00a46c40
void      binbuf_clear(t_binbuf* b);                                         // 0x00a46c80
void      binbuf_addv(t_binbuf* b, const char* fmt, ...);                    // 0x00a47220
void      binbuf_addsemi(t_binbuf* b);                                       // 0x00a47540
void      binbuf_text(t_binbuf* b, const char* text, int size);              // 0x00a46d60
void      binbuf_gettextbuf(t_binbuf* b, char* buf, int n);                  // 0x00a47780
void      binbuf_eval(t_binbuf* b, t_class** target, int argc, t_atom* argv); // 0x00a478b0
static __forceinline void binbuf_eval(t_binbuf* b, void* target, int argc, t_atom* argv)
{
    binbuf_eval(b, static_cast<t_class**>(target), argc, argv);
}
int       binbuf_getnatom(t_binbuf* b);                                      // 0x011838a0
t_atom*   binbuf_getvec(t_binbuf* b);                                        // 0x011922c0

extern "C" t_symbol* atom_getsymbol(t_symbol* out, t_atom* a) throw(...);                          // 0x00a46790
extern "C" int       atom_getint_at(int which, int argc, t_atom* argv) throw(...);                 // 0x00a46920
extern "C" t_symbol* atom_getsymbol_at(t_symbol* out, int which, int argc, t_atom* argv) throw(...); // 0x00a46950
static __forceinline float atom_getfloatarg(int which, int argc, t_atom* argv)   // 0x00a468f0
{
    return ::atom_getfloat_at(which, argc, reinterpret_cast< ::Atom*>(argv));
}
#define atom_getsymbolarg ((t_symret (*)(int, int, t_atom*))&atom_getsymbol_at)   // the same function, returning by value

void      outlet_symbol(t_outlet* o, t_symbol s);                            // 0x00a49df0
struct t_object;
t_outlet* outlet_new(t_object* owner, t_symbol s);                           // 0x00a49d30
static __forceinline t_outlet* outlet_new(t_text* owner, t_symbol s)
{
    return outlet_new(reinterpret_cast<t_object*>(owner), s);
}
void      outlet_free(t_outlet* o);                                          // 0x00a49f20
extern "C" t_inlet*  inlet_new(t_text* owner, t_gobj* dest, t_symbol s1, t_symbol s2) throw(...);  // 0x00a49740
void      inlet_free(t_inlet* i);                                            // 0x00a49f20
extern "C" int       obj_noutlets(t_text* x) throw(...);                                           // 0x00a4a0b0

struct t_glist_s00a4_d340;
struct t_gobj_s00a4_d340;
void      glist_add(t_glist_s00a4_d340* gl, t_gobj_s00a4_d340* obj);          // 0x00a4d340
static __forceinline void glist_add(t_glist* gl, t_gobj* obj)
{
    glist_add(reinterpret_cast<t_glist_s00a4_d340*>(gl), reinterpret_cast<t_gobj_s00a4_d340*>(obj));
}
void      glist_delete(t_glist* gl, t_gobj* obj);                            // 0x00a4d450
t_glist*  glist_getcanvas(t_glist* gl);                                      // 0x00a4d410
void      glist_retext(t_glist* gl, t_text* obj);                            // 0x00a4d3e0
void      glist_noselect(t_glist* gl);                                       // 0x00a4d1d0
void      glist_select(t_glist* gl, t_gobj* obj);                            // 0x00a4c740
int       glist_isvisible(t_glist* gl);                                      // 0x00a4ab40
extern "C" t_rtext*  glist_findrtext_00a4efb0(t_glist* gl, t_text* obj) throw(...);                         // 0x00a4efb0
extern "C" int       canvas_gettext(t_glist* gl) throw(...);                                        // 0x00a4ab90
void      glist_grab(t_glist* gl, t_gobj* obj, void* motionfn, void* keyfn, int x, int y); // 0x00a4dfb0
extern "C" void      FUN_00a4c6d0(t_gobj* obj, t_glist* gl, int vis) throw(...);                       // 0x00a4d3e0
extern "C" void      FUN_00a4c690(t_gobj* obj, t_glist* gl, int flag) throw(...);                 // 0x00a4c690

void      canvas_startmotion(t_glist* gl);                                   // 0x00a4d230
void      canvas_resortinlets(t_glist* gl);                                  // 0x00a4d4d0
void      canvas_resortoutlets(t_glist* gl);                                 // 0x00a4d6a0
void      canvas_restoreconnections(t_glist* gl);                            // 0x00a4e320
void      canvas_updatewindowlist();                                         // 0x00a4c140
extern "C" int       canvas_isopen(t_glist* gl) throw(...);                                 // 0x00a4ad50
int       canvas_istable(t_glist* gl);                                       // 0x00a4ad60
extern "C" t_symret  canvas_realizedollar(t_glist* gl, t_symbol s) throw(...);                     // 0x00a4a550

void      rtext_displace(t_rtext* x, int dx, int dy);
int       rtext_height(t_rtext* x);                                          // 0x00a4f010
int       rtext_width(t_rtext* x);                                           // 0x00a4efd0
const char* rtext_gettag(t_rtext* x);                                        // 0x00a4e990
void      rtext_select(t_rtext* x, int state);
void      rtext_activate(t_rtext* x, int state);                             // 0x00a4f130
void      rtext_draw(t_rtext* x);
extern "C" void rtext_erase(t_rtext* x) throw(...);  // 0x00a4f080

int       text_xpix(t_text* x, t_glist* gl);                                 // 0x00a4d920
int       text_ypix(t_text* x, t_glist* gl);                                 // 0x00a4d9c0

int       sys_fontwidth(int font);                                           // 0x00a4d2e0
int       sys_fontheight(int font);                                          // 0x00a4d310
int       sys_hostfontsize(int font);                                        // 0x00a4d2b0
#define sys_gui ((void (*)(const char* fmt, ...))&::NoOp)   // 0x00c2e4e0
#define sys_queuegui ((void (*)(void*, t_glist*, void*))&::NoOp)   // 0x00c2e4e0
#define sys_unqueuegui ((void (*)(void*))&::NoOp)   // 0x00c2e4e0
void      gfxstub_deleteforkey(void* key);                                   // 0x00a4c170

extern "C" void      clock_free(void* c) throw(...);                                               // 0x00a49260

bool      g_canvas_setup();
bool      g_guiconnect_setup();
extern "C" bool      g_io_setup() throw(...);                                                      // 0x00a618a0
bool      g_text_setup();                                                    // 0x00a516e0
bool      g_function_setup();
bool      g_bng_setup();
extern "C" bool      g_toggle_setup() throw(...);
extern "C" bool      g_hslider_setup() throw(...);

void      gatom_bang(t_gatom* x);
void      gatom_key(t_gatom* x, float key);
void      canvas_atom(t_glist* glist, int type, t_symbol s, int argc, t_atom* argv);
void      text_getrect(t_text* x, t_glist* glist, int* x1, int* y1, int* x2, int* y2);

static __forceinline int text_shouldvis_inline(t_text* x, t_glist* glist)
{
    if (!glist->gl_havewindow) {
        if (x->g_pd != gpCanvasClass) {
            if (x->g_pd->c_wb != &text_widgetbehavior)
                return 1;
        }
        else if (static_cast<t_glist*>(x)->gl_isgraph) {
            return 1;
        }
        if (!glist->gl_goprect)
            return 0;
        if (x->te_type == T_OBJECT)
            return 0;
    }
    return 1;
}

// @ 0x00a4f1e0
void glist_text(t_glist* gl, t_symbol, int argc, t_atom* argv)
{
    t_text* x = static_cast<t_text*>(EA::Audio::Eapd::pd_new(gpTextClass));
    t_atom at;
    if (!x)
        return;

    x->te_width = 0;                      // not known yet
    x->te_type = T_TEXT;
    x->te_binbuf = binbuf_new();
    if (argc > 1) {
        x->te_xpix = atom_getfloatarg(0, argc, argv);
        x->te_ypix = atom_getfloatarg(1, argc, argv);
        if (argc > 2) {
            EA::Audio::Eapd::binbuf_addtext(x->te_binbuf, argc - 2, argv + 2);
        } else {
            t_text* __restrict pText = x;
            t_symbol tmp;
            at.a_type = A_SYMBOL;
            at.a_w.a_symbol = *gensym(&tmp, "comment");
            EA::Audio::Eapd::binbuf_addtext(pText->te_binbuf, 1, &at);
        }
        glist_add(gl, x);
    } else {
        int xpix, ypix;
        {
            t_symbol tmp;
            pd_vmess(&glist_getcanvas(gl)->g_pd, *gensym(&tmp, "editmode"), "i", 1);
        }
        {
            t_symbol tmp;
            at.a_type = A_SYMBOL;
            at.a_w.a_symbol = *gensym(&tmp, "comment");
        }
        glist_noselect(gl);
        EA::Audio::Eapd::canvas_getlastxy(gl, &xpix, &ypix);
        x->te_xpix = xpix - 1;
        x->te_ypix = ypix - 1;
        EA::Audio::Eapd::binbuf_addtext(x->te_binbuf, 1, &at);
        glist_add(gl, x);
        glist_noselect(gl);
        glist_select(gl, x);
        canvas_startmotion(glist_getcanvas(gl));
    }
}

// @ 0x00a4f380
// static in Pure Data: retail passes gl in ebx and b in edi
static void canvas_objtext(t_glist* gl, int xpix, int ypix, int selected, t_binbuf* b)
{
    t_text* x;
    int argc;
    t_atom* argv;

    pd_newest = 0;
    FUN_00a4a470(gl);
    EA::Audio::Eapd::canvas_getargs(&argc, (int*)&argv);
    binbuf_eval(b, (char*)&pd_objectmaker, argc, argv);
    if (binbuf_getnatom(b)) {
        if (!pd_newest) {
            // couldn't create: the text is only fetched for a message that retail no longer prints
            char buf[1000];
            binbuf_gettextbuf(b, buf, 1000);
            x = 0;
        } else if (!(x = pd_checkobject_00a4a1c0(pd_newest))) {
            // didn't return a patchable object
            char buf[1000];
            binbuf_gettextbuf(b, buf, 1000);
        }
    } else {
        x = 0;
    }
    if (!x)
        x = static_cast<t_text*>(EA::Audio::Eapd::pd_new(gpTextClass));

    x->te_binbuf = b;
    x->te_xpix = xpix;
    x->te_ypix = ypix;
    x->te_width = 0;
    x->te_type = T_OBJECT;
    glist_add(gl, x);
    if (selected) {
        // created from the menu
        glist_select(gl, x);
        FUN_00a4c690(x, gl, 1);
    }
    if (x->g_pd == gpTextInletClass)
        canvas_resortinlets(glist_getcanvas(gl));
    if (x->g_pd == gpTextOutletClass)
        canvas_resortoutlets(glist_getcanvas(gl));
    FUN_00a4a480(gl);
}

// @ 0x00a4f4b0
void canvas_obj(t_glist* gl, t_symbol, int argc, t_atom* argv)
{
    if (argc >= 2) {
        t_binbuf* b = binbuf_new();
        EA::Audio::Eapd::binbuf_addtext(b, argc - 2, argv + 2);
        canvas_objtext(gl, atom_getint_at(0, argc, argv), atom_getint_at(1, argc, argv), 0, b);
    } else {
        t_binbuf* b = binbuf_new();
        int xpix, ypix;
        if (argc == 1 && argv->a_type == A_SYMBOL)
            EA::Audio::Eapd::binbuf_addtext(b, 1, argv);
        {
            t_symbol tmp;
            pd_vmess(asPd(gl), *gensym(&tmp, "editmode"), "i", 1);
        }
        glist_noselect(gl);
        EA::Audio::Eapd::canvas_getlastxy(gl, &xpix, &ypix);
        canvas_objtext(gl, xpix, ypix, 1, b);
        canvas_startmotion(glist_getcanvas(gl));
    }
}

// @ 0x00a4f590
void canvas_objfor(t_glist* gl, t_text* x, int argc, t_atom* argv)
{
    x->te_width = 0;
    x->te_flags = (x->te_flags & 0xfffffffd) | 1;
    x->te_binbuf = binbuf_new();
    x->te_xpix = (int16_t)atom_getfloatarg(0, argc, argv);
    x->te_ypix = (int16_t)atom_getfloatarg(1, argc, argv);
    if (argc > 2)
        EA::Audio::Eapd::binbuf_addtext(x->te_binbuf, argc - 2, argv + 2);
    glist_add(gl, x);
}

// @ 0x00a4f670
void messresponder_symbol(t_messresponder* x, t_symbol s)
{
    outlet_symbol(x->mr_outlet, s);
}

// @ 0x00a4f6f0
void message_bang(t_message* x)
{
    binbuf_eval(x->te_binbuf, &x->m_sender, 0, 0);
}

// @ 0x00a4f710
void message_float(t_message* x, float f)
{
    t_atom a;
    a.a_type = A_FLOAT;
    a.a_w.a_float = f;
    binbuf_eval(x->te_binbuf, &x->m_sender, 1, &a);
}

// @ 0x00a4f750
void message_symbol(t_message* x, t_symbol s)
{
    t_atom a;
    a.a_type = A_SYMBOL;
    a.a_w.a_symbol = s;
    binbuf_eval(x->te_binbuf, &x->m_sender, 1, &a);
}

// @ 0x00a4f790
void message_list(t_message* x, t_symbol s, int argc, t_atom* argv)
{
    (void)s;
    binbuf_eval(x->te_binbuf, &x->m_sender, argc, argv);
}

// @ 0x00a4f7b0
void message_set(t_message* x, t_symbol s, int argc, t_atom* argv)
{
    (void)s;
    binbuf_clear(x->te_binbuf);
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, argc, argv);
    glist_retext(x->m_glist, x);
}

// @ 0x00a4f810
void message_add2(t_message* x, t_symbol s, int argc, t_atom* argv)
{
    (void)s;
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, argc, argv);
    binbuf_addsemi(x->te_binbuf);
    glist_retext(x->m_glist, x);
}

// @ 0x00a4f880
void message_addcomma(t_message* x)
{
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, 0, 0);
    binbuf_addsemi(x->te_binbuf);
    glist_retext(x->m_glist, x);
}

// @ 0x00a4f8b0
void message_adddollar(t_message* x, float f)
{
    t_atom a;
    int32_t i = (int32_t)f;
    if (i < 0)
        i = 0;
    a.a_type = A_DOLLAR;
    a.a_w.a_int = i;
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, 1, &a);
    glist_retext(x->m_glist, x);
}

// @ 0x00a4f900
void message_adddollsym(t_message* x, t_symbol s)
{
    t_atom a;
    a.a_type = A_DOLLSYM;
    a.a_w.a_symbol = s;
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, 1, &a);
    glist_retext(x->m_glist, x);
}

// @ 0x00a4f950
void message_click(t_message* x)
{
    t_atom a;
    a.a_type = A_FLOAT;
    a.a_w.a_float = 0.0f;
    binbuf_eval(x->te_binbuf, &x->m_sender, 1, &a);
    if (!glist_isvisible(x->m_glist))
        return;
    sys_gui(".x%lx.c itemconfigure %sR -width 5\n",
            glist_getcanvas(x->m_glist),
            rtext_gettag(glist_findrtext_00a4efb0(x->m_glist, x)));
    EA::Audio::Eapd::clock_delay((EA::Audio::Eapd::t_clock*)x->m_clock, 120.0f);
}

// @ 0x00a4f9e0
void message_tick(t_message* x)
{
    if (!glist_isvisible(x->m_glist))
        return;
    sys_gui(".x%lx.c itemconfigure %sR -width 1\n",
            glist_getcanvas(x->m_glist),
            rtext_gettag(glist_findrtext_00a4efb0(x->m_glist, x)));
}

// @ 0x00a4fa30
void clock_free_msg(t_message* x)
{
    clock_free(x->m_clock);
}

// @ 0x00a4fa40
// Pure Data's canvas_msg: makes a message box, from saved arguments or at the mouse.
extern t_class* spMessageClass;       // 0x016754fc
extern t_class* spMessresponderClass; // 0x016754f8
t_clock* clock_new(void* owner, void* fn); // 0x00a49080

void canvas_msg(void* gl, t_symbol, int argc, t_atom* argv)
{
    t_message* x = static_cast<t_message*>(static_cast<t_text*>(EA::Audio::Eapd::pd_new(spMessageClass)));
    if (!x)
        return;

    x->m_sender.mr_pd = spMessresponderClass;
    x->m_sender.mr_outlet = outlet_new(x, s_float);
    x->te_width = 0;
    x->te_type = T_MESSAGE;
    x->te_binbuf = binbuf_new();
    x->m_glist = static_cast<t_glist*>(gl);
    x->m_clock = clock_new(x, (void*)message_tick);
    if (argc > 1) {
        x->te_xpix = atom_getfloatarg(0, argc, argv);
        x->te_ypix = atom_getfloatarg(1, argc, argv);
        if (argc > 2)
            EA::Audio::Eapd::binbuf_addtext(x->te_binbuf, argc - 2, argv + 2);
        glist_add(static_cast<t_glist*>(gl), x);
    } else {
        int xpix, ypix;
        {
            t_symbol tmp;
            pd_vmess(asPd(static_cast<t_glist*>(gl)), *gensym(&tmp, "editmode"), "i", 1);
        }
        glist_noselect(static_cast<t_glist*>(gl));
        EA::Audio::Eapd::canvas_getlastxy(static_cast<t_glist*>(gl), &xpix, &ypix);
        x->te_xpix = xpix - 3;
        x->te_ypix = ypix - 3;
        glist_add(static_cast<t_glist*>(gl), x);
        glist_noselect(static_cast<t_glist*>(gl));
        glist_select(static_cast<t_glist*>(gl), x);
        FUN_00a4c690(x, static_cast<t_glist*>(gl), 1);
        canvas_startmotion(glist_getcanvas(static_cast<t_glist*>(gl)));
    }
}

// @ 0x00a4fba0
// static in Pure Data: only this file calls it, so the compiler passes the address of the result in esi
static t_symret gatom_escapit(t_symbol s)
{
    t_symret r;
    r.mHash = s.mHash;
    r.mpName = s.mpName;
    char buf[1000];
    if (s.mHash == gEmptySymbol.mHash) {
        r = gensym("-");
        return r;
    }
    if (*s.mpName == '-') {
        buf[0] = '-';
        strncpy(buf + 1, s.mpName, 999);
        buf[999] = 0;
        r = gensym(buf);
    } else if (*s.mpName == '$') {
        strncpy(buf, s.mpName, 1000);
        buf[999] = 0;
        buf[0] = '#';
        r = gensym(buf);
    }
    return r;
}

// @ 0x00a4fc50
// static in Pure Data: the address of the result is passed in esi
static t_symret gatom_unescapit(t_symbol s)
{
    t_symret r;
    r.mHash = s.mHash;
    r.mpName = s.mpName;
    if (*r.mpName == '-') {
        r = gensym(r.mpName + 1);
    } else if (*r.mpName == '#') {
        char buf[1000];
        strncpy(buf, r.mpName, 1000);
        buf[999] = 0;
        buf[0] = '$';
        r = gensym(buf);
    }
    return r;
}

// @ 0x00a4fce0
// queued-GUI redraw callback (client, glist); the glist argument is unused
void gatom_redraw(t_gatom* x, t_glist* glist)
{
    (void)glist;
    glist_retext(x->a_glist, x);
}

// @ 0x00a4fd00
// static in Pure Data: retail passes x in esi
static void gatom_retext(t_gatom* x, int flag)
{
    binbuf_clear(x->te_binbuf);
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, 1, &x->a_atom);
    if (flag != 0 && glist_isvisible(x->a_glist) != 0)
        sys_queuegui(x, x->a_glist, (void*)gatom_redraw);
}

// @ 0x00a4fd50
void gatom_set(t_gatom* x, t_symbol s, int argc, t_atom* argv)
{
    (void)s;
    if (argc == 0)
        return;
    if (x->a_atom.a_type == A_FLOAT)
    {
        x->a_atom.a_w.a_float = atom_getfloat((Atom*)argv);
        x->a_buf[0] = 0;
        return;
    }
    if (x->a_atom.a_type == A_SYMBOL)
    {
        t_symbol buf;
        x->a_atom.a_w.a_symbol = *atom_getsymbol(&buf, argv);
    }
    x->a_buf[0] = 0;
}

// @ 0x00a4fdb0
void gatom_bang(t_gatom* x)
{
    if (x->a_atom.a_type == A_FLOAT) {
        t_outlet* o = x->te_outlet;
        if (o) {
            float f = x->a_atom.a_w.a_float;
            if (++gOutletCount < 1000) {
                for (t_connection* c = o->o_connections; c; c = c->oc_next)
                    EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)c->oc_to, f);
            }
            --gOutletCount;
        }
        if (gEmptySymbol.mHash != x->a_symto.mHash && x->a_symto.mHash != x->a_symfrom.mHash)
            pd_send_float(x->a_expanded_to, x->a_atom.a_w.a_float);
    } else if (x->a_atom.a_type == A_SYMBOL) {
        if (x->te_outlet)
            outlet_symbol(x->te_outlet, x->a_atom.a_w.a_symbol);
        if (gEmptySymbol.mHash != x->a_symto.mHash && x->a_symto.mHash != x->a_symfrom.mHash)
            pd_send_symbol(x->a_expanded_to, x->a_atom.a_w.a_symbol);
    }
}

// @ 0x00a4fe90
void gatom_float(t_gatom* x, float f)
{
    t_atom a;
    a.a_type = A_FLOAT;
    a.a_w.a_float = f;
    if (x->a_atom.a_type == A_FLOAT)
    {
        x->a_atom.a_w.a_float = atom_getfloat((Atom*)&a);
    }
    else if (x->a_atom.a_type == A_SYMBOL)
    {
        t_symbol buf;
        x->a_atom.a_w.a_symbol = *atom_getsymbol(&buf, &a);
    }
    x->a_buf[0] = 0;
    gatom_bang(x);
}

// @ 0x00a4ff10
static __declspec(noinline) void gatom_clipfloat(t_gatom* x, float f)
{
    float lo = x->a_draglo;
    if (lo != 0.0f || x->a_draghi != 0.0f)
    {
        if (f < lo)
            f = lo;
        if (f > x->a_draghi)
            f = x->a_draghi;
    }
    gatom_float(x, f);
}

// @ 0x00a4ff70
void gatom_symbol(t_gatom* x, t_symbol s)
{
    t_atom a;
    a.a_type = A_SYMBOL;
    a.a_w.a_symbol = s;
    if (x->a_atom.a_type == A_FLOAT)
    {
        x->a_atom.a_w.a_float = atom_getfloat((Atom*)&a);
    }
    else if (x->a_atom.a_type == A_SYMBOL)
    {
        t_symbol buf;
        x->a_atom.a_w.a_symbol = *atom_getsymbol(&buf, &a);
    }
    x->a_buf[0] = 0;
    gatom_bang(x);
}


// @ 0x00a4fff0
void gatom_motion(t_gatom* x, float dx, float dy)
{
    (void)dx;
    t_gatom* g = x;
    if (dy != 0.0f && g->a_atom.a_type == A_FLOAT)
    {
        float v;
        if (g->a_shift != 0)
        {
            v = g->a_atom.a_w.a_float - dy * 0.01f;
            float snapped = (float)iat_floor((double)(v * 100.0f + 0.5f)) * 0.01f;
            if (v + 0.0001f > snapped && snapped > v - 0.0001f)
                v = snapped;
        }
        else
        {
            v = g->a_atom.a_w.a_float - dy;
            float snapped = (float)iat_floor((double)(v * 100.0f + 0.5f)) * 0.01f;
            if (v + 0.0001f > snapped && snapped > v - 0.0001f)
                v = snapped;
            double d = iat_floor((double)(v + 0.5f));
            float snapped2 = (float)d;
            if (v + 0.001f > d && snapped2 > v - 0.001f)
                v = snapped2;
        }
        gatom_clipfloat(g, v);
    }
}

// @ 0x00a50150
void gatom_key(t_gatom* x, float f)
{
    int c = f;
    int len = strlen(x->a_buf);
    t_atom at;
    char sbuf[44];
    t_symbol tmp;

    if (c == 0) {
        // no more keys will come for this grab
        if (x->a_buf[0])
            gatom_retext(x, 1);
        return;
    } else if (c == ' ') {
        return;
    } else if (c == '\b') {
        if (len > 0)
            x->a_buf[len - 1] = 0;
    } else if (c == '\n') {
        if (x->a_atom.a_type == A_FLOAT)
            x->a_atom.a_w.a_float = atof(x->a_buf);
        else if (x->a_atom.a_type == A_SYMBOL)
            x->a_atom.a_w.a_symbol = *gensym(&tmp, x->a_buf);
        gatom_bang(x);
        gatom_retext(x, 1);
        x->a_buf[0] = 0;
        return;
    } else {
        if (len >= 39)
            return;
        // for numbers, only let reasonable characters through
        if (x->a_atom.a_type != A_SYMBOL && !((c >= '0' && c <= '9') || c == '.' || c == '-' || c == 'e' || c == 'E'))
            return;
        x->a_buf[len] = c;
        x->a_buf[len + 1] = 0;
    }

    sprintf(sbuf, "%s...", x->a_buf);
    at.a_type = A_SYMBOL;
    at.a_w.a_symbol = *gensym(&tmp, sbuf);
    binbuf_clear(x->te_binbuf);
    EA::Audio::Eapd::binbuf_add(x->te_binbuf, 1, &at);
    glist_retext(x->a_glist, x);
}

// @ 0x00a502d0
void gatom_click(t_gatom* x, float xpos, float ypos, float shift, float, float dbl)
{
    if (x->te_width == 1) {
        if (x->a_atom.a_type == A_FLOAT)
            gatom_float(x, (float)(x->a_atom.a_w.a_float == 0.0f));
        return;
    }
    if (dbl != 0.0f) {
        if (x->a_atom.a_type != A_FLOAT)
            return;
        if (x->a_atom.a_w.a_float != 0.0f) {
            x->a_toggle = x->a_atom.a_w.a_float;
            gatom_float(x, 0.0f);
            return;
        }
        gatom_float(x, x->a_toggle);
    }
    x->a_shift = (char)(int)shift;
    x->a_buf[0] = 0;
    glist_grab(x->a_glist, x, (void*)gatom_motion, (void*)gatom_key, (int)xpos, (int)ypos);
}

// @ 0x00a503a0
void gatom_param(t_gatom* x, t_symbol, int argc, t_atom* argv)
{
    float width = atom_getfloatarg(0, argc, argv);
    float draglo = atom_getfloatarg(1, argc, argv);
    float draghi = atom_getfloatarg(2, argc, argv);
    t_symret label = gatom_unescapit(atom_getsymbolarg(3, argc, argv));
    float wherelabel = atom_getfloatarg(4, argc, argv);
    t_symret symfrom = gatom_unescapit(atom_getsymbolarg(5, argc, argv));
    t_symret symto = gatom_unescapit(atom_getsymbolarg(6, argc, argv));

    FUN_00a4c6d0(x, x->a_glist, 0);
    // without a "receive" name the box gets an inlet, without a "send" name an outlet
    if (!*symfrom.mpName && *x->a_symfrom.mpName) {
        inlet_new(x, x, gEmptySymbol, gEmptySymbol);
    } else if (*symfrom.mpName && !*x->a_symfrom.mpName && x->te_inlet) {
        EA::Audio::Eapd::canvas_deletelinesforio(x->a_glist, x, x->te_inlet, 0);
        inlet_free(x->te_inlet);
    }
    if (!*symto.mpName && *x->a_symto.mpName) {
        outlet_new(x, gEmptySymbol);
    } else if (*symto.mpName && !*x->a_symto.mpName && x->te_outlet) {
        EA::Audio::Eapd::canvas_deletelinesforio(x->a_glist, x, 0, x->te_outlet);
        outlet_free(x->te_outlet);
    }

    if (draglo >= draghi)
        draglo = draghi = 0;
    x->a_draglo = draglo;
    x->a_draghi = draghi;
    if (width < 0)
        width = 4;
    else if (width > 80)
        width = 80;
    x->te_width = width;
    x->a_wherelabel = ((int)wherelabel & 3);
    x->a_label = label;

    if (*x->a_symfrom.mpName)
        sys_vgui_00a671b0(x, canvas_realizedollar(x->a_glist, x->a_symfrom));
    x->a_symfrom = symfrom;
    if (*x->a_symfrom.mpName)
        pd_bind(x, canvas_realizedollar(x->a_glist, x->a_symfrom));
    x->a_symto = symto;
    x->a_expanded_to = canvas_realizedollar(x->a_glist, x->a_symto);
    FUN_00a4c6d0(x, x->a_glist, 1);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00a50600
void canvas_atom(t_glist* gl, int type, t_symbol, int argc, t_atom* argv)
{
    t_gatom* x = (t_gatom*)EA::Audio::Eapd::pd_new(gpGatomClass);
    t_atom at;
    if (!x)
        return;

    x->te_width = 0;                      // not known yet
    x->te_type = T_ATOM;
    t_binbuf* bb = binbuf_new();
    x->te_binbuf = bb;
    x->a_glist = gl;
    x->a_atom.a_type = type;
    x->a_toggle = 1;
    x->a_draglo = 0;
    x->a_draghi = 0;
    x->a_wherelabel = 0;
    x->a_label = gEmptySymbol;
    x->a_symfrom = gEmptySymbol;
    x->a_expanded_to = gEmptySymbol;
    x->a_symto = x->a_expanded_to;
    if (type == A_FLOAT) {
        x->a_atom.a_w.a_float = 0;
        x->te_width = 5;
        at.a_type = A_FLOAT;
        at.a_w.a_float = 0;
    } else {
        x->a_atom.a_w.a_symbol = gSymbolSymbol;
        x->te_width = 10;
        _ReadWriteBarrier();   // the box is filled before the atom
        at.a_type = A_SYMBOL;
        at.a_w.a_symbol = gSymbolSymbol;
    }
    EA::Audio::Eapd::binbuf_add(bb, 1, &at);

    if (argc > 1) {
        // from a file: x, y, width, low and high limits, label side, label, receive name, send name
        x->te_xpix = atom_getfloatarg(0, argc, argv);
        x->te_ypix = atom_getfloatarg(1, argc, argv);
        x->te_width = atom_getint_at(2, argc, argv);
        if (x->te_width < 0 || x->te_width > 500)
            x->te_width = 4;
        x->a_draglo = atom_getfloatarg(3, argc, argv);
        x->a_draghi = atom_getfloatarg(4, argc, argv);
        x->a_wherelabel = (((int)atom_getfloatarg(5, argc, argv)) & 3);
        x->a_label = gatom_unescapit(atom_getsymbolarg(6, argc, argv));
        x->a_symfrom = gatom_unescapit(atom_getsymbolarg(7, argc, argv));
        if (*x->a_symfrom.mpName)
            pd_bind(x, canvas_realizedollar(x->a_glist, x->a_symfrom));
        x->a_symto = gatom_unescapit(atom_getsymbolarg(8, argc, argv));
        x->a_expanded_to = canvas_realizedollar(x->a_glist, x->a_symto);
        if (x->a_symto.mHash == gEmptySymbol.mHash)
            outlet_new(x, (x->a_atom.a_type == A_FLOAT ? EA::Audio::Eapd::s_float : gSymbolSymbol));
        if (x->a_symfrom.mHash == gEmptySymbol.mHash)
            inlet_new(x, x, gEmptySymbol, gEmptySymbol);
        glist_add(gl, x);
    } else {
        // from the menu
        int xpix, ypix;
        outlet_new(x, (x->a_atom.a_type == A_FLOAT ? EA::Audio::Eapd::s_float : gSymbolSymbol));
        inlet_new(x, x, gEmptySymbol, gEmptySymbol);
        pd_vmess(&gl->g_pd, gensym("editmode"), "i", 1);
        glist_noselect(gl);
        EA::Audio::Eapd::canvas_getlastxy(gl, &xpix, &ypix);
        x->te_xpix = xpix;
        x->te_ypix = ypix;
        glist_add(gl, x);
        glist_noselect(gl);
        glist_select(gl, x);
        canvas_startmotion(glist_getcanvas(gl));
    }
}

// @ 0x00a509c0
void canvas_symbolatom(t_glist* glist, t_symbol s, int argc, t_atom* argv)
{
    canvas_atom(glist, A_SYMBOL, s, argc, argv);
}

// @ 0x00a509f0
void gatom_free(t_gatom* x)
{
    if (*x->a_symfrom.mpName != '\0') {
        sys_vgui_00a671b0(x, canvas_realizedollar(x->a_glist, x->a_symfrom));
    }
    gfxstub_deleteforkey(x);
}

static __forceinline const char* NameOf(const t_symbol& sym) { return sym.mpName; }

// @ 0x00a50a40
void gatom_properties(t_gatom* x)
{
    char buf[200];
    const char* pSymTo = gatom_escapit(x->a_symto).mpName;
    const char* pSymFrom = gatom_escapit(x->a_symfrom).mpName;
    sprintf(buf, "pdtk_gatom_dialog %%s %d %g %g %d %s %s %s\n",
            x->te_width, x->a_draglo, x->a_draghi, x->a_wherelabel,
            NameOf(gatom_escapit(x->a_label)), pSymFrom, pSymTo);
    EA::Audio::Eapd::gfxstub_new((EA::Audio::Eapd::_class **)x, x, buf);
}

static __forceinline int MaxInt(int a, int b) { return a > b ? a : b; }

// @ 0x00a50ae0
void text_getrect(t_text* x, t_glist* glist, int* xp1, int* yp1, int* xp2, int* yp2)
{
    int width, height, iscomment = (x->te_type == T_TEXT);
    float x1, y1, x2, y2;

    if (x->te_type == T_ATOM && x->te_width > 0) {
        // number boxes know their size in advance
        int font = canvas_gettext(glist);
        int fontwidth = sys_fontwidth(font), fontheight = sys_fontheight(font);
        width = (x->te_width > 0 ? x->te_width : 6) * fontwidth + 2;
        height = fontheight + 1;
    } else if (glist->gl_editor && glist->gl_editor->e_rtext) {
        t_rtext* y = glist_findrtext_00a4efb0(glist, x);
        width = rtext_width(y);
        height = rtext_height(y) - (iscomment << 1);
        // wide enough for the inlets and outlets
        int minIn = EA::Audio::Eapd::obj_ninlets((EA::Audio::Eapd::t_object*)x) * 14 - 7;
        int minOut = obj_noutlets(x) * 14 - 7;
        width = MaxInt(width, minIn);
        width = MaxInt(width, minOut);
    } else {
        width = height = 10;
    }
    x1 = text_xpix(x, glist);
    y1 = text_ypix(x, glist);
    x2 = x1 + width;
    y2 = y1 + height;
    y1 += iscomment;
    *xp1 = x1;
    *yp1 = y1;
    *xp2 = x2;
    *yp2 = y2;
}

// @ 0x00a50c20
void text_activate(t_text* x, t_glist* glist, int state)
{
    t_rtext* r = glist_findrtext_00a4efb0(glist, x);
    if (x->g_pd != gpGatomClass)
        rtext_activate(r, state);
}

struct il2c_bf2_s00a50c70 { unsigned f : 2; };
extern "C" unsigned char g_01554364[];
extern "C" unsigned char g_01675490[];
// @ 0x00a50c70
int text_shouldvis(t_text* x, t_glist* glist)
{
    int t1001 = *(int*)((char*)glist + 120);
    if ((unsigned char)((unsigned char)t1001 & 1) == 0) {
        int t1003 = *(int*)(char*)x;
        do {
            if (t1003 != (int)(*(int*)g_01675490)) {
                if (*(int*)((char*)t1003 + 60) != (int)g_01554364) {
                    continue;
                }
            } else {
                if ((*(int*)((char*)x + 120) & 256) != 0) {
                    break;
                }
            }
            if ((t1001 & 128) != 0) {
                if (((il2c_bf2_s00a50c70*)((char*)x + 28))->f != 1) {
                    break;
                }
            }
            return 0;
        } while (0);
    }
    return 1;
}

// @ 0x00a50cc0
int text_click(t_text* x, t_glist*, int xpos, int ypos, int shift, int alt, int, int doit)
{
    if (x->te_type == T_OBJECT) {
        t_symbol clicksym;
        gensym(&clicksym, "click");
        if (zgetfn(asPd(x), clicksym)) {
            if (doit)
                pd_vmess(asPd(x), clicksym, "fffff", (double)xpos, (double)ypos, (double)shift, 0.0, (double)alt);
            return 1;
        } else {
            return 0;
        }
    } else if (x->te_type == T_ATOM) {
        if (doit)
            gatom_click((t_gatom*)x, (float)xpos, (float)ypos, (float)shift, 0.0f, (float)alt);
        return 1;
    } else if (x->te_type == T_MESSAGE) {
        if (doit)
            ((t_message_click_call)message_click)((t_message*)x, (float)xpos, (float)ypos, (float)shift, 0.0f, (float)alt);
        return 1;
    } else {
        return 0;
    }
}

// @ 0x00a50e00
void text_save(t_text* x, t_binbuf* b)
{
    if (x->te_type == T_OBJECT) {
        // a "saveto" method does the work, except for a canvas that is open or a table
        if (zgetfn(asPd(x), gensym("saveto")) &&
            !(x->g_pd == gpCanvasClass && (canvas_isopen((t_glist*)x) || canvas_istable((t_glist*)x)))) {
            ((t_savefn)class_getmethod(&x->g_pd, gensym("saveto")))(x, b);
            binbuf_addv(b, "ssii", gensym("#X"), gensym("restore"), (int)x->te_xpix, (int)x->te_ypix);
        } else {
            binbuf_addv(b, "ssii", gensym("#X"), gensym("obj"), (int)x->te_xpix, (int)x->te_ypix);
        }
        EA::Audio::Eapd::binbuf_addbinbuf(b, x->te_binbuf);
        binbuf_addv(b, ";");
    } else if (x->te_type == T_MESSAGE) {
        binbuf_addv(b, "ssii", gensym("#X"), gensym("msg"), (int)x->te_xpix, (int)x->te_ypix);
        EA::Audio::Eapd::binbuf_addbinbuf(b, x->te_binbuf);
        binbuf_addv(b, ";");
    } else if (x->te_type == T_ATOM) {
        t_gatom* g = (t_gatom*)x;
        int t = g->a_atom.a_type;
        t_symret sel = (t == A_SYMBOL ? gensym("symbolatom") : (t == A_FLOAT ? gensym("floatatom") : gensym("intatom")));
        t_symret label = gatom_escapit(g->a_label);
        t_symret symfrom = gatom_escapit(g->a_symfrom);
        t_symret symto = gatom_escapit(g->a_symto);
        binbuf_addv(b, "ssiiifffsss", gensym("#X"), sel, (int)x->te_xpix, (int)x->te_ypix, (int)x->te_width,
                    (double)g->a_draglo, (double)g->a_draghi, (double)g->a_wherelabel, label, symfrom, symto);
        binbuf_addv(b, ";");
    } else {
        binbuf_addv(b, "ssii", gensym("#X"), gensym("text"), (int)x->te_xpix, (int)x->te_ypix);
        EA::Audio::Eapd::binbuf_addbinbuf(b, x->te_binbuf);
        binbuf_addv(b, ";");
    }
}

// @ 0x00a510e0
void glist_drawiofor(t_glist* glist, t_text* ob, int firsttime, const char* tag, int x1, int y1, int x2, int y2)
{
    int n = obj_noutlets(ob);
    int nplus = (n == 1 ? 1 : n - 1);
    int i;
    int width = x2 - x1;
    for (i = 0; i < n; i++) {
        int onset = x1 + (width - 7) * i / nplus;
        if (firsttime)
            sys_gui(".x%lx.c create rectangle %d %d %d %d -tags %so%d\n", glist_getcanvas(glist),
                    onset, y2 - 1, onset + 7, y2, tag, i);
        else
            sys_gui(".x%lx.c coords %so%d %d %d %d %d\n", glist_getcanvas(glist), tag, i,
                    onset, y2 - 1, onset + 7, y2);
    }
    n = EA::Audio::Eapd::obj_ninlets((EA::Audio::Eapd::t_object*)ob);
    nplus = (n == 1 ? 1 : n - 1);
    for (i = 0; i < n; i++) {
        int onset = x1 + (width - 7) * i / nplus;
        if (firsttime)
            sys_gui(".x%lx.c create rectangle %d %d %d %d -tags %si%d\n", glist_getcanvas(glist),
                    onset, y1, onset + 7, y1 + 1, tag, i);
        else
            sys_gui(".x%lx.c coords %si%d %d %d %d %d\n", glist_getcanvas(glist), tag, i,
                    onset, y1, onset + 7, y1 + 1);
    }
}

// @ 0x00a51240
void text_drawborder(t_text* x, t_glist* glist, const char* tag, int width2, int height2, int firsttime)
{
    (void)width2;
    (void)height2;
    t_text* ob;
    int x1, y1, x2, y2;
    text_getrect(x, glist, &x1, &y1, &x2, &y2);
    if (x->te_type == T_OBJECT) {
        const char* pattern = (x->g_pd == gpTextClass ? "-" : "\"\"");
        if (firsttime)
            sys_gui(".x%lx.c create line %d %d %d %d %d %d %d %d %d %d -dash %s -tags %sR\n",
                    glist_getcanvas(glist), x1, y1, x2, y1, x2, y2, x1, y2, x1, y1, pattern, tag);
        else {
            sys_gui(".x%lx.c coords %sR %d %d %d %d %d %d %d %d %d %d\n", glist_getcanvas(glist), tag,
                    x1, y1, x2, y1, x2, y2, x1, y2, x1, y1);
            sys_gui(".x%lx.c itemconfigure %sR -dash %s\n", glist_getcanvas(glist), tag, pattern);
        }
    }
    else if (x->te_type == T_MESSAGE) {
        int corner = x2 + 4;
        if (firsttime)
            sys_gui(".x%lx.c create line %d %d %d %d %d %d %d %d %d %d %d %d %d %d -tags %sR\n",
                    glist_getcanvas(glist), x1, y1, corner, y1, x2, y1 + 4, x2, y2 - 4, corner, y2, x1, y2, x1, y1, tag);
        else
            sys_gui(".x%lx.c coords %sR %d %d %d %d %d %d %d %d %d %d %d %d %d %d\n",
                    glist_getcanvas(glist), tag, x1, y1, corner, y1, x2, y1 + 4, x2, y2 - 4, corner, y2, x1, y2, x1, y1);
    }
    else if (x->te_type == T_ATOM) {
        const char* fmt;
        if (firsttime)
            fmt = ".x%lx.c create line %d %d %d %d %d %d %d %d %d %d %d %d -tags %sR\n";
        else
            fmt = ".x%lx.c coords %sR %d %d %d %d %d %d %d %d %d %d %d %d\n";
        if (firsttime)
            sys_gui(fmt, glist_getcanvas(glist), x1, y1, x2 - 4, y1, x2, y1 + 4, x2, y2, x1, y2, x1, y1, tag);
        else
            sys_gui(fmt, glist_getcanvas(glist), tag, x1, y1, x2 - 4, y1, x2, y1 + 4, x2, y2, x1, y2, x1, y1);
    }
    if ((ob = pd_checkobject_00a4a1c0(&x->g_pd)))
        glist_drawiofor(glist, ob, firsttime, tag, x1, y1, x2, y2);
}

// @ 0x00a51450
void glist_eraseiofor(t_glist* glist, t_text* ob, const char* tag)
{
    int i, n = obj_noutlets(ob);
    for (i = 0; i < n; i++)
        sys_gui(".x%lx.c delete %so%d\n", glist_getcanvas(glist), tag, i);
    n = EA::Audio::Eapd::obj_ninlets((EA::Audio::Eapd::t_object*)ob);
    for (i = 0; i < n; i++)
        sys_gui(".x%lx.c delete %si%d\n", glist_getcanvas(glist), tag, i);
}

// @ 0x00a514d0
void text_eraseborder(t_text* x, t_glist* glist, const char* tag)
{
    if (x->te_type != T_TEXT) {
        sys_gui(".x%lx.c delete %sR\n", glist_getcanvas(glist), tag);
        glist_eraseiofor(glist, x, tag);
    }
}

// @ 0x00a51510
void text_setto(t_text* x, t_glist* glist, const char* buf, int bufsize)
{
    if (x->te_type == T_OBJECT) {
        t_binbuf* b = binbuf_new();
        int natom1, natom2;
        t_atom *vec1, *vec2;

        binbuf_text(b, buf, bufsize);
        natom1 = binbuf_getnatom(x->te_binbuf);
        vec1 = binbuf_getvec(x->te_binbuf);
        natom2 = binbuf_getnatom(b);
        vec2 = binbuf_getvec(b);
        if (natom1 >= 1 && natom2 >= 1 && vec1[0].a_type == A_SYMBOL && !strcmp(vec1[0].a_w.a_symbol.mpName, "pd") &&
            vec2[0].a_type == A_SYMBOL && !strcmp(vec2[0].a_w.a_symbol.mpName, "pd")) {
            // only the arguments of a "pd" subpatch changed: pass the message on
            t_symbol tmp;
            pd_typedmess(asPd(x), *gensym(&tmp, "rename"), natom2 - 1, vec2 + 1);
            binbuf_free(x->te_binbuf);
            x->te_binbuf = b;
        } else {
            // destroy the old object and make a new one
            int xwas = x->te_xpix, ywas = x->te_ypix;
            glist_delete(glist, x);
            canvas_objtext(glist, xwas, ywas, 0, b);
            canvas_restoreconnections(glist_getcanvas(glist));
        }
        if (natom2 >= 1 && vec2[0].a_type == A_SYMBOL && !strcmp(vec2[0].a_w.a_symbol.mpName, "pd"))
            canvas_updatewindowlist();
    } else {
        binbuf_text(x->te_binbuf, buf, bufsize);
    }
}

// class registration (g_text_setup)
extern t_class* spMessageClass;       // 0x016754fc
extern t_class* spMessresponderClass; // 0x016754f8
bool     class_addlist(t_class* c, void* fn);
bool     class_addanything(t_class* c, void* fn);
bool     class_addmethod(t_class* c, void* fn, t_symbol name, int t0);
bool     class_addmethod(t_class* c, void* fn, t_symbol name, int t0, int t1);
bool     class_addmethod(t_class* c, void* fn, t_symbol name, int t0, int t1, int t2, int t3, int t4, int t5);
static __forceinline bool class_addbang(t_class* c, void* fn)     { return ::FUN_00a47f10(c, fn); }
static __forceinline bool class_doaddfloat(t_class* c, void* fn)  { return ::FUN_00a47f30(c, fn); }
static __forceinline bool class_addsymbol(t_class* c, void* fn)   { return ::FUN_00a47f50(c, fn); }
void     class_setwidget(t_class* c, t_widgetbehavior* wb); // 0x00a47fb0
void     new_anything(t_class* c, void* fn);                // 0x00a48040
void     messresponder_bang();
void     messresponder_list();     // 0x00a4f690
void     messresponder_anything(); // 0x00a4f6c0
extern "C" char g_01554380[]; // gatom_widgetbehavior, 0x01554380

// @ 0x00a516e0
bool g_text_setup()
{
    t_symbol tmp;
    t_symbol* s;
    bool ok = true;
    s = gensym(&tmp, "text");
    gpTextClass = EA::Audio::Eapd::class_new(*s, 0, 0, 0x28, 0xb, 0);
    ok &= (gpTextClass != 0);
    s = gensym(&tmp, "message");
    spMessageClass = EA::Audio::Eapd::class_new(*s, 0, (void*)clock_free_msg, 0x38, 3, 0);
    ok &= (spMessageClass != 0);
    ok &= class_addbang(spMessageClass, (void*)message_bang);
    ok &= class_doaddfloat(spMessageClass, (void*)message_float);
    ok &= class_addsymbol(spMessageClass, (void*)message_symbol);
    ok &= class_addlist(spMessageClass, (void*)message_list);
    ok &= class_addanything(spMessageClass, (void*)message_list);
    s = gensym(&tmp, "click");
    ok &= class_addmethod(spMessageClass, (void*)message_click, *s, 1, 1, 1, 1, 1, 0);
    s = gensym(&tmp, "set");
    ok &= class_addmethod(spMessageClass, (void*)message_set, *s, 9, 0);
    s = gensym(&tmp, "add");
    ok &= class_addmethod(spMessageClass, (void*)message_add2, *s, 9, 0);
    s = gensym(&tmp, "add2");
    ok &= class_addmethod(spMessageClass, (void*)::FUN_00a4f7e0, *s, 9, 0);
    s = gensym(&tmp, "addcomma");
    ok &= class_addmethod(spMessageClass, (void*)::FUN_00a4f840, *s, 0);
    s = gensym(&tmp, "addsemi");
    ok &= class_addmethod(spMessageClass, (void*)message_addcomma, *s, 0);
    s = gensym(&tmp, "adddollar");
    ok &= class_addmethod(spMessageClass, (void*)message_adddollar, *s, 1, 0);
    s = gensym(&tmp, "adddollsym");
    ok &= class_addmethod(spMessageClass, (void*)message_adddollsym, *s, 2, 0);
    s = gensym(&tmp, "messresponder");
    spMessresponderClass = EA::Audio::Eapd::class_new(*s, 0, 0, 0x28, 1, 0);
    ok &= (spMessresponderClass != 0);
    ok &= class_addbang(spMessresponderClass, (void*)messresponder_bang);
    ok &= class_doaddfloat(spMessresponderClass, (void*)EA::Audio::Eapd::messresponder_float);
    ok &= class_addsymbol(spMessresponderClass, (void*)messresponder_symbol);
    ok &= class_addlist(spMessresponderClass, (void*)messresponder_list);
    ok &= class_addanything(spMessresponderClass, (void*)messresponder_anything);
    s = gensym(&tmp, "gatom");
    gpGatomClass = EA::Audio::Eapd::class_new(*s, 0, (void*)gatom_free, 0x90, 0xb, 0);
    ok &= (gpGatomClass != 0);
    ok &= class_addbang(gpGatomClass, (void*)gatom_bang);
    ok &= class_doaddfloat(gpGatomClass, (void*)gatom_float);
    ok &= class_addsymbol(gpGatomClass, (void*)gatom_symbol);
    s = gensym(&tmp, "set");
    ok &= class_addmethod(gpGatomClass, (void*)gatom_set, *s, 9, 0);
    s = gensym(&tmp, "click");
    ok &= class_addmethod(gpGatomClass, (void*)gatom_click, *s, 1, 1, 1, 1, 1, 0);
    s = gensym(&tmp, "param");
    ok &= class_addmethod(gpGatomClass, (void*)EA::Audio::Eapd::gatom_param, *s, 9, 0);
    class_setwidget(gpGatomClass, (t_widgetbehavior*)g_01554380);
    new_anything(gpGatomClass, (void*)EA::Audio::Eapd::gatom_properties);
    return ok;
}

// @ 0x00a51ae0
static void gatom_getwherelabel(t_gatom* x, t_glist* glist, int* xp, int* yp)
{
    int x1, y1, x2, y2;
    text_getrect(x, glist, &x1, &y1, &x2, &y2);
    if (x->a_wherelabel == 0) {
        *xp = x1 - 3 - (int)strlen(canvas_realizedollar(x->a_glist, x->a_label).mpName) * sys_fontwidth(canvas_gettext(glist));
        *yp = y1 + 2;
    }
    else if (x->a_wherelabel == 1) {
        *xp = x2 + 2;
        *yp = y1 + 2;
    }
    else if (x->a_wherelabel == 2) {
        *xp = x1 - 1;
        *yp = y1 - 1 - sys_fontheight(canvas_gettext(glist));
    }
    else {
        *xp = x1 - 1;
        *yp = y2 + 3;
    }
}

// @ 0x00a51bd0
void text_displace(t_text* x, t_glist* glist, int dx, int dy)
{
    x->te_xpix += dx;
    x->te_ypix += dy;
    if (glist_isvisible(glist)) {
        t_rtext* y = glist_findrtext_00a4efb0(glist, x);
        rtext_displace(y, dx, dy);
        text_drawborder(x, glist, rtext_gettag(y), rtext_width(y), rtext_height(y), 0);
        EA::Audio::Eapd::canvas_fixlinesfor(glist_getcanvas(glist), x);
    }
}

// @ 0x00a51c60
void text_select(t_text* x, t_glist* glist, int state)
{
    t_rtext* y = glist_findrtext_00a4efb0(glist, x);
    rtext_select(y, state);
    if (glist_isvisible(glist) && text_shouldvis_inline(x, glist))
        sys_gui(".x%lx.c itemconfigure %sR -fill %s\n", glist, rtext_gettag(y), (state ? "blue" : "black"));
}

// @ 0x00a51cf0
void text_vis(t_text* x, t_glist* glist, int vis)
{
    if (vis) {
        if (text_shouldvis_inline(x, glist)) {
            t_rtext* y = glist_findrtext_00a4efb0(glist, x);
            if (x->te_type == T_ATOM)
                glist_retext(glist, x);
            text_drawborder(x, glist, rtext_gettag(y), rtext_width(y), rtext_height(y), 1);
            rtext_draw(y);
        }
    }
    else {
        if (text_shouldvis_inline(x, glist)) {
            t_rtext* y = glist_findrtext_00a4efb0(glist, x);
            text_eraseborder(x, glist, rtext_gettag(y));
            rtext_erase(y);
        }
    }
}

// @ 0x00a51e20
void gatom_displace(t_text* x, t_glist* glist, int dx, int dy)
{
    text_displace(x, glist, dx, dy);
    sys_gui(".x%lx.c move %lx.l %d %d\n", glist_getcanvas(glist), x, dx, dy);
}

// @ 0x00a51e60
void gatom_vis(t_gatom* x, t_glist* glist, int vis)
{
    text_vis(x, glist, vis);
    if (*x->a_label.mpName) {
        if (vis) {
            int x1, y1;
            gatom_getwherelabel(x, glist, &x1, &y1);
            const char* name = canvas_realizedollar(x->a_glist, x->a_label).mpName;
            sys_gui("pdtk_text_new .x%lx.c %lx.l %f %f {%s} %d %s\n", glist_getcanvas(glist), x,
                    (double)x1, (double)y1, name,
                    sys_hostfontsize(canvas_gettext(glist)), "black");
        }
        else
            sys_gui(".x%lx.c delete %lx.l\n", glist_getcanvas(glist), x);
    }
    if (!vis)
        sys_unqueuegui(x);
}

// @ 0x00a51f40
bool graphics_objects_init()
{
    bool ok = true;
    ok &= g_canvas_setup();
    ok &= g_guiconnect_setup();
    ok &= g_io_setup();
    ok &= g_text_setup();
    ok &= g_function_setup();
    ok &= g_bng_setup();
    ok &= g_toggle_setup();
    ok &= g_hslider_setup();
    ok &= SP::AlwaysTrue();
    return ok;
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

// Globals this file owns
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spMessresponderClass;   // 0x016754f8
t_class* spMessageClass;   // 0x016754fc
}}}
