// src/game/SPGonzago/SPCellResourceCatalog.cpp -- migrated from slice(s) s00e819b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellResourceCatalog.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Resource.h"
#include "SP/cResourceHandle.h"
#include "SP/cTypeDef.h"
#include "eastl/list.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0

// unnamed retail callees and globals (address in the comment)
extern int* gListSentinel;        // 0x016b44f0

// ---- items of slice s00e819b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int* gListSentinel;        // 0x016b44f0
const char* DebugNameFromSPID(int id);  // 0x00e4bf30
extern "C" void __cdecl FUN_00e84e40(const char* fmt, ...) throw(...);  // 0x00e84e40
struct list_00e823e0 { void clear_00e823e0(); };  // 0x00e823e0
// ---- items of slice s00e819b0 end

// Local views of the resource-manager interfaces used by the cell-resource loader.
struct cCellResourceKey {
    uint32_t mInstanceID;
    uint32_t mGroupID;
    uint32_t mTypeID;
};
struct cCellResourceObject {
    uint8_t mPad00[0x14];
    uint32_t mValue;                    // +0x14
};
struct cCellResource {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual cCellResourceObject* Cast(uint32_t typeID);   // +0x0c
};
struct cCellResourceManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual bool LoadResource(const cCellResourceKey* pKey, cCellResource** ppOut,
                              int a, int b, int c, int d);  // +0x0c
    virtual void Slot10();
    virtual bool FindCachedResource(const cCellResourceKey* pKey, cCellResource** ppOut);   // +0x14
    virtual void Slot18();
    virtual bool GetResource(const cCellResourceKey* pKey, cCellResource** ppOut,
                             int a, int b, int c, int d);   // +0x1c
};
struct cCellLoadRequest {
    uint8_t mPad00[0x08];
    uint32_t mGroupID;                  // +0x08
    uint8_t mPad0c[0x14];
    void (*mpCallback)(uint32_t);       // +0x20
};

// @ 0x00e82140
bool SP_sCellResourceLoadFailure(int param_1, int* param_2)
{
    cCellLoadRequest* pRequest = (cCellLoadRequest*)param_1;
    cCellResource** ppResource = (cCellResource**)param_2;
    cCellResourceKey key;
    key.mInstanceID = 0x7a638526;
    key.mGroupID = pRequest->mGroupID;
    key.mTypeID = 0;
    if (!((cCellResourceManager*)SP::ResourceManager())->GetResource(&key, ppResource, 0, 0, 0, 0))
        return false;
    if (pRequest->mpCallback != 0) {
        cCellResourceObject* pObject = *ppResource ? (*ppResource)->Cast(0x2269ed1) : 0;
        pRequest->mpCallback(pObject->mValue);
    }
    return true;
}

// @ 0x00e821d0
bool FUN_00e821d0(unsigned id, int param_2, int* param_3)
{
    if (id == 0 || id == 0xffffffff)
        return false;
    cCellLoadRequest* pRequest = (cCellLoadRequest*)param_2;
    cCellResource** ppResource = (cCellResource**)param_3;
    cCellResourceKey key;
    key.mInstanceID = id;
    key.mGroupID = pRequest->mGroupID;
    key.mTypeID = 0;
    if (!((cCellResourceManager*)SP::ResourceManager())->FindCachedResource(&key, ppResource)) {
        if (!((cCellResourceManager*)SP::ResourceManager())->LoadResource(&key, ppResource, 0, 0, 0, 0))
            return false;
        cCellResourceObject* pObject = *ppResource ? (*ppResource)->Cast(0x2269ed1) : 0;
        if (pRequest->mpCallback != 0)
            pRequest->mpCallback(pObject->mValue);
    }
    return true;
}

typedef eastl::ListNode<SP::cResourceHandle> CellResourceNode;

// @ 0x00e82280
void FUN_00e82280()
{
    eastl::ListNodeBase* node = reinterpret_cast<eastl::ListNodeBase*>(*gListSentinel);
    if (node != reinterpret_cast<eastl::ListNodeBase*>(gListSentinel)) {
        do {
            CellResourceNode* entry = static_cast<CellResourceNode*>(node);
            entry->mValue.pResource.Reset();
            node = node->mpNext;
            _ReadWriteBarrier();
        } while (node != reinterpret_cast<eastl::ListNodeBase*>(gListSentinel));
    }
}

// @ 0x00e822c0
namespace SP {
void LoadResource(int* handleWords)
{
    cResourceHandle* handle = reinterpret_cast<cResourceHandle*>(handleWords);
    EA::ResourceMan::Resource* resource = handle->pResource.mpObject;
    EA::ResourceMan::Resource** resourceSlot = &handle->pResource.mpObject;
    if (resource != 0) {
        *resourceSlot = 0;
        resource->Release();
    }
    char loaded = FUN_00e821d0(handle->id, reinterpret_cast<int>(handle->pType),
        reinterpret_cast<int*>(resourceSlot)) ? 1 : 0;
    if (loaded == 0) {
        FUN_00e84e40("cannot load asset id:%s (0x%X), type:%s",
                     DebugNameFromSPID(handle->id), handle->id, handle->pType->name);
        EA::ResourceMan::Resource* failedResource = *resourceSlot;
        if (failedResource != 0) {
            *resourceSlot = 0;
            failedResource->Release();
        }
        SP_sCellResourceLoadFailure(reinterpret_cast<int>(handle->pType),
            reinterpret_cast<int*>(resourceSlot));
    }
}
}  // namespace SP

// @ 0x00e82340
int __stdcall FUN_00e82340(int* param_1)
{
    int iVar2 = (int)operator new[](0x18,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0, 0, 0, 0xd1);
    if ((int*)(iVar2 + 8) != 0) {
        *(int*)(iVar2 + 8) = *param_1;
        *(int*)(iVar2 + 0xc) = param_1[1];
        int* puVar1 = (int*)param_1[2];
        *(int**)(iVar2 + 0x10) = puVar1;
        if (puVar1 != 0)
            (*(void(**)(void))(*puVar1))();
        *(int*)(iVar2 + 0x14) = param_1[3];
    }
    return iVar2;
}

// @ 0x00e823a0
extern "C" int FUN_00e823a0_00e823a0(int handleAddress, int* retainedHandle) throw(...)
{
    SP::cResourceHandle* handle = reinterpret_cast<SP::cResourceHandle*>(handleAddress);
    *retainedHandle = handleAddress;
    ++handle->referenceCount;
    if (handle->pResource.mpObject == 0)
        SP::LoadResource(reinterpret_cast<int*>(handle));
    EA::ResourceMan::Resource* resource = handle->pResource.mpObject;
    cCellResourceObject* object;
    if (resource != 0)
        object = static_cast<cCellResourceObject*>(resource->AsInterface(
            static_cast<EA::COM::InterfaceId>(0x2269ed1)));
    else
        object = 0;
    return object->mValue;
}

// @ 0x00e82420
extern "C" int* FUN_00e82420(int param_1, int param_2) throw(...)
{
    int* puVar1 = gListSentinel;
    int* puVar2 = (int*)*gListSentinel;
    for (;;) {
        if (puVar2 == gListSentinel) {
        add:
            struct { int a; int b; int c; int d; } local;
            local.c = param_2;
            local.d = 0;
            local.a = param_1;
            local.b = 0;
            puVar2 = (int*)FUN_00e82340((int*)&local);
            *puVar2 = (int)puVar1;
            puVar2[1] = puVar1[1];
            *(int**)puVar1[1] = puVar2;
            puVar1[1] = (int)puVar2;
            return puVar2 + 2;
        }
        if (puVar2[2] == param_1 && puVar2[3] == param_2) {
            if (puVar2 + 2 != 0)
                return puVar2 + 2;
        }
        puVar2 = (int*)*puVar2;
    }
}

// @ 0x00e82490
void FUN_00e82490()
{
    int* p = (int*)operator new[](0xc, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
        *p = (int)p;
        p[1] = (int)p;
        gListSentinel = p;
        return;
    }
    gListSentinel = 0;
}

// @ 0x00e824d0
void FUN_00e824d0()
{
    FUN_00e82280();
    int* p = gListSentinel;
    if (gListSentinel != 0) {
        ((list_00e823e0*)gListSentinel)->clear_00e823e0();
        operator delete[](p);
    }
}

// globals this file uses, with the values the game starts with
int* gListSentinel = 0;  // 0x016b44f0
