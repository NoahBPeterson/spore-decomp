// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <new>
typedef unsigned int size_t;


// @ 0x007f5fa0
struct T_007f5fa0 { virtual ~T_007f5fa0(); char pad[136]; };
extern "C" T_007f5fa0* FUN_007f5fa0(T_007f5fa0* first, T_007f5fa0* last, T_007f5fa0* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_007f5fa0();
  return dest;
}

// @ 0x007f6e60
struct S007f6e60 { char d[0x8c]; S007f6e60(const S007f6e60&) throw(); };
struct R007f6e60 { S007f6e60* p; };
struct I007f6e60 { S007f6e60* p; S007f6e60& operator*() const { return *p; } I007f6e60& operator++() { ++p; return *this; }
  bool operator!=(const I007f6e60& o) const { return p != o.p; } };
extern "C" R007f6e60* FUN_007f6e60(R007f6e60* r, I007f6e60 first, I007f6e60 last, S007f6e60* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S007f6e60(*first);
    return r;
}

// @ 0x0080a4f0
struct node_0080a4f0 { unsigned int pad[12]; node_0080a4f0* mpNext; };
void __stdcall FUN_0080a4f0(node_0080a4f0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_0080a4f0* pNode = p[i];
        while (pNode) { node_0080a4f0* pCur = pNode; pNode = pNode->mpNext; operator delete[](pCur); }
        p[i] = 0;
    }
}

// @ 0x0080aea0
struct T_0080aea0 { virtual ~T_0080aea0(); char pad[48]; };
extern "C" T_0080aea0* FUN_0080aea0(T_0080aea0* first, T_0080aea0* last, T_0080aea0* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_0080aea0();
  return dest;
}

// @ 0x0080aee0
struct T_0080aee0 { virtual ~T_0080aee0(); char pad[1064]; };
extern "C" T_0080aee0* FUN_0080aee0(T_0080aee0* first, T_0080aee0* last, T_0080aee0* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_0080aee0();
  return dest;
}

// @ 0x0080cab0
struct cSPUIInfoLine {  // defined in Spui/_at_00800000.cpp
    cSPUIInfoLine* assign(const cSPUIInfoLine* o);  // 0x0080c9f0
};
struct S_0080cab0 { char d[0x42c]; S_0080cab0& operator=(const S_0080cab0& o) { ((cSPUIInfoLine*)this)->assign((const cSPUIInfoLine*)&o); return *this; } };
extern "C" S_0080cab0* FUN_0080cab0(S_0080cab0* first, S_0080cab0* last, S_0080cab0* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x0080caf0
struct S_0080caf0 { char d[0x42c]; S_0080caf0& operator=(const S_0080caf0& o) { ((cSPUIInfoLine*)this)->assign((const cSPUIInfoLine*)&o); return *this; } };
extern "C" S_0080caf0* FUN_0080caf0(S_0080caf0* first, S_0080caf0* last, S_0080caf0* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}
