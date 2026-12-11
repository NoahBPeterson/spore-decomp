// Functions near 0x00a4a500 whose own source file is not known yet.
#include "types.h"
#include <stddef.h>

namespace EA { namespace Audio { namespace Eapd {

struct t_class;
struct t_gobj;
struct t_glist;
struct t_symbol {
    void* s_name;    // +0
    void* s_thing;   // +4
};
struct t_class {
    void* c_name;         // +0
    void* c_helpname;     // +4
    void* c_helpdir;      // +8
    char  pad0[0x10 - 0xc];
    void* c_filetypes;    // +0x10
    void* c_filedefault;  // +0x14
    unsigned c_size;      // +0x18
    void* c_methods;      // +0x1c
    int   c_nmethod;      // +0x20
    void* c_freemethod;   // +0x24
    void* c_bangmethod;   // +0x28
    void* c_floatmethod;  // +0x2c
    void* c_symbolmethod; // +0x30
    void* c_listmethod;   // +0x34
    void* c_anymethod;    // +0x38
    void* c_wb;           // +0x3c
    void* c_savefn;       // +0x40
    void* c_propertiesfn; // +0x44
    char  c_gobj;         // +0x48
    char  c_patchable;    // +0x49
    char  c_firstin;      // +0x4a
    t_class* c_next;      // +0x4c
};
struct t_gobj {
    t_class* g_pd;    // +0
    t_gobj*  g_next;  // +4
    char pad[0x24 - 8];
};
struct t_object : t_gobj {
};
struct t_atom {
    int   a_type;    // +0
    float a_w;       // +4
    void* a_w2;      // +8
};
struct t_glist {
    t_gobj   g_gobj;          // +0
    void*    g_pd;            // +0x24   (t_glist's own gobj pd pointer reused here)
    void*    gl_list;         // +0x28   first gobj of the list
    t_glist* gl_owner;        // +0x2c   parent (canvas) OR next in a chain depending on flags
    char pad3[0x60 - 0x30];
    void*    gl_editor;       // +0x60   t_editor* (0 when not editing)
    void*    gl_name_a;       // +0x64   first word of the name t_symbol
    void*    gl_name_b;       // +0x68   second word of the name t_symbol
    char pad6c[4];
    t_glist* gl_nextwin;     // +0x70   next root canvas
    void*    gl_symtag;       // +0x74   t_symbol* of the canvas (parent-chain target)
    unsigned gl_flags;        // +0x78
    char pad8[0x80 - 0x7c];
    void*    gl_bind;         // +0x80   guiconnect (editor window) handle
};
struct t_editor {
    char pad[0xc];
    void* e_rtext;   // +0xc   rtext list head
};

struct t_linetraverser {
    t_glist* tr_canvas;    // +0
    t_object* tr_obj;      // +4
    int      tr_nout;      // +8
    int      tr_outno;     // +0xc
    void*    tr_oc;        // +0x10   (t_outconnect* chain cursor)
    void*    tr_oc2;       // +0x14
    t_object* tr_connected; // +0x18
    int      tr_inno;      // +0x1c
    int      tr_nin;       // +0x20
    int      tr_lx1;       // +0x24
    int      tr_ly1;       // +0x28
    int      tr_lx2;       // +0x2c
    int      tr_ly2;       // +0x30
    int      tr_fx1;       // +0x34
    int      tr_fy1;       // +0x38
    int      tr_fx2;       // +0x3c
    int      tr_fy2;       // +0x40
    int      tr_lx3;       // +0x44
    int      tr_ly3;       // +0x48
    int      tr_lx4;       // +0x4c
    int      tr_ly4;       // +0x50
    void*    tr_connline;  // +0x54   current t_outconnect*
    int      tr_walked;    // +0x58
};

extern t_symbol gEmptySymbol;    // 0x167589c  ("empty" name word; used as rename sentinel)
extern t_glist* gpCanvasList;    // 0x1675464
extern t_glist* gpEditingCanvas; // 0x1675470
extern t_glist* gpFocusCanvas;   // 0x1675484
extern t_symbol gLoadbangSym;    // 0x1675488/a  ("loadbang")
extern t_symbol gPauseSym;       // 0x1675468/c  ("pause")
extern void*    gSymPdMinus;     // 0x13ec47c   loadbang message text (empty string atom)
extern const char gNameDefault[4]; // 0x1454548 "Pd" (canvas default name)
extern const char gSp[2];          // 0x13ed024 " "
extern const char gOpenParen[4];   // 0x14544bc " ("
extern const char gCloseParen[4];  // 0x141c5ac ")"

int   strlen_i(const char* s);                                                      // inlined
char* strcpy_i(char* d, const char* s);                                             // inlined
char* strcat_i(char* d, const char* s);                                             // inlined
int   strcmp_i(const char* a, const char* b);                                       // inlined
int   sprintf_i(char* d, const char* fmt, ...);                                     // inlined (msvcr90 sprintf)
void* gensym(t_symbol* out, const char* s);                                          // 0xa675f0
void* pd_findbyclass(unsigned a, void* b, void* c);                                  // 0xa671f0
void  pd_vmess(void* obj, void* sel_a, void* sel_b, void* fmt, ...);                     // 0xa487f0
void  pd_typedmess(void* obj, void* sel_a, void* sel_b, int n, void* atoms);         // 0xa48100
void* zgetfn(void* obj, void* sel_a, void* sel_b);                                   // 0xa488d0
void  glist_noselect(t_glist* g);                                                    // 0xa4d1d0
t_glist* glist_getcanvas(t_glist* g);                                                // 0xa4d410
void  glist_delete(t_glist* g, t_gobj* o);                                           // 0xa4de50
void  pd_bind(void* obj, void* sel_a, void* sel_b);                                  // 0xa67620
t_gobj* pd_checkobject(t_gobj* o);                                                   // 0xa4a1c0
void  pd_pushsym(void* x, ...);                                                      // 0xa49490
void  pd_popsym(void* x, ...);                                                       // 0xa49500
void  canvas_resortinlets(t_glist* g);                                               // 0xa4d4d0
void  canvas_resortoutlets(t_glist* g);                                              // 0xa4d6a0
void  canvas_noundo(t_glist* g);                                                     // 0xa4c7e0
void  canvas_setgraph(t_glist* g, int n);                                            // 0xa4ca40
void  gfxstub_deleteforkey(t_glist* g);                                              // 0xa4c170
void  guiconnect_notarget(void* c, void* target);                                    // 0xa4e780
void* guiconnect_new(void* sel_a, void* sel_b, void* target);                        // 0xa4e6c0
void* binbuf_new();                                                                  // 0xa46c20
void  binbuf_free(void* b);                                                          // 0xa46c50
void* getbytes(int n, const char* tag);                                              // 0xa49610
void  freebytes(void* p, int n);                                                     // 0xa49650
void  sys_gui_sym(void* sel_a, void* sel_b, unsigned obj);                           // 0xa671b0 (symbol-form sys_gui)
int   sys_gui(const char* fmt, ...);                                                // 0xc2e4e0 (printf-style)
float atom_getfloat_at(int i, int n, t_atom* a);                                     // 0xa468f0
int   atom_getint_at(int i, int n, t_atom* a);                                       // 0xa46920
void  atom_string(t_atom* a, char* buf, int n);                                      // 0xa469b0
void  rtext_new(t_glist* g, t_gobj* o);                                              // 0xa4e8a0
void  rtext_free(void* r);                                                           // 0xa4e920
void  obj_noutlets_ret();                                                            // placeholder
int   obj_noutlets(t_gobj* o);                                                       // 0xa4a0b0
int   obj_ninlets(t_gobj* o);                                                        // 0xa4a0d0
void* obj_outlet_connections(t_gobj* o, void* out, int n);                           // 0xa4a100
void* obj_connectioninfo(void* c, void* a, void* b, void* d);                        // 0xa4a130
void  obj_disconnect(void* a, void* b, void* c, void* d);                            // 0xa4a010
void  gobj_getrect(t_gobj* o, t_glist* g, int* x1, int* y1, int* x2, int* y2);       // 0xa4c630
void  canvas_getenv_ret();                                                           // placeholder
void* canvas_getenv(void* x);                                                        // 0xa4a490
void  canvas_realizedollar_ret();                                                    // placeholder
void* canvas_getargs_ret();                                                          // placeholder
void  pd_findbyclassret_ret();                                                       // placeholder
void  editor_new_ret();                                                              // placeholder
void  FUN_00a477a0(void* a, void* b, void* c, void* d, int n, void* out);            // 0xa477a0
void* FUN_00a67ce0();                                                                // 0xa67ce0 (gfxstub instance)
void  FUN_00a644e0(void* inst, void* key);                                           // 0xa644e0 (gfxstub_free)
void* FUN_00a643b0(void* inst, void* fn, void* key);                                 // 0xa643b0 (gfxstub_new)
void* FUN_011922c0(void* b);                                                         // 0x11922c0 (ASN1_STRING_type)
int   FUN_011838a0(void* b);                                                         // 0x11838a0 (iterator/pointer)
extern void* gSymClassHash;                                                          // 0x1675490
extern void* gCanvasClassA;                                                          // 0x16758c0
extern void* gCanvasClassB;                                                          // 0x16758bc

void canvas_getargs(int* out1, int* out2);

void* canvas_realizedollar(void** out, void* env, void* a3, const char* s);

void* canvas_findtext(int* __restrict out, void* x);

t_symbol* glist_getname(t_symbol* __restrict out, t_glist* g);

int glist_getindex(t_glist* g, void* which);

// @ 0x00a4a640
extern "C" void linetraverser_start(t_linetraverser* t, t_glist* g) throw(...)
{
    t->tr_obj = 0;
    t->tr_canvas = g;
    t->tr_connline = 0;
    t->tr_nout = 0;
    t->tr_walked = 0;
}

void canvas_loadbang(t_glist* g);

int canvas_loadbanghandler(t_glist* g);

void canvas_pause(t_glist* g, float v);

void canvas_coords(t_glist* g, int a2, int a3, int argc, t_atom* argv);

int glist_isgraph(t_glist* g);

void* canvas_makebindsym(t_symbol* out, void* a2, const char* name);

void canvas_reflecttitle(t_glist* g);

void canvas_drawredrect(t_glist* g, int flag)
{
    if (flag != 0) {
        sys_gui(".x%lx.c create line            %d %d %d %d %d %d %d %d %d %d -fill #ff8080 -tags GOP\n",
                 (unsigned)glist_getcanvas(g),
                 *(int*)((char*)g + 0x58), *(int*)((char*)g + 0x5c),
                 *(int*)((char*)g + 0x30) + *(int*)((char*)g + 0x58),
                 *(int*)((char*)g + 0x34) + *(int*)((char*)g + 0x5c),
                 *(int*)((char*)g + 0x30) + *(int*)((char*)g + 0x58),
                 *(int*)((char*)g + 0x34),
                 *(int*)((char*)g + 0x30),
                 *(int*)((char*)g + 0x34) + *(int*)((char*)g + 0x5c),
                 *(int*)((char*)g + 0x30),
                 *(int*)((char*)g + 0x34));
        return;
    }
    sys_gui(".x%lx.c delete GOP\n", (unsigned)glist_getcanvas(g));
}

void canvas_create_editor(t_glist* g, int flag);

// @ 0x00a4ab40
int glist_isvisible(t_glist* g)
{
    if ((*(unsigned char*)((char*)g + 0x78) & 8) == 0) {
        int c = (int)glist_getcanvas(g);
        if ((*(unsigned char*)((char*)c + 0x78) & 2) != 0)
            return 1;
    }
    return 0;
}

// @ 0x00a4ab70
int glist_istoplevel(t_glist* g)
{
    unsigned f = *(unsigned*)((char*)g + 0x78);
    if ((f & 1) == 0 && (f & 0x100) != 0)
        return 0;
    return 1;
}

// @ 0x00a4ab90
extern "C" void* canvas_gettext(t_glist* g) throw(...)
{
    while (*(void**)((char*)g + 0x74) == 0)
        g = *(t_glist**)((char*)g + 0x2c);
    return *(void**)((char*)g + 0x6c);
}

void canvas_free(t_glist* g);

struct CanvasPopPrefix {
    char padding[0x78];
    unsigned flags;
    char padding7c[4];
    void* helperResult;
};
typedef char CanvasPopFlagsOffset[(offsetof(CanvasPopPrefix, flags) == 0x78) ? 1 : -1];
typedef char CanvasPopHelperOffset[(offsetof(CanvasPopPrefix, helperResult) == 0x80) ? 1 : -1];

class CanvasPopAssetManager {
public:
    void* NewEntryNode(void* canvas, void* callback); // 0x00a643b0
};

void canvas_pop(t_glist* g);

int canvas_isopen(t_glist* g);

int canvas_istable(t_glist* g);

int canvas_showtext(t_glist* g);

void canvas_rename(t_glist* g, void* name_a, const char* name_b, void* a4, void* a5);

void* linetraverser_next(t_linetraverser* t);

void canvas_drawlines(t_glist* canvas);

void canvas_fixlinesfor(t_glist* canvas, void* obj);

void canvas_deletelinesfor(t_glist* canvas, void* obj);

void canvas_deletelinesforio(t_glist* canvas, void* src, void* dst, void* ins);

}}} // namespace EA::Audio::Eapd
