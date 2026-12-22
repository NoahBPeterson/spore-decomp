// Havok 3.1.0 reflection registration for Spore's creature/tool property set, plus a block of
// Havok class/typeinfo dynamic initializers and singleton/atexit glue (0x013AC650..0x013BED00).
// Reconstructed from the retail binary. Relocations are masked by the matcher, so external
// reflection tables and callees are declared as externs with the right shape.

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
#else
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#endif

// ------------------------------------------------------------------ CRT / Win32 imports
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" int __cdecl atexit(void (__cdecl*)());
extern "C" void __cdecl dtor_013cb260();

// ================================================================== 0x013AC650
// Sixteen 60-byte property descriptors { name, hash, offset, <3 unused>, 0, 0, f[7] } copied into the
// global table at 0x015B8850 (stride 0x3C). f[0] is shared (0x00692CA0) and hoisted into edx.
typedef void (__cdecl *fp)();
struct PropDesc {
    const char* name;
    unsigned    hash;
    int         off;
    int         p3, p4, p5;
    int         z0, z1;
    fp          f[7];
    PropDesc(const char* n, unsigned h, int o, fp f0, fp a, fp b, fp c, fp d, fp e, fp ff)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = a; f[2] = b; f[3] = c; f[4] = d; f[5] = e; f[6] = ff; off = o;
    }
};
extern PropDesc g_015b8850, g_015b888c, g_015b88c8, g_015b8904, g_015b8940, g_015b897c,
                g_015b89b8, g_015b89f4, g_015b8a30, g_015b8a6c, g_015b8aa8, g_015b8ae4,
                g_015b8b20, g_015b8b5c, g_015b8b98, g_015b8bd4;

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
extern void FUN_011eaa50();
extern void FUN_011eaaa0();

// @ 0x013B5DB0
void f_013cb300();
void FUN_013b5db0() {
    volatile int& count = *(volatile int*)&g_016f2974;
    if (count++ == 0) FUN_011eaa50();
    atexit(f_013cb300);
}
// @ 0x013B5DE0
void f_013cb320();
void FUN_013b5de0() {
    volatile int& count = *(volatile int*)&g_016f2978;
    if (count++ == 0) FUN_011eaaa0();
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

// ---- global destructors
struct RBTree { void DoNuke(void*); };
extern RBTree g_0151102c;
extern void *g_01511038;
// @ 0x013BD0D0
void FUN_013bd0d0() { g_0151102c.DoNuke(g_01511038); }

// ---- static vector-dtor style frees
extern "C" void __cdecl eastl_deallocate(void*);
extern char *g_0151d8b8, *g_0151d8c0, *g_0151d8c8;
// @ 0x013BD9D0
void FUN_013bd9d0() {
    if ((((int)(g_0151d8c0 - g_0151d8b8) & ~1) > 2) && g_0151d8b8 && g_0151d8b8 != g_0151d8c8)
        eastl_deallocate(g_0151d8b8);
}
extern char *g_015f3584, *g_015f358c;
// @ 0x013BDA60
void FUN_013bda60() {
    if ((int)(g_015f358c - g_015f3584) > 1 && g_015f3584)
        eastl_deallocate(g_015f3584);
}
extern char *g_015f496c, *g_015f4974;
// @ 0x013BDC30
void FUN_013bdc30() {
    if ((int)(g_015f4974 - g_015f496c) > 1 && g_015f496c)
        eastl_deallocate(g_015f496c);
}
extern char *g_01523ad4, *g_01523adc, *g_01523ae4;
// @ 0x013BE2F0
void FUN_013be2f0() {
    if ((((int)(g_01523adc - g_01523ad4) & ~1) > 2) && g_01523ad4 && g_01523ad4 != g_01523ae4)
        eastl_deallocate(g_01523ad4);
}

// @ 0x013BED00
struct Variant { void Destruct(int); };
extern Variant g_016027d0;
extern unsigned char g_016027e0;
void FUN_013bed00() { if (g_016027e0 & 4) g_016027d0.Destruct(0); }

// ---------------------------------------------------------------------------
// 0x013ac650: dynamic initializer of a serializer attribute table (16 Simulator::Attribute records, 0x3c bytes each, at 0x015b8850).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_013ac650 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
typedef unsigned int uint32_t;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
void* DefaultOffset(Attribute* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = DefaultOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
// The callbacks are outside this slice and are declared by address. A template marks one address shared by the
// instances of several attribute types (folded by the linker).
template<int kType> bool Read_00572810(ISerializerReadStream* pStream, void* pData);   // 0x00572810 (2 instances folded by the linker)
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);   // 0x00ac8750
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);   // 0x00ae3470
bool Read_00bca770(ISerializerReadStream* pStream, void* pData);   // 0x00bca770
bool Read_00bdc650(ISerializerReadStream* pStream, void* pData);   // 0x00bdc650
bool Read_0104e750(ISerializerReadStream* pStream, void* pData);   // 0x0104e750
bool Read_0104e780(ISerializerReadStream* pStream, void* pData);   // 0x0104e780
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3490
template<int kType> bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);   // 0x00bca960 (3 instances folded by the linker)
bool Write_00bdd350(ISerializerWriteStream* pStream, void* pData);   // 0x00bdd350
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (5 instances folded by the linker)
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
bool Validate_00ae3310();   // 0x00ae3310
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (3 instances folded by the linker)
template<int kType> bool Validate_00b6f550();   // 0x00b6f550 (3 instances folded by the linker)
bool Validate_00bca7e0();   // 0x00bca7e0
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_015b8850[16];   // 0x015b8850
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<0>, ToXml_0057cde0
#define ATTR_TYPE_1 Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0<0>, WriteText_00692fb0, Validate_00ae3310, ToXml_00ac8050
#define ATTR_TYPE_2 Read_00bdc650, Write_00bdd350, ReadText_00c2e4e0<1>, WriteText_00692fb0, Validate_00b6f550<0>, ToXml_00ac8050
#define ATTR_TYPE_3 Read_0104e750, Write_00bca960<0>, ReadText_00c2e4e0<2>, WriteText_00692fb0, Validate_00b6f550<1>, ToXml_00ac8050
#define ATTR_TYPE_4 Read_0104e780, Write_00bca960<1>, ReadText_00c2e4e0<3>, WriteText_00692fb0, Validate_00b6f550<2>, ToXml_00ac8050
#define ATTR_TYPE_5 Read_00bca770, Write_00bca960<2>, ReadText_00c2e4e0<4>, WriteText_00692fb0, Validate_00bca7e0, ToXml_00ac8050
#define ATTR_TYPE_6 Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0<1>, ToXml_0057ce00
#define ATTR_TYPE_7 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<2>, ToXml_00acbb80

// @ 0x013ac650
void InitAttributes_013ac650()
{
    { Attribute a("mCurrentAmmoCount", 0x0385030d, 0x7c, ATTR_TYPE_0); *(Attribute*)&sAttributes_015b8850[0] = a; }
    { Attribute a("mRechargeTimer", 0x0385031d, 0x88, ATTR_TYPE_1); *(Attribute*)&sAttributes_015b8850[1] = a; }
    { Attribute a("mAutoFireTimer", 0x03850360, 0xa8, ATTR_TYPE_1); *(Attribute*)&sAttributes_015b8850[2] = a; }
    { Attribute a("mChargeTimer", 0x03850362, 0xc8, ATTR_TYPE_1); *(Attribute*)&sAttributes_015b8850[3] = a; }
    { Attribute a("mMissCheckTimer", 0x03850364, 0xe8, ATTR_TYPE_1); *(Attribute*)&sAttributes_015b8850[4] = a; }
    { Attribute a("mpToolOwner", 0x03850690, 0x114, ATTR_TYPE_2); *(Attribute*)&sAttributes_015b8850[5] = a; }
    { Attribute a("mpToolTarget", 0x038506b6, 0x118, ATTR_TYPE_2); *(Attribute*)&sAttributes_015b8850[6] = a; }
    { Attribute a("mTargetDamagePointId", 0x063fc849, 0x11c, ATTR_TYPE_0); *(Attribute*)&sAttributes_015b8850[7] = a; }
    { Attribute a("mpArea", 0x03850926, 0x120, ATTR_TYPE_3); *(Attribute*)&sAttributes_015b8850[8] = a; }
    { Attribute a("mpBeam", 0x03850927, 0x124, ATTR_TYPE_4); *(Attribute*)&sAttributes_015b8850[9] = a; }
    { Attribute a("mpAppTarget", 0x03850929, 0x12c, ATTR_TYPE_5); *(Attribute*)&sAttributes_015b8850[10] = a; }
    { Attribute a("mInterruptedByDamage", 0x03850952, 0x13c, ATTR_TYPE_6); *(Attribute*)&sAttributes_015b8850[11] = a; }
    { Attribute a("mDamageMultiplier", 0x038509c7, 0x144, ATTR_TYPE_7); *(Attribute*)&sAttributes_015b8850[12] = a; }
    { Attribute a("mRangeMultiplier", 0x038509d5, 0x148, ATTR_TYPE_7); *(Attribute*)&sAttributes_015b8850[13] = a; }
    { Attribute a("mProjectileScale", 0x039fb1a8, 0x14c, ATTR_TYPE_7); *(Attribute*)&sAttributes_015b8850[14] = a; }
    { Attribute a("mIsInUse", 0x057f830f, 0x80, ATTR_TYPE_6); *(Attribute*)&sAttributes_015b8850[15] = a; }
}
}
}  // namespace attr_013ac650
