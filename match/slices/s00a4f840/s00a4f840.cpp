// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_atom_ { int a_type; int a_w; int a_pad; };
struct t_binbuf_;
struct t_glist_;
struct t_text_ {
    char pad[8];
    t_binbuf_* te_binbuf;   // +0x08
    char pad2[0x24];
    t_glist_* te_glist;     // +0x30
};
extern "C" void __cdecl FUN_00a471a0(t_binbuf_* b, int n, const t_atom_* a);   // 0x00a471a0
extern "C" void __cdecl FUN_00a4d3e0(t_glist_* g, t_text_* t);                 // 0x00a4d3e0

// @ 0x00a4f840
extern "C" void __cdecl FUN_00a4f840(t_text_* x)
{
    t_atom_ a;
    a.a_type = 4;
    a.a_w = 0;
    FUN_00a471a0(x->te_binbuf, 1, &a);
    FUN_00a4d3e0(x->te_glist, x);
}
