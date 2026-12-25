// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>

// @ 0x00a6a9c0
struct Rec84 { char d[0x84]; Rec84(const Rec84&) throw(); };   // defined in SPAudio/_at_00a60000.cpp
struct R00a6a9c0 { Rec84* p; };
struct I00a6a9c0 { Rec84* p; Rec84& operator*() const { return *p; } I00a6a9c0& operator++() { ++p; return *this; }
  bool operator!=(const I00a6a9c0& o) const { return p != o.p; } };
extern "C" R00a6a9c0* FUN_00a6a9c0(R00a6a9c0* r, I00a6a9c0 first, I00a6a9c0 last, Rec84* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) Rec84(*first);
    return r;
}

// @ 0x00a6e460
struct S_00a6e460 { char d[0x84]; ~S_00a6e460() { int* p = *(int**)(d + 0x44); if (p && p[-1]) operator delete[](p); } };
extern "C" S_00a6e460* FUN_00a6e460(S_00a6e460* first, S_00a6e460* last, S_00a6e460* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_00a6e460();
    return dest;
}

// @ 0x00a6eab0
struct S_00a6eab0 { char d[0x84]; S_00a6eab0& operator=(const S_00a6eab0&); };
extern "C" S_00a6eab0* FUN_00a6eab0(S_00a6eab0* first, S_00a6eab0* last, S_00a6eab0* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00a84820
struct S_00a84820 { char d[0x84]; void f(int); };
extern "C" void FUN_00a84820(S_00a84820* first, S_00a84820* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00a87240
struct S_00a87240 { char d[0x58]; ~S_00a87240() { int* p = *(int**)(d + 0x40); if (p && p[-1]) operator delete[](p); } };
S_00a87240* FUN_00a87240(S_00a87240* first, S_00a87240* last, S_00a87240* dest) {
    for (; first != last; ++first, ++dest) first->~S_00a87240();
    return dest;
}

// @ 0x00a87300
struct S_00a87300 { char d[0x58]; };
extern "C" void __stdcall FUN_00a87300(S_00a87300* first, S_00a87300* last) throw(...) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x40); if (p && p[-1]) operator delete[](p); }
}
// Callers in _at_00a90000.cpp spell this helper ClearElements with C linkage and __cdecl.
extern "C" void __cdecl ClearElements(void* first, void* last) throw(...) {
    S_00a87300* f = (S_00a87300*)first;
    S_00a87300* l = (S_00a87300*)last;
    for (; f < l; ++f) { int* p = *(int**)(f->d + 0x40); if (p && p[-1]) operator delete[](p); }
}

// The 0x58-byte element the helpers below copy (defined in DistributeEffect.cpp).
struct SwarmElem { char d[0x58]; SwarmElem(const SwarmElem&) throw(); SwarmElem* AssignFrom(const SwarmElem* src); };

// @ 0x00a87340
struct S00a87340 : SwarmElem {};
struct R00a87340 { S00a87340* p; };
struct I00a87340 { S00a87340* p; S00a87340& operator*() const { return *p; } I00a87340& operator++() { ++p; return *this; }
  bool operator!=(const I00a87340& o) const { return p != o.p; } };
R00a87340* FUN_00a87340(R00a87340* r, I00a87340 first, I00a87340 last, S00a87340* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00a87340(*first);
    return r;
}
// Callers in _at_00a80000.cpp spell this helper VecDoAssign (C++ linkage, __cdecl),
// with a void* or an empty tag as the trailing argument. Forward to the definition above.
struct VecEmptyTag_a87920 {};
void* __cdecl VecDoAssign(void** out, SwarmElem* begin, SwarmElem* end, void* a, void* b) {
    I00a87340 first = { (S00a87340*)begin };
    I00a87340 last = { (S00a87340*)end };
    return FUN_00a87340((R00a87340*)out, first, last, (S00a87340*)a);
}
void* __cdecl VecDoAssign(void** out, SwarmElem* begin, SwarmElem* end, void* a, VecEmptyTag_a87920 b) {
    I00a87340 first = { (S00a87340*)begin };
    I00a87340 last = { (S00a87340*)end };
    return FUN_00a87340((R00a87340*)out, first, last, (S00a87340*)a);
}

// @ 0x00a87470
struct S_00a87470 { char d[0x58]; S_00a87470& operator=(const S_00a87470& src) { ((SwarmElem*)this)->AssignFrom((const SwarmElem*)&src); return *this; } };
extern "C" S_00a87470* FUN_00a87470(S_00a87470* first, S_00a87470* last, S_00a87470* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00a874b0
struct S_00a874b0 { char d[0x58]; S_00a874b0& operator=(const S_00a874b0& src) { ((SwarmElem*)this)->AssignFrom((const SwarmElem*)&src); return *this; } };
S_00a874b0* FUN_00a874b0(S_00a874b0* first, S_00a874b0* last, S_00a874b0* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00a87810
struct S_00a87810 { char d[0x58]; void f(int src) { ((SwarmElem*)this)->AssignFrom((const SwarmElem*)src); } };
void FUN_00a87810(S_00a87810* first, S_00a87810* last, int arg) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00a882a0
struct S_00a882a0 { virtual void v0()=0;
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
 };
extern "C" S_00a882a0** FUN_00a882a0(S_00a882a0** first, S_00a882a0** last, S_00a882a0** dest) throw(...) {
    for (; first != last; ++first, ++dest) {
        S_00a882a0* n = *first; S_00a882a0* o = *dest;
        if (n != o) { if (n) n->v13(); *dest = n; if (o) o->v14(); }
    }
    return dest;
}

// @ 0x00a882f0
struct S_00a882f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void AddRef(); virtual void Release(); };
extern "C" S_00a882f0** FUN_00a882f0(S_00a882f0** first, S_00a882f0** last, S_00a882f0** dest) throw(...) {
    while (last != first) {
        --last; --dest;
        S_00a882f0* n = *last; S_00a882f0* o = *dest;
        if (n != o) { if (n) n->AddRef(); *dest = n; if (o) o->Release(); }
    }
    return dest;
}

// @ 0x00a898a0
struct O00a898a0 { virtual void v0() throw(); virtual void v1() throw(); virtual void v2() throw(); virtual void v3() throw(); virtual void v4() throw(); virtual void v5() throw(); virtual void v6() throw(); virtual void v7() throw(); virtual void v8() throw(); virtual void v9() throw(); virtual void v10() throw(); virtual void v11() throw(); virtual void v12() throw(); virtual void v13() throw(); };
struct P00a898a0 { O00a898a0* m; P00a898a0(const P00a898a0& x) throw() : m(x.m) { if (m) m->v13(); } };
struct R00a898a0 { P00a898a0* p; };
struct I00a898a0 { P00a898a0* p; P00a898a0& operator*() const { return *p; } I00a898a0& operator++() { ++p; return *this; }
  bool operator!=(const I00a898a0& o) const { return p != o.p; } };
extern "C" R00a898a0* FUN_00a898a0(R00a898a0* r, I00a898a0 first, I00a898a0 last, P00a898a0* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) P00a898a0(*first);
    return r;
}

// @ 0x00a898f0
struct O_00a898f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); };
extern "C" void FUN_00a898f0(O_00a898f0** first, O_00a898f0** last, O_00a898f0* const* val) throw(...) {
  for (; first != last; ++first) {
    O_00a898f0* n = *val; O_00a898f0* o = *first;
    if (n != o) { if (n) n->v13(); *first = n; if (o) o->v14(); }
  }
}

// @ 0x00aa1bf0
struct S_00aa1bf0 { char d[0x28]; ~S_00aa1bf0() { int* p = *(int**)(d + 0x8); if (p && p[-1]) operator delete[](p); } };
extern "C" S_00aa1bf0* FUN_00aa1bf0(S_00aa1bf0* first, S_00aa1bf0* last, S_00aa1bf0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_00aa1bf0();
    return dest;
}

// @ 0x00aa1d30
struct cAnimationCurve { char d[0x28]; cAnimationCurve(const cAnimationCurve&) throw(); };
struct R00aa1d30 { cAnimationCurve* p; };
struct I00aa1d30 { cAnimationCurve* p; cAnimationCurve& operator*() const { return *p; } I00aa1d30& operator++() { ++p; return *this; }
  bool operator!=(const I00aa1d30& o) const { return p != o.p; } };
extern "C" R00aa1d30* FUN_00aa1d30(R00aa1d30* r, I00aa1d30 first, I00aa1d30 last, cAnimationCurve* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) cAnimationCurve(*first);
    return r;
}
