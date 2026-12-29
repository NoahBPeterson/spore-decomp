// 0x004346b0: lifted from retail (byte-exact); names still to be recovered.

#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Stopwatch.h"
#define STANDIN_TRANSFORM_CTOR_00409930
#include "SPGonzago/StandInCallees.h"
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
};

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec438[];
extern "C" unsigned char g_013ec448[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_015d2428[];
extern "C" unsigned char g_015d255c[];
struct Vec3_s00cb2770 { Vec3_s00cb2770(const Vec3_s00cb2770& o); };   // 0x004098a0
struct TripleVector_004e19a0 { void Init(); };                           // 0x0041d830
struct IPtrVec { void resize(unsigned int n); };                         // 0x00421bf0
struct Elem24 { Elem24* Identity(int n); };                              // 0x00429360
namespace m00433800 { struct FadeController { FadeController(); }; }     // 0x004339f0
struct IRefCounted;
template <class T> struct AutoRefCountI { AutoRefCountI& operator=(T* p); };   // 0x004535d0
struct string32 { string32(); };                                         // 0x00453630
void* __fastcall SlotInit_Wrapper(void* self);                           // 0x00454400
void* __fastcall SlotInit_Wrapper2(void* self);                          // 0x00454730
namespace eastl { template <class T> struct less; }
struct ColorKey16;
namespace PaintEastl {
struct NodeAlloc;
template <class T> struct UseSelf;
template <class K, class V, class C, class X> struct RbTree { RbTree(const NodeAlloc& alloc); };   // 0x004b5980
typedef RbTree<ColorKey16, ColorKey16, eastl::less<ColorKey16>, UseSelf<ColorKey16> > ColorTree;
}
struct Obj { Obj* FUN_00540470(int unused); };                           // 0x00540470
struct C_004098a0 { void FUN_004098a0(unsigned int); };
struct C_00409930 { void FUN_00409930(); };
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_0041d830 { void FUN_0041d830(); };
struct C_00421bf0 { void FUN_00421bf0(unsigned int); };
struct C_00429360 { void FUN_00429360(unsigned int); };
struct C_004339f0 { void FUN_004339f0(); };
struct C_00435480 { void FUN_00435480(); };
struct C_004535d0 { void FUN_004535d0(unsigned int); };
struct C_00453630 { void FUN_00453630(); };
struct C_00453710 { void FUN_00453710(); };
struct C_00453770 { void FUN_00453770(); };
struct C_004537b0 { void FUN_004537b0(); };
struct C_00454400 { void FUN_00454400(); };
struct C_00454730 { void FUN_00454730(); };
struct C_004b5980 { void FUN_004b5980(unsigned int); };
struct C_00540470 { void FUN_00453770(); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004346b0 {
    int v_l308;
    char dead0;
    char dead1;
    char dead2;
    char v_l301;
    int v_l300;
    char dead3;
    char dead4;
    char dead5;
    char v_l293;
    int v_l292;
    char dead6;
    char dead7;
    char dead8;
    char v_l285;
    int v_l284;
    char dead9;
    char dead10;
    char dead11;
    char v_l277;
    int v_l276;
    char dead12;
    char dead13;
    char dead14;
    char v_l269;
    int v_l268;
    char dead15;
    char dead16;
    char dead17;
    char v_l261;
    int v_l260;
    char dead18;
    char dead19;
    char dead20;
    char v_l253;
    int v_l252;
    char dead21;
    char dead22;
    char dead23;
    char v_l245;
    int v_l244;
    char dead24;
    char dead25;
    char dead26;
    char v_l237;
    int v_l236;
    char dead27;
    char dead28;
    char dead29;
    char v_l229;
    int v_l228;
    char dead30;
    char dead31;
    char dead32;
    char v_l221;
    int v_l220;
    char dead33;
    char dead34;
    char dead35;
    char v_l213;
    int v_l212;
    int v_l208;
    int v_l204;
    int v_l200;
    int dead36[4];
    int v_l180;
    int v_l176;
    int v_l172;
    int v_l168;
    int v_l164;
    int v_l160;
    int v_l156;
    int v_l152;
    int v_l148;
    int v_l144;
    int v_l140;
    int v_l136;
    int v_l132;
    int v_l128;
    int dead37[4];
    int v_l108;
    int v_l104;
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    char dead38;
    char v_l7;
    char v_l6;
    char v_l5;
};
struct Fr1_004346b0 {
    int v_l312;
};
#pragma pack(pop)

struct D_004346b0 {
    int FUN_004346b0();
    int f_0;
    int f_4;
    int f_8;
    char pad_c[16];
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    unsigned char f_2c;
    char pad_2d[3];
    float f_30;
    unsigned char f_34;
    char pad_35[283];
    int f_150;
    char pad_154[16];
    int f_164;
    int f_168;
    float f_16c;
    char pad_170[24];
    int f_188;
    int f_18c;
    int f_190;
    char pad_194[12];
    unsigned char f_1a0;
    char pad_1a1[3];
    int f_1a4;
    unsigned char f_1a8;
    unsigned char f_1a9;
    char pad_1aa[10];
    int f_1b4;
    int f_1b8;
    int f_1bc;
    int f_1c0;
    int f_1c4;
    int f_1c8;
    int f_1cc;
    float f_1d0;
    float f_1d4;
    float f_1d8;
    float f_1dc;
    float f_1e0;
    float f_1e4;
    char pad_1e8[48];
    float f_218;
    float f_21c;
    float f_220;
    float f_224;
    float f_228;
    float f_22c;
    unsigned char f_230;
    char pad_231[23];
    int f_248;
    char pad_24c[300];
    int f_378;
    char pad_37c[77];
    unsigned char f_3c9;
    char pad_3ca[14];
    int f_3d8;
    int f_3dc;
    char pad_3e0[8];
    unsigned char f_3e8;
    char pad_3e9[71];
    int f_430;
    int f_434;
    unsigned char f_438;
    char pad_439[3];
    int f_43c;
    float f_440;
    float f_444;
    char pad_448[8];
    float f_450;
    char pad_454[4];
    int f_458;
    int f_45c;
    char pad_460[388];
    int f_5e4;
    int f_5e8;
    int f_5ec;
    int f_5f0;
    float f_5f4;
    char pad_5f8[20];
    unsigned char f_60c;
    char pad_60d[3];
    int f_610;
    char pad_614[1952];
    int f_db4;
    int f_db8;
    int f_dbc;
    char pad_dc0[68];
    int f_e04;
};
// @ 0x004346b0
int D_004346b0::FUN_004346b0()
{
    Fr0_004346b0 fb;
    Fr1_004346b0 fa;
    this->f_0 = (int)g_013ec458;
    this->f_4 = 0;
    fb.v_l12 = (int)&this->f_8;
    *(int*)fb.v_l12 = (int)g_013eb938;
    *(int*)fb.v_l12 = (int)g_013f1ab0;
    this->f_0 = (int)g_013ec448;
    this->f_8 = (int)g_013ec438;
    fb.v_l16 = (int)this + 12;
    *(int*)fb.v_l16 = 0;
    fb.v_l24 = (int)this + 16;
    *(int*)fb.v_l24 = 0;
    if (*(int*)fb.v_l24 != 0) {
        fb.v_l20 = *(int*)fb.v_l24;
        *(int*)((char*)fb.v_l20 + 0x40) = *(int*)((char*)fb.v_l20 + 0x40) + 1;
    }
    fb.v_l32 = (int)this + 20;
    *(int*)fb.v_l32 = 0;
    if (*(int*)fb.v_l32 != 0) {
        fb.v_l28 = *(int*)fb.v_l32;
        *(int*)((char*)fb.v_l28 + 0x40) = *(int*)((char*)fb.v_l28 + 0x40) + 1;
    }
    fb.v_l36 = (int)this + 24;
    *(int*)fb.v_l36 = 0;
    if (*(int*)fb.v_l36 != 0) {
        (*(il2c_vc0**)fb.v_l36)->s0();
    }
    this->f_1c = 0;
    this->f_20 = 0;
    this->f_24 = 0;
    this->f_28 = 0;
    this->f_2c = 0;
    this->f_30 = 0.0f;
    this->f_34 = 1;
    fb.v_l40 = (int)this + 56;
    *(unsigned char*)fb.v_l40 = 0;
    *(unsigned char*)((char*)fb.v_l40 + 1) = 0;
    *(int*)((char*)fb.v_l40 + 4) = 0;
    fb.v_l44 = (int)this + 64;
    *(unsigned char*)fb.v_l44 = 0;
    *(unsigned char*)((char*)fb.v_l44 + 1) = 0;
    *(int*)((char*)fb.v_l44 + 4) = 0;
    fb.v_l48 = (int)this + 72;
    ((Vec3_s00cb2770*)fb.v_l48)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l52 = (int)this + 84;
    ((Vec3_s00cb2770*)fb.v_l52)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l56 = (int)this + 96;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l56)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l60 = (int)this + 132;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l60)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l64 = (int)this + 168;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l64)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l68 = (int)this + 204;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l68)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l72 = (int)this + 240;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l72)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l76 = (int)this + 276;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l76)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    fb.v_l80 = (int)this + 312;
    *(float*)fb.v_l80 = 0.0f;
    *(float*)((char*)fb.v_l80 + 4) = 0.0f;
    *(float*)((char*)fb.v_l80 + 8) = 0.0f;
    fb.v_l84 = (int)this + 324;
    *(float*)fb.v_l84 = 0.0f;
    *(float*)((char*)fb.v_l84 + 4) = 0.0f;
    *(float*)((char*)fb.v_l84 + 8) = 0.0f;
    this->f_150 = -2;
    fb.v_l92 = 3;
    fb.v_l88 = (int)this + 340;
    while (--fb.v_l92 >= 0) {
        *(int*)fb.v_l88 = 0;
        fb.v_l88 = fb.v_l88 + 4;
    }
    fb.v_l96 = (int)this + 352;
    *(int*)fb.v_l96 = 0;
    this->f_164 = 0;
    this->f_168 = 0;
    this->f_16c = 0.0f;
    ((EA::Stopwatch*)((int)this + 368))->EA::Stopwatch::Stopwatch(0, 0);
    this->f_188 = 0;
    this->f_18c = 0;
    this->f_190 = 0;
    this->f_1a0 = 0;
    this->f_1a4 = 0;
    this->f_1a8 = 0;
    this->f_1a9 = 0;
    this->f_1b4 = -1;
    this->f_1b8 = -1;
    this->f_1bc = -1;
    this->f_1c0 = -2;
    this->f_1c4 = 1;
    this->f_1c8 = 1;
    this->f_1cc = 3;
    this->f_1d0 = 0.5f;
    this->f_1d4 = 1.0f;
    this->f_1d8 = 1.0f;
    this->f_1dc = 1.0f;
    this->f_1e0 = 0.2f;
    this->f_1e4 = 3.0f;
    fb.v_l100 = (int)this + 488;
    ((Vec3_s00cb2770*)fb.v_l100)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l104 = (int)this + 500;
    ((rw::math::fpu::Matrix33Template<float, 0>*)fb.v_l104)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(int)g_015d2428);
    this->f_218 = 0.5f;
    this->f_21c = 2.0f;
    this->f_220 = 0.0f;
    this->f_224 = 0.0f;
    this->f_228 = 0.4f;
    this->f_22c = 0.5f;
    this->f_230 = 1;
    fb.v_l108 = (int)this + 564;
    *(int*)fb.v_l108 = 0;
    *(int*)((char*)fb.v_l108 + 4) = 0;
    *(int*)((char*)fb.v_l108 + 8) = 0;
    ((Elem24*)(fb.v_l108 + 12))->Identity((int)&fb.v_l5);
    this->f_248 = -1;
    ((Transform*)((int)this + 588))->Transform::Transform();
    ((Transform*)((int)this + 644))->Transform::Transform();
    ((Transform*)((int)this + 704))->Transform::Transform();
    ((Transform*)((int)this + 760))->Transform::Transform();
    fb.v_l128 = (int)this + 828;
    *(int*)fb.v_l128 = 0;
    if (*(int*)fb.v_l128 != 0) {
        (*(il2c_vc1**)fb.v_l128)->s1();
    }
    fb.v_l132 = (int)this + 832;
    ((Obj*)fb.v_l132)->FUN_00540470((int)&fb.v_l6);
    ((C_00540470*)fb.v_l132)->FUN_00453770();
    this->f_378 = 0;
    fb.v_l136 = (int)this + 928;
    ((Vec3_s00cb2770*)fb.v_l136)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l140 = (int)this + 940;
    ((Vec3_s00cb2770*)fb.v_l140)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    this->f_3c9 = 0;
    this->f_3d8 = -1;
    this->f_3dc = 0;
    fb.v_l144 = (int)this + 992;
    *(int*)fb.v_l144 = 0;
    if (*(int*)fb.v_l144 != 0) {
        (*(il2c_vc2**)fb.v_l144)->s1();
    }
    fb.v_l148 = (int)this + 996;
    *(int*)fb.v_l148 = 0;
    if (*(int*)fb.v_l148 != 0) {
        (*(il2c_vc3**)fb.v_l148)->s1();
    }
    this->f_3e8 = 0;
    fb.v_l152 = (int)this + 1004;
    *(int*)fb.v_l152 = 0;
    if (*(int*)fb.v_l152 != 0) {
        (*(il2c_vc4**)fb.v_l152)->s0();
    }
    fb.v_l160 = (int)this + 1008;
    *(int*)fb.v_l160 = 0;
    if (*(int*)fb.v_l160 != 0) {
        fb.v_l156 = *(int*)fb.v_l160;
        *(int*)((char*)fb.v_l156 + 0x40) = *(int*)((char*)fb.v_l156 + 0x40) + 1;
    }
    fb.v_l164 = (int)this + 1012;
    ((Vec3_s00cb2770*)fb.v_l164)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l168 = (int)this + 1024;
    ((Vec3_s00cb2770*)fb.v_l168)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l172 = (int)this + 1036;
    ((Vec3_s00cb2770*)fb.v_l172)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l176 = (int)this + 1048;
    ((Vec3_s00cb2770*)fb.v_l176)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    fb.v_l180 = (int)this + 1060;
    ((Vec3_s00cb2770*)fb.v_l180)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)(int)g_015d255c);
    this->f_430 = -1;
    this->f_434 = 0;
    this->f_438 = 0;
    this->f_43c = 0;
    this->f_440 = 0.0f;
    this->f_444 = 0.0f;
    this->f_450 = 0.0f;
    this->f_458 = 0;
    this->f_45c = 0;
    ((string32*)((int)this + 1120))->string32::string32();
    ((string32*)((int)this + 1172))->string32::string32();
    fb.v_l200 = (int)this + 1224;
    SlotInit_Wrapper((void*)fb.v_l200);
    this->f_5e4 = 0;
    this->f_5e8 = 0;
    this->f_5ec = 0;
    this->f_5f0 = 0;
    this->f_5f4 = 0.0f;
    fb.v_l204 = (int)this + 1528;
    *(int*)fb.v_l204 = 0;
    *(int*)((char*)fb.v_l204 + 4) = 0;
    *(int*)((char*)fb.v_l204 + 8) = 0;
    this->f_60c = 0;
    this->f_610 = 0;
    fb.v_l208 = (int)this + 1556;
    ((PaintEastl::ColorTree*)fb.v_l208)->RbTree<ColorKey16, ColorKey16, eastl::less<ColorKey16>, PaintEastl::UseSelf<ColorKey16> >::RbTree(*(const PaintEastl::NodeAlloc*)(int)&fb.v_l7);
    fb.v_l212 = (int)this + 1584;
    SlotInit_Wrapper2((void*)fb.v_l212);
    fb.v_l220 = (int)this + 1740;
    ((Obj*)fb.v_l220)->FUN_00540470((int)&fb.v_l213);
    ((C_00540470*)fb.v_l220)->FUN_00453770();
    ((IPtrVec*)fb.v_l220)->resize(0);
    fb.v_l228 = (int)this + 1796;
    ((Obj*)fb.v_l228)->FUN_00540470((int)&fb.v_l221);
    ((C_00540470*)fb.v_l228)->FUN_00453770();
    fb.v_l236 = (int)this + 1852;
    ((Obj*)fb.v_l236)->FUN_00540470((int)&fb.v_l229);
    ((C_00540470*)fb.v_l236)->FUN_00453770();
    fb.v_l244 = (int)this + 1908;
    ((Obj*)fb.v_l244)->FUN_00540470((int)&fb.v_l237);
    ((C_004537b0*)fb.v_l244)->FUN_004537b0();
    fb.v_l252 = (int)this + 2028;
    ((Obj*)fb.v_l252)->FUN_00540470((int)&fb.v_l245);
    ((C_004537b0*)fb.v_l252)->FUN_004537b0();
    fb.v_l260 = (int)this + 2148;
    ((Obj*)fb.v_l260)->FUN_00540470((int)&fb.v_l253);
    ((C_004537b0*)fb.v_l260)->FUN_004537b0();
    fb.v_l268 = (int)this + 2268;
    ((Obj*)fb.v_l268)->FUN_00540470((int)&fb.v_l261);
    ((C_004537b0*)fb.v_l268)->FUN_004537b0();
    fb.v_l276 = (int)this + 2388;
    ((Obj*)fb.v_l276)->FUN_00540470((int)&fb.v_l269);
    ((C_004537b0*)fb.v_l276)->FUN_004537b0();
    fb.v_l284 = (int)this + 2508;
    ((Obj*)fb.v_l284)->FUN_00540470((int)&fb.v_l277);
    ((C_004537b0*)fb.v_l284)->FUN_004537b0();
    fb.v_l292 = (int)this + 2628;
    ((Obj*)fb.v_l292)->FUN_00540470((int)&fb.v_l285);
    ((C_004537b0*)fb.v_l292)->FUN_004537b0();
    fb.v_l300 = (int)this + 2748;
    ((Obj*)fb.v_l300)->FUN_00540470((int)&fb.v_l293);
    ((C_004537b0*)fb.v_l300)->FUN_004537b0();
    fb.v_l308 = (int)this + 2868;
    ((Obj*)fb.v_l308)->FUN_00540470((int)&fb.v_l301);
    ((TripleVector_004e19a0*)fb.v_l308)->Init();
    ((C_00453710*)((int)this + 3084))->FUN_00453710();
    this->f_db4 = 0;
    this->f_db8 = 0;
    this->f_dbc = 0;
    fa.v_l312 = (int)this + 3528;
    *(int*)fa.v_l312 = 0;
    *(int*)((char*)fa.v_l312 + 4) = 0;
    ((m00433800::FadeController*)((int)this + 3536))->m00433800::FadeController::FadeController();
    this->f_e04 = 0;
    ((EA::Stopwatch*)((int)this + 368))->Start();
    ((AutoRefCountI<IRefCounted>*)((int)this + 340))->operator=((IRefCounted*)0);
    ((AutoRefCountI<IRefCounted>*)((int)this + 344))->operator=((IRefCounted*)0);
    ((AutoRefCountI<IRefCounted>*)((int)this + 348))->operator=((IRefCounted*)0);
    return (int)this;
}
