// src/game/SPEngine/SPGraphicsArenaUtils.cpp -- migrated from slice(s) s00e043c0, s006c1cd0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsArenaUtils.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/core/arena/Arena.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_lightManager;                                  // 0x16c8b44
extern void* rwSectionInitCombined(void* out, int count, void* data, int a, int b);     // 0x011e4dd0
extern void* rwArenaSectionsInitialize(void* arr, int count, void* data, int a, int b); // 0x011e4e70
extern void  __stdcall ehVectorCtor(void* p, int elemSize, int count, void* ctorFn, void* dtorFn);   // 0x011e0b85
extern void  __stdcall ehVectorDtor(void* p, int elemSize, int count, void* dtorFn);                 // 0x011e0b22
extern void  FUN_006c0fa0();                                                            // 0x006c0fa0 element constructor
#include <string.h>
#include <new>
#include "cSPUILayout.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cString.h"
void NoOp();  // 0x00c2e4e0
void operator delete[](void*);  // 0x00f47380
struct LightMemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
using rw::core::arena::Arena;

// ---- items of slice s006c1cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
extern void* g_lightManager;                                  // 0x16c8b44
struct LightMgr {
    u32 Create(u32 a, u32 b, int c, int d, int e, int f, int g, int h);
};
extern void  sub_11fb220(u32);                                // free
extern void  RegisterKDTreeAsset(void*, void*, void*, int, int, int, const char*);
// editor resources: a base with a virtual interface (vtable 0x13eb938) and a reference to an object released through
// vtable slot 1; the destructors unwind through the reference member and the base, so they build EH frames
struct EditorResourceBase {
    virtual void Slot0() = 0;
    ~EditorResourceBase() {}
};
struct IEditorReleasable {
    virtual void Slot0();
    virtual void Release();
};
struct EditorResourceRef {
    IEditorReleasable* mp;
    ~EditorResourceRef() { if (mp != 0) mp->Release(); }
};
struct __declspec(novtable) EditorResource : EditorResourceBase {
    char pad04[0x14];
    void* field18;           // +0x18 arena
    EditorResourceRef field1c; // +0x1c
    ~EditorResource();
};
struct EditorResource2 : EditorResource {
    void* field20;           // +0x20
    u32   arr24[4];          // +0x24
    u32   arr34[4];          // +0x34
    ~EditorResource2();
};
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)
// the property list's constructor view: a reference-counted base (vtable 0x13ebcdc, count cleared atomically, fields zeroed; destroyed
// if the rest throws), then its own vtable and the owner reference at +0x1c taken through vtable slot 0
struct PropertyListBase {
    virtual void Slot0();
    volatile long field04;   // +0x04 (atomic reference count)
    u32   f08, f0c, f10, f14, f18; // +0x08
    PropertyListBase() { volatile long* r = &field04; _InterlockedExchange(r, 0); f08 = 0; f0c = 0; f10 = 0; f14 = 0; f18 = 0; }
    ~PropertyListBase() {}
};
struct IPropertyListOwner { virtual void AddRef(); virtual void Release(); };
struct PropertyListOwnerRef {
    IPropertyListOwner* mp;
    PropertyListOwnerRef(void* p) : mp((IPropertyListOwner*)p) { if (p != 0) mp->AddRef(); }
    ~PropertyListOwnerRef() { if (mp != 0) mp->Release(); }
};
struct PropertyListObj : PropertyListBase {
    PropertyListOwnerRef field1c;  // +0x1c
    PropertyListObj(void* p);
};
struct PropertyList {
    void* vtbl;              // +0x00
    volatile long field04;   // +0x04 (atomic reference count)
    u32   f08, f0c, f10, f14, f18; // +0x08
    void* field1c;           // +0x1c
};
typedef void  (__thiscall* FixedVectorInsertFn)(void* vec, int* pos, const int* value);
typedef void  (__thiscall* ArenaAddObjectFn)(void* arena, void* a, u32 handle, void* b);
extern void* rwSectionInitCombined(void* out, int count, void* data, int a, int b);     // 0x011e4dd0
extern void* rwArenaSectionsInitialize(void* arr, int count, void* data, int a, int b); // 0x011e4e70
extern void* arenaGetResourceDescriptor(void* out, int size, int a, u32 magic,
                                        void* sections, void* desc, void* mgr);         // 0x011e3190
extern void* arenaInitialize(void* arr, int size, int a, u32 magic,
                             void* sections, void* desc, void* mgr);                    // 0x011e3f20
struct ArenaOwner {  // defined in RenderWare/rwarena.cpp
    void Finalize(int arena);   // 0x011e3ed0
};
struct ArenaManager {
    __forceinline void Finalize(void* arena) { ((ArenaOwner*)this)->Finalize((int)arena); }
};
extern "C" char g_140a5a8[];      // 0x0140a5a8 vtable of the baked arena resource
extern "C" void* g_140a578[];     // 0x0140a578 vtable of the arena-manager probe; slot 1 (0x0140a57c) finds the manager
struct BakedArenaResource : PropertyListObj {   // the property list is 0x20 bytes
    u32 field20;      // +0x20  sections
    struct RenderObjSet {   // four render object handles
        u32 d[4];
        void Clear() { d[1] = 0; d[2] = 0; d[3] = 0; d[0] = 0; }
        operator u32*() { return d; }
    };
    RenderObjSet arr24;   // +0x24  resource render objects
    RenderObjSet arr34;   // +0x34  section render objects
    BakedArenaResource* Construct(void* owner, int count, void* frames, int unique, const char* name);   // 0x006c22b0
};
struct BakedFrameRec {
    u32 d[14];   // 0x38 bytes
};
// ---- items of slice s006c1cd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void  sub_11fb220(u32);                                // free
extern void  RegisterKDTreeAsset(void*, void*, void*, int, int, int, const char*);
extern void* arenaGetResourceDescriptor(void* out, int size, int a, u32 magic,
                                        void* sections, void* desc, void* mgr);         // 0x011e3190
extern void* arenaInitialize(void* arr, int size, int a, u32 magic,
                             void* sections, void* desc, void* mgr);                    // 0x011e3f20

// @ 0x006c2060
extern "C" void CreateRenderObjects(u32* out, u32* in, const char* name) throw(...)
{    for (u32 i = 0; i < 4; ++i) {
        u32 a = in[i * 2];
        u32 b = in[i * 2 + 1];
        if (a > 0) {
            out[i] = ((LightMgr*)g_lightManager)->Create(a, b, 0, 0, 0, 0, 0, 0);
        } else {
            out[i] = 0;
        }
    }}

// @ 0x006c20b0
extern "C" void DestroyRenderObjects(u32* arr) throw(...)
{
    for (u32 i = 0; i < 4; ++i) {
        u32 p = arr[i];
        if (p != 0) {
            ((LightMemPool*)g_lightManager)->Release(p);
            arr[i] = 0;
        }
    }
}

// @ 0x006c20e0
extern "C" void DestroySomeRenderObjects(u32* arr) throw(...)
{
    for (u32 i = 0; i < 4; ++i) {
        if (i == 1 || i == 3) {
            u32 p = arr[i];
            if (p != 0) {
                ((LightMemPool*)g_lightManager)->Release(p);
                arr[i] = 0;
            }
        }
    }
}

// @ 0x006c2120
EditorResource::~EditorResource()
{
}

// @ 0x006c2170
EditorResource2::~EditorResource2()
{
    if (field18 != 0) {
        ((Arena*)field18)->Release();
    }
    DestroyRenderObjects(arr24);
    if (field20 != 0)
        sub_11fb220((u32)field20);
    DestroyRenderObjects(arr34);
}

// @ 0x006c2240
PropertyListObj::PropertyListObj(void* p)
    : field1c(p)
{
    f18 = 0;
}

// @ 0x006c22b0
BakedArenaResource* BakedArenaResource::Construct(void* owner, int count, void* frames, int unique, const char* name)
{
    new (this) PropertyListObj(owner);
    *(void**)this = g_140a5a8;
    field20 = 0;
    arr24.Clear();
    arr34.Clear();

    struct ArenaProbe { void* vf; } probe;
    probe.vf = g_140a578;
    ArenaManager* mgr = (ArenaManager*)((char*)((int(__thiscall*)(ArenaProbe*))g_140a578[1])(&probe) + 4);

    u8 secBuffer[32];
    rwSectionInitCombined(secBuffer, unique, frames, 0, 0);
    CreateRenderObjects(arr34, (u32*)secBuffer, name);
    void* sections = rwArenaSectionsInitialize(arr34, unique, frames, 0, 0);
    field20 = (u32)sections;

    u32 descArgs[8];
    ehVectorCtor(descArgs, 8, 4, (void*)FUN_006c0fa0, (void*)&NoOp);
    descArgs[0] = 0;
    descArgs[1] = 1;

    u8 descBuffer[32];
    arenaGetResourceDescriptor(descBuffer, count * 4, 1, 0xcafed00d, (void*)field20, descArgs, mgr);
    CreateRenderObjects(arr24, (u32*)descBuffer, name);
    void* arena = arenaInitialize(arr24, count * 4, 1, 0xcafed00d, (void*)field20, descArgs, mgr);
    f18 = (u32)arena;
    mgr->Finalize(arena);

    ehVectorDtor(descBuffer, 8, 4, (void*)&NoOp);
    ehVectorDtor(descArgs, 8, 4, (void*)&NoOp);
    ehVectorDtor(secBuffer, 8, 4, (void*)&NoOp);
    return this;
}

extern "C++" __declspec(nothrow) void __cdecl ::operator delete[](void* memory);   // 0x00f47380
struct FixedPtrVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator;
    int* mpPool;   // +0x10
    int mPad;
    int mBuffer[16];   // +0x18
    FixedPtrVec()
    {
        mpPool = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~FixedPtrVec()
    {
        if (mpBegin && mpBegin != mpPool)
            ::operator delete[](mpBegin);
    }
    void DoInsertValue(int* position, const int& value);   // 0x0060a600
    void push_back(const int& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) int(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ArenaSlot_006c24b0 {
    int mData[2];
    ~ArenaSlot_006c24b0();   // 0x00c2e4e0
};
struct ArenaRecord_006c24b0 {
    unsigned int mnFrame;   // +0x00
    int m04;
    int mObject[4];   // +0x08
    ArenaSlot_006c24b0 mSlots[4];   // +0x18
};
struct ArenaDescriptor;
namespace rw { namespace core { namespace arena {
struct BaseResources_s011e2b30;
struct rwArena {   // defined in RenderWare/rwarena.cpp
    unsigned int AddObject(BaseResources_s011e2b30* object, unsigned int type, const ::ArenaDescriptor* slots);   // 0x011e3300
};
}}}
struct ArenaResource_006c24b0 {
    virtual void AddRef();
    int mData[5];
    rw::core::arena::rwArena* mpArena;   // +0x18
    int mRest[10];
    ArenaResource_006c24b0(void* source, int count, const int* frames, int frameCount, const char* name);   // 0x006c22b0
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
static inline const int* FindFrame_006c24b0(const int* first, const int* last, const int& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// @ 0x006c24b0
void RegisterKDTreeAsset(void* a, void* b, void* c, int count, int d, int e, const char* name)
{
    const ArenaRecord_006c24b0* const records = (const ArenaRecord_006c24b0*)c;
    FixedPtrVec frames;
    const int* list;
    if (e < 0) {
        for (int i = 0; i < count; ++i) {
            const int frame = (int)records[i].mnFrame;
            if (FindFrame_006c24b0(frames.mpBegin, frames.mpEnd, frame) == frames.mpEnd)
                frames.push_back(frame);
        }
        e = (int)(frames.mpEnd - frames.mpBegin);
        list = frames.mpBegin;
    } else {
        list = (const int*)d;
    }
    ArenaResource_006c24b0* const resource = new ("Graphics") ArenaResource_006c24b0(b, count, list, e, name);
    rw::core::arena::rwArena* const arena = resource->mpArena;
    for (int i = 0; i < count; ++i) {
        ArenaRecord_006c24b0 record = records[i];
        arena->AddObject((rw::core::arena::BaseResources_s011e2b30*)record.mObject, record.mnFrame,
                             (const ArenaDescriptor*)record.mSlots);
    }
    *(ArenaResource_006c24b0**)a = resource;
    resource->AddRef();
}

// @ 0x00e043c0
int __cdecl CivComm_GetStateIconName(int state)
{
    switch (state) {
    case 3:  return 0x10033;
    case 10: return 0x10031;
    case 9:  return 0x10035;
    case 11: return 0x10039;
    case 6:  return 0x1003b;
    case 0:  return 0x10037;
    case 4:  return 0x1003f;
    case 7:  return 0x10041;
    case 1:  return 0x1003d;
    case 5:  return 0x1006b;
    case 8:  return 0x1006d;
    case 2:
    default: return 0x1006f;
    }
}
