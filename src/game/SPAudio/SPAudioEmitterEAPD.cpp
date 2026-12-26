// src/game/SPAudio/SPAudioEmitterEAPD.cpp -- migrated from slice(s) s00a37dd0, s00a36d60 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioEmitterEAPD.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "EA/Audio/ITickable.h"
#include "EA/Audio/IEmitter.h"
#include "EA/RefCountTemplate.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/IConfiguration.h"
#include "EA/Variant.h"
#include "eastl/set.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "SP/Audio/cEAPDVoiceManager.h"
#include <math.h>
#include "SP/EditorBaseHelpers.h"
struct S_00a466b0 {  // defined in SPAudio/MoreSmallFunctions.cpp
    void set(int, int);  // 0x00a466b0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580

// unnamed retail callees and globals (address in the comment)
extern "C" char  g_gme_refcount;  // 0x013ef094  (GmeRefCount base)
static const float g_se_one = 1.0f;     // 0x01485720
extern "C" char  g_eapdTick_vtbl;   // 0x01453344
extern "C" char  g_eapdEmit_vtbl;   // 0x014532f8
extern "C" char  g_eapdRC_vtbl;     // 0x014532f0

// ---- items of slice s00a36d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
struct AudioSystem;    // EA::Audio::System (vtable)
struct EapdSystem;     // EA::Audio::Eapd::ISystem
struct SASystem;       // SP::Audio::cSystem
extern "C" AudioSystem* GetSystemAT() throw(...);                 // 0x00a206f0
extern "C" EapdSystem*  EapdGetSingletonPtr() throw(...);         // 0x00a67c60
extern "C" SASystem*    SPGetSystem() throw(...);                 // 0x00a421f0
extern "C" char  g_gme_refcount;  // 0x013ef094  (GmeRefCount base)
struct SoundEffect {
    void* vtbl0;      // +0x00
    void* vtbl1;      // +0x04
    int   m8;         // +0x08
    void* m0c;        // +0x0c
    float m10;        // +0x10
    float m14;        // +0x14
    float m18;        // +0x18
    bool  b1c;        // +0x1c
    bool  b1d;        // +0x1d
    bool  b1e;        // +0x1e
    bool  b1f;        // +0x1f
    u32   m20;        // +0x20
    float m24;        // +0x24
    float m28;        // +0x28
    float m2c;        // +0x2c
    float m30;        // +0x30

    void Activate(int a);                       // 0xa372e0
    bool SetFloatParams(int which, float* val, int x); // 0xa37320
    void Pause(bool p);                         // 0xa37400
    void Stop(int a);                           // 0xa37420
    void ApplyEffect(float dt, int x, void* ctx); // 0xa37480
    void SetLocation(void* t, void* loc);       // 0xa376f0
};
void SoundEffect::Stop(int a)
{
    if (b1f) {
        b1f = false;
        if (((*(u32*)((char*)m0c + 8) >> 3) & 1) && m20)
            PostSoundMessage(m20, a == 1);
        u32 h = m20;
        AudioSystem* s = GetSystemAT();
        if (s)
            ((void (__thiscall*)(void*, u32))((*(void***)s)[0x2c / 4]))(s, h);
        m20 = 0;
    }
}
extern "C" char  g_eapdTick_vtbl;   // 0x01453344
extern "C" char  g_eapdEmit_vtbl;   // 0x014532f8
extern "C" char  g_eapdRC_vtbl;     // 0x014532f0
struct cEAPDVoiceMgr {
    void UnregisterInstanceGroup(u32 id);   // 0x00a46150
};
struct EmitterOwnedRef {
    void* mpObject;
    ~EmitterOwnedRef() {
        if (mpObject)
            ((void (__thiscall*)(void*))((*(void***)mpObject)[1]))(mpObject);
    }
};
struct cEmitterEAPD : EA::Audio::ITickable, EA::Audio::IEmitter, EA::RefCountTemplate<int> {
    u32   mKey[3];      // +0x10
    u32   mhInstance;   // +0x1c
    EmitterOwnedRef mpPatch; // +0x20
    u32   mId;          // +0x24
    u32   mGroupId;     // +0x28
    u32   mFlags;       // +0x2c
    EmitterOwnedRef mConfig; // +0x30
    u8    mPaused;      // +0x34

    cEmitterEAPD();                     // 0xa37b10
    ~cEmitterEAPD();                    // 0xa37c40
    __forceinline void StoreProperty(int id, float value) { SetPropertyInternal(id, value); }
    __forceinline void SetFlag(u32 flag) { mFlags |= flag; }
    bool Load();                        // 0xa37cc0

    virtual void Tick(float, float);    // 0xa37860
    virtual u32 SetPropertyInternal(int a, float f);   // 0xa379d0
    virtual bool Init();                // 0xa37dd0
    virtual bool Shutdown();            // 0xa37b90
    virtual bool Start(double);         // 0xa377b0
    virtual bool Stop();                // 0xa37820
    virtual bool Pause(bool p);         // 0xa378e0
    virtual bool SetProperty(unsigned int key, float value, bool extra);             // 0xa37960
    virtual bool GetProperty(unsigned int key, float& out);                          // 0xa37930
    virtual bool SetData(unsigned int id, const void* data, unsigned int size);      // 0xa37a10
};
// ---- items of slice s00a36d60 end

// ---- items of slice s00a37dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The list of property keys (an eastl set: compare byte, then the tree's anchor and size).
struct EapdPropertyKeyList {
    int   mCompare;
    void* mpRight;      // the anchor starts here; its address is end()
    void* mpLeft;       // begin()
    void* mpParent;
    int   mColor;
    int   mnSize;

    struct Node {
        void*        mpNode[3];
        int          mColor;
        unsigned int mValue;
    };
    Node* begin() { return static_cast<Node*>(mpLeft); }
    Node* end() { return reinterpret_cast<Node*>(&mpRight); }
};
extern EapdPropertyKeyList gEapdPropertyKeys;   // 0x0155332c
// stand-in property objects defined in SPAudio/MoreSmallFunctions.cpp and
// SPGonzago/SmallFunctions.cpp; declared here with the same names/layouts so
// the decorated names match the retail callees (0xa37ae0, 0x5727e0).
#pragma pack(push, 1)
struct C_00a37ae0 { void* p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void* Get(); }; // 0xa37ae0
struct Property_s0057_27b0 { void* p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void* GetFloatValue(); }; // 0x5727e0
#pragma pack(pop)
namespace SP { class cSystemTuning { public: void ApplyPolyphonySettings(); }; }  // 0xa439b0
typedef eastl::set<unsigned int, eastl::less<unsigned int>, eastl::allocator> EapdPropertyIDSet;
// What mpPatch holds: the patch object the audio system hands out for a key.
struct EapdPatch {
    char  pad[0x1c];
    void* mpData;     // +0x1c
};
// ---- items of slice s00a37dd0 end

// @ 0x00a377b0
bool cEmitterEAPD::Start(double)
{
    if (!(mFlags & 0x40)) {
        EapdSystem* e = EapdGetSingletonPtr();
        if (e) {
            ((void (__thiscall*)(void*, u32, u32, float))((*(void***)e)[0x38 / 4]))(
                e, mhInstance, 0x411cb4f7, 1.0f);
            ((void (__thiscall*)(void*, u32, int))((*(void***)e)[0x30 / 4]))(
                e, mhInstance, mPaused);
        }
        AudioSystem* s = GetSystemAT();
        if (s) {
            EA::Audio::ITickable* o = this;   // kept in a register across the call, as retail does
            ((void (__thiscall*)(void*, void*))((*(void***)s)[0x70 / 4]))(s, o);
            static_cast<cEmitterEAPD*>(o)->mFlags |= 2;
        }
        cEmitterEAPD* o2 = this;
        ((void (__thiscall*)(void*))((*(void***)o2)[0 / 4]))(o2);
        o2->mFlags |= 0x40;
    }
    return true;
}

// @ 0x00a37820
bool cEmitterEAPD::Stop()
{
    if (!(mFlags & 0x40))
        return false;
    EapdSystem* e = EapdGetSingletonPtr();
    if (e) {
        ((void (__thiscall*)(void*, u32, u32, float))((*(void***)e)[0x38 / 4]))(
            e, mhInstance, 0x411cb4f7, 0.0f);
    }
    *(volatile u32*)&mFlags |= 0x80;
    *(volatile u32*)&mFlags &= ~0x40;
    return true;
}

// @ 0x00a37860
void cEmitterEAPD::Tick(float, float)
{
    u32 f = mFlags;
    if (f & 0x80) {
        if (f & 2) {
            mFlags = f & 0xfffffffd;
            AudioSystem* s = GetSystemAT();
            if (s)
                ((void (__thiscall*)(void*, void*))((*(void***)s)[0x74 / 4]))(s, this);
        }
        ((void (__thiscall*)(void*))((*(void***)this)[4 / 4]))(this);
        return;
    }
    EapdSystem* e = EapdGetSingletonPtr();
    if (e) {
        if (!((bool (__thiscall*)(void*, u32))((*(void***)e)[0x2c / 4]))(e, mhInstance)) {
            AudioSystem* s = GetSystemAT();
            ((void (__thiscall*)(void*, u32, u32, int, int, int))((*(void***)s)[0x128 / 4]))(
                s, 0x3a0fd6e, mId, 0, 0, 0);
            void* sub = (char*)this + 4;
            ((void (__thiscall*)(void*))((*(void***)sub)[0x18 / 4]))(sub);
        }
    }
}

// @ 0x00a378e0
bool cEmitterEAPD::Pause(bool p)
{
    bool ok = false;
    mPaused = p;
    if ((mFlags & 0x40) != 0) {
        EapdSystem* e = EapdGetSingletonPtr();
        if (e != 0) {
            ok = ((bool (__thiscall*)(void*, u32, u32))((*(void***)e)[0x30 / 4]))(
                e, mhInstance, mPaused);
        }
    }
    return ok;
}

// @ 0x00a37930
bool cEmitterEAPD::GetProperty(unsigned int key, float& out)
{
    if (key != 0xc2d1f579)
        return false;
    out = g_se_one;
    return true;
}

// @ 0x00a37960
bool cEmitterEAPD::SetProperty(unsigned int key, float value, bool extra)
{
    cEmitterEAPD* o = this;
    if (((bool (__thiscall*)(void*, int, float))((*(void***)o)[0xc / 4]))(o, key, value))
        return true;
    if (key == 0xf616b72 || key == 0x3593710)
        return false;
    AudioSystem* s = GetSystemAT();
    return ((bool (__thiscall*)(void*, u32, int, float, bool))((*(void***)s)[0xac / 4]))(
        s, mGroupId, key, value, extra);
}

// @ 0x00a379d0
u32 cEmitterEAPD::SetPropertyInternal(int a, float f)
{
    EapdSystem* e = EapdGetSingletonPtr();
    if (e) {
        if (((bool (__thiscall*)(void*, u32, int, float))((*(void***)e)[0x38 / 4]))(
                e, mhInstance, a, f))
            return 1;
    }
    return 0;
}

// @ 0x00a37a10
bool cEmitterEAPD::SetData(unsigned int a, const void* b, unsigned int c)
{
    EapdSystem* e = EapdGetSingletonPtr();
    if (e != 0) {
        if (!((bool (__thiscall*)(void*, u32, unsigned int, const void*))((*(void***)e)[0x34 / 4]))(
                e, mhInstance, a, b)) {
            AudioSystem* s = GetSystemAT();
            ((bool (__thiscall*)(void*, u32, unsigned int, const void*, unsigned int))((*(void***)s)[0xa8 / 4]))(
                s, mGroupId, a, b, c);
        }
        return true;
    }
    _ReadWriteBarrier();
    return true;
}

// @ 0x00a37b90
bool cEmitterEAPD::Shutdown()
{
    if (mFlags & 1) {
        Stop();
        mFlags &= ~1u;
        EapdSystem* e = EapdGetSingletonPtr();
        if (e)
            ((void (__thiscall*)(void*, u32))((*(void***)e)[0x28 / 4]))(e, mhInstance);
        SASystem* sys = SPGetSystem();
        if (*(void**)((char*)sys + 0x15bc80))
            ((cEAPDVoiceMgr*)*(void**)((char*)sys + 0x15bc80))->UnregisterInstanceGroup(mhInstance);
        ((void (__thiscall*)(void*, u32))((*(void***)sys)[0x124 / 4]))(sys, mGroupId);
        mhInstance = 0;
        mGroupId = 0;
        _ReadWriteBarrier();
        if (mpPatch.mpObject) {
            void* p = mpPatch.mpObject;
            mpPatch.mpObject = 0;
            ((void (__thiscall*)(void*))((*(void***)p)[4 / 4]))(p);
        }
    }
    return true;
}

// @ 0x00a37c40
cEmitterEAPD::~cEmitterEAPD()
{
    Shutdown();
}

// The patch reference Load holds while it asks the audio system for the patch: released when it goes out of scope.
struct PatchRef_00a37cc0 {
    void* mpObject;
    PatchRef_00a37cc0() : mpObject(0) {}
    ~PatchRef_00a37cc0()
    {
        if (mpObject)
            ((void (__thiscall*)(void*))((*(void***)mpObject)[4 / 4]))(mpObject);
    }
    // Hands the slot to a function that fills it, dropping what it held.
    void** AsParameter()
    {
        if (mpObject) {
            void* t = mpObject;
            mpObject = 0;
            ((void (__thiscall*)(void*))((*(void***)t)[4 / 4]))(t);
        }
        return &mpObject;
    }
};

// @ 0x00a37cc0
bool cEmitterEAPD::Load()
{
    PatchRef_00a37cc0 local;
    AudioSystem* s = GetSystemAT();
    if (((bool (__thiscall*)(void*, void*, void**))((*(void***)s)[0x18c / 4]))(
            s, &mKey[0], local.AsParameter())) {
        void* old = mpPatch.mpObject;
        void* cur = local.mpObject;
        if (cur != old) {
            if (cur)
                ((void (__thiscall*)(void*))((*(void***)cur)[0 / 4]))(cur);
            mpPatch.mpObject = cur;
            if (old)
                ((void (__thiscall*)(void*))((*(void***)old)[4 / 4]))(old);
        }
        return true;
    }
    return false;
}

// @ 0x00a37dd0
bool cEmitterEAPD::Init()
{
    if (EapdGetSingletonPtr() != 0 && !(mFlags & 1)) {
        if (!Load())
            return false;

        EapdSystem* eapd = EapdGetSingletonPtr();
        if (eapd != 0) {
            EapdPatch* const patch = static_cast<EapdPatch*>(mpPatch.mpObject);
            u32* const instance = &mhInstance;
            if (!((bool (__thiscall*)(void*, void*, u32*))((*(void***)eapd)[0x24 / 4]))(eapd, patch->mpData, instance))
                return false;
        }

        EA::Audio::IConfiguration* config = static_cast<EA::Audio::IConfiguration*>(mConfig.mpObject);
        if (config != 0) {
            config->GetPropertyIDs(reinterpret_cast<EapdPropertyIDSet*>(&gEapdPropertyKeys), true);
            for (EapdPropertyKeyList::Node* it = gEapdPropertyKeys.begin(); it != gEapdPropertyKeys.end();
                 it = reinterpret_cast<EapdPropertyKeyList::Node*>(RBTreeIncrement(reinterpret_cast<RBNode*>(it)))) {
                const u32 id = it->mValue;
                EA::Variant* property;
                static_cast<EA::Audio::IConfiguration*>(mConfig.mpObject)->GetProperty(id, &property);
                switch (property->mTypeId) {
                case EA::Variant::kTypeBool:
                    StoreProperty(id, *static_cast<const bool*>(reinterpret_cast<C_00a37ae0*>(property)->Get()) ? 1.0f : 0.0f);
                    break;
                case EA::Variant::kTypeFloat:
                    StoreProperty(id, *static_cast<const float*>(reinterpret_cast<Property_s0057_27b0*>(property)->GetFloatValue()));
                    break;
                }
            }
        }

        reinterpret_cast<SP::cSystemTuning*>(SPGetSystem())->ApplyPolyphonySettings();
        SetFlag(1);

        ::S_00a466b0* const voiceManager = *reinterpret_cast<::S_00a466b0**>(reinterpret_cast<char*>(SPGetSystem()) + 0x15bc80);
        mGroupId = reinterpret_cast<u32>(this);
        AudioSystem* audio = GetSystemAT();
        ((void (__thiscall*)(void*, u32))((*(void***)audio)[0x120 / 4]))(audio, mGroupId);
        voiceManager->set(mhInstance, mGroupId);
        return true;
    }
    return false;
}

// globals this file uses, with the values the game starts with
EapdPropertyKeyList gEapdPropertyKeys = {0, &gEapdPropertyKeys.mpRight, &gEapdPropertyKeys.mpRight, 0, 0, 0};  // 0x0155332c
