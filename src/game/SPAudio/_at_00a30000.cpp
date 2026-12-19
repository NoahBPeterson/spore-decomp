// src/game/SPAudio/_at_00a30000.cpp -- migrated from slice(s) s00a3ec00, s00a3cbb0, s00a3bc70, s00a3af80, s00a37dd0, s00a36d60, s00a35d20, s00a34e80, s00a33ee0 by tools/migrate/rewrite.py
// Object file: SPAudio/_at_00a30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1453948[];

#include "fixed_hash_map.h"
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include <string.h>
#include <math.h>
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "SP/Audio/cEAPDVoiceManager.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/IConfiguration.h"
#include "SP/Audio/cEventModifierPrimitive.h"
#include "SP/Audio/cListener.h"
#include "EA/Audio/System.h"
#include "SP/cViewer.h"
#include "EA/ArgScript/cArguments.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
using SP::cViewer;
struct ResponseCurve {  // defined in SPAudio/AudioResponseCurve.cpp
    bool GetMaxInput(float*);  // 0x00a1a1a0
    bool GetMinInput(float*);  // 0x00a1a1c0
};
struct CmdQueue {  // defined in SPAudio/AudioCommandQueue.cpp
    void FinishCommand();  // 0x00a0f940
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct Mat3Target;
struct Matrix3;
extern "C" Mat3Target* __cdecl Matrix3_Transposed(Mat3Target*, Matrix3 const*);  // 0x0041ded0
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern "C" bool __cdecl NotEqual(void const*, void const*);  // 0x0041dd90

// ---- items of slice s00a33ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
struct PlugInDescRunTime_s00a3_3ee0 { char pad[0x28]; uint32_t guid; };   // guid at +0x28
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlugInConfig_s00a3_3ee0 {
    void* pConstructorParams;
    PlugInDescRunTime_s00a3_3ee0* plugInHandle;
    uint8_t outputChannels;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class Voice_s00a3_3ee0 { public: void Release(); };                               // 0x0112e950
}
}
}
namespace rw {
namespace audio {
namespace core {
class PlugIn_s00a3_3ee0 { public:
    char pad[0x10];
    PlugInDescRunTime_s00a3_3ee0* mpDesc;                                  // +0x10
    void Connect(int slot, void* value);                        // 0x0112ccc0
    bool GetAttribute(int attr, float* out);                    // 0x0112cc80
    bool SetAttribute(int attr, float value);                   // 0x0112ccf0
};
}
}
}
namespace EA {
namespace Audio {
struct tBinding_s00a3_3ee0 {
    uint32_t mProperty;     // +0
    uint32_t mPluginId;     // +4
    uint32_t mPluginGUID;   // +8
    int      mAttribute;    // +0xc
    float    mDefault;      // +0x10
    rw::audio::core::PlugIn_s00a3_3ee0*  mpPlugin;      // +0x14
    bool     mbFirst;       // +0x18
    float    mLast;         // +0x1c
    uint32_t mFlags;        // +0x20
};
}
}
namespace EA {
namespace Audio {
template<class T> struct RawVec {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
};
}
}
namespace EA {
namespace Audio {
struct VoiceContainer_s00a3_3ee0 {
    rw::audio::core::Voice_s00a3_3ee0*          mpVoice;                // +0
    rw::audio::core::PlugIn_s00a3_3ee0**        mppPlugins;             // +4
    RawVec<rw::audio::core::PlugInConfig_s00a3_3ee0> mChain;            // +8 (begin), +0xc (end), +0x10 (capacity)
    char            pad14[0x184 - 0x14];
    RawVec<tBinding_s00a3_3ee0> mBindings;             // +0x184 begin, +0x188 end, +0x18c capacity
    char            pad190[0x8a0 - 0x190];
    uint32_t*       mpSendBegin;            // +0x8a0
    uint32_t*       mpSendEnd;              // +0x8a4
    uint32_t*       mpSendCap;              // +0x8a8
    uint32_t*       pad8ac;
    uint32_t*       mpSendBuf;              // +0x8b0
    char            pad8b4[0x8cc - 0x8b4];
    uint32_t*       mpIdBegin;              // +0x8cc
    uint32_t*       mpIdEnd;                // +0x8d0
    uint32_t*       mpIdCap;                // +0x8d4
    uint32_t*       pad8d8;
    uint32_t*       mpIdBuf;                // +0x8dc
    char            pad8e0[0x95c - 0x8e0];
    bool            mbCreated;              // +0x95c
    bool            mbConnected;            // +0x95d
    char            pad95e[2];

    VoiceContainer_s00a3_3ee0();
    bool SetProperty(uint32_t prop, float value);  // 0x00a33ee0 (EA::Audio::VoiceContainer::SetProperty)
    bool GetProperty(uint32_t prop, float* out);  // 0x00a33fd0 (EA::Audio::VoiceContainer::GetProperty)
    void MaskPluginBindings(const uint32_t* props, int count);  // 0x00a340b0 (EA::Audio::VoiceContainer::MaskPluginBindings)
    int  FindPluginIndex(uint32_t guid);  // 0x00a341e0 (EA::Audio::VoiceContainer::FindPluginIndex)
    rw::audio::core::PlugIn_s00a3_3ee0* FindPlugin(uint32_t guid);  // 0x00a34230 (EA::Audio::VoiceContainer::FindPlugin)
    rw::audio::core::PlugIn_s00a3_3ee0* FindPluginIndexById(uint32_t id);  // 0x00a34260 (EA::Audio::VoiceContainer::FindPluginIndexById)
    bool Create(uint8_t flag);  // 0x00a342c0 (EA::Audio::VoiceContainer::Create)
    void Destroy();  // 0x00a343e0 (EA::Audio::VoiceContainer::Destroy)
    bool ConnectToMasteringVoice(rw::audio::core::PlugIn_s00a3_3ee0* plugin);  // 0x00a34440 (EA::Audio::VoiceContainer::ConnectToMasteringVoice)
    bool DisconnectFromMasteringVoice(rw::audio::core::PlugIn_s00a3_3ee0* plugin);  // 0x00a34530 (EA::Audio::VoiceContainer::DisconnectFromMasteringVoice)
    void DtorTail();
    bool DisconnectFromSubmix(uint32_t submixId, rw::audio::core::PlugIn_s00a3_3ee0* plugin);
    bool Disconnect();  // 0x00a34890 (EA::Audio::VoiceContainer::Disconnect)
    bool ConnectToSubmix(uint32_t submixId, rw::audio::core::PlugIn_s00a3_3ee0* plugin);  // 0x00a34b50 (EA::Audio::VoiceContainer::ConnectToSubmix)
    bool Connect();  // 0x00a21410 (EA::Audio::VoiceContainer::Connect)
    bool Reconnect();  // 0x00a34c90 (EA::Audio::VoiceContainer::Reconnect)
    bool AddPropertyBinding(uint32_t prop, uint32_t pluginId, uint32_t guid, int attr, const float* pDefault);
    void SetSendId(uint32_t id);
    bool HasPropertyBinding(uint32_t prop);  // 0x00a33e90 (EA::Audio::VoiceContainer::HasPropertyBinding)
};
}
}
struct U32Vec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* position, const uint32_t& value);   // FUN_00899480
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t& back() { return mpEnd[-1]; }
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
namespace EA {
namespace Audio {
class Command_s00a3_3ee0 { public:
    uint32_t* EnumParameter(uint32_t* pOffset, uint32_t* pType, void* pUnused, int flags);   // 0x00a0f880
};
}
}
namespace SP {
namespace Audio {
class cEapdMessage { public:
    EA::Audio::Command_s00a3_3ee0* mpCommand;      // +0
    uint32_t mValue;                    // +4
    uint32_t mOffset;                   // +8
    uint32_t mCurrentOffset;            // +0xc
    bool Init(EA::Audio::Command_s00a3_3ee0* cmd);
    bool GetNextFloat(float* out);
};
}
}
// ---- items of slice s00a33ee0 end

// ---- items of slice s00a34e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
// ---- items of slice s00a34e80 end

// ---- items of slice s00a35d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
namespace EA {
namespace Audio {
class PrimitiveAggregate_s00a3_5d20 { public:
    char pad[0x100];

    float CalculateAggregate();     // 0xa367a0
    bool  ShouldUpdate(u32 b);      // 0xa36750
    void  SetParam(float value, int param_3); // 0xa36990
};
}
}
// ---- items of slice s00a35d20 end

// ---- items of slice s00a36d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" char  g_gme_refcount;  // 0x013ef094  (GmeRefCount base)
extern "C" char  g_eapdTick_vtbl;   // 0x01453344
extern "C" char  g_eapdEmit_vtbl;   // 0x014532f8
extern "C" char  g_eapdRC_vtbl;     // 0x014532f0
extern "C" char  g_sound_vtbl;      // 0x0144934c
extern "C" char  g_eapdSound_vtbl1; // 0x01453e60
struct cEmitterEAPD {
    void* vtbl0;        // +0x00 ITickable
    void* vtbl1;        // +0x04 IEmitter
    void* vtbl2;        // +0x08 refcount
    int   mRefCount;    // +0x0c
    u32   mKey[3];      // +0x10
    u32   mhInstance;   // +0x1c
    void* mpPatch;      // +0x20
    u32   mId;          // +0x24
    u32   mGroupId;     // +0x28
    u32   mFlags;       // +0x2c
    u32   mConfig;      // +0x30
    u8    mPaused;      // +0x34

    cEmitterEAPD();                     // 0xa37b10
    u32  SetPropertyInternal(int a, float f); // 0xa379d0
    bool GetProperty(int key, float* out); // 0xa37930
    void Tick(int a, int b);            // 0xa37860
    ~cEmitterEAPD();                    // 0xa37c40
    bool Load();                        // 0xa37cc0
};
// ---- items of slice s00a36d60 end

// ---- items of slice s00a37dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  g_01453470;        // 0x1453470 vtable
extern char  g_01453464;        // 0x1453464 vtable
extern char  g_01453460;        // 0x1453460 vtable
namespace EA {
namespace Audio {
class EmitterSndPlayer { public:
    EmitterSndPlayer();                                    // 0xa12d80
    char  Create();                                        // 0xa113c0
    bool  SetProperty(int id, float v, u32 b);             // 0xa116f0
    void  UpdateParameters(float a, u32 b);                 // 0xa11f50
};
}
}
namespace SP {
namespace Audio {
class cEmitterSndPlayer : public EA::Audio::EmitterSndPlayer { public:
    cEmitterSndPlayer();                                   // 0xa38d90
    bool Create();                                         // 0xa38dd0
    bool SetProperty(int id, float v, u32 b);              // 0xa38de0
    void UpdateParameters(float a, u32 b);                 // 0xa38e20
};
}
}
// ---- items of slice s00a37dd0 end

// ---- items of slice s00a3af80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define V  virtual void CAT(pad_, __COUNTER__)();
#define V4 V V V V
namespace SP {
struct IMessageServer {
    V4 V4 V V V
    virtual void Post(void* pPayload, uint32 nKey, int nParam); // slot 11 +0x2c
};
}
namespace SP {
IMessageServer* MessageServer();                                // 0x0067dcc0
}
struct cListener_s00a3_af80 {
    uint32 mPad0[2];    // +0x00 (EA::RefCountTemplate<int> then EA::Messaging::IHandler)
    bool Shutdown();    // 0x00a3bb60
};
// ---- items of slice s00a3af80 end

// ---- items of slice s00a3bc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kTinyX = 0.01f;                         // 0x013eb960 (0.01f)
static const float kOne = 1.0f;                           // 0x01485720 (1.0f)
extern "C" void __cdecl FUN_00f47380(void* pBuffer);   // 0x00f47380 operator delete
struct V3 { float x, y, z; V3() {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    friend V3 operator*(float s, const V3& v) { return V3(s * v.x, s * v.y, s * v.z); }
    V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; } };
struct M33 { float m[9]; };
extern "C" const V3 kZeroVec_166eae0;                          // 0x0166eae0..e8
extern "C" const V3 kAVec;                             // 0x0166ebf0..f8
extern "C" const V3 kBVec;                             // 0x0166eba8..b0
extern "C" const V3 kCVec;                             // 0x0166ebb8..c0
union FloatBits { float f; uint32_t i; };
static inline bool IsDenormal(float f)
{
    FloatBits u; u.f = f;
    return (u.i & 0x7fffffff) - 1 < 0x7fffff;
}
bool IsFiniteFloat(float f);                       // 0x0059ab10 (cdecl, other TU)
static inline bool IsFiniteInline(float f)
{
    FloatBits u; u.f = f;
    return (u.i & 0x7fffffff) == 0 || ((u.i - 0x800000) & 0x7f800000) < 0x7f000000;
}
bool Vector3_NotEqual(const V3* a, const V3* b);   // 0x0041dd30 (cdecl)
class IConfiguration_s00a3_bc70;
struct ResponseCurve_s00a3_bc70 {
    ResponseCurve_s00a3_bc70();                               // 0x00a1aa50 thiscall
    ~ResponseCurve_s00a3_bc70() { if (mpBegin != 0 && mpBegin != mpCapacity) FUN_00f47380(mpBegin); }
    bool InitFromConfiguration(IConfiguration_s00a3_bc70* pConfig, uint32_t tag);   // 0x00a1a9d0 thiscall ret 8
    void*    mpBegin;                              // +0x00
    void*    mpEnd;                                // +0x04
    uint32_t m08;                                  // +0x08
    uint32_t m0c;                                  // +0x0c
    void*    mpCapacity;                           // +0x10
    uint32_t m14;                                  // +0x14
    uint8_t  pad18[0x364 - 0x18];                  // +0x18
};
struct AudioListenerSet {
    virtual void pad0() {} virtual void pad1() {} virtual void pad2() {}
    virtual void SetListener(int index, const V3* pos, const M33* m);   // slot 3
};
struct AudioSystem {
    virtual void pad0() {} virtual void pad1() {} virtual void pad2() {} virtual void pad3() {}
    virtual void pad4() {} virtual void pad5() {} virtual void pad6() {}
    virtual AudioListenerSet* GetListenerSet();    // slot 7 (+0x1c)
    virtual void pad8() {} virtual void pad9() {} virtual void pad10() {} virtual void pad11() {}
    virtual void pad12() {} virtual void pad13() {}
    virtual int GetMode();                         // slot 14 (+0x38)
};
class IHandler_s00a3_bc70;
struct MessageServer_s00a3_bc70 {
    virtual void pad0() {} virtual void pad1() {} virtual void pad2() {} virtual void pad3() {}
    virtual void pad4() {}
    virtual void Post(uint32_t id, const void* msg, int flag);   // slot 5 (+0x14)
    virtual void pad6() {} virtual void pad7() {} virtual void pad8() {}
    virtual void AddHandler(IHandler_s00a3_bc70* pHandler, uint32_t id);    // slot 9 (+0x24)
};
struct CamObj2 {
    virtual void p0() {} virtual void p1() {} virtual void p2() {} virtual void p3() {} virtual void p4() {}
    virtual void p5() {} virtual void p6() {} virtual void p7() {} virtual void p8() {} virtual void p9() {}
    virtual void p10() {} virtual void p11() {} virtual void p12() {} virtual void p13() {}
    virtual void p14() {} virtual void p15() {} virtual void p16() {} virtual void p17() {} virtual void p18() {}
    virtual void p19() {} virtual void p20() {}
    virtual V3* GetPosition(V3* tmp);              // slot 21 (+0x54)
};
struct CamObj1 {
    virtual void p0() {} virtual void p1() {} virtual void p2() {} virtual void p3() {} virtual void p4() {}
    virtual void p5() {} virtual void p6() {} virtual void p7() {} virtual void p8() {} virtual void p9() {}
    virtual void p10() {} virtual void p11() {} virtual void p12() {} virtual void p13() {}
    virtual CamObj2* GetSub();                     // slot 14 (+0x38)
};
static __forceinline bool IsBadFloatExt(float f)
{
    FloatBits u; u.f = f;
    return !IsFiniteFloat(u.f) && !IsDenormal(u.f);
}
struct App {
    virtual void p0() {} virtual void p1() {} virtual void p2() {} virtual void p3() {} virtual void p4() {}
    virtual void p5() {} virtual void p6() {} virtual void p7() {} virtual void p8() {} virtual void p9() {}
    virtual void p10() {} virtual void p11() {} virtual void p12() {} virtual void p13() {}
    virtual void* GetCurrentMode();                // slot 14 (+0x38)
    virtual void p15() {} virtual void p16() {} virtual void p17() {} virtual void p18() {} virtual void p19() {}
    virtual CamObj1* GetCamera();                  // slot 20 (+0x50)
};
App* GetApp();                                     // 0x0067dd10
MessageServer_s00a3_bc70* GetMessageServer();                 // 0x0067dcc0
AudioSystem* GetAudioSystem();                     // 0x0067cb00
class cRefCountBase {
public:
    virtual void Release();
    virtual ~cRefCountBase() {}
    int32_t mRefCount;                             // +0x04
    cRefCountBase() : mRefCount(0) {}
};
class cListener;
class IHandler_s00a3_bc70 {
public:
    virtual bool HandleMessage(uint32_t id, void* pMsg);   // 0x00a3c830
    virtual ~IHandler_s00a3_bc70() {}
    // the listener that owns this sub-object (IHandler sits at cListener+0x08)
    cListener* Listener() { return (cListener*)((char*)this - sizeof(cRefCountBase)); }
};
class cListener : public cRefCountBase, public IHandler_s00a3_bc70 {
public:
    cListener();                                   // 0x00a3c970
    bool Init();                                   // 0x00a3c710
    void ReadTuningValues();                       // 0x00a3c5a0
    void SetTuningId(uint32_t id);                 // 0x00a3c800
    uint32_t mTuningId;                            // +0x0c
    uint32_t mPendingId;                           // +0x10
    bool mbStaticMic;                              // +0x14
    bool mbEnableBoom;                             // +0x15
    uint8_t pad16[2];                              // +0x16
    ResponseCurve_s00a3_bc70 mCurveBoom;                      // +0x18
    ResponseCurve_s00a3_bc70 mCurveOffset;                    // +0x37c
    V3 mListenerOffset;                            // +0x6e0
    V3 mListenerPosition;                          // +0x6ec
    M33 mListenerMatrix;                           // +0x6f8
    V3 mCellMicrophonePos;                         // +0x71c
    V3 mAnchorPos;                                 // +0x728
    ResponseCurve_s00a3_bc70* CurveBoom() { return &mCurveBoom; }
    ResponseCurve_s00a3_bc70* CurveOffset() { return &mCurveOffset; }
    void Update(cViewer* viewer);
};
class IConfiguration_s00a3_bc70 {
public:
    virtual void v00();
    virtual void Release();                                                   // slot 1 (+0x04)
    virtual void v08() {} virtual void v0c() {} virtual void v10() {}
    virtual void GetConfiguration(uint32_t id, AutoRefCount<IConfiguration_s00a3_bc70>* pOut, uint32_t tag);  // +0x14
    virtual bool GetBool(uint32_t id);                                        // +0x18
    virtual void v1c() {} virtual void v20() {}
    virtual void SetPointer(uint32_t id, void* pValue);                       // +0x24
    virtual void v28() {} virtual void v2c() {} virtual void v30() {} virtual void v34() {}
    virtual void v38() {} virtual void v3c() {} virtual void v40() {}
    virtual bool QueryValue(uint32_t id, void* pOutA, void* pOutB);           // +0x44
};
namespace EA {
namespace IO {
struct IWriter;
}
}
namespace EA {
namespace IO {
struct IReader;
}
}
namespace EA {
namespace IO {
void WriteUint32(IWriter* pWriter, const void* pValue, int32_t nCount, int32_t nFlags);   // 0x0093aa70
}
}
namespace EA {
namespace IO {
void ReadInt32(IReader* pReader, void* pValue, int32_t nCount, int32_t nFlags);           // 0x0093a780
}
}
struct cMapDescription {
    void*    mpVt00;                               // +0x00
    uint32_t m04;                                  // +0x04
    uint32_t m08;                                  // +0x08
    float    m0c;                                  // +0x0c
    float    m10;                                  // +0x10
};
// ---- items of slice s00a3bc70 end

// ---- items of slice s00a3cbb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kMapGain = 1.0f;                      // 0x01485720 (default gain written by the AudioMapDescription ctor)
extern int DAT_01676458, DAT_0167645c, DAT_01676468, DAT_0167646c;
extern char  PTR_FUN_01453998[];            // cCreatureAbility-derived vtable
extern char  PTR_FUN_014599e8[];            // override vtable
extern char  vtbl_GmeRefCount[];            // 0x013ef094  ??_7GmeRefCount@@6B@
extern int s_mixer, spMixerClass;
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*);
void operator delete[](void*);
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
#define VP virtual void CAT(pad_, __COUNTER__)();
void SetGlobalProperty(int a, float b);
extern "C" int GetVoiceManager(void);                 // 0x00a67d00
struct HTable28Ctor {
    void ctor(int* a, int* b);   // 0x00a144c0
};
struct RetailFxPrimitive_s00fc_cdd0 { void SetKey(int); };  // 0x00fccdd0
void FUN_00a16fd0(int a);
int  FUN_00a17090(int n);
int  FUN_00a17100(int self);
struct PHTable {
    void FreeBuckets(int* buckets, unsigned n);
};
struct TrackCopyElem_00a3db50 {
    int pad[8];
};
struct TrackCopyAlloc_00a3db50 {
    int mA1;
    int mA2;
};
struct TrackCopyBase_00a3db50 {
    TrackCopyElem_00a3db50* mpBegin;
    TrackCopyElem_00a3db50* mpEnd;
    TrackCopyElem_00a3db50* mpCapacity;
    TrackCopyAlloc_00a3db50 mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    TrackCopyBase_00a3db50(unsigned n, const TrackCopyAlloc_00a3db50& alloc);   // 0x00a3d4c0
    ~TrackCopyBase_00a3db50();
};
struct false_type_00a3db50 {
    false_type_00a3db50() {}
};
template <typename T>
struct generic_iterator_00a3db50 {
    T* mIterator;
    explicit generic_iterator_00a3db50(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
};
generic_iterator_00a3db50<TrackCopyElem_00a3db50> FUN_00a3d810_00a3db50(
    generic_iterator_00a3db50<const TrackCopyElem_00a3db50> first,
    generic_iterator_00a3db50<const TrackCopyElem_00a3db50> last,
    generic_iterator_00a3db50<TrackCopyElem_00a3db50> dest,
    false_type_00a3db50);   // 0x00a3d810
struct TrackCopy : TrackCopyBase_00a3db50 {
    TrackCopy(const TrackCopy& src);            // 0x00a3db50
};
void FUN_00a3cb20(void);
bool eastl_hashtable_find(void* map, void* key);                    // 0x00645ed0
bool __cdecl eastl_string_equals(const void* str, const void* chars);   // 0x00555020 (eastl::operator==(basic_string, const char*))
struct EObj;   // entry object destroyed by Mixer::Release (defined below)
namespace EA {
namespace ArgScript {
class cArguments_s00a3_cbb0 { public:
    int* MainArguments(int* outCount, int mn, int mx);   // 0x00838020
};
}
}
struct VtObj {
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // 0..15
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // 16..31
    VP VP VP VP VP VP                                   // 32..37
    virtual long double Slot38(const char* s);          // +0x98
};
namespace EA {
namespace Audio {
struct MixerObj {
    VP VP VP                                            // slots 0..2
    virtual void Slot3(int a, int b, int c);            // +0x0c
    VP                                                  // slot 4
    virtual void Slot5();                               // +0x14
    virtual void Slot6(int a);                          // +0x18
    virtual void Slot7(int a);                          // +0x1c
};
}
}
namespace EA {
namespace Audio {
struct SysObj {
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // slots 0..15
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // slots 16..31
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // slots 32..47
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP           // slots 48..61
    virtual int Slot62(int id);                         // +0xf8
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP     // slots 63..78
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP           // slots 79..92
    virtual MixerObj* Slot93(int x);                    // +0x174
};
}
}
namespace EA {
namespace Audio {
extern "C" SysObj* GetSystemAT(void);                   // 0x00a206f0
}
}
namespace EA {
namespace Audio {
struct Mixer {
    char  pad0[4];
    int   m4;            // +0x04  (object passed to SysObj::Slot93)
    int   m8;            // +0x08
    int   mC;            // +0x0c
    int*  m10;           // +0x10  (track array)
    int   m14;           // +0x14  (track count)
    int   m18;           // +0x18  (active flag)
    char  pad1c[4];
    int*  mpBegin;       // +0x20  (entry list begin)
    int*  mpEnd;         // +0x24  (entry list end)
    int   m28;           // +0x28
    char  pad2c[4];
    int*  m30;           // +0x30
    int*  m34;           // +0x34
    char  pad38[4];
    int*  m3c;           // +0x3c
    void  Release();                                   // 0x00a3d150
    void  Command(int a, int b, int count, int* entries);  // 0x00a3cef0
    int   FindByIndex(int key);                        // 0x00a3d430
    int   FindByName(int key);                         // 0x00a3d480
};
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" int   pd_new(void* cls);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* getbytes(int n, const char* tag);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Hash {
}
}
namespace EA {
namespace Swarm {
class cEffectsParser;
}
}
struct AudioMapDescription {
    virtual void Dtor();     // slot 0 (scalar-deleting at vtable[0])
    int mRefCount;           // +0x04
    unsigned mHash;          // +0x08
    float mGain;             // +0x0c
    float mField;            // +0x10
    AudioMapDescription();
};
AudioMapDescription::AudioMapDescription() : mRefCount(0), mHash(0), mGain(kMapGain), mField(0.0f) {}
namespace EA {
namespace Swarm {
class cEffectsParser { public:
    void AddAnonDescription(ArgScript::cArguments_s00a3_cbb0* args, int id, AudioMapDescription* d, int flags);   // 0x00a6fd40
};
}
}
struct EObj {
    VP VP VP VP VP
    virtual void Slot5();          // +0x14
    virtual int  Slot6(int a);     // +0x18
};
typedef void (__thiscall *DelDtorFn)(void*, int);
inline char* VT(int obj) { return *(char**)obj; }
struct cMixEventInlineCommand {
    char pad0[4];
    VtObj* mpValueProvider;                 // +0x04
    char pad8[4];
    EA::Swarm::cEffectsParser* mpParser;    // +0x0c
    void Execute(EA::ArgScript::cArguments_s00a3_cbb0* args);   // 0x00a3cbb0
};
struct MixEnableCtx {
    char    pad0[0xc];
    int     mObj;      // +0x0c
    float   mOn;       // +0x10
    float   mOff;      // +0x14
    uint8_t mState;    // +0x18
    void Enable(int arg);     // 0x00a3cdf0
    void Disable(int arg);    // 0x00a3ce10
};
struct TeString {
    void* mpBegin;     // +0x00
    void* mpEnd;       // +0x04
    void* mpCapacity;  // +0x08
    void RangeInitialize(const char* s);   // 0x0057cc10
    ~TeString();                            // external
};
struct TrackVec {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCapacity; // +0x08
    char padC[8];
    int  m14;        // +0x14
    TeString mStr;   // +0x18
    TrackVec* Ctor(int a, const char* b);         // 0x00a3d630
    void DoInsertValue(int* pos, int* value);     // 0x00a3d6e0
    void Erase(int* a, int* b);                   // 0x00bdc770 (destroys the elements in [a, b))
    void Dtor();                                  // 0x00a3d690
};
// ---- items of slice s00a3cbb0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
int** FUN_00a3d810(int** out, int* first, int* last, int dst, int* src);  // 0x00a3d810 (stays in the slice: not this object's)

// ---- items of slice s00a3ec00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float _DAT_01485720;               // 0x01485720  1.0f
extern int  spSendGameClass;              // 0x0166eeec
namespace EA { namespace Audio { namespace Eapd {
int gEmptySymbol;    // 0x0167589c
int gFloatSymbol;    // 0x016758c4
int gSymbolSymbol;   // 0x01675894
int gListSymbol;     // 0x016758ac
} } }
using EA::Audio::Eapd::gEmptySymbol;
using EA::Audio::Eapd::gFloatSymbol;
using EA::Audio::Eapd::gSymbolSymbol;
using EA::Audio::Eapd::gListSymbol;
int gOutletRecursionDepth;   // 0x0167545c  outlet nesting guard (stack-overflow check)
int s_shuffler;                 // 0x0166ef04  "shuffler" symbol
int s_rythm;                 // 0x0166ef34  "rythm" symbol
extern int  DAT_0166ef2c, DAT_0166ef30;   // 0x0166ef2c / 0x0166ef30 list selector symbols
extern "C" void* __cdecl MemCopyRange(void* dst, const void* src, unsigned n);  // 0x011e0744 (memcpy thunk)
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" int   __cdecl symbolinlet_new(void* self, void* s);                      // 0x00a49ab0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  __cdecl outlet_list(void* o, int a, int b, int n, void* list);      // 0x00a49e40
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  __cdecl outlet_bang(void* o);                                       // 0x00a49da0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  __cdecl outlet_float(void* o, float f);                                        // 0x00a49570
}
}
}
bool  __cdecl KeyEq(const void* a, const void* b);                                   // 0x00555020 (eastl hashtable DoFindNode)
struct TeString_s00a3_ec00 {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    int   mAlloc;       // +0x0c
    void  Assign(char* first, char* last);   // 0x00454cb0
    void  RangeInit(int n);                  // 0x00475ab0 (eastl RangeInitialize)
    TeString_s00a3_ec00(const TeString_s00a3_ec00& s) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        int n = (int)(s.mpEnd - s.mpBegin);
        RangeInit(n + 1);
        MemCopyRange(mpBegin, s.mpBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    ~TeString_s00a3_ec00() throw() {
        char* p = mpBegin;
        if (1 < (int)(mpCapacity - p) && p != 0) operator delete(p);
    }
};
struct tAtomVec {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    int   mA1;          // +0x0c
    int   mA2;          // +0x10
    tAtomVec() {}
    tAtomVec(const tAtomVec& s);         // 0x00a3d5b0 (vector<_atom> copy ctor)
    void CopyCtor(const tAtomVec& s);    // 0x00a3d5b0 (vector<_atom> copy ctor)
    void Assign(const tAtomVec& s);      // 0x00a6a6a0 (vector<_atom>::operator=)
};
struct tItem {          // 0x20 (3 dwords + vector<_atom>)
    u32 a, b, c;
    tAtomVec v;         // +0x0c
};
struct VecTItem {
    tItem* mpBegin;     // +0x00
    tItem* mpEnd;       // +0x04
    tItem* mpCapacity;  // +0x08
    int    mA1;         // +0x0c
    int    mA2;         // +0x10
    void DestroyItems(tItem* first, tItem* last);        // 0x00bdc770 (destroy range<tItem>)
    void Assign(const VecTItem& s);                      // 0x00a3e130 (vector<tItem>::operator=)
    void DoInsertAtom(tItem* pos, const tItem* value);   // 0x00a3f880
    void PushBackDefault();                              // 0x00a3fb00
    VecTItem(const VecTItem& s);                         // 0x00a3db50
    ~VecTItem() throw() {
        DestroyItems(mpBegin, mpEnd);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
    }
};
struct TrackEntry {     // 0x24
    TeString_s00a3_ec00 mName;     // +0x00
    VecTItem mItems;    // +0x10
    TrackEntry(const TrackEntry& src);   // 0x00a3f5d0
    ~TrackEntry() throw();               // 0x00a3f3a0
};
struct VecTE {
    TrackEntry* mpBegin;    // +0x00
    TrackEntry* mpEnd;      // +0x04
    TrackEntry* mpCapacity; // +0x08
    int         mA1;        // +0x0c
    int         mA2;        // +0x10
    void DestroyRange(TrackEntry* first, TrackEntry* last);   // 0x00a3f520
    VecTE(const VecTE& src);                                  // 0x00a3fa50
    ~VecTE() throw() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
    }
};
struct Track {          // 0x38
    TeString_s00a3_ec00 mName;     // +0x00
    VecTE    mShufflers;// +0x10
    VecTE    mRythms;   // +0x24
    Track(const Track& src);             // 0x00a3fb90
    ~Track() throw();                    // 0x00a3f770
};
struct TrackList {
    char    pad[0x20];
    Track*  mpBegin;     // +0x20
    Track*  mpEnd;       // +0x24
    Track*  FindByName(void* key);   // 0x00a3f050
};
struct Sys2 {
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 0..19
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 20..39
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 40..59
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 60..79
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 80..99
    VP VP VP VP VP VP VP                                          // 100..106
    virtual void* Slot1ac();                                      // +0x1ac
};
struct DbgCtx {
    void M_102e0(void* a);           // 0x00a102e0
    void M_10390(void* a, float f);  // 0x00a10390
    void M_103b0(void* a, int v);    // 0x00a103b0
};
// ---- items of slice s00a3ec00 end

// @ 0x00a34d70
void EA::Audio::VoiceContainer_s00a3_3ee0::SetSendId(uint32_t id)
{    if (!((U32Vec*)&mpSendBegin)->empty()) {
        _ReadWriteBarrier();
        mpSendEnd[-1] = id;
        return;
    }
    ((U32Vec*)&mpSendBegin)->push_back(id);
}

// @ 0x00a34dc0
namespace SP { namespace Audio {
bool cEapdMessage::Init(EA::Audio::Command_s00a3_3ee0* cmd)
{
    bool ok = false;
    if (cmd) {
        mOffset = 0;
        uint32_t type;
        void* unused;
        uint32_t* p = cmd->EnumParameter(&mOffset, &type, &unused, 0);
        if (p && type == 0x40fdfd9) {
            mpCommand = cmd;
            mValue = *p;
            mCurrentOffset = mOffset;
            ok = true;
        }
    }
    return ok;
}
}}  // namespace SP::Audio

class cEapdMessage { public: void MarkProcessed(); };  // 0x00a34e80

// @ 0x00a34e80
void cEapdMessage::MarkProcessed()
{
    *(int*)((char*)this + 0xc) = *(int*)((char*)this + 8);
}

// @ 0x00a34e90
int __cdecl FUN_00a34e90(void)
{
    char* p = (char*)EA::Audio::GetSystemAT();
    if (p != 0) {
        typedef int (__thiscall* Fn)(void*);
        return ((Fn)(*(void***)p)[0x24 / 4])(p);
    }
    return 0;
}

// @ 0x00a34eb0
void __fastcall FUN_00a34eb0(int* self)
{
    ((u8*)self)[0x27c] = (((u8*)self)[0x27c] == 0);
}

// @ 0x00a36750
namespace EA { namespace Audio {
bool PrimitiveAggregate_s00a3_5d20::ShouldUpdate(u32 b)
{
    char* self = (char*)this;
    if (*(bool*)(self + 0x50)) return true;
    if ((char)b != '\0') {
        void** begin = *(void***)(self + 0x10);
        void** end = *(void***)(self + 0x14);
        for (; begin != end; ++begin) {
            void* e = *begin;
            if (((bool(__thiscall*)(void*, u32))VFN(e, 0x20))(e, b)) return true;
        }
    }
    return *(bool*)(self + 0x50);
}
}}  // namespace EA::Audio

// @ 0x00a37b10
cEmitterEAPD::cEmitterEAPD()
{
    vtbl0 = &g_sound_vtbl;
    vtbl1 = &g_eapdSound_vtbl1;
    vtbl2 = &g_gme_refcount;
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    vtbl0 = &g_eapdTick_vtbl;
    vtbl1 = &g_eapdEmit_vtbl;
    vtbl2 = &g_eapdRC_vtbl;
    mKey[0] = 0; mKey[1] = 0; mKey[2] = 0;
    mhInstance = 0;
    mpPatch = 0;
    mId = 0;
    mGroupId = 0;
    mFlags = 0;
    mConfig = 0;
    mPaused = 0;
}

// @ 0x00a38d90
SP::Audio::cEmitterSndPlayer::cEmitterSndPlayer()
{
    char* p = (char*)this;
    *(void**)(p + 0) = &g_01453470;
    *(void**)(p + 4) = &g_01453464;
    *(void**)(p + 8) = &g_01453460;
    *(u32*)(p + 0xe00) = 0;
    *(float*)(p + 0xe04) = 0.0f;
}

// @ 0x00a3bb60
bool cListener_s00a3_af80::Shutdown()
{
    SP::IMessageServer* pServer = SP::MessageServer();
    if (pServer) {
        pServer->Post(this ? (char*)this + 8 : 0, 0x2b0c259u, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x22d1adcu, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x248975fu, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x2489766u, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x248976au, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x52d9babu, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x539a4ceu, -9999);
        pServer->Post(this ? (char*)this + 8 : 0, 0x539a4cfu, -9999);
    }
    return true;
}

// @ 0x00a3bc70
void cListener::Update(cViewer* viewer)
{
    App* app = GetApp();
    if (!app)
        return;
    V3 camPos(kZeroVec_166eae0);
    V3 p(kZeroVec_166eae0);
    V3 vA(kAVec);
    V3 vB(kBVec);
    V3 vC(kCVec);
    if (mbStaticMic) {
        p = mListenerOffset;
        camPos = p;
    } else {
        ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&vA, (cSPVector3*)&vB, (cSPVector3*)&vC);
        p = camPos;
        if (!IsFiniteInline(camPos.x) && !IsDenormal(camPos.x)) return;
        if (!IsFiniteInline(camPos.y) && !IsDenormal(camPos.y)) return;
        if (!IsFiniteInline(camPos.z) && !IsDenormal(camPos.z)) return;
        if (mbEnableBoom) {
            void* mode = app->GetCurrentMode();
            if (mode == (void*)0x1654c00) {
                mAnchorPos = mCellMicrophonePos;
            } else {
                V3 tmp;
                V3* r = app->GetCamera()->GetSub()->GetPosition(&tmp);
                mAnchorPos = *r;
            }
            if (IsBadFloatExt(mAnchorPos.x)) return;
            if (IsBadFloatExt(mAnchorPos.y)) return;
            if (IsBadFloatExt(mAnchorPos.z)) return;
            p = mAnchorPos;
            bool boom = false;
            switch ((uint32_t)mode) {
            case 0x1654c01: case 0x1654c02: case 0x1654c04: case 0x1654c10:
                boom = true;
                break;
            case 0x1654c05:
                boom = GetAudioSystem()->GetMode() == 1;
                break;
            }
            if (Vector3_NotEqual(&camPos, &mAnchorPos)) {
                V3 nrm;
                V3 dir(boom ? *(V3*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&nrm, (rw::math::fpu::Vector3Template<float, 0> const*)&mAnchorPos) : vB);
                float dx = camPos.x - mAnchorPos.x;
                float dy = camPos.y - mAnchorPos.y;
                float dz = camPos.z - mAnchorPos.z;
                float dist = sqrtf((dz * dz + dy * dy) + dx * dx);
                float t = ((EA::Audio::ResponseCurve*)CurveBoom())->GetOutputValue(dist);
                p += dir * t;
                float lo, hi;
                ((ResponseCurve*)CurveBoom())->GetMinInput(&lo);
                ((ResponseCurve*)CurveBoom())->GetMaxInput(&hi);
                if (lo != hi) {
                    float u;
                    if (lo > dist) u = 0.0f;
                    else if (dist > hi) u = kOne;
                    else u = (dist - lo) / (hi - lo);
                    float w = ((EA::Audio::ResponseCurve*)CurveOffset())->GetOutputValue(u);
                    float o = mListenerOffset.x;
                    if (o != 0.0f) p += o * vC * w;
                    o = mListenerOffset.y;
                    if (o != 0.0f) p += o * vA * w;
                    o = mListenerOffset.z;
                    if (o != 0.0f) p += o * vB * w;
                }
            }
        } else {
            float o = mListenerOffset.x;
            if (o != 0.0f) p += o * vC;
            o = mListenerOffset.y;
            if (o != 0.0f) p += o * vA;
            o = mListenerOffset.z;
            if (o != 0.0f) p += o * vB;
        }
    }
    M33 conv;
    bool changed = false;
    {
        M33 m;
        m.m[0] = vC.x; m.m[1] = vC.y; m.m[2] = vC.z;
        m.m[3] = vA.x; m.m[4] = vA.y; m.m[5] = vA.z;
        m.m[6] = vB.x; m.m[7] = vB.y; m.m[8] = vB.z;
        if (p.x == 0.0f && p.y == 0.0f && p.z == 0.0f)
            p.x = kTinyX;
        if (p.x != mListenerPosition.x || p.y != mListenerPosition.y || p.z != mListenerPosition.z
            || NotEqual(&m, &mListenerMatrix)) {
            mListenerMatrix = m;
            mListenerPosition = p;
            Matrix3_Transposed((Mat3Target*)&conv, (Matrix3 const*)&m);
            changed = true;
        }
    }
    if (changed) {
        MessageServer_s00a3_bc70* ms = GetMessageServer();
        if (ms) {
            struct { V3 pos; M33 mat; } msg;
            msg.pos = p;
            msg.mat = conv;
            ms->Post(0x20c089c, &msg, 0);
        }
        AudioListenerSet* ls = GetAudioSystem()->GetListenerSet();
        ls->SetListener(0, &p, &conv);
        ls->SetListener(1, &camPos, &conv);
    }
}

// @ 0x00a3cac0
void FUN_00a3cac0(cMapDescription* pDesc, EA::IO::IWriter* pWriter)
{
    {
        uint32_t nValue = pDesc->m08;
        EA::IO::WriteUint32(pWriter, &nValue, 1, 0);
    }
    {
        float fValue = pDesc->m0c;
        EA::IO::WriteUint32(pWriter, &fValue, 1, 0);
    }
    {
        float fValue = pDesc->m10;
        EA::IO::WriteUint32(pWriter, &fValue, 1, 0);
    }
}

// @ 0x00a3cb20
cMapDescription* FUN_00a3cb20(EA::IO::IReader* pReader, int32_t nVersion)
{
    cMapDescription* pDesc;
    void* pMemory = operator new[](0x14, "Swarm", 0, 0, 0, 0);
    if (pMemory != 0) {
        cMapDescription* pNew = (cMapDescription*)pMemory;
        pNew->m0c = 1.0f;
        pNew->m04 = 0;
        pNew->mpVt00 = (void*)g_1453948;
        pNew->m08 = 0;
        pNew->m10 = 0.0f;
        pDesc = pNew;
    } else {
        pDesc = 0;
    }
    EA::IO::ReadInt32(pReader, &pDesc->m08, 1, 0);
    EA::IO::ReadInt32(pReader, &pDesc->m0c, 1, 0);
    if (nVersion > 1)
        EA::IO::ReadInt32(pReader, &pDesc->m10, 1, 0);
    return pDesc;
}

struct MapObject_00a3cbb0 {
    int mnRefCount;   // +0x04
    MapObject_00a3cbb0() : mnRefCount(0) {}
    virtual ~MapObject_00a3cbb0();
    void AddRef() { ++mnRefCount; }
    void Release()
    {
        const int count = mnRefCount-- - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct MapDescription_00a3cbb0 : MapObject_00a3cbb0 {
    unsigned int mHash;   // +0x08
    float mGain;   // +0x0c
    float mField;   // +0x10
    MapDescription_00a3cbb0() : mHash(0), mGain(1.0f), mField(0.0f) {}
    virtual ~MapDescription_00a3cbb0();
    void SetName(const char* name) { mHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1); }
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
};
struct MapRef_00a3cbb0 {
    MapDescription_00a3cbb0* mpObject;
    MapRef_00a3cbb0(MapDescription_00a3cbb0* object) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    ~MapRef_00a3cbb0() { mpObject->Release(); }
    MapDescription_00a3cbb0* operator->() const { return mpObject; }
};
// @ 0x00a3cbb0
void cMixEventInlineCommand::Execute(EA::ArgScript::cArguments_s00a3_cbb0* args)
{
    int count;
    const char* const* const values = (const char* const*)args->MainArguments(&count, 1, 3);
    if (values) {
        MapRef_00a3cbb0 description(new ("Swarm") MapDescription_00a3cbb0());
        description->SetName(values[0]);
        if (count > 1)
            description->mGain = (float)mpValueProvider->Slot38(values[1]);
        if (count > 2)
            description->mField = (float)mpValueProvider->Slot38(values[2]);
        mpParser->AddAnonDescription(args, 0x2d, (AudioMapDescription*)description.mpObject, 0);
    }
}

// @ 0x00a3cdf0
void MixEnableCtx::Enable(int arg)
{
    (void)arg;
    SetGlobalProperty(mObj, mOn);
    mState = 1;
}

// @ 0x00a3ce10
void MixEnableCtx::Disable(int arg)
{
    (void)arg;
    if (mState != 0) {
        SetGlobalProperty(mObj, mOff);
        mState = 0;
    }
}

// @ 0x00a3ce40
int* FUN_00a3ce40(int self)
{
    int* p = (int*)::operator new(0x1c, "Swarm", 0, 0, 0, 0);
    if (p) {
        *(volatile int*)&p[1] = (int)(void*)vtbl_GmeRefCount;
        p[2] = 0;
        p[0] = (int)(void*)PTR_FUN_01453998;
        p[1] = (int)(void*)PTR_FUN_014599e8;
        p[3] = *(int*)(self + 8);
        *(float*)((char*)p + 0x10) = *(float*)(self + 0xc);
        *(float*)((char*)p + 0x14) = *(float*)(self + 0x10);
        *(uint8_t*)((char*)p + 0x18) = 0;
        return p;
    }
    return 0;
}

// @ 0x00a3cea0
void FUN_00a3cea0(void)
{
    DAT_01676458 = (int)(void*)FUN_00a3ce40;
    DAT_0167645c = (int)(void*)(cMapDescription* (*)(EA::IO::IReader*, int32_t))FUN_00a3cb20;
    DAT_01676468 = 1;
    DAT_0167646c = 2;
}

// @ 0x00a3ced0
void FUN_00a3ced0(int self, int a, int b)
{
    int obj = *(int*)(*(int*)(self + 0x28) + 8);
    (*(void(__thiscall**)(void*, int, int, int))(VT(obj) + 0x14))((void*)obj, a, b, *(int*)(self + 0x28) + 4);
}

// @ 0x00a3cef0
void EA::Audio::Mixer::Command(int a, int b, int count, int* entries)
{
    if (count <= 0) return;
    for (int i = 0; i < count; i++, entries += 3) {
        int type = entries[0];
        if (type == 1) {
            int key = a;
            EA::Audio::SysObj* sys = EA::Audio::GetSystemAT();
            EA::Audio::MixerObj* mo;
            if (sys->Slot62(a) == 0) {
                sys = EA::Audio::GetSystemAT();
                mo = sys->Slot93(m4);
                if (mo) mo->Slot3(a, entries[1], 1);
            } else {
                if (eastl_hashtable_find((void*)((char*)this + 0xc), &key)) {
                    int obj = FUN_00a17090(0x1c);
                    if (obj) obj = FUN_00a17100((int)this);
                    if (obj) {
                        (*(void(__thiscall**)(int))VT(obj))(obj);
                    }
                    ((RetailFxPrimitive_s00fc_cdd0*)obj)->SetKey(a);
                    FUN_00a16fd0(key);
                    (*(void(__thiscall**)(int, int))(VT(obj) + 4))(obj, 0);
                    sys = EA::Audio::GetSystemAT();
                    mo = sys->Slot93(m4);
                    if (mo) mo->Slot6(a);
                }
            }
        } else if (type == 2) {
            int obj = m8;
            (*(void(__thiscall**)(int, int, int, int))(VT(obj) + 0x18))(obj, entries[1], entries[2], 0);
        }
    }
}

// @ 0x00a3d120
void FUN_00a3d120(int a1, int a2, int a3, int a4, int a5)
{
    ((EA::Audio::Mixer*)*(int*)(a1 + 0x28))->Command(a2, a3, a4, (int*)a5);
}

// @ 0x00a3d150
void EA::Audio::Mixer::Release()
{
    EA::Audio::SysObj* sys = EA::Audio::GetSystemAT();
    EA::Audio::MixerObj* mo = sys->Slot93(m4);
    if (mo) {
        int* p = m10;
        int first = *p;
        if (first == 0) {
            p++;
            first = *p;
            while (first == 0) { p++; first = *p; }
        }
        int last = *(int*)((char*)m10 + m14 * 4);
        while (first != last) {
            EObj* e = *(EObj**)(first + 4);
            e->Slot5();
            int v = e->Slot6((int)e);
            mo->Slot7(v);
            first = *(int*)(first + 8);
            while (first == 0) { p++; first = *p; }
        }
        ((PHTable*)((char*)this + 0xc))->FreeBuckets(m10, m14);
        m18 = 0;
    }
    ((PHTable*)((char*)this + 0xc))->FreeBuckets(m10, m14);
    int* v = m10;
    m18 = 0;
    if ((unsigned)m14 > 1 && v != m3c) {
        if (m30 <= v && v < m34) {
            *v = m28;
            m28 = (int)v;
            return;
        }
        operator delete[](v);
    }
}

typedef FixedHash::FixedHashMap<50, 12> VoiceTable_00a3d2a0;   // constructor 0x00a144c0
struct VoiceManager_00a3d2a0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Register(int first, int second, void* out);   // +0x14
};
struct Mixer_00a3d2a0 {
    int mOwner;                             // +0x00
    int mVoice;                             // +0x04
    VoiceManager_00a3d2a0* mpVoiceManager;  // +0x08
    VoiceTable_00a3d2a0 mTable;                                      // +0x0c
    Mixer_00a3d2a0(int owner) : mOwner(owner), mVoice(0), mpVoiceManager((VoiceManager_00a3d2a0*)GetVoiceManager()) {}
};
struct MixerObject_00a3d2a0 {
    char mPad00[0x28];
    Mixer_00a3d2a0* mpMixer;                // +0x28
};
// @ 0x00a3d2a0
int FUN_00a3d2a0(int a, int b, int c, int d)
{
    MixerObject_00a3d2a0* const object = (MixerObject_00a3d2a0*)EA::Audio::Eapd::pd_new((void*)spMixerClass);
    object->mpMixer = (Mixer_00a3d2a0*)EA::Audio::Eapd::getbytes(0x444, "EAPd/Mixer");
    object->mpMixer = new (object->mpMixer) Mixer_00a3d2a0((int)object);
    if (c == 1)
        object->mpMixer->mpVoiceManager->Register(*(int*)(d + 4), *(int*)(d + 8), &object->mpMixer->mVoice);
    return (int)object;
}

// @ 0x00a3d360
void FUN_00a3d360(int self)
{
    ((EA::Audio::Mixer*)*(int*)(self + 0x28))->Release();
    EA::Audio::Eapd::freebytes(*(void**)(self + 0x28), 0x444);
}

// @ 0x00a3d430
int EA::Audio::Mixer::FindByIndex(int key)
{
    int p = (int)mpBegin;
    for (;;) {
        if (p == (int)mpEnd) return 0;
        if (*(int*)(p + 0x14) == key) break;
        p += 0x28;
    }
    return p;
}

// @ 0x00a3d480
int EA::Audio::Mixer::FindByName(int key)
{
    int a = (int)mpBegin;
    int b = (int)mpEnd;
    for (;;) {
        if (a == b) return 0;
        if (eastl_string_equals((void*)(a + 0x18), (void*)key)) break;
        a += 0x28;
    }
    return a;
}

// @ 0x00a3d690
void TrackVec::Dtor()
{
    void* i = mStr.mpBegin;
    if (1 < (int)((char*)mStr.mpCapacity - (char*)i) && i != 0) operator delete[](i);
    Erase(mpBegin, mpEnd);
    int b = (int)mpBegin;
    if (b != 0 && *(int*)(b - 4) != 0) operator delete[]((void*)b);
}

// @ 0x00a3db50
TrackCopy::TrackCopy(const TrackCopy& src)
    : TrackCopyBase_00a3db50(src.size(), src.mAllocator)
{
    const generic_iterator_00a3db50<TrackCopyElem_00a3db50> i(
        FUN_00a3d810_00a3db50(
            generic_iterator_00a3db50<const TrackCopyElem_00a3db50>(src.mpBegin),
            generic_iterator_00a3db50<const TrackCopyElem_00a3db50>(src.mpEnd),
            generic_iterator_00a3db50<TrackCopyElem_00a3db50>(mpBegin),
            false_type_00a3db50()));
    mpEnd = i.base();
}

// ---- items of slice s00a3dbd0 begin (stand-ins for pixie_read) ----------------
extern int DAT_0166eedc;          // 0x0166eedc "list" selector symbol
extern int DAT_0166eee0;          // 0x0166eee0 "list" selector symbol
extern float _DAT_01485378;       // 0x01485378  0.0f

// eastl::basic_string<char,eastl::allocator> -> 0x10 bytes
struct TeString_s00a3dbd0 {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    int   mAlloc;       // +0x0c
    void Assign(char* first, char* last);    // 0x00454cb0
    void RangeInit(int n);                   // 0x00475ab0
    TeString_s00a3dbd0() {}
    TeString_s00a3dbd0(const TeString_s00a3dbd0& s) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        int n = (int)(s.mpEnd - s.mpBegin);
        RangeInit(n + 1);
        MemCopyRange(mpBegin, s.mpBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    ~TeString_s00a3dbd0() throw() {
        char* p = mpBegin;
        if (1 < (int)(mpCapacity - p) && p != 0) operator delete(p);
    }
};

union tAtomValue_s00a3dbd0 { int i; float f; void* p; };
struct Atom_s00a3dbd0 {           // 0xc
    int a_type;
    tAtomValue_s00a3dbd0 w0;
    tAtomValue_s00a3dbd0 w1;
};

struct VecAtom_s00a3dbd0 {
    Atom_s00a3dbd0* mpBegin;
    Atom_s00a3dbd0* mpEnd;
    Atom_s00a3dbd0* mpCapacity;
    int   mA1;
    int   mA2;
    void  DoInsertValue(Atom_s00a3dbd0* pos, const Atom_s00a3dbd0* value);   // 0x00a3d6e0
    Atom_s00a3dbd0* erase(Atom_s00a3dbd0* first, Atom_s00a3dbd0* last);      // 0x009e0480
    void  resize(int n);                                                    // 0x00a6f010
    ~VecAtom_s00a3dbd0() throw();                                           // 0x007a41a0
    void push_back(const Atom_s00a3dbd0& value) {
        Atom_s00a3dbd0* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            *e = value;
            return;
        }
        Atom_s00a3dbd0 tmp = value;
        DoInsertValue(e, &tmp);
    }
};

struct tItem_s00a3dbd0 {          // 0x20
    u32 a, b, c;
    VecAtom_s00a3dbd0 v;          // +0x0c
};

struct VecTItem_s00a3dbd0 {
    tItem_s00a3dbd0* mpBegin;
    tItem_s00a3dbd0* mpEnd;
    tItem_s00a3dbd0* mpCapacity;
    int mA1;
    int mA2;
};

struct PixieSlot_s00a3dbd0 {      // 0x28
    VecTItem_s00a3dbd0 mItems;    // +0x00
    int      mNumber;             // +0x14
    TeString_s00a3dbd0 mName;     // +0x18
};

struct Pixie_s00a3dbd0 {          // 0x34
    int mKey0, mKey1, mKey2;
    void* mpObject;
    TeString_s00a3dbd0 mResourceName;
    VecTItem_s00a3dbd0 mSlots;
    PixieSlot_s00a3dbd0* FindByIndex(int key);   // 0x00a3d430
    PixieSlot_s00a3dbd0* FindByName(int key);    // 0x00a3d480
};
// ---- items of slice s00a3dbd0 end

// @ 0x00a3dbd0
void pixie_read(int self, int sym, int b, int argc, int* argv) {
    (void)sym; (void)b;
    if (argc < 1 || argc == 2) return;
    if (argv[0] != 1 && argv[0] != 2) return;
    if (argc > 1) {
        if ((argv[3] != 1 && argv[3] != 2) || argv[6] != 1) return;
    }
    Pixie_s00a3dbd0* px = *(Pixie_s00a3dbd0**)(self + 0x28);
    PixieSlot_s00a3dbd0* slotA = 0;
    PixieSlot_s00a3dbd0* slotB = 0;
    float frac = 0.0f;
    if (argv[0] == 1) {
        float a = *(float*)&argv[1];
        float fl = (float)floor((double)a);
        slotA = px->FindByIndex((int)fl);
        if (fl != a) {
            frac = a - fl;
            slotB = px->FindByIndex((int)fl + 1);
        }
    } else {
        slotA = px->FindByName(argv[2]);
    }
    if (argc > 1 && slotB == 0 && frac == _DAT_01485378) {
        if (argv[3] == 1) {
            slotB = px->FindByIndex((int)(float)floor((double)*(float*)&argv[4]));
        } else {
            slotB = px->FindByName(argv[5]);
        }
        frac = *(float*)&argv[7];
    }
    if (slotA == 0 && slotB == 0) return;
    if (slotA != 0 && slotB != 0) {
        if (frac == _DAT_01485378) {
            slotB = 0;
        } else if (frac == _DAT_01485720) {
            slotA = slotB;
            slotB = 0;
        }
    }
    if (slotA == 0) {
        EA::Audio::Eapd::outlet_bang(*(void**)(self + 0x30));
        return;
    }
    if (slotB == 0) {
        for (tItem_s00a3dbd0* it = slotA->mItems.mpBegin; it != slotA->mItems.mpEnd; ++it) {
            EA::Audio::Eapd::outlet_list(*(void**)(self + 0x2c), DAT_0166eedc, DAT_0166eee0,
                                         (int)(it->v.mpEnd - it->v.mpBegin), it->v.mpBegin);
        }
    } else {
        int nA = (int)(slotA->mItems.mpEnd - slotA->mItems.mpBegin);
        int nB = (int)(slotB->mItems.mpEnd - slotB->mItems.mpBegin);
        if (nA != nB) return;
        VecAtom_s00a3dbd0 out;
        out.mpBegin = 0; out.mpEnd = 0; out.mpCapacity = 0;
        tItem_s00a3dbd0* bIt = slotB->mItems.mpBegin;
        for (tItem_s00a3dbd0* aIt = slotA->mItems.mpBegin; aIt != slotA->mItems.mpEnd; ++aIt, ++bIt) {
            int nAtomsA = (int)(aIt->v.mpEnd - aIt->v.mpBegin);
            int nAtomsB = (int)(bIt->v.mpEnd - bIt->v.mpBegin);
            if (nAtomsA != nAtomsB) {
                out.~VecAtom_s00a3dbd0();
                return;
            }
            out.erase(out.mpBegin, out.mpEnd);
            int cnt = nAtomsA > 2 ? nAtomsA : 2;
            out.resize(cnt);
            Atom_s00a3dbd0* o = out.mpBegin;
            Atom_s00a3dbd0* pa = aIt->v.mpBegin;
            Atom_s00a3dbd0* pb = bIt->v.mpBegin;
            for (; pa != aIt->v.mpEnd; ++pa, ++pb, ++o) {
                if (pa->a_type != pb->a_type) {
                    out.~VecAtom_s00a3dbd0();
                    return;
                }
                o->a_type = pa->a_type;
                o->w0 = pa->w0;
                o->w1 = pa->w1;
                if (pa->a_type == 1)
                    o->w0.f = pa->w0.f + (pb->w0.f - pa->w0.f) * frac;
            }
            EA::Audio::Eapd::outlet_list(*(void**)(self + 0x2c), DAT_0166eedc, DAT_0166eee0,
                                         cnt, out.mpBegin);
        }
        out.~VecAtom_s00a3dbd0();
    }
    EA::Audio::Eapd::outlet_bang(*(void**)(self + 0x30));
}

// @ 0x00a3eef0
int sendgame_new(int a, int b)
{
    int r = EA::Audio::Eapd::pd_new((void*)spSendGameClass);
    if (r) {
        int* p = (int*)(r + 0x28);
        p[0] = a;
        _ReadWriteBarrier();
        p[1] = b;
        EA::Audio::Eapd::symbolinlet_new((void*)r, (void*)p);
    }
    return r;
}

// @ 0x00a3ef30
void sendgame_anything(int self, int sym, int b, int argc, int* argv)
{
    (void)b;
    Sys2* sys = (Sys2*)EA::Audio::GetSystemAT();
    if (!sys) return;
    DbgCtx* d = (DbgCtx*)sys->Slot1ac();
    d->M_102e0(((char*)0x040fdf2f));
    if (gEmptySymbol == *(int*)(self + 0x28)) {
        d->M_103b0(((char*)0x040fdfd9), sym);
    } else {
        d->M_103b0(((char*)0x040fdfd9), *(int*)(self + 0x28));
        if (gFloatSymbol != sym && gSymbolSymbol != sym && gListSymbol != sym) {
            d->M_103b0(((char*)0x040fe010), sym);
        }
    }
    if (argc > 0) {
        int* it = argv + 1;
        int n = argc;
        do {
            if (it[-1] == 1)
                d->M_10390(((char*)0x040fdffb), *(float*)it);
            else
                d->M_103b0(((char*)0x040fe010), *it);
            it += 3;
        } while (--n != 0);
    }
    ((CmdQueue*)d)->FinishCommand();
}

// @ 0x00a3f050
Track* TrackList::FindByName(void* key)
{
    Track* p = mpBegin;
    Track* end = mpEnd;
    for (;;) {
        if (p == end) return 0;
        if (KeyEq(p, key)) break;
        p += 1;
    }
    return p;
}

// @ 0x00a3f090
void trixie_read(int self, int sym, int b, int argc, int* argv)
{
    (void)sym; (void)b;
    if (argc < 1) return;
    if (argc < 2) return;
    if (argv[0] != 2) return;
    if (argv[3] != 2) return;
    Track* tr = ((TrackList*)*(int*)(self + 0x28))->FindByName((void*)argv[2]);
    if (!tr) return;
    if (argc > 2) {
        int kind = argv[6];
        if (kind != 2 && kind != 1) return;
        TrackEntry* vec;
        if (argv[4] == s_shuffler) vec = (TrackEntry*)((char*)tr + 0x10);
        else if (argv[4] == s_rythm) vec = (TrackEntry*)((char*)tr + 0x24);
        else return;
        int idx = 0;
        float acc;
        float fval = 0.0f;
        if (kind == 2) idx = argv[8];
        else fval = *(float*)&argv[7];
        TrackEntry* begin = (TrackEntry*)vec->mName.mpBegin;
        TrackEntry* end = (TrackEntry*)vec->mName.mpEnd;
        acc = 0.0f;
        if (begin == end) return;
        for (;;) {
            if (idx == 0) {
                if (acc == fval) break;
            } else {
                if (KeyEq(begin, (void*)idx)) break;
            }
            acc += 1.0f;
            begin = (TrackEntry*)((char*)begin + 0x24);
            if (begin == end) return;
        }
        if (begin == 0) return;
        tItem* item = (tItem*)begin->mItems.mpBegin;
        tItem* itemEnd = (tItem*)begin->mItems.mpEnd;
        for (; item != itemEnd; item += 1) {
            EA::Audio::Eapd::outlet_list((void*)*(int*)(self + 0x2c), DAT_0166ef2c, DAT_0166ef30,
                                         (int)((char*)item->v.mpEnd - (char*)item->v.mpBegin) / 0xc,
                                         item->v.mpBegin);
        }
        EA::Audio::Eapd::outlet_bang((void*)*(int*)(self + 0x30));
        return;
    }
    if (argv[4] == s_shuffler) {
        u32 n = (u32)((int)((char*)tr->mShufflers.mpEnd - (char*)tr->mShufflers.mpBegin) / 0x24);
        float f = (float)n;
        int g = 1 + gOutletRecursionDepth;
        gOutletRecursionDepth = g;
        if (g < 1000) {
            int* p = *(int**)(*(int*)(self + 0x2c) + 8);
            while (p) {
                EA::Audio::Eapd::outlet_float((void*)p[1], f);
                p = (int*)*p;
            }
        }
        gOutletRecursionDepth = gOutletRecursionDepth - 1;
        return;
    }
    if (argv[4] != s_rythm) return;
    {
        u32 n = (u32)((int)((char*)tr->mRythms.mpEnd - (char*)tr->mRythms.mpBegin) / 0x24);
        float f = (float)n;
        int g = 1 + gOutletRecursionDepth;
        gOutletRecursionDepth = g;
        if (g < 1000) {
            int* p = *(int**)(*(int*)(self + 0x2c) + 8);
            while (p) {
                EA::Audio::Eapd::outlet_float((void*)p[1], f);
                p = (int*)*p;
            }
        }
        gOutletRecursionDepth = gOutletRecursionDepth - 1;
    }
}

// globals this file uses, with the values the game starts with
int DAT_0166ef2c = 0;  // 0x0166ef2c
int DAT_0166ef30 = 0;  // 0x0166ef30
int DAT_01676458 = 0;  // 0x01676458
int DAT_0167645c = 0;  // 0x0167645c
int DAT_01676468 = 0;  // 0x01676468
int DAT_0167646c = 0;  // 0x0167646c
