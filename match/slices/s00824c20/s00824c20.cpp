// Slice s00824c20 -- SP::cPropertyUI helpers; 0x008252b0 is the integer spinner row builder.
// Flags: /O2 /MD /Gy /TP /arch:SSE (types and layout shared with slice s00825930)
// Retail layout of cPropertyUI differs from the 2008 PDB (+0xc after the layout member, +4 per vector).
#include "types.h"
#include <stddef.h>
#include <new>

struct IWinW {
  virtual void AddRef();
  virtual void Release();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual unsigned GetID();  // slot 7
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void SetA(unsigned a);  // slot 20
  virtual void SetB(unsigned b);  // slot 21
  virtual void s22();
  virtual void V23(int a);  // slot 23
  virtual void SetArea(const float* r);  // slot 24
  virtual void SetPos(float x, float y);  // slot 25
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void SetText(const void* t);  // slot 32
  virtual void SetHash(unsigned h);  // slot 33
  virtual void s34();
  virtual void s35();
  virtual void V36();  // slot 36
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void V43(unsigned c);  // slot 43
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s50();
  virtual void s51();
  virtual void s52();
  virtual void s53();
  virtual void AddChild(IWinW* w);  // slot 54
};
struct ITE {
  virtual void AddRef();  // slot 0
  virtual void Release();  // slot 1
  virtual void s2();
  virtual void s3();
  virtual IWinW* GetWin();  // slot 4
  virtual void V5(int a);  // slot 5
  virtual void V6(const void* s);  // slot 6
  virtual void s7();
  virtual void SetColor(int i, unsigned c);  // slot 8
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void V12(float f);  // slot 12
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void V16(int a);  // slot 16
  virtual void V17(int a, int b);  // slot 17
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void V37(int a, int b);  // slot 37
  virtual void s38();
  virtual void s39();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void V48(int a);  // slot 48
};
struct IBtn {
  virtual void AddRef();  // slot 0
  virtual void Release();  // slot 1
  virtual void s2();
  virtual void s3();
  virtual IWinW* GetWin();  // slot 4
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void V10(int a, int b);  // slot 10
};
struct IGrid {
  virtual void AddRef();  // slot 0
  virtual void Release();  // slot 1
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s50();
  virtual void s51();
  virtual void s52();
  virtual void s53();
  virtual void s54();
  virtual void s55();
  virtual void s56();
  virtual void s57();
  virtual void s58();
  virtual void s59();
  virtual void s60();
  virtual void s61();
  virtual void s62();
  virtual void s63();
  virtual void s64();
  virtual void s65();
  virtual void s66();
  virtual void s67();
  virtual void s68();
  virtual void s69();
  virtual void s70();
  virtual void s71();
  virtual void s72();
  virtual void s73();
  virtual void s74();
  virtual void s75();
  virtual void s76();
  virtual void s77();
  virtual void s78();
  virtual void s79();
  virtual void s80();
  virtual void s81();
  virtual void s82();
  virtual void s83();
  virtual void s84();
  virtual void s85();
  virtual void s86();
  virtual void s87();
  virtual void s88();
  virtual void s89();
  virtual void s90();
  virtual void V91();  // slot 91
};

extern void* GetAllocator();                                                      // 0x009512c0
extern void* AllocAligned(unsigned size, int align, const char* name, void* a);   // 0x009512d0
extern IBtn* CreateDefaultButton(int a, int b, int c);                            // 0x009671c0 WinButton::CreateDefault
extern ITE* CreateDefaultText(int a, unsigned b);                                 // 0x00989130 WinText::CreateDefault
extern const char kSubWinName[];                                                  // 0x01419dd8 "UI/UI/SubWindow"
extern const char kLabelCmd[];                                                    // 0x015a5d0e
extern const float kLabelH;                                                       // 0x013f1cac
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, unsigned n);       // 0x011e0744
extern const char kTextEditName[];                                                // "UI/UI/WinTextEdit"
extern const char kStyleStr[];                                                    // 0x015a4361
extern const char kBtnTextA[];                                                    // 0x01419de8
extern const char kBtnTextB[];                                                    // 0x013faf54
extern const char kSprintfFmt[];                                                  // 0x013fcac8
extern const char kIntFmt[];                                                      // 0x013fc740 "%d"
extern const float kQuarter;                                                      // 0x013eb8a0
extern const float kRowAdvance;                                                   // 0x01419dd4 (210)
extern const float kRect2W;                                                       // 0x013eecd8
extern const float kRect2H;                                                       // 0x01419d38
extern const float kRect1W;                                                       // 0x01419d40 (60)
extern const float kEditW;                                                        // 0x01477fbc
extern const float kEditH;                                                        // 0x013eecd8
extern const float kSpin80;                                                       // 0x014763c4
extern const float kBtn2Y;                                                        // 0x0140c7a4
extern const float kAdv30;                                                        // 0x014853bc
extern char kEmptyStr[2];                                                         // 0x01667bac

struct WinTextEdit;  // EA::UTFWinControls::WinTextEdit, 0x658 bytes; ITE sub-object at +0x20c
struct WindowMem {
  void* Construct();  // 0x00962a10 UTFWin::Window::Window (thiscall, returns this)
};
struct WinTextEditMem {
  WinTextEdit* Construct();  // 0x0098c110 (thiscall, returns this)
};

struct EString {  // eastl::string (narrow)
  char* b;
  char* e;
  char* cap;
  EString() : b(kEmptyStr), e(kEmptyStr), cap(kEmptyStr + 1) {}
  void sprintf(const char* fmt, ...);                                             // 0x00472fe0 (cdecl)
  ~EString() {
    if ((int)(cap - b) > 1 && b) operator delete[](b);
  }
};
template <class T>
struct RefHold {  // local owning reference: AddRef on construction (if non-null), Release on scope exit
  T* p;
  explicit RefHold(T* x) : p(x) {
    if (p) p->AddRef();
  }
  ~RefHold() {
    if (p) p->Release();
  }
  T* operator->() const { return p; }
};
struct EString16 {  // eastl::string16
  char* b;
  char* e;
  char* cap;
  unsigned alloc;
  ~EString16() {
    if ((int)(((unsigned)cap - (unsigned)b) & 0xfffffffe) > 2 && b) operator delete(b);
  }
};
extern EString16* ConvertToString16(EString16* out, const EString* in);          // 0x0093c6d0
extern EString16* ConvertToString16Impl(EString16* out, const char* s, int n);   // 0x0093c5a0

template <class T>
struct SpVec {  // eastl::vector<T*, sp_vector_allocator>, 0x14 bytes
  T** b;
  T** e;
  T** cap;
  unsigned pad[2];
  unsigned size() const {
    unsigned n = 0;
    if (b != e) n = (unsigned)(e - b);
    return n;
  }
  void Grow(T** pos, T** val);   // vector<T*>::DoInsertValue; per-T addresses in symbols/slices/s00825930.txt
  void push_back(T* v) {
    T* tmp = v;
    T** at = e;
    if (at < cap) {
      e = at + 1;
      if (at) *at = v;
    } else {
      Grow(at, &tmp);
    }
  }
  bool empty() const { return b == e; }
  void erase(T** first, T** last) {
    if (first != last) {
      memmove_nd(first, last, (char*)e - (char*)last);
      e -= (last - first);
    }
  }
  void clear() {
    if (b != e) erase(b, e);
  }
  ~SpVec() {
    if (b && ((int*)b)[-1]) operator delete(b);
  }
};

template <class T> struct AutoRef {
  T* p;
  AutoRef& operator=(T* o) {
    if (p != o) {
      T* old = p;
      if (o) o->AddRef();
      p = o;
      if (old) old->Release();
    }
    return *this;
  }
  ~AutoRef() {
    if (p) p->Release();
  }
};

struct HashMapBase {  // eastl::hash_map<unsigned, T*>, 0x20 bytes
  unsigned pad0;
  void* buckets;      // +4
  unsigned nbuckets;  // +8
  unsigned count;     // +0xc
  unsigned pad[4];
  void DoFreeNodes(void* b, unsigned n);  // 0x00693230
  void clear() {
    DoFreeNodes(buckets, nbuckets);
    count = 0;
  }
  ~HashMapBase() {
    clear();
    if (nbuckets > 1) operator delete(buckets);
  }
};
struct TEMap : HashMapBase {
  ITE*& operator[](const unsigned& k);  // 0x00820af0
};
struct BtnMap : HashMapBase {
  IBtn*& operator[](const unsigned& k);  // 0x00820af0 (same hash_map<unsigned,void*> instantiation as TEMap)
};

class cSPUILayout { public:
  unsigned pad[6];
  ~cSPUILayout();  // 0x00811fe0
};

struct IWinProc {
  virtual ~IWinProc() {}
  virtual void ip0();
  virtual void ip1();
  virtual void ip2();
};
struct RefCountVTemplate {
  virtual ~RefCountVTemplate() {}
  virtual int AddRef();
  virtual int Release();
  int mRefCount;
};

struct cPropertyUI : IWinProc, RefCountVTemplate {
  unsigned mCurrentGroupID;     // +0xc
  unsigned mCurrentInstanceID;  // +0x10
  float mCurrentX;              // +0x14
  float mCurrentY;              // +0x18
  float mCurrentWindowX;        // +0x1c
  float mCurrentWindowY;        // +0x20
  float mPreviousScrollVal;     // +0x24
  float mRefreshScrollVal;      // +0x28
  float mScrollRatio;           // +0x2c
  float mScrollHeight;          // +0x30
  unsigned mSpinnerButtonID;    // +0x34
  float mFloatIncrement;        // +0x38
  unsigned mIntIncrement;       // +0x3c
  bool returnPressed;           // +0x40
  cSPUILayout mLayout;          // +0x44
  AutoRef<IBtn> mEditorDialog;  // +0x5c
  AutoRef<IBtn> mChooserDialog; // +0x60
  AutoRef<IWinW> mHolderWindow; // +0x64
  AutoRef<IBtn> mScrollbar;     // +0x68
  AutoRef<IBtn> mTitleText;     // +0x6c
  SpVec<IBtn> mButton;          // +0x70
  SpVec<IBtn> mToggleButton;    // +0x84
  SpVec<IBtn> mComboBox;        // +0x98
  SpVec<IBtn> mGrid;            // +0xac
  SpVec<IBtn> mSpinner;         // +0xc0
  SpVec<IBtn> mSlider;          // +0xd4
  SpVec<ITE> mText;             // +0xe8
  SpVec<ITE> mTextEdit;         // +0xfc
  SpVec<IBtn> mSubWindow;       // +0x110 (elements are IWinW*; shares the IBtn Grow instantiation 0x00630b30)
  AutoRef<IBtn> mDialog;        // +0x124
  AutoRef<IGrid> mGroupsGrid;   // +0x128
  AutoRef<IGrid> mPropsGrid;    // +0x12c
  TEMap mPropToTextEditMap;     // +0x130
  TEMap mSpinnerToTextEditMap;  // +0x150
  BtnMap mPropToToggleButtonMap;// +0x170

  void ClearAll();  // 0x00824c20
  void AddLabel(const char* text);                                                    // 0x00824e10
  unsigned AddSubWindow(unsigned id);                                                 // 0x00824ff0
  unsigned AddBool(unsigned id, unsigned state, IWinW* parent);                       // 0x00825110
  unsigned AddSpinnerRow(unsigned id, float value, IWinW* parent);                    // 0x00825930
  unsigned AddIntSpinnerRow(unsigned id, int value, IWinW* parent);                   // 0x008252b0
  unsigned AddTextEditRowA(unsigned id, const void* text, IWinW* parent);             // 0x00825fc0
  unsigned AddTextEditRowB(unsigned id, const void* text, IWinW* parent);             // 0x00826290
  virtual ~cPropertyUI();                                                             // 0x00826560
};

typedef char chk_off_5c[offsetof(cPropertyUI, mEditorDialog) == 0x5c ? 1 : -1];
typedef char chk_off_70[offsetof(cPropertyUI, mButton) == 0x70 ? 1 : -1];
typedef char chk_off_fc[offsetof(cPropertyUI, mTextEdit) == 0xfc ? 1 : -1];
typedef char chk_off_128[offsetof(cPropertyUI, mGroupsGrid) == 0x128 ? 1 : -1];
typedef char chk_off_170[offsetof(cPropertyUI, mPropToToggleButtonMap) == 0x170 ? 1 : -1];
typedef char chk_off_14[offsetof(cPropertyUI, mCurrentX) == 0x14 ? 1 : -1];

// @ 0x00824c20
void cPropertyUI::ClearAll() {
  mButton.clear();
  mToggleButton.clear();
  mComboBox.clear();
  mSpinner.clear();
  mSlider.clear();
  mText.clear();
  mTextEdit.clear();
  mGrid.clear();
  mSubWindow.clear();
}

// @ 0x00824e10
void cPropertyUI::AddLabel(const char* text) {
  SpVec<ITE>& tv = mText;
  unsigned idx = tv.size();
  RefHold<ITE> t(CreateDefaultText(-1, 0xacbf4564));
  float r[4] = {0.0f, 0.0f, kEditW, kLabelH};
  t->GetWin()->SetHash((unsigned)kLabelCmd);
  t->GetWin()->SetArea(r);
  t->GetWin()->V43(0xffbac1b3);
  t->GetWin()->V23(-1);
  {
    IWinW* tw = t->GetWin();
    EString16 out16;
    const void* s16 = ConvertToString16Impl(&out16, text, -1)->b;
    tw->SetText(s16);
  }
  t->GetWin()->V36();
  t->V5(1);
  t->GetWin()->SetPos(mCurrentX, mCurrentY);
  mCurrentX += kRowAdvance;
  tv.push_back(t.p);
  mHolderWindow.p->AddChild(tv.b[idx]->GetWin());
}

// @ 0x00824ff0
unsigned cPropertyUI::AddSubWindow(unsigned id) {
  SpVec<IBtn>& sv = mSubWindow;
  unsigned idx = sv.size();
  void* mem = AllocAligned(0x20c, 4, kSubWinName, GetAllocator());
  void* w = mem ? ((WindowMem*)mem)->Construct() : 0;
  RefHold<IWinW> sw(w ? (IWinW*)((char*)w + 4) : 0);
  float r[4] = {0.0f, 0.0f, kEditH, kEditH};
  sw->SetArea(r);
  sw->SetA(id);
  sw->SetPos(mCurrentX, mCurrentY);
  sv.push_back((IBtn*)sw.p);
  mHolderWindow.p->AddChild((IWinW*)sv.b[idx]);
  return idx;
}

// @ 0x00825110
unsigned cPropertyUI::AddBool(unsigned id, unsigned state, IWinW* parent) {
  SpVec<IBtn>& bv = mToggleButton;
  unsigned idx = bv.size();
  RefHold<IBtn> b(CreateDefaultButton(2, 0, 0));
  b->V10(4, state);
  float r[4] = {0.0f, 0.0f, kEditH, kEditH};
  b->GetWin()->SetArea(r);
  b->GetWin()->SetA(id);
  if (parent == mHolderWindow.p) {
    b->GetWin()->SetPos(mCurrentX, mCurrentY);
  } else {
    b->GetWin()->SetPos(mCurrentX, 0.0f);
    id = parent->GetID();
  }
  b->GetWin()->SetB(id);
  mPropToToggleButtonMap[id] = b.p;
  bv.push_back(b.p);
  mCurrentX += kAdv30;
  parent->AddChild(bv.b[idx]->GetWin());
  return idx;
}

// @ 0x008252b0
// Same row as AddSpinnerRow, but the text edit shows an integer ("%d"): text edit + up/down button pair,
// registered in mPropToTextEditMap / mSpinnerToTextEditMap, returns the text edit's index.
unsigned cPropertyUI::AddIntSpinnerRow(unsigned id, int value, IWinW* parent) {
  unsigned idx = mTextEdit.size();
  unsigned n0 = mButton.size();
  unsigned n1 = (mButton.b == mButton.e) ? 1 : (unsigned)(mButton.e - mButton.b) + 1;
  RefHold<IBtn> b1(CreateDefaultButton(1, 0, 0));
  RefHold<IBtn> b2(CreateDefaultButton(1, 0, 0));
  void* mem = AllocAligned(0x658, 8, kTextEditName, GetAllocator());
  WinTextEdit* w = mem ? ((WinTextEditMem*)mem)->Construct() : 0;
  RefHold<ITE> te(w ? (ITE*)((char*)w + 0x20c) : 0);
  float r1[4] = {0.0f, 0.0f, kRect1W, kRect2W};
  te->GetWin()->SetArea(r1);
  te->SetColor(0, 0xff000000);
  te->SetColor(1, 0xffffffff);
  te->SetColor(2, 0xff777777);
  te->SetColor(3, 0xffffffff);
  te->SetColor(4, 0xffffffff);
  te->SetColor(5, 0xff43a2ff);
  te->SetColor(6, 0xff000000);
  te->SetColor(7, 0xff000000);
  te->V6(kStyleStr);
  EString s;
  s.sprintf(kIntFmt, value);
  IWinW* tw = te->GetWin();
  {
    EString16 out16;
    tw->SetText(ConvertToString16(&out16, &s)->b);
  }
  te->V12(kQuarter);
  te->V37(0, 0);
  te->V17(0x54, 1);
  te->V16(0);
  te->V48(10);
  unsigned pid;
  unsigned* kp;
  if (parent == mHolderWindow.p) {
    te->GetWin()->SetPos(mCurrentX, mCurrentY);
    te->GetWin()->SetB(id);
    kp = &id;
  } else {
    te->GetWin()->SetPos(mCurrentX, 0.0f);
    pid = parent->GetID();
    te->GetWin()->SetB(pid);
    kp = &pid;
  }
  mPropToTextEditMap[*kp] = te.p;
  te->GetWin()->V36();
  te->GetWin()->SetA(id);
  mCurrentX += kSpin80;
  float r2[4] = {0.0f, 0.0f, kRect2W, kRect2H};
  b1->GetWin()->SetArea(r2);
  b2->GetWin()->SetArea(r2);
  b1->GetWin()->SetHash(0xaf14b67e);
  b2->GetWin()->SetHash(0xaf14b67e);
  b1->GetWin()->SetText(kBtnTextA);
  b2->GetWin()->SetText(kBtnTextB);
  b1->GetWin()->SetA(0);
  b1->GetWin()->SetB(mSpinnerButtonID);
  mSpinnerToTextEditMap[mSpinnerButtonID] = te.p;
  ++mSpinnerButtonID;
  b2->GetWin()->SetA(0);
  b2->GetWin()->SetB(mSpinnerButtonID);
  mSpinnerToTextEditMap[mSpinnerButtonID] = te.p;
  ++mSpinnerButtonID;
  b1->GetWin()->SetPos(kSpin80, 0.0f);
  b2->GetWin()->SetPos(kSpin80, kBtn2Y);
  mCurrentX += kAdv30;
  mTextEdit.push_back(te.p);
  mButton.push_back(b1.p);
  mButton.push_back(b2.p);
  parent->AddChild(mTextEdit.b[idx]->GetWin());
  mTextEdit.b[idx]->GetWin()->AddChild(mButton.b[n0]->GetWin());
  mTextEdit.b[idx]->GetWin()->AddChild(mButton.b[n1]->GetWin());
  return idx;
}
