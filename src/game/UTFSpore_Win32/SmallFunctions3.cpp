// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
struct IKV;
struct DocumentExt {  // defined in UTFSpore_Win32/Document.cpp
    void RemoveAttr(IKV*);  // 0x008e2a10
};
void EASTL_allocator_deallocate(void* p);

typedef unsigned int size_t;

// @ 0x00838ed0
void dealloc_00838ed0(char*);
struct S_00838ed0 { char* b; char mid[4]; char* c; char tail[12]; };
extern "C" S_00838ed0* FUN_00838ed0(S_00838ed0* first, S_00838ed0* last, S_00838ed0* dest) throw(...) {
  for (; first != last; ++first, ++dest) { char* p = first->b; if ((first->c - p) > 1 && p) dealloc_00838ed0(p); }
  return dest;
}

// @ 0x0083fd70
struct S_0083fd70 { char* b; char* e; char* c; char pad[8]; };
void __stdcall FUN_0083fd70(S_0083fd70* first, S_0083fd70* last) {
  for (; first < last; ++first) { char* p = first->b; if (first->c - p > 1 && p) EASTL_allocator_deallocate(p); }
}

// @ 0x008daeb0
struct P_008daeb0 { int x; };
void adj_008daeb0(int*, int, int, int, int, P_008daeb0);
extern "C" void FUN_008daeb0(int* first, int* last, P_008daeb0 pred) throw(...) {
  int bottom = last - first;
  if (2 <= bottom) {
    int hole = ((bottom - 2) >> 1) + 1;
    do { --hole; adj_008daeb0(first, hole, bottom, hole, first[hole], pred); } while (hole != 0);
  }
}

// @ 0x008e2ae0
<<<<<<< HEAD
struct C_008e2ae0_008e2a10 { };
void FUN_008e2ae0(int a, C_008e2ae0_008e2a10* p) { ((::DocumentExt*)p)->RemoveAttr((IKV*)a); }
=======
struct C_008e2ae0_008e2a10 { void FUN_008e2a10(int); };
extern "C" void FUN_008e2ae0(int a, C_008e2ae0_008e2a10* p) throw(...) { p->FUN_008e2a10(a); }
>>>>>>> link/n-round5

// @ 0x008feea0
struct iface_008feea0 { virtual void v0(); virtual void v1(); virtual void rel(); };
struct node_008feea0 { unsigned int pad[1]; iface_008feea0* mpObj; node_008feea0* mpNext; };
void __stdcall FUN_008feea0(node_008feea0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_008feea0* pNode = p[i];
        while (pNode) {
            node_008feea0* pCur = pNode; pNode = pNode->mpNext;
            iface_008feea0* o = pCur->mpObj; if (o) o->rel();
            EASTL_allocator_deallocate(pCur);
        }
        p[i] = 0;
    }
}

// @ 0x0091a730
struct S0091a730 { int a; int b; void m(int, const int&); };
S0091a730* FUN_0091a730(S0091a730* t, int x, int y) { t->b = t->a; t->m(x, y); return t; }

// @ 0x0093dc70
struct node_0093dc70 { unsigned int pad[3]; node_0093dc70* mpNext; };
void __stdcall FUN_0093dc70(node_0093dc70** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_0093dc70* pNode = p[i];
        while (pNode) { node_0093dc70* pCur = pNode; pNode = pNode->mpNext; EASTL_allocator_deallocate(pCur); }
        p[i] = 0;
    }
}

// @ 0x00950850
struct S00950850 { int a; int b; void m(int, const int&); };
extern "C" S00950850* FUN_00950850(S00950850* t, int x, int y) throw(...) { t->b = t->a; t->m(x, y); return t; }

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
struct C_00997720_009972a0 { void FUN_009972a0(int); };
extern "C" void FUN_00997720(int a, C_00997720_009972a0* p) throw(...) { p->FUN_009972a0(a); }
