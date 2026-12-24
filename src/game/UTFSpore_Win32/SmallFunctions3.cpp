// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
#include <cstdarg>
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
struct IKV;
struct DocumentExt {  // defined in UTFSpore_Win32/Document.cpp
    void RemoveAttr(IKV*);  // 0x008e2a10
};

typedef unsigned int size_t;

// @ 0x00838ed0
struct S_00838ed0 { char* b; char mid[4]; char* c; char tail[12]; };
extern "C" S_00838ed0* FUN_00838ed0(S_00838ed0* first, S_00838ed0* last, S_00838ed0* dest) throw(...) {
  for (; first != last; ++first, ++dest) { char* p = first->b; if ((first->c - p) > 1 && p) operator delete[](p); }
  return dest;
}

// @ 0x0083fd70
struct S_0083fd70 { char* b; char* e; char* c; char pad[8]; };
struct VecErase { void __thiscall f(void* first, void* last); };                       // 0x0083fd70
struct FPInputFileSpec;
struct FPSpecVec { void __thiscall DestroyRange(FPInputFileSpec* first, FPInputFileSpec* last); };  // 0x0083fd70
void __thiscall VecErase::f(void* firstArg, void* lastArg) {
  S_0083fd70* first = (S_0083fd70*)firstArg;
  S_0083fd70* last = (S_0083fd70*)lastArg;
  for (; first < last; ++first) { char* p = first->b; if (first->c - p > 1 && p) operator delete[](p); }
}
void __thiscall FPSpecVec::DestroyRange(FPInputFileSpec* first, FPInputFileSpec* last) {
  ((VecErase*)this)->f((void*)first, (void*)last);
}

// @ 0x008daeb0
struct P_008daeb0 { int x; };
struct SortNode;
void FUN_008dadd0(SortNode**, int, int, int, SortNode*, int);      // 0x008dadd0
extern "C" void FUN_008daeb0(int* first, int* last, P_008daeb0 pred) throw(...) {
  int bottom = last - first;
  if (2 <= bottom) {
    int hole = ((bottom - 2) >> 1) + 1;
    do { --hole; FUN_008dadd0((SortNode**)first, hole, bottom, hole, (SortNode*)first[hole], pred.x); } while (hole != 0);
  }
}

// @ 0x008e2ae0
extern "C" void FUN_008e2ae0(int a, DocumentExt* p) throw(...) { p->RemoveAttr((IKV*)a); }

// @ 0x008feea0
struct HNode;
struct CounterMap { void __thiscall FreeNodes(HNode** p, unsigned int n); };                 // 0x008feea0
struct iface_008feea0 { virtual void v0(); virtual void v1(); virtual void rel(); };
struct node_008feea0 { unsigned int pad[1]; iface_008feea0* mpObj; node_008feea0* mpNext; };
void __thiscall CounterMap::FreeNodes(HNode** pArg, unsigned int n) {
    node_008feea0** p = (node_008feea0**)pArg;
    for (unsigned int i = 0; i < n; ++i) {
        node_008feea0* pNode = p[i];
        while (pNode) {
            node_008feea0* pCur = pNode; pNode = pNode->mpNext;
            iface_008feea0* o = pCur->mpObj; if (o) o->rel();
            operator delete[](pCur);
        }
        p[i] = 0;
    }
}

// @ 0x0091a730
struct VString { int a; int b; VString* AppendVSprintf(const char* fmt, void* args); };
VString* FUN_0091a730(VString* t, int x, int y) { t->b = t->a; t->AppendVSprintf((const char*)x, &y); return t; }
struct cStrStub { void __cdecl Sprintf(char const* fmt, ...); };                      // 0x0091a730
void __cdecl cStrStub::Sprintf(char const* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int y = va_arg(ap, int);
    va_end(ap);
    FUN_0091a730((VString*)this, (int)(size_t)fmt, y);
}

// @ 0x0093dc70
struct HashTable { void __thiscall vecRelease(void* buckets, unsigned int n); };            // 0x0093dc70
struct HTMap2 { void __thiscall vecRelease(void** buckets, unsigned int n); };        // 0x0093dc70
struct VariantMap { void __thiscall Clear(int* buckets, int n); };                     // 0x0093dc70
struct node_0093dc70 { unsigned int pad[3]; node_0093dc70* mpNext; };
void __thiscall HashTable::vecRelease(void* bucketsArg, unsigned int n) {
    node_0093dc70** p = (node_0093dc70**)bucketsArg;
    for (unsigned int i = 0; i < n; ++i) {
        node_0093dc70* pNode = p[i];
        while (pNode) { node_0093dc70* pCur = pNode; pNode = pNode->mpNext; operator delete[](pCur); }
        p[i] = 0;
    }
}
void __thiscall HTMap2::vecRelease(void** p, unsigned int n) {
    ((HashTable*)this)->vecRelease((void*)p, n);
}
void __thiscall VariantMap::Clear(int* p, int n) {
    ((HashTable*)this)->vecRelease((void*)p, (unsigned int)n);
}

// @ 0x00950850
struct Sock { int a; int b; int* AppendVSprintf(const char* fmt, void* args); };
extern "C" Sock* FUN_00950850(Sock* t, int x, int y) throw(...) { t->b = t->a; t->AppendVSprintf((const char*)x, &y); return t; }

// @ 0x00952790
struct S_00952790 { unsigned d[0xa]; };
extern "C" void FUN_00952790(S_00952790* first, S_00952790* last, const S_00952790* v) throw(...) {
    for (; first != last; ++first) *first = *v;
}

// @ 0x009527c0
struct S009527c0 { char d[0x28]; };
struct I009527c0 { S009527c0* p; S009527c0& operator*() const { return *p; } I009527c0& operator++() { ++p; return *this; }
  bool operator!=(const I009527c0& o) const { return p != o.p; } };
struct R009527c0 { S009527c0* p; R009527c0(S009527c0* q) : p(q) {} };
extern "C" R009527c0 FUN_009527c0(I009527c0 first, I009527c0 last, S009527c0* dest) throw(...) {
    R009527c0 r(dest);
    for (; first != last; ++first, ++r.p) new (r.p) S009527c0(*first);
    return r;
}

// @ 0x00997720
extern "C" void FUN_00997720(int a, EA::UTFWinExtras::cXHTMLFrameSet* p) throw(...) { p->LoadRequestCallback((EA::UTFWinExtras::cXHTMLFrameSet::ResourceJobInfo*)a); }
