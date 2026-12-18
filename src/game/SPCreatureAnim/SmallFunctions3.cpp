// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
#include "SPCreatureAnim/GaitRecord.h"
#include "nSPCreatureAnim/GaitDynamics.h"
void EASTL_allocator_deallocate(void* p);
extern "C" int __fastcall FUN_009ce790(char* self, int edx_unused, int a4);  // 0x009ce790

// @ 0x005ae5d0
struct In_005ae5d0 { unsigned pad[14]; void init(const In_005ae5d0&); };
struct El_005ae5d0 { unsigned a; In_005ae5d0 b; };
extern "C" El_005ae5d0* FUN_005ae5d0(El_005ae5d0* f, El_005ae5d0* l, El_005ae5d0* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; d->b.init(f->b); }
    return d;
}

// @ 0x009a1c20
struct S_009a1c20 { char d[0x1f0]; S_009a1c20& operator=(const S_009a1c20&); };
extern "C" S_009a1c20* FUN_009a1c20(S_009a1c20* first, S_009a1c20* last, S_009a1c20* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009b4310
struct S_009b4310 { char d[0x468]; S_009b4310& operator=(const S_009b4310&); };
extern "C" S_009b4310* FUN_009b4310(S_009b4310* first, S_009b4310* last, S_009b4310* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009be710
struct S009be710 { char d[0x468]; S009be710(const S009be710&) throw(); };
struct R009be710 { S009be710* p; };
struct I009be710 { S009be710* p; S009be710& operator*() const { return *p; } I009be710& operator++() { ++p; return *this; }
  bool operator!=(const I009be710& o) const { return p != o.p; } };
extern "C" R009be710* FUN_009be710(R009be710* r, I009be710 first, I009be710 last, S009be710* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S009be710(*first);
    return r;
}

// @ 0x009bedb0
struct S009bedb0 { char d[0x10c]; S009bedb0(const S009bedb0&) throw(); };
struct R009bedb0 { S009bedb0* p; };
struct I009bedb0 { S009bedb0* p; S009bedb0& operator*() const { return *p; } I009bedb0& operator++() { ++p; return *this; }
  bool operator!=(const I009bedb0& o) const { return p != o.p; } };
R009bedb0* FUN_009bedb0(R009bedb0* r, I009bedb0 first, I009bedb0 last, S009bedb0* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S009bedb0(*first);
    return r;
}

// @ 0x009bedf0
struct S009bedf0 { char d[0x2bc]; S009bedf0(const S009bedf0&) throw(); };
struct R009bedf0 { S009bedf0* p; };
struct I009bedf0 { S009bedf0* p; S009bedf0& operator*() const { return *p; } I009bedf0& operator++() { ++p; return *this; }
  bool operator!=(const I009bedf0& o) const { return p != o.p; } };
R009bedf0* FUN_009bedf0(R009bedf0* r, I009bedf0 first, I009bedf0 last, S009bedf0* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S009bedf0(*first);
    return r;
}

// @ 0x009bf540
struct S_009bf540 { char d[0x10c]; S_009bf540& operator=(const S_009bf540&); };
S_009bf540* FUN_009bf540(S_009bf540* first, S_009bf540* last, S_009bf540* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009bf5c0
struct S_009bf5c0 { char d[0x2bc]; S_009bf5c0& operator=(const S_009bf5c0&); };
S_009bf5c0* FUN_009bf5c0(S_009bf5c0* first, S_009bf5c0* last, S_009bf5c0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009bf600
struct S_009bf600 { char d[0x10c]; S_009bf600& operator=(const S_009bf600&); };
S_009bf600* FUN_009bf600(S_009bf600* first, S_009bf600* last, S_009bf600* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x009bf640
struct S_009bf640 { char d[0x2bc]; S_009bf640& operator=(const S_009bf640&); };
S_009bf640* FUN_009bf640(S_009bf640* first, S_009bf640* last, S_009bf640* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x009c0d40
struct S_009c0d40 { char d[0x10c]; void f(int); };
void FUN_009c0d40(S_009c0d40* first, S_009c0d40* last, int arg) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x009c0d70
struct S_009c0d70 { char d[0x2bc]; void f(int); };
void FUN_009c0d70(S_009c0d70* first, S_009c0d70* last, int arg) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x009c15f0
struct S_009c15f0 { char d[0x38]; };
extern "C" void __stdcall FUN_009c15f0(S_009c15f0* first, S_009c15f0* last) throw(...) {
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x4); if (p && p[-1]) EASTL_allocator_deallocate(p); }
}

// @ 0x009c64c0
struct S009c64c0 { char d[0x30]; };
struct I009c64c0 { S009c64c0* p; S009c64c0& operator*() const { return *p; } I009c64c0& operator++() { ++p; return *this; }
  bool operator!=(const I009c64c0& o) const { return p != o.p; } };
struct R009c64c0 { S009c64c0* p; R009c64c0(S009c64c0* q) : p(q) {} };
__declspec(noinline) R009c64c0 MoveBoneRangeOutImpl(I009c64c0 first, I009c64c0 last, S009c64c0* dest) {
    R009c64c0 r(dest);
    for (; first != last; ++first, ++r.p) new (r.p) S009c64c0(*first);
    return r;
}
void __cdecl MoveBoneRangeOut(void* out, const void* a2, void* a3, void* a4, const void* a5) {
    I009c64c0 f, l;
    f.p = (S009c64c0*)a2;
    l.p = (S009c64c0*)a3;
    MoveBoneRangeOutImpl(f, l, (S009c64c0*)out);
}

// @ 0x009cecb0
struct S_009cecb0 { char d[0x108]; S_009cecb0& operator=(const S_009cecb0&); };
__declspec(noinline) S_009cecb0& S_009cecb0::operator=(const S_009cecb0& o) {
    FUN_009ce790((char*)this, 0, (int)&o);
    return *this;
}
__declspec(noinline) S_009cecb0* CopyGaitFootRangeImpl(S_009cecb0* first, S_009cecb0* last, S_009cecb0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}
namespace nSPCreatureAnim {
GaitFootEntry* __cdecl CopyGaitFootRange(GaitFootEntry* a, GaitFootEntry* b, GaitFootEntry* c) {
    return (GaitFootEntry*)CopyGaitFootRangeImpl((S_009cecb0*)a, (S_009cecb0*)b, (S_009cecb0*)c);
}
}

// @ 0x009d6aa0
struct S_009d6aa0 { char d[0x38]; ~S_009d6aa0() { int* p = *(int**)(d + 0x4); if (p && p[-1]) EASTL_allocator_deallocate(p); } };
extern "C" S_009d6aa0* FUN_009d6aa0(S_009d6aa0* first, S_009d6aa0* last, S_009d6aa0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_009d6aa0();
    return dest;
}

// @ 0x009d7ea0
struct S009d7ea0 { char d[0x38]; S009d7ea0(const S009d7ea0&) throw(); };
struct R009d7ea0 { S009d7ea0* p; };
struct I009d7ea0 { S009d7ea0* p; S009d7ea0& operator*() const { return *p; } I009d7ea0& operator++() { ++p; return *this; }
  bool operator!=(const I009d7ea0& o) const { return p != o.p; } };
extern "C" R009d7ea0* FUN_009d7ea0(R009d7ea0* r, I009d7ea0 first, I009d7ea0 last, S009d7ea0* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S009d7ea0(*first);
    return r;
}

// @ 0x009d9ce0
struct S_009d9ce0 { char d[0x104]; S_009d9ce0& operator=(const S_009d9ce0&); };
extern "C" S_009d9ce0* FUN_009d9ce0(S_009d9ce0* first, S_009d9ce0* last, S_009d9ce0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009da730
struct E009da730 { char p[260]; };
struct P009da730 { int v; };
void cb009da730(E009da730*, E009da730*, P009da730);
extern "C" void FUN_009da730(E009da730* first, E009da730* last, P009da730 pred) throw(...) {
  for (; last - first > 1; --last) cb009da730(first, last, pred);
}

// @ 0x009da800
struct E009da800 { char p[260]; };
struct P009da800 { int v; };
void cb009da800(E009da800*, E009da800*, P009da800);
extern "C" void FUN_009da800(E009da800* first, E009da800* last, P009da800 pred) throw(...) {
  for (; last - first > 1; --last) cb009da800(first, last, pred);
}

// @ 0x009dc230
struct S_009dc230 { char d[0x44]; S_009dc230& operator=(const S_009dc230&); };
__declspec(noinline) S_009dc230* CopyPosKeysImpl(S_009dc230* first, S_009dc230* last, S_009dc230* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}
void __cdecl CopyPosKeys(GaitPosKey* first, GaitPosKey* last, GaitPosKey* dest) {
    CopyPosKeysImpl((S_009dc230*)first, (S_009dc230*)last, (S_009dc230*)dest);
}

// @ 0x009dc270
struct S_009dc270 { char d[0x58]; S_009dc270& operator=(const S_009dc270&); };
__declspec(noinline) S_009dc270* CopyRotKeysImpl(S_009dc270* first, S_009dc270* last, S_009dc270* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}
void __cdecl CopyRotKeys(GaitRotKey* first, GaitRotKey* last, GaitRotKey* dest) {
    CopyRotKeysImpl((S_009dc270*)first, (S_009dc270*)last, (S_009dc270*)dest);
}

// @ 0x009fc390
void dealloc_009fc390(char*);
struct S_009fc390 { char* b; char mid[4]; char* c; char tail[8]; };
extern "C" S_009fc390* FUN_009fc390(S_009fc390* first, S_009fc390* last, S_009fc390* dest) throw(...) {
  for (; first != last; ++first, ++dest) { char* p = first->b; if ((first->c - p) > 1 && p) dealloc_009fc390(p); }
  return dest;
}

// @ 0x00a09560
struct S00a09560 { char d[0x1c]; S00a09560(const S00a09560&) throw(); };
struct R00a09560 { S00a09560* p; };
struct I00a09560 { S00a09560* p; S00a09560& operator*() const { return *p; } I00a09560& operator++() { ++p; return *this; }
  bool operator!=(const I00a09560& o) const { return p != o.p; } };
__declspec(noinline) R00a09560* saUninitCopyImpl(R00a09560* r, I00a09560 first, I00a09560 last, S00a09560* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00a09560(*first);
    return r;
}

struct saTrackKey { char d[0x1c]; };
struct saKeyTag_a0b110 {};
template <typename It> struct saGenIter_a0b110 {
    It mIterator;
    saGenIter_a0b110() : mIterator(It()) {}
    explicit saGenIter_a0b110(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
saGenIter_a0b110<saTrackKey*> __cdecl saUninitCopy_a0b110(
    saGenIter_a0b110<const saTrackKey*> first,
    saGenIter_a0b110<const saTrackKey*> last,
    saGenIter_a0b110<saTrackKey*> dest,
    saKeyTag_a0b110 tag) {
    R00a09560 rr;
    I00a09560 f, l;
    f.p = (S00a09560*)first.base();
    l.p = (S00a09560*)last.base();
    saUninitCopyImpl(&rr, f, l, (S00a09560*)dest.base());
    saGenIter_a0b110<saTrackKey*> out((saTrackKey*)rr.p);
    return out;
}
