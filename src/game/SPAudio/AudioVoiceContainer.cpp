// src/game/SPAudio/AudioVoiceContainer.cpp -- migrated from slice(s) s00a32f20, s00a33ee0 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioVoiceContainer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/VoiceContainer.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/Submix.h"
#include "EA/Audio/System.h"
#include "rw/audio/core/System.h"
#include "EA/Messaging/AutoHandler.h"
#include "rw/core/debug/Channel.h"
#include "EA/Audio/Allocator.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Audio/ISystem.h"
#include "EA/Thread/Mutex.h"
#include "EA/Audio/ResourceDeviceDriver.h"
#include "EA/Audio/Allocator2.h"
#include "EA/Thread/Thread.h"
#include <stddef.h>

#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/PlugInConfig.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/Voice.h"

// ---- items of slice s00a33ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
class System_s00a3_3ee0 { public:
    void Enter();                                               // 0x0112c600
    void Leave();                                               // 0x0112c620
    PlugIn* GetMasteringVoice();                                // 0x00ff35d0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
Voice* __cdecl CreateVoice(int flag, int numPlugins, PlugInConfig* configs, PlugIn*** outPlugins, System_s00a3_3ee0* sys);  // 0x0112e720
}
}
}
extern rw::audio::core::System_s00a3_3ee0* g_pAudioSystem_s00a3_3ee0;   // 0x016e61a8
struct ScopedLock {
    ScopedLock() { rw::audio::core::System_s00a3_3ee0* s = g_pAudioSystem_s00a3_3ee0; if (s) s->Enter(); }
    ~ScopedLock() { rw::audio::core::System_s00a3_3ee0* s = g_pAudioSystem_s00a3_3ee0; if (s) s->Leave(); }
};
namespace EA {
namespace Audio {
struct tBinding_s00a3_3ee0 {
    uint32_t mProperty;     // +0
    uint32_t mPluginId;     // +4
    uint32_t mPluginGUID;   // +8
    int      mAttribute;    // +0xc
    float    mDefault;      // +0x10
    rw::audio::core::PlugIn*  mpPlugin;      // +0x14
    bool     mbFirst;       // +0x18
    float    mLast;         // +0x1c
    uint32_t mFlags;        // +0x20
};
}
}
namespace EA {
namespace Audio {
class Submix_s00a3_3ee0;
}
}
namespace EA {
namespace Audio {
struct AudioSystem {                        // EA::Audio::GetSystemAT() result
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual Submix_s00a3_3ee0* GetSubmix(uint32_t id);   // slot 95 (+0x17c)
};
}
}
namespace EA {
namespace Audio {
AudioSystem* __cdecl GetSystemAT();         // 0x00a206f0
}
}
namespace EA {
namespace Audio {
struct HashSetRaw {                          // eastl hash set of PlugIn*, reached at Submix+0x160c
    uint32_t pad[1];
    uint32_t* mpBuckets;                     // +4
    uint32_t mnBucketCount;                  // +8
    uint32_t End() { uint32_t* p = mpBuckets + mnBucketCount; return *p; }
    void* Find(uint32_t* outIter, rw::audio::core::PlugIn** key);                           // FUN_00a23ef0
    void  Erase(uint32_t* outIter, uint32_t node, uint32_t bucket);        // FUN_00a23db0
    void  Insert(uint32_t* outIter, rw::audio::core::PlugIn** key, uint32_t flag);          // FUN_00a26be0
};
}
}
namespace EA {
namespace Audio {
class Submix_s00a3_3ee0 { public:
    void**          vtbl;
    char            pad4[0xc];
    VoiceContainer  mVoiceContainer;         // +0x10
    char            pad970[4];
    uint32_t        mSendNameBegin;          // +0x974
    char            pad978[0x15fc - 0x978];
    bool            mbDefaultToMasterIfDisabled;   // +0x15fc
    bool            mbSendsEnabled;                // +0x15fd
    char            pad15fe[0x160c - 0x15fe];
    HashSetRaw      mSendPlugins;            // +0x160c

    bool DisconnectSendFromSubmix(rw::audio::core::PlugIn* plugin);  // 0x00a34660 (EA::Audio::Submix::DisconnectSendFromSubmix)
    bool ConnectSendToSubmix(rw::audio::core::PlugIn* plugin);  // 0x00a34a10 (EA::Audio::Submix::ConnectSendToSubmix)
};
}
}
namespace EA {
namespace Audio {
static inline int ChainCount(const VoiceContainer* c) { return (int)(c->mPlugInChain.mpEnd - c->mPlugInChain.mpBegin); }
}
}
namespace EA {
namespace Audio {
const uint32_t kGuidSend = 0x53656e30;     // 'Sen0'
}
}
namespace EA {
namespace Audio {
const uint32_t kGuidSubmix = 0x53756230;   // 'Sub0'
}
}
namespace EA {
namespace Audio {
struct BindingVector {
    tBinding_s00a3_3ee0* mpBegin;
    tBinding_s00a3_3ee0* mpEnd;
    tBinding_s00a3_3ee0* mpCapacity;
    void DoInsertValue(tBinding_s00a3_3ee0* position, const tBinding_s00a3_3ee0& value);
};
}
}
namespace EA {
namespace Audio {
tBinding_s00a3_3ee0* __cdecl do_move_start(tBinding_s00a3_3ee0* first, tBinding_s00a3_3ee0* last, tBinding_s00a3_3ee0* result);   // 0x00a33d90
}
}
// ---- items of slice s00a33ee0 end

// ---- items of slice s00a32f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
struct CoreSystem
{
    void Lock();             // 0x0112c600
    void Unlock();           // 0x0112c620
};
}
}
namespace EA {
namespace Audio {
extern CoreSystem* gpCoreSystem;    // 0x016e61a8
}
}
namespace EA {
namespace Audio {
struct CoreSystemLock {
    CoreSystemLock() { if (gpCoreSystem) gpCoreSystem->Lock(); }
    ~CoreSystemLock() { if (gpCoreSystem) gpCoreSystem->Unlock(); }
};
}
}
// ---- items of slice s00a32f20 end

// @ 0x00a33dc0
namespace EA { namespace Audio {
void VoiceContainer::CommitBoundProperties()
{
    int count = (int)((char*)mBindings.mpEnd - (char*)mBindings.mpBegin) / 36;
    if (count == 0)
        return;
    CoreSystemLock lock;
    int offset = 0;
    int n = count;
    if (n > 0) {
        do {
            tBinding* pBinding = (tBinding*)((char*)mBindings.mpBegin + offset);
            if (pBinding->mpPlugin) {
                if (!pBinding->mbFirst && !(pBinding->mFlags & 2))
                    pBinding->mpPlugin->SetAttribute(pBinding->mAttribute, pBinding->mLast);
                else if (pBinding->mFlags & 1)
                    pBinding->mpPlugin->SetAttribute(pBinding->mAttribute, pBinding->mDefault);
            }
            offset += 36;
        } while (--n != 0);
    }
}
}}  // namespace EA::Audio

// @ 0x00a33e90
namespace EA { namespace Audio {
bool VoiceContainer::HasPropertyBinding(uint32_t property)
{
    int count = (int)(mBindings.mpEnd - mBindings.mpBegin);
    int i = 0;
    if (count > 0) {
        tBinding* pBinding = mBindings.mpBegin;
        do {
            if (pBinding->mProperty == property)
                return true;
            ++i;
            ++pBinding;
        } while (i < count);
    }
    return false;
}
}}  // namespace EA::Audio

// @ 0x00a33ee0
namespace EA { namespace Audio {
bool VoiceContainer::SetProperty(uint32_t prop, float value)
{
    int n = mBindings.size();
    int i = 0;
    if (0 < n) {
        tBinding* b = mBindings.mpBegin;
        do {
            if (b->mProperty == prop) {
                if (b->mpPlugin && !(b->mFlags & 2)) {
                    if (b->mbFirst != false) {
                        b->mbFirst = false;
                    } else {
                        float* pLast = &b->mLast;
                        if (value == *pLast)
                            return true;
                    }
                    b->mLast = value;
                    ScopedLock lock;
                    b->mpPlugin->SetAttribute(b->mAttribute, value);
                    return true;
                }
                break;
            }
            ++i;
            ++b;
        } while (i < n);
    }
    return false;
}
}}  // namespace EA::Audio

// @ 0x00a33fd0
namespace EA { namespace Audio {
bool VoiceContainer::GetProperty(uint32_t prop, float& out)
{
    int n = mBindings.size();
    int i = 0;
    if (0 < n) {
        tBinding* b = mBindings.mpBegin;
        do {
            if (b->mProperty == prop) {
                if (b->mpPlugin) {
                    if (b->mbFirst == false) {
                        out = b->mLast;
                        return true;
                    }
                    ScopedLock lock;
                    b->mpPlugin->GetAttribute(b->mAttribute, &out);
                    return true;
                }
                break;
            }
            ++i;
            ++b;
        } while (i < n);
    }
    return false;
}
}}  // namespace EA::Audio

// @ 0x00a340b0
namespace EA { namespace Audio {
void VoiceContainer::MaskPluginBindings(uint32_t* props, uint32_t count)
{
    int n = mBindings.size();
    if (0 < n) {
        int off = 0;
        do {
            uint32_t* pf = (uint32_t*)((int)&mBindings.mpBegin->mFlags + off);
            *pf &= 0xfffffffd;
            off += sizeof(tBinding);
            --n;
        } while (n != 0);
    }
    while (count != 0) {
        uint32_t prop = *props;
        --count;
        n = mBindings.size();
        ++props;
        int i = 0;
        if (0 < n) {
            tBinding* b = mBindings.mpBegin;
            do {
                if (b->mProperty == prop) {
                    b->mFlags |= 2;
                    if ((b->mFlags & 1) && b->mpPlugin) {
                        ScopedLock lock;
                        b->mpPlugin->SetAttribute(b->mAttribute, b->mDefault);
                    }
                    break;
                }
                ++i;
                ++b;
            } while (i < n);
        }
    }
}
}}  // namespace EA::Audio

// @ 0x00a341e0
namespace EA { namespace Audio {
uint32_t VoiceContainer::FindPluginIndex(uint32_t guid) const
{
    int n = mPlugInChain.size();
    uint32_t i = 0;
    if (n != 0) {
        rw::audio::core::PlugInConfig* c = mPlugInChain.mpBegin;
        do {
            if (c->plugInHandle->guid == guid)
                return i;
            ++i;
            ++c;
        } while (i < (uint32_t)n);
    }
    return -1;
}
}}  // namespace EA::Audio

// @ 0x00a34230
namespace EA { namespace Audio {
rw::audio::core::PlugIn* VoiceContainer::FindPlugin(uint32_t guid) const
{
    int i = FindPluginIndex(guid);
    if (i < 0)
        return 0;
    return mppPlugins[i];
}
}}  // namespace EA::Audio

// @ 0x00a34260
namespace EA { namespace Audio {
static inline int FindPluginIdIndex_00a34260(const VoiceContainer* self, uint32_t id)
{
    int n = self->mPlugInChain.size();
    for (int i = 0; i < n; ++i) {
        if (self->mPluginIds.mpBegin[i] == id)
            return i;
    }
    return -1;
}

rw::audio::core::PlugIn* VoiceContainer::FindPluginIndexById(uint32_t id) const
{
    int i = FindPluginIdIndex_00a34260(this, id);
    if (i < 0)
        return 0;
    return mppPlugins[i];
}
}}  // namespace EA::Audio

// @ 0x00a342c0
namespace EA { namespace Audio {
bool VoiceContainer::Create(uint8_t flag)
{
    mbConnected = false;
    ScopedLock lock;
    mpVoice = rw::audio::core::CreateVoice(flag, ChainCount(this), mPlugInChain.mpBegin, &mppPlugins, g_pAudioSystem_s00a3_3ee0);
    if (!mpVoice)
        return false;
    int n = mBindings.size();
    for (int i = 0; i < n; ++i) {
        tBinding* b = &mBindings.mpBegin[i];
        b->mpPlugin = FindPluginIndexById(b->mPluginId);
    }
    mbCreated = true;
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a343e0
namespace EA { namespace Audio {
void VoiceContainer::Destroy()
{
    int n = mBindings.size();
    if (n > 0) {
        int off = 0;
        do {
            *(rw::audio::core::PlugIn**)((int)&mBindings.mpBegin->mpPlugin + off) = 0;
            off += sizeof(tBinding);
        } while (--n);
    }
    if (mpVoice) {
        mpVoice->Release();
        mpVoice = 0;
    }
    mbCreated = false;
}
}}  // namespace EA::Audio

// @ 0x00a34440
namespace EA { namespace Audio {
bool VoiceContainer::ConnectToMasteringVoice(rw::audio::core::PlugIn* plugin)
{
    rw::audio::core::System_s00a3_3ee0* sys = g_pAudioSystem_s00a3_3ee0;
    if (!sys)
        return false;
    if (!plugin) {
        if (mPlugInChain.empty())
            return false;
        int n = mPlugInChain.size();
        rw::audio::core::PlugIn* last = mppPlugins[n - 1];
        if (mPlugInChain.mpBegin[n - 1].plugInHandle->guid != kGuidSend)
            return false;
        plugin = last;
    }
    ScopedLock lock;
    rw::audio::core::PlugIn* master = sys->GetMasteringVoice();
    plugin->Event(0, &master);
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34530
namespace EA { namespace Audio {
bool VoiceContainer::DisconnectFromMasteringVoice(rw::audio::core::PlugIn* plugin)
{
    rw::audio::core::System_s00a3_3ee0* sys = g_pAudioSystem_s00a3_3ee0;
    if (!sys)
        return false;
    if (!plugin) {
        if (mPlugInChain.empty())
            return false;
        int n = mPlugInChain.size();
        rw::audio::core::PlugIn* last = mppPlugins[n - 1];
        if (mPlugInChain.mpBegin[n - 1].plugInHandle->guid != kGuidSend)
            return false;
        plugin = last;
    }
    ScopedLock lock;
    rw::audio::core::PlugIn* none = 0;
    plugin->Event(0, &none);
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34620
namespace EA { namespace Audio {
VoiceContainer::~VoiceContainer()
{
    uint32_t* p = mPluginIds.mpBegin;
    if (p && p != mPluginIds.mpPoolBegin)
        operator delete(p);
    p = mSendIds.mpBegin;
    if (p && p != mSendIds.mpPoolBegin)
        operator delete(p);
}
}}  // namespace EA::Audio

// @ 0x00a34660
namespace EA { namespace Audio {
bool Submix_s00a3_3ee0::DisconnectSendFromSubmix(rw::audio::core::PlugIn* plugin)
{
    if (!plugin)
        return false;
    if (plugin->mpPlugInDescRunTime->guid != kGuidSend)
        return false;
    uint32_t it[2];
    mSendPlugins.Find(it, &plugin);
    if (it[0] == mSendPlugins.End())
        return false;
    mSendPlugins.Erase(it, it[0], it[1]);
    typedef void (__thiscall *Fn)(Submix_s00a3_3ee0*);
    ((Fn)vtbl[1])(this);
    {
        ScopedLock lock;
        rw::audio::core::PlugIn* none = 0;
        plugin->Event(0, &none);
    }
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34760
namespace EA { namespace Audio {
VoiceContainer::VoiceContainer()
{
    mpVoice = 0;
    mppPlugins = 0;
    mPlugInChain.mpEnd = mPlugInChain.GetBuffer();
    mPlugInChain.mpBegin = mPlugInChain.mpEnd;
    mPlugInChain.mpCapacity = mPlugInChain.mpEnd + 30;
    mBindings.mpBegin = mBindings.GetBuffer();
    mBindings.mpEnd = mBindings.mpBegin;
    mBindings.mpCapacity = mBindings.mpBegin + 50;
    mSendIds.mpPoolBegin = mSendIds.mBuffer;
    mSendIds.mpEnd = mSendIds.mBuffer;
    mSendIds.mpBegin = mSendIds.mBuffer;
    mSendIds.mpCapacity = mSendIds.mBuffer + 5;
    mPluginIds.mpPoolBegin = mPluginIds.mBuffer;
    mPluginIds.mpEnd = mPluginIds.mBuffer;
    mPluginIds.mpBegin = mPluginIds.mBuffer;
    mPluginIds.mpCapacity = mPluginIds.mBuffer + 30;
    mbCreated = false;
    mbConnected = false;
}
}}  // namespace EA::Audio

// @ 0x00a347f0
namespace EA { namespace Audio {
bool VoiceContainer::DisconnectFromSubmix(uint32_t submixId, rw::audio::core::PlugIn* plugin)
{
    mbConnected = false;
    if (submixId == 0)
        submixId = 0xf1cc1687;
    if (!plugin) {
        if (mPlugInChain.empty())
            return false;
        int n = mPlugInChain.size();
        if (mPlugInChain.mpBegin[n - 1].plugInHandle->guid != kGuidSend)
            return false;
        plugin = mppPlugins[n - 1];
        if (!plugin)
            return false;
    }
    Submix_s00a3_3ee0* sm = GetSystemAT()->GetSubmix(submixId);
    if (!sm)
        return DisconnectFromMasteringVoice(plugin);
    sm->DisconnectSendFromSubmix(plugin);
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34890
namespace EA { namespace Audio {
bool VoiceContainer::Disconnect()
{
    bool ok = true;
    if (mbConnected) {
        int n = mPlugInChain.size();
        int i = 0;
        if (0 < n) {
            int k = 0;
            int off = 0;
            do {
                if (((rw::audio::core::PlugInConfig*)((char*)mPlugInChain.mpBegin + off))->plugInHandle->guid == kGuidSend) {
                    uint32_t id = *(uint32_t*)(k + (int)mSendIds.mpBegin);
                    k += 4;
                    rw::audio::core::PlugIn* plug = mppPlugins[i];
                    ok &= DisconnectFromSubmix(id, plug);
                }
                off += 0xc;
                ++i;
            } while (i < n);
        }
        mbConnected = false;
    }
    return ok;
}
}}  // namespace EA::Audio

// @ 0x00a34930
namespace EA { namespace Audio {
void BindingVector::DoInsertValue(tBinding_s00a3_3ee0* position, const tBinding_s00a3_3ee0& value)
{
    if (mpEnd != mpCapacity) {
        const tBinding_s00a3_3ee0* pv = &value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        tBinding_s00a3_3ee0* dst = mpEnd;
        tBinding_s00a3_3ee0* src = mpEnd - 1;
        while (src != position) {
            --src;
            --dst;
            *dst = *src;
        }
        *position = *pv;
        ++mpEnd;
    } else {
        int nPrev = (int)(mpEnd - mpBegin);
        int nNew = nPrev ? nPrev * 2 : 1;
        tBinding_s00a3_3ee0* const pNewData = 0;                 // fixed allocator: no overflow
        tBinding_s00a3_3ee0* pNewEnd = pNewData;
        pNewEnd = do_move_start(mpBegin, position, pNewEnd);
        if (pNewEnd)
            *pNewEnd = value;
        pNewEnd = do_move_start(position, mpEnd, pNewEnd + 1);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNew;
    }
}
}}  // namespace EA::Audio

// @ 0x00a34a10
namespace EA { namespace Audio {
bool Submix_s00a3_3ee0::ConnectSendToSubmix(rw::audio::core::PlugIn* plugin)
{
    if (!plugin)
        return false;
    if (plugin->mpPlugInDescRunTime->guid != kGuidSend)
        return false;
    uint32_t it[2];
    mSendPlugins.Find(it, &plugin);
    if (it[0] != mSendPlugins.End())
        return false;
    mSendPlugins.Insert(it, &plugin, 0);
    typedef void (__thiscall *Fn)(Submix_s00a3_3ee0*);
    ((Fn)vtbl[0])(this);
    rw::audio::core::PlugIn* target = 0;
    if (!mbSendsEnabled) {
        target = *mVoiceContainer.mppPlugins;
    } else if (mbDefaultToMasterIfDisabled) {
        Submix_s00a3_3ee0* sm = GetSystemAT()->GetSubmix(mSendNameBegin);
        if (sm)
            target = *sm->mVoiceContainer.mppPlugins;
    }
    {
        ScopedLock lock;
        plugin->Event(0, &target);
    }
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34b50
namespace EA { namespace Audio {
bool VoiceContainer::ConnectToSubmix(uint32_t submixId, rw::audio::core::PlugIn* plugin)
{
    if (submixId == 0)
        submixId = 0xf1cc1687;
    if (!plugin) {
        int n = mPlugInChain.size();
        if (mPlugInChain.mpBegin[n - 1].plugInHandle->guid != kGuidSend)
            return false;
        plugin = mppPlugins[n - 1];
        if (!plugin)
            return false;
    }
    Submix_s00a3_3ee0* sm = GetSystemAT()->GetSubmix(submixId);
    if (!sm)
        return ConnectToMasteringVoice(plugin);
    if (sm->mVoiceContainer.mPlugInChain.mpBegin->plugInHandle->guid != kGuidSubmix)
        return false;
    sm->ConnectSendToSubmix(plugin);
    mbConnected = true;
    return true;
}
}}  // namespace EA::Audio

// @ 0x00a34bf0
namespace EA { namespace Audio {
bool VoiceContainer::Connect()
{
    int n = mPlugInChain.size();
    int i = 0;
    bool ok = true;
    if (0 < n) {
        int k = 0;
        int off = 0;
        do {
            if (((rw::audio::core::PlugInConfig*)((char*)mPlugInChain.mpBegin + off))->plugInHandle->guid == kGuidSend) {
                uint32_t id = *(uint32_t*)(k + (int)mSendIds.mpBegin);
                k += 4;
                ok &= ConnectToSubmix(id, mppPlugins[i]);
            }
            off += 0xc;
            ++i;
        } while (i < n);
    }
    mbConnected = true;
    return ok;
}
}}  // namespace EA::Audio

// @ 0x00a34c90
namespace EA { namespace Audio {
bool VoiceContainer::Reconnect()
{
    bool r = true;
    if (mbConnected) {
        Disconnect();
        r = Connect();
    }
    return r;
}
}}  // namespace EA::Audio

// @ 0x00a34cb0
namespace EA { namespace Audio {
bool VoiceContainer::AddPropertyBinding(uint32_t prop, uint32_t pluginId, uint32_t guid, int attr, float* pDefault)
{
    if (HasPropertyBinding(prop))
        return false;
    tBinding_s00a3_3ee0 tmp;
    tmp.mProperty = 0;
    tmp.mPluginId = 0;
    tmp.mPluginGUID = 0;
    tmp.mAttribute = 0;
    tmp.mDefault = 0.0f;
    tmp.mpPlugin = 0;
    tmp.mbFirst = true;
    tmp.mLast = 0.0f;
    tmp.mFlags = 0;
    BindingVector* v = (BindingVector*)&mBindings.mpBegin;
    if (v->mpEnd < v->mpCapacity) {
        tBinding_s00a3_3ee0* p = v->mpEnd;
        v->mpEnd = p + 1;
        if (p)
            *p = tmp;
    } else {
        v->DoInsertValue(v->mpEnd, tmp);
    }
    tBinding* b = &mBindings.mpEnd[-1];
    b->mProperty = prop;
    b->mPluginId = pluginId;
    b->mPluginGUID = guid;
    b->mAttribute = attr;
    if (pDefault) {
        b->mDefault = *pDefault;
        b->mFlags |= 1;
    }
    return true;
}
}}  // namespace EA::Audio
