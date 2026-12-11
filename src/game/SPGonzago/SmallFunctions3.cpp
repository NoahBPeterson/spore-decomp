// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
struct Brush_s00fe_8630 {  // defined in SPGonzago/_at_00fe0000.cpp
    char ReadBrush(void*);  // 0x00fe8880
};
struct cVarListSerializer_s00d2_dd20 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    bool Load(unsigned int);  // 0x00d2e9b0
};
typedef unsigned int size_t;

void EASTL_allocator_deallocate(void* p);

struct Nd { Nd* l; Nd* r; };

inline int L2(int n){ int k=0; while(n){ n>>=1; ++k;} return k; }

// @ 0x00ac15f0
struct E_00ac15f0 { char c[60]; };
struct V_00ac15f0 { E_00ac15f0* b; E_00ac15f0* e; };
int __fastcall FUN_00ac15f0(V_00ac15f0* v) { return (int)(v->e - v->b); }

// @ 0x00ac4470
struct S_00ac4470 { unsigned d[15]; };
extern "C" S_00ac4470* FUN_00ac4470(S_00ac4470* first, S_00ac4470* last, S_00ac4470* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00ac89a0
struct T_00ac89a0 { virtual ~T_00ac89a0(); char pad[8]; };
T_00ac89a0* FUN_00ac89a0(T_00ac89a0* first, T_00ac89a0* last, T_00ac89a0* dest) {
  for (; first != last; ++first, ++dest) first->~T_00ac89a0();
  return dest;
}

// @ 0x00ad7db0
struct I_00ad7db0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void __fastcall m(int); };
struct S_00ad7db0 { char pad[320]; I_00ad7db0* o; };
extern "C" void __fastcall FUN_00ad7db0(S_00ad7db0* p, int a) throw(...) { p->o->m(a); }

// @ 0x00ad8220
struct S_00ad8220 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void AddRef(); virtual void Release(); };
extern "C" S_00ad8220** FUN_00ad8220(S_00ad8220** first, S_00ad8220** last, S_00ad8220** dest) throw(...) {
    while (last != first) {
        --last; --dest;
        S_00ad8220* n = *last; S_00ad8220* o = *dest;
        if (n != o) { if (n) n->AddRef(); *dest = n; if (o) o->Release(); }
    }
    return dest;
}

// @ 0x00ae6710
struct I_00ae6710 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct E_00ae6710 { I_00ae6710* p; };
void __stdcall FUN_00ae6710(E_00ae6710* a, E_00ae6710* b) {
  for (; a < b; ++a) if (a->p) a->p->v2();
}

// @ 0x00ae6880
struct S_00ae6880 { virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual void v21()=0;
virtual void v22()=0;
virtual void v23()=0;
virtual void v24()=0;
virtual void v25()=0;
 };
extern "C" S_00ae6880** FUN_00ae6880(S_00ae6880** first, S_00ae6880** last, S_00ae6880** dest) throw(...) {
    for (; first != last; ++first, ++dest) {
        S_00ae6880* n = *first; S_00ae6880* o = *dest;
        if (n != o) { if (n) n->v24(); *dest = n; if (o) o->v25(); }
    }
    return dest;
}

// @ 0x00aed470
struct S_00aed470 { char d[0x14]; S_00aed470& operator=(const S_00aed470&); };
extern "C" S_00aed470* FUN_00aed470(S_00aed470* first, S_00aed470* last, S_00aed470* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00aed510
struct S_00aed510 { char d[0x14]; void f(); };
extern "C" S_00aed510* FUN_00aed510(S_00aed510* first, S_00aed510* last, S_00aed510* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->f();
    return dest;
}

// @ 0x00afa150
struct I_00afa150 { virtual void v0(); virtual void v1(); };
struct S_00afa150 { char pad[4]; I_00afa150* p; char pad2[16]; };
extern "C" void __stdcall FUN_00afa150(S_00afa150* a, S_00afa150* b) throw(...) {
  for (; a < b; ++a) { I_00afa150* q = a->p; if (q) q->v1(); }
}

// @ 0x00afa3f0
struct I_00afa3f0 { virtual void v0(); virtual void v1(); };
struct S_00afa3f0 { char pad[4]; I_00afa3f0* p; char pad2[16]; };
extern "C" S_00afa3f0* FUN_00afa3f0(S_00afa3f0* first, S_00afa3f0* last, S_00afa3f0* dest) throw(...) {
  for (; first != last; ++first, ++dest) { I_00afa3f0* q = first->p; if (q) q->v1(); }
  return dest;
}

// @ 0x00afb1a0
struct I_00afb1a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); };
struct E_00afb1a0 { I_00afb1a0* p; };
void __stdcall FUN_00afb1a0(E_00afb1a0* a, E_00afb1a0* b) {
  for (; a < b; ++a) if (a->p) a->p->v23();
}

// @ 0x00affd00
struct T_00affd00 { virtual ~T_00affd00(); char pad[32]; };
T_00affd00* FUN_00affd00(T_00affd00* first, T_00affd00* last, T_00affd00* dest) {
  for (; first != last; ++first, ++dest) first->~T_00affd00();
  return dest;
}

// @ 0x00b02710
struct S00b02710 { char d[0x20]; S00b02710(const S00b02710&) throw(); };
struct R00b02710 { S00b02710* p; };
struct I00b02710 { S00b02710* p; S00b02710& operator*() const { return *p; } I00b02710& operator++() { ++p; return *this; }
  bool operator!=(const I00b02710& o) const { return p != o.p; } };
R00b02710* FUN_00b02710(R00b02710* r, I00b02710 first, I00b02710 last, S00b02710* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00b02710(*first);
    return r;
}

// @ 0x00b027f0
struct S_00b027f0 { char d[0x20]; S_00b027f0& operator=(const S_00b027f0&); };
S_00b027f0* FUN_00b027f0(S_00b027f0* first, S_00b027f0* last, S_00b027f0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00b02b50
struct S_00b02b50 { char d[0x20]; S_00b02b50& operator=(const S_00b02b50&); };
S_00b02b50* FUN_00b02b50(S_00b02b50* first, S_00b02b50* last, S_00b02b50* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00b03ce0
struct P_00b03ce0 { int x; };
void adj_00b03ce0(int*, int, int, int, int, P_00b03ce0);
extern "C" void FUN_00b03ce0(int* first, int* last, P_00b03ce0 pred) throw(...) {
  int bottom = last - first;
  if (2 <= bottom) {
    int hole = ((bottom - 2) >> 1) + 1;
    do { --hole; adj_00b03ce0(first, hole, bottom, hole, first[hole], pred); } while (hole != 0);
  }
}

// @ 0x00b0d0d0
struct S_00b0d0d0 { virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual void v21()=0;
virtual void v22()=0;
virtual void v23()=0;
virtual void v24()=0;
 };
S_00b0d0d0** FUN_00b0d0d0(S_00b0d0d0** first, S_00b0d0d0** last, S_00b0d0d0** dest) {
    for (; first != last; ++first, ++dest) {
        S_00b0d0d0* n = *first; S_00b0d0d0* o = *dest;
        if (n != o) { if (n) n->v24(); *dest = n; if (o) o->v23(); }
    }
    return dest;
}

// @ 0x00b21060
struct S00b21060 { int a; int b; void m(int, const int&); };
S00b21060* FUN_00b21060(S00b21060* t, int x, int y) { t->b = t->a; t->m(x, y); return t; }

// @ 0x00b363b0
struct P_00b363b0 { int x; };
void adj_00b363b0(int*, int, int, int, int, P_00b363b0);
extern "C" void FUN_00b363b0(int* first, int* last, P_00b363b0 pred) throw(...) {
  int bottom = last - first;
  if (2 <= bottom) {
    int hole = ((bottom - 2) >> 1) + 1;
    do { --hole; adj_00b363b0(first, hole, bottom, hole, first[hole], pred); } while (hole != 0);
  }
}

// @ 0x00b6fdf0
struct iface_00b6fdf0 { virtual void v0(); virtual void rel(); };
struct node_00b6fdf0 { unsigned int pad[3]; iface_00b6fdf0* mpObj; node_00b6fdf0* mpNext; };
void __stdcall FUN_00b6fdf0(node_00b6fdf0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00b6fdf0* pNode = p[i];
        while (pNode) {
            node_00b6fdf0* pCur = pNode; pNode = pNode->mpNext;
            iface_00b6fdf0* o = pCur->mpObj; if (o) o->rel();
            EASTL_allocator_deallocate(pCur);
        }
        p[i] = 0;
    }
}

// @ 0x00b73070
struct node_00b73070 { unsigned int pad[6]; node_00b73070* mpNext; };
void __stdcall FUN_00b73070(node_00b73070** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00b73070* pNode = p[i];
        while (pNode) { node_00b73070* pCur = pNode; pNode = pNode->mpNext; EASTL_allocator_deallocate(pCur); }
        p[i] = 0;
    }
}

// @ 0x00b8db30
<<<<<<< HEAD
struct C_00b8db30_00fe8880 { };
bool FUN_00b8db30(int a, C_00b8db30_00fe8880* p) { ((::Brush_s00fe_8630*)p)->ReadBrush((void*)(a)); return true; }
=======
struct C_00b8db30_00fe8880 { void FUN_00fe8880(int); };
extern "C" bool FUN_00b8db30(int a, C_00b8db30_00fe8880* p) throw(...) { p->FUN_00fe8880(a); return true; }
>>>>>>> link/n-round5

// @ 0x00b8db50
struct C_00b8db50_00fe8220 { void FUN_00fe8220(int); };
extern "C" bool FUN_00b8db50(int a, C_00b8db50_00fe8220* p) throw(...) { p->FUN_00fe8220(a); return true; }

// @ 0x00b93d80
struct S_00b93d80 { char d[0x18]; ~S_00b93d80() { int* p = *(int**)(d + 0x4); if (p && p[-1]) EASTL_allocator_deallocate(p); } };
S_00b93d80* FUN_00b93d80(S_00b93d80* first, S_00b93d80* last, S_00b93d80* dest) {
    for (; first != last; ++first, ++dest) first->~S_00b93d80();
    return dest;
}

// @ 0x00b95240
struct S_00b95240 { char d[0x18]; };
extern "C" void __stdcall FUN_00b95240(S_00b95240* first, S_00b95240* last) throw(...) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x4); if (p && p[-1]) EASTL_allocator_deallocate(p); }
}

// @ 0x00b962d0
struct T_00b962d0 {
    static void __stdcall nuke(Nd*);
    int cmp; Nd* h_l; Nd* h_r; Nd* root; char color; unsigned n;
    
    Nd* __thiscall copy(Nd*, Nd*);
    T_00b962d0& operator=(const T_00b962d0& x);
};
T_00b962d0& T_00b962d0::operator=(const T_00b962d0& x) {
        if (this != &x) {
            nuke(root);
            h_l = (Nd*)&h_l; h_r = (Nd*)&h_l; root = 0; color = 0; n = 0;
            if (x.root) {
                root = copy(x.root, (Nd*)&h_l);
                Nd* a = root; while (a->l) a = a->l; h_l = a;
                Nd* b = root; while (b->r) b = b->r; h_r = b;
                n = x.n;
            }
        }
        return *this;
}

// @ 0x00b969a0
struct S_00b969a0 { char d[0x14]; S_00b969a0& operator=(const S_00b969a0&); };
extern "C" S_00b969a0* FUN_00b969a0(S_00b969a0* first, S_00b969a0* last, S_00b969a0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00ba2980
struct node_00ba2980 { unsigned int pad[8]; node_00ba2980* mpNext; };
void __stdcall FUN_00ba2980(node_00ba2980** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00ba2980* pNode = p[i];
        while (pNode) { node_00ba2980* pCur = pNode; pNode = pNode->mpNext; EASTL_allocator_deallocate(pCur); }
        p[i] = 0;
    }
}

// @ 0x00bc3270
struct C00bc3270 {};
struct B00bc3270 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();  virtual C00bc3270* m(); };
struct A00bc3270 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();  virtual B00bc3270* m(); };
void __cdecl FUN_0093a700(C00bc3270*, int, int, int);
bool FUN_00bc3270(A00bc3270* a, int x) { C00bc3270* c = a->m()->m(); FUN_0093a700(c, x, 1, 0); return true; }

// @ 0x00bc4060
struct S_00bc4060 { char d[0x98]; S_00bc4060& operator=(const S_00bc4060&); };
extern "C" S_00bc4060* FUN_00bc4060(S_00bc4060* first, S_00bc4060* last, S_00bc4060* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00bc42d0
struct S_00bc42d0 { char d[0x98]; S_00bc42d0& operator=(const S_00bc42d0&); };
extern "C" S_00bc42d0* FUN_00bc42d0(S_00bc42d0* first, S_00bc42d0* last, S_00bc42d0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00bc4590
struct S_00bc4590 { char d[0x98]; void f(int); };
extern "C" void FUN_00bc4590(S_00bc4590* first, S_00bc4590* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00bc48c0
struct S_00bc48c0 { char d[0x7b4]; void f(); };
extern "C" S_00bc48c0* FUN_00bc48c0(S_00bc48c0* first, S_00bc48c0* last, S_00bc48c0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->f();
    return dest;
}

// @ 0x00bc56b0
struct S00bc56b0 { char d[0x7b4]; S00bc56b0(const S00bc56b0&) throw(); };
struct R00bc56b0 { S00bc56b0* p; };
struct I00bc56b0 { S00bc56b0* p; S00bc56b0& operator*() const { return *p; } I00bc56b0& operator++() { ++p; return *this; }
  bool operator!=(const I00bc56b0& o) const { return p != o.p; } };
extern "C" R00bc56b0* FUN_00bc56b0(R00bc56b0* r, I00bc56b0 first, I00bc56b0 last, S00bc56b0* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00bc56b0(*first);
    return r;
}

// @ 0x00bc6570
struct S_00bc6570 { char d[0x7b4]; S_00bc6570& operator=(const S_00bc6570&); };
extern "C" S_00bc6570* FUN_00bc6570(S_00bc6570* first, S_00bc6570* last, S_00bc6570* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00bc65b0
struct S_00bc65b0 { char d[0x7b4]; S_00bc65b0& operator=(const S_00bc65b0&); };
extern "C" S_00bc65b0* FUN_00bc65b0(S_00bc65b0* first, S_00bc65b0* last, S_00bc65b0* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00bc6f40
struct S_00bc6f40 { char d[0x7b4]; void f(int); };
extern "C" void FUN_00bc6f40(S_00bc6f40* first, S_00bc6f40* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00bc79f0
struct S_00bc79f0 { char d[0x3c]; S_00bc79f0& operator=(const S_00bc79f0&); };
S_00bc79f0* FUN_00bc79f0(S_00bc79f0* first, S_00bc79f0* last, S_00bc79f0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00bc7a30
struct S_00bc7a30 { char d[0x3c]; S_00bc7a30& operator=(const S_00bc7a30&); };
S_00bc7a30* FUN_00bc7a30(S_00bc7a30* first, S_00bc7a30* last, S_00bc7a30* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00bca2e0
struct C_00bca2e0 { virtual void v0(void*);
virtual void v1(void*);
virtual void v2(void*);
virtual void v3(void*);
virtual void v4(void*);
virtual void v5(void*);
virtual void v6(void*);
virtual void v7(void*);
virtual void v8(void*);
virtual void v9(void*);
virtual void v10(void*);
virtual void v11(void*);
 virtual void m(void*); };
bool FUN_00bca2e0(C_00bca2e0* o, void* a) { o->m(a); return true; }

// @ 0x00bd17e0
struct S_00bd17e0 { char d[0xc64]; };
void __stdcall FUN_00bd17e0(S_00bd17e0* first, S_00bd17e0* last) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x4c); if (p && p[-1]) EASTL_allocator_deallocate(p); }
}

// @ 0x00bda890
struct S_00bda890 { char d[0x20]; ~S_00bda890() { int* p = *(int**)(d + 0xc); if (p && p[-1]) EASTL_allocator_deallocate(p); } };
extern "C" S_00bda890* FUN_00bda890(S_00bda890* first, S_00bda890* last, S_00bda890* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_00bda890();
    return dest;
}

// @ 0x00bdaa40
struct O00bdaa40 { virtual void v0() throw(); virtual void v1() throw(); virtual void v2() throw(); virtual void v3() throw(); virtual void v4() throw(); virtual void v5() throw(); virtual void v6() throw(); virtual void v7() throw(); virtual void v8() throw(); virtual void v9() throw(); virtual void v10() throw(); virtual void v11() throw(); virtual void v12() throw(); virtual void v13() throw(); virtual void v14() throw(); virtual void v15() throw(); virtual void v16() throw(); virtual void v17() throw(); virtual void v18() throw(); virtual void v19() throw(); virtual void v20() throw(); virtual void v21() throw(); virtual void v22() throw(); virtual void v23() throw(); virtual void v24() throw(); virtual void v25() throw(); virtual void v26() throw(); virtual void v27() throw(); virtual void v28() throw(); virtual void v29() throw(); virtual void v30() throw(); virtual void v31() throw(); virtual void v32() throw(); virtual void v33() throw(); virtual void v34() throw(); virtual void v35() throw(); virtual void v36() throw(); virtual void v37() throw(); virtual void v38() throw(); virtual void v39() throw(); virtual void v40() throw(); virtual void v41() throw(); virtual void v42() throw(); virtual void v43() throw(); virtual void v44() throw(); virtual void v45() throw(); virtual void v46() throw(); virtual void v47() throw(); };
struct P00bdaa40 { O00bdaa40* m; P00bdaa40(const P00bdaa40& x) throw() : m(x.m) { if (m) m->v47(); } };
struct R00bdaa40 { P00bdaa40* p; };
struct I00bdaa40 { P00bdaa40* p; P00bdaa40& operator*() const { return *p; } I00bdaa40& operator++() { ++p; return *this; }
  bool operator!=(const I00bdaa40& o) const { return p != o.p; } };
extern "C" R00bdaa40* FUN_00bdaa40(R00bdaa40* r, I00bdaa40 first, I00bdaa40 last, P00bdaa40* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) P00bdaa40(*first);
    return r;
}

// @ 0x00bdc770
struct S_00bdc770 { char d[0x20]; };
void __stdcall FUN_00bdc770(S_00bdc770* first, S_00bdc770* last) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0xc); if (p && p[-1]) EASTL_allocator_deallocate(p); }
}

// @ 0x00befb80
struct T_00befb80 { virtual ~T_00befb80(); char pad[28]; };
T_00befb80* FUN_00befb80(T_00befb80* first, T_00befb80* last, T_00befb80* dest) {
  for (; first != last; ++first, ++dest) first->~T_00befb80();
  return dest;
}

// @ 0x00bfc6e0
struct S_00bfc6e0 { char d[0x28]; void f(); };
extern "C" S_00bfc6e0* FUN_00bfc6e0(S_00bfc6e0* first, S_00bfc6e0* last, S_00bfc6e0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->f();
    return dest;
}

// @ 0x00c06120
struct P_00c06120 { int x; };
void adj_00c06120(int*, int, int, int, int, P_00c06120);
extern "C" void FUN_00c06120(int* first, int* last, P_00c06120 pred) throw(...) {
  int bottom = last - first;
  if (2 <= bottom) {
    int hole = ((bottom - 2) >> 1) + 1;
    do { --hole; adj_00c06120(first, hole, bottom, hole, first[hole], pred); } while (hole != 0);
  }
}

// @ 0x00c0ff80
struct S_00c0ff80 { char d[0x24]; S_00c0ff80& operator=(const S_00c0ff80&); };
S_00c0ff80* FUN_00c0ff80(S_00c0ff80* first, S_00c0ff80* last, S_00c0ff80* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00c144b0
struct I_00c144b0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); };
struct S_00c144b0 { char pad[32]; I_00c144b0* p; };
void __stdcall FUN_00c144b0(S_00c144b0* a, S_00c144b0* b) {
  for (; a < b; ++a) { I_00c144b0* q = a->p; if (q) q->v48(); }
}

// @ 0x00c577d0
struct I_00c577d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); };
struct E_00c577d0 { I_00c577d0* p; char pad[8]; };
extern "C" E_00c577d0* FUN_00c577d0(E_00c577d0* a, E_00c577d0* b, E_00c577d0* d) throw(...) {
  for (; a != b; ++a, ++d) if (a->p) a->p->v48();
  return d;
}

// @ 0x00c6a080
struct C00c6a080 {};
struct B00c6a080 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();  virtual C00c6a080* m(); };
struct A00c6a080 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();  virtual B00c6a080* m(); };
void __cdecl FUN_0093a780(C00c6a080*, int, int, int);
extern "C" bool FUN_00c6a080(A00c6a080* a, int x) throw(...) { C00c6a080* c = a->m()->m(); FUN_0093a780(c, x, 2, 0); return true; }

// @ 0x00c6a0b0
struct C00c6a0b0 {};
struct B00c6a0b0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();  virtual C00c6a0b0* m(); };
struct A00c6a0b0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();  virtual B00c6a0b0* m(); };
void __cdecl FUN_0093aa70(C00c6a0b0*, int, int, int);
extern "C" bool FUN_00c6a0b0(A00c6a0b0* a, int x) throw(...) { C00c6a0b0* c = a->m()->m(); FUN_0093aa70(c, x, 2, 0); return true; }

// @ 0x00c76740
struct O_00c76740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); };
extern "C" void FUN_00c76740(O_00c76740** first, O_00c76740** last, O_00c76740* const* val) throw(...) {
  for (; first != last; ++first) {
    O_00c76740* n = *val; O_00c76740* o = *first;
    if (n != o) { if (n) n->v47(); *first = n; if (o) o->v48(); }
  }
}

// @ 0x00c79ae0
struct S_00c79ae0 { char d[0x14]; S_00c79ae0& operator=(const S_00c79ae0&); };
extern "C" S_00c79ae0* FUN_00c79ae0(S_00c79ae0* first, S_00c79ae0* last, S_00c79ae0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00c79b20
struct S_00c79b20 { char d[0x14]; S_00c79b20& operator=(const S_00c79b20&); };
extern "C" S_00c79b20* FUN_00c79b20(S_00c79b20* first, S_00c79b20* last, S_00c79b20* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00c7aca0
struct In_00c7aca0 { unsigned pad[42]; void init(const In_00c7aca0&); };
struct El_00c7aca0 { unsigned a; unsigned pre[1]; In_00c7aca0 b; };
extern "C" El_00c7aca0* FUN_00c7aca0(El_00c7aca0* f, El_00c7aca0* l, El_00c7aca0* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x00c83c90
struct S_00c83c90 { virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual void v21()=0;
virtual void v22()=0;
virtual void v23()=0;
virtual void v24()=0;
virtual void v25()=0;
virtual void v26()=0;
virtual void v27()=0;
virtual void v28()=0;
virtual void v29()=0;
virtual void v30()=0;
virtual void v31()=0;
virtual void v32()=0;
virtual void v33()=0;
virtual void v34()=0;
virtual void v35()=0;
virtual void v36()=0;
virtual void v37()=0;
virtual void v38()=0;
virtual void v39()=0;
virtual void v40()=0;
virtual void v41()=0;
virtual void v42()=0;
virtual void v43()=0;
virtual void v44()=0;
virtual void v45()=0;
virtual void v46()=0;
virtual void v47()=0;
virtual void v48()=0;
 };
extern "C" S_00c83c90** FUN_00c83c90(S_00c83c90** first, S_00c83c90** last, S_00c83c90** dest) throw(...) {
    for (; first != last; ++first, ++dest) {
        S_00c83c90* n = *first; S_00c83c90* o = *dest;
        if (n != o) { if (n) n->v47(); *dest = n; if (o) o->v48(); }
    }
    return dest;
}

// @ 0x00c87070
struct S_00c87070 { virtual void* s0(unsigned id); virtual void* s1(unsigned id); virtual void* s2(unsigned id); virtual void* Cast(unsigned id);};
struct C_00c87070 { char pad[12]; S_00c87070 s; };
extern "C" void* FUN_00c87070(C_00c87070* p) throw(...) {
    if (p) return p->s.Cast(0x707459f0u);
    return 0;
}

// @ 0x00c88d10
struct S_00c88d10 { char d[0x3c]; S_00c88d10& operator=(const S_00c88d10&); };
extern "C" S_00c88d10* FUN_00c88d10(S_00c88d10* first, S_00c88d10* last, S_00c88d10* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00cce910
struct S00cce910 { void* p; int pad[3]; unsigned char fl; char pad2; unsigned short type; };
void* __fastcall ext_00cce910(S00cce910*);
void* __fastcall FUN_00cce910(S00cce910* s) {
    unsigned short t = s->type;
    if (t != 0x31 && t != 0x10) return ext_00cce910(s);
    if (s->fl & 0x30) return s->p;
    return t ? s : 0;
}

// @ 0x00cd4540
struct T_00cd4540 { virtual ~T_00cd4540(); char pad[12]; };
extern "C" T_00cd4540* FUN_00cd4540(T_00cd4540* first, T_00cd4540* last, T_00cd4540* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_00cd4540();
  return dest;
}

// @ 0x00cd6630
struct Node00cd6630 { int pad[2]; Node00cd6630* next; };
struct T00cd6630 { int a; Node00cd6630** b; int n; };
extern "C" bool FUN_00cd6630(int, T00cd6630* t) throw(...) {
    Node00cd6630** b = t->b;
    Node00cd6630** p = b;
    Node00cd6630* cur = *p;
    if (!cur) { p = b + 1; if (!*p) { do ++p; while (!*p); } cur = *p; }
    Node00cd6630* end = b[t->n];
    while (cur != end) {
        cur = cur->next;
        while (!cur) { ++p; cur = *p; }
    }
    return true;
}

// @ 0x00ce5a00
struct In_00ce5a00 { unsigned pad[5]; void init(const In_00ce5a00&); };
struct El_00ce5a00 { unsigned a; In_00ce5a00 b; };
extern "C" El_00ce5a00* FUN_00ce5a00(El_00ce5a00* f, El_00ce5a00* l, El_00ce5a00* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x00d04f90
struct In_00d04f90 { unsigned pad[7]; void init(const In_00d04f90&); };
struct El_00d04f90 { unsigned a; In_00d04f90 b; };
extern "C" El_00d04f90* FUN_00d04f90(El_00d04f90* f, El_00d04f90* l, El_00d04f90* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x00d38b70
struct C_00d38b70_00d2e9b0 { };
bool FUN_00d38b70(int a, C_00d38b70_00d2e9b0* p) { ((::cVarListSerializer_s00d2_dd20*)p)->Load(a); return true; }

// @ 0x00d38b90
struct C_00d38b90_00d2e300 { void FUN_00d2e300(int); };
bool FUN_00d38b90(int a, C_00d38b90_00d2e300* p) { p->FUN_00d2e300(a); return true; }

// @ 0x00d46a10
struct S00d46a10 { char d[0x2c]; S00d46a10(const S00d46a10&) throw(); };
struct R00d46a10 { S00d46a10* p; };
struct I00d46a10 { S00d46a10* p; S00d46a10& operator*() const { return *p; } I00d46a10& operator++() { ++p; return *this; }
  bool operator!=(const I00d46a10& o) const { return p != o.p; } };
extern "C" R00d46a10* FUN_00d46a10(R00d46a10* r, I00d46a10 first, I00d46a10 last, S00d46a10* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00d46a10(*first);
    return r;
}

// @ 0x00d46af0
struct S_00d46af0 { char d[0x2c]; S_00d46af0& operator=(const S_00d46af0&); };
extern "C" S_00d46af0* FUN_00d46af0(S_00d46af0* first, S_00d46af0* last, S_00d46af0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00d5d530
struct S_00d5d530 { char d[0x64]; S_00d5d530& operator=(const S_00d5d530&); };
extern "C" S_00d5d530* FUN_00d5d530(S_00d5d530* first, S_00d5d530* last, S_00d5d530* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00d66210
struct S_00d66210 { char d[0x18]; S_00d66210& operator=(const S_00d66210&); };
S_00d66210* FUN_00d66210(S_00d66210* first, S_00d66210* last, S_00d66210* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00da5620
struct S_00da5620 { char d[0x210]; S_00da5620& operator=(const S_00da5620&); };
extern "C" S_00da5620* FUN_00da5620(S_00da5620* first, S_00da5620* last, S_00da5620* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00dba5f0
struct S_00dba5f0 { char d[0x250]; S_00dba5f0& operator=(const S_00dba5f0&); };
S_00dba5f0* FUN_00dba5f0(S_00dba5f0* first, S_00dba5f0* last, S_00dba5f0* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00dc4cc0
struct S_00dc4cc0 { char d[0x178]; void f(); };
S_00dc4cc0* FUN_00dc4cc0(S_00dc4cc0* first, S_00dc4cc0* last, S_00dc4cc0* dest) {
    for (; first != last; ++first, ++dest) first->f();
    return dest;
}

// @ 0x00dc6730
struct O00dc6730 { virtual void v0() throw(); virtual void v1() throw(); virtual void v2() throw(); virtual void v3() throw(); virtual void v4() throw(); virtual void v5() throw(); virtual void v6() throw(); virtual void v7() throw(); virtual void v8() throw(); virtual void v9() throw(); virtual void v10() throw(); virtual void v11() throw(); virtual void v12() throw(); virtual void v13() throw(); virtual void v14() throw(); virtual void v15() throw(); virtual void v16() throw(); virtual void v17() throw(); virtual void v18() throw(); virtual void v19() throw(); virtual void v20() throw(); virtual void v21() throw(); virtual void v22() throw(); virtual void v23() throw(); virtual void v24() throw(); };
struct P00dc6730 { O00dc6730* m; P00dc6730(const P00dc6730& x) throw() : m(x.m) { if (m) m->v24(); } };
struct R00dc6730 { P00dc6730* p; };
struct I00dc6730 { P00dc6730* p; P00dc6730& operator*() const { return *p; } I00dc6730& operator++() { ++p; return *this; }
  bool operator!=(const I00dc6730& o) const { return p != o.p; } };
R00dc6730* FUN_00dc6730(R00dc6730* r, I00dc6730 first, I00dc6730 last, P00dc6730* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) P00dc6730(*first);
    return r;
}

// @ 0x00dcec60
struct S_00dcec60 { char d[0x178]; S_00dcec60& operator=(const S_00dcec60&); };
S_00dcec60* FUN_00dcec60(S_00dcec60* first, S_00dcec60* last, S_00dcec60* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00de6070
struct S_00de6070 { char d[0xbc]; S_00de6070& operator=(const S_00de6070&); };
extern "C" S_00de6070* FUN_00de6070(S_00de6070* first, S_00de6070* last, S_00de6070* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00dfa3c0
struct S00dfa3c0 { char d[0x38]; };
struct I00dfa3c0 { S00dfa3c0* p; S00dfa3c0& operator*() const { return *p; } I00dfa3c0& operator++() { ++p; return *this; }
  bool operator!=(const I00dfa3c0& o) const { return p != o.p; } };
struct R00dfa3c0 { S00dfa3c0* p; R00dfa3c0(S00dfa3c0* q) : p(q) {} };
extern "C" R00dfa3c0 FUN_00dfa3c0(I00dfa3c0 first, I00dfa3c0 last, S00dfa3c0* dest) throw(...) {
    R00dfa3c0 r(dest);
    for (; first != last; ++first, ++r.p) new (r.p) S00dfa3c0(*first);
    return r;
}

// @ 0x00dfb850
struct S_00dfb850 { char d[0x34]; };
void __stdcall FUN_00dfb850(S_00dfb850* first, S_00dfb850* last) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x1c); if (p && p[-1]) EASTL_allocator_deallocate(p); }
}

// @ 0x00dfd2c0
struct S_00dfd2c0 { char d[0x4e0]; S_00dfd2c0& operator=(const S_00dfd2c0&); };
S_00dfd2c0* FUN_00dfd2c0(S_00dfd2c0* first, S_00dfd2c0* last, S_00dfd2c0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00dfd570
struct S00dfd570 { char d[0x4e0]; S00dfd570(const S00dfd570&) throw(); };
struct R00dfd570 { S00dfd570* p; };
struct I00dfd570 { S00dfd570* p; S00dfd570& operator*() const { return *p; } I00dfd570& operator++() { ++p; return *this; }
  bool operator!=(const I00dfd570& o) const { return p != o.p; } };
R00dfd570* FUN_00dfd570(R00dfd570* r, I00dfd570 first, I00dfd570 last, S00dfd570* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00dfd570(*first);
    return r;
}

// @ 0x00dfe9a0
struct S_00dfe9a0 { char d[0x238]; S_00dfe9a0& operator=(const S_00dfe9a0&); };
S_00dfe9a0* FUN_00dfe9a0(S_00dfe9a0* first, S_00dfe9a0* last, S_00dfe9a0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00dff270
struct S_00dff270 { char d[0x534]; S_00dff270& operator=(const S_00dff270&); };
S_00dff270* FUN_00dff270(S_00dff270* first, S_00dff270* last, S_00dff270* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00dff2b0
struct S_00dff2b0 { char d[0x27e0]; S_00dff2b0& operator=(const S_00dff2b0&); };
extern "C" S_00dff2b0* FUN_00dff2b0(S_00dff2b0* first, S_00dff2b0* last, S_00dff2b0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00dff2f0
struct In_00dff2f0 { unsigned pad[2552]; void init(const In_00dff2f0&); };
struct El_00dff2f0 { unsigned a; unsigned pre[1]; In_00dff2f0 b; };
extern "C" El_00dff2f0* FUN_00dff2f0(El_00dff2f0* f, El_00dff2f0* l, El_00dff2f0* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x00dff460
struct S00dff460 { char d[0x534]; S00dff460(const S00dff460&) throw(); };
struct R00dff460 { S00dff460* p; };
struct I00dff460 { S00dff460* p; S00dff460& operator*() const { return *p; } I00dff460& operator++() { ++p; return *this; }
  bool operator!=(const I00dff460& o) const { return p != o.p; } };
R00dff460* FUN_00dff460(R00dff460* r, I00dff460 first, I00dff460 last, S00dff460* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00dff460(*first);
    return r;
}

// @ 0x00dff4a0
struct S00dff4a0 { char d[0x27e0]; S00dff4a0(const S00dff4a0&) throw(); };
struct R00dff4a0 { S00dff4a0* p; };
struct I00dff4a0 { S00dff4a0* p; S00dff4a0& operator*() const { return *p; } I00dff4a0& operator++() { ++p; return *this; }
  bool operator!=(const I00dff4a0& o) const { return p != o.p; } };
extern "C" R00dff4a0* FUN_00dff4a0(R00dff4a0* r, I00dff4a0 first, I00dff4a0 last, S00dff4a0* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00dff4a0(*first);
    return r;
}

// @ 0x00e0f010
struct In_00e0f010 { unsigned pad[4]; void init(const In_00e0f010&); };
struct El_00e0f010 { unsigned a; In_00e0f010 b; };
extern "C" El_00e0f010* FUN_00e0f010(El_00e0f010* f, El_00e0f010* l, El_00e0f010* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x00e1e290
struct I_00e1e290 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct S_00e1e290 { char pad[8]; I_00e1e290* p; };
S_00e1e290* FUN_00e1e290(S_00e1e290* first, S_00e1e290* last, S_00e1e290* dest) {
  for (; first != last; ++first, ++dest) { I_00e1e290* q = first->p; if (q) q->v2(); }
  return dest;
}

// @ 0x00e1f330
struct E00e1f330 { char p[12]; };
struct P00e1f330 { int v; };
void cb00e1f330(E00e1f330*, E00e1f330*, P00e1f330);
void FUN_00e1f330(E00e1f330* first, E00e1f330* last, P00e1f330 pred) {
  for (; last - first > 1; --last) cb00e1f330(first, last, pred);
}

// @ 0x00e26de0
struct T_00e26de0 { char d[4]; };
void FUN_00e26410(T_00e26de0*, T_00e26de0*, int, int);
extern "C" void FUN_00bbe970(T_00e26de0*, T_00e26de0*, int) throw(...);
void FUN_00b90a40(T_00e26de0*, T_00e26de0*, int);
extern "C" void FUN_00e26de0(T_00e26de0* first, T_00e26de0* last, int cmp) throw(...) {
    if (first != last) {
        int lg = L2(last - first);
        FUN_00e26410(first, last, lg * 2 - 2, cmp);
        if (last - first > 28) {
            FUN_00bbe970(first, first + 28, cmp);
            FUN_00b90a40(first + 28, last, cmp);
        } else FUN_00bbe970(first, last, cmp);
    }
}

// @ 0x00e2a6f0
struct S_00e2a6f0 { char d[0x14]; S_00e2a6f0& operator=(const S_00e2a6f0&); };
extern "C" S_00e2a6f0* FUN_00e2a6f0(S_00e2a6f0* first, S_00e2a6f0* last, S_00e2a6f0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00e2aaa0
struct S_00e2aaa0 { char d[0x14]; void f(int); };
extern "C" void FUN_00e2aaa0(S_00e2aaa0* first, S_00e2aaa0* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00e2aad0
struct S00e2aad0 { char d[0x14]; S00e2aad0(const S00e2aad0&) throw(); };
struct R00e2aad0 { S00e2aad0* p; };
struct I00e2aad0 { S00e2aad0* p; S00e2aad0& operator*() const { return *p; } I00e2aad0& operator++() { ++p; return *this; }
  bool operator!=(const I00e2aad0& o) const { return p != o.p; } };
extern "C" R00e2aad0* FUN_00e2aad0(R00e2aad0* r, I00e2aad0 first, I00e2aad0 last, S00e2aad0* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00e2aad0(*first);
    return r;
}

// @ 0x00e82750
struct I_00e82750 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); };
void FUN_00e82750(I_00e82750* p) { p->v31(); }

// @ 0x00eaf310
struct S00eaf310 { char d[0x6c]; S00eaf310(const S00eaf310&) throw(); };
struct R00eaf310 { S00eaf310* p; };
struct I00eaf310 { S00eaf310* p; S00eaf310& operator*() const { return *p; } I00eaf310& operator++() { ++p; return *this; }
  bool operator!=(const I00eaf310& o) const { return p != o.p; } };
extern "C" R00eaf310* FUN_00eaf310(R00eaf310* r, I00eaf310 first, I00eaf310 last, S00eaf310* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00eaf310(*first);
    return r;
}

// @ 0x00eb96a0
struct S00eb96a0 { int a; int b; void m(int, const int&); };
S00eb96a0* FUN_00eb96a0(S00eb96a0* t, int x, int y) { t->b = t->a; t->m(x, y); return t; }

// @ 0x00f120e0
struct T_00f120e0 { virtual ~T_00f120e0(); char pad[108]; };
extern "C" T_00f120e0* FUN_00f120e0(T_00f120e0* first, T_00f120e0* last, T_00f120e0* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_00f120e0();
  return dest;
}

// @ 0x00f14120
struct S00f14120 { int a; int b; void m(int, const int&); };
extern "C" S00f14120* FUN_00f14120(S00f14120* t, int x, int y) throw(...) { t->b = t->a; t->m(x, y); return t; }

// @ 0x00f14900
struct S_00f14900 { char d[0x70]; S_00f14900& operator=(const S_00f14900&); };
extern "C" S_00f14900* FUN_00f14900(S_00f14900* first, S_00f14900* last, S_00f14900* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00f14940
struct S_00f14940 { char d[0x70]; S_00f14940& operator=(const S_00f14940&); };
extern "C" S_00f14940* FUN_00f14940(S_00f14940* first, S_00f14940* last, S_00f14940* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00f16300
struct S_00f16300 { char d[0x70]; void f(int); };
extern "C" void FUN_00f16300(S_00f16300* first, S_00f16300* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00f26770
struct O_00f26770 { virtual bool v0(void*); virtual bool v1(void*); };
bool FUN_00f25cc0(O_00f26770*, void*, int, void*);
extern "C" bool FUN_00f26770(O_00f26770* o, void* a, int x, void* b) throw(...) {
  bool r = true;
  if (a) r = o->v0(a) != 0;
  if (b) r = r && o->v0(b);
  bool s = r && FUN_00f25cc0(o, a, x, b);
  if (b) s = s && o->v1(b);
  if (a) s = s && o->v1(a);
  return s;
}

// @ 0x00f26810
struct O_00f26810 { virtual bool v0(void*); virtual bool v1(void*); };
bool FUN_00f25d20(O_00f26810*, void*, int, void*);
extern "C" bool FUN_00f26810(O_00f26810* o, void* a, int x, void* b) throw(...) {
  bool r = true;
  if (a) r = o->v0(a) != 0;
  if (b) r = r && o->v0(b);
  bool s = r && FUN_00f25d20(o, a, x, b);
  if (b) s = s && o->v1(b);
  if (a) s = s && o->v1(a);
  return s;
}

// @ 0x00f293f0
struct C_00f293f0_00f28c50 { void FUN_00f28c50(int); };
extern "C" bool FUN_00f293f0(int a, C_00f293f0_00f28c50* p) throw(...) { p->FUN_00f28c50(a); return true; }

// @ 0x00f339d0
struct S_00f339d0 { char d[0x38]; S_00f339d0& operator=(const S_00f339d0&); };
S_00f339d0* FUN_00f339d0(S_00f339d0* first, S_00f339d0* last, S_00f339d0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00f33a80
struct S_00f33a80 { char d[0x38]; S_00f33a80& operator=(const S_00f33a80&); };
extern "C" S_00f33a80* FUN_00f33a80(S_00f33a80* first, S_00f33a80* last, S_00f33a80* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00fe8d80
struct S_00fe8d80 { unsigned d[0xb]; };
extern "C" void FUN_00fe8d80(S_00fe8d80* first, S_00fe8d80* last, const S_00fe8d80* v) throw(...) {
    for (; first != last; ++first) *first = *v;
}

// @ 0x01022c60
struct O01022c60 { virtual void v0() throw(); virtual void v1() throw(); };
struct P01022c60 { O01022c60* m; P01022c60(const P01022c60& x) throw() : m(x.m) { if (m) m->v1(); } };
struct R01022c60 { P01022c60* p; };
struct I01022c60 { P01022c60* p; P01022c60& operator*() const { return *p; } I01022c60& operator++() { ++p; return *this; }
  bool operator!=(const I01022c60& o) const { return p != o.p; } };
extern "C" R01022c60* FUN_01022c60(R01022c60* r, I01022c60 first, I01022c60 last, P01022c60* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) P01022c60(*first);
    return r;
}

// @ 0x0104f100
struct S0104f100 { char d[0x14]; S0104f100(const S0104f100&) throw(); };
struct R0104f100 { S0104f100* p; };
struct I0104f100 { S0104f100* p; S0104f100& operator*() const { return *p; } I0104f100& operator++() { ++p; return *this; }
  bool operator!=(const I0104f100& o) const { return p != o.p; } };
extern "C" R0104f100* FUN_0104f100(R0104f100* r, I0104f100 first, I0104f100 last, S0104f100* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S0104f100(*first);
    return r;
}

// @ 0x0104f1b0
struct S_0104f1b0 { char d[0x14]; S_0104f1b0& operator=(const S_0104f1b0&); };
extern "C" S_0104f1b0* FUN_0104f1b0(S_0104f1b0* first, S_0104f1b0* last, S_0104f1b0* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x0104f900
struct S_0104f900 { char d[0x14]; void f(int); };
extern "C" void FUN_0104f900(S_0104f900* first, S_0104f900* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x01068400
struct node_01068400 { unsigned int pad[5]; node_01068400* mpNext; };
void __stdcall FUN_01068400(node_01068400** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_01068400* pNode = p[i];
        while (pNode) { node_01068400* pCur = pNode; pNode = pNode->mpNext; EASTL_allocator_deallocate(pCur); }
        p[i] = 0;
    }
}

// @ 0x01068690
struct I_01068690 { virtual void v0(); virtual void v1(); };
struct E_01068690 { I_01068690* p; char pad[36]; };
extern "C" E_01068690* FUN_01068690(E_01068690* a, E_01068690* b, E_01068690* d) throw(...) {
  for (; a != b; ++a, ++d) if (a->p) a->p->v1();
  return d;
}

// @ 0x010686d0
struct S_010686d0 { char d[0x28]; S_010686d0& operator=(const S_010686d0&); };
extern "C" S_010686d0* FUN_010686d0(S_010686d0* first, S_010686d0* last, S_010686d0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x0106cc40
struct S_0106cc40 { char d[0x28]; void f(int); };
extern "C" void FUN_0106cc40(S_0106cc40* first, S_0106cc40* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x010779a0
struct I_010779a0 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct E_010779a0 { I_010779a0* p; char pad[8]; };
extern "C" E_010779a0* FUN_010779a0(E_010779a0* a, E_010779a0* b, E_010779a0* d) throw(...) {
  for (; a != b; ++a, ++d) if (a->p) a->p->v2();
  return d;
}

// @ 0x010799d0
struct S010799d0 { int a; int b; void m(int, const int&); };
extern "C" S010799d0* FUN_010799d0(S010799d0* t, int x, int y) throw(...) { t->b = t->a; t->m(x, y); return t; }
