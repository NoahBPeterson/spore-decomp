// src/game/SPGonzago/SPAudioCityMusicViewer.cpp
// Object file: SPGonzago/SPAudioCityMusicViewer.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include <new>
#include "EA/Audio/System.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/MessageBasic.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/IStdDrawable.h"
#include "SP/Accessor.h"
#include "SP/Audio/cCityMusicViewer.h"

using EA::UTFWin::IWindow;

struct cCityMusicNoteEditor {  // defined in SPGonzago/SPHerdEffects.cpp
    void SetSoundProperty(bool);  // 0x00ea3040
};
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);   // 0x00f473a0
void SetGlobalProperty(int, float);  // 0x005ca880
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40, sets a property of a sound
extern "C" {
    void RecursiveButtonSelect(void*, void*) throw(...);  // 0x00ea03e0
    void CreateImageFromResource2(const EA::ResourceMan::Key*, EA::UTFWin::Image**, int, int, int) throw(...);  // 0x00806230
    EA::Audio::System* GetSystemAT() throw(...);  // 0x00a206f0
}

namespace eastl { struct sp_vector_allocator; }
namespace EA { namespace Trace { class ILogReporter; } }
// erase at 0x00e25bd0 is the merged instantiation in SPUIPosse.cpp
typedef EA::AutoRefCount<EA::Trace::ILogReporter> LogReporterRef;
typedef eastl::vector<LogReporterRef, eastl::sp_vector_allocator> LogReporterRefs;

enum {
    kPropertyListReloadedMessage = 0xf62def,
    kCityMusicChangedMessage = 0x510b72f
};

enum WindowFlag { kWinFlagVisible = 1, kWinFlagEnabled = 2 };

enum CityMusicWindowId {
    kRootWindowId = 0x5b9c400,
    kRhythmWindowId = 0x514e688,
    kInstrumentWindowId = 0x5187ce0,
    kMelodyWindowId = 0x5187ce8,
    kAmbience1WindowId = 0x514e691,
    kAmbience4WindowId = 0x514e694,
    kIconWindowId = 0x5bfe9d0       // the icon inside each of them
};

enum CityMusicIcons { kAmbienceIcons, kRhythmIcons, kInstrumentIcons };   // indices of cPlayerCityMusicConfig::mppIcons

// The volume of the left and the right channel of a sound
const unsigned int kLeftOutput = 0xad57725a;
const unsigned int kRightOutput = 0xdf08e251;

// The header only declares these; retail has them inline.
inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandler::~IHandler() {}
inline EA::UTFWin::IWinProc::IWinProc() {}
inline EA::Messaging::AutoHandler::AutoHandler()
    : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}

inline EA::Messaging::AutoHandler::~AutoHandler()
{
    RemoveHandler();
}

__forceinline bool EA::Messaging::AutoHandler::RemoveHandler()
{
    if (!mpServer)
        return false;
    Server* const server = mpServer;
    mpServer = 0;
    return EA::Messaging::RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
}

inline void EA::Messaging::AutoHandler::AddHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count)
{
    mpServer = server;
    mpHandler = handler;
    mpIdArray = (unsigned int*)ids;
    mnIdArrayCount = count;
    mnPriority = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}

__forceinline void cWindowPulse::ClearWindow()
{
    if (mpWindow) {
        mpWindow->RemoveProc(this);
        mpWindow->InvalidateTransform();
    }
    mpWindow = 0;
    if (mpWindow) {
        mpWindow->AddProc(this);
        mpWindow->InvalidateTransform();
        mpWindow->GetParent()->ChildToFront(mpWindow);
    }
}

__forceinline void cWindowPulse::SetPulse(float scale)
{
    if (scale != mfScale) {
        mfScale = scale;
        if (mpWindow)
            mpWindow->InvalidateTransform();
    }
}

__forceinline void PulseVec::erase(value_type* first, value_type* last)
{
    ((LogReporterRefs*)this)->erase((LogReporterRef*)first, (LogReporterRef*)last);
}

__forceinline void PulseVec::resize(unsigned int count)
{
    if (count > size()) {
        cWindowPulse* none = 0;
        insert(mpEnd, count - size(), &none);
    } else {
        erase(mpBegin + count, mpEnd);
    }
}

namespace SP { namespace Audio {

// One sound for each pulse: the rhythm, the instrument and the four ambiences
unsigned int gVuMeterTracks[6] = { 0x7d207f56, 0xf4d816a6, 0xe0bfc423, 0x72d22302, 0xe4e629b5, 0xf3cb8034 };   // 0x014872dc
unsigned int gCityMusicMessages[2] = { kPropertyListReloadedMessage, kCityMusicChangedMessage };   // 0x0148730c
const unsigned int kNumVuMeterTracks = sizeof(gVuMeterTracks) / sizeof(gVuMeterTracks[0]);

static __forceinline void SendOutputCommand(unsigned int command, unsigned int track, unsigned int output)
{
    EA::Audio::System* audio = GetSystemAT();
    if (audio) {
        audio->CommandStart(command);
        audio->CommandAddUint32(0x3475385, track);
        audio->CommandAddUint32(0x34753a7, output);
        audio->CommandEnd();
    }
}
static __forceinline void SubscribeToOutput(unsigned int track, unsigned int output) { SendOutputCommand(0x407ab38, track, output); }
static __forceinline void UnsubscribeFromOutput(unsigned int track, unsigned int output) { SendOutputCommand(0x407ab40, track, output); }

static __forceinline void GetOutputProperty(unsigned int track, unsigned int output, float& value)
{
    EA::Audio::System* audio = GetSystemAT();
    if (audio)
        audio->GetOutputProperty(track, output, value);
}

// @ 0x00ea4330
void cCityMusicViewer::SetVisibility(bool visible)
{
    if (mbVisible == visible)
        return;
    mbVisible = visible;
    ((::cCityMusicNoteEditor*)mpNoteEditor.get())->SetSoundProperty(visible);
    SetGlobalProperty(0xd1922eb3, (float)visible);
    unsigned int i = 0;
    if (visible) {
        for (; i < kNumVuMeterTracks; ++i) {
            RecordEvent4(gVuMeterTracks[i], 0xdb83a083, 1.0f, 0);
            SubscribeToOutput(gVuMeterTracks[i], kLeftOutput);
            SubscribeToOutput(gVuMeterTracks[i], kRightOutput);
        }
    } else {
        for (; i < kNumVuMeterTracks; ++i) {
            RecordEvent4(gVuMeterTracks[i], 0xdb83a083, 0.0f, 0);
            UnsubscribeFromOutput(gVuMeterTracks[i], kLeftOutput);
            UnsubscribeFromOutput(gVuMeterTracks[i], kRightOutput);
        }
    }
    mpLayout->SetVisibility(visible);
}

// @ 0x00ea4520
void cCityMusicViewer::Update()
{
    mpNoteEditor->Update();
    const int count = (int)mVuMeterPulses.size();
    for (int i = 0; i < count; ++i) {
        if (mVuMeterPulses[i]->HasWindow()) {
            float left = 0.0f;
            float right = 0.0f;
            GetOutputProperty(gVuMeterTracks[i], kLeftOutput, left);
            GetOutputProperty(gVuMeterTracks[i], kRightOutput, right);
            mVuMeterPulses[i]->SetPulse((right + left) * 5.0f + 1.0f);
        }
    }
}

// Shows the icon with this id (counted from 1) in the icon window of `window`.
static __forceinline void SetIcon(IWindow* window, EA::ResourceMan::Key* const& icons, unsigned int id)
{
    if (!icons)
        return;
    EA::ResourceMan::Key key = icons[id - 1];
    EA::UTFWin::Image* image = 0;
    CreateImageFromResource2(&key, &image, 0, -1, -1);
    EA::UTFWin::IDrawable* fill = window->GetChild(kIconWindowId, false)->GetFill();
    EA::UTFWinControls::IStdDrawable* drawable = fill
        ? (EA::UTFWinControls::IStdDrawable*)fill->AsInterface((EA::COM::InterfaceId)EA::UTFWinControls::IStdDrawable::kInterfaceId)
        : 0;
    drawable->SetImage(0, image);
    if (image)
        image->Release();
}

// @ 0x00ea4610
void cCityMusicViewer::Redraw()
{
    if (!mpMusic)
        return;
    if (!mpLayout)
        return;

    const int pulseCount = (int)mVuMeterPulses.size();
    for (int i = 0; i != pulseCount; ++i)
        mVuMeterPulses[i]->SetWindow((IWindow*)0);

    RecursiveButtonSelect(mpLayout->FindWindowByID(kRootWindowId, true), 0);

    IWindow* rhythmWindow = mpLayout->FindWindowByID(kRhythmWindowId, true);
    const unsigned int rhythm = mpMusic->mRhythm_1c4;
    rhythmWindow->SetFlag(kWinFlagVisible, rhythm > 0);
    if (rhythm > 0) {
        rhythmWindow->SetFlag(kWinFlagVisible, true);
        mVuMeterPulses[0]->SetWindow(rhythmWindow);
        SetIcon(rhythmWindow, mConfig.mppIcons[kRhythmIcons], rhythm);
    } else {
        rhythmWindow->SetFlag(kWinFlagVisible, false);
    }

    IWindow* instrumentWindow = mpLayout->FindWindowByID(kInstrumentWindowId, true);
    const unsigned int instrument = mpMusic->mInstrument_1c8;
    instrumentWindow->SetFlag(kWinFlagVisible, instrument > 0);
    if (instrument > 0) {
        mVuMeterPulses[1]->SetWindow(instrumentWindow);
        SetIcon(instrumentWindow, mConfig.mppIcons[kInstrumentIcons], instrument);
    }

    mpLayout->FindWindowByID(kMelodyWindowId, true)->SetFlag(kWinFlagEnabled, instrument > 0);
    mpNoteEditor->LoopMelody();

    // The ambiences that are set take the ambience windows from the first on; the windows left over are hidden.
    unsigned int windowId = kAmbience1WindowId;
    const int layerCount = mpMusic->mAmbienceLayers_114.size();
    for (unsigned int i = 0; i < layerCount; ++i) {
        const unsigned int ambience = mpMusic->mAmbienceLayers_114[i];
        if (ambience > 0) {
            IWindow* ambienceWindow = mpLayout->FindWindowByID(windowId++, true);
            ambienceWindow->SetFlag(kWinFlagVisible, true);
            mVuMeterPulses[i + 2]->SetWindow(ambienceWindow);
            SetIcon(ambienceWindow, mConfig.mppIcons[kAmbienceIcons], ambience);
        }
    }
    while (windowId <= kAmbience4WindowId)
        mpLayout->FindWindowByID(windowId++, true)->SetFlag(kWinFlagVisible, false);
}

// @ 0x00ea4a10
cCityMusicViewer::cCityMusicViewer()
    : EA::RefCountVTemplate<int>(0), mbVisible(false)
{
    void* memory = operator new[](sizeof(cCityMusicNoteEditor), "Audio", 0, 0, 0, 0);
    mpNoteEditor = memory
        ? new (memory) cCityMusicNoteEditor((cCityMusicNoteEditor::cPlayerCityMusicConfig*)&mConfig)
        : 0;
}

// @ 0x00ea4af0
void cCityMusicViewer::SetMusic(cPlayerCityMusic* music)
{
    mpMusic = music;
    mpNoteEditor->SetMusic(music);
    Redraw();
}

// @ 0x00ea4b40
void cCityMusicViewer::Shutdown()
{
    SetVisibility(false);
    mMessageHandler.RemoveHandler();
    mVuMeterPulses.erase(mVuMeterPulses.mpBegin, mVuMeterPulses.mpEnd);
    mpNoteEditor->Shutdown();
    mpLayout.Reset();
}

// @ 0x00ea4bd0
cCityMusicViewer::~cCityMusicViewer()
{
    Shutdown();
}

// @ 0x00ea4cb0
void cCityMusicViewer::ReloadConfig()
{
    const unsigned int oldCount = mVuMeterPulses.size();
    for (unsigned int i = 0; i < oldCount; ++i)
        mVuMeterPulses[i]->ClearWindow();

    // the rhythm, the instrument and the ambiences
    const unsigned int count = mConfig.mMaxAmbienceLayers + 2;
    mVuMeterPulses.resize(count);
    for (unsigned int i = 0; i < count; ++i) {
        void* memory = operator new[](sizeof(cWindowPulse), "Audio", 0, 0, 0, 0);
        mVuMeterPulses[i] = memory ? new (memory) cWindowPulse : 0;
    }

    mpNoteEditor->ReloadConfig();
    Redraw();
}

// @ 0x00ea4e60
bool cCityMusicViewer::HandleMessage(unsigned int messageID, void* message)
{
    bool handled = false;
    switch (messageID) {
    case kPropertyListReloadedMessage: {
        const EA::Messaging::MessageBasic<5>* reload = (const EA::Messaging::MessageBasic<5>*)message;
        EA::ResourceMan::Key key(reload->mData[3].mUint32, reload->mData[1].mUint32, reload->mData[2].mUint32);
        handled = mConfig.Reload(key);
        if (handled)
            ReloadConfig();
        break;
    }
    case kCityMusicChangedMessage:
        handled = mpMusic == message;
        if (handled)
            Redraw();
        break;
    }
    return handled;
}

// @ 0x00ea4f00
bool cCityMusicViewer::Init(cSPUILayout* layout)
{
    bool initialized = false;
    mpLayout = layout;
    if (mpNoteEditor->Init((cCityMusicNoteEditor::cUILayout*)layout, false)) {
        mMessageHandler.AddHandler(SP::MessageServer(), this, gCityMusicMessages, 2);
        ReloadConfig();
        SetVisibility(mpLayout->IsVisible());
        initialized = true;
    }
    return initialized;
}

} }  // namespace SP::Audio
