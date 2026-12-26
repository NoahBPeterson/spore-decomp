// C++ lifetime contexts for compiler-generated exception-cleanup groups in 0x0120e280..0x01213150.
// The marked entries are the unwind funclets, not the surrounding constructors.  Unmodeled words keep the
// member offsets.  Where src/game defines the function a funclet jumps to, the member type forwards its
// destructor to it; CleanupSubobject_* types stand for destructors nothing defines yet.
#include "types.h"
#include "EA/Thread/Mutex.h"

inline void* operator new(unsigned int, void* storage) { return storage; }

namespace SP { struct cVirtualRefCounted; template <class T> struct AutoRefCountV { unsigned int mOpaque; AutoRefCountV(); ~AutoRefCountV(); }; }
struct Tmp7c;
template <class T> struct Vec { unsigned int mOpaque; Vec(); ~Vec(); };
struct RefVector { unsigned int mOpaque; RefVector(); ~RefVector(); };                 // 0x0041eb80
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct Sub24 { void f(); };                                                           // 0x005725a0
namespace mig_00614f20 { struct cSubHolder { void ReleaseStream(); }; }               // 0x00615bb0
struct VtablePair_s0069d1c0 { void init(); };
void __fastcall FUN_006ae110(void** object);
struct LockFreeQueue { void Drain(); };                                               // 0x006b02b0
struct O_006bef60 { void FUN_006bef60(); };
namespace eastl { template <typename T> struct ListNode; }
void __fastcall ListFreeAnchor0(eastl::ListNode<void*>* self);                        // 0x00700f90
void FUN_00708590();
void FUN_0070c820();
struct TwoBufs_s720f10;
void __fastcall FUN_00720f10(TwoBufs_s720f10* self, int unused);
void __fastcall ReleaseSmallVector(int* self);                                        // 0x0072a180
struct AsyncUnionHolder { void Release(); };                                          // 0x00768200
void __fastcall FreeArrayBlock(void** self);                                          // 0x007a41a0
struct TemplateRef_af30_s007a_9610 { void Rel(); };
namespace mig_00928b00 { struct BigFile { void FUN_00929450(); }; }
struct WideStr { void DeallocateSelf(); };                                            // 0x00933960
struct S_00a16a20 { void f(); };
void FUN_00a65a90();

struct CountedMember { unsigned int mOpaque; CountedMember(); __forceinline ~CountedMember() { ((C_004e1bf0*)this)->FUN_004e1bf0(); } };
struct SubObjectMember { unsigned int mOpaque; SubObjectMember(); __forceinline ~SubObjectMember() { ((Sub24*)this)->f(); } };
struct CleanupSubobject_005725f0 { unsigned int mOpaque; CleanupSubobject_005725f0(); ~CleanupSubobject_005725f0(); };
struct StreamHolderMember { unsigned int mOpaque; StreamHolderMember(); __forceinline ~StreamHolderMember() { ((mig_00614f20::cSubHolder*)this)->ReleaseStream(); } };
struct VtablePairMember { unsigned int mOpaque; VtablePairMember(); __forceinline ~VtablePairMember() { ((VtablePair_s0069d1c0*)this)->init(); } };
struct CleanupSubobject_0069d350 { unsigned int mOpaque; CleanupSubobject_0069d350(); ~CleanupSubobject_0069d350(); };
struct ResourceSlotMember { unsigned int mOpaque; ResourceSlotMember(); __forceinline ~ResourceSlotMember() { FUN_006ae110((void**)this); } };
struct QueueMember { unsigned int mOpaque; QueueMember(); __forceinline ~QueueMember() { ((LockFreeQueue*)this)->Drain(); } };
struct CleanupSubobject_006b05c0 { unsigned int mOpaque; CleanupSubobject_006b05c0(); ~CleanupSubobject_006b05c0(); };
struct CleanupSubobject_006bd2f0 { unsigned int mOpaque; CleanupSubobject_006bd2f0(); ~CleanupSubobject_006bd2f0(); };
struct ObjectMember { unsigned int mOpaque; ObjectMember(); __forceinline ~ObjectMember() { ((O_006bef60*)this)->FUN_006bef60(); } };
struct ListMember { unsigned int mOpaque; ListMember(); __forceinline ~ListMember() { ListFreeAnchor0((eastl::ListNode<void*>*)this); } };
struct CleanupSubobject_007051d0 { unsigned int mOpaque; CleanupSubobject_007051d0(); ~CleanupSubobject_007051d0(); };
struct CleanupSubobject_00706a40 { unsigned int mOpaque; CleanupSubobject_00706a40(); ~CleanupSubobject_00706a40(); };
struct LightingMemberA { unsigned int mOpaque; LightingMemberA(); __forceinline ~LightingMemberA() { ((void (__fastcall*)(void*))FUN_00708590)(this); } };
struct LightingMemberB { unsigned int mOpaque; LightingMemberB(); __forceinline ~LightingMemberB() { ((void (__fastcall*)(void*))FUN_0070c820)(this); } };
struct TwoBufsMember { unsigned int mOpaque; TwoBufsMember(); __forceinline ~TwoBufsMember() { ((void (__fastcall*)(void*))FUN_00720f10)(this); } };
struct SmallVectorMember { unsigned int mOpaque; SmallVectorMember(); __forceinline ~SmallVectorMember() { ReleaseSmallVector((int*)this); } };
struct AsyncUnionMember { unsigned int mOpaque; AsyncUnionMember(); __forceinline ~AsyncUnionMember() { ((AsyncUnionHolder*)this)->Release(); } };
struct ArrayMember { unsigned int mOpaque; ArrayMember(); __forceinline ~ArrayMember() { FreeArrayBlock((void**)this); } };
struct TemplateRefMember { unsigned int mOpaque; TemplateRefMember(); __forceinline ~TemplateRefMember() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); } };
struct BigFileMember { unsigned int mOpaque; BigFileMember(); __forceinline ~BigFileMember() { ((mig_00928b00::BigFile*)this)->FUN_00929450(); } };
struct WideStringMember { unsigned int mOpaque; WideStringMember(); __forceinline ~WideStringMember() { ((WideStr*)this)->DeallocateSelf(); } };
struct HandleMember { unsigned int mOpaque; HandleMember(); __forceinline ~HandleMember() { ((S_00a16a20*)this)->f(); } };
struct IntrusiveListMember { unsigned int mOpaque; IntrusiveListMember(); __forceinline ~IntrusiveListMember() { ((void (__fastcall*)(void*))FUN_00a65a90)(this); } };

// Retail cleanup group 0x0120e280; FuncInfo 0x14fbca0.
struct Lifetime_s0120e280 {
    HandleMember mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    StreamHolderMember mResource2;  // +0xc
    unsigned int mUnmodeled3[2];
    CleanupSubobject_006b05c0 mResource3;  // +0x18
    unsigned int mUnmodeled4[6];
    ListMember mResource4;  // +0x34
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0069d350 mResource5;  // +0x54
    ResourceSlotMember mResource6;  // +0x58
    Lifetime_s0120e280(void (*initialize)());
};
// @ 0x0120e280
Lifetime_s0120e280::Lifetime_s0120e280(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6()
{
    initialize();
}

// Retail cleanup group 0x0120e380; FuncInfo 0x14fbdb4.
struct Lifetime_s0120e380 {
    HandleMember mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    StreamHolderMember mResource2;  // +0xc
    unsigned int mUnmodeled3[2];
    CleanupSubobject_006b05c0 mResource3;  // +0x18
    unsigned int mUnmodeled4[6];
    ListMember mResource4;  // +0x34
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0069d350 mResource5;  // +0x54
    ResourceSlotMember mResource6;  // +0x58
    unsigned int mUnmodeled7[1];
    QueueMember mResource7;  // +0x60
    Lifetime_s0120e380(void (*initialize)());
};
// @ 0x0120e380
Lifetime_s0120e380::Lifetime_s0120e380(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7()
{
    initialize();
}

// Retail cleanup group 0x0120e4d0; FuncInfo 0x014fbf2c.
struct Derived_s0120e4d0 : StreamHolderMember {
    __forceinline Derived_s0120e4d0(void (*body)()) : StreamHolderMember() { body(); }
};
// @ 0x0120e4d0
void Build_s0120e4d0(void* storage, void (*body)())
{
    new (storage) Derived_s0120e4d0(body);
}

// Retail cleanup group 0x0120ea30; FuncInfo 0x14fc650.
struct Lifetime_s0120ea30 {
    VtablePairMember mResource0;  // +0x0
    unsigned int mUnmodeled1[7];
    WideStringMember mResource1;  // +0x20
    unsigned int mUnmodeled2[3];
    BigFileMember mResource2;  // +0x30
    unsigned int mUnmodeled3[273];
    EA::Thread::Mutex mResource3;  // +0x478
    EA::Thread::Mutex mResource4;  // +0x4a8
    unsigned int mUnmodeled5[6];
    CleanupSubobject_006bd2f0 mResource5;  // +0x4f0
    unsigned int mUnmodeled6[23];
    ObjectMember mResource6;  // +0x550
    unsigned int mUnmodeled7[9];
    ObjectMember mResource7;  // +0x578
    Lifetime_s0120ea30(void (*initialize)());
};
// @ 0x0120ea30
Lifetime_s0120ea30::Lifetime_s0120ea30(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}

// Retail cleanup group 0x0120f7f0; FuncInfo 0x14fd4f4.
struct Lifetime_s0120f7f0 {
    HandleMember mResource0;  // +0x0
    unsigned int mUnmodeled1[5];
    ArrayMember mResource1;  // +0x18
    unsigned int mUnmodeled2[9];
    ArrayMember mResource2;  // +0x40
    unsigned int mUnmodeled3[9];
    ArrayMember mResource3;  // +0x68
    unsigned int mUnmodeled4[9];
    ArrayMember mResource4;  // +0x90
    unsigned int mUnmodeled5[9];
    ArrayMember mResource5;  // +0xb8
    unsigned int mUnmodeled6[9];
    ArrayMember mResource6;  // +0xe0
    unsigned int mUnmodeled7[4];
    RefVector mResource7;  // +0xf4
    unsigned int mUnmodeled8[4];
    Vec<Tmp7c> mResource8;  // +0x108
    unsigned int mUnmodeled9[11];
    TemplateRefMember mResource9;  // +0x138
    SP::AutoRefCountV<SP::cVirtualRefCounted> mResource10;  // +0x13c
    Lifetime_s0120f7f0(void (*initialize)());
};
// @ 0x0120f7f0
Lifetime_s0120f7f0::Lifetime_s0120f7f0(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8(), mResource9(), mResource10()
{
    initialize();
}

// Retail cleanup group 0x0120fbe0; FuncInfo 0x14fd920.
struct Lifetime_s0120fbe0 {
    HandleMember mResource0;  // +0x0
    SubObjectMember mResource1;  // +0x4
    unsigned int mUnmodeled2[17];
    ArrayMember mResource2;  // +0x4c
    unsigned int mUnmodeled3[127];
    TemplateRefMember mResource3;  // +0x24c
    unsigned int mUnmodeled4[118];
    LightingMemberB mResource4;  // +0x428
    unsigned int mUnmodeled5[7];
    CleanupSubobject_007051d0 mResource5;  // +0x448
    CleanupSubobject_00706a40 mResource6;  // +0x44c
    unsigned int mUnmodeled7[10];
    SmallVectorMember mResource7;  // +0x478
    unsigned int mUnmodeled8[70];
    LightingMemberA mResource8;  // +0x594
    unsigned int mUnmodeled9[7];
    CountedMember mResource9;  // +0x5b4
    unsigned int mUnmodeled10[7];
    TwoBufsMember mResource10;  // +0x5d4
    unsigned int mUnmodeled11[10];
    IntrusiveListMember mResource11;  // +0x600
    unsigned int mUnmodeled12[1];
    LightingMemberA mResource12;  // +0x608
    unsigned int mUnmodeled13[7];
    CountedMember mResource13;  // +0x628
    Lifetime_s0120fbe0(void (*initialize)());
};
// @ 0x0120fbe0
Lifetime_s0120fbe0::Lifetime_s0120fbe0(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7(),
      mResource8(),
      mResource9(),
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13()
{
    initialize();
}

// Retail cleanup group 0x01213150; FuncInfo 0x1501044.
struct Lifetime_s01213150 {
    HandleMember mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_0069d350 mResource2;  // +0xc
    CleanupSubobject_0069d350 mResource3;  // +0x10
    TemplateRefMember mResource4;  // +0x14
    unsigned int mUnmodeled5[4];
    CleanupSubobject_0069d350 mResource5;  // +0x28
    AsyncUnionMember mResource6;  // +0x2c
    unsigned int mUnmodeled7[52];
    TemplateRefMember mResource7;  // +0x100
    Lifetime_s01213150(void (*initialize)());
};
// @ 0x01213150
Lifetime_s01213150::Lifetime_s01213150(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}
