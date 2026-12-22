// src/game/SPAudio/eapdcanvas.cpp -- PureData canvas implementation (SPAudio/eapdcanvas.obj)

#include "game/types.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stddef.h>
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outconnect; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outconnect* FUN_00a4a130(EA::Audio::Eapd::t_outconnect*, EA::Audio::Eapd::t_object**, EA::Audio::Eapd::t_inlet**, int*); } } }  // 0x00a4a130
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_text; } } }
namespace EA { namespace Audio { namespace Eapd { void canvas_objfor(EA::Audio::Eapd::t_glist*, EA::Audio::Eapd::t_text*, int, EA::Audio::Eapd::t_atom*); } } }  // 0x00a4f590
struct Atom;
float atom_getfloat_at(int, int, Atom*);  // 0x00a468f0
// Slice-spelled inlined string helpers (the slice calls these; retail's bytes match the calls, not CRT intrinsics).
int   strlen_i(const char* s);
char* strcpy_i(char* d, const char* s);
char* strcat_i(char* d, const char* s);
extern "C" void pd_unbind_sym(void* obj, uint32_t sel_a, const char* sel_b);  // 0x00a671b0

namespace EA {
namespace Audio {
namespace Eapd {

struct t_class;
struct t_object;
struct t_inlet;
struct t_outlet;
struct t_outconnect;
struct t_glist;
typedef t_class* t_pd;

struct t_symbol {
    uint32_t    mHash;  // +0x00
    const char* mpName; // +0x04
};

inline bool operator==(const t_symbol& a, const t_symbol& b) {
    return a.mHash == b.mHash;
}

struct t_methodentry {
    t_symbol me_name;
    void*    me_fun;
    int      me_arg[6];
};

struct t_class {
    void*          c_name;         // +0x00
    void*          c_helpname;     // +0x04
    void*          c_helpdir;      // +0x08
    uint32_t       c_reserved0c;   // +0x0c
    void*          c_filetypes;    // +0x10
    void*          c_filedefault;  // +0x14
    unsigned       c_size;         // +0x18
    t_methodentry* c_methods;      // +0x1c
    int            c_nmethod;      // +0x20
    void*          c_freemethod;   // +0x24
    void (*c_bangmethod)(t_pd* x);               // +0x28
    void (*c_floatmethod)(t_pd* x, float f);     // +0x2c
    void (*c_symbolmethod)(t_pd* x, t_symbol s); // +0x30
    void*          c_listmethod;   // +0x34
    void*          c_anymethod;    // +0x38
    void*          c_wb;           // +0x3c
    void*          c_savefn;       // +0x40
    void*          c_propertiesfn; // +0x44
    char           c_gobj;         // +0x48
    char           c_patchable;    // +0x49
    char           c_firstin;      // +0x4a
    uint8_t        c_reserved4b;   // +0x4b
    t_class*       c_next;         // +0x4c
};

struct t_gobj {
    t_class* g_pd;   // +0x00
    t_gobj*  g_next; // +0x04
};

struct t_object : t_gobj {
    void*     te_binbuf;   // +0x08
    t_outlet* te_outlet;   // +0x0c
    t_inlet*  te_inlet;    // +0x10
    uint8_t   te_tail[0x10]; // +0x14..+0x24
};

struct t_inlet {
    t_class*  i_pd;
    t_inlet*  i_next;
    t_object* i_owner;
    t_pd*     i_dest;
    t_symbol  i_symfrom;
    union {
        t_symbol i_symto;
        void*    i_destp;
    } u;
    t_symbol  i_symempty;
};

struct t_outconnect {
    t_outconnect* oc_next;
    t_inlet*      oc_to;
};

struct t_outlet {
    t_object*     o_owner;
    t_outlet*     o_next;
    t_outconnect* o_connections;
    t_symbol      o_symfrom;
    t_symbol      o_symto;
};

struct t_canvasenv {
    uint8_t  ce_reserved00[8]; // +0x00
    uint32_t ce_argc;          // +0x08
    uint32_t ce_argv;          // +0x0c
    void*    ce_dollarzero;    // +0x10
};

struct t_glist {
    t_object     gl_obj;        // +0x00..+0x24
    void*        gl_pd24;       // +0x24
    t_gobj*      gl_list;       // +0x28
    t_glist*     gl_owner;      // +0x2c
    int          gl_pixwidth;   // +0x30
    int          gl_pixheight;  // +0x34
    float        gl_x1;         // +0x38
    float        gl_y1;         // +0x3c
    float        gl_x2;         // +0x40
    float        gl_y2;         // +0x44
    int          gl_screenx1_48; // +0x48
    int          gl_screeny1_4c; // +0x4c
    int          gl_screenx2_50; // +0x50
    int          gl_screeny2_54; // +0x54
    int          gl_screenx1;   // +0x58
    int          gl_screeny1;   // +0x5c
    void*        gl_editor;     // +0x60
    uint32_t     gl_nameHash;   // +0x64
    const char*  gl_name;       // +0x68
    void*        gl_x6c;        // +0x6c
    t_glist*     gl_nextwin;    // +0x70
    t_canvasenv* gl_env;        // +0x74
    unsigned     gl_flags;      // +0x78 (bit 0: gl_havewindow, bit 1: isgraph, bit 3: loading)
    void*        gl_instance;   // +0x7c
    uint32_t     gl_bind;       // +0x80
};

struct t_atom {
    int      a_type;
    uint32_t a_w;
    void*    a_w2;
};

struct t_editor {
    uint8_t  e_reserved00[0xc];  // +0x00
    void*    e_rtext;            // +0x0c
    uint8_t  e_reserved10[0x14]; // +0x10..+0x24
    void*    e_binbuf1;          // +0x24
    void*    e_binbuf2;          // +0x28
    void*    e_guiconnect;       // +0x2c
    t_glist* e_glist;            // +0x30
    uint8_t  e_reserved34[0x20]; // +0x34..+0x54
};

struct t_linetraverser {
    t_glist*  tr_canvas;
    t_object* tr_obj;
    int       tr_nout;
    int       tr_outno;
    void*     tr_oc;
    void*     tr_oc2;
    t_object* tr_connected;
    int       tr_inno;
    int       tr_nin;
    int       tr_lx1;
    int       tr_ly1;
    int       tr_lx2;
    int       tr_ly2;
    int       tr_fx1;
    int       tr_fy1;
    int       tr_fx2;
    int       tr_fy2;
    int       tr_lx3;
    int       tr_ly3;
    int       tr_lx4;
    int       tr_ly4;
    void*     tr_connline;
    int       tr_walked;
};

struct cAtom {
    uint8_t  mReserved00[0x24];
    int32_t  mType;
    uint32_t mW0;
    uint32_t mW1;
};

struct EapdCallbackManager {
    uint32_t NewEntryNode(t_glist* c, void (*fn)()); // 0x00a643b0
};

t_glist* gpCanvasList = 0;     // 0x01675464
t_symbol gSymNewFile;      // 0x01675474
t_symbol gSymNewFile2;     // 0x0167547c
extern t_symbol gHashXSymbol;     // 0x016758bc
t_class* gpCanvasClass = 0;    // 0x01675490
extern uint32_t gHashXSymbolU;    // 0x016758bc
uint32_t gSymbolArg2 = 0;      // 0x016758c0
uint32_t gpCanvasClassU = 0;   // 0x01675490
extern uint32_t gEmptySymbol;     // 0x0167589c
extern uint32_t gSymbolSymbol;    // 0x01675894
extern uint32_t gGfxstubDataA0;   // 0x016758a0
uint32_t gSymbol5 = 0;         // 0x016758a0

int      sys_gui(const char* fmt, ...);                                     // 0x00c2e4e0
t_symbol* gensym(t_symbol* out, const char* s);                             // 0x00a675f0
t_glist* glist_getcanvas(t_glist* g);                                       // 0x00a4d410
extern "C" t_gobj*  pd_checkobject_00a4a1c0(t_gobj* o) throw(...);                                         // 0x00a4a1c0
extern "C" void     pd_pushsym_00a49490(void* x, ...) throw(...);                                          // 0x00a49490
extern "C" void     pd_popsym_00a49500(void* x, ...) throw(...);                                           // 0x00a49500
void     canvas_setgraph(t_glist* g, int n);                                // 0x00a4ca40
void*    guiconnect_new(t_glist* target, t_symbol sym);                       // 0x00a4e6c0
void*    binbuf_new();                                                      // 0x00a46c20
extern "C" void*    getbytes(int n, const char* tag) throw(...);                       // 0x00a49610
extern "C" int      atom_getint_at(int i, int n, t_atom* a) throw(...);                           // 0x00a46920
extern "C" int      obj_noutlets(t_gobj* o) throw(...);                                           // 0x00a4a0b0
int      obj_ninlets(t_object* x);                                                      // 0x00a4a0d0
void*    FUN_00a4a100(t_object* x, t_outlet** out, int which);                           // 0x00a4a100
void     gobj_getrect(t_gobj* o, t_glist* g, int* x1, int* y1, int* x2, int* y2); // 0x00a4c630
void     binbuf_realizedollsym(uint32_t a, uint32_t b, uint32_t c, uint32_t d, int n, void* out); // 0x00a477a0
void     canvas_loadbang(t_glist* g);                                       // 0x00a4a660
void     canvas_resortinlets(t_glist* c);                                   // 0x00a4d4d0
void     canvas_resortoutlets(t_glist* c);                                  // 0x00a4d6a0
void     canvas_rename(t_glist* c, uint32_t a, uint32_t b, uint32_t emptySym, uint32_t sym5); // 0x00a4ae50
extern "C" EapdCallbackManager* FUN_00a67ce0() throw(...);                                  // 0x00a67ce0
extern "C" int canvas_loadbanghandler(t_glist* g) throw(...);                // 0x00a4a6b0

// Declarations used by the functions moved here from match/slices.
extern "C" const char gNameDefault[];                                       // 0x01454548 ("Pd")
extern "C" char g_13ec47c[];                                                // 0x013ec47c
extern "C" char g_014544c0[];                                               // 0x014544c0
extern "C" char g_014544d8[];                                               // 0x014544d8
extern "C" int  __cdecl FUN_00c2e4e0(...);                                  // 0x00c2e4e0 (printf-style sys_gui)
extern "C" int  __cdecl FUN_00a4d410(...);                                  // 0x00a4d410
void*    zgetfn(void* obj, uint32_t sel_a, void* sel_b);                   // 0x00a488d0
void     pd_vmess(void* obj, uint32_t sel_a, void* sel_b, void* fmt);       // 0x00a487f0
void     pd_typedmess(void* obj, uint32_t sel_a, void* sel_b, int n, void* atoms); // 0x00a48100
void     pd_bind(void* obj, uint32_t sel_a, void* sel_b);                   // 0x00a67620
t_gobj*  pd_checkobject(t_gobj* o);                                         // 0x00a4a1c0
void     rtext_new(t_glist* g, t_gobj* o);                                  // 0x00a4e8a0
void     rtext_free(void* r);                                               // 0x00a4e920
void     glist_noselect(t_glist* g);                                        // 0x00a4d1d0
void     guiconnect_notarget(void* c, void* target);                        // 0x00a4e780
void     binbuf_free(void* b);                                              // 0x00a46c50
void     freebytes(void* p, int n);                                         // 0x00a49650
void     obj_disconnect(void* a, void* b, void* c, void* d);                // 0x00a4a010
void     canvas_reflecttitle(t_glist* g);                                   // 0x00a4a870
void     canvas_pause(t_glist* g, float v);                                 // 0x00a4a6e0
void*    FUN_011922c0(void* b);                                             // 0x011922c0
int      FUN_011838a0(void* b);                                             // 0x011838a0
t_class* class_new_m1(uint32_t hash, const char* name, void* newm, void* freem, int size, int flags, void* a); // 0x00a48e50
bool     class_addmethod0(t_class* c, void* fn, uint32_t hash, const char* name, void* a); // 0x00a48a30
bool     class_addmethod1(t_class* c, void* fn, uint32_t hash, const char* name, void* a, void* b); // 0x00a48a80
bool     class_addmethod2(t_class* c, void* fn, uint32_t hash, const char* name, void* a, void* b, void* d); // 0x00a48ad0
bool     class_addmethod5(t_class* c, void* fn, uint32_t hash, const char* name, void* a, void* b, void* d, void* e, void* f, void* g); // 0x00a48b90
bool     class_addcreator_m2(void* fn, uint32_t hash, const char* name, void* a, void* b); // 0x00a48e00
void     class_setdrawfunction(t_class* c, void* fn);                       // 0x00a48040
bool     graph_setup();                                                     // 0x00a4de30
bool     g_editor_setup();                                                  // 0x00a4cff0
void     canvas_free(t_glist* c);                                           // 0x00a4abb0
int      canvas_new(int kind, t_symbol* s, t_symbol* c, int argc, t_atom* argv); // 0x00a4b8c0
void     canvas_pop(t_glist* c);                                            // 0x00a4ad10
void     canvas_relocate(t_glist* x, t_symbol canvasgeom, t_symbol topgeom); // 0x00a4b830
void     canvas_map(t_glist* c, float flag);                                // 0x00a4b630
void     canvas_properties(t_glist* c);                                     // 0x00a4cb50
void     glist_clear(t_glist* c);                                           // 0x00a4df80
int      subcanvas_new(t_symbol s);                                         // 0x00a4bc40
void     canvas_rename_method(t_glist* c, void* s, t_atom* argv, int unused); // 0x00a4b540
void     canvas_obj(void* a, t_symbol s, int n, t_atom* argv);               // 0x00a4f4b0
void     canvas_msg(void* a, t_symbol s, int n, t_atom* argv);               // 0x00a4fa40
void     canvas_floatatom(void* a, void* b, void* c, void* d, void* e);      // 0x00a50990
void     canvas_symbolatom(void* a, void* b, void* c, void* d, void* e);     // 0x00a509c0
void     glist_text(void* a, t_symbol s, int n, t_atom* argv);               // 0x00a4f1e0
t_class* gpMakerClass;      // 0x01675408
t_symbol gDefaultCanvasName; // 0x01675474
t_symbol gLoadbangSym;      // 0x01675488
t_symbol gPauseSym;         // 0x01675468

// Declarations used by the functions moved here from match/slices.
extern t_glist* gpEditingCanvas;                                // 0x01675470
extern "C" EA::Audio::Eapd::t_glist* g_01675484;                // 0x01675484 (gpFocusCanvas)
void     canvas_noundo(t_glist* g);                             // 0x00a4c7e0
void     gfxstub_deleteforkey(void* key);                       // 0x00a4c170
void     glist_delete(t_glist* g, t_gobj* o);                   // 0x00a4de50
extern "C" void FUN_00a644e0(void* inst, void* key);            // 0x00a644e0
extern "C" char g_014544bc[];                                   // 0x014544bc " ("
extern "C" char g_013ed024[];                                   // 0x013ed024 " "
extern "C" char g_0141c5ac[];                                   // 0x0141c5ac ")"
void     atom_string(const t_atom* a, char* buf, int n);        // 0x00a469b0
extern "C" void FUN_00a4c650(t_gobj* x, t_glist* parent, int dx, int dy); // 0x00a4c650 (gobj_displace)
extern "C" void FUN_00a4c6d0(t_gobj* x, t_glist* parent, int flag);       // 0x00a4c6d0 (gobj_vis)
extern "C" void FUN_00a4c670(t_gobj* x, t_glist* parent, int flag);       // 0x00a4c670
extern "C" const float g_01485378;                                        // 0x01485378 (0.0f)
extern "C" void* FUN_00a671f0(unsigned a, unsigned b, void* c);          // 0x00a671f0 (pd_findbyclass, 3 args)
extern "C" char  g_01454650[];                                           // 0x01454650 "/SUBPATCH/"
extern "C" float g_0145464c;                                             // 0x0145464c
extern "C" float g_01477fc0;                                             // 0x01477fc0
extern "C" float g_01485720;                                             // 0x01485720 (1.0f)
extern "C" void* pd_new_00a49390(t_class* cls);                          // 0x00a49390
t_symbol* atom_getsymbol_at(t_symbol* out, int idx, int argc, t_atom* argv); // 0x00a46950
t_symbol* GetGroupSymbol(t_symbol* out);                                 // 0x00a635d0
int       sys_nearestfontsize(int font);                                 // 0x00a4d280
struct InstanceManager { unsigned AddInstance(unsigned x); };           // 0x00a66300
InstanceManager* FUN_00a67cd0();                                        // 0x00a67cd0
extern int       gNewArgc;                                               // 0x0167547c
extern t_atom*   gNewArgv;                                               // 0x01675480
extern int       gDollarZero;                                            // 0x01554284
extern int       gDefaultFont;                                           // 0x016754e0
extern "C" char  g_01454610[];                                           // 0x01454610 "Untitled"
extern "C" char  g_01454630[];                                           // 0x01454630 "EAPd/t_canvasenvironment"
extern "C" char  g_0145461c[];                                           // 0x0145461c "EAPd/t_canvas_atoms"

// @ 0x00a4a260
void glist_doupdatewindowlist(t_glist* x, char* buf)
{
    char local[1024];

    if (x->gl_flags & 1) {
        if (strlen(buf) + strlen(x->gl_name) + 100 <= 1024) {
            sprintf(local, "{%s .x%lx} ", x->gl_name, x);
            strcat(buf, local);
        }
    }
    for (t_gobj* g = x->gl_list; g; g = g->g_next) {
        if (g->g_pd == gpCanvasClass)
            glist_doupdatewindowlist((t_glist*)g, buf);
    }
}

// @ 0x00a4a320
void canvas_updatewindowlist()
{
    char buf[1024];
    memcpy(buf, "pdtk_updatewindowlist {", 24);
    for (t_glist* g = gpCanvasList; g; g = g->gl_nextwin) {
        glist_doupdatewindowlist(g, buf);
    }
    strcat(buf, "}\n");
    sys_gui(buf);
}

// @ 0x00a4a3c0
__declspec(noinline) static void canvas_takeofflist(t_glist* x)
{
    if (x == gpCanvasList) {
        gpCanvasList = x->gl_nextwin;
    } else {
        t_glist* p;
        for (p = gpCanvasList; p->gl_nextwin != x; p = p->gl_nextwin)
            ;
        p->gl_nextwin = x->gl_nextwin;
    }
}

// @ 0x00a4a3f0
void canvas_setnewfile2(t_symbol s)
{
    gSymNewFile2 = s;
}

// @ 0x00a4a410
void canvas_setnewfile(t_symbol s)
{
    gSymNewFile = s;
}

// @ 0x00a4a430
t_glist* canvas_getcurrent()
{
    return (t_glist*)pd_findbyclass(gHashXSymbol, gpCanvasClass);
}

// @ 0x00a4a450
void* canvas_getcurrentinstance()
{
    t_glist* x = (t_glist*)pd_findbyclass(gHashXSymbol, gpCanvasClass);
    return x->gl_instance;
}

// @ 0x00a4a490
t_canvasenv* canvas_getenv(t_glist* x)
{
    while (!x->gl_env)
        x = x->gl_owner;
    return x->gl_env;
}

// @ 0x00a4a4b0
extern "C" void* canvas_getdollarzero() throw(...)
{
    t_glist* x = (t_glist*)pd_findbyclass(gHashXSymbol, gpCanvasClass);
    t_canvasenv* env = x ? canvas_getenv(x) : 0;
    return env ? env->ce_dollarzero : 0;
}

// @ 0x00a4a500
void canvas_getargs(int* out1, int* out2)
{
    union { t_class** c; t_glist* g; } pconv;
    pconv.c = pd_findbyclass(gHashXSymbol, gpCanvasClass);
    t_glist* p = pconv.g;
    while (p->gl_env == 0)
        p = p->gl_owner;
    t_canvasenv* q = p->gl_env;
    *out1 = (int)q->ce_argc;
    *out2 = (int)q->ce_argv;
}

// @ 0x00a4a550
extern "C" void* canvas_realizedollar(void** out, void* env, void* a3, const char* s) throw(...)
{
    if (s[0] == '$' && s[1] >= '0' && s[1] <= '9') {
        t_canvasenv* e = canvas_getenv((t_glist*)env);
        pd_pushsym_00a49490(env);
        t_symbol tmp;
        t_symbol* g = gensym(&tmp, s + 1);
        binbuf_realizedollsym(g->mHash, (uint32_t)g->mpName, e->ce_argc, e->ce_argv, 1, out);
        pd_popsym_00a49500(env);
        return out;
    }
    out[0] = a3;
    out[1] = (void*)s;
    return out;
}

// @ 0x00a4a5d0
extern "C" void* canvas_findtext(int* __restrict out, void* x) throw(...)
{
    t_glist* g = (t_glist*)x;
    while (g->gl_env == 0)
        g = g->gl_owner;
    const t_symbol* p = (const t_symbol*)g->gl_env;
    t_symbol* result = (t_symbol*)out;
    *result = *p;
    return result;
}

// @ 0x00a4a600
extern "C" t_symbol* glist_getname(t_symbol* __restrict out, t_glist* g) throw(...)
{
    out->mHash = g->gl_nameHash;
    out->mpName = g->gl_name;
    return out;
}

// @ 0x00a4a620
int glist_getindex(t_glist* g, void* which)
{
    int n = 0;
    t_gobj* o = *(t_gobj**)((char*)g + 0x28);
    while (o != 0 && o != which) {
        o = o->g_next;
        ++n;
    }
    return n;
}

// @ 0x00a4a640
extern "C" inline void linetraverser_start(t_linetraverser* t, t_glist* g) throw(...)
{
    t->tr_obj = 0;
    t->tr_canvas = g;
    t->tr_connline = 0;
    t->tr_nout = 0;
    t->tr_walked = 0;
}

// @ 0x00a4a660
void canvas_loadbang(t_glist* g)
{
    for (t_gobj* o = g->gl_list; o != 0; o = o->g_next) {
        if (zgetfn(o, gLoadbangSym.mHash, (void*)gLoadbangSym.mpName) != 0)
            pd_vmess(o, gLoadbangSym.mHash, (void*)gLoadbangSym.mpName, (void*)g_13ec47c);
    }
}

// @ 0x00a4a6b0
extern "C" int canvas_loadbanghandler(t_glist* g) throw(...)
{
    t_glist* c = (t_glist*)g->gl_obj.te_outlet;
    int ret;
    if ((c->gl_flags & 8) == 0) {
        canvas_loadbang(c);
        ret = 0;
        c->gl_bind = ret;
    } else {
        ret = 1;
    }
    return ret;
}

// @ 0x00a4a6e0
void canvas_pause(t_glist* g, float v)
{
    int atoms[3];
    atoms[0] = 1;
    *(float*)&atoms[1] = v;
    for (t_gobj* o = g->gl_list; o != 0; o = o->g_next) {
        if (zgetfn(o, gPauseSym.mHash, (void*)gPauseSym.mpName) != 0)
            pd_typedmess(o, gPauseSym.mHash, (void*)gPauseSym.mpName, 1, atoms);
    }
}

// @ 0x00a4a750
void canvas_coords(t_glist* g, int a2, int a3, int argc, t_atom* argv)
{
    g->gl_x1 = atom_getfloat_at(0, argc, (Atom*)argv);
    g->gl_y1 = atom_getfloat_at(1, argc, (Atom*)argv);
    g->gl_x2 = atom_getfloat_at(2, argc, (Atom*)argv);
    g->gl_y2 = atom_getfloat_at(3, argc, (Atom*)argv);
    g->gl_pixwidth = atom_getint_at(4, argc, argv);
    g->gl_pixheight = atom_getint_at(5, argc, argv);
    if (argc > 7) {
        g->gl_screenx1 = atom_getint_at(7, argc, argv);
        g->gl_screeny1 = atom_getint_at(8, argc, argv);
        canvas_setgraph(g, atom_getint_at(6, argc, argv));
        return;
    }
    canvas_setgraph(g, atom_getint_at(6, argc, argv));
}

// @ 0x00a4a800
int glist_isgraph(t_glist* g)
{
    return (int)((*(unsigned*)((char*)g + 0x78) >> 8) & 1);
}

// @ 0x00a4a810
void* canvas_makebindsym(t_symbol* out, void* a2, const char* name)
{
    char buf[1000];
    strcpy(buf, "pd-");
    strcat(buf, name);
    gensym(out, buf);
    return out;
}

// @ 0x00a4a870
// canvas_getenv, inline: the environment of the nearest canvas that has one
static __forceinline t_canvasenv* GetEnv(t_glist* x)
{
    while (!x->gl_env)
        x = x->gl_owner;
    return x->gl_env;
}

// canvas_getdir, inline: an environment starts with its directory
static __forceinline t_symbol GetDir(t_glist* x)
{
    return *(const t_symbol*)GetEnv(x);
}

void canvas_reflecttitle(t_glist* x)
{
    char namebuf[1000];
    t_canvasenv* env = GetEnv(x);
    if (env->ce_argc) {
        int i;
        strcpy(namebuf, " (");
        for (i = 0; i < (int)env->ce_argc; i++) {
            // an argument gets up to half the buffer
            if (strlen(namebuf) > 1000 / 2 - 5)
                break;
            if (i != 0)
                strcat(namebuf, " ");
            atom_string((const t_atom*)(env->ce_argv + i * 12), namebuf + strlen(namebuf), 1000 / 2);
        }
        strcat(namebuf, ")");
    } else
        namebuf[0] = 0;
    sys_gui("wm title .x%lx {%s%c%s - %s}\n", x, x->gl_name, (x->gl_flags & 4 ? '*' : ' '), namebuf, GetDir(x).mpName);
}

// @ 0x00a4a9a0
extern "C" void __cdecl FUN_00a4a9a0(int a4, int a8)
{
    t_glist* g = (t_glist*)a4;
    if (a8 != 0) {
        int screeny1 = g->gl_screeny1;
        int screenx1 = g->gl_screenx1;
        int pixheight = g->gl_pixheight;
        int pixwidth = g->gl_pixwidth;
        int sum1 = pixheight + screeny1;
        int sum2 = pixwidth + screenx1;
        FUN_00c2e4e0((unsigned)g_014544d8, (unsigned)glist_getcanvas(g), screenx1, screeny1,
                     sum2, screeny1, sum2, sum1, screenx1, sum1, screenx1, screeny1);
        return;
    }
    FUN_00c2e4e0((unsigned)g_014544c0, (unsigned)glist_getcanvas(g));
}

// @ 0x00a4aa00
static __declspec(noinline) void* editor_new(t_glist* glist)
{
    t_editor* x = (t_editor*)getbytes(0x54, "EAPd/t_editor");
    x->e_binbuf1 = binbuf_new();
    x->e_binbuf2 = binbuf_new();
    x->e_glist = glist;
    if (glist->gl_flags & 1) {
        char buf[40];
        t_symbol tmp;
        sprintf(buf, ".x%lx", (unsigned)glist);
        t_symbol* s = gensym(&tmp, buf);
        x->e_guiconnect = guiconnect_new(glist, *s);
    } else {
        x->e_guiconnect = 0;
    }
    return x;
}

// Stand-in caller: canvas_create_editor (0x00a4aac0), which calls editor_new, is not in this file yet. A caller here
// keeps the file-local function and gives it cl's register argument.
void* create_editor(t_glist* glist)
{
    return editor_new(glist);
}

// @ 0x00a4aa80
static __declspec(noinline) void editor_free(void* p, t_glist* glist)
{
    t_editor* x = (t_editor*)p;
    glist_noselect(glist);
    if (x->e_guiconnect != 0)
        guiconnect_notarget(x->e_guiconnect, x->e_glist);
    binbuf_free(x->e_binbuf1);
    binbuf_free(x->e_binbuf2);
    freebytes(x, 0x54);
}

// @ 0x00a4aac0
void canvas_create_editor(t_glist* g, int flag)
{
    if (flag) {
        if (g->gl_editor == 0) {
            g->gl_editor = editor_new(g);
            for (t_gobj* o = g->gl_list; o != 0; o = o->g_next) {
                t_gobj* c = pd_checkobject(o);
                if (c != 0)
                    rtext_new(g, c);
            }
        }
    } else {
        if (g->gl_editor != 0) {
            while (((t_editor*)g->gl_editor)->e_rtext != 0)
                rtext_free(((t_editor*)g->gl_editor)->e_rtext);
            editor_free(g->gl_editor, g);
            g->gl_editor = 0;
        }
    }
}

// @ 0x00a4ab40
inline int glist_isvisible(t_glist* g)
{
    if ((*(unsigned char*)((char*)g + 0x78) & 8) == 0) {
        int c = (int)glist_getcanvas(g);
        if ((*(unsigned char*)((char*)c + 0x78) & 2) != 0)
            return 1;
    }
    return 0;
}

// @ 0x00a4ab70
inline int glist_istoplevel(t_glist* g)
{
    unsigned f = *(unsigned*)((char*)g + 0x78);
    if ((f & 1) == 0 && (f & 0x100) != 0)
        return 0;
    return 1;
}

// @ 0x00a4ab90
extern "C" inline void* canvas_gettext(t_glist* g) throw(...)
{
    while (*(void**)((char*)g + 0x74) == 0)
        g = *(t_glist**)((char*)g + 0x2c);
    return *(void**)((char*)g + 0x6c);
}

// Taking the addresses at run time forces cl to emit the COMDAT copies of these inline functions (no callers here).
void eapd_force_inline_emission()
{
    void* a = (void*)&glist_isvisible;
    void* b = (void*)&glist_istoplevel;
    void* c = (void*)&canvas_gettext;
    (void)a; (void)b; (void)c;
}

// @ 0x00a4abb0
void canvas_free(t_glist* g)
{
    if (g == 0)
        return;
    if (g->gl_bind != 0) {
        void* e = FUN_00a67ce0();
        FUN_00a644e0(e, (void*)g->gl_bind);
        g->gl_bind = 0;
    }
    canvas_noundo(g);
    if (gpEditingCanvas == g)
        gpEditingCanvas = 0;
    if (g_01675484 == (EA::Audio::Eapd::t_glist*)g)
        g_01675484 = 0;
    glist_noselect(g);
    if ((g->gl_flags & 8) == 0)
        glist_getcanvas(g);
    while (g->gl_list != 0)
        glist_delete(g, g->gl_list);
    if (g->gl_editor != 0) {
        while (((t_editor*)g->gl_editor)->e_rtext != 0)
            rtext_free(((t_editor*)g->gl_editor)->e_rtext);
        editor_free(g->gl_editor, g);
        g->gl_editor = 0;
    }
    if (strcmp(g->gl_name, gNameDefault) != 0) {
        t_symbol tmp;
        t_symbol* s = (t_symbol*)canvas_makebindsym(&tmp, (void*)g->gl_nameHash, g->gl_name);
        sys_gui("windows unmappedcanvas %s\n", s->mHash);
    }
    if (g->gl_env != 0) {
        t_canvasenv* t = g->gl_env;
        freebytes((void*)t->ce_argv, t->ce_argc * 0xc);
        freebytes(t, 0x14);
    }
    gfxstub_deleteforkey(g);
    if (g->gl_owner == 0)
        canvas_takeofflist(g);
}

// @ 0x00a4ad10
void canvas_pop(t_glist* g)
{
    pd_popsym_00a49500(g);
    canvas_resortinlets(g);
    canvas_resortoutlets(g);
    g->gl_flags &= 0xfffffff7u;
    EapdCallbackManager* manager = FUN_00a67ce0();
    g->gl_bind = manager->NewEntryNode(g, (void (*)())canvas_loadbanghandler);
}

// @ 0x00a4ad50
extern "C" int canvas_isopen(t_glist* g) throw(...)
{
    return *(int*)((char*)g + 0x74) != 0;
}

// @ 0x00a4ad60
int canvas_istable(t_glist* g)
{
    int* argv = g->gl_obj.te_binbuf ? (int*)FUN_011922c0(g->gl_obj.te_binbuf) : 0;
    int argc = g->gl_obj.te_binbuf ? FUN_011838a0(g->gl_obj.te_binbuf) : 0;
    t_symbol tmp;
    int istable = (argc && argv[0] == 2 && argv[1] == (int)gensym(&tmp, "table")->mHash);
    return istable;
}

// @ 0x00a4add0
int canvas_showtext(t_glist* g)
{
    int* argv = g->gl_obj.te_binbuf ? (int*)FUN_011922c0(g->gl_obj.te_binbuf) : 0;
    int argc = g->gl_obj.te_binbuf ? FUN_011838a0(g->gl_obj.te_binbuf) : 0;
    t_symbol tmp;
    int isarray = (argc && argv[0] == 2 && argv[1] == (int)gensym(&tmp, "graph")->mHash);
    return !isarray;
}

// @ 0x00a4ae50
void canvas_rename(t_glist* g, uint32_t name_a, uint32_t name_b, uint32_t a4, uint32_t a5)
{
    if (strcmp(g->gl_name, gNameDefault) != 0) {
        t_symbol tmp;
        t_symbol* s = (t_symbol*)canvas_makebindsym(&tmp, (void*)g->gl_nameHash, g->gl_name);
        pd_unbind_sym(g, s->mHash, (const char*)s->mpName);
    }
    g->gl_nameHash = name_a;
    g->gl_name = (const char*)name_b;
    if (strcmp((const char*)name_b, gNameDefault) != 0) {
        t_symbol tmp;
        t_symbol* s = (t_symbol*)canvas_makebindsym(&tmp, (void*)name_a, (const char*)name_b);
        pd_bind(g, s->mHash, (void*)s->mpName);
    }
    if ((g->gl_flags & 8) == 0 && (glist_getcanvas(g)->gl_flags & 2) != 0)
        canvas_reflecttitle(g);
    if (a4 != gEmptySymbol) {
        t_glist* c = g;
        while (c->gl_env == 0)
            c = c->gl_owner;
        t_symbol* nm = (t_symbol*)c->gl_env;
        nm->mHash = a4;
        nm->mpName = (const char*)a5;
    }
}

// @ 0x00a4af60
void* linetraverser_next(t_linetraverser* t)
{
    void* conn = t->tr_connline;
    if (conn == 0) {
        for (;;) {
            if (t->tr_walked == t->tr_nout) {
                for (;;) {
                    t_gobj* o = t->tr_obj == 0 ? t->tr_canvas->gl_list : t->tr_obj->g_next;
                    while (o != 0) {
                        t_gobj* c = pd_checkobject_00a4a1c0(o);
                        if (c != 0) { o = c; break; }
                        o = o->g_next;
                    }
                    if (o == 0)
                        return 0;
                    t->tr_obj = (t_object*)o;
                    t->tr_nout = obj_noutlets(o);
                    t->tr_walked = 0;
                    if ((t->tr_canvas->gl_flags & 8) == 0 &&
                        (glist_getcanvas(t->tr_canvas)->gl_flags & 2) != 0) {
                        gobj_getrect(o, t->tr_canvas,
                                     &t->tr_lx1, &t->tr_ly1, &t->tr_lx2, &t->tr_ly2);
                    } else {
                        t->tr_ly2 = 0; t->tr_lx2 = 0; t->tr_ly1 = 0; t->tr_lx1 = 0;
                    }
                    if (t->tr_nout != 0)
                        break;
                }
            }
            t->tr_walked = t->tr_walked + 1;
            conn = FUN_00a4a100(t->tr_obj, (t_outlet**)&t->tr_oc2, t->tr_walked - 1);
            t->tr_outno = t->tr_walked - 1;
            if (conn != 0)
                break;
            t->tr_walked -= 1;
        }
    }
    void* oc = EA::Audio::Eapd::FUN_00a4a130((EA::Audio::Eapd::t_outconnect*)conn, (EA::Audio::Eapd::t_object**)&t->tr_oc, (EA::Audio::Eapd::t_inlet**)&t->tr_connected, (int*)&t->tr_nin);
    t->tr_connline = oc;
    t->tr_inno = obj_ninlets((t_object*)t->tr_oc);
    if ((t->tr_canvas->gl_flags & 8) == 0 &&
        (glist_getcanvas(t->tr_canvas)->gl_flags & 2) != 0) {
        int d1 = t->tr_nin == 1 ? 1 : t->tr_nin - 1;
        int d2 = t->tr_nout == 1 ? 1 : t->tr_nout - 1;
        gobj_getrect(t->tr_connected, t->tr_canvas,
                     &t->tr_fx1, &t->tr_fy1, &t->tr_fx2, &t->tr_fy2);
        t->tr_ly4 = t->tr_ly2;
        t->tr_lx4 = ((t->tr_ly2 - t->tr_ly1 - 7) * t->tr_walked) / d2 + 3 + t->tr_ly1;
        t->tr_ly3 = t->tr_fy1;
        t->tr_lx3 = ((t->tr_fx2 - t->tr_fx1 - 7) * t->tr_nin) / d1 + 3 + t->tr_fx1;
    } else {
        t->tr_fy1 = 0; t->tr_fx1 = 0; t->tr_fy2 = 0; t->tr_fx2 = 0;
        t->tr_ly3 = 0; t->tr_lx3 = 0; t->tr_ly4 = 0; t->tr_lx4 = 0;
    }
    return conn;
}

// @ 0x00a4b140
void canvas_drawlines(t_glist* canvas)
{
    t_linetraverser t;
    linetraverser_start(&t, canvas);
    int l = (int)linetraverser_next(&t);
    while (l != 0) {
        sys_gui(".x%lx.c create line %d %d %d %d -width %d -tags l%lx\n",
                 (unsigned)glist_getcanvas(canvas),
                 t.tr_lx3, t.tr_ly3, t.tr_lx4, t.tr_ly4, 1, l);
        l = (int)linetraverser_next(&t);
    }
}

// @ 0x00a4b1c0
void canvas_fixlinesfor(t_glist* canvas, void* obj)
{
    t_linetraverser t;
    linetraverser_start(&t, canvas);
    int l = (int)linetraverser_next(&t);
    while (l != 0) {
        if (t.tr_obj == (t_object*)obj || t.tr_oc == (void*)obj) {
            sys_gui(".x%lx.c coords l%lx %d %d %d %d\n",
                     (unsigned)glist_getcanvas(canvas),
                     l, t.tr_lx3, t.tr_ly3, t.tr_lx4, t.tr_ly4);
        }
        l = (int)linetraverser_next(&t);
    }
}

// @ 0x00a4b250
void canvas_deletelinesfor(t_glist* canvas, void* obj)
{
    t_linetraverser t;
    linetraverser_start(&t, canvas);
    int l = (int)linetraverser_next(&t);
    while (l != 0) {
        if (t.tr_obj == (t_object*)obj || t.tr_oc == obj) {
            if (*(void**)((char*)canvas + 0x60) != 0)
                sys_gui(".x%lx.c delete l%lx\n", (unsigned)glist_getcanvas(canvas), l);
            obj_disconnect((void*)t.tr_obj, (void*)t.tr_outno, t.tr_oc, (void*)t.tr_nin);
        }
        l = (int)linetraverser_next(&t);
    }
}

// @ 0x00a4b2f0
void canvas_deletelinesforio(t_glist* canvas, void* src, void* dst, void* ins)
{
    t_linetraverser t;
    linetraverser_start(&t, canvas);
    int l = (int)linetraverser_next(&t);
    while (l != 0) {
        if ((t.tr_obj == (t_object*)src && t.tr_oc2 == ins) ||
            (t.tr_oc == src && t.tr_connected == (t_object*)dst)) {
            if (*(void**)((char*)canvas + 0x60) != 0)
                sys_gui(".x%lx.c delete l%lx\n", (unsigned)glist_getcanvas(canvas), l);
            obj_disconnect((void*)t.tr_obj, (void*)t.tr_outno, t.tr_oc, (void*)t.tr_nin);
        }
        l = (int)linetraverser_next(&t);
    }
}

// @ 0x00a4b3a0
void canvas_restore(t_glist* c, int a2, int a3, int argc, cAtom* av)
{
    t_symbol local;

    if (argc > 3) {
        if (av->mType == 2 && ((const char*)av->mW1)[0] == '$') {
            const char* s = (const char*)av->mW1;
            if (s[1] >= '0' && s[1] <= '9') {
                const char* p = s + 2;
                bool bad = false;
                while (*p != 0) {
                    if (*p < '0' || '9' < *p) {
                        bad = true;
                        break;
                    }
                    ++p;
                }
                if (bad) {
                    av->mType = 8;
                    t_symbol* sp = gensym(&local, s + 1);
                    av->mW0 = sp->mHash;
                    av->mW1 = (uint32_t)sp->mpName;
                } else {
                    av->mType = 7;
                    av->mW0 = (uint32_t)atoi(s + 1);
                }
            }
        }

        if (av->mType == 8) {
            union { t_class** c; t_glist* g; } oconv;
            oconv.c = pd_findbyclass(gHashXSymbol, gpCanvasClass);
            t_glist* o = oconv.g;
            while (o->gl_env == 0)
                o = o->gl_owner;
            t_canvasenv* info = o->gl_env;
            binbuf_realizedollsym(av->mW0, av->mW1, info->ce_argc, info->ce_argv, 1, &local);
            canvas_rename(c, local.mHash, (uint32_t)local.mpName, gEmptySymbol, gSymbol5);
        } else if (av->mType == 2) {
            canvas_rename(c, av->mW0, av->mW1, gEmptySymbol, gSymbol5);
        }
    }

    pd_popsym_00a49500(c);
    canvas_resortinlets(c);
    canvas_resortoutlets(c);
    c->gl_flags &= 0xfffffff7u;
    EapdCallbackManager* f = FUN_00a67ce0();
    c->gl_bind = f->NewEntryNode(c, (void (*)())canvas_loadbanghandler);
    union { t_class** c; t_glist* g; } o2conv;
    o2conv.c = pd_findbyclass(gHashXSymbol, gpCanvasClass);
    t_glist* o2 = o2conv.g;
    if (o2) {
        c->gl_owner = o2;
        EA::Audio::Eapd::canvas_objfor(o2, (EA::Audio::Eapd::t_text*)c, argc, (EA::Audio::Eapd::t_atom*)av);
    }
}

// @ 0x00a4b540
void canvas_rename_method(t_glist* c, void* s, t_atom* argv, int /*unused*/)
{
    t_atom* a = argv;
    (void)s;
    if (a != 0 && a[0].a_type == 2) {
        canvas_rename(c, (uint32_t)a[1].a_w, (uint32_t)a[2].a_w, gEmptySymbol, gSymbolSymbol);
        return;
    }
    if (a != 0 && a[0].a_type == 8) {
        t_glist* env = c;
        while (env->gl_env == 0)
            env = env->gl_owner;
        void* e = env->gl_env;
        pd_pushsym_00a49490(c);
        t_symbol sym;
        binbuf_realizedollsym((uint32_t)a[1].a_w, (uint32_t)a[2].a_w,
                              *(uint32_t*)((char*)e + 8), *(uint32_t*)((char*)e + 0xc), 1, &sym);
        canvas_rename(c, sym.mHash, (uint32_t)sym.mpName, gEmptySymbol, gSymbolSymbol);
        pd_popsym_00a49500(c);
        return;
    }
    t_symbol sym;
    gensym(&sym, "canvas");
    canvas_rename(c, sym.mHash, (uint32_t)sym.mpName, gEmptySymbol, gSymbolSymbol);
}

struct t_selection_s00a4b630 { t_gobj* sel_what; t_selection_s00a4b630* sel_next; };
struct t_editorsel_s00a4b630 { uint32_t pad00[4]; t_selection_s00a4b630* e_selection; }; // +0x10
extern "C" void __cdecl FUN_00a4b140(...);   // 0x00a4b140

// @ 0x00a4b630
void canvas_map(t_glist* c, float flag)
{
    if (flag != g_01485378) {
        if ((*(uint8_t*)((char*)c + 0x78) & 8) == 0 &&
            (*(uint8_t*)((char*)glist_getcanvas(c) + 0x78) & 2) != 0)
            return;
        for (t_gobj* g = c->gl_list; g != 0; g = g->g_next)
            FUN_00a4c6d0(g, c, 1);
        for (t_selection_s00a4b630* sel = ((t_editorsel_s00a4b630*)c->gl_editor)->e_selection;
             sel != 0; sel = sel->sel_next)
            FUN_00a4c670(sel->sel_what, c, 1);
        *(int*)((char*)c + 0x78) |= 2;
        FUN_00a4b140();
        if ((c->gl_flags & 0x100) != 0 && (c->gl_flags & 0x80) != 0) {
            int y1 = c->gl_screeny1;
            int x1 = c->gl_screenx1;
            int y2 = y1 + c->gl_pixheight;
            int x2 = x1 + c->gl_pixwidth;
            sys_gui(".x%lx.c create line %d %d %d %d %d %d %d %d %d %d -fill #ff8080 -tags GOP\n",
                     (unsigned)glist_getcanvas(c), x1, y1, x2, y1, x2, y2, x1, y2, x1, y1);
        }
        sys_gui("pdtk_canvas_getscroll .x%lx.c\n", (unsigned)c);
    } else if ((*(uint8_t*)((char*)c + 0x78) & 8) == 0 &&
               (*(uint8_t*)((char*)glist_getcanvas(c) + 0x78) & 2) != 0) {
        *(int*)((char*)c + 0x78) &= -3;
        for (t_gobj* g = c->gl_list; g != 0; g = g->g_next)
            FUN_00a4c6d0(g, c, 0);
        sys_gui(".x%lx.c delete all\n", (unsigned)c);
    }
}

// @ 0x00a4b750
static __declspec(noinline) void canvas_setbounds(t_glist* c, int x1, int y1, int x2, int y2)
{
    int heightwas = y2 - y1;
    int heightchange = (y2 - y1) - (c->gl_screeny2_54 - c->gl_screeny1_4c);
    if (c->gl_screenx1_48 == x1 && c->gl_screeny1_4c == y1 &&
        c->gl_screenx2_50 == x2 && c->gl_screeny2_54 == y2)
        return;
    c->gl_screenx1_48 = x1;
    c->gl_screeny1_4c = y1;
    c->gl_screenx2_50 = x2;
    c->gl_screeny2_54 = y2;
    if ((c->gl_flags & 0x100) != 0)
        return;
    if (c->gl_y2 < c->gl_y1) {
        float span = c->gl_y1 - c->gl_y2;
        c->gl_y1 = (float)heightwas * span;
        c->gl_y2 = c->gl_y1 - span;
        for (t_gobj* g = c->gl_list; g != 0; g = g->g_next) {
            if (pd_checkobject(g))
                FUN_00a4c650(g, c, 0, heightchange);
        }
        if ((c->gl_flags & 8) == 0) {
            t_glist* top = glist_getcanvas(c);
            if ((top->gl_flags & 2) != 0) {
                canvas_map(c, 0.0f);
                canvas_map(c, 1.0f);
            }
        }
    }
}

// @ 0x00a4b830
void canvas_relocate(t_glist* x, t_symbol canvasgeom, t_symbol topgeom)
{
    int cxpix, cypix, cw, ch, txpix, typix, tw, th;
    if (sscanf(canvasgeom.mpName, "%dx%d+%d+%d", &cw, &ch, &cxpix, &cypix) < 4 ||
        sscanf(topgeom.mpName, "%dx%d+%d+%d", &tw, &th, &txpix, &typix) < 4)
        ;
    if (cw > 5 && ch > 5)
        canvas_setbounds(x, txpix, typix, txpix + cw, typix + ch);
}

// The canvas flag word at +0x78, viewed as the bitfields the original assigns.
struct t_glflags_a4b8c0 {
    unsigned gl_havewindow : 1;
    unsigned gl_mapped     : 1;
    unsigned gl_dirty      : 1;
    unsigned gl_loading    : 1;
    unsigned gl_willvis    : 1;
    unsigned gl_edit       : 1;
    unsigned gl_isdeleting : 1;
    unsigned gl_goprect    : 1;
    unsigned gl_isgraph    : 1;
    unsigned gl_hidetext   : 1;
    unsigned               : 22;
};

// @ 0x00a4b8c0
int canvas_new(int kind, t_symbol* s_hash, t_symbol* s_name, int argc, t_atom* argv)
{
    (void)kind; (void)s_hash; (void)s_name;
    t_glist* x = (t_glist*)pd_new_00a49390(gpCanvasClass);
    if (x == 0)
        return 0;
    t_glist* owner = (t_glist*)FUN_00a671f0((unsigned)gHashXSymbolU, (unsigned)gSymbolArg2, gpCanvasClass);
    t_symbol s;
    s.mHash = gEmptySymbol;
    s.mpName = (const char*)gGfxstubDataA0;
    int vis = 0;
    int named = 0;
    int width = 450, height = 300;
    int xloc = 0, yloc = 0;
    int font = owner ? *(int*)((char*)owner + 0x6c) : gDefaultFont;
    if (argc == 5) {
        xloc = atom_getint_at(0, argc, argv);
        yloc = atom_getint_at(1, 5, argv);
        width = atom_getint_at(2, 5, argv);
        height = atom_getint_at(3, 5, argv);
        font = atom_getint_at(4, 5, argv);
    } else if (argc == 6) {
        xloc = atom_getint_at(0, argc, argv);
        yloc = atom_getint_at(1, 6, argv);
        width = atom_getint_at(2, 6, argv);
        height = atom_getint_at(3, 6, argv);
        s = *atom_getsymbol_at(&s, 4, 6, argv);
        vis = atom_getint_at(5, 6, argv);
        named = 1;
    }
    *(uint32_t*)((char*)&x->gl_obj + 0x1c) = (*(uint32_t*)((char*)&x->gl_obj + 0x1c) & ~2u) | 1u;
    x->gl_owner = owner;
    t_symbol chosenName = (s.mHash == gEmptySymbol) ? gDefaultCanvasName : s;
    x->gl_nameHash = chosenName.mHash;
    x->gl_name = chosenName.mpName;
    unsigned inst;
    if (owner == 0) {
        x->gl_nextwin = gpCanvasList;
        gpCanvasList = x;
        inst = FUN_00a67cd0()->AddInstance((unsigned)(uintptr_t)x);
    } else {
        inst = (unsigned)x->gl_instance;
    }
    x->gl_instance = (void*)inst;
    if (!named) {
        t_canvasenv* env = (t_canvasenv*)getbytes(0x14, g_01454630);
        x->gl_env = env;
        t_symbol* g = (t_symbol*)GetGroupSymbol(&s);
        *(uint32_t*)((char*)env + 0) = g->mHash;
        *(uint32_t*)((char*)env + 4) = (uint32_t)g->mpName;
        if (gEmptySymbol == *(uint32_t*)((char*)env + 0)) {
            *(uint32_t*)((char*)env + 0) = x->gl_nameHash;
            *(uint32_t*)((char*)env + 4) = (uint32_t)x->gl_name;
        }
        *(uint32_t*)((char*)env + 8) = (uint32_t)gNewArgc;
        *(void**)((char*)env + 0xc) = getbytes(gNewArgc * 12, g_0145461c);
        memcpy(*(void**)((char*)env + 0xc), gNewArgv, gNewArgc * 12);
        *(int*)((char*)env + 0x10) = gDollarZero++;
        gNewArgc = 0;
        gNewArgv = 0;
        vis = font;
    } else {
        x->gl_env = 0;
    }
    if (yloc < 0) yloc = 0;
    if (xloc < 0) xloc = 0;
    x->gl_x1 = 0.0f;
    x->gl_y1 = 0.0f;
    x->gl_x2 = g_01485720;
    x->gl_y2 = g_01485720;
    canvas_setbounds(x, xloc, yloc, xloc + width, yloc + height);
    if (strcmp(x->gl_name, gNameDefault) != 0) {
        t_symbol tmp;
        t_symbol* b = (t_symbol*)canvas_makebindsym(&tmp, (void*)x->gl_nameHash, x->gl_name);
        pd_bind(x, b->mHash, (void*)b->mpName);
    }
    t_glflags_a4b8c0* flags = (t_glflags_a4b8c0*)&x->gl_flags;
    flags->gl_loading = 1;
    flags->gl_goprect = 0;
    if (vis != 0 && owner != 0) {
        t_glist* e = owner;
        while (e->gl_env == 0) {
            e = e->gl_owner;
            if (e == 0)
                break;
        }
        if (e != 0 && e->gl_owner != 0)
            vis = 0;
    }
    flags->gl_willvis = vis;
    flags->gl_edit = (strncmp(x->gl_name, g_01454610, 8) == 0);
    *(int*)((char*)x + 0x6c) = sys_nearestfontsize(font);
    pd_pushsym_00a49490(x);
    return (int)(uintptr_t)x;
}

struct t_atom_a4bc40 { int a_type; uint32_t a_w; uint32_t a_pad; };

// @ 0x00a4bc40
int subcanvas_new(t_symbol s)
{
    t_atom_a4bc40 a[6];
    t_glist* z = (t_glist*)FUN_00a671f0((unsigned)gHashXSymbolU, (unsigned)gSymbolArg2, gpCanvasClass);
    if (gEmptySymbol == s.mHash) {
        t_symbol t;
        s = *(t_symbol*)gensym(&t, g_01454650);
    }
    a[0].a_type = 1; *(float*)&a[0].a_w = 0.0f;
    a[1].a_type = 1; *(float*)&a[1].a_w = 0.0f;
    a[2].a_type = 1; *(float*)&a[2].a_w = g_0145464c;
    a[3].a_type = 1; *(float*)&a[3].a_w = g_01477fc0;
    a[4].a_type = 2; a[4].a_w = s.mHash; a[4].a_pad = (uint32_t)s.mpName;
    a[5].a_type = 1; *(float*)&a[5].a_w = g_01485720;
    t_glist* x = (t_glist*)(uintptr_t)canvas_new(0, (t_symbol*)gEmptySymbol, (t_symbol*)gGfxstubDataA0, 6, (t_atom*)a);
    x->gl_owner = z;
    pd_popsym_00a49500(x);
    canvas_resortinlets(x);
    canvas_resortoutlets(x);
    *(int*)((char*)x + 0x78) &= -9;
    EapdCallbackManager* m = FUN_00a67ce0();
    *(void**)((char*)x + 0x80) = (void*)m->NewEntryNode(x, (void (*)())canvas_loadbanghandler);
    return (int)(uintptr_t)x;
}

// @ 0x00a4bd50
bool g_canvas_setup()
{
    t_symbol tmp;
    gDefaultCanvasName.mHash = (uint32_t)gEmptySymbol;
    gDefaultCanvasName.mpName = (const char*)gGfxstubDataA0;
    t_symbol* p = gensym(&tmp, "loadbang");
    gLoadbangSym = *p;
    p = gensym(&tmp, "pause");
    gPauseSym = *p;
    p = gensym(&tmp, "canvas");
    gpCanvasClass = class_new_m1(p->mHash, p->mpName, 0, (void*)canvas_free, 0x84, 8, 0);
    bool ok = gpCanvasClass != 0;
    p = gensym(&tmp, "canvas");
    ok &= class_addmethod1(gpMakerClass, (void*)canvas_new, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "restore");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_restore, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "coords");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_coords, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "obj");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_obj, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "msg");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_msg, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "floatatom");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_floatatom, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "symbolatom");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_symbolatom, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "text");
    ok &= class_addmethod1(gpCanvasClass, (void*)glist_text, p->mHash, p->mpName, (void*)9, 0);
    p = gensym(&tmp, "pop");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_pop, p->mHash, p->mpName, (void*)5, 0);
    p = gensym(&tmp, "relocate");
    ok &= class_addmethod2(gpCanvasClass, (void*)canvas_relocate, p->mHash, p->mpName, (void*)2, (void*)2, 0);
    p = gensym(&tmp, "vis");
    ok &= class_addmethod1(gpCanvasClass, (void*)FUN_00c2e4e0, p->mHash, p->mpName, (void*)1, 0);
    p = gensym(&tmp, "menu-open");
    ok &= class_addmethod0(gpCanvasClass, (void*)FUN_00c2e4e0, p->mHash, p->mpName, 0);
    p = gensym(&tmp, "map");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_map, p->mHash, p->mpName, (void*)1, 0);
    class_setdrawfunction(gpCanvasClass, (void*)canvas_properties);
    p = gensym(&tmp, "pause");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_pause, p->mHash, p->mpName, (void*)1, 0);
    p = gensym(&tmp, "clear");
    ok &= class_addmethod0(gpCanvasClass, (void*)glist_clear, p->mHash, p->mpName, 0);
    p = gensym(&tmp, "pd");
    ok &= class_addcreator_m2((void*)subcanvas_new, p->mHash, p->mpName, (void*)6, 0);
    p = gensym(&tmp, "page");
    ok &= class_addcreator_m2((void*)subcanvas_new, p->mHash, p->mpName, (void*)6, 0);
    p = gensym(&tmp, "click");
    ok &= class_addmethod5(gpCanvasClass, (void*)FUN_00c2e4e0, p->mHash, p->mpName,
                           (void*)1, (void*)1, (void*)1, (void*)1, (void*)1, 0);
    p = gensym(&tmp, "rename");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_rename_method, p->mHash, p->mpName, (void*)9, 0);
    ok &= graph_setup();
    ok &= g_editor_setup();
    return ok;
}

} // namespace Eapd
} // namespace Audio
} // namespace EA

// globals this file uses, with the values the game starts with
namespace EA { namespace Audio { namespace Eapd { t_symbol gHashXSymbol; } } }  // 0x016758bc
