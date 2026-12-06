// src/game/SPGonzago/SPAudioCityMusicNoteEditor.cpp -- migrated from slice(s) s00ea28f0, s00ea34f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicNoteEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/Stopwatch.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
extern void* vtEditorMain[];      // 0x014872c0
extern void* vtEditorRefCount[];  // 0x014872b0
extern void* vtEditorBase[];      // 0x013eb938
extern void* vtRefCountBase[];    // 0x013ec458
#include <string.h>
#include <stddef.h>

// ---- items of slice s00ea34f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
template <class T> const T& MinRef(const T& a, const T& b) { return a < b ? a : b; }
template <class T> const T& MaxRef(const T& a, const T& b) { return a < b ? b : a; }
struct Vec2 { float x, y; };
struct ResKey {
  u32 mType_00;
  u32 mGroup_04;
  u32 mName_08;
};
struct RefElem {
  struct cUILayout* mpObject;
};
void*  __cdecl operator new(unsigned int size);
void   __cdecl operator_delete_array(void* p);                             // 0x00f47380
void*  __cdecl EAAlloc(u32 size, const char* area, int, int,
                       const char* file, int line);                        // 0x00f473a0
void*  __cdecl operator new(unsigned int size, const char* area,
                            int, int, int, int);                           // tagged operator new
void*  __cdecl memcpy(void* dst, const void* src, unsigned int size);
void __cdecl uninitialized_copy_RefElem(RefElem* first, RefElem* last, RefElem* dst);  // 0x01022c60
void __cdecl copy_backward_ool(RefElem* first, RefElem* last, RefElem* dst);           // 0x005c1dc0
void __cdecl fill_ool(RefElem* first, RefElem* last, const RefElem& value);            // 0x00657f20
void __cdecl uninitialized_fill_n_ref(RefElem* first, u32 n, const RefElem& value);    // 0x005769d0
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
struct cUILayout {
  void** mpVtbl_00;               // 0x00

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
  void        AddRef()  { ((void (__thiscall*)(cUILayout*))mpVtbl_00[1])(this); }             // +0x04
  void        Release() { ((void (__thiscall*)(cUILayout*))mpVtbl_00[2])(this); }             // +0x08

  void Construct();                                              // 0x00810000
  bool Init(const ResKey& key, bool flag, u32 name);             // 0x008120d0
  bool SetParentWin(cUILayout* parent, bool flag, u32 name);     // 0x008121b0
  void SetVisibility(bool visible);                              // 0x00810590
  cUILayout* FindWindowByID(u32 id, s32 flag);                   // 0x008105b0
};
struct cWindowManager;
cWindowManager* __cdecl WindowManager();                          // 0x0067caa0
struct cWindowManager {                    // only the vtable slots this file calls
  void** mpVtbl_00;
  void ShowWindow58(s32 a, cUILayout* w)
      { ((void (__thiscall*)(cWindowManager*, s32, cUILayout*))mpVtbl_00[22])(this, a, w); }  // +0x58
  void ShowWindow5c(s32 a, cUILayout* w)
      { ((void (__thiscall*)(cWindowManager*, s32, cUILayout*))mpVtbl_00[23])(this, a, w); }  // +0x5c
  void SetTimerValue(s32 a, s32 value)
      { ((void (__thiscall*)(cWindowManager*, s32, s32))mpVtbl_00[19])(this, a, value); }     // +0x4c
};
struct cPlayerCityMusicConfig {
  u8          mPad_00[0x14];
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
  u8          mPad_64[0x4c];
  u32         mWheelDelay_b0;     // 0xb0  wheel time-out in timer units
};
union NoteCell {
  u32   mBits;
  float mValue;
};
struct cPlayerCityMusic {
  void**    mpVtbl_00;            // 0x00
  u8        mPad_04[0x154];
  u32       mActiveNoteId_158;    // 0x158
  u32       mTempoBits_15c;       // 0x15c  tempo value forwarded to SetTempo
  u8        mPad_160[0x6c];
  NoteCell* mpNoteCells_1cc;      // 0x1cc  per-note drag cell
  u8        mPad_1d0[0x10];
  float*    mpNotePitches_1e0;    // 0x1e0  per-note pitch
  void PlayNote(u32 note);                                   // 0x00eacf10
  void RemoveNote(u32 note);                                 // 0x00eae610
  void MoveNote(u32 from, u32 to);                           // 0x00eaf8d0
  void SetNotePitch(u32 note, s32 pitch);                    // 0x00ead870
  void SetNoteDuration(u32 note, float duration);            // 0x00ead0c0
  void AddUndoState();                                       // 0x00eb1170
  float FUN_00ead040();                                      // 0x00ead040
  void FUN_00eacf70(s32 a);                                  // 0x00eacf70
  void Release() { ((void (__thiscall*)(cPlayerCityMusic*))mpVtbl_00[1])(this); }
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
struct cCityMusicNoteEditor {
  void**  mpVtbl_00;              // 0x00
  void**  mpVtblRefCount_04;      // 0x04  base refcount vtable
  u32     mRefCount_08;           // 0x08
  cPlayerCityMusicConfig* mConfig_0c;  // 0x0c
  cPlayerCityMusic* mpMusic_10;   // 0x10
  cUILayout*      mpLayout_14;    // 0x14
  cNoteVec        mNoteLayouts_18[3];  // 0x18 .. 0x53
  u8      mEditMode_54;           // 0x54  edit (1) / play (0) layout
  u8      mField_55;              // 0x55  constant 1
  u32     mField_58;              // 0x58  zeroed, unused here
  u32     mField_5c;              // 0x5c
  u32     mField_60;              // 0x60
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

  cCityMusicNoteEditor(cPlayerCityMusicConfig* config);      // 0x00ea3c20
  void Destroy();                                            // 0x00ea3ab0
  void Update();                                             // 0x00ea3b50
  void ResetNoteLayouts();                                   // 0x00ea3ed0
  void DoMessage();                                          // 0x00ea3f10
  bool SetLayoutAndRebuild(cUILayout* layout, bool editMode); // 0x00ea4250
  bool OnMessage(s32 eventId, struct Msg* msg);              // 0x00ea34f0
  void SetSoundProperty(u32 value);                          // 0x00ea3040
  void LoopMelody();                                         // 0x00ea3120
  void SetTempo(u32 tempo);                                  // 0x00ea2f40
  void SetActiveNoteId(u32 id);                              // 0x00ea3390
  void FastRoundToInt23(u32 note, float value);              // 0x00ea2da0
};
void __cdecl RedrawNoteDuration(cUILayout* parent, bool flag);  // 0x00ea30b0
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
extern u32 gNoteLayoutKeys[3];    // 0x014872a4
// ---- items of slice s00ea34f0 end

// ---- items of slice s00ea28f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* gNoteLayoutTable;                                  // 0x01440aec
static inline void** VTP(void* p) { return *(void***)p; }
struct cPlayerCityMusicConfig_s00ea_28f0 {
    u8    mPad_00[0x10];
    u32   mMinNotes_10;                  // +0x10
    u32   mMaxNotes_14;                  // +0x14
    u8    mPad_18[0x04];
    float mBeatStep_1c;                  // +0x1c
    float mBeatMax_20;                   // +0x20
    u8    mPad_24[0x3c];
    u32   mRangeMax_60;                  // +0x60
    u8    mPad_64[0x3c];
    u32   mNoteIcons_a0[1];              // +0xa0
};
struct NoteCellVec {
    NoteCell* mpBegin_00;
    NoteCell* mpEnd_04;
    s32 size() const { return (s32)(mpEnd_04 - mpBegin_00); }
};
struct cPlayerCityMusic_s00ea_28f0 {
    void**    mpVtbl_00;                 // +0x00
    u8        mPad_04[0x124];
    u32*      mpNoteIcons_128;           // +0x128
    u8        mPad_12c[0x2c];
    u32       mActiveNoteId_158;         // +0x158
    u32       mTempoBits_15c;            // +0x15c
    u8        mPad_160[0x6c];
    NoteCellVec mCells_1cc;              // +0x1cc / +0x1d0
    u8        mPad_1d4[0x0c];
    float*    mpNotePitches_1e0;         // +0x1e0

    void AddRef() { ((void (__thiscall*)(cPlayerCityMusic_s00ea_28f0*))mpVtbl_00[0])(this); }
    void Release() { ((void (__thiscall*)(cPlayerCityMusic_s00ea_28f0*))mpVtbl_00[1])(this); }
    void FUN_00eacf70(bool on);  // 0x00eacf70 (cPlayerCityMusic::FUN_00eacf70)
};
struct RefElem_s00ea_28f0 {
    struct cUILayout_s00ea_28f0* mpObject;
};
struct cNoteVec_s00ea_28f0 {
    RefElem_s00ea_28f0* mpBegin_00;
    RefElem_s00ea_28f0* mpEnd_04;
    RefElem_s00ea_28f0* mpCap_08;
    u32      mAlloc_0c;
    u32      mAlloc2_10;
};
struct cUILayout_s00ea_28f0 {
    union {
        void** mpVtbl_00;
        struct {
            void* pad[0x7c / 4];
            void (__thiscall* SetFlag)(cUILayout_s00ea_28f0*, s32, bool);
        }* mpVtblFn;
    };

    cUILayout_s00ea_28f0* FindChildWindow(u32 id)
        { return ((cUILayout_s00ea_28f0* (__thiscall*)(cUILayout_s00ea_28f0*, u32))mpVtbl_00[3])(this, id); }        // +0x0c
    void* GetChild(void* prev)
        { return ((void* (__thiscall*)(cUILayout_s00ea_28f0*, void*))mpVtbl_00[0x10c / 4])(this, prev); } // +0x10c
    cUILayout_s00ea_28f0* NextChild(cUILayout_s00ea_28f0* prev)
        { return ((cUILayout_s00ea_28f0* (__thiscall*)(cUILayout_s00ea_28f0*, cUILayout_s00ea_28f0*))mpVtbl_00[0x10c / 4])(this, prev); } // +0x10c
    void SetValue(s32 a, bool b)
        { ((void (__thiscall*)(cUILayout_s00ea_28f0*, s32, bool))mpVtbl_00[0x28 / 4])(this, a, b); }      // +0x28
    float* GetRect()
        { return ((float* (__thiscall*)(cUILayout_s00ea_28f0*))mpVtbl_00[0x38 / 4])(this); }               // +0x38
    void SetRect4(float* r)
        { ((void (__thiscall*)(cUILayout_s00ea_28f0*, float*))mpVtbl_00[0x60 / 4])(this, r); }             // +0x60
    void SetFloat(float v)
        { ((void (__thiscall*)(cUILayout_s00ea_28f0*, float))mpVtbl_00[0x18 / 4])(this, v); }              // +0x18
    void SetIndex(s32 a)
        { ((void (__thiscall*)(cUILayout_s00ea_28f0*, s32))mpVtbl_00[0x5c / 4])(this, a); }                // +0x5c
    void SetRect2(float* r)
        { ((void (__thiscall*)(cUILayout_s00ea_28f0*, float*))mpVtbl_00[0x6c / 4])(this, r); }             // +0x6c

    cUILayout_s00ea_28f0* FindWindowByID(u32 id, s32 flag);                 // 0x008105b0
    void SetVisibility(bool visible);                            // 0x00810590
};
struct cCityMusicNoteEditor_s00ea_28f0 {
    void**  mpVtbl_00;                   // 0x00
    void**  mpVtblRefCount_04;           // 0x04
    u32     mRefCount_08;                // 0x08
    cPlayerCityMusicConfig_s00ea_28f0* mConfig_0c;  // 0x0c
    cPlayerCityMusic_s00ea_28f0* mpMusic_10;        // 0x10
    cUILayout_s00ea_28f0*      mpLayout_14;         // 0x14
    cNoteVec_s00ea_28f0 mNoteLayouts_18[3];         // 0x18
    u8      mEditMode_54;                // 0x54
    u8      mField_55;                   // 0x55
    u8      mPad_56[2];
    u32     mActiveNoteId_58;            // 0x58
    u32     mTempo_5c;                   // 0x5c
    s32     mField_60;                   // 0x60
    float   mOutline_64[4];              // 0x64
    float   mfNoteWidth_74;              // 0x74
    float   mfNoteHeight_78;             // 0x78
    float   mfGridLeft_7c;               // 0x7c
    float   mfSpacingX_80;               // 0x80
    float   mfSpacingY_84;               // 0x84
    float   mfRowHeight_88;              // 0x88
    u8      mPad_8c[0x2c];

    void SetMusic(cPlayerCityMusic_s00ea_28f0* p);                  // 0x00ea2d50
    void FastRoundToInt23(u32 note, float value);        // 0x00ea2da0
    void SetTempo(u32 tempo);                            // 0x00ea2f40
    void SetSoundProperty(bool up);                      // 0x00ea3040
    void SetActiveNoteId(u32 id);                        // 0x00ea3390
    void RedrawMelody(s32 flag);                         // 0x00ea3420
    void LoopMelody();                                   // 0x00ea3120
};
void __cdecl RecursiveButtonSelect(void* window, s32 select);   // 0x00ea03e0
struct NoteLayoutRow {
    s32  mNext_00;
    u8   mPad_04[0x0c];
};
// ---- items of slice s00ea28f0 end

// @ 0x00ea2d50
void cCityMusicNoteEditor_s00ea_28f0::SetMusic(cPlayerCityMusic_s00ea_28f0* p)
{
    cPlayerCityMusic_s00ea_28f0* old = mpMusic_10;
    if (p != old) {
        if (p)
            p->AddRef();
        mpMusic_10 = p;
        if (old)
            old->Release();
    }
    if (mpMusic_10)
        mpMusic_10->FUN_00eacf70(mField_60 > 0);
}

// @ 0x00ea2da0
void cCityMusicNoteEditor_s00ea_28f0::FastRoundToInt23(u32 note, float value)
{
    cUILayout_s00ea_28f0* w0 = mNoteLayouts_18[1].mpBegin_00[note].mpObject->FindWindowByID(0x4506b98, 1);
    cUILayout_s00ea_28f0* w1 = mNoteLayouts_18[0].mpBegin_00[note].mpObject->FindWindowByID(0x4515be8, 1);
    cUILayout_s00ea_28f0* l2 = mNoteLayouts_18[1].mpBegin_00[note].mpObject;
    cUILayout_s00ea_28f0* w2 = l2->FindWindowByID(0x4515bb0, 1);

    float* rect = w2->GetRect();
    float r[4];
    r[0] = rect[0];
    r[2] = rect[2];
    float x0 = r[0];
    float x2 = r[2];

    float spb = 60.0f / (float)mTempo_5c;
    float scale = (1.0f / mConfig_0c->mBeatMax_20) * value;
    float out[4];
    out[0] = mOutline_64[0] * scale;
    out[1] = mOutline_64[1] * scale;
    out[2] = mOutline_64[2] * scale;
    out[3] = mOutline_64[3] * scale;

    w0->SetRect4(out);
    w1->SetRect4(out);

    float dur = spb * value;
    float ratio = (x2 - x0) / ((out[2] - out[0]) + (x2 - x0));

    for (cUILayout_s00ea_28f0* it = w1->NextChild(0); it; it = w1->NextChild(it)) {
        cUILayout_s00ea_28f0* a = it->FindChildWindow(0x8f2b630b);
        if (a)
            a->SetFloat(dur);
        cUILayout_s00ea_28f0* b = it->FindChildWindow(0xaf3dad29);
        if (b)
            b->SetFloat(ratio);
    }
}

// @ 0x00ea2f40
void cCityMusicNoteEditor_s00ea_28f0::SetTempo(u32 tempo)
{
    if (tempo == mTempo_5c)
        return;

    float spb;
    if (mTempo_5c > 0)
        spb = 60.0f / (float)mTempo_5c;
    else
        spb = 0.0f;

    u32 count = (u32)mpMusic_10->mCells_1cc.size();
    for (u32 i = 0; i < count; ++i) {
        float v = mpMusic_10->mpNotePitches_1e0[i] * spb;
        cUILayout_s00ea_28f0* w = mNoteLayouts_18[0].mpBegin_00[i].mpObject->FindWindowByID(0x4515be8, 1);
        for (cUILayout_s00ea_28f0* it = w->NextChild(0); it; it = w->NextChild(it)) {
            cUILayout_s00ea_28f0* prop = it->FindChildWindow(0x8f2b630b);
            if (prop)
                prop->SetFloat(v);
        }
    }
    mTempo_5c = tempo;
}

struct NoteChildIter { s32* mp; };
struct NoteLayoutVt {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f1a(); virtual void f1b(); virtual void f1c(); virtual void f1d(); virtual void f1e(); 
    virtual void SetDuration(s32 kind, s32 value);     // +0x7c
    virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29(); virtual void g2a(); virtual void g2b(); virtual void g2c(); virtual void g2d(); virtual void g2e(); virtual void g2f(); virtual void g30(); virtual void g31(); virtual void g32(); 
    virtual void FirstChild(NoteChildIter* out);       // +0xcc
    virtual void LastChild(NoteChildIter* out);        // +0xd0
};
// @ 0x00ea30b0
void __cdecl RedrawNoteDuration(cUILayout_s00ea_28f0* p, s32 value)
{
    NoteChildIter first;
    NoteChildIter last;
    ((NoteLayoutVt*)p)->FirstChild(&first);
    ((NoteLayoutVt*)p)->LastChild(&last);
    for (; first.mp != last.mp; first.mp = (s32*)*first.mp)
        RedrawNoteDuration((cUILayout_s00ea_28f0*)(gNoteLayoutTable + (s32)first.mp), value);
    ((NoteLayoutVt*)p)->SetDuration(2, value);
}

// @ 0x00ea3120
void cCityMusicNoteEditor_s00ea_28f0::LoopMelody()
{
    if (!mpMusic_10)
        return;

    u32 tempo = mpMusic_10->mTempoBits_15c;
    mTempo_5c = MaxRef(tempo, 1u);

    u32 count = (u32)mpMusic_10->mCells_1cc.size();

    cUILayout_s00ea_28f0* a = mpLayout_14->FindWindowByID(0x4ecfe40, 1);
    cUILayout_s00ea_28f0* b = mpLayout_14->FindWindowByID(0x4ecfe08, 1);
    if (a && b) {
        a->mpVtblFn->SetFlag(a, 2, mField_55 && count < mConfig_0c->mMaxNotes_14);
        b->mpVtblFn->SetFlag(b, 2, mField_55 && count > mConfig_0c->mMinNotes_10);
    }

    cUILayout_s00ea_28f0* c = mpLayout_14->FindWindowByID(0x4efc540, 1);
    if (c) {
        cUILayout_s00ea_28f0* h = c->FindChildWindow(0x8ed27e7a);
        if (h)
            h->SetValue(4, mField_60 > 0);
    }

    mfGridLeft_7c = (float)(mConfig_0c->mMaxNotes_14 - count) * mfSpacingX_80 * 0.5f
                    + mfNoteWidth_74;

    for (u32 i = 0; i < count; ++i) {
        float r[4];
        r[0] = (float)i * mfSpacingX_80 + mfGridLeft_7c;
        r[1] = (float)(mConfig_0c->mRangeMax_60 - mpMusic_10->mCells_1cc.mpBegin_00[i].mBits)
               * mfRowHeight_88 + mfNoteHeight_78;
        r[2] = r[0] + mfSpacingX_80;
        r[3] = r[1] + mfSpacingY_84;

        FastRoundToInt23(i, mpMusic_10->mpNotePitches_1e0[i]);

        for (u32 row = 0; row < 3; ++row) {
            cUILayout_s00ea_28f0* w = mNoteLayouts_18[row].mpBegin_00[i].mpObject->FindWindowByID(0x4515bb0, 1);
            w->SetRect2(r);
            if (row != 1)
                w->SetIndex(mConfig_0c->mNoteIcons_a0[mpMusic_10->mpNoteIcons_128[i]]);
            mNoteLayouts_18[row].mpBegin_00[i].mpObject->SetVisibility(true);
        }
    }

    for (u32 i = count; i < mConfig_0c->mMaxNotes_14; ++i) {
        for (int row = 0; row < 3; ++row)
            mNoteLayouts_18[row].mpBegin_00[i].mpObject->SetVisibility(false);
    }
}

// @ 0x00ea3390
void cCityMusicNoteEditor_s00ea_28f0::SetActiveNoteId(u32 id)
{
    u32 old = mActiveNoteId_58;
    if (id == old)
        return;
    if (old) {
        for (int i = 0; i < 3; ++i) {
            RecursiveButtonSelect(mNoteLayouts_18[i].mpBegin_00[mActiveNoteId_58 - 1].mpObject
                                      ->FindWindowByID(0x4515bb0, 1), 0);
        }
    }
    if (id) {
        for (int i = 0; i < 3; ++i) {
            RecursiveButtonSelect(mNoteLayouts_18[i].mpBegin_00[id - 1].mpObject
                                      ->FindWindowByID(0x4515bb0, 1), 1);
        }
    }
    mActiveNoteId_58 = id;
}

// @ 0x00ea3420
void cCityMusicNoteEditor_s00ea_28f0::RedrawMelody(s32 flag)
{
    mField_55 = (u8)flag;
    RedrawNoteDuration(mpLayout_14->FindWindowByID(0x4595798, 1), flag);

    u32 count = (u32)mpMusic_10->mCells_1cc.size();

    cUILayout_s00ea_28f0* a = mpLayout_14->FindWindowByID(0x4ecfe40, 1);
    cUILayout_s00ea_28f0* b = mpLayout_14->FindWindowByID(0x4ecfe08, 1);
    if (a && b) {
        a->mpVtblFn->SetFlag(a, 2, mField_55 && count < mConfig_0c->mMaxNotes_14);
        b->mpVtblFn->SetFlag(b, 2, mField_55 && count > mConfig_0c->mMinNotes_10);
    }
}

// @ 0x00ea34f0
bool cCityMusicNoteEditor::OnMessage(s32 eventId, Msg* msg)
{
  bool handled = false;
  switch (msg->mType_08) {
  case 1:
  case 9: {
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x4506b88)
      return false;

    s32 delta = 0;
    if (msg->mType_08 == 9) {
      delta = msg->mParam_18 / mConfig_0c->mWheelIncrement_24;
    } else if (msg->mValueB_10.mPtr == mConfig_0c->mpBeatUpKey_28) {
      delta = 1;
    } else if (msg->mValueB_10.mPtr == mConfig_0c->mpBeatDownKey_2c) {
      delta = -1;
    }
    handled = delta != 0;
    if (!handled)
      return false;

    u32 note = sender->GetIndex();
    float base = mpMusic_10->mpNotePitches_1e0[note];
    if (mWheelTimer_b0.IsStopped())
      mfWheelStart_a4 = base;
    mWheelTimer_b0.Restart();

    float value = (float)delta * mConfig_0c->mBeatStep_1c + base;
    value = MaxRef(MinRef(value, mConfig_0c->mBeatMax_20),
                   mConfig_0c->mBeatStep_1c);
    mfWheelCurrent_a8 = value;
    if (value != base) {
      mpMusic_10->SetNoteDuration(note, value);
      FastRoundToInt23(note, value);
    }
    return handled;
  }
  case 6: {
    if (mMovingNoteId_8c != 0)
      return false;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x4506b88)
      return false;
    if ((sender->GetFlags() & 2) == 0)
      return false;

    handled = true;
    u32 note = sender->GetIndex();
    mLastIndex_9c = note;
    mDragCell_a0 = mpMusic_10->mpNoteCells_1cc[note];
    mMovingNoteId_8c = note + 1;

    Vec2 local;
    sender->ToLocal(&local, msg->mValueA_0c.mFloat, msg->mValueB_10.mFloat);
    cUILayout* child = sender->GetChild();
    Vec2 out;
    float* pitch = child->Transform(&out, local.x, local.y);
    mInitialPitch_94 = pitch[0];
    mfInitialDuration_98 = pitch[1];

    WindowManager()->ShowWindow58(1, mpLayout_14->FindWindowByID(0x41918a2, 1));
    if (msg->mParam_18 != 1000)
      return handled;

    SetSoundProperty(0);
    mpMusic_10->PlayNote(mLastIndex_9c);
    mInitialNote_90 = 1;
    return handled;
  }
  case 7: {
    if (mMovingNoteId_8c == 0)
      return false;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x41918a2)
      return false;

    u32 note = mMovingNoteId_8c - 1;
    handled = true;
    if (note != mLastIndex_9c
        || mpMusic_10->mpNoteCells_1cc[note].mBits != mDragCell_a0.mBits)
      mpMusic_10->AddUndoState();
    mMovingNoteId_8c = 0;
    WindowManager()->ShowWindow5c(1, mpLayout_14->FindWindowByID(0x41918a2, 1));
    if (mInitialNote_90) {
      SetSoundProperty(1);
      mInitialNote_90 = 0;
    }
    return handled;
  }
  case 8: {
    if (mMovingNoteId_8c == 0)
      return false;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x41918a2)
      return false;

    handled = true;
    u32 note = mMovingNoteId_8c - 1;
    float* rect = sender->GetRect();
    float mouseX = msg->mValueA_0c.mFloat;
    float mouseY = msg->mValueB_10.mFloat;
    float width = rect[2] - rect[0];
    float height = rect[3] - rect[1];

    if (mouseX >= 0.0f && mouseY >= 0.0f && width > mouseX && height > mouseY) {
      float limitX = (width - mfSpacingX_80) - mfGridLeft_7c;
      float limitY = (height - mfSpacingY_84) - mfNoteHeight_78;
      float offsetX = mouseX - mInitialPitch_94;
      float offsetY = mouseY - mfInitialDuration_98;

      float snappedX = MaxRef(MinRef(offsetX, limitX), mfGridLeft_7c);
      float snappedY = MaxRef(MinRef(offsetY, limitY), mfNoteHeight_78);

      s32 newNote = (s32)((snappedX - mfGridLeft_7c) / mfSpacingX_80);
      bool moved = false;
      if (note != (u32)newNote) {
        mpMusic_10->MoveNote(note, (u32)newNote);
        note = (u32)newNote;
        mMovingNoteId_8c = (u32)newNote + 1;
        moved = true;
      }

      s32 pitch = (s32)mConfig_0c->mRangeMax_60
                  - (s32)((snappedY - mfNoteHeight_78) / mfRowHeight_88);
      if (mpMusic_10->mpNoteCells_1cc[note].mBits != (u32)pitch) {
        mpMusic_10->SetNotePitch(note, pitch);
        if (mInitialNote_90) {
          mpMusic_10->PlayNote(note);
          LoopMelody();
          return handled;
        }
      } else if (!moved) {
        return handled;
      }
      LoopMelody();
      return handled;
    }

    mpMusic_10->RemoveNote(note);
    LoopMelody();
    mpMusic_10->AddUndoState();
    mMovingNoteId_8c = 0;
    WindowManager()->ShowWindow5c(1, mpLayout_14->FindWindowByID(0x41918a2, 1));
    if (mInitialNote_90) {
      SetSoundProperty(1);
      mInitialNote_90 = 0;
    }
    return handled;
  }
  case 10: {
    if (msg->mValueA_0c.mUInt != 1)
      return handled;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x4506b88)
      return handled;
    WindowManager()->SetTimerValue(0, msg->mParam_18);
    return handled;
  }
  }
  return false;
}

// @ 0x00ea3ab0
void cCityMusicNoteEditor::Destroy()
{
  mpVtbl_00 = vtEditorMain;
  mpVtblRefCount_04 = vtEditorRefCount;
  cNoteVec* pRow = &mNoteLayouts_18[3];
  s32 i = 2;
  do {
    --pRow;
    RefElem* end = pRow->mpEnd_04;
    RefElem* elem = pRow->mpBegin_00;
    for (; elem < end; ++elem) {
      if (elem->mpObject)
        elem->mpObject->Release();
    }
    if (pRow->mpBegin_00)
      operator_delete_array(pRow->mpBegin_00);
  } while (--i >= 0);
  if (mpLayout_14)
    mpLayout_14->Release();
  if (mpMusic_10)
    mpMusic_10->Release();
  mpVtblRefCount_04 = vtRefCountBase;
  mpVtbl_00 = vtEditorBase;
}

// @ 0x00ea3b50
void cCityMusicNoteEditor::Update()
{
  SetTempo(mpMusic_10->mTempoBits_15c);
  SetActiveNoteId(mpMusic_10->mActiveNoteId_158);

  cUILayout* window = mpLayout_14->FindWindowByID(0x508dc80, 1);
  if (window) {
    cUILayout* bar = window->FindChildWindow(0x10edf11);
    if (bar) {
      void** barVtbl = bar->mpVtbl_00;
      float value = mpMusic_10->FUN_00ead040() * 100.0f;
      ((void (__thiscall*)(cUILayout*, float))barVtbl[1])(bar, value);
    }
  }

  if (!mWheelTimer_b0.IsStopped()) {
    long long elapsed = mWheelTimer_b0.GetElapsedTime();
    if ((unsigned long long)elapsed > (unsigned long long)mConfig_0c->mWheelDelay_b0) {
      mWheelTimer_b0.StopTimer();
      if (mfWheelStart_a4 != mfWheelCurrent_a8)
        mpMusic_10->AddUndoState();
    }
  }
}

// @ 0x00ea3c20
cCityMusicNoteEditor::cCityMusicNoteEditor(cPlayerCityMusicConfig* config)
{
  mpVtblRefCount_04 = vtRefCountBase;
  mRefCount_08 = 0;
  mConfig_0c = config;
  mpVtbl_00 = vtEditorMain;
  mpVtblRefCount_04 = vtEditorRefCount;
  mpMusic_10 = 0;
  mpLayout_14 = 0;
  for (s32 i = 0; i < 3; ++i) {
    mNoteLayouts_18[i].mpBegin_00 = 0;
    mNoteLayouts_18[i].mpEnd_04 = 0;
    mNoteLayouts_18[i].mpCap_08 = 0;
  }
  mEditMode_54 = 0;
  mField_55 = 1;
  mField_58 = 0;
  mField_5c = 0;
  mField_60 = 0;
  mfNoteWidth_74 = 0.0f;
  mfNoteHeight_78 = 0.0f;
  mfGridLeft_7c = 0.0f;
  mfSpacingX_80 = 0.0f;
  mfSpacingY_84 = 0.0f;
  mfRowHeight_88 = 0.0f;
  mMovingNoteId_8c = 0;
  mInitialNote_90 = 0;
  mInitialPitch_94 = 0.0f;
  mfInitialDuration_98 = 0.0f;
  mLastIndex_9c = 0;
  mDragCell_a0.mBits = 0;
  mfWheelStart_a4 = 0.0f;
  mfWheelCurrent_a8 = 0.0f;
  mWheelTimer_b0.Init(4, false);
}

// @ 0x00ea3d10
void cNoteVec::Insert(RefElem* pos, u32 count, RefElem* value)
{
  if ((u32)(mpCap_08 - mpEnd_04) < count) {
    u32 used = (u32)(mpEnd_04 - mpBegin_00);
    u32 growth = used * 2;
    if (used == 0)
      growth = 1;
    u32 capacity = used + count;
    if (capacity < growth)
      capacity = growth;

    RefElem* buffer = 0;
    if (capacity != 0)
      buffer = (RefElem*)EAAlloc(capacity * sizeof(RefElem), "Simulator", 0, 0,
                                 "eastl/allocator.h", 0xd1);

    u32 head = (u32)(pos - mpBegin_00);
    memcpy(buffer, mpBegin_00, head * sizeof(RefElem));
    RefElem* middle = buffer + head;
    uninitialized_fill_n_ref(middle, count, *value);
    RefElem* tail = middle + count;
    memcpy(tail, pos, (u32)(mpEnd_04 - pos) * sizeof(RefElem));
    if (mpBegin_00)
      operator_delete_array(mpBegin_00);
    mpBegin_00 = buffer;
    mpEnd_04 = tail + (mpEnd_04 - pos);
    mpCap_08 = buffer + capacity;
  } else if (count != 0) {
    RefElem item = *value;
    if (item.mpObject)
      item.mpObject->AddRef();

    u32 tailCount = (u32)(mpEnd_04 - pos);
    if (count < tailCount) {
      RefElem* split = mpEnd_04 - count;
      uninitialized_copy_RefElem(split, mpEnd_04, mpEnd_04);
      mpEnd_04 += count;
      copy_backward_ool(pos, split, mpEnd_04);
      fill_ool(pos, pos + count, item);
    } else {
      uninitialized_fill_n_ref(mpEnd_04, count - tailCount, item);
      mpEnd_04 += count - tailCount;
      uninitialized_copy_RefElem(pos, mpEnd_04 - (count - tailCount), mpEnd_04);
      mpEnd_04 += tailCount;
      fill_ool(pos, pos + tailCount, item);
    }
    if (item.mpObject)
      item.mpObject->Release();
  }
}

// @ 0x00ea3ed0
void cCityMusicNoteEditor::ResetNoteLayouts()
{
  if (mpMusic_10)
    mpMusic_10->FUN_00eacf70(0);
  mField_60 = 0;
  for (s32 i = 0; i < 3; ++i) {
    cNoteVec& row = mNoteLayouts_18[i];
    row.Erase(row.mpBegin_00, row.mpEnd_04);
  }
}

// @ 0x00ea3f10
void cCityMusicNoteEditor::DoMessage()
{
  cUILayout* parent = mpLayout_14->FindWindowByID(0x41918a2, 1);
  ResKey key;
  key.mType_00 = 0;
  key.mGroup_04 = 0x510a95b;
  key.mName_08 = 0x40464100;

  for (u32 group = 0; group < 3; ++group) {
    s32 noteCount = mConfig_0c->mNoteCount_14;
    cNoteVec& row = mNoteLayouts_18[group];

    if ((u32)(row.mpEnd_04 - row.mpBegin_00) < (u32)noteCount) {
      RefElem empty;
      empty.mpObject = 0;
      row.Insert(row.mpEnd_04,
                 (u32)noteCount - (u32)(row.mpEnd_04 - row.mpBegin_00), &empty);
    } else {
      row.Erase(row.mpBegin_00 + noteCount, row.mpEnd_04);
    }

    key.mType_00 = gNoteLayoutKeys[group];
    for (u32 i = 0; i < (u32)mConfig_0c->mNoteCount_14; ++i) {
      cUILayout* window = (cUILayout*)operator new(0x18, "Audio", 0, 0, 0, 0);
      if (window) {
        window->Construct();
      }
      RefElem* slot = &row.mpBegin_00[i];
      cUILayout* previous = slot->mpObject;
      if (window != previous) {
        if (window)
          window->AddRef();
        slot->mpObject = window;
        if (previous)
          previous->Release();
      }
      window->Init(key, false, 0x5b598fa);

      if (mEditMode_54 != 0 && group == 2) {
        cUILayout* noteWindow = window->FindWindowByID(0x4506b88, 1);
        noteWindow->SetNoteIndex(i);
        noteWindow->SetEditor(this);
      } else if (group == 1 && i == 0) {
        float* outerRect = parent->GetRect();
        cUILayout* noteRectWindow = window->FindWindowByID(0x4515bb0, 1);
        float* noteRect = noteRectWindow->GetRect();
        cUILayout* noteBoxWindow = window->FindWindowByID(0x4506b98, 1);
        float* noteBox = noteBoxWindow->GetRect4();

        mOutline_64[0] = noteBox[0];
        mOutline_64[1] = noteBox[1];
        mOutline_64[2] = noteBox[2];
        mOutline_64[3] = noteBox[3];

        float ratioX = mOutline_64[2] / (noteRect[2] - noteRect[0]);
        float ratioY = mOutline_64[3] / (noteRect[3] - noteRect[1]);
        float count = (float)(u32)mConfig_0c->mNoteCount_14;

        mfSpacingX_80 = (outerRect[2] - outerRect[0]) / (count + ratioX * 2.0f);
        mfNoteWidth_74 = mfSpacingX_80 * ratioX;
        mfSpacingY_84 = ((noteRect[3] - noteRect[1]) * mfSpacingX_80)
                        / (noteRect[2] - noteRect[0]);
        mfNoteHeight_78 = mfSpacingY_84 * ratioY;

        mOutline_64[2] = mfNoteWidth_74;
        mOutline_64[3] = mfNoteHeight_78;
        mOutline_64[0] = -mfNoteWidth_74;
        mOutline_64[1] = -mfNoteHeight_78;

        u32 range = mConfig_0c->mRangeMax_60 - mConfig_0c->mRangeMin_5c;
        float rangeF = (float)(u32)range;
        mfRowHeight_88 = (((outerRect[3] - outerRect[1]) - mfNoteHeight_78 * 2.0f)
                          - mfSpacingY_84) / rangeF;
      }

      window->SetParentWin(parent, true, 0x5b598fa);
      window->SetVisibility(false);
    }
  }

  if (mEditMode_54 == 0) {
    RedrawNoteDuration(parent, false);
  } else {
    ((void (__thiscall*)(cUILayout*, void*))((void**)parent->mpVtbl_00)[65])(parent, this);
  }
}

// @ 0x00ea4250
bool cCityMusicNoteEditor::SetLayoutAndRebuild(cUILayout* layout, bool editMode)
{
  cUILayout* old = mpLayout_14;
  if (layout != old) {
    if (layout)
      layout->AddRef();
    mpLayout_14 = layout;
    if (old)
      old->Release();
  }
  mEditMode_54 = editMode;
  DoMessage();
  return true;
}
