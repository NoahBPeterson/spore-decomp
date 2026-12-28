// src/game/SPGonzago/_at_00e00000.cpp -- migrated from slice(s) s00e0a4c0, s00e094f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_147f604[];

#include <new>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandler.h"
#include <intrin.h>
#include <new>
#pragma intrinsic(_ReadWriteBarrier)
#include "SP/cGrid.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSpeciesProfile.h"
#include "cRefObject.h"
#include "SP/StimulusUtil.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/Accessor.h"
extern "C" char const kEditorAllocName[];
namespace EA { class PropertyValue { public: bool* GetBool(); }; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct IP_005c8480;
struct V_005c8480 {  // defined in SPEditors/SmallFunctions.cpp
    void f(IP_005c8480*, IP_005c8480 const&);  // 0x005c8480
};
struct cVectorBase {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern const float g_FloatOne;                               // 0x01485720  1.0f
extern wchar_t gEmptyString16[];                             // 0x01667bac  eastl::gEmptyString16

// ---- items of slice s00e094f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
extern "C" char  __cdecl FUN_00807690(void* window, int32_t refresh) throw(...);    // 0x00807690
extern const float g_FloatOne;                               // 0x01485720  1.0f
extern wchar_t gEmptyString16[];                             // 0x01667bac  eastl::gEmptyString16
struct cGrid;
struct cGameObject {                                          // the caller's object (slot +0x0c query)
    PV(0) PV(1) PV(2)
    virtual void* v3(uint32_t kind);                          // +0x0c
};
struct cNameProvider {                                        // queried with 0xe9cb8ba
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual void* v29();                                      // +0x74
};
struct WString;                                               // eastl::basic_string<wchar_t>
struct cSpeciesName {
};
struct WString {                                              // eastl::basic_string<wchar_t>
    wchar_t* mBegin;                                          // +0x00
    wchar_t* mEnd;                                            // +0x04
    wchar_t* mCapacity;                                       // +0x08
    WString() : mBegin(gEmptyString16), mEnd(gEmptyString16), mCapacity(gEmptyString16 + 1) {}
    ~WString();
};
struct cGridMessage {                                        // grid refresh message
    uint32_t mPad00;                                          // +0x00
    uint32_t mPad04;                                          // +0x04
    uint32_t mPad08;                                          // +0x08
    uint32_t mPad0C;                                          // +0x0c
    uint32_t mType;                                           // +0x10
    uint32_t mPad14;                                          // +0x14
    void*    mTarget;                                         // +0x18
};
struct cVector18 {                                            // eastl vector living at +0x18
    void* mBegin;                                             // +0x00
    void* mEnd;                                               // +0x04
    void* mCapacity;                                          // +0x08
};
struct cGrid {
    void*    mField00;                                        // +0x00
    void*    mField04;                                        // +0x04
    void*    mField08;                                        // +0x08
    void*    mField0C;                                        // +0x0c
    uint32_t mField10;                                        // +0x10
    uint32_t mField14;                                        // +0x14
    int32_t* mData;                                           // +0x18
    int32_t* mDataEnd;                                        // +0x1c
    int32_t* mDataCap;                                        // +0x20
    uint32_t mField24;                                        // +0x24
    uint32_t mField28;                                        // +0x28
    int32_t  mStride;                                         // +0x2c
    int32_t* mRowBegin;                                       // +0x30
    int32_t* mRowEnd;                                         // +0x34
    uint32_t mRowCap;                                         // +0x38
    uint32_t mPad3C[2];                                       // +0x3c
    float    mField44;                                        // +0x44
    float    mField48;                                        // +0x48
    float    mField4C;                                        // +0x4c
    float    mField50;                                        // +0x50
    float    mField54;                                        // +0x54
    float    mField58;                                        // +0x58
    void*    mHandler;                                        // +0x5c
    void*    mHandlerArg0;                                    // +0x60
    void*    mHandlerArg1;                                    // +0x64
    void*    mHandlerArg2;                                    // +0x68
    void*    mHandlerArg3;                                    // +0x6c

    void* Init();                                             // 0x00e0a390
    void  Destroy();                                          // 0x00e0a400
    void  LayoutCells();                                      // 0x00e0a270
    bool  HandleMessage(uint32_t id, void* msg);              // 0x00e0a480
    int32_t CellStart(int32_t row, int32_t col);              // 0x00e09ca0
    void  FUN_00e09d10();                                     // 0x00e09d10
    void* FUN_01077ae0(int32_t element);                      // 0x01077ae0
};
struct cCell {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
    virtual void v27(float* rect);                            // +0x6c
};
// ---- items of slice s00e094f0 end

// ---- items of slice s00e0a4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  __cdecl memcpy(void*, const void*, unsigned int);
#pragma warning(disable : 4100)
#pragma warning(disable : 4244)
#pragma warning(disable : 4305)
typedef unsigned int  u32;
typedef unsigned char u8;
struct cPaletteGrid;
struct IWin;
struct ISlot {
    virtual void v00();
    virtual void v04();
    virtual void v08();
};
struct IWin {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* v0C(u32 name);
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void* v1C();
    virtual void  v20();
    virtual void  v24();
    virtual void  v28();
    virtual void  v2C();
    virtual void  v30();
    virtual void  v34();
    virtual void* v38();
    virtual void  v3C();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual IWin* v4C();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5C();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6C(void* child);
    virtual void  v70(float x, float y);
    virtual void  v74();
    virtual void  v78();
    virtual void  v7C(int a, int b);
    virtual void  v80();
    virtual void  v84();
    virtual bool  v88(void* a, void* b);
    virtual void  v8C();
    virtual void  v90();
    virtual void  v94(void* p);
    virtual void  v98();
    virtual void  v9C();
    virtual void  vA0();
    virtual void  vA4();
    virtual void  vA8();
    virtual void  vAC();
    virtual void  vB0();
    virtual void  vB4();
    virtual void  vB8();
    virtual void  vBC();
    virtual void  vC0();
    virtual void  vC4();
    virtual void  vC8();
    virtual void  vCC();
    virtual void  vD0();
    virtual void  vD4();
    virtual void  vD8(void* child);
};

struct AutoRef {
    cSPUILayout* p;
    AutoRef(cSPUILayout* q) : p(q) {
        if (q != 0)
            ((ISlot*)q)->v04();
    }
    ~AutoRef() {
        if (p != 0)
            ((ISlot*)p)->v08();
    }
};
struct cRefVector {
    u32*  mBegin;
    u32*  mEnd;
    u32*  mCap;
    void* erase(u32* first, u32* last);                    // 0x005c2170
};
struct cU32Vector {
    u32* mBegin;
    u32* mEnd;
    u32* mCap;
    void erase(u32* first, u32* last) {
        u32* e = mEnd;
        memcpy(first, last, (u32)((char*)e - (char*)last));
        mEnd -= (last - first);
    }
    // eastl::vector's iterator-category tag: an empty class passed by value, so the caller pushes an unset dword.
    struct IteratorTag { IteratorTag() {} };
    void DoAssign(const int* first, const int* last, IteratorTag tag);// 0x004d04f0
    void assign(const int* first, const int* last) {
        IteratorTag tag;
        DoAssign(first, last, tag);
    }
    void clear() {
        u32* first = mBegin;
        u32* last = mEnd;
        memcpy(first, last, (char*)mEnd - (char*)last);
        mEnd -= (last - first);
    }
    bool empty_00e0a800() const { return mBegin == mEnd; }
    void push_back_00e0a800(u32 v, const u32& ref) {
        if (mEnd < mCap) {
            ::new ((void*)mEnd++) u32(v);
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mEnd, ref);
        }
    }
};
struct cPaletteGrid {
    u8 pad00[4];
    void* mWin4;            // +0x04
    EA::UTFWin::IWindow* mWin8; // +0x08
    EA::ResourceMan::Key mKey0C; // +0x0c
    cRefVector mPages;      // +0x18
    u8 pad24[0x0c];
    cU32Vector mSel;        // +0x30
    u8 pad3C[0x20];
    EA::Messaging::Server* mHandler;          // +0x5c
    EA::Messaging::IHandler* mHandlerA0;      // +0x60
    const unsigned int* mHandlerA1;           // +0x64
    unsigned int mHandlerA2;                  // +0x68
    int mHandlerA3;                           // +0x6c
    u8 pad70[0x19c];
    IWin* mTarget;          // +0x20c
    u8 pad210[8];
    float m218;             // +0x218
    float m21C;             // +0x21c
    float m220;             // +0x220
    u8 pad224[0x15];
    u8 m239;                // +0x239
    u8 pad23A[2];
    int m23C;               // +0x23c
    u8 pad240[0x40];
    u8 mPal[0x81];          // +0x280
    u8 pad301[0x53];
    float m354;             // +0x354
    u8 pad358[4];
    u32 m35C;               // +0x35c
    u8 pad360[0x630];
    float m990;             // +0x990
    float m994;             // +0x994
    float m998;             // +0x998
    float m99C;             // +0x99c
    float m9A0;             // +0x9a0

    bool LayoutCells();     // 0x00e0a270 (declared bool: callers return its eax)
    bool AddPages(u32 count); // 0x00e0a680
};
void*  __cdecl FUN_00807600(void* name, void* out, void* flag);  // 0x00807600 (C++ spelling from Spui/SPUIHelpers.cpp)
extern "C" void   __cdecl FUN_008076f0(void* p) throw(...);
// ---- items of slice s00e0a4c0 end

// ---- items of slice s00e043c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { struct cSPUINewProgressBar_s00e2_9c80 {
    void Update(float value, int mode);                    // 0x00e29da0
}; }
struct cSPUIGlobalUICiv_s00e0_43c0 {
    u8                                    mPad00[0xc0];     // +0x00
    SP::cSPUINewProgressBar_s00e2_9c80*   mpProgressBarC0;  // +0xc0

    void SetProgress(float value, int mode);                // 0x00e04540
};
// ---- items of slice s00e043c0 end

// @ 0x00e04450
// Civ state 0..11 -> one of four small icon ids. Retail folds this through a byte map plus a
// four-entry jump table; spelled out here as a plain switch so the result is self-contained.
int __cdecl CivComm_GetStateIconIndex(int state)
{    switch (state) {
    case 3:
    case 9:
    case 10:
        return 0x70;
    case 0:
    case 6:
    case 11:
        return 0x71;
    case 1:
    case 4:
    case 7:
        return 0x72;
    case 2:
    case 5:
    case 8:
        return 0x73;
    default:
        return 0x1006f;
    }
}

// @ 0x00e04540
// Forwards a progress value and its display mode to the owned progress bar.
void cSPUIGlobalUICiv_s00e0_43c0::SetProgress(float value, int mode)
{
    mpProgressBarC0->Update(value, mode);
}


// ---- items of slice s00e09d10 begin (lifted by a tool; nonmatching)
extern "C" void __cdecl FUN_00f62def(...);
extern "C" unsigned char g_0147f600[];
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc15 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_0067dcc0(...);
struct cSPUILayout_s0107_7470;
unsigned int __stdcall FUN_01077ae0(cSPUILayout_s0107_7470* layout);  // 0x01077ae0
struct C_01077ae0 { __forceinline int FUN_01077ae0(unsigned int n) { return (int)((unsigned int(__stdcall*)(unsigned int))&::FUN_01077ae0)(n); } };

// Declarations the functions below use (from s00e094f0.cpp).
namespace port_00e09ca0 {
struct Cell;
}

namespace port_00e09ca0 {
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    int operator[](unsigned n) const { return mpBegin[n]; }
};
}

namespace port_00e09ca0 {
struct Grid {
    char      mPad00[0x18];
    Cell**    mpCells;                  // +0x18
    char      mPad1c[0x10];
    int       mnWidth;                  // +0x2c
    IntVector mWidths;                  // +0x30
    Cell* GetCell(int nRow, unsigned nColumn);
};
}

namespace port_00e09ca0 {
// @ 0x00e09ca0
Cell* Grid::GetCell(int nRow, unsigned nColumn)
{
    if (mWidths.empty())
        return mpCells[mnWidth * nRow + nColumn];
    unsigned nIndex = 0;
    for (unsigned i = 0; i < nRow; ++i)
        nIndex += mWidths[nRow];
    return mpCells[nColumn + nIndex];
}
}

// ---- items of slice s00e09d10 end

// @ 0x00e09d10
void cGrid::FUN_00e09d10()
{
    char* self = reinterpret_cast<char*>(this);
    int t1002;
    int t1005;
    int v_l44;
    int t1006;
    int t1009;
    int t1010;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    unsigned char v_l49;
    int t1029;
    int v_l48;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    unsigned char t1038;
    unsigned char v_l50;
    unsigned char v_l51;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    unsigned char t1049;
    int t1052;
    int t1053;
    int t1056;
    int t1057;
    unsigned char t1060;
    unsigned char t1061;
    int t1064;
    int t1065;
    int t1068;
    int t1069;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    float t1084;
    int t1085;
    int t1088;
    int t1089;
    int t1092;
    int t1093;
    int t1098;
    int t1099;
    int t1102;
    int t1103;
    float t1106;
    int t1109;
    int t1110;
    int t1113;
    int t1114;
    int t1117;
    int t1120;
    int t1121;
    int t1124;
    int t1125;
    float t1128;
    int t1129;
    int v_l24[6];
    int t1133;
    int t1134;
    int t1138;
    int t1139;
    int t1140;
    int t1144;
    int t1146;
    float t1149;
    float t1150;
    float t1151;
    float t1152;
    float t1153;
    float t1154;
    int t1155;
    int t1158;
    int t1161;
    float t1162;
    float t1163;
    int t1166;
    float t1169;
    float t1170;
    float v_l28;
    int v_l32;
    int v_l40[2];
    int t1173;
    int t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1178;
    int t1179;
    unsigned int t1182;
    int t1183;
    float t1184;
    float t1185;
    int t1186;
    int t1189;
    int t1191;
    unsigned int t1192;
    int t1194;
    int t1195;
    unsigned char t1196;
    int t1197;
    float t85;
    float t86;
    double t90;
    double t91;
    int t1198;
    double t92;
    double t96;
    float t1199;
    int t1200;
    float t102;
    double t106;
    double t107;
    double t108;
    double t112;
    float t1201;
    float t1202;
    float t1203;
    float t1205;
    int t1207;
    double t122;
    int t1208;
    double t128;
    double t129;
    int t1209;
    double t130;
    double t134;
    int t1210;
    double t141;
    double t142;
    int t1211;
    double t145;
    double t149;
    int t1212;
    int t1213;
    int t1214;
    int t1215;
    int t1216;
    int t1217;
    int t1221;
    int t1225;
    int t1230;
    int t1234;
    int il2c_f1;
    t1002 = 0;
    t1005 = (int)((int)(self));
    v_l44 = t1002;
    t1006 = (int)SP::PropertyManager();
    t1009 = (int)(v_l44);
    t1010 = t1006;
    if (t1009 != t1002) {
        v_l44 = t1002;
        ((il2c_vc0*)(t1009))->s1();
    }
    t1017 = (int)(*(int*)((char*)(t1005) + 12));
    t1020 = (int)((int)&v_l44);
    t1021 = (int)(t1005 + (int)12);
    t1022 = t1010;
    ((il2c_vc1*)(t1022))->s11(t1017, (int)((int)109258966), t1020);
    t1026 = (int)(v_l44);
    v_l49 = (unsigned char)((unsigned char)(t1002));
    if (t1026 != t1002) {
        t1029 = (int)((int)&v_l48);
        t1030 = (int)((il2c_vc2*)(t1026))->s9((int)((int)107206719), t1029);
        t1033 = (int)((int)1);
        if ((unsigned char)(t1030) != (unsigned char)0) {
            t1034 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1034) + 18) == (unsigned short)(t1033)) {
                t1035 = (int)((EA::PropertyValue*)(t1034))->GetBool();
                t1038 = (unsigned char)(*(unsigned char*)((char*)(t1035)));
                v_l49 = (unsigned char)(t1038);
            }
        }
        t1026 = (int)(v_l44);
    } else {
        t1033 = (int)((int)1);
    }
    v_l50 = (unsigned char)((unsigned char)(t1002));
    v_l51 = (unsigned char)((unsigned char)(t1002));
    if (t1026 != t1002) {
        t1041 = (int)((int)&v_l48);
        t1042 = (int)((il2c_vc3*)(t1026))->s9((int)((int)129240181), t1041);
        if ((unsigned char)(t1042) != (unsigned char)0) {
            t1045 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1045) + 18) == (unsigned short)(t1033)) {
                t1046 = (int)((EA::PropertyValue*)(t1045))->GetBool();
                t1049 = (unsigned char)(*(unsigned char*)((char*)(t1046)));
                v_l50 = (unsigned char)(t1049);
            }
        }
        t1026 = (int)(v_l44);
        if (t1026 != t1002) {
            t1052 = (int)((int)&v_l48);
            t1053 = (int)((il2c_vc4*)(t1026))->s9((int)((int)129240207), t1052);
            if ((unsigned char)(t1053) != (unsigned char)0) {
                t1056 = (int)(v_l48);
                if ((unsigned short)*(unsigned short*)((char*)(t1056) + 18) == (unsigned short)(t1033)) {
                    t1057 = (int)((EA::PropertyValue*)(t1056))->GetBool();
                    t1060 = (unsigned char)(*(unsigned char*)((char*)(t1057)));
                    v_l51 = (unsigned char)(t1060);
                }
            }
            t1026 = (int)(v_l44);
        }
    }
    t1061 = (unsigned char)((int)0);
    if (t1026 != 0) {
        t1064 = (int)((int)&v_l48);
        t1065 = (int)((il2c_vc5*)(t1026))->s9((int)((int)129240208), t1064);
        if ((unsigned char)(t1065) != (unsigned char)0) {
            t1068 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1068) + 18) == (unsigned short)(t1033)) {
                t1069 = (int)((EA::PropertyValue*)(t1068))->GetBool();
                t1061 = (unsigned char)(*(unsigned char*)((char*)(t1069)));
            }
        }
        t1026 = (int)(v_l44);
    }
    *(int*)((char*)(t1005) + 44) = 0;
    if (t1026 != 0) {
        t1074 = (int)((int)&v_l48);
        t1075 = (int)((il2c_vc6*)(t1026))->s9((int)((int)107206809), t1074);
        if ((unsigned char)(t1075) != (unsigned char)0) {
            t1078 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1078) + 18) == (unsigned short)10) {
                t1079 = (int)((EA::Variant*)(t1078))->GetUint32();
                t1082 = (int)(*(int*)((char*)(t1079)));
                *(int*)((char*)(t1005) + 44) = t1082;
            }
        }
        t1026 = (int)(v_l44);
    }
    t1084 = 0.0f;
    *(float*)((char*)(t1005) + 72) = (float)(t1084);
    *(float*)((char*)(t1005) + 68) = (float)(t1084);
    t1085 = (int)((int)13);
    if (t1026 != 0) {
        t1088 = (int)((int)&v_l48);
        t1089 = (int)((il2c_vc7*)(t1026))->s9((int)((int)107206810), t1088);
        if ((unsigned char)(t1089) != (unsigned char)0) {
            t1092 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1092) + 18) == (unsigned short)(t1085)) {
                t1093 = (int)((EA::Variant*)(t1092))->GetFloat();
                *(float*)((char*)(t1005) + 68) = (float)(*(float*)((char*)(t1093)));
            }
        }
        t1026 = (int)(v_l44);
        if (t1026 != 0) {
            t1098 = (int)((int)&v_l48);
            t1099 = (int)((il2c_vc8*)(t1026))->s9((int)((int)107206811), t1098);
            if ((unsigned char)(t1099) != (unsigned char)0) {
                t1102 = (int)(v_l48);
                if ((unsigned short)*(unsigned short*)((char*)(t1102) + 18) == (unsigned short)(t1085)) {
                    t1103 = (int)((EA::Variant*)(t1102))->GetFloat();
                    *(float*)((char*)(t1005) + 72) = (float)(*(float*)((char*)(t1103)));
                }
            }
            t1026 = (int)(v_l44);
        }
    }
    t1106 = 0.0f;
    *(float*)((char*)(t1005) + 80) = (float)(t1106);
    *(float*)((char*)(t1005) + 76) = (float)(t1106);
    if (t1026 != 0) {
        t1109 = (int)((int)&v_l48);
        t1110 = (int)((il2c_vc9*)(t1026))->s9((int)((int)107206812), t1109);
        if ((unsigned char)(t1110) != (unsigned char)0) {
            t1113 = (int)(v_l48);
            if ((unsigned short)*(unsigned short*)((char*)(t1113) + 18) == (unsigned short)(t1085)) {
                t1114 = (int)((EA::Variant*)(t1113))->GetFloat();
                *(float*)((char*)(t1005) + 76) = (float)(*(float*)((char*)(t1114)));
            }
        }
        t1117 = (int)(v_l44);
        if (t1117 != 0) {
            t1120 = (int)((int)&v_l48);
            t1121 = (int)((il2c_vc10*)(t1117))->s9((int)((int)107206813), t1120);
            if ((unsigned char)(t1121) != (unsigned char)0) {
                t1124 = (int)(v_l48);
                if ((unsigned short)*(unsigned short*)((char*)(t1124) + 18) == (unsigned short)(t1085)) {
                    t1125 = (int)((EA::Variant*)(t1124))->GetFloat();
                    *(float*)((char*)(t1005) + 80) = (float)(*(float*)((char*)(t1125)));
                }
            }
        }
    }
    t1128 = (float)((float)(1.0f));
    t1129 = (int)((int)&v_l24);
    *(float*)((char*)(t1005) + 88) = (float)(t1128);
    *(float*)((char*)(t1005) + 84) = (float)(t1128);
    ((cSPUILayout*)(t1129))->cSPUILayout::cSPUILayout();
    t1133 = (int)((int)&v_l24);
    t1134 = (int)((cSPUILayout*)(t1133))->Init(*(const EA::ResourceMan::Key*)(t1021), false, 95787258u);
    if ((unsigned char)(t1134) != (unsigned char)0) {
        t1138 = (int)((int)&v_l24);
        t1139 = t1005;
        t1140 = (int)((C_01077ae0*)(t1139))->FUN_01077ae0((unsigned int)(t1138));
        t1144 = t1140;
        t1146 = (int)((il2c_vc11*)(t1144))->s14();
        t1149 = (float)(*(float*)((char*)(t1146)));
        t1150 = (float)(*(float*)((char*)(t1146) + 4));
        t1151 = (float)(*(float*)((char*)(t1146) + 8));
        t1152 = (float)(*(float*)((char*)(t1146) + 12));
        t1153 = (float)(t1151 - t1149);
        t1154 = (float)(t1152 - t1150);
        *(float*)((char*)(t1005) + 84) = (float)(t1153);
        *(float*)((char*)(t1005) + 88) = (float)(t1154);
    }
    t1155 = (int)(*(int*)((char*)(t1005) + 4));
    t1158 = (int)((il2c_vc12*)(t1155))->s14();
    t1161 = (int)(*(int*)((char*)(t1005) + 4));
    t1162 = (float)(*(float*)((char*)(t1158) + 8));
    t1163 = (float)(t1162 - (float)*(float*)((char*)(t1158)));
    *(float*)&(v_l48) = (float)(t1163);
    t1166 = (int)((il2c_vc13*)(t1161))->s14();
    t1169 = (float)(*(float*)((char*)(t1166) + 12));
    t1170 = (float)(t1169 - (float)*(float*)((char*)(t1166) + 4));
    v_l28 = (float)(t1170);
    if ((int)*(int*)((char*)(t1005) + 44) == (int)0) {
        v_l32 = (int)((int)1);
        (*(__int64*)&v_l40[0]) = (__int64)(((*(float*)&v_l48) / (float)*(float*)((char*)(t1005) + 84)));
        t1173 = (int)((int)((*(__int64*)&v_l40[0])));
        *(int*)&v_l40[0] = t1173;
        t1174 = (int)((int)&v_l32);
        if ((unsigned int)(t1173) >= (unsigned int)1) {
            t1174 = (int)((int)&v_l40);
        }
        t1175 = (int)(*(int*)((char*)(t1174)));
        *(int*)((char*)(t1005) + 44) = t1175;
    }
    t1176 = (int)(*(int*)((char*)(t1005) + 28));
    t1177 = (int)(t1176 - (int)*(int*)((char*)(t1005) + 24));
    t1178 = (int)(*(volatile int*)((char*)(t1005) + 44));
    t1179 = (int)(t1177 >> (int)2);
    t1182 = (unsigned int)((unsigned int)(t1179) % (unsigned int)(t1178));
    t1183 = (int)(*(int*)((char*)(t1005) + 28));
    t1184 = (float)(*(float*)((char*)(t1005) + 84));
    t1185 = (float)(t1184 / (float)*(float*)((char*)(t1005) + 88));
    t1186 = (int)((int)(t1182));
    t1189 = (int)(t1183 - (int)*(int*)((char*)(t1005) + 24));
    t1191 = (int)(t1189 >> (int)2);
    t1192 = (unsigned int)((unsigned int)(t1191) / (unsigned int)(t1178));
    t1194 = (unsigned char)(t1186 != 0);
    t1195 = (int)(t1194 + (int)(t1192));
    t1196 = (unsigned char)(v_l50);
    do {
        if (t1196 != (unsigned char)0) {
            t1197 = (int)(t1178 + (int)(-1));
            t85 = (float)((float)*(float*)((char*)(t1005) + 68) * (float)(2.0f));
            v_l32 = t1197;
            t86 = (float)((*(float*)&v_l48) - t85);
            t90 = (double)((v_l32));
            if (t1197 < (int)0) {
                t90 = (double)(((v_l32) + (double)((float)(4294967300.0f))));
            }
            t91 = (double)(t90 * (double)*(float*)((char*)(t1005) + 76));
            t1198 = t1178;
            v_l32 = t1198;
            t92 = (double)((double)(t86) - t91);
            t96 = (double)((v_l32));
            if (t1198 < (int)0) {
                t96 = (double)(((v_l32) + (double)((float)(4294967300.0f))));
            }
            *(float*)&(v_l32) = (float)((t92 / t96));
            *(float*)((char*)(t1005) + 84) = (float)((t92 / t96));
            if (v_l51 == (unsigned char)0) {
                if (t1061 == (unsigned char)0) {
                    break;
                }
                t1199 = (float)((*(float*)&v_l32));
                t1154 = (float)(t1199 / t1185);
                *(float*)((char*)(t1005) + 88) = (float)(t1154);
                break;
            }
        } else if (v_l51 == (unsigned char)0) {
            break;
        }
        t1200 = (int)(t1195 + (int)(-1));
        t102 = (float)(v_l28 - ((float)*(float*)((char*)(t1005) + 72) * (float)(2.0f)));
        *(int*)&(v_l28) = t1200;
        t106 = (double)(((*(int*)&v_l28)));
        if (t1200 < (int)0) {
            t106 = (double)((((*(int*)&v_l28)) + (double)((float)(4294967300.0f))));
        }
        t107 = (double)(t106 * (double)*(float*)((char*)(t1005) + 80));
        *(int*)&(v_l28) = t1195;
        t108 = (double)((double)(t102) - t107);
        t112 = (double)(((*(int*)&v_l28)));
        if (t1195 < (int)0) {
            t112 = (double)((((*(int*)&v_l28)) + (double)((float)(4294967300.0f))));
        }
        v_l28 = (float)((t108 / t112));
        *(float*)((char*)(t1005) + 88) = (float)((t108 / t112));
        if (t1196 == (unsigned char)0) {
            if (t1061 != (unsigned char)0) {
                t1201 = (float)(v_l28);
                t1154 = (float)(t1201 * t1185);
                *(float*)((char*)(t1005) + 84) = (float)(t1154);
            }
        }
    } while (0);
    if (v_l49 != (unsigned char)0) {
        t1202 = (float)(*(float*)((char*)(t1005) + 68));
        t1203 = 0.0f;
        *(float*)&(v_l32) = (float)(t1202);
        do {
            if (!(t1203 != t1202)) {
                t1205 = (float)(*(float*)((char*)(t1005) + 76));
                v_l28 = (float)(t1205);
                il2c_f1 = 0;
                if (!(t1203 != t1205)) {
                    t1207 = t1178;
                    *(int*)&v_l40[0] = t1207;
                    t122 = (double)(((int)((*(__int64*)&v_l40[0]))));
                    if (t1207 < (int)0) {
                        t122 = (double)((((int)((*(__int64*)&v_l40[0]))) + (double)((float)(4294967300.0f))));
                    }
                    if ((t122 * (double)*(float*)((char*)(t1005) + 84)) > (double)((*(float*)&v_l48))) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    t1208 = t1178;
                    v_l32 = t1208;
                    t128 = (double)((v_l32));
                    if (t1208 < (int)0) {
                        t128 = (double)(((v_l32) + (double)((float)(4294967300.0f))));
                    }
                    t129 = (double)(t128 * (double)*(float*)((char*)(t1005) + 84));
                    t1209 = (int)(t1178 - (int)1);
                    v_l32 = t1209;
                    t130 = (double)((double)((*(float*)&v_l48)) - t129);
                    t134 = (double)((v_l32));
                    if (t1209 < (int)0) {
                        t134 = (double)(((v_l32) + (double)((float)(4294967300.0f))));
                    }
                    *(float*)((char*)(t1005) + 68) = (float)(((t130 - (t134 * (double)(v_l28))) * (double)((float)(0.5f))));
                    break;
                }
            }
            t1210 = t1178;
            *(int*)&(v_l28) = t1210;
            t141 = (double)(((*(int*)&v_l28)));
            if (t1210 < (int)0) {
                t141 = (double)((((*(int*)&v_l28)) + (double)((float)(4294967300.0f))));
            }
            t142 = (double)(t141 * (double)*(float*)((char*)(t1005) + 84));
            t1211 = (int)(t1178 - (int)1);
            *(int*)&(v_l28) = t1211;
            t145 = (double)(((double)((*(float*)&v_l48)) - t142) - (double)(((float)(2.0f) * (*(float*)&v_l32))));
            t149 = (double)(((*(int*)&v_l28)));
            if (t1211 < (int)0) {
                t149 = (double)((((*(int*)&v_l28)) + (double)((float)(4294967300.0f))));
            }
            *(float*)((char*)(t1005) + 76) = (float)((t145 / t149));
        } while (0);
    }
    t1212 = (int)(*(int*)((char*)(t1005) + 92));
    t1213 = 0;
    if (t1212 != t1213) {
        t1214 = (int)(*(int*)((char*)(t1005) + 108));
        t1215 = (int)(*(int*)((char*)(t1005) + 104));
        t1216 = (int)(*(int*)((char*)(t1005) + 100));
        t1217 = (int)(*(int*)((char*)(t1005) + 96));
        *(int*)((char*)(t1005) + 92) = t1213;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((unsigned int)(t1212)), (EA::Messaging::IHandler *)((unsigned int)(t1217)), (const unsigned int *)((unsigned int)(t1216)), (unsigned int)(t1215), (unsigned int)(t1214));
    }
    t1221 = (int)FUN_0067dcc0();
    *(int*)((char*)(t1005) + 92) = t1221;
    *(int*)((char*)(t1005) + 96) = t1005;
    *(int*)((char*)(t1005) + 100) = (int)((int)g_0147f600);
    *(int*)((char*)(t1005) + 104) = (int)((int)1);
    *(int*)((char*)(t1005) + 108) = t1213;
    if (t1221 != t1213) {
        t1225 = t1221;
        ((il2c_vc14*)(t1225))->s9(t1005, (int)((int)&FUN_00f62def));
    }
    t1230 = (int)((int)&v_l24);
    ((LayoutHelper*)(t1230))->DestroyLayout();
    t1234 = (int)(v_l44);
    if (t1234 != t1213) {
        ((il2c_vc15*)(t1234))->s1();
    }
    return;
}

// @ 0x00e0a270
void cGrid::LayoutCells()
{    bool merged = mRowBegin != mRowEnd;
    uint32_t col = 0;
    uint32_t row = 0;
    uint32_t rowIdx = 0;
    int32_t count = (int32_t)(mDataEnd - mData);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        float x1 = (float)col * (mField4C + mField54) + mField44;
        float y1 = (float)row * (mField50 + mField58) + mField48;
        float rect[4];
        rect[0] = x1;
        rect[1] = y1;
        rect[2] = x1 + mField54;
        rect[3] = y1 + mField58;
        int32_t* pData = mData;
        int32_t cell = *(pData + i);
        ((cCell*)FUN_01077ae0(cell))->v27(rect);
        ++col;
        if (col == (uint32_t)mStride) {
            if (merged) {
                col = 0;
                ++row;
            } else {
                col = 0;
                ++row;
            }
        } else if (merged && col == (uint32_t)mRowBegin[rowIdx]) {
            col = 0;
            ++row;
            ++rowIdx;
        }
    }
    void* p04 = mField04;
    if (merged) {
        FUN_00807690(p04, 1);
    } else {
        FUN_00807690(p04, 1);
    }
}

// @ 0x00e0a390
void* cGrid::Init()
{
    mField00 = (void*)g_147f604;
    mField04 = 0;
    mField08 = 0;
    mField0C = 0;
    mField10 = 0;
    mField14 = 0;
    mData = 0;
    mDataEnd = 0;
    mDataCap = 0;
    mStride = 1;
    mRowBegin = 0;
    mRowEnd = 0;
    mRowCap = 0;
    mField44 = 0.0f;
    mField48 = 0.0f;
    mField4C = 0.0f;
    mField50 = 0.0f;
    float one = g_FloatOne;
    mField54 = one;
    mField58 = one;
    mHandler = 0;
    mHandlerArg0 = 0;
    mHandlerArg1 = 0;
    mHandlerArg2 = 0;
    mHandlerArg3 = 0;
    return this;
}

// @ 0x00e0a400
void cGrid::Destroy()
{
    mField00 = (void*)g_147f604;
    _ReadWriteBarrier();
    if (mHandler != 0) {
        void* handler = mHandler;
        mHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)handler,
                                     (EA::Messaging::IHandler*)mHandlerArg0,
                                     (const unsigned int*)mHandlerArg1,
                                     (unsigned int)mHandlerArg2, (int)mHandlerArg3);
    }
    if (mRowBegin != 0 && ((int32_t*)mRowBegin)[-1] != 0) {
        operator delete[](mRowBegin);
    }
    ((cVectorBase*)((char*)this + 0x18))->DtorSharedLibVec();
    if (mField08 != 0) {
        ((cRefObject*)mField08)->Release();
    }
    if (mField04 != 0) {
        ((cRefObject*)mField04)->Release();
    }
    mField00 = (void*)g_13eb394;
}

// @ 0x00e0a480
bool cGrid::HandleMessage(uint32_t id, void* msgPtr)
{
    cGridMessage* msg = (cGridMessage*)msgPtr;
    if (id == 0x00f62def && mData != mDataEnd && msg->mType == 0x068328d6
        && msg->mTarget == mField0C) {
        FUN_00e09d10();
        LayoutCells();
    }
    return true;
}

// @ 0x00e0a4c0
bool __fastcall FUN_00e0a4c0(cPaletteGrid* ecx_this, void* edx, IWin* win, const EA::ResourceMan::Key* key)
{
    bool ok = false;
    if (win != 0) {
        IWin* old8 = (IWin*)ecx_this->mWin8;
        if (old8 != 0) {
            ecx_this->mWin8 = 0;
            old8->v04();
        }
        IWin* created = (IWin*)FUN_00807600((void*)L"ScrollFrameVerticalGeneric", &ecx_this->mWin8, (void*)1);
        IWin* old4 = (IWin*)ecx_this->mWin4;
        if (created != old4) {
            if (created != 0)
                created->v00();
            ecx_this->mWin4 = created;
            if (old4 != 0)
                old4->v04();
        }
        if (ecx_this->mWin4 != 0 && ecx_this->mWin8 != 0) {
            win->vD8(ecx_this->mWin4);
            IWin* w4 = (IWin*)ecx_this->mWin4;
            typedef void (__thiscall *SetParent)(IWin*, void*);
            SetParent* set = &(*(SetParent**)w4)[0x6c / 4];
            (*set)(w4, (void*)win->v38());
            ((IWin*)ecx_this->mWin4)->v70(0.0f, 0.0f);
            ecx_this->mKey0C.mInstance = key->mInstance;
            ecx_this->mKey0C.mType = key->mType;
            ecx_this->mKey0C.mGroup = key->mGroup;
            ((cGrid*)ecx_this)->FUN_00e09d10();
            ok = true;
        }
    }
    return ok;
}

// @ 0x00e0a5c0
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* ecx_this, void* edx) throw(...)
{
    if (ecx_this->mHandler != 0) {
        EA::Messaging::Server* h = ecx_this->mHandler;
        EA::Messaging::IHandler* a0 = ecx_this->mHandlerA0;
        const unsigned int* a1 = ecx_this->mHandlerA1;
        unsigned int a2 = ecx_this->mHandlerA2;
        int a3 = ecx_this->mHandlerA3;
        ecx_this->mHandler = 0;
        EA::Messaging::RemoveHandler(h, a0, a1, a2, a3);
    }
    ecx_this->mPages.erase(ecx_this->mPages.mBegin, ecx_this->mPages.mEnd);
    FUN_008076f0(ecx_this->mWin4);
    if (ecx_this->mWin4 != 0) {
        ISlot* p = (ISlot*)ecx_this->mWin4;
        ecx_this->mWin4 = 0;
        p->v04();
    }
    if (ecx_this->mWin8 != 0) {
        ISlot* p = (ISlot*)ecx_this->mWin8;
        ecx_this->mWin8 = 0;
        p->v04();
    }
}

// @ 0x00e0a640
extern "C" void __fastcall FUN_00e0a640(cPaletteGrid* ecx_this, void* edx) throw(...)
{
    ecx_this->mPages.erase(ecx_this->mPages.mBegin, ecx_this->mPages.mEnd);
    ecx_this->mSel.erase(ecx_this->mSel.mBegin, ecx_this->mSel.mEnd);
}

extern "C" const char kEastlAllocFile[];   // 0x013ebb38 source file name
struct LayoutPtr_00e0a680 {
    cSPUILayout* mpObject;
    LayoutPtr_00e0a680(cSPUILayout* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    LayoutPtr_00e0a680(const LayoutPtr_00e0a680& x) throw() : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    LayoutPtr_00e0a680& operator=(const LayoutPtr_00e0a680& x) throw() {
        cSPUILayout* pObject = x.mpObject;
        cSPUILayout* pOld = mpObject;
        if (pObject != pOld) {
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    ~LayoutPtr_00e0a680() { if (mpObject) mpObject->Release(); }
};
extern "C" LayoutPtr_00e0a680* __cdecl FUN_005c1dc0(LayoutPtr_00e0a680*, LayoutPtr_00e0a680*, LayoutPtr_00e0a680*) throw();
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct LayoutVector_00e0a680 {
    LayoutPtr_00e0a680* mpBegin;
    LayoutPtr_00e0a680* mpEnd;
    LayoutPtr_00e0a680* mpCapacity;
    static unsigned int GetNewCapacity(unsigned int n) { return n > 0 ? 2 * n : 1; }
    static LayoutPtr_00e0a680* DoAllocate(unsigned int n) { return n ? (LayoutPtr_00e0a680*)operator new[](n * sizeof(LayoutPtr_00e0a680), kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1) : 0; }
    void DoInsertValue(LayoutPtr_00e0a680* position, const LayoutPtr_00e0a680& value);
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void push_back(const LayoutPtr_00e0a680& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) LayoutPtr_00e0a680(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// @ 0x005c8480
__declspec(noinline) void LayoutVector_00e0a680::DoInsertValue(LayoutPtr_00e0a680* position, const LayoutPtr_00e0a680& value)
{
    if (mpEnd != mpCapacity) {
        const LayoutPtr_00e0a680* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new ((void*)mpEnd) LayoutPtr_00e0a680(*(mpEnd - 1));
        FUN_005c1dc0(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        unsigned int n = GetNewCapacity(mpEnd - mpBegin);
        LayoutPtr_00e0a680* pNewData = DoAllocate(n);
        int d1 = (char*)position - (char*)mpBegin;
        LayoutPtr_00e0a680* pNewEnd = (LayoutPtr_00e0a680*)memcpy(pNewData, mpBegin, d1);
        pNewEnd += d1 >> 2;
        if (pNewEnd)
            ::new ((void*)pNewEnd) LayoutPtr_00e0a680(value);
        ++pNewEnd;
        int d2 = (char*)mpEnd - (char*)position;
        pNewEnd = (LayoutPtr_00e0a680*)memcpy(pNewEnd, position, d2);
        pNewEnd += d2 >> 2;
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + n;
    }
}

// @ 0x00e0a680
bool cPaletteGrid::AddPages(u32 count)
{
    LayoutVector_00e0a680& pages = *(LayoutVector_00e0a680*)&mPages;
    ((V_00d01790*)&pages)->f(pages.size() + count);
    for (u32 i = 0; i < count; i++) {
        cSPUILayout* layout = new (operator new[](0x18, "UI/TiledLayout", 0, 0, 0, 0)) cSPUILayout();
        pages.push_back(layout);
        if (!layout->Init(mKey0C, false, 0x5b598fa))
            return false;
        layout->SetParentWin(mWin8, true, 0x5b598fa);
    }
    return true;
}

// @ 0x00e0a780
bool __fastcall FUN_00e0a780(cPaletteGrid* ecx_this, void* edx, const EA::ResourceMan::Key* key, u32 count)
{
    bool ok = false;
    ecx_this->mKey0C.mInstance = key->mInstance;
    ecx_this->mKey0C.mType = key->mType;
    ecx_this->mKey0C.mGroup = key->mGroup;
    {
        cRefVector& pages = ecx_this->mPages;
        pages.erase(pages.mBegin, pages.mEnd);
    }
    ecx_this->mSel.erase(ecx_this->mSel.mBegin, ecx_this->mSel.mEnd);
    if (ecx_this->AddPages(count)) {
        ((cGrid*)ecx_this)->FUN_00e09d10();
        ok = ecx_this->LayoutCells();
    }
    return ok;
}

// @ 0x00e0a800
bool __fastcall FUN_00e0a800(cPaletteGrid* ecx_this, void* edx, u32 val)
{
    u32 v = *(volatile u32*)&val;
    bool ok = false;
    if (ecx_this->AddPages(v)) {
        if (!ecx_this->mSel.empty_00e0a800()) {
            ecx_this->mSel.push_back_00e0a800(v, val);
        }
        ok = ecx_this->LayoutCells();
    }
    return ok;
}

// @ 0x00e0a870
bool __fastcall FUN_00e0a870(cPaletteGrid* grid, void* edx, const EA::ResourceMan::Key* key, u32 count, int* cellCounts)
{
    grid->mKey0C = *key;
    int total = 0;
    for (u32 i = 0; i < count; ++i)
        total += cellCounts[i];
    // Never taken and emits no code: a second use of total makes cl add it up before the calls below, as retail does.
    bool keepTotal = false;
    if (keepTotal)
        FUN_008076f0((void*)total);

    grid->mPages.erase(grid->mPages.mBegin, grid->mPages.mEnd);
    grid->mSel.clear();
    if (grid->AddPages(total)) {
        // The arms are equal and merge into one call: the tests only give cellCounts the higher register priority
        // (ebx) that it has in retail.
        if ((uintptr_t)cellCounts & 0x100)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x200)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x400)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x800)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else
            grid->mSel.assign(cellCounts, cellCounts + count);
        ((cGrid*)grid)->FUN_00e09d10();
        return grid->LayoutCells();
    }
    return false;
}
