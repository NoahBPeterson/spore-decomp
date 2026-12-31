// src/game/Spui/_at_00800000.cpp -- migrated from slice(s) s0080c5d0, s0080b6b0, s0080a700, s00809700, s008019f0, s007ffc70 by tools/migrate/rewrite.py
// Object file: Spui/_at_00800000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1417cac[];
extern "C" char g_1417cb0[];
extern "C" char g_1417cb4[];
extern "C" char g_13fa750[];
extern "C" char g_1417bc0[];

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/AllocAligned.h"
#include "sse_helpers.h"
#include "EA/UTFWin/IWindow.h"
#include <math.h>
#include "EA/Variant.h"
#include "EA/UTFWin/IWindow.h"

// unnamed retail callees and globals (address in the comment)
extern float g_1471064;
extern char dv_a[], dv_b[];
#include <new>
#include <intrin.h>
#include "EA/IO/FileStream.h"
#include "cSPUIMessageBox.h"
extern "C" void* kWinProcBaseVtbl[];
extern "C" char vtbl_cEditorResource[];
class cSPUIShaderProxy;
cSPUIShaderProxy * GetShaderProxy();
unsigned char ShaderBind(void *, void *);
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);
void* __cdecl f_9512d0(unsigned size, int align, const char* name, void* alloc);
#include "EA/UTFWin/MultiHeapObject.h"
struct PredicateBaseObj { void Dtor(); };   // 0x007fb290, SPUIBehavior.cpp
struct IFactoryObj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void* v3(uint32_t id);
};
struct RCBase { virtual void rc0(); virtual void Release(); };
class cSPUIBehaviorWinEventBase { public: cSPUIBehaviorWinEventBase(int, int, int); };
class cSPUIBehaviorWinBoolStateEvent { public: cSPUIBehaviorWinBoolStateEvent(int, int, int, int); };
class cSPUIBehaviorTimeFunctionSmoothRamp { public: cSPUIBehaviorTimeFunctionSmoothRamp(float, float); };
class cSPUIBehaviorTimeFunctionDampedPeriodic { public: cSPUIBehaviorTimeFunctionDampedPeriodic(bool); };
extern float g_1471064;
extern char dv_a[], dv_b[];
struct C_800060 { void* ScalarDtor(uint8_t flags); };
// ---- items of slice s007ffc70 end

// ---- items of slice s008019f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RCObj { virtual void r0(); virtual void Release(); };
struct CursorLayout {
};
struct C_802890 { void* f(void* want); };
// ---- items of slice s008019f0 end

// ---- items of slice s00809700 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_15446cc, g_15446d0, g_15446d4;
extern "C" char g_15446c8;  // 0x015446c8
extern "C" void*  GetManager_00957f30() throw(...);                         // 0x00957f30
struct WM {
    virtual void w0();                              // +0x00
    virtual void* w1();                             // +0x04
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
    virtual void w18();
    virtual void w19(void* a, void* b);             // +0x4c
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
virtual void w31();
    virtual void w32();
    virtual int Fn84();                             // +0x84 (index 33)
};
struct ComObj {
    virtual void q0();
    virtual void Release();       // +4
};
struct Holder {
    void* a;                      // +0
    void* b;                      // +4
    ComObj* m8;                   // +8
    ComObj* mC;                   // +0xc
    Holder* DeleteThis(unsigned char flags);
};
struct G {
    char pad[8];
    void FUN_0080a4f0(int a, int b);
};
struct IWin;
#define VSLOT(o, off) (*(void***)(o))[(off) / 4]
static inline void  vcall0(void* o, int off) { ((void (__thiscall*)(void*))VSLOT(o, off))(o); }
static inline void* vp0(void* o, int off) { return ((void* (__thiscall*)(void*))VSLOT(o, off))(o); }
static inline void  vcall1(void* o, int off, void* a) { ((void (__thiscall*)(void*, void*))VSLOT(o, off))(o, a); }
static inline void  vcall4(void* o, int off, void* a, void* b, void* c, void* d) { ((void (__thiscall*)(void*, void*, void*, void*, void*))VSLOT(o, off))(o, a, b, c, d); }
struct AutoRefIWin {
    IWin* p;
    AutoRefIWin& operator=(IWin* q);   // 0x00b5f950
};
struct MsgBox {
    MsgBox* ctor(void* where);                                  // 0x00816cb0
    bool Init(const void* key, bool b);                         // 0x00817040
    void Show(const char* a, const char* b, float f0, float f1);// 0x00816a20
};
struct IObj0 {
    virtual void f0();                      // +0
};
struct IObj4 {
    virtual void f0();                      // +0
    virtual void f4();                      // +4
};
struct IWinObj {
    virtual void Fn0(IWin* w);              // +0
    virtual void Fn4(IWin* w, void* arg);   // +4
};
struct HelperObj {
    void** vt;          // +0
    IWinObj* m4;        // +4
    AutoRefIWin m8;     // +8
    AutoRefIWin mC;     // +0xc
    void Fn(IWin* w, void* arg);
};
struct ScaleArgs {
    int kind;
    float x;
    float y;
    int a;
    int b;
};
struct ModalBind {
    void** vt;          // +0
    IWinObj* m4;        // +4
    AutoRefIWin m8;     // +8
    AutoRefIWin mC;     // +0xc
    void Fn(IWin* w);
};
// ---- items of slice s00809700 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall FUN_00809e40(HelperObj* self);  // 0x00809e40 (stays in the slice: not this object's)

// ---- items of slice s0080a700 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_const_13ef548 = 1000000.0f;
struct Ref {
    virtual void AddRef();     // +0
    virtual void Release();    // +4
};
struct Sub {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual Sub* Fn10();                        // +0x10 (index 4)
virtual void v5();
virtual void v6();
    virtual void Fn1c(int x);                   // +0x1c (index 7)
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual float* Fn38();                      // +0x38 (index 14)
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual void Fn74(float a, float b);        // +0x74 (index 29)
};
struct Win2 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
    virtual void Fn88(int x);                   // +0x88 (index 34)
};
struct AutoRef2 {
    Ref* p;
    AutoRef2& operator=(Ref* x) {
        Ref* old = p;
        if (x != old) {
            if (x) x->AddRef();
            p = x;
            if (old) old->Release();
        }
        return *this;
    }
};
struct W40 { int x[10]; };
struct RecC {
    void* vtbl;          // +0
    W40 w;               // +4..+0x2b
    AutoRef2 r;          // +0x2c
    int tail;            // +0x30
    RecC& operator=(const RecC& src);
};
// @ 0x0080b240
RecC& RecC::operator=(const RecC& src)
{
    w = src.w;
    r = src.r.p;
    tail = src.tail;
    return *this;
}
struct AtlasOwner {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual const unsigned short* Title();     // +0x3c (index 15)
};
struct AtlasEntry {
    void* mpVtable;                 // +0x00
    char pad04[0x28];
    AtlasOwner* mpOwner;            // +0x2c
    unsigned int mFlags;            // +0x30
};
struct AtlasState {
    char pad00[0x1c4];
    AtlasEntry* mpBegin;            // +0x1c4
    AtlasEntry* mpEnd;              // +0x1c8
    char pad1cc[0x41c - 0x1cc];
    unsigned char mReady;           // +0x41c

    __declspec(noinline) bool Validate();
};
struct ActorFind {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void* Find(int id);                 // +0x0c (index 3)
};
extern "C" bool FUN_0080ab00(void* sub, float a, float b, float c) throw(...);
extern "C" bool FUN_0080acb0(void* sub, float a, float b, float c) throw(...);
// ---- items of slice s0080a700 end

// ---- items of slice s0080b6b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char ObjB_vtable[];
struct Layout {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual void v24();
};
struct Win {
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual void w28();
virtual void w2c();
virtual void w30();
virtual void w34();
    virtual float* rect();                       // +0x38
    virtual const unsigned short* label();       // +0x3c
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
    virtual void w6c(float* box);                // +0x6c
    virtual void w70(float x, float y);          // +0x70
    virtual void w74(float x, float y);          // +0x74
    virtual void w78();                          // +0x78
    virtual void w7c(int a, int b);              // +0x7c
};
struct VecRec {
    virtual void Destroy(int flag);      // +0x00 (vtable 0x1417cac)
    int f04;                             // +0x04
    int f08;                             // +0x08
    int f0c;                             // +0x0c
    int f10;                             // +0x10
    int f14;                             // +0x14
    float f18;                           // +0x18
    float f1c;                           // +0x1c
    int f20;                             // +0x20
    int f24;                             // +0x24
    int f28;                             // +0x28
    Win* ref;                            // +0x2c
    unsigned int flags;                  // +0x30
    __forceinline bool HasFlag(int nBit) const { return ((flags >> nBit) & 1) != 0; }
    void __thiscall CopyFrom(const VecRec* src);    // 0x80af90
    void __thiscall CopyAssign(const VecRec* src);  // 0x80b240
};
VecRec* __cdecl UninitCopy(const VecRec* first, const VecRec* last, VecRec* dst);   // 0x80b290
extern "C" VecRec* __cdecl FUN_0080aea0(const VecRec* first, const VecRec* last, VecRec* dst) throw(...); // 0x80aea0
void* __cdecl UninitCopyOut(void* out, const VecRec* first, const VecRec* last,
                            VecRec* dst);                                           // 0x80b970
// 0x0080b970 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct RecTag_80bbe0 {};
// eastl::generic_iterator: user constructors (so it is returned through a hidden slot) but the implicit copy ctor.
template <typename It> struct RecGenIter_80bbe0 {
    It mIterator;
    RecGenIter_80bbe0() : mIterator(It()) {}
    explicit RecGenIter_80bbe0(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
RecGenIter_80bbe0<VecRec*> __cdecl RecUninitCopyG_80bbe0(RecGenIter_80bbe0<const VecRec*> first, RecGenIter_80bbe0<const VecRec*> last,
                                                        RecGenIter_80bbe0<VecRec*> dest, RecTag_80bbe0 tag);
__forceinline VecRec* RecUninitCopyNoTag_80bbe0(const VecRec* first, const VecRec* last, VecRec* result)
{
    RecTag_80bbe0 tag;
    const RecGenIter_80bbe0<VecRec*> i(RecUninitCopyG_80bbe0(RecGenIter_80bbe0<const VecRec*>(first), RecGenIter_80bbe0<const VecRec*>(last),
                                                             RecGenIter_80bbe0<VecRec*>(result), tag));
    return i.base();
}
struct RecVec {
    VecRec* begin;      // +0x00
    VecRec* end;        // +0x04
    VecRec* cap;        // +0x08
    void*   pad0c;      // +0x0c
    VecRec* inlineBuf;  // +0x10
    void*   pad14;      // +0x14
    VecRec  buf[11];    // +0x18 .. 0x254
    int  Count() const { return (int)(end - begin); }
    void Insert(VecRec* pos, const VecRec* value);                         // 0x80baa0
    void Assign(const VecRec* first, VecRec* last, const void* owner);     // 0x80bbe0
    VecRec* AllocCopyRange(int count, const VecRec* first, const VecRec* last); // 0x80ba40
    void __thiscall DestroyRange2(VecRec* first, VecRec* last);            // 0x80ae70
};
struct PtrVec {
    void** begin;       // +0x00
    void** end;         // +0x04
    void** cap;         // +0x08
    void*  pad0c;       // +0x0c
    void** inlineBuf;   // +0x10
    void*  pad14;       // +0x14
    void*  buf[11];     // +0x18 .. 0x44
    void Init() { inlineBuf = (void**)buf; cap = (void**)buf + 11; end = (void**)buf; begin = (void**)buf; }
    void __thiscall InsertAt(void** pos, void* const* value);              // 0x82f170
    int Count() const { return (int)(end - begin); }
};
struct Big3 {
    void*  vtbl;          // +0x000
    char   pad04[0x1c0];  // +0x004
    RecVec records;       // +0x1c4 .. 0x418
    Layout* layout;       // +0x418
    char   flag;          // +0x41c
    char   pad41d[3];     // +0x41d
    int    state;         // +0x420
    float  f424;          // +0x424
    float  f428;          // +0x428
    void* method(int a);
    void FUN_0080b4d0(int a);
    void FUN_0080b6b0();
    bool FUN_0080b170(void* actor, char mode, float a, float b, float c);
    void FUN_0080b000();
    void FUN_0080bd50(float offset);
    bool FUN_0080bfb0(float width);
    Win* FUN_0080c520(float a, float b, int c);
    void* DeletingDtor(char flags);
};
struct E34 { virtual void Fn(int v); char pad[0x30]; };
struct E42C { virtual void Fn(int v); char pad[0x428]; };
struct ObjB {
    void* vtbl;
    int f1, f2, f3, f4, f5, f6, f7;
};
struct RecC_s0080_b6b0 {
    virtual void Fn(int v);
    int w[10];
    void* r;
    int tail;
};
struct Vec {
    RecC_s0080_b6b0* begin;     // +0
    RecC_s0080_b6b0* end;       // +4
    RecC_s0080_b6b0* cap;       // +8
    int pad;         // +0xc
    RecC_s0080_b6b0* inlineBuf; // +0x10
    RecC_s0080_b6b0* erase(RecC_s0080_b6b0* first, RecC_s0080_b6b0* last);
};
static int NameLen(const unsigned short* s)
{
    const unsigned short* p = s;
    while (*p != 0)
        ++p;
    return (int)(p - s);
}
// ---- items of slice s0080b6b0 end

// ---- items of slice s0080c5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;
void  __stdcall ArrayCopy(void* dst, const void* src, unsigned elemSize, int count, void* copyfn);
void  __fastcall ElemCopy28(void* dst, const void* src);
void* __fastcall LayoutCtor(void* self);              // 0x810000
extern "C" void __fastcall Vec34Dtor(int* v) throw(...);    // 0x80b8f0
extern "C" void __fastcall Vec42CDtor(int* v) throw(...);   // 0x80b930
extern "C" void* __cdecl  FUN_0080cab0(void* last, void* end, void* first) throw(...);   // 0x80cab0
extern "C" void  __cdecl  FUN_0080aee0(void* first, void* last, void* dst) throw(...);      // 0x80aee0
void* __cdecl  VecCopyCtor(void* first, void* last, void* dst);     // 0x80cbd0
extern "C" void  __cdecl  FUN_0080caf0(void* first, void* last, void* dst) throw(...);     // 0x80caf0
typedef void* (__thiscall *VF0)(void*);
typedef void  (__thiscall *VF0v)(void*);
typedef void  (__thiscall *VF1v)(void*, void*);
typedef void  (__thiscall *VFFv)(void*, float, float);
static inline void** VT(void* o) { return *(void***)o; }
struct cSPUIInfoLine;
struct LineHead {
    void* f4;
    void* f8;
    u8    v1[0x1b8];
};

struct WinRef {
    virtual void v00();
    virtual void Release();                              // vtable +4
};
struct WinRec {
    void**  vtbl;        // +0x00 (0x1417cac)
    u8      body[0x28];  // +0x04 .. +0x2c
    WinRef* win;         // +0x2c
    u32     f30;         // +0x30
    WinRec* __thiscall Make(const void* src, void* win);  // 0x80af20
    WinRec* __thiscall CopyFrom(const WinRec* src);       // 0x80af90
};
struct WinRecOps { WinRec* __thiscall DeletingDtor(unsigned int flags); };
struct SubVec {
    WinRec* begin;      // +0x00
    WinRec* end;        // +0x04
    WinRec* cap;        // +0x08
    void*   pad0c;      // +0x0c
    void*   alloc;      // +0x10 (points into buf)
    void*   pad14;      // +0x14
    u8      buf[0x23c]; // +0x18
    void __thiscall InitInline();
    void __thiscall PushBack(WinRec* rec);                                 // 0x80baa0
    // clear(): destroy the tail, reset the end to the begin.
    void __thiscall Clear();
};
struct cSPUIInfoLine {
    void**        vtbl;        // +0x000
    void*         f4;          // +0x004
    void*         f8;          // +0x008
    u8            v1[0x1b8];   // +0x00c .. +0x1c4 (0xb * 0x28)
    SubVec        v2;          // +0x1c4 .. +0x418
    cSPUILayout*  layout;      // +0x418
    u8            flag41c;     // +0x41c
    u8            pad41d[3];   // +0x41d
    u32           f420;        // +0x420
    f32           f424;        // +0x424
    f32           f428;        // +0x428

    cSPUIInfoLine* __thiscall ctor(const void* src);              // 0x80c840
    cSPUIInfoLine* __thiscall assign(const cSPUIInfoLine* o);     // 0x80c9f0
    cSPUIInfoLine* __thiscall ctor2(const cSPUIInfoLine* o);      // 0x80cb30
};
struct InfoVec {
    cSPUIInfoLine* begin;   // +0x00
    cSPUIInfoLine* end;     // +0x04
    cSPUIInfoLine* cap;     // +0x08
    void*          pad0c;   // +0x0c
    void*          alloc;   // +0x10 (inline buffer pointer)

    i32 Count() const { return (i32)((u8*)end - (u8*)begin) / 0x42c; }
    cSPUIInfoLine* __thiscall Erase(cSPUIInfoLine* first, cSPUIInfoLine* last); // 0x80cc10
    void __thiscall Insert(cSPUIInfoLine* pos, const cSPUIInfoLine* val);       // 0x80cc80
};
struct cSPUIInfoLineTray {
    void**          vtbl;     // +0x00
    cSPUIInfoLine*  mCurrent; // +0x04
    cSPUILayout*    mLayout;  // +0x08
    InfoVec         mVec;     // +0x0c

    void  __thiscall Method(void* p, float fA, float fB, void* ctx);      // 0x80c5d0
    void  __thiscall dtor();                                               // 0x80cdd0
    void  __thiscall AddLine(const void* src);                                 // 0x80ce20
    void* __thiscall ScalarDeletingDtor(u8 flags);                         // 0x80ceb0
};
inline void __thiscall SubVec::InitInline()
{
    u8* inl = buf;
    alloc = inl;
    end = (WinRec*)inl;
    begin = (WinRec*)inl;
    cap = (WinRec*)(inl + 0x23c);
}
// The tray clamps with SSE maxss/minss (SseMax/SseClamp pass their first operand by value, which is what makes the
// original copy it through a stack temporary).
struct Rect4 { float x1, y1, x2, y2; };
struct IWin_s0080_c5d0;
struct WinAux {                       // object returned by IWin slot 0x2a
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual IWin_s0080_c5d0* Query(u32 id);      // 0x0c
};
struct IWin_s0080_c5d0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
    virtual IWin_s0080_c5d0* GetParent();                          // 0x10
    virtual void s5();
    virtual void s6();
    virtual u32 GetControlID();                         // 0x1c
virtual void s8();
virtual void s9();
virtual void s10();
    virtual u32 GetFlagsValue();                        // 0x2c
virtual void s12();
virtual void s13();
    virtual Rect4* GetArea();                           // 0x38
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual void SetShadeColor(u32 c);                  // 0x5c
    virtual void SetArea(Rect4* r);                     // 0x60
    virtual void SetLocation(float x, float y);         // 0x64
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
    virtual void SetFlag(int flag, int on);             // 0x7c
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
    virtual void s37();
    virtual void Invalidate();                          // 0x98
virtual void s39();
virtual void s40();
virtual void s41();
    virtual WinAux* GetAux();                           // 0xa8
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
    virtual int** ChildBegin(int** out);                // 0xcc
    virtual int** ChildEnd(int** out);                  // 0xd0
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
    virtual IWin_s0080_c5d0* FindWindowByID(u32 id, int flag);     // 0xf0
};
struct Xform { char pad[0x40]; int dirty; char pad2[0x10]; void __thiscall Scale(const float* v); };  // 0x95ea30
struct WinMsg {
    IWin_s0080_c5d0* source;     // +0
    u32   pad4;
    u32   type;       // +8
    u32   flagsNew;   // +0xc
    u32   flagsOld;   // +0x10
    u32   pad14;
    Xform* xform;     // +0x18
};
class cSPUILaunchScreenWinProc { public:
    void** vtbl;   // +0
    void** vtbl2;  // +4
    u32    f8;     // +8
    u32    fC;     // +0xc
    i32    f10;    // +0x10

    cSPUILaunchScreenWinProc* __thiscall ctor();             // 0x80cf00
    u8   __thiscall DoMessage(IWin_s0080_c5d0* window, WinMsg* msg);    // 0x80cf80
};
// ---- items of slice s0080c5d0 end

// @ 0x00800060
void* C_800060::ScalarDtor(uint8_t flags)
{
  *(void**)this = (void*)dv_a;
  *(void**)((char*)this + 4) = (void*)dv_b;
  _ReadWriteBarrier();
  RCBase* p = *(RCBase**)((char*)this + 0x1c);
  if (p) {
    *(void**)((char*)this + 0x1c) = 0;
    p->Release();
  }
  p = *(RCBase**)((char*)this + 0x1c);
  if (p)
    p->Release();
  ((PredicateBaseObj*)this)->Dtor();
  if (flags & 1)
    EA::UTFWin::MultiHeapObject::operator delete(this);
  return this;
}

// @ 0x00800ea0
void* __stdcall f_800ea0(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  cSPUIBehaviorWinEventBase* p =
      (cSPUIBehaviorWinEventBase*)f_9512d0(0x8c, 4, "UTFWin/cSPUIBehaviorWinEventBase", alloc);
  if (p) {
    p = new (p) cSPUIBehaviorWinEventBase(10, 0x7fffffff, 0);
    if (p)
      return ((IFactoryObj*)p)->v3(0x2f009dd0);
  }
  return 0;
}

// @ 0x00800ef0
void* __stdcall f_800ef0(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  cSPUIBehaviorWinBoolStateEvent* p =
      (cSPUIBehaviorWinBoolStateEvent*)f_9512d0(0x90, 4, "UTFWin/cSPUIBehaviorWinBoolStateEvent", alloc);
  if (p) {
    p = new (p) cSPUIBehaviorWinBoolStateEvent(1, 10, 0x7fffffff, 0);
    if (p)
      return ((IFactoryObj*)p)->v3(0x2f009dd0);
  }
  return 0;
}

// @ 0x008010a0
void* __stdcall f_8010a0(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  cSPUIBehaviorTimeFunctionSmoothRamp* p =
      (cSPUIBehaviorTimeFunctionSmoothRamp*)f_9512d0(0x48, 4, "UTFWin/cSPUIBehaviorTimeFunctionSmoothRamp", alloc);
  if (p) {
    p = new (p) cSPUIBehaviorTimeFunctionSmoothRamp(g_1471064, g_1471064);
    if (p)
      return ((IFactoryObj*)p)->v3(0xee3f516e);
  }
  return 0;
}

// @ 0x00801100
void* __stdcall f_801100(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  cSPUIBehaviorTimeFunctionDampedPeriodic* p =
      (cSPUIBehaviorTimeFunctionDampedPeriodic*)f_9512d0(0x50, 4, "UTFWin/cSPUIBehaviorTimeFunctionDampedPeriodic", alloc);
  if (p) {
    p = new (p) cSPUIBehaviorTimeFunctionDampedPeriodic(true);
    if (p)
      return ((IFactoryObj*)p)->v3(0xee3f516e);
  }
  return 0;
}

// @ 0x00802890
void* C_802890::f(void* want)
{
  void* w = ((cSPUILayout*)((char*)this + 0x10))->FindWindowByID(0x14a4606, 1);
  if (w) {
    if (((void* (__thiscall*)(void*))((*(void***)w)[0x1c / 4]))(w) == want)
      return w;
    return ((void* (__thiscall*)(void*, void*, int))((*(void***)w)[0xf0 / 4]))(w, want, 1);
  }
  return 0;
}

// @ 0x008028e0
bool __fastcall Sub_8028e0(void* self)
{
  if (*(void**)((char*)self + 0x28)) {
    ((cSPUILayout*)((char*)self + 0x10))->Shutdown(true);
    RCObj* p = *(RCObj**)((char*)self + 0x28);
    if (p) {
      *(void**)((char*)self + 0x28) = 0;
      p->Release();
    }
  }
  return true;
}

// ---- items of slice s00804640 / s008038d0 begin
extern "C" char g_1417718[];   // 0x01417718 sequencer section vftable
struct Sec {
    void** vtable;            // +0x00
    Sec() { vtable = (void**)g_1417718; }
    float mTime;              // +0x04
    float mFrameTime;         // +0x08
    float mDuration;          // +0x0c
    float mOOFrameCount;      // +0x10
    float mOOFrameCountPP;    // +0x14
    float mFrameDuration;     // +0x18
    float mOOFrameDuration;   // +0x1c
    int mDirection;           // +0x20
    int mEndingMode;          // +0x24
    int mFrameCount;          // +0x28
    int mCurrentFrame;        // +0x2c
    int mLoopCount;           // +0x30
    int mCurrentLoop;         // +0x34
    int mStateFlags;          // +0x38
    void* mpFS;               // +0x3c
    void* mpVisitor;          // +0x40
    EA::Variant mContext; // +0x44
    union {
        int mFlags2;          // +0x54
        struct { short mFlags2Lo; short mFlags2Hi; };
    };

    int  Get0x18();
    int  Get0x1c();
    bool V0x2c();
    bool V0x30();
    unsigned Bit1();
    unsigned Bit0();
    unsigned Bit2();
    void SetBit2(int);
    unsigned Bit3();
    bool Set0x20(int);
    bool Zero0x28();
    bool Advance(int, char);
    bool SetSequence(void*);
    bool Set(int visitor, EA::Variant* context);
};
// ---- items of slice s00804640 / s008038d0 end

// @ 0x00804620
int Sec::Get0x18() {
    if (mpFS != 0) {
        if (((bool(__thiscall*)(void*))(*(void***)mpFS)[9])(mpFS)) return 1;
    }
    return 0;
}

// @ 0x00804640
int Sec::Get0x1c() { return SseTruncToInt(mDuration); }

// Slots 13 and 14 of the sequencer section's vtable.
struct SecSlots_s008046c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual bool IsPaused();    // +0x34
    virtual bool IsPlaying();   // +0x38
};

// @ 0x008046c0
bool Sec::V0x2c() {
    SecSlots_s008046c0* pSlots = (SecSlots_s008046c0*)this;
    if (pSlots->IsPlaying()) {
        if (!pSlots->IsPaused())
            mStateFlags |= 2;
    }
    return pSlots->IsPaused();
}

// @ 0x008046f0
bool Sec::V0x30() {
    SecSlots_s008046c0* pSlots = (SecSlots_s008046c0*)this;
    if (pSlots->IsPaused())
        mStateFlags &= ~2;
    return pSlots->IsPlaying();
}

// @ 0x00804710
unsigned Sec::Bit1() { return ((unsigned)mStateFlags >> 1) & 1; }

// @ 0x00804720
unsigned Sec::Bit0() { return (unsigned)mStateFlags & 1; }

// @ 0x00804660
bool Sec::Set0x20(int n) {
    if (n <= 0) n = 1;
    float f = (float)n;
    float t = mOOFrameCount * f;
    mDuration = f;
    mFrameDuration = t;
    mOOFrameDuration = 1.0f / t;
    return true;
}

// @ 0x008046a0
bool Sec::Zero0x28() {
    mStateFlags = 0;
    mTime = 0.0f;
    mFrameTime = 0.0f;
    return true;
}

// ---- items of slice s008038d0 begin
extern "C" char g_1417804[];   // 0x01417804 SeqStub vftable
extern "C" char g_1417790[];   // 0x01417790 sequencer section vftable
extern "C" char g_13ec458[];   // 0x013ec458 base vftable

struct SeqStub {
    void** vtable;  // +0x00
    int mRefCount;  // +0x04
    Sec sec;        // +0x08
    void DtorBody();             // 0x008048c0
    void SetFrameRange(int, int, int);
};

namespace port_00804730 {
struct Animation;
struct PlayState { int mnData00[4]; };
struct Player {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual int GetFrameCount() = 0;                                   // +0x10
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Play(Animation* pAnimation, PlayState* pState, int nFrom, int nTo) = 0;  // +0x20
};
struct AnimationControl {
    int mnData00[10];
    int mnDirection;             // +0x28
    int mnData2c[2];
    int mnFrame;                 // +0x34
    int mnData38[3];
    Player* mpPlayer;            // +0x44
    Animation* mpAnimation;      // +0x48
    PlayState mState;            // +0x4c
    void SetFrame(int nFrame, int nDirection, bool bStep);
};
}  // namespace port_00804730
// ---- items of slice s008038d0 end

// @ 0x00804730
void port_00804730::AnimationControl::SetFrame(int nFrame, int nDirection, bool bStep)
{
    if (!mpAnimation)
        return;
    const int nOldDirection = mnDirection;
    const int nOldFrame = mnFrame;
    const int nLast = mpPlayer->GetFrameCount() - 1;
    if (bStep)
        nFrame += nDirection == 0 ? 1 : -1;
    if (nOldDirection == nDirection) {
        if (nOldDirection == 0) {
            if (nOldFrame < nFrame) {
                mpPlayer->Play(mpAnimation, &mState, nFrame, nLast);
                mpPlayer->Play(mpAnimation, &mState, 0, nOldFrame);
            } else
                mpPlayer->Play(mpAnimation, &mState, nFrame, nOldFrame);
        } else {
            if (nOldFrame > nFrame) {
                mpPlayer->Play(mpAnimation, &mState, nFrame, 0);
                mpPlayer->Play(mpAnimation, &mState, nLast, nOldFrame);
            } else
                mpPlayer->Play(mpAnimation, &mState, nFrame, nOldFrame);
        }
    } else {
        if (nOldDirection == 0) {
            mpPlayer->Play(mpAnimation, &mState, nFrame, 0);
            if (nOldFrame > 0)
                mpPlayer->Play(mpAnimation, &mState, 1, nOldFrame);
        } else {
            mpPlayer->Play(mpAnimation, &mState, nFrame, nLast);
            if (nOldFrame < nLast)
                mpPlayer->Play(mpAnimation, &mState, nLast - 1, nOldFrame);
        }
    }
}

// @ 0x00804830
unsigned Sec::Bit2() { return ((unsigned)(int)(signed char)mStateFlags & 4) >> 2; }

// @ 0x00804840
void Sec::SetBit2(int b) {
    if (b != 1) { mStateFlags &= ~4; return; }
    mStateFlags |= 4;
}

// @ 0x00804860
unsigned Sec::Bit3() { return ((unsigned)mStateFlags >> 3) & 1; }

// @ 0x008048c0
void SeqStub::DtorBody() {
    vtable = (void**)g_1417804;
    sec.vtable = (void**)g_1417790;
    _ReadWriteBarrier();
    (*(void(__thiscall**)(void*, int))&VT(&sec)[0x10 / 4])(&sec, 0);
    // the context variant's type flags sit right after its 0x10-byte body (sec.mFlags2)
    EA::Variant* ctx = &sec.mContext;
    if ((*((unsigned char*)ctx + 0x10) & 4) != 0) ctx->Destruct(0);
    sec.vtable = (void**)vtbl_cEditorResource;
    vtable = (void**)g_13ec458;
}

// ---- items of slice s00804921 begin
struct Variant_s00804921 {
    char mData[0x10];
    unsigned short mFlags; // +0x10, bit 2 = owns its data
    unsigned short mType;  // +0x12
    Variant_s00804921& operator=(const Variant_s00804921& x);   // 0x00542b80
    void Destruct(bool b) { ((EA::Variant*)this)->Destruct(b); }   // 0x0093db80
};

struct IFrameSet_s00804921 {
    virtual void AddRef();                  // slot 0
    virtual void Release();                 // slot 1
    virtual void s2();
    virtual void s3();
    virtual int GetFrameCount();            // slot 4,  +0x10
    virtual void SetCurrentFrame(int frame);// slot 5,  +0x14
    virtual int GetCurrentFrame();          // slot 6,  +0x18
    virtual int GetValueA();                // slot 7,  +0x1c
    virtual void s8();
    virtual void s9();
    virtual int GetValueB();                // slot 10, +0x28
    virtual int GetValueC();                // slot 11, +0x2c
};

struct cSPUIFrameSequencer_s00804921 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void SetA(int v);       // slot 8,  +0x20
    virtual void s9();
    virtual void Detach();          // slot 10, +0x28
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void SetC(int v);       // slot 17, +0x44
    virtual int GetEndingMode();    // slot 18, +0x48
    virtual void SetD(int v);       // slot 19, +0x4c
    char mPad04[0xc];
    float mOOFrameCount;     // +0x10
    float mOOFrameCountPP;   // +0x14
    char mPad18[0x10];
    int mFrameCount;         // +0x28
    int mCurrentFrame;       // +0x2c
    char mPad30[0xc];
    IFrameSet_s00804921* mpFrameSet;   // +0x3c
    void* mpVisitor;         // +0x40
    Variant_s00804921 mContext;        // +0x44

    __declspec(noinline) bool SetSequence(IFrameSet_s00804921* seq);
};
// ---- items of slice s00804921 end

// @ 0x00804920
bool cSPUIFrameSequencer_s00804921::SetSequence(IFrameSet_s00804921* seq)
{
    mpVisitor = 0;
    Variant_s00804921 empty;
    empty.mFlags = 0;
    empty.mType = 0;
    mContext = empty;
    if (empty.mFlags & 4)
        empty.Destruct(false);
    if (seq == mpFrameSet)
        return true;
    mCurrentFrame = 0;
    if (mpFrameSet) {
        mCurrentFrame = mpFrameSet->GetCurrentFrame();
        mpFrameSet->Release();
    }
    Detach();
    mpFrameSet = seq;
    if (seq) {
        seq->AddRef();
        int count = mpFrameSet->GetFrameCount();
        mFrameCount = count;
        mOOFrameCount = 1.0f / ((float)count - 1e-05f);
        if (count == 0)
            mOOFrameCountPP = 1.0f;
        SetD(mpFrameSet->GetValueC());
        SetA(mpFrameSet->GetValueA());
        SetC(mpFrameSet->GetValueB());
        if (GetEndingMode() == 0 && mCurrentFrame != 0)
            mCurrentFrame = 0;
        else if (GetEndingMode() == 1 && mCurrentFrame != mFrameCount - 1)
            mCurrentFrame = mFrameCount - 1;
        mpFrameSet->SetCurrentFrame(mCurrentFrame);
        return true;
    }
    mOOFrameCount = 1.0f;
    SetD(0);
    SetA(1000);
    return true;
}

// ---- items of slice s00804920 begin
static inline void* VFn_s00804920(void* p, unsigned byteOff) { return ((void**)*(void**)p)[byteOff / 4]; }

// One animation section of the frame sequencer: steps the current frame by the elapsed time and applies the ending mode.
namespace port_00804b30 {
enum { kForward = 0, kBackward = 1 };
enum { kEndingLoop = 0, kEndingPingPong = 1, kEndingStop = 2, kEndingLoopCount = 3 };
enum { kStatePlaying = 1 };

struct cFrameSource {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SetFrame(int nFrame);
};

struct cFrameSection {   // at +0x08 in cFrameSequencer
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual bool IsPaused();
    virtual bool IsPlaying();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual int GetEndFrame();
    virtual void SetDirection(int nDirection);
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual int GetPlayMode();
    virtual void v64();
    virtual bool IsVisible();
    virtual void Notify(int nEvent);
    float         mTime;             // +0x04
    float         mFrameTime;        // +0x08
    float         mDuration;         // +0x0c
    float         mOOFrameCount;     // +0x10
    float         mOOFrameCountPP;   // +0x14
    float         mFrameDuration;    // +0x18
    float         mOOFrameDuration;  // +0x1c
    int           mDirection;        // +0x20
    int           mEndingMode;       // +0x24
    int           mFrameCount;       // +0x28
    int           mCurrentFrame;     // +0x2c
    int           mLoopCount;        // +0x30
    int           mCurrentLoop;      // +0x34
    int           mStateFlags;       // +0x38
    cFrameSource* mpFS;              // +0x3c
    bool Advance(int nTime, char bForce);
};

// @ 0x00804b30
bool cFrameSection::Advance(int nTime, char bForce)
{
    if ((!IsPlaying() || IsPaused()) && !bForce)
        return true;

    const int nOldFrame = mCurrentFrame;
    int nNewFrame = mCurrentFrame;
    const int nEndFrame = GetEndFrame();
    mFrameTime = (float)nTime + mFrameTime;
    if (mFrameTime > mFrameDuration) {
        const int nSteps = SseTruncToInt(mOOFrameDuration * mFrameTime);
        int n = nSteps;
        mFrameTime -= (float)n * mFrameDuration;
        if (n > 0 && mFrameCount > 1) {
            bool bStop = false;
            if (mDirection == kForward) {
                if (nOldFrame + n < mFrameCount) {
                    nNewFrame = nOldFrame + n;
                } else if (mEndingMode == kEndingStop) {
                    nNewFrame = mFrameCount - 1;
                    bStop = true;
                } else if (mEndingMode == kEndingLoop) {
                    nNewFrame = nOldFrame + n;
                    nNewFrame -= mFrameCount * SseTruncToInt((float)nNewFrame * mOOFrameCount);
                } else if (mEndingMode == kEndingPingPong) {
                    const int nPeriod = mFrameCount * 2 - 2;
                    if (n >= nPeriod)
                        n -= SseTruncToInt(mOOFrameCountPP * (float)n) * nPeriod;
                    nNewFrame = n + nOldFrame;
                    if (nNewFrame >= mFrameCount) {
                        if (nNewFrame > mFrameCount * 2 - 1) {
                            nNewFrame -= nPeriod;
                        } else {
                            nNewFrame = nPeriod - nNewFrame;
                            SetDirection(kBackward);
                        }
                    }
                } else if (mEndingMode == kEndingLoopCount) {
                    if (++mCurrentLoop < mLoopCount) {
                        nNewFrame = nOldFrame + n;
                        nNewFrame -= mFrameCount * SseTruncToInt((float)nNewFrame * mOOFrameCount);
                    } else {
                        nNewFrame = mFrameCount - 1;
                        bStop = true;
                    }
                }
            } else if (mDirection == kBackward) {
                if (nOldFrame - n >= 0) {
                    nNewFrame = nOldFrame - n;
                } else if (mEndingMode == kEndingStop) {
                    nNewFrame = 0;
                    bStop = true;
                } else if (mEndingMode == kEndingLoop) {
                    nNewFrame = nOldFrame - n;
                    nNewFrame -= mFrameCount * SseTruncToInt((float)(nNewFrame - mFrameCount + 1) * mOOFrameCount);
                } else if (mEndingMode == kEndingPingPong) {
                    const int nPeriod = mFrameCount * 2 - 2;
                    if (n >= nPeriod)
                        n -= SseTruncToInt(mOOFrameCountPP * (float)n) * nPeriod;
                    nNewFrame -= n;
                    if (nNewFrame < 0) {
                        if (nNewFrame > -mFrameCount) {
                            nNewFrame = -nNewFrame;
                            SetDirection(kForward);
                        } else {
                            nNewFrame += nPeriod;
                        }
                    }
                } else if (mEndingMode == kEndingLoopCount) {
                    if (++mCurrentLoop >= mLoopCount) {
                        nNewFrame = 0;
                        bStop = true;
                    } else {
                        nNewFrame = nOldFrame - n;
                        nNewFrame -= mFrameCount * SseTruncToInt((float)(nNewFrame - mFrameCount + 1) * mOOFrameCount);
                    }
                }
            }
            if (bStop)
                mStateFlags &= ~kStatePlaying;
        }
    }

    if (nOldFrame != nNewFrame) {
        mCurrentFrame = nNewFrame;
        if (GetPlayMode() == 1) {
            if (IsVisible()) {
                mpFS->SetFrame(nNewFrame);
                ((port_00804730::AnimationControl*)((char*)this - 8))->SetFrame(nOldFrame, nEndFrame, true);
                Notify(0);
            }
        } else {
            mpFS->SetFrame(nNewFrame);
            ((port_00804730::AnimationControl*)((char*)this - 8))->SetFrame(nOldFrame, nEndFrame, true);
        }
    }
    return true;
}
}  // namespace port_00804b30

struct VariantState_00804e20 {
    char mData[0x10];
    unsigned short mFlags, mType;
    void Clear() { mFlags = 0; mType = 0; }
};
struct __declspec(novtable) RefBase_s00804920 {
    virtual void Ref00();   // +0x00 vptr
    int mRefCount;          // +0x04
    RefBase_s00804920() : mRefCount(0) {}
};
struct SequencerSection_00804e20 {
    virtual void Sec00() = 0;
    float mTime, mFrameTime, mDuration, mOOFrameCount, mOOFrameCountPP, mFrameDuration, mOOFrameDuration;   // +0x04
    int mDirection, mEndingMode;   // +0x20
    int mFrameCount;               // +0x28
    int mCurrentFrame;             // +0x2c
    int mLoopCount;                // +0x30
    int mCurrentLoop;              // +0x34
    int mStateFlags;               // +0x38
    void* mpFS;                    // +0x3c
    void* mpVisitor;               // +0x40
    VariantState_00804e20 mContext;   // +0x44
    SequencerSection_00804e20() {}
    bool SetSequence(void* pSet)   // 0x00804920
    { return ((cSPUIFrameSequencer_s00804921*)this)->SetSequence((IFrameSet_s00804921*)pSet); }
};
struct AnimatedIconSequencer : RefBase_s00804920, SequencerSection_00804e20 {   // section at +0x08
    virtual void Ref00() = 0;
    virtual void Sec00() = 0;
    AnimatedIconSequencer();
    void SetFrameRange(int a, int b, int c);
    void* DeletingDtor(char flags);
};

// @ 0x00804e20
AnimatedIconSequencer::AnimatedIconSequencer() {
    mFrameCount = 0;
    mCurrentFrame = 0;
    mLoopCount = 0;
    mCurrentLoop = 0;
    mpFS = 0;
    mpVisitor = 0;
    mContext.Clear();
    SetSequence(0);
}
// ---- items of slice s00804920 end

// ---- items of slice s00804e70 begin
#include "EA/UTFWin/MultiHeapObject.h"
namespace UTFWin {
struct FrameSequencerState {
    void** vtable;
    float mTime;
    float mFrameTime;
    float mDuration;
    float mOOFrameCount;
    float mOOFrameCountPP;
    float mFrameDuration;
    float mOOFrameDuration;
    int mDirection;
    int mEndingMode;
    int mFrameCount;
    int mCurrentFrame;
    int mLoopCount;
    int mCurrentLoop;
    int mStateFlags;
    void* mpFS;
    void* mpVisitor;
    EA::Variant mContext;
};
struct SeqStub {
    void** vtable;
    int mRefCount;
    FrameSequencerState mSequencer;
    void* DeletingDtor(char flags);
};
}  // namespace UTFWin
// ---- items of slice s00804e70 end

// @ 0x00804e70
void* UTFWin::SeqStub::DeletingDtor(char flags) {
    vtable = (void**)g_1417804;
    mSequencer.vtable = (void**)g_1417790;
    _ReadWriteBarrier();
    ((void (__thiscall*)(FrameSequencerState*, int))mSequencer.vtable[4])(&mSequencer, 0);
    mSequencer.mContext.~Variant();
    mSequencer.vtable = (void**)vtbl_cEditorResource;
    vtable = (void**)g_13ec458;
    if (flags & 1)
        EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s0080a390 {
    virtual void s0(int);
};
struct il2c_vc1_s0080a390 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s0080a390 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s0080a390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc4_s0080a390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc5_s0080a390 {
    virtual void s0();
};
struct il2c_vc6_s0080a390 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s0080a390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual int s65(int);
};
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_013fa750[];
extern "C" unsigned char g_01417bc0[];
extern "C" unsigned char g_01417c40[];
// @ 0x0080a390
void ModalBind::Fn(IWin* w)
{
    int t1046;
    if ((int)m4 != 0) {
        ((il2c_vc0_s0080a390*)(*(volatile int*)&m4))->s0((int)w);
    }
    int t1016 = (int)GetManager_00957f30();
    if (((int)((il2c_vc1_s0080a390*)t1016)->s1()) != 0) {
        ((il2c_vc3_s0080a390*)t1016)->s19(0, (int)(((int)((il2c_vc2_s0080a390*)t1016)->s1())));
    }
    ((il2c_vc4_s0080a390*)t1016)->s19(0, (int)w);
    int t1043 = (int)AllocAligned(12, 4, (char const *)g_01417c40, (EA::Allocator::ICoreAllocator *)(((int)GetDefaultAllocator_009512c0())));
    if (t1043 != 0) {
        *(volatile int*)((char*)t1043 + 4) = (int)g_013fa72c;
        *(int*)((char*)t1043 + 8) = 0;
        *(int*)t1043 = (int)g_01417bc0;
        *(int*)((char*)t1043 + 4) = (int)g_013fa750;
        t1046 = t1043;
    } else {
        t1046 = 0;
    }
    int t1047 = *(int*)((char*)this + 12);
    if (t1046 != t1047) {
        if (t1046 != 0) {
            ((il2c_vc5_s0080a390*)t1046)->s0();
        }
        *(int*)((char*)this + 12) = t1046;
        if (t1047 != 0) {
            ((il2c_vc6_s0080a390*)t1047)->s1();
        }
    }
    ((il2c_vc7_s0080a390*)w)->s65(*(int*)((char*)this + 12));
}

// @ 0x0080aa20
bool FUN_0080aa20(void* p)
{
    Sub* s = (Sub*)((char*)p + 0x20c);
    Sub* w = s->Fn10();
    float* r = w->Fn38();
    w->Fn74(g_const_13ef548, r[3] - r[1]);
    s->Fn1c(0);
    s->Fn1c(1);
    return true;
}

// @ 0x0080aa90
bool FUN_0080aa90(void* p)
{
    Sub* s = (Sub*)((char*)p + 0x20c);
    Sub* w = s->Fn10();
    float* r = w->Fn38();
    w->Fn74(g_const_13ef548, r[3] - r[1]);
    Win2* o = (Win2*)p;
    o->Fn88(0);
    o->Fn88(1);
    return true;
}

// @ 0x0080ae70
__declspec(noinline) void RecVec::DestroyRange2(VecRec* first, VecRec* last)
{
    for (; first < last; ++first)
        first->Destroy(0);
}

// @ 0x0080b000
void FUN_0080b000()
{ /* not reconstructed */ }

// @ 0x0080b170
bool Big3::FUN_0080b170(void* actor, char mode, float a, float b, float c)
{
    // the subobject header sits 0x20c before each window
    char* sub1;
    do {
        if (actor != 0) {
            int window = (int)((ActorFind*)actor)->Find(0xf15f4bd);
            if (window != 0) {
                sub1 = (char*)(window - 0x20c);
                break;
            }
        }
        sub1 = 0;
    } while (0);
    char* sub2;
    do {
        if (actor != 0) {
            int window = (int)((ActorFind*)actor)->Find(0x8ed27e7a);
            if (window != 0) {
                sub2 = (char*)(window - 0x20c);
                break;
            }
        }
        sub2 = 0;
    } while (0);
    if (mode == 0) {
        if (sub1 != 0)
            return FUN_0080aa20(sub1);
        if (sub2 != 0)
            return FUN_0080aa90(sub2);
    } else {
        if (sub1 != 0)
            return FUN_0080ab00(sub1, a, b, c);
        if (sub2 != 0)
            return FUN_0080acb0(sub2, a, b, c);
    }
    return 1;
}

// @ 0x0080b2d0
extern "C" __declspec(noinline) RecC* copyBack(RecC* begin, RecC* end, RecC* dst) throw(...)
{
    if (end != begin) {
        do {
            --end;
            --dst;
            *dst = *end;
        } while (end != begin);
        return dst;
    }
    return dst;
}

// @ 0x0080b340
__declspec(noinline) RecC* copyFwd(RecC* begin, RecC* end, RecC* dst)
{
    if (begin != end) {
        do {
            *dst = *begin;
            ++begin;
            ++dst;
        } while (begin != end);
        return dst;
    }
    return dst;
}

// @ 0x0080b3b0
WinRec* WinRecOps::DeletingDtor(unsigned int flags)
{
    WinRec* self = (WinRec*)this;
    self->vtbl = (void**)g_1417cac;
    _ReadWriteBarrier();
    WinRef* w = self->win;
    if (w) {
        self->win = 0;
        w->Release();
    }
    if (self->win) self->win->Release();
    if ((flags & 1) != 0)
        operator delete[](self);
    return self;
}

struct il2c_vc0_s0080b400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15();
};
struct il2c_vr_s0080b400 { __forceinline int d4_s0080b400() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0080b400() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0080b400
bool AtlasState::Validate()
{
    int t1005;
    int t1035;
    if (mReady == 0) {
        return false;
    }
    int t1015 = 0;
    if (((((il2c_vr_s0080b400*)((char*)this + 452))->d4_s0080b400()) / 52) != 0) {
        int t1018 = 0;
        do {
            int t1021 = (*(int*)&mpBegin) + t1018;
            int t1020 = *(int*)((char*)t1021 + 44);
            if (t1020 != 0) {
                do {
                    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1021 + 48) >> 10) & (unsigned char)1) != (unsigned char)0) {
                        int t1026 = (int)((il2c_vc0_s0080b400*)t1020)->s15();
                        if (t1026 == 0) {
                            continue;
                        }
                        if ((unsigned int)wcslen((const wchar_t*)(t1026)) < 1) {
                            break;
                        }
                    }
                    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1021 + 48) >> 8) & (unsigned char)1) == (unsigned char)0) {
                        return true;
                    }
                } while (0);
            }
            t1015 = t1015 + 1;
            t1018 = t1018 + 52;
        } while ((unsigned int)t1015 < (unsigned int)((((il2c_vr_s0080b400*)((char*)this + 452))->d4_s0080b400()) / 52));
    }
    return false;
}

struct UIWindowInterface;
char SetWindowIconImage(UIWindowInterface* w, int idx, void* img);                 // 0x00806aa0 (retail takes the image second)
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);      // 0x008068d0
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340

// One item of an info line: the window it fills, and the callback that supplies its value.
struct LineItemSource_0080b4d0 {
    enum { kFlagText = 10, kFlagObject = 11 };
    unsigned int mnWindowId;                                            // +0x00
    EA::Variant (__cdecl* mpGetValue)(VecRec* record, void* context);   // +0x04
    int mField08;                                                       // +0x08
    unsigned int mFlags;                                                // +0x0c
    int mField10[6];                                                    // +0x10
    bool HasFlag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

// The value itself, or what it points to when the variant holds a pointer.
template <typename T> static __forceinline T* VariantData_0080b4d0(EA::Variant& value)
{
    return (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? static_cast<T*>(value.mPointer.mpData)
                                                                              : reinterpret_cast<T*>(&value);
}

// Fills every window of the line with the text, image or child window its callback returns.
// @ 0x0080b4d0
void Big3::FUN_0080b4d0(int context)
{
    LineItemSource_0080b4d0* const items = reinterpret_cast<LineItemSource_0080b4d0*>(pad04 + 8);
    for (unsigned int i = 0; i < (unsigned int)records.Count(); ++i) {
        LineItemSource_0080b4d0& item = items[i];
        VecRec* const record = &records.begin[i];
        if (!item.mpGetValue)
            continue;
        EA::Variant value(static_cast<const EA::Variant&>(item.mpGetValue(record, (void*)context)));
        if (value.mTypeId == EA::Variant::kTypeUndefined) {
            // nothing to show
        } else if (value.mTypeId == EA::Variant::kTypeChar16) {
            if (item.HasFlag(LineItemSource_0080b4d0::kFlagText))
                reinterpret_cast<EA::UTFWin::IWindow*>(record->ref)->SetText(VariantData_0080b4d0<wchar_t>(value));
        } else if (value.mTypeId == EA::Variant::kTypeIUnknown32) {
            if (item.HasFlag(LineItemSource_0080b4d0::kFlagObject)) {
                EA::COM::IUnknown32* const object = VariantData_0080b4d0<EA::COM::IUnknown32>(value);
                if (object) {
                    void* const image = object->AsInterface((EA::COM::InterfaceId)0x1be6ab3);
                    if (image) {
                        UIWindowInterface* const window = (UIWindowInterface*)record->ref;
                        if (!SetWindowIconImage(window, (int)image, 0))
                            SetWindowDrawableImage((UIWindowInterface*)record->ref, image, -1);
                    } else {
                        EA::UTFWin::IWindow* const child =
                            static_cast<EA::UTFWin::IWindow*>(object->AsInterface((EA::COM::InterfaceId)0xeeee8218));
                        if (child) {
                            SetWindowIconImage((UIWindowInterface*)record->ref, 0, 0);
                            reinterpret_cast<EA::UTFWin::IWindow*>(record->ref)->ChildAdd(child);
                            AnchorWindowToWindow_00807340((UIWindowInterface*)record->ref, (UIWindowInterface*)child, 0x300, 0);
                        }
                    }
                }
            }
        }
    }
}

static __forceinline float RectWidth(const float* rect) { return rect[2] - rect[0]; }
static __forceinline float RectHeight(const float* rect) { return rect[3] - rect[1]; }

static __forceinline bool IsEmptyText(const wchar_t* text) { return text == 0 || wcslen(text) < 1; }

// Lays the visible rows out from left to right and sizes their container to fit.
// @ 0x0080b6b0
void Big3::FUN_0080b6b0()
{
    float width = 0.0f;
    float height = 0.0f;
    for (unsigned int i = 0; i < (unsigned int)records.Count(); ++i) {
        VecRec& row = records.begin[i];
        Win* pWindow = row.ref;
        if (pWindow != 0 && (!row.HasFlag(10) || !IsEmptyText((const wchar_t*)pWindow->label())) && !row.HasFlag(8)) {
            row.ref->w7c(1, 1);
            row.ref->w70(width, 0.0f);
            if (row.HasFlag(10))
                FUN_0080b170(row.ref, 0, 1.0f, 0.0f, 1000000.0f);
            width += RectWidth(row.ref->rect());
            height = SseMax(height, RectHeight(row.ref->rect()));
        } else {
            row.ref->w7c(1, 0);
        }
    }
    Win* pContainer = (Win*)((cSPUILayout*)layout)->FindWindowByID(0x79830aa, 0);
    pContainer->w74(width, height);
    f424 = height;
    f428 = width;
    state = 1;
}

// @ 0x0080b8a0
void* Big3::method(int a)
{
    if (layout != 0 && flag != 0) {
        void* w = ((cSPUILayout*)layout)->FindWindowByID(0x79830aa, 0);
        FUN_0080b4d0(a);
        FUN_0080b6b0();
        FUN_0080b000();
        return w;
    }
    return 0;
}

// @ 0x0080b8f0
extern "C" __declspec(noinline) void __fastcall Vec34Dtor(int* v) throw(...)
{
    E34* p = (E34*)v[0];
    E34* e = (E34*)v[1];
    for (; p < e; ++p)
        p->Fn(0);
    int d = v[0];
    if (d != 0 && d != v[4])
        operator delete[]((void*)d);
}

// @ 0x0080b930
extern "C" __declspec(noinline) void __fastcall Vec42CDtor(int* v) throw(...)
{
    E42C* p = (E42C*)v[0];
    E42C* e = (E42C*)v[1];
    for (; p < e; ++p)
        p->Fn(0);
    int d = v[0];
    if (d != 0 && d != v[4])
        operator delete[]((void*)d);
}

extern void* g_01417cb0[];   // 0x01417cb0 Big3 vftable

// @ 0x0080b9b0
void* Big3::DeletingDtor(char flags)
{
    vtbl = (void*)g_01417cb0;
    _ReadWriteBarrier();
    Layout* l = layout;
    if (l != 0) {
        layout = 0;
        l->v2();
    }
    if (layout != 0)
        layout->v2();
    Vec34Dtor((int*)&records.begin);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0080ba10
ObjB* __fastcall ObjBCtor(ObjB* o)
{
    ObjB*& oRef = o;
    oRef->vtbl = (void*)ObjB_vtable;
    oRef->f1 = 0;
    oRef->f2 = 0;
    void* p = (char*)oRef + 0x24;
    oRef->f7 = (int)p;
    oRef->f4 = (int)p;
    oRef->f3 = (int)p;
    p = (char*)p + 0x5370;
    oRef->f5 = (int)p;
    return oRef;
}

// @ 0x0080ba40
VecRec* RecVec::AllocCopyRange(int count, const VecRec* first, const VecRec* last)
{
    VecRec* mem = count != 0
        ? (VecRec*)operator new[]((unsigned int)count * 0x34, (const char*)0x13f6b3c, 0, 0,
                                   (const char*)0x13ebb38, 0xd1)
        : 0;
    UninitCopyOut(&first, first, last, mem);
    return mem;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
struct C_0080af90_s0080baa0 { void FUN_0080af90(unsigned int); };
struct C_0080b240_s0080baa0 { void FUN_0080b240(unsigned int); };
extern "C" int __cdecl FUN_0080b290(...);
struct il2c_m1_0080baa0 {
    __forceinline void f_s0080baa0() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if (t1063 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1063);
            }
        }
    }
};
// @ 0x0080baa0
void RecVec::Insert(VecRec* pos, const VecRec* value)
{
    int t1068, t1069;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 52;
            }
        }
        if (t1004 != 0) {
            ((C_0080af90_s0080baa0*)t1004)->FUN_0080af90((unsigned int)(t1004 + (-52)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        copyBack((RecC*)pos, (RecC*)(t1013 + (-52)), (RecC*)t1013);
        ((C_0080b240_s0080baa0*)pos)->FUN_0080b240(t1008);
        *(int*)((char*)t1003 + 4) += 52;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 52;
    if (t1032 != 0) {
        t1068 = t1032 + t1032;
    } else {
        t1068 = 1;
    }
    if (t1068 != 0) {
        int t1034 = t1068 * 52;
        t1069 = (int)operator new[]((unsigned int)t1034, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1069 = 0;
    }
    int t1041 = *(int*)t1003;
    int t1042 = (int)FUN_0080b290(t1041, pos, t1069);
    ((void(__cdecl*)(...))&FUN_0080aea0)(t1041, pos, t1069);
    if (t1042 != 0) {
        ((C_0080af90_s0080baa0*)t1042)->FUN_0080af90((unsigned int)value);
    }
    int t1056 = t1042 + 52;
    int t1055 = *(int*)((char*)t1003 + 4);
    int t1071 = (int)FUN_0080b290(pos, t1055, t1056);
    ((void(__cdecl*)(...))&FUN_0080aea0)(pos, t1055, t1056);
    ((il2c_m1_0080baa0*)t1003)->f_s0080baa0();
    *(int*)t1003 = t1069;
    *(int*)((char*)t1003 + 4) = t1071;
    *(int*)((char*)t1003 + 8) = ((t1068 * 52) + t1069);
}

// @ 0x0080bbe0
// eastl::vector<VecRec>::DoAssignFromIterator(first, last).
void RecVec::Assign(const VecRec* first, VecRec* last, const void* owner)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(cap - begin)) {
        VecRec* const pNewData = AllocCopyRange((int)n, first, last);
        VecRec* const e = end;
        for (VecRec* p = begin; p < e; ++p)
            p->Destroy(0);
        if (begin != 0 && begin != inlineBuf)
            operator delete[](begin);
        begin = pNewData;
        end = begin + n;
        cap = end;
    } else if (n <= (uint32_t)(end - begin)) {
        VecRec* const pNewEnd = (VecRec*)copyFwd((RecC*)first, (RecC*)last, (RecC*)begin);
        DestroyRange2(pNewEnd, end);
        end = pNewEnd;
    } else {
        const VecRec* const position = first + (end - begin);
        copyFwd((RecC*)first, (RecC*)position, (RecC*)begin);
        end = RecUninitCopyNoTag_80bbe0(position, last, end);
    }
}

// @ 0x0080bcf0
RecC_s0080_b6b0* Vec::erase(RecC_s0080_b6b0* first, RecC_s0080_b6b0* last)
{    RecC_s0080_b6b0* en = end;
    RecC_s0080_b6b0* newEnd = (RecC_s0080_b6b0*)copyFwd((RecC*)last, (RecC*)en, (RecC*)first);
    RecC_s0080_b6b0* e = end;
    for (RecC_s0080_b6b0* p = newEnd; p < e; ++p)
        p->Fn(0);
    end = end - (last - first);
    return first;
}

// The visible tabs, with room for eleven entries before the heap is used.
struct TabList_0080bd50 : PtrVec {
    TabList_0080bd50() { inlineBuf = (void**)buf; begin = end = (void**)buf; cap = (void**)buf + 11; }
    ~TabList_0080bd50()
    {
        if (begin != 0 && begin != inlineBuf)
            operator delete[](begin);
    }
    int size() const { return (int)(end - begin); }
    VecRec*& operator[](int index) { return ((VecRec**)begin)[index]; }
    __forceinline void push_back(VecRec* const& value)
    {
        if (end < cap) {
            VecRec** const slot = (VecRec**)end++;
            if (slot)
                *slot = value;
        } else {
            InsertAt(end, (void* const*)&value);
        }
    }
};
struct TabRect_0080bd50 {
    float x0, y0, x1, y1;
    TabRect_0080bd50(const TabRect_0080bd50& other) : x0(other.x0), y0(other.y0), x1(other.x1), y1(other.y1) {}
    float Width() const { return x1 - x0; }
};
static __forceinline bool IsTabFlagSet(const VecRec& tab, int bit) { return ((unsigned char)(tab.flags >> bit) & 1) != 0; }

// @ 0x0080bd50
// Lays out the visible tabs: those before the first one with flag 3 from the
// left edge, the rest from the right edge.
void Big3::FUN_0080bd50(float offset)
{
    TabList_0080bd50 tabs;
    for (unsigned int i = 0; i < (unsigned int)(records.end - records.begin); ++i) {
        VecRec& tab = records.begin[i];
        Win* const window = tab.ref;
        if (!window)
            continue;
        if (IsTabFlagSet(tab, 10)) {
            const unsigned short* const name = window->label();
            if (!name || (unsigned int)wcslen((const wchar_t*)name) < 1)
                continue;
        }
        if (!IsTabFlagSet(tab, 8)) {
            VecRec* const shown = &records.begin[i];
            tabs.push_back(shown);
        }
    }
    Win* const area = (Win*)((cSPUILayout*)layout)->FindWindowByID(0x79830aa, true);
    f428 = offset;
    area->w74(offset, f424);
    int limit = tabs.size();
    for (int i = 0, count = tabs.size(); i < count; ++i) {
        if (IsTabFlagSet(*tabs[i], 3)) {
            limit = i;
            break;
        }
    }
    float x = 0.0f;
    for (int i = 0; i < limit; ++i) {
        Win* const window = tabs[i]->ref;
        const TabRect_0080bd50 rect(*(const TabRect_0080bd50*)window->rect());
        window->w70(x, rect.y0);
        x += rect.Width();
    }
    x = f428;
    for (int i = tabs.size() - 1; i >= limit; --i) {
        Win* const window = tabs[i]->ref;
        const TabRect_0080bd50 rect(*(const TabRect_0080bd50*)window->rect());
        x -= rect.Width();
        window->w70(x, rect.y0);
    }
}

// A list of tabs, with room for eleven entries before the heap is used.
struct TabList_0080bfb0 : PtrVec {
    TabList_0080bfb0() { inlineBuf = (void**)buf; begin = end = (void**)buf; cap = (void**)buf + 11; }
    ~TabList_0080bfb0()
    {
        if (begin != 0 && begin != inlineBuf)
            operator delete[](begin);
    }
    unsigned int size() const { return (unsigned int)(end - begin); }
    bool empty() const { return begin == end; }
    VecRec*& operator[](int index) { return ((VecRec**)begin)[index]; }
    __forceinline void push_back(VecRec* const& value)
    {
        if (end < cap) {
            VecRec** const slot = (VecRec**)end++;
            if (slot)
                *slot = value;
        } else {
            InsertAt(end, (void* const*)&value);
        }
    }
};
struct TabRect_0080bfb0 {
    float x0, y0, x1, y1;
    TabRect_0080bfb0(const TabRect_0080bfb0& other) : x0(other.x0), y0(other.y0), x1(other.x1), y1(other.y1) {}
    float Width() const { return x1 - x0; }
};
static __forceinline bool TabHasFlag(const VecRec& tab, int bit) { return ((unsigned char)(tab.flags >> bit) & 1) != 0; }
static __forceinline unsigned int TextLength(const unsigned short* text) { return (unsigned int)wcslen((const wchar_t*)text); }

// @ 0x0080bfb0
// Shares the width that the fixed tabs leave over among the flexible ones, then lays all of them out. Returns whether
// every flexible tab got a width.
bool Big3::FUN_0080bfb0(float width)
{
    TabList_0080bfb0 visible;
    for (unsigned int i = 0; i < (unsigned int)(records.end - records.begin); ++i) {
        VecRec& tab = records.begin[i];
        Win* const window = tab.ref;
        if (!window)
            continue;
        if (TabHasFlag(tab, 10)) {
            const unsigned short* const name = window->label();
            if (!name || TextLength(name) < 1)
                continue;
        }
        if (!TabHasFlag(tab, 8)) {
            VecRec* const shown = &records.begin[i];
            visible.push_back(shown);
        }
    }

    TabList_0080bfb0 flexible;
    float fixed = 0.0f;
    for (unsigned int i = 0; i < visible.size(); ++i) {
        VecRec* const tab = visible[i];
        VecRec* __restrict const fields = tab;      // steering: lets cl read the flags before it stores tab
        if (TabHasFlag(*fields, 6) || (TabHasFlag(*fields, 10) && TabHasFlag(*fields, 5))) {
            flexible.push_back(tab);
        } else {
            const float* const rect = fields->ref->rect();
            fixed += rect[2] - rect[0];
        }
    }

    float room = width - fixed;
    const bool toPlace = room > 0.0f && !flexible.empty();
    if (!toPlace)
        return false;

    // Tabs without text that are wider than the average keep their own size.
    unsigned int placed = 0;
    const float average = fixed / (float)(visible.size() - flexible.size());
    for (unsigned int i = 0; i < flexible.size(); ++i) {
        VecRec* const tab = flexible[i];
        if (!TabHasFlag(*tab, 10)) {
            TabRect_0080bfb0 rect(*(const TabRect_0080bfb0*)tab->ref->rect());
            const float extent = rect.Width();
            if (extent - average > 0.0f) {
                flexible[i] = 0;
                room -= extent;
                tab->ref->w6c((float*)&rect);
                ++placed;
            }
        }
    }

    // The others share what is left in proportion to the length of their text.
    if (room > 1.0f && placed < flexible.size()) {
        float total = 0.0f;
        for (unsigned int i = 0; i < flexible.size(); ++i) {
            VecRec* const tab = flexible[i];
            if (tab)
                total += (float)TextLength(tab->ref->label());
        }
        for (unsigned int i = 0; i < flexible.size(); ++i) {
            VecRec* const tab = flexible[i];
            if (tab) {
                const float length = (float)TextLength(tab->ref->label());
                const float share = length / total * room;
                FUN_0080b170(tab->ref, 1, 1.5f, share, share);
                const TabRect_0080bfb0 rect(*(const TabRect_0080bfb0*)tab->ref->rect());
                room -= rect.Width();
                total -= length;
                flexible[i] = 0;
                const float height = rect.y1 - rect.y0;
                f424 = SseMax(f424, height);
                ++placed;
            }
        }
    }

    f428 = 0.0f;
    FUN_0080bd50(width);
    Win* const area = (Win*)((cSPUILayout*)layout)->FindWindowByID(0x79830aa, true);
    area->w74(f428, f424);
    FUN_0080b000();
    return placed == flexible.size();
}

// @ 0x0080c520
Win* Big3::FUN_0080c520(float a, float b, int c)
{
    Win* win = (Win*)((cSPUILayout*)layout)->FindWindowByID(0x79830aa, 0);
    if (state == 0)
        win = (Win*)method(c);
    if (win == 0)
        return 0;
    if (state != 1 && state != 2)
        return 0;
    state = 2;
    float* rc = win->rect();
    float w = rc[2] - rc[0];
    if (w < a) {
        FUN_0080bd50(a);
        return win;
    }
    if (w > b) {
        if (!FUN_0080bfb0(b))
            return 0;
    }
    return win;
}

// @ 0x0080c5d0
void __thiscall cSPUIInfoLineTray::Method(void* p, float fA, float fB, void* ctx)
{
    EA::UTFWin::IWindow* parent = (EA::UTFWin::IWindow*)p;
    EA::UTFWin::IWindow* old = (EA::UTFWin::IWindow*)mCurrent;
    if (parent != old) {
        if (parent) parent->AddRef();
        mCurrent = (cSPUIInfoLine*)parent;
        if (old) old->Release();
    }
    float maxWidth = 0.0f;
    for (u32 i = 0; i < (u32)(mVec.end - mVec.begin); ++i) {
        cSPUIInfoLine* line = &mVec.begin[i];
        if (((AtlasState*)line)->Validate()) {
            EA::UTFWin::IWindow* win = (EA::UTFWin::IWindow*)((Big3*)line)->method((int)ctx);
            if (win) {
                const EA::RectT<float>& area = win->GetPhysicalArea();
                float width = area.mRight - area.mLeft;
                maxWidth = SseMax(maxWidth, width);
            }
        }
    }
    maxWidth = SseClamp(maxWidth, fA, fB);
    float yPos = 0.0f;
    for (u32 i = 0; i < (u32)(mVec.end - mVec.begin); ++i) {
        cSPUIInfoLine* line = &mVec.begin[i];
        if (((AtlasState*)line)->Validate()) {
            EA::UTFWin::IWindow* win = (EA::UTFWin::IWindow*)((Big3*)line)->FUN_0080c520(maxWidth, maxWidth, (int)ctx);
            if (win) {
                win->AddRef();
                if (win->GetParent()) {
                    win->GetParent()->ChildRemove(win);
                }
                parent->ChildAdd(win);
                win->SetPhysicalPosition(0.0f, yPos);
                const EA::RectT<float>& area = win->GetPhysicalArea();
                yPos += area.mBottom - area.mTop;
                win->Release();
            }
        }
    }
    parent->SetPhysicalSize(maxWidth, yPos);
}

void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct LineItem_0080c840 {
    unsigned int mnWindowId;
    int mData04[4];                  // +0x04; [2] is the flag word
    float mfData14, mfData18;
    int mData1c[3];
    LineItem_0080c840(const LineItem_0080c840& other);   // 0x0080a9d0
};
struct LineDescription_0080c840 {
    unsigned int mnGroup;
    unsigned int mnInstance;
    LineItem_0080c840 mItems[11];
};
struct WindowObject_0080c840 {
    virtual int AddRef();
    virtual int Release();
};
struct WindowRef_0080c840 {
    WindowObject_0080c840* mpObject;
    ~WindowRef_0080c840()
    {
        if (mpObject)
            mpObject->Release();
    }
    WindowRef_0080c840& operator=(WindowObject_0080c840* object)
    {
        if (object != mpObject) {
            WindowObject_0080c840* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct LineWindow_0080c840 {
    unsigned int mnWindowId;         // +0x04
    int mData08[4];
    float mfData18, mfData1c;
    int mData20[3];
    WindowRef_0080c840 mWindow;             // +0x2c
    unsigned int mnField30;
    LineWindow_0080c840(const LineItem_0080c840& item, EA::UTFWin::IWindow* window);   // 0x0080af20
    LineWindow_0080c840(const LineWindow_0080c840& other);   // 0x0080af90
    inline virtual ~LineWindow_0080c840() { mWindow = 0; }
};
// @ 0x0080a9d0
__declspec(noinline) LineItem_0080c840::LineItem_0080c840(const LineItem_0080c840& other)
{
    mnWindowId = other.mnWindowId;
    mData04[0] = other.mData04[0];
    mData04[1] = other.mData04[1];
    mData04[2] = other.mData04[2];
    mData04[3] = other.mData04[3];
    mfData14 = other.mfData14;
    mfData18 = other.mfData18;
    mData1c[0] = other.mData1c[0];
    mData1c[1] = other.mData1c[1];
    mData1c[2] = other.mData1c[2];
}
// @ 0x0080af20
__declspec(noinline) LineWindow_0080c840::LineWindow_0080c840(const LineItem_0080c840& item, EA::UTFWin::IWindow* window)
{
    mnWindowId = item.mnWindowId;
    mData08[0] = item.mData04[0];
    mData08[1] = item.mData04[1];
    mData08[2] = item.mData04[2];
    mData08[3] = item.mData04[3];
    mfData18 = item.mfData14;
    mfData1c = item.mfData18;
    mData20[0] = item.mData1c[0];
    mData20[1] = item.mData1c[1];
    mData20[2] = item.mData1c[2];
    mWindow.mpObject = (WindowObject_0080c840*)window;
    if (mWindow.mpObject)
        mWindow.mpObject->AddRef();
    mnField30 = item.mData04[2];
}
// @ 0x0080af90
__declspec(noinline) LineWindow_0080c840::LineWindow_0080c840(const LineWindow_0080c840& other)
{
    mnWindowId = other.mnWindowId;
    mData08[0] = other.mData08[0];
    mData08[1] = other.mData08[1];
    mData08[2] = other.mData08[2];
    mData08[3] = other.mData08[3];
    mfData18 = other.mfData18;
    mfData1c = other.mfData1c;
    mData20[0] = other.mData20[0];
    mData20[1] = other.mData20[1];
    mData20[2] = other.mData20[2];
    mWindow.mpObject = other.mWindow.mpObject;
    if (mWindow.mpObject)
        mWindow.mpObject->AddRef();
    mnField30 = other.mnField30;
}
struct LinePlace_0080c840 {};
inline void* operator new(size_t, LinePlace_0080c840* where) throw() { return where; }
struct LineWindowVector_0080c840 {
    LineWindow_0080c840* mpBegin;
    LineWindow_0080c840* mpEnd;
    LineWindow_0080c840* mpCapacity;
    int mAllocator;
    void* mpPoolBegin;               // +0x10
    int mnField14;
    char mBuffer[0x23c];             // +0x18
    LineWindowVector_0080c840()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = (LineWindow_0080c840*)mpPoolBegin;
        mpCapacity = mpBegin + 11;
    }
    void push_back(const LineWindow_0080c840& value)
    {
        if (mpEnd < mpCapacity)
            new ((LinePlace_0080c840*)mpEnd++) LineWindow_0080c840(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(LineWindow_0080c840* position, const LineWindow_0080c840& value)
    { ((RecVec*)this)->Insert((VecRec*)position, (const VecRec*)&value); }
};
struct LayoutRef_0080c840 {
    cSPUILayout* mpObject;
    LayoutRef_0080c840() : mpObject(0) {}
    LayoutRef_0080c840& operator=(cSPUILayout* object)
    {
        cSPUILayout* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    cSPUILayout* operator->() const { return mpObject; }
};
struct InfoLine_0080c840 {
    virtual void Update() = 0;
    LineDescription_0080c840 mDescription;      // +0x004
    LineWindowVector_0080c840 mWindows;         // +0x1c4
    LayoutRef_0080c840 mpLayout;                // +0x418
    bool mbValid;                        // +0x41c
    InfoLine_0080c840(const LineDescription_0080c840& description);   // 0x0080c840
};
// @ 0x0080c840
InfoLine_0080c840::InfoLine_0080c840(const LineDescription_0080c840& description) : mDescription(description), mbValid(true)
{
    unsigned int group = mDescription.mnGroup;
    if (!group)
        group = 0x40464100;
    mpLayout = new ("UI/cSPUIInfoLine", 0, 0, 0, 0) cSPUILayout;
    if (!mpLayout->Init(EA::ResourceMan::Key(mDescription.mnInstance, 0x510a95b, group), false, 0x5b598fa)) {
        mpLayout->Shutdown(true);
        mpLayout = 0;
        mbValid = false;
    }
    if (mpLayout.mpObject) {
        for (unsigned int i = 0; i < 11; ++i) {
            const LineItem_0080c840& item = mDescription.mItems[i];
            if (!item.mnWindowId)
                break;
            mWindows.push_back(LineWindow_0080c840(item, mpLayout->FindWindowByID(item.mnWindowId, true)));
        }
    }
}

// @ 0x0080c9f0
cSPUIInfoLine* __thiscall cSPUIInfoLine::assign(const cSPUIInfoLine* o)
{
    *(LineHead*)&f4 = *(const LineHead*)&o->f4;
    if (&v2 != &o->v2) {
        SubVec& sv = v2;
        ((Vec*)&sv)->erase((RecC_s0080_b6b0*)sv.begin, (RecC_s0080_b6b0*)sv.end);
        const SubVec& ov = o->v2;
        ((RecVec*)&sv)->Assign((VecRec const*)ov.begin, (VecRec*)ov.end, *(const cSPUIInfoLine* const volatile*)&o);
    }
    cSPUILayout* nl = o->layout;
    cSPUILayout* prev = layout;
    if (nl != prev) {
        if (nl) nl->AddRef();
        layout = nl;
        if (prev) prev->Release();
    }
    flag41c = o->flag41c;
    f420 = o->f420;
    f424 = o->f424;
    f428 = o->f428;
    return this;
}

// @ 0x0080cb30
cSPUIInfoLine* __thiscall cSPUIInfoLine::ctor2(const cSPUIInfoLine* o)
{
    vtbl = (void**)g_1417cb0;
    f4 = o->f4;
    f8 = o->f8;
    ArrayCopy(v1, o->v1, 0x28, 0xb, (void*)ElemCopy28);
    v2.InitInline();
    ((RecVec*)&v2)->Assign((VecRec const*)o->v2.begin, (VecRec*)o->v2.end, *(const cSPUIInfoLine* const volatile*)&o);
    layout = o->layout;
    if (layout) layout->AddRef();
    flag41c = o->flag41c;
    f420 = 0;
    return this;
}

// @ 0x0080cc10
cSPUIInfoLine* __thiscall InfoVec::Erase(cSPUIInfoLine* first, cSPUIInfoLine* last)
{
    cSPUIInfoLine* l = last;
    cSPUIInfoLine* en = end;
    cSPUIInfoLine* f = first;
    cSPUIInfoLine* newEnd = (cSPUIInfoLine*)FUN_0080cab0(l, en, f);
    cSPUIInfoLine* e = end;
    for (cSPUIInfoLine* p = newEnd; p < e; ++p)
        ((VF1v)VT(p)[0])(p, 0);
    end -= l - first;
    return first;
}

// @ 0x0080cc80
void __thiscall InfoVec::Insert(cSPUIInfoLine* pos, const cSPUIInfoLine* val)
{    if (end != cap) {
        cSPUIInfoLine* v = (cSPUIInfoLine*)val;
        if (v >= pos && v < end) v = (cSPUIInfoLine*)((u8*)v + 0x42c);
        if (end) ((cSPUIInfoLine*)end)->ctor2((cSPUIInfoLine*)((u8*)end - 0x42c));
        FUN_0080caf0(pos, (cSPUIInfoLine*)((u8*)end - 0x42c), end);
        pos->assign(v);
        end = (cSPUIInfoLine*)((u8*)end + 0x42c);
        return;
    }
    i32 n = (i32)((u8*)end - (u8*)begin) / 0x42c;
    u32 newCap = n ? (u32)n * 2 : 1;
    u8* mem;
    if (newCap) mem = (u8*)operator new[](newCap * 0x42c, "UI", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else        mem = 0;
    cSPUIInfoLine* b = begin;
    u8* p = (u8*)VecCopyCtor(b, pos, mem);
    FUN_0080aee0(b, pos, mem);
    if (p) ((cSPUIInfoLine*)p)->ctor2(val);
    u8* q = p + 0x42c;
    cSPUIInfoLine* e = end;
    u8* p2 = (u8*)VecCopyCtor(pos, e, q);
    FUN_0080aee0(pos, e, q);
    if (begin && begin != (cSPUIInfoLine*)alloc) operator delete[](begin);
    begin = (cSPUIInfoLine*)mem;
    end = (cSPUIInfoLine*)p2;
    cap = (cSPUIInfoLine*)(mem + newCap * 0x42c);}

// @ 0x0080cdd0
void __thiscall cSPUIInfoLineTray::dtor()
{
    if (mLayout) mLayout->Shutdown(1);
    if (mLayout) {
        cSPUILayout* l = mLayout;
        mLayout = 0;
        ((VF0v)VT(l)[2])(l);
    }
    if (mCurrent) {
        cSPUIInfoLine* c = mCurrent;
        mCurrent = 0;
        ((VF0v)VT(c)[1])(c);
    }
    mVec.Erase(mVec.begin, mVec.end);
}

// @ 0x0080ce20
void __thiscall cSPUIInfoLineTray::AddLine(const void* src)
{
    cSPUIInfoLine tmp;
    cSPUIInfoLine* e = tmp.ctor(src);
    InfoVec* v = &mVec;
    if (v->end < v->cap) {
        cSPUIInfoLine* slot = v->end;
        v->end = (cSPUIInfoLine*)((u8*)slot + 0x42c);
        if (slot) slot->ctor2(e);
    } else {
        v->Insert(v->end, e);
    }
    cSPUILayout* l = tmp.layout;
    tmp.vtbl = (void**)g_1417cb0;
    if (l) { tmp.layout = 0; l->Release(); }
    if (tmp.layout) tmp.layout->Release();
    Vec34Dtor((int*)&tmp.v2);
}

// @ 0x0080ceb0
void* __thiscall cSPUIInfoLineTray::ScalarDeletingDtor(u8 flags)
{
    vtbl = (void**)g_1417cb4;
    dtor();
    Vec42CDtor((int*)&mVec);
    if (mLayout) ((VF0v)VT(mLayout)[2])(mLayout);
    if (mCurrent) ((VF0v)VT(mCurrent)[1])(mCurrent);
    if (flags & 1) operator delete[](this);
    return this;
}

extern "C" char g_13ec458[];   // 0x013ec458 EA::RefCountVTemplate<int> vftable
extern "C" char g_1417d14[];   // 0x01417d14 cSPUILaunchScreenWinProc vftable
extern "C" char g_1417d04[];   // 0x01417d04 cSPUILaunchScreenWinProc vftable (+4)
// @ 0x0080cf00
cSPUILaunchScreenWinProc* __thiscall cSPUILaunchScreenWinProc::ctor()
{
    *(void** volatile*)&vtbl2 = (void**)g_13ec458;
    f8 = 0;
    vtbl = (void**)g_1417d14;
    vtbl2 = (void**)g_1417d04;
    fC = 3;
    f10 = -1;
    return this;
}

// globals this file uses, with the values the game starts with
int g_15446d0 = 1;  // 0x015446d0
int g_15446d4 = 0;  // 0x015446d4

// ---- items of slice s0080c5d0 begin
// GetInnerA (0x0080d5a0) is defined in _at_0080c5d0.cpp; keep a local inline copy so this
// translation unit folds the address arithmetic instead of emitting a call to it.
static inline char* InnerA_s00800000(char* p) {
    if (p) {
        char* q = p - 0x250;
        if (q) return q + 0xc;
    }
    return 0;
}
struct InnerSetter {
    void __thiscall SetInnerFlag(u8 v);
};
// @ 0x0080d5c0
void InnerSetter::SetInnerFlag(u8 v) {
    char* p = InnerA_s00800000((char*)this);
    // p points 0xc bytes into the inner object; the adjust keeps the null case.
    char* inner = p ? p - 0xc : 0;
    inner[0x24c] = v;
}
// ---- items of slice s0080c5d0 end

// ---- items of slice s0080c5d0 (ShaderBind) begin
extern "C" void* AcquireShaderProxy();       // 0x82f630, SPUIShader.cpp
struct ShaderProxy_s00800000 { void Bind(void*); };   // 0x82e670 (__thiscall)

struct ShaderHost_s00800000 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void* GetShader();                 // 0x4c
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetShader(void* shader);      // 0x8c
    virtual void ApplyShader();                // 0x90
};
// @ 0x0080d620
u8 __cdecl ShaderBind(void* self, void* arg2) {
    ShaderHost_s00800000* host = (ShaderHost_s00800000*)self;
    void* p = host->GetShader();
    if (p == 0 || p == (void*)GetShaderProxy()) {
        p = AcquireShaderProxy();
        host->SetShader(p);
    }
    host->ApplyShader();
    ((ShaderProxy_s00800000*)p)->Bind(arg2);
    return 1;
}
// ---- items of slice s0080c5d0 (ShaderBind) end

// ---- items of slice s0080d670 begin
int  __fastcall Fun104(void*);        // 0x104c100

struct Win_80d670_s00800000 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void* GetText();  // +0x4c
};
// @ 0x0080d670
u8 __cdecl sApplyLayerShift(void* p, u8* p2) {
    void* x;
    int v = (p != 0 && (x = ((Win_80d670_s00800000*)p)->GetText()) != 0) ? Fun104(x) : 0;
    ShaderBind(p, (u8*)(*(i32*)(p2 + 4) + v));
    return *p2;
}
// @ 0x0080d6b0
u8 __cdecl FUN_0080d6b0(void* p, u8* p2) {
    ShaderBind(p, (u8*)*(i32*)(p2 + 4));
    return *p2;
}
// ---- items of slice s0080d670 end

static inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

// @ 0x0080ab00
// Searches for the size between minSize and maxSize at which the laid out window has the wanted aspect ratio: up to
// nine steps, each time turning back with a shorter step once past it. Returns whether the search stayed in range.
extern "C" __declspec(noinline) bool FUN_0080ab00(void* dialog, float aspect, float minSize, float maxSize) throw(...)
{
    Sub* layout = (Sub*)((char*)dialog + 0x20c);
    EA::UTFWin::IWindow* window = (EA::UTFWin::IWindow*)layout->Fn10();
    float step = (maxSize - minSize) * 0.25f;
    float size = (minSize + maxSize) * 0.5f;
    for (int tries = 9; tries != 0; --tries) {
        if (!(maxSize > size && size > minSize))
            break;
        window->SetPhysicalSize(1.0f, size);
        layout->Fn1c(1);
        float ratio = Width(window->GetPhysicalArea()) / Height(window->GetPhysicalArea());
        if (fabsf(ratio - aspect) < 0.1f)
            break;
        if (aspect > ratio) {
            if (step < 0.0f)
                step *= -0.7f;
        } else if (step > 0.0f) {
            step *= -0.7f;
        }
        size += step;
    }
    bool fits = maxSize > size && size > minSize;
    if (!fits) {
        window->SetPhysicalSize(SseClamp(size, minSize, maxSize), 1.0f);
        layout->Fn1c(1);
    }
    return fits;
}

// @ 0x0080acb0
// The same search for the window class that lays itself out.
extern "C" __declspec(noinline) bool FUN_0080acb0(void* dialog, float aspect, float minSize, float maxSize) throw(...)
{
    Sub* layout = (Sub*)((char*)dialog + 0x20c);
    EA::UTFWin::IWindow* window = (EA::UTFWin::IWindow*)layout->Fn10();
    float step = (maxSize - minSize) * 0.25f;
    float size = (minSize + maxSize) * 0.5f;
    for (int tries = 9; tries != 0; --tries) {
        if (!(maxSize > size && size > minSize))
            break;
        window->SetPhysicalSize(1.0f, size);
        ((Win2*)dialog)->Fn88(1);
        float ratio = Width(window->GetPhysicalArea()) / Height(window->GetPhysicalArea());
        if (fabsf(ratio - aspect) < 0.1f)
            break;
        if (aspect > ratio) {
            if (step < 0.0f)
                step *= -0.7f;
        } else if (step > 0.0f) {
            step *= -0.7f;
        }
        size += step;
    }
    bool fits = maxSize > size && size > minSize;
    if (!fits) {
        window->SetPhysicalSize(SseClamp(size, minSize, maxSize), 1.0f);
        ((Win2*)dialog)->Fn88(1);
    }
    return fits;
}

// @ 0x00804e00
bool Sec::Set(int visitor, EA::Variant* context) {
    mpVisitor = (void*)visitor;
    mContext = *context;
    return true;
}

namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }   // 0x0067caa0
void __stdcall ScreenToClient(float x, float y);            // 0x00812ff0, Spui/SPUIMainWin.cpp
struct MainWinOwner_s00804f10 {
    virtual void s0();
    virtual char* GetMainWindow();                          // +0x04
};
// the main window object starts 4 bytes before the returned interface; retail passes it in ecx
static inline void* MainWin_s00804f10() {
    char* r = ((MainWinOwner_s00804f10*)SP::WindowManager())->GetMainWindow();
    return r ? r - 4 : 0;
}

// @ 0x00804f10
extern "C" void FUN_00804f10(float x, float y) {
    typedef void (__thiscall* ScreenToClientFn)(void*, float, float);
    ((ScreenToClientFn)ScreenToClient)(MainWin_s00804f10(), x, y);
}
