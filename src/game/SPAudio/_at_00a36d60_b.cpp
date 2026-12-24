// Functions near 0x00a36d60 whose own source file is not known yet.
#include "types.h"
#include "EA/Audio/ResponseCurve.h"
using EA::Audio::ResponseCurve;

typedef unsigned char  u8;

typedef unsigned int   u32;

struct AudioSystem;    // EA::Audio::System (vtable)
struct EapdSystem;     // EA::Audio::Eapd::ISystem
struct SASystem;       // SP::Audio::cSystem

extern "C" AudioSystem* GetSystemAT() throw(...);                 // 0x00a206f0


struct IRetailAudioPrimitive {
    virtual void  v00();                 // +0x00 AddRef
    virtual int   v04();                 // +0x04 Release
    virtual void  v08();
    virtual void* v0c(u32);
    virtual bool  v10();
    virtual void  v14();
    virtual void  v18();
    virtual float v1c();
    virtual bool  v20(int);
    virtual void  v24(int);
    virtual void  v28(float value, int mod);
    virtual void  v2c(int);
    virtual int   v30();
    virtual void  v34();
    virtual void  v38();
};

struct RetailResponsePrimitive {
    void*         vtbl0;      // +0x00
    void*         vtbl1;      // +0x04
    int           mRefCount;  // +0x08
    ResponseCurve mCurve;     // +0x0c
    IRetailAudioPrimitive*   mpPrimitive;// +0x370
    bool          mbDirty;    // +0x374
    u8            pad375[3];
    int           mModify;    // +0x378
    float         mValue;     // +0x37c
    u8            pad380[4];
    bool          mb384;      // +0x384
    u8            pad385[3];
    int           m388;       // +0x388

    RetailResponsePrimitive(int arg);
    bool  Reconfigure();                              // 0xa36f70
    void  OnConfigurePrimitive(void* p);              // 0xa36fd0
    void  SetModificationSource(float value, int mod); // 0xa37000
    void  SetPrimitive(IRetailAudioPrimitive* p);                // 0xa37080
    ~RetailResponsePrimitive();                                        // 0xa370d0
};

void RetailResponsePrimitive::SetPrimitive(IRetailAudioPrimitive* p)
{
    IRetailAudioPrimitive* old = mpPrimitive;
    if (p != old) {
        if (p)
            p->v00();
        mpPrimitive = p;
        if (old)
            old->v04();
    }
    --mModify;
    mbDirty = true;
}

void SetSoundGain(void* handle, float gain);

extern "C" void PauseSound(void* a, int b) throw(...)
{
    AudioSystem* s = GetSystemAT();
    if (!s)
        return;
    ((void (__thiscall*)(void*, u32))((*(void***)s)[0x38 / 4]))(s, 0x42c8c77);
    ((void (__thiscall*)(void*, u32, void*))((*(void***)s)[0x40 / 4]))(s, 0x3475385, a);
    ((void (__thiscall*)(void*, u32, int))((*(void***)s)[0x40 / 4]))(s, 0x42c8c8b, b);
    ((void (__thiscall*)(void*))((*(void***)s)[0x58 / 4]))(s);
}

extern "C" char  g_se_vtbl0;   // 0x01453254

