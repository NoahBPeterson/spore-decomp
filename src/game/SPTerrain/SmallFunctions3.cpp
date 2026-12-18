#include <intrin.h>
struct cTerrainBackgroundMapJob {  // defined in SPTerrain/SPTerrainSphere.cpp
    bool Update(int);  // 0x00fa9790
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
inline void* operator new(unsigned int, void* p) { return p; }

// The relevel value types used by the callers in SPTerrainSphere.cpp. They have
// the same 0xac-byte layout as the internal stand-ins below, so the casts at the
// use sites are no-ops.
struct cRelevel_s00fa_47b0 { char d[0xac]; };
struct cRelevel { char d[0xac]; };

// @ 0x00f9ae40
struct I_00f9ae40 { virtual void v0(); virtual void v1(); };
struct E_00f9ae40 { I_00f9ae40* p; char pad[4]; };
extern "C" E_00f9ae40* DecalVecDestroyRange_00f9ae40(E_00f9ae40* a, E_00f9ae40* b, E_00f9ae40* d) throw(...) {
  for (; a != b; ++a, ++d) if (a->p) a->p->v1();
  return d;
}

// @ 0x00f9f730
struct S_00f9f730 { char d[0xac]; S_00f9f730(const S_00f9f730&); };
cRelevel_s00fa_47b0* __cdecl RelevelUninitCopy(const cRelevel_s00fa_47b0* first, const cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest) {
    for (; first != last; ++first, ++dest) new ((S_00f9f730*)dest) S_00f9f730(*(const S_00f9f730*)first);
    return (cRelevel_s00fa_47b0*)dest;
}

// @ 0x00f9f770
struct S_00f9f770 { char d[0xac]; S_00f9f770& operator=(const S_00f9f770&); };
cRelevel* __cdecl CopyRelevels(cRelevel* first, cRelevel* last, cRelevel* dest) {
    for (; first != last; ++first, ++dest) *(S_00f9f770*)dest = *(const S_00f9f770*)first;
    return (cRelevel*)dest;
}

// alias of 0x00f9f770: the same function reached through the s00fa_47b0 stand-in
cRelevel_s00fa_47b0* __cdecl CopyRelevels_s00fa_47b0(cRelevel_s00fa_47b0* first, cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest) {
    for (; first != last; ++first, ++dest) *(S_00f9f770*)dest = *(const S_00f9f770*)first;
    return (cRelevel_s00fa_47b0*)dest;
}

// @ 0x00f9f8b0
struct S_00f9f8b0 { char d[0xac]; S_00f9f8b0& operator=(const S_00f9f8b0&); };
cRelevel_s00fa_47b0* __cdecl RelevelCopyBackward(const cRelevel_s00fa_47b0* first, const cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest) {
    while (last != first) *(S_00f9f8b0*)--dest = *(const S_00f9f8b0*)--last;
    return (cRelevel_s00fa_47b0*)dest;
}

// @ 0x00fa9830
struct C_00fa9830_00fa9790 { };
void FUN_00fa9830(int a, C_00fa9830_00fa9790* p) { ((::cTerrainBackgroundMapJob*)p)->Update(a); }

// The caller takes the address of a no-argument TerrainMapJobCallback to use as
// the terrain-map job callback. The job system still invokes it with the two
// arguments above, so read them from the call frame and run the same body.
void __cdecl TerrainMapJobCallback() {
    char* ret = (char*)_AddressOfReturnAddress();
    int a = *(int*)(ret + 4);
    C_00fa9830_00fa9790* p = *(C_00fa9830_00fa9790**)(ret + 8);
    ((::cTerrainBackgroundMapJob*)p)->Update(a);
}

// @ 0x00fb3210
struct S_00fb3210 { unsigned d[10]; };
extern "C" S_00fb3210* FUN_00fb3210(S_00fb3210* first, S_00fb3210* last, S_00fb3210* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}
