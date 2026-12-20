// src/game/SPEditors/_at_00620000.cpp -- migrated from slice(s) s0062f6e0, s0062e7e0, s0062da00, s0062ca80, s00623f90, s00622f20, s00621830 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00620000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void* gAppearance1520f9c;  // 0x15f5f9c
#include <intrin.h>
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/cPropertyList.h"
#include "SP/Accessor.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include <new>
#include <string.h>
#include <math.h>
#include <float.h>
#include <wchar.h>
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayMode_Creature.h"
#include "cSPVector3.h"
#include "SP/cJob.h"
#include "SP/cPlayModePhoto.h"
#include "SP/cSPPlayModeBGInfo.h"
#include "SP/cSPPlayModeBGMgr.h"
#include "SP/cSPPlayModePhotoBrowser.h"
#include "SP/cSPPlayModeUI.h"
using SP::cString;
using EA::UTFWin::IWindow;
using SP::cSPPlayModeUI;
#include "SP/cSPPlayModeAnimPanelInfo.h"
using SP::cSPPlayModeAnimPanelInfo;
#include "SP/cSPPlayModeAnimLoadInfo.h"
using SP::cSPPlayModeAnimLoadInfo;
#include "EA/COM/IRefCount.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct ResourceKey;
struct cSPPlayModeAnimation_s0062_e7e0 {  // defined in SPEditors/SPPlayModeAnimation.cpp
    void LoadPanelInfo(ResourceKey const&);  // 0x0062efb0
};
void operator delete[](void*);  // 0x00f47380
struct UIWin;
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    void SetSeed(unsigned int);  // 0x00936090
    double RandomDoubleUniform();  // 0x009360d0
}; } }
struct cSPPlayModeUI_s0063_4490 {  // defined in SPEditors/SPPlayModeUI.cpp
    UIWin* FindEditorUIWindow(unsigned int);  // 0x00634e40
};
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
using EA::COM::IRefCount;
using SP::cJob;
using SP::cPlayModePhoto;

// ---- items of slice s00621830 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __cdecl EA_Free(void* p);                                              // 0xf47380
extern void* gAppearance1520f9c;  // 0x15f5f9c
static inline void** Vt(void* p) { return *(void***)p; }
struct Drawable {
  virtual void dtor();     // +0x00 (slot 0)
  virtual void AddRef();   // +0x04 (slot 1)
  virtual void Release();  // +0x08 (slot 2)
};
struct ControlDrawable {
  uint32_t  mId;          // +0x00
  Drawable* mpDrawable;   // +0x04
  void AddRefIfAny() { if (mpDrawable) ((void(__thiscall*)(Drawable*))Vt(mpDrawable)[0])(mpDrawable); }
};
struct WinXHTML {
  void SetScrollbarDrawable(int which, void* p);
};
struct cXHTMLControlAppearance {
  virtual void v0();          // +0x00
  uint32_t mPad4;             // +0x04
  ControlDrawable* mpBegin;   // +0x08
  ControlDrawable* mpEnd;     // +0x0c
  ControlDrawable* mpCap;     // +0x10
  uint32_t mPad14;            // +0x14
  uint32_t mPad18;            // +0x18
  Drawable* mpScroll1;        // +0x1c
  Drawable* mpScroll2;        // +0x20

  cXHTMLControlAppearance();                       // 0x621ee0
  virtual ~cXHTMLControlAppearance();              // 0x621f00 (the VA is the ??_G deleting dtor)
  static void operator delete(void* p) { EA_Free(p); }
  void Apply(WinXHTML* w);                         // 0x621bf0
  bool CreateHitMaskFromResource(int* p1, int* p2, void** out);  // 0x621db0
};
// ---- items of slice s00621830 end

// ---- items of slice s00622f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" __declspec(dllimport) double __cdecl wcstod(const wchar_t*, wchar_t**);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
extern const wchar_t* gLinkPrefix;    // 0x015212c8
unsigned int gLinkPrefixLen = 0;   // 0x015f61a4
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(strlen)
#define PV(n) virtual void pv##n();
namespace SP {
class cIAppSystem {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void OpenURL(const wchar_t* url);  // +0x5c
};
}
namespace SP {
namespace Pollen {
struct LinkMessage {
  uint32_t pad[2];
  uint32_t mEventType;  // +8
  uint32_t pad2[3];
  const wchar_t** mppURL;  // +0x18
};
}
}
// ---- items of slice s00622f20 end

// ---- items of slice s00623f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Random {
class RandomLinearCongruential_s0062_3f90 {
public:
    uint32_t mnSeed;
};
}
}
extern EA::Random::RandomLinearCongruential_s0062_3f90 sMathRandomA;   // 0x1601760
EA::Random::RandomLinearCongruential_s0062_3f90 sMathRandomB;   // 0x15f6470
__forceinline float RandomRangeClampedA(float a, float b)
{
    const double lo = a;
    const double hi = b;
    double d = lo + (hi - lo) * ((EA::Random::RandomLinearCongruential*)&sMathRandomA)->RandomDoubleUniform();
    if (d >= hi)
        return (float)hi;
    if (d < lo)
        return (float)lo;
    return (float)d;
}
__forceinline float RandomMaxA(float b)
{
    const double hi = b;
    double d = ((EA::Random::RandomLinearCongruential*)&sMathRandomA)->RandomDoubleUniform() * hi;
    if (d >= hi)
        d = hi;
    else if (d < 0)
        d = 0;
    return (float)d;
}
__forceinline float RandomRangeClampedB(float a, float b)
{
    const double lo = a;
    const double hi = b;
    double d = lo + (hi - lo) * ((EA::Random::RandomLinearCongruential*)&sMathRandomB)->RandomDoubleUniform();
    if (d >= hi)
        return (float)hi;
    if (d < lo)
        return (float)lo;
    return (float)d;
}
__forceinline float RandomMaxB(float b)
{
    const double hi = b;
    double d = ((EA::Random::RandomLinearCongruential*)&sMathRandomB)->RandomDoubleUniform() * hi;
    if (d >= hi)
        d = hi;
    else if (d < 0)
        d = 0;
    return (float)d;
}
struct Vector3 { float x, y, z; Vector3() {} Vector3(float a, float b, float c) : x(a), y(b), z(c) {} };
static inline Vector3 operator*(const Vector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
struct RandomOwner {
    virtual void v0();
    RandomOwner();
};
namespace SP {
RwVector3* __cdecl MoveTowardsVectorByAmount(RwVector3* out, const RwVector3& from, const RwVector3& to, float amount);
}
void __cdecl FUN_0069b840(float a, float b, float c);
void __cdecl FUN_0069b760(int a, int b, int c);
namespace SP {
float __cdecl DifferenceBetweenAnglesRad(float a, float b);
}
extern "C" Quaternion* __cdecl QuaternionFromFacingAndUp_0069b600(Quaternion* out, const Vector3* facing, const Vector3* up) throw(...);
extern "C" Quaternion* __cdecl Slerp_005b2500(Quaternion* tmp, const Vector3* axis, const Vector3* b, float f) throw(...);
struct T9f0 { };
// ---- items of slice s00623f90 end

// ---- items of slice s0062ca80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVt13fe1bc;    // 0x13fe1bc
extern void* gVt13ec458;    // 0x13ec458
extern void __fastcall VecDtorFn(void*);
extern const float kGridStep = 0.015873017f;  // 0x013fe21c  (1/63)
extern const float kNegHalf = -0.5f;   // 0x013ec488  (-0.5)
static const float kAtTargetEps = 1.5258789e-05f;  // 0x013fe220  (distance under which a point counts as reached)
typedef void (__thiscall *TF0)(void*);
struct Vec12 { void* a; void* b; void* c; };
struct BlockPath { };
struct Vec3 { float x, y, z; };
struct RefCountObj {
  virtual void slot0();
  virtual int AddRef();
  virtual int Release();
  int mnRefCount;
};
struct PathT : RefCountObj {
  Vec3 mTarget;
  Vec3 mTeleport;
  float mSpeed;
  float mReached;
  unsigned char mType, mCount, mPriority, mRoom;
  PathT() { mnRefCount = 0; }
};
template <class T> struct ARC {
  T* p;
  __forceinline ARC& operator=(T* q) {
    if (q != p) {
      T* old = p;
      if (q) q->AddRef();
      p = q;
      if (old) old->Release();
    }
    return *this;
  }
  __forceinline void Reset() {
    T* t = p;
    if (t) { p = 0; t->Release(); }
  }
};
struct PlayModeCreature;
struct AnimCreature { char pad0[4]; Vec3 mPosition; Quaternion mRotation; };
struct AnimData {
  char pad0[0x2c];                 // +0x00
  Vec3 mTargetPosition;            // +0x2c
  Vec3 mActualPosition;            // +0x38
  char pad1[0x4c - 0x44];          // +0x44
  float mMovementSpeed;            // +0x4c
  float mRotationSpeed;            // +0x50
  void SetTargetPosition(const Vec3* p, int a, int b);  // 0x59b0f0
  void SetTargetAngle(float angle, int b);              // 0x59b2f0
};
struct PlayMode {
  char pad[0x7c];
  struct { ARC<PlayModeCreature>* mpBegin; ARC<PlayModeCreature>* mpEnd; } mCreatures;
  void StopWalk(AnimCreature* c, unsigned id);  // 0x62a1a0
  void FUN_00628960(AnimCreature* c, unsigned id);  // 0x00628960
};
struct CasualPath {
  void SetPositionOffset(float x, float y);                      // 0x62da00
  bool FindPath(float x, float y, float tx, float ty);           // 0x62e010
  void StartPath();                                              // 0x62dbf0
  bool GetNextPathPoint(Vec3* out);                              // 0x62de30
};
struct PathVec {
  ARC<PathT>* mpBegin;
  ARC<PathT>* mpEnd;
  ARC<PathT>* mpCap;
  void EraseFirst(ARC<PathT>* it);                              // 0x6b5990
  void PushBack(ARC<PathT>* end, ARC<PathT>* value);            // 0x5c8480
};
struct PlayModeCreature : RefCountObj {
  AnimCreature* mAnimCreature;   // +8
  void* mEditorBaseMode;         // +0xc
  AnimData* mData;               // +0x10
  PlayMode* mPlayMode;           // +0x14
  CasualPath* mPath;             // +0x18
  unsigned mCreatureID;          // +0x1c
  float mCollisionRadius;        // +0x20
  bool mCollision;               // +0x24
  float mPathWaitTime;           // +0x28
  float mSaveSpeed;              // +0x2c
  float mSaveRot;                // +0x30
  float mWaitAfter;              // +0x34
  ARC<PathT> mPathInWaiting;     // +0x38
  PathVec mPathList;             // +0x3c

  PathT* NewPath(const Vec3* pos, float speed, char type, float reached);  // 0x62cb20
  bool AtFirstTarget(const Vec3* p);                                      // 0x62cbc0
  void BlockOthers();                                                      // 0x62ca80
  void AddPathTarget(PathT* p, bool replace);                              // 0x62ce00

  bool MoveTo(int unused, int unused2, bool go, bool follow);  // @ 0x0062d0f0
};
struct GridCell {
  float x;                 // +0x00
  float y;                 // +0x04
  GridCell* n[8];          // +0x08  [0]=left [2]=down [4]=right [6]=up; odd slots null
  char pad28[8];           // +0x28
  unsigned char flag;      // +0x30
  char pad31[0x0f];        // +0x31
};
struct GridTable {
  char pad00[8];           // +0x00
  float mWidth;            // +0x08
  float mHeight;           // +0x0c
  float mStepX;            // +0x10
  float mStepY;            // +0x14
  float mOriginX;          // +0x18
  float mOriginY;          // +0x1c
  char pad20[0x18];        // +0x20
  GridCell mCells[64 * 64];  // +0x38

  void Build(float width, float height);  // 0x0062d8a0
};
// ---- items of slice s0062ca80 end

// ---- items of slice s0062da00 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void* p);                      // 0x00f47380 (EASTL/EA allocator free)
void* memcpy(void*, const void*, unsigned int); // 0x011e0744
inline float Length(const Vec2& v) { return sqrtf(v.x * v.x + v.y * v.y); }
struct PathNode {
  Vec2 mPosition;            // +0x00
  PathNode* mLinks[8];       // +0x08
  PathNode* mParent;         // +0x28
  PathNode* mChild;          // +0x2c
  uint8_t mPassable;         // +0x30
  bool mProcessed;           // +0x31
  float mEstDistToGoal;      // +0x34
  float mDistFromStart;      // +0x38
  float mTotalDistance;      // +0x3c
};
struct NodeVector {
  PathNode** mpBegin;
  PathNode** mpEnd;
  PathNode** mpCapacity;
  ~NodeVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin); }
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  bool empty() const { return mpEnd == mpBegin; }
  PathNode*& operator[](uint32_t i) { return mpBegin[i]; }
  void DoInsertValue(PathNode** pos, PathNode* const& value);
  void push_back(PathNode* const& value) {
    if (mpEnd < mpCapacity) {
      new (mpEnd++) PathNode*(value);
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
  PathNode** erase(PathNode** first, PathNode** last) {
    memcpy(first, last, (mpEnd - last) * sizeof(PathNode*));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
class RefCountVTemplate {
 public:
  int mRefCount;
  RefCountVTemplate() : mRefCount(0) {}
  virtual ~RefCountVTemplate() {}
};
class cSPCasual_Path : public RefCountVTemplate {
 public:
  float mWidth;              // +0x08
  float mLength;             // +0x0c
  float mWidthIncr;          // +0x10
  float mLengthIncr;         // +0x14
  Vec2 mStartingOffset;      // +0x18
  Vec2 mPositionOffset;      // +0x20
  bool mPathFound;           // +0x28
  bool mDebugging;           // +0x29
  PathNode* mStartNode;      // +0x2c
  PathNode* mGoalNode;       // +0x30
  PathNode* mCurrentPathNode;// +0x34
  PathNode mGrid[64][64];    // +0x38
  NodeVector mOpenList;      // +0x40038

  cSPCasual_Path();
  virtual ~cSPCasual_Path();
  void SetPositionOffset(float x, float y);
  PathNode* FindPassableNeighbor(PathNode* node, PathNode* exclude);
  bool StartPath();
  void RemoveFromOpenList(PathNode* node);
  PathNode* GetBestOpenNode();
  void BlockCircle(float x, float y, float radius, bool blocked);
  bool GetNextPathPoint(Vec2* out);
  void ExpandNode(PathNode* node);
  bool FindPath(float sx, float sy, float gx, float gy);
};
// ---- items of slice s0062da00 end

// ---- items of slice s0062e7e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int gResourceTypeFilter = 1080090624;              // 0x01522db0
struct ResourceKey;
struct RefCountVTemplate_s0062_e7e0 {
  int mRefCount;
  RefCountVTemplate_s0062_e7e0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0062_e7e0() {}
  virtual int AddRef() { return ++mRefCount; }
  virtual int Release();
};
struct UITooltip {
  void SetText(const wchar_t* text, int a, int b);    // cSPUITooltipWinProc::SetText
};
class cSPPlayModeAnimLoadInfo;
struct LoadInfoVector {
  cSPPlayModeAnimLoadInfo** mpBegin;
  cSPPlayModeAnimLoadInfo** mpEnd;
  cSPPlayModeAnimLoadInfo** mpCapacity;
  uint32_t mAllocator;
  LoadInfoVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~LoadInfoVector();     // out of line (0x005c7f10)
  void DoInsertValue(cSPPlayModeAnimLoadInfo** pos, cSPPlayModeAnimLoadInfo* const& v);   // 0x005c8480
};
struct PanelVector {
  cSPPlayModeAnimPanelInfo** mpBegin;
  cSPPlayModeAnimPanelInfo** mpEnd;
  cSPPlayModeAnimPanelInfo** mpCapacity;
  uint32_t mAllocator;
  void DoInsertValue(cSPPlayModeAnimPanelInfo** pos, cSPPlayModeAnimPanelInfo* const& v);   // 0x005c8480
  void Insert(cSPPlayModeAnimPanelInfo** pos, cSPPlayModeAnimPanelInfo* const& v);          // 0x005c21d0
};
class cSPPlayModeAnimation {
 public:
  void* vftable;
  void* mEditorBase;             // +0x04
  uint32_t mCurrAnimID;          // +0x08
  PanelVector mAnimPanelInfo;    // +0x0c
  uint32_t pad1c;                // +0x1c
  uint32_t mPageCount;           // +0x20
  uint32_t mNumPages;            // +0x24
  cSPPlayModeUI* mUI;            // +0x28
  UITooltip* pTooltip[24];       // +0x2c

  int GetAnimCount();
  void UpdateButtonImages();
  void UpdatePageCount();
  void NextAnimWindowSet();
  void PreviousAnimWindowSet();
  void LoadAllAnimInfo();
  void LoadAnimInfo(cSPPlayModeAnimPanelInfo* panel, ResourceKey* key);
  void Init(void* editorBase, cSPPlayModeUI* ui);
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct KeyVector {
  ResourceKey* mpBegin;
  ResourceKey* mpEnd;
  ResourceKey* mpCapacity;
  uint32_t mAllocator[2];
  ~KeyVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin); }
};
struct KeyFilter : public EA::ResourceMan::KeyFilter {
  int a, b, c, d;
  KeyFilter() {}
  virtual bool IsKeyIncluded(EA::ResourceMan::Key const&) { return false; }
};
struct IResourceManager {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
  virtual int GetKeys(KeyVector* out, KeyFilter* filter, int flags);   // +0x38
};
IResourceManager* GetResourceManager();      // 0x008de1a0
// ---- items of slice s0062e7e0 end

// ---- items of slice s0062f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _rotl)
template <class T> struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef(const AutoRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
};
template <class T> struct SPVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    SPVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SPVec();
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T* erase(T* first, T* last);
    T* insert(T* pos, const T& v);
    void DoInsertValueEnd(T* pos, const T& v);
};
struct cSPPlayModeUI_s0062_f6e0 {
    void* FindPlayModeUIWindow(uint32_t id);  // 0x00634dc0 (cSPPlayModeUI::FindPlayModeUIWindow)
    void SetUIGroupVisible(uint32_t id, bool v);  // 0x00635760 (cSPPlayModeUI::SetUIGroupVisible)
    void SetEditorUIGroupVisible(uint32_t id, bool v);  // 0x00635790 (cSPPlayModeUI::SetEditorUIGroupVisible)
    void SetEditorUIEnabled(uint32_t id, bool v);  // 0x00634f20 (cSPPlayModeUI::SetEditorUIEnabled)
    void SetEnabled(uint32_t id, bool v);  // 0x00634ef0 (cSPPlayModeUI::SetEnabled)
    void ToggleUIGroup(uint32_t id, bool v);  // 0x006357c0 (cSPPlayModeUI::ToggleUIGroup)
};
struct UIWindow {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
    virtual bool v0A();
virtual void v0B();
virtual void v0C();
virtual void v0D();
virtual void v0E();
virtual void v0F();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1A();
virtual void v1B();
virtual void v1C();
virtual void v1D();
virtual void v1E();
    virtual void SetVisible(bool visible, bool animate);
};
struct UIImage : IRefCount {
    uint32_t pad[4];
    UIImage(void* raster);                   // 0x008333b0
    int GetWidth();                          // 0x008332a0
    int GetHeight();                         // 0x008332d0
};
struct UIImageView {
    UIImageView(UIImage* img, int w, int h, float u0, float v0, float u1, float v1, int flag); // 0x009579f0
};
struct cSPPlayModePhotoBrowser {
    virtual void v0();
    SPVec<AutoRef<cPlayModePhoto> > mPhotos;   // +0x04
    uint32_t pad0[2];
    uint32_t mCurrentFirstPhotoIndex;          // +0x18
    uint32_t mCurrentSelectedPhotoIndex;       // +0x1c
    uint32_t pad1;
    cSPPlayModeUI_s0062_f6e0* mUI;                        // +0x24
    uint32_t pad2[(0x54 - 0x28) / 4];
    uint32_t mMode;                            // +0x54
    uint32_t pad3[(0xe8c - 0x58) / 4];
    void* mAsyncHandle;                        // +0xe8c

    void EnterMoveMode();
    void EnterDeleteMode();
    void ExitDeleteMode();
    void ExitMoveMode();
    uint8_t IsSendPhotoWinVisible();
    cPlayModePhoto* GetPhotoAt(uint32_t idx, bool relative);
    void SelectAll(bool v);
    static UIImageView* __stdcall GetImageFromRaster(void* raster);
    cPlayModePhoto* FindPhotoByGuid(uint32_t guid);
    void ReleaseAsyncHandle();
    cJob* CancelAllPendingLoadJobs();
    int IsPhotosWriting();
    bool AnyWriteJobActive();
    void UpdatePageButtons(int unused);
};
// ---- items of slice s0062f6e0 end

// ---- items of slice s0062da00_ui begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefCountVTemplate_s0062_da00__ui {
  int mRefCount;
  RefCountVTemplate_s0062_da00__ui() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0062_da00__ui() {}
};
class cNamedRefCount : public RefCountVTemplate_s0062_da00__ui {
 public:
  uint32_t pad[13];
  cString mName;      // +0x3c
  virtual ~cNamedRefCount();
};
// ---- items of slice s0062da00_ui end

// @ 0x00621bf0
void cXHTMLControlAppearance::Apply(WinXHTML* w)
{  if (w == 0) return;
  ControlDrawable* p = mpBegin;
  ControlDrawable* e = mpEnd;
  for (; p != e; ++p)
    ((EA::UTFWinExtras::WinXHTML*)w)->SetFormControlDrawable(p->mId, (EA::UTFWin::IDrawable*)p->mpDrawable);
  w->SetScrollbarDrawable(0, mpScroll2 ? (char*)mpScroll2 + 0xc : 0);
  w->SetScrollbarDrawable(1, mpScroll1 ? (char*)mpScroll1 + 0xc : 0);}

// @ 0x00621c80
void SetGlobalAppearance(Drawable* p)
{
  Drawable* old = (Drawable*)gAppearance1520f9c;
  if (p != old) {
    if (p) ((void(__thiscall*)(Drawable*))Vt(p)[1])(p);   // AddRef
    gAppearance1520f9c = p;
    if (old) ((void(__thiscall*)(Drawable*))Vt(old)[2])(old);  // Release
  }
}

// @ 0x00622f20
namespace SP { namespace Pollen {
double ToDouble(const wchar_t* s)
{
  wchar_t* end;
  return wcstod(s, &end);
}
}}  // namespace SP::Pollen

// @ 0x00622f40
namespace SP { namespace Pollen {
bool __stdcall HandleLinkMessage(void* unused, const LinkMessage* msg)
{
  if (msg->mEventType == 0x3326e8a) {
    const wchar_t** pp = msg->mppURL;
    if (*pp && wcsncmp(*pp, gLinkPrefix, gLinkPrefixLen) == 0 && wcslen(*pp) > gLinkPrefixLen) {
      AppSystem()->OpenURL(*pp + gLinkPrefixLen);
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00623f40
extern "C" unsigned char g_013fdd3c[];  // 0x013fdd3c
struct C_00621bf0 { void FUN_00621bf0(unsigned int); };
extern "C" int __cdecl FUN_00621c70(...);  // 0x00621c70
struct C_00623be0 { int FUN_00623be0(); };
extern "C" int __cdecl FUN_009512c0(...);  // 0x009512c0
extern "C" int __cdecl FUN_009512d0(...);  // 0x009512d0
extern "C" int __cdecl FUN_00623f40(void)
{
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    t1004 = (int)FUN_009512c0();
    t1007 = (int)FUN_009512d0((unsigned int)((int)43256), (unsigned int)((int)8), (unsigned int)((int)g_013fdd3c), (unsigned int)(t1004));
    if (t1007 != (int)0) {
        t1008 = (int)(t1007);
        t1011 = (int)((C_00623be0*)(t1008))->FUN_00623be0();
        t1012 = (int)(t1011);
    } else {
        t1012 = (int)((int)0);
    }
    t1015 = (int)FUN_00621c70();
    if (t1015 != (int)0) {
        t1016 = (int)(t1015);
        ((C_00621bf0*)(t1016))->FUN_00621bf0((unsigned int)(t1012));
    }
    t1020 = (int)(t1012);
    return (int)(t1020);
}

// @ 0x006249b0
RandomOwner::RandomOwner()
{
    ((EA::Random::RandomLinearCongruential*)&sMathRandomB)->SetSeed(0);
}

// @ 0x006249d0
Quaternion* __stdcall w_6249d0(Quaternion* out, const Vector3* facing, const Vector3* up)
{
    QuaternionFromFacingAndUp_0069b600(out, facing, up);
    return out;
}

// @ 0x006249f0
void* __stdcall w_6249f0(void* out, T9f0* self)
{
    ((BasisM*)self)->Build((float*)out);
    return out;
}

// @ 0x00624a10
Vector3* __stdcall w_624a10(Vector3* out, const Vector3* a, const Vector3* b, float t)
{
    SP::MoveTowardsVectorByAmount((RwVector3*)out, *(const RwVector3*)a, *(const RwVector3*)b, t);
    return out;
}

// @ 0x00624a40
void __stdcall w_624a40(float a, float b, float c)
{
    FUN_0069b840(a, b, c);
}

// @ 0x00624a70
void __stdcall w_624a70(int a, int b, int c)
{
    FUN_0069b760(a, b, c);
}

// @ 0x00624ab0
void __stdcall w_624ab0(float a, float b)
{
    ((void (__cdecl*)(float, float))&SP::DifferenceBetweenAnglesRad)(a, b);
}

// interface with 21 leading virtuals so SetRange sits at vtable slot +0x54
struct ISlot54 {
    virtual void pv0();  virtual void pv1();  virtual void pv2();  virtual void pv3();
    virtual void pv4();  virtual void pv5();  virtual void pv6();  virtual void pv7();
    virtual void pv8();  virtual void pv9();  virtual void pv10(); virtual void pv11();
    virtual void pv12(); virtual void pv13(); virtual void pv14(); virtual void pv15();
    virtual void pv16(); virtual void pv17(); virtual void pv18(); virtual void pv19();
    virtual void pv20();
    virtual void SetRange(float lo, float hi);   // +0x54
    void W624b00(float v);
    void W624b30(float c, float r);
};

// @ 0x00624b00
void ISlot54::W624b00(float v) { SetRange(-v, v); }

// @ 0x00624b30
void ISlot54::W624b30(float c, float r) { SetRange(c - r, c + r); }

// @ 0x00624b80
float __stdcall w_624b80(float m)
{ return RandomMaxA(m); }

// @ 0x00624bc0
float __stdcall w_624bc0(float a, float b)
{ return RandomRangeClampedA(a, b); }

// @ 0x00624c10
float __stdcall w_624c10(const float* r)
{ return RandomRangeClampedA(r[0], r[1]); }

// @ 0x00624c60
float __stdcall w_624c60(float m)
{ return RandomRangeClampedA(-m, m); }

// @ 0x00624cb0
float __stdcall w_624cb0(float c, float r)
{ return RandomRangeClampedA(c - r, c + r); }

// @ 0x00624d10
float __stdcall w_624d10(float m)
{ return RandomMaxB(m); }

// @ 0x00624d50
float __stdcall w_624d50(float a, float b)
{ return RandomRangeClampedB(a, b); }

// @ 0x00624da0
float __stdcall w_624da0(const float* r)
{ return RandomRangeClampedB(r[0], r[1]); }

// @ 0x00624df0
Quaternion* __stdcall w_624df0(Quaternion* out, const Vector3* axis, float angle)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    Vector3 v = *axis * s;
    out->x = v.x;
    out->y = v.y;
    out->z = v.z;
    out->w = c;
    return out;
}

// @ 0x00624e40
Quaternion* __stdcall w_624e40(Quaternion* out, const Vector3* a, const Vector3* b, float f)
{
    Quaternion tmp;
    Quaternion* p = Slerp_005b2500(&tmp, a, b, f);
    out->x = p->x;
    out->y = p->y;
    out->z = p->z;
    out->w = p->w;
    return out;
}

// @ 0x0062ca80
struct PtrVec_s0062_ca80 { char** mpBegin; char** mpEnd; };
struct Placed_s0062_ca80 { char pad[0xc]; RwVector3 mPos; };
void PlayModeCreature::BlockOthers()
{
  char* s = (char*)this;
  PtrVec_s0062_ca80& v = *(PtrVec_s0062_ca80*)(*(char**)(s + 0x14) + 0x7c);
  unsigned n = (unsigned)(v.mpEnd - v.mpBegin);
  if (n == 1) return;
  for (unsigned i = 0; i < n; ++i) {
    char* c = (*(PtrVec_s0062_ca80*)(*(char**)(s + 0x14) + 0x7c)).mpBegin[i];
    if (c == s) continue;
    Placed_s0062_ca80* e = *(Placed_s0062_ca80**)(*(char**)(c + 8) + 0x180);
    RwVector3 pos = e->mPos;
    float r = *(float*)(c + 0x20) + *(float*)(s + 0x20);
    ((cSPCasual_Path*)*(void**)(s + 0x18))->BlockCircle(pos.x, pos.y, r, 1);
  }
}

// @ 0x0062cb90
void __fastcall ClearPathList(void* self)
{
  char* s = (char*)self;
  int n = (*(int*)(s + 0x40) - *(int*)(s + 0x3c)) >> 2;
  for (int i = 0; i < n; ++i) {
    *(int*)(s + 0x40) -= 4;
    int o = **(int**)(s + 0x40);
    if (o != 0) {
      char* vt = *(char**)o;
      ((TF0)(*(void**)(vt + 8)))((void*)o);
    }
  }
}

// @ 0x0062cbc0
bool PlayModeCreature::AtFirstTarget(const Vec3* p)
{
  PathT* t = mPathList.mpBegin[0].p;
  const Vec3* target = &t->mTarget;
  float d[3];
  d[1] = target->y - p->y;
  d[0] = target->x - p->x;
  d[2] = 0.0f;
  if (fabsf(d[0]) < kAtTargetEps &&
      fabsf(d[1]) < kAtTargetEps) {
    return d[2] == 0.0f;
  }
  return d[2] != 0.0f;
}

struct Vec_0062cd30 {
  void* mpBegin;
  void* mpEnd;
  void* mpCap;
  __forceinline void Init() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
  void* erase(void* first, void* last); // 0x005c2170
  __forceinline void clear() { erase(mpBegin, mpEnd); }
};

struct Arc_0062cd30 {
  RefCountObj* p;
  __forceinline void Init() { p = 0; }
  __forceinline void Reset() {
    RefCountObj* t = p;
    if (t) { p = 0; t->Release(); }
  }
};

struct Obj_0062cd30 {
  void* vtbl;           // +0x00
  int mnRefCount;       // +0x04
  int f08, f0c, f10;    // +0x08..+0x10
  int f14;              // +0x14
  Arc_0062cd30 mp18;    // +0x18
  int f1c;              // +0x1c
  float f20;            // +0x20
  unsigned char f24;    // +0x24
  unsigned char pad25[3];
  float f28;            // +0x28
  int f2c, f30;         // +0x2c..+0x30
  float f34;            // +0x34
  Arc_0062cd30 mp38;    // +0x38
  Vec_0062cd30 mVec;    // +0x3c

  __forceinline void Clear() {
    f08 = 0;
    f0c = 0;
    f10 = 0;
    mp18.Reset();
    f1c = -1;
    f20 = 0.0f;
    f24 = 0;
    mp38.Reset();
    mVec.clear();
    f28 = 0.0f;
    f34 = 0.0f;
  }
};

// @ 0x0062cd30
void* __fastcall FUN_0062cd30(void* self)
{
  Obj_0062cd30* o = (Obj_0062cd30*)self;
  o->mnRefCount = 0;
  o->vtbl = (void*)&gVt13fe1bc;
  o->mp18.Init();
  o->mp38.Init();
  o->mVec.Init();
  o->Clear();
  return self;
}

struct RefObj_s0062_cdb0 {
    virtual void v00();
    virtual void v04();
    virtual void Release();                         // +0x08
};
struct Obj_s0062_cdb0 {
    void* mpVtable;                                 // +0x00
    char  pad04[0x14];
    RefObj_s0062_cdb0* mp18;                        // +0x18
    char  pad1c[0x1c];
    RefObj_s0062_cdb0* mp38;                        // +0x38
    void* FUN_0062cdb0(unsigned flag);
};

// @ 0x0062cdb0
void* Obj_s0062_cdb0::FUN_0062cdb0(unsigned flag)
{
  mpVtable = (void*)&gVt13fe1bc;
  VecDtorFn((char*)this + 0x3c);
  if (mp38 != 0)
    mp38->Release();
  if (mp18 != 0)
    mp18->Release();
  mpVtable = (void*)&gVt13ec458;
  if (flag & 1)
    operator delete[](this);
  return this;
}

// @ 0x0062d8a0
void GridTable::Build(float width, float height)
{
  mWidth = width;
  mHeight = height;
  mStepX = width / 63.0f;
  mStepY = height / 63.0f;
  mOriginX = width * -0.5f;
  mOriginY = height * -0.5f;
  for (int row = 0; row < 64; ++row) {
    for (int col = 0; col < 64; ++col) {
      mCells[row * 64 + col].x = (float)row * mStepX + mOriginX;
      mCells[row * 64 + col].y = (float)col * mStepY + mOriginY;
      mCells[row * 64 + col].flag = 0;
      for (int k = 0; k < 8; ++k) {
        switch (k) {
          case 0:
            if (col > 0)
              mCells[row * 64 + col].n[k] = &mCells[row * 64 + col - 1];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 2:
            if (row < 63)
              mCells[row * 64 + col].n[k] = &mCells[(row + 1) * 64 + col];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 4:
            if (col < 63)
              mCells[row * 64 + col].n[k] = &mCells[row * 64 + col + 1];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 6:
            if (row > 0)
              mCells[row * 64 + col].n[k] = &mCells[(row - 1) * 64 + col];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 1:
          case 3:
          case 5:
          case 7:
            mCells[row * 64 + col].n[k] = 0;
            break;
        }
      }
    }
  }
}

// @ 0x0062dbf0
bool cSPCasual_Path::StartPath()
{
  if (!mPathFound) return false;
  mCurrentPathNode = mStartNode;
  return true;
}

// @ 0x0062dce0
void cSPCasual_Path::BlockCircle(float x, float y, float radius, bool blocked)
{
  uint8_t value = 2;
  if (blocked) value = 1;
  float cx = x;
  float cy = y;
  float hw = mWidthIncr * 0.5f;
  float hl = mLengthIncr * 0.5f;
  if (cx < mStartingOffset.x - hw) cx = mStartingOffset.x;
  if (cy < mStartingOffset.y - hl) cy = mStartingOffset.y;
  float maxX = mWidth + mStartingOffset.x;
  if (maxX + hw < cx) cx = maxX;
  float maxY = mLength + mStartingOffset.y;
  if (maxY + hl < cy) cy = maxY;
  PathNode* node = &mGrid[0][0] + ((int)(((cx - mStartingOffset.x) + hw) / mWidthIncr) * 64 +
                                   (int)(((cy - mStartingOffset.y) + hl) / mLengthIncr));
  if (node != 0) node->mPassable = value;
  PathNode* p = &mGrid[0][0];
  for (int i = 0; i < 64; i++) {
    for (int j = 0; j < 64; j++) {
      Vec2 d;
      d.y = (p->mPosition.y + mPositionOffset.y) - y;
      d.x = (mPositionOffset.x + p->mPosition.x) - x;
      if (Length(d) <= radius) p->mPassable = value;
      p++;
    }
  }
}

// @ 0x0062de30
bool cSPCasual_Path::GetNextPathPoint(Vec2* out)
{
  PathNode* node = mCurrentPathNode;
  bool atGoal = false;
  if (node == mGoalNode) atGoal = true;
  float x = node->mPosition.x + mPositionOffset.x;
  float y = node->mPosition.y + mPositionOffset.y;
  out->x = x;
  out->y = y;
  mCurrentPathNode = mCurrentPathNode->mChild;
  return atGoal;
}

// @ 0x0062e2b0
cNamedRefCount::~cNamedRefCount()
{}

// @ 0x0062f1e0
void cSPPlayModeAnimation::LoadAllAnimInfo()
{
  IResourceManager* rm = GetResourceManager();
  KeyVector keys;
  keys.mpBegin = 0;
  keys.mpEnd = 0;
  keys.mpCapacity = 0;
  KeyFilter filter;
  filter.a = -1;
  filter.b = gResourceTypeFilter;
  filter.c = 0xb1b104;
  filter.d = -1;
  rm->GetKeys(&keys, &filter, 0);
  ResourceKey* end = keys.mpEnd;
  for (ResourceKey* k = keys.mpBegin; k != end; k++) {
    ResourceKey key = *k;
    ((cSPPlayModeAnimation_s0062_e7e0*)this)->LoadPanelInfo(key);
  }
}

// @ 0x0062fd60
uint8_t cSPPlayModePhotoBrowser::IsSendPhotoWinVisible()
{
    UIWindow* w = (UIWindow*)((cSPPlayModeUI_s0063_4490*)mUI)->FindEditorUIWindow(0x3f67620);
    if (w) {
        uint8_t r = w->v0A();
        r &= 1;
        return r;
    }
    return false;
}

// @ 0x0062fd80
extern "C" const wchar_t g_013fe428[];  // 0x013fe428 L"CRE_%s-%08x_ful.png"
const wchar_t* FUN_0062fd80() { return g_013fe428; }

// @ 0x0062ff90
const char* RFindFirstOf(const char* last, const char* first, const char* s, const char* sEnd)
{
    for (; last != first; --last)
        for (const char* p = s; p != sEnd; ++p)
            if (last[-1] == *p)
                return last;
    return first;
}

// globals this file uses, with the values the game starts with
void* gAppearance1520f9c = 0;  // 0x015f5f9c
