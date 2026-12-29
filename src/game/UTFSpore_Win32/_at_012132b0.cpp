// Exception-cleanup funclets of five static initializers in the 0x012132b0-0x01213ae0 range. Each function below is a
// lifetime model of the frame it cleans up: the locals are opaque extents, named for the retail destructor their
// cleanup calls, and the manifest rows select the first cleanup funclet of each.

#include "game/types.h"
#include "SP/cViewer.h"

void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
void operator delete(void* p, const char* name, int flags, unsigned int debugFlags, const char* file, int line);           // 0x00f47410

extern "C" char g_013eb8a4[];   // 0x013eb8a4 allocation tag

void __fastcall FUN_005725f0(void* self);
void __fastcall FUN_006ae020(void** self);
void __fastcall FUN_006ae110(void** self);
struct TemplateRef_af30_s007a_9610 { void Rel(); };
struct S_00a16a20 { void f(); };
struct Vec12Obj { ~Vec12Obj(); };
struct E36Vec { ~E36Vec(); };
struct cAtomicRefPtr { ~cAtomicRefPtr(); };

struct Local4_006ae020_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_006ae020_s012132b0();
    __forceinline ~Local4_006ae020_s012132b0() { FUN_006ae020((void**)this); }
};
struct Local2_006ae110_s012132b0 {
    unsigned char mUnmodeled[2];
    Local2_006ae110_s012132b0();
    __forceinline ~Local2_006ae110_s012132b0() { FUN_006ae110((void**)this); }
};
struct Local3_006ae110_s012132b0 {
    unsigned char mUnmodeled[3];
    Local3_006ae110_s012132b0();
    __forceinline ~Local3_006ae110_s012132b0() { FUN_006ae110((void**)this); }
};
struct Local4_006ae110_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_006ae110_s012132b0();
    __forceinline ~Local4_006ae110_s012132b0() { FUN_006ae110((void**)this); }
};
struct Local12_007a9610_s012132b0 {
    unsigned char mUnmodeled[12];
    Local12_007a9610_s012132b0();
    __forceinline ~Local12_007a9610_s012132b0() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }
};
struct Local4_00a16a20_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_00a16a20_s012132b0();
    __forceinline ~Local4_00a16a20_s012132b0() { ((S_00a16a20*)this)->f(); }
};
struct Local16_00a16a20_s012132b0 {
    unsigned char mUnmodeled[16];
    Local16_00a16a20_s012132b0();
    __forceinline ~Local16_00a16a20_s012132b0() { ((S_00a16a20*)this)->f(); }
};
struct Local8_005725f0_s012132b0 {
    unsigned char mUnmodeled[8];
    Local8_005725f0_s012132b0();
    __forceinline ~Local8_005725f0_s012132b0() { FUN_005725f0(this); }
};
struct Local4_007a9610_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_007a9610_s012132b0();
    __forceinline ~Local4_007a9610_s012132b0() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }
};
struct Local372_007c4000_s012132b0 {
    unsigned char mUnmodeled[372];
    Local372_007c4000_s012132b0();
    __forceinline ~Local372_007c4000_s012132b0() { ((SP::cViewer*)this)->~cViewer(); }
};
struct Local4_007c4000_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_007c4000_s012132b0();
    __forceinline ~Local4_007c4000_s012132b0() { ((SP::cViewer*)this)->~cViewer(); }
};
struct Local20_00781b10_s012132b0 {
    unsigned char mUnmodeled[20];
    Local20_00781b10_s012132b0();
    __forceinline ~Local20_00781b10_s012132b0() { ((Vec12Obj*)this)->~Vec12Obj(); }
};
struct Local196_00781cf0_s012132b0 {
    unsigned char mUnmodeled[196];
    Local196_00781cf0_s012132b0();
    __forceinline ~Local196_00781cf0_s012132b0() { ((E36Vec*)this)->~E36Vec(); }
};
struct Local4_00576620_s012132b0 {
    unsigned char mUnmodeled[4];
    Local4_00576620_s012132b0();
    __forceinline ~Local4_00576620_s012132b0() { ((cAtomicRefPtr*)this)->~cAtomicRefPtr(); }
};

// @ 0x012132b0 __unwindfunclet$?Build_012132b0@@YAXP6AXXZ@Z$0
void Build_012132b0(void (*initialize)())
{
    Local4_006ae020_s012132b0 local0;  // cleanup at EBP - 0x10
    Local2_006ae110_s012132b0 local1;  // cleanup at EBP - 0x1c
    Local2_006ae110_s012132b0 local2;  // cleanup at EBP - 0x20
    Local2_006ae110_s012132b0 local3;  // cleanup at EBP - 0x24
    Local2_006ae110_s012132b0 local4;  // cleanup at EBP - 0x28
    Local3_006ae110_s012132b0 local5;  // cleanup at EBP - 0x18
    Local4_006ae110_s012132b0 local6;  // cleanup at EBP - 0x14
    initialize();
}

struct ArrayLifetime_01213930 {
    Local4_00a16a20_s012132b0 mPart0;
    Local8_005725f0_s012132b0 mPart1;
    Local372_007c4000_s012132b0 mPart2[2];
    unsigned char mUnmodeledGap3[4];
    Local4_007c4000_s012132b0 mPart3;
    ArrayLifetime_01213930(void (*initialize)());
};
// @ 0x01213930 __unwindfunclet$??0ArrayLifetime_01213930@@QAE@P6AXXZ@Z$0
ArrayLifetime_01213930::ArrayLifetime_01213930(void (*initialize)())
{
    initialize();
}

struct ArrayLifetime_01213a10 {
    Local8_005725f0_s012132b0 mPart0;
    Local16_00a16a20_s012132b0 mPart1;
    Local4_007a9610_s012132b0 mPart2;
    Local20_00781b10_s012132b0 mPart3;
    Local196_00781cf0_s012132b0 mPart4;
    Local4_00576620_s012132b0 mPart5[2];
    ArrayLifetime_01213a10(void (*initialize)());
};
// @ 0x01213a10 __unwindfunclet$??0ArrayLifetime_01213a10@@QAE@P6AXXZ@Z$0
ArrayLifetime_01213a10::ArrayLifetime_01213a10(void (*initialize)())
{
    initialize();
}

struct ArrayLifetime_01213a70 {
    Local8_005725f0_s012132b0 mPart0;
    Local16_00a16a20_s012132b0 mPart1;
    Local4_007a9610_s012132b0 mPart2;
    Local20_00781b10_s012132b0 mPart3;
    Local196_00781cf0_s012132b0 mPart4;
    Local4_00576620_s012132b0 mPart5[2];
    unsigned char mUnmodeledGap6[16];
    Local4_00576620_s012132b0 mPart6[8];
    ArrayLifetime_01213a70(void (*initialize)());
};
// @ 0x01213a70 __unwindfunclet$??0ArrayLifetime_01213a70@@QAE@P6AXXZ@Z$0
ArrayLifetime_01213a70::ArrayLifetime_01213a70(void (*initialize)())
{
    initialize();
}

struct TaggedAllocation_s01213ae0 {
    unsigned int mUnmodeled;
    __forceinline TaggedAllocation_s01213ae0(void (*initialize)()) { initialize(); }
};
// @ 0x01213ae0 __unwindfunclet$?Build_01213ae0@@YAXP6AXXZ@Z$0
void Build_01213ae0(void (*initialize)())
{
    new (g_013eb8a4, 0, 0, 0, 0) TaggedAllocation_s01213ae0(initialize);
    Local12_007a9610_s012132b0 local;
    initialize();
}
