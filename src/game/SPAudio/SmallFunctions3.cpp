// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
inline void* operator new(unsigned int, void* p) { return p; }

// @ 0x00a22680
struct I_00a22680 { virtual void v0(); virtual void v1(); };
struct S_00a22680 { char pad[16]; I_00a22680* p; };
S_00a22680* FUN_00a22680(S_00a22680* first, S_00a22680* last, S_00a22680* dest) {
  for (; first != last; ++first, ++dest) { I_00a22680* q = first->p; if (q) q->v1(); }
  return dest;
}

// @ 0x00a33d90
struct S_00a33d90 { int d[9]; };
S_00a33d90* FUN_00a33d90(S_00a33d90* first, S_00a33d90* last, S_00a33d90* dest) {
    for (; first != last; ++first, ++dest) new (dest) S_00a33d90(*first);
    return dest;
}

// @ 0x00a3e040
struct S_00a3e040 { char d[0x28]; S_00a3e040(const S_00a3e040&); ~S_00a3e040(); };
S_00a3e040* FUN_00a3e040(S_00a3e040* first, S_00a3e040* last, S_00a3e040* dest) {
    for (; first != last; ++first, ++dest) new (dest) S_00a3e040(*first);
    return dest;
}

// @ 0x00a3f840
struct S_00a3f840 { char d[0x38]; void f(); };
S_00a3f840* FUN_00a3f840(S_00a3f840* first, S_00a3f840* last, S_00a3f840* dest) {
    for (; first != last; ++first, ++dest) first->f();
    return dest;
}

// @ 0x00a3fc40
struct S_00a3fc40 { char d[0x38]; S_00a3fc40(const S_00a3fc40&); ~S_00a3fc40(); };
S_00a3fc40* FUN_00a3fc40(S_00a3fc40* first, S_00a3fc40* last, S_00a3fc40* dest) {
    for (; first != last; ++first, ++dest) new (dest) S_00a3fc40(*first);
    return dest;
}

// @ 0x00a47f50
struct S_00a47f50 { char p[48]; void* f; };
bool FUN_00a47f50(S_00a47f50* s, void* v) {
  bool r = false;
  if (s && v) { s->f = v; r = true; }
  return r;
}

// @ 0x00a4c690
struct A_00a4c690;
typedef void (__cdecl *F_00a4c690)(A_00a4c690*);
struct Y_00a4c690 { char pad[12]; F_00a4c690 fn; };
struct X_00a4c690 { char pad[60]; Y_00a4c690* y; };
struct A_00a4c690 { X_00a4c690* x; };
void FUN_00a4c690(A_00a4c690* a) { if (a->x->y) { F_00a4c690 f = a->x->y->fn; if (f) f(a); } }

// @ 0x00a4c6d0
struct A_00a4c6d0;
typedef void (__cdecl *F_00a4c6d0)(A_00a4c6d0*);
struct Y_00a4c6d0 { char pad[20]; F_00a4c6d0 fn; };
struct X_00a4c6d0 { char pad[60]; Y_00a4c6d0* y; };
struct A_00a4c6d0 { X_00a4c6d0* x; };
void FUN_00a4c6d0(A_00a4c6d0* a) { if (a->x->y) { F_00a4c6d0 f = a->x->y->fn; if (f) f(a); } }
