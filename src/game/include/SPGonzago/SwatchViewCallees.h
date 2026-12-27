// What cSPSwatchView::InitSwatch (0x00e34540) calls that src/game defines in other files.
#ifndef GAME_SPGONZAGO_SWATCHVIEWCALLEES_H
#define GAME_SPGONZAGO_SWATCHVIEWCALLEES_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

struct cSPSwatch_s005f_2260 {
    void SetShowName(bool show);  // 0x005f2260
};
extern "C" int __fastcall FUN_005f4f80(char* self, int edx_unused, int key, int window, int parent, int a, int b, int lod, int c);  // 0x005f4f80, SP::cSPSwatch::Init
struct Cam {
    void SetSomething(rw::math::fpu::Vector3Template<float, 0> v, bool immediate);  // 0x005a2010
};
struct Counted_s0047_8930;
struct RefPtr {
    Counted_s0047_8930* mpObject;
    RefPtr& operator=(Counted_s0047_8930* p);  // 0x00478db0
};
struct SwatchObject_00e34540 {  // the camera, before its cast
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* AsInterface(unsigned int id);  // +0x0c
};
struct SwatchCameraManager_00e34540 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual SwatchObject_00e34540* GetActiveCamera();  // +0x38
};
struct SwatchManager_00e34540 {
    SwatchCameraManager_00e34540* GetCameraManager();  // 0x01137690
};
struct SwatchEffect_00e34540 {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int hard);  // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetSourceTransform(const void* transform);  // +0x18
};
struct SwatchEffectWorld_00e34540 {
    virtual int AddRef();
    virtual int Release();
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, SwatchEffect_00e34540** ppEffect);  // +0x08
};
struct SwatchView3D_00e34540 {
    SwatchEffectWorld_00e34540* GetEffectWorld();  // 0x005f2760
};
#endif
