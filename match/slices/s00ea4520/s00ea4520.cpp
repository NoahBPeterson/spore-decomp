// Slice s00ea4520 -- SP::Audio::cCityMusicViewer::Update.
//
//   0x00ea4520  refreshes the note editor, then re-reads each note's two audio parameters
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

namespace SP {
namespace Audio {

struct cCityMusicNoteEditor {
    void Update();                                      // 0x00ea3b50
};

// The audio system, only the virtual slots this function uses.
struct IAudioSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void GetParam(unsigned int handle, unsigned int id, float* pValue);   // +0x30
};

IAudioSystem* GetSystemAT();                            // 0x00a206f0

struct IPropertyListener {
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
    virtual void OnChanged();                           // +0x98
};

struct cCityMusicNote {
    char pad[0xc];
    IPropertyListener* mpListener;                      // +0x0c
    float mValue;                                       // +0x10
};

extern unsigned int gNoteSoundHandles[6];               // 0x014872dc
extern const float gNoteScale;                          // 0x01486110
extern const float gNoteBias;                           // 0x01485720

static __forceinline void ReadNoteParam(unsigned int handle, unsigned int id, float* pValue)
{
    IAudioSystem* audio = GetSystemAT();
    if (audio)
        audio->GetParam(handle, id, pValue);
}

struct cCityMusicViewer {
    char pad[0xdc];
    cCityMusicNoteEditor* mpNoteEditor;                 // +0x0dc
    cCityMusicNote** mpNotesBegin;                      // +0x0e0
    cCityMusicNote** mpNotesEnd;                        // +0x0e4

    void Update();                                      // 0x00ea4520
};

// @ 0x00ea4520
void cCityMusicViewer::Update()
{
    mpNoteEditor->Update();
    int count = (int)(mpNotesEnd - mpNotesBegin);
    for (int i = 0; i < count; ++i) {
        cCityMusicNote* note = mpNotesBegin[i];
        if (note->mpListener) {
            float a = 0.0f;
            float b = 0.0f;
            ReadNoteParam(gNoteSoundHandles[i], 0xad57725a, &a);
            ReadNoteParam(gNoteSoundHandles[i], 0xdf08e251, &b);
            note = mpNotesBegin[i];
            float value = (b + a) * gNoteScale + gNoteBias;
            if (value != note->mValue) {
                note->mValue = value;
                if (note->mpListener)
                    note->mpListener->OnChanged();
            }
        }
    }
}

} // namespace Audio
} // namespace SP
