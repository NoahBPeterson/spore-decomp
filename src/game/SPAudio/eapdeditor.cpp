// src/game/SPAudio/eapdeditor.cpp -- migrated from slice(s) s00a4d340, s00a4c300 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdeditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stdio.h>
#include <intrin.h>
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { int glist_isvisible(EA::Audio::Eapd::t_glist *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_rtext; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_text; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_rtext * rtext_new(EA::Audio::Eapd::t_glist *, EA::Audio::Eapd::t_text *); }}}
void NoOp(void);   // 0x00c2e4e0
namespace EA { namespace Audio { namespace Eapd { class _class; }}}
namespace EA { namespace Audio { namespace Eapd { void gfxstub_new(EA::Audio::Eapd::_class **, void *, char const *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_glist; }}}
namespace EA { namespace Audio { namespace Eapd { void canvas_fixlinesfor(EA::Audio::Eapd::t_glist *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { void rtext_measures(int*, int*, int*); } } }  // 0x00a4e9a0
namespace EA { namespace Audio { namespace Eapd { struct t_glist_s00a4_e2e0; } } }
namespace EA { namespace Audio { namespace Eapd { void glist_redraw(EA::Audio::Eapd::t_glist_s00a4_e2e0*); } } }  // 0x00a4e560
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { float glist_dpixtodx(::EA::Audio::Eapd::t_glist*, float); } } }  // 0x00a4e260
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_outlet* outlet_new(::EA::Audio::Eapd::t_object*, ::EA::Audio::Eapd::t_symbol); } } }  // 0x00a49d30
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outconnect; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_outconnect* obj_connect(::EA::Audio::Eapd::t_object*, int, ::EA::Audio::Eapd::t_object*, int); } } }  // 0x00a49f70
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { float glist_dpixtody(::EA::Audio::Eapd::t_glist*, float); } } }  // 0x00a4e2a0
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }

// ---- items of slice s00a4c300 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol {
    void* s_name;
    void* s_thing;
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_widgetbehavior {
    void (*w_getrectfn)(t_gobj* x, t_glist* glist, int* x1, int* y1, int* x2, int* y2);   // +0
    void* w_displacefn;                                                                    // +4
    void (*w_selectfn)(t_gobj* x, t_glist* glist, int state);                              // +8
    void (*w_activatefn)(t_gobj* x, t_glist* glist, int state);                            // +0xc
    void* w_deletefn;                                                                      // +0x10
    void* w_visfn;                                                                         // +0x14
    int (*w_clickfn)(t_gobj* x, t_glist* glist, int xpos, int ypos, int shift, int alt,
                     int dbl, int doit);                                                   // +0x18
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class {
    char pad[0x3c];
    t_widgetbehavior* c_wb;   // +0x3c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj {
    t_class* g_pd;   // +0
    t_gobj* g_next;  // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_selection {
    t_gobj* sel_what;   // +0
    t_selection* sel_next;   // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_rtext;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_binbuf;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_editor {
    char pad0[0x10];
    t_selection* e_selection;   // +0x10
    t_rtext* e_textedfor;       // +0x14
    char pad18[0x24 - 0x18];
    t_binbuf* e_connectbuf;     // +0x24
    char pad28[0x34 - 0x28];
    int e_xwas;                 // +0x34
    int e_ywas;                 // +0x38
    char pad3c[0x4c - 0x3c];
    unsigned e_selectline_tag;  // +0x4c
    unsigned e_flags;           // +0x50: bits 0-2 onmotion, 0x10 textdirty, 0x20 selectedline
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_object : t_gobj {
    char pad[0x1c - 8];
    unsigned te_type;   // +0x1c: low 2 bits are the object type (1 = T_OBJECT)
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist : t_gobj {
    char pad8[0x28 - 8];
    t_gobj* gl_list;          // +0x28
    t_glist* gl_owner;        // +0x2c
    int gl_pixwidth;          // +0x30
    int gl_pixheight;         // +0x34
    float gl_x1, gl_y1, gl_x2, gl_y2;   // +0x38..+0x44
    char pad48[0x58 - 0x48];
    int gl_xmargin;           // +0x58
    int gl_ymargin;           // +0x5c
    t_editor* gl_editor;      // +0x60
    char pad64[0x78 - 0x64];
    unsigned gl_flags;        // +0x78
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
enum {
    GL_LOADING = 0x8,
    GL_GOPRECT = 0x80,
    GL_ISGRAPH = 0x100
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_linetraverser {
    t_glist* tr_x;      // +0
    t_object* tr_ob;    // +4
    int tr_nout;        // +8
    int tr_outno;       // +0xc
    t_object* tr_ob2;   // +0x10
    void* tr_outlet;    // +0x14
    void* tr_inlet;     // +0x18
    int tr_nin;         // +0x1c
    int tr_inno;        // +0x20
    char pad[0x5c - 0x24];
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol* gensym(t_symbol* out, const char* s);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol name, int a1, int a2, int a3, int a4, int a5);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol name, int a1);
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
namespace Eapd {
extern "C" void* inlet_new(void* x, void* dest, t_symbol s1, t_symbol s2) throw(...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
#define sys_gui ((void (*)(const char* fmt, ...))&::NoOp)   // 0x00c2e4e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* getbytes(int n, const char* tag) throw(...);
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
namespace Eapd {
void binbuf_clear(t_binbuf* b);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binbuf_addv(t_binbuf* b, const char* fmt, ...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_atom;
void binbuf_eval(t_binbuf* b, t_class** target, int argc, t_atom* argv);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_binbuf* binbuf_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binbuf_free(t_binbuf* b);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void FUN_00a4a470(t_glist* x) throw(...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void FUN_00a4a480(t_glist* x) throw(...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_object* pd_checkobject(t_gobj* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_text;
int text_shouldvis(t_text* x, t_glist* glist);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int glist_isgraph(t_glist* x);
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
namespace Eapd {
t_glist* glist_getcanvas(t_glist* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* glist_findrtext(t_glist* x, t_gobj* y);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void gobj_vis(t_glist* x, t_glist* glist, int flag);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" t_object* pd_checkobject_00a4a1c0(t_gobj* x) throw(...);  // 0xa4a1c0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void FUN_00a4c6d0(t_glist* x, t_glist* glist, int flag) throw(...);  // 0xa4c6d0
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
namespace Eapd {
int canvas_getindex(EA::Audio::Eapd::t_glist *x, void *y);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void linetraverser_start(t_linetraverser* t, t_glist* x) throw(...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* linetraverser_next(t_linetraverser* t);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void obj_disconnect(t_object* source, int outno, t_object* sink, int inno);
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
namespace Eapd {
extern "C" int obj_noutlets(t_object* x) throw(...);   // 0xa4a0b0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int obj_ninlets(t_object* x);    // 0xa4a0d0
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
namespace Eapd {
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
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void text_setto(t_text* x, t_glist* glist, const char* buf, int bufsize);   // 0xa51510
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_class* gpCanvasClass;      // 0x1675490
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_class* gpTextClass;        // 0x16754f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_glist* canvas_last_glist = 0;  // 0x16754a4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int canvas_last_glist_x = 0;     // 0x16754c8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int canvas_last_glist_y = 0;     // 0x16754cc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_glist* canvas_undo_canvas = 0;     // 0x16754b8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void (*canvas_undo_doit)(t_glist*, void*, int) = 0;   // 0x16754b0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* canvas_undo_buf = 0;           // 0x16754b4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern const char* canvas_undo_name = 0;    // 0x16754c0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int canvas_undo_whatnext = 0;        // 0x16754c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_glist* canvas_whichfind = 0;       // 0x16754ac
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int canvas_apply_offset = 0;         // 0x16754bc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_binbuf* copy_binbuf = 0;           // 0x16754d0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_glist* canvas_cursor_glist = 0;    // 0x16754d8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
unsigned canvas_cursor_index = 0;    // 0x16754d4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern int glist_deselecting;           // 0x16754dc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
const char* cursorlist[7] = { "right_ptr", "arrow", "sb_v_double_arrow", "plus", "hand2", "circle", "X_cursor" };       // 0x1554290
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gEmptySymbol;           // 0x167589c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
inline int glist_getindex(t_glist* x, t_gobj* y) {
    int indx = 0;
    for (t_gobj* g = x->gl_list; g && g != y; g = g->g_next) indx++;
    return indx;
}
}
}
}
// ---- items of slice s00a4c300 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Audio { namespace Eapd {  }}}  // 0x00a4c470 (stays in the slice: not this object's)

// ---- items of slice s00a4d340 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class_s00a4_d340;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist_s00a4_d340;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj_s00a4_d340 {
    t_class_s00a4_d340* g_pd;      // +0x00
    t_gobj_s00a4_d340*  g_next;    // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_text {        // t_object
    t_gobj_s00a4_d340  te_g;       // +0x00
    uint32_t pad08[3];  // binbuf, outlet, inlet
    int16_t te_xpix;    // +0x14
    int16_t te_ypix;    // +0x16
    uint32_t pad18[4];
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_editor_s00a4_d340 {
    uint32_t pad00[3];
    void*    e_textedfor;   // +0x0c
    uint32_t pad10[2];
    t_gobj_s00a4_d340*  e_grab;        // +0x18
    void*    e_motionfn;    // +0x1c
    void*    e_keyfn;       // +0x20
    uint32_t pad24[4];
    int      e_xwas;        // +0x34
    int      e_ywas;        // +0x38
    uint32_t pad3c[5];
    unsigned e_onmotion : 3; // +0x50
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist_s00a4_d340 {
    t_text    gl_obj;        // +0x00
    t_gobj_s00a4_d340*   gl_list;       // +0x28
    t_glist_s00a4_d340*  gl_owner;      // +0x2c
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
    t_editor_s00a4_d340* gl_editor;     // +0x60
    uint32_t  pad64[5];
    unsigned  gl_havewindow : 1;   // +0x78
    unsigned  gl_mapped : 1;
    unsigned  gl_dirty : 1;
    unsigned  gl_loading : 1;
    unsigned  gl_willvis : 1;
    unsigned  gl_edit : 1;
    unsigned  gl_isdeleting : 1;
    unsigned  gl_goprect : 1;
    unsigned  gl_isgraph : 1;
    unsigned  gl_hidetext : 1;
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_text* pd_checkobject(t_class_s00a4_d340** x);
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
namespace Eapd {
void    gobj_vis(t_gobj_s00a4_d340* x, t_glist_s00a4_d340* parent, int flag);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void      canvas_drawredrect(t_glist* x, int doit);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
// ---- items of slice s00a4d340 end

// @ 0x00a4c630
namespace EA { namespace Audio { namespace Eapd {
void gobj_getrect(t_gobj* x, t_glist* glist, int* x1, int* y1, int* x2, int* y2)
{
    if (x->g_pd->c_wb && x->g_pd->c_wb->w_getrectfn)
        x->g_pd->c_wb->w_getrectfn(x, glist, x1, y1, x2, y2);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c6f0
namespace EA { namespace Audio { namespace Eapd {
int gobj_click(t_gobj* x, t_glist* glist, int xpos, int ypos, int shift, int alt, int dbl, int doit)
{
    t_widgetbehavior* wb = x->g_pd->c_wb;
    if (wb && wb->w_clickfn) return wb->w_clickfn(x, glist, xpos, ypos, shift, alt, dbl, doit);
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c710
namespace EA { namespace Audio { namespace Eapd {
int glist_isselected(t_glist* x, t_gobj* y)
{
    if (x->gl_editor) {
        for (t_selection* sel = x->gl_editor->e_selection; sel; sel = sel->sel_next)
            if (sel->sel_what == y) return 1;
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c740
namespace EA { namespace Audio { namespace Eapd {
void glist_select(t_glist* x, t_gobj* y)
{
    if (x->gl_editor) {
        t_selection* sel = (t_selection*)getbytes(8, "EAPd/t_selection");
        if ((x->gl_editor->e_flags & 0x20) && x->gl_editor) {
            x->gl_editor->e_flags &= ~0x20u;
            sys_gui(".x%lx.c itemconfigure l%lx -fill black\n", x, x->gl_editor->e_selectline_tag);
        }
        if (x->gl_editor) {
            t_selection* s;
            for (s = x->gl_editor->e_selection; s && s->sel_what != y; s = s->sel_next) {}
        }
        sel->sel_next = x->gl_editor->e_selection;
        sel->sel_what = y;
        x->gl_editor->e_selection = sel;
        t_widgetbehavior* wb = y->g_pd->c_wb;
        if (wb && wb->w_selectfn) wb->w_selectfn(y, x, 1);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c7e0
namespace EA { namespace Audio { namespace Eapd {
void canvas_noundo(t_glist* x)
{
    if (!x || x == canvas_undo_canvas) {
        int had = 0;
        if (canvas_undo_doit && canvas_undo_buf) {
            canvas_undo_doit(canvas_undo_canvas, canvas_undo_buf, 0);
            had = 1;
        }
        canvas_undo_canvas = 0;
        canvas_undo_doit = 0;
        canvas_undo_buf = 0;
        canvas_undo_whatnext = 1;
        canvas_undo_name = "foo";
        if (had) sys_gui("pdtk_undomenu nobody no no\n");
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c860
namespace EA { namespace Audio { namespace Eapd {
void canvas_disconnect(t_glist* x, float index1, float outno, float index2, float inno)
{
    t_linetraverser t;
    linetraverser_start(&t, x);
    void* oc = linetraverser_next(&t);
    if (oc) {
        for (;;) {
            int a = canvas_getindex(x, t.tr_ob);
            int b = canvas_getindex(x, t.tr_ob2);
            if ((float)a == index1 && (float)t.tr_outno == outno && (float)b == index2 &&
                (float)t.tr_inno == inno)
                break;
            oc = linetraverser_next(&t);
            if (!oc) return;
        }
        sys_gui(".x%lx.c delete l%lx\n", x, oc);
        obj_disconnect(t.tr_ob, t.tr_outno, t.tr_ob2, t.tr_inno);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c940
namespace EA { namespace Audio { namespace Eapd {
void canvas_setcursor(t_glist* x, unsigned cursornum)
{
    if (cursornum < 7 && (canvas_cursor_glist != x || canvas_cursor_index != cursornum)) {
        sys_gui(".x%lx configure -cursor %s\n", x, cursorlist[cursornum]);
        canvas_cursor_glist = x;
        canvas_cursor_index = cursornum;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c990
namespace EA { namespace Audio { namespace Eapd {
int canvas_hitbox(t_glist* x, t_gobj* y, int xpos, int ypos, int* x1p, int* y1p, int* x2p, int* y2p)
{
    int x1, y1, x2, y2;
    t_object* ob = pd_checkobject_00a4a1c0(y);
    if (ob && !text_shouldvis((t_text*)ob, x)) return 0;
    if (y->g_pd->c_wb && y->g_pd->c_wb->w_getrectfn)
        y->g_pd->c_wb->w_getrectfn(y, x, &x1, &y1, &x2, &y2);
    if (xpos >= x1 && xpos <= x2 && ypos >= y1 && ypos <= y2) {
        *x1p = x1;
        *y1p = y1;
        *x2p = x2;
        *y2p = y2;
        return 1;
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4ca40
namespace EA { namespace Audio { namespace Eapd {
void canvas_setgraph(t_glist* x, int flag)
{
    int isgraph = glist_isgraph(x);
    if (!flag) {
        if (!isgraph) return;
        if (x->gl_owner && !(x->gl_flags & GL_LOADING) && EA::Audio::Eapd::glist_isvisible(x->gl_owner))
            FUN_00a4c6d0(x, x->gl_owner, 0);
        x->gl_flags &= ~GL_ISGRAPH;
        if (x->gl_owner && !(x->gl_flags & GL_LOADING) && EA::Audio::Eapd::glist_isvisible(x->gl_owner)) {
            FUN_00a4c6d0(x, x->gl_owner, 1);
            EA::Audio::Eapd::canvas_fixlinesfor(x->gl_owner, x);
        }
    } else {
        if (isgraph) return;
        if (x->gl_pixwidth <= 0) x->gl_pixwidth = 200;
        if (x->gl_pixheight <= 0) x->gl_pixheight = 140;
        if (x->gl_owner && !(x->gl_flags & GL_LOADING) && EA::Audio::Eapd::glist_isvisible(x->gl_owner))
            FUN_00a4c6d0(x, x->gl_owner, 0);
        x->gl_flags |= GL_ISGRAPH | GL_GOPRECT;
        if (EA::Audio::Eapd::glist_isvisible(x) && (x->gl_flags & GL_GOPRECT)) EA::Audio::Eapd::glist_redraw((EA::Audio::Eapd::t_glist_s00a4_e2e0*)x);
        if (x->gl_owner && !(x->gl_flags & GL_LOADING) && EA::Audio::Eapd::glist_isvisible(x->gl_owner)) {
            FUN_00a4c6d0(x, x->gl_owner, 1);
            EA::Audio::Eapd::canvas_fixlinesfor(x->gl_owner, x);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4cb50
namespace EA { namespace Audio { namespace Eapd {
void canvas_properties(t_glist* x)
{
    char buf[200];
    if (glist_isgraph(x)) {
        sprintf(buf, "pdtk_canvas_dialog %%s %g %g %d %g %g %g %g %d %d %d %d\n", 0.0, 0.0, 1,
                x->gl_x1, x->gl_y1, x->gl_x2, x->gl_y2, x->gl_pixwidth,
                x->gl_pixheight, x->gl_xmargin, x->gl_ymargin);
    } else {
        sprintf(buf, "pdtk_canvas_dialog %%s %g %g %d %g %g %g %g %d %d %d %d\n", EA::Audio::Eapd::glist_dpixtodx(x, 1.0f),
                -EA::Audio::Eapd::glist_dpixtody(x, 1.0f), 0, 0.0, -1.0, 1.0, 1.0, x->gl_pixwidth, x->gl_pixheight,
                x->gl_xmargin, x->gl_ymargin);
    }
    EA::Audio::Eapd::gfxstub_new((EA::Audio::Eapd::_class **)x, x, buf);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4cc30
namespace EA { namespace Audio { namespace Eapd {
void canvas_stowconnections(t_glist* x)
{
    t_gobj* selhead = 0;
    t_gobj* seltail = 0;
    t_gobj* nonhead = 0;
    t_gobj* nontail = 0;
    if (!x->gl_editor) return;
    t_gobj* y2;
    for (t_gobj* y = x->gl_list; y; y = y2) {
        y2 = y->g_next;
        if (glist_isselected(x, y)) {
            if (seltail) {
                seltail->g_next = y;
                seltail = y;
                y->g_next = 0;
            } else {
                selhead = seltail = y;
                y->g_next = 0;
            }
        } else {
            if (nontail) {
                nontail->g_next = y;
                nontail = y;
                y->g_next = 0;
            } else {
                nonhead = nontail = y;
                y->g_next = 0;
            }
        }
    }
    if (!nonhead) {
        x->gl_list = selhead;
    } else {
        x->gl_list = nonhead;
        nontail->g_next = selhead;
    }
    binbuf_clear(x->gl_editor->e_connectbuf);
    t_linetraverser t;
    linetraverser_start(&t, x);
    void* oc;
    while ((oc = linetraverser_next(&t)) != 0) {
        int s1 = glist_isselected(x, t.tr_ob);
        int s2 = glist_isselected(x, t.tr_ob2);
        if (s1 != s2) {
            t_symbol tmp1, tmp2;
            binbuf_addv(x->gl_editor->e_connectbuf, "ssiiii;", *gensym(&tmp2, "#X"), *gensym(&tmp1, "connect"),
                        glist_getindex(x, t.tr_ob), t.tr_outno, glist_getindex(x, t.tr_ob2), t.tr_inno);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4ce00
namespace EA { namespace Audio { namespace Eapd {
void canvas_restoreconnections(t_glist* x)
{
    FUN_00a4a470(x);
    binbuf_eval(x->gl_editor->e_connectbuf, 0, 0, 0);
    FUN_00a4a480(x);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4ce30
namespace EA { namespace Audio { namespace Eapd {
void canvas_connect(t_glist* x, float fwhoout, float foutno, float fwhoin, float finno)
{
    int whoout = (int)fwhoout, whoin = (int)fwhoin;
    int outno = (int)foutno, inno = (int)finno;
    t_gobj* src;
    t_gobj* sink;
    if (canvas_whichfind == x) {
        whoout += canvas_apply_offset;
        whoin += canvas_apply_offset;
    }
    for (src = x->gl_list; whoout; src = src->g_next, whoout--)
        if (!src->g_next) return;
    for (sink = x->gl_list; whoin; sink = sink->g_next, whoin--)
        if (!sink->g_next) return;
    t_object* objsrc = pd_checkobject_00a4a1c0(src);
    if (!objsrc) return;
    t_object* objsink = pd_checkobject_00a4a1c0(sink);
    if (!objsink) return;
    // if object creation failed, make dummy inlets or outlets as needed
    if (src->g_pd == gpTextClass && (objsrc->te_type & 3) == 1) {
        while (outno >= obj_noutlets(objsrc))
            EA::Audio::Eapd::outlet_new(objsrc, gEmptySymbol);
    }
    if (sink->g_pd == gpTextClass && (objsink->te_type & 3) == 1) {
        while (inno >= obj_ninlets(objsink))
            inlet_new(objsink, objsink, gEmptySymbol, gEmptySymbol);
    }
    void* oc = EA::Audio::Eapd::obj_connect(objsrc, outno, objsink, inno);
    if (oc && EA::Audio::Eapd::glist_isvisible(x)) {
        sys_gui(".x%lx.c create line %d %d %d %d -width %d -tags l%lx\n", glist_getcanvas(x), 0, 0, 0, 0, 1, oc);
        EA::Audio::Eapd::canvas_fixlinesfor(x, objsrc);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4cfb0
namespace EA { namespace Audio { namespace Eapd {
bool canvas_getlastxy(t_glist* x, int* xp, int* yp)
{
    bool ok = false;
    if (canvas_last_glist == x) {
        *xp = canvas_last_glist_x;
        *yp = canvas_last_glist_y;
        ok = true;
    } else {
        *yp = 0;
        *xp = 0;
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4cff0
namespace EA {
namespace Audio {
namespace Eapd {
bool g_editor_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "connect");
    bool ok = true;
    ok &= class_addmethod(gpCanvasClass, (void*)canvas_connect, *s, 1, 1, 1, 1, 0);
    s = gensym(&tmp, "disconnect");
    ok &= class_addmethod(gpCanvasClass, (void*)canvas_disconnect, *s, 1, 1, 1, 1, 0);
    copy_binbuf = binbuf_new();
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a4d070
namespace EA { namespace Audio { namespace Eapd {
bool g_editor_free()
{
    binbuf_free(copy_binbuf);
    return true;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4d090
namespace EA { namespace Audio { namespace Eapd {
static __forceinline void SelectGobj(t_gobj* g, t_glist* x, int state)
{
    t_widgetbehavior* wb = g->g_pd->c_wb;
    if (wb && wb->w_selectfn) wb->w_selectfn(g, x, state);
}
void glist_deselect(t_glist* x, t_gobj* y)
{
    static int reenter = 0;
    if (reenter) return;
    reenter = 1;
    if (x->gl_editor) {
        t_rtext* z = 0;
        if (x->gl_editor->e_textedfor) {
            t_rtext* fuddy = (t_rtext*)glist_findrtext(x, y);
            if (x->gl_editor->e_textedfor == fuddy) {
                if (x->gl_editor->e_flags & 0x10) {
                    z = fuddy;
                    canvas_stowconnections(glist_getcanvas(x));
                }
                t_widgetbehavior* wb = y->g_pd->c_wb;
                if (wb && wb->w_activatefn) wb->w_activatefn(y, x, 0);
            }
        }
        t_selection* sel;
        t_selection* sel2;
        if ((sel = x->gl_editor->e_selection)->sel_what == y) {
            x->gl_editor->e_selection = x->gl_editor->e_selection->sel_next;
            SelectGobj(sel->sel_what, x, 0);
            EA::Audio::Eapd::freebytes(sel, 8);
        } else {
            for (sel = x->gl_editor->e_selection; (sel2 = sel->sel_next) != 0; sel = sel2) {
                if (sel2->sel_what == y) {
                    sel->sel_next = sel2->sel_next;
                    SelectGobj(sel2->sel_what, x, 0);
                    EA::Audio::Eapd::freebytes(sel2, 8);
                    break;
                }
            }
        }
        if (z) {
            char* buf;
            int bufsize;
            EA::Audio::Eapd::rtext_measures((int*)z, (int*)&buf, &bufsize);
            text_setto((t_text*)y, x, buf, bufsize);
            EA::Audio::Eapd::canvas_fixlinesfor(glist_getcanvas(x), y);
            x->gl_editor->e_textedfor = 0;
        }
    }
    reenter = 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4d1d0
namespace EA { namespace Audio { namespace Eapd {
void glist_noselect(t_glist* x)
{
    if (x->gl_editor) {
        while (x->gl_editor->e_selection) glist_deselect(x, x->gl_editor->e_selection->sel_what);
        if ((x->gl_editor->e_flags & 0x20) && x->gl_editor) {
            x->gl_editor->e_flags &= ~0x20u;
            sys_gui(".x%lx.c itemconfigure l%lx -fill black\n", x, x->gl_editor->e_selectline_tag);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4d230
namespace EA { namespace Audio { namespace Eapd {
void canvas_startmotion(t_glist* x)
{
    int xval, yval;
    if (!x->gl_editor) return;
    if (canvas_last_glist == x) {
        xval = canvas_last_glist_x;
        yval = canvas_last_glist_y;
    } else {
        xval = 0;
        yval = 0;
    }
    if (xval == 0 && yval == 0) return;
    x->gl_editor->e_flags = (x->gl_editor->e_flags & ~6u) | 1;
    x->gl_editor->e_xwas = xval;
    x->gl_editor->e_ywas = yval;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4d340
namespace EA { namespace Audio { namespace Eapd {
void glist_add(t_glist_s00a4_d340* x, t_gobj_s00a4_d340* y)
{
    t_gobj_s00a4_d340* y2;
    y->g_next = 0;
    if (!x->gl_list)
        x->gl_list = y;
    else {
        for (y2 = x->gl_list; y2->g_next; y2 = y2->g_next)
            ;
        y2->g_next = y;
    }
    if (x->gl_editor) {
        t_text* ob = pd_checkobject(&y->g_pd);
        if (ob)
            EA::Audio::Eapd::rtext_new((EA::Audio::Eapd::t_glist *)x, ob);
        if (x->gl_editor && x->gl_isgraph && !x->gl_goprect && pd_checkobject(&y->g_pd)) {
            x->gl_goprect = 1;
            canvas_drawredrect((t_glist*)x, 1);
        }
    }
    if (EA::Audio::Eapd::glist_isvisible((EA::Audio::Eapd::t_glist *)x))
        gobj_vis(y, x, 1);
}
}}}  // namespace EA::Audio::Eapd
