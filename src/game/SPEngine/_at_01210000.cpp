// src/game/SPEngine/_at_01210000.cpp -- migrated from slice(s) s0120fad0, s01211010 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_01210000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "SP/SlotMessage.h"
#include "EA/IO/FileStream.h"
#include "EA/SharedLibraryRegistry.h"
#include "SP/cViewer.h"

// ---- cleanup helpers (s01211010) -----------------------------------------------------------------------------
// EA tagged operator delete
void operator delete(void*, const char*, int, unsigned int, const char*, int);   // 0x00f47410

// ??_M@YGXPAXIHP6EX0@Z@Z : _eh_vector_destructor_iterator_(ptr, elemSize, count, dtor)
extern "C" void __stdcall eh_vector_destructor_iterator(void* p, unsigned elemSize, int count, void (*dtor)(void*));   // 0x011e0b22

// __CxxFrameHandler3 tail (mov eax,FuncInfo; jmp __CxxFrameHandler3)
extern "C" int __cdecl __CxxFrameHandler3(void* frame, void* record, void* context, void* dispatcher);   // 0x011e090c

// Tags pushed by the operator_delete__ chains.
extern "C" const char g_013eb8a4[];   // 0x013eb8a4
extern "C" const char g_tagUI140d6d0[];   // 0x0140d6d0
extern "C" const char g_tagUI140d6f4[];   // 0x0140d6f4

// ---- the definitions those targets resolve to ---------------------------------------------------------
void NoOp();
struct TransformVec_s0041e090 { void clearDtors(); };
struct FixedVec1536 { ~FixedVec1536(); };
struct RefVector { ~RefVector(); };
struct Elem24Vec { ~Elem24Vec(); };
struct Elem56 { ~Elem56(); };
namespace SP { struct cVirtualRefCounted; template <class T> struct AutoRefCountV { ~AutoRefCountV(); }; }
struct RefVecObj { void FUN_004b5440(); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct Variant_s00571ee0 { void Clear(); };
namespace EA { namespace Messaging { struct HandlerRegistration { void Unregister(); }; } }
struct cOwnedObjectPtr { ~cOwnedObjectPtr(); };
struct cAtomicRefPtr { ~cAtomicRefPtr(); };
struct Cam { void ClearVtables(); };
struct SystemInfoData { ~SystemInfoData(); };
void __fastcall FUN_006ae110(void** p);
void __fastcall FUN_006c12c0(void*);
void __fastcall FreeHolder(void** holder);
void __fastcall ReleaseSmallVector(int* self);
struct RefPtr { void Release(); };
struct ModelWorldRefs { ~ModelWorldRefs(); };
struct Rec18Dtor_s0074_55d0 { void FUN_007455d0(); };
struct SpVec { void DeallocateSelf(); };
void __fastcall FreeArrayBlock(void**);
struct cObjectRef { void Flush(); };
struct TemplateRef_af30_s007a_9610 { void Rel(); };
struct S_007c6190 { void f(); };
struct cOptionRetail { ~cOptionRetail(); };
struct RefHolder { void ReleaseObject(); };
struct W_007d4660 { void FUN_007d4660(); };
struct cActionsLocal { ~cActionsLocal(); };
struct PtrDel { void del(); };
void __fastcall RefRelease(int** p);
struct Stream { void DestroyB(); };
struct WideStr { void DeallocateSelf(); };
struct S_00a16a20 { void f(); };
struct NodeDtor_s00a2_1bf0 { void D(); };
struct RefVec { ~RefVec(); };
struct C_00ae9670 { void FUN_00ae9670(); };
struct AutoRefVec; void __fastcall FUN_007c8490(AutoRefVec*, int);
namespace SP { struct TelemetryItemList; } void __fastcall FUN_007eb7b0(SP::TelemetryItemList*, int);
void FUN_0074a910();

// ---- destructor / cleanup targets (one stub class per distinct address) ---------------------------------------
struct T_72a180 { void d() { ReleaseSmallVector((int*)this); } };   // 0x0072a180  eastl::VectorBase<Text::BmpTextureInfo*>::~VectorBase
struct T_6c12c0 { void d() { FUN_006c12c0(this); } };   // 0x006c12c0
struct T_6c2ac0 { void d(); };   // 0x006c2ac0
struct T_472520 : RefHolderA { void d() { this->RefHolderA::~RefHolderA(); } };   // 0x00472520
struct T_4a9b10 : SP::AutoRefCountV<SP::cVirtualRefCounted> { void d() { this->SP::AutoRefCountV<SP::cVirtualRefCounted>::~AutoRefCountV(); } };   // 0x004a9b10  SP::AutoRefCountV<SP::cVirtualRefCounted>::~AutoRefCountV
struct T_a21bf0 : NodeDtor_s00a2_1bf0 { void d() { D(); } };   // 0x00a21bf0
struct T_c2e4e0 { void d() { ((void (__fastcall*)(void*))NoOp)(this); } };   // 0x00c2e4e0  UTFWin::ILayoutElement::SetSerializer
struct T_7a9610 : TemplateRef_af30_s007a_9610 { void d() { Rel(); } };   // 0x007a9610
struct T_7a41a0 { void d() { FreeArrayBlock((void**)this); } };   // 0x007a41a0
struct T_5725f0 { void d(); };   // 0x005725f0
struct T_73fdc0 { void d(); };   // 0x0073fdc0
struct T_7455d0 : Rec18Dtor_s0074_55d0 { void d() { FUN_007455d0(); } };   // 0x007455d0
struct T_745340 : ModelWorldRefs { void d() { this->ModelWorldRefs::~ModelWorldRefs(); } };   // 0x00745340
struct T_74a910 { void d() { ((void (__fastcall*)(void*))FUN_0074a910)(this); } };   // 0x0074a910
struct T_a16a20 : S_00a16a20 { void d() { f(); } };   // 0x00a16a20
struct T_4e1bf0 : C_004e1bf0 { void d() { FUN_004e1bf0(); } };   // 0x004e1bf0
struct T_7c6190 : S_007c6190 { void d() { f(); } };   // 0x007c6190
struct T_73a820 : RefPtr { void d() { Release(); } };   // 0x0073a820
struct T_6ae110 { void d() { FUN_006ae110((void**)this); } };   // 0x006ae110
struct T_41eb80 : RefVector { void d() { this->RefVector::~RefVector(); } };   // 0x0041eb80  RefVector::~RefVector

// The frame pointer is the owning function's ebp; the object to free is at fp + offset.
typedef void* Frame;

// read one compiler-assigned slot of the owning frame (negative = local, positive = incoming argument)
static inline void* Slot(Frame fp, int off)
{
    return *(void**)((char*)fp + off);
}

static void __forceinline cleanup_delete(void* object, const char* tag)
{
    operator delete(object, tag, 0, 0, 0, 0);
}

static void __forceinline eh_handler_tail(void* funcInfo)
{
    __CxxFrameHandler3(funcInfo, 0, 0, 0);
}

extern "C" void RET_NOT_REACHED(int suppressed_and_therefore_unmangled);
void* RET_NOT_REACHED_V(int suppressed_and_therefore_unmangled);

extern "C" void __cdecl operator_delete_inline(void* p, const char* tag);   // 0x00f4740d

// @ 0x01210090 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210090() {}
// @ 0x01210110 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210110() {}
// @ 0x01210190 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210190() {}
// @ 0x01210230 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210230() {}
// @ 0x01210270 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210270() {}
// @ 0x01210380 (source in src/game/SPEngine/SPGraphicsMeshBuilder.cpp)
// @ 0x01210580
void __cdecl FUN_01210580() {}
// @ 0x01210630
void __cdecl FUN_01210630() {}
// @ 0x01210960 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210960() {}
// @ 0x01210980 (source in src/game/SPEngine/SPGraphicsEffectsRenderer.cpp)
// @ 0x01210ad0
void __cdecl FUN_01210ad0() {}
// @ 0x01210ba0
void __cdecl FUN_01210ba0() {}
// @ 0x01210c40
void __cdecl FUN_01210c40() {}
// @ 0x01210de0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210de0() {}
// @ 0x01210e60
void __cdecl FUN_01210e60() {}
// @ 0x01210ea0
void __cdecl FUN_01210ea0() {}
// @ 0x01210f00
void __cdecl FUN_01210f00() {}
// @ 0x01210fa0 (source in src/game/SPEngine/SPGraphicsMeshRenderware.cpp)

// @ 0x01211010
void* __cdecl s01211010_cleanup(Frame fp)
{
    ((T_72a180*)((char*)fp - 0x8c))->d();
    ((T_72a180*)((char*)fp - 0x54))->d();
    ((T_72a180*)((char*)fp - 0xc4))->d();
    ((T_6c12c0*)((char*)fp - 0x24c))->d();
    ((T_472520*)((char*)fp - 0x208))->d();
    ((T_4a9b10*)((char*)fp - 0x1b0))->d();
    ((T_a21bf0*)((char*)fp - 0x124))->d();
    ((T_6c2ac0*)((char*)fp - 0x24c))->d();
    ((T_c2e4e0*)((char*)fp - 0x20c))->d();
    return 0;
}

// @ 0x01211270
void* __cdecl s01211270_cleanup(Frame fp)
{
    ((T_7a41a0*)((char*)fp - 0x16c))->d();
    return 0;
}

// @ 0x01211360
void* __cdecl s01211360_cleanup(Frame fp)
{
    cleanup_delete(Slot(fp, -0x54), g_013eb8a4);
    return 0;
}

// @ 0x01211400
void* __cdecl s01211400_cleanup(Frame fp)
{
    cleanup_delete(Slot(fp, -0x4c), g_013eb8a4);
    return 0;
}

// @ 0x01211470
void* __cdecl s01211470_cleanup(Frame fp)
{
    cleanup_delete(Slot(fp, -0x4c), g_013eb8a4);
    return 0;
}

// @ 0x012114d0
struct D_004e1bf0 { unsigned int d[5]; D_004e1bf0(); ~D_004e1bf0() { ((C_004e1bf0*)this)->FUN_004e1bf0(); } }; // 0x004e1bf0
struct D_00a21bf0 { unsigned int d[4]; D_00a21bf0(); ~D_00a21bf0() { ((NodeDtor_s00a2_1bf0*)this)->D(); } }; // 0x00a21bf0
void useA_012114d0(D_004e1bf0*);
void useB_012114d0(const D_00a21bf0&);
void* __cdecl s012114d0_cleanup(Frame fp)
{
    D_004e1bf0 a;
    useA_012114d0(&a);
    useB_012114d0(D_00a21bf0());
    useB_012114d0(D_00a21bf0());
    useB_012114d0(D_00a21bf0());
    return fp;
}

// @ 0x01211500
void* __cdecl s01211500_cleanup(Frame fp)
{
    cleanup_delete(Slot(fp, -0x28), g_013eb8a4);
    return 0;
}

// @ 0x01211540
void* operator new(unsigned int, const char*, int, unsigned int, const char*, int);
struct NewObj_01211540 { NewObj_01211540(); int d; };
struct Hold_00a21bf0 { NewObj_01211540* p; unsigned int pad[3]; Hold_00a21bf0(NewObj_01211540* q) : p(q) {} ~Hold_00a21bf0() { ((NodeDtor_s00a2_1bf0*)this)->D(); } }; // 0x00a21bf0
void use_01211540(const Hold_00a21bf0&);
void* __cdecl s01211540_cleanup(Frame fp)
{
    Hold_00a21bf0 h(new(g_013eb8a4, 0, 0u, (const char*)0, 0) NewObj_01211540);
    use_01211540(h);
    return fp;
}

// @ 0x01211600
void* __cdecl s01211600_cleanup(Frame fp)
{
    ((T_7a41a0*)((char*)fp - 0x38))->d();
    return 0;
}

// @ 0x012116a0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void* __cdecl s012116a0_cleanup(Frame fp)
{
    ((T_7a41a0*)((char*)fp - 0x34))->d();
    ((T_7a41a0*)((char*)fp - 0x30))->d();
    eh_handler_tail((void*)0x014ff308);
    return RET_NOT_REACHED_V(0);
}

// @ 0x01211750
void* __cdecl s01211750_cleanup(Frame fp)
{
    ((T_7a41a0*)((char*)fp - 0xac))->d();
    return 0;
}

// @ 0x012118d0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void* __cdecl s012118d0_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x14);
    ((T_5725f0*)p)->d();
    ((T_7a41a0*)(p + 0x14))->d();
    ((T_73fdc0*)(p + 0x28))->d();
    ((T_7a41a0*)(p + 0x3c))->d();
    return 0;
}

// @ 0x01211980
struct D_006c12c0 { unsigned int d[14]; D_006c12c0(); ~D_006c12c0() { FUN_006c12c0(this); } }; // 0x006c12c0
struct NewObj_01211980 { NewObj_01211980(); int d; };
void use_01211980(D_006c12c0*, NewObj_01211980*);
void* __cdecl s01211980_cleanup(Frame fp)
{
    D_006c12c0 a;
    NewObj_01211980* p = new(g_013eb8a4, 0, 0u, (const char*)0, 0) NewObj_01211980;
    use_01211980(&a, p);
    return fp;
}

// @ 0x012119b0 (source in src/game/SPEngine/SPGraphicsModelInstance.cpp)

// @ 0x01211a70
void* __cdecl s01211a70_cleanup(Frame fp)
{
    ((T_6c12c0*)((char*)fp - 0xa8))->d();
    return 0;
}

// @ 0x01211b60 (source in src/game/SPEngine/SPGraphicsModelInstance.cpp)

// @ 0x01211ba0
struct NewObj_01211ba0 { NewObj_01211ba0(); int d; };
struct D_0073a820 { void* p; D_0073a820(); ~D_0073a820() { ((RefPtr*)this)->Release(); } }; // 0x0073a820
void useP_01211ba0(NewObj_01211ba0*);
void useH_01211ba0(const D_0073a820&);
void* __cdecl s01211ba0_cleanup(Frame fp)
{
    useP_01211ba0(new(g_tagUI140d6d0, 0, 0u, (const char*)0, 0) NewObj_01211ba0);
    useH_01211ba0(D_0073a820());
    return fp;
}

// @ 0x01211c30 (source in match/slices/s0120ec10/s0120ec10.cpp)
void* __cdecl s01211c30_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x10);
    ((T_745340*)(p + 8))->d();
    eh_vector_destructor_iterator(p + 0x9c, 4, 6, (void (*)(void*))0x0073a820);
    return 0;
}

// @ 0x01211c60
void* __cdecl s01211c60_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x14);
    ((T_745340*)(p + 8))->d();
    eh_vector_destructor_iterator(p + 0x9c, 4, 6, (void (*)(void*))0x0073a820);
    return 0;
}

// @ 0x01211d00
void* __cdecl s01211d00_cleanup(Frame fp)
{
    eh_vector_destructor_iterator((char*)fp - 0x24, 4, 6, (void (*)(void*))0x0073a820);
    return 0;
}

// @ 0x01211d60
struct Alloc_01211d60;
void* operator new(unsigned int, Alloc_01211d60*);
void operator delete(void*, Alloc_01211d60*); // 0x00c2e4e0
struct D_007455d0 { unsigned int d[7]; D_007455d0(); ~D_007455d0() { ((Rec18Dtor_s0074_55d0*)this)->FUN_007455d0(); } }; // 0x007455d0
struct Elem_01211d60 { Elem_01211d60(); int x; };
void use_01211d60(D_007455d0*, Elem_01211d60*);
struct Owner_01211d60 {
    unsigned int pad[6];
    Alloc_01211d60* alloc;
    Elem_01211d60* run(Elem_01211d60* p);
};
Elem_01211d60* Owner_01211d60::run(Elem_01211d60* p)
{
    D_007455d0 a;
    use_01211d60(&a, p);
    p = new (this->alloc) Elem_01211d60();
    use_01211d60(&a, p);
    return p;
}

// @ 0x01211e10
void* __cdecl s01211e10_cleanup(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0xc0))->d();
    return 0;
}

// @ 0x01211e50
void* __cdecl s01211e50_cleanup(Frame fp)
{
    ((T_4a9b10*)((char*)fp - 0x18))->d();
    return 0;
}

// @ 0x01211f40
void* __cdecl s01211f40_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x10);
    ((T_a16a20*)p)->d();
    ((T_a16a20*)(p + 4))->d();
    ((T_7c6190*)(p + 8))->d();
    ((T_a16a20*)(p + 0xc))->d();
    return 0;
}

// @ 0x012120a0
void* __cdecl s012120a0_cleanup(Frame fp)
{
    ((T_74a910*)((char*)fp - 0x3a4))->d();
    return 0;
}

// @ 0x01212160
void* __cdecl s01212160_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x10);
    ((T_a16a20*)p)->d();
    eh_vector_destructor_iterator(p + 4, 0x50, 8, (void (*)(void*))0x00747270);
    return 0;
}

// @ 0x012122f0 (source in src/game/SPEngine/SPGraphicsModelUtilities.cpp)

// @ 0x01212350
struct NewObj_01212350 { NewObj_01212350(); int d; };
void useP_01212350(unsigned int*, NewObj_01212350*);
void useH_01212350(unsigned int*, const D_0073a820&);
void* __cdecl s01212350_cleanup(Frame fp)
{
    unsigned int pad[3];
    useP_01212350(pad, new(g_013eb8a4, 0, 0u, (const char*)0, 0) NewObj_01212350);
    useH_01212350(pad, D_0073a820());
    return fp;
}

// @ 0x01212410 (source in match/slices/s0120ec10/s0120ec10.cpp)
void* __cdecl s01212410_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x10);
    ((T_a16a20*)p)->d();
    ((T_5725f0*)(p + 4))->d();
    eh_vector_destructor_iterator(p + 0x44, 4, 4, (void (*)(void*))0x007a9610);
    return 0;
}

// @ 0x012124d0 (source in src/game/SPEngine/SPGraphicsModelUtilities.cpp)

// @ 0x01212530
void* __cdecl s01212530_cleanup(Frame fp)
{
    char* p = (char*)Slot(fp, -0x14);
    ((T_a16a20*)p)->d();
    ((T_5725f0*)(p + 4))->d();
    eh_vector_destructor_iterator(p + 0x44, 4, 4, (void (*)(void*))0x007a9610);
    return 0;
}

// @ 0x01212620
void* __cdecl s01212620_cleanup(Frame fp)
{
    ((T_a21bf0*)((char*)fp - 0x3c))->d();
    cleanup_delete(Slot(fp, -0x40), g_013eb8a4);
    return 0;
}

// @ 0x01212660 (source in src/game/SPEngine/SPGraphicsModelUtilities.cpp)

// @ 0x012126a0 (source in src/game/SPEngine/SPGraphicsModelUtilities.cpp)

// @ 0x012126f0
void* __cdecl s012126f0_cleanup(Frame fp)
{
    cleanup_delete(Slot(fp, 8), g_013eb8a4);
    ((T_7a9610*)((char*)fp + 8))->d();
    eh_handler_tail((void*)0x01500450);
    return RET_NOT_REACHED_V(0);
}

// @ 0x01212740 (source in src/game/SPEngine/SPGraphicsModelUtilities.cpp)

// ---- s01212800: a global flag word -------------------------------------------------------------------------
extern volatile uint32_t g_1633b78;   // 0x01633b78 (retail address)

// @ 0x012138a0
void __cdecl ClearFlagBit0()
{
    uint32_t v = g_1633b78;
    g_1633b78 = v & 0xfffffffeu;
}

// ---- s012138ae: interposable tail thunk -------------------------------------------------------------------
extern void ThunkJmp_11e090c();          // 0x011e090c: jmp dword ptr [0x13cc4c4]
struct Thunk_012138ae { void* f_0_012138ae(); };     // opaque: out-of-TU callee

// @ 0x012138ae (source in src/game/SPEngine/_at_00770000.cpp)

// ---- s01214320: more cleanup targets ------------------------------------------------------------------------
struct T_576620 : cAtomicRefPtr { void d() { this->cAtomicRefPtr::~cAtomicRefPtr(); } };   // 0x00576620
struct T_5765e0 : cOwnedObjectPtr { void d() { this->cOwnedObjectPtr::~cOwnedObjectPtr(); } };   // 0x005765e0
struct T_5725a0 { void d(); };   // 0x005725a0
struct T_41e090 : TransformVec_s0041e090 { void d() { clearDtors(); } };   // 0x0041e090
struct T_41e730 : FixedVec1536 { void d() { this->FixedVec1536::~FixedVec1536(); } };   // 0x0041e730
struct T_7c4000 : SP::cViewer { void d() { this->SP::cViewer::~cViewer(); } };   // 0x007c4000
struct T_69d350 { void d(); };   // 0x0069d350
struct T_700ed0 { void d() { FreeHolder((void**)this); } };   // 0x00700ed0
struct T_421230 : Elem24Vec { void d() { this->Elem24Vec::~Elem24Vec(); } };   // 0x00421230
struct T_530670 { void d(); };   // 0x00530670
struct T_571ee0 : Variant_s00571ee0 { void d() { Clear(); } };   // 0x00571ee0
struct T_ae9670 : C_00ae9670 { void d() { FUN_00ae9670(); } };   // 0x00ae9670
struct T_933960 : WideStr { void d() { DeallocateSelf(); } };   // 0x00933960
struct T_87d260 : Stream { void d() { DestroyB(); } };   // 0x0087d260
struct T_421cf0 : SlotMessage { void d() { Destruct(); } };   // 0x00421cf0
struct T_6c0fb0 { void d(); };   // 0x006c0fb0
struct T_7cb390 : cOptionRetail { void d() { this->cOptionRetail::~cOptionRetail(); } };   // 0x007cb390
struct T_7c8490 { void d() { ((void (__fastcall*)(void*))FUN_007c8490)(this); } };   // 0x007c8490
struct T_5f8910 : SystemInfoData { void d() { this->SystemInfoData::~SystemInfoData(); } };   // 0x005f8910
struct T_7ceda0 : RefHolder { void d() { ReleaseObject(); } };   // 0x007ceda0

// counted reference released through its second vtable slot
struct RefObj_s01214320 { virtual void addref(); virtual void release(); };
static void __forceinline release_ref_01214320(void* fp, int off)
{
    RefObj_s01214320* p = *(RefObj_s01214320**)((char*)fp + off);
    if (p) p->release();
}

// @ 0x01214320
void Unwind_01214320(Frame fp)
{
    ((T_7a9610*)((char*)fp + 0x0c))->d();
    ((T_7a9610*)((char*)fp + 0x0c))->d();
    cleanup_delete(Slot(fp, 0x10), g_013eb8a4);
}

// @ 0x01214420
void Unwind_01214420(Frame fp)
{
    eh_vector_destructor_iterator((char*)fp + 0x0c, 4, 0x10, 0);   // 0x007aa660
}

// @ 0x012144d0
void Unwind_012144d0(Frame fp)
{
    cleanup_delete(Slot(fp, 0x0c), g_013eb8a4);
    ((T_7a9610*)((char*)fp + 0x0c))->d();
    ((T_7a9610*)((char*)fp + 0x0c))->d();
}

// @ 0x01214580 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_01214580(Frame fp)
{
    ((T_576620*)((char*)fp + 8))->d();
    ((T_576620*)((char*)fp + 4))->d();
}

// @ 0x012145c0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_012145c0(Frame fp)
{
    ((T_6ae110*)((char*)fp + 4))->d();
    ((T_7a9610*)((char*)fp - 0x14))->d();
    ((T_7a9610*)((char*)fp - 0x10))->d();
}

// @ 0x01214650 (source in src/game/SPEngine/SPGraphicsTextureUtilities.cpp)

// @ 0x01214850 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_01214850(Frame fp)
{
    ((T_a16a20*)((char*)fp + 0x00))->d();
    ((T_7c6190*)((char*)fp + 0x04))->d();
    ((T_5725f0*)((char*)fp + 0x08))->d();
    ((T_576620*)((char*)fp + 0x64))->d();
    ((T_576620*)((char*)fp + 0x68))->d();
    ((T_576620*)((char*)fp + 0x6c))->d();
    ((T_576620*)((char*)fp + 0x70))->d();
    ((T_576620*)((char*)fp + 0x74))->d();
    ((T_7a9610*)((char*)fp + 0x10c0))->d();
    ((T_7a9610*)((char*)fp + 0x10c4))->d();
    ((T_5765e0*)((char*)fp + 0x10c8))->d();
    ((T_7a9610*)((char*)fp + 0x10d4))->d();
    ((T_7a9610*)((char*)fp + 0x10d8))->d();
    ((T_7a9610*)((char*)fp + 0x10dc))->d();
    ((T_7a9610*)((char*)fp + 0x10e4))->d();
    ((T_7a9610*)((char*)fp + 0x10e8))->d();
    ((T_7a9610*)((char*)fp + 0x10ec))->d();
    ((T_7a9610*)((char*)fp + 0x10fc))->d();
    eh_vector_destructor_iterator((char*)fp + 0x1100, 4, 0x400, 0);   // 0x007a9610
}

// @ 0x01214970 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_01214970(Frame fp)
{
    ((T_a16a20*)((char*)fp + 0x00))->d();
    ((T_7c6190*)((char*)fp + 0x04))->d();
    ((T_5725f0*)((char*)fp + 0x08))->d();
    ((T_576620*)((char*)fp + 0x64))->d();
    ((T_576620*)((char*)fp + 0x68))->d();
    ((T_576620*)((char*)fp + 0x6c))->d();
    ((T_576620*)((char*)fp + 0x70))->d();
    ((T_576620*)((char*)fp + 0x74))->d();
    ((T_7a9610*)((char*)fp + 0x10c0))->d();
    ((T_7a9610*)((char*)fp + 0x10c4))->d();
    ((T_5765e0*)((char*)fp + 0x10c8))->d();
    ((T_7a9610*)((char*)fp + 0x10d4))->d();
    ((T_7a9610*)((char*)fp + 0x10d8))->d();
    ((T_7a9610*)((char*)fp + 0x10dc))->d();
    ((T_7a9610*)((char*)fp + 0x10e4))->d();
    ((T_7a9610*)((char*)fp + 0x10e8))->d();
    ((T_7a9610*)((char*)fp + 0x10ec))->d();
    ((T_7a9610*)((char*)fp + 0x10fc))->d();
    eh_vector_destructor_iterator((char*)fp + 0x1100, 4, 0x400, 0);   // 0x007a9610
}

// @ 0x01214c50
void Unwind_01214c50(Frame fp)
{
    cleanup_delete(Slot(fp, -0x50), g_013eb8a4);
    ((T_7a9610*)((char*)fp - 0x54))->d();
    ((T_933960*)((char*)fp - 0x1c))->d();
}

// @ 0x01214c90
void Unwind_01214c90(Frame fp)
{
    cleanup_delete(Slot(fp, 4), g_013eb8a4);
    ((T_41e730*)((char*)fp - 0x38))->d();
}

// @ 0x01214cc0
void Unwind_01214cc0(Frame fp)
{
    release_ref_01214320(fp, -0x194);
    ((T_7c4000*)((char*)fp - 0x180))->d();
    cleanup_delete(Slot(fp, -0x20), g_013eb8a4);
}

// @ 0x01214d30
void Unwind_01214d30(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x48))->d();
    ((T_69d350*)((char*)fp - 0x44))->d();
    ((T_69d350*)((char*)fp + 4))->d();
}

// @ 0x01214d60 (source in src/game/SPEngine/SPGraphicsThumbnailManager.cpp)

// @ 0x01214df0
void Unwind_01214df0(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x28))->d();
    ((T_7a9610*)((char*)fp - 0x14))->d();
    ((T_7a9610*)((char*)fp - 0x1c))->d();
    ((T_7a9610*)((char*)fp - 0x2c))->d();
    ((T_7a9610*)((char*)fp - 0x20))->d();
    ((T_7a9610*)((char*)fp - 0x18))->d();
    ((T_7a9610*)((char*)fp - 0x10))->d();
    ((T_7a9610*)((char*)fp - 0x24))->d();
    ((T_69d350*)((char*)fp - 0x88))->d();
}

// @ 0x01214e50 (source in src/game/SPEngine/SPGraphicsThumbnailManager.cpp)

// @ 0x01214ee0
void Unwind_01214ee0(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x1c))->d();
    ((T_7a9610*)((char*)fp - 0x14))->d();
    ((T_7a9610*)((char*)fp - 0x28))->d();
    ((T_7a9610*)((char*)fp - 0x24))->d();
    ((T_7a9610*)((char*)fp - 0x20))->d();
    ((T_7a9610*)((char*)fp - 0x18))->d();
    ((T_7a9610*)((char*)fp - 0x10))->d();
    ((T_69d350*)((char*)fp - 0x6c))->d();
}

// @ 0x01214f50
void Unwind_01214f50(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x70))->d();
    ((T_7a9610*)((char*)fp - 0x6c))->d();
    ((T_69d350*)((char*)fp - 0x68))->d();
    cleanup_delete(Slot(fp, -0x74), g_013eb8a4);
    ((T_69d350*)((char*)fp - 0x78))->d();
}

// @ 0x01214fa0
void Unwind_01214fa0(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x4c))->d();
    ((T_7a9610*)((char*)fp - 0x48))->d();
    ((T_69d350*)((char*)fp - 0x44))->d();
    cleanup_delete(Slot(fp, -0x54), g_013eb8a4);
    ((T_69d350*)((char*)fp - 0x50))->d();
}

// @ 0x01214ff0
void Unwind_01214ff0(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x58))->d();
    ((T_7a9610*)((char*)fp - 0x4c))->d();
    ((T_69d350*)((char*)fp - 0x48))->d();
    ((T_69d350*)((char*)fp + 0x0c))->d();
}

// @ 0x01215020 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_01215020(Frame fp)
{
    ((T_7a9610*)((char*)fp - 0x4c))->d();
    ((T_7a9610*)((char*)fp - 0x48))->d();
    ((T_69d350*)((char*)fp - 0x44))->d();
    ((T_69d350*)((char*)fp - 0x50))->d();
}

// @ 0x012150f0 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_012150f0(Frame fp)
{
    ((T_a16a20*)((char*)fp + 0x00))->d();
    ((T_5725a0*)((char*)fp + 0x04))->d();
    ((T_41eb80*)((char*)fp + 0x0c))->d();
    ((T_41eb80*)((char*)fp + 0x20))->d();
    ((T_700ed0*)((char*)fp + 0x34))->d();
    ((T_421230*)((char*)fp + 0x4c))->d();
    ((T_7a9610*)((char*)fp + 0x60))->d();
    ((T_41e090*)((char*)fp + 0x7c))->d();
}

// @ 0x01215150
void Unwind_01215150(Frame fp)
{
    for (int i = 0; i < 9; ++i) cleanup_delete(Slot(fp, -0x10), g_013eb8a4);
}

// @ 0x01215230 (source in src/game/SPEngine/SPGraphicsThumbnailManager.cpp)

// @ 0x012152a0
void Unwind_012152a0(Frame fp)
{
    ((T_530670*)((char*)fp - 0x2ae0))->d();
    cleanup_delete(Slot(fp, -0x2af0), "Graphics/GIFUtils");
    ((T_87d260*)((char*)fp - 0x2ad0))->d();
    ((T_421cf0*)((char*)fp - 0x2abc))->d();
}

// ---- remaining funclets of s01214320, plus s0121577b / s01215e20 ----------------------------------------------
// Compiler-emitted EH cleanup funclets moved from match/slices.  The see the row files for why they are not
// byte-exact: the owning function's EH registration node (ebp) and the __ehhandler$ record cannot be produced
// from a standalone C++ function.  The calls below are the identical ordered cleanup sequences.

// the second tagged deallocator and the __CxxFrameHandler3 record emitter used by s01215e20
extern "C" void __cdecl operator_delete_00926060(void* p, const char* tag, int a, int b, int c, int d);   // 0x00926060
void NoOp();   // 0x00c2e4e0 (merged empty function)
extern "C" void Handler_FuncInfo(int funcinfo);

// type-name tags passed to the tagged deallocators.
extern "C" const char g_tag1411ab4[];   // 0x01411ab4  "App/ConfigManager/ResolutionInfo"
extern const char kSwarm[];   // 0x013f1fdc
extern "C" const char g_tag1412ecc[];   // 0x01412ecc
extern "C" const char g_tag1412ea8[];   // 0x01412ea8
extern "C" const char g_tag1412e84[];   // 0x01412e84
extern "C" const char g_tag1412e60[];   // 0x01412e60
extern "C" const char g_tag1412e3c[];   // 0x01412e3c
extern "C" const char g_tag1412e18[];   // 0x01412e18
extern "C" const char g_tag14134d0[];   // 0x014134d0
extern "C" const char g_tag14134c0[];   // 0x014134c0
extern "C" const char g_tag14134ac[];   // 0x014134ac
extern "C" const char g_tag1413498[];   // 0x01413498
extern "C" const char g_tag1413484[];   // 0x01413484
extern "C" const char g_tag141346c[];   // 0x0141346c
extern "C" const char g_tag1413454[];   // 0x01413454
extern "C" const char g_tag1413444[];   // 0x01413444
extern "C" const char g_tag141342c[];   // 0x0141342c
extern "C" const char g_tag141341c[];   // 0x0141341c
extern "C" const char g_tag1413404[];   // 0x01413404
extern "C" const char g_tag14133f0[];   // 0x014133f0
extern "C" const char g_tag14133dc[];   // 0x014133dc
extern "C" const char g_tag14133c8[];   // 0x014133c8
extern "C" const char g_tag14133b4[];   // 0x014133b4
extern "C" const char g_tag14133a0[];   // 0x014133a0
extern "C" const char g_tag1414554[];   // 0x01414554
extern "C" const char g_tag1414540[];   // 0x01414540
extern "C" const char g_tag141452c[];   // 0x0141452c
extern "C" const char g_tag1414518[];   // 0x01414518
extern "C" const char g_tag1414504[];   // 0x01414504
extern "C" const char g_tag14144ec[];   // 0x014144ec
extern "C" const char g_tag14144d4[];   // 0x014144d4
extern "C" const char g_tag14144bc[];   // 0x014144bc
extern "C" const char g_tag14144a8[];   // 0x014144a8
extern "C" const char g_tag1414490[];   // 0x01414490
extern "C" const char g_tag141447c[];   // 0x0141447c
extern "C" const char g_tag1414848[];   // 0x01414848
extern "C" const char g_tag1414830[];   // 0x01414830
extern "C" const char g_tag1414810[];   // 0x01414810
extern "C" const char g_tag14147f4[];   // 0x014147f4
extern "C" const char g_tag14147e0[];   // 0x014147e0
extern "C" const char g_tag141b18c[];   // 0x0141b18c

// the global flag word cleared by 0x01217330
extern "C" uint32_t* const g_pEhFlags0163a2ac = (uint32_t*)0x0163a2ac;   // 0x0163a2ac

// extra destructor targets, one stub per distinct address
struct T_7a4c90 : cObjectRef { void d() { Flush(); } };   // 0x007a4c90
struct T_7051d0 { void d(); };   // 0x007051d0
struct T_7d4660 : W_007d4660 { void d() { FUN_007d4660(); } };   // 0x007d4660
struct T_a21380 { void d(); };   // 0x00a21380
struct T_540520 { void d(); };   // 0x00540520
struct T_5a2300 : Cam { void d() { ClearVtables(); } };   // 0x005a2300
struct T_7e2680 : cActionsLocal { void d() { this->cActionsLocal::~cActionsLocal(); } };   // 0x007e2680
struct T_7e3250 { void d(); };   // 0x007e3250
struct T_7c65e0 { void d(); };   // 0x007c65e0
struct T_7e27a0 { void d(); };   // 0x007e27a0
struct T_6aadd0 { void d(); };   // 0x006aadd0
struct T_4b5440 : RefVecObj { void d() { FUN_004b5440(); } };   // 0x004b5440
struct T_572ab0 : EA::Messaging::HandlerRegistration { void d() { Unregister(); } };   // 0x00572ab0
struct T_67e0f0 { void d(); };   // 0x0067e0f0
struct T_931e70 : EA::IO::FileStream { void d() { this->EA::IO::FileStream::~FileStream(); } };   // 0x00931e70
struct T_7eb7b0 { void d() { ((void (__fastcall*)(void*))FUN_007eb7b0)(this); } };   // 0x007eb7b0
struct T_a23920 : RefVec { void d() { this->RefVec::~RefVec(); } };   // 0x00a23920
struct T_936740 : EA::SharedLibraryRegistry { void d() { this->EA::SharedLibraryRegistry::~SharedLibraryRegistry(); } };   // 0x00936740
struct T_553e00 { void d(); };   // 0x00553e00
struct T_7e6690 : PtrDel { void d() { del(); } };   // 0x007e6690
struct T_6b5240 { void d(); };   // 0x006b5240
struct T_52ec00 { void d(); };   // 0x0052ec00
struct T_76e1e0 : SpVec { void d() { DeallocateSelf(); } };   // 0x0076e1e0
struct T_429480 : Elem56 { void d() { this->Elem56::~Elem56(); } };   // 0x00429480
struct T_5477e0 { void d(); };   // 0x005477e0
struct T_83f8f0 { void d() { RefRelease((int**)this); } };   // 0x0083f8f0

template <class T> static inline void Clean(Frame fp, int off)                    // lea ecx,[ebp+N]; jmp dtor
{
    ((T*)((char*)fp + off))->d();
}
template <class T> static inline void CleanPtr(Frame fp, int off)                 // mov ecx,[ebp+N]; jmp dtor
{
    ((T*)Slot(fp, off))->d();
}
template <class T> static inline void CleanPtrAdd(Frame fp, int off, int add)     // mov ecx,[ebp+N]; add ecx,M; jmp dtor
{
    ((T*)((char*)Slot(fp, off) + add))->d();
}
static inline void Del(Frame fp, int off, const char* tag)                        // push 0 x4; push tag; push [ebp+N]; call
{
    operator delete(Slot(fp, off), tag, 0, 0, 0, 0);
}
static inline void DelOther(Frame fp, int off, const char* tag)
{
    operator_delete_00926060(Slot(fp, off), tag, 0, 0, 0, 0);
}

// @ 0x01215350 (source in src/game/SPEngine/SPAppCameraManager.cpp)

// @ 0x01215390 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_01215390(Frame fp)
{
    Clean<T_7a9610>(fp, 0x04);
    Clean<T_933960>(fp, -0x1c);
    Clean<T_933960>(fp, -0x1c);
}

// @ 0x01215450 (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x01215530 (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x01215680
void Unwind_01215680(Frame fp)
{
    Clean<T_530670>(fp, -0x74);
    Clean<T_4e1bf0>(fp, -0x58);
    Clean<T_4e1bf0>(fp, -0x40);
    Clean<T_4e1bf0>(fp, -0x2c);
    Clean<T_571ee0>(fp, -0xa4);
    Del(fp, -0x7c, "App/ConfigManager");
    Clean<T_571ee0>(fp, -0xa4);
    Clean<T_571ee0>(fp, -0xa4);
    Clean<T_571ee0>(fp, -0xa4);
    Clean<T_4a9b10>(fp, 0x04);
    Clean<T_ae9670>(fp, -0x1c);
}

// @ 0x01215710 (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x01215770
void Unwind_01215770(Frame fp)
{
    Clean<T_7c8490>(fp, 0x0c);
}

// @ 0x0121577b (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x01215790 (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x012158f0
void Unwind_012158f0(Frame fp)
{
    Clean<T_7cb390>(fp, -0xb8);
    Clean<T_7c8490>(fp, -0xac);
    Del(fp, -0x28, g_tag1411ab4);
    Clean<T_4a9b10>(fp, -0x28);
    Clean<T_571ee0>(fp, -0x20);
}

// @ 0x01215950 (source in src/game/SPEngine/SPAppConfigManager.cpp)

// @ 0x01215a80
void Unwind_01215a80(Frame fp)
{
    release_ref_01214320(fp, 0x04);
    Clean<T_ae9670>(fp, -0x2c);
    Clean<T_7a9610>(fp, 0x08);
    release_ref_01214320(fp, 0x04);
    Clean<T_576620>(fp, 0x04);
    Clean<T_7ceda0>(fp, -0x1c);
    Clean<T_4a9b10>(fp, -0x78);
}

// @ 0x01215b60 (source in src/game/SPEngine/SPAppGameModelDescription.cpp)

// @ 0x01215e20 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_01215e20(Frame fp)
{
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x64);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0xa0);
}
// the `mov eax,0x01503d94; jmp __CxxFrameHandler3` record after the two thunks
void Unwind_01215e20_handler()
{
    Handler_FuncInfo(0x01503d94);
}

// @ 0x01215ef0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_01215ef0(Frame fp)
{
    ((void (__cdecl*)(void*, void*))NoOp)(Slot(fp, -0x10), Slot(fp, 0x0c));
}
// the `mov eax,0x01503e7c; jmp __CxxFrameHandler3` record after the free
void Unwind_01215ef0_handler()
{
    Handler_FuncInfo(0x01503e7c);
}
extern "C" const char kAppZoneName[];

// @ 0x01215f30  (four tagged deletes, four destructor thunks, FuncInfo 0x01503ecc and 0x01503f28)
void Unwind_01215f30(Frame fp)
{
    Del(fp, 0x10, kAppZoneName);
    Clean<T_7a9610>(fp, 0x14);
    Del(fp, -0x54, kAppZoneName);
    Clean<T_7d4660>(fp, -0x4c);
    Del(fp, 0x10, kAppZoneName);
    Clean<T_73a820>(fp, 0x10);
    Clean<T_73a820>(fp, -0x24);
}

// @ 0x01216090  (two destructor thunks, FuncInfo 0x01504068 and 0x01504094)
void Unwind_01216090(Frame fp)
{
    Clean<T_530670>(fp, -0xc0);
    Clean<T_a21380>(fp, -0xa8);
}
// the `mov eax,0x01504068; jmp __CxxFrameHandler3` record that follows it
void Unwind_01216090_handler0()
{
    Handler_FuncInfo(0x01504068);
}
// the second funclet of the block (`lea ecx,[ebp-0x40]; jmp 0x004e1bf0`)
void Unwind_01216090_cleanup0(Frame fp)
{
    Clean<T_4e1bf0>(fp, -0x40);
}
// the `mov eax,0x01504094; jmp __CxxFrameHandler3` record that ends that block
void Unwind_01216090_handler()
{
    Handler_FuncInfo(0x01504094);
}

// @ 0x01216110 (source in src/game/SPEngine/SPAppPackManager.cpp)

// @ 0x01216170  (seven destructor thunks, FuncInfo 0x01504188)
void Unwind_01216170(Frame fp)
{
    Clean<T_4e1bf0>(fp, -0x48);
    Clean<T_4e1bf0>(fp, -0x20);
    Clean<T_4e1bf0>(fp, -0x48);
    Clean<T_4e1bf0>(fp, -0x20);
    Clean<T_4e1bf0>(fp, -0x48);
    Clean<T_4e1bf0>(fp, -0x20);
    Clean<T_4e1bf0>(fp, -0x34);
}
// the `mov eax,0x01504188; jmp __CxxFrameHandler3` record after the seven thunks
void Unwind_01216170_handler()
{
    Handler_FuncInfo(0x01504188);
}

// @ 0x012161c0 (source in src/game/SPEngine/SPAppSmoothCamera.cpp)

// @ 0x01216210 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_01216210(Frame fp)
{
    CleanPtr<T_5a2300>(fp, -0x10);
    CleanPtrAdd<T_5725f0>(fp, -0x10, 0x08);
    CleanPtrAdd<T_4a9b10>(fp, -0x10, 0x10);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x14);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x30);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x44);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x58);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x6c);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x80);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x138);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x14c);
}

// @ 0x012162a0 (source in src/game/SPEngine/SPAppSplitModelDescription.cpp)

// @ 0x01216400 (source in src/game/SPEngine/SPAppStateManager.cpp)

// @ 0x012166f0 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_012166f0(Frame fp)
{
    CleanPtr<T_a16a20>(fp, -0x10);
    CleanPtrAdd<T_7c6190>(fp, -0x10, 0x04);
    CleanPtrAdd<T_5725f0>(fp, -0x10, 0x08);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x18);
    CleanPtrAdd<T_7e2680>(fp, -0x10, 0x2c);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x90);
    CleanPtrAdd<T_7e3250>(fp, -0x10, 0xa4);
    CleanPtrAdd<T_7c65e0>(fp, -0x10, 0xb8);
    CleanPtrAdd<T_7e27a0>(fp, -0x10, 0xd8);
    CleanPtrAdd<T_6aadd0>(fp, -0x10, 0xf8);
    CleanPtrAdd<T_4b5440>(fp, -0x10, 0x118);
    CleanPtrAdd<T_4b5440>(fp, -0x10, 0x12c);
    CleanPtrAdd<T_572ab0>(fp, -0x10, 0x140);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x154);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x158);
    CleanPtrAdd<T_67e0f0>(fp, -0x10, 0x15c);
}

// @ 0x01216810 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_01216810(Frame fp)
{
    CleanPtr<T_a16a20>(fp, -0x10);
    CleanPtrAdd<T_7c6190>(fp, -0x10, 0x04);
    CleanPtrAdd<T_5725f0>(fp, -0x10, 0x08);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x18);
    CleanPtrAdd<T_7e2680>(fp, -0x10, 0x2c);
    CleanPtrAdd<T_4e1bf0>(fp, -0x10, 0x90);
    CleanPtrAdd<T_7e3250>(fp, -0x10, 0xa4);
    CleanPtrAdd<T_7c65e0>(fp, -0x10, 0xb8);
    CleanPtrAdd<T_7e27a0>(fp, -0x10, 0xd8);
}

// @ 0x01216890  (six tagged deletes, FuncInfo 0x015047c0)
void Unwind_01216890(Frame fp)
{
    Del(fp, -0x10, kAppZoneName);
    Del(fp, -0x10, kAppZoneName);
    Del(fp, -0x10, kAppZoneName);
    Del(fp, -0x10, kAppZoneName);
    Del(fp, -0x10, kAppZoneName);
    Del(fp, 0x04, kAppZoneName);
}

// @ 0x01216960 (source in src/game/SPEngine/SPAppSystem.cpp)

// @ 0x01216a90  (two destructor thunks, then thirty destructor thunks off one
//                object pointer; FuncInfo 0x01504900 and 0x01504924)
void Unwind_01216a90(Frame fp)
{
    Clean<T_933960>(fp, -0x190);
    Clean<T_7c4000>(fp, -0x180);
    CleanPtr<T_a16a20>(fp, -0x10);
    CleanPtrAdd<T_7c6190>(fp, -0x10, 0x04);
    CleanPtrAdd<T_5725f0>(fp, -0x10, 0x08);
    CleanPtrAdd<T_69d350>(fp, -0x10, 0x24);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x2c);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x30);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x34);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x3c);
    CleanPtrAdd<T_7a4c90>(fp, -0x10, 0x48);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x5c);
    CleanPtrAdd<T_7051d0>(fp, -0x10, 0x60);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x64);
    CleanPtrAdd<T_7455d0>(fp, -0x10, 0x88);
    CleanPtrAdd<T_a23920>(fp, -0x10, 0xa0);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0xc8);
    CleanPtrAdd<T_4a9b10>(fp, -0x10, 0xcc);
    CleanPtrAdd<T_936740>(fp, -0x10, 0xd0);
    CleanPtrAdd<T_933960>(fp, -0x10, 0x128);
    CleanPtrAdd<T_933960>(fp, -0x10, 0x138);
    CleanPtrAdd<T_933960>(fp, -0x10, 0x148);
    CleanPtrAdd<T_553e00>(fp, -0x10, 0x174);
    CleanPtrAdd<T_7e6690>(fp, -0x10, 0x18c);
    CleanPtrAdd<T_7a9610>(fp, -0x10, 0x190);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x194);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x1a4);
}

// @ 0x01216c00 (source in src/game/SPEngine/SPAppSystem.cpp)
// the `mov eax,0x01504a30; jmp __CxxFrameHandler3` record after the four thunks
void Unwind_01216c00_handler()
{
    Handler_FuncInfo(0x01504a30);
}

// @ 0x01216c30  (the record `mov eax,0x01504a54; jmp __CxxFrameHandler3` that ends the 0x01216c00..0x01216c30 block)
void Unwind_01216c30_handler()
{
    Handler_FuncInfo(0x01504a54);
}

// @ 0x01216c30  (eleven destructor thunks, FuncInfo 0x01504a54)
void Unwind_01216c30(Frame fp)
{
    Clean<T_933960>(fp, -0x1454);
    Clean<T_933960>(fp, -0x14c4);
    Clean<T_933960>(fp, -0x1474);
    Clean<T_933960>(fp, -0x14b4);
    Clean<T_933960>(fp, -0x14a4);
    Clean<T_933960>(fp, -0x14b4);
    Clean<T_933960>(fp, -0x1494);
    Clean<T_933960>(fp, -0x14b4);
    Clean<T_933960>(fp, -0x14b4);
    Clean<T_933960>(fp, -0x1484);
    Clean<T_933960>(fp, -0x1464);
}

// @ 0x01216cf0 (source in src/game/SPEngine/SPAppSystem.cpp)

// @ 0x01216df0 (source in src/game/SPEngine/SPAppSystem.cpp)
// the `mov eax,0x01504be0; jmp __CxxFrameHandler3` record after the six thunks
void Unwind_01216df0_handler()
{
    Handler_FuncInfo(0x01504be0);
}

// @ 0x01216e30 (source in src/game/SPEngine/SPAppSystem.cpp)

// @ 0x01216ea0  (two destructor thunks; the record 0x01504c90 follows them, so retail is two funclets)
void Unwind_01216ea0(Frame fp)
{
    Clean<T_933960>(fp, -0x248);
    Clean<T_931e70>(fp, -0x238);
}
void Unwind_01216ea0_handler0()
{
    Handler_FuncInfo(0x01504c90);
}
void Unwind_01216ea0_cleanup0(Frame fp)
{
    CleanPtr<T_7eb7b0>(fp, -0x10);
}
void Unwind_01216ea0_handler()
{
    Handler_FuncInfo(0x01504cbc);
}

// @ 0x01216ee0 (source in src/game/SPEngine/SPAppTelemetry.cpp)
// the `mov eax,0x01504cf0; jmp __CxxFrameHandler3` record that split 0x01216ee0
void Unwind_01216ee0_handler()
{
    Handler_FuncInfo(0x01504cf0);
}

// @ 0x01216fe0 (source in src/game/SPEngine/_at_007e0000.cpp)

// @ 0x012171f0  (tagged delete of [ebp-0x10], FuncInfo 0x01504fa8)
void Unwind_012171f0(Frame fp)
{
    Del(fp, -0x10, kSwarm);
}

// @ 0x01217220  (one destructor thunk, FuncInfo 0x01504fd4)
void Unwind_01217220(Frame fp)
{
    CleanPtr<T_52ec00>(fp, -0x10);
}

// @ 0x01217240  (five tagged deletes of the first argument, FuncInfo 0x01504ff8)
void Unwind_01217240(Frame fp)
{
    Del(fp, 0x08, g_tag1414848);
    Del(fp, 0x08, g_tag1414830);
    Del(fp, 0x08, g_tag1414810);
    Del(fp, 0x08, g_tag14147f4);
    Del(fp, 0x08, g_tag14147e0);
}
// the handler record that ends 0x01217240
void Unwind_01217240_handler()
{
    Handler_FuncInfo(0x01504ff8);
}

// @ 0x01217330 (source in match/slices/s01213b70/s01213b70.cpp)
void Unwind_01217330(Frame)
{
    *g_pEhFlags0163a2ac &= ~1u;
}
// the handler record that ends 0x01217330
void Unwind_01217330_handler()
{
    Handler_FuncInfo(0x015050ac);
}

// @ 0x01217470  (twelve destructor thunks and one two-pointer free, FuncInfo 0x0150524c)
void Unwind_01217470(Frame fp)
{
    Clean<T_530670>(fp, -0xdc);
    Clean<T_530670>(fp, -0xcc);
    Clean<T_76e1e0>(fp, -0xb8);
    Clean<T_76e1e0>(fp, -0xb8);
    Clean<T_530670>(fp, -0x3c);
    Clean<T_429480>(fp, -0x84);
    Clean<T_530670>(fp, -0x1c);
    Clean<T_530670>(fp, -0x4c);
    Clean<T_5477e0>(fp, -0xb8);
    ((void (__cdecl*)(void*, void*))NoOp)(Slot(fp, -0xe0), Slot(fp, -0xbc));
    Clean<T_530670>(fp, -0x2c);
    Clean<T_530670>(fp, -0x94);
}

// @ 0x01217570 (source in src/game/UTFSpore_Win32/FileParser.cpp)
// @ 0x01217850 (source in src/game/UTFSpore_Win32/Parser.cpp)
// @ 0x01217b10 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01217b10() {}
// @ 0x01217c10 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01217c10() {}
// @ 0x01217d50
void __cdecl FUN_01217d50() {}
// @ 0x01217df0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01217df0() {}
// @ 0x01217e80 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01217e80() {}
// @ 0x01217f70
void __cdecl FUN_01217f70() {}
// @ 0x01217fa0
void __cdecl FUN_01217fa0() {}
// @ 0x012181a0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_012181a0() {}
// @ 0x01218200 (source in src/game/SPAudio/AudioSound.cpp)
// @ 0x01218290 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01218290() {}
// @ 0x01218370
void __cdecl FUN_01218370() {}
// @ 0x01218390
void __cdecl FUN_01218390() {}
// @ 0x012186c0 (source in src/game/SPAudio/AudioSystem.cpp)
// @ 0x01218810
void __cdecl FUN_01218810() {}
// @ 0x01218870 (source in src/game/SPAudio/AudioSystem.cpp)
// @ 0x012188a0 (source in src/game/SPAudio/AudioSystem.cpp)
// @ 0x01218950
void __cdecl FUN_01218950() {}
// @ 0x012189c0
void __cdecl FUN_012189c0() {}
// @ 0x012189f0 (source in src/game/SPAudio/AudioSystem.cpp)
// @ 0x01218a20 (source in src/game/SPAudio/AudioSystem.cpp)
// @ 0x01218b60
void __cdecl FUN_01218b60() {}
// @ 0x01218c10
void __cdecl FUN_01218c10() {}
// @ 0x01218c40 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01218c40() {}
// @ 0x01218ce0
void __cdecl FUN_01218ce0() {}
// @ 0x01218d10
void __cdecl FUN_01218d10() {}
// @ 0x01218d90
void __cdecl FUN_01218d90() {}
// @ 0x01218de0
void __cdecl FUN_01218de0() {}
// @ 0x01218ea0
void __cdecl FUN_01218ea0() {}
// @ 0x01218f10
void __cdecl FUN_01218f10() {}
// @ 0x01218f70
void __cdecl FUN_01218f70() {}
// @ 0x01219280 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219280() {}
// @ 0x01219620
void __cdecl FUN_01219620() {}
// @ 0x01219660 (source in src/game/SPAudio/SPAudioAmbienceLayer.cpp)
// @ 0x01219770 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219770() {}
// @ 0x012197e0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_012197e0() {}
// @ 0x01219860 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219860() {}
// @ 0x01219910 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219910() {}
// @ 0x01219950 (source in src/game/SPAudio/SPAudioEventModifier.cpp)
// @ 0x01219b00
void __cdecl FUN_01219b00() {}
// @ 0x01219b50 (source in src/game/SPAudio/_at_00a30000.cpp)
// @ 0x01219bf0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01219bf0() {}
// @ 0x01219c70 (source in src/game/SPEngine/_at_00680000.cpp)
// @ 0x01219cf0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219cf0() {}
// @ 0x01219d10 (source in src/game/SPAudio/_at_00a40000.cpp)
// the global flag word cleared by 0x01219d80
extern "C" uint32_t* const g_pEhFlags0166f3a8 = (uint32_t*)0x0166f3a8;   // 0x0166f3a8
// @ 0x01219d80 (source in match/slices/s01213b70/s01213b70.cpp)
// analysis function boundary, so the 24-byte function cannot be reproduced standalone)
void __cdecl FUN_01219d80()
{
    *g_pEhFlags0166f3a8 &= ~2u;
}
// @ 0x01219e00
void __cdecl FUN_01219e00() {}
// @ 0x01219f10
void __cdecl FUN_01219f10() {}
// @ 0x01219fa0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01219fa0() {}
// @ 0x0121a090
void __cdecl FUN_0121a090() {}
// @ 0x0121a180 (source in src/game/SPAudio/eapdsystem.cpp)
// @ 0x0121a210
void __cdecl FUN_0121a210() {}
// @ 0x0121a290 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a290() {}
// @ 0x0121a2d0
void __cdecl FUN_0121a2d0() {}
// @ 0x0121a310 (source in src/game/SPAudio/eapdinstance.cpp)
// @ 0x0121a350 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a350() {}
// @ 0x0121a390
void __cdecl FUN_0121a390() {}
// @ 0x0121a3d0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_0121a3d0() {}
// @ 0x0121a450 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a450() {}
// @ 0x0121a470 (source in src/game/SPAudio/eapdinstance.cpp)
// @ 0x0121a4b0
void __cdecl FUN_0121a4b0() {}
// @ 0x0121a520 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a520() {}
// @ 0x0121a600 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a600() {}
// @ 0x0121a620 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0121a620() {}
// @ 0x0121a680
void __cdecl FUN_0121a680() {}

// Globals this file owns
volatile uint32_t g_1633b78;   // 0x01633b78
extern "C" const char g_tagUI140d6d0[] = "Graphics/ModelManager/Animations";   // 0x0140d6d0
extern "C" const char g_tag1411ab4[] = "App/ConfigManager/ResolutionInfo";   // 0x01411ab4
extern "C" const char g_tag14147e0[] = "ArgScript/VolumeSet";   // 0x014147e0
extern "C" const char g_tag14147f4[] = "ArgScript/VolumeMaterial";   // 0x014147f4
extern "C" const char g_tag1414810[] = "ArgScript/VolumeSliceSpacing";   // 0x01414810
extern "C" const char g_tag1414830[] = "ArgScript/VolumeColor";   // 0x01414830
extern "C" const char g_tag1414848[] = "ArgScript/VolumeAlpha";   // 0x01414848
