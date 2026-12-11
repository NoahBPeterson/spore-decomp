struct cTerrainBackgroundMapJob {  // defined in SPTerrain/SPTerrainSphere.cpp
    bool Update(int);  // 0x00fa9790
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
inline void* operator new(unsigned int, void* p) { return p; }

// @ 0x00f9ae40
struct I_00f9ae40 { virtual void v0(); virtual void v1(); };
struct E_00f9ae40 { I_00f9ae40* p; char pad[4]; };
extern "C" E_00f9ae40* FUN_00f9ae40(E_00f9ae40* a, E_00f9ae40* b, E_00f9ae40* d) throw(...) {
  for (; a != b; ++a, ++d) if (a->p) a->p->v1();
  return d;
}

// @ 0x00f9f730
struct S_00f9f730 { char d[0xac]; S_00f9f730(const S_00f9f730&); };
S_00f9f730* FUN_00f9f730(S_00f9f730* first, S_00f9f730* last, S_00f9f730* dest) {
    for (; first != last; ++first, ++dest) new (dest) S_00f9f730(*first);
    return dest;
}

// @ 0x00f9f770
struct S_00f9f770 { char d[0xac]; S_00f9f770& operator=(const S_00f9f770&); };
S_00f9f770* FUN_00f9f770(S_00f9f770* first, S_00f9f770* last, S_00f9f770* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00f9f8b0
struct S_00f9f8b0 { char d[0xac]; S_00f9f8b0& operator=(const S_00f9f8b0&); };
S_00f9f8b0* FUN_00f9f8b0(S_00f9f8b0* first, S_00f9f8b0* last, S_00f9f8b0* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x00fa9830
struct C_00fa9830_00fa9790 { };
void FUN_00fa9830(int a, C_00fa9830_00fa9790* p) { ((::cTerrainBackgroundMapJob*)p)->Update(a); }

// @ 0x00fb3210
struct S_00fb3210 { unsigned d[10]; };
extern "C" S_00fb3210* FUN_00fb3210(S_00fb3210* first, S_00fb3210* last, S_00fb3210* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}
