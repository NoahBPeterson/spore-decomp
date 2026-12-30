// SP::Audio::cCityMusicNoteEditor -- hand-written (not generated): the city-music note editor, with the record types
// its members and methods use kept nested inside it until their real classes have headers. Definitions:
// src/game/SPGonzago/SPAudioCityMusicNoteEditor.cpp. Method names are the development build's (symbols/pdb_names.json).
#ifndef GAME_SP_AUDIO_CCITYMUSICNOTEEDITOR_H
#define GAME_SP_AUDIO_CCITYMUSICNOTEEDITOR_H

namespace SP { namespace Audio {

struct cCityMusicNoteEditor {
  typedef unsigned int   u32;
  typedef int            s32;
  typedef unsigned char  u8;
  struct cUILayout;
  struct Vec2 { float x, y; };
  struct ResKey {
    u32 mType_00;
    u32 mGroup_04;
    u32 mName_08;
  };
  struct RefElem {
    cUILayout* mpObject;
  };
  struct Stopwatch {
    union {
      struct {
        u32 mUnits_00;              // 0x00
        u32 mCoeff_04;              // 0x04
      };
      long long mRunning_00;        // both dwords zero while it is not running
    };
    u32 mStartTime_08;              // 0x08
    u32 mElapsed_0c;                // 0x0c
    void Init(s32 units, bool b);                            // 0x0093a560
    void Restart();                                          // 0x00571e80
    void StopTimer();                                        // 0x0093a2e0
    long long GetElapsedTime();                              // 0x0093a5e0
    bool IsStopped() const { return mRunning_00 == 0; }
  };
  struct cUILayoutVtblView {        // the window vtable up to SetFlag (+0x7c), called through the loaded pointer
    void* pad[0x7c / 4];
    void (__thiscall* SetFlag)(cUILayout*, s32, bool);
  };
  struct cUILayout {
    union {
      void** mpVtbl_00;             // 0x00
      cUILayoutVtblView* mpVtblFn;
    };

    // vtable slots used here (slot n == byte offset 4*n)
    u32         GetID()      { return ((u32  (__thiscall*)(cUILayout*))mpVtbl_00[7])(this); }   // +0x1c
    u32         GetFlags()   { return ((u32  (__thiscall*)(cUILayout*))mpVtbl_00[10])(this); }  // +0x28
    u32         GetIndex()   { return ((u32  (__thiscall*)(cUILayout*))mpVtbl_00[8])(this); }   // +0x20
    cUILayout*  GetChild()   { return ((cUILayout* (__thiscall*)(cUILayout*))mpVtbl_00[4])(this); } // +0x10
    cUILayout*  FindChildWindow(u32 id)
        { return ((cUILayout* (__thiscall*)(cUILayout*, u32))mpVtbl_00[3])(this, id); }         // +0x0c
    float*      GetRect4()   { return ((float* (__thiscall*)(cUILayout*))mpVtbl_00[13])(this); }  // +0x34
    float*      GetRect()    { return ((float* (__thiscall*)(cUILayout*))mpVtbl_00[14])(this); }  // +0x38
    void        SetNoteIndex(u32 index)
        { ((void (__thiscall*)(cUILayout*, u32))mpVtbl_00[21])(this, index); }                  // +0x54
    void        SetEditor(void* editor)
        { ((void (__thiscall*)(cUILayout*, void*))mpVtbl_00[65])(this, editor); }               // +0x104
    void        ToLocal(Vec2* out, float x, float y)
        { ((void (__thiscall*)(cUILayout*, Vec2*, float, float))mpVtbl_00[48])(this, out, x, y); } // +0xc0
    float*      Transform(Vec2* out, float x, float y)
        { return ((float* (__thiscall*)(cUILayout*, Vec2*, float, float))mpVtbl_00[49])(this, out, x, y); } // +0xc4
    cUILayout*  NextChild(cUILayout* prev)
        { return ((cUILayout* (__thiscall*)(cUILayout*, cUILayout*))mpVtbl_00[0x10c / 4])(this, prev); } // +0x10c
    void        SetValue(s32 a, bool b)
        { ((void (__thiscall*)(cUILayout*, s32, bool))mpVtbl_00[0x28 / 4])(this, a, b); }      // +0x28
    void        SetRect4(float* r)
        { ((void (__thiscall*)(cUILayout*, float*))mpVtbl_00[0x60 / 4])(this, r); }             // +0x60
    void        SetFloat(float v)
        { ((void (__thiscall*)(cUILayout*, float))mpVtbl_00[0x18 / 4])(this, v); }              // +0x18
    void        SetIndex(s32 a)
        { ((void (__thiscall*)(cUILayout*, s32))mpVtbl_00[0x5c / 4])(this, a); }                // +0x5c
    void        SetRect2(float* r)
        { ((void (__thiscall*)(cUILayout*, float*))mpVtbl_00[0x6c / 4])(this, r); }             // +0x6c
    void        AddRef()  { ((void (__thiscall*)(cUILayout*))mpVtbl_00[1])(this); }             // +0x04
    void        Release() { ((void (__thiscall*)(cUILayout*))mpVtbl_00[2])(this); }             // +0x08

    void Construct();                                              // 0x00810000
    bool Init(const ResKey& key, bool flag, u32 name);             // 0x008120d0
    bool SetParentWin(cUILayout* parent, bool flag, u32 name);     // 0x008121b0
    void SetVisibility(bool visible);                              // 0x00810590
    cUILayout* FindWindowByID(u32 id, s32 flag);                   // 0x008105b0
  };
  struct cPlayerCityMusicConfig {
    u8          mPad_00[0x10];
    u32         mMinNotes_10;       // 0x10
    s32         mNoteCount_14;      // 0x14  number of notes per row group
    u8          mPad_18[0x04];
    float       mBeatStep_1c;       // 0x1c  beat distance step
    float       mBeatMax_20;        // 0x20  largest beat distance
    s32         mWheelIncrement_24; // 0x24  mouse wheel unit
    const void* mpBeatUpKey_28;     // 0x28
    const void* mpBeatDownKey_2c;   // 0x2c
    u8          mPad_30[0x2c];
    u32         mRangeMin_5c;       // 0x5c
    u32         mRangeMax_60;       // 0x60
    u8          mPad_64[0x3c];
    u32         mNoteIcons_a0[1];   // 0xa0
    u8          mPad_a4[0x0c];
    u32         mWheelDelay_b0;     // 0xb0  wheel time-out in timer units
  };
  union NoteCell {
    u32   mBits;
    float mValue;
  };
  struct NoteCellVec {
      NoteCell* mpBegin_00;
      NoteCell* mpEnd_04;
      s32 size() const { return (s32)(mpEnd_04 - mpBegin_00); }
  };
  struct IdVec {
    u32* mpBegin_00;
    u32* mpEnd_04;
    s32 size() const { return mpEnd_04 - mpBegin_00; }
    u32 operator[](u32 i) const { return mpBegin_00[i]; }
  };
  struct cPlayerCityMusic {
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04

    u8        mPad_04[0x110];
    IdVec     mAmbienceLayers_114;  // 0x114  ambience id of each layer (0 = none)
    u8        mPad_11c[0x0c];
    u32*      mpNoteIcons_128;      // 0x128
    u8        mPad_12c[0x2c];
    u32       mActiveNoteId_158;    // 0x158
    u32       mTempoBits_15c;       // 0x15c  tempo value forwarded to SetTempo
    u8        mPad_160[0x64];
    u32       mRhythm_1c4;          // 0x1c4  rhythm id (0 = none)
    u32       mInstrument_1c8;      // 0x1c8  instrument id (0 = none)
    NoteCellVec mCells_1cc;         // 0x1cc  per-note drag cell
    u8        mPad_1d4[0x0c];
    float*    mpNotePitches_1e0;    // 0x1e0  per-note pitch
    void PlayNote(u32 note);                                   // 0x00eacf10
    void RemoveNote(u32 note);                                 // 0x00eae610
    void MoveNote(u32 from, u32 to);                           // 0x00eaf8d0
    void SetNotePitch(u32 note, s32 pitch);                    // 0x00ead870
    void SetNoteDuration(u32 note, float duration);            // 0x00ead0c0
    void AddUndoState();                                       // 0x00eb1170
    float FUN_00ead040();                                      // 0x00ead040
    void FUN_00eacf70(bool on);                                // 0x00eacf70
  };
  struct cNoteVec {
    RefElem* mpBegin_00;            // 0x00
    RefElem* mpEnd_04;              // 0x04
    RefElem* mpCap_08;              // 0x08
    u32      mAlloc_0c;             // 0x0c
    u32      mAlloc2_10;            // 0x10
    RefElem* Erase(RefElem* first, RefElem* last);              // 0x005c2170
    void     Insert(RefElem* pos, u32 count, RefElem* value);    // 0x00ea3d10
  };
  union MsgValue {
    float mFloat;
    u32   mUInt;
    void* mPtr;
  };
  struct Msg {
    u32        mField_00;           // 0x00
    cUILayout* mpSender_04;         // 0x04
    u32        mType_08;            // 0x08  message type
    MsgValue   mValueA_0c;          // 0x0c  payload (float / int / key)
    MsgValue   mValueB_10;          // 0x10  payload (float / int / key)
    u32        mField_14;           // 0x14
    s32        mParam_18;           // 0x18  integer payload
  };

  void**  mpVtbl_00;              // 0x00
  void**  mpVtblRefCount_04;      // 0x04  base refcount vtable
  u32     mRefCount_08;           // 0x08
  cPlayerCityMusicConfig* mConfig_0c;  // 0x0c
  cPlayerCityMusic* mpMusic_10;   // 0x10
  cUILayout*      mpLayout_14;    // 0x14
  cNoteVec        mNoteLayouts_18[3];  // 0x18 .. 0x53
  u8      mEditMode_54;           // 0x54  edit (1) / play (0) layout
  u8      mField_55;              // 0x55  constant 1
  u32     mActiveNoteId_58;       // 0x58
  u32     mTempo_5c;              // 0x5c
  s32     mField_60;              // 0x60
  float   mOutline_64[4];         // 0x64  note outline {-w,-h,+w,+h}
  float   mfNoteWidth_74;         // 0x74
  float   mfNoteHeight_78;        // 0x78
  float   mfGridLeft_7c;          // 0x7c  pitch grid origin
  float   mfSpacingX_80;          // 0x80  horizontal note spacing
  float   mfSpacingY_84;          // 0x84  vertical note spacing
  float   mfRowHeight_88;         // 0x88  vertical step per pitch degree
  u32     mMovingNoteId_8c;       // 0x8c  dragged note + 1 (0 = none)
  u8      mInitialNote_90;        // 0x90
  float   mInitialPitch_94;       // 0x94
  float   mfInitialDuration_98;   // 0x98
  u32     mLastIndex_9c;          // 0x9c
  NoteCell mDragCell_a0;          // 0xa0
  float   mfWheelStart_a4;        // 0xa4
  float   mfWheelCurrent_a8;      // 0xa8
  u32     mPad_ac;                // 0xac
  Stopwatch mWheelTimer_b0;       // 0xb0
  u32     mPad_c0[2];             // 0xc0  the end of the 0x18-byte EA::Stopwatch

  cCityMusicNoteEditor(cPlayerCityMusicConfig* config);      // 0x00ea3c20
  void AddRef()  { ((void (__thiscall*)(cCityMusicNoteEditor*))mpVtbl_00[0])(this); }
  void Release() { ((void (__thiscall*)(cCityMusicNoteEditor*))mpVtbl_00[1])(this); }
  void Destroy();                                            // 0x00ea3ab0
  void Update();                                             // 0x00ea3b50
  void Shutdown();                                           // 0x00ea3ed0
  void ReloadConfig();                                       // 0x00ea3f10
  bool Init(cUILayout* layout, bool editMode);               // 0x00ea4250
  bool DoMessage(s32 eventId, Msg* msg);              // 0x00ea34f0
  void SetMusic(cPlayerCityMusic* p);                        // 0x00ea2d50
  void RedrawMelody(bool flag);                              // 0x00ea3420
  void SetSoundProperty(u32 value);                          // 0x00ea3040
  void LoopMelody();                                         // 0x00ea3120
  void SetTempo(u32 tempo);                                  // 0x00ea2f40
  void SetActiveNoteId(u32 id);                              // 0x00ea3390
  void FastRoundToInt23(u32 note, float value);              // 0x00ea2da0
};

} }  // namespace SP::Audio

#endif  // GAME_SP_AUDIO_CCITYMUSICNOTEEDITOR_H
