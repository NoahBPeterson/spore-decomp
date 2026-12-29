// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.

#include <new>
#include "EA/Variant.h"
#include "eastl/memory.h"
#include "cSPUILayout.h"
namespace SP { class cJob; }
struct EmptyQueue;
EmptyQueue * GetEmptyQueueSingleton();
namespace SP { namespace Pollen { struct FileArg; } }
namespace SP {
namespace Pollen {
struct PaintSystem {  // defined in SPEditors/_at_00610000.cpp
    bool ProcessFile(SP::Pollen::FileArg*);  // 0x0061eac0
    bool Helper886(SP::Pollen::FileArg*);    // 0x0061e740
}; } }
struct cFeedManager {  // defined in SPEditors/_at_00610000.cpp
    bool Pump(void*);  // 0x0061f530
};

typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

// @ 0x0059eda0
struct T_0059eda0 { virtual ~T_0059eda0(); char pad[20]; };
extern "C" T_0059eda0* FUN_0059eda0(T_0059eda0* first, T_0059eda0* last, T_0059eda0* dest) throw(...) {
  for (; first != last; ++first, ++dest) first->~T_0059eda0();
  return dest;
}

// @ 0x0059ede0
struct S_0059ede0 { char d[0x18]; S_0059ede0& operator=(const S_0059ede0& o) { *(cSPUILayout*)this = *(const cSPUILayout*)&o; return *this; } };
S_0059ede0* FUN_0059ede0(S_0059ede0* first, S_0059ede0* last, S_0059ede0* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}
// 0x0059ede0 caller spelling (SPEditors/SPEditorBlockAbilities.cpp):
// eastl::copy_impl::do_copy<SP::cSPUILayout> -- copy_impl is declared in eastl/memory.h
namespace SP { class cSPUILayout; }
template <>
SP::cSPUILayout* eastl::copy_impl::do_copy<SP::cSPUILayout>(SP::cSPUILayout* first, SP::cSPUILayout* last, SP::cSPUILayout* dest) {
    return (SP::cSPUILayout*)FUN_0059ede0((S_0059ede0*)first, (S_0059ede0*)last, (S_0059ede0*)dest);
}

// @ 0x0059ee20
struct S_0059ee20 { char d[0x18]; S_0059ee20& operator=(const S_0059ee20& o) { *(cSPUILayout*)this = *(const cSPUILayout*)&o; return *this; } };
extern "C" S_0059ee20* FUN_0059ee20(S_0059ee20* first, S_0059ee20* last, S_0059ee20* dest) throw(...) {
    while (last != first) *--dest = *--last;
    return dest;
}

// @ 0x0059ef00
struct S_0059ef00 { char d[0x18]; void f(int v) { *(cSPUILayout*)this = *(const cSPUILayout*)v; } };
extern "C" void FUN_0059ef00(S_0059ef00* first, S_0059ef00* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x0059f740
namespace SP { class cSPEditorVerbIconData_s0059_e360__b { public: cSPEditorVerbIconData_s0059_e360__b& operator=(const cSPEditorVerbIconData_s0059_e360__b&); }; }
struct S_0059f740 { char d[0xc4]; S_0059f740& operator=(const S_0059f740& o) { *(SP::cSPEditorVerbIconData_s0059_e360__b*)this = *(const SP::cSPEditorVerbIconData_s0059_e360__b*)&o; return *this; } };
extern "C" S_0059f740* FUN_0059f740(S_0059f740* first, S_0059f740* last, S_0059f740* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x005c1dc0
struct S_005c1dc0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
extern "C" S_005c1dc0** FUN_005c1dc0(S_005c1dc0** first, S_005c1dc0** last, S_005c1dc0** dest) throw(...) {
    while (last != first) {
        --last; --dest;
        S_005c1dc0* n = *last; S_005c1dc0* o = *dest;
        if (n != o) { if (n) n->AddRef(); *dest = n; if (o) o->Release(); }
    }
    return dest;
}

// @ 0x005c9850
struct S_005c9850 { virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
 };
extern "C" S_005c9850** FUN_005c9850(S_005c9850** first, S_005c9850** last, S_005c9850** dest) throw(...) {
    for (; first != last; ++first, ++dest) {
        S_005c9850* n = *first; S_005c9850* o = *dest;
        if (n != o) { if (n) n->v2(); *dest = n; if (o) o->v3(); }
    }
    return dest;
}

// @ 0x005cf7f0
struct S_005cf7f0 { char d[0x24]; ~S_005cf7f0() { int* p = *(int**)(d + 0x10); if (p && p[-1]) operator delete[](p); } };
extern "C" S_005cf7f0* FUN_005cf7f0(S_005cf7f0* first, S_005cf7f0* last, S_005cf7f0* dest) throw(...) {
    for (; first != last; ++first, ++dest) first->~S_005cf7f0();
    return dest;
}

// @ 0x005f0320
struct I_005f0320 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void __fastcall m(int); };
struct S_005f0320 { char pad[80]; I_005f0320* o; };
extern "C" void __fastcall FUN_005f0320(S_005f0320* p, int a) throw(...) { p->o->m(a); }

// @ 0x005f0380
struct I_005f0380 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void __fastcall m(int); };
struct S_005f0380 { char pad[76]; I_005f0380* o; };
extern "C" void __fastcall FUN_005f0380(S_005f0380* p, int a) throw(...) { p->o->m(a); }

// @ 0x005f2320
struct S005f2320 { void* p; int pad[3]; unsigned char fl; char pad2; unsigned short type; };
extern "C" void* FUN_006bb630();  // defined in SPGonzago/MoreSmallFunctions.cpp (0x006bb630)
void* __fastcall FUN_005f2320(S005f2320* s) {
    unsigned short t = s->type;
    if (t != 0x39 && t != 0x10) return FUN_006bb630();
    if (s->fl & 0x30) return s->p;
    return t ? s : 0;
}
// 0x005f2320 caller spellings:
//   SPGraphicsModelManager.cpp: Property::GetBBox -> BBoxf*
//   SPPropertyManager.cpp:      Property::GetValueBBox -> cSPBoundingBox*
struct BBoxf;
struct cSPBoundingBox;
struct String8Local;
struct S0060ebf0;
void* __fastcall FUN_0060ebf0(S0060ebf0* s);
struct Property {
    BBoxf* GetBBox();
    cSPBoundingBox* GetValueBBox();
    String8Local* GetValueString8();  // 0x0060ebf0
};
BBoxf* Property::GetBBox() { return (BBoxf*)FUN_005f2320((S005f2320*)this); }
cSPBoundingBox* Property::GetValueBBox() { return (cSPBoundingBox*)FUN_005f2320((S005f2320*)this); }
String8Local* Property::GetValueString8() { return (String8Local*)FUN_0060ebf0((S0060ebf0*)this); }

// @ 0x0060e910
struct S_0060e910 { char d[0x70]; void f(); };
void __stdcall FUN_0060e910(S_0060e910* first, S_0060e910* last) {
    for (; first < last; ++first) first->f();
}
// 0x0060e910 caller spelling (SPPollinatorTransactions.cpp): SP::Pollen::FDVec::DestructRange
namespace SP { namespace Pollen {
struct FeedDescription_s0061_c350;
struct FDVec {
    void DestructRange(FeedDescription_s0061_c350* newEnd, FeedDescription_s0061_c350* oldEnd);
};
void FDVec::DestructRange(FeedDescription_s0061_c350* newEnd, FeedDescription_s0061_c350* oldEnd) {
    FUN_0060e910((S_0060e910*)newEnd, (S_0060e910*)oldEnd);
}
}}

// @ 0x0060ebf0
struct S0060ebf0 { void* p; int pad[3]; unsigned char fl; char pad2; unsigned short type; };
void* __fastcall FUN_0060ebf0(S0060ebf0* s) {
    unsigned short t = s->type;
    if (t != 0x12 && t != 0x10) return GetEmptyQueueSingleton();
    if (s->fl & 0x30) return s->p;
    return t ? s : 0;
}
// 0x0060ebf0 caller spelling (SPPropertyHelpers.cpp, Spui/SPUIPropertyEditor.cpp):
// EA::Variant::GetString8() const -- declared in EA/Variant.h
eastl::basic_string<char, eastl::allocator>* EA::Variant::GetString8() const {
    return (eastl::basic_string<char, eastl::allocator>*)FUN_0060ebf0((S0060ebf0*)this);
}

// @ 0x0060ee50
struct S_0060ee50 { char d[0x70]; S_0060ee50& operator=(const S_0060ee50&); };
extern "C" S_0060ee50* FUN_0060ee50(S_0060ee50* first, S_0060ee50* last, S_0060ee50* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00619510
namespace eastl { class allocator_s0061_8150; template <class T, class A> struct basic_string_s0061_8150 { basic_string_s0061_8150& append_sprintf_va_list(const char*, void*); }; }
struct S00619510 { int a; int b; void m(int x, const int& y) { ((eastl::basic_string_s0061_8150<char, eastl::allocator_s0061_8150>*)this)->append_sprintf_va_list((const char*)x, (void*)&y); } };
extern "C" S00619510* FUN_00619510(S00619510* t, int x, int y) throw(...) { t->b = t->a; t->m(x, y); return t; }

// @ 0x00619610
struct S00619610 { char d[0x70]; S00619610(const S00619610&) throw(); };
struct R00619610 { S00619610* p; };
struct I00619610 { S00619610* p; S00619610& operator*() const { return *p; } I00619610& operator++() { ++p; return *this; }
  bool operator!=(const I00619610& o) const { return p != o.p; } };
extern "C" R00619610* FUN_00619610(R00619610* r, I00619610 first, I00619610 last, S00619610* init) throw(...) {
    r->p = init;
    for (; first != last; ++first, ++r->p) new (r->p) S00619610(*first);
    return r;
}

// @ 0x0061eca0
extern "C" void FUN_0061eca0(int a, SP::Pollen::PaintSystem* p) throw(...) {
    p->ProcessFile((SP::Pollen::FileArg*)a);
}

// @ 0x0061ecb0
extern "C" void FUN_0061ecb0(int a, SP::Pollen::PaintSystem* p) throw(...) {
    p->Helper886((SP::Pollen::FileArg*)a);
}

// @ 0x0061fae0
extern "C" void FUN_0061fae0(int a, cFeedManager* p) throw(...) { p->Pump((void*)a); }

// @ 0x00621d10
struct I_00621d10 { virtual void v0(); virtual void v1(); };
struct S_00621d10 { char pad[4]; I_00621d10* p; };
extern "C" S_00621d10* FUN_00621d10(S_00621d10* first, S_00621d10* last, S_00621d10* dest) throw(...) {
  for (; first != last; ++first, ++dest) { I_00621d10* q = first->p; if (q) q->v1(); }
  return dest;
}

// @ 0x0062ffd0
struct S_0062ffd0 { virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
 };
extern "C" S_0062ffd0** FUN_0062ffd0(S_0062ffd0** first, S_0062ffd0** last, S_0062ffd0** dest) throw(...) {
    for (; first != last; ++first, ++dest) {
        S_0062ffd0* n = *first; S_0062ffd0* o = *dest;
        if (n != o) { if (n) n->v1(); *dest = n; if (o) o->v2(); }
    }
    return dest;
}
// C spelling used by SPGonzago/_at_00f10000.cpp (0x0062ffd0)
extern "C" void* do_copy(void* first, void* last, void* result) {
    return FUN_0062ffd0((S_0062ffd0**)first, (S_0062ffd0**)last, (S_0062ffd0**)result);
}

// @ 0x00633890
struct PhotoSavedArg;  // defined in SPEditors/SPPlayModePhotoBrowser.cpp
struct cSPPlayModePhotoBrowser_s0063_2780 {  // defined in SPEditors/SPPlayModePhotoBrowser.cpp
    bool LoadThumbnail_(SP::cJob &);  // 0x00633560
};
struct C_00633890_00633560 {};
void FUN_00633890(int a, C_00633890_00633560* p) {
    ((cSPPlayModePhotoBrowser_s0063_2780*)p)->LoadThumbnail_(*(SP::cJob*)((PhotoSavedArg*)a));
}

// @ 0x0064f890
namespace SP { struct cSPAssetGridEntry_s0064_eb60 { cSPAssetGridEntry_s0064_eb60& operator=(const cSPAssetGridEntry_s0064_eb60&); }; }
struct S_0064f890 { char d[0x20]; S_0064f890& operator=(const S_0064f890& o) { *(SP::cSPAssetGridEntry_s0064_eb60*)this = *(const SP::cSPAssetGridEntry_s0064_eb60*)&o; return *this; } };
S_0064f890* FUN_0064f890(S_0064f890* first, S_0064f890* last, S_0064f890* dest) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}
// 0x0064f890 caller spellings (SPEditors/SPUIAssetGrid.cpp): CopyRange
struct GridEntry_s0065_25d0;
struct GridEntry_s0065_35b0;
GridEntry_s0065_25d0* CopyRange(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* dest) {
    return (GridEntry_s0065_25d0*)FUN_0064f890((S_0064f890*)first, (S_0064f890*)last, (S_0064f890*)dest);
}
GridEntry_s0065_35b0* CopyRange(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest) {
    return (GridEntry_s0065_35b0*)FUN_0064f890((S_0064f890*)first, (S_0064f890*)last, (S_0064f890*)dest);
}

// @ 0x0064f950
struct S_0064f950 { char d[0x20]; S_0064f950& operator=(const S_0064f950& o) { *(SP::cSPAssetGridEntry_s0064_eb60*)this = *(const SP::cSPAssetGridEntry_s0064_eb60*)&o; return *this; } };
S_0064f950* FUN_0064f950(S_0064f950* first, S_0064f950* last, S_0064f950* dest) {
    while (last != first) *--dest = *--last;
    return dest;
}
// 0x0064f950 caller spellings (SPEditors/SPUIAssetGrid.cpp): CopyBackward
void CopyBackward(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* destEnd) {
    FUN_0064f950((S_0064f950*)first, (S_0064f950*)last, (S_0064f950*)destEnd);
}
void CopyBackward(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* destEnd) {
    FUN_0064f950((S_0064f950*)first, (S_0064f950*)last, (S_0064f950*)destEnd);
}

// @ 0x00651670
struct S_00651670 { char d[0x20]; void f(int v) { *(SP::cSPAssetGridEntry_s0064_eb60*)this = *(const SP::cSPAssetGridEntry_s0064_eb60*)v; } };
extern "C" void FUN_00651670(S_00651670* first, S_00651670* last, int arg) throw(...) {
    for (; first != last; ++first) first->f(arg);
}

// @ 0x00657f20
struct O_00657f20 { virtual void v0(); virtual void v1(); virtual void v2(); };
extern "C" void FUN_00657f20(O_00657f20** first, O_00657f20** last, O_00657f20* const* val) throw(...) {
  for (; first != last; ++first) {
    O_00657f20* n = *val; O_00657f20* o = *first;
    if (n != o) { if (n) n->v1(); *first = n; if (o) o->v2(); }
  }
}

// @ 0x0065c750
struct I_0065c750 { virtual void v0(); virtual void v1(); };
struct S_0065c750 { char pad[12]; I_0065c750* p; };
extern "C" S_0065c750* FUN_0065c750(S_0065c750* first, S_0065c750* last, S_0065c750* dest) throw(...) {
  for (; first != last; ++first, ++dest) { I_0065c750* q = first->p; if (q) q->v1(); }
  return dest;
}
// C spelling used by SPEditors/SPUIFeedEdit.cpp (0x0065c750)
extern "C" void AssignRange(S_0065c750* first, S_0065c750* last, S_0065c750* dest) {
    FUN_0065c750(first, last, dest);
}

// @ 0x00660720
struct iface_00660720 { virtual void v0(); virtual void v1(); virtual void rel(); };
struct node_00660720 { unsigned int pad[3]; iface_00660720* mpObj; node_00660720* mpNext; };
void __stdcall FUN_00660720(node_00660720** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00660720* pNode = p[i];
        while (pNode) {
            node_00660720* pCur = pNode; pNode = pNode->mpNext;
            iface_00660720* o = pCur->mpObj; if (o) o->rel();
            operator delete[](pCur);
        }
        p[i] = 0;
    }
}

// @ 0x00ed2390
struct S_00ed2390 { char d[0x14]; S_00ed2390& operator=(const S_00ed2390&); };
extern "C" S_00ed2390* FUN_00ed2390(S_00ed2390* first, S_00ed2390* last, S_00ed2390* dest) throw(...) {
    for (; first != last; ++first, ++dest) *dest = *first;
    return dest;
}

// @ 0x00ef73a0
struct S_00ef73a0 { virtual void* s0(unsigned id); virtual void* s1(unsigned id); virtual void* s2(unsigned id); virtual void* Cast(unsigned id);};
struct C_00ef73a0 { char pad[12]; S_00ef73a0 s; };
void* FUN_00ef73a0(C_00ef73a0* p) {
    if (p) return p->s.Cast(0x0722de63u);
    return 0;
}

// @ 0x00f02c10
struct T_00f02c10 { T_00f02c10(); char d[208]; };
T_00f02c10* g_016c7b88;
void FUN_00f02c10() { g_016c7b88 = new("Simulator/ScearioMode/UI", 0, 0u, (const char*)0, 0) T_00f02c10; }
