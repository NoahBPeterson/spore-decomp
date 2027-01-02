// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
#include "assign_vector_range.h"
#include "SPCreatureAnim/GaitRecord.h"
#include "nSPCreatureAnim/GaitDynamics.h"
#include "cSPTransform.h"
struct SlotObj { SlotObj* CopyAssign(const SlotObj* o); };                 // 0x009a18a0 (animation.cpp)
struct S_s009d_9620 { S_s009d_9620& operator=(const S_s009d_9620& o); };   // 0x009d9620 (gait_dynamics.cpp)
void PopHeapIdx(S_s009d_9620* first, S_s009d_9620* last);                  // 0x009da430
void PopHeapWord(S_s009d_9620* first, S_s009d_9620* last);                 // 0x009da4f0
struct Rec44 { Rec44* Assign(const Rec44* src); };                         // 0x009dbfd0 (gait_record.cpp)
struct Rec58 { Rec58* Assign(const Rec58* src); };                         // 0x009dc050 (gait_record.cpp)
struct Rec { char d[0x1c]; Rec(const Rec& o) throw(); };                   // 0x00a093b0 (SPCreatureAnimManager.cpp)
extern "C" int __fastcall FUN_009ce790(char* self, int edx_unused, int a4);  // 0x009ce790

// @ 0x005ae5d0
struct In_005ae5d0 { unsigned pad[14]; };
struct El_005ae5d0 { unsigned a; In_005ae5d0 b; };
extern "C" El_005ae5d0* FUN_005ae5d0(El_005ae5d0* f, El_005ae5d0* l, El_005ae5d0* d) throw(...) {
    for (; f != l; ++f, ++d) { d->a = f->a; ((cSPTransform*)&d->b)->operator=(*(const cSPTransform*)&f->b); }
    return d;
}

// @ 0x009a1c20
struct S_009a1c20 { char d[0x1f0]; };
extern "C" S_009a1c20* FUN_009a1c20(S_009a1c20* first, S_009a1c20* last, S_009a1c20* dest) throw(...) {
    for (; first != last; ++first, ++dest) ((SlotObj*)dest)->CopyAssign((const SlotObj*)first);
    return dest;
}

// @ 0x009b4310
struct creature_body_static_view { char d[0x468]; creature_body_static_view& operator=(const creature_body_static_view&); };
extern "C" creature_body_static_view* FUN_009b4310(creature_body_static_view* first, creature_body_static_view* last, creature_body_static_view* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x009be710
struct S009be710 { char d[0x468]; S009be710(const S009be710&) throw(); };
typedef VectorCopy::CopyIterator<creature_body_static_view> BodyStaticIter;
template struct VectorCopy::CopyIterator<creature_body_static_view>;  // complete, so that a C function may return it
extern "C" BodyStaticIter FUN_009be710(BodyStaticIter first, BodyStaticIter last, BodyStaticIter dest, VectorCopy::Tag) throw(...) {
    BodyStaticIter result(dest);
    for (; first.current != last.current; ++first.current, ++result.current) {
        const S009be710& source = *(const S009be710*)first.current;
        new (result.current) S009be710(source);
    }
    return result;
}

// Vector of per-body static data (0x468 bytes each).
struct BodyStaticVec {
    creature_body_static_view* mpBegin;
    creature_body_static_view* mpEnd;
    creature_body_static_view* mpCapacity;
    creature_body_static_view* AllocateAndCopy(unsigned n, creature_body_static_view* first, creature_body_static_view* last);  // 0x009c0ce0
    BodyStaticVec& operator=(const BodyStaticVec& x);
};

// @ 0x009c0da0 ??4BodyStaticVec@@QAEAAU0@ABU0@@Z
BodyStaticVec& BodyStaticVec::operator=(const BodyStaticVec& x)
{
    return VectorCopy::assign(*this, x, &BodyStaticVec::AllocateAndCopy,
                              FUN_009b4310, FUN_009be710, operator delete[]);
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
struct Body2bc { char d[0x2bc]; Body2bc(const Body2bc&) throw(); };
struct R009bedf0 { Body2bc* p; };
struct I009bedf0 { Body2bc* p; Body2bc& operator*() const { return *p; } I009bedf0& operator++() { ++p; return *this; }
  bool operator!=(const I009bedf0& o) const { return p != o.p; } };
R009bedf0* FUN_009bedf0(R009bedf0* r, I009bedf0 first, I009bedf0 last, Body2bc* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) Body2bc(*first);
    return r;
}

// @ 0x009bf540
struct Copy108 { char d[0x10c]; Copy108& operator=(const Copy108&); };
Copy108* FUN_009bf540(Copy108* first, Copy108* last, Copy108* dest) {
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
struct S_009bf600 { char d[0x10c]; };
S_009bf600* FUN_009bf600(S_009bf600* first, S_009bf600* last, S_009bf600* dest) {
    while (last != first) *(Copy108*)--dest = *(const Copy108*)--last;
    return dest;
}

// @ 0x009bf640
struct S_009bf640 { char d[0x2bc]; S_009bf640& operator=(const S_009bf640&); };
S_009bf640* FUN_009bf640(S_009bf640* first, S_009bf640* last, S_009bf640* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x009c0d40
struct S_009c0d40 { char d[0x10c]; void f(int source) { *(Copy108*)this = *(const Copy108*)source; } };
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
    for (; first < last; ++first) { int* p = *(int**)(first->d + 0x4); if (p && p[-1]) operator delete[](p); }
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
struct S_009d6aa0 { char d[0x38]; ~S_009d6aa0() { int* p = *(int**)(d + 0x4); if (p && p[-1]) operator delete[](p); } };
extern "C" S_009d6aa0* FUN_009d6aa0(S_009d6aa0* first, S_009d6aa0* last, S_009d6aa0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_009d6aa0();
    return dest;
}

// @ 0x009d7ea0
struct Item { char d[0x38]; Item(const Item&) throw(); };
struct R009d7ea0 { Item* p; };
struct I009d7ea0 { Item* p; Item& operator*() const { return *p; } I009d7ea0& operator++() { ++p; return *this; }
  bool operator!=(const I009d7ea0& o) const { return p != o.p; } };
extern "C" R009d7ea0* FUN_009d7ea0(R009d7ea0* r, I009d7ea0 first, I009d7ea0 last, Item* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) Item(*first);
    return r;
}

// @ 0x009d9ce0
struct S_009d9ce0 { char d[0x104]; };
extern "C" S_009d9ce0* FUN_009d9ce0(S_009d9ce0* first, S_009d9ce0* last, S_009d9ce0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *(S_s009d_9620*)dest = *(const S_s009d_9620*)first;
    return dest;
}

// @ 0x009da730
struct E009da730 { char p[260]; };
struct P009da730 { int v; };
extern "C" void FUN_009da730(E009da730* first, E009da730* last, P009da730 pred) throw(...) {
  for (; last - first > 1; --last) ((void (*)(E009da730*, E009da730*, P009da730))(void (*)(S_s009d_9620*, S_s009d_9620*))&PopHeapIdx)(first, last, pred);
}

// @ 0x009da800
struct E009da800 { char p[260]; };
struct P009da800 { int v; };
extern "C" void FUN_009da800(E009da800* first, E009da800* last, P009da800 pred) throw(...) {
  for (; last - first > 1; --last) ((void (*)(E009da800*, E009da800*, P009da800))(void (*)(S_s009d_9620*, S_s009d_9620*))&PopHeapWord)(first, last, pred);
}

// @ 0x009dc230
__declspec(noinline) GaitPosKey* CopyPosKeysImpl(GaitPosKey* first, GaitPosKey* last, GaitPosKey* dest) {
    for (; first != last; ++first, ++dest) ((Rec44*)dest)->Assign((const Rec44*)first);
    return dest;
}
void __cdecl CopyPosKeys(GaitPosKey* first, GaitPosKey* last, GaitPosKey* dest) {
    CopyPosKeysImpl((GaitPosKey*)first, (GaitPosKey*)last, (GaitPosKey*)dest);
}

// @ 0x009dc270
__declspec(noinline) GaitRotKey* CopyRotKeysImpl(GaitRotKey* first, GaitRotKey* last, GaitRotKey* dest) {
    for (; first != last; ++first, ++dest) ((Rec58*)dest)->Assign((const Rec58*)first);
    return dest;
}
void __cdecl CopyRotKeys(GaitRotKey* first, GaitRotKey* last, GaitRotKey* dest) {
    CopyRotKeysImpl(first, last, dest);
}

// @ 0x009fc390
struct S_009fc390 { char* b; char mid[4]; char* c; char tail[8]; };
extern "C" S_009fc390* FUN_009fc390(S_009fc390* first, S_009fc390* last, S_009fc390* dest) throw(...) {
  for (; first != last; ++first, ++dest) { char* p = first->b; if ((first->c - p) > 1 && p) operator delete[](p); }
  return dest;
}

// @ 0x00a09560
struct S00a09560 { char d[0x1c]; S00a09560(const S00a09560&) throw(); };
struct CursorRec { S00a09560* p; };
struct I00a09560 { S00a09560* p; S00a09560& operator*() const { return *p; } I00a09560& operator++() { ++p; return *this; }
  bool operator!=(const I00a09560& o) const { return p != o.p; } };
__declspec(noinline) CursorRec* saUninitCopyImpl(CursorRec* r, I00a09560 first, I00a09560 last, S00a09560* init) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) Rec(*(const Rec*)&*first);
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
    CursorRec rr;
    I00a09560 f, l;
    f.p = (S00a09560*)first.base();
    l.p = (S00a09560*)last.base();
    saUninitCopyImpl(&rr, f, l, (S00a09560*)dest.base());
    saGenIter_a0b110<saTrackKey*> out((saTrackKey*)rr.p);
    return out;
}
