// src/game/SPEditors/_at_012c0000.cpp -- migrated from slice(s) s012b4a70, s012cc200
// Static initializers: registration-list construction, bit-mask writes, float/vector
// global initialisers.  Each function keeps its '// @ 0xVA' marker.

// ---- declarations used by the migrated functions (verbatim from the slices) ----
typedef unsigned int uint;

extern "C" void FUN_006ac6f0();
extern "C" void FUN_006ac770();
void f_013bed40();
extern "C" int __cdecl atexit(void (__cdecl*)());
extern "C" char g_16032a8[];
extern "C" char g_1531cb8[];
extern "C" char g_1606c0c[];
extern "C" float g_140a014;
extern float const gNegFltMax;   // 0x013f51ac

extern "C" void __stdcall lib_crt_ctor_array(void* base, unsigned int n, int sz,
                                              void (__cdecl* ctor)(void*),
                                              void (__cdecl* dtor)(void*));      // 0x011e0b85 ??_L
extern "C" int  __cdecl lib_crt_atexit(void (__cdecl*)());                       // 0x011e07ef

extern uint DAT_01604e60, DAT_01604e68, DAT_015301e8, DAT_015301f0, DAT_015301f8;

extern float g_src_1606a28;
extern float g_dst_1606b48;
extern float g_src_1606a2c;
extern float g_dst_1606b4c;

extern float DAT_01606a3c, DAT_01606a40, DAT_01606a44, DAT_01606a48;
extern float DAT_01606d34, DAT_01606d38, DAT_01606d3c, DAT_01606d40;
extern float DAT_01606d44, DAT_01606d48, DAT_01606d4c, DAT_01606d50;
extern float DAT_01531bd4, DAT_01531bd8, DAT_01531bdc, DAT_01531be0;
extern float DAT_01606a30, DAT_01606a34, DAT_01606a38;
extern float DAT_01531ca8, DAT_01531cac, DAT_01531cb0;

// Matrix3::Assign(this, const float*)
struct Matrix3 {
    void Assign(const void* src);                                                // 0x0041cb40
};

struct V3 { float x, y, z; };
extern V3 V3_1606ae0, V3_1606aec;
static inline V3 Make3(float v)
{
    V3 r;
    r.x = v;
    r.y = v;
    r.z = v;
    return r;
}

// @ 0x012c5ae0
void __cdecl RegList_Init()
{
    lib_crt_ctor_array((void*)g_16032a8, 0x150, 0xb,
                       (void (__cdecl*)(void*))FUN_006ac770,
                       (void (__cdecl*)(void*))FUN_006ac6f0);
    atexit(f_013bed40);
}

// @ 0x012c7900
void __cdecl Mask_1()
{
    DAT_01604e60 &= 0xff0fffff;
    ((unsigned char*)&DAT_01604e60)[3] = 0;   // the byte at 0x01604e63
    DAT_01604e60 &= 0xfff00000;
}

// @ 0x012c7920
void __cdecl Mask_2()  { DAT_01604e68 &= 0xff000000; }

// @ 0x012c7930
void __cdecl Mask_3()  { DAT_015301e8 &= 0xff000000; }

// @ 0x012c7940
void __cdecl Mask_4()  { DAT_015301f0 &= 0xff000000; }

// @ 0x012c7950
void __cdecl Mask_5()  { DAT_015301f8 &= 0xff000000; }

// @ 0x012cc200
void __cdecl FUN_012cc200() { g_dst_1606b48 = g_src_1606a28; g_dst_1606b4c = g_src_1606a2c; }

// @ 0x012cc270
void __cdecl CopyVec4_1()
{
    DAT_01606d34 = DAT_01606a3c;
    DAT_01606d38 = DAT_01606a40;
    DAT_01606d3c = DAT_01606a44;
    DAT_01606d40 = DAT_01606a48;
}

// @ 0x012cc320
void __cdecl CopyVec4_2()
{
    DAT_01606d44 = DAT_01531bd4;
    DAT_01606d48 = DAT_01531bd8;
    DAT_01606d4c = DAT_01531bdc;
    DAT_01606d50 = DAT_01531be0;
}

// @ 0x012cc370
void __cdecl CopyVec3_AndMatrix()
{
    DAT_01531ca8 = DAT_01606a30;
    DAT_01531cac = DAT_01606a34;
    DAT_01531cb0 = DAT_01606a38;
    ((Matrix3*)g_1531cb8)->Assign((const void*)g_1606c0c);
}

// @ 0x012cc3b0
void __cdecl SetVec3Pair()
{
    V3_1606ae0 = Make3(g_140a014);
    V3_1606aec = Make3(gNegFltMax);
}

// Globals this file owns
float g_src_1606a28;   // 0x01606a28
float g_src_1606a2c;   // 0x01606a2c
float g_dst_1606b4c;   // 0x01606b4c
extern "C" float g_140a014 = 3.402823466e+38f;   // 0x0140a014
extern "C" char g_1531cb8[36] = {0};   // 0x01531cb8
extern "C" char g_1606c0c[36] = {0};   // 0x01606c0c

// Globals this file owns
float DAT_01531bd4 = 1.0f;   // 0x01531bd4
float DAT_01531bd8 = 1.0f;   // 0x01531bd8
float DAT_01531bdc = 1.0f;   // 0x01531bdc
float DAT_01531be0 = 1.0f;   // 0x01531be0
float DAT_01531ca8;   // 0x01531ca8
float DAT_01531cac;   // 0x01531cac
float DAT_01531cb0;   // 0x01531cb0
float DAT_01606a30;   // 0x01606a30
float DAT_01606a34;   // 0x01606a34
float DAT_01606a38;   // 0x01606a38
float DAT_01606a3c;   // 0x01606a3c
float DAT_01606a40;   // 0x01606a40
float DAT_01606a44;   // 0x01606a44
float DAT_01606a48;   // 0x01606a48
float DAT_01606d34;   // 0x01606d34
float DAT_01606d38;   // 0x01606d38
float DAT_01606d3c;   // 0x01606d3c
float DAT_01606d40;   // 0x01606d40
float DAT_01606d48;   // 0x01606d48
float DAT_01606d4c;   // 0x01606d4c
float DAT_01606d50;   // 0x01606d50
extern "C" char g_16032a8[0x150 * 0xb] = {0};   // 0x016032a8
uint DAT_01604e60;   // 0x01604e60
uint DAT_01604e68;   // 0x01604e68
uint DAT_015301f0;   // 0x015301f0
uint DAT_015301f8;   // 0x015301f8
V3 V3_1606ae0;   // 0x01606ae0
V3 V3_1606aec;   // 0x01606aec
float g_dst_1606b48;   // 0x01606b48
float DAT_01606d44;   // 0x01606d44
