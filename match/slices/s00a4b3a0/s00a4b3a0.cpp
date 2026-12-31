// Slice s00a4b3a0: EA::Audio::Eapd (Pure Data) canvas management and gfxstub externals.
// Targets: 00a4b540 canvas_rename_method   00a4b630 canvas_map        00a4b750 canvas_setbounds
//          00a4b830 canvas_relocate        00a4b8c0 canvas_new        00a4bc40 subcanvas_new
//          00a4bd50 g_canvas_setup         00a4c170 gfxstub_deleteforkey
//          00a4c1e0 stub_get_ext_d2i       00a4c200 gfxstub_anything   00a4c230 stub_gfxstub
//          00a4c250 openpanel_new          00a4c2c0 openpanel_bang    00a4c2e0 stub_vgui
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "s00a4b3a0.h"
#include <intrin.h>
#include <string.h>

namespace EA { namespace Audio { namespace Eapd {

// The gfxstub registry head (0x01675494): a singly linked list threaded through +0x14.

// ===========================================================================
// 0x00a4c1e0  gfxstub_deleteforkey trampoline: forwards the owner pointer
// ===========================================================================
// @ 0x00a4c1e0
void stub_get_ext_d2i(void* obj)
{
    gfxstub_deleteforkey(*(void**)((char*)obj + 8));
}

// ===========================================================================
// 0x00a4c200  gfxstub_anything: forward a message to the stub's pd object
// ===========================================================================
// @ 0x00a4c200
void gfxstub_anything(void* x, t_symbol* s, int argc, t_atom* argv, void* extra)
{
    void* pd = *(void**)((char*)x + 4);
    if (pd != 0) {
        pd_typedmess((t_class**)pd, s, argc, argv, extra);
        _ReadWriteBarrier();
    }
}

// ===========================================================================
// 0x00a4c230  gfxstub widget-command forwarder: sys_vgui(this, e_argv, e_dollarzero)
// ===========================================================================
// @ 0x00a4c230
void stub_gfxstub(void* x)
{
    void* ce = *(void**)((char*)x + 0x10);
    void* arg = *(void**)((char*)x + 0x0c);
    sys_vgui((unsigned int)(uint32_t)(size_t)x, (unsigned int)(uint32_t)(size_t)arg, (unsigned int)(uint32_t)(size_t)ce);
}

// ===========================================================================
// 0x00a4c2c0  openpanel_bang: pop up the open-file dialog
// ===========================================================================
// @ 0x00a4c2c0
void openpanel_bang(void* x)
{
    unsigned int name = *(unsigned int*)((char*)x + 0x2c);
    sys_gui("pdtk_openpanel %s\n", name);
}

// ===========================================================================
// 0x00a4c2e0  gfxstub-created vgui forwarder: sys_vgui(this, sym, name)
// ===========================================================================
// @ 0x00a4c2e0
void stub_vgui(void* x)
{
    unsigned int a = *(unsigned int*)((char*)x + 0x2c);
    unsigned int b = *(unsigned int*)((char*)x + 0x28);
    sys_vgui((unsigned int)(uint32_t)(size_t)x, b, a);
}

// ===========================================================================
// 0x00a4c170  gfxstub_deleteforkey: unregister and destroy the stub with a key
// ===========================================================================
// @ 0x00a4c170
void gfxstub_deleteforkey(void* key)
{
    for (;;) {
        t_gfxstub* head = gGfxstubList;
        if (head == 0)
            return;
        while (*(void**)((char*)head + 8) != key) {
            head = head->gs_next;
            if (head == 0)
                return;
        }
        sys_gui("pdtk_gfxstub_delete .gfxstub%lx\n", (unsigned int)(uint32_t)(size_t)head);
        *(uint32_t*)((char*)head + 4) = 0;
        if (gGfxstubList == head) {
            gGfxstubList = head->gs_next;
        } else {
            t_gfxstub* q = gGfxstubList;
            t_gfxstub* n = q->gs_next;
            while (n != 0) {
                if (n == head) {
                    q->gs_next = n->gs_next;
                    break;
                }
                q = n;
                n = n->gs_next;
            }
        }
    }
}

// ===========================================================================
// 0x00a4b830  canvas_relocate: apply a new position from two "%dx%d+%d+%d" strings
// ===========================================================================
// @ 0x00a4b830
void canvas_relocate(t_glist* x, t_symbol canvasgeom, t_symbol topgeom)
{
    int cxpix, cypix, cw, ch, txpix, typix, tw, th;
    if (sscanf(canvasgeom.s_name, "%dx%d+%d+%d", &cw, &ch, &cxpix, &cypix) < 4 ||
        sscanf(topgeom.s_name, "%dx%d+%d+%d", &tw, &th, &txpix, &typix) < 4)
        ;
    if (cw > 5 && ch > 5)
        canvas_setbounds(x, txpix, typix, txpix + cw, typix + ch);
}

// ===========================================================================
// 0x00a4b750  canvas_setbounds: move/resize the canvas and re-displace its objects
// ===========================================================================
// @ 0x00a4b750
static __declspec(noinline) void canvas_setbounds(t_glist* c, int x1, int y1, int x2, int y2)
{
    int heightwas = y2 - y1;
    int heightchange = (y2 - y1) - (c->gl_screeny2 - c->gl_screeny1);
    if (c->gl_screenx1 == x1 && c->gl_screeny1 == y1 &&
        c->gl_screenx2 == x2 && c->gl_screeny2 == y2) {
        return;
    }
    c->gl_screenx1 = x1;
    c->gl_screeny1 = y1;
    c->gl_screenx2 = x2;
    c->gl_screeny2 = y2;
    if (c->gl_isgraph)
        return;
    if (c->gl_y2 < c->gl_y1) {
        float span = c->gl_y1 - c->gl_y2;
        c->gl_y1 = (float)heightwas * span;
        c->gl_y2 = c->gl_y1 - span;
        for (t_gobj* g = c->gl_list; g != 0; g = g->g_next) {
            if (pd_checkobject((t_class**)g))
                gobj_displace(g, c, 0, heightchange);
        }
        if (!c->gl_loading) {
            t_glist* top = glist_getcanvas(c);
            if (top->gl_mapped) {
                canvas_map(c, 0.0f);
                canvas_map(c, 1.0f);
            }
        }
    }
}

// Stand-in caller: keeps the file-local helper above and its register arguments.
void move_canvas(t_glist* c, int x1, int y1, int x2, int y2)
{
    canvas_setbounds(c, x1, y1, x2, y2);
}


// ===========================================================================
// 0x00a4b630  canvas_map: show or hide the canvas and its objects
// ===========================================================================
struct t_linetraverser {
    t_glist* tr_canvas;                 // +0x00
    void*    tr_obj;                    // +0x04
    int      tr_nout;                   // +0x08
    int      tr_pad0c[14];              // +0x0c
    int      tr_lx3, tr_ly3, tr_lx4, tr_ly4;   // +0x44
    void*    tr_connline;               // +0x54
    int      tr_walked;                 // +0x58
};
void* linetraverser_next(t_linetraverser* t);                     // 0x00a4af60
extern const float kCanvasHidden;                                 // 0x01485378 (0.0f)
// 0x00a4b140: draws the connection lines (its argument arrives in esi).
static __declspec(noinline) void DrawLines(t_glist* canvas)
{
    t_linetraverser t;
    t.tr_obj = 0;
    t.tr_canvas = canvas;
    t.tr_connline = 0;
    t.tr_nout = 0;
    t.tr_walked = 0;
    int l = (int)linetraverser_next(&t);
    while (l != 0) {
        sys_gui(".x%lx.c create line %d %d %d %d -width %d -tags l%lx\n",
                 (unsigned)glist_getcanvas(canvas), t.tr_lx3, t.tr_ly3, t.tr_lx4, t.tr_ly4, 1, l);
        l = (int)linetraverser_next(&t);
    }
}
static __forceinline bool IsCanvasVisible(t_glist* x) { return !x->gl_loading && glist_getcanvas(x)->gl_mapped; }
struct t_selection { t_gobj* sel_what; t_selection* sel_next; };
struct t_editorsel { uint32_t pad00[4]; t_selection* e_selection; };   // +0x10
// @ 0x00a4b630
void canvas_map(t_glist* c, float flag)
{
    if (flag != kCanvasHidden) {
        if (IsCanvasVisible(c))
            return;
        t_gobj* g; for (g = c->gl_list; g != 0; g = g->g_next) gobj_vis(g, c, 1);
        for (t_selection* sel = ((t_editorsel*)c->gl_editor)->e_selection; sel != 0; sel = sel->sel_next)
            FUN_00a4c670(sel->sel_what, c, 1);
        c->gl_mapped = 1;
        DrawLines(c);
        if (c->gl_isgraph && c->gl_goprect) {
            const int y1 = c->gl_ymargin; const int x1 = c->gl_xmargin; const int y2 = y1 + c->gl_pixheight; const int x2 = x1 + c->gl_pixwidth;
            sys_gui(".x%lx.c create line            %d %d %d %d %d %d %d %d %d %d -fill #ff8080 -tags GOP\n", (unsigned)glist_getcanvas(c), x1, y1, x2, y1, x2, y2, x1, y2, x1, y1);
        }
        sys_gui("pdtk_canvas_getscroll .x%lx.c\n", (unsigned)c);
    } else if (IsCanvasVisible(c)) {
        c->gl_mapped = 0;
        for (t_gobj* g = c->gl_list; g != 0; g = g->g_next)
            gobj_vis(g, c, 0);
        sys_gui(".x%lx.c delete all\n", (unsigned)c);
    }
}

// ===========================================================================
// 0x00a4b540  canvas_rename_method: rename the canvas from a rename message
// ===========================================================================
// @ 0x00a4b540
void canvas_rename_method(t_glist* c, void* s, t_atom* argv, int /*unused*/)
{
    t_atom* a = argv;
    (void)s;
    if (a != 0 && a[0].a_type == 2) {
        canvas_rename(c, (void*)a[1].a_w, (const char*)a[2].a_w,
                      gEmptySymbol, gSymbolSymbol);
        return;
    }
    if (a != 0 && a[0].a_type == 8) {
        t_glist* env = c;
        while (*(void**)((char*)env + 0x74) == 0)
            env = env->gl_owner;
        void* e = *(void**)((char*)env + 0x74);
        pd_pushsym(c);
        t_symbol sym;
        binbuf_realizedollsym(argv[1].a_w, argv[2].a_w,
                              *(void**)((char*)e + 8), *(void**)((char*)e + 0xc), 1, &sym);
        canvas_rename(c, (void*)sym.s_hash, sym.s_name, gEmptySymbol, gSymbolSymbol);
        pd_popsym(c);
        return;
    }
    t_symbol sym;
    gensym(&sym, "canvas");
    canvas_rename(c, (void*)sym.s_hash, sym.s_name, gEmptySymbol, gSymbolSymbol);
}

// ===========================================================================
// 0x00a4b8c0  canvas_new: create a canvas object from an atom argument list
// ===========================================================================
// @ 0x00a4b8c0
int canvas_new(int kind, t_symbol* s_hash, t_symbol* s_name, int argc, t_atom* argv)
{
    t_glist* x = (t_glist*)(intptr_t)pd_new(gpCanvasClass);
    if (x == 0)
        return 0;
    t_glist* owner = (t_glist*)pd_findbyclass(gCanvasClassData8BC, gCanvasClassData8C0, (unsigned)(uintptr_t)gpCanvasClass);
    t_symbol s;
    s.s_hash = (uint32_t)(uintptr_t)gEmptySymbol;
    s.s_name = (const char*)(uintptr_t)gGfxstubDataA0;
    int vis = 0;
    int named = 0;
    int width = 450, height = 300;
    int xloc = 0, yloc = 0;
    int font = owner ? owner->gl_font : gDefaultFont;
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
    x->gl_obj.te_flags = (x->gl_obj.te_flags & ~2u) | 1u;
    x->gl_owner = owner;
    x->gl_name = (s.s_hash == (uint32_t)(uintptr_t)gEmptySymbol) ? gDefaultCanvasName : s;
    unsigned inst;
    if (owner == 0) {
        x->gl_next = gGlistList;
        gGlistList = x;
        inst = FUN_00a67cd0()->AddInstance((unsigned)(uintptr_t)x);
    } else {
        inst = owner->gl_instance;
    }
    x->gl_instance = inst;
    if (!named) {
        t_canvasenvironment* env = (t_canvasenvironment*)getbytes(0x14, g_1454630);
        x->gl_env = env;
        env->ce_dir = *GetGroupSymbol(&s);
        if ((uint32_t)(uintptr_t)gEmptySymbol == env->ce_dir.s_hash)
            env->ce_dir = x->gl_name;
        env->ce_argc = gNewArgc;
        env->ce_argv = (t_atom*)getbytes(gNewArgc * 12, g_145461c);
        memcpy(env->ce_argv, gNewArgv, env->ce_argc * 12);
        env->ce_dollarzero = gDollarZero++;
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
    x->gl_x2 = gOneF;
    x->gl_y2 = gOneF;
    canvas_setbounds(x, xloc, yloc, xloc + width, yloc + height);
    if (strcmp(x->gl_name.s_name, g_1454548) != 0) {
        t_symbol* b = canvas_makebindsym(&s, x->gl_name.s_hash, x->gl_name.s_name);
        pd_bind(x, b->s_hash, b->s_name);
    }
    x->gl_loading = 1;
    x->gl_goprect = 0;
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
    x->gl_willvis = vis;
    x->gl_edit = strncmp(x->gl_name.s_name, g_1454610, 8) == 0;
    x->gl_font = sys_nearestfontsize(font);
    pd_pushsym(x);
    return (int)(intptr_t)x;
}

// ===========================================================================
// 0x00a4bc40  subcanvas_new: create a sub-patch canvas from a name
// ===========================================================================
enum { A_FLOAT_a4bc40 = 1 };
void  canvas_resortinlets_a4bc40(t_glist* c);                 // 0x00a4d4d0
void  canvas_resortoutlets_a4bc40(t_glist* c);                // 0x00a4d6a0
struct cLoadbangMgr_a4bc40 {
    void* Register(t_glist* c, void (*fn)());                 // 0x00a643b0 (thiscall)
};
cLoadbangMgr_a4bc40* FUN_00a67ce0_a4bc40();                    // 0x00a67ce0
void  canvas_loadbang_cb_a4bc40();                            // 0x00a4a6b0
extern "C" char  g_1454650[];                                 // 0x01454650 "/SUBPATCH/"
extern "C" float g_145464c;                                   // 0x0145464C default canvas width
extern "C" float g_1477fc0;                                   // 0x01477FC0 default canvas height
// @ 0x00a4bc40
int subcanvas_new(t_symbol s)
{
    t_atom a[6];
    t_glist* z = (t_glist*)pd_findbyclass(gCanvasClassData8BC, gCanvasClassData8C0, gpCanvasClass);
    if ((uint32_t)(uintptr_t)gEmptySymbol == s.s_hash) {
        t_symbol t;
        s = *gensym(&t, g_1454650);
    }
    a[0].a_type = A_FLOAT_a4bc40; *(float*)&a[0].a_w = 0.0f;
    a[1].a_type = A_FLOAT_a4bc40; *(float*)&a[1].a_w = 0.0f;
    a[2].a_type = A_FLOAT_a4bc40; *(float*)&a[2].a_w = g_145464c;
    a[3].a_type = A_FLOAT_a4bc40; *(float*)&a[3].a_w = g_1477fc0;
    a[4].a_type = 2; a[4].a_w = s.s_hash; a[4].a_pad = (uint32_t)s.s_name;
    a[5].a_type = A_FLOAT_a4bc40; *(float*)&a[5].a_w = gOneF;
    t_glist* x = (t_glist*)(intptr_t)canvas_new(0, gEmptySymbol, (t_symbol*)(uintptr_t)gGfxstubDataA0, 6, a);
    x->gl_owner = z;
    pd_popsym(x);
    canvas_resortinlets_a4bc40(x);
    canvas_resortoutlets_a4bc40(x);
    x->gl_loading = 0;
    cLoadbangMgr_a4bc40* m = FUN_00a67ce0_a4bc40();
    x->gl_loadbangcallback = m->Register(x, canvas_loadbang_cb_a4bc40);
    return (int)(intptr_t)x;
}

// ===========================================================================
// 0x00a4bd50  g_canvas_setup: register the canvas class and its methods
// ===========================================================================
// @ 0x00a4bd50
bool g_canvas_setup()
{
    t_symbol tmp;
    gDefaultCanvasName.s_hash = (uint32_t)(uintptr_t)gEmptySymbol;
    gDefaultCanvasName.s_name = (const char*)(uintptr_t)gGfxstubDataA0;
    t_symbol* p = gensym(&tmp, "loadbang");
    gLoadbangSym = *p;
    p = gensym(&tmp, "pause");
    gPauseSym = *p;
    p = gensym(&tmp, "canvas");
    gpCanvasClass = class_new_m1(p->s_hash, p->s_name, 0, (void*)canvas_free, 0x84, 8, 0);
    bool ok = gpCanvasClass != 0;
    p = gensym(&tmp, "canvas");
    ok &= class_addmethod1(gpMakerClass, (void*)canvas_new, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "restore");
    ok &= class_addmethod1(gpCanvasClass, (void*)FUN_00a4b3a0, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "coords");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_coords, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "obj");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_obj, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "msg");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_msg, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "floatatom");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_floatatom, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "symbolatom");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_symbolatom, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "text");
    ok &= class_addmethod1(gpCanvasClass, (void*)glist_text, p->s_hash, p->s_name, (void*)9, 0);
    p = gensym(&tmp, "pop");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_pop, p->s_hash, p->s_name, (void*)5, 0);
    p = gensym(&tmp, "relocate");
    ok &= class_addmethod2(gpCanvasClass, (void*)canvas_relocate, p->s_hash, p->s_name, (void*)2, (void*)2, 0);
    p = gensym(&tmp, "vis");
    ok &= class_addmethod1(gpCanvasClass, (void*)FUN_00c2e4e0, p->s_hash, p->s_name, (void*)1, 0);
    p = gensym(&tmp, "menu-open");
    ok &= class_addmethod0(gpCanvasClass, (void*)FUN_00c2e4e0, p->s_hash, p->s_name, 0);
    p = gensym(&tmp, "map");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_map, p->s_hash, p->s_name, (void*)1, 0);
    class_setdrawfunction(gpCanvasClass, (void*)canvas_properties);
    p = gensym(&tmp, "pause");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_pause, p->s_hash, p->s_name, (void*)1, 0);
    p = gensym(&tmp, "clear");
    ok &= class_addmethod0(gpCanvasClass, (void*)glist_clear, p->s_hash, p->s_name, 0);
    p = gensym(&tmp, "pd");
    ok &= class_addcreator_m2((void*)subcanvas_new, p->s_hash, p->s_name, (void*)6, 0);
    p = gensym(&tmp, "page");
    ok &= class_addcreator_m2((void*)subcanvas_new, p->s_hash, p->s_name, (void*)6, 0);
    p = gensym(&tmp, "click");
    ok &= class_addmethod5(gpCanvasClass, (void*)FUN_00c2e4e0, p->s_hash, p->s_name,
                           (void*)1, (void*)1, (void*)1, (void*)1, (void*)1, 0);
    p = gensym(&tmp, "rename");
    ok &= class_addmethod1(gpCanvasClass, (void*)canvas_rename_method, p->s_hash, p->s_name, (void*)9, 0);
    ok &= graph_setup();
    ok &= g_editor_setup();
    return ok;
}

// ===========================================================================
// 0x00a4c250  openpanel_new: create the open-file panel widget
// ===========================================================================
// @ 0x00a4c250
int openpanel_new(void)
{
    int x = pd_new(gpOpenpanelClass);
    if (x) {
        char name[52];
        sprintf(name, "d%lx", (unsigned long)x);
        t_symbol sym;
        t_symbol* p = gensym(&sym, name);
        *(uint32_t*)((char*)x + 0x28) = p->s_hash;
        *(uint32_t*)((char*)x + 0x2c) = (uint32_t)(intptr_t)p->s_name;
        pd_bind((void*)x, p->s_hash, p->s_name);
        outlet_new((t_glist*)x, gSymbolSymbol, gSymbolSymbolData);
    }
    return x;
}

}}} // namespace EA::Audio::Eapd

// ---------------------------------------------------------------------------
// Restored by the check-in: byte-exact 00a4b3a0 from commit 8dd062dbc, dropped when this
// slice was rewritten for its new functions.
// Slice s00a4b3a0: FUN_00a4b3a0 (VA 00a4b3a0, 410 bytes, cdecl, args (canvas, a2, a3, argc, av), plain ret).
//
// Pd-style canvas restore of one object's creation atom av (type +0x24, w0 +0x28, w1 +0x2c):
//   if (argc > 3) {
//       a "$<digits>" symbol becomes a float-like arg (type 7, atoi); a "$<other>" symbol is
//       interned with gensym (type 8); then type 8 looks up the object's info via pd_findbyclass
//       and FUN_00a477a0, and type 2 renames directly.
//   }
//   pd_popsym / resort inlets+outlets, clear flag 0x08, run FUN_00a67ce0()->FUN_00a643b0, then
//   attach the class object and call canvas_objfor.
//
// Flags: /O2 /MD /Gy /TP (no /EHsc, no SEH; atoi comes from the CRT import).
#include "types.h"
#include <stdlib.h>

struct cSymPair {                       // gensym() result, also the FUN_00a477a0 out pair
    uint32_t a;
    uint32_t b;
};

struct cPdInfo {
    uint8_t pad00[8];
    uint32_t mA8;                       // +0x08
    uint32_t mAc;                       // +0x0c
};

struct cPdObj {
    uint8_t pad00[0x2c];
    cPdObj* mpNext;                     // +0x2c
    uint8_t pad30[0x74 - 0x30];
    cPdInfo* mpInfo;                    // +0x74
};

struct cCanvas {
    uint8_t pad00[0x2c];
    cPdObj* mpObj;                      // +0x2c
    uint8_t pad30[0x78 - 0x30];
    uint32_t mFlags;                    // +0x78
    uint8_t pad7c[0x80 - 0x7c];
    uint32_t mHelperResult;             // +0x80
};

struct cAtom {
    uint8_t pad00[0x24];
    int32_t mType;                      // +0x24 (2 symbol, 7 digit arg, 8 gensym'd symbol)
    uint32_t mW0;                       // +0x28
    uint32_t mW1;                       // +0x2c (char* for a symbol)
};

struct cCanvasFactory {
    uint32_t FUN_00a643b0(cCanvas* c, void (*fn)());     // 0x00a643b0 (thiscall, 2 args)
};

extern uint32_t gHashXSymbol;           // 0x016758bc
extern uint32_t gSymbolArg2;            // 0x016758c0
extern uint32_t gpCanvasClass;          // 0x01675490
extern uint32_t gEmptySymbol;           // 0x0167589c
extern uint32_t gSymbol5;               // 0x016758a0

cPdObj* pd_findbyclass(uint32_t a, uint32_t b, uint32_t c);   // 0x00a671f0
void pd_popsym(cCanvas* c);                                    // 0x00a49500
void canvas_resortinlets(cCanvas* c);                          // 0x00a4d4d0
void canvas_resortoutlets(cCanvas* c);                         // 0x00a4d6a0
void canvas_rename(cCanvas* c, uint32_t a, uint32_t b, uint32_t emptySym, uint32_t sym5);   // 0x00a4ae50
void canvas_objfor(cPdObj* o, cCanvas* c, int argc, cAtom* av);   // 0x00a4f590
cSymPair* gensym(cSymPair* out, const char* s);                // 0x00a675f0
void FUN_00a477a0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, int e, cSymPair* out);   // 0x00a477a0
cCanvasFactory* FUN_00a67ce0();                                // 0x00a67ce0
void FUN_00a4a6b0();                                           // 0x00a4a6b0 (callback)

void FUN_00a4b3a0(cCanvas* c, int a2, int a3, int argc, cAtom* av)
{
    cSymPair local;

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
                    cSymPair* sp = gensym(&local, s + 1);
                    av->mW0 = sp->a;
                    av->mW1 = sp->b;
                } else {
                    av->mType = 7;
                    av->mW0 = (uint32_t)atoi(s + 1);
                }
            }
        }

        if (av->mType == 8) {
            cPdObj* o = pd_findbyclass(gHashXSymbol, gSymbolArg2, gpCanvasClass);
            while (o->mpInfo == 0)
                o = o->mpNext;
            cPdInfo* info = o->mpInfo;
            FUN_00a477a0(av->mW0, av->mW1, info->mA8, info->mAc, 1, &local);
            canvas_rename(c, local.a, local.b, gEmptySymbol, gSymbol5);
        } else if (av->mType == 2) {
            canvas_rename(c, av->mW0, av->mW1, gEmptySymbol, gSymbol5);
        }
    }

    pd_popsym(c);
    canvas_resortinlets(c);
    canvas_resortoutlets(c);
    c->mFlags &= 0xfffffff7u;
    cCanvasFactory* f = FUN_00a67ce0();
    c->mHelperResult = f->FUN_00a643b0(c, FUN_00a4a6b0);
    cPdObj* o2 = pd_findbyclass(gHashXSymbol, gSymbolArg2, gpCanvasClass);
    if (o2) {
        c->mpObj = o2;
        canvas_objfor(o2, c, argc, av);
    }
}
