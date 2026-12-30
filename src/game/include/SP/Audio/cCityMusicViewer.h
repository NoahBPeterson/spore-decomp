// SP::Audio::cCityMusicViewer -- hand-written (not generated): shows a city music in a layout: its rhythm, instrument,
// melody and ambience icons, which pulse with the volume of their sound. Definitions:
// src/game/SPGonzago/SPAudioCityMusicViewer.cpp. Method and member names are the development build's.
#ifndef GAME_SP_AUDIO_CCITYMUSICVIEWER_H
#define GAME_SP_AUDIO_CCITYMUSICVIEWER_H
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/RefCountVTemplate.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "SP/Audio/cPlayerCityMusicConfig.h"

struct IWnd;   // the EA::UTFWin::IWindow stand-in that SPAudioCityMusicEditor.cpp defines cWindowPulse::SetWindow with

// Scales a window with the volume of a sound.
struct cWindowPulse : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate<int> {
    cWindowPulse() : EA::RefCountVTemplate<int>(0), mfScale(1.0f) {}
    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(EA::COM::InterfaceId id);
    virtual int GetPriority() const;
    virtual unsigned int GetEventMask() const;
    virtual bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message);

    void SetWindow(IWnd* window);                               // 0x00e9fe90
    void SetWindow(EA::UTFWin::IWindow* window) { SetWindow((IWnd*)window); }
    bool HasWindow() const { return mpWindow != 0; }
    __forceinline void ClearWindow();                           // SetWindow(0), which retail inlines in ReloadConfig
    __forceinline void SetPulse(float scale);

    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow;             // +0x0c
    float mfScale;                                              // +0x10
};

// eastl::vector<EA::AutoRefCount<cWindowPulse>, SP::SP_STL_Sound>, under the name SPAudioCityMusicEditor.cpp defines its
// out-of-line members by.
struct PulseVec {
    typedef EA::AutoRefCount<cWindowPulse> value_type;

    PulseVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PulseVec();                                                // 0x00ea0e60
    void insert(void* position, unsigned int count, void* value);   // 0x00ea1220
    __forceinline void erase(value_type* first, value_type* last);
    __forceinline void resize(unsigned int count);
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    value_type& operator[](unsigned int i) { return mpBegin[i]; }

    value_type* mpBegin;                                        // +0x00
    value_type* mpEnd;                                          // +0x04
    value_type* mpCapacity;                                     // +0x08
    unsigned int mAllocator[2];                                 // +0x0c
};

namespace SP { namespace Audio {

class cCityMusicViewer : public EA::Messaging::IHandler, public EA::RefCountVTemplate<int> {
public:
    typedef cCityMusicNoteEditor::cPlayerCityMusic cPlayerCityMusic;

    cCityMusicViewer();                                         // 0x00ea4a10
    virtual ~cCityMusicViewer();                                // 0x00ea4bd0
    virtual bool HandleMessage(unsigned int messageID, void* message);  // 0x00ea4e60
    bool Init(cSPUILayout* layout);                             // 0x00ea4f00
    void Shutdown();                                            // 0x00ea4b40
    void Update();                                              // 0x00ea4520
    void SetMusic(cPlayerCityMusic* music);                     // 0x00ea4af0
    void Redraw();                                              // 0x00ea4610
    void SetVisibility(bool visible);                           // 0x00ea4330

private:
    void ReloadConfig();                                        // 0x00ea4cb0

    cPlayerCityMusicConfig mConfig;                             // +0x00c
    EA::AutoRefCount<cPlayerCityMusic> mpMusic;                 // +0x0d4
    EA::AutoRefCount<cSPUILayout> mpLayout;                     // +0x0d8
    EA::AutoRefCount<cCityMusicNoteEditor> mpNoteEditor;        // +0x0dc
    PulseVec mVuMeterPulses;                                    // +0x0e0  the rhythm's, the instrument's, the ambiences'
    bool mbVisible;                                             // +0x0f4
    EA::Messaging::AutoHandler mMessageHandler;                 // +0x0f8
};
typedef char sizeof_check_cCityMusicViewer[(sizeof(cCityMusicViewer) == 0x10c) ? 1 : -1];

} }  // namespace SP::Audio

#endif  // GAME_SP_AUDIO_CCITYMUSICVIEWER_H
