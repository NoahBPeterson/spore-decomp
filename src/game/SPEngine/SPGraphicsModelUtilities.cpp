#include "vector_copy.h"
// src/game/SPEngine/SPGraphicsModelUtilities.cpp
// Object file: SPEngine/SPGraphicsModelUtilities.obj.
// Canonical headers under src/game/include are used for all available types.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <new>
#include <string.h>
#include <stddef.h>

#include "EA/COM/IRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Text/GlyphInfo.h"
#include "EA/Variant.h"
#include "eastl/memory.h"
#include "SP/cArenaResource.h"
#include "SP/cGameModelResource.h"
#include "SP/cIJobManager.h"
#include "SP/cIPropertyManager.h"
#include "EA/AutoRefCount.h"
#include "SP/cITextureManager.h"
#include "SP/cJob.h"
#include "SP/EditorSlotMap.h"
#include "EA/RefCountTemplate.h"
#include <stdarg.h>
#include "SP/SlotMessage.h"
#include "SP/cModelInstance.h"
#include "SP/cPropertyList.h"
#include "SP/cViewer.h"
#include "SP/cMeshData.h"
#include "SP/tMDElementClass.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "cSPTransform.h"
// only cSPTransform_s00e7_2430 is wanted here; this file declares Variant_s00430e70 in full below
#define Variant_s00430e70 Variant_s00430e70_unusedStandIn
#include "SPGonzago/StandInCallees.h"
#undef Variant_s00430e70
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

inline rw::Resource::Resource(void* const& p) {
    for (int i = 0; i < 4; ++i) m_baseResources[i] = 0;
    m_baseResources[0] = p;
}
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int sz, unsigned int align)
    : m_size(sz), m_alignment(align) {}
inline rw::ResourceDescriptor::ResourceDescriptor(rw::BaseResourceDescriptorType<0> const& mem) {
    m_baseResourceDescriptors[0] = mem;
}
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject()
    : typeId(0), ptr(0), resource(0), resourceDescriptor(static_cast<const rw::BaseResourceDescriptorType<0>&>(rw::BaseResourceDescriptor(0, 1))) {}
inline rw::core::arena::ArenaExportedObject::~ArenaExportedObject() {}


#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedIncrement)

using EA::COM::IRefCount;
using EA::ResourceMan::Key;
using EA::Text::GlyphInfo;
using EA::Variant;
using rw::core::arena::Arena;
using rw::core::arena::ArenaExportedObject;
using SP::cArenaResource;
using SP::cGameModelResource;
using SP::cIJobManager;
using SP::cIPropertyManager;
using SP::cITextureManager;
using SP::cJob;
using SP::cModelInstance;
using SP::cPropertyList;

// Definitions in other files
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { class cTextureManager; class cIGraphicsSystem; struct cMeshData;
    int GetEltCount(const cMeshData* meshData, tMDElementClass eltClass);   // 0x0071dd80
    EA::ResourceMan::Manager* ResourceManager();   // 0x0067dcd0
    cIGraphicsSystem* GraphicsSystem();            // 0x0067dd40
    cTextureManager* TextureManager();             // 0x0067dd60
    void* ThumbnailManager();                      // 0x0067ddb0
    cIPropertyManager* PropertyManager();          // 0x0067de30
    cIJobManager* GetJobManager();                 // 0x0068f4d0
}
void* SP_GetSaveArea(uint32_t id);                 // 0x006b1f90

// Retail vtable / relocation symbols
extern "C" char vtbl_CS553Obj_1[];        // 0x0140d9d4
extern "C" char vtbl_CS553Obj_0[];        // 0x0140d9d8
extern "C" extern void* vtbl_cEditorResource[];
extern "C" extern void* vtbl_cILayer[];
extern "C" extern void* kRefCountBaseVtbl[];
extern "C" extern void* vtbl_BakeJob_Final0[];       // 0x013eb928
extern "C" extern void* vtbl_BakeJob_Final1[];       // 0x013eb924
extern "C" char vtbl_UI_BehaviorMessage[];              // 0x013eb90c
extern "C" char vtbl_SlotMessage[];              // 0x013eb844

// External retail helpers and allocators
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                  // 0x00f473a0
void  operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* __cdecl operator new[](size_t n, size_t align, size_t off, const char* name, int flags, unsigned int debugFlags, const char* file, int line); // 0x00f473d0

static const char kEastlAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

namespace Resource_s0040_4660 { struct ThreadedObject_s0040_4660 { virtual int Release(); }; }   // 0x00404f90, SPBake/SPEditorBaker.cpp
// defined in SPBake/SPEditorBaker.cpp, SPGonzago/_at_00420000.cpp, SPCinematicManager.cpp and UTFSpore_Win32/red_black_tree.cpp
struct DequeIter { DequeIter& operator++(); };   // 0x004253c0, SPGonzago/_at_00425240.cpp
namespace mig_s0042e860 { EditorSlotDequeIterator* __cdecl ForwardStringRecs3(EditorSlotDequeIterator* p, EditorSlotDequeIterator a, EditorSlotDequeIterator b, EditorSlotDequeIterator c); }    // 0x0042ea00
namespace mig_s0042e860 { EditorSlotDequeIterator* __cdecl ForwardStringRecs3b(EditorSlotDequeIterator* p, EditorSlotDequeIterator a, EditorSlotDequeIterator b, EditorSlotDequeIterator c); }   // 0x0042ea50
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side);   // 0x009216a0
namespace eastl { template <typename First, typename Last, typename Result> Result uninitialized_copy_ptr(First, Last, Result); }   // 0x00511f70
namespace mig_s00423960 {
struct AtomicPtrObj;
struct AtomicPtrVector { AtomicPtrObj* DoAllocateAndCopy(uint32_t n, AtomicPtrObj* first, AtomicPtrObj* last); };   // 0x00423ef0
}
namespace mig_s0042dee0 {
struct Elem16_s0042dee0;
struct Vec2Base_s0042dee0 { uint32_t* AllocCopy(size_t n, uint32_t* first, uint32_t* last); };   // 0x0042e350
struct Vec16Base_s0042dee0 { Elem16_s0042dee0* AllocCopy(size_t n, Elem16_s0042dee0* first, Elem16_s0042dee0* last); };   // 0x0042e3b0
struct IntVector_s00568d10 { uint32_t* AllocCopyB(size_t n, uint32_t* first, uint32_t* last); };   // 0x0042e5b0
Elem16_s0042dee0* UninitializedCopy16(Elem16_s0042dee0* first, Elem16_s0042dee0* last, Elem16_s0042dee0* dest);   // 0x0042e410
}
struct EastlAllocatorStub { int unused; };
void* __cdecl AllocatorAllocate(EastlAllocatorStub* a, unsigned size, unsigned align, unsigned off);

extern void        BakeModelSlot(uint32_t item, uint32_t flag);                      // 0x00756280
extern void*       __fastcall GetRefSlot(void* ref);                                 // 0x0041d940
extern void        __fastcall QueueSubmit(void* ref, void* job);                     // 0x004223f0
extern void        __fastcall QueueSubmit2(void* ref, void* job);                    // 0x0068f9b0
extern void        __fastcall ReleaseRef(void* p);                                   // 0x00690120
extern void        __fastcall FlushRef(void* p);                                     // 0x006909b0
extern void        __fastcall AssignRef(void* dst, void* src);                       // 0x0041cd10
extern void        PublishBakeResult(void* x);                                       // 0x00430900
extern bool        RunModelBake(void** outRef, void* list, uint32_t a, uint32_t b, void* c, void* d,
                                uint32_t e, void* f, uint32_t g, uint32_t h, void* i, void* j); // 0x007573a0
struct PropertyListCtor {
    cPropertyList* Construct();   // 0x006a1c40
};

namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }        // 0x015fd918
extern uint32_t           g_UnusedPropGlobal;                                        // 0x015fd918

// Additional external retail functions
namespace SP {
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values); // 0x006a08b0
bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values);   // 0x006a07d0
}
extern "C" void*    MakeKDTreeFromMesh(void* a, int b, int c, int d, void* e);            // 0x0072d5a0
extern "C" void*    CreateKDTreeForeign(void* a, void* b);                                // 0x00762250
void RegisterKDTreeAsset(void* a, void* b, void* c, int d,
                                        int e, int f, const char* g);                   // 0x006c24b0
bool SetCachingType(int type, void* obj);                                                  // 0x006ac040
extern "C" void     __stdcall eh_vec_ctor_kd(void* p, unsigned sz, int n, void* ctor, void* dtor); // 0x011e0b85
extern "C" void     __stdcall eh_vec_dtor_kd(void* p, unsigned sz, int n, void* dtor);             // 0x011e0b22
extern "C" void     BaseResourceDescriptor_ctor(void* p);                                 // 0x006c0fa0
void NoOp();                                                                               // 0x00c2e4e0
extern "C" void FUN_006c0fa0();   // Pair8 constructor (element ctor of the export descriptor vector)

void InitModelVariantA(void*);                                                       // 0x007387f0
void InitModelVariantB(void*, int);                                                  // 0x007389c0
void FinalizeModelVariant(void*);                                                    // 0x00738900
extern "C" char __cdecl FUN_006b4b60(void*, void*, void*, void*) throw(...);         // 0x006b4b60
extern "C" char __cdecl SelectStreams(int, int, void*, void*, void*, void*, int) throw(...); // 0x0071ded0
void UpdateModelElement(int, int, void*);                                            // 0x00738610
void VariantSet(void* self, int, int, const void*, int, int);                        // 0x0093dd80
extern "C" bool GetPropertyAsKey_006a1250(void*, uint32_t, Key*) throw(...);         // 0x006a1250
extern "C" bool FUN_006ad030(const void*) throw(...);                                // 0x006ad030
extern "C" bool FUN_006acfe0(const Key*, void*) throw(...);                          // 0x006acfe0
namespace SP { class cArenaResource; }
bool HasAnimatedMeshExport(SP::cArenaResource* res);                                  // 0x00757d20
struct MorphBlendModel;
MorphBlendModel* CreateCPUBlendModel(void* obj);                                                // 0x00759280
extern "C" bool TryGetUIntProperty(void*, uint32_t, int*) throw(...);                // 0x00410370

bool CreateModelInstanceFromKey(const Key* k, cModelInstance** out, uint32_t flags); // 0x00754960
bool RegisterModelResource(void* self, uint32_t id, uint32_t instance);              // 0x00754310
bool BuildPartModelJob(void* out, void* res);                                        // 0x007542b0
void ApplyModelFlags(int modelPtr, unsigned char flags);                             // 0x00753dc0
void ApplyModelFlagsDword(int modelPtr, int flags); // 0x00753dc0
cPropertyList* CreatePropertyList();                                                 // 0x006a1c40
void SetPropertyListParent(cPropertyList* list, cPropertyList* parent);              // 0x006a1710
void VariantSetKey(Variant* v, const Key* k);                                        // 0x00422f40
void BuildKDTreeResource(void** dst, void* src);                                     // 0x00753fe0
void ReleaseCountedObject(struct CountedRecord* rec);                                // 0x00753fc0
void AssignGlyphVec(void* dst, const void* src);                                     // 0x007552e0
void AssignElem7cVec(void* dst, const void* src);                                    // 0x0041f320
void AssignVecA(void* dst, const void* src);                                         // 0x0041ebe0
void CopyModelProps6(cPropertyList* list, void* dst, int n);                         // 0x00753e00
void* ConstructGameModelResource(void* mem);                                         // 0x007004d0
extern "C" void BuildMeshFromModel(void*, void*, int, void*) throw(...);             // 0x0072c0a0
extern "C" void BuildMeshListWithBounds(int, void*, int, int) throw(...);            // 0x0072c100
extern "C" void* CopyRefPtr(void*, void*, void*) throw(...);                         // 0x006df700
extern "C" void __stdcall ReleaseAutoRefRange(void*, void*) throw(...);              // 0x0059c410
int  FindMeshSlotIndex(void* self, int a, int b, int c, int d);                      // 0x0071ddc0
void AllocMeshSlotBuffer(int n, int sz, void* out);                                  // 0x00720190
namespace EA { namespace ResourceMan { class Database; } }
bool WriteGameModel(SP::cGameModelResource* model, EA::ResourceMan::Database* database, bool async);  // 0x007559a0
void JobContinuationStep();                                                          // 0x007553b0
extern "C" void FUN_00754c10();                                                       // 0x00754c10
void JobFinishStep();                                                                // 0x00755560
int  GetDOMNodeType(void* n);                                                        // 0x00fc7e50
bool AddJobContinuation(cJob* job, void* fn, void* arg);                             // 0x0068f9f0
void AddJobWeakDependency(cJob* job, void* dep);                                     // 0x006913c0
void AddJobAfter(cJob* job, cJob* prev);                                             // 0x00691380
void AddJobRef(cJob* job);                                                           // 0x0068f950
void ReleaseJobRef(cJob* job);                                                       // 0x00690120
void SetJobExtra(cJob* job, void* obj);                                              // 0x0068f9b0
void SubmitJob(cJob* job);                                                           // 0x006909b0

extern char kMeshJobCallbackMain;   // 0x00757390
extern char kMeshJobCallbackFinish; // 0x00754fe0
extern char kMeshJobCallbackExtra;  // 0x007564a0
extern char kMeshJobCallbackSlotA;  // 0x00757170
extern char kMeshJobCallbackSlotB;  // 0x00757180
extern char kMeshJobCallbackSlotC;  // 0x00757190
extern char kMeshJobCallbackSlotD;  // 0x00754c00
extern char kMeshJobCallbackSlotE;  // 0x00756b40

// ---- Helpers & Vtable Slot Wrappers ----

#define VSLOT(o, off) ((*(void***)(o))[(off) / 4])
typedef int (__thiscall* VF0)(void*);
typedef int (__thiscall* VF1)(void*, int);
typedef int (__thiscall* VF2)(void*, int, int);
typedef int (__thiscall* VF3)(void*, int, int, int);
typedef int (__thiscall* VF6)(void*, int, int, int, int, int, int);
static inline int vc0(void* o, int off) { return ((VF0)VSLOT(o, off))(o); }
static inline int vc1(void* o, int off, int a) { return ((VF1)VSLOT(o, off))(o, a); }
static inline int vc2(void* o, int off, int a, int b) { return ((VF2)VSLOT(o, off))(o, a, b); }
static inline int vc2p(void* o, int off, void* a, void* b) { return ((VF2)VSLOT(o, off))(o, (int)a, (int)b); }
static inline int vc3(void* o, int off, int a, int b, int c) { return ((VF3)VSLOT(o, off))(o, a, b, c); }
static inline int vc6(void* o, int off, int a, int b, int c, int d, int e, int f) {
    return ((VF6)VSLOT(o, off))(o, a, b, c, d, e, f);
}

typedef void (__thiscall* PFN_v)(void*);
static inline void AddRef0(void* o) { if (o) ((PFN_v)(*(void***)o)[0])(o); }
static inline void Release0(void* o) { if (o) ((PFN_v)(*(void***)o)[1])(o); }

static inline void RefReleaseCore(void* o) {
    if (!o) return;
    volatile long* rc = (volatile long*)((char*)o + 4);
    long old = _InterlockedExchangeAdd(rc, -1);
    if (old == 1) {
        _InterlockedExchange(rc, 1);
        ((void(__thiscall*)(void*, int))(*(void***)o)[0])(o, 1);
    }
}

static inline void FreeBuffer(void* p) {
    if (p && *(int*)((char*)p - 4) != 0) ::operator delete[](p);
}

// ---- Local Types (classes not in src/game/include) ----

struct PtrVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
};

struct ThreadedObject {
    void** vptr;
    volatile long mnRefCount;
    void Release();
    ThreadedObject* Construct();   // 0x0077d1d0 (constructor, thiscall)
};

struct RefCountField {
    volatile long n;
    RefCountField() { _InterlockedExchange(&n, 0); }
};

struct BakeSubBase {
    void** vp;
    BakeSubBase() { vp = kRefCountBaseVtbl; }
};

struct BakeSubIface : BakeSubBase {
    RefCountField rc;
};

struct BakeJobBase0 {
    void** vp;
    BakeJobBase0() { vp = vtbl_cEditorResource; }
};

struct BakeJobBase1 : BakeJobBase0 {
    BakeJobBase1() { vp = vtbl_cILayer; }
};

struct BakeJob : BakeJobBase1 {
    BakeSubIface iface;
    bool mbDone;
    uint32_t mKeyLow;
    uint32_t mKeyHigh;
    BakeJob(uint32_t keyLow, uint32_t keyHigh);
};

struct BakeQueue {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual void PushRefSlot(uint32_t arg);  // +0x10
    virtual void q5(); virtual void q6(); virtual void q7();
    virtual void BeginBatch();               // +0x20
    virtual void EndBatch();                 // +0x24
};

struct EditorManager {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
    virtual void e8(); virtual void e9(); virtual void e10();
    virtual void RegisterProperties(uint32_t id, uint32_t key, void* ref);   // +0x2c
    virtual void e12();
    virtual void SetPropertyList(cPropertyList* pl, uint32_t a, uint32_t b); // +0x34
};

struct ServiceHub {
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7();
    virtual void h8(); virtual void h9();
    virtual void Prepare();                  // +0x28
};

extern EditorManager* GetEditorMgr();                                      // 0x0067de30
extern void           InitThreadedObject(ThreadedObject* o, uint32_t a, uint32_t b); // 0x00430450
extern BakeQueue*     GetBakeQueue();                                      // 0x0068f4d0

// ---- BakeRequest::Bake (0x004103c0) local types ----
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct BakeItemObj_s0041_03c0;
struct BakeItem_s0041_03c0 {
    BakeItemObj_s0041_03c0* mp;
    __forceinline operator BakeItemObj_s0041_03c0*() const { return mp; }
};
struct BakeItemVec_s0041_03c0 {
    BakeItem_s0041_03c0* mpBegin;
    BakeItem_s0041_03c0* mpEnd;
    BakeItem_s0041_03c0* mpCapacity;
    void* mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    BakeItem_s0041_03c0& operator[](unsigned n) { return mpBegin[n]; }
};
void BakeItemSlot_s0041_03c0(BakeItemObj_s0041_03c0* item, uint32_t flag);   // 0x00756280
struct BakeJobRef_s0041_03c0 {
    virtual void AddRef();
    virtual void Release();
};
struct BakeModel_s0041_03c0 {
    char pad[0x18];
    int mbSubmitted;                                   // +0x18
    void AddRef();                                     // 0x0068F950
    void Release();                                    // 0x00690120
    void Flush();                                      // 0x006909B0
    void Submit(BakeJobRef_s0041_03c0* job);           // 0x004223F0
    void Submit2(BakeJobRef_s0041_03c0* job);          // 0x0068F9B0
    void Merge(BakeModel_s0041_03c0* other);           // 0x00691380
};
typedef cJob* JobPtrT;
static inline int CallJobAddRef(void* p) { return static_cast<JobPtrT>(p)->AddRef(); }

struct BakeModelPtr_s0041_03c0 {
    BakeModel_s0041_03c0* mp;
    BakeModelPtr_s0041_03c0() : mp(0) {}
    ~BakeModelPtr_s0041_03c0() { if (mp) ((SP::cJob*)mp)->SP::cJob::Release(); }
    BakeModel_s0041_03c0** operator&();                                 // 0x0041D940
    BakeModelPtr_s0041_03c0& operator=(BakeModel_s0041_03c0* p);        // 0x0041CD10
    void Set(BakeModel_s0041_03c0* p)
    {
        if (p != mp) {
            BakeModel_s0041_03c0* old = mp;
            if (p)
                CallJobAddRef(p);
            mp = p;
            if (old)
                ((SP::cJob*)old)->SP::cJob::Release();
        }
    }
    BakeModel_s0041_03c0** AsPPointer()
    {
        if (mp) {
            BakeModel_s0041_03c0* const pTemp = mp;
            mp = 0;
            ((SP::cJob*)pTemp)->SP::cJob::Release();
        }
        return &mp;
    }
    __forceinline operator BakeModel_s0041_03c0*() const { return mp; }
    __forceinline BakeModel_s0041_03c0* operator->() const { return mp; }
};
inline void MarkSubmitted_s0041_03c0(BakeModel_s0041_03c0* m) { m->mbSubmitted = 1; }
static __forceinline BakeModel_s0041_03c0** OutModel_s0041_03c0(BakeModelPtr_s0041_03c0& r) { return &r; }
inline void AtomicIncrement_s0041_03c0(volatile long& r) { _InterlockedIncrement(&r); }
struct AtomicCount_s0041_03c0 {
    volatile long n;
};
struct Threaded_s0041_03c0 {
    void** vptr;
    AtomicCount_s0041_03c0 mRefCount;
    char pad[0x1c - 8];
    Threaded_s0041_03c0();                             // 0x0077D1D0
    void Release();                                    // 0x00404F90
};
struct ThreadedPtr_s0041_03c0 {
    Threaded_s0041_03c0* mp;
    ThreadedPtr_s0041_03c0() : mp(0) {}
    ~ThreadedPtr_s0041_03c0() { if (mp) ((Resource_s0040_4660::ThreadedObject_s0040_4660*)mp)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release(); }
    ThreadedPtr_s0041_03c0& operator=(Threaded_s0041_03c0* p)
    {
        if (p != mp) {
            Threaded_s0041_03c0* old = mp;
            if (p)
                AtomicIncrement_s0041_03c0(p->mRefCount.n);
            mp = p;
            if (old)
                ((Resource_s0040_4660::ThreadedObject_s0040_4660*)old)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
        }
        return *this;
    }
    __forceinline operator Threaded_s0041_03c0*() const { return mp; }
};
struct JobPtr_s0041_03c0 {
    BakeJobRef_s0041_03c0* mp;
    JobPtr_s0041_03c0(BakeJobRef_s0041_03c0* p) : mp(p) { if (mp) mp->AddRef(); }
    ~JobPtr_s0041_03c0() { if (mp) mp->Release(); }
    __forceinline operator BakeJobRef_s0041_03c0*() const { return mp; }
};
struct RefObj_s0041_03c0 {
    virtual void AddRef();
    virtual void Release();
};
struct RefObjPtr_s0041_03c0 {
    RefObj_s0041_03c0* mp;
    RefObjPtr_s0041_03c0() : mp(0) {}
    ~RefObjPtr_s0041_03c0() { if (mp) mp->Release(); }
    RefObjPtr_s0041_03c0* operator&();                                  // 0x0041D870
    __forceinline operator RefObj_s0041_03c0*() const { return mp; }
};
static __forceinline RefObjPtr_s0041_03c0* OutRefObj_s0041_03c0(RefObjPtr_s0041_03c0& r) { return &r; }
struct PropList_s0041_03c0 {
    virtual void AddRef();
    virtual void Release();
    char pad[0x34];
    PropList_s0041_03c0();                              // 0x006A1C40
    void Attach(RefObj_s0041_03c0* src);                // 0x006A1710
};
struct PropListPtr_s0041_03c0 {
    PropList_s0041_03c0* mp;
    PropListPtr_s0041_03c0() : mp(0) {}
    ~PropListPtr_s0041_03c0() { if (mp) mp->Release(); }
    PropListPtr_s0041_03c0& operator=(PropList_s0041_03c0* p)
    {
        if (p != mp) {
            PropList_s0041_03c0* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    __forceinline PropList_s0041_03c0* operator->() const { return mp; }
};
struct BakeQueue_s0041_03c0 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual void PushRefSlot(BakeModel_s0041_03c0** slot);   // +0x10
    virtual void q5(); virtual void q6(); virtual void q7();
    virtual void BeginBatch();                               // +0x20
    virtual void EndBatch();                                 // +0x24
};
struct BatchGuard_s0041_03c0 {
    BakeQueue_s0041_03c0* mpQueue;
    BatchGuard_s0041_03c0(BakeQueue_s0041_03c0* q) : mpQueue(q) { mpQueue->BeginBatch(); }
    ~BatchGuard_s0041_03c0() { mpQueue->EndBatch(); }
};
struct EditorMgr_s0041_03c0 {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
    virtual void e8(); virtual void e9(); virtual void e10();
    virtual void RegisterProperties(uint32_t id, uint32_t key, RefObjPtr_s0041_03c0* out);   // +0x2c
    virtual void e12();
    virtual void SetPropertyList(PropList_s0041_03c0* pl, uint32_t a, uint32_t b);           // +0x34
};
struct BakeKey_s0041_03c0 {
    uint32_t instance, type, group;
    BakeKey_s0041_03c0() : instance(0), type(0), group(0) {}
};
void InitThreaded_s0041_03c0(Threaded_s0041_03c0* o, uint32_t a, uint32_t b);   // 0x00430450
void PublishBake_s0041_03c0(BakeModel_s0041_03c0** out, BakeItemVec_s0041_03c0* list, uint32_t keyLow, uint32_t keyHigh,
                            uint32_t flags, Threaded_s0041_03c0* threaded, BakeModel_s0041_03c0* result, uint32_t ctx);   // 0x00430900
bool RunBake_s0041_03c0(BakeModel_s0041_03c0** out, BakeItemVec_s0041_03c0* list, uint32_t keyLow, uint32_t keyHigh,
                        Threaded_s0041_03c0* threaded, uint32_t* editorOptions, int a, uint32_t* options, int b,
                        uint32_t ctx, BakeKey_s0041_03c0* key, BakeModel_s0041_03c0* result);   // 0x007573A0
struct KeyBits_s0041_03c0 {
    uint32_t lo : 8;
    uint32_t group : 8;
    uint32_t hi : 16;
};
inline uint32_t WithGroupByte_s0041_03c0(uint32_t key, int b)
{
    ((KeyBits_s0041_03c0*)&key)->group = b;
    return key;
}

struct BakeRequest {
    char mOpaque0[0x228];
    uint32_t mKeyLow;            // +0x228
    uint32_t mReserved1;
    uint32_t mKeyHigh;           // +0x230
    uint32_t mReserved2;
    uint16_t mFlags;             // +0x238
    char mOpaque3[0x338 - 0x23A];
    BakeItemVec_s0041_03c0 mMainList;     // +0x338
    BakeItemVec_s0041_03c0 mEditorList;   // +0x34c
    char mOpaque4[0x388 - 0x360];
    uint32_t mOptions;           // +0x388
    char mOpaque5[0x3dc - 0x38c];
    uint32_t mEditorOptions;     // +0x3dc
    char mOpaque6[0x424 - 0x3e0];
    bool mbPrepared;             // +0x424
    bool mbPublishMain;          // +0x425

    bool Bake(int unused);
};

template <int N> inline void StackPadN() { uint32_t s[N]; }
struct KeyPair { int key; void* value; };
inline bool LessInt(const int& a, const int& b) { return a < b; }

struct OwnPtrV1 { OwnPtrV1* Reset(); };  // 0x0041d870, defined in SPGonzago/SPBlobShadow.cpp
struct PropertyListPtr {
    cPropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    cPropertyList** Out() { return (cPropertyList**)((OwnPtrV1*)this)->Reset(); }
    cPropertyList** AsPointer() {
        if (mpObject) {
            cPropertyList* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};

struct GroupKey {
    uint32_t slot : 8;
    uint32_t kind : 8;
    uint32_t rest : 16;
};

inline GroupKey MakeGroupKey(GroupKey base, uint8_t kind, uint8_t slot) {
    base.kind = kind;
    base.slot = slot;
    return base;
}

struct PropManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList** dst); // +0x2C
};

struct TextureHandle;
struct LegacyTextureManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual TextureHandle* GetTexture(uint32_t instanceID, uint32_t groupID, int flags); // +0x20
};

extern "C" void* GraphicsSystem_0067dda0(); // 0x0067dda0

struct ShaderState { void setSlotU0(int idx, char v); void setSlotU1(int idx, char v); void setSlotV0(int idx, char v); };  // SPEngine/_at_00770000.cpp
struct Material {
    uint32_t mOpaque[28];
    Material();   // 0x0040d010 (size 0x70)
    void SetTexture(int stage, TextureHandle* tex);   // 0x0077cb10
    __forceinline void SetFilterA(int stage, int mode) { ((ShaderState*)this)->setSlotU0(stage, (char)mode); }             // 0x00777a60
    __forceinline void SetFilterB(int stage, int mode) { ((ShaderState*)this)->setSlotU1(stage, (char)mode); }             // 0x00777a80
    __forceinline void SetFilterC(int stage, int mode) { ((ShaderState*)this)->setSlotV0(stage, (char)mode); }             // 0x00777aa0
};

struct MaterialParams {
    uint32_t mOpaque[3];
    uint8_t flag;      // +0x0C
    float a;           // +0x10
    float b;           // +0x14
    float c;           // +0x18
    MaterialParams();  // 0x00432cf0 (size 0x20)
};

namespace eastl { template <class T> struct vector_s004c_d1b0 { void resize(unsigned n); }; }  // 0x004cd3c0
struct MaterialList {
    uint32_t mOpaque[2];
    void** mpBegin;    // +8
    __forceinline void resize(unsigned n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }                // 0x004cd3c0
    void push_back(Material* const& m);     // 0x00454860
};

struct EastlAllocTag { const char* name; uint32_t flags; };
struct ResKey2 { uint32_t a, b; ResKey2() : a(0xffffffff), b(0xffffffff) {} };

struct KeyProvider {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void FillKey(ResKey2* key);   // +0xBC
};

struct Notifier {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Post(ResKey2* key, uint32_t a, uint32_t b, uint32_t evt, uint32_t c, uint8_t d); // +0x3C
};

struct RefCountedAbility {
    RefCountedAbility() : mRefCount(0) {}
    virtual ~RefCountedAbility() {}
    int mRefCount;
};

struct SimpleAbility : RefCountedAbility {
    SimpleAbility();
    int mKind;
};

struct EmptyTag { EmptyTag() {} };

struct RcObject {
    uint32_t vtbl;
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    void Release(); // 0x00453540
};

struct RcPtr {
    RcObject* mp;
    RcPtr(RcObject* p) : mp(p) { if (mp) mp->AddRef(); }
    ~RcPtr() { if (mp) ((EA::RefCountTemplate<int>*)mp)->Release(); }
};

struct OwnedVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; EastlAllocTag a;
    OwnedVec(const EmptyTag& = EmptyTag()); // 0x00540470
    ~OwnedVec();                            // 0x00432d60
    void push_back(const RcPtr& p);         // 0x004e0e80
};

// @ 0x00430c60 ??_GVecAbility@@UAEPAXI@Z   (compiler-generated scalar deleting destructor)
struct VecAbility : SimpleAbility, OwnedVec {
    static void operator delete(void* p) { int u0, u1, u2, u3, u4, u5, u6, u7; ::operator delete[](p); }
};

struct Item8 { uint32_t a, b; };
struct ItemVec {
    Item8* mpBegin; Item8* mpEnd; Item8* mpCap; EastlAllocTag a;
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline Item8& operator[](unsigned i) { StackPadN<2>(); return mpBegin[i]; }
};

struct ItemVecVec {
    ItemVec* mpBegin; ItemVec* mpEnd; ItemVec* mpCap; EastlAllocTag a;
    ItemVecVec(const EmptyTag&); // 0x00540470
    ~ItemVecVec();               // 0x00432de0
    __forceinline ItemVec& operator[](unsigned i) { return mpBegin[i]; }
    __forceinline int size() const { StackPadN<2>(); return (int)(mpEnd - mpBegin); }
};

struct HandleRef { uint32_t v; };
struct HandleVec {
    HandleRef* mpBegin; HandleRef* mpEnd; HandleRef* mpCap; EastlAllocTag a;
    HandleVec(const EmptyTag& = EmptyTag()); // 0x00540470
    ~HandleVec();                            // 0x0041eb80
        __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline HandleRef& operator[](unsigned i) { return mpBegin[i]; }
    __forceinline HandleRef& back() { unsigned n = size(); HandleRef& r = (*this)[n - 1]; return r; }
};

void RegisterHandle(HandleRef h, uint32_t id); // 0x00756280
static __forceinline void CallRegisterHandle(HandleRef& r, uint32_t id) { HandleRef copy = r; RegisterHandle(copy, id); }
struct AbilityBuilder {
    void Collect(uint32_t instanceID, ItemVecVec& out); // 0x007a0ee0
};
RcObject* CreateRcObject(int a, int b, float* data, int size); // 0x0079ab90
void FinishBuild(void* out, HandleVec* refs, uint32_t a, uint32_t b, uint32_t c, int, int, int, int,
                 uint32_t d, int, uint32_t e); // 0x007573a0

struct Service {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Begin(); // +0x20
    virtual void End();   // +0x24
};

struct ObjectHeader {
    virtual void AddRef();
    virtual void Release();
    int mHeaderData[2];
};

struct PtrVec {
    IRefCount** begin;
    IRefCount** end;
    IRefCount** cap;
    void __thiscall resize(int n);
    int size() { return (int)(end - begin); }
    IRefCount** at(int i) { return begin + i; }
};

struct BakeTarget : ObjectHeader, PtrVec {};

struct GraphicsBakeSprites : ObjectHeader, PtrVec {
    int mExtra[2];
    GraphicsBakeSprites();
};

void ResolveSprites(void* out, PtrVec* vec, int, int);
void BakeSpriteOne(void* src, void* slot, int level, int arg, int, int);

struct ServiceRef {
    Service* s;
    void Init(Service* x) { s = x; }
    void Begin() { s->Begin(); }
    void End() { s->End(); }
};

struct BakerRef {
    GraphicsBakeSprites* p;
    void AddRef() { p->AddRef(); }
    void Release() { p->Release(); }
};

struct ModelPropRecord {
    float f0;    // +0x00
    uint8_t m4;  // +0x04
    uint8_t m5;  // +0x05
    uint8_t m6;  // +0x06
    char mReserved7;
};

struct CountedRecord {
    void* p;
    volatile int n;
};

struct KDTreeForeign {
    virtual void kv0();
    virtual void kv1();
    char mPad[0x48];
    KDTreeForeign(void* desc, int flag); // 0x00762250
};

class ModelSlotHelper {
 public:
    char mOpaque0[0x64];
    void* m064;
    void* m068;
    bool PrepareFallback(int arg); // 0x00754110
};

struct Variant3D {
    char mOpaque0[0x10];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant3D* InitBoundingBox(int data); // 0x00754250
};

struct AutoRef {
    void* p;
    AutoRef() : p(0) {}
    explicit AutoRef(void* q) : p(q) { if (p) AddRef0(p); }
    ~AutoRef() { if (p) Release0(p); }
    void reset() {
        void* o = p;
        if (o) {
            p = 0;
            Release0(o);
        }
    }
};

struct cSrcModel;
namespace SP { struct cModelInstanceRetail { bool ConstructFromArenaResource(::cSrcModel* src); }; }  // 0x00741a40
struct ModelResource {
    virtual void Destroy(int flag);
    int rc;
    char mOpaque[0x100 - 8];
    ModelResource();          // 0x00740e90
    void Attach(void* ref);   // 0x00742b30
    __forceinline bool Load(void* ref) { return ((SP::cModelInstanceRetail*)this)->ConstructFromArenaResource((cSrcModel*)ref); }     // 0x00741a40
};

struct ModelResourcePtr {
    ModelResource* p;
    explicit ModelResourcePtr(ModelResource* q) : p(q) { if (p) p->rc++; }
    ~ModelResourcePtr() {
        if (p) {
            int n = p->rc;
            p->rc = n + -1;
            if (n + -1 == 0) {
                p->rc = 1;
                p->Destroy(1);
            }
        }
    }
};

struct ModelPreloadState {
    char mOpaque0[0x44];
    cGameModelResource* mModelResource; // +0x44
    char mOpaque48[0x100 - 0x48];
    IRefCount* mKDTree;                 // +0x100
    bool OnKDTreeReady(cJob* job);
};

struct CreateModelInstanceJob {
    uint32_t m00, m04, m08;
    Key mKey;       // +0x0c..+0x17
    uint32_t m18;
    void* mProvider; // +0x1c
    void* mLoaded;   // +0x20
    bool CreateJob(void* out);
    bool AttemptToCreateJob(cJob* job);
    void LoadAsArenaJob(cJob* job);
};

struct ModelTextureBatch {
    char mOpaque[0xc];
    uint32_t* mpBegin;  // +0x0c
    uint32_t* mpEnd;    // +0x10
    char mOpaque14[0x64 - 0x14];
    void* mTarget;      // +0x64
    struct CachedModel_007555d0* mModel;   // +0x68
    bool CollectAndCache(cJob* job);
    bool ProcessSlot(cJob* job);
};

typedef SlotMessage* SlotPtr;
static inline void CallSlotDestruct(void* p) { static_cast<SlotPtr>(p)->Destruct(); }

struct BehaviorMessage {
    void* vtbl;
    volatile long rc;
    uint32_t f08, f0c, f10, f14, f18, f1c;
    uint32_t mReserved20[4];
    uint32_t id;
    uint32_t mReserved34;
    uint32_t f38;
    uint32_t f3c;
    BehaviorMessage(uint32_t id_) {
        id = id_;
        vtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&rc, 0);
        vtbl = vtbl_SlotMessage;
        f38 = 0;
    }
    ~BehaviorMessage() { CallSlotDestruct(this); }
};

struct ModelPropUpdateJob {
    char mOpaque0[0xc];
    uint32_t mGroupId;     // +0x0c
    uint32_t mReserved10;
    uint32_t mSlotIds[4];  // +0x14
    float mWeights[4];     // +0x24
    char mOpaque34[0x44 - 0x34];
    cGameModelResource* mModel; // +0x44
    char mOpaque48[0x104 - 0x48];
    cPropertyList* mPropList;   // +0x104
    bool UpdateProps(int unused);
};

struct Mask5 {
    uint32_t d[4];
    uint32_t z;
};

GlyphInfo* __cdecl CopyGlyphRange(GlyphInfo* first, GlyphInfo* last, GlyphInfo* dest); // 0x00ac4440
void* __cdecl EastlCopyGlyphs(void* sret, GlyphInfo* first, GlyphInfo* last, GlyphInfo* dest, const void* tag); // 0x0076ffd0

struct GlyphVec {
    GlyphInfo* mpBegin;
    GlyphInfo* mpEnd;
    GlyphInfo* mpCapacity;
    GlyphInfo* DoRealloc(unsigned n, GlyphInfo* first, GlyphInfo* last); // 0x00754f80
    GlyphVec& Assign(const GlyphVec& x);
};

struct GameModelResourceInit : cGameModelResource {
    GameModelResourceInit(); // 0x007004d0
};

struct PLMem {
    char b[0x38];
    PLMem(); // 0x006a1c40
};

struct JobManagerLock {
    Service* p;
    JobManagerLock(Service* s) : p(s) { p->Begin(); }
    ~JobManagerLock() { p->End(); }
};

struct ThreadedRef; struct BlobShadowThreadedObject;
struct RefVector;
struct RecordEntry; struct Tmp7c;
template <class T> struct Vec { void push_back(const T&); Vec& operator=(const Vec&); };  // SPGonzago/_at_00410000.cpp
struct Handle { Handle* Assign(const Handle*); };                                        // SPGonzago/_at_004248c0.cpp
struct RefPtr { RefPtr& AssignRefPtr(const RefPtr*); };                                  // SPEngine/SPGraphicsChartPacker.cpp
struct ModelJobExt {
    __forceinline void After(void* p);                     // 0x00691380
    void SetExtra(void*);                  // 0x0068f9b0
    inline void SetCallback(void* fn, void* data) { ((cJob*)this)->mpCallback = (void(*)())fn; ((cJob*)this)->mpCallbackData = data; }
    void Submit();                         // 0x006909b0
    __forceinline void AssignVecA(const void* p);          // 0x0041ebe0
    __forceinline void SetParent(void* p);                 // 0x006a1710
    void ResizeRefVec(unsigned int);       // 0x0041ee90
    __forceinline void AssignRefPtr(void* p);              // 0x006df280
    __forceinline void SetRefPtr(void* p);                 // 0x0041d8b0
    __forceinline void PushElem20(void* p);                // 0x0041f7d0
    __forceinline void AssignHandle(void* p);              // 0x00424f70
    __forceinline int ReleaseJob();                     // 0x00690120
    int  AddRefJob();                      // 0x0068f950
    void ReleaseAutoRefRangeExt(void*, void*); // 0x0059c410
    int  GetNodeType();                    // 0x00fc7e50
    __forceinline void AddWeakDep(void* p);                // 0x006913c0
    __forceinline bool AddContinuation(void* f, void* a);    // 0x0068f9f0
    __forceinline void ResizeMeshRefVec(unsigned int n, int v); // 0x00755570
    __forceinline void AssignElem7c(void* p);              // 0x0041f320
    __forceinline void* AssignGlyphs(void* p);             // 0x007552e0
};

struct PartHolder {
    virtual void vfunc(int);
    int mRefCount;
    char mOpaque08[0x58 - 8];
    PartHolder(PartHolder const* other); // 0x0040f070
};

struct JobRef {
    cJob* p;
    JobRef() : p(0) {}
    JobRef(cJob* q) : p(q) { if (p) p->AddRef(); }
    ~JobRef() { if (p) ((ModelJobExt*)p)->ReleaseJob(); }
    JobRef& operator=(const JobRef& o) {
        cJob* t = o.p;
        if (t != p) {
            cJob* old = p;
            if (t) t->AddRef();
            p = t;
            if (old) ((ModelJobExt*)old)->ReleaseJob();
        }
        return *this;
    }
    cJob** operator&() { if (p) { cJob* o = p; p = 0; ((ModelJobExt*)o)->ReleaseJob(); } return &p; }
    cJob* operator->() const { return p; }
};

struct ModelBakeTask {
    virtual void a0();
    virtual void a1();
    virtual void Destroy(int);
    char mOpaque0[0x6c - 4];
    ModelBakeTask(int, int);
    bool StartJob(JobRef* out); // 0x007564b0
};

struct ModelMeshLoader {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual int QueryModel(unsigned int id);
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(void*, int, int, int, int);
};

struct ModelMeshLoaderOwner {
    char mOpaque0[0x104];
    ModelMeshLoader* mLoader; // +0x104
    int mArg;                 // +0x108
    void LoadMesh(void* arg); // 0x00755fe0
};

struct RefPtrVector {
    int* mBegin;
    int* mEnd;
    __forceinline void DoInsertN(int pos, unsigned int n, int val);  // 0x00429e00
    void Resize(unsigned int count, int fillValue);   // 0x00755570
};

struct ModelRegionBuilder {
    char mOpaque00[0x0c];
    uint32_t mModelId;            // +0x0c
    char mOpaque10[0x04];
    uint32_t mSlotInstanceIds[4]; // +0x14
    float mSlotWeights[4];        // +0x24
    int mSlotFlags[4];            // +0x34
    IRefCount* mSlotModels[4];    // +0x44
    char mOpaque54[0x84 - 0x54];
    void** mpSourceHolder;        // +0x84
    char mOpaque88[0x10];
    int mField98;                 // +0x98
    char mVec9c[0x14];            // +0x9c
    char mFieldB0;                // +0xb0
    char mReservedB1[3];
    void* mSlotHolders[4];        // +0xb4
    char mFieldC4;                // +0xc4
    char mFieldC5;                // +0xc5
    char mReservedC6[2];
    char mVecC8[0x14];            // +0xc8
    char mGlyphDC[0x14];          // +0xdc
    char mOpaqueF0[4];
    Key mKdKey;                   // +0xf4
    IRefCount* mpKDTree;          // +0x100
    void* mField108;              // +0x108

    bool BuildKDTree(cJob* job);  // 0x00756c70
    bool BuildGameModel(cJob* job); // 0x00756d80
};

inline SP::cEltArrayRef::cEltArrayRef(int n, void* data, int size, int stride, EA::COM::IRefCount* rc, bool)
    : mNumElts(n), mData((unsigned char*)data), mEltSize((unsigned short)size), mEltStride((unsigned short)stride), mDataRC(rc) {}
inline SP::cEltArrayRef::cEltArrayRef(const SP::cEltArrayRef& x)
    : mNumElts(x.mNumElts), mData(x.mData), mEltSize(x.mEltSize), mEltStride(x.mEltStride), mDataRC(x.mDataRC) {}
inline SP::cMDElementArray::cMDElementArray(SP::tMDSemantic semantic, int number, SP::tMDDataType type, SP::tMDElementClass eltClass)
    : mSemantic(semantic), mNumber(number), mType(type), mClass(eltClass), mArray(0, 0, 0, 0, 0, false) {}
inline SP::cMDElementArray::~cMDElementArray() {}

struct IntVecObj {
    SP::cEltArrayRef GetView();  // 0x004728e0
    IntVecObj(int count, const int& value); // 0x00723720
private:
    char mData[0x24];
};

struct CS553Base0 {
    void* mpV;
    CS553Base0() { mpV = (void*)vtbl_cILayer; }
    ~CS553Base0() { mpV = (void*)vtbl_cEditorResource; }
};

struct CS553Base1 {
    void* mpV;
    int mAtom;
    CS553Base1() {
        mpV = (void*)kRefCountBaseVtbl;
        volatile long* p = (volatile long*)&mAtom;
        _InterlockedExchange(p, 0);
    }
    ~CS553Base1() { mpV = (void*)kRefCountBaseVtbl; }
};

struct VecBase { void DestroyRange(void** first, void** last) throw(); };  // 0x0070f520
struct CS553Vec {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void* m18;
    void* m1c;
    void* m20;
    void* mInline[16];
    CS553Vec(void* owner) {
        ((CS553Base0*)owner)->mpV = (void*)vtbl_CS553Obj_0;
        ((CS553Base1*)((char*)owner + 4))->mpV = (void*)vtbl_CS553Obj_1;
        void** b = mInline;
        mpBegin = b;
        mpEnd = b;
        m20 = 0;
        mpCap = b + 16;
    }
    ~CS553Vec() { ((VecBase*)this)->DestroyRange((void**)mpBegin, (void**)mpEnd); FreeBuffer(mpBegin); }
};

struct CS553RefBase { virtual void Slot0(); };
struct CS553RefIface { virtual void AddRef(); virtual void Release(); };
struct CS553RefHolder : CS553RefBase, CS553RefIface {};

struct CS553Ref4 {
    CS553RefHolder* mp;
    CS553Ref4(CS553RefHolder* o) : mp(o) { if (o) o->AddRef(); }
    ~CS553Ref4() { if (mp) mp->Release(); }
};

struct CS553Ref0 {
    void* mp;
    CS553Ref0(void* o) : mp(o) { AddRef0(o); }
    ~CS553Ref0() { Release0(mp); }
};

struct CS553Obj : CS553Base0, CS553Base1 {
    CS553Vec mVec;     // +0x0c
    CS553Ref4 m64;     // +0x64
    CS553Ref0 m68;     // +0x68
    CS553Obj(void* a1, void* a2);
    ~CS553Obj();
};

struct CS553 {
    void* mpV0;         // +0x00
    void* mpV1;         // +0x04
    int   mAtom;        // +0x08
    void* mpBegin;      // +0x0c
    void* mpEnd;        // +0x10
    void* mpCap;        // +0x14
    void* m18;          // +0x18
    void* m1c;          // +0x1c
    void* m20;          // +0x20
    void* mInline[16];  // +0x24 .. +0x63
    void* m64;          // +0x64
    void* m68;          // +0x68
    void f55c80(void* job);
};

struct ThreadedRef {
    void* vtable;
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();
    ThreadedRef* Assign(BlobShadowThreadedObject* n);  // 0x0041d8b0
};
__forceinline void ModelJobExt::SetRefPtr(void* p) { ((ThreadedRef*)this)->Assign((BlobShadowThreadedObject*)p); }

struct RefPtrEntry {
    ThreadedRef* p;
    RefPtrEntry(const RefPtrEntry& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefPtrEntry() { if (p) ((Resource_s0040_4660::ThreadedObject_s0040_4660*)p)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release(); }
    RefPtrEntry& operator=(ThreadedRef* x); // 0x0041d8b0
};

struct TagType { TagType() {} };

struct Rec56 {
    uint32_t d[14];
    Rec56() {}
    Rec56(const Rec56& o) throw();            // 0x0040ce80
    Rec56& operator=(const Rec56& o) throw(); // 0x00537dc0
};

struct GIt {
    Rec56* mIterator;
    GIt(Rec56* const& x) : mIterator(x) {}
    Rec56& operator*() const { return *mIterator; }
    GIt& operator++() { ++mIterator; return *this; }
};

inline bool operator!=(GIt a, GIt b) { return a.mIterator != b.mIterator; }
void __cdecl FillN56(GIt first, unsigned n, const Rec56* value, TagType);    // 0x0042e680
Rec56* __cdecl UninitCopyA56(Rec56* first, Rec56* last, Rec56* dest);        // 0x0042e510
Rec56* __cdecl UninitCopy56(Rec56* first, Rec56* last, Rec56* dest);         // 0x00429ce0
GIt __cdecl UninitCopyIt56(GIt first, GIt last, GIt dest, TagType);          // 0x00429d80

inline void uninitialized_fill_n56(Rec56* first, uint32_t n, const Rec56& value) {
    FillN56(GIt(first), n, &value, TagType());
}
inline void uninitialized_copy_it56(Rec56* first, Rec56* last, Rec56* result) {
    UninitCopyIt56(GIt(first), GIt(last), GIt(result), TagType());
}
inline Rec56* copy_backward56(Rec56* first, Rec56* last, Rec56* resultEnd) {
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = *last;
    }
    return resultEnd;
}
inline void fill56(Rec56* first, Rec56* last, const Rec56& value) {
    for (; first != last; ++first) *first = value;
}

struct Vec56 {
    Rec56* mpBegin; Rec56* mpEnd; Rec56* mpCapacity; EastlAllocatorStub mAllocator;
    inline Rec56* DoAllocate(uint32_t n) {
        return n ? (Rec56*)AllocatorAllocate(&mAllocator, n * sizeof(Rec56), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t) {
        if (((uint32_t*)p)[-1]) ::operator delete[](p);
    }
    inline void DoFree(Rec56* p, uint32_t n) { if (p) deallocate(p, n * sizeof(Rec56)); }
    void DoInsertValues(Rec56* position, uint32_t n, const Rec56& value);
};

struct GRef {
    RefPtrEntry* mIterator;
    GRef(RefPtrEntry* const& x) : mIterator(x) {}
};

GRef __cdecl UninitMoveRef(GRef first, GRef last, GRef dest, TagType);                // 0x0047c800
void __cdecl FillNRef(GRef first, unsigned n, RefPtrEntry* value, TagType);           // 0x0042e7e0
namespace mig_s00423960 { int __cdecl UninitCopyRefs(int first, int last, int dest); }   // 0x00423f50
void FillIntrusivePtrs(RefPtrEntry* first, RefPtrEntry* last, const RefPtrEntry& value); // 0x0042d430

struct RefVector {
    RefPtrEntry* mpBegin; RefPtrEntry* mpEnd; RefPtrEntry* mpCapacity; EastlAllocatorStub mAllocator;
    inline RefPtrEntry* DoAllocate(uint32_t n) {
        return n ? (RefPtrEntry*)AllocatorAllocate(&mAllocator, n * sizeof(RefPtrEntry), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t) {
        if (((uint32_t*)p)[-1]) ::operator delete[](p);
    }
    inline void DoFree(RefPtrEntry* p, uint32_t n) { if (p) deallocate(p, n * sizeof(RefPtrEntry)); }
    void DoInsertN(RefPtrEntry* position, uint32_t n, RefPtrEntry* value);
    RefVector& operator=(const RefVector&);  // SPGonzago/_at_00410000.cpp
    void push_back(const struct Ref&);       // 0x0041ef20
};

// ModelJobExt forwards to the classes that own these operations
__forceinline void ModelJobExt::After(void* p) { ((SP::cJob*)this)->AddDependency((SP::cJob*)p); }
__forceinline void ModelJobExt::AssignVecA(const void* p) { *(RefVector*)this = *(const RefVector*)p; }
__forceinline void ModelJobExt::SetParent(void* p) { ((SP::cPropertyList*)this)->SetParent((SP::cPropertyList*)p); }
__forceinline void ModelJobExt::AssignRefPtr(void* p) { ((RefPtr*)this)->AssignRefPtr((const RefPtr*)p); }
__forceinline void ModelJobExt::PushElem20(void* p) { ((Vec<RecordEntry>*)this)->push_back(*(const RecordEntry*)p); }
__forceinline void ModelJobExt::AssignHandle(void* p) { ((Handle*)this)->Assign((const Handle*)p); }
__forceinline int ModelJobExt::ReleaseJob() { return ((SP::cJob*)this)->Release(); }
__forceinline void ModelJobExt::AddWeakDep(void* p) { ((SP::cJob*)this)->AddWeakDependency((SP::cJob*)p); }
__forceinline bool ModelJobExt::AddContinuation(void* f, void* a) { return ((SP::cJob*)this)->Continuation((bool (*)(SP::cJob&, void*))f, a); }
__forceinline void ModelJobExt::ResizeMeshRefVec(unsigned int n, int v) { ((RefPtrVector*)this)->Resize(n, v); }
__forceinline void ModelJobExt::AssignElem7c(void* p) { *(Vec<Tmp7c>*)this = *(const Vec<Tmp7c>*)p; }
__forceinline void* ModelJobExt::AssignGlyphs(void* p) { return &((GlyphVec*)this)->Assign(*(const GlyphVec*)p); }
__forceinline void RefPtrVector::DoInsertN(int pos, unsigned int n, int val) { ((RefVector*)this)->DoInsertN((RefPtrEntry*)pos, n, (RefPtrEntry*)val); }

struct Elem12 { uint32_t a, b, c; };
struct Elem12List {
    uint32_t mReserved[6];
    uint32_t allocator;               // +0x18
    struct Node { uint32_t links[4]; Elem12 value; };   // 0x1C bytes
    Node* AllocateNode(const Elem12& v);
};

struct RCObj {
    void* vptr;
    long refcount;
};

static inline void RCAddRef(RCObj* p) {
    if (p) _InterlockedIncrement(&p->refcount);
}

static inline void RCRelease2(RCObj* p) {
    if (p) {
        long n = _InterlockedDecrement(&p->refcount);
        if (n == 0) {
            _InterlockedExchange(&p->refcount, 1);
            ((void (__thiscall*)(RCObj*, int))(*(void***)p)[0])(p, 1);
        }
    }
}

struct Sub4 { void* vptr; };
struct SubRef {
    Sub4* p;
    SubRef& operator=(Sub4* q) {
        Sub4* old = p;
        if (q != old) {
            if (q) ((void(__thiscall*)(void*))(*(void***)((char*)q + 4))[0])((char*)q + 4);
            p = q;
            if (old) ((void(__thiscall*)(void*))(*(void***)((char*)old + 4))[1])((char*)old + 4);
        }
        return *this;
    }
};

template <class T> struct AutoRefCountLocal {
    T* p;
    AutoRefCountLocal(T* q) : p(q) { if (p) p->AddRef(); }
    ~AutoRefCountLocal() { if (p) p->Release(); }
    T** operator&() { if (p) { T* o = p; p = 0; o->Release(); } return &p; }
    T* operator->() const { return p; }
    AutoRefCountLocal& operator=(T* q) {
        if (q != p) {
            T* old = p;
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
};

struct MeshJobData {
    virtual void AddRef();
    virtual void Release();
    void* vptr2;            // +0x04
    char  mReserved08[4];
    uint32_t mId3;          // +0x0c
    uint32_t mId4;          // +0x10
    uint32_t mIds[4];       // +0x14
    float mSlotWeight[4];   // +0x24
    int   mSlotInt[4];      // +0x34
    char  mReserved44[0x10];
    uint32_t mProps[6];     // +0x54
    char  mReserved6c[0x84 - 0x6c];
    char  mVec84[0x14];     // +0x84
    RCObj* mp98;            // +0x98
    char  mVec9c[0x14];     // +0x9c
    bool  mbB0;             // +0xb0
    char  mReservedB1[0xc4 - 0xb1];
    bool  mbC4;             // +0xc4
    bool  mbC5;             // +0xc5
    char  mReservedC6[2];
    char  mVecC8[0x14];     // +0xc8
    char  mVecDc[0x14];     // +0xdc
    bool  mbF0;             // +0xf0
    char  mReservedF1[3];
    uint32_t mKey[3];       // +0xf4
    char  mReserved100[4];
    cPropertyList* mpList;  // +0x104
    SubRef mSub108;         // +0x108
    MeshJobData();          // 0x00755070
};

// ---- Sprite / property-list constructors (moved from match/slices/s00432830) ----

struct EditorResource_s004328d0 {
    virtual void v0();
    virtual void v1();
    virtual ~EditorResource_s004328d0() {}
    void operator delete(void* p) { ::operator delete[](p); }
};
struct BakeSprites_s004328d0 : EditorResource_s004328d0 {
    virtual void v0();
    virtual void v1();
};
struct AtomicInt_s004328d0 {
    volatile long v;
    AtomicInt_s004328d0() { _InterlockedExchange(&v, 0); }
};
struct Triple_s004328d0 { int a, b, c; Triple_s004328d0() { a = 0; b = 0; c = 0; } };
struct PropertyList_s004328d0 : BakeSprites_s004328d0 {
    AtomicInt_s004328d0 mRefCount;
    Triple_s004328d0 mList;
    PropertyList_s004328d0();
    virtual void v0();
    virtual void v1();
    // @ 0x00432b10
    virtual ~PropertyList_s004328d0() {}   // scalar deleting form
};
struct Listener_s004328d0 { virtual void Notify(void* src); };
struct RefIface_s004328d0 {
    virtual void r0();
    virtual void r1();
};
struct ResourceList_s004328d0 : PropertyList_s004328d0 {
    Listener_s004328d0* mListener;
    ResourceList_s004328d0() { mListener = 0; }
    virtual void v0();
    virtual void v1();
};
struct SpriteGrid_s004328d0 : ResourceList_s004328d0, RefIface_s004328d0 {
    int mWidth;
    int mHeight;
    int mState;
    int* mData;
    SpriteGrid_s004328d0(int w, int h);
};
struct SpriteBuffer_s004328d0 : SpriteGrid_s004328d0 {
    SpriteBuffer_s004328d0(int w, int h);
};
inline int* DoAllocateSprites(uint32_t n)
{
    return (int*)operator new[](n * 4, "Graphics", 0, 0u, 0, 0);
}

// ---- Functions ----

// Local names were permuted by a search to reproduce the /Od stack-slot order (cl orders a scope's locals by name);
// read them by their initialisers: ctx = has-editor flag, job/key = key low/high, out2 = the baked model,
// nt = bake context, um = threaded object, threaded = bake queue, result = the bake job.
// @ 0x004103c0
bool BakeRequest::Bake(int unused)
{
    if (!mbPrepared)
        ((ServiceHub*)SP::GraphicsSystem())->Prepare();
    bool ctx = (mFlags & 0x100) != 0;
    uint32_t job = mKeyLow;
    uint32_t key = mKeyHigh;
    BakeModelPtr_s0041_03c0 out2;
    uint32_t nt = (uint32_t)SP_GetSaveArea(0x11ac1ac);
    for (unsigned i = 0, n = mMainList.size(); i < n; i++)
        BakeItemSlot_s0041_03c0(mMainList[i], 0x9cff27c);
    if (ctx) {
        for (unsigned j = 0, m = mEditorList.size(); j < m; j++)
            BakeItemSlot_s0041_03c0(mEditorList[j], 0x9cff27c);
    }
    ThreadedPtr_s0041_03c0 um;
    um = new("Graphics", 0, 0, 0, 0) Threaded_s0041_03c0();
    StackPadN<2>();
    InitThreaded_s0041_03c0(um.mp, job, key);
    BakeQueue_s0041_03c0* threaded = (BakeQueue_s0041_03c0*)SP::GetJobManager();
    JobPtr_s0041_03c0 result((BakeJobRef_s0041_03c0*)new("Graphics", 0, 0, 0, 0) BakeJob(job, key));
    {
        BatchGuard_s0041_03c0 guard(threaded);
        threaded->PushRefSlot(OutModel_s0041_03c0(out2));
        out2->Submit(result);
        out2->Submit2(result);
        MarkSubmitted_s0041_03c0(out2);
    }
    if (mbPublishMain) {
        BakeModelPtr_s0041_03c0 flags;
        uint32_t tmp = WithGroupByte_s0041_03c0(key, 0x7e);
        PublishBake_s0041_03c0(&flags, &mMainList, job, key, tmp, um, out2, nt);
        if (flags.mp) {
            out2->Flush();
            out2 = flags.mp;
        }
    }
    if (ctx) {
        BakeModelPtr_s0041_03c0 out;
        uint32_t zyc = WithGroupByte_s0041_03c0(key, 0x71);
        RefObjPtr_s0041_03c0 source;
        PropListPtr_s0041_03c0 eflags;
        ((EditorMgr_s0041_03c0*)SP::PropertyManager())->RegisterProperties(0x4529f96f, zyc, OutRefObj_s0041_03c0(source));
        eflags = new("Editor", 0, 0, 0, 0) PropList_s0041_03c0();
        eflags->Attach(source);
        ((EditorMgr_s0041_03c0*)SP::PropertyManager())->SetPropertyList(eflags.mp, job, zyc);
        {
            BatchGuard_s0041_03c0 guard2(threaded);
            BakeModelPtr_s0041_03c0 part;
            threaded->PushRefSlot(OutModel_s0041_03c0(part));
            part->Submit(result);
            part->Submit2(result);
            MarkSubmitted_s0041_03c0(part);
            out2->Merge(part);
            out2->Flush();
            out2 = part.mp;
        }
        if (RunBake_s0041_03c0(out.AsPPointer(), &mEditorList, job, zyc, 0, &mEditorOptions, 0, &mOptions, 0, nt, 0, out2)) {
            out2->Flush();
            out2 = out.mp;
        } else {
            return false;
        }
    }
    BakeModelPtr_s0041_03c0 queue;
    BakeKey_s0041_03c0 keyLow;
    keyLow.instance = job;
    keyLow.group = WithGroupByte_s0041_03c0(key, 0x71);
    if (RunBake_s0041_03c0(queue.AsPPointer(), &mMainList, job, key, um, 0, 0, &mOptions, 0, nt, &keyLow, out2)) {
        out2->Flush();
        out2.Set(queue.mp);
    } else {
        return false;
    }
    out2->Flush();
    StackPadN<6>();
    return true;
}

// @ 0x00410cc0
BakeJob::BakeJob(uint32_t keyLow, uint32_t keyHigh)
{
    vp = vtbl_BakeJob_Final0;
    iface.vp = vtbl_BakeJob_Final1;
    mbDone = false;
    mKeyLow = keyLow;
    mKeyHigh = keyHigh;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct EffectObject_0077d710 { EffectObject_0077d710(); };
struct cMaterialInfoObj { cMaterialInfoObj(); };
struct BakeSprites : BakeTarget { int mExtra[2]; BakeSprites(); };   // 0x20 bytes
struct Rec56;
Rec56 * UninitCopy56(Rec56 *, Rec56 *, Rec56 *);
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);
namespace SP { class cIGraphicsSystem; }
namespace SP { SP::cIGraphicsSystem * GraphicsSystem(); }
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cIJobManager; }
namespace SP { SP::cIJobManager * GetJobManager(); }
struct Img;
struct VecDst;
struct ICom;
bool BuildMipmapChain(Img *, VecDst *, void *, ICom *);
struct IPtrVec { void resize(unsigned int); };

extern "C" void __cdecl FUN_00429d80(...);
extern "C" void __cdecl FUN_0042e510(...);
extern "C" void __cdecl FUN_0042e680(...);
// @ 0x004298f0
void Vec56::DoInsertValues(Rec56* position, uint32_t n, const Rec56& value)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int v_l64_r[14];
    int v_l8;
    int v_l88_12;
    int v_l84;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    unsigned char v_l98_107;
    char dead_0_11;
    int v_l96[2];
    unsigned char v_l125_11;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    unsigned char v_l127_19;
    unsigned char v_l126;
    int v_l136_13;
    int v_l132;
    int v_l140;
    unsigned char v_l238_11;
    char dead_4_35;
    int dead_3[8];
    int v_l204_12;
    int dead_2_17[12];
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l142;
    char dead_1;
    int v_l296_32;
    int v_l292_a;
    int v_l288_20;
    int dead_5_26[9];
    int v_l248_36;
    int v_l244;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) / 56)) {
        if ((unsigned int)n > 0) {
            ((cSPTransform_s00e7_2430*)(int)&v_l64_r)->copyFrom((int)&value);
            v_l68_t = (int)((int)((int)mpEnd - (int)position) / 56);
            v_l8 = (int)mpEnd;
            if ((unsigned int)n < v_l68_t) {
                v_l124_c = (int)mpEnd;
                v_l120_21 = (int)mpEnd;
                v_l116 = (int)((int)mpEnd - n * 56);
                v_l104_a = v_l124_c;
                v_l108_14 = v_l120_21;
                v_l112_d = v_l116;
                FUN_00429d80((unsigned int)&v_l96, v_l112_d, v_l108_14, v_l104_a, v_l98_107);
                *(int*)&mpEnd = (int)(n * 56 + *(int*)&mpEnd);
                v_l126 = 0;
                v_l125_11 = 0;
                v_l127_19 = 0;
                v_l136_13 = v_l8;
                v_l132 = v_l8 - n * 56;
                while (v_l132 != (int)position) {
                    v_l132 = v_l132 - 56;
                    v_l136_13 = v_l136_13 - 56;
                    ((cSPTransform*)v_l136_13)->operator=(*(cSPTransform const*)v_l132);
                }
                v_l140 = (int)position;
                for (; v_l140 != n * 56 + (int)position; v_l140 = v_l140 + 56) {
                    ((cSPTransform*)v_l140)->operator=(*(cSPTransform const*)((unsigned int)&v_l64_r));
                }
            } else {
                v_l152_13 = (int)mpEnd;
                v_l148_20 = v_l152_13;
                FUN_0042e680(v_l148_20, (unsigned int)(n - v_l68_t), (unsigned int)&v_l64_r, v_l142);
                *(int*)&mpEnd = (int)((n - v_l68_t) * 56 + *(int*)&mpEnd);
                FUN_0042e510(position, v_l8, mpEnd);
                *(int*)&mpEnd = (int)(v_l68_t * 56 + *(int*)&mpEnd);
                v_l204_12 = (int)position;
                for (; v_l204_12 != v_l8; v_l204_12 = v_l204_12 + 56) {
                    ((cSPTransform*)v_l204_12)->operator=(*(cSPTransform const*)((unsigned int)&v_l64_r));
                }
            }
        }
    } else {
        v_l80_c = (int)((int)((int)mpEnd - (int)mpBegin) / 56);
        v_l88_12 = (int)((unsigned int)v_l80_c > 0 ? v_l80_c << 1 : 1);
        v_l72_k = (int)((unsigned int)v_l88_12 > (unsigned int)(v_l80_c + n) ? v_l88_12 : v_l80_c + n);
        v_l84 = (int)(v_l72_k != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l72_k * 56), 4, 0) : 0);
        v_l76_q = (int)UninitCopy56((Rec56 *)mpBegin, (Rec56 *)position, (Rec56 *)v_l84);
        v_l248_36 = v_l76_q;
        v_l244 = v_l248_36;
        FUN_0042e680(v_l244, n, (unsigned int)&value, v_l238_11);
        v_l76_q = (int)UninitCopy56((Rec56 *)position, (Rec56 *)mpEnd, (Rec56 *)(n * 56 + v_l76_q));
        v_l296_32 = (int)((int)((int)mpCapacity - (int)mpBegin) / 56);
        v_l292_a = (int)mpBegin;
        if (v_l292_a != 0) {
            if (*(int*)((char*)v_l292_a - 4) != 0) {
                v_l288_20 = v_l292_a;
                operator delete[]((void *)v_l288_20);
            }
        }
        *(int*)&mpBegin = v_l84;
        *(int*)&mpEnd = v_l76_q;
        *(int*)&mpCapacity = v_l72_k * 56 + v_l84;
    }
}

// eastl's DoInsertValues helpers for RefPtrEntry, as retail's /Od body inlines them
namespace rv_429e00 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct RefB {   // the element as copy_backward assigns it: operator= forwards to operator=(ThreadedRef*) (0x0041d8b0)
    ThreadedRef* p;
    RefB& operator=(const RefB& o) { *(RefPtrEntry*)this = o.p; return *this; }
};
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<RefPtrEntry*>
    RefPtrEntry* mIterator;
    explicit GenericIterator(RefPtrEntry* const& x) : mIterator(x) {}
};
GenericIterator __cdecl UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x0047c800
void __cdecl UninitFillNImpl(GenericIterator first, unsigned n, const RefPtrEntry& value, false_type_);                  // 0x0042e7e0
inline void uninitialized_copy(RefPtrEntry* first, RefPtrEntry* last, RefPtrEntry* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(RefPtrEntry* first, uint32_t n, const RefPtrEntry& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
inline void CopyBackward(RefPtrEntry* first, RefPtrEntry* last, RefPtrEntry* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    eastl::copy_backward_impl::do_copy((RefB*)first, (RefB*)last, (RefB*)dest);
}
inline RefPtrEntry* UninitCopyImpl(const RefPtrEntry* first, const RefPtrEntry* last, RefPtrEntry* dest)
{
    return (RefPtrEntry*)memcpy(dest, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
inline RefPtrEntry* UninitCopyTrivial(RefPtrEntry* first, RefPtrEntry* last, RefPtrEntry* dest)
{
    RefPtrEntry* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    ::operator delete[](pBlock);
}
inline void DoFree(RefPtrEntry* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(RefPtrEntry));
}
}  // namespace rv_429e00

// @ 0x00429ce0  (nonmatching: stack slot layout only)
Rec56* __cdecl UninitCopy56(Rec56* first, Rec56* last, Rec56* dest)
{    struct Copy {
        static __forceinline void ConstructAt(Rec56* dest, Rec56* src) {
            ::new((void*)dest) Rec56(*src);
        }
        static __forceinline void ReserveScratch() {
            uint32_t pad[13];
        }
        static __forceinline Rec56* Walk(Rec56* first, Rec56* last, Rec56* dest) {
            for (; first != last; ++first, ++dest) {
                ConstructAt(dest, first);
                ReserveScratch();
            }
            return dest;
        }
        static __forceinline Rec56* Construct(Rec56* first, Rec56* last, Rec56* dest) {
            bool hasTrivialCopy = false;
            return Walk(first, last, dest);
        }
        static __forceinline void Tail(Rec56* first, Rec56* last, Rec56* dest) {
            const bool b2 = false;
            Rec56* f2 = dest;
            Rec56* d2 = first;
            for (; d2 != last; ++d2, ++f2) {}
        }
    };
    Rec56* s1 = Copy::Construct(first, last, dest);
    Copy::Tail(first, last, dest);
    return s1;}

// Declarations the functions below use (from _at_004298f0_b.cpp).
struct tag { tag() {} };

inline void padfn() { uint32_t pad[14]; }

// @ 0x00429d80
GIt __cdecl UninitCopyIt56(GIt first, GIt last, GIt dest, tag)
{
    GIt currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new((void*)&*currentDest) Rec56(*first);
    padfn();
    return currentDest;
}

// @ 0x00429e00
void RefVector::DoInsertN(RefPtrEntry* position, uint32_t n, RefPtrEntry* value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const RefPtrEntry temp = *value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            RefPtrEntry* const pEnd = mpEnd;
            if (n < nExtra) {
                rv_429e00::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                rv_429e00::CopyBackward(position, pEnd - n, pEnd);
                rv_429e00::ScratchSlots<3>();
                FillIntrusivePtrs(position, position + n, *(RefPtrEntry*)&temp);
            } else {
                rv_429e00::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                mig_s00423960::UninitCopyRefs((int)position, (int)pEnd, (int)mpEnd);
                mpEnd += nExtra;
                rv_429e00::ScratchSlots<15>();
                FillIntrusivePtrs(position, pEnd, *(RefPtrEntry*)&temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RefPtrEntry* const pNewData = nNewSize ? (RefPtrEntry*)AllocatorAllocate(&mAllocator, nNewSize * sizeof(RefPtrEntry), 4, 0) : 0;
        rv_429e00::ScratchSlots<3>();
        RefPtrEntry* pNewEnd = rv_429e00::UninitCopyTrivial(mpBegin, position, pNewData);
        rv_429e00::uninitialized_fill_n_ptr(pNewEnd, n, *value);
        pNewEnd = rv_429e00::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        rv_429e00::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Declarations the functions below use (from _at_00420000.cpp).
// ---- items of slice s0041f940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;

inline void FreeBlock(void* p) { operator delete[](p); }

// ---- items of slice s004202f0 end

// ---- items of slice s00420c70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }

void __cdecl FreeBlock(void* p);

struct Counted { void Release(); };

struct IPtr {
    Counted* p;
    ~IPtr() { if (p) p->Release(); }
};

struct IdPtr {
    int id;
    IPtr ptr;
};

struct IdPtrVec {
    IdPtr* mBegin;
    IdPtr* mEnd;
    IdPtr* mCap;
    uint32_t mAlloc[2];
    static void DestroyRange(IdPtr* first, IdPtr* last) { for (; first < last; ++first) first->~IdPtr(); }
    static void DoFree(IdPtr* p, uint32_t n) { void* q = p; FreeBlock(q); }
    ~IdPtrVec();
    IdPtrVec& assign(const IdPtrVec& o);   // 0x0042d990
};

struct Elem24 {
    IdPtrVec v;
    uint8_t flag;
    ~Elem24() {}
    __forceinline void SetFlag(uint8_t b) { flag = b; }
    __forceinline Elem24& operator=(const Elem24& o)
    {
        v.assign(o.v);   // 0x0042d990
        SetFlag(o.flag);
        return *this;
    }
};

struct Allocator {
    uint32_t pad;
    uint32_t name;
    Allocator(const Allocator& o) { name = o.name; }
};

namespace vp_427640 {
struct CopyBackwardImpl {
    template <typename T> static T* do_copy(T* first, T* last, T* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
}

namespace vp_427640 {
template <typename T> inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    CopyBackwardImpl::do_copy(first, last, dest);
}
}

// slice s0042a220
template <int N> inline void PadNA220() { uint32_t s[N]; }

namespace RcVecImpl {
struct RcObj {
    int pad; int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    void Release();   // 0x00453540
};
}

namespace RcVecImpl {
struct RcPtr {
    RcObj* p;
    RcPtr(const RcPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~RcPtr() { if (p) ((EA::RefCountTemplate<int>*)p)->Release(); }
    void Reset(RcObj* v);          // 0x0041CC60
    RcPtr& operator=(const RcPtr& o);  // 0x004E4350
};
}

namespace RcVecImpl {
struct Ret4 { RcPtr* p; };
}

namespace RcVecImpl {
struct Tag {};
}

namespace RcVecImpl {
struct Tag2 {};
}

namespace RcVecImpl {
struct TagA { char c; TagA() : c(0) {} };
}

namespace RcVecImpl {
struct TagB { char c; TagB() : c(0) {} };
}

namespace RcVecImpl {
struct TagT { bool c; TagT() : c(true) {} };
}

namespace RcVecImpl {
struct TagC { char c; TagC() : c(0) {} };
}

namespace RcVecImpl {
void MoveImpl(Ret4* out, RcPtr* first, RcPtr* last, RcPtr* dest, Tag t);
}

namespace RcVecImpl {
void FillImpl(RcPtr* dest, uint32_t n, const RcPtr* v, Tag t);
}

namespace RcVecImpl {
RcPtr* MovePtr(RcPtr* first, RcPtr* last, RcPtr* dest);
}

namespace RcVecImpl {
void* AllocAllocate(void* alloc, uint32_t n, uint32_t align, uint32_t off);
}

namespace RcVecImpl {
struct VecRc {
    RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* mpCapacity; uint32_t alloc;
    RcPtr* MoveA(RcPtr* f0, RcPtr* l0, RcPtr* d0)
    {
        Ret4 res; Tag2 pad; Tag tg;
        RcPtr* pOut = d0; RcPtr* last = l0; RcPtr* pFirst = f0;
        MoveImpl(&res, pFirst, last, pOut, tg);
        return res.p;
    }
    RcPtr* CopyBack(RcPtr* first, RcPtr* last, RcPtr* dest)
    {
        TagA a; TagB b; TagC c;
        while (last != first) { --last; --dest; dest->Reset(last->p); }
        return dest;
    }
    void FillN(RcPtr* dest, uint32_t n, const RcPtr& v)
    {
        Tag t; RcPtr* pDest = dest; FillImpl(pDest, n, &v, t);
    }
    RcPtr* PodMoveImpl(RcPtr* first, RcPtr* last, RcPtr* dest, const TagT&)
    { return (RcPtr*)((last - first) * 4 + (int)memcpy(dest, first, (char*)last - (char*)first)); }
    RcPtr* PodMove(RcPtr* first, RcPtr* last, RcPtr* dest)
    { RcPtr* r = PodMoveImpl(first, last, dest, TagT()); return r; }
    void DoFreeRange(RcPtr* p, uint32_t)
    { if (p) { if (((int*)p)[-1]) { void* q = p; FreeBlock(q); } } }
    void FillA(RcPtr* first, RcPtr* last, const RcPtr& v) { PadNA220<2>(); for (; first != last; ++first) *first = v; }
    void FillB(RcPtr* first, RcPtr* last, const RcPtr& v) { PadNA220<14>(); for (; first != last; ++first) *first = v; }
    RcPtr* AllocN(uint32_t n) { return n ? (RcPtr*)AllocAllocate(&alloc, n * 4, 4, 0) : 0; }
    void DoInsertValues(RcPtr* position, uint32_t n, const RcPtr& value);
};
}

namespace RcVecImpl {
namespace rc_42a220 {
template <int N> inline void ScratchSlots() { int s[N]; }
}}

namespace RcVecImpl {
namespace rc_42a220 {
struct RcPtrB {   // element as copy_backward assigns it: operator= forwards to Reset (0x0041CC60)
    RcObj* p;
    RcPtrB& operator=(const RcPtrB& o) { ((RcPtr*)this)->Reset(o.p); return *this; }
};
}}

namespace RcVecImpl {
namespace rc_42a220 {
struct false_type_ { false_type_() {} };
}}

namespace RcVecImpl {
namespace rc_42a220 {
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
}}

namespace RcVecImpl {
namespace rc_42a220 {
struct GenericIterator {
    RcPtr* mIterator;
    explicit GenericIterator(RcPtr* const& x) : mIterator(x) {}
};
}}

namespace RcVecImpl {
namespace rc_42a220 {
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);
}}

namespace RcVecImpl {
namespace rc_42a220 {
void UninitFillNImpl(GenericIterator first, uint32_t n, const RcPtr& value, false_type_);
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void uninitialized_copy(RcPtr* first, RcPtr* last, RcPtr* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void uninitialized_fill_n_ptr(RcPtr* first, uint32_t n, const RcPtr& value)
{ UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_()); }
}}

namespace RcVecImpl {
namespace rc_42a220 {
struct CopyBackwardImpl {
    static RcPtrB* do_copy(RcPtrB* first, RcPtrB* last, RcPtrB* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void CopyBackward(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    CopyBackwardImpl::do_copy((RcPtrB*)first, (RcPtrB*)last, (RcPtrB*)dest);
}
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void fill(RcPtr* first, RcPtr* last, const RcPtr& value)
{ for (; first != last; ++first) *first = value; }
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline RcPtr* UninitCopyImpl2(const RcPtr* first, const RcPtr* last, RcPtr* dest)
{ return (RcPtr*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first); }
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline RcPtr* UninitCopyTrivial(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    RcPtr* pcy; const bool fcp = true; bool yg;
    pcy = UninitCopyImpl2(first, last, dest);
    yg = true;
    return pcy;
}
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; ::FreeBlock(pBlock); }
}}

namespace RcVecImpl {
namespace rc_42a220 {
inline void DoFree(RcPtr* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RcPtr)); }
}}

namespace mig_s00423960 {
struct Allocator { const char* mpName; };
}

namespace mig_s00423960 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace mig_s00424010 {
// ============================================================================= 24-byte records
struct Vector3_s00424010 { float x, y, z; Vector3_s00424010(const Vector3_s00424010& o); };
}

namespace mig_s00424010 {
struct Elem24 {
    Vector3_s00424010 a, b;
    Elem24(const Elem24& o);                                                       // 0x00511140
    Elem24& operator=(const Elem24& o) { b = o.b; a = o.a; return *this; }
};
}

namespace mig_s00424010 {
// eastl's inlined copy_backward / uninitialized_copy wrappers as retail's /Od body keeps them
template <int N> inline void ScratchSlots() { int s[N]; }
}

namespace mig_s00424010 {
struct copy_backward_impl_s00424010 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
}

namespace mig_s00424010 {
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00424010::do_copy(first, last, dest);
}
}

namespace mig_s00424010 {
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    ::operator delete[](pBlock);
}
}

namespace mig_s00424010 {
// ============================================================================= ref-counted pointers
struct DefaultRefCounted { void Release(); };
}

namespace mig_s00424010 {
struct RcPtr {
    DefaultRefCounted* p;
    RcPtr& operator=(const RcPtr& o);                                              // 0x004e4350
};
}

namespace mig_s004248c0 {
struct Allocator { const char* mpName; };
}

namespace mig_s004248c0 {
// At /Od every local of an inlined EASTL helper keeps a stack slot; unused slots are reproduced with this.
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace mig_s004248c0 {
// Three empty-ish tag objects EASTL passes down copy_backward (each is a byte local at /Od).
struct TagA { char c; TagA() : c(0) {} };
}

namespace mig_s004248c0 {
struct TagB { char c; TagB() : c(0) {} };
}

namespace mig_s004248c0 {
struct TagC { char c; TagC() : c(0) {} };
}

namespace mig_s00425240 {
struct Tag {};
}

namespace mig_s00425a80 {
struct Allocator { const char* mpName; };
}

namespace mig_s00426430 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace mig_s00426430 {
// Empty tag objects EASTL passes down copy/move helpers (each is a byte at /Od).
struct TagA { char c; TagA() : c(0) {} };
}

namespace mig_s00426430 {
struct TagB { char c; TagB() : c(0) {} };
}

namespace mig_s00426430 {
struct TagC { char c; TagC() : c(1) {} };
}

namespace mig_s00426430 {
template<class T> inline T* MoveImpl(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (last - first) * sizeof(T)) + (last - first);
}
}

namespace mig_s00426d90 {
// ---------------------------------------------------------------------------
// eastl helpers
// ---------------------------------------------------------------------------
struct false_type { false_type() {} };
}

namespace mig_s00426d90 {
template<class T> struct generic_iterator {
    T* mIterator;
    generic_iterator(T* const& x) : mIterator(x) {}
    T* base() const { return mIterator; }
    T& operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
};
}

namespace mig_s00426d90 {
template<class T> inline bool operator!=(const generic_iterator<T>& a, const generic_iterator<T>& b)
{ return a.mIterator != b.mIterator; }
}

namespace mig_s00426d90 {
// ---------------------------------------------------------------------------
// Element types
// ---------------------------------------------------------------------------
// vector<8-byte> (begin, end, capacity, allocator): copy ctor 0x42AD20, operator= 0x42D990
struct Vec8 {
    void* mBegin; void* mEnd; void* mCapEnd; uint mAllocator[2];
    Vec8(const Vec8& o);
    Vec8& operator=(const Vec8& o);
};
}

namespace mig_s00426d90 {
struct ElemFlag { bool v; };
}

namespace mig_s00426d90 {
struct Elem24 {
    Vec8     vec;
    ElemFlag flag;
    Elem24(const Elem24& o) : vec(o.vec) { flag = o.flag; }
    Elem24& operator=(const Elem24& o) { vec = o.vec; bool t = o.flag.v; flag.v = t; return *this; }
};
}

namespace mig_s00426d90 {
// ---------------------------------------------------------------------------
// uninitialized_copy over generic_iterator wrappers
// ---------------------------------------------------------------------------
inline void ScratchSlots9() { unsigned unused[9]; }
}

namespace mig_s00426d90 {
typedef generic_iterator<Elem24> GI24;
}

namespace mig_s00426d90 {
inline GI24 uninitialized_copy_impl(GI24 first, GI24 last, GI24 result, const false_type&)
{
    GI24 currentDest(result);
    for (; first != last; ++first, ++currentDest) {
        ::new((void*)&*currentDest) Elem24(*first);
        ScratchSlots9();   // dead slots of the original's construct helper
    }
    return currentDest;
}
}

namespace mig_s00426d90 {
// dead slots of helpers that compiled away (reproduces the original frame layout)
inline void ScratchSlots() { unsigned unused[19]; }
}

namespace mig_42ab80 {
void __cdecl AllocatorDeallocate_ab80(void* block);
}

namespace mig_42ab80 {
struct RefObject_ab80 { virtual void AddRef(); virtual void Release(); };
}

namespace mig_42ab80 {
struct RefPtr_ab80
{
    RefObject_ab80* mp;
    RefPtr_ab80(const RefPtr_ab80& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    RefPtr_ab80(RefObject_ab80* p);   // 0x004535d0
    ~RefPtr_ab80() { if (mp) mp->Release(); }
};
}

namespace mig_42ab80 {
namespace rp_42aeb0 {
template <int N> inline void ScratchSlots() { int s[N]; }
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
struct RefB {   // element as copy_backward assigns it: operator= forwards to operator=(RefObject*) (0x004535d0)
    RefObject_ab80* mp;
    RefB& operator=(RefObject_ab80* p);   // 0x004535d0
    RefB& operator=(const RefB& o) { return operator=(o.mp); }
};
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
struct false_type_ { false_type_() {} };
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
struct GenericIterator {
    RefPtr_ab80* mIterator;
    explicit GenericIterator(RefPtr_ab80* const& x) : mIterator(x) {}
};
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
GenericIterator __cdecl UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
void __cdecl UninitFillNImpl(GenericIterator first, uint32_t n, const RefPtr_ab80& value, false_type_);
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void uninitialized_copy(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* result)
{ const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_())); }
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void uninitialized_fill_n_ptr(RefPtr_ab80* first, uint32_t n, const RefPtr_ab80& value)
{ UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_()); }
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
struct copy_backward_impl_s0042aeb0 {
    static RefB* do_copy(RefB* first, RefB* last, RefB* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void CopyBackward(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s0042aeb0::do_copy((RefB*)first, (RefB*)last, (RefB*)dest);
}
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline RefPtr_ab80* UninitCopyImpl(const RefPtr_ab80* first, const RefPtr_ab80* last, RefPtr_ab80* dest)
{ return (RefPtr_ab80*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first); }
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline RefPtr_ab80* UninitCopyTrivial(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* dest)
{
    RefPtr_ab80* pcy; const bool fcp = true; bool yg;
    pcy = UninitCopyImpl(first, last, dest); yg = true; return pcy;
}
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; AllocatorDeallocate_ab80(pBlock); }
}}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void DoFree(RefPtr_ab80* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RefPtr_ab80)); }
}}

namespace mig_s0042adf0 {
struct Allocator { const char* mpName; };
}

namespace mig_s0042adf0 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace mig_s0042adf0 {
template<> inline void ScratchSlots<0>() {}
}

namespace mig_s0042adf0 {
struct Tag {};
}

namespace mig_s0042adf0 {
struct TagB { char c; TagB() : c(0) {} };
}

namespace mig_s0042adf0 {
struct Pair { uint32_t a, b; };
}

namespace mig_s0042adf0 {
struct IdPtrVecBase
{
    Pair* mBegin; Pair* mEnd; Pair* mCapacity; Allocator mAllocator;
    IdPtrVecBase(const IdPtrVecBase& o);   // FUN_0042ad20
    void Dtor();                           // IdPtrVec_dtor (0x00421190)
};
}

namespace mig_s0042adf0 {
struct IdPtrVecFlag { uint8_t value; };
}

namespace mig_s0042adf0 {
struct IdPtrVec : IdPtrVecBase
{
    uint32_t pad;
    IdPtrVecFlag flag;
    IdPtrVec(const IdPtrVec& o) : IdPtrVecBase(o), flag(o.flag) {}
};
}

namespace mig_s0042b4e0 {
float* __cdecl FillN(float* first, uint32_t n, const float* pValue);
}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
template <int N> inline void ScratchSlots() { int s[N]; }
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
struct true_type_ { true_type_() {} };
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
struct has_trivial_relocate_ : true_type_ { has_trivial_relocate_() {} };
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
struct GenericIterator {
    uint32_t* mIterator;
    explicit GenericIterator(uint32_t* const& x) : mIterator(x) {}
};
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
GenericIterator CopyGeneric(GenericIterator first, GenericIterator last, GenericIterator result);
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline GenericIterator copy(GenericIterator first, GenericIterator last, GenericIterator result)
{
    const bool bInputIsPointer = true;
    const bool bCanBeMemmoved = true;
    return CopyGeneric(first, last, result);
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline GenericIterator uninitialized_copy_impl(GenericIterator first, GenericIterator last, GenericIterator result, true_type_)
{
    return copy(first, last, result);
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void uninitialized_copy(uint32_t* first, uint32_t* last, uint32_t* result)
{
    const GenericIterator i(uninitialized_copy_impl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (uint32_t)((const char*)last - (const char*)first));
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline uint32_t* UninitCopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (uint32_t)((const char*)last - (const char*)first)) + (last - first);
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline uint32_t* UninitCopyTrivial(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    uint32_t* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void FreeBlockN(void* p, uint32_t)
{
    void* pBlock = p;
    FreeBlock(pBlock);
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void DoFree(uint32_t* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlockN(p, n * sizeof(uint32_t));
}
}}

namespace mig_s0042c2a0 {
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
}

namespace mig_s0042d560 {
// ---- more from slices/s0042d560: RcVector assign, uninit copy, partial sort ----
struct ThreadedObject_s0042d990 { void Release(); };
}

namespace mig_s0042d560 {
struct RcPtr_s0042d990 {
    ThreadedObject_s0042d990* p;
    ~RcPtr_s0042d990() { if (p) ((Resource_s0040_4660::ThreadedObject_s0040_4660*)p)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release(); }
};
}

namespace mig_s0042d560 {
struct RcEntry_s0042d990 {
    uint32_t key;
    RcPtr_s0042d990 obj;
    RcEntry_s0042d990& operator=(const RcEntry_s0042d990&);   // 0x0042F8B0
    static void operator delete(void* p) { ::operator delete[](p); }
};
}

namespace mig_s0042d560 {
struct UTag_s0042d990 {};
}

namespace mig_s0042d560 {
RcEntry_s0042d990** __cdecl UninitCopyImpl(RcEntry_s0042d990** out, RcEntry_s0042d990* a, RcEntry_s0042d990* b, RcEntry_s0042d990* c, UTag_s0042d990 t);
}

// @ 0x0042a220
void RcVecImpl::VecRc::DoInsertValues(RcPtr* position, uint32_t n, const RcPtr& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const RcPtr temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            RcPtr* const pEnd = mpEnd;
            if (n < nExtra) {
                rc_42a220::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                rc_42a220::CopyBackward(position, pEnd - n, pEnd);
                rc_42a220::ScratchSlots<2>();
                rc_42a220::fill(position, position + n, temp);
            } else {
                rc_42a220::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                MovePtr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                rc_42a220::ScratchSlots<14>();
                rc_42a220::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RcPtr* const pNewData = nNewSize ? (RcPtr*)AllocAllocate(&alloc, nNewSize * sizeof(RcPtr), 4, 0) : 0;
        rc_42a220::ScratchSlots<3>();
        RcPtr* pNewEnd = rc_42a220::UninitCopyTrivial(mpBegin, position, pNewData);
        rc_42a220::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = rc_42a220::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        rc_42a220::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Declarations the functions below use (from _at_00420000.cpp).
struct Elem7c_s0042_a220 {
    char pad[0x7C];
    Elem7c_s0042_a220(const Elem7c_s0042_a220&);   // 0x00422fd0
    ~Elem7c_s0042_a220();                          // 0x0041f2d0
};

struct TagA_a220 { char c; TagA_a220() : c(0) {} };

struct TagB_a220 { char c; TagB_a220() : c(0) {} };

inline Elem7c_s0042_a220* UninitCopy7c(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest, const TagA_a220&)
{
    PadNA220<5>();
    for (; first != last; ++first, ++dest) { ::new((void*)dest) Elem7c_s0042_a220(*first); }
    return dest;
}

// @ 0x0042a680
Elem7c_s0042_a220* UninitMove7c(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest)
{
    struct Destroy {
        static __forceinline void InitTag()
        {
            TagB_a220 tag;
        }
        static __forceinline void Elements(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest)
        {
            PadNA220<5>();
            for (; first != last; ++first, ++dest) first->~Elem7c_s0042_a220();
        }
    };
    Elem7c_s0042_a220* ret = UninitCopy7c(first, last, dest, TagA_a220());
    Destroy::InitTag();
    Destroy::Elements(first, last, dest);
    return ret;
}

// Declarations the functions below use (from _at_00420000.cpp).
struct Elem20_s0042_a220 {
    uint32_t pad[8];
    Elem20_s0042_a220(const Elem20_s0042_a220&);   // 0x00423080
};

void DestroyRange20_s0042_a220(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest);

inline Elem20_s0042_a220* UninitCopy20(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest, const TagA_a220&)
{
    PadNA220<1>();
    for (; first != last; ++first, ++dest) { ::new((void*)dest) Elem20_s0042_a220(*first); }
    return dest;
}

inline void DestroyRange20Tag(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest)
{
    TagB_a220 tag; PadNA220<1>(); DestroyRange20_s0042_a220(first, last, dest);
}

// @ 0x0042a730
Elem20_s0042_a220* UninitMove20(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest)
{
    Elem20_s0042_a220* ret = UninitCopy20(first, last, dest, TagA_a220());
    DestroyRange20Tag(first, last, dest);
    return ret;
}

// Declarations the functions below use (from _at_00420000.cpp).
struct Key3 { uint32_t x, y, z; };

struct Rec {
    Key3 key;            // +0x00
    uint32_t id;         // +0x0c
    uint16_t pad;        // +0x10
    uint16_t tag;        // +0x12
};

struct Cursor {
    Rec* cur;
    uint32_t a, b, c;
    Cursor(const Cursor& o);                                  // 0x00420050
    Rec* Deref() const;                                       // 0x005658b0
    bool operator==(const Cursor& o) const { return cur == o.cur; }
};

struct RecIter {
    Rec* node;
    Cursor cursor;
    Rec* mpEnd0;
    Rec* mpEnd1;
    RecIter(const RecIter& o) : node(o.node), cursor(o.cursor), mpEnd0(o.mpEnd0), mpEnd1(o.mpEnd1) {}
    RecIter& operator++();                                    // 0x00421f00
    Rec* operator*() const { return cursor.Deref(); }
};

inline void Advance(RecIter& it) { int unused; ++it; }

namespace mig_42a220 {
struct DequeIter_s0042_a820 {
    uint32_t a, b, c, d;
    DequeIter_s0042_a820(const DequeIter_s0042_a820& o);          // 0x00420050
    DequeIter_s0042_a820(const DequeIter_s0042_a820& o, int);
    DequeIter_s0042_a820& operator++();                            // 0x004253C0
    DequeIter_s0042_a820& Advance(int n);                          // 0x0042D5C0
    DequeIter_s0042_a820 operator+(int n) const;
    void* Func3(DequeIter_s0042_a820* out, const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int);
    void Func2(const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int);
};
}

namespace mig_s0042e860 {
template<class T> inline T& Deref(T* p) { return *p; }
}

namespace mig_42a220 {
// @ 0x0042a820
DequeIter_s0042_a820::DequeIter_s0042_a820(const DequeIter_s0042_a820& o, int)
{
    a = o.a; b = o.b; c = o.c; d = o.d;
    ((DequeIter*)this)->operator++();
}
}

namespace mig_42a220 {
// @ 0x0042a870
DequeIter_s0042_a820 DequeIter_s0042_a820::operator+(int n) const
{
    return DequeIter_s0042_a820(DequeIter_s0042_a820(*this).Advance(n));
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42a220 {
void* Impl3_s0042_a8b0(void* out, DequeIter_s0042_a820 a, DequeIter_s0042_a820 b, DequeIter_s0042_a820 c);
}

namespace mig_42a220 {
// @ 0x0042a8b0
void* DequeIter_s0042_a820::Func3(DequeIter_s0042_a820* out, const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int)
{
    PadNA220<25>();
    Impl3_s0042_a8b0(out, p1, p2, *this);
    return out;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42a220 {
void Impl2_s0042_a900(void* out, DequeIter_s0042_a820 a, DequeIter_s0042_a820 b, DequeIter_s0042_a820 c);
}

namespace mig_42a220 {
// @ 0x0042a900
void DequeIter_s0042_a820::Func2(const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int)
{
    uint32_t out[7];
    PadNA220<22>();
    Impl2_s0042_a900(out, p1, p2, *this);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42a220 {
struct Elem30_s0042_a220 {
    uint32_t pad[12];
    Elem30_s0042_a220(const Elem30_s0042_a220& o);   // 0x004063D0
    ~Elem30_s0042_a220();                            // 0x00401F20
};
}

namespace mig_42a220 {
struct Iter30_s0042_a220 {
    Elem30_s0042_a220* cur;     // +0
    Elem30_s0042_a220* begin;   // +4
    Elem30_s0042_a220* end;     // +8
    Elem30_s0042_a220** sub;    // +0xC
    void SetSubarray(Elem30_s0042_a220** p);   // 0x0042D650
};
}

namespace mig_42a220 {
struct Deque30_s0042_a220 {
    Elem30_s0042_a220** mpPtrArray;     // +0x00
    int      mnPtrArraySize;            // +0x04
    Iter30_s0042_a220 mItBegin;         // +0x08
    Iter30_s0042_a220 mItEnd;           // +0x18
    uint32_t mAlloc;                    // +0x28
    Elem30_s0042_a220* AllocateSubarray();                // 0x0042D7A0
    void ReallocSubarray(int n, int front);               // 0x0042D7D0
    void FreeSubarray(Elem30_s0042_a220* p);              // 0x00569260
    void PopBackSub();                                    // 0x0042D730
    void PopBack();
    void PopFront();
    void PushFront(const Elem30_s0042_a220& v);
    void PushBack(const Elem30_s0042_a220& v);
};
}

namespace mig_42a220 {
// @ 0x0042a950
void Deque30_s0042_a220::PopBack()
{
    if (mItEnd.cur != mItEnd.begin) {
        --mItEnd.cur;
        Elem30_s0042_a220* p = mItEnd.cur;
        p->~Elem30_s0042_a220();
    } else {
        PopBackSub();
    }
}
}

namespace mig_42a220 {
// @ 0x0042a9b0
void Deque30_s0042_a220::PushFront(const Elem30_s0042_a220& v)
{
    Elem30_s0042_a220 tmp(v);
    if (mItBegin.sub == mpPtrArray)
        ReallocSubarray(1, 0);
    mItBegin.sub[-1] = AllocateSubarray();
    mItBegin.SetSubarray(mItBegin.sub - 1);
    mItBegin.cur = mItBegin.end - 1;
    ::new((void*)mItBegin.cur) Elem30_s0042_a220(tmp);
    PadNA220<18>();
}
}

namespace mig_42a220 {
// @ 0x0042aa60
void Deque30_s0042_a220::PushBack(const Elem30_s0042_a220& v)
{
    Elem30_s0042_a220 tmp(v);
    if ((mItEnd.sub - mpPtrArray) + 1 >= mnPtrArraySize)
        ReallocSubarray(1, 1);
    mItEnd.sub[1] = AllocateSubarray();
    ::new((void*)mItEnd.cur) Elem30_s0042_a220(tmp);
    mItEnd.SetSubarray(mItEnd.sub + 1);
    mItEnd.cur = mItEnd.begin;
    PadNA220<18>();
}
}

namespace mig_42a220 {
// @ 0x0042ab10
void Deque30_s0042_a220::PopFront()
{
    Elem30_s0042_a220* p = mItBegin.cur;
    p->~Elem30_s0042_a220();
    FreeSubarray(mItBegin.begin);
    mItBegin.SetSubarray(mItBegin.sub + 1);
    mItBegin.cur = mItBegin.begin;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42ab80 {
template <typename T> inline const T& Max_ab80(const T& a, const T& b) { return (a < b) ? b : a; }
}

namespace mig_42ab80 {
struct DequeIter_ab80 {
    char* mpCurrent; char* mpBegin; char* mpEnd; char** mpCurrentArrayPtr;
    void SetSubarray(char** p);   // 0x0042d650
};
}

namespace mig_42ab80 {
struct Deque_ab80 {
    char** mpPtrArray;
    uint32_t mnPtrArraySize;
    DequeIter_ab80 mItBegin;
    DequeIter_ab80 mItEnd;
    char** DoAllocatePtrArray(uint32_t n);   // 0x0056a240
    char* DoAllocateSubarray();              // 0x0042d7a0
    void DoInit(uint32_t nElements);
};
}

namespace mig_42ab80 {
// @ 0x0042ab80
void Deque_ab80::DoInit(uint32_t nElements)
{
    const uint32_t nNewPtrArraySize = (nElements / 4) + 1;
    const uint32_t kDequeInitialPtrArraySize = 8;
    mnPtrArraySize = Max_ab80(kDequeInitialPtrArraySize, nNewPtrArraySize + 2);
    mpPtrArray = DoAllocatePtrArray(mnPtrArraySize);
    char** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2);
    char** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    char** pPtrArrayCurrent = pPtrArrayBegin;
    while (pPtrArrayCurrent < pPtrArrayEnd)
    {
        *pPtrArrayCurrent = DoAllocateSubarray();
        ++pPtrArrayCurrent;
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (nElements % 4) * 0x30;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42ab80 {
template <int N> inline void ScratchSlots_ab80() { uint32_t s[N]; }
}

namespace mig_42ab80 {
template <> inline void ScratchSlots_ab80<0>() {}
}

namespace mig_42ab80 {
struct ThreadedObject_ab80 { void Release(); };
}

namespace mig_42ab80 {
struct HashNode_ab80 { ThreadedObject_ab80* obj; uint32_t key; HashNode_ab80* next; };
}

namespace mig_42ab80 {
inline void DestroyNode_ab80(HashNode_ab80* n, int flags)
{
    ScratchSlots_ab80<3>();
    if (n->obj) ((Resource_s0040_4660::ThreadedObject_s0040_4660*)n->obj)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
    if (flags & 1) AllocatorDeallocate_ab80(n);
}
}

namespace mig_42ab80 {
inline void FreeNode_ab80(void* p) { void* q = p; AllocatorDeallocate_ab80(q); }
}

namespace mig_42ab80 {
struct HashNodeOwner_ab80 { void ClearBuckets(HashNode_ab80** buckets, uint32_t count); };
}

namespace mig_42ab80 {
// @ 0x0042ac80
void HashNodeOwner_ab80::ClearBuckets(HashNode_ab80** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i)
    {
        HashNode_ab80* node = buckets[i];
        while (node)
        {
            HashNode_ab80* p = node;
            node = node->next;
            DestroyNode_ab80(p, 0);
            FreeNode_ab80(p);
        }
        buckets[i] = 0;
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
// ---- items of slice s0041f940 end

// ---- items of slice s004202f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kOne = 1.0f;

static const float kTwo = 2.0f;

namespace mig_42ab80 {
struct Allocator_ab80 { const char* mpName; };
}

namespace mig_42ab80 {
void* __cdecl AllocatorAllocate_ab80(Allocator_ab80* alloc, uint32_t size, uint32_t align, uint32_t offset);
}

namespace mig_42ab80 {
struct Pair_ab80 { uint32_t a, b; };
}

namespace mig_42ab80 {
struct IdPtrVecBase_ab80
{
    Pair_ab80* mBegin; Pair_ab80* mEnd; Pair_ab80* mCapacity; Allocator_ab80 mAllocator;
    IdPtrVecBase_ab80(const IdPtrVecBase_ab80& o);   // 0x0042ad20
    void Dtor();                                     // 0x00421190
};
}

namespace mig_42ab80 {
template <typename T> struct gi_ab80 { T* it; explicit gi_ab80(T* x) : it(x) {} };
}

namespace mig_42ab80 {
struct Tag_ab80 {};
}

namespace mig_42ab80 {
struct Tag3c_ab80 { char x, y, z; };
}

namespace mig_42ab80 {
gi_ab80<Pair_ab80> __cdecl UninitCopyPairs_ab80(gi_ab80<const Pair_ab80> a, gi_ab80<const Pair_ab80> b, gi_ab80<Pair_ab80> c, Tag_ab80 t);
}

namespace mig_42ab80 {
inline gi_ab80<Pair_ab80> UninitCopyW_ab80(const Pair_ab80* a, const Pair_ab80* b, Pair_ab80* c)
{
    ScratchSlots_ab80<6>();
    gi_ab80<Pair_ab80> f(c);
    gi_ab80<const Pair_ab80> g(b);
    gi_ab80<const Pair_ab80> e(a);
    Tag3c_ab80 h;
    return UninitCopyPairs_ab80(e, g, f, *(Tag_ab80*)&h.z);
}
}

namespace mig_42ab80 {
// @ 0x0042ad20
IdPtrVecBase_ab80::IdPtrVecBase_ab80(const IdPtrVecBase_ab80& o)
{
    int n = o.mEnd - o.mBegin;
    mBegin = n ? (Pair_ab80*)AllocatorAllocate_ab80(&mAllocator, n << 3, 4, 0) : 0;
    mEnd = mBegin;
    mCapacity = mBegin + n;
    mEnd = UninitCopyW_ab80(o.mBegin, o.mEnd, mBegin).it;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_42ab80 {
void __cdecl FillRange_ab80(RefPtr_ab80* first, RefPtr_ab80* last, const RefPtr_ab80* value);
}

namespace mig_42ab80 {
RefPtr_ab80* __cdecl CopyBackwardPtrs_ab80(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* destEnd);
}

namespace mig_42ab80 {
struct RefPtrVec_ab80
{
    RefPtr_ab80* mBegin; RefPtr_ab80* mEnd; RefPtr_ab80* mCapacity; Allocator_ab80 mAllocator;
    void DoInsertValues(RefPtr_ab80* pos, uint32_t n, const RefPtr_ab80& value);
};
}

namespace mig_42ab80 {
// @ 0x0042aeb0
void RefPtrVec_ab80::DoInsertValues(RefPtr_ab80* position, uint32_t n, const RefPtr_ab80& value)
{
    if (n <= (uint32_t)(mCapacity - mEnd)) {
        if (n > 0) {
            const RefPtr_ab80 temp = value;
            const uint32_t nExtra = (uint32_t)(mEnd - position);
            RefPtr_ab80* const pEnd = mEnd;
            if (n < nExtra) {
                rp_42aeb0::uninitialized_copy(mEnd - n, mEnd, mEnd);
                mEnd += n;
                rp_42aeb0::CopyBackward(position, pEnd - n, pEnd);
                rp_42aeb0::ScratchSlots<2>();
                FillRange_ab80(position, position + n, &temp);
            } else {
                rp_42aeb0::uninitialized_fill_n_ptr(mEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyBackwardPtrs_ab80(position, pEnd, mEnd);
                mEnd += nExtra;
                rp_42aeb0::ScratchSlots<11>();
                FillRange_ab80(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RefPtr_ab80* const pNewData = nNewSize ? (RefPtr_ab80*)AllocatorAllocate_ab80(&mAllocator, nNewSize * sizeof(RefPtr_ab80), 4, 0) : 0;
        rp_42aeb0::ScratchSlots<3>();
        RefPtr_ab80* pNewEnd = rp_42aeb0::UninitCopyTrivial(mBegin, position, pNewData);
        rp_42aeb0::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = rp_42aeb0::UninitCopyTrivial(position, mEnd, pNewEnd + n);
        rp_42aeb0::DoFree(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042b4e0 {
struct Entry12_s0042b4e0 { uint32_t key, a, b; };
}

namespace mig_s0042b4e0 {
inline bool Less12_s0042b4e0(const uint32_t& a, const uint32_t& b) { return a < b; }
}

namespace mig_s0042b4e0 {
// @ 0x0042b4e0
void __cdecl InsertionSort12(Entry12_s0042b4e0* first, Entry12_s0042b4e0* last)
{
    Entry12_s0042b4e0* pNext;
    Entry12_s0042b4e0* prev;
    if (first != last) {
        Entry12_s0042b4e0* cur = first;
        ++cur;
        for (; cur != last; ++cur) {
            Entry12_s0042b4e0 val = *cur;
            prev = cur;
            pNext = prev;
            --prev;
            for (; pNext != first && Less12_s0042b4e0(val.key, prev->key); --pNext, --prev)
                *pNext = *prev;
            *pNext = val;
        }
    }
}
}

namespace mig_s0042b4e0 {
// @ 0x0042b5b0
float* __cdecl FillN(float* first, uint32_t n, const float* pValue)
{
    uint32_t n_ = n;
    float* f = first;
    float v = *pValue;
    for (; n_-- > 0; ++f)
        *f = v;
    return f;
}
}

// Definitions further down
void* EASTL_Allocate(void* allocator, size_t n, size_t align, size_t offset);                  // 0x0042dee0
namespace mig_s0042dee0 {
struct Elem48_s0042dee0;
Elem48_s0042dee0* UninitializedCopy48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest);  // 0x0042df50
Elem48_s0042dee0* UninitializedMove48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest);  // 0x0042dff0
uint32_t* FillN32(uint32_t* first, size_t n, const uint32_t* value);                           // 0x0042e240
}
extern "C" uint32_t** FillU32(uint32_t** out, uint32_t* dst, uint32_t count, uint32_t* src) throw(...);  // 0x004ab450
struct UIntVecOut { unsigned int* erase(unsigned int* first, unsigned int* last); void push_back(const unsigned int& v); };            // 0x004769b0, 0x00454860
struct C_004c2100_s0042bfa0 { void SwapIn(int other); };                                       // 0x004c2100

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042b600 {
struct C_0042cbf0 { void FUN_0042cbf0_s0042b600(unsigned int); };
}

namespace mig_s0042b600 {
extern "C" void __cdecl FUN_0042f020(...);
}

namespace mig_s0042b600 {
extern "C" void __cdecl FUN_0042f0a0(...);
}

namespace mig_s0042b600 {
struct S12 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; };
}

namespace mig_s0042b600 {
struct D_0042b600 { void FUN_0042b600(int a4, int a8, int a12); };
}

namespace mig_s0042b600 {
// @ 0x0042b600
void D_0042b600::FUN_0042b600(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int v_l64_r;
    int v_l60_g;
    int v_l56_j[12];
    int v_l8;
    char dead_0_a;
    int v_l84;
    int v_l96;
    int v_l92_n;
    unsigned char v_l86;
    int v_l104_d;
    int v_l100;
    unsigned char v_l114_16;
    unsigned char v_l113_14;
    int v_l112_10;
    int v_l108;
    unsigned char v_l115;
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int dead_5_16[9];
    int v_l236;
    int v_l232_11;
    unsigned char v_l226_19;
    char dead_4_35;
    int dead_3[8];
    int v_l192_29;
    int dead_2_17[12];
    int v_l140_62;
    int v_l136_61;
    unsigned char v_l130_a;
    char dead_1;
    int v_l284_c;
    int v_l280_19;
    int v_l276;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 48)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0042cbf0*)(int)&v_l56_j)->FUN_0042cbf0_s0042b600((unsigned int)a12);
            v_l60_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 48);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l60_g) {
                v_l112_10 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l108 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_d = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a8 * 48));
                v_l92_n = v_l112_10;
                v_l96 = v_l108;
                v_l100 = v_l104_d;
                FUN_0042f020((unsigned int)(int)&v_l84, (unsigned int)v_l100, (unsigned int)v_l96, (unsigned int)v_l92_n, (unsigned int)(int)v_l86);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 48 + (int)*(int*)((char*)(int)this + 4));
                v_l114_16 = (unsigned char)0;
                v_l113_14 = (unsigned char)0;
                v_l115 = (unsigned char)0;
                v_l124_49 = v_l8;
                v_l120 = v_l8 - a8 * 48;
                while (v_l120 != a4) {
                    v_l120 = v_l120 - 48;
                    v_l124_49 = v_l124_49 - 48;
                    *(S12*)v_l124_49 = *(S12*)v_l120;
                }
                v_l128_14 = a4;
                for (; v_l128_14 != a8 * 48 + a4; v_l128_14 = v_l128_14 + 48) {
                    *(S12*)v_l128_14 = *(S12*)(int)&v_l56_j;
                }
            } else {
                v_l140_62 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l136_61 = v_l140_62;
                FUN_0042f0a0((unsigned int)v_l136_61, (unsigned int)(a8 - v_l60_g), (unsigned int)(int)&v_l56_j, (unsigned int)(int)v_l130_a);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l60_g) * 48 + (int)*(int*)((char*)(int)this + 4));
                mig_s0042dee0::UninitializedCopy48((mig_s0042dee0::Elem48_s0042dee0*)a4, (mig_s0042dee0::Elem48_s0042dee0*)v_l8, (mig_s0042dee0::Elem48_s0042dee0*)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l60_g * 48 + (int)*(int*)((char*)(int)this + 4));
                v_l192_29 = a4;
                for (; v_l192_29 != v_l8; v_l192_29 = v_l192_29 + 48) {
                    *(S12*)v_l192_29 = *(S12*)(int)&v_l56_j;
                }
            }
        }
    } else {
        v_l72_k = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 48);
        v_l80_c = (int)(int)((unsigned int)v_l72_k > (unsigned int)0 ? v_l72_k << 1 : 1);
        v_l64_r = (int)(int)((unsigned int)v_l80_c > (unsigned int)(v_l72_k + a8) ? v_l80_c : v_l72_k + a8);
        v_l76_q = (int)(int)(v_l64_r != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l64_r * 48), (unsigned int)4, (unsigned int)0) : 0);
        v_l68_t = (int)(int)mig_s0042dee0::UninitializedMove48((mig_s0042dee0::Elem48_s0042dee0*)*(int*)(char*)(int)this, (mig_s0042dee0::Elem48_s0042dee0*)a4, (mig_s0042dee0::Elem48_s0042dee0*)v_l76_q);
        v_l236 = v_l68_t;
        v_l232_11 = v_l236;
        FUN_0042f0a0((unsigned int)v_l232_11, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l226_19);
        v_l68_t = (int)(int)mig_s0042dee0::UninitializedMove48((mig_s0042dee0::Elem48_s0042dee0*)a4, (mig_s0042dee0::Elem48_s0042dee0*)*(int*)((char*)(int)this + 4), (mig_s0042dee0::Elem48_s0042dee0*)(a8 * 48 + v_l68_t));
        v_l284_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 48);
        v_l280_19 = (int)(int)*(int*)(char*)(int)this;
        if (v_l280_19 != 0) {
            if (v_l280_19 != (int)*(int*)((char*)(int)this + 16)) {
                v_l276 = v_l280_19;
                ::operator delete[]((void*)v_l276);
            }
        }
        *(int*)(char*)(int)this = v_l76_q;
        *(int*)((char*)(int)this + 4) = v_l68_t;
        *(int*)((char*)(int)this + 8) = v_l64_r * 48 + v_l76_q;
    }
    return;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042b9e0 {
// Also passed by the caller in SPEditorBaker.cpp.
struct Elem3_s0042b9e0 { uint32_t key; int count; int offset; };
}
struct Empty_s0042b9e0 {};
namespace mig_s0042e860 {
using mig_s0042b9e0::Elem3_s0042b9e0;
void __cdecl UninitializedFillHeapRec(Elem3_s0042b9e0* first, Elem3_s0042b9e0* last, const Elem3_s0042b9e0& value, Empty_s0042b9e0);
}
namespace mig_s0042dee0 {
using mig_s0042b9e0::Elem3_s0042b9e0;
void MergeSortBuffer(Elem3_s0042b9e0* first, Elem3_s0042b9e0* last, Elem3_s0042b9e0* buffer, Empty_s0042b9e0 compare);
}

namespace mig_s0042b9e0 {
template<class Entry> inline Entry* AllocateSortBuffer(void* allocator, size_t count);

// @ 0x0042bee0
void MergeSortBuffered(Elem3_s0042b9e0* first, Elem3_s0042b9e0* last, void* alloc, Empty_s0042b9e0 compare) {
    int n = last - first;
    Elem3_s0042b9e0* buf;
    if (n > 1) {
        buf = AllocateSortBuffer<Elem3_s0042b9e0>(alloc, n);
        Elem3_s0042b9e0 tmp = {};
        {
            // The inlined fill dispatch constructs a second empty tag in this build.
            Empty_s0042b9e0 tag;
            Empty_s0042b9e0 e4;
            mig_s0042e860::UninitializedFillHeapRec(buf, buf + n, tmp, tag);
        }
        mig_s0042dee0::MergeSortBuffer(first, last, buf, compare);
        {
            Elem3_s0042b9e0* p;
            for (p = buf; p != buf + n; p = p + 1) {
            }
        }
        {
            Elem3_s0042b9e0* q = buf;
            FreeBlock(q);
        }
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042bfa0 {
struct C_0042f2e0_s0042bfa0 { void FUN_0042f2e0(unsigned int, unsigned int); };
}

namespace mig_s0042bfa0 {
struct C_004c0b80_s0042bfa0 { int FUN_004c0b80(); };
}

namespace mig_s0042bfa0 {
struct D_0042bfa0 { void FUN_0042bfa0(int a4, int a8); };
}

namespace mig_s0042bfa0 {
// @ 0x0042bfa0
void D_0042bfa0::FUN_0042bfa0(int a4, int a8)
{
    int v_l24;
    int dead_0_15[4];
    int v_l28;
    int dead_4_35[3];
    int v_l140_62;
    int dead_3[6];
    int dead_2_17[15];
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int dead_1[2];
    int dead_6_56[4];
    int v_l192_14;
    int v_l188_19;
    int v_l184;
    int v_l180_a;
    int v_l176_26;
    int dead_5_26;
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        ((C_0042f2e0_s0042bfa0*)(int)&v_l28)->FUN_0042f2e0((unsigned int)a4, (unsigned int)((int)this + 12));
        v_l52 = v_l28;
        v_l40 = v_l52;
        v_l48_y = v_l40;
        FillU32((uint32_t**)&v_l44_e, (uint32_t*)v_l48_y, (uint32_t)a4, (uint32_t*)a8);
        v_l24 = v_l28 + (a4 << 2);
        ((C_004c2100_s0042bfa0*)(int)this)->SwapIn((int)&v_l28);
        v_l140_62 = v_l28;
        for (; (unsigned int)v_l140_62 < (unsigned int)v_l24; v_l140_62 = v_l140_62 + 4) {
        }
        ((C_004c0b80_s0042bfa0*)(int)&v_l28)->FUN_004c0b80();
    } else {
        if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l168_20 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l164_60 = (int)(int)*(int*)(char*)(int)this;
            v_l160_c = v_l164_60;
            v_l156 = (int)(int)*(int*)(char*)a8;
            for (; v_l160_c != v_l168_20; v_l160_c = v_l160_c + 4) {
                *(int*)(char*)v_l160_c = v_l156;
            }
            v_l192_14 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
            v_l188_19 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l176_26 = v_l188_19;
            v_l184 = v_l176_26;
            FillU32((uint32_t**)&v_l180_a, (uint32_t*)v_l184, (uint32_t)v_l192_14, (uint32_t*)a8);
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + (int)((int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) << 2));
        } else {
            mig_s0042dee0::FillN32((uint32_t*)*(int*)(char*)(int)this, (unsigned int)a4, (const uint32_t*)a8);
            ((UIntVecOut*)(int)this)->erase((unsigned int*)((int)*(int*)(char*)(int)this + (a4 << 2)), (unsigned int*)*(int*)((char*)(int)this + 4));
        }
    }
    return;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042b9e0 {
struct Key_s0042b9e0 { uint32_t a, b, c; };
}

namespace mig_s0042b9e0 {
struct TreeNode_s0042b9e0 { uint32_t links[4]; Key_s0042b9e0 key; };
}

namespace mig_s0042b9e0 {
struct TreeIter_s0042b9e0 { void Set(TreeNode_s0042b9e0* n); };
}

namespace mig_s0042b9e0 {
inline bool KeyLess_s0042b9e0(const Key_s0042b9e0* x, const Key_s0042b9e0* y) {
    bool r;
    if (x->a != y->a)
        r = x->a < y->a;
    else if (x->c != y->c)
        r = x->c < y->c;
    else
        r = x->b < y->b;
    return r;
}
}

namespace mig_s0042b9e0 {
void RbLink_s0042b9e0(TreeNode_s0042b9e0* node, TreeNode_s0042b9e0* pos, void* anchor, uint32_t left);
}

namespace mig_s0042b9e0 {
struct Tree_s0042b9e0 {
    uint32_t pad0;
    uint32_t anchor[4];
    uint32_t count;
    TreeNode_s0042b9e0* AllocNode(const Key_s0042b9e0* k);                // 0x0042E290
    TreeIter_s0042b9e0* InsertNode(TreeIter_s0042b9e0* out, TreeNode_s0042b9e0* pos, const Key_s0042b9e0* key, bool forceLeft);
};
}

namespace mig_s0042b9e0 {
// @ 0x0042c1c0
TreeIter_s0042b9e0* Tree_s0042b9e0::InsertNode(TreeIter_s0042b9e0* out, TreeNode_s0042b9e0* pos, const Key_s0042b9e0* key, bool forceLeft) {
    // The single-letter names are load-bearing: /Od hands out frame slots by name, and
    // a = new node, c = insert-left flag, b = a dead slot in the original.
    TreeNode_s0042b9e0* a;
    uint32_t c;
    uint32_t b;
    if (forceLeft || pos == (TreeNode_s0042b9e0*)&anchor[0] || KeyLess_s0042b9e0(key, &pos->key))
        c = 0;
    else
        c = 1;
    a = AllocNode(key);
    RBTreeInsert_009216a0(a, pos, &anchor[0], c);
    ++count;
    out->Set(a);
    return out;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s00426430 {
// ---------------------------------------------------------------------------------------------
// Vector of 8-byte elements
// ---------------------------------------------------------------------------------------------
struct Elem8 { uint32_t a, b; };
}

namespace mig_s00426430 {
inline Elem8* CopyImpl(const Elem8* first, const Elem8* last, Elem8* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
}

namespace mig_s0042c2a0 {
void __cdecl EASTL_Free(void* p);
}

namespace mig_s0042c2a0 {
struct DwordVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
    uint32_t* mpFixedBuffer;

    uint32_t* DoAllocateAndCopy(unsigned int n, const uint32_t* first, const uint32_t* last);   // 0x0042E5B0
    static uint32_t* __cdecl UninitializedCopy(const uint32_t* first, const uint32_t* last, uint32_t* dest);   // 0x00511F70

    static uint32_t* CopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest, bool, bool, bool)
    {
        return (uint32_t*)memcpy(dest, first, (const char*)last - (const char*)first) + (last - first);
    }
    static uint32_t* DoCopy(const uint32_t* first, const uint32_t* last, uint32_t* dest)
    {
        bool b2 = false, b0 = false, b1 = true;
        return CopyImpl(first, last, dest, b0, b1, b2);
    }
    static void Destruct(uint32_t* first, uint32_t* last) { for (; first < last; ++first) {} }
    static void Dealloc(void* p) { EASTL_Free(p); }
    void DoFree(uint32_t* p, unsigned int n)
    {
        if (p && p != mpFixedBuffer) {
            void* q = p;
            Dealloc(q);
        }
    }

    void assign(const uint32_t* first, const uint32_t* last, int);
};
}

namespace mig_s0042f160 {
uint32_t* UninitializedCopy(uint32_t* first, uint32_t* last, uint32_t* dest);
}

namespace mig_s0042c2a0 {
// @ 0x0042c750
void DwordVector::assign(const uint32_t* first, const uint32_t* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        uint32_t* newBegin = ((mig_s0042dee0::IntVector_s00568d10*)this)->AllocCopyB(n, (uint32_t*)first, (uint32_t*)last);
        ScratchSlots<14>();
        Destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        uint32_t* newEnd = DoCopy(first, last, mpBegin);
        Destruct(newEnd, mpEnd);
        mpEnd = newEnd;
    } else {
        const uint32_t* mid = first + (mpEnd - mpBegin);
        DoCopy(first, mid, mpBegin);
        mpEnd = eastl::uninitialized_copy_ptr<uint32_t*, uint32_t*, uint32_t*>((uint32_t*)mid, (uint32_t*)last, mpEnd);
        ScratchSlots<17>();
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s00426430 {
inline Elem8* CopyRange(const Elem8* first, const Elem8* last, Elem8* dest)
{
    TagB tb; TagA ta; TagA tc;
    return CopyImpl(first, last, dest);
}
}

namespace mig_s0042c2a0 {
struct ThreadedObject_s0042c2a0 { void Release(); };
}

extern "C" RefPtrEntry* CopyIntrusivePtrs(const RefPtrEntry* first, const RefPtrEntry* last, RefPtrEntry* result) throw(...);  // 0x0042d4a0

namespace mig_s0042c2a0 {
typedef ThreadedObject_s0042c2a0* ObjPtr;
}

namespace mig_s0042c2a0 {
struct ObjPtrVector {
    ObjPtr* mpBegin;
    ObjPtr* mpEnd;
    ObjPtr* mpCapacity;
    uint32_t mAllocator;
    ObjPtr* mpFixedBuffer;

    ObjPtr* DoAllocateAndCopy(unsigned int n, const ObjPtr* first, const ObjPtr* last);   // 0x00423EF0
    static ObjPtr* __cdecl UninitializedCopy(const ObjPtr* first, const ObjPtr* last, ObjPtr* dest);   // 0x00423F50

    template <int kDead>
    static ObjPtr* DoCopy(const ObjPtr* first, const ObjPtr* last, ObjPtr* dest)
    {
        bool b2 = false, b0 = false;
        ScratchSlots<kDead>();
        return (ObjPtr*)CopyIntrusivePtrs((const RefPtrEntry*)first, (const RefPtrEntry*)last, (RefPtrEntry*)dest);
    }
    static void Destruct(ObjPtr* first, ObjPtr* last)
    {
        for (; first < last; ++first) {
            if (*first)
                ((Resource_s0040_4660::ThreadedObject_s0040_4660*)(*first))->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
            if (OwnsStorage() & 1)
                Dealloc(first);
        }
    }
    static void Dealloc(void* p) { EASTL_Free(p); }
    static bool OwnsStorage() { return false; }
    void DoFree(ObjPtr* p, unsigned int n)
    {
        if (p && p != mpFixedBuffer) {
            void* q = p;
            Dealloc(q);
        }
    }

    void assign(const ObjPtr* first, const ObjPtr* last, int);
};
}

namespace mig_s0042c2a0 {
// @ 0x0042c950
void ObjPtrVector::assign(const ObjPtr* first, const ObjPtr* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        ObjPtr* newBegin = (ObjPtr*)((mig_s00423960::AtomicPtrVector*)this)->DoAllocateAndCopy(n, (mig_s00423960::AtomicPtrObj*)first, (mig_s00423960::AtomicPtrObj*)last);
        ScratchSlots<13>();
        Destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        ObjPtr* newEnd = DoCopy<4>(first, last, mpBegin);
        ScratchSlots<3>();
        Destruct(newEnd, mpEnd);
        mpEnd = newEnd;
    } else {
        const ObjPtr* mid = first + (mpEnd - mpBegin);
        DoCopy<7>(first, mid, mpBegin);
        mpEnd = (ObjPtr*)mig_s00423960::UninitCopyRefs((int)mid, (int)last, (int)mpEnd);
        ScratchSlots<13>();
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042c2a0 {
struct PropertyRecord_s0042c2a0 {
    uint32_t mID;
    uint32_t mValue;
    uint16_t mType;
    uint16_t mFlags;
    void* mpObject;
    PropertyRecord_s0042c2a0(const PropertyRecord_s0042c2a0& other);   // 0x00401B80
};
}

namespace mig_s0042c2a0 {
struct FixedVectorA_s0042c2a0 {
    uint32_t mData[12];
    FixedVectorA_s0042c2a0(const FixedVectorA_s0042c2a0& other);   // 0x0042CCB0
};
}

namespace mig_s0042c2a0 {
struct FixedVectorB_s0042c2a0 {
    uint32_t mData[12];
    FixedVectorB_s0042c2a0(const FixedVectorB_s0042c2a0& other);   // 0x0042CF80
};
}

namespace mig_s0042c2a0 {
struct PropertyEntry_s0042c2a0 {
    PropertyRecord_s0042c2a0 mRecord;
    uint32_t mField10;
    FixedVectorA_s0042c2a0 mValuesA;
    FixedVectorB_s0042c2a0 mValuesB;

    PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& other);
};
}

namespace mig_s0042c2a0 {
// @ 0x0042cba0
PropertyEntry_s0042c2a0::PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& other)
    : mRecord(other.mRecord), mField10(other.mField10), mValuesA(other.mValuesA), mValuesB(other.mValuesB)
{
    uint32_t dead[13];
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042cbf0 {
struct Matrix34 {
    struct Row {
        float x, y, z, w;
        Row& operator=(const Row& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    };
    Row a, b, c;
    Matrix34& operator=(const Matrix34& o);
};
}

namespace mig_s0042cbf0 {
// @ 0x0042cbf0
Matrix34& Matrix34::operator=(const Matrix34& o) {
    a.x = o.a.x; a.y = o.a.y; a.z = o.a.z; a.w = o.a.w;
    b = o.b;
    c = o.c;
    return *this;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042cbf0 {
typedef unsigned int size_t;
}

namespace mig_s0042cbf0 {
struct fwd_tag {};
}

namespace mig_s0042cbf0 {
struct bi_tag_s0042ccb0 : fwd_tag {};
}

namespace mig_s0042cbf0 {
struct ra_tag_s0042ccb0 : bi_tag_s0042ccb0 {};
}

namespace mig_s0042cbf0 {
inline void dealloc_wrap(void* p) { ::operator delete[](p); }
}

namespace mig_s0042cbf0 {
struct FixedAlloc {
    int mName;
    void* mpPool;
    inline FixedAlloc(void* buf) { mpPool = buf; }
    inline FixedAlloc(const FixedAlloc& o) { mpPool = o.mpPool; }
    inline void deallocate(void* p) { void* q = p; dealloc_wrap(q); }
};
}

namespace mig_s0042cbf0 {
template<class T>
struct VectorBase {
    T *mpBegin, *mpEnd, *mpCapacity;
    FixedAlloc mAlloc;
    inline VectorBase(const FixedAlloc& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAlloc(a) {}
};
}

namespace mig_s0042cbf0 {
struct IdHandle { uint32_t v; };
}

namespace mig_s0042cbf0 {
struct IdRange { const IdHandle* first; const IdHandle* last; };
}

namespace mig_s0042cbf0 {
struct FixedIdVector6 : VectorBase<IdHandle> {
    int mPad;
    IdHandle mBuffer[6];

    FixedIdVector6(const IdRange& r);
    inline void AssignRange(const IdRange& r) {
        const IdHandle* lst = r.last; const IdHandle* fst = r.first;
        ra_tag_s0042ccb0 c;
        DoAssign(fst, lst, bi_tag_s0042ccb0(c));
    }
    IdHandle* DoAllocateAndCopy(size_t n, const IdHandle* f, const IdHandle* l);   // 0x0042e350
    inline void DoFree(IdHandle* p, size_t n) { if (p && p != mAlloc.mpPool) mAlloc.deallocate(p); }
    inline void DestructRange(IdHandle* f, IdHandle* l) { for (; f < l; ++f) {} }
    void DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag);
};
}

namespace mig_s0042cbf0 {
// @ 0x0042ccb0
FixedIdVector6::FixedIdVector6(const IdRange& r) : VectorBase<IdHandle>(FixedAlloc(mBuffer)) {
    mpEnd = mBuffer; mpBegin = mpEnd; mpCapacity = mpBegin + 6;
    AssignRange(r);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042cbf0 {
inline void padfn11() { uint32_t pad[11]; }
}

namespace mig_s0042cbf0 {
inline IdHandle* id_copy_impl(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
}

namespace mig_s0042cbf0 {
inline IdHandle* id_copy(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    bool x, y, z; x = false; y = false; z = false;
    return id_copy_impl(first, last, result);
}
}

namespace mig_s0042cbf0 {
extern IdHandle* __cdecl id_uninitialized_copy(const IdHandle* f, const IdHandle* l, IdHandle* d);
}

namespace mig_s0042cbf0 {
// @ 0x0042cd50
void FixedIdVector6::DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag) {
    const size_t n = (size_t)(last - first);
    if (n > size_t(mpCapacity - mpBegin)) {
        IdHandle* const pNew = (IdHandle*)((mig_s0042dee0::Vec2Base_s0042dee0*)this)->AllocCopy(n, (uint32_t*)first, (uint32_t*)last);
        DestructRange(mpBegin, mpEnd);
        DoFree(mpBegin, size_t(mpCapacity - mpBegin));
        mpBegin = pNew; mpEnd = mpBegin + n; mpCapacity = mpEnd;
    } else if (n <= size_t(mpEnd - mpBegin)) {
        IdHandle* const pEnd = id_copy(first, last, mpBegin);
        DestructRange(pEnd, mpEnd);
        mpEnd = pEnd;
    } else {
        const IdHandle* const pMid = first + (mpEnd - mpBegin);
        IdHandle gap[10];
        id_copy(first, pMid, mpBegin);
        mpEnd = id_uninitialized_copy(pMid, last, mpEnd);
        padfn11();
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042cbf0 {
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
}

namespace mig_s0042cbf0 {
struct SmartPtr {
    IRefCounted* mp;
    ~SmartPtr() { if (mp) mp->Release(); }
};
}

namespace mig_s0042cbf0 {
struct HandleEntry {
    uint32_t id0, id1;
    uint16_t w0, w1;
    SmartPtr ref;
    HandleEntry& operator=(const HandleEntry& o);    // 0x00424f70
};
}

namespace mig_s0042cbf0 {
struct EntryRange { const HandleEntry* first; const HandleEntry* last; };
}

namespace mig_s0042cbf0 {
struct FixedEntryVector3 : VectorBase<HandleEntry> {
    int mPad;
    uint32_t mBuffer[12];

    FixedEntryVector3(const EntryRange& r);
    inline void AssignRange(const EntryRange& r) {
        const HandleEntry* lst = r.last; const HandleEntry* fst = r.first;
        ra_tag_s0042ccb0 c;
        DoAssign(fst, lst, bi_tag_s0042ccb0(c));
    }
    HandleEntry* DoAllocateAndCopy(size_t n, const HandleEntry* f, const HandleEntry* l);   // 0x0042e3b0
    inline void DoFree(HandleEntry* p, size_t n) { if (p && p != mAlloc.mpPool) mAlloc.deallocate(p); }
    inline void DestructRange(HandleEntry* f, HandleEntry* l) { for (; f < l; ++f) f->~HandleEntry(); }
    void DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag);
};
}

namespace mig_s0042cbf0 {
// @ 0x0042cf80
FixedEntryVector3::FixedEntryVector3(const EntryRange& r) : VectorBase<HandleEntry>(FixedAlloc(mBuffer)) {
    mpEnd = (HandleEntry*)mBuffer; mpBegin = mpEnd; mpCapacity = mpBegin + 3;
    AssignRange(r);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042cbf0 {
inline void padfn3() { uint32_t pad[3]; }
}

namespace mig_s0042cbf0 {
inline void padfn13() { uint32_t pad[13]; }
}

namespace mig_s0042cbf0 {
inline HandleEntry* entry_copy_impl(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
}

namespace mig_s0042cbf0 {
inline HandleEntry* entry_copy(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    return entry_copy_impl(first, last, result);
}
}

namespace mig_s0042cbf0 {
inline HandleEntry* entry_copy_mid(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    padfn3();
    return entry_copy_impl(first, last, result);
}
}

namespace mig_s0042cbf0 {
extern HandleEntry* __cdecl entry_uninitialized_copy(const HandleEntry* f, const HandleEntry* l, HandleEntry* d);
}

namespace mig_s0042cbf0 {
// @ 0x0042d020
void FixedEntryVector3::DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag) {
    const size_t n = (size_t)(last - first);
    if (n > size_t(mpCapacity - mpBegin)) {
        HandleEntry* const pNew = (HandleEntry*)((mig_s0042dee0::Vec16Base_s0042dee0*)this)->AllocCopy(n, (mig_s0042dee0::Elem16_s0042dee0*)first, (mig_s0042dee0::Elem16_s0042dee0*)last);
        DestructRange(mpBegin, mpEnd);
        DoFree(mpBegin, size_t(mpCapacity - mpBegin));
        mpBegin = pNew; mpEnd = mpBegin + n; mpCapacity = mpEnd;
    } else if (n <= size_t(mpEnd - mpBegin)) {
        HandleEntry* const pEnd = entry_copy(first, last, mpBegin);
        DestructRange(pEnd, mpEnd);
        mpEnd = pEnd;
    } else {
        const HandleEntry* const pMid = first + (mpEnd - mpBegin);
        uint32_t gap[10];
        entry_copy_mid(first, pMid, mpBegin);
        mpEnd = (HandleEntry*)mig_s0042dee0::UninitializedCopy16((mig_s0042dee0::Elem16_s0042dee0*)pMid, (mig_s0042dee0::Elem16_s0042dee0*)last, (mig_s0042dee0::Elem16_s0042dee0*)mpEnd);
        padfn13();
    }
}
}

// Declarations the functions below use (from _at_00420000.cpp).
struct RefObj {
    virtual void AddRef();
    int refCount;
};

namespace mig_s0042cbf0 {
struct tagq {};
}

namespace mig_s0042cbf0 {
inline void padfn5() { uint32_t pad[5]; }
}

namespace mig_s0042cbf0 {
struct RefObj {
    int vtbl;
    int refCount;
    void Release();     // Resource::ThreadedObject::Release, 0x00404f90
    inline void AddRef() { int pad[3]; _InterlockedIncrement((long*)&refCount); }
};
}

namespace mig_s0042cbf0 {
struct IntrusivePtr_s0042cbf0 {
    RefObj* mp;
    inline IntrusivePtr_s0042cbf0& operator=(const IntrusivePtr_s0042cbf0& x) { return Assign(x.mp); }
    inline IntrusivePtr_s0042cbf0& Assign(RefObj* p) {
        if (p != mp) {
            RefObj* const pTemp = mp;
            if (p) p->AddRef();
            mp = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}

namespace mig_s0042cbf0 {
struct PtrIter { const IntrusivePtr_s0042cbf0* p; inline PtrIter(const IntrusivePtr_s0042cbf0* q) : p(q) {} };
}

namespace mig_s0042cbf0 {
struct IntrusivePtrCopyTrait : tagq {};
}

namespace mig_s0042cbf0 {
extern IntrusivePtr_s0042cbf0** __cdecl UninitCopyIntrusivePtrs(IntrusivePtr_s0042cbf0** out, PtrIter f, PtrIter l, PtrIter d, tagq);
}

// Declarations the functions below use (from _at_0042cbf0.cpp).
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};

typedef unsigned int size_t;

typedef unsigned short char16;

struct WString {
    char16 *mpBegin, *mpEnd, *mpCapacity;
    WString& append(size_t n, char16 c);
    static inline size_t GetNewCapacity(size_t cap) { return (cap > 8) ? (cap * 2) : 8; }
};

template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x0042d2e0
WString& WString::append(size_t n, char16 c) {
    struct AppendFill {
        static __forceinline void Run(char16* dest, const size_t& n, char16 c) {
            char16* pEnd = dest;
            char16* const p = dest + n;
            while (pEnd < p) {
                *pEnd = c;
                ++pEnd;
            }
        }

        static __forceinline void RunN(char16* dest, size_t n, char16 c) {
            Run(dest, n, c);
        }
    };

    const size_t nSize = size_t(mpEnd - mpBegin);
    const size_t nCap = size_t(mpCapacity - mpBegin) - 1;
    if (nSize + n > nCap) {
        const size_t nNeed = nSize + n;
        ((::WString_s0042_dee0*)this)->reserve(Max(GetNewCapacity(nCap), nNeed));
    }
    if (n > 0) {
        AppendFill::RunN(mpEnd + 1, n - 1, c);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}

namespace mig_s0042cbf0 {
// @ 0x0042d520
IntrusivePtr_s0042cbf0* UninitializedCopyIntrusivePtrs(const IntrusivePtr_s0042cbf0* f, const IntrusivePtr_s0042cbf0* l, IntrusivePtr_s0042cbf0* d) {
    IntrusivePtr_s0042cbf0* r;
    IntrusivePtrCopyTrait t;
    padfn5();
    UninitCopyIntrusivePtrs(&r, PtrIter(f), PtrIter(l), PtrIter(d), t);
    return r;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
struct VObj_s0042d560 { virtual void Reserved(); virtual void Release(); };
}

namespace mig_s0042d560 {
struct VRcPtr_s0042d560 {
    VObj_s0042d560* p;
    ~VRcPtr_s0042d560() { if (p) p->Release(); }
};
}

namespace mig_s0042d560 {
struct RcNode_s0042d560 {
    uint32_t key0, key1;
    VRcPtr_s0042d560 value;
    static void operator delete(void* p) { ::operator delete[](p); }
};
}

namespace mig_s0042d560 {
struct NodeOwner_s0042d560 {
    uint32_t pad;
    void FreeNode(RcNode_s0042d560* n);
};
}

namespace mig_s0042d560 {
inline void DeallocNode(void* q) { void* p = q; ::operator delete[](p); }
}

namespace mig_s0042d560 {
// @ 0x0042d560
void NodeOwner_s0042d560::FreeNode(RcNode_s0042d560* n)
{
    n->~RcNode_s0042d560();
    DeallocNode(n);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
struct Item30_s0042d560 {
    uint32_t data[12];
    ~Item30_s0042d560();   // 0x00401F20
    static void operator delete(void* p) { ::operator delete[](p); }
};
}

namespace mig_s0042d560 {
struct Iter30_s0042d560 {
    Item30_s0042d560*  cur;
    Item30_s0042d560*  begin;
    Item30_s0042d560*  end;
    Item30_s0042d560** sub;
    void SetSubarray(Item30_s0042d560** p);
    Iter30_s0042d560& Advance(int n);
};
}

namespace mig_s0042d560 {
// @ 0x0042d5c0
Iter30_s0042d560& Iter30_s0042d560::Advance(int n)
{
    unsigned offset = (cur - begin) + n;
    if (offset < 4) {
        cur += n;
    } else {
        int d = (int)(offset + 0x1000000) / 4 - 0x400000;
        SetSubarray(sub + d);
        cur = begin + (offset - d * 4);
    }
    return *this;
}
}

namespace mig_s0042d560 {
// @ 0x0042d650
void Iter30_s0042d560::SetSubarray(Item30_s0042d560** p)
{
    sub = p;
    begin = *p;
    end = begin + 4;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
template <int N> inline void PadN() { uint32_t s[N]; }
}

namespace mig_s0042d560 {
typedef ::EditorSlotDequeIterator DequeIter_s0042d560;
}

namespace mig_s0042d560 {
struct Tag_s0042d560 { char c; Tag_s0042d560() : c(0) {} };
}


namespace mig_s0042d560 {
// @ 0x0042d690
void* DequeCopyThunk3(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c)
{
    Tag_s0042d560 t1;
    Tag_s0042d560 t2;
    PadN<21>();
    mig_s0042e860::ForwardStringRecs3((EditorSlotDequeIterator*)out, a, b, c);
    return out;
}
}

// Declarations the functions below use (from _at_00420000.cpp).

namespace mig_s0042d560 {
// @ 0x0042d6e0
void* DequeCopyThunk2(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c)
{
    Tag_s0042d560 t1;
    Tag_s0042d560 t2;
    PadN<21>();
    mig_s0042e860::ForwardStringRecs3b((EditorSlotDequeIterator*)out, a, b, c);
    return out;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
struct Deque30_s0042d560 {
    Item30_s0042d560** ptrArray;
    uint32_t ptrArraySize;
    Iter30_s0042d560 itBegin;
    Iter30_s0042d560 itEnd;
    uint32_t allocator;

    void     FreeSubarray(Item30_s0042d560* p);                 // 0x00569260
    void     DoPopBack();
    Item30_s0042d560*  AllocateSubarray();
    Item30_s0042d560** AllocatePtrArray(unsigned n);            // 0x0056A240
    void     FreePtrArray(Item30_s0042d560** p, unsigned n);    // 0x00502EB0
    void     DoReallocPtrArray(unsigned nAdditional, int side);
};
}

namespace mig_s0042d560 {
// @ 0x0042d730
void Deque30_s0042d560::DoPopBack()
{
    FreeSubarray(itEnd.begin);
    itEnd.SetSubarray(itEnd.sub - 1);
    itEnd.cur = itEnd.end - 1;
    Item30_s0042d560* p = itEnd.cur;
    p->~Item30_s0042d560();
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s00425240 {
extern void* AllocateRaw(void* alloc, unsigned size, unsigned align, unsigned offset);
}

namespace mig_s0042d560 {
void* __cdecl AllocateRaw(void* alloc, unsigned size, unsigned align, unsigned offset);
}

namespace mig_s0042d560 {
// @ 0x0042d7a0
Item30_s0042d560* Deque30_s0042d560::AllocateSubarray()
{
    return (Item30_s0042d560*)AllocateRaw(&allocator, 0xc0, 4, 0);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
inline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }
}

namespace mig_s0042d560 {
// @ 0x0042d7d0
void Deque30_s0042d560::DoReallocPtrArray(unsigned nAdditionalCapacity, int allocationSide)
{
    int nSubarrays = (itEnd.sub - itBegin.sub) + 1;
    unsigned nNeed = nSubarrays + nAdditionalCapacity;
    Item30_s0042d560** pPtrArrayBegin;
    if (ptrArraySize <= nNeed * 2) {
        unsigned nNewPtrArraySize = ptrArraySize + 2 + MaxU(ptrArraySize, nAdditionalCapacity);
        Item30_s0042d560** pNewPtrArray = AllocatePtrArray(nNewPtrArraySize);
        pPtrArrayBegin = pNewPtrArray + (itBegin.sub - ptrArray) + (allocationSide == 0 ? nAdditionalCapacity : 0);
        if (ptrArray)
            memcpy(pPtrArrayBegin, itBegin.sub, (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
        FreePtrArray(ptrArray, ptrArraySize);
        ptrArray = pNewPtrArray;
        ptrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = ptrArray + ((ptrArraySize - nNeed) >> 1) + (allocationSide == 0 ? nAdditionalCapacity : 0);
        if (pPtrArrayBegin < itBegin.sub)
            memcpy(pPtrArrayBegin, itBegin.sub, (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
        else
            memmove(pPtrArrayBegin + nSubarrays - ((itEnd.sub + 1) - itBegin.sub), itBegin.sub,
                    (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
    }
    itBegin.SetSubarray(pPtrArrayBegin);
    itEnd.SetSubarray(pPtrArrayBegin + nSubarrays - 1);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
RcEntry_s0042d990* __cdecl UninitCopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest);
}

namespace mig_s0042d560 {
struct RcVector_s0042d990 {
    RcEntry_s0042d990* begin;
    RcEntry_s0042d990* end;
    RcEntry_s0042d990* cap;
    RcVector_s0042d990& operator=(const RcVector_s0042d990& x);
    RcEntry_s0042d990* AllocateAndCopy(unsigned n, RcEntry_s0042d990* first, RcEntry_s0042d990* last);   // 0x0042EBA0
};
}

namespace mig_s0042d560 {
inline RcEntry_s0042d990* CopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest)
{
    Tag_s0042d560 a, w, t3;
    uint32_t pad[6];
    RcEntry_s0042d990* out = dest;
    RcEntry_s0042d990* src = first;
    for (; src != last; ++out, ++src) *out = *src;
    return out;
}
}

namespace mig_s0042d560 {
inline void DestroyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last)
{
    for (; first < last; ++first) first->~RcEntry_s0042d990();
}
}

namespace mig_s0042d560 {
inline void FreeEntries(RcEntry_s0042d990* p, unsigned n)
{
    if (p) { RcEntry_s0042d990* q = p; ::operator delete[](q); }
}
}

namespace mig_s0042d560 {
RcEntry_s0042d990* __cdecl UninitCopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest);
}

namespace mig_s0042d560 {
// @ 0x0042d990
RcVector_s0042d990& RcVector_s0042d990::operator=(const RcVector_s0042d990& x)
{
    if (&x != this) {
        unsigned n = x.end - x.begin;
        if (n > (unsigned)(cap - begin)) {
            RcEntry_s0042d990* newBuf = AllocateAndCopy(n, x.begin, x.end);
            PadN<12>();
            DestroyEntries(begin, end);
            FreeEntries(begin, cap - begin);
            begin = newBuf;
            cap = begin + n;
        } else if (n > (unsigned)(end - begin)) {
            CopyEntries(x.begin, x.begin + (end - begin), begin);
            UninitCopyEntries(x.begin + (end - begin), x.end, end);
            PadN<12>();
        } else {
            RcEntry_s0042d990* mid = CopyEntries(x.begin, x.end, begin);
            PadN<3>();
            DestroyEntries(mid, end);
        }
        end = begin + n;
    }
    return *this;
}
}

namespace mig_s0042d560 {
// @ 0x0042dcc0
RcEntry_s0042d990* __cdecl UninitCopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest)
{
    RcEntry_s0042d990* pRet;
    UTag_s0042d990 copyTag;
    UTag_s0042d990 u;
    RcEntry_s0042d990* c2 = dest;
    RcEntry_s0042d990* bb = last;
    RcEntry_s0042d990* a2 = first;
    UninitCopyImpl(&pRet, a2, bb, c2, copyTag);
    PadN<6>();
    return pRet;
}
}

// @ 0x0042dd00
KeyPair* LowerBound(KeyPair* first, KeyPair* last, const KeyPair& value)
{
    int n = last - first;
    while (n > 0) {
        KeyPair* mid = first;
        int half = n >> 1;
        mid += half;
        if (LessInt(mid->key, value.key)) { ++mid; first = mid; n = n - (half + 1); }
        else n = half;
    }
    StackPadN<1>();
    return first;
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042d560 {
struct Elem12_s0042dd80 { uint32_t key, b, c; };
}

namespace mig_s0042d560 {
struct Compare_s0042dd80 { char c; };
}

namespace mig_s0042d560 {
void __cdecl MakeHeap(Elem12_s0042dd80* first, Elem12_s0042dd80* last, Compare_s0042dd80 c);
}

namespace mig_s0042d560 {
void __cdecl AdjustHeap(Elem12_s0042dd80* first, int top, int size, int node, Elem12_s0042dd80 value, Compare_s0042dd80 c);
}

namespace mig_s0042d560 {
inline bool Less12(const Elem12_s0042dd80& a, const Elem12_s0042dd80& b) { return a.key < b.key; }
}

namespace mig_s0042e860 {
struct HeapRec_s0042e860 { uint32_t mKey, mA, mB; };
}

namespace mig_s0042e860 {
struct HeapLessFn_s0042e860 { bool operator()(const HeapRec_s0042e860& a, const HeapRec_s0042e860& b) const { return a.mKey < b.mKey; } };
}

namespace mig_s0042e860 {
void __cdecl AdjustHeap(HeapRec_s0042e860* first, int top, int len, int hole, HeapRec_s0042e860 value, HeapLessFn_s0042e860 cmp);
}

namespace mig_s0042e860 {
void __cdecl MakeHeap(HeapRec_s0042e860* first, HeapRec_s0042e860* last, HeapLessFn_s0042e860 cmp);
}

namespace mig_s0042e860 {
void __cdecl AdjustHeap(HeapRec_s0042e860* first, int top, int len, int hole, HeapRec_s0042e860 value, HeapLessFn_s0042e860 cmp);
}

namespace mig_s0042d560 {
// @ 0x0042dd80
void PartialSort(Elem12_s0042dd80* first, Elem12_s0042dd80* middle, Elem12_s0042dd80* last, Compare_s0042dd80 comp)
{
    MakeHeap(first, middle, comp);
    for (Elem12_s0042dd80* i = middle; i < last; i += 1) {
        if (Less12(*i, *first)) {
            Elem12_s0042dd80 tmp = *i;
            *i = *first;
            AdjustHeap(first, 0, middle - first, 0, tmp, comp);
        }
    }
    {
        Elem12_s0042dd80 value;
        Compare_s0042dd80 cmp = comp;
        Elem12_s0042dd80* last2 = middle;
        for (; (last2 - first) > 1; last2 -= 1) {
            value = last2[-1];
            last2[-1] = *first;
            AdjustHeap(first, 0, (last2 - first) - 1, 0, value, cmp);
        }
    }
}
}

// @ 0x0042dee0
void* EASTL_Allocate(void* /*allocator*/, size_t n, size_t align, size_t offset)
{
    void* p;
    void* q;
    if (align <= 8) {
        p = operator new[](n, "Editor", 0, 0, kEastlAllocatorFile, 0xd1);
        return p;
    }
    q = operator new[](n, align, offset, "Editor", 0, 0, kEastlAllocatorFile, 0xe5);
    return q;
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
struct Elem48_s0042dee0 { Elem48_s0042dee0(const Elem48_s0042dee0& o); uint32_t d[12]; };
}

namespace mig_s0042dee0 {
template<int N> inline void padfn_s0042dee0() { uint32_t pad[N]; }
}

namespace mig_s0042dee0 {
template<class T> struct It_s0042dee0 {
    T* p;
    It_s0042dee0(T* q) : p(q) {}
    T& operator*() const { return *p; }
    It_s0042dee0& operator++() { ++p; return *this; }
};
}

namespace mig_s0042dee0 {
template<class T> inline bool operator!=(It_s0042dee0<T> a, It_s0042dee0<T> b) { return a.p != b.p; }
}

namespace mig_s0042dee0 {
template<class T, int N> __forceinline It_s0042dee0<T> uninitialized_copy_impl_s0042dee0(It_s0042dee0<T> first, It_s0042dee0<T> last, It_s0042dee0<T> dest)
{
    It_s0042dee0<T> cur(dest);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) T(*first);
    padfn_s0042dee0<N>();
    return cur;
}
}

namespace mig_s0042dee0 {
// @ 0x0042df50
Elem48_s0042dee0* UninitializedCopy48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    const It_s0042dee0<Elem48_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem48_s0042dee0, 4>(It_s0042dee0<Elem48_s0042dee0>(first), It_s0042dee0<Elem48_s0042dee0>(last), It_s0042dee0<Elem48_s0042dee0>(dest)));
    Elem48_s0042dee0* unused;
    return i.p;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
inline Elem48_s0042dee0* uninitialized_copy_pass_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    padfn_s0042dee0<4>();
    for (; first != last; ++first, ++dest)
        ::new((void*)&*dest) Elem48_s0042dee0(*first);
    return dest;
}
}

namespace mig_s0042dee0 {
inline void destroy_pass_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    for (; first != last; ++first, ++dest) {}
}
}

namespace mig_s0042dee0 {
inline void destroy_pass_tagged_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    const bool b2 = false;
    destroy_pass_s0042dee0(first, last, dest);
}
}

namespace mig_s0042dee0 {
// @ 0x0042dff0
Elem48_s0042dee0* UninitializedMove48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    Elem48_s0042dee0* dst;
    const bool b = false;
    dst = uninitialized_copy_pass_s0042dee0(first, last, dest);
    destroy_pass_tagged_s0042dee0(first, last, dest);
    return dst;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042f160 {
using mig_s0042b9e0::Elem3_s0042b9e0;
Elem3_s0042b9e0* MergeRanges(const Elem3_s0042b9e0* first1, const Elem3_s0042b9e0* last1,
                             const Elem3_s0042b9e0* first2, const Elem3_s0042b9e0* last2,
                             Elem3_s0042b9e0* result, Empty_s0042b9e0 compare);
}
namespace mig_s0042dee0 {
// @ 0x0042e090
void MergeSortBuffer(Elem3_s0042b9e0* first, Elem3_s0042b9e0* last, Elem3_s0042b9e0* buffer, Empty_s0042b9e0 compare)
{
    int count = last - first;
    if (count > 1) {
        int half = count / 2;
        Elem3_s0042b9e0* mid = first + half;
        if (half > 1) {
            int quarter = half / 2;
            Elem3_s0042b9e0* q = first + quarter;
            MergeSortBuffer(first, q, buffer, compare);
            MergeSortBuffer(q, mid, buffer + quarter, compare);
            mig_s0042f160::MergeRanges(first, q, q, mid, buffer, compare);
        } else {
            *buffer = *first;
        }
        if (count - half > 1) {
            int threeq = (half + count) / 2;
            Elem3_s0042b9e0* q = first + threeq;
            MergeSortBuffer(mid, q, buffer + half, compare);
            MergeSortBuffer(q, last, buffer + threeq, compare);
            mig_s0042f160::MergeRanges(mid, q, q, last, buffer + half, compare);
        } else {
            buffer[half] = *mid;
        }
        mig_s0042f160::MergeRanges(buffer, buffer + half, buffer + half, buffer + count, first, compare);
    }
}
}

namespace mig_s0042b9e0 {
template<class Entry> inline Entry* AllocateSortBuffer(void* allocator, size_t count)
{
    return static_cast<Entry*>(EASTL_Allocate(allocator, count * sizeof(Entry), __alignof(Entry), 0));
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
template<class T> inline T* fill_n_impl_s0042dee0(T* first, size_t n, const T& value)
{
    const T tmp = value;
    for (; n-- > 0; ++first)
        *first = tmp;
    return first;
}
}

namespace mig_s0042dee0 {
// @ 0x0042e240
uint32_t* FillN32(uint32_t* first, size_t n, const uint32_t* value)
{
    return fill_n_impl_s0042dee0(first, n, *value);
}
}

// @ 0x0042e290
Elem12List::Node* Elem12List::AllocateNode(const Elem12& v)
{
    Node* node = (Node*)EASTL_Allocate(&allocator, 0x1c, 4, 0);
    ::new(&node->value) Elem12(v);
    return node;
}

// @ 0x004303e0
void PostEditorEvent(uint32_t a, uint32_t b, uint32_t c, uint8_t d)
{
    Notifier* pNotifier = (Notifier*)SP::ThumbnailManager();
    ResKey2 key;
    ((KeyProvider*)SP::GraphicsSystem())->FillKey(&key);
    pNotifier->Post(&key, b, a, 0x245801e, c, d);
}

#pragma optimize("y", off)
struct R_s00430450 {
    static unsigned char g_013eb8a4[];
    static int __cdecl FUN_00f473a0(...);
};
struct S1_00430450;
struct S2_00430450;
struct il2c_vc1_s00430450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00430450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc3_s00430450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc4_s00430450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc5_s00430450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc6_s00430450 {
    enum { il2c_ecxfirst_s00430450 = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w6_s00430450 { il2c_vc6_s00430450* p; __forceinline int c_s00430450() { return p->s1(); } };
extern "C" int g_015fd918;
struct C_0040d010_s00430450 { S1_00430450* FUN_0040d010(); };
struct C_00432cf0_s00430450 { S2_00430450* FUN_00432cf0(); };
struct il2c_bfs_8_8_s00430450 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8_s00430450(void* p, unsigned int x) { ((il2c_bfs_8_8_s00430450*)p)->f = x; }
template<class T> __forceinline T il2c_k_s00430450(T v) { return v; }
struct il2c_bfs_0_8_s00430450 { unsigned int f : 8; };
__forceinline void il2c_bf_0_8_s00430450(void* p, unsigned int x) { ((il2c_bfs_0_8_s00430450*)p)->f = x; }
struct S1_00430450 {
    void FUN_00777a60(unsigned int, unsigned int);
    void FUN_00777a80(unsigned int, unsigned int);
    void FUN_00777aa0(unsigned int, unsigned int);
    void FUN_0077cb10(unsigned int, unsigned int);
};
struct S2_00430450 {
    char pad_0[12];
    unsigned char f_c;
    char pad_d[3];
    float f_10;
    float f_14;
    float f_18;
};
struct S3_00430450 {
    char pad_0[8];
    int f_8;
};
struct S4_00430450 {
    virtual void v0();
    virtual void v1();
};
// @ 0x00430450
void BuildMaterials(MaterialList* pList, uint32_t instanceID, GroupKey baseKey)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int r2;
    S1_00430450* v_l44;
    int v_l40_w;
    int v_l116_32;
    int v_l112_12;
    int dead_0_12[3];
    S4_00430450* v_l96_30;
    S4_00430450* v_l92_c;
    int v_l88;
    C_00432cf0_s00430450* v_l84_i;
    C_00432cf0_s00430450* v_l80_d;
    C_0040d010_s00430450* v_l76;
    int v_l72_c;
    int v_l68_y;
    S2_00430450* v_l64_n;
    int v_l60;
    S2_00430450* v_l56_92;
    unsigned char v_l49;
    S2_00430450* v_l200;
    S1_00430450* v_l196_62;
    il2c_vc1_s00430450* v_l192_29;
    int dead_2_17[2];
    int dead_1[15];
    S2_00430450* v_l204;
    int v_l36 = g_015fd918;
    v_l20_q = 0;
    int n1 = 0;
    v_l192_29 = (il2c_vc1_s00430450*)(int)SP::PropertyManager();
    if (n1 != 0) {
        v_l92_c = (S4_00430450*)n1;
        n1 = 0;
        v_l92_c->v1();
    }
    if ((unsigned char)v_l192_29->s11(instanceID, (*(int*)&baseKey), (int)&n1) != 0) {
        v_l96_30 = (S4_00430450*)n1;
        v_l49 = (int)TryGetUIntProperty((void*)v_l96_30, (uint32_t)80132668, (int*)(&v_l20_q));
    }
    v_l112_12 = (*(int*)&baseKey);
    il2c_bf_8_8_s00430450(&v_l112_12, 41);
    il2c_bf_0_8_s00430450(&v_l112_12, il2c_k_s00430450(0));
    v_l24 = v_l112_12;
    v_l116_32 = (*(int*)&baseKey);
    il2c_bf_8_8_s00430450(&v_l116_32, 41);
    il2c_bf_0_8_s00430450(&v_l116_32, il2c_k_s00430450(1));
    int v_l8 = v_l116_32;
    int n2 = (*(int*)&baseKey);
    il2c_bf_8_8_s00430450(&n2, 41);
    il2c_bf_0_8_s00430450(&n2, il2c_k_s00430450(2));
    v_l40_w = n2;
    v_l16_i = (int)SP::TextureManager();
    r2 = (int)GraphicsSystem_0067dda0();
    int r1 = (int)SP::GraphicsSystem();
    v_l76 = (C_0040d010_s00430450*)(int)operator new[](112, (char const *)(R_s00430450::g_013eb8a4), 0, 0, (char const *)0, 0);
    if (v_l76 != 0) {
        v_l196_62 = (S1_00430450*)&((EffectObject_0077d710*)v_l76)->EffectObject_0077d710::EffectObject_0077d710();
    } else {
        v_l196_62 = 0;
    }
    v_l44 = v_l196_62;
    v_l12_40 = ((il2c_vc2_s00430450*)v_l16_i)->s8(instanceID, v_l24, 0);
    v_l44->FUN_0077cb10(0, v_l12_40);
    ((ShaderState*)v_l44)->setSlotU0(0, (char)1);
    ((ShaderState*)v_l44)->setSlotU0(0, (char)1);
    ((ShaderState*)v_l44)->setSlotU1(0, (char)2);
    ((ShaderState*)v_l44)->setSlotV0(0, (char)2);
    if (v_l20_q == 1) {
        v_l60 = ((il2c_vc3_s00430450*)v_l16_i)->s8(instanceID, v_l8, 0);
        v_l44->FUN_0077cb10(1, v_l60);
        ((ShaderState*)v_l44)->setSlotU0(1, (char)1);
        ((ShaderState*)v_l44)->setSlotU0(1, (char)1);
        ((ShaderState*)v_l44)->setSlotU1(1, (char)2);
        ((ShaderState*)v_l44)->setSlotV0(1, (char)2);
        v_l80_d = (C_00432cf0_s00430450*)(int)operator new[](32, (char const *)(R_s00430450::g_013eb8a4), 0, 0, (char const *)0, 0);
        if (v_l80_d != 0) {
            v_l200 = (S2_00430450*)&((cMaterialInfoObj*)v_l80_d)->cMaterialInfoObj::cMaterialInfoObj();
        } else {
            v_l200 = 0;
        }
        v_l56_92 = v_l200;
        v_l56_92->f_c = 0;
        v_l56_92->f_10 = 60.0f;
        v_l56_92->f_14 = 1.0f;
        v_l56_92->f_18 = 1.0f;
        ((eastl::vector_s004c_d1b0<void*>*)&(*(S3_00430450**)&pList)->f_8)->resize(2);
        *(int*)((char*)(il2c_k_s00430450(0) << 2) + (*(S3_00430450**)&pList)->f_8) = (int)v_l44;
        *(int*)((char*)(il2c_k_s00430450(1) << 2) + (*(S3_00430450**)&pList)->f_8) = (int)v_l56_92;
    } else {
        if (v_l20_q == 2) {
            v_l72_c = ((il2c_vc4_s00430450*)v_l16_i)->s8(instanceID, v_l8, 0);
            v_l68_y = ((il2c_vc5_s00430450*)v_l16_i)->s8(instanceID, v_l40_w, 0);
            v_l44->FUN_0077cb10(1, v_l72_c);
            v_l44->FUN_0077cb10(2, v_l68_y);
            ((ShaderState*)v_l44)->setSlotU0(1, (char)1);
            ((ShaderState*)v_l44)->setSlotU0(1, (char)1);
            ((ShaderState*)v_l44)->setSlotU1(1, (char)2);
            ((ShaderState*)v_l44)->setSlotV0(1, (char)2);
            ((ShaderState*)v_l44)->setSlotU0(2, (char)1);
            ((ShaderState*)v_l44)->setSlotU0(2, (char)1);
            ((ShaderState*)v_l44)->setSlotU1(2, (char)2);
            ((ShaderState*)v_l44)->setSlotV0(2, (char)2);
            v_l84_i = (C_00432cf0_s00430450*)(int)operator new[](32, (char const *)(R_s00430450::g_013eb8a4), 0, 0, (char const *)0, 0);
            if (v_l84_i != 0) {
                v_l204 = (S2_00430450*)&((cMaterialInfoObj*)v_l84_i)->cMaterialInfoObj::cMaterialInfoObj();
            } else {
                v_l204 = 0;
            }
            v_l64_n = v_l204;
            v_l64_n->f_c = 1;
            v_l64_n->f_10 = 60.0f;
            v_l64_n->f_14 = 1.0f;
            v_l64_n->f_18 = 1.0f;
            ((eastl::vector_s004c_d1b0<void*>*)&(*(S3_00430450**)&pList)->f_8)->resize(2);
            *(int*)((char*)(il2c_k_s00430450(0) << 2) + (*(S3_00430450**)&pList)->f_8) = (int)v_l44;
            *(int*)((char*)(il2c_k_s00430450(1) << 2) + (*(S3_00430450**)&pList)->f_8) = (int)v_l64_n;
        } else {
            v_l88 = (int)v_l44;
            ((UIntVecOut*)&(*(S3_00430450**)&pList)->f_8)->push_back(*(const unsigned int*)&v_l88);
        }
    }
    if (n1 != 0) {
        ((il2c_w6_s00430450*)&n1)->c_s00430450();
    }
}
#pragma optimize("", on)


static __forceinline void ReadRadiusProp(PropertyListPtr& pProps, uint32_t propId, float& radius) {
    cPropertyList* pList = pProps.mpObject;
    const Variant* pValue;
    if (pList && pList->GetProperty(propId, &pValue) && pValue->mTypeId == 0xd)
        radius = *pValue->GetFloat();
}

// @ 0x00430900
void BuildAbility(void* pOut, uint32_t instanceID, uint32_t propInstance, uint32_t propGroup, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8)
{
    float rad = 25.0f;
    PropertyListPtr pProps;
    if (((PropManager*)SP::PropertyManager())->GetPropertyList(propInstance, propGroup, pProps.Out())) {
        ReadRadiusProp(pProps, 0xf9efb9, rad);
    }
    float total = rad - rad / 5.0f;
    HandleVec handleVec((EmptyTag()));
    float list[4];
    list[0] = 0.0f;
    list[1] = 2.0f;
    list[2] = 1.2f * total;
    list[3] = total * total;
    VecAbility* pAbility = new ("App", 0, 0, 0, 0) VecAbility;
    pAbility->push_back(RcPtr(CreateRcObject(0, 1, list, 4)));
    ItemVecVec arr((EmptyTag()));
    ((AbilityBuilder*)pAbility)->Collect(instanceID, arr);
    unsigned outer, nItems, j, itemVec;
    for (outer = 0, nItems = (unsigned)arr.size(); outer < nItems; ++outer) {
        for (j = 0, itemVec = (unsigned)arr[outer].size(); j < itemVec; ++j) {
            ((RefVector*)&handleVec)->push_back(*(const Ref*)&arr[outer][j]);
            CallRegisterHandle(handleVec.back(), 0x407dfddb);
        }
    }
    FinishBuild(pOut, &handleVec, propInstance, p5, p6, 0, 0, 0, 0, p8, 0, p7);
    StackPadN<4>();
}

// @ 0x00430c20
SimpleAbility::SimpleAbility()
: mKind(4) {}

#pragma optimize("y", off)
struct il2c_vc0_s00430ca0 {
    enum { il2c_ecxfirst_s00430ca0 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_w0_s00430ca0 { il2c_vc0_s00430ca0* p; __forceinline void c_s00430ca0() { p->s8(); } };
struct il2c_vc1_s00430ca0 {
    enum { il2c_ecxfirst_s00430ca0 = 1 };
    virtual void s0();
};
struct il2c_w1_s00430ca0 { il2c_vc1_s00430ca0* p; __forceinline void c_s00430ca0() { p->s0(); } };
struct il2c_vc2_s00430ca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00430ca0 {
    enum { il2c_ecxfirst_s00430ca0 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w3_s00430ca0 { il2c_vc3_s00430ca0* p; __forceinline void c_s00430ca0() { p->s1(); } };
struct il2c_vc4_s00430ca0 {
    enum { il2c_ecxfirst_s00430ca0 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_w4_s00430ca0 { il2c_vc4_s00430ca0* p; __forceinline int c_s00430ca0() { return p->s9(); } };
extern "C" unsigned char g_013ebc6c[];
extern "C" void __cdecl CompressImageToDXT(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00430ca0
void BakeSpriteTextureMips(void* out, int level, int arg, BakeTarget* target)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l72_c;
    int v_l68_y;
    int v_l64_n;
    int v_l60;
    int v_l56_92;
    int dead_0_12[3];
    int v_l40_e;
    int v_l36_i;
    int v_l32;
    if (level >= 0) {
        v_l28 = (int)SP::GetJobManager();
        v_l8 = v_l28;
        ((il2c_w0_s00430ca0*)&v_l8)->c_s00430ca0();
        v_l24 = (int)operator new[](32, (char const *)g_013ebc6c, 0, 0, (char const *)0, 0);
        if (v_l24 != 0) {
            v_l32 = (int)&((BakeSprites*)v_l24)->BakeSprites::BakeSprites();
        } else {
            v_l32 = 0;
        }
        v_l12_40 = v_l32;
        if (v_l12_40 != 0) {
            ((il2c_w1_s00430ca0*)&v_l12_40)->c_s00430ca0();
        }
        v_l80_d = v_l12_40;
        if (v_l80_d != 0) {
            v_l84_i = v_l80_d + 12;
        } else {
            v_l84_i = 0;
        }
        BuildMipmapChain((Img *)out, (VecDst *)v_l84_i, (void *)0, (ICom *)0);
        v_l36_i = v_l12_40;
        v_l40_e = v_l36_i + 12;
        ((IPtrVec*)((int)target + 12))->resize((unsigned int)((int)(*(int*)((char*)v_l40_e + 4) - *(int*)(char*)v_l40_e) >> 2));
        v_l20_q = 0;
        v_l56_92 = (int)target + 12;
        v_l16_i = (int)((int)(*(int*)((char*)v_l56_92 + 4) - *(int*)(char*)v_l56_92) >> 2);
        for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
            v_l60 = (int)((int)target->begin + (v_l20_q << 2));
            if (*(int*)(char*)v_l60 != 0) {
                v_l64_n = *(int*)(char*)v_l60;
                *(int*)(char*)v_l60 = 0;
                ((il2c_vc2_s00430ca0*)v_l64_n)->s1();
            }
            v_l68_y = v_l12_40;
            v_l72_c = (int)(*(int*)((char*)v_l68_y + 12) + (v_l20_q << 2));
            v_l76 = *(int*)(char*)v_l72_c;
            CompressImageToDXT(v_l76, v_l60, level, arg, 0, 0);
        }
        if (v_l12_40 != 0) {
            ((il2c_w3_s00430ca0*)&v_l12_40)->c_s00430ca0();
        }
        ((il2c_w4_s00430ca0*)&v_l8)->c_s00430ca0();
    } else {
        if ((int)target != 0) {
            v_l88 = (int)target + 12;
        } else {
            v_l88 = 0;
        }
        BuildMipmapChain((Img *)out, (VecDst *)v_l88, (void *)0, (ICom *)0);
    }
}
#pragma optimize("", on)

// ---- 0x00430e70: four-direction impostor sprite bake ----
extern const float g_zero;   // 0x01485378
extern int g_140e35c;        // 0x0140e35c  render-target format
struct SpriteBlock {
    float f[5];
    int   i[6];
    SpriteBlock();
};
namespace SP { void ResetGlobalState(); }                                    // 0x007618e0
template <> EA::Variant& EA::Variant::operator=<EA::ResourceMan::Key>(const EA::ResourceMan::Key& value);   // 0x00422f40
namespace m00432c50 { struct Mat33_s00430e70 { float m[9]; void Set(float, float, float, float, float, float, float, float, float); }; }  // 0x00432c50
struct Variant_s00430e70 {                    // 0x14 bytes: payload, then flags (4 = owns data) and type
    char mData[0x10];
    uint16_t mFlags;
    uint16_t mType;
    Variant_s00430e70* SetFloat(const float* f);                             // 0x00428060
};
extern "C" void* Renderer_0067dd50();                                        // 0x0067dd50
struct ImgVec; struct Owner;
extern "C" bool SP_RegisterImagesAsTexture(ImgVec* images, int* size, Owner* owner, bool async) throw(...);  // 0x007b10d0
float MaxComponent(const struct BoundsVec3* v);                              // 0x0041bf30
struct BoundsVec3 { float x, y, z; float& operator[](int i) { return (&x)[i]; } };
void* operator new(unsigned int, char const*, int, unsigned int, char const*, int);   // 0x00f473a0
struct Transform {
    uint16_t mFlags;                                                         // 2 = rotated, 4 = moved
    uint16_t mVersion;
    BoundsVec3 mPosition;
    float mScale;
    m00432c50::Mat33_s00430e70 mRotation;
    Transform();                                                             // 0x00409930
    __forceinline void SetRotation(const m00432c50::Mat33_s00430e70& rotation) { mRotation = rotation; mFlags |= 2; ++mVersion; }
    __forceinline void SetPosition(const BoundsVec3& position) { mPosition = position; mFlags |= 4; ++mVersion; }
};
namespace impostor {
template <int N> inline void UnusedSlots() { int s[N]; }
struct Rotation : m00432c50::Mat33_s00430e70 {
    __forceinline Rotation(float a, float b, float c, float d, float e, float f, float g, float h, float i) { Set(a, b, c, d, e, f, g, h, i); }
};
struct Position : BoundsVec3 {
    __forceinline Position(const float& px, const float& py, const float& pz) { x = px; y = py; z = pz; }
};
// Positions on the two side planes.
struct PositionX0 : BoundsVec3 {
    __forceinline PositionX0(float py, float pz) { x = g_zero; y = py; z = pz; }
};
struct PositionY0 : BoundsVec3 {
    __forceinline PositionY0(float px, float pz) { x = px; y = g_zero; z = pz; }
};
struct Key {
    uint32_t mInstance, mType, mGroup;
    Key() { mInstance = 0; mType = 0; mGroup = 0; }
    Key(uint64_t instance, uint32_t type, uint32_t group) { mInstance = (uint32_t)instance; mType = type; mGroup = group; }
};
struct GroupBits { uint32_t mPart : 8; uint32_t mKind : 8; uint32_t mRest : 16; };
__forceinline uint32_t MakeGroup(uint32_t base, int kind, int part)
{
    uint32_t group = base;
    ((GroupBits&)group).mKind = kind;
    ((GroupBits&)group).mPart = part;
    return group;
}
struct Model;
struct ModelOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90();
    virtual void Finish(Model* model, int mode);    // 0x16c
};
struct Model {
    ModelOwner* mpOwner;
    char pad4[0x3c];
    int mRefCount;                                                           // 0x40
    char pad44[0x2c];
    BoundsVec3 mMin;                                                         // 0x70
    BoundsVec3 mMax;                                                         // 0x7c
    __forceinline void AddRef() { mRefCount = mRefCount + 1; }
};
template <class T, class A = ObjectHeader, class R = ObjectHeader> struct Held {
    T* mpObject;
    Held() : mpObject(0) {}
    ~Held() { if (mpObject) ((R*)mpObject)->Release(); }
    Held& operator=(T* object) {
        if (object != mpObject) {
            T* old = mpObject;
            if (object) ((A*)object)->AddRef();
            mpObject = object;
            if (old) ((R*)old)->Release();
        }
        return *this;
    }
    T* operator->() const { T* object = mpObject; return object; }
    operator T*() const { return mpObject; }
    T* get() const { T* object = mpObject; return object; }
};
struct SpriteBuffer : SpriteBuffer_s004328d0 {};
struct Camera : SP::cViewer {
    ~Camera() { UnusedSlots<2>(); }
};
struct ViewSet { SP::cViewer* mpViewer; int mFirst, mCount, mFlags; };
struct RasterSize { uint32_t a, b; };
struct Raster;
struct GraphicsDevice {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void DescribeRaster(RasterSize* out, int width, int height, int format, int, uint32_t id, int);    // 0x10
    virtual void v5();
    virtual Raster* CreateRaster(uint32_t a, uint32_t b);    // 0x18
};
struct Scene {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Render(int, int, ViewSet* views, SpriteBlock* block);    // 0x0c
};
struct ModelWorld {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Model* CreateModel(uint32_t instance, uint32_t group, int);    // 0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Show(Model* model);    // 0x58
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70();
    virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78();
    virtual Scene* GetScene();    // 0x13c
};
struct RenderService {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void Begin();    // 0x88
    virtual void End();    // 0x8c
};
struct RasterFilter {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void Resolve(RasterSize* from, RasterSize* to, SpriteBlock* block, float amount);    // 0x58
};
struct PropertyOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetProperty(uint32_t id, const Variant_s00430e70& value);    // 0x14
};
struct ResourceStore {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Save(PropertyOwner* props, int, void* area, int, int);    // 0x20
};
struct Messages {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Post(void* target, int, int, int);    // 0x18
};
struct PropertyValue : Variant_s00430e70 {
    __forceinline void Start(uint16_t type) { mFlags = 0; mType = 0; mType = type; mFlags = 2; }
    __forceinline PropertyValue(const Key* keys) { mFlags = 0; mType = 0; mType = 0x20; mFlags = 2; *(EA::Variant*)this = *(const EA::ResourceMan::Key*)keys; }
    __forceinline PropertyValue(const float* value) { mFlags = 0; mType = 0; mType = 0xd; mFlags = 2; SetFloat(value); }
    ~PropertyValue() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
inline const float& LargerValue(const float& a, const float& b) { return a > b ? a : b; }

__forceinline void FinishModel(Model* model) { model->mpOwner->Finish(model, 0); }
}
namespace rw { namespace graphics { class RasterReceiver { public: int FillSpriteTexture(void* pixels, unsigned int size, int); }; } }  // 0x011f0440

// @ 0x00430e70
// Renders a model from the front into a large sprite and from four sides into a sheet, for two render types, and
// stores both sets with their sprite keys in the model's property list.
// Local names were picked by an /Od slot-order search, so some do not describe their roles: pItem = the model,
// pSource = its key, quarter/pTile = the sheet raster, small/pBig = the front sprites and their keys, pSmall/name = the
// sheet sprites and their keys, span = the model's radius, depthFactor = the camera distance, step = a sheet cell.
void BakeImpostorSprites(impostor::PropertyOwner* props, impostor::ModelWorld* world, void* notifyTarget)
{
    using namespace impostor;
    Held<Model, Model, Counted> pItem;
    impostor::Key pSource;
    if (GetPropertyAsKey_006a1250(props, 0xf9efbb, (::Key*)&pSource))
        pItem = world->CreateModel(pSource.mInstance, pSource.mGroup, 0);
    if (!pItem.mpObject)
        return;
    world->Show(pItem.mpObject);

    const int main = 0x200;
    const int nTile = 0x100;
    const int step = 0x100;
    const int type = 2;
    int numMode[2] = {5, 6};
    int numGroup[2] = {0x28, 0x2c};
    int numQuality[2] = {6, 4};
    int rate[2] = {0x32, 0x32};
    GraphicsDevice* pDriver = (GraphicsDevice*)GraphicsSystem_0067dda0();
    SP::cTextureManager* pTexture = SP::TextureManager();
    RasterSize pRaster;
    pDriver->DescribeRaster(&pRaster, main, main, g_140e35c, 0, 0x46c01b8f, 0);
    Raster* bigInfo = pDriver->CreateRaster(pRaster.a, pRaster.b);
    RasterSize quarter;
    pDriver->DescribeRaster(&quarter, nTile, nTile, g_140e35c, 0, 0xa1043d28, 0);
    Raster* pTile = pDriver->CreateRaster(quarter.a, quarter.b);
    int byte = nTile * nTile * 4;

    BoundsVec3 vBound;
    vBound[0] = LargerValue(pItem->mMax[0], -pItem->mMin[0]);
    vBound[1] = LargerValue(pItem->mMax[1], -pItem->mMin[1]);
    vBound[2] = pItem->mMax[2] * 0.5f;
    float span = MaxComponent(&vBound);
    float depthFactor = span * 2.0f;

    Camera viewer;
    viewer.Init(false);
    SP::ResetGlobalState();
    viewer.SetRaster((rw::graphics::Raster*)bigInfo);
    SpriteBlock shader;
    ViewSet pView = {&viewer, 0, 0, 0};
    ((RenderService*)Renderer_0067dd50())->Begin();

    UnusedSlots<5>();
    Held<SpriteBuffer_s004328d0> pImage[2];
    Held<BakeSprites> pFrontInfo[2];
    impostor::Key pBig[2];
    Held<SpriteBuffer_s004328d0> small[2];
    Held<BakeSprites> pSmall[2];
    impostor::Key name[2];
    for (int i = 0; i < type; ++i) {
        Transform view;
        viewer.SetRenderType(numMode[i], 0);
        view.SetRotation(Rotation(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        view.SetPosition(Position(g_zero, g_zero, depthFactor));
        viewer.SetBasisPtr(&view);
        viewer.SetOrthoView(span, span);
        viewer.SetNearClip(1.0e-4f);
        viewer.SetFarClip(depthFactor + 1.0f);
        viewer.SetViewport(0, 0, main, main);
        if (viewer.BeginUpdate()) {
            viewer.Clear(7);
            viewer.EndUpdate();
        }
        world->GetScene()->Render(0, 0, &pView, &shader);
        ((RasterFilter*)SP::ThumbnailManager())->Resolve(&pRaster, &quarter, &shader, 0.0f);

        UnusedSlots<2>();
        pImage[i] = new ("Graphics", 0, 0, 0, 0) SpriteBuffer_s004328d0(nTile, nTile);
        ((rw::graphics::RasterReceiver*)pTile)->FillSpriteTexture(pImage[i]->mData, byte, 0);
        pFrontInfo[i] = new ("Graphics/BakeSprites", 0, 0, 0, 0) BakeSprites();
        pBig[i] = impostor::Key(pSource.mInstance, 0x2f4e681c, MakeGroup(pSource.mGroup, numGroup[i], 0));
        BakeSpriteTextureMips(pImage[i].get(), numQuality[i], rate[i], pFrontInfo[i].get());

        if (viewer.BeginUpdate()) {
            viewer.Clear(7);
            viewer.EndUpdate();
        }
        view.SetRotation(Rotation(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        view.SetPosition(PositionX0(-span, span));
        viewer.SetBasisPtr(&view);
        viewer.SetViewport(0, 0, nTile, nTile);
        world->GetScene()->Render(0, 0, &pView, &shader);

        view.SetRotation(Rotation(-1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        view.SetPosition(PositionX0(span, span));
        viewer.SetBasisPtr(&view);
        viewer.SetViewport(nTile, 0, nTile, nTile);
        world->GetScene()->Render(0, 0, &pView, &shader);

        view.SetRotation(Rotation(0.0f, -1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        view.SetPosition(PositionY0(-span, span));
        viewer.SetBasisPtr(&view);
        viewer.SetViewport(0, nTile, nTile, nTile);
        world->GetScene()->Render(0, 0, &pView, &shader);

        view.SetRotation(Rotation(0.0f, 1.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        view.SetPosition(PositionY0(span, span));
        viewer.SetBasisPtr(&view);
        viewer.SetViewport(nTile, nTile, nTile, nTile);
        world->GetScene()->Render(0, 0, &pView, &shader);
        ((RasterFilter*)SP::ThumbnailManager())->Resolve(&pRaster, &quarter, &shader, 0.0f);

        UnusedSlots<1>();
        small[i] = new ("Graphics", 0, 0, 0, 0) SpriteBuffer_s004328d0(nTile, nTile);
        ((rw::graphics::RasterReceiver*)pTile)->FillSpriteTexture(small[i]->mData, byte, 0);
        pSmall[i] = new ("Graphics/BakeSprites", 0, 0, 0, 0) BakeSprites();
        name[i] = impostor::Key(pSource.mInstance, 0x2f4e681c, MakeGroup(pSource.mGroup, numGroup[i], 1));
        BakeSpriteTextureMips(small[i].get(), numQuality[i], rate[i], pSmall[i].get());
    }

    FinishModel(pItem.get());
    pItem = 0;
    UnusedSlots<2>();
    viewer.Shutdown();
    ((RenderService*)Renderer_0067dd50())->End();

    for (int i = 0; i < 2; ++i) {
        SP_RegisterImagesAsTexture((ImgVec*)(PtrVec*)(BakeTarget*)pFrontInfo[i], (int*)&pBig[i], (Owner*)SP_GetSaveArea(0x11ac1ac), true);
        SP_RegisterImagesAsTexture((ImgVec*)(PtrVec*)(BakeTarget*)pSmall[i], (int*)&name[i], (Owner*)SP_GetSaveArea(0x11ac1ac), true);
    }
    props->SetProperty(0xd124fce7, PropertyValue(pBig));
    props->SetProperty(0xd124fce4, PropertyValue(name));
    props->SetProperty(0x4057881, PropertyValue(&span));
    ((ResourceStore*)SP::ResourceManager())->Save(props, 0, SP_GetSaveArea(0x11ac1ac), 0, 0);
    if (notifyTarget)
        ((Messages*)SP::MessageServer())->Post(notifyTarget, 0, 0, 0);
}

// ---- 0x00432830: sprite-block initializer ----

// @ 0x00432830
SpriteBlock::SpriteBlock()
{
    f[0] = g_zero; f[1] = g_zero; f[2] = g_zero; f[3] = g_zero; f[4] = g_zero;
    i[0] = 0; i[1] = 0; i[2] = 0; i[3] = 0; i[4] = 0; i[5] = 0;
}

// @ 0x004328d0
SpriteBuffer_s004328d0::SpriteBuffer_s004328d0(int w, int h) : SpriteGrid_s004328d0(w, h)
{
    int pad1, pad2, pad3;
    int* p = DoAllocateSprites(w * h);
    mData = p;
    mState = 2;
}

// @ 0x00432940
int SP::cResourceBase::GetRefCount()
{
    return _InterlockedExchangeAdd((volatile long*)&mRefCount.mValue, 0) >> 1;
}

// @ 0x00432960
SpriteGrid_s004328d0::SpriteGrid_s004328d0(int w, int h)
{
    int pad1, pad2;
    mWidth = w;
    mHeight = h;
    mState = -1;
    mData = 0;
}

// @ 0x004329e0
PropertyList_s004328d0::PropertyList_s004328d0()
{
}

// @ 0x00753dc0
void ApplyModelFlags(int modelPtr, unsigned char flags)
{
    if ((flags & 2) != 0) {
        InitModelVariantA((void*)modelPtr);
    } else if ((flags & 4) != 0) {
        InitModelVariantB((void*)modelPtr, 1);
    }
    if ((flags & 8) != 0) {
        FinalizeModelVariant((void*)modelPtr);
    }
}

// @ 0x00753e00
void CopyModelProps6(cPropertyList* propSet, void* dstPtr, int n)
{
    ModelPropRecord* dst = (ModelPropRecord*)dstPtr;
    int count;
    float* src0;
    int* src1;
    int* src2;
    {
        if (SP::GetPropertyAsFloatArray(propSet, 0x61b99cd, &count, &src0)) {
            if (count > n) count = n;
            for (int i = 0; i < count; ++i) dst[i].f0 = src0[i];
            for (int i = count; i < n; ++i) dst[i].f0 = src0[0];
        }
    }
    {
        if (SP::GetPropertyAsInt32Array(propSet, 0x61b99ce, &count, &src1)) {
            if (count > n) count = n;
            for (int i = 0; i < count; ++i) dst[i].m5 = (uint8_t)src1[i];
            for (int i = count; i < n; ++i) dst[i].m5 = (uint8_t)src1[0];
        }
    }
    {
        if (SP::GetPropertyAsInt32Array(propSet, 0x61b99cf, &count, &src2)) {
            if (count > n) count = n;
            for (int i = 0; i < count; ++i) {
                dst[i].m4 = (uint8_t)(src2[i] >> 3);
                dst[i].m6 = (uint8_t)(src2[i] & 7);
            }
            for (int i = count; i < n; ++i) {
                dst[i].m4 = (uint8_t)(src2[0] >> 3);
                dst[i].m6 = (uint8_t)(src2[0] & 7);
            }
        }
    }
}

// @ 0x00753fc0
void ReleaseCountedObject(CountedRecord* rec)
{
    int n = (rec->n += -1);
    if (n == 0) {
        rec->n = 1;
        _ReadWriteBarrier();
        typedef void(__thiscall *Fn)(CountedRecord*, int);
        (*(Fn*)rec->p)(rec, 1);
    }
}

// @ 0x00753fe0
void BuildKDTreeResource(void** dst, void* src)
{
    ArenaExportedObject local;

    if (MakeKDTreeFromMesh(src, 0, 0, 0x10, &local) != 0) {
        struct KDRef {
            KDTreeForeign* p;
            KDRef(KDTreeForeign* q) : p(q) { if (p) ((IRefCount*)p)->AddRef(); }
            ~KDRef() { if (p) ((IRefCount*)p)->Release(); }
        } kd(new ("Graphics", 0, 0, 0, 0) KDTreeForeign(&local, 0));

        RegisterKDTreeAsset(dst, kd.p, &local, 1, (int)&local, 1, "RenderAsset/KDTree");
        SetCachingType(2, *dst);
    }
}

// @ 0x00754110
bool ModelSlotHelper::PrepareFallback(int arg)
{
    (void)arg;
    FUN_006b4b60(m068, m064, 0, 0);
    return true;
}

// @ 0x007541b0
void UpdateModelSlotEntry(int modelPtr, int slotValue, int keyValue)
{
    struct {
        int found[2];
        int limits[2];
        int keys[2];
        int span[2];
    } p;
    p.span[0] = 8;
    p.span[1] = 8;
    p.limits[0] = 2;
    p.limits[1] = 2;
    p.keys[1] = keyValue;
    p.found[0] = -1;
    p.found[1] = -1;
    p.keys[0] = slotValue;
    char found = SelectStreams(modelPtr, 2, p.found, p.span, p.keys, p.limits, 0);
    if (found != 0) {
        *(int*)(p.found[1] * 0x20 + 4 + *(int*)(modelPtr + 8)) = slotValue;
        UpdateModelElement(modelPtr, 1, p.found);
        return;
    }
    if (p.found[1] >= 0) {
        *(int*)(p.found[1] * 0x20 + 4 + *(int*)(modelPtr + 8)) = slotValue;
    }
}

#pragma warning(push)
#pragma warning(disable : 4291)
struct Variant3DBoundingBoxPlaceTag {};
inline void* operator new(unsigned int, void* p, Variant3DBoundingBoxPlaceTag) { return p; }

struct Variant3DBoundingBoxBase {
    char mOpaque0[0x10];
    uint16_t mFlags;
    uint16_t mTypeId;
    __forceinline Variant3DBoundingBoxBase() {}
    ~Variant3DBoundingBoxBase();
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic); // 0x0093dd80
};

struct Variant3DBoundingBoxImpl : Variant3DBoundingBoxBase {
    __forceinline Variant3DBoundingBoxImpl(int data) {
        mTypeId = 0x39;
        mFlags = 2;
        Construct(0x39, 0, (const void*)data, 0x18, 1);
    }
};

// @ 0x00754250
Variant3D* Variant3D::InitBoundingBox(int data)
{
    __assume(this != 0);
    return (Variant3D*)new (this, Variant3DBoundingBoxPlaceTag()) Variant3DBoundingBoxImpl(data);
}
#pragma warning(pop)

// @ 0x007542b0
bool BuildPartModelJob(void* out, void* res)
{
    void (*releaseFn)(CountedRecord*) = ReleaseCountedObject;
    if (res != 0) {
        ++*(int*)((char*)res + 4);
        void* fn = *(void**)((char*)out + 0x24);
        void* a = *(void**)((char*)out + 0x20);
        *(void**)((char*)out + 0x20) = res;
        *(void**)((char*)out + 0x24) = (void*)releaseFn;
        if (fn != 0) {
            ((void(__cdecl*)(void*))fn)(a);
        }
    } else {
        void* fn = *(void**)((char*)out + 0x24);
        void* a = *(void**)((char*)out + 0x20);
        *(void**)((char*)out + 0x20) = 0;
        *(void**)((char*)out + 0x24) = 0;
        if (fn != 0) {
            ((void(__cdecl*)(void*))fn)(a);
            return true;
        }
    }
    return true;
}

struct KeyVariant : Variant {
    void SetKey(const Key* k) throw();               // 0x00422f40
    __forceinline KeyVariant(const Key* k) { SetKey(k); }
};

// @ 0x00754310
bool RegisterModelResource(void* self, uint32_t id, uint32_t instance)
{
    Key key;
    key.mInstance = id;
    key.mType = 0xe6bce5;
    key.mGroup = instance;
    AutoRef list;
    void* pm = SP::PropertyManager();
    if (list.p) {
        void* o = list.p;
        list.p = 0;
        Release0(o);
    }
    if (!(char)vc3(pm, 0x2c, 0xf5895eae, 0x44a7f6af, (int)&list.p)) return false;
    if (!FUN_006acfe0(&key, self)) return false;
    AutoRef plr(new ("Graphics", 0, 0, 0, 0) SP::cPropertyList);
    cPropertyList* pl = (cPropertyList*)plr.p;
    ((SP::cPropertyList*)plr.p)->SetParent((SP::cPropertyList*)list.p);
    {
        KeyVariant v(&key);
        pl->SetProperty(0xf9efbb, v);
    }
    vc3(SP::PropertyManager(), 0x34, (int)pl, id, instance);
    return true;
}

// @ 0x007544e0
struct GameModelAllocProxy {
    char mOpaque[0x140];
    GameModelAllocProxy(); // 0x007004d0
};
void RegisterGameModelWithBox(void* src, uint32_t id, uint32_t instance)
{
    cGameModelResource* model = (cGameModelResource*)new ("Graphics", 0, 0, 0, 0) GameModelAllocProxy();
    void** dyn = (void**)&model->mDynamicDraw;
    void* old = *dyn;
    if (src != old) {
        if (src) vc0(src, 0);
        *dyn = src;
        if (old) vc0(old, 4);
    }
    vc2p(src, 0x14, &model->mBoundingBox, &model->mBoundingRadius);
    RegisterModelResource(model, id, instance);
}

struct il2c_vc0_s007545b0 {
    virtual void s0();
};
struct il2c_vc1_s007545b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_m1_007545b0 {
    __forceinline void f_s007545b0(int t1004) {
        int t1013;
        int t1014;
        int t1018;
        int t1024;
        t1013 = (int)(*(int*)((char*)(t1004) + 256));
        t1014 = (int)(*(int*)((char*)((int)this)));
        if (t1013 != t1014) {
            if (t1013 != (int)0) {
                t1018 = (int)(t1013);
                ((il2c_vc0_s007545b0*)(t1018))->s0();
            }
            *(int*)((char*)((int)this)) = (int)(t1013);
            if (t1014 != (int)0) {
                t1024 = (int)(t1014);
                ((il2c_vc1_s007545b0*)(t1024))->s1();
            }
        }
    }
};
struct il2c_m2_007545b0 {
    __forceinline void f_s007545b0(int t1004) {
        int t1005;
        int t1012;
        t1005 = (int)(*(int*)((char*)this));
        if (t1005 != (int)0) {
            FUN_006acfe0((const Key*)(t1004 + 244), (void*)t1005);
            t1012 = (int)(*(int*)((char*)(t1004) + 68));
            il2c_m1_007545b0* mp1 = (il2c_m1_007545b0*)(t1012 + (int)316);
            mp1->f_s007545b0(t1004);
        }
    }
};
// @ 0x007545b0
bool ModelPreloadState::OnKDTreeReady(cJob* job)
{
    bool t1030;
    int t1001 = *(volatile int*)((char*)job + 28);
    if (t1001 != 0) {
        t1030 = true;
        return t1030;
    }
    ((il2c_m2_007545b0*)((int)((int)this + 256)))->f_s007545b0((int)this);
    t1030 = true;
    return t1030;
}

// @ 0x00754620
bool UnregisterModelById(uint32_t id, uint32_t instance)
{
    EA::AutoRefCount<cPropertyList> list;
    if (SP::PropertyManager()->GetPropertyList(id, instance, list.AsPPTypeParam())) {
        SP::PropertyManager()->RemovePropertyList(list.mpObject);
        Key k;
        k.mInstance = 0;
        k.mType = 0;
        k.mGroup = 0;
        for (int i = 0; i < 4; i++) {
            if (GetPropertyAsKey_006a1250(list.mpObject, 0xf9efbb + i, &k)) FUN_006ad030(&k);
        }
        return true;
    }
    Key key;
    key.mInstance = id;
    key.mType = 0xe6bce5;
    key.mGroup = instance;
    return FUN_006ad030(&key);
}

// @ 0x00754770
bool CreateModelInstanceJob::CreateJob(void* out)
{
    void* provider = mProvider;
    if (provider && !mLoaded) {
        AutoRef* r = (AutoRef*)&mLoaded;
        r->reset();
        vc1(provider, 0x14, (int)&mLoaded);
    }
    if (!mLoaded) return false;
    ModelResourcePtr res(new ("Graphics", 0, 0, 0, 0) ModelResource());
    if (mKey.mType == 0xe6bce5) {
        void* const loaded = mLoaded;
        res.p->Attach(loaded);
    } else if (mKey.mType == 0x2f4e681b) {
        void* obj = mLoaded;
        if (!(m18 & 1) && HasAnimatedMeshExport((SP::cArenaResource*)obj)) {
            void* x = CreateCPUBlendModel(obj);
            Key k = mKey;
            k.mType = 0xe6bce5;
            FUN_006acfe0(&k, x);
            SetCachingType(2, obj);
            SetCachingType(4, x);
            res.p->Attach(x);
        } else {
            SetCachingType(4, obj);
            if (!res.p->Load(obj)) return false;
        }
    } else {
        return false;
    }
    return BuildPartModelJob(out, res.p);
}

#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/AutoRefCount.h"

// @ 0x00754960
bool CreateModelInstanceImpl(Key* key, ModelResource** out, uint32_t flags)
{
    EA::AutoRefCount<EA::ResourceMan::Resource> ref;
    if (SP::ResourceManager()->GetResource(*key, ref.AsPPTypeParam(), 0, 0, 0, 0)) {
        ModelResourcePtr res(new ("Graphics", 0, 0, 0, 0) ModelResource());
        if (key->mType == 0xe6bce5) {
            res.p->Attach(ref.get());
        } else if (key->mType == 0x2f4e681b) {
            void* obj = ref.get();
            if (!(flags & 1) && HasAnimatedMeshExport((SP::cArenaResource*)obj)) {
                void* x = CreateCPUBlendModel(obj);
                Key k = *key;
                k.mType = 0xe6bce5;
                FUN_006acfe0(&k, x);
                SetCachingType(2, obj);
                SetCachingType(4, x);
                res.p->Attach(x);
            } else {
                SetCachingType(4, obj);
                if (!res.p->Load(obj)) return false;
            }
        } else {
            return false;
        }
        *out = res.p;
        res.p->rc++;
        return true;
    }
    return false;
}

// @ 0x00754ba0
namespace SP {
bool CreateModelInstance(unsigned int instanceId, unsigned int groupId, cModelInstance** outInstance, unsigned int flags)
{
    Key k;
    k.mInstance = instanceId;
    k.mType = 0xe6bce5;
    k.mGroup = groupId;
    if (CreateModelInstanceFromKey(&k, outInstance, flags)) {
        return true;
    }
    k.mType = 0x2f4e681b;
    return CreateModelInstanceFromKey(&k, outInstance, flags);
}
} // namespace SP

bool FUN_00753fa0(cJob& job, void* pData);                                           // 0x00753fa0
bool FUN_00754300(cJob& job, void* pData);                                           // 0x00754300
// @ 0x00754c20
bool ModelTextureBatch::ProcessSlot(cJob* job)
{
    uint32_t slot = job->mSlot;
    uint32_t n = (uint32_t)(mpEnd - mpBegin);
    if (slot < n) {
        void* srv = SP::TextureManager();
        if (mTarget && srv && !(char)vc3(srv, 0x44, (int)mpBegin[slot], (int)mTarget, 1))
            return false;
        job->mSlot = slot + 1;
        return job->Continuation(FUN_00753fa0, this);
    } else {
        return job->Continuation(FUN_00754300, this);
    }
}

typedef Variant* VariantPtr;
static inline void CallVariantDestruct(void* p, bool b) { static_cast<VariantPtr>(p)->Destruct(b); }

struct VariantBound {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mTypeId;
    VariantBound(const void* src) : mFlags(0), mTypeId(0) { Construct(9, 0x98, src, 4, 5); }
    ~VariantBound() { if (mFlags & 4) CallVariantDestruct(this, 0); }
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic); // 0x0093dd80
    const Variant& V() { return *(const Variant*)this; }
};

template <> inline EA::Variant& EA::Variant::operator=<Key>(const Key& k)
{
    if (mFlags & 4) {
        Destruct(true);
    }
    if ((mFlags & 2) && mTypeId != 0x20) {
        ((VariantBound*)this)->Construct(0x20, 0, &k, 0xc, 1);
        return *this;
    }
    mPointer.mpData = (void*)k.mInstance;
    mPointer.mElementSize = k.mType;
    mPointer.mElementCount = k.mGroup;
    mTypeId = 0x20;
    mFlags = 0;
    return *this;
}

struct Variant3DBox {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant3DBox(int data); // 0x00754250
    ~Variant3DBox() { if (mFlags & 4) CallVariantDestruct(this, 0); }
    const Variant& V() { return *(const Variant*)this; }
};

template <> inline EA::Variant& EA::Variant::operator=<float>(const float& v)
{
    if (mFlags & 4) Destruct(true);
    mFloat = v;
    mTypeId = kTypeFloat;
    mFlags = kfInvariant;
    return *this;
}

struct FloatVariant : Variant {
    FloatVariant(float v) : Variant() { *static_cast<Variant*>(this) = v; }
    ~FloatVariant() {}
};

// @ 0x00754ca0
bool ModelPropUpdateJob::UpdateProps(int)
{
    for (int i = 0; i < 4; i++) {
        if (mWeights[i] != 0.0f) {
            unsigned __int64 inst;
            uint32_t slot;
            if ((size_t)this & 0x100) { slot = mSlotIds[i]; inst = mGroupId; }
            else { slot = mSlotIds[i]; inst = mGroupId; }
            Key key(inst, 0xe6bce5, slot);
            Variant v(key);
            mPropList->SetProperty(0xf9efbb + i, v);
        }
    }
    cGameModelResource* model = mModel;
    if (model) {
        cPropertyList* pl1 = mPropList;
        pl1->SetProperty(0xf9efba, Variant3DBox((int)&model->mBoundingBox).V());
        {
            cPropertyList* pl2 = mPropList;
            float rad;
            if ((size_t)model & 0x100) rad = model->mBoundingRadius;
            else if ((size_t)model & 0x200) rad = model->mBoundingRadius;
            else if ((size_t)model & 0x400) rad = model->mBoundingRadius;
            else if ((size_t)model & 0x800) rad = model->mBoundingRadius;
            else rad = model->mBoundingRadius;
            FloatVariant f(rad);
            pl2->SetProperty(0xf9efb9, f);
        }
    }
    Mask5 mask;
    mask.d[0] = 0;
    mask.d[1] = 0;
    mask.d[2] = 0;
    mask.d[3] = 0;
    mask.z = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t bits = 0;
        const Variant* pv;
        cPropertyList* pl = mPropList;
        if (pl && pl->GetProperty(0x452027c + i, &pv) && pv->mTypeId == Variant::kTypeUint32) {
            const uint32_t* q = (pv->mFlags & 0x30) ? (const uint32_t*)pv->mPointer.mpData : &pv->mUint32;
            bits = *q;
        }
        if (bits & 0x100) { if (bits & 2) mask.d[i] = 0xffffffff; }
        else { if (bits & 2) mask.d[i] = 0xffffffff; }
    }
    VariantBound out(&mask);
    mPropList->SetProperty(0x60cbbef, out.V());
    BehaviorMessage msg(0xf62def);
    const char* __restrict plc = (const char*)mPropList;
    uint32_t a = *(const uint32_t*)(plc + 8);
    uint32_t b = *(const uint32_t*)(plc + 0xc);
    uint32_t c = *(const uint32_t*)(plc + 0x10);
    msg.f08 = b;
    msg.f10 = c;
    msg.f18 = a;
    vc3(SP::MessageServer(), 0x14, 0xf62def, (int)&msg, 0);
    return true;
}

// ---- 0x00755070: model-instance job object constructor ----
struct E4a {
    uint32_t v;
    E4a();    // 0x00743b50
    ~E4a();   // 0x007a9610
};
struct E4b {
    uint32_t v;
    E4b();    // 0x00743b50
    ~E4b();   // 0x00472520
};
struct Slot8 {
    float value;
    bool a, b, c;
    Slot8() : value(1.0f), a(true), b(false), c(false) {}
};
extern char vtbl_job0[];      // 0x0140d9c4
extern char vtbl_job4[];      // 0x0140d9c0
struct JobBase0 {
    void* vt0;  // +0
    JobBase0() { vt0 = vtbl_cILayer; }
    ~JobBase0();
};
struct AtomicLong {
    volatile long v;
    AtomicLong() { _InterlockedExchange(&v, 0); }
};
struct JobVt4 {
    void* vt4;  // +4
    JobVt4() { vt4 = kRefCountBaseVtbl; }
};
struct JobBase4 : JobVt4 {
    AtomicLong rc;  // +8
    ~JobBase4();
};
// three-pointer containers whose destructors give the original its EH states 3 and 4
struct Vec3a {
    uint32_t b, e, c;
    Vec3a() : b(0), e(0), c(0) {}
    ~Vec3a();
};
struct Vec4a {
    uint32_t b, e, c, d;
    Vec4a() : b(0), e(0), c(0), d(0) {}
    ~Vec4a();
};
struct Opaque8 {
    uint32_t a, b;
    Opaque8() {}
    ~Opaque8();
};
struct JobObj : JobBase0, JobBase4 {
    uint32_t m0c, m10, m14, m18, m1c, m20;
    float m24, m28, m2c, m30;
    uint32_t m34, m38, m3c, m40;
    E4a arr44[4];  // +0x44
    Slot8 slots[6];  // +0x54..0x84
    Vec3a v84;  // +0x84
    Opaque8 o90;  // +0x90
    Vec4a v98;  // +0x98
    uint32_t pada8[2];
    bool mb0;
    char padb1[3];
    E4b arrb4[4];  // +0xb4
    bool mc4, mc5;
    char padc6[2];
    uint32_t mc8, mcc, md0;
    uint32_t padd4[2];
    uint32_t mdc, me0, me4;
    uint32_t pade8[2];
    bool mf0;
    char padf1[3];
    uint32_t mf4, mf8, mfc, m100, m104, m108;
    JobObj();
};

// @ 0x00755070
JobObj::JobObj() : m0c((vt0 = vtbl_job0, vt4 = vtbl_job4, 0)), m10(0), mb0(false), mc4(false), mc5(false), mc8(0), mcc(0), md0(0),
                   mdc(0), me0(0), me4(0), mf0(false), mf4(0), mf8(0), mfc(0), m100(0), m104(0), m108(0) {
    m14 = 0;
    m34 = 0;
    m18 = 0;
    m38 = 0;
    m1c = 0;
    m3c = 0;
    m20 = 0;
    m40 = 0;
    m24 = 0.0f;
    m28 = 0.0f;
    m2c = 0.0f;
    m30 = 0.0f;
}

// @ 0x00755240
void CreateModelInstanceJob::LoadAsArenaJob(cJob* job)
{
    mKey.mType = 0x2f4e681b;
    void* mgr = SP::ResourceManager();
    if (mLoaded) { void* p = mLoaded; mLoaded = 0; Release0(p); }
    if (mProvider) { void* p = mProvider; mProvider = 0; Release0(p); }
    ((void(__thiscall*)(void*, void*, void*, void*, void*, void*, void*, void*, void*))VSLOT(mgr, 0x10))
        (mgr, &mKey, &mProvider, &mLoaded, 0, 0, 0, 0, 0);
    void* r = mProvider;
    if (r) {
        void* n = ((void*(__thiscall*)(void*, void*))VSLOT(r, 0xc))(r, (void*)0x3a212ac);
        if (n) {
            ((ModelJobExt*)job)->AddWeakDep((void*)((ModelJobExt*)n)->GetNodeType());
        }
    }
    *(int*)((char*)job + 0x18) = 1;
    ((ModelJobExt*)job)->AddContinuation((void*)FUN_00754c10, this);
}

extern "C" const char g_013eb8a4[];   // 0x013eb8a4 "Graphics"

// EASTL vector<GlyphInfo>::DoRealloc: allocate n elements and copy [first, last) into them.
// @ 0x00754f80
__declspec(noinline) GlyphInfo* GlyphVec::DoRealloc(unsigned n, GlyphInfo* first, GlyphInfo* last)
{
    extern VectorCopy::Iterator<GlyphInfo> __cdecl UninitializedCopy_0076ffd0(GlyphInfo*, GlyphInfo*, GlyphInfo*, VectorCopy::Tag); // 0x0076ffd0

    GlyphInfo* const p = n ? (GlyphInfo*)::operator new(n * sizeof(GlyphInfo), g_013eb8a4, 0, 0, kEastlAllocatorFile, 0xd1) : 0;
    UninitializedCopy_0076ffd0(first, last, p, VectorCopy::Tag());
    return p;
}

// @ 0x007552e0
GlyphVec& GlyphVec::Assign(const GlyphVec& x)
{
    typedef VectorCopy::Iterator<GlyphInfo> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0076ffd0(GlyphInfo*, GlyphInfo*, GlyphInfo*, VectorCopy::Tag); // 0x0076ffd0

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            GlyphInfo* data = DoRealloc(n, x.mpBegin, x.mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyGlyphRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            GlyphInfo* dest = mpEnd;
            GlyphInfo* last = x.mpEnd;
            GlyphInfo* first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_0076ffd0(first, last, dest, VectorCopy::Tag());
        } else {
            CopyGlyphRange(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x007553c0
CS553Obj::CS553Obj(void* a1, void* a2)
    : mVec(this), m64((CS553RefHolder*)a2), m68(a1)
{
}

// @ 0x00755470
CS553Obj::~CS553Obj()
{
}

// @ 0x00755520
bool CreateModelInstanceJob::AttemptToCreateJob(cJob* job)
{
    if (CreateJob(job)) {
        return true;
    }
    job->mThreadAffinity = 0x80000000;
    return job->Continuation((bool(__cdecl*)(cJob&, void*))&JobContinuationStep, this);
}

// @ 0x00755570
void RefPtrVector::Resize(unsigned int newSize, int fillValue)
{
    int* endPtr = mEnd;
    unsigned int curSize = (unsigned int)((endPtr - mBegin));
    if (newSize > curSize) {
        DoInsertN((int)endPtr, newSize - curSize, fillValue);
        return;
    }
    int* targetEnd = mBegin + newSize;
    void* rangeEnd = CopyRefPtr(endPtr, endPtr, targetEnd);
    ((ModelJobExt*)this)->ReleaseAutoRefRangeExt(rangeEnd, mEnd);
    mEnd = (int*)((char*)mEnd + ((endPtr - targetEnd) * -4));
}

#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)
void** CopyRefPtrRange(void** first, void** last, void** dest);         // 0x006f43e0
void CollectTextures(void* model, void* textures, bool (*filter)(void*));   // 0x007140e0
struct CountedTexture_007555d0 {                // SP::cTextureInstance: the count is at +8
    void* mWords[2];
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct TextureRefPtr {                          // EA::AutoRefCount<SP::cTextureInstance>
    CountedTexture_007555d0* mp;
    TextureRefPtr(CountedTexture_007555d0* p) : mp(p) { if (mp) mp->AddRef(); }
    TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~TextureRefPtr() { if (mp) mp->Release(); }
};
struct RefPtrVec {                              // eastl::vector of them
    TextureRefPtr* mpBegin;
    TextureRefPtr* mpEnd;
    TextureRefPtr* mpCapacity;
    __declspec(noalias) void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
    void push_back(const TextureRefPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) TextureRefPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
    TextureRefPtr* FindBefore(TextureRefPtr* last, void* texture) const
    {
        TextureRefPtr* const end = last;
        TextureRefPtr* it = mpBegin;
        while (it != end && it->mp != texture)
            ++it;
        return it;
    }
};
struct FixedTextureVec {                        // eastl::fixed_vector of 16
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mAllocator[2];
    int    mOwned;                              // the word before the elements: set when they are on the heap
    void*  mBuffer[16];
    FixedTextureVec() : mOwned(0) { mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
    ~FixedTextureVec()
    {
        ((VecBase*)this)->DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void erase(void** first, void** last)
    {
        void** const newEnd = CopyRefPtrRange(last, mpEnd, first);
        ((VecBase*)this)->DestroyRange(newEnd, mpEnd);
        mpEnd -= last - first;
    }
};
struct CachedModel_007555d0 {                   // cGameModelResource
    char   pad000[0xf4];
    void** mpMeshes;                            // +0xf4
    void** mpMeshesEnd;                         // +0xf8
    char   pad0fc[0x13c - 0xfc];
    void*  mpCollision;                         // +0x13c
};

// @ 0x007555d0
// Writes the model's collision tree, then gathers every texture its meshes use so ProcessSlot can cache them.
bool ModelTextureBatch::CollectAndCache(cJob* job)
{
    CachedModel_007555d0* const model = mModel;
    if (model->mpCollision) {
        void* const target = mTarget;
        if (!FUN_006b4b60(model->mpCollision, target, 0, 0))
            return false;
    }
    FixedTextureVec textures;
    for (int i = 0, n = (int)(model->mpMeshesEnd - model->mpMeshes); i < n; ++i) {
        void* const mesh = model->mpMeshes[i];
        if (mesh) {
            textures.clear();
            CollectTextures(mesh, &textures, 0);
            for (void** it = textures.mpBegin; it != textures.mpEnd; ++it) {
                CountedTexture_007555d0* const texture = (CountedTexture_007555d0*)*it;
                if (((RefPtrVec&)mpBegin).FindBefore((TextureRefPtr*)mpEnd, texture) == (TextureRefPtr*)mpEnd)
                    ((RefPtrVec&)mpBegin).push_back(TextureRefPtr(texture));
            }
        }
    }
    job->mSlot = 0;
    return job->Continuation(FUN_00753fa0, this);
}

struct MeshRefVecOps {
    int* mBegin;
    int* mEnd;
    int* mCapacity;
    struct RcRef;
    static void FillN(void** dst, unsigned int n, const RcRef& r);
    __declspec(noinline) void ResizeMeshRefVec(unsigned int, const RcRef&); // 0x00755570
};

struct GameModelResourcePtr {
    cGameModelResource* p;
    explicit GameModelResourcePtr(cGameModelResource* q) : p(q) { if (p) p->AddRef(); }
    ~GameModelResourcePtr() { if (p) p->Release(); }
};

struct MeshRefVecOps::RcRef {
    void* const p;
    static int AddRefObj(void* q) { return _InterlockedIncrement((volatile long*)((char*)q + 4)); }
    explicit RcRef(void* q) : p(q) { AddRefObj(p); }
    static int ReleaseObj(void* q) {
        volatile long* rc = (volatile long*)((char*)q + 4);
        int n = _InterlockedDecrement(rc);
        if (n == 0) {
            _InterlockedExchange(rc, 1);
            ((void(__thiscall*)(void*, int))(*(void***)q)[0])(q, 1);
        }
        return n;
    }
    ~RcRef() /*dtor*/ {
        ReleaseObj(p);
    }
};

void MeshRefVecOps::FillN(void** dst, unsigned int n, const RcRef& r) {
    for (; n > 0; --n, ++dst) {
        *dst = r.p;
        if (r.p) RcRef::AddRefObj(r.p);
    }
}

__declspec(noinline) void MeshRefVecOps::ResizeMeshRefVec(unsigned int newSize, const RcRef& r) {
    int* endPtr = mEnd;
    unsigned int curSize = (unsigned int)(endPtr - mBegin);
    if (newSize > curSize) {
        FillN((void**)endPtr, newSize - curSize, r);
        mEnd = endPtr + (newSize - curSize);
        return;
    }
    int* targetEnd = mBegin + newSize;
    void* rangeEnd = CopyRefPtr(endPtr, endPtr, targetEnd);
    ((ModelJobExt*)this)->ReleaseAutoRefRangeExt(rangeEnd, mEnd);
    mEnd = (int*)((char*)mEnd + ((endPtr - targetEnd) * -4));
}

// Declarations the functions below use (from _at_007553b0.cpp).
struct Target755240 {
    int Do(int a); // 0x00755240
};

// @ 0x007553b0
int __cdecl FUN_007553b0(int a, Target755240* t)
{
    return t->Do(a);
}

// @ 0x00755810
char BuildAndRegisterGameModel(int a1, uint32_t id, uint32_t instance, void* refPtr, int elem7cSrc, int glyphSrc)
{
    GameModelResourcePtr holder(new ("Graphics", 0, 0, 0, 0) GameModelResourceInit());
    cGameModelResource* obj = holder.p;
    BuildMeshListWithBounds(a1, obj, -1, 0);
    if (refPtr) {
        eastl::vector<EA::AutoRefCount<SP::cMaterialInfo>, eastl::sp_vector_allocator>& v = obj->mMaterialInfo;
        EA::AutoRefCount<SP::cMaterialInfo>* begin = v.mpBegin;
        EA::AutoRefCount<SP::cMaterialInfo>* end = v.mpEnd;
        void* r = CopyRefPtr(end, end, begin);
        ((ModelJobExt*)&v)->ReleaseAutoRefRangeExt(r, (void*)v.mpEnd);
        v.mpEnd -= end - begin;
        const char* const* mm = (const char* const*)obj->mMeshes;
        ((MeshRefVecOps*)&v)->ResizeMeshRefVec((unsigned)((mm[1] - mm[0]) >> 2), MeshRefVecOps::RcRef(refPtr));
    }
    if (elem7cSrc) ((ModelJobExt*)&obj->mAnimSources)->AssignElem7c((void*)elem7cSrc);
    if (glyphSrc) ((GlyphVec*)&obj->mBoneRanges)->Assign(*(const GlyphVec*)glyphSrc);
    return RegisterModelResource(obj, id, instance);
}

struct IResProv;
struct Key3;
extern "C" char __cdecl WriteTextureAsyncFallback(void*, void*, IResProv*, Key3*) throw(...);  // 0x006b4b60
void** CopyRefPtrRange(void** first, void** last, void** dest);   // 0x006f43e0
struct S8 { void m4a0(int* position, int* value); };  // 0x006ec4a0 vector of pointers: insert, growing when full
namespace SendSel { struct Target; bool __cdecl FreeTarget(Target* p, int flag); }  // 0x006b2090
void CollectTextures(void*, void*, bool (*)(void*));   // 0x007140e0

// Fixed vectors of the engine: a word of 0 in front of the inline buffer marks it as not allocated.
template <typename T, int N> struct ScratchVector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int mAllocator[2];
    int mBufferHeader;
    char mBuffer[sizeof(T) * N];
    ScratchVector() {
        mBufferHeader = 0;
        mpBegin = (T*)mBuffer; mpEnd = mpBegin;
        mpCapacity = mpBegin + N;
    }
    ~ScratchVector() {
        Destroy(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
    void Destroy(SP::cTextureInstance**, SP::cTextureInstance**) {}
    void Destroy(EA::AutoRefCount<SP::cTextureInstance>* first, EA::AutoRefCount<SP::cTextureInstance>* last) {
        ((VecBase*)this)->DestroyRange((void**)first, (void**)last);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) { T* const slot = mpEnd++; if (slot) *slot = value; }
        else ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
    }
    T* erase(T* first, T* last) {
        T* const end = (T*)CopyRefPtrRange((void**)last, (void**)mpEnd, (void**)first);
        Destroy(end, mpEnd);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(begin(), end()); }
    T* begin() { return mpBegin; } T* end() { return mpEnd; }
};
template <typename T> inline T* FindValue(T* first, T* last, const T& value) {
    while (first != last && *first != value) ++first;
    return first;
}

// Writes a game model and the textures its materials use to a database.
// @ 0x007559a0
bool WriteGameModel(SP::cGameModelResource* model, EA::ResourceMan::Database* database, bool async)
{
    bool written = true;
    SP::ResourceManager();
    if (model->mKDTreeSource)
        written = written && ((bool (__cdecl*)(SP::cArenaResource*, bool))SendSel::FreeTarget)(model->mKDTreeSource, async);

    ScratchVector<SP::cTextureInstance*, 16> textures;
    ScratchVector<EA::AutoRefCount<SP::cTextureInstance>, 16> used;
    for (int i = 0, n = model->mMaterialInfo.size(); i < n; ++i) {
        SP::cMaterialInfo* const material = model->mMaterialInfo[i];
        if (material) {
            used.clear();
            CollectTextures(material, &used, 0);
            for (EA::AutoRefCount<SP::cTextureInstance>* it = used.begin(); it != used.end(); ++it) {
                SP::cTextureInstance* const texture = *it;
                if (FindValue<SP::cTextureInstance*>(textures.begin(), textures.end(), texture) == textures.end())
                    textures.push_back(texture);
            }
        }
    }
    if (!textures.empty()) {
        SP::cITextureManager* const textureManager = (SP::cITextureManager*)SP::TextureManager();
        if (database && textureManager) {
            for (int i = 0, n = textures.size(); i < n; ++i)
                written = written && textureManager->WriteTexture(textures.mpBegin[i], database, async);
        }
    }
    if (async)
        written = written && WriteTextureAsyncFallback(model, database, 0, 0);
    else
        written = written && SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource*)model, 0, database, 0, 0);
    return written;
}

// @ 0x00755c80
void CS553::f55c80(void* job)
{
    void* mgr = SP::ResourceManager();
    if (m20) { void* p = m20; m20 = 0; Release0(p); }
    if (m1c) { void* p = m1c; m1c = 0; Release0(p); }
    ((void(__thiscall*)(void*, void*, void*, void*, void*, void*, void*, void*, void*))VSLOT(mgr, 0x10))
        (mgr, &mpBegin, &m1c, &m20, 0, 0, 0, 0, 0);
    void* r = m1c;
    if (r) {
        void* n = ((void*(__thiscall*)(void*, void*))VSLOT(r, 0xc))(r, (void*)0x3a212ac);
        if (n) {
            ((ModelJobExt*)job)->AddWeakDep((void*)((ModelJobExt*)n)->GetNodeType());
        }
    }
    *(int*)((char*)job + 0x18) = 1;
    ((ModelJobExt*)job)->AddContinuation((void*)JobFinishStep, this);
}

// @ 0x00755fe0
void ModelMeshLoaderOwner::LoadMesh(void* arg)
{
    (void)arg;
    SP::ResourceManager();
    int argVal = mArg;
    ModelMeshLoader* loader = mLoader;
    if (loader != 0) {
        int res = loader->QueryModel(0xe6bce5);
        if (res != 0) {
            WriteGameModel((SP::cGameModelResource*)res, (EA::ResourceMan::Database*)argVal, true);
            return;
        }
    }
    FUN_006b4b60(loader, (void*)argVal, 0, 0);
}

void FUN_00755d40(int, int, char); // 0x00755d40

static __forceinline char WriteModelResource(EA::ResourceMan::Resource* res, EA::ResourceMan::Database* context, char async)
{
    if (res) {
        void* model = res->AsInterface((EA::COM::InterfaceId)0xe6bce5);
        if (model)
            return ((char (__cdecl*)(void*, EA::ResourceMan::Database*, char))WriteGameModel)(model, context, async);
    }
    if (async)
        return WriteTextureAsyncFallback(res, context, 0, 0);
    return SP::ResourceManager()->WriteResource(res, 0, context, 0, 0);
}

// @ 0x00756030
bool SaveModelResources(unsigned instance, unsigned group, EA::ResourceMan::Database* context, char async)
{
    typedef EA::ResourceMan::Resource Resource;
    // The out-of-line writer is declared void, but this caller consumes AL on return.
    typedef bool (__cdecl *Writer)(int, int, char);
    EA::ResourceMan::Manager* mgr = SP::ResourceManager();
    Key key(instance, 0xb1b104, group);
    EA::AutoRefCount<Resource> holder;
    if (mgr->GetResource(key, holder.AsPPTypeParam(), 0, 0, 0, 0)) {
        bool success = true;
        Resource* props = holder.get();
        Key model;
        EA::AutoRefCount<Resource> current;
        for (int i = 0; i < 4; ++i) {
            if (GetPropertyAsKey_006a1250(props, i + 0xf9efbb, &model) &&
                mgr->GetResource(model, current.AsPPTypeParam(), 0, 0, 0, 0))
                success = ((Writer)FUN_00755d40)((int)current.get(), (int)context, async) && success;
        }
        return WriteModelResource(holder.get(), context, async) && success;
    }
    key.mType = 0xe6bce5;
    if (mgr->GetResource(key, holder.AsPPTypeParam(), 0, 0, 0, 0))
        return ((Writer)FUN_00755d40)((int)holder.get(), (int)context, async);
    return false;
}

// @ 0x00756280
// Gives every subset of a mesh one material: refills the mesh's array of material ids, or adds one.
void RegisterHandle(HandleRef h, uint32_t id)
{
    SP::cMeshData* const mesh = (SP::cMeshData*)h.v;
    const int slot = FindMeshSlotIndex(mesh, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDSubsetClass);
    if (slot >= 0) {
        const SP::cEltArrayRef old(mesh->EltArrayElts(slot));
        IntVecObj* const values = new ("Graphics", 0, 0, 0, 0) IntVecObj(old.mNumElts, id);
        ((ModelJobExt*)&mesh->EltArrayElts(slot))->AssignHandle(&values->GetView());
    } else {
        int count = SP::GetEltCount(mesh, SP::kMDSubsetClass);
        if (count == 0) {
            int last = 0;
            const int n = mesh->mPrimitives.size();
            for (int i = 0; i < n; ++i) {
                const SP::cMDPrimitive& primitive = mesh->Primitive(i);
                if (primitive.mSubset > last)
                    last = primitive.mSubset;
            }
            count = last + 1;
        }
        SP::cMDElementArray entry(SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDSubsetClass);
        AllocMeshSlotBuffer(count, 4, &entry.mArray);
        for (int i = 0; i < count; ++i)
            *(uint32_t*)(entry.mArray.mData + entry.mArray.mEltStride * i) = id;
        ((ModelJobExt*)&mesh->mEltArrays)->PushElem20(&entry);
    }
}

// Declarations the functions below use (from _at_00750000.cpp).
void __stdcall FUN_0059c410(int, int);

void  FUN_00755d20();

struct Ext {
  void   FUN_006df280(void*);                  // RefPtr::AssignRefPtr
  void** FUN_00742f60(void const*);            // Map8::GetOrAdd
  void*  FUN_011edcf0(int);                    // D3D9GetShaderData
  void   FUN_00755570(unsigned int, int);      // V_755570::FUN_00755570
  void   FUN_0041f320(void*);                  // Vec_Elem7c_operator_assign
  void*  FUN_007552e0(void*);                  // GlyphVec::Assign
  void   FUN_0041f7d0(void*);                  // Vec_Elem20_push_back
  void   FUN_00424f70(void*);                  // Handle_Assign
  int    FUN_00768530();                       // CB24::AddRef (refcount at +8)
  int    FUN_0067da30();                       // CB24::Release
  int    FUN_00763250();                       // Obj140::Release
  void   FUN_0068f9b0(void*);                  // cJob::sub_68f9b0
  void   FUN_0059c410(void*, void*);           // ReleaseAutoRefRange (ecx = &range)
};

struct cJobRef;

struct cJobRef {
  cJob* p;
  cJobRef() : p(0) {}
  cJobRef(cJobRef const& o) {
    p = o.p;
    if (p) p->AddRef();
  }
  ~cJobRef() { if (p) p->Release(); }
  cJob** Out() {
    if (p) {
      cJob* o = p;
      p = 0;
      o->Release();
    }
    return &p;
  }
  cJobRef& operator=(const cJobRef& o) {
    cJob* t = o.p;
    if (t != p) {
      if (t) t->AddRef();
      cJob* old = p;
      p = t;
      if (old) old->Release();
    }
    return *this;
  }
};

struct IJobManager {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual bool CreateJob(void** out);   // +0x10
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void Lock();                  // +0x20
  virtual void Unlock();                // +0x24
};

namespace SP {
}

class X_7565a0 {
 public:
  virtual void a0();
  virtual void a1();
  virtual void a2(int);
  char pad_0[0x6c - 4];
  X_7565a0(int, int);
  bool FUN_007564b0(cJobRef* out);
};

// @ 0x007564b0
bool X_7565a0::FUN_007564b0(cJobRef* out)
{
  cJobRef job;
  IJobManager* mgr = (IJobManager*)SP::GetJobManager();
  if (!mgr->CreateJob((void**)job.Out())) {
    return false;
  }
  cJob* j = job.p;
  j->mpCallback = &FUN_00755d20;
  j->mpCallbackData = this;
  job.p->mThreadAffinity = 1;
  ((Ext*)job.p)->FUN_0068f9b0(this);
  out->p = job.p;
  job.p = 0;
  return true;
}

// @ 0x007565a0
bool StartModelBakeTask(int a, int b, JobRef* outJob)
{
    if (a != 0 && b != 0) {
        ModelBakeTask* p = new ("Graphics", 0, 0, 0, 0) ModelBakeTask(a, b);
        if (p != 0) {
            if (((X_7565a0*)p)->FUN_007564b0((cJobRef*)outJob)) {
                return true;
            }
            p->Destroy(1);
        }
    }
    return false;
}

// Small inline accessors; the extra temporaries steer retail's scratch-register rotation.
static PartHolder* SrcOf(void** h) { return (PartHolder*)*h; }
static int IdI(int v) { return v; }
static void* IdA(void** h) { return h; }

// Declarations the functions below use (from _at_00750000.cpp).
void  FUN_00755d30();

struct CB24Base {
  void* mpVtbl;      // +0x00
  void* mpVtbl2;     // +0x04
  int   mRefCount;   // +0x08
  CB24Base();
};

struct CB24 : CB24Base {
  void* m0c;         // +0x0c
  int   m10;         // +0x10
  int   m14;         // +0x14
  void* m18;         // +0x18
  int   m1c;         // +0x1c
  int   m20;         // +0x20
  CB24();
  bool FUN_00756650(cJobRef* out, void* b, int c, void* d);
};

struct Job_00756650;

struct JobManager_00756650 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool CreateJob(Job_00756650** job);   // +0x10
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Lock();   // +0x20
    virtual void Unlock();   // +0x24
};

struct Job_00756650 : cJob {
    void SetOwner(void* owner);   // 0x0068f9b0
    void SetCallback(void (*callback)(), void* data)
    {
        mpCallback = callback;
        mpCallbackData = data;
    }
};

struct JobRef_00756650 {
    Job_00756650* mpObject;
    JobRef_00756650() : mpObject(0) {}
    JobRef_00756650(const JobRef_00756650& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~JobRef_00756650()
    {
        if (mpObject)
            mpObject->Release();
    }
    JobRef_00756650& operator=(const JobRef_00756650& other)
    {
        Job_00756650* const object = other.mpObject;
        if (object != mpObject) {
            Job_00756650* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    Job_00756650** AsPointer()
    {
        if (mpObject) {
            Job_00756650* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    Job_00756650* operator->() const { return mpObject; }
    operator Job_00756650*() const { return mpObject; }
};

struct JobKey_00756650 {
    void* mInstance;
    unsigned int mType;
    int mGroup;
    JobKey_00756650(void* instance, unsigned int type, int group) : mInstance(instance), mType(type), mGroup(group) {}
};

// @ 0x00756650
bool CB24::FUN_00756650(cJobRef* out, void* b, int c, void* d)
{
    (JobKey_00756650&)m0c = JobKey_00756650(b, 0xe6bce5, c);
    m18 = d;
    JobRef_00756650 job;
    if (!((JobManager_00756650*)SP::GetJobManager())->CreateJob(job.AsPointer()))
        return false;
    job->SetCallback(&FUN_00755d30, this);
    job->mThreadAffinity = 0x80000000u;
    job->SetOwner(this);
    job->Resume();
    *(JobRef_00756650*)out = JobRef_00756650(job);
    return true;
}

// Declarations the functions below use (from _at_00750000.cpp).
bool  FUN_00753fb0(cJob& job, void* data);

struct AutoJobLock {
  IJobManager* mpManager;
  AutoJobLock(IJobManager* manager) : mpManager(manager) { mpManager->Lock(); }
  ~AutoJobLock() { mpManager->Unlock(); }
};

struct CModelRegion {
  char pad_00[0x0c];
  int  mField0c;          // +0x0c
  char pad_10[0x04];
  int  mSlotInt;          // +0x14  (array, stride 4)
  char pad_18[0x0c];
  float mSlotFloat;       // +0x24  (array, stride 4)
  char pad_28[0x0c];
  int  mSlotFlags;        // +0x34  (array, stride 4)
  char pad_38[0x0c];
  int  mSlotSource[4];    // +0x44  (handed to StartModelBakeTask as the source object)
  char mMeshCtx;          // +0x54
  char pad_55[0x2f];      // -> +0x84
  void** mpPtr84;         // +0x84
  char pad_88[0x10];      // -> +0x98
  int  mField98;          // +0x98
  char pad_9c[0x14];      // -> +0xb0
  char mFieldB0;          // +0xb0
  char pad_b1[0x03];
  void* mSlotHolder;      // +0xb4  (array of PartHolder*, stride 4)
  char pad_b8[0x0c];      // -> +0xc4
  char mFieldC4;          // +0xc4
  char mFieldC5;          // +0xc5
  char pad_c6[0x02];
  char mVecC8;            // +0xc8
  char pad_c9[0x13];      // -> +0xdc
  char mGlyphDC;          // +0xdc
  char pad_dd[0x03];      // -> +0xe0
  char mGlyphE0;          // +0xe0
  char pad_e1[0x13];      // -> +0xf4
  char mVecF4;            // +0xf4
  char pad_f5[0x0b];      // -> +0x100
  void* mp100;            // +0x100
  char pad_104[0x04];
  int  mField108;         // +0x108

  bool FUN_00756a20(cJob* job);
  bool FUN_00756b50(cJob* job);
  bool FUN_00756c70(cJob* job);
  bool FUN_00756d80(cJob* job);
};

// @ 0x00756a20
bool CModelRegion::FUN_00756a20(cJob* job)
{
  SP::ResourceManager();
  const int slot = job->mSlot;
  const int source = mSlotSource[slot];
  if (source != 0) {
    AutoJobLock lock((IJobManager*)SP::GetJobManager());
    cJobRef newJob;
    // Stage mField108 so it takes eax and &newJob takes ecx before StartModelBakeTask.
    const int arg = mField108;
    if (!StartModelBakeTask(source, arg, (JobRef*)&newJob))
      return false;
    cJob* const child = newJob.p;
    // Equal-arm tie-break (FgTailMerge folds it to zero bytes) so Color keeps child/source in edi over lock in ebp.
    if ((uintptr_t)this & 0x100) child->Resume();
    else if ((uintptr_t)this & 0x200) child->Resume();
    else child->Resume();
    job->AddWeakDependency(child);
    return job->Continuation(&FUN_00753fb0, this);
  }
  return false;
}

// Declarations the functions below use (from _at_00750000.cpp).
void  FUN_007387f0(void* p);

void  FUN_007389c0(void* p, int a);

void  FUN_00738900(void* p);

struct AtomicCount_00756b50 {
    volatile long mnValue;
    long Increment() { return _InterlockedIncrement(&mnValue); }
    long Decrement() { return _InterlockedDecrement(&mnValue); }
    void Set(long value) { _InterlockedExchange(&mnValue, value); }
};

struct Mesh_00756b50 {
    virtual ~Mesh_00756b50();
    AtomicCount_00756b50 mnRefCount;   // +0x04
    int mData[20];
    __forceinline void AddRef() { mnRefCount.Increment(); }
    __forceinline void Release()
    {
        const long count = mnRefCount.Decrement();
        if (count != 0)
            return;
        mnRefCount.Set(1);
        delete this;
    }
    static void* operator new(size_t size, const char* name) { return ::operator new(size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
    static void operator delete(void* memory);
};

struct MeshRef_00756b50 {
    Mesh_00756b50* mpObject;
    __forceinline MeshRef_00756b50& operator=(Mesh_00756b50* object)
    {
        Mesh_00756b50* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct MeshOptions_00756b50 {
    unsigned int mbLockBorders : 1;
    unsigned int mbFirst : 1;
    unsigned int mbSecond : 1;
    unsigned int mbThird : 1;
    unsigned int mnUnused : 28;
};

struct Region_00756b50 {
    int mData00[9];
    float mfRatio[4];   // +0x24
    MeshOptions_00756b50 mOptions[4];   // +0x34
    int mData44[4];
    int mContext[12];   // +0x54
    const PartHolder** mpSource;   // +0x84
    int mData88[11];
    MeshRef_00756b50 mpMesh[4];   // +0xb4
    const PartHolder* GetSource() const { return *mpSource; }
};

void DecimateMesh_00756b50(Mesh_00756b50* mesh, float ratio, bool lockBorders, int* context);

// @ 0x00756b50
bool CModelRegion::FUN_00756b50(cJob* job)
{
    Region_00756b50& region = (Region_00756b50&)*this;
    const int slot = job->mSlot;
    region.mpMesh[slot] = (Mesh_00756b50*)new ("Graphics", 0, 0, 0, 0) PartHolder(region.GetSource());
    const MeshOptions_00756b50 options = region.mOptions[slot];
    Mesh_00756b50* const mesh = region.mpMesh[slot].mpObject;
    if (options.mbFirst)
        FUN_007387f0(mesh);
    else if (options.mbSecond)
        FUN_007389c0(mesh, 1);
    if (options.mbThird)
        FUN_00738900(mesh);
    DecimateMesh_00756b50(region.mpMesh[slot].mpObject, region.mfRatio[slot], region.mOptions[slot].mbLockBorders != 0, region.mContext);
    return true;
}

// @ 0x00756c70
bool ModelRegionBuilder::BuildKDTree(cJob* job)
{
    int slot = job->mSlot;
    void** pslot = &mSlotHolders[slot];
    void* cur = *pslot;
    if (cur == 0) {
        if (mSlotFlags[slot] == 0) {
            ((ModelJobExt*)pslot)->AssignRefPtr(mpSourceHolder);
        } else {
            PartHolder* ph = new ("Graphics", 0, 0, 0, 0) PartHolder(SrcOf(mpSourceHolder));
            ((ModelJobExt*)pslot)->SetRefPtr(ph);
            ApplyModelFlagsDword((int)*pslot, mSlotFlags[slot]);
        }
    }
    void* holder = *pslot;
    if (mpKDTree) {
        IRefCount* t = mpKDTree;
        mpKDTree = 0;
        t->Release();
    }
    BuildKDTreeResource((void**)&mpKDTree, holder);
    if (mpKDTree) {
        *(Key*)((char*)mpKDTree + 8) = mKdKey;
    }
    return true;
}

// @ 0x00756d80
bool ModelRegionBuilder::BuildGameModel(cJob* job)
{
    int slot = job->mSlot;
    void** pslot = &mSlotHolders[slot];
    void* cur = *pslot;
    if (cur == 0) {
        if (mSlotFlags[slot] == 0) {
            ((ModelJobExt*)pslot)->AssignRefPtr(IdA(mpSourceHolder));
        } else {
            PartHolder* ph = new ("Graphics", 0, 0, 0, 0) PartHolder(SrcOf(mpSourceHolder));
            ((ModelJobExt*)pslot)->SetRefPtr(ph);
            ApplyModelFlagsDword(IdI((int)*pslot), mSlotFlags[slot]);
        }
    }
    cGameModelResource* raw = new ("Graphics", 0, 0, 0, 0) GameModelResourceInit;
    AutoRefCountLocal<cGameModelResource> obj(raw);
    SetCachingType(4, obj.p);
    void* holder = *pslot;
    if (mFieldB0) BuildMeshFromModel(holder, obj.p, -1, mVec9c);
    else BuildMeshFromModel(holder, obj.p, -1, 0);
    if (mField98 != 0) {
        typedef EA::AutoRefCount<SP::cMaterialInfo> MatRef;
        eastl::vector<MatRef, eastl::sp_vector_allocator>& mi = obj.p->mMaterialInfo;
        MatRef* begin = mi.mpBegin;
        MatRef* end = mi.mpEnd;
        void* cp = CopyRefPtr(end, end, begin);
        ((ModelJobExt*)&mi)->ReleaseAutoRefRangeExt(cp, mi.mpEnd);
        mi.mpEnd -= (end - begin);
        ((RefPtrVector*)&obj.p->mMaterialInfo)->Resize(
            (unsigned int)((((int*)obj.p->mMeshes)[1] - ((int*)obj.p->mMeshes)[0]) >> 2),
            (int)&mField98);
    }
    if ((mSlotFlags[slot] & 2) == 0) {
        if (mFieldC4 != 0) *(Vec<Tmp7c>*)&obj.p->mAnimSources = *(const Vec<Tmp7c>*)mVecC8;
        if (mFieldC5 != 0) ((GlyphVec*)&obj.p->mBoneRanges)->Assign(*(const GlyphVec*)mGlyphDC);
    }
    IRefCount* old = mSlotModels[slot];
    if ((IRefCount*)obj.p != old) {
        if (obj.p) obj.p->AddRef();
        mSlotModels[slot] = (IRefCount*)obj.p;
        if (old) old->Release();
    }
    Key key(mModelId, 0xe6bce5, mSlotInstanceIds[slot]);
    FUN_006acfe0(&key, obj.p);
    return true;
}

// @ 0x007573a0
bool __cdecl CreateMeshBakeJobs(cJob** pJob, void* vecSrc, uint32_t id3, uint32_t id4, RCObj* rc5, void* vec6, cPropertyList* listArg, void* arg8, void* arg9, Sub4* arg10, Key* key, cJob* chain)
{
    AutoRefCountLocal<cPropertyList> list(listArg);
    if (!list.p) {
        PropManager* pm = (PropManager*)SP::PropertyManager();
        pm->GetPropertyList(id3, id4, &list);
        if (!list.p) {
            list = (cPropertyList*)new ("Graphics", 0, 0, 0, 0) PLMem;
            AutoRefCountLocal<cPropertyList> parent(0);
            if (((PropManager*)SP::PropertyManager())->GetPropertyList(0xabf001c6, 0x44a7f6af, &parent))
                ((cPropertyList*)list.p)->SetParent((cPropertyList*)parent.p);
            ((EditorManager*)SP::PropertyManager())->SetPropertyList(list.p, id3, id4);
        }
    }

    AutoRefCountLocal<MeshJobData> obj(new ("Graphics", 0, 0, 0, 0) MeshJobData);
    *(RefVector*)obj->mVec84 = *(const RefVector*)vecSrc;
    {
        RCObj* old = obj->mp98;
        if (rc5 != old) {
            RCAddRef(rc5);
            obj->mp98 = rc5;
            RCRelease2(old);
        }
    }
    obj->mbB0 = false;
    if (vec6) {
        *(RefVector*)obj->mVec9c = *(const RefVector*)vec6;
        obj->mbB0 = true;
    }
    obj->mSub108 = arg10;
    obj->mbC4 = false;
    obj->mbC5 = false;
    if (key) {
        obj->mbF0 = true;
        obj->mKey[0] = key->mInstance;
        obj->mKey[1] = key->mType;
        obj->mKey[2] = key->mGroup;
        obj->mKey[1] = 0x2f4e681b;
    } else {
        obj->mbF0 = false;
    }
    if (arg8) {
        *(Vec<Tmp7c>*)obj->mVecC8 = *(const Vec<Tmp7c>*)arg8;
        obj->mbC4 = true;
    }
    if (arg9) {
        ((GlyphVec*)obj->mVecDc)->Assign(*(const GlyphVec*)arg9);
        obj->mbC5 = true;
    }
    obj->mId3 = id3;
    obj->mId4 = id4;
    uint32_t base = id4 & 0xffffff00;
    obj->mIds[0] = base;
    base = (base & 0xffffff01) | 1;
    obj->mIds[1] = base;
    base = (base & 0xffffff02) | 2;
    obj->mIds[2] = base;
    base = (base & 0xffffff03) | 3;
    obj->mIds[3] = base;
    obj->mSlotWeight[0] = -1.0f;
    obj->mSlotWeight[1] = 0.0f;
    obj->mSlotWeight[2] = 0.0f;
    obj->mSlotWeight[3] = 0.0f;

    bool found = false;
    for (int i = 0; i < 4; ++i) {
        if (list.p) {
            const Variant* prop;
            if (list->GetProperty(0x2e765cf + i, &prop) && prop->mTypeId == Variant::kTypeFloat) {
                const float* v = (prop->mFlags & 0x30) ? (const float*)prop->mPointer.mpData : &prop->mFloat;
                found = true;
                obj->mSlotWeight[i] = *v;
            }
            if (list.p) {
                const Variant* prop2;
                if (list->GetProperty(0x452027c + i, &prop2) && prop2->mTypeId == Variant::kTypeUint32) {
                    const int* v2 = (prop2->mFlags & 0x30) ? (const int*)prop2->mPointer.mpData : &prop2->mInt32;
                    obj->mSlotInt[i] = *v2;
                }
            }
        }
    }
    if (!found) {
        cPropertyList* appProps = (cPropertyList*)SP::sAppProperties;
        for (int i = 0; i < 4; ++i) {
            const Variant* prop3;
            if (appProps && appProps->GetProperty(0x2e765cf + i, &prop3) && prop3->mTypeId == Variant::kTypeFloat) {
                const float* v = (prop3->mFlags & 0x30) ? (const float*)prop3->mPointer.mpData : &prop3->mFloat;
                obj->mSlotWeight[i] = *v;
            }
        }
    }
    CopyModelProps6(list.p, obj->mProps, 6);
    {
        cPropertyList* next = list.p;
        cPropertyList* old = obj->mpList;
        if (next != old) {
            if (next) next->AddRef();
            obj->mpList = next;
            if (old) old->Release();
        }
    }

    JobManagerLock jmLock((Service*)SP::GetJobManager());
    Service* jm = jmLock.p;
    if (((cIJobManager*)jm)->CreateJob(pJob)) {
        ((ModelJobExt*)*pJob)->SetCallback(&kMeshJobCallbackMain, obj.p);
        cJob* primary = *pJob;
        primary->mThreadAffinity = 0x80000000;
        ((ModelJobExt*)*pJob)->SetExtra(obj.p);
        JobRef jobA;
        ((cIJobManager*)jm)->CreateJob(&jobA.p);
        ((ModelJobExt*)jobA.p)->SetCallback(&kMeshJobCallbackFinish, obj.p);
        ((ModelJobExt*)jobA.p)->SetExtra(obj.p);
        jobA->mThreadAffinity = 1;
        JobRef jobB;
        if (arg10) {
            ((cIJobManager*)jm)->CreateJob(&jobB.p);
            ((ModelJobExt*)jobB.p)->SetCallback(&kMeshJobCallbackExtra, obj.p);
            jobB->mThreadAffinity = 1;
            ((ModelJobExt*)jobB.p)->SetExtra(obj.p);
        }
        JobRef jobC;
        JobRef jobD;
        int i = 0;
        do {
            JobRef prev(*pJob);
            JobRef jobE;
            if (0.0f < obj->mSlotWeight[i]) {
                ((cIJobManager*)jm)->CreateJob(&jobE.p);
                ((ModelJobExt*)jobE.p)->SetCallback(&kMeshJobCallbackSlotA, obj.p);
                jobE->mSlot = i;
                jobE->mThreadAffinity = 0x80000000;
                ((cJob*)jobE.p)->AddDependency(prev.p);
                ((ModelJobExt*)jobE.p)->SetExtra(obj.p);
                ((SP::cJob*)jobE.p)->Resume();
                prev = jobE;
            }
            if (obj->mSlotWeight[i] != 0.0f) {
                if (i == 2 && obj->mbF0) {
                    ((cIJobManager*)jm)->CreateJob(&jobC);
                    ((ModelJobExt*)jobC.p)->SetCallback(&kMeshJobCallbackSlotB, obj.p);
                    jobC->mSlot = 2;
                    jobC->mThreadAffinity = 0x80000000;
                    ((ModelJobExt*)jobC.p)->SetExtra(obj.p);
                    ((cJob*)jobC.p)->AddDependency(prev.p);
                    ((SP::cJob*)jobC.p)->Resume();
                    prev = jobC;
                }
                JobRef jobF;
                ((cIJobManager*)jm)->CreateJob(&jobF.p);
                ((ModelJobExt*)jobF.p)->SetCallback(&kMeshJobCallbackSlotC, obj.p);
                jobF->mSlot = i;
                jobF->mThreadAffinity = 1;
                ((ModelJobExt*)jobF.p)->SetExtra(obj.p);
                ((cJob*)jobF.p)->AddDependency(prev.p);
                ((SP::cJob*)jobF.p)->Resume();
                prev = jobF;
                if (i == 0 && obj->mbF0) {
                    ((cIJobManager*)jm)->CreateJob(&jobD);
                    ((ModelJobExt*)jobD.p)->SetCallback(&kMeshJobCallbackSlotD, obj.p);
                    jobD->mSlot = 0;
                    jobD->mThreadAffinity = 0x80000000;
                    ((ModelJobExt*)jobD.p)->SetExtra(obj.p);
                    ((cJob*)jobD.p)->AddDependency(prev.p);
                    prev = jobD;
                }
                if (jobB.p) {
                    JobRef jobG;
                    ((cIJobManager*)jm)->CreateJob(&jobG.p);
                    ((ModelJobExt*)jobG.p)->SetCallback(&kMeshJobCallbackSlotE, obj.p);
                    jobG->mSlot = i;
                    jobG->mThreadAffinity = 1;
                    ((ModelJobExt*)jobG.p)->SetExtra(obj.p);
                    ((cJob*)jobG.p)->AddDependency(prev.p);
                    ((SP::cJob*)jobG.p)->Resume();
                    ((cJob*)jobB.p)->AddDependency(jobG.p);
                }
                ((cJob*)jobA.p)->AddDependency(prev.p);
            }
        } while (++i < 4);
        if (jobD.p) {
            ((cJob*)jobD.p)->AddDependency(jobC.p);
            ((SP::cJob*)jobD.p)->Resume();
        }
        ((SP::cJob*)jobA.p)->Resume();
        if (jobB.p) {
            ((cJob*)jobB.p)->AddDependency(jobA.p);
            ((SP::cJob*)jobB.p)->Resume();
            if (chain) ((cJob*)chain)->AddDependency(jobB.p);
        } else if (chain) {
            ((cJob*)chain)->AddDependency(jobA.p);
        }
    }
    return true;
}

struct SizeAlign_00757d20 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_00757d20(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_00757d20 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_00757d20();    // 0x006c0fa0
    ~Descriptor_00757d20();   // 0x00c2e4e0
};
struct DescriptorArray_00757d20 {
    Descriptor_00757d20 mDescriptors[4];
};
struct ArenaDescriptor_00757d20 : DescriptorArray_00757d20 {
    ArenaDescriptor_00757d20()
    {
        (SizeAlign_00757d20&)mDescriptors[0] = SizeAlign_00757d20(0, 1);
    }
};
struct ResourceBase_00757d20 {
    void* mMemory[4];
    ResourceBase_00757d20()
    {
        for (int i = 0; i < 4; ++i)
            mMemory[i] = 0;
    }
};
struct TargetResource_00757d20 : ResourceBase_00757d20 {
    TargetResource_00757d20() { mMemory[0] = 0; }
};
struct ExportedObject_00757d20 {
    unsigned int mnType;
    void* mpObject;
    TargetResource_00757d20 mResource;
    ArenaDescriptor_00757d20 mDescriptor;
    ExportedObject_00757d20() : mnType(0), mpObject(0) {}
};
struct Arena_00757d20 {
    int GetNumExportedObjects();   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ExportedObject_00757d20* object);   // 0x011e28e0
};

// Declarations the functions below use (from _at_00750000.cpp).

// @ 0x00757d10
void __fastcall FUN_00757d10(int* self) {
    self[1] = (int)kRefCountBaseVtbl;
}

// @ 0x00757d20
bool __cdecl HasAnimatedMeshExport(cArenaResource* res)
{
    bool found = false;
    int i = 0;
    Arena_00757d20* const arena = (Arena_00757d20*)res->mData;
    const int count = arena->GetNumExportedObjects();
    for (; i < count; ++i) {
        ExportedObject_00757d20 object;
        arena->GetExportedObjectByIndex(i, &object);
        if (object.mnType == 0x200af) {
            found = true;
            break;
        }
    }
    return found;
}

// Local thiscall alias for the C-linkage ReleaseAutoRefRange (0x0059c410); keeps
// callers' member-style call bytes while resolving to the defining file's symbol.
__declspec(noinline) void ModelJobExt::ReleaseAutoRefRangeExt(void* first, void* last)
{
    ReleaseAutoRefRange(first, last);
}

// @ 0x012122f0 __unwindfunclet$?RegisterModelResource@@YA_NPAXII@Z$0
// (the unwind funclet the compiler emits for the function at 0x00754310)

// @ 0x012124d0 __unwindfunclet$?BuildAndRegisterGameModel@@YADHIIPAXHH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00755810)

// @ 0x012126a0 __unwindfunclet$?BuildGameModel@ModelRegionBuilder@@QAE_NPAVcJob@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00756d80)

// @ 0x01212660 __unwindfunclet$?FUN_00756650@CB24@@QAE_NPAUcJobRef@@PAXH1@Z$0
// (the unwind funclet the compiler emits for the function at 0x00756650)

// @ 0x01212740 __unwindfunclet$?CreateMeshBakeJobs@@YA_NPAPAVcJob@SP@@PAXIIPAURCObj@@1PAVcPropertyList@2@11PAUSub4@@PAVKey@ResourceMan@EA@@PAV12@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007573a0)

// @ 0x01212620 __unwindfunclet$?RegisterHandle@@YAXUHandleRef@@I@Z$0
// (the unwind funclet the compiler emits for the function at 0x00756280)
