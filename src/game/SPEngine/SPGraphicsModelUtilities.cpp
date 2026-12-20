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
#include "SP/cITextureManager.h"
#include "SP/cJob.h"
#include "SP/SlotMessage.h"
#include "SP/cModelInstance.h"
#include "SP/cPropertyList.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaExportedObject.h"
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

// Retail vtable / relocation symbols
extern "C" char vtbl_CS553Obj_1[];        // 0x0140d9d4
extern "C" char vtbl_CS553Obj_0[];        // 0x0140d9d8
extern "C" extern void* vtbl_Editor_cEditorResource[];
extern "C" extern void* vtbl_Graphics_BakeSprites[];
extern "C" extern void* vtbl_Simulator_cCreatureAbility[];
extern "C" extern void* vtbl_BakeJob_Final0[];       // 0x013eb928
extern "C" extern void* vtbl_BakeJob_Final1[];       // 0x013eb924
extern "C" char vtbl_BehaviorMessage[];              // 0x013eb90c
extern "C" char vtbl_MessageBasicRC5[];              // 0x013eb844

// External retail helpers and allocators
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                  // 0x00f473a0
void  operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  EASTL_allocator_deallocate(void* p) throw();                                   // 0x00f47380
void* __cdecl EASTL_allocator_allocate_aligned(size_t n, size_t align, size_t off, const char* name, int flags, int a, const char* file, int line); // 0x00f473d0

static const char kEastlAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct EastlAllocatorStub { int unused; };
void* __cdecl AllocatorAllocate(EastlAllocatorStub* a, unsigned size, unsigned align, unsigned off);

extern uint32_t    GetBakeContext(uint32_t id);                                      // 0x006b1f90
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

extern cIPropertyManager* GetPropertyManager();                                      // 0x0067de30
extern void*              GetTextureManager();                                       // 0x0067dd60
extern cIJobManager*      GetJobManager();                                           // 0x0068f4d0
extern cPropertyList*     g_AppProperties;                                           // 0x015fd918
extern uint32_t           g_UnusedPropGlobal;                                        // 0x015fd918

// Additional external retail functions
namespace SP {
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values); // 0x006a08b0
bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values);   // 0x006a07d0
}
extern "C" void*    MakeKDTreeFromMesh(void* a, int b, int c, int d, void* e);            // 0x0072d5a0
extern "C" void*    CreateKDTreeForeign(void* a, void* b);                                // 0x00762250
unsigned RegisterKDTreeAsset(void* a, void* b, void* c, int d,
                                        void* e, int f, const char* g);                   // 0x006c24b0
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
bool GetRwModelAsGameMeshesNoCache(void* obj);                                       // 0x00757d20
void* CreateCPUBlendModel(void* obj);                                                // 0x00759280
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
void BuildModelSlot(int* self, uint32_t value);                                      // 0x00756280
void* ConstructGameModelResource(void* mem);                                         // 0x007004d0
extern "C" void BuildMeshFromModel(void*, void*, int, void*) throw(...);             // 0x0072c0a0
extern "C" void BuildMeshListWithBounds(int, void*, int, int) throw(...);            // 0x0072c100
extern "C" void* CopyRefPtr(void*, void*, void*) throw(...);                         // 0x006df700
extern "C" void __stdcall ReleaseAutoRefRange(void*, void*) throw(...);              // 0x0059c410
int  FindMeshSlotIndex(void* self, int a, int b, int c, int d);                      // 0x0071ddc0
int  GetMeshSlotCount(void* self, int a);                                            // 0x0071dd80
void AllocMeshSlotBuffer(int n, int sz, void* out);                                  // 0x00720190
char LoadModelTextureSlot(int a, int b, char c);                                     // 0x007559a0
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
    if (p && *(int*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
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
    BakeSubBase() { vp = vtbl_Simulator_cCreatureAbility; }
};

struct BakeSubIface : BakeSubBase {
    RefCountField rc;
};

struct BakeJobBase0 {
    void** vp;
    BakeJobBase0() { vp = vtbl_Editor_cEditorResource; }
};

struct BakeJobBase1 : BakeJobBase0 {
    BakeJobBase1() { vp = vtbl_Graphics_BakeSprites; }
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

extern ServiceHub*    GetServiceHub();                                     // 0x0067dd40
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
    ~BakeModelPtr_s0041_03c0() { if (mp) mp->Release(); }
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
                old->Release();
        }
    }
    BakeModel_s0041_03c0** AsPPointer()
    {
        if (mp) {
            BakeModel_s0041_03c0* const pTemp = mp;
            mp = 0;
            pTemp->Release();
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
    ~ThreadedPtr_s0041_03c0() { if (mp) mp->Release(); }
    ThreadedPtr_s0041_03c0& operator=(Threaded_s0041_03c0* p)
    {
        if (p != mp) {
            Threaded_s0041_03c0* old = mp;
            if (p)
                AtomicIncrement_s0041_03c0(p->mRefCount.n);
            mp = p;
            if (old)
                old->Release();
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
EditorMgr_s0041_03c0* GetEditorMgr_s0041_03c0();                        // 0x0067DE30
BakeQueue_s0041_03c0* GetBakeQueue_s0041_03c0();                        // 0x0068F4D0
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

struct PropertyListPtr {
    cPropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    cPropertyList** OutImpl(); // 0x0041d870
    cPropertyList** Out() { return OutImpl(); }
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
    static PropManager* GetImpl(); // 0x0067de30
};

struct TextureHandle;
struct LegacyTextureManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual TextureHandle* GetTexture(uint32_t instanceID, uint32_t groupID, int flags); // +0x20
    static LegacyTextureManager* GetImpl(); // 0x0067dd60
};

extern "C" void* GraphicsSystem_0067dda0(); // 0x0067dda0
void* GetUnusedManagerB(); // 0x0067dd40

struct Material {
    uint32_t mOpaque[28];
    Material();   // 0x0040d010 (size 0x70)
    void SetTexture(int stage, TextureHandle* tex);   // 0x0077cb10
    void SetFilterA(int stage, int mode);             // 0x00777a60
    void SetFilterB(int stage, int mode);             // 0x00777a80
    void SetFilterC(int stage, int mode);             // 0x00777aa0
};

struct MaterialParams {
    uint32_t mOpaque[3];
    uint8_t flag;      // +0x0C
    float a;           // +0x10
    float b;           // +0x14
    float c;           // +0x18
    MaterialParams();  // 0x00432cf0 (size 0x20)
};

struct MaterialList {
    uint32_t mOpaque[2];
    void** mpBegin;    // +8
    void resize(unsigned n);                // 0x004cd3c0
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
    static KeyProvider* Get();            // 0x0067dd40
};

struct Notifier {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Post(ResKey2* key, uint32_t a, uint32_t b, uint32_t evt, uint32_t c, uint8_t d); // +0x3C
    static Notifier* Get();               // 0x0067ddb0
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
    ~RcPtr() { if (mp) mp->Release(); }
};

struct OwnedVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; EastlAllocTag a;
    OwnedVec(const EmptyTag& = EmptyTag()); // 0x00540470
    ~OwnedVec();                            // 0x00432d60
    void push_back(const RcPtr& p);         // 0x004e0e80
};

// @ 0x00430c60 ??_GVecAbility@@UAEPAXI@Z   (compiler-generated scalar deleting destructor)
struct VecAbility : SimpleAbility, OwnedVec {
    static void operator delete(void* p) { int u0, u1, u2, u3, u4, u5, u6, u7; EASTL_allocator_deallocate(p); }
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
    void push_back(const Item8& v);          // 0x0041ef20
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

Service* GetServiceHost(); // 0x0068f4d0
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

struct ModelResource {
    virtual void Destroy(int flag);
    int rc;
    char mOpaque[0x100 - 8];
    ModelResource();          // 0x00740e90
    void Attach(void* ref);   // 0x00742b30
    bool Load(void* ref);     // 0x00741a40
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
    void ProcessSlot(cJob* job);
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
        vtbl = vtbl_BehaviorMessage;
        _InterlockedExchange(&rc, 0);
        vtbl = vtbl_MessageBasicRC5;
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

struct ModelJobExt {
    void After(void*);                     // 0x00691380
    void SetExtra(void*);                  // 0x0068f9b0
    inline void SetCallback(void* fn, void* data) { ((cJob*)this)->mpCallback = (void(*)())fn; ((cJob*)this)->mpCallbackData = data; }
    void Submit();                         // 0x006909b0
    void AssignVecA(const void*);          // 0x0041ebe0
    void SetParent(void*);                 // 0x006a1710
    void ResizeRefVec(unsigned int);       // 0x0041ee90
    void AssignRefPtr(void*);              // 0x006df280
    void SetRefPtr(void*);                 // 0x0041d8b0
    void PushElem20(void*);                // 0x0041f7d0
    void GetSlotHandle(void*);             // 0x004728e0
    void AssignHandle(void*);              // 0x00424f70
    int  ReleaseJob();                     // 0x00690120
    int  AddRefJob();                      // 0x0068f950
    void ReleaseAutoRefRangeExt(void*, void*); // 0x0059c410
    int  GetNodeType();                    // 0x00fc7e50
    void AddWeakDep(void*);                // 0x006913c0
    bool AddContinuation(void*, void*);    // 0x0068f9f0
    void ResizeMeshRefVec(unsigned int, int); // 0x00755570
    void AssignElem7c(void*);              // 0x0041f320
    void* AssignGlyphs(void*);             // 0x007552e0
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
    void DoInsertN(int pos, unsigned int n, int val); // 0x00429e00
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

struct ModelSlotRecord {
    int m10, m14;
    uint16_t m18, m1a;
    IRefCount* mpRef;
};

struct MeshSlotHeader {
    int a, b, c, d, e;
    void* base;
    uint16_t g, stride;
    IRefCount* p;
};

struct IntVecObj {
    IntVecObj(int a, int const* b); // 0x00723720
};

struct CS553Base0 {
    void* mpV;
    CS553Base0() { mpV = (void*)vtbl_Graphics_BakeSprites; }
    ~CS553Base0() { mpV = (void*)vtbl_Editor_cEditorResource; }
};

struct CS553Base1 {
    void* mpV;
    int mAtom;
    CS553Base1() {
        mpV = (void*)vtbl_Simulator_cCreatureAbility;
        volatile long* p = (volatile long*)&mAtom;
        _InterlockedExchange(p, 0);
    }
    ~CS553Base1() { mpV = (void*)vtbl_Simulator_cCreatureAbility; }
};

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
    ~CS553Vec() { DestroyRange(mpBegin, mpEnd); FreeBuffer(mpBegin); }
    void DestroyRange(void* b, void* e) throw(); // 0x0070f520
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
};

struct RefPtrEntry {
    ThreadedRef* p;
    RefPtrEntry(const RefPtrEntry& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefPtrEntry() { if (p) p->Release(); }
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
        if (((uint32_t*)p)[-1]) EASTL_allocator_deallocate(p);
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
RefPtrEntry* __cdecl UninitCopyRefs(RefPtrEntry* first, RefPtrEntry* last, RefPtrEntry* dest); // 0x00423f50
void __cdecl FillRef(RefPtrEntry* first, RefPtrEntry* last, RefPtrEntry* value);      // 0x0042d430

struct RefVector {
    RefPtrEntry* mpBegin; RefPtrEntry* mpEnd; RefPtrEntry* mpCapacity; EastlAllocatorStub mAllocator;
    inline RefPtrEntry* DoAllocate(uint32_t n) {
        return n ? (RefPtrEntry*)AllocatorAllocate(&mAllocator, n * sizeof(RefPtrEntry), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t) {
        if (((uint32_t*)p)[-1]) EASTL_allocator_deallocate(p);
    }
    inline void DoFree(RefPtrEntry* p, uint32_t n) { if (p) deallocate(p, n * sizeof(RefPtrEntry)); }
    void DoInsertN(RefPtrEntry* position, uint32_t n, RefPtrEntry* value);
};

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
void* __cdecl EASTL_allocator_allocate(unsigned size, const char* name, int flags, int align, const char* file, int line); // 0x00f473a0

struct EditorResource_s004328d0 {
    virtual void v0();
    virtual void v1();
    virtual ~EditorResource_s004328d0() {}
    void operator delete(void* p) { EASTL_allocator_deallocate(p); }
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
    virtual ~PropertyList_s004328d0() {}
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
    return (int*)EASTL_allocator_allocate(n * 4, "Graphics", 0, 0, 0, 0);
}

// ---- Functions ----

// Local names were permuted by a search to reproduce the /Od stack-slot order (cl orders a scope's locals by name);
// read them by their initialisers: ctx = has-editor flag, job/key = key low/high, out2 = the baked model,
// nt = bake context, um = threaded object, threaded = bake queue, result = the bake job.
// @ 0x004103c0
bool BakeRequest::Bake(int unused)
{
    if (!mbPrepared)
        GetServiceHub()->Prepare();
    bool ctx = (mFlags & 0x100) != 0;
    uint32_t job = mKeyLow;
    uint32_t key = mKeyHigh;
    BakeModelPtr_s0041_03c0 out2;
    uint32_t nt = GetBakeContext(0x11ac1ac);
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
    BakeQueue_s0041_03c0* threaded = GetBakeQueue_s0041_03c0();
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
        GetEditorMgr_s0041_03c0()->RegisterProperties(0x4529f96f, zyc, OutRefObj_s0041_03c0(source));
        eflags = new("Editor", 0, 0, 0, 0) PropList_s0041_03c0();
        eflags->Attach(source);
        GetEditorMgr_s0041_03c0()->SetPropertyList(eflags.mp, job, zyc);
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

// @ 0x004298f0
void Vec56::DoInsertValues(Rec56* position, uint32_t n, const Rec56& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Rec56 temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            Rec56* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_it56(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward56(position, pEnd - n, pEnd);
                fill56(position, position + n, temp);
            } else {
                uninitialized_fill_n56(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitCopyA56(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill56(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Rec56* const pNewData = DoAllocate(nNewSize);
        Rec56* pNewEnd = UninitCopy56(mpBegin, position, pNewData);
        uninitialized_fill_n56(pNewEnd, n, value);
        pNewEnd = UninitCopy56(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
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
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(RefPtrEntry* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(RefPtrEntry));
}
}  // namespace rv_429e00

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
                FillRef(position, position + n, (RefPtrEntry*)&temp);
            } else {
                rv_429e00::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitCopyRefs(position, pEnd, mpEnd);
                mpEnd += nExtra;
                rv_429e00::ScratchSlots<15>();
                FillRef(position, pEnd, (RefPtrEntry*)&temp);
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

// @ 0x0042dee0
void* EASTL_Allocate(void* /*allocator*/, size_t n, size_t align, size_t offset)
{
    void* p;
    void* q;
    if (align <= 8) {
        p = operator new[](n, "Editor", 0, 0, kEastlAllocatorFile, 0xd1);
        return p;
    }
    q = EASTL_allocator_allocate_aligned(n, align, offset, "Editor", 0, 0, kEastlAllocatorFile, 0xe5);
    return q;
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
    Notifier* pNotifier = Notifier::Get();
    ResKey2 key;
    KeyProvider::Get()->FillKey(&key);
    pNotifier->Post(&key, b, a, 0x245801e, c, d);
}

// @ 0x00430450
void BuildMaterials(MaterialList* pList, uint32_t instanceID, GroupKey baseKey)
{
    uint32_t savedGlobal = g_UnusedPropGlobal;
    (void)savedGlobal;
    int variant = 0;
    PropertyListPtr pProps;
    if (PropManager::GetImpl()->GetPropertyList(instanceID, *(uint32_t*)&baseKey, pProps.AsPointer())) {
        TryGetUIntProperty(pProps.mpObject, 0x4c6ba3c, &variant);
    }
    GroupKey key0 = MakeGroupKey(baseKey, 0x29, 0);
    GroupKey key1 = MakeGroupKey(baseKey, 0x29, 1);
    GroupKey key2 = MakeGroupKey(baseKey, 0x29, 2);
    LegacyTextureManager* pTexMgr = LegacyTextureManager::GetImpl();
    GraphicsSystem_0067dda0();
    GetUnusedManagerB();
    Material* pMaterial = new ("Graphics", 0, 0, 0, 0) Material;
    TextureHandle* tex0 = pTexMgr->GetTexture(instanceID, *(uint32_t*)&key0, 0);
    pMaterial->SetTexture(0, tex0);
    pMaterial->SetFilterA(0, 1);
    pMaterial->SetFilterA(0, 1);
    pMaterial->SetFilterB(0, 2);
    pMaterial->SetFilterC(0, 2);
    if (variant == 1) {
        TextureHandle* tex1 = pTexMgr->GetTexture(instanceID, *(uint32_t*)&key1, 0);
        pMaterial->SetTexture(1, tex1);
        pMaterial->SetFilterA(1, 1);
        pMaterial->SetFilterA(1, 1);
        pMaterial->SetFilterB(1, 2);
        pMaterial->SetFilterC(1, 2);
        MaterialParams* pParams = new ("Graphics", 0, 0, 0, 0) MaterialParams;
        pParams->flag = 0;
        pParams->a = 60.0f;
        pParams->b = 1.0f;
        pParams->c = 1.0f;
        pList->resize(2);
        pList->mpBegin[0] = pMaterial;
        pList->mpBegin[1] = pParams;
    } else if (variant == 2) {
        TextureHandle* tex1 = pTexMgr->GetTexture(instanceID, *(uint32_t*)&key1, 0);
        TextureHandle* tex2 = pTexMgr->GetTexture(instanceID, *(uint32_t*)&key2, 0);
        pMaterial->SetTexture(1, tex1);
        pMaterial->SetTexture(2, tex2);
        pMaterial->SetFilterA(1, 1);
        pMaterial->SetFilterA(1, 1);
        pMaterial->SetFilterB(1, 2);
        pMaterial->SetFilterC(1, 2);
        pMaterial->SetFilterA(2, 1);
        pMaterial->SetFilterA(2, 1);
        pMaterial->SetFilterB(2, 2);
        pMaterial->SetFilterC(2, 2);
        MaterialParams* pParams = new ("Graphics", 0, 0, 0, 0) MaterialParams;
        pParams->flag = 1;
        pParams->a = 60.0f;
        pParams->b = 1.0f;
        pParams->c = 1.0f;
        pList->resize(2);
        pList->mpBegin[0] = pMaterial;
        pList->mpBegin[1] = pParams;
    } else {
        Material* tmp = pMaterial;
        pList->push_back(tmp);
    }
}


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
    if (PropManager::GetImpl()->GetPropertyList(propInstance, propGroup, pProps.Out())) {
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
            handleVec.push_back(arr[outer][j]);
            CallRegisterHandle(handleVec.back(), 0x407dfddb);
        }
    }
    FinishBuild(pOut, &handleVec, propInstance, p5, p6, 0, 0, 0, 0, p8, 0, p7);
    StackPadN<4>();
}

// @ 0x00430c20
SimpleAbility::SimpleAbility()
: mKind(4) {}

// @ 0x00430ca0
void BakeSpriteTextureMips(void* out, int level, int arg, BakeTarget* target)
{
    ServiceRef svc;
    BakerRef baker;
    int n, i;
    if (level >= 0) {
        svc.Init(GetServiceHost());
        svc.Begin();
        baker.p = new ("Graphics/SpriteTextureMIPs", 0, 0, 0, 0) GraphicsBakeSprites();
        if (baker.p) baker.AddRef();
        ResolveSprites(out, baker.p, 0, 0);
        target->resize(baker.p->size());
        for (i = 0, n = target->size(); i < n; ++i) {
            IRefCount** slot = target->at(i);
            if (*slot) {
                IRefCount* old = *slot;
                *slot = 0;
                old->Release();
            }
            BakeSpriteOne(*baker.p->at(i), slot, level, arg, 0, 0);
        }
        if (baker.p) baker.Release();
        svc.End();
    } else {
        ResolveSprites(out, target, 0, 0);
    }
}

// ---- 0x00430e70: four-direction impostor sprite bake (behavioural reconstruction) ----
// Local stand-ins mirror match/slices/s00430e70; the suffix keeps them out of the headers' classes.
struct ResourceKey_s00430e70 { uint32_t instance, type, group; };
struct ModelResource_s00430e70 {
    void** vtbl;
    char pad0[0x3c];
    int refCount;
    char pad1[0x2c];
    float boundsMin[3];
    float boundsMax[3];
    int Release();                                              // Counted::Release @ 0x0040f360
};
struct Transform_s00430e70 {                  // 0x38 bytes: flags, count, position, 3x3 basis
    uint16_t flags;
    uint16_t count;
    float pos[3];
    float pad;
    float basis[9];
    void Construct();                                   // 0x00409930
};
struct Mat33_s00430e70 {
    float m[9];
    void Set(float a, float b, float c, float d, float e, float f, float g, float h, float i);  // 0x00432c50
};
struct Camera_s00430e70 {                     // cViewer, 0x178 bytes
    char data[0x178];
    void Construct();                                   // 0x007c3f70
    bool Init(bool b);                                  // 0x007c4dd0
    void SetTarget(void* t);                            // 0x007c3cb0
    void SetRenderType(int type, int z);                // 0x007c3ce0
    void SetBasis(Transform_s00430e70* xf);             // 0x007c4d00
    void SetViewWindow(float a, float b);               // 0x007c5440
    void SetNearClip(float f);                          // 0x007c4ba0
    void SetFarClip(float f);                           // 0x007c4bc0
    void SetViewport(int x, int y, int w, int h);       // 0x007c5310
    bool Update();                                      // 0x007c4fd0
    void Clear(unsigned flags);                         // 0x007c3c50
    void FlushEnd();                                    // 0x007c3c10
    void Destroy();                                     // 0x007c4000
};
struct DefaultsBlock_s00430e70 {
    char d[0x2c];
    void Construct();                                   // 0x00432830
};
struct Variant_s00430e70 {                    // 0x14 bytes: payload, then flags (bit 4 = owns data) and type
    char data[0x10];
    uint16_t flags;
    uint16_t type;
    Variant_s00430e70* SetKeys(void* keys);             // 0x00422f40
    Variant_s00430e70* SetFloat(const float* f);        // 0x00428060
    void Destruct(bool freeIt);                         // 0x0093db80
};
extern "C++" {
bool GetProperty_s00430e70(void* props, uint32_t id, ResourceKey_s00430e70* out);   // 0x006a1250
void* GetRenderDevice_s00430e70();                                        // 0x0067dda0
void* GetGraphicsManager_s00430e70();                                     // 0x0067dd50
void* GetCompositor_s00430e70();                                          // 0x0067ddb0
void* GetPropertyService_s00430e70();                                     // 0x0067dcd0
void* GetMessageService_s00430e70();                                      // 0x0067dcc0
float Vector3_MaxComponent_s00430e70(float* v);                           // 0x0041bf30
void* NewSpriteTexture_s00430e70(int w, int h);                           // 0x004328d0
void* NewBakeSprites_s00430e70();                                         // Graphics::BakeSprites::BakeSprites
void SetSpriteParam_s00430e70(void* tex, float v, int z);                 // 0x011f0440
void FinishBake_s00430e70(void* tex, float a, float b, void* sprites);    // 0x00430ca0
void BeginRender_s00430e70();                                             // 0x007618e0
void EndRender_s00430e70();                                               // 0x007c3ba0
void* GetVariantKey_s00430e70(uint32_t id, int a, int b = 0);             // 0x006b1f90
void RegisterSprite_s00430e70(void* sheet, void* key, void* variantKey);  // 0x007b10d0
}
#define VC0(o, off) ((void* (__thiscall *)(void*))VSLOT(o, off))(o)
#define VC1(o, off, a) ((void* (__thiscall *)(void*, void*))VSLOT(o, off))(o, (void*)(a))
#define VC2(o, off, a, b) ((void* (__thiscall *)(void*, void*, void*))VSLOT(o, off))(o, (void*)(a), (void*)(b))
#define VC3(o, off, a, b, c) ((void* (__thiscall *)(void*, void*, void*, void*))VSLOT(o, off))(o, (void*)(a), (void*)(b), (void*)(c))
#define VC4(o, off, a, b, c, d) ((void* (__thiscall *)(void*, void*, void*, void*, void*))VSLOT(o, off))(o, (void*)(a), (void*)(b), (void*)(c), (void*)(d))
#define VC7(o, off, a, b, c, d, e, f, g) ((void* (__thiscall *)(void*, void*, void*, void*, void*, void*, void*, void*))VSLOT(o, off))(o, (void*)(a), (void*)(b), (void*)(c), (void*)(d), (void*)(e), (void*)(f), (void*)(g))

// @ 0x00430e70
void BakeImpostorSprites(void* props, void* resMgr, void* notifyTarget)
{
    ModelResource_s00430e70* model = 0;
    ResourceKey_s00430e70 key = {0, 0, 0};
    if (GetProperty_s00430e70(props, 0xf9efbb, &key)) {
        ModelResource_s00430e70* m = (ModelResource_s00430e70*)VC3(resMgr, 0xc, key.instance, key.group, 0);
        if (m != model) {
            if (m) m->refCount++;
            ModelResource_s00430e70* old = model;
            model = m;
            if (old) old->Release();
        }
    }
    if (model == 0)
        return;

    VC1(resMgr, 0x58, model);

    const int kLargeSize = 0x200, kSheetSize = 0x100;
    void* dev = GetRenderDevice_s00430e70();
    uint32_t desc0[2], desc1[2];
    VC7(dev, 0x10, desc0, kLargeSize, kLargeSize, 0x15, 0, 0x46c01b8f, 0);
    void* largeTarget = VC3(dev, 0x18, desc0[0], desc0[1], 0);
    VC7(dev, 0x10, desc1, kSheetSize, kSheetSize, 0x15, 0, 0xa1043d28, 0);
    void* sheetTarget = VC3(dev, 0x18, desc1[0], desc1[1], 0);

    float ext[3];
    float nx = -model->boundsMin[0];
    ext[0] = model->boundsMax[0] > nx ? model->boundsMax[0] : nx;
    float ny = -model->boundsMin[1];
    ext[1] = model->boundsMax[1] > ny ? model->boundsMax[1] : ny;
    ext[2] = model->boundsMax[2] * 0.5f;
    float radius = Vector3_MaxComponent_s00430e70(ext);
    float orthoSize = radius * 2.0f;

    Camera_s00430e70 camera;
    camera.Construct();
    camera.Init(false);
    BeginRender_s00430e70();
    camera.SetTarget(largeTarget);
    DefaultsBlock_s00430e70 defaults;
    defaults.Construct();

    void* gfx = GetGraphicsManager_s00430e70();
    VC0(gfx, 0x88);

    void* textures[2] = {0, 0};
    void* sprites[2] = {0, 0};
    void* textures2[2] = {0, 0};
    void* sprites2[2] = {0, 0};
    uint32_t keysA[6] = {0}, keysB[6] = {0};

    for (int i = 0; i < 2; ++i) {
        static const int kRenderTypes[2] = {5, 6};
        Transform_s00430e70 xf;
        xf.Construct();
        camera.SetRenderType(kRenderTypes[i], 0);
        Mat33_s00430e70 basis;
        basis.Set(1.0f, 0, 0, 0, 0, -1.0f, 0, 1.0f, 0);
        memcpy(xf.basis, basis.m, sizeof(xf.basis));
        xf.flags |= 2; xf.count++;
        xf.pos[0] = 0.0f; xf.pos[1] = 0.0f; xf.pos[2] = orthoSize;
        xf.flags |= 4; xf.count++;
        camera.SetBasis(&xf);
        camera.SetViewWindow(radius, radius);
        camera.SetNearClip(1.0e-4f);
        camera.SetFarClip(orthoSize + 1.0f);
        camera.SetViewport(0, 0, kLargeSize, kLargeSize);
        if (camera.Update()) { camera.Clear(7); camera.FlushEnd(); }
        VC0(resMgr, 0x13c);
        void* comp = GetCompositor_s00430e70();
        VC4(comp, 0x58, &desc0, &desc1, 0, 0);

        textures[i] = NewSpriteTexture_s00430e70(kSheetSize, kSheetSize);
        SetSpriteParam_s00430e70(textures[i], 0, 0);
        sprites[i] = NewBakeSprites_s00430e70();
        keysA[i * 3] = key.instance;
        keysA[i * 3 + 1] = 0x2f4e681c;
        keysA[i * 3 + 2] = (key.group & 0xffff0000) | ((i & 0xff) << 8);
        FinishBake_s00430e70(textures[i], 0, 0, sprites[i]);
        if (camera.Update()) { camera.Clear(7); camera.FlushEnd(); }

        // Four orientation passes into the quadrants of the sheet.
        static const float rot[4][9] = {
            {1,0,0, 0,1,0, 0,0,1}, {-1,0,0, 0,-1,0, 0,0,1},
            {0,-1,0, 1,0,0, 0,0,1}, {0,1,0, -1,0,0, 0,0,1}};
        static const int vp[4][2] = {{0,0},{0x100,0},{0,0x100},{0x100,0x100}};
        for (int q = 0; q < 4; ++q) {
            basis.Set(rot[q][0], rot[q][1], rot[q][2], rot[q][3], rot[q][4], rot[q][5], rot[q][6], rot[q][7], rot[q][8]);
            memcpy(xf.basis, basis.m, sizeof(xf.basis));
            xf.flags |= 2; xf.count++;
            if (q == 0) { xf.pos[0] = 0.0f; xf.pos[1] = -radius; xf.pos[2] = radius; xf.flags |= 4; xf.count++; }
            camera.SetBasis(&xf);
            camera.SetViewport(vp[q][0], vp[q][1], kSheetSize, kSheetSize);
            VC0(resMgr, 0x13c);
        }

        textures2[i] = NewSpriteTexture_s00430e70(kSheetSize, kSheetSize);
        SetSpriteParam_s00430e70(textures2[i], 0, 0);
        sprites2[i] = NewBakeSprites_s00430e70();
        keysB[i * 3] = key.instance;
        keysB[i * 3 + 1] = 0x2f4e681c;
        keysB[i * 3 + 2] = (key.group & 0xffff0000) | ((i & 0xff) << 8) | 1;
        FinishBake_s00430e70(textures2[i], 0, 0, sprites2[i]);
    }

    VC1(*(void**)model, 0x16c, 0);  // finish with the model
    model->Release();
    EndRender_s00430e70();
    VC0(GetGraphicsManager_s00430e70(), 0x8c);

    for (int i = 0; i < 2; ++i) {
        void* sA = sprites[i] ? (char*)sprites[i] + 0xc : 0;
        RegisterSprite_s00430e70(sA, &keysA[i * 3], GetVariantKey_s00430e70(0x11ac1ac, 1));
        void* sB = sprites2[i] ? (char*)sprites2[i] + 0xc : 0;
        RegisterSprite_s00430e70(sB, &keysB[i * 3], GetVariantKey_s00430e70(0x11ac1ac, 1));
    }

    Variant_s00430e70 variant;
    variant.flags = 0; variant.type = 0;
    variant.type = 0x20; variant.flags = 2;
    variant.SetKeys(keysA);
    VC2(props, 0x14, 0xd124fce7, &variant);
    if (variant.flags & 4) variant.Destruct(false);
    variant.flags = 0; variant.type = 0;
    variant.type = 0x20; variant.flags = 2;
    variant.SetKeys(keysB);
    VC2(props, 0x14, 0xd124fce4, &variant);
    if (variant.flags & 4) variant.Destruct(false);
    variant.flags = 0; variant.type = 0;
    variant.type = 0xd; variant.flags = 2;
    variant.SetFloat(&radius);
    VC2(props, 0x14, 0x4057881, &variant);
    if (variant.flags & 4) variant.Destruct(false);

    void* propSvc = GetPropertyService_s00430e70();
    VC3(propSvc, 0x20, props, 0, GetVariantKey_s00430e70(0x11ac1ac, 0));
    if (notifyTarget) {
        void* msg = GetMessageService_s00430e70();
        VC4(msg, 0x18, notifyTarget, 0, 0, 0);
    }
    for (int i = 1; i >= 0; --i) { if (sprites2[i]) VC0(sprites2[i], 4); }
    for (int i = 1; i >= 0; --i) { if (textures2[i]) VC0(textures2[i], 4); }
    for (int i = 1; i >= 0; --i) { if (sprites[i]) VC0(sprites[i], 4); }
    for (int i = 1; i >= 0; --i) { if (textures[i]) VC0(textures[i], 4); }
    camera.Destroy();
}
#undef VC0
#undef VC1
#undef VC2
#undef VC3
#undef VC4
#undef VC7

// ---- 0x00432830: sprite-block initializer ----
extern float g_Zero;   // 0x01485378
struct SpriteBlock {
    float f[5];
    int   i[6];
    SpriteBlock();
};

// @ 0x00432830
SpriteBlock::SpriteBlock()
{
    f[0] = g_Zero; f[1] = g_Zero; f[2] = g_Zero; f[3] = g_Zero; f[4] = g_Zero;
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
    {
        int count;
        float* src;
        if (SP::GetPropertyAsFloatArray(propSet, 0x61b99cd, &count, &src)) {
            if (n < count) count = n;
            for (int i = 0; i < count; ++i) dst[i].f0 = src[i];
            for (int i = count; i < n; ++i) dst[i].f0 = src[0];
        }
    }
    {
        int count;
        int* src;
        if (SP::GetPropertyAsInt32Array(propSet, 0x61b99ce, &count, &src)) {
            if (n < count) count = n;
            for (int i = 0; i < count; ++i) dst[i].m5 = (uint8_t)src[i];
            for (int i = count; i < n; ++i) dst[i].m5 = (uint8_t)src[0];
        }
    }
    {
        int count;
        int* src;
        if (SP::GetPropertyAsInt32Array(propSet, 0x61b99cf, &count, &src)) {
            if (n < count) count = n;
            for (int i = 0; i < count; ++i) {
                dst[i].m4 = (uint8_t)(src[i] >> 3);
                dst[i].m6 = (uint8_t)(src[i] & 7);
            }
            for (int i = count; i < n; ++i) {
                dst[i].m4 = (uint8_t)(src[0] >> 3);
                dst[i].m6 = (uint8_t)(src[0] & 7);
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

        RegisterKDTreeAsset(dst, kd.p, &local, 1, &local, 1, "RenderAsset/KDTree");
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

struct PropertyListInitView {
    char mPad[0x38];
    PropertyListInitView();                        // 0x006a1c40
    void SetParent(PropertyListInitView* parent);  // 0x006a1710
};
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
    void* pm = GetPropertyManager();
    if (list.p) {
        void* o = list.p;
        list.p = 0;
        Release0(o);
    }
    if (!(char)vc3(pm, 0x2c, 0xf5895eae, 0x44a7f6af, (int)&list.p)) return false;
    if (!FUN_006acfe0(&key, self)) return false;
    AutoRef plr(new ("Graphics", 0, 0, 0, 0) PropertyListInitView);
    cPropertyList* pl = (cPropertyList*)plr.p;
    ((PropertyListInitView*)plr.p)->SetParent((PropertyListInitView*)list.p);
    {
        KeyVariant v(&key);
        pl->SetProperty(0xf9efbb, v);
    }
    vc3(GetPropertyManager(), 0x34, (int)pl, id, instance);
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

// @ 0x007545b0
bool ModelPreloadState::OnKDTreeReady(cJob* job)
{
    if (job->mSlot == 0 && mKDTree != 0) {
        FUN_006acfe0((const Key*)((char*)this + 0xf4), mKDTree);
        IRefCount* next = mKDTree;
        IRefCount* prev = (IRefCount*)mModelResource->mKDTreeSource.mpObject;
        if (next != prev) {
            if (next != 0) next->AddRef();
            *(IRefCount**)&mModelResource->mKDTreeSource = next;
            if (prev != 0) prev->Release();
        }
    }
    return true;
}

// @ 0x00754620
bool UnregisterModelById(uint32_t id, uint32_t instance)
{
    AutoRef list;
    void* pm = GetPropertyManager();
    list.reset();
    if ((char)vc3(pm, 0x2c, id, instance, (int)&list.p)) {
        void* pm2 = GetPropertyManager();
        vc1(pm2, 0x38, (int)list.p);
        Key k;
        k.mInstance = 0;
        k.mType = 0;
        k.mGroup = 0;
        for (int i = 0; i < 4; i++) {
            if (GetPropertyAsKey_006a1250(list.p, 0xf9efbb + i, &k)) FUN_006ad030(&k);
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
        res.p->Attach(mLoaded);
    } else if (mKey.mType == 0x2f4e681b) {
        void* obj = mLoaded;
        if (!(m18 & 1) && GetRwModelAsGameMeshesNoCache(obj)) {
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

// @ 0x00754960
bool CreateModelInstanceImpl(Key* key, ModelResource** out, uint32_t flags)
{
    AutoRef ref;
    void* mgr = SP::ResourceManager();
    ref.reset();
    if (!(char)vc6(mgr, 0x0c, (int)key, (int)&ref.p, 0, 0, 0, 0)) return false;
    ModelResourcePtr res(new ("Graphics", 0, 0, 0, 0) ModelResource());
    if (key->mType == 0xe6bce5) {
        res.p->Attach(ref.p);
    } else if (key->mType == 0x2f4e681b) {
        void* obj = ref.p;
        if (!(flags & 1) && GetRwModelAsGameMeshesNoCache(obj)) {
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

// @ 0x00754c20
void ModelTextureBatch::ProcessSlot(cJob* job)
{
    uint32_t slot = job->mSlot;
    uint32_t n = (uint32_t)(mpEnd - mpBegin);
    if (slot < n) {
        void* srv = GetTextureManager();
        if (!(mTarget && srv) || (char)vc3(srv, 0x44, (int)mpBegin[slot], (int)mTarget, 1)) {
            job->mSlot = slot + 1;
            job->Continuation((bool(__cdecl*)(cJob&, void*))0x753fa0, this);
        }
    } else {
        job->Continuation((bool(__cdecl*)(cJob&, void*))0x754300, this);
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
extern char vtbl_jobbase0[];  // 0x013f1ab0
extern char vtbl_jobbase4[];  // 0x013ef094
struct JobBase0 {
    void* vt0;  // +0
    JobBase0() { vt0 = vtbl_jobbase0; }
    ~JobBase0();
};
struct AtomicLong {
    volatile long v;
    AtomicLong() { _InterlockedExchange(&v, 0); }
};
struct JobVt4 {
    void* vt4;  // +4
    JobVt4() { vt4 = vtbl_jobbase4; }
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

// @ 0x007555d0
void ModelNoop(void* self)
{
    (void)self;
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

// temporary pointer list used while collecting textures (0x007559a0)
struct PtrList_s007559a0 {
    void* mItems[256];
    int   mCount;
    void init() { mCount = 0; }
    bool contains(void* p) const {
        for (int i = 0; i < mCount; i++) if (mItems[i] == p) return true;
        return false;
    }
    void push(void* p) { if (mCount < 256) mItems[mCount++] = p; }
};
char FUN_006b2090(int, char);                    // 0x006b2090
void FUN_007140e0(void*, void*, int);            // 0x007140e0

// @ 0x007559a0
char LoadModelTextureSlot(int param_1, int param_2, char param_3)
{
    char bOK = 1;
    SP::ResourceManager();
    if (*(int*)(param_1 + 0x13c) != 0) {
        bOK = FUN_006b2090(*(int*)(param_1 + 0x13c), param_3) != 0;
    }
    PtrList_s007559a0 collected;
    collected.init();
    int n = (int)((*(int*)(param_1 + 0xf8) - *(int*)(param_1 + 0xf4)) >> 2);
    for (int i = 0; i < n; i++) {
        void* node = *(void**)(*(int*)(param_1 + 0xf4) + i * 4);
        if (!node) continue;
        PtrList_s007559a0 tmp;
        tmp.init();
        FUN_007140e0(node, &tmp, 0);
        for (int j = 0; j < tmp.mCount; j++) {
            if (!collected.contains(tmp.mItems[j])) collected.push(tmp.mItems[j]);
        }
    }
    if (collected.mCount != 0) {
        void* m = GetTextureManager();
        if (m && param_2 != 0) {
            for (int i = 0; i < collected.mCount; i++) {
                if (bOK) {
                    char c = ((char(__thiscall*)(void*, void*, void*, void*))VSLOT(m, 0x44))
                                 (m, collected.mItems[i], (void*)param_2, (void*)param_3);
                    if (c == 0) bOK = 0;
                } else {
                    bOK = 0;
                }
            }
        }
    }
    char res = 0;
    if (param_3 == 0) {
        if (bOK) {
            void* mgr = SP::ResourceManager();
            res = ((char(__thiscall*)(void*, void*, void*, void*, void*, void*))VSLOT(mgr, 0x20))
                      (mgr, (void*)param_1, 0, (void*)param_2, 0, 0);
            if (!res) res = 0;
        }
    } else {
        if (bOK) res = FUN_006b4b60((void*)param_1, (void*)param_2, 0, 0);
    }
    return res;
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
            LoadModelTextureSlot(res, argVal, 1);
            return;
        }
    }
    FUN_006b4b60(loader, (void*)argVal, 0, 0);
}

// ---- 0x00756030: property-key scan / secondary dispatch ----
void* GetManager_00756030();                    // 0x0067dd40
char FUN_00755d40(int a, int b, char c);        // 0x00755d40
typedef char (__cdecl *PFN_d40_00756030)(int, int, char);
static inline char Call755d40(int a, int b, char c) {
    return ((PFN_d40_00756030)FUN_00755d40)(a, b, c);
}
#define VTSLOT(p, off) ((*(void***)(p))[((off) / 4)])

// @ 0x00756030
char FUN_00756030(int param_1, int param_2)
{
    void* mgr = GetManager_00756030();
    int key[3];
    key[0] = param_1;
    key[1] = 0xb1b104;
    key[2] = param_2;
    void* holder = 0;
    char ok = ((char(__thiscall*)(void*, void*, void*, void*, void*, void*, void*))VTSLOT(mgr, 0xc))
                (mgr, (void*)key, &holder, 0, 0, 0, 0);
    if (ok == 0) {
        key[1] = 0xe6bce5;
        if (holder) { void* p = holder; holder = 0; Release0(p); }
        void* obj2 = 0;
        char f2 = ((char(__thiscall*)(void*, void*, void*, void*, void*, void*, void*))VTSLOT(mgr, 0xc))
                    (mgr, (void*)key, &obj2, 0, 0, 0, 0);
        if (f2 != 0) {
            char r = Call755d40((int)obj2, key[0], (char)key[1]);
            if (obj2) Release0(obj2);
            return r;
        }
        if (obj2) Release0(obj2);
        return 0;
    }
    char state = 1;
    char pc = (char)param_2;
    void* cur = 0;
    for (int i = 0; i < 4; i++) {
        int key2[3];
        if (GetPropertyAsKey_006a1250(holder, i + 0xf9efbb, (Key*)key2)) {
            if (cur) { void* p = cur; cur = 0; Release0(p); }
            char c = ((char(__thiscall*)(void*, void*, void*, void*, void*, void*, void*))VTSLOT(mgr, 0xc))
                       (mgr, (void*)key2, &cur, 0, 0, 0, 0);
            if (c != 0) {
                char r = Call755d40((int)cur, param_1, pc);
                if (r == 0 || state == 0) state = 0; else state = 1;
            }
        }
    }
    char fin;
    bool dispatched = false;
    if (holder) {
        int r2 = ((ModelMeshLoader*)holder)->QueryModel(0xe6bce5);
        if (r2 != 0) {
            fin = LoadModelTextureSlot(r2, param_1, pc);
            dispatched = true;
        }
    }
    if (!dispatched) {
        if (pc == 0) {
            void* m2 = GetManager_00756030();
            fin = ((char(__thiscall*)(void*, void*, void*, void*, void*, void*))VTSLOT(m2, 0x20))
                     (m2, (void*)holder, 0, (void*)param_1, 0, 0);
        } else {
            fin = FUN_006b4b60((void*)holder, (void*)key, 0, 0);
        }
    }
    char out = (fin != 0 && state != 0) ? 1 : 0;
    if (cur) Release0(cur);
    if (holder) Release0(holder);
    return out;
}
#undef VTSLOT

// @ 0x00756280
void BuildModelSlot(int* self, uint32_t value)
{
    int idx = FindMeshSlotIndex(self, 0x15, 0, 6, 8);
    if (idx < 0) {
        int n = GetMeshSlotCount(self, 8);
        if (n == 0) {
            int cnt = (*(int*)((char*)self + 0x34) - *(int*)((char*)self + 0x30)) / 0x14;
            n = 0;
            if (cnt > 0) {
                int* p = (int*)(*(int*)((char*)self + 0x30) + 0x10);
                do {
                    if (n < *p) n = *p;
                    p = (int*)((char*)p + 0x14);
                    cnt--;
                } while (cnt != 0);
            }
            n = n + 1;
        }
        MeshSlotHeader tmp;
        tmp.a = 0x15; tmp.b = 0; tmp.c = 6; tmp.d = 8;
        tmp.e = 0; tmp.base = 0; tmp.g = 0; tmp.stride = 0; tmp.p = 0;
        AllocMeshSlotBuffer(n, 4, &tmp.e);
        for (int i = 0; i < n; i++) {
            uint32_t* elem = (uint32_t*)((char*)tmp.base + (uint32_t)tmp.stride * i);
            *elem = value;
        }
        ((ModelJobExt*)((char*)self + 8))->PushElem20(&tmp);
        if (tmp.p) tmp.p->Release();
    } else {
        char* rec = (char*)(*(int*)((char*)self + 8)) + idx * 0x20;
        int f10 = *(int*)(rec + 0x10);
        IRefCount* ref = *(IRefCount**)(rec + 0x1c);
        if (ref) ref->AddRef();
        uint32_t v = value;
        IntVecObj* iv = new ("Graphics", 0, 0, 0, 0) IntVecObj(f10, (int const*)&v);
        ModelSlotRecord buf;
        ((ModelJobExt*)iv)->GetSlotHandle(&buf);
        ((ModelJobExt*)(rec + 0x10))->AssignHandle(&buf);
        if (buf.mpRef) buf.mpRef->Release();
        if (ref) ref->Release();
    }
}

// @ 0x007565a0
bool StartModelBakeTask(int a, int b, JobRef* outJob)
{
    if (a != 0 && b != 0) {
        ModelBakeTask* p = new ("Graphics", 0, 0, 0, 0) ModelBakeTask(a, b);
        if (p != 0) {
            if (p->StartJob(outJob)) {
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
        ((ModelJobExt*)&obj.p->mMaterialInfo)->ResizeMeshRefVec(
            (unsigned int)((((int*)obj.p->mMeshes)[1] - ((int*)obj.p->mMeshes)[0]) >> 2),
            (int)&mField98);
    }
    if ((mSlotFlags[slot] & 2) == 0) {
        if (mFieldC4 != 0) ((ModelJobExt*)&obj.p->mAnimSources)->AssignElem7c(mVecC8);
        if (mFieldC5 != 0) ((ModelJobExt*)&obj.p->mBoneRanges)->AssignGlyphs(mGlyphDC);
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
        PropManager* pm = PropManager::GetImpl();
        pm->GetPropertyList(id3, id4, &list);
        if (!list.p) {
            list = (cPropertyList*)new ("Graphics", 0, 0, 0, 0) PLMem;
            AutoRefCountLocal<cPropertyList> parent(0);
            if (PropManager::GetImpl()->GetPropertyList(0xabf001c6, 0x44a7f6af, &parent))
                ((ModelJobExt*)list.p)->SetParent(parent.p);
            ((EditorManager*)PropManager::GetImpl())->SetPropertyList(list.p, id3, id4);
        }
    }

    AutoRefCountLocal<MeshJobData> obj(new ("Graphics", 0, 0, 0, 0) MeshJobData);
    ((ModelJobExt*)obj->mVec84)->AssignVecA(vecSrc);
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
        ((ModelJobExt*)obj->mVec9c)->AssignVecA(vec6);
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
        ((ModelJobExt*)obj->mVecC8)->AssignElem7c(arg8);
        obj->mbC4 = true;
    }
    if (arg9) {
        ((ModelJobExt*)obj->mVecDc)->AssignGlyphs(arg9);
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
        cPropertyList* appProps = g_AppProperties;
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

    JobManagerLock jmLock(GetServiceHost());
    Service* jm = jmLock.p;
    if (((cIJobManager*)jm)->CreateJob(pJob)) {
        ((ModelJobExt*)*pJob)->SetCallback(&kMeshJobCallbackMain, obj.p);
        (*pJob)->mThreadAffinity = 0x80000000;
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
                ((ModelJobExt*)jobE.p)->After(prev.p);
                ((ModelJobExt*)jobE.p)->SetExtra(obj.p);
                ((ModelJobExt*)jobE.p)->Submit();
                prev = jobE;
            }
            if (obj->mSlotWeight[i] != 0.0f) {
                if (i == 2 && obj->mbF0) {
                    ((cIJobManager*)jm)->CreateJob(&jobC);
                    ((ModelJobExt*)jobC.p)->SetCallback(&kMeshJobCallbackSlotB, obj.p);
                    jobC->mSlot = 2;
                    jobC->mThreadAffinity = 0x80000000;
                    ((ModelJobExt*)jobC.p)->SetExtra(obj.p);
                    ((ModelJobExt*)jobC.p)->After(prev.p);
                    ((ModelJobExt*)jobC.p)->Submit();
                    prev = jobC;
                }
                JobRef jobF;
                ((cIJobManager*)jm)->CreateJob(&jobF.p);
                ((ModelJobExt*)jobF.p)->SetCallback(&kMeshJobCallbackSlotC, obj.p);
                jobF->mSlot = i;
                jobF->mThreadAffinity = 1;
                ((ModelJobExt*)jobF.p)->SetExtra(obj.p);
                ((ModelJobExt*)jobF.p)->After(prev.p);
                ((ModelJobExt*)jobF.p)->Submit();
                prev = jobF;
                if (i == 0 && obj->mbF0) {
                    ((cIJobManager*)jm)->CreateJob(&jobD);
                    ((ModelJobExt*)jobD.p)->SetCallback(&kMeshJobCallbackSlotD, obj.p);
                    jobD->mSlot = 0;
                    jobD->mThreadAffinity = 0x80000000;
                    ((ModelJobExt*)jobD.p)->SetExtra(obj.p);
                    ((ModelJobExt*)jobD.p)->After(prev.p);
                    prev = jobD;
                }
                if (jobB.p) {
                    JobRef jobG;
                    ((cIJobManager*)jm)->CreateJob(&jobG.p);
                    ((ModelJobExt*)jobG.p)->SetCallback(&kMeshJobCallbackSlotE, obj.p);
                    jobG->mSlot = i;
                    jobG->mThreadAffinity = 1;
                    ((ModelJobExt*)jobG.p)->SetExtra(obj.p);
                    ((ModelJobExt*)jobG.p)->After(prev.p);
                    ((ModelJobExt*)jobG.p)->Submit();
                    ((ModelJobExt*)jobB.p)->After(jobG.p);
                }
                ((ModelJobExt*)jobA.p)->After(prev.p);
            }
        } while (++i < 4);
        if (jobD.p) {
            ((ModelJobExt*)jobD.p)->After(jobC.p);
            ((ModelJobExt*)jobD.p)->Submit();
        }
        ((ModelJobExt*)jobA.p)->Submit();
        if (jobB.p) {
            ((ModelJobExt*)jobB.p)->After(jobA.p);
            ((ModelJobExt*)jobB.p)->Submit();
            if (chain) ((ModelJobExt*)chain)->After(jobB.p);
        } else if (chain) {
            ((ModelJobExt*)chain)->After(jobA.p);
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
