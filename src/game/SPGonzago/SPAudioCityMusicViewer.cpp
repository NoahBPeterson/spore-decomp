// src/game/SPGonzago/SPAudioCityMusicViewer.cpp -- migrated from slice(s) s00ea4f00, s00ea4e60, s00ea4cb0, s00ea4bd0, s00ea4b40, s00ea4af0, s00ea4a10, s00ea4610, s00ea4330 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicViewer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include <new>
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "SP/Accessor.h"
extern float const kOne;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct cCityMusicNoteEditor {  // defined in SPGonzago/SPHerdEffects.cpp
    void SetSoundProperty(bool);  // 0x00ea3040
};
void SetGlobalProperty(int, float);  // 0x005ca880
extern "C" void RecursiveButtonSelect(void*, void*) throw(...);  // 0x00ea03e0
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40

// ---- items of slice s00ea4520 begin
namespace SP {
namespace Audio {
struct IAudioSystem_s00ea_4520 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void GetParam(unsigned int handle, unsigned int id, float* pValue);   // +0x30
};

struct IAudioSystem;
extern "C" IAudioSystem* GetSystemAT() throw(...);                            // 0x00a206f0

struct IPropertyListener_s00ea_4520 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94();
    virtual void OnChanged();                                                   // +0x98
};

struct cCityMusicNote_s00ea_4520 {
    char pad[0xc];
    IPropertyListener_s00ea_4520* mpListener;                                   // +0x0c
    float mValue;                                                                // +0x10
};

extern const float gNoteScale;                                                   // 0x01486110

static __forceinline void ReadNoteParam_s00ea_4520(unsigned int handle, unsigned int id, float* pValue)
{
    IAudioSystem_s00ea_4520* audio = (IAudioSystem_s00ea_4520*)GetSystemAT();
    if (audio)
        audio->GetParam(handle, id, pValue);
}
}
}
// ---- items of slice s00ea4520 end

// ---- items of slice s00ea4330 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
struct IAudioSystem {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void Begin(uint32_t eventId);               // +0x38
    virtual void v3c();
    virtual void SetParam(uint32_t id, uint32_t value); // +0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void Commit();                              // +0x58
};
}
}
namespace SP {
namespace Audio {
extern "C" IAudioSystem* GetSystemAT() throw(...);                            // 0x00a206f0
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
}
}
namespace SP {
namespace Audio {
uint32_t gNoteSoundHandles[6] = { 0x7d207f56, 0xf4d816a6, 0xe0bfc423, 0x72d22302, 0xe4e629b5, 0xf3cb8034 };                   // 0x014872dc
}
}
namespace SP {
namespace Audio {
static __forceinline void SetNoteSound(uint32_t handle, uint32_t eventId, uint32_t noteParam)
{
    IAudioSystem* audio = GetSystemAT();
    if (audio) {
        audio->Begin(eventId);
        audio->SetParam(0x3475385, handle);
        audio->SetParam(0x34753a7, noteParam);
        audio->Commit();
    }
}
}
}
namespace SP {
namespace Audio {
struct cCityMusicViewer {
    unsigned char mPad00[0xd8];                          // +0x000
    cSPUILayout* mpLayout;                               // +0x0d8
    cCityMusicNoteEditor* mpNoteEditor;                  // +0x0dc
    cCityMusicNote_s00ea_4520** mpNotesBegin;            // +0x0e0
    cCityMusicNote_s00ea_4520** mpNotesEnd;              // +0x0e4
    unsigned char mPadE8[0x0f4 - 0xe8];                  // +0x0e8
    unsigned char mNoteSoundsOn;                         // +0x0f4

    void SetNoteSounds(bool on);
    void Update();                                       // 0x00ea4520
};
}
}
// ---- items of slice s00ea4330 end

// ---- items of slice s00ea4610 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef int s32;
struct ImageEntry { int m0, m4, m8; };
struct IObject {
virtual void  o00();
virtual void  o04();
virtual void  o08();
    virtual void* o0c(u32 id);
    virtual void  o10();
    virtual void  o14(int a, void* b);
};
struct IWinNode {
virtual void  v00();
virtual void  v04();
virtual void  v08();
    virtual void  v0c(int b);
    virtual void* v10();
    virtual void  v14(int a, void* b);
    virtual void  v18();
    virtual int   v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
virtual void  v2c();
virtual void  v30();
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
virtual void  v4c();
virtual void  v50();
virtual void  v54();
virtual void  v58();
virtual void  v5c();
virtual void  v60();
virtual void  v64();
virtual void  v68();
virtual void  v6c();
virtual void  v70();
virtual void  v74();
virtual void  v78();
    virtual void  v7c(int a, bool b);
virtual void  v80();
virtual void  v84();
virtual void  v88();
virtual void  v8c();
virtual void  v90();
virtual void  v94();
virtual void  v98();
virtual void  v9c();
virtual void  va0();
virtual void  va4();
    virtual void* va8();
virtual void  vac();
virtual void  vb0();
virtual void  vb4();
virtual void  vb8();
virtual void  vbc();
virtual void  vc0();
virtual void  vc4();
virtual void  vc8();
virtual void  vcc(void** a);
virtual void  vd0(void** a);
virtual void  vd4();
virtual void  vd8();
virtual void  vdc();
virtual void  ve0();
virtual void  ve4();
virtual void  ve8(void* p);
virtual void  vec();
    virtual IWinNode* vf0(int id, int b);
};
struct IRef4 {
    virtual void q00();
    virtual void Release();
};
struct cSPUILayout_s00ea_4610 {
};
struct cWindowPulse : IRef4 {
};
extern "C" void __fastcall FUN_00e9fe90(char* self, int edx_unused, int a4);  // 0x00e9fe90
typedef void (__thiscall *SetWindowFn)(cWindowPulse* self, IWinNode* window);
struct cCityMusicNoteEditor_s00ea_4610 {
};
struct GroupVec {
    u32* mpBegin;   // +0x00
    u32* mpEnd;     // +0x04
    u32* mpCap;     // +0x08
    s32 size() const { return (s32)((char*)mpEnd - (char*)mpBegin) >> 2; }
};
struct cPlayerCityMusic {
    char  mPad00[0x114];
    GroupVec mGroupCounts;      // +0x114
    char  mPad11c[0xa4];        // +0x120..+0xc4
    u32   mRhythmCount;         // +0x1c4
    u32   mInstrumentCount;     // +0x1c8
};
typedef void* ImageHandle;
extern "C" void  CreateImageFromResource2(const ImageEntry* entry, void** out, int a, int b, int c) throw(...); // 0x00806230
struct PulseVec {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    ~PulseVec();                                                    // 0x00ea0e60
    void insert(void* pos, unsigned int n, void* value);            // 0x00ea1220
};
struct cCityMusicEditor {
    char  mPad00[0xc0];
    ImageEntry* mpGroupImages;        // +0xc0
    ImageEntry* mpRhythmImages;       // +0xc4
    ImageEntry* mpInstrumentImages;   // +0xc8
    char  mPadCc[8];                  // +0xcc..+0xd4
    cPlayerCityMusic* mpPlayer;       // +0xd4
    cSPUILayout_s00ea_4610* mpLayout;            // +0xd8
    cCityMusicNoteEditor_s00ea_4610* mpNoteEditor; // +0xdc
    PulseVec mPulses;                 // +0xe0

    cWindowPulse* PulseAt(int i) { return ((cWindowPulse**)mPulses.mpBegin)[i]; }

    void UpdatePulseWindows();
};
// ---- items of slice s00ea4610 end

// ---- items of slice s00ea4af0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IFace : SP::Audio::cCityMusicNoteEditor::cPlayerCityMusic {
};
struct Viewer {
    char mPad[0xd4];
    IFace* mpMusic;     // +0xd4
    char mPadD8[0xdc - 0xd8];
    SP::Audio::cCityMusicNoteEditor* mpPlayer;   // +0xdc
    void SetMusic(IFace* p);
};
// ---- items of slice s00ea4af0 end

// ---- items of slice s00ea4b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct V3 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct Player_s00ea_4b40 {
};
namespace EA { namespace Trace { class ILogReporter; } template <class T> class AutoRefCount; }
namespace eastl { struct sp_vector_allocator; }  // erase at 0x00e25bd0 is the merged instantiation in SPUIPosse.cpp
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterRefs;
struct Pair {
    void* mpA; // +0x00
    void* mpB; // +0x04
    void Both(void* a, void* b) { ((LogReporterRefs*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)a, (EA::AutoRefCount<EA::Trace::ILogReporter>*)b); }  // 0x00e25bd0
};
struct C_00ea4b40_s00ea26f0 {
    char mPad[0xd8];
    V3* mpD8;          // +0xd8
    Player_s00ea_4b40* mpPlayer;  // +0xdc
    Pair mPair;        // +0xe0
    char mPadE8[0xf8 - 0xe8];
    EA::Messaging::Server* mpF8;
    EA::Messaging::IHandler* mpFc;
    const unsigned int* mp100;
    unsigned int mp104;
    int mp108;
    void FUN_00ea4b40();
};
// ---- items of slice s00ea4b40 end

// ---- items of slice s00ea4bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00ea_4bd0 {
    virtual int AddRef();
    virtual int Release();
};
struct RefPtr_s00ea_4bd0 {
    IRefObj_s00ea_4bd0* mp;

    ~RefPtr_s00ea_4bd0() { if (mp) mp->Release(); }
};
struct IUnknownLike_s00ea_4bd0 {
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();  // slot 0x08
};
struct ComPtr_s00ea_4bd0 {
    IUnknownLike_s00ea_4bd0* mp;

    ~ComPtr_s00ea_4bd0() { if (mp) mp->Release(); }
};
struct Vector_s00ea_4bd0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator;

    ~Vector_s00ea_4bd0()
    {
        if (mpBegin)
            operator delete(mpBegin);
    }
};
struct Block_s00ea_4bd0 {
    void* mpData;
    int mA, mB, mC, mD;

    ~Block_s00ea_4bd0()
    {
        if (mpData) {
            void* p = mpData;
            mpData = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)p, (EA::Messaging::IHandler*)mA, (unsigned int const*)mB, mC, mD);
        }
    }
};
struct Membere0_s00ea_4bd0 : PulseVec {
    char pad0c[0xf8 - 0xec];
};
struct BaseA_s00ea_4bd0 {
    virtual ~BaseA_s00ea_4bd0() {}
};
struct BaseB_s00ea_4bd0 {
    virtual ~BaseB_s00ea_4bd0() {}
};
struct Object_s00ea_4bd0 : BaseA_s00ea_4bd0, BaseB_s00ea_4bd0 {
    char pad08[0x3c - 8];
    Vector_s00ea_4bd0 mVec3c;          // +0x3c
    char pad4c[4];
    Vector_s00ea_4bd0 mVec50;          // +0x50
    char pad60[0xcc - 0x60];
    RefPtr_s00ea_4bd0 mpRefcc;         // +0xcc
    RefPtr_s00ea_4bd0 mpRefd0;         // +0xd0
    RefPtr_s00ea_4bd0 mpRefd4;         // +0xd4
    ComPtr_s00ea_4bd0 mpComd8;         // +0xd8
    RefPtr_s00ea_4bd0 mpRefdc;         // +0xdc
    Membere0_s00ea_4bd0 me0;           // +0xe0
    Block_s00ea_4bd0 mBlock;           // +0xf8

    virtual ~Object_s00ea_4bd0();
};
// ---- items of slice s00ea4bd0 end

// @ 0x00ea4330
namespace SP { namespace Audio {
void cCityMusicViewer::SetNoteSounds(bool on)
{
    if (mNoteSoundsOn == on)
        return;
    mNoteSoundsOn = on;
    ((::cCityMusicNoteEditor*)mpNoteEditor)->SetSoundProperty(on);
    SetGlobalProperty(0xd1922eb3, (float)on);
    unsigned i = 0;
    if (on) {
        for (; i < 6; ++i) {
            RecordEvent4(gNoteSoundHandles[i], 0xdb83a083, 1.0f, 0);
            SetNoteSound(gNoteSoundHandles[i], 0x407ab38, 0xad57725a);
            SetNoteSound(gNoteSoundHandles[i], 0x407ab38, 0xdf08e251);
        }
    } else {
        for (; i < 6; ++i) {
            RecordEvent4(gNoteSoundHandles[i], 0xdb83a083, 0.0f, 0);
            SetNoteSound(gNoteSoundHandles[i], 0x407ab40, 0xad57725a);
            SetNoteSound(gNoteSoundHandles[i], 0x407ab40, 0xdf08e251);
        }
    }
    mpLayout->SetVisibility(on);
}
}}  // namespace SP::Audio

// @ 0x00ea4520
namespace SP { namespace Audio {
void cCityMusicViewer::Update()
{
    mpNoteEditor->Update();
    int count = (int)(mpNotesEnd - mpNotesBegin);
    for (int i = 0; i < count; ++i) {
        cCityMusicNote_s00ea_4520* pNote = mpNotesBegin[i];
        if (pNote->mpListener) {
            float a = 0.0f;
            float b = 0.0f;
            ReadNoteParam_s00ea_4520(gNoteSoundHandles[i], 0xad57725a, &a);
            ReadNoteParam_s00ea_4520(gNoteSoundHandles[i], 0xdf08e251, &b);
            pNote = mpNotesBegin[i];
            float value = (b + a) * gNoteScale + kOne;
            if (value != pNote->mValue) {
                pNote->mValue = value;
                if (pNote->mpListener)
                    pNote->mpListener->OnChanged();
            }
        }
    }
}
}}

// @ 0x00ea4610
void cCityMusicEditor::UpdatePulseWindows()
{
    if (!mpPlayer)
        return;
    if (!mpLayout)
        return;

    s32 pulseCount = (s32)((char*)mPulses.mpEnd - (char*)mPulses.mpBegin) >> 2;
    for (s32 i = 0; i != pulseCount; ++i)
        ((SetWindowFn)&FUN_00e9fe90)(PulseAt(i), 0);

    RecursiveButtonSelect(((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5b9c400, 1)), 0);

    IWinNode* wRhythm = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(0x514e688, 1));
    u32 rhythmCount = mpPlayer->mRhythmCount;
    bool rhythmVisible = rhythmCount > 0;
    wRhythm->v7c(1, rhythmVisible);
    if (rhythmCount > 0) {
        wRhythm->v7c(1, 1);
        ((SetWindowFn)&FUN_00e9fe90)(PulseAt(0), wRhythm);
        if (mpRhythmImages) {
            ImageEntry entry = mpRhythmImages[rhythmCount - 1];
            ImageHandle image = 0;
            CreateImageFromResource2(&entry, &image, 0, -1, -1);
            IObject* obj = (IObject*)wRhythm->vf0(0x5bfe9d0, 0)->va8();
            if (obj)
                obj = (IObject*)obj->o0c(0x103c1908);
            else
                obj = 0;
            obj->o14(0, image);
            if (image)
                ((IRef4*)image)->Release();
        }
    } else {
        wRhythm->v7c(1, 0);
    }

    IWinNode* wInstruments = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5187ce0, 1));
    u32 instrCount = mpPlayer->mInstrumentCount;
    bool instrumentsVisible = instrCount > 0;
    wInstruments->v7c(1, instrumentsVisible);
    if (instrCount > 0) {
        ((SetWindowFn)&FUN_00e9fe90)(PulseAt(1), wInstruments);
        if (mpInstrumentImages) {
            ImageEntry entry = mpInstrumentImages[instrCount - 1];
            ImageHandle image = 0;
            CreateImageFromResource2(&entry, &image, 0, -1, -1);
            IObject* obj = (IObject*)wInstruments->vf0(0x5bfe9d0, 0)->va8();
            if (obj)
                obj = (IObject*)obj->o0c(0x103c1908);
            else
                obj = 0;
            obj->o14(0, image);
            if (image)
                ((IRef4*)image)->Release();
        }
    }

    IWinNode* wThird = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5187ce8, 1));
    wThird->v7c(2, instrCount > 0);

    ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->LoopMelody();

    u32 id = 0x514e691;
    s32 groupCount = mpPlayer->mGroupCounts.size();
    for (u32 i = 0; i < groupCount; ++i) {
        u32 value = mpPlayer->mGroupCounts.mpBegin[i];
        if (value > 0u) {
            IWinNode* wGroup = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(id, 1));
            ++id;
            wGroup->v7c(1, 1);
            ((SetWindowFn)&FUN_00e9fe90)(PulseAt((int)i + 2), wGroup);
            if (mpGroupImages) {
                ImageEntry entry = mpGroupImages[value - 1];
                ImageHandle image = 0;
                CreateImageFromResource2(&entry, &image, 0, -1, -1);
                IObject* obj = (IObject*)wGroup->vf0(0x5bfe9d0, 0)->va8();
                if (obj)
                    obj = (IObject*)obj->o0c(0x103c1908);
                else
                    obj = 0;
                obj->o14(0, image);
                if (image)
                    ((IRef4*)image)->Release();
            }
        }
    }
    if (id > 0x514e694)
        return;

    while (id <= 0x514e694) {
        IWinNode* wGroup = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(id, 1));
        ++id;
        wGroup->v7c(1, 0);
    }
}

// ---- items moved from slice s00ea4a10 (cCityMusicViewer constructor) ----
struct IHandler_s00ea_4a10 {
    virtual void HandleMessage(int nMessage, void* pMessage) = 0;
};

// EA::RefCountVTemplate<int>: secondary vfptr at +4, refcount at +8.
struct RefCountVTemplateInt_s00ea_4a10 {
    RefCountVTemplateInt_s00ea_4a10() : mRefCount(0) {}
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    int mRefCount;
};

// A 4-byte refcounted-pointer member: its inlined constructor is one of the
// scheduling boundaries the retail build shows.
template <class T>
struct AutoRefCount_s00ea_4a10 {
    T* mpObject;
    AutoRefCount_s00ea_4a10() : mpObject(0) {}
    AutoRefCount_s00ea_4a10(T* p) : mpObject(p) {}
    operator T*() const { return mpObject; }
    AutoRefCount_s00ea_4a10& operator=(T* p) { mpObject = p; return *this; }
};

// cPlayerCityMusicConfig (0x00eb19e0), 0xc8 bytes in retail.
struct cPlayerCityMusicConfig {
    cPlayerCityMusicConfig();
    unsigned char mData[0xc8];
};

// cCityMusicNoteEditor (0x00ea3c20), a 0xc8-byte refcounted object.
struct CityMusicNoteEditor_s00ea_4a10 : IFace {
};


// The viewer's mutable state, 0x0d8..0x10c.
struct MusicTrackRefs_s00ea_4a10 {                  // +0x0d8
    IFace*                        mpMusic;           // +0x0d8
    CityMusicNoteEditor_s00ea_4a10* mpNoteEditor;    // +0x0dc
    MusicTrackRefs_s00ea_4a10() : mpMusic(0), mpNoteEditor(0) {}
};

struct MusicCounters_s00ea_4a10 {                   // +0x0e0
    unsigned                      mUnkE0;            // +0x0e0
    unsigned                      mUnkE4;            // +0x0e4
    unsigned                      mUnkE8;            // +0x0e8
    MusicCounters_s00ea_4a10() : mUnkE0(0), mUnkE4(0), mUnkE8(0) {}
};

struct UnknownBlock_s00ea_4a10 {                    // +0x0ec
    unsigned char                 mUnkEC[0x08];      // +0x0ec (not touched by the ctor)
    unsigned char                 mbNoteSoundsOn;    // +0x0f4
    unsigned char                 mPadF5[0x03];      // +0x0f5
    UnknownBlock_s00ea_4a10() : mbNoteSoundsOn(0) {}
};

// The message-server registration (see SetMusic at 0x00ea4f00).
struct ListenerRegistration_s00ea_4a10 {            // +0x0f8
    void*                         mpServer;          // +0x0f8
    void*                         mpOwner;           // +0x0fc
    unsigned                      mnIds;             // +0x100
    unsigned                      mnCount;           // +0x104
    unsigned                      mnIndex;           // +0x108
    ListenerRegistration_s00ea_4a10() : mpServer(0), mpOwner(0), mnIds(0), mnCount(0), mnIndex(0) {}
};

class cCityMusicViewer : public IHandler_s00ea_4a10, public RefCountVTemplateInt_s00ea_4a10 {
public:
    cCityMusicViewer();

    cPlayerCityMusicConfig mConfig;                  // +0x00c (0xc8 bytes)
    AutoRefCount_s00ea_4a10<IFace>   mpUnkD4;        // +0x0d4
    MusicTrackRefs_s00ea_4a10        mMusic;         // +0x0d8
    MusicCounters_s00ea_4a10         mCounters;      // +0x0e0
    UnknownBlock_s00ea_4a10          mUnknown;       // +0x0ec
    ListenerRegistration_s00ea_4a10  mListener;      // +0x0f8
};
// ---- items moved from slice s00ea4a10 end

// @ 0x00ea4a10
cCityMusicViewer::cCityMusicViewer()
    : mpUnkD4(0)
    , mMusic()
    , mCounters()
    , mUnknown()
    , mListener()
{
    CityMusicNoteEditor_s00ea_4a10* pEditor;
    void* pMemory = operator new[](0xc8, "Audio", 0, 0, 0, 0);
    if (pMemory != 0)
        pEditor = (CityMusicNoteEditor_s00ea_4a10*)new (pMemory) SP::Audio::cCityMusicNoteEditor(
            (SP::Audio::cCityMusicNoteEditor::cPlayerCityMusicConfig*)&mConfig);
    else
        pEditor = 0;

    CityMusicNoteEditor_s00ea_4a10* pOldEditor = mMusic.mpNoteEditor;
    if (pEditor != pOldEditor) {
        if (pEditor != 0)
            pEditor->AddRef();
        mMusic.mpNoteEditor = pEditor;
        if (pOldEditor != 0)
            pOldEditor->Release();
    }
}

// @ 0x00ea4af0
void Viewer::SetMusic(IFace* p)
{
    IFace* old = mpMusic;
    if (p != old) {
        if (p)
            p->AddRef();
        mpMusic = p;
        if (old)
            old->Release();
    }
    mpPlayer->SetMusic(p);
    ((cCityMusicEditor*)this)->UpdatePulseWindows();
}

// @ 0x00ea4b40
void C_00ea4b40_s00ea26f0::FUN_00ea4b40()
{
    ((SP::Audio::cCityMusicViewer*)this)->SetNoteSounds(0);
    if (mpF8) {
        EA::Messaging::Server* a = mpF8;
        EA::Messaging::IHandler* b = mpFc;
        const unsigned int* c = mp100;
        unsigned int d = mp104;
        int e = mp108;
        mpF8 = 0;
        EA::Messaging::RemoveHandler(a, b, c, d, e);
    }
    mPair.Both(mPair.mpA, mPair.mpB);
    ((SP::Audio::cCityMusicNoteEditor*)mpPlayer)->Shutdown();
    V3* v = mpD8;
    if (v) {
        mpD8 = 0;
        v->v2();
    }
}

// @ 0x00ea4bd0
Object_s00ea_4bd0::~Object_s00ea_4bd0()
{
    ((C_00ea4b40_s00ea26f0*)this)->FUN_00ea4b40();
}

// ---- items moved from slice s00ea4cb0 (viewer Follow) ----
#define PV_CB0_A(a, b) a##b
#define PV_CB0(a, b) PV_CB0_A(a, b)
#define PVCB0 virtual void PV_CB0(pv_cb0_, __COUNTER__)();
#define PVCB0x2 PVCB0 PVCB0
#define PVCB0x4 PVCB0x2 PVCB0x2
#define PVCB0x8 PVCB0x4 PVCB0x4
#define PVCB0x16 PVCB0x8 PVCB0x8

struct IWnd_s00ea_4cb0 {
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
    PVCB0                                         // 0x08
    virtual void* GetChild(unsigned int id);       // 0x0c
    virtual IWnd_s00ea_4cb0* Slot10();            // 0x10
    PVCB0x4 PVCB0                                 // 0x14..0x24
    virtual void  Slot28(int a, int b);           // 0x28
    PVCB0x16 PVCB0x4                              // 0x2c..0x78
    virtual void  Slot7c(int a, int b);           // 0x7c
    PVCB0x4 PVCB0x2                               // 0x80..0x94
    virtual void  Slot98();                       // 0x98
    PVCB0x8 PVCB0x4                               // 0x9c..0xc8
    virtual void  SlotCC(void** out);             // 0xcc
    virtual void  SlotD0(void** out);             // 0xd0
    PVCB0x4 PVCB0                                 // 0xd4..0xe4
    virtual void  SlotE8(void* p);                // 0xe8
    PVCB0                                         // 0xec
    virtual void* SlotF0(unsigned int id, int a);  // 0xf0
    PVCB0x4                                       // 0xf4..0x100
    virtual void  Slot104(void* p);               // 0x104
    virtual void  Slot108(void* p);               // 0x108
};

struct IRefCount_s00ea_4cb0 {
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
};

struct PulseBase_s00ea_4cb0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    void* mp08;                                   // +0x08
    PulseBase_s00ea_4cb0() : mp08(0) {}
};

struct cWindowPulse_s00ea_4cb0 : IRefCount_s00ea_4cb0, PulseBase_s00ea_4cb0 {
    IWnd_s00ea_4cb0* mpWindow;                    // +0x0c
    float mF10;                                   // +0x10
    cWindowPulse_s00ea_4cb0() : mpWindow(0), mF10(1.0f) {}
    static void* operator new(unsigned int size, const char* name, int a, int b, int c, int d)
        { return ::operator new[](size, name, a, (unsigned int)b, (const char*)c, d); } // 0x00f473a0
};

struct PulseRef_s00ea_4cb0 {
    cWindowPulse_s00ea_4cb0* mpPulse;             // +0x00
    PulseRef_s00ea_4cb0& operator=(cWindowPulse_s00ea_4cb0* p)
    {
        cWindowPulse_s00ea_4cb0* old = mpPulse;
        if (p != old) {
            if (p)
                p->AddRef();
            mpPulse = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct PulseVec_s00ea_4cb0 {
    PulseRef_s00ea_4cb0* mpBegin;                 // +0x00
    PulseRef_s00ea_4cb0* mpEnd;                   // +0x04
    PulseRef_s00ea_4cb0* mpCap;                   // +0x08
    void insert(PulseRef_s00ea_4cb0* pos, unsigned int n, PulseRef_s00ea_4cb0* value)
        { ((PulseVec*)this)->insert(pos, n, value); }                                  // 0x00ea1220
    void erase(PulseRef_s00ea_4cb0* first, PulseRef_s00ea_4cb0* last) { ((LogReporterRefs*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)first, (EA::AutoRefCount<EA::Trace::ILogReporter>*)last); }  // 0x00e25bd0
};


struct Viewer_s00ea_4cb0 {
    char mPad00[0x18];
    int  mCount18;                                // +0x18
    char mPad1c[0xd8 - 0x1c];
    void* mpMusic;                                // +0xd8
    SP::Audio::cCityMusicNoteEditor* mpNoteEditor; // +0xdc
    PulseVec_s00ea_4cb0 mPulses;                  // +0xe0
    __declspec(noinline) void Follow();
};
// ---- items moved from slice s00ea4cb0 end

// @ 0x00ea4cb0
void Viewer_s00ea_4cb0::Follow()
{
    PulseVec_s00ea_4cb0& v = mPulses;
    unsigned int n = (unsigned int)(v.mpEnd - v.mpBegin);
    for (unsigned int i = 0; i < n; ++i) {
        cWindowPulse_s00ea_4cb0* e = v.mpBegin[i].mpPulse;
        if (e->mpWindow) {
            e->mpWindow->Slot108(e);
            e->mpWindow->Slot98();
        }
        IWnd_s00ea_4cb0* w = e->mpWindow;
        if (w) {
            e->mpWindow = 0;
            w->Release();
        }
        if (e->mpWindow) {
            e->mpWindow->Slot104(e);
            e->mpWindow->Slot98();
            IWnd_s00ea_4cb0* r = e->mpWindow->Slot10();
            r->SlotE8(e->mpWindow);
        }
    }

    unsigned int count = (unsigned int)mCount18 + 2;
    if (count > (unsigned int)(v.mpEnd - v.mpBegin)) {
        PulseRef_s00ea_4cb0 empty;
        empty.mpPulse = 0;
        v.insert(v.mpEnd,
                       count - (unsigned int)(v.mpEnd - v.mpBegin),
                       &empty);
    } else {
        v.erase(v.mpBegin + count, v.mpEnd);
    }

    for (unsigned int i = 0; i < count; ++i) {
        cWindowPulse_s00ea_4cb0* pNew = new ("Audio", 0, 0, 0, 0) cWindowPulse_s00ea_4cb0;
        v.mpBegin[i] = pNew;
    }

    mpNoteEditor->ReloadConfig();
    ((cCityMusicEditor*)this)->UpdatePulseWindows();
}

// ---- items moved from slice s00ea4e60 ----
struct V3i_s00ea_4e60 { int a, b, c; };
struct Ev_s00ea_4e60 {
    char mPad0[8];
    int m8;
    char mPadC[4];
    int m10;
    char mPad14[4];
    int m18;
};
struct Sub_s00ea_4e60 {
    bool Take(V3i_s00ea_4e60 v);                  // 0x00eb14c0
};
struct Track_s00ea_4e60;
struct Viewer_s00ea_4e60 {
    char mPad00[0xc];
    Sub_s00ea_4e60 mSub;                          // +0x0c
    char mPad0d[0xd4 - 0x0c - 1];
    Track_s00ea_4e60* mpMusic;                    // +0xd4
    bool FUN_00ea4e60(int id, void* arg);
};
// ---- items moved from slice s00ea4e60 end

// @ 0x00ea4e60
bool Viewer_s00ea_4e60::FUN_00ea4e60(int id, void* arg)
{
    bool ok = false;
    switch (id) {
    case 0x00f62def: {
        Ev_s00ea_4e60* ev = (Ev_s00ea_4e60*)arg;
        V3i_s00ea_4e60 v;
        v.a = ev->m18;
        v.b = ev->m8;
        v.c = ev->m10;
        ok = mSub.Take(v);
        if (ok)
            ((Viewer_s00ea_4cb0*)this)->Follow();
        break;
    }
    case 0x0510b72f:
        ok = mpMusic == arg;
        if (ok)
            ((cCityMusicEditor*)this)->UpdatePulseWindows();
        break;
    }
    return ok;
}

// ---- items moved from slice s00ea4f00 (viewer SetMusic) ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char DAT_0148730c;               // 0x0148730c, defined in SPAudioCityMusicEditor.cpp


struct NoteEditor_s00ea_4f00 {
    char mPad00[0x14];
    cSPUILayout* mpMusic;    // +0x14
    char mPad18[0x54 - 0x18];
    bool mbFlag;                        // +0x54
};

struct MessageServer_s00ea_4f00 {
    virtual void v00();                 // +0x00
    virtual void v04();                 // +0x04
    virtual void v08();                 // +0x08
    virtual void v0c();                 // +0x0c
    virtual void v10();                 // +0x10
    virtual void v14();                 // +0x14
    virtual void v18();                 // +0x18
    virtual void v1c();                 // +0x1c
    virtual void v20();                 // +0x20
    virtual void AddListener(void* pHandler, unsigned nMessage); // +0x24
};


struct Viewer_s00ea_4f00 {
    char mPad00[0xd8];
    cSPUILayout* mpMusic;    // +0xd8
    NoteEditor_s00ea_4f00*  mpNoteEditor; // +0xdc
    char mPadE0[0xf8 - 0xe0];
    void*        mpListenerServer;      // +0xf8
    void*        mpListenerOwner;       // +0xfc
    unsigned     mnListenerIds;         // +0x100
    unsigned     mnListenerCount;       // +0x104
    unsigned     mnListenerIndex;       // +0x108
    bool SetMusic(cSPUILayout* pMusic);
};
// ---- items moved from slice s00ea4f00 end

// @ 0x00ea4f00
bool Viewer_s00ea_4f00::SetMusic(cSPUILayout* pMusic)
{
    bool bResult = false;
    cSPUILayout* pOld = mpMusic;
    if (pMusic != pOld) {
        if (pMusic)
            pMusic->AddRef();
        mpMusic = pMusic;
        if (pOld)
            pOld->Release();
    }
    if (((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->Init((SP::Audio::cCityMusicNoteEditor::cUILayout*)pMusic, false)) {
        MessageServer_s00ea_4f00* pServer = (MessageServer_s00ea_4f00*)SP::MessageServer();
        mpListenerServer = pServer;
        mpListenerOwner = this;
        mnListenerIds = (int)&DAT_0148730c;
        mnListenerCount = 2;
        mnListenerIndex = 0;
        if (pServer) {
            for (unsigned i = 0; i < 8; i += 4)
                pServer->AddListener(this, *(const unsigned*)((int)&DAT_0148730c + i));
        }
        ((Viewer_s00ea_4cb0*)this)->Follow();
        ((SP::Audio::cCityMusicViewer*)this)->SetNoteSounds(mpMusic->IsVisible());
        bResult = true;
    }
    return bResult;
}

