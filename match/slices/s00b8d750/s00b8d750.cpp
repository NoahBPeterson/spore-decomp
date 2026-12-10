// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <intrin.h>
// cPlanetModel (secondary base): load the planet model resource for a key and make it the current model.
struct ResourceKey { unsigned int instance, type, group; };
struct cModelObj {
    virtual void AddRef();                      // +0x00
    virtual void Release();                     // +0x04
    char pad[0x8c - 8];
};
struct cResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual bool Load(const ResourceKey* key, cModelObj** out, bool bFlag, int nZero, float fScale);   // +0x14
};
struct cModelObj2 {
    // virtual slots used by the model: +0x8c = SetEnvironment(void*), +0x98 = SetVisible(bool)
    void* vptr;
};
extern "C" cResourceManager* __cdecl FUN_00f48a80();   // 0x00f48a80
extern "C" void* __cdecl FUN_0067dd50();               // 0x0067dd50
extern "C" const float g_1473c70;                      // 0x01473c70

struct cModelHolder {
    char pad0[0x20];
    cModelObj* mpModel;          // +0x20 (owning reference)
    cModelObj* mpModelRaw;       // +0x24
    char pad1[0x78 - 0x28];
    char mbLoaded;               // +0x78
    bool Generate(const ResourceKey* pKey, bool bRunCheat);   // 0x00b8d750
    void Shutdown();             // 0x00b8c0f0
    void ClearContinentBits();   // 0x00b7e1a0
    void Reset();                // 0x00b87bb0
    bool RunCheat();             // 0x00b84270
};

// @ 0x00b8d750 ?Generate@cModelHolder@@QAE_NPBUResourceKey@@_N@Z
bool cModelHolder::Generate(const ResourceKey* pKey, bool bRunCheat)
{
    if (mpModelRaw)
        Shutdown();
    ResourceKey key = *pKey;
    key.type = 0x11989b7;
    cModelObj* ref = 0;
    cResourceManager* rm = FUN_00f48a80();
    _ReadWriteBarrier();
    if (ref) {
        cModelObj* t = ref;
        ref = 0;
        t->Release();
    }
    if (!rm->Load(&key, &ref, bRunCheat, 0, g_1473c70)) {
        if (ref)
            ref->Release();
        return false;
    }
    cModelObj* old = mpModel;
    if (ref != old) {
        if (ref)
            ref->AddRef();
        mpModel = ref;
        if (old)
            old->Release();
    }
    mpModelRaw = ref;
    (*(void(__thiscall**)(cModelObj*, int))(*(char**)mpModel + 0x98))(mpModel, 0);
    cModelObj* m = mpModel;
    (*(void(__thiscall**)(cModelObj*, void*))(*(char**)m + 0x8c))(m, FUN_0067dd50());
    mbLoaded = 1;
    ClearContinentBits();
    Reset();
    bool bResult = true;
    if (bRunCheat)
        bResult = RunCheat();
    if (ref)
        ref->Release();
    return bResult;
}
