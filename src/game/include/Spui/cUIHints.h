// Hand-written header (not generated): cUIHints, the hint manager of Spui/SPHints.cpp, so callers can name it.
// Layout from the dev build (work/devbuild/types.json: bases EA::RefCountVTemplate<int> +0x0, EA::UTFWin::IWinProc
// +0x8; members from +0xc), with the offsets retail's byte-exact functions in SPHints.cpp use.
#ifndef GAME_SPUI_CUIHINTS_H
#define GAME_SPUI_CUIHINTS_H

#include "EA/RectT.h"
#include "EA/RefCountVTemplate.h"
#include "EA/UTFWin/IWinProc.h"

class cSPUILayout;
struct cHint;
struct HintConditionVector;
struct IHintConditionProc;
struct IWindowOps;
template <class T>
struct HintRef;

// eastl::vector<EA::AutoRefCount<cUIHints::cHint> > as SPHints.cpp uses it.
struct HintVec {
  cHint** mpBegin;
  cHint** mpEnd;
  cHint** mpCapacity;

  void Reserve(unsigned n);                                      // 0x00646c00
  void DoInsertValue(cHint** pos, HintRef<cHint>* v);            // 0x0067b370
  void DestroyRange(cHint** a, cHint** b);                       // 0x00a693f0
  cHint** erase(cHint** first, cHint** last);
};

class cUIHints : public EA::RefCountVTemplate<int>, public EA::UTFWin::IWinProc {
 public:
  IHintConditionProc** mCondBegin; // +0x0c
  IHintConditionProc** mCondEnd;   // +0x10
  unsigned int mCondCap;           // +0x14
  unsigned int mCondAlloc[2];      // +0x18
  HintVec mHintList;               // +0x20
  unsigned int mHintAlloc[2];      // +0x2c
  float mLastUpdateTime;           // +0x34
  float mLastHintTime;             // +0x38
  cSPUILayout* mpLayout;           // +0x3c
  float mFlashTime;                // +0x40
  float mOriginalFlash;            // +0x44
  unsigned int mState;             // +0x48
  cHint* mCur;                     // +0x4c
  float mF50;                      // +0x50
  unsigned int mV54;               // +0x54
  EA::RectT<float> mIconArea;      // +0x58

  cHint* FindHint(int id);                            // 0x0067aee0
  bool All(HintConditionVector* v);                   // 0x0067af10
  bool Any(HintConditionVector* v);
  bool Check(cHint* h);
  bool CheckConditions(cHint* pHint);                 // 0x0067afd0
  bool TestAllConditions(const HintConditionVector& conditions);
  bool TestNoConditions(const HintConditionVector& conditions);
  bool CheckCancelList(HintConditionVector* pVec);    // 0x0067af10
  inline IWindowOps* FindHintWin(int id);
  __declspec(noinline) char ParseHints();             // 0x0067b4c0
  void InitHints();                                   // 0x0067ba10
  void Destroy2();                                    // 0x0067bb80
  IWindowOps* GetFlashParent();                       // 0x0067acc0
  void SetVisibility(bool show, cHint* h);            // 0x0067bc30
  __declspec(noinline) void UpdateHints(char b, char c); // 0x0067c350
  void Next(int a, char b);                           // 0x0067c3b0
  int SetEnabled(char a, int b);                      // 0x0067c420
  void UpdateHintTimers(float dt);                    // 0x0067c450
  void UpdateVisibleHint(cHint* pHint, float dt);     // 0x0067ad00
  void TriggerHint(unsigned int id);                  // 0x0067c830
  void UnTriggerHint(unsigned int id, bool active);   // 0x0067c8c0
  void Update();                                      // 0x0067c960
  void Refresh();                                     // 0x0067c9b0
  void AddCondition(void* pCondition);                // 0x0067ca50
};

#endif  // GAME_SPUI_CUIHINTS_H
