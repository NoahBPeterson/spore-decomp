// src/game/SPGonzago/SPAudioCityMusicNoteEditor.cpp -- migrated from slice(s) s00ea28f0, s00ea34f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicNoteEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/Stopwatch.h"
#include "cSPUILayout.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "SP/Accessor.h"

// unnamed retail callees and globals (address in the comment)
extern void* vtEditorMain[];      // 0x014872c0
extern void* vtEditorRefCount[];  // 0x014872b0
extern "C" void* vtbl_cEditorResource[];      // 0x013eb938
extern void* vtRefCountBase[];    // 0x013ec458
#include <string.h>
#include <stddef.h>
void operator delete[](void*);  // 0x00f47380

// Real callee declared with its definer's spelling (SPAudioPlayerCityMusic.cpp) so the
// decorated names match.  The definer's class is only a local struct there; this forward
// declaration gives this translation unit the same class and member signatures.
namespace SP { namespace Audio {
struct cPlayerCityMusic {
    void       FUN_00eacf70(unsigned char on);  // 0x00eacf70
    long double FUN_00ead040();                  // 0x00ead040
    void PlayNote(unsigned int note);                        // 0x00eacf10
    void SetNoteDuration(int note, float duration);          // 0x00ead0c0
};
struct cPlayerCityMusic_s00ea_d1a0 {
    void SetNotePitch(int note, int pitch);                  // 0x00ead870
};
} }
struct PlayerMusic {
    void MoveNote(unsigned int note, unsigned int numMoved); // 0x00eaf8d0
};
class cPlayerCityMusic_s00eb_0ea0 {
public:
    void AddUndoState();                                     // 0x00eb1170
};
inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it

// ---- items of slice s00ea34f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
template <class T> const T& MinRef(const T& a, const T& b) { return a < b ? a : b; }
template <class T> const T& MaxRef(const T& a, const T& b) { return a < b ? b : a; }
using SP::Audio::cCityMusicNoteEditor;
typedef cCityMusicNoteEditor::Vec2 Vec2;
typedef cCityMusicNoteEditor::ResKey ResKey;
typedef cCityMusicNoteEditor::RefElem RefElem;
typedef cCityMusicNoteEditor::Stopwatch Stopwatch;
typedef cCityMusicNoteEditor::cUILayout cUILayout;
typedef cCityMusicNoteEditor::cPlayerCityMusicConfig cPlayerCityMusicConfig;
typedef cCityMusicNoteEditor::NoteCell NoteCell;
typedef cCityMusicNoteEditor::cPlayerCityMusic cPlayerCityMusic;
typedef cCityMusicNoteEditor::cNoteVec cNoteVec;
typedef cCityMusicNoteEditor::MsgValue MsgValue;
typedef cCityMusicNoteEditor::Msg Msg;
void*  __cdecl operator new(unsigned int size);
void*  __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                           // tagged operator new
extern "C" void __cdecl FUN_01022c60(RefElem* first, RefElem* last, RefElem* dst) throw(...);  // 0x01022c60
extern "C" void __cdecl FUN_005c1dc0(RefElem* first, RefElem* last, RefElem* dst) throw(...);           // 0x005c1dc0
extern "C" void __cdecl FUN_00657f20(RefElem* first, RefElem* last, const RefElem& value) throw(...);            // 0x00657f20
extern "C" void __cdecl uninitialized_fill_n_ref(RefElem* first, u32 n, const RefElem& value) throw(...);    // 0x005769d0
struct cWindowManager;                    // defined below; SP::WindowManager returns the real IWindowMgr
struct cWindowManager {                    // only the vtable slots this file calls
  void** mpVtbl_00;
  void ShowWindow58(s32 a, cUILayout* w)
      { ((void (__thiscall*)(cWindowManager*, s32, cUILayout*))mpVtbl_00[22])(this, a, w); }  // +0x58
  void ShowWindow5c(s32 a, cUILayout* w)
      { ((void (__thiscall*)(cWindowManager*, s32, cUILayout*))mpVtbl_00[23])(this, a, w); }  // +0x5c
  void SetTimerValue(s32 a, s32 value)
      { ((void (__thiscall*)(cWindowManager*, s32, s32))mpVtbl_00[19])(this, a, value); }     // +0x4c
};
void __cdecl RedrawNoteDuration(cUILayout* parent, s32 flag);   // 0x00ea30b0
u32 gNoteLayoutKeys[3] = { 0xb4d7a4c9, 0x9e5eaf7d, 0xf1839789 };    // 0x014872a4
// ---- items of slice s00ea34f0 end

// Bridges to the real retail functions declared in src/game/include.  The stand-in window view keeps
// the vtable-shaped bodies this file needs, but the layout and timer calls go to the real classes.
enum {
    kEditorMsgBeat      = 1,
    kEditorMsgDragBegin = 6,
    kEditorMsgDragEnd   = 7,
    kEditorMsgDragMove  = 8,
    kEditorMsgWheel     = 9,
    kEditorMsgTimer     = 10,
};

struct Lay {
    cUILayout* m;
    Lay(cUILayout* p) : m(p) {}
    cUILayout* FindWindowByID(u32 id, s32 recursive)
        { return (cUILayout*)((cSPUILayout*)m)->FindWindowByID(id, recursive != 0); }   // 0x008105b0
    void SetVisibility(bool visible)
        { ((cSPUILayout*)m)->SetVisibility(visible); }                                  // 0x00810590
    bool Init(const ResKey& key, bool flag, u32 name)
        { return ((cSPUILayout*)m)->Init(*(const EA::ResourceMan::Key*)&key, flag, name); }          // 0x008120d0
    bool SetParentWin(cUILayout* parent, bool flag, u32 name)
        { return ((cSPUILayout*)m)->SetParentWin((EA::UTFWin::IWindow*)parent, flag, name); }        // 0x008121b0
};

static inline cWindowManager* WinMgr() { return (cWindowManager*)SP::WindowManager(); } // 0x0067caa0
static inline EA::Stopwatch* WheelTimer(Stopwatch* p) { return (EA::Stopwatch*)p; }      // 0x0093a5e0

// ---- items of slice s00ea28f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char* g_listNodeOffset;                                  // 0x01440aec
static inline void** VTP(void* p) { return *(void***)p; }
extern "C" void __cdecl RecursiveButtonSelect(void* window, s32 select) throw(...);   // 0x00ea03e0
struct NoteLayoutRow {
    s32  mNext_00;
    u8   mPad_04[0x0c];
};
// ---- items of slice s00ea28f0 end

// @ 0x00ea2d50
void cCityMusicNoteEditor::SetMusic(cPlayerCityMusic* p)
{
    cPlayerCityMusic* old = mpMusic_10;
    if (p != old) {
        if (p)
            p->AddRef();
        mpMusic_10 = p;
        if (old)
            old->Release();
    }
    if (mpMusic_10)
        ((SP::Audio::cPlayerCityMusic*)mpMusic_10)->FUN_00eacf70((unsigned char)(mField_60 > 0));
}

// @ 0x00ea2da0
void cCityMusicNoteEditor::FastRoundToInt23(u32 note, float value)
{
    cUILayout* w0 = Lay(mNoteLayouts_18[1].mpBegin_00[note].mpObject).FindWindowByID(0x4506b98, 1);
    cUILayout* w1 = Lay(mNoteLayouts_18[0].mpBegin_00[note].mpObject).FindWindowByID(0x4515be8, 1);
    cUILayout* l2 = mNoteLayouts_18[1].mpBegin_00[note].mpObject;
    cUILayout* w2 = Lay(l2).FindWindowByID(0x4515bb0, 1);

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

    for (cUILayout* it = w1->NextChild(0); it; it = w1->NextChild(it)) {
        cUILayout* a = it->FindChildWindow(0x8f2b630b);
        if (a)
            a->SetFloat(dur);
        cUILayout* b = it->FindChildWindow(0xaf3dad29);
        if (b)
            b->SetFloat(ratio);
    }
}

// @ 0x00ea2f40
void cCityMusicNoteEditor::SetTempo(u32 tempo)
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
        cUILayout* w = Lay(mNoteLayouts_18[0].mpBegin_00[i].mpObject).FindWindowByID(0x4515be8, 1);
        for (cUILayout* it = w->NextChild(0); it; it = w->NextChild(it)) {
            cUILayout* prop = it->FindChildWindow(0x8f2b630b);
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
void __cdecl RedrawNoteDuration(cUILayout* p, s32 value)
{
    NoteChildIter first;
    NoteChildIter last;
    ((NoteLayoutVt*)p)->FirstChild(&first);
    ((NoteLayoutVt*)p)->LastChild(&last);
    for (; first.mp != last.mp; first.mp = (s32*)*first.mp)
        RedrawNoteDuration((cUILayout*)(g_listNodeOffset + (s32)first.mp), value);
    ((NoteLayoutVt*)p)->SetDuration(2, value);
}

// @ 0x00ea3120
void cCityMusicNoteEditor::LoopMelody()
{
    if (!mpMusic_10)
        return;

    u32 tempo = mpMusic_10->mTempoBits_15c;
    mTempo_5c = MaxRef(tempo, 1u);

    u32 count = (u32)mpMusic_10->mCells_1cc.size();

    cUILayout* a = Lay(mpLayout_14).FindWindowByID(0x4ecfe40, 1);
    cUILayout* b = Lay(mpLayout_14).FindWindowByID(0x4ecfe08, 1);
    if (a && b) {
        a->mpVtblFn->SetFlag(a, 2, mField_55 && count < mConfig_0c->mNoteCount_14);
        b->mpVtblFn->SetFlag(b, 2, mField_55 && count > mConfig_0c->mMinNotes_10);
    }

    cUILayout* c = Lay(mpLayout_14).FindWindowByID(0x4efc540, 1);
    if (c) {
        cUILayout* h = c->FindChildWindow(0x8ed27e7a);
        if (h)
            h->SetValue(4, mField_60 > 0);
    }

    mfGridLeft_7c = (float)(mConfig_0c->mNoteCount_14 - count) * mfSpacingX_80 * 0.5f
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
            cUILayout* w = Lay(mNoteLayouts_18[row].mpBegin_00[i].mpObject).FindWindowByID(0x4515bb0, 1);
            w->SetRect2(r);
            if (row != 1)
                w->SetIndex(mConfig_0c->mNoteIcons_a0[mpMusic_10->mpNoteIcons_128[i]]);
            Lay(mNoteLayouts_18[row].mpBegin_00[i].mpObject).SetVisibility(true);
        }
    }

    for (u32 i = count; i < mConfig_0c->mNoteCount_14; ++i) {
        for (int row = 0; row < 3; ++row)
            Lay(mNoteLayouts_18[row].mpBegin_00[i].mpObject).SetVisibility(false);
    }
}

// @ 0x00ea3390
void cCityMusicNoteEditor::SetActiveNoteId(u32 id)
{
    u32 old = mActiveNoteId_58;
    if (id == old)
        return;
    if (old) {
        for (int i = 0; i < 3; ++i) {
            RecursiveButtonSelect(Lay(mNoteLayouts_18[i].mpBegin_00[mActiveNoteId_58 - 1].mpObject
                                      ).FindWindowByID(0x4515bb0, 1), 0);
        }
    }
    if (id) {
        for (int i = 0; i < 3; ++i) {
            RecursiveButtonSelect(Lay(mNoteLayouts_18[i].mpBegin_00[id - 1].mpObject
                                      ).FindWindowByID(0x4515bb0, 1), 1);
        }
    }
    mActiveNoteId_58 = id;
}

// @ 0x00ea3420
void cCityMusicNoteEditor::RedrawMelody(s32 flag)
{
    mField_55 = (u8)flag;
    RedrawNoteDuration(Lay(mpLayout_14).FindWindowByID(0x4595798, 1), flag);

    u32 count = (u32)mpMusic_10->mCells_1cc.size();

    cUILayout* a = Lay(mpLayout_14).FindWindowByID(0x4ecfe40, 1);
    cUILayout* b = Lay(mpLayout_14).FindWindowByID(0x4ecfe08, 1);
    if (a && b) {
        a->mpVtblFn->SetFlag(a, 2, mField_55 && count < mConfig_0c->mNoteCount_14);
        b->mpVtblFn->SetFlag(b, 2, mField_55 && count > mConfig_0c->mMinNotes_10);
    }
}

// @ 0x00ea34f0
bool cCityMusicNoteEditor::DoMessage(s32 eventId, Msg* msg)
{
  bool handled = false;
  switch (msg->mType_08) {
  case kEditorMsgBeat:
  case kEditorMsgWheel: {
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
    WheelTimer(&mWheelTimer_b0)->Restart();

    float value = (float)delta * mConfig_0c->mBeatStep_1c + base;
    value = MaxRef(MinRef(value, mConfig_0c->mBeatMax_20),
                   mConfig_0c->mBeatStep_1c);
    mfWheelCurrent_a8 = value;
    if (value != base) {
      ((SP::Audio::cPlayerCityMusic*)mpMusic_10)->SetNoteDuration(note, value);
      FastRoundToInt23(note, value);
    }
    return handled;
  }
  case kEditorMsgDragBegin: {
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
    mDragCell_a0 = mpMusic_10->mCells_1cc.mpBegin_00[note];
    mMovingNoteId_8c = note + 1;

    Vec2 local;
    sender->ToLocal(&local, msg->mValueA_0c.mFloat, msg->mValueB_10.mFloat);
    cUILayout* child = sender->GetChild();
    Vec2 out;
    float* pitch = child->Transform(&out, local.x, local.y);
    mInitialPitch_94 = pitch[0];
    mfInitialDuration_98 = pitch[1];

    WinMgr()->ShowWindow58(1, Lay(mpLayout_14).FindWindowByID(0x41918a2, 1));
    if (msg->mParam_18 != 1000)
      return handled;

    SetSoundProperty(0);
    ((SP::Audio::cPlayerCityMusic*)mpMusic_10)->PlayNote(mLastIndex_9c);
    mInitialNote_90 = 1;
    return handled;
  }
  case kEditorMsgDragEnd: {
    if (mMovingNoteId_8c == 0)
      return false;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x41918a2)
      return false;

    u32 note = mMovingNoteId_8c - 1;
    handled = true;
    if (note != mLastIndex_9c
        || mpMusic_10->mCells_1cc.mpBegin_00[note].mBits != mDragCell_a0.mBits)
      ((cPlayerCityMusic_s00eb_0ea0*)mpMusic_10)->AddUndoState();
    mMovingNoteId_8c = 0;
    WinMgr()->ShowWindow5c(1, Lay(mpLayout_14).FindWindowByID(0x41918a2, 1));
    if (mInitialNote_90) {
      SetSoundProperty(1);
      mInitialNote_90 = 0;
    }
    return handled;
  }
  case kEditorMsgDragMove: {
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
        ((PlayerMusic*)mpMusic_10)->MoveNote(note, (u32)newNote);
        note = (u32)newNote;
        mMovingNoteId_8c = (u32)newNote + 1;
        moved = true;
      }

      s32 pitch = (s32)mConfig_0c->mRangeMax_60
                  - (s32)((snappedY - mfNoteHeight_78) / mfRowHeight_88);
      if (mpMusic_10->mCells_1cc.mpBegin_00[note].mBits != (u32)pitch) {
        ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)mpMusic_10)->SetNotePitch(note, pitch);
        if (mInitialNote_90) {
          ((SP::Audio::cPlayerCityMusic*)mpMusic_10)->PlayNote(note);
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
    ((cPlayerCityMusic_s00eb_0ea0*)mpMusic_10)->AddUndoState();
    mMovingNoteId_8c = 0;
    WinMgr()->ShowWindow5c(1, Lay(mpLayout_14).FindWindowByID(0x41918a2, 1));
    if (mInitialNote_90) {
      SetSoundProperty(1);
      mInitialNote_90 = 0;
    }
    return handled;
  }
  case kEditorMsgTimer: {
    if (msg->mValueA_0c.mUInt != 1)
      return handled;
    cUILayout* sender = msg->mpSender_04;
    if (sender->GetID() != 0x4506b88)
      return handled;
    WinMgr()->SetTimerValue(0, msg->mParam_18);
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
      operator delete[](pRow->mpBegin_00);
  } while (--i >= 0);
  if (mpLayout_14)
    mpLayout_14->Release();
  if (mpMusic_10)
    mpMusic_10->Release();
  mpVtblRefCount_04 = vtRefCountBase;
  mpVtbl_00 = vtbl_cEditorResource;
}

// @ 0x00ea3b50
void cCityMusicNoteEditor::Update()
{
  SetTempo(mpMusic_10->mTempoBits_15c);
  SetActiveNoteId(mpMusic_10->mActiveNoteId_158);

  cUILayout* window = Lay(mpLayout_14).FindWindowByID(0x508dc80, 1);
  if (window) {
    cUILayout* bar = window->FindChildWindow(0x10edf11);
    if (bar) {
      void** barVtbl = bar->mpVtbl_00;
      float value = (float)((SP::Audio::cPlayerCityMusic*)mpMusic_10)->FUN_00ead040() * 100.0f;
      ((void (__thiscall*)(cUILayout*, float))barVtbl[1])(bar, value);
    }
  }

  if (!mWheelTimer_b0.IsStopped()) {
    long long elapsed = WheelTimer(&mWheelTimer_b0)->GetElapsedTime();
    if ((unsigned long long)elapsed > (unsigned long long)mConfig_0c->mWheelDelay_b0) {
      WheelTimer(&mWheelTimer_b0)->Stop();
      if (mfWheelStart_a4 != mfWheelCurrent_a8)
        ((cPlayerCityMusic_s00eb_0ea0*)mpMusic_10)->AddUndoState();
    }
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014872b0[];
extern "C" unsigned char g_014872c0[];
#pragma pack(push, 1)
struct il2c_bc0_s00ea3c20 { virtual void f(); int m0; __forceinline il2c_bc0_s00ea3c20(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00ea3c20 { virtual void f();  __forceinline il2c_bc1_s00ea3c20() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00ea3c20 { virtual void f();  __forceinline il2c_bc2_s00ea3c20() {  } };
#pragma pack(pop)
// @ 0x00ea3c20
cCityMusicNoteEditor::cCityMusicNoteEditor(cPlayerCityMusicConfig* config)
{
    float t1001 = (float)0;
    int t1002 = 0;
    int t1005 = (int)this;
    ((il2c_bc0_s00ea3c20*)((char*)t1005 + 4))->il2c_bc0_s00ea3c20::il2c_bc0_s00ea3c20(t1002);
    *(int*)&mConfig_0c = (int)config;
    ((il2c_bc1_s00ea3c20*)((char*)t1005 + 0))->il2c_bc1_s00ea3c20::il2c_bc1_s00ea3c20();
    ((il2c_bc2_s00ea3c20*)((char*)t1005 + 4))->il2c_bc2_s00ea3c20::il2c_bc2_s00ea3c20();
    *(int*)&mpMusic_10 = t1002;
    *(int*)&mpLayout_14 = t1002;
    *(int*)&mNoteLayouts_18 = t1002;
    *(int*)((char*)t1005 + 28) = t1002;
    *(int*)((char*)t1005 + 32) = t1002;
    *(int*)((char*)t1005 + 44) = t1002;
    *(int*)((char*)t1005 + 48) = t1002;
    *(int*)((char*)t1005 + 52) = t1002;
    *(int*)((char*)t1005 + 64) = t1002;
    *(int*)((char*)t1005 + 68) = t1002;
    *(int*)((char*)t1005 + 72) = t1002;
    mEditMode_54 = (unsigned char)((unsigned char)t1002);
    mField_55 = 1;
    mActiveNoteId_58 = t1002;
    mTempo_5c = t1002;
    mField_60 = t1002;
    mfNoteWidth_74 = (float)t1001;
    mfNoteHeight_78 = (float)t1001;
    mfGridLeft_7c = (float)t1001;
    mfSpacingX_80 = (float)t1001;
    mfSpacingY_84 = (float)t1001;
    mfRowHeight_88 = (float)t1001;
    mMovingNoteId_8c = t1002;
    mInitialNote_90 = (unsigned char)((unsigned char)t1002);
    mInitialPitch_94 = (float)t1001;
    mfInitialDuration_98 = (float)t1001;
    _ReadWriteBarrier();
    mLastIndex_9c = t1002;
    *(int*)((char*)t1005 + 160) = t1002;
    mfWheelStart_a4 = (float)t1001;
    mfWheelCurrent_a8 = (float)t1001;
    ((EA::Stopwatch*)(t1005 + 176))->EA::Stopwatch::Stopwatch(4, (bool)t1002);
    int t1011 = t1005;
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
      buffer = (RefElem*)operator new[](capacity * sizeof(RefElem), "Simulator", 0, 0,
                                 "eastl/allocator.h", 0xd1);

    u32 head = (u32)(pos - mpBegin_00);
    memcpy(buffer, mpBegin_00, head * sizeof(RefElem));
    RefElem* middle = buffer + head;
    uninitialized_fill_n_ref(middle, count, *value);
    RefElem* tail = middle + count;
    memcpy(tail, pos, (u32)(mpEnd_04 - pos) * sizeof(RefElem));
    if (mpBegin_00)
      operator delete[](mpBegin_00);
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
      FUN_01022c60(split, mpEnd_04, mpEnd_04);
      mpEnd_04 += count;
      FUN_005c1dc0(pos, split, mpEnd_04);
      FUN_00657f20(pos, pos + count, item);
    } else {
      uninitialized_fill_n_ref(mpEnd_04, count - tailCount, item);
      mpEnd_04 += count - tailCount;
      FUN_01022c60(pos, mpEnd_04 - (count - tailCount), mpEnd_04);
      mpEnd_04 += tailCount;
      FUN_00657f20(pos, pos + tailCount, item);
    }
    if (item.mpObject)
      item.mpObject->Release();
  }
}

// @ 0x00ea3ed0
void cCityMusicNoteEditor::Shutdown()
{
  if (mpMusic_10)
    ((SP::Audio::cPlayerCityMusic*)mpMusic_10)->FUN_00eacf70((unsigned char)false);
  mField_60 = 0;
  for (s32 i = 0; i < 3; ++i) {
    cNoteVec& row = mNoteLayouts_18[i];
    row.Erase(row.mpBegin_00, row.mpEnd_04);
  }
}

// @ 0x00ea3f10
void cCityMusicNoteEditor::ReloadConfig()
{
  cUILayout* parent = Lay(mpLayout_14).FindWindowByID(0x41918a2, 1);
  ResKey key;
  key.mType_00 = 0;
  key.mGroup_04 = 0x510a95b;
  key.mName_08 = 0x40464100;

  for (u32 group = 0; group < 3; ++group) {
    s32 noteCount = mConfig_0c->mNoteCount_14;
    cNoteVec& row = mNoteLayouts_18[group];

    if ((u32)noteCount > (u32)(row.mpEnd_04 - row.mpBegin_00)) {
      RefElem empty;
      empty.mpObject = 0;
      row.Insert(row.mpEnd_04,
                 (u32)noteCount - (u32)(row.mpEnd_04 - row.mpBegin_00), &empty);
    } else {
      row.Erase(row.mpBegin_00 + noteCount, row.mpEnd_04);
    }

    key.mType_00 = gNoteLayoutKeys[group];
    for (u32 i = 0; i < (u32)mConfig_0c->mNoteCount_14; ++i) {
      cUILayout* window = (cUILayout*)new ("Audio", 0, 0, 0, 0) cSPUILayout;
      RefElem* slot = &row.mpBegin_00[i];
      cUILayout* previous = slot->mpObject;
      if (window != previous) {
        if (window)
          window->AddRef();
        slot->mpObject = window;
        if (previous)
          previous->Release();
      }
      Lay(window).Init(key, false, 0x5b598fa);

      if (mEditMode_54 != 0 && group == 2) {
        cUILayout* noteWindow = Lay(window).FindWindowByID(0x4506b88, 1);
        noteWindow->SetNoteIndex(i);
        noteWindow->SetEditor(this);
      } else if (group == 1 && i == 0) {
        float* outerRect = parent->GetRect();
        cUILayout* noteRectWindow = Lay(window).FindWindowByID(0x4515bb0, 1);
        float* noteRect = noteRectWindow->GetRect();
        cUILayout* noteBoxWindow = Lay(window).FindWindowByID(0x4506b98, 1);
        float* noteBox = noteBoxWindow->GetRect4();

        for (int k = 0; k < 4; ++k)
            mOutline_64[k] = noteBox[k];

        float ratioX = mOutline_64[2] / (noteRect[2] - noteRect[0]);
        float ratioY = mOutline_64[3] / (noteRect[3] - noteRect[1]);
        float count = (float)(u32)mConfig_0c->mNoteCount_14;

        mfSpacingX_80 = (outerRect[2] - outerRect[0]) / (count + ratioX * 2.0f);
        mfSpacingY_84 = ((noteRect[3] - noteRect[1]) * mfSpacingX_80)
                        / (noteRect[2] - noteRect[0]);
        mfNoteWidth_74 = mfSpacingX_80 * ratioX;
        mfNoteHeight_78 = mfSpacingY_84 * ratioY;

        float neg[2] = { -mfNoteWidth_74, -mfNoteHeight_78 };
        mOutline_64[2] = mfNoteWidth_74;
        mOutline_64[3] = mfNoteHeight_78;
        mOutline_64[i] = neg[0];
        mOutline_64[i + 1] = neg[1];
        u32 range = mConfig_0c->mRangeMax_60 - mConfig_0c->mRangeMin_5c;
        float rangeF = (float)(u32)range;
        mfRowHeight_88 = (((outerRect[3] - outerRect[1]) - mfNoteHeight_78 * 2.0f)
                          - mfSpacingY_84) / rangeF;
      }

      Lay(window).SetParentWin(parent, true, 0x5b598fa);
      Lay(window).SetVisibility(false);
    }
  }

  if (mEditMode_54 != 0) {
    ((void (__thiscall*)(cUILayout*, void*))((void**)parent->mpVtbl_00)[65])(parent, this);
  } else {
    RedrawNoteDuration(parent, false);
  }
}

// @ 0x00ea4250
bool cCityMusicNoteEditor::Init(cUILayout* layout, bool editMode)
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
  ReloadConfig();
  return true;
}
