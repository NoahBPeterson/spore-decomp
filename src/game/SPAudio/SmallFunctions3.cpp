// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
inline void* operator new(unsigned int, void* p) { return p; }

// @ 0x00a22680
struct I_00a22680 { virtual void v0(); virtual void v1(); };
struct S_00a22680 { char pad[16]; I_00a22680* p; };
extern "C" S_00a22680* FUN_00a22680(S_00a22680* first, S_00a22680* last, S_00a22680* dest) throw(...) {
  for (; first != last; ++first, ++dest) { I_00a22680* q = first->p; if (q) q->v1(); }
  return dest;
}

// @ 0x00a33d90
struct S_00a33d90 { int d[9]; };
extern "C" S_00a33d90* FUN_00a33d90(S_00a33d90* first, S_00a33d90* last, S_00a33d90* dest) throw(...) {
    for (; first != last; ++first, ++dest) new (dest) S_00a33d90(*first);
    return dest;
}

// @ 0x00a3f840
struct Track { char mData[0x38]; ~Track(); };  // destructor: SPAudioObjectTrixie.cpp
extern "C" Track* FUN_00a3f840(Track* first, Track* last, Track* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~Track();
    return dest;
}

// @ 0x00a47f50
struct S_00a47f50 { char p[48]; void* f; };
extern "C" bool FUN_00a47f50(S_00a47f50* s, void* v) throw(...) {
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
extern "C" void FUN_00a4c690(A_00a4c690* a) throw(...) { if (a->x->y) { F_00a4c690 f = a->x->y->fn; if (f) f(a); } }

// @ 0x00a4c6d0
struct A_00a4c6d0;
typedef void (__cdecl *F_00a4c6d0)(A_00a4c6d0*);
struct Y_00a4c6d0 { char pad[20]; F_00a4c6d0 fn; };
struct X_00a4c6d0 { char pad[60]; Y_00a4c6d0* y; };
struct A_00a4c6d0 { X_00a4c6d0* x; };
extern "C" void FUN_00a4c6d0(A_00a4c6d0* a) throw(...) { if (a->x->y) { F_00a4c6d0 f = a->x->y->fn; if (f) f(a); } }
