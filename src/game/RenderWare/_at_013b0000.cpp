// src/game/RenderWare/_at_013b0000.cpp -- migrated from slice s013ac650 and the s013bc990..s013bcc10 cleanup slices.
// Havok class/typeinfo dynamic initializers, Tls/critical-section/atexit glue, 4x4 identity matrices and
// Release/ReleaseHeap cleanups of global objects, 0x013B34F0..0x013BCC10.

#include <xmmintrin.h>
#if _MSC_VER >= 1500
#include "game/types.h"
#include "cSPUILayout.h"
#include "SP/cResourceBase.h"
#endif

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_010c4a20();
extern "C" void FUN_010c98e0();
extern "C" void FUN_010cb210();
extern "C" void FUN_01127830();
extern "C" char g_14a3c54[];
extern "C" char g_14a40c4[];
extern "C" char g_14a416c[];
extern "C" char g_14a6254[];

#if _MSC_VER >= 1400
#include <intrin.h>
#include "EA/Variant.h"
#else
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#endif

// ------------------------------------------------------------------ CRT / Win32 imports
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" int __cdecl atexit(void (__cdecl*)());
extern "C" void __cdecl dtor_013cb260();

// ================================================================== singleton / atexit glue
struct TlsData {
    unsigned long idx;
    TlsData() { idx = TlsAlloc(); }
    ~TlsData() {}
};
TlsData g_016e4174;

struct TlsArray {
    unsigned long idx[5];
    TlsArray() { unsigned long* p = idx; unsigned n = 5; do { *p++ = TlsAlloc(); } while (n--); }
    ~TlsArray() {}
};
TlsArray g_016e42a0;

struct TlsData2 {
    unsigned long idx;
    TlsData2() { idx = TlsAlloc(); }
    ~TlsData2() {}
};
TlsData2 g_016e42b8;

// @ 0x013B34F0
void FUN_013b34f0() { (void)&g_016e4174; }
// @ 0x013B3650
void FUN_013b3650() {
    unsigned long* p = g_016e42a0.idx;
    unsigned n = 5;
    do { *p++ = TlsAlloc(); } while (--n);
    atexit(dtor_013cb260);
}
// @ 0x013B3680
void FUN_013b3680() { (void)&g_016e42b8; }

// ---- intrusive list registration: node.next = head; head = &node
struct ListNode; struct ListNode2; struct ListNode3;
extern ListNode*  g_head;             // 0x016E429C
extern ListNode2* g_head2;            // 0x016E429C
extern ListNode3* g_head3;            // 0x016E429C
struct ListNode  { int id; ListNode*  next; ListNode()  { next = g_head;  g_head = this;  } };
struct ListNode2 { int id; ListNode2* next; ListNode2() { next = g_head2; g_head2 = this; } };
struct ListNode3 { int id; ListNode3* next; ListNode3() { next = g_head3; g_head3 = this; } };
ListNode  g_015b9a3c;
ListNode2 g_015ba420;
ListNode3 g_015d0b80;

// @ 0x013B3510
void FUN_013b3510() { (void)&g_015b9a3c; }
// @ 0x013B5C00
void FUN_013b5c00() { (void)&g_015ba420; }
// @ 0x013BC940
void FUN_013bc940() { (void)&g_015d0b80; }

// ---- Havok hkClass dynamic initializers
struct hkClassMember; struct hkClassEnum;
class hkClass {
public:
    hkClass(const char* name, const hkClass* parent, int objectSize,
            const hkClass** implementedInterfaces, int numImplementedInterfaces,
            const hkClassEnum* declaredEnums, int numDeclaredEnums,
            const hkClassMember* declaredMembers, int numDeclaredMembers,
            const void* defaults);
    void* m_data[10];
};
extern hkClass g_016e4930, g_016e4b28, g_016e4278, g_016e49c0;
extern const hkClassMember g_0149f0b8[], g_015b9c38[],
                          g_014a1120[], g_014a55e0[];
extern const hkClassEnum g_0149fd00[], g_014a0004[], g_014a0240[];
extern char g_0149f130[], g_014a0270[], g_014a1288[], g_014a5694[];

// @ 0x013B3CA0
hkClass g_016e4810("hkLimitedHingeConstraintData", &g_016e4930, 0x90,
    (const hkClass**)0, 0, (const hkClassEnum*)0, 0, g_0149f0b8, 6, (const void*)g_0149f130);
// @ 0x013B3FD0
hkClass g_016e4a74("hkRigidBodyDeactivator", &g_016e4b28, 8,
    (const hkClass**)0, 0, g_0149fd00, 1, (const hkClassMember*)0, 0, (const void*)0);
// @ 0x013B40F0
hkClass g_016e4b4c("hkConstraintMotor", &g_016e4278, 8,
    (const hkClass**)0, 0, g_014a0004, 1, (const hkClassMember*)0, 0, (const void*)0);
// @ 0x013B41E0
hkClass g_016e4c00("hkWorldCinfo", &g_016e4278, 0xa0,
    (const hkClass**)0, 0, g_014a0240, 4, g_015b9c38, 0x1b, (const void*)g_014a0270);
// @ 0x013B4640
hkClass g_016e4f3c("hkEntity", &g_016e49c0, 0xd0,
    (const hkClass**)0, 0, (const hkClassEnum*)0, 0, g_014a1120, 0x12, (const void*)g_014a1288);
// @ 0x013B5440
hkClass g_016e59b0("hkRagdollConstraintData", &g_016e4930, 0x90,
    (const hkClass**)0, 0, (const hkClassEnum*)0, 0, g_014a55e0, 9, (const void*)g_014a5694);

// ---- concrete class registration: construct a default instance, register {name, finishFn, vtable}
struct TypeInfo { const char* name; void (*finish)(void*); const void* vtbl; };

struct __declspec(align(16)) hkShapeCollection { unsigned pad[0x20/4]; hkShapeCollection(); };
extern TypeInfo g_016e58b0, g_016e58ec, g_016e5c70;

// @ 0x013B51D0
void FUN_013b51d0() {
    hkShapeCollection shape;
    g_016e58b0.name   = "hkTriSampledHeightFieldCollection";
    g_016e58b0.finish = (void (*)(void*))FUN_010c4a20;
    g_016e58b0.vtbl   = (const void*)g_14a3c54;
    (void)shape;
}
// @ 0x013B5300
void FUN_013b5300() {
    hkShapeCollection shape;
    g_016e58ec.name   = "hkConvexPieceMeshShape";
    g_016e58ec.finish = (void (*)(void*))FUN_010cb210;
    g_016e58ec.vtbl   = (const void*)g_14a416c;
    (void)shape;
}
// @ 0x013B55D0
struct __declspec(align(16)) hkUnaryAction { unsigned pad[0x48/4]; hkUnaryAction(void*, unsigned); };
void FUN_013b55d0() {
    hkUnaryAction action((void*)0, 0);
    g_016e5c70.name   = "hkMouseSpringAction";
    g_016e5c70.finish = (void (*)(void*))FUN_01127830;
    g_016e5c70.vtbl   = (const void*)g_14a6254;
    (void)action;
}
// ---- the {name, finishFn, vtable} record the shape registration above fills in
extern TypeInfo g_016e58e0;
extern float g_015ba2d8;

// Havok's RTTI helper: registers the type's name, then reports the current x87 rounding mode.
extern const char hkCylinderShapeName[];
extern float FUN_010c9050();

// @ 0x013B52D0
void FUN_013b52d0() {
    extern const float g_01485720;
    float probe = FUN_010c9050();
    g_016e58e0.name   = hkCylinderShapeName;
    g_016e58e0.finish = (void (*)(void*))FUN_010c98e0;
    g_015ba2d8 = g_01485720 - probe;
    g_016e58e0.vtbl   = (const void*)g_14a40c4;
}

// ---- simple global stores / getters
extern int g_014a7638;
extern unsigned char g_015ba42d;
// @ 0x013B5C20
void FUN_013b5c20() { g_015ba42d = (unsigned char)(g_014a7638 == 1); }

extern int FUN_01156530();
extern int g_016f16f0;
// @ 0x013B5D80
void FUN_013b5d80() { g_016f16f0 = FUN_01156530(); }

extern unsigned char FUN_01170140();
extern unsigned int g_016f1734, g_016f1840;
// @ 0x013B5D90
void FUN_013b5d90() { g_016f1734 = FUN_01170140(); }
// @ 0x013B5DA0
void FUN_013b5da0() { g_016f1840 = FUN_01170140(); }

extern int g_016f2974, g_016f2978;
extern void RegisterHooksA();
extern void RegisterHooksB();

// @ 0x013B5DB0
void f_013cb300();
void FUN_013b5db0() {
    volatile int& count = *(volatile int*)&g_016f2974;
    if (count++ == 0) RegisterHooksA();
    atexit(f_013cb300);
}
// @ 0x013B5DE0
void f_013cb320();
void FUN_013b5de0() {
    volatile int& count = *(volatile int*)&g_016f2978;
    if (count++ == 0) RegisterHooksB();
    atexit(f_013cb320);
}

// @ 0x013B5EB0
extern unsigned __int64 g_015d0358, g_015d0360;
extern "C" void __cdecl GetFrequencies(unsigned __int64*, unsigned __int64*);
extern void FUN_011e80a0();
void FUN_013b5eb0() {
    GetFrequencies(&g_015d0358, &g_015d0360);
    FUN_011e80a0();
}

// @ 0x013B64C0
struct CriticalSection { unsigned char cs[0x18]; CriticalSection() { InitializeCriticalSection(cs); } ~CriticalSection() {} };
CriticalSection g_016f4e98;

extern unsigned long g_015d0690;
// @ 0x013B64E0
void FUN_013b64e0() { if (g_015d0690 == 0xfffffffful) g_015d0690 = TlsAlloc(); }

extern volatile long g_016f5b38;
// @ 0x013B6500
long FUN_013b6500() { return _InterlockedExchange(&g_016f5b38, 0); }


// ---- matrix initializers
// /arch:SSE matrix initializers of slice s013ac650 (rows {1,0,0,1},{0,1,0,0},{0,0,1,0},{0,0,0,0}).
struct __declspec(align(16)) Vector4c {
    __m128 v;
    Vector4c(float a, float b, float c, float d) {
        __declspec(align(16)) float t[4];
        t[0] = a; t[1] = b; t[2] = c; t[3] = d;
        v = *(__m128*)t;
    }
};
struct Matrix4c {
    Vector4c r[4];
    __forceinline Matrix4c& SetIdentity() {
        r[0].v = Vector4c(1.0f, 0.0f, 0.0f, 1.0f).v;
        r[1].v = Vector4c(0.0f, 1.0f, 0.0f, 0.0f).v;
        r[2].v = Vector4c(0.0f, 0.0f, 1.0f, 0.0f).v;
        r[3].v = Vector4c(0.0f, 0.0f, 0.0f, 0.0f).v;
        return *this;
    }
};
extern Matrix4c g_01718aa0, g_01718a60, g_01718a20;
// @ 0x013B8E50
void FUN_013b8e50() { g_01718aa0.SetIdentity(); }
// @ 0x013B8EF0
void FUN_013b8ef0() { g_01718a60.SetIdentity(); }
// @ 0x013B8F90
void FUN_013b8f90() { g_01718a20.SetIdentity(); }

// ---- virtual cleanups (/Od, cl 15 only)
#if _MSC_VER >= 1500
// The existing initializer at 0x01226f30 owns this global and registers the
// cleanup below. Keep the release in the global holder's inline boundary.
template <class T> class AutoRefCount {
public:
    T* mpObject;
    void ReleaseForDestruction() {
        if (mpObject)
            mpObject->Release();
    }
};
extern AutoRefCount<cSPUILayout> g_layout; // 0x015d2dbc
// @ 0x013BCA50
void FUN_013bca50() { g_layout.ReleaseForDestruction(); }

#endif

// ---- Release/ReleaseHeap cleanups of global objects
struct Obj_013bc990 {
    void Release();
};

extern Obj_013bc990 g_15d15b5;

// @ 0x013bc990
void FUN_013bc990()
{
    g_15d15b5.Release();
}

struct Obj_013bc9a0 {
    void Release();
};

extern Obj_013bc9a0 g_15d15b6;

// @ 0x013bc9a0
void FUN_013bc9a0()
{
    g_15d15b6.Release();
}

struct Obj_013bc9b0 {
    void Release();
};

extern Obj_013bc9b0 g_15d19a4;

// @ 0x013bc9b0
void FUN_013bc9b0()
{
    g_15d19a4.Release();
}

struct Obj_013bc9c0 {
    void Release();
};

extern Obj_013bc9c0 g_15d191a;

// @ 0x013bc9c0
void FUN_013bc9c0()
{
    g_15d191a.Release();
}

struct Obj_013bc9d0 {
    void Release();
};

extern Obj_013bc9d0 g_15d244c;

// @ 0x013bc9d0
void FUN_013bc9d0()
{
    g_15d244c.Release();
}

struct Obj_013bc9e0 {
    void Release();
};

extern Obj_013bc9e0 g_15d23c2;

// @ 0x013bc9e0
void FUN_013bc9e0()
{
    g_15d23c2.Release();
}

struct WideFixedBuf {
    void ReleaseHeap();
};

extern WideFixedBuf g_15d2c60;

// @ 0x013bc9f0
void FUN_013bc9f0()
{
    int unused0;
    int unused1;
    int unused2;
    g_15d2c60.ReleaseHeap();
}



extern WideFixedBuf g_15d29c8;

// @ 0x013bca10
void FUN_013bca10()
{
    int unused0;
    int unused1;
    int unused2;
    g_15d29c8.ReleaseHeap();
}



extern WideFixedBuf g_15d2964;

// @ 0x013bca30
void FUN_013bca30()
{
    int unused0;
    int unused1;
    int unused2;
    g_15d2964.ReleaseHeap();
}

struct Obj_013bca70 {
    void Release();
};

extern Obj_013bca70 g_015d3ef5;

// @ 0x013bca70
void FUN_013bca70()
{
    g_015d3ef5.Release();
}

struct Obj_013bca80 {
    void Release();
};

extern Obj_013bca80 g_15d3e43;

// @ 0x013bca80
void FUN_013bca80()
{
    g_15d3e43.Release();
}

struct Obj_013bca90 {
    void Release();
};

extern Obj_013bca90 g_15d6918;

// @ 0x013bca90
void FUN_013bca90()
{
    g_15d6918.Release();
}

struct Obj_013bcaa0 {
    void Release();
};

extern Obj_013bcaa0 g_15d688a;

// @ 0x013bcaa0
void FUN_013bcaa0()
{
    g_15d688a.Release();
}

struct Obj_013bcab0 {
    void Release();
};

extern Obj_013bcab0 g_15d7303;

// @ 0x013bcab0
void FUN_013bcab0()
{
    g_15d7303.Release();
}

struct Obj_013bcac0 {
    void Release();
};

extern Obj_013bcac0 g_15d7458;

// @ 0x013bcac0
void FUN_013bcac0()
{
    g_15d7458.Release();
}

struct Obj_013bcad0 {
    void Release();
};

extern Obj_013bcad0 g_15d8e58;

// @ 0x013bcad0
void FUN_013bcad0()
{
    g_15d8e58.Release();
}

struct Obj_013bcae0 {
    void Release();
};

extern Obj_013bcae0 g_15d8dca;

// @ 0x013bcae0
void FUN_013bcae0()
{
    g_15d8dca.Release();
}

struct Obj_013bcaf0 {
    void Release();
};

extern Obj_013bcaf0 g_15d93a9;

// @ 0x013bcaf0
void FUN_013bcaf0()
{
    g_15d93a9.Release();
}

struct Obj_013bcb00 {
    void Release();
};

extern Obj_013bcb00 g_15d93a8;

// @ 0x013bcb00
void FUN_013bcb00()
{
    g_15d93a8.Release();
}

struct Obj_013bcc10 {
    void ReleaseHeap();
};

extern Obj_013bcc10 g_15d9780;

// @ 0x013bcc10
void FUN_013bcc10()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    int unused4;
    int unused5;
    int unused6;
    int unused7;
    g_15d9780.ReleaseHeap();
}

// ================================================================== cleanups 0x013BCC30..0x013BF620 (cl 15 only)
#if _MSC_VER >= 1500
struct Obj_013bcc30 {
    void ReleaseHeap();
};

extern Obj_013bcc30 g_15da7d4;

// @ 0x013bcc30
void FUN_013bcc30()
{
    int unused0;
    int unused1;
    int unused2;
    g_15da7d4.ReleaseHeap();
}

struct RBTree { void DoNuke(void*); };
extern RBTree g_015da960, g_015da884;
extern void *g_015da96c, *g_015da890;
// @ 0x013bcc50
void FUN_013bcc50() { g_015da960.DoNuke(g_015da96c); }
// @ 0x013bcc70
void FUN_013bcc70() { g_015da884.DoNuke(g_015da890); }

struct Obj_013bcc90 {
    void Release();
};

extern Obj_013bcc90 g_15dcc0d;

// @ 0x013bcc90
void FUN_013bcc90()
{
    g_15dcc0d.Release();
}

struct Obj_013bcca0 {
    void Release();
};

extern Obj_013bcca0 g_15dcc0e;

// @ 0x013bcca0
void FUN_013bcca0()
{
    g_15dcc0e.Release();
}

struct Obj_013bccb0 {
    void ReleaseHeap();
};

extern Obj_013bccb0 g_15dd75c;

// @ 0x013bccb0
void FUN_013bccb0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15dd75c.ReleaseHeap();
}

struct Obj_013bcd10 {
    void Release();
};

extern Obj_013bcd10 g_15de01d;

// @ 0x013bcd10
void FUN_013bcd10()
{
    g_15de01d.Release();
}

struct Obj_013bcd20 {
    void Release();
};

extern Obj_013bcd20 g_15de01e;

// @ 0x013bcd20
void FUN_013bcd20()
{
    g_15de01e.Release();
}

// Primary resource interface of the default image; the initializer at
// 0x0125bd80 owns storage and registers this destruction callback.
extern AutoRefCount<SP::cResourceBase> g_015de138; // 0x015de138
// @ 0x013bcd30
void FUN_013bcd30() { g_015de138.ReleaseForDestruction(); }

struct Obj_013bcd50 {
    void Release();
};

extern Obj_013bcd50 g_015de46c;

// @ 0x013bcd50
void FUN_013bcd50()
{
    g_015de46c.Release();
}

struct Obj_013bcd60 {
    void Release();
};

extern Obj_013bcd60 g_15de3de;

// @ 0x013bcd60
void FUN_013bcd60()
{
    g_15de3de.Release();
}

struct Obj_013bcd70 {
    void Release();
};

extern Obj_013bcd70 g_15de2a0;

// @ 0x013bcd70
void FUN_013bcd70()
{
    g_15de2a0.Release();
}

struct Obj_013bcdc0 {
    void ReleaseHeap();
};

extern Obj_013bcdc0 g_15de28c;

// @ 0x013bcdc0
void FUN_013bcdc0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15de28c.ReleaseHeap();
}

struct Obj_013bcde0 {
    void ReleaseHeap();
};

extern Obj_013bcde0 g_15de544;

// @ 0x013bcde0
void FUN_013bcde0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15de544.ReleaseHeap();
}

struct Obj_013bce40 {
    void Release();
};

extern Obj_013bce40 g_15decd0;

// @ 0x013bce40
void FUN_013bce40()
{
    g_15decd0.Release();
}

struct Obj_013bce50 {
    void Release();
};

extern Obj_013bce50 g_15dec4a;

// @ 0x013bce50
void FUN_013bce50()
{
    g_15dec4a.Release();
}

struct Obj_013bce60 {
    void Release();
};

extern Obj_013bce60 g_15df2d8;

// @ 0x013bce60
void FUN_013bce60()
{
    g_15df2d8.Release();
}

struct Obj_013bce70 {
    void Release();
};

extern Obj_013bce70 g_15df252;

// @ 0x013bce70
void FUN_013bce70()
{
    g_15df252.Release();
}

struct Obj_013bce80 {
    void ReleaseHeap();
};

extern Obj_013bce80 g_15e2e48;

// @ 0x013bce80
void FUN_013bce80()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15e2e48.ReleaseHeap();
}

struct Obj_013bcea0 {
    void ReleaseHeap();
};

extern Obj_013bcea0 g_15e2da8;

// @ 0x013bcea0
void FUN_013bcea0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15e2da8.ReleaseHeap();
}

struct Obj_013bcec0 {
    void ReleaseHeap();
};

extern Obj_013bcec0 g_15e2f54;

// @ 0x013bcec0
void FUN_013bcec0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15e2f54.ReleaseHeap();
}

struct Obj_013bcee0 {
    void ReleaseHeap();
};

extern Obj_013bcee0 g_15e4a1c;

// @ 0x013bcee0
void FUN_013bcee0()
{
    int unused0;
    int unused1;
    int unused2;
    int unused3;
    g_15e4a1c.ReleaseHeap();
}

extern RBTree g_0151102c;
extern void *g_01511038;
// @ 0x013bd0d0
void FUN_013bd0d0() { g_0151102c.DoNuke(g_01511038); }

// @ 0x013bd0f0
void FUN_013bd0f0() {}

extern "C" void __cdecl eastl_deallocate(void*);
extern char *g_0151d8b8, *g_0151d8c0, *g_0151d8c8;
// @ 0x013bd9d0
void FUN_013bd9d0() {
    if ((((int)(g_0151d8c0 - g_0151d8b8) & ~1) > 2) && g_0151d8b8 && g_0151d8b8 != g_0151d8c8)
        eastl_deallocate(g_0151d8b8);
}

// @ 0x013bda00
void FUN_013bda00() {}

// @ 0x013bda10
void FUN_013bda10() {}

extern char *g_015f3584, *g_015f358c;
// @ 0x013bda60
void FUN_013bda60() {
    if ((int)(g_015f358c - g_015f3584) > 1 && g_015f3584)
        eastl_deallocate(g_015f3584);
}

extern char *g_015f496c, *g_015f4974;
// @ 0x013bdc30
void FUN_013bdc30() {
    if ((int)(g_015f4974 - g_015f496c) > 1 && g_015f496c)
        eastl_deallocate(g_015f496c);
}

extern char *g_01523ad4, *g_01523adc, *g_01523ae4;
// @ 0x013be2f0
void FUN_013be2f0() {
    if ((((int)(g_01523adc - g_01523ad4) & ~1) > 2) && g_01523ad4 && g_01523ad4 != g_01523ae4)
        eastl_deallocate(g_01523ad4);
}

// @ 0x013be320
void FUN_013be320() {}

// @ 0x013be400
void FUN_013be400() {}

struct Variant_s013bed00 { void Destruct(int); };
extern Variant_s013bed00 g_016027d0;
extern unsigned char g_016027e0;
// @ 0x013bed00
void FUN_013bed00() { if (g_016027e0 & 4) g_016027d0.Destruct(0); }

extern "C" void __stdcall eh_vector_dtor(void* p, unsigned int size, int count,
                                         void(__stdcall* dtor)(void*));
extern "C" void __stdcall arr_dtor1(void*);
extern "C" void __stdcall arr_dtor2(void*);
extern "C" void __stdcall arr_dtor3(void*);
struct Method { void M(); };
extern char g_16029b0[];
extern unsigned char g_16029c0;
extern char g_16032a8[];
extern char g_16198c0[];
extern char g_1624710[];
extern char g_162a386[];
extern int g_1604b80;
extern char g_1604b48[];

// @ 0x013bed20
void f_013bed20() {
    if (g_16029c0 & 4) ((EA::Variant*)g_16029b0)->Destruct(0);
}

// @ 0x013bed40
void f_013bed40() { eh_vector_dtor(g_16032a8, 0x150, 0xb, arr_dtor1); }

// @ 0x013bedc0
void f_013bedc0() {
    if (g_1604b80) {
        if (g_1604b80 == 1) ((Method*)g_1604b48)->M();
        g_1604b80 = 0;
    }
}

// @ 0x013bf360
void f_013bf360() { eh_vector_dtor(g_16198c0, 0x64, 0x100, arr_dtor2); }

// @ 0x013bf480
void f_013bf480() { eh_vector_dtor(g_1624710, 0x44, 0x100, arr_dtor3); }

// @ 0x013bf600
void f_013bf600() { ((Method*)g_162a386)->M(); }

// @ 0x013bf3c0
void FUN_013bf3c0() {}

// @ 0x013bf610
void FUN_013bf610() {}

// @ 0x013bf620
void FUN_013bf620() {}

#endif

// Globals this file owns
int g_014a7638 = 1;   // 0x014a7638
void * g_01511038;   // 0x01511038
extern unsigned char g_015ba42d;   // 0x015ba42d
unsigned long g_015d0690 = 0xffffffffu;   // 0x015d0690
unsigned char g_016027e0;   // 0x016027e0
char g_16029b0[16];   // 0x016029b0
unsigned char g_16029c0;   // 0x016029c0
int g_1604b80;   // 0x01604b80
char g_16198c0[4];   // 0x016198c0
char g_162a386[2];   // 0x0162a386
ListNode2* g_head2;   // 0x016e429c

// Globals this file owns
unsigned __int64 g_015d0358 = 1u;   // 0x015d0358
unsigned __int64 g_015d0360 = 1u;   // 0x015d0360
void* g_015da890;   // 0x015da890
void* g_015da96c;   // 0x015da96c
char* g_015f3584;   // 0x015f3584
char* g_015f358c;   // 0x015f358c
char* g_015f496c;   // 0x015f496c
char* g_015f4974;   // 0x015f4974
