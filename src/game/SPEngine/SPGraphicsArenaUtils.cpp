// src/game/SPEngine/SPGraphicsArenaUtils.cpp -- migrated from slice(s) s00e043c0, s006c1cd0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsArenaUtils.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/core/arena/Arena.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/ResourceDescriptor.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_lightManager;                                  // 0x16c8b44
extern void* rwArenaSectionsInitialize(void* arr, int count, void* data, int a, int b); // 0x011e4e70
#include <string.h>
#include <new>
#include "cSPUILayout.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cString.h"
void operator delete[](void*);  // 0x00f47380
struct LightMemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47410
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
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)
// The baked arena resource and its bases: an interface (vtable 0x13eb938), a reference-counted resource (vtable 0x13ebcdc, count
// cleared atomically, fields zeroed), and the editor resource (vtable 0x140a5bc) that holds a reference to its owner.
struct EditorResourceBase {
    virtual void AddRef() = 0;
    ~EditorResourceBase() {}
};
struct PropertyListBase : EditorResourceBase {
    virtual void AddRef();
    volatile long field04;   // +0x04 (atomic reference count)
    u32   f08, f0c, f10, f14; // +0x08
    void* field18;           // +0x18 arena
    PropertyListBase() { volatile long* r = &field04; _InterlockedExchange(r, 0); f08 = 0; f0c = 0; f10 = 0; f14 = 0; field18 = 0; }
    ~PropertyListBase() {}
};
struct IPropertyListOwner { virtual void AddRef(); virtual void Release(); };
struct PropertyListOwnerRef {
    IPropertyListOwner* mp;
    PropertyListOwnerRef(void* p) : mp((IPropertyListOwner*)p) { if (p != 0) mp->AddRef(); }
    ~PropertyListOwnerRef() { if (mp != 0) mp->Release(); }
};
struct EditorResource : PropertyListBase {
    PropertyListOwnerRef field1c;  // +0x1c
    EditorResource(void* p);
};
extern void* rwArenaSectionsInitialize(void* arr, int count, void* data, int a, int b); // 0x011e4e70
extern void* arenaInitialize(void* arr, int size, int a, u32 magic,
                             void* sections, void* desc, void* mgr);                    // 0x011e3f20
struct ArenaOwner {  // defined in RenderWare/rwarena.cpp
    void Finalize(int arena);   // 0x011e3ed0
};
struct ArenaManager {                // the interface object the manager is reached through (vtable 0x0140a578)
    virtual ~ArenaManager() {}       // 0x006c2030
    virtual void* Data();               // 0x011e3e70
    virtual void Slot2();               // 0x011e21a0
};
struct RenderObjSet {                   // four render object handles
    u32 d[4];
    RenderObjSet() { for (int i = 1; i < 4; ++i) d[i] = 0; d[0] = 0; }
    operator u32*() { return d; }
};
struct BakedArenaResource : EditorResource {   // vtable 0x0140a5a8
    void* field20;        // +0x20  sections
    RenderObjSet arr24;   // +0x24  resource render objects
    RenderObjSet arr34;   // +0x34  section render objects
    BakedArenaResource(void* owner, int count, const int* frames, int frameCount, const char* name);   // 0x006c22b0
    ~BakedArenaResource();   // 0x006c2170
};
// ---- items of slice s006c1cd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void  sub_11fb220(u32);                                // free
extern void  RegisterKDTreeAsset(void*, void*, void*, int, int, int, const char*);
extern void* arenaInitialize(void* arr, int size, int a, u32 magic,
                             void* sections, void* desc, void* mgr);                    // 0x011e3f20

namespace rw { namespace core { namespace arena { struct SizeAndAlignment_s011e2b30; } } }   // RenderWare/rwarena.cpp's name for a rw::BaseResourceDescriptor
struct ArenaDescriptor {
    rw::BaseResourceDescriptor m_slots[4];
    ArenaDescriptor(const rw::BaseResourceDescriptor& first = rw::BaseResourceDescriptor()) { m_slots[0] = first; }
};
struct ArenaObject;
rw::ResourceDescriptor __cdecl rw_section_init_combined(u32 typeCount, const u32* typeIds, u32 arenaCount, ArenaObject** arenas);   // 0x011e4dd0
namespace rw { namespace core { namespace arena {
struct BaseResources_s011e2b30;
struct ArenaSectionList;
struct rwArena {   // defined in RenderWare/rwarena.cpp
    unsigned int AddObject(BaseResources_s011e2b30* object, unsigned int type, const ::ArenaDescriptor* slots);   // 0x011e3300
    static ::ArenaDescriptor GetResourceDescriptor(unsigned int nCount, unsigned int nFlags, void* pUnused, ArenaSectionList* pManifest,
                                                   SizeAndAlignment_s011e2b30* pExtra, void* pManager);   // 0x011e3190
};
}}}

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

// @ 0x006c2120 ??1EditorResourceArenaManagerQAE@XZ
// (the implicit destructor of EditorResource, emitted for the unwind of the constructor at 0x006c22b0)

// @ 0x006c2170
BakedArenaResource::~BakedArenaResource()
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
EditorResource::EditorResource(void* p)
    : field1c(p)
{
    field18 = 0;
}

// @ 0x006c22b0
BakedArenaResource::BakedArenaResource(void* owner, int count, const int* frames, int frameCount, const char* name)
    : EditorResource(owner), field20(0)
{
    char* const data = (char*)ArenaManager().Data();
    ArenaOwner* const manager = (ArenaOwner*)(data + 4);

    rw::ResourceDescriptor sections = rw_section_init_combined(frameCount, (const u32*)frames, 0, 0);
    CreateRenderObjects(arr34, (u32*)&sections, name);
    field20 = rwArenaSectionsInitialize(arr34, frameCount, (void*)frames, 0, 0);

    ArenaDescriptor extra;
    ArenaDescriptor descriptor = rw::core::arena::rwArena::GetResourceDescriptor(count * 4, 1, (void*)0xcafed00d,
        (rw::core::arena::ArenaSectionList*)field20, (rw::core::arena::SizeAndAlignment_s011e2b30*)extra.m_slots, manager);
    CreateRenderObjects(arr24, (u32*)&descriptor, name);
    field18 = arenaInitialize(arr24, count * 4, 1, 0xcafed00d, field20, &extra, manager);
    manager->Finalize((int)field18);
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
    BakedArenaResource* const resource = new ("Graphics", 0, 0, 0, 0) BakedArenaResource(b, count, list, e, name);
    rw::core::arena::rwArena* const arena = (rw::core::arena::rwArena*)resource->field18;
    for (int i = 0; i < count; ++i) {
        ArenaRecord_006c24b0 record = records[i];
        arena->AddObject((rw::core::arena::BaseResources_s011e2b30*)record.mObject, record.mnFrame,
                             (const ArenaDescriptor*)record.mSlots);
    }
    *(BakedArenaResource**)a = resource;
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

// @ 0x0120ec30 __unwindfunclet$??0BakedArenaResource@@QAE@PAXHPBHHPBD@Z$0
// (the unwind funclet the compiler emits for the function at 0x006c22b0)
