// src/game/SPEditors/SPUISettings.cpp -- migrated from slice(s) s005fe1d0, s00604890, s00603820, s00602940, s00601fd0, s00600e80, s00600260, s005ff230 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUISettings.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#include "SP/cAudioTab.h"
#include "SP/cGameTab.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/IWinSlider.h"
#include "EA/UTFWinControls/IWinText.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWin/Message.h"
#include "SP/cGraphicsTab.h"
#include "SP/cOnlineTab.h"
#include "SP/cPropertyList.h"
#include "EA/Audio/IPrimitive.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
#include "cSPUILayoutManager.h"
#include "SP/cSPUISettings.h"
#include "SP/cSettingsTab.h"
#include <string.h>
#include "SP/cString.h"
#include "eastl/wide_string.h"
#include <stdlib.h>
#include "cSPUIPropertyLayout.h"
#include "cSPVerbIconRollover.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/LimitStopwatch.h"
#include "EA/Variant.h"
#include "EA/Stopwatch.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPUICredits.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "Spui/F4.h"
#include "Spui/cUIHints.h"
#include <intrin.h>
#define STANDIN_CREDITS_005fe4b0
#include "SPGonzago/StandInCallees.h"
#include "EA/AutoRefCount.h"
#include <math.h>
#include "sse_helpers.h"
#include "Spui/SPUIHelpers.h"
#include "EA/Messaging/Server.h"
#include "SP/cIPropertyManager.h"
#include "SP/Accessor.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "eastl/string.h"
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace SP { cIPropertyManager* PropertyManager(); }
namespace SP { class cHintManager; cHintManager* HintManager(); }
extern "C" const char kAllocNameUI[];
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
namespace SP { class ICanvas; ICanvas* Canvas(); }
class cSPUIPopupMenuItemWin;
class cSPUIPopupMenuWin;
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
bool LanguageEquals(void const *, wchar_t const *);
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen {  }}
namespace SP { struct KeyModePair; }
struct C_008100c0 {  // defined in Spui/SPUILayout.cpp
    char* Get();  // 0x008100c0
};
namespace SP {
struct KeyModeMap {  // defined in SPAudio/SPAudioMixModeManager.cpp
    SP::KeyModePair* find(unsigned int const&) const;  // 0x00ea9bb0
}; }
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen {  } }  // 0x00607a60
namespace SP {
class cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
 public:
    bool BoolProp(unsigned int) const;  // 0x006a25a0
};
extern cDirectPropertyList* sAppProperties;   // 0x015fd918
}
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
struct F4;
struct UIWindowInterface;
F4* AttrP1c(UIWindowInterface*);  // 0x00805260
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
__declspec(noinline) inline const wchar_t* FindLastOf(const wchar_t* pEnd, const wchar_t* pBegin, const wchar_t* setBegin, const wchar_t* setEnd)   // 0x005728f0
{
    for (; pEnd != pBegin; --pEnd) {
        for (const wchar_t* p = setBegin; p != setEnd; ++p) {
            if (pEnd[-1] == *p)
                return pEnd;
        }
    }
    return pBegin;
}

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* count);
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

// ---- items of slice s005ff230 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* count);
extern "C" unsigned __int64 __rdtsc();
namespace EA {
template <typename T>
class AutoRefCount_s005f_f230 {
 public:
  T* mpObject;
  AutoRefCount_s005f_f230& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
class Stopwatch_s005f_f230 {
 public:
  enum Units { kUnitsCycles = 1 };
  uint64_t mnStartTime;           // +0x0
  uint64_t mnTotalElapsedTime;    // +0x8
  int mnUnits;                    // +0x10
  float mfCyclesToUnits;          // +0x14
  bool mbRunning;                 // +0x18

  static uint64_t GetCPUCycle() { return __rdtsc(); }
  static uint64_t GetStopwatchCycle() {
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
  }
  void Reset() {
    mnStartTime = 0;
    mnTotalElapsedTime = 0;
  }
  void Restart() {
    Reset();
    if (mnUnits == kUnitsCycles)
      mnStartTime = GetCPUCycle();
    else
      mnStartTime = GetStopwatchCycle();
    mnTotalElapsedTime = 0;
    mbRunning = false;
  }
};
}
namespace EA {
class LimitStopwatch_s005f_f230 : public Stopwatch_s005f_f230 {
 public:
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_f230;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_f230 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual void* Cast(uint32_t typeID);                  // +0xc
  PV(4) PV(5) PV(6)
  virtual uint32_t GetControlID();                      // +0x1c
  PV(8) PV(9) PV(10)
  virtual uint32_t GetState();                          // +0x2c
  PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);           // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
  PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61)
  PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_f230* proc);              // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_f230* proc);           // +0x108
  virtual IWindow_s005f_f230* GetNextChild(IWindow_s005f_f230* prev);         // +0x10c
  virtual bool IsMessageFrom(const void* message);      // +0x110
};
}
}
namespace EA {
namespace UTFWin {
class IButton {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual IWindow_s005f_f230* ToWindow();                          // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetButtonStateFlag(int flag, bool value);  // +0x28
  virtual uint32_t GetButtonStateFlags();               // +0x2c
};
}
}
namespace EA {
namespace UTFWin {
class ISlider {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual IWindow_s005f_f230* ToWindow();                          // +0x10
  PV(5) PV(6)
  virtual void SetValue(int value, bool notify);        // +0x1c
  PV(8) PV(9) PV(10) PV(11)
  virtual int GetMaxValue();                            // +0x30
};
}
}
namespace EA {
namespace UTFWin {
class IFloatValue {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual float GetValue();                             // +0x14
};
}
}
namespace EA {
namespace UTFWin {
class IColorable {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetColor(uint32_t color);                // +0x28
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_f230 {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace EA {
namespace UTFWin {
struct Message_s005f_f230 {
  IWindow_s005f_f230* mpSource;  // +0x0
  uint32_t pad4;
  uint32_t mType;     // +0x8
  uint32_t padC[2];
  int mValue;         // +0x14
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_f230 {
 public:
  virtual bool HandleMessage(uint32_t messageID, void* message);
};
}
}
namespace EA {
namespace Messaging {
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void PostMSG(uint32_t messageID, void* data, void* source);         // +0x14
  PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void RemoveHandler(IHandler_s005f_f230* handler, uint32_t messageID, int priority);  // +0x2c
};
}
}
using EA::UTFWin::IWindow_s005f_f230;
using EA::UTFWin::IWinProc_s005f_f230;
using EA::UTFWin::IButton;
using EA::UTFWin::ISlider;
using EA::UTFWin::Message_s005f_f230;
class cSPUILayout_s005f_f230 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  __forceinline IWindow_s005f_f230* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s005f_f230*)((cSPUILayout*)this)->FindWindowByID(id, recursive); }
  __forceinline bool Init(uint32_t instanceID, uint32_t typeID, uint32_t groupID) {
    return ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)instanceID, typeID != 0, groupID);
  }
  char pad[0x18 - 4];
};
extern "C" cSPUILayoutManager* SPUILayoutManager() throw(...);  // 0x80fee0
struct cRefCounted {
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual void Close(int a);  // +0xc
};
extern "C" void FUN_008076f0(void* p) throw(...);           // FUN_008076f0
namespace SP {
EA::Messaging::Server* MessageServer();
__forceinline EA::Messaging::IMessageServer* MessageSrv() { return (EA::Messaging::IMessageServer*)MessageServer(); }
}
namespace SP {
class IConfigManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void SetValue(uint32_t id, int value);  // +0x2c
  virtual int GetValue(uint32_t id);              // +0x30
};
}
namespace SP {
class cIConfigManager;
cIConfigManager* ConfigManager();   // 0x0067dd30
template <class T> __forceinline T* ConfigManagerAs() { return (T*)ConfigManager(); }
}
namespace SP {
class IApp {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual uint32_t GetModeID();  // +0x38
};
}
namespace SP {
class cIApp;
cIApp* App();
}
namespace SP {
class ICanvas {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
  virtual bool IsFullscreen();  // +0x54
};
}
namespace SP {
}
namespace SP {
class cPropertyList_s005f_f230 {
 public:
};
}
namespace SP {
}
namespace SP {
namespace Audio {
class cAudioPreferences_s005f_f230 {
 public:
  bool IsMuted();  // 0x00a41280 (SP::Audio::cAudioPreferences::IsMuted)
  void Mute(bool mute);  // 0x00a415f0 (SP::Audio::cAudioPreferences::Mute)
  int GetSoundQuality();  // 0x00a41240 (SP::Audio::cAudioPreferences::GetSoundQuality)
  void SetSoundQuality(int quality);  // 0x00a41500 (SP::Audio::cAudioPreferences::SetSoundQuality)
  int GetSpeakerMode();  // 0x00a41200 (SP::Audio::cAudioPreferences::GetSpeakerMode)
  void SetSpeakerMode(int mode);  // 0x00a41410 (SP::Audio::cAudioPreferences::SetSpeakerMode)
  bool GetVolume(uint32_t id, float* volume);  // 0x00a411b0 (SP::Audio::cAudioPreferences::GetVolume)
  void SetVolume(uint32_t id, float volume);  // 0x00a412c0 (SP::Audio::cAudioPreferences::SetVolume)
};  // namespace Audio
}
}
namespace SP {
class IAudioSystem {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual Audio::cAudioPreferences_s005f_f230* GetPreferences();  // +0x3c
};
}
namespace SP {
namespace Audio { class cISystem; }
Audio::cISystem* AudioSystem();
}
namespace SP {
class IOnlinePrefs {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetLoginEnabled(bool b);  // +0x28
  virtual bool GetLoginEnabled();        // +0x2c
  PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
  virtual void Save();                   // +0x54
};
}
namespace SP {
class cSettingsTab_s005f_f230 {
 public:
  virtual ~cSettingsTab_s005f_f230();
  virtual void Init(uint32_t layoutID, IWinProc_s005f_f230* winProc, uint32_t tabID);
  IWinProc_s005f_f230* mWinProc;     // +0x4
  cSPUILayout_s005f_f230 mLayout;    // +0x8
  uint32_t mTabID;        // +0x20
};
}
namespace SP {
class cAudioTab_s005f_f230 : public cSettingsTab_s005f_f230 {
 public:
  void Init(uint32_t layoutID, IWinProc_s005f_f230* winProc, uint32_t tabID);  // 0x005ffa30 (SP::cAudioTab::Init)
  void Shutdown();
  __forceinline void CheckButton(uint32_t id) {
    IWindow_s005f_f230* w = mLayout.FindWindowByID(id, true);
    if (w) {
      IButton* button = (IButton*)w->Cast(0x8ed27e7a);
      if (button) button->SetButtonStateFlag(4, true);
    }
  }
  bool DoMessageTab(IWindow_s005f_f230* window, const Message_s005f_f230* message);
  uint32_t mhSound;                 // +0x24
  int mInitialSoundQuality;         // +0x28
  float mInitialMasterVolume;       // +0x2c
  float mInitialSFXVolume;          // +0x30
  float mInitialMusicVolume;        // +0x34
  float mInitialAmbienceVolume;     // +0x38
  float mInitialVOXVolume;          // +0x3c
  float mInitialUIVolume;           // +0x40
  int mInitialSpeakerMode;          // +0x44
  bool mbInitialMuteAll;            // +0x48
};
}
namespace SP {
class cGameTab_s005f_f230 : public cSettingsTab_s005f_f230 {
 public:
  void Shutdown();  // 0x005ff630 (SP::cGameTab::Shutdown)
  bool DoMessageTab(IWindow_s005f_f230* window, const Message_s005f_f230* message);
  void RestoreSettingsFromEntry();
  bool mInitialTutorialsSettings;   // +0x24
  bool mInitialShowHints;           // +0x25
  bool mInitialMovieRes;            // +0x26
  bool mInitialPhotoRes;            // +0x27
  bool mInitialGameDifficulty;      // +0x28
};
}
namespace SP {
class cOnlineTab_s005f_f230 : public cSettingsTab_s005f_f230, public EA::Messaging::IHandler_s005f_f230 {
 public:
  void Shutdown();
  void RestoreSettingsFromEntry();
  char pad28[0x48 - 0x28];
  bool mInitial[8];                 // +0x48
};
}
namespace SP {
struct cProfileEntry {
  void Shutdown();  // FUN_005fe320
  char pad[0x58];
};
}
namespace SP {
class cGraphicsTab_s005f_f230 : public cSettingsTab_s005f_f230 {
 public:
  void Shutdown();
  void UpdateFullscreenControls();
  cProfileEntry* mpBegin;           // +0x24
  cProfileEntry* mpEnd;             // +0x28
  char pad2c[0x48 - 0x2c];
  EA::AutoRefCount_s005f_f230<cRefCounted> mpA;  // +0x48
  EA::AutoRefCount_s005f_f230<IWindow_s005f_f230> mpWindow; // +0x4c
  EA::AutoRefCount_s005f_f230<cRefCounted> mpC;  // +0x50
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  cProfileEntry& operator[](uint32_t i) { return mpBegin[i]; }
};
}
namespace SP {
class cSPUISettings_s005f_f230 {
 public:
  void SaveOnlineSettings();  // 0x005ff850 (SP::cSPUISettings::SaveOnlineSettings)
  char pad0[0x14];
  EA::AutoRefCount_s005f_f230<cSPUILayout_s005f_f230> mpLayout;   // +0x14
  char pad18[0x1a9 - 0x18];
  bool mbInitialYouTubeLogin;               // +0x1a9
  char pad1aa[0x220 - 0x1aa];
  EA::AutoRefCount_s005f_f230<cRefCounted> mpModal;    // +0x220
  char pad224[4];
  EA::LimitStopwatch_s005f_f230 mLimitStopwatch;       // +0x228
};
}
// ---- items of slice s005ff230 end

// ---- items of slice s00600260 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0060_0260(n) virtual void _pv##n();
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
void  operator delete(void* p); // 0x00f47380
inline void* operator new(size_t, void* p) throw() { return p; }
namespace EA {
namespace ResourceMan {
bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b);
}
}
namespace eastl {
struct allocator_s0060_0260 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
}
namespace eastl {
inline wchar_t* GetEmptyStringW() { return ::gEmptyString16; }
}
namespace eastl {
template <typename T>
class basic_string_s0060_0260 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s0060_0260 mAllocator;

  basic_string_s0060_0260() { AllocateSelf(); }
  basic_string_s0060_0260(const basic_string_s0060_0260& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s0060_0260() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s0060_0260& assign(const T* pBegin, const T* pEnd);
  basic_string_s0060_0260& operator=(const basic_string_s0060_0260& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s0060_0260<wchar_t> string16_s0060_0260;
}
namespace eastl {
bool operator==(const basic_string_s0060_0260<wchar_t>& a, const basic_string_s0060_0260<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct equal_to_s0060_0260 {
  bool operator()(const string16_s0060_0260& a, const string16_s0060_0260& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0060_0260 {
  T1 first;
  T2 second;
  pair_s0060_0260(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s0060_0260(const pair_s0060_0260& p) : first(p.first), second(p.second) {}
  ~pair_s0060_0260() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0060_0260 {
  Value mValue;
  hash_node_s0060_0260* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator : public hashtable_iterator_base<Node> {
  typedef hashtable_iterator_base<Node> base_type;
  hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator(const hashtable_iterator& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator(const hashtable_iterator<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    this->mpNode = this->mpNode->mpNext;
    while (this->mpNode == 0) this->mpNode = *++this->mpBucket;
  }
  void increment_bucket() {
    ++this->mpBucket;
    while (*this->mpBucket == 0) ++this->mpBucket;
    this->mpNode = *this->mpBucket;
  }
  bool operator!=(const hashtable_iterator& x) const { return this->mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator& x) const { return this->mpNode == x.mpNode; }
  hashtable_iterator& operator++() { increment(); return *this; }
};
}
namespace eastl {
struct RehashResult { bool first; uint32_t second; };
}
namespace eastl {
struct prime_rehash_policy_s0060_0260 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
extern void* gEmptyBucketArray;   // 0x0154df28
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s0060_0260>
class hashtable_s0060_0260 {
 public:
  typedef hash_node_s0060_0260<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s0060_0260 mRehashPolicy;
  allocator_s0060_0260 mAllocator;

  hashtable_s0060_0260() : mpBucketArray((node_type**)&gEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s0060_0260<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s0060_0260() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s0060_0260<V, K, H, E>::iterator hashtable_s0060_0260<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s0060_0260<typename hashtable_s0060_0260<V, K, H, E>::iterator, typename hashtable_s0060_0260<V, K, H, E>::iterator>
hashtable_s0060_0260<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s0060_0260<iterator, iterator>(first, last);
  }
  return pair_s0060_0260<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUID {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID& a, const AssetGUID& b);
}
}
struct ConfigManagerStub {
  PV_s0060_0260(0) PV_s0060_0260(1) PV_s0060_0260(2) PV_s0060_0260(3) PV_s0060_0260(4) PV_s0060_0260(5) PV_s0060_0260(6) PV_s0060_0260(7) PV_s0060_0260(8) PV_s0060_0260(9) PV_s0060_0260(10)
  virtual void vt2c(uint32_t id, uint8_t v);       // +0x2c
  virtual uint8_t vt30(uint32_t id);               // +0x30
};
struct LayoutStub {
  char pad[0x41];
};
struct WinWithIDStub {
  PV_s0060_0260(0) PV_s0060_0260(1) PV_s0060_0260(2)
  virtual void* vt0c(uint32_t id);                 // +0x0c
  PV_s0060_0260(4) PV_s0060_0260(5) PV_s0060_0260(6) PV_s0060_0260(7) PV_s0060_0260(8) PV_s0060_0260(9)
  virtual void vt28(int a, bool b);                // +0x28
};
struct OnlineTabStub {
  char pad0[8];
  LayoutStub mLayout;       // +0x8 (0x41 bytes)
  uint8_t mbFlag;           // +0x49
  void DoMessageTab();      // 0x00600260
};
// ---- items of slice s00600260 end

// ---- items of slice s00600e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0060_0e80(n) virtual void _pv##n();
namespace EA {
namespace ResourceMan {
bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b);
}
}
namespace eastl {
struct allocator_s0060_0e80 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
}
// definition lives in SPGonzago/SPCinematicManager.cpp (0x00429760)
struct WStr_s0042_92a0 {
  wchar_t* mBegin; wchar_t* mEnd; wchar_t* mCap;
  void AllocateSelf(unsigned int n);   // 0x00429760
};
namespace eastl {
template <typename T>
class basic_string_s0060_0e80 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s0060_0e80 mAllocator;

  basic_string_s0060_0e80() { AllocateSelf(); }
  basic_string_s0060_0e80(const basic_string_s0060_0e80& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s0060_0e80() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }   // 0x00429760
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  __forceinline basic_string_s0060_0e80& assign(const T* pBegin, const T* pEnd) {
    return (basic_string_s0060_0e80&)((basic_string<T>*)this)->assign(pBegin, pEnd);
  }
  basic_string_s0060_0e80& operator=(const basic_string_s0060_0e80& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s0060_0e80<wchar_t> string16_s0060_0e80;
}
namespace eastl {
bool operator==(const basic_string_s0060_0e80<wchar_t>& a, const basic_string_s0060_0e80<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct equal_to_s0060_0e80 {
  bool operator()(const string16_s0060_0e80& a, const string16_s0060_0e80& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0060_0e80 {
  T1 first;
  T2 second;
  pair_s0060_0e80(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s0060_0e80(const pair_s0060_0e80& p) : first(p.first), second(p.second) {}
  ~pair_s0060_0e80() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0060_0e80 {
  Value mValue;
  hash_node_s0060_0e80* mpNext;
};
}
namespace eastl {
struct prime_rehash_policy_s0060_0e80 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s0060_0e80>
class hashtable_s0060_0e80 {
 public:
  typedef hash_node_s0060_0e80<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s0060_0e80 mRehashPolicy;
  allocator_s0060_0e80 mAllocator;

  hashtable_s0060_0e80() : mpBucketArray((node_type**)&gEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s0060_0e80<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s0060_0e80() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s0060_0e80<V, K, H, E>::iterator hashtable_s0060_0e80<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s0060_0e80<typename hashtable_s0060_0e80<V, K, H, E>::iterator, typename hashtable_s0060_0e80<V, K, H, E>::iterator>
hashtable_s0060_0e80<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s0060_0e80<iterator, iterator>(first, last);
  }
  return pair_s0060_0e80<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s0060_0e80 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s0060_0e80& a, const AssetGUID_s0060_0e80& b);
}
}
namespace SP {
namespace Thumbnail {

}
}
struct IRefCounted2 { virtual int AddRef(); virtual int Release(); };
struct IntrusivePtr2 {
  IRefCounted2* mpObject;
  IntrusivePtr2(const IntrusivePtr2& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  IntrusivePtr2& operator=(const IntrusivePtr2& x) {
    IRefCounted2* const p = x.mpObject;
    IRefCounted2* const pOld = mpObject;
    if (p != pOld) {
      if (p) p->AddRef();
      mpObject = p;
      if (pOld) pOld->Release();
    }
    return *this;
  }
};
struct SettingsRecord {
  IntrusivePtr2 m0;          // +0x00
  uint32_t f4, f8;           // +0x04, +0x08
  eastl::string16_s0060_0e80 mName;     // +0x0c
  uint32_t f1c, f20, f24, f28, f2c;       // +0x1c..+0x2c
  EA::ResourceMan::Key mKey;            // +0x30 (three words copied as one member)
  SP::cString m3c;           // +0x3c
  uint32_t f50, f54;         // +0x50, +0x54
  SettingsRecord(const SettingsRecord& o);              // 0x00601a70
  SettingsRecord& operator=(const SettingsRecord& o);   // 0x00601c50
};
struct SPUISettingsStub {
  char pad0[0x10];
  char mHandler[4];        // +0x10 (IHandler subobject passed to MessageServer)
  void* mpLayout;          // +0x14
  char pad18[0x20c - 0x18];
  uint32_t* mTabBegin;     // +0x20c
  uint32_t* mTabEnd;       // +0x210
  void RemoveTab(uint32_t id);   // 0x00601da0
  bool Shutdown();               // 0x00601e60
};
// helpers for SPUISettingsStub::RemoveTab (0x00601da0), from slice s00600e80
#define SLOTS8_s00601da0(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d(); \
                            virtual void s##n##e(); virtual void s##n##f(); virtual void s##n##g(); virtual void s##n##h();
struct IWindowS_s00601da0 {          // only slots +0x10 and +0xdc are used here
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void* Slot4();                             // +0x10
  virtual void v14(); virtual void v18(); virtual void v1c();
  SLOTS8_s00601da0(1) SLOTS8_s00601da0(2) SLOTS8_s00601da0(3) SLOTS8_s00601da0(4) SLOTS8_s00601da0(5)  // +0x20 .. +0xc7
  virtual void s6a(); virtual void s6b(); virtual void s6c(); virtual void s6d();
  virtual void s6e(); virtual void s6f(); virtual void s6g();                         // .. +0xdb
  virtual void Slot55(void* arg);                    // +0xdc
};
#undef SLOTS8_s00601da0
struct cUITab_s00601da0 {
  virtual int AddRef();     // +0
  virtual int Release();    // +4
  char pad08[0x28 - 0x08];
};
// ---- items of slice s00600e80 end

// ---- items of slice s00601fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace UTFWin {
class IWinProc_s0060_1fd0;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s0060_1fd0;
}
}
namespace EA {
namespace UTFWin {
struct Rect { float x1, y1, x2, y2; };
}
}
namespace EA {
namespace UTFWin {
class IWindow_s0060_1fd0 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual void* Cast(uint32_t typeID);                  // +0xc
  PV(4) PV(5) PV(6)
  virtual uint32_t GetControlID();                      // +0x1c
  virtual uint32_t GetValueID();                        // +0x20
  PV(9) PV(10) PV(11) PV(12)
  virtual const Rect* GetArea();                        // +0x34
  PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  PV(24)
  virtual void SetLocation(float x, float y);           // +0x64
  PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);           // +0x7c
  virtual void SetCaption(const wchar_t* caption);      // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
  PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
  virtual IWindow_s0060_1fd0* GetWindowByID(uint32_t id, bool recursive); // +0xf0
  PV(61)
  PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s0060_1fd0* proc);              // +0x104
};
}
}
namespace EA {
namespace UTFWin {
class IButton_s0060_1fd0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetButtonStateFlag(int flag, bool value);  // +0x28
};
}
}
namespace EA {
namespace UTFWin {
class IColorable_s0060_1fd0 {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual IWindow_s0060_1fd0* ToWindow();                          // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetColor(uint32_t color);                // +0x28
};
}
}
using EA::UTFWin::IWindow_s0060_1fd0;
using EA::UTFWin::IWinProc_s0060_1fd0;
using EA::UTFWin::IButton_s0060_1fd0;
using EA::UTFWin::IColorable_s0060_1fd0;
class cSPUILayout_s0060_1fd0 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  IWindow_s0060_1fd0* FindWindowByID(uint32_t id, bool recursive);   // 0x008105b0
  __forceinline bool Init(uint32_t instanceID, uint32_t typeID, uint32_t groupID) {
    return ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)instanceID, typeID != 0, groupID);
  }
  char pad[0x18 - 4];
};
struct WString {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  WString() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
namespace SP {
class ISaveArea {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual const wchar_t* GetPath();               // +0x28
};
}
namespace SP {
class IPathTarget {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual void SetPath(const wchar_t* path, int flags);   // +0x34
};
}
namespace SP {
class IPathProvider {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual IPathTarget* GetTarget();               // +0x20
};
}
namespace SP {
extern "C" IPathProvider* StatusDisplay() throw(...);                    // 0x0067de40
}
namespace SP {
struct cPropertyListData { char pad[0x118]; int mField118; };
}
namespace SP {
class cPropertyList_s0060_1fd0 {
 public:
  char pad[0x3c];
  cPropertyListData* mpData;                      // +0x3c
};
}
namespace SP {
}
namespace SP {
class cSettingsTab_s0060_1fd0 {
 public:
  virtual ~cSettingsTab_s0060_1fd0();
  virtual void Init(uint32_t layoutID, IWinProc_s0060_1fd0* winProc, uint32_t tabID);  // 0x005ff8e0 (SP::cSettingsTab::Init)
  IWinProc_s0060_1fd0* mWinProc;     // +0x4
  cSPUILayout_s0060_1fd0 mLayout;    // +0x8
  uint32_t mTabID;        // +0x20
};
}
namespace SP {
class cGameTab_s0060_1fd0 : public cSettingsTab_s0060_1fd0 {
 public:
  void Init(uint32_t layoutID, IWinProc_s0060_1fd0* winProc, uint32_t tabID);  // 0x00601fd0 (SP::cGameTab::Init)
  bool mInitialTutorialsSettings;   // +0x24
  bool mInitialShowHints;           // +0x25
  bool mInitialMovieRes;            // +0x26
  uint8_t mInitialPhotoRes;         // +0x27
  uint8_t mInitialGameDifficulty;   // +0x28
};
}
static __forceinline IButton_s0060_1fd0* ButtonOf(IWindow_s0060_1fd0* w) { return w ? (IButton_s0060_1fd0*)w->Cast(0x8ed27e7a) : 0; }
// The path separators are only declared: retail tests their first character at run time, so the literal is not in sight.
extern const wchar_t kPathBackslash[];   // 0x013fa488 L"\\"
extern const wchar_t kPathSlash[];       // 0x013fa030 L"/"
static __forceinline const uint32_t& Lesser(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
struct PathString : eastl::wide_string {
  explicit PathString(const wchar_t* text) : eastl::wide_string(text) {}
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  __declspec(noinline) PathString& Erase(uint32_t position, uint32_t n) {   // 0x004228e0
    const uint32_t rest = size() - position;
    erase(mpBegin + position, mpBegin + position + (rest < n ? rest : n));
    return *this;
  }
  __forceinline uint32_t find_last_of(const wchar_t* set, uint32_t position, uint32_t count) const {
    const uint32_t length = size();
    if (length) {
      const wchar_t* const end = mpBegin + Lesser(length - 1, position) + 1;
      const wchar_t* const found = FindLastOf(end, mpBegin, set, set + count);
      if (found != mpBegin) return (uint32_t)(found - 1 - mpBegin);
    }
    return (uint32_t)-1;
  }
  __forceinline uint32_t find_last_of(const wchar_t* set) const { return find_last_of(set, (uint32_t)-1, CharStrlen(set)); }
};
namespace EA {
namespace UTFWin {
struct Message_s0060_1fd0 {
  IWindow_s0060_1fd0* mpSource;   // +0x0
  uint32_t pad4;
  uint32_t mType;      // +0x8
  uint32_t padC[2];
  int mValue;          // +0x14
};
}
}
namespace EA {
namespace UTFWin {
class ButtonState {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetStateFlags();   // +0x20
};
}
}
namespace SP {
class IAuthService {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  PV(12) PV(13) PV(14) PV(15) PV(16)
  virtual void OnLogin();   // +0x44
};
}
namespace SP {
}
namespace SP {
class cOnlineTabMsg {
 public:
  virtual void vt0();
  virtual void vt1();
  IWinProc_s0060_1fd0* mWinProc;    // +0x4
  cSPUILayout_s0060_1fd0 mLayout;   // +0x8
  uint32_t mTabID;       // +0x20

  bool DoMessage(IWindow_s0060_1fd0* window, EA::UTFWin::Message_s0060_1fd0* msg);
};
}
using EA::UTFWin::Message_s0060_1fd0;
using EA::UTFWin::ButtonState;
using SP::IAuthService;
// ---- items of slice s00601fd0 end

// ---- items of slice s00602940 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const wchar_t g_13fa490[];   // 0x013fa490
extern const wchar_t kEmptyString16[];   // 0x013ec468, L""
    extern "C" float DAT_01485720; // 0x01485720
    float gF151d728 = 3.1415927f; // 0x0151d728
namespace EA {
namespace ResourceMan {
bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b);
}
}
namespace eastl {
struct allocator_s0060_2940 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T>
class basic_string_s0060_2940 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s0060_2940 mAllocator;

  basic_string_s0060_2940() { AllocateSelf(); }
  basic_string_s0060_2940(const basic_string_s0060_2940& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s0060_2940() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s0060_2940& assign(const T* pBegin, const T* pEnd);
  basic_string_s0060_2940& operator=(const basic_string_s0060_2940& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s0060_2940<wchar_t> string16_s0060_2940;
}
namespace eastl {
bool operator==(const basic_string_s0060_2940<wchar_t>& a, const basic_string_s0060_2940<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct hash_s0060_2940 {
  uint32_t operator()(const string16_s0060_2940& s) const {
    const wchar_t* p = s.mpBegin;
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint32_t)*p;
    while (c) { h = h * 0x1000193 ^ c; ++p; c = (uint32_t)*p; }
    return h;
  }
};
}
namespace eastl {
struct equal_to_s0060_2940 {
  bool operator()(const string16_s0060_2940& a, const string16_s0060_2940& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0060_2940 {
  T1 first;
  T2 second;
  pair_s0060_2940(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s0060_2940(const pair_s0060_2940& p) : first(p.first), second(p.second) {}
  pair_s0060_2940() {}
  ~pair_s0060_2940() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0060_2940 {
  Value mValue;
  hash_node_s0060_2940* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base_s0060_2940 {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base_s0060_2940() {}
  hashtable_iterator_base_s0060_2940(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator_s0060_2940 : public hashtable_iterator_base_s0060_2940<Node> {
  typedef hashtable_iterator_base_s0060_2940<Node> base_type;
  hashtable_iterator_s0060_2940() {}
  hashtable_iterator_s0060_2940(Node* pNode, Node** pBucket) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator_s0060_2940(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator_s0060_2940(const hashtable_iterator_s0060_2940& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator_s0060_2940(const hashtable_iterator_s0060_2940<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    this->mpNode = this->mpNode->mpNext;
    while (this->mpNode == 0) this->mpNode = *++this->mpBucket;
  }
  void increment_bucket() {
    ++this->mpBucket;
    while (*this->mpBucket == 0) ++this->mpBucket;
    this->mpNode = *this->mpBucket;
  }
  bool operator!=(const hashtable_iterator_s0060_2940& x) const { return this->mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator_s0060_2940& x) const { return this->mpNode == x.mpNode; }
  hashtable_iterator_s0060_2940& operator++() { increment(); return *this; }
};
}
namespace eastl {
struct prime_rehash_policy_s0060_2940 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s0060_2940>
class hashtable_s0060_2940 {
 public:
  typedef hash_node_s0060_2940<Value> node_type;
  typedef hashtable_iterator_s0060_2940<Value, node_type> iterator;
  typedef hashtable_iterator_s0060_2940<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s0060_2940 mRehashPolicy;
  allocator_s0060_2940 mAllocator;

  hashtable_s0060_2940() : mpBucketArray((node_type**)&gEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  void equal_range(pair_s0060_2940<iterator, iterator>* pResult, const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s0060_2940() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s0060_2940<V, K, H, E>::iterator hashtable_s0060_2940<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
void hashtable_s0060_2940<V, K, H, E>::equal_range(pair_s0060_2940<iterator, iterator>* pResult, const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    *pResult = pair_s0060_2940<iterator, iterator>(first, last);
    return;
  }
  *pResult = pair_s0060_2940<iterator, iterator>(iterator(mpBucketArray + mnBucketCount),
                                      iterator(mpBucketArray + mnBucketCount));
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s0060_2940 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s0060_2940& a, const AssetGUID_s0060_2940& b);
}
}
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PV1 virtual void CAT(_pv, __COUNTER__)();
#define PV5 PV1 PV1 PV1 PV1 PV1
#define PV20 PV5 PV5 PV5 PV5
struct WStr {
  wchar_t* b; wchar_t* e; wchar_t* c;
  WStr() { b = ::gEmptyString16; e = ::gEmptyString16; c = ::gEmptyString16 + 1; }
  ~WStr() { if ((((char*)c - (char*)b) & ~1) > 2 && b) operator delete[](b); }
};
namespace EA { eastl::string16* ConvertToString16(eastl::string16* pOut, const eastl::string8& in); }   // 0x0093c6d0
__forceinline WStr* ToString16(WStr* out, int v) { return (WStr*)EA::ConvertToString16((eastl::string16*)out, *(const eastl::string8*)v); }
struct IWin {
  virtual int AddRef();                                  // +0x00
  virtual int Release();                                 // +0x04
  PV1
  virtual IWin* QueryChild(uint32_t id);                 // +0x0c
  virtual IWin* GetSub();                                // +0x10
  virtual void SetValue(int v, int w);                   // +0x14
  PV1 PV1
  virtual int GetID(int a);                              // +0x20
  PV1
  virtual void SetState(int a, int b);                   // +0x28
  PV20                                                   // slots 11..30
  virtual void SetFlag(int flag, int on);                // +0x7c
  virtual void SetCaption(const wchar_t* text);          // +0x80
  PV20 PV1                                               // slots 33..53
  virtual void AddChildWin(IWin* child);                 // +0xd8
  PV5                                                    // slots 55..59
  virtual IWin* FindByID(uint32_t id, int recursive);    // +0xf0
  PV1 PV1 PV1 PV1                                        // slots 61..64
  virtual void SetWinProc(void* proc);                   // +0x104
};
struct IColorWin { PV5 PV5 virtual void SetColor(uint32_t c); };   // slot +0x28, one argument
class cSPUILayout_s0060_2940 {
 public:
  virtual void pv0();
  virtual int AddRef();
  virtual int Release();
  cSPUILayout_s0060_2940();                                                         // 0x00810000
  __forceinline void InitTab(const wchar_t* name, int a, uint32_t b) { ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)name, a != 0, b); }
  IWin* FindWindowByID(uint32_t id, int recursive);                      // 0x008105b0
  uint32_t pad[4];
};
namespace SPUIHelpers {
extern "C" void __cdecl SetWindowAreaToParent_00806bf0(IWin* w) throw(...);                    // 0x00806bf0
}
namespace SPUIHelpers {
extern "C" void __cdecl AutoSizeWindowForText_00806e40(IWin* w, int a, int b) throw(...);      // 0x00806e40
}
namespace SPUIHelpers {
extern "C" void __cdecl ResetWindowRotation(IWin* w) throw(...);                    // 0x00807040
}
struct IMsgListener;
struct IConfigMgr {
  PV5 PV5 PV1 PV1
  virtual int GetValue(uint32_t id);                         // +0x30
};
struct IUserName { PV5 PV5 PV1 PV1 PV1 virtual void SetName(const wchar_t* s, int a); };   // +0x34
struct IUserInfo { PV5 PV1 PV1 PV1 virtual IUserName* GetName(); };                        // +0x20
struct IAuth {   // SP::Pollen::AuthManager (0x00607a60)
  PV5 PV1 PV1 PV1 PV1
  virtual int IsGuest();            // +0x24
  PV1
  virtual int GetStatus();          // +0x2c
  PV1 PV1
  virtual int GetUserID();          // +0x38
  PV5 PV1 PV1
  virtual int IsLoggedIn();         // +0x58
};
struct WinRef {
  IWin* p;
  WinRef(IWin* q) : p(q) { if (p) p->AddRef(); }
  ~WinRef() { if (p) p->Release(); }
  WinRef& operator=(IWin* q) {
    if (q != p) {
      if (q) q->AddRef();
      IWin* o = p;
      p = q;
      if (o) o->Release();
    }
    return *this;
  }
};
struct cGlobalA { char pad[0x3c]; struct { char pad[0x118]; int flag; }* sub; };
struct cSettingsTab_s0060_2940 {
  virtual void Init(const wchar_t* ui, void* winproc, uint32_t id);  // 0x005ff8e0 (cSettingsTab::Init)
  void* mWinProc;
  char mLayoutStorage[0x18];
  uint32_t mWinID;
  cSPUILayout_s0060_2940* L() { return (cSPUILayout_s0060_2940*)mLayoutStorage; }
};
struct cOnlineTab_s0060_2940 : cSettingsTab_s0060_2940 {
  void* mHandlerVptr;                  // +0x24
  char pad28[0x48 - 0x28];
  uint8_t b48, b49, b4a, b4b, b4c, b4d, b4e, b4f;
  virtual void Init(const wchar_t* ui, void* winproc, uint32_t id);   // 0x00603780
  void InitUIState(uint8_t b);                                         // 0x00602940
};
struct Handler13 {
  bool HandleMessage(uint32_t msg, int p3);
};
struct cTabVec {
  cSettingsTab_s0060_2940** mpBegin; cSettingsTab_s0060_2940** mpEnd; cSettingsTab_s0060_2940** mpCapacity;
  void DoInsertValue(cSettingsTab_s0060_2940** pos, cSettingsTab_s0060_2940* const& v);   // 0x00630b30
  void push_back(cSettingsTab_s0060_2940* const& v) {
    if (mpEnd < mpCapacity) {
      if (mpEnd) *mpEnd = v;
      ++mpEnd;
    } else {
      DoInsertValue(mpEnd, v);
    }
  }
};
struct cCreditsTab13 : cSettingsTab_s0060_2940 {
  char pad[0x9c - 0x24];
  int f9c;
  void __declspec(noinline) FUN_00600c00();            // 0x00600c00
};
struct LayoutFindTab {
  char pad[0x18];
};
struct cSPUISettings_s0060_2940 {
  char pad0[0x14];
  cSPUILayout_s0060_2940* mpLayout;                                // +0x14
  char pad18[0x20 - 0x18];
  char tabs[0x20c - 0x20];                              // tab objects (0x20, 0xc0, 0x10c, ...)
  cTabVec mTabs;                                        // +0x20c
  void AddTab(cSettingsTab_s0060_2940* tab, const wchar_t* ui, uint32_t id);   // 0x006031c0
  bool Init(int a);                                     // 0x00603260
};
struct cLastTab {   // the last settings tab (at +0x1dc of the settings object): one toggle page chosen by the modal result
  void* mVptr;               // +0x00
  void* mWinProc;            // +0x04
  LayoutFindTab mLayout;     // +0x08
  uint32_t mTabID;           // +0x20
  bool mbValue;              // +0x24
  uint32_t mConfigID;        // +0x28
  uint32_t mViewID;          // +0x2c
  bool OnModalWindowEnd(uint32_t result);   // 0x006008c0
  bool DoMessage(uint32_t unused, struct UIMsg14* pMsg);   // 0x006002d0
};
struct cSPUISettings13 {
  virtual int AddRef();
  virtual int Release();
  cSPUISettings13();              // 0x00601790
  char pad[0x248 - 4];
};
struct IRefObj { virtual int AddRef(); virtual int Release(); };
struct Str16 { wchar_t* b; wchar_t* e; wchar_t* c; uint32_t alloc; };   // 16-byte eastl string
bool __cdecl GetPropertyAsString16Array(IRefObj* props, uint32_t id, int* count, Str16** data);  // 0x006a0bc0
struct ProfPair { uint32_t hash_s0060_2940, value; };
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);   // 0x00d018d0
struct cProfVec {
  ProfPair* mpBegin; ProfPair* mpEnd; ProfPair* mpCapacity;
  void erase(ProfPair* a, ProfPair* b);                                       // 0x00d018d0
  void DoInsertValue(ProfPair* pos, const ProfPair& v);                       // 0x00601b40
};
struct cGraphicsTab_s0060_2940 {
  char pad[0x40];
  cProfVec mProfiles;                                                         // +0x40
  void init_profile_data();                                                   // 0x00603650
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s00602940 end

// ---- items of slice s00603820 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0060_3820(n) virtual void _pv##n();
namespace EA {
namespace ResourceMan {
bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b);
}
}
namespace eastl {
struct allocator_s0060_3820 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T>
class basic_string_s0060_3820 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s0060_3820 mAllocator;

  basic_string_s0060_3820() { AllocateSelf(); }
  basic_string_s0060_3820(const basic_string_s0060_3820& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s0060_3820() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s0060_3820& assign(const T* pBegin, const T* pEnd);
  basic_string_s0060_3820& operator=(const basic_string_s0060_3820& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s0060_3820<wchar_t> string16_s0060_3820;
}
namespace eastl {
bool operator==(const basic_string_s0060_3820<wchar_t>& a, const basic_string_s0060_3820<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct equal_to_s0060_3820 {
  bool operator()(const string16_s0060_3820& a, const string16_s0060_3820& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0060_3820 {
  T1 first;
  T2 second;
  pair_s0060_3820(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s0060_3820(const pair_s0060_3820& p) : first(p.first), second(p.second) {}
  ~pair_s0060_3820() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0060_3820 {
  Value mValue;
  hash_node_s0060_3820* mpNext;
};
}
namespace eastl {
struct prime_rehash_policy_s0060_3820 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s0060_3820>
class hashtable_s0060_3820 {
 public:
  typedef hash_node_s0060_3820<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s0060_3820 mRehashPolicy;
  allocator_s0060_3820 mAllocator;

  hashtable_s0060_3820() : mpBucketArray((node_type**)&gEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s0060_3820<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s0060_3820() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s0060_3820<V, K, H, E>::iterator hashtable_s0060_3820<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s0060_3820<typename hashtable_s0060_3820<V, K, H, E>::iterator, typename hashtable_s0060_3820<V, K, H, E>::iterator>
hashtable_s0060_3820<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s0060_3820<iterator, iterator>(first, last);
  }
  return pair_s0060_3820<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s0060_3820 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s0060_3820& a, const AssetGUID_s0060_3820& b);
}
}
struct ConfigIdVec14 {   // eastl::vector<uint32_t> as retail inlines it: the array is freed when its size header is nonzero
  uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
  ConfigIdVec14() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~ConfigIdVec14() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct ConfigManagerStub14 {
  PV_s0060_3820(0) PV_s0060_3820(1) PV_s0060_3820(2) PV_s0060_3820(3) PV_s0060_3820(4) PV_s0060_3820(5) PV_s0060_3820(6) PV_s0060_3820(7) PV_s0060_3820(8) PV_s0060_3820(9) PV_s0060_3820(10)
  virtual void vt2c(uint32_t id, int value);                               // +0x2c SetValue
  virtual int vt30(uint32_t id);                                           // +0x30 GetValue
  virtual int vt34(uint32_t id);                                           // +0x34 GetDefaultValue
  virtual void vt38(struct ConfigIdVec14* out);   // +0x38 GetValueIDs
  virtual void vt3c();                     // +0x3c
  virtual void vt40();                     // +0x40
  virtual int GetNumScreenResolutions();                                   // +0x44
  virtual bool GetScreenResolutionInfo(int index, int& width, int& height, int& refreshRate);   // +0x48
};
struct Sub10c { void __declspec(noinline) Save(); };            // 0x00603de0
struct cSPUISettings14 {
  char pad0[0x10c];
  Sub10c mSub;                             // +0x10c
  void SaveAllSettings();                  // 0x00604860
};
struct SubFC { char pad[4]; };    // 0x00603fe0
struct Sub1A0 { char pad[4]; };   // 0x00600180
struct SettingsForHandler {
  char pad0[0x14];
  void* mpLayout;                          // +0x14
  char pad18[0x10c - 0x18];
  SubFC mFC;                               // +0x10c
  char pad110[0x1b0 - 0x110];
  Sub1A0 m1A0;                             // +0x1b0 (settings-relative)
};
struct Handler14 {
  char pad0[4];
  void* mpLayout;                          // +0x4
  bool HandleMessage(uint32_t msg, void* unused);
};
// ---- items of slice s00603820 end


// ---- items of slice s005fe1d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
class Stopwatch_s005f_e1d0 {
 public:
  uint64_t mnStartTime;                          // +0x00
  uint64_t mnTotalElapsedTime;                   // +0x08
  int mnUnits;                                   // +0x10
  float mfStopwatchCyclesToUnitsCoefficient;     // +0x14
  int64_t GetElapsedTimeCycles() const;          // 0x0093a3a0
  float GetElapsedTimeFloat() const;  // 0x0093a3a0 (EA::Stopwatch::GetElapsedTimeFloat)
  static uint64_t GetStopwatchCycle() {
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
  }
};
}
namespace EA {
class LimitStopwatch_s005f_e1d0 : public Stopwatch_s005f_e1d0 {
 public:
  uint64_t mnEndTime;  // +0x18
  bool IsTimeUp() const;
};
}
// ---- items of slice s005fe1d0 end

// @ 0x005ff1c0
namespace EA {
bool LimitStopwatch_s005f_e1d0::IsTimeUp() const
{
  const uint64_t t = GetStopwatchCycle();
  return ((int64_t)(mnEndTime - t) < 0);
}
}  // namespace EA

// @ 0x005ff230
void SP::cCreditsTab::RestartTimer()
{
  EA::Stopwatch_s005f_f230& stopwatch = (EA::Stopwatch_s005f_f230&)mIdleTimer;
  stopwatch.mnStartTime = 0;
  stopwatch.mnTotalElapsedTime = 0;
  _ReadWriteBarrier();
  if (stopwatch.mnUnits == EA::Stopwatch_s005f_f230::kUnitsCycles)
    stopwatch.mnStartTime = EA::Stopwatch_s005f_f230::GetCPUCycle();
  else
    stopwatch.mnStartTime = EA::Stopwatch_s005f_f230::GetStopwatchCycle();
  stopwatch.mnTotalElapsedTime = 0;
  *(volatile bool*)&stopwatch.mbRunning = false;
}

// @ 0x005ff2a0
void SP::cAudioTab::Shutdown()
{
  if (mhSound) {
    PostSoundMessage(mhSound, 0);
    mhSound = 0;
  }
  mLayout.Shutdown(true);
}

// @ 0x005ff2d0
void SP::cAudioTab::RestoreSettingsFromEntry()
{
  if (SP::AudioSystem()) {
    Audio::cAudioPreferences_s005f_f230* prefs = ((SP::IAudioSystem*)SP::AudioSystem())->GetPreferences();
    if (prefs) {
      prefs->Mute(mbInitialMuteAll);
      prefs->SetSoundQuality(mInitialSoundQuality);
      prefs->SetVolume(0xaded51d5, mInitialMasterVolume);
      prefs->SetVolume(0x3af239c4, mInitialSFXVolume);
      prefs->SetVolume(0x8bdd39ec, mInitialMusicVolume);
      prefs->SetVolume(0x09a0474a, mInitialVOXVolume);
      prefs->SetSpeakerMode(mInitialSpeakerMode);
    }
  }
}

// @ 0x005ff370
bool SP::cGameTab_s005f_f230::DoMessageTab(IWindow_s005f_f230* window, const Message_s005f_f230* message)
{
  if (message->mType == 0x287259f6) {
    switch (message->mpSource->GetControlID()) {
      case 0x462cb78: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cc, 3); return true;
      case 0x462cb58: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cc, 2); return true;
      case 0x462c820: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cc, 1); return true;
      case 0x462cba0: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cb, 1); return true;
      case 0x462cbb8: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cb, 3); return true;
      case 0x462cbb0: SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cb, 2); return true;
    }
  }
  return false;
}

// @ 0x005ff460
void SP::cGameTab::RestoreSettingsFromEntry()
{
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x4ea96cb, mInitialTutorialsSettings);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5b5bb5e, mInitialShowHints);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x636ec26, mInitialMovieRes);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cb, mInitialGameDifficulty);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cc, mInitialPhotoRes);
}

// @ 0x005ff4e0
void SP::cOnlineTab_s005f_f230::Shutdown()
{
  SP::MessageSrv()->RemoveHandler(this, 0x44db12e, -9999);
  SP::MessageSrv()->RemoveHandler(this, 0x5b96086, -9999);
  SP::MessageSrv()->RemoveHandler(this, 0x5c5594a, -9999);
  ((cSPUILayout*)&mLayout)->Shutdown(true);
}

// @ 0x005ff560
void SP::cOnlineTab_s005f_f230::RestoreSettingsFromEntry()
{
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5664a8b, mInitial[0]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5de7b4a, mInitial[1]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x626f940, mInitial[2]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x626f958, mInitial[3]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x626f9c0, mInitial[4]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x685a785, mInitial[5]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x685a821, mInitial[6]);
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x685a63c, mInitial[7]);
}

// @ 0x005ff630
void SP::cGameTab::Shutdown()
{
  mLayout.Shutdown(true);
}

// @ 0x005ff640
void SP::cOptionTab::RestoreSettingsFromEntry()
{
  SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(mPropertyID, mInitialValue);
  SP::MessageSrv()->PostMSG(0x679c40d, 0, 0);
}

// @ 0x005ff700
void SP::cSPUISettings::BeginClose()
{
  cSPUISettings_s005f_f230* const self = (cSPUISettings_s005f_f230*)this;
  IWindow_s005f_f230* window = self->mpLayout->FindWindowByID(0x43c8b98, true);
  if (window) {
    window->SetFlag(1, false);
    float closeTime = 0.0f;
    for (IWindow_s005f_f230* child = window->GetNextChild(0); child; child = window->GetNextChild(child)) {
      EA::UTFWin::IFloatValue* value = child != 0 ? static_cast<EA::UTFWin::IFloatValue*>(child->Cast(0x8f2b630b)) : 0;
      if (value) {
        closeTime = value->GetValue();
        break;
      }
    }
    SPUIHelpers::EndModal((EA::UTFWin::IWindow *)window, 0, 0);
    IWindow_s005f_f230* w = self->mpLayout->FindWindowByID(0x5c05d20, true);
    if (w) w->SetFlag(0x10, false);
    ((EA::LimitStopwatch*)&self->mLimitStopwatch)->SetTimeLimit(SseRoundToInt(closeTime * 1000.0f), true);
  }
  if (self->mpModal) {
    self->mpModal->Close(0);
    self->mpModal = 0;
  }
  cSPUILayoutManager* manager = SPUILayoutManager();
  manager->SetWorldVisibility(0x5b598f7, false);
  manager->SetWorldVisibility(0x5b598f6, false);
  manager->SetAllWorldsVisibility(true);
  SP::MessageSrv()->PostMSG(0x4519b5a, 0, 0);
}

// @ 0x005ff850
void SP::cSPUISettings_s005f_f230::SaveOnlineSettings()
{
  SP::IOnlinePrefs* prefs = (SP::IOnlinePrefs *)SP::Pollen::AuthManager();
  IWindow_s005f_f230* window = mpLayout->FindWindowByID(0x43b6428, true);
  if (window) {
    bool checked = (int)(window->GetState() & 4) > 0;
    if (checked != prefs->GetLoginEnabled()) {
      prefs->SetLoginEnabled(checked);
      prefs->Save();
    }
  }
  if (mbInitialYouTubeLogin != SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x5de7b4a))
    SP::MessageSrv()->PostMSG(0x5de7b4a, 0, 0);
}

// @ 0x005ff8e0
void SP::cSettingsTab_s005f_f230::Init(uint32_t layoutID, IWinProc_s005f_f230* winProc, uint32_t tabID)
{
  mTabID = tabID;
  mWinProc = winProc;
  mLayout.Init(layoutID, 0, 0x5b598fa);
  ((C_008100c0*)&mLayout)->Get();
  mLayout.FindWindowByID(mTabID, true)->AddWinProc(mWinProc);
}

// @ 0x005ff940
void SP::cGraphicsTab_s005f_f230::Shutdown()
{
  if (mpWindow) mpWindow->RemoveWinProc(mWinProc);
  if (mpA) {
    FUN_008076f0(mpA);
    mpA = 0;
    mpWindow = 0;
    mpC = 0;
  }
  // The original re-reads the vector's begin pointer for every element; a volatile
  // read reproduces that.
  for (uint32_t i = 0; i < size(); i++)
    (*(SP::cProfileEntry* volatile*)&mpBegin)[i].Shutdown();
  ((cSPUILayout*)&mLayout)->Shutdown(true);
}

// @ 0x005ffa30
void SP::cAudioTab_s005f_f230::Init(uint32_t layoutID, IWinProc_s005f_f230* winProc, uint32_t tabID)
{
  SP::cSettingsTab_s005f_f230::Init(layoutID, winProc, tabID);
  SP::IAudioSystem* audio = (SP::IAudioSystem*)SP::AudioSystem();
  if (!audio) return;
  Audio::cAudioPreferences_s005f_f230* prefs = audio->GetPreferences();
  if (!prefs) return;

  mbInitialMuteAll = prefs->IsMuted();
  IWindow_s005f_f230* w = mLayout.FindWindowByID(0x899eb157, true);
  if (w) {
    IButton* button = (IButton*)w->Cast(0x8ed27e7a);
    if (button) button->SetButtonStateFlag(4, mbInitialMuteAll);
  }

  mInitialSoundQuality = prefs->GetSoundQuality();
  switch (mInitialSoundQuality) {
    case 1: CheckButton(0x48df982); break;
    case 2: CheckButton(0x48df96c); break;
    case 3: CheckButton(0x48df95d); break;
  }

  mInitialSpeakerMode = prefs->GetSpeakerMode();
  uint32_t mode = ((SP::IApp*)SP::App())->GetModeID();
  bool enabled;
  if (mode == 0x2ccd1d2 || mode == 0x42b4372)
    enabled = true;
  else
    enabled = false;

  w = mLayout.FindWindowByID(0xde52c409, true);
  if (w) {
    IButton* button = (IButton*)w->Cast(0x8ed27e7a);
    if (button) {
      button->ToWindow()->SetFlag(2, enabled);
      button->SetButtonStateFlag(4, mInitialSpeakerMode == 2);
    }
  }
  w = mLayout.FindWindowByID(0xf24b36e0, true);
  if (w) {
    IButton* button = (IButton*)w->Cast(0x8ed27e7a);
    if (button) {
      if (SP::sAppProperties->BoolProp(0x63ab656)) {
        button->ToWindow()->SetFlag(2, enabled);
        button->SetButtonStateFlag(4, mInitialSpeakerMode == 4);
      } else {
        button->ToWindow()->SetFlag(1, false);
        button->ToWindow()->SetFlag(2, false);
      }
    }
  }
  w = mLayout.FindWindowByID(0xaefd81a1, true);
  if (w) {
    IButton* button = (IButton*)w->Cast(0x8ed27e7a);
    if (button) {
      if (SP::sAppProperties->BoolProp(0x63ab656)) {
        button->ToWindow()->SetFlag(2, enabled);
        button->SetButtonStateFlag(4, mInitialSpeakerMode == 5);
      } else {
        button->ToWindow()->SetFlag(1, false);
        button->ToWindow()->SetFlag(2, false);
      }
    }
  }

  float volume = 1.0f;
  w = mLayout.FindWindowByID(0xaded51d5, true);
  if (w) {
    w->SetFlag(2, true);
    ISlider* slider = (ISlider*)w->Cast(0xf00a8a0);
    if (slider && prefs->GetVolume(0xaded51d5, &volume)) {
      slider->SetValue((int)((float)slider->GetMaxValue() * volume), false);
      mInitialMasterVolume = volume;
    }
  }
  w = mLayout.FindWindowByID(0x3af239c4, true);
  if (w) {
    w->SetFlag(2, true);
    ISlider* slider = (ISlider*)w->Cast(0xf00a8a0);
    if (slider && prefs->GetVolume(0x3af239c4, &volume)) {
      slider->SetValue((int)((float)slider->GetMaxValue() * volume), false);
      mInitialSFXVolume = volume;
    }
  }
  w = mLayout.FindWindowByID(0x8bdd39ec, true);
  if (w) {
    w->SetFlag(2, true);
    ISlider* slider = (ISlider*)w->Cast(0xf00a8a0);
    if (slider && prefs->GetVolume(0x8bdd39ec, &volume)) {
      slider->SetValue((int)((float)slider->GetMaxValue() * volume), false);
      mInitialMusicVolume = volume;
    }
  }
  w = mLayout.FindWindowByID(0x09a0474a, true);
  if (w) {
    w->SetFlag(2, true);
    ISlider* slider = (ISlider*)w->Cast(0xf00a8a0);
    if (slider && prefs->GetVolume(0x09a0474a, &volume)) {
      slider->SetValue((int)((float)slider->GetMaxValue() * volume), false);
      mInitialVOXVolume = volume;
    }
  }
}

// @ 0x005ffee0
bool SP::cAudioTab_s005f_f230::DoMessageTab(IWindow_s005f_f230* window, const Message_s005f_f230* message)
{
  bool handled = false;
  SP::IAudioSystem* audio = (SP::IAudioSystem*)SP::AudioSystem();
  Audio::cAudioPreferences_s005f_f230* prefs = 0;
  if (audio) {
    prefs = audio->GetPreferences();
    if (!prefs) return false;
  }
  switch (message->mType) {
    case 7:
      if (window) {
        ISlider* slider = (ISlider*)window->Cast(0xf00a8a0);
        if (slider && slider->ToWindow()->IsMessageFrom(message) && mhSound) {
          PostSoundMessage(mhSound, 0);
          mhSound = 0;
        }
      }
      break;
    case 6:
      if (window) {
        ISlider* slider = (ISlider*)window->Cast(0xf00a8a0);
        if (slider && slider->ToWindow()->IsMessageFrom(message)) {
          uint32_t id = window->GetControlID();
          uint32_t soundID;
          if (id == 0xaded51d5 || id == 0x8bdd39ec)
            soundID = 0x277ca83b;
          else if (id == 0x3af239c4)
            soundID = 0x1e710a73;
          else if (id == 0x09a0474a)
            soundID = 0x6ef5edb9;
          else
            break;
          mhSound = GetRecorderState();
          RecordEvent2(soundID, mhSound);
        }
      }
      break;
    case 0x287259f6:
      switch (message->mpSource->GetControlID()) {
        case 0x48df982: prefs->SetSoundQuality(1); handled = true; break;
        case 0x48df96c: prefs->SetSoundQuality(2); handled = true; break;
        case 0x48df95d: prefs->SetSoundQuality(3); handled = true; break;
        case 0x899eb157:
          prefs->Mute((int)(message->mpSource->GetState() & 4) > 0);
          handled = true;
          break;
        case 0xf24b36e0: prefs->SetSpeakerMode(4); handled = true; break;
        case 0xde52c409: prefs->SetSpeakerMode(2); handled = true; break;
        case 0xaefd81a1: prefs->SetSpeakerMode(5); handled = true; break;
      }
      break;
    case 0xef00a884: {
      uint32_t id = message->mpSource->GetControlID();
      ISlider* slider = message->mpSource ? (ISlider*)message->mpSource->Cast(0xf00a8a0) : 0;
      float value = (float)message->mValue;
      value = value / (float)slider->GetMaxValue();
      prefs->SetVolume(id, value);
      handled = true;
      break;
    }
  }
  return handled;
}

// @ 0x00600180
void SP::cGraphicsTab_s005f_f230::UpdateFullscreenControls()
{
  bool fullscreen = ::SP::Canvas()->IsFullscreen();
  IWindow_s005f_f230* w = mLayout.FindWindowByID(0x5b591d8, true);
  if (w) {
    IButton* button = (IButton*)w->Cast(0x8ed27e7a);
    if (button) {
      w->SetFlag(2, !fullscreen);
      w->SetFlag(0x10, fullscreen);
      button->SetButtonStateFlag(4, SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x636ec26) != 0);
    }
  }
  w = mLayout.FindWindowByID(0x669ea05, true);
  if (w) {
    EA::UTFWin::IColorable* c = (EA::UTFWin::IColorable*)w->Cast(0xf15f4bd);
    if (c) c->SetColor(fullscreen ? 0x99999999 : 0xd6ffffff);
  }
}

// @ 0x00600260
void OnlineTabStub::DoMessageTab()
{
  SP::ConfigManagerAs<ConfigManagerStub>()->vt2c(0x5de7b4a, mbFlag);
  mbFlag = SP::ConfigManagerAs<ConfigManagerStub>()->vt30(0x5de7b4a);
  WinWithIDStub* w = (WinWithIDStub*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5b1cc48, 1);
  if (w) {
    WinWithIDStub* p = (WinWithIDStub*)w->vt0c(0x8ed27e7a);
    if (p) p->vt28(4, mbFlag == 1);
  }
}

// ---- items of slice s00600a30 begin (local stand-ins, named for this address)
extern "C" char g_11ac19c[];     // 0x011ac19c  save-area name
extern "C" char g_151d9c0[];     // 0x0151d9c0  save-area setting key

struct IObjectTemplateDB_s00600a30 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void Reset(bool a, bool b);   // +0x1c
};
struct ISaveArea_s00600a30 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
  virtual void v3c(); virtual void SetValue(const char* key);   // +0x40
};
extern "C" IObjectTemplateDB_s00600a30* ObjectTemplateDB_0067cb40() throw(...);        // 0x0067cb40
struct SettingsMsgSink_s00600a30 {
  char pad[0x14];
  bool mbClosing;                                    // +0x14
  char pad2[0x15c - 0x15];
  OnlineTabStub mTab;                      // +0x15c
  void HandleMessage(void* pSender, unsigned int id);
};
// ---- items of slice s00600a30 end

// @ 0x00600a30
void SettingsMsgSink_s00600a30::HandleMessage(void* pSender, unsigned int id)
{
  if (id == 0x5107b18u) {
    mTab.DoMessageTab();
  } else if (id == 0x5107b1au) {
    ObjectTemplateDB_0067cb40()->Reset(true, false);
    mbClosing = true;
    ((SP::cSPUISettings*)((char*)this - 4))->BeginClose();
  } else {
    ((ISaveArea_s00600a30*)SP_GetSaveArea((unsigned int)g_11ac19c))->SetValue(g_151d9c0);
    mbClosing = true;
    ((SP::cSPUISettings*)((char*)this - 4))->BeginClose();
  }
}

void set89c(unsigned int);                                                     // 0x00809910

// The header declares ShowWindow(bool) (dev only); retail's takes no argument.
struct SettingsPageView_s00600ab0 : public SP::cSPUISettings {
  __declspec(noinline) bool ShowWindow();                                      // 0x00600ab0
};

// @ 0x00600ab0
bool SettingsPageView_s00600ab0::ShowWindow()
{
  EA::UTFWin::IWindow* pPage = mpLayout->FindWindowByID(0x43c8b98, true);
  if (((cGlobalA*)SP::sAppProperties)->sub->flag) set89c((unsigned int)pPage);
  pPage->AddProc(this);
  mpLayout->FindWindowByID(0xaded51d5, true)->AddProc(this);
  mpLayout->FindWindowByID(0x8bdd39ec, true)->AddProc(this);
  mpLayout->FindWindowByID(0x3af239c4, true)->AddProc(this);
  mpLayout->FindWindowByID(0x9a0474a, true)->AddProc(this);

  EA::Swarm::cIEffectsManager* pEffects = SP::EffectsManager();
  if (pEffects) {
    EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect = (EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)mpModal;
    effect = (EA::Swarm::cIVisualEffect*)0;
    if (pEffects->CreateVisualEffect(0x4c4ba0a9, 0, &effect.mpObject))
      effect.mpObject->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
  }

  cSPUILayoutManager* pLayouts = SPUILayoutManager();
  pLayouts->SetAllWorldsVisibility(false);
  pLayouts->SetWorldVisibility(0x5b598f7, true);
  pLayouts->SetWorldVisibility(0x5b598f6, true);
  SP::MessageSrv()->PostMSG(0x6203fdc, 0, 0);
  return SPUIHelpers::BeginModal(pPage, 0, true);
}

extern "C" int __cdecl FUN_005ff680(...);
void* FUN_00807600(void* p1, void* p2, void* p3);   // 0x00807600
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* p);   // 0x00b5f950
extern "C" unsigned char g_013fa3b4[];
struct il2c_vc0_s00600c00 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00600c00 {
    virtual void s0();
};
struct il2c_vc2_s00600c00 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00600c00 {
    virtual void s0();
};
struct il2c_vc4_s00600c00 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s31(int, int);
};
struct il2c_vc6_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s54(int);
};
struct il2c_vc7_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s58(int);
};
struct il2c_vc8_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual int s14();
};
struct il2c_gm9_s00600c00 { void m(unsigned int); };
typedef void (il2c_gm9_s00600c00::*il2c_gp9_s00600c00)(unsigned int);
struct il2c_vc10_s00600c00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc11_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s55(int);
};
struct il2c_vc12_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s54(int);
};
struct il2c_vc13_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s25(float, float);
};
struct il2c_vc14_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual void s65(int);
};
struct il2c_vc15_s00600c00 {
    virtual void s0();
    virtual void s1();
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
    virtual int s60(int, int);
};
struct il2c_vc16_s00600c00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int);
};
// @ 0x00600c00
void __declspec(noinline) cCreditsTab13::FUN_00600c00()
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t56;
    int t1041;
    int t1044;
    int t1053;
    int t1059;
    int t1062;
    int t1067;
    int t1069;
    int t1073;
    int t1074;
    int t1076;
    int t1078;
    int t1079;
    int t1083;
    int t1087;
    int t1090;
    int t1093;
    int t1096;
    int t1100;
    int t1102;
    int t1107;
    int t1113;
    int t1115;
    int t1120;
    int t1123;
    int t1126;
    int t1127;
    int t1130;
    int t1134;
    t1004 = (int)this;
    t1005 = (int)(*(int*)((char*)(t1004) + 76));
    t1006 = (int)(t1004 + (int)76);
    if (t1005 != (int)0) {
        *(int*)((char*)(t1006)) = (int)((int)0);
        ((il2c_vc0_s00600c00*)(t1005))->s1();
    }
    t1013 = (int)FUN_00807600((void*)g_013fa3b4, (void*)t1006, (void*)0);
    t1016 = (int)(*(int*)((char*)(t1004) + 72));
    t1017 = (int)(t1013);
    if (t1017 != t1016) {
        if (t1017 != (int)0) {
            t1020 = (int)(t1017);
            ((il2c_vc1_s00600c00*)(t1020))->s0();
        }
        *(int*)((char*)(t1004) + 72) = (int)(t1017);
        if (t1016 != (int)0) {
            t1026 = (int)(t1016);
            ((il2c_vc2_s00600c00*)(t1026))->s1();
        }
    }
    t1030 = (int)(t1004 + (int)8);
    t1031 = (int)(t1030);
    t1032 = (int)((cSPUILayout*)t1031)->FindWindowByID((unsigned int)100888192, true);
    t1035 = (int)(t1030);
    t1036 = (int)(t1032);
    t1037 = (int)((cSPUILayout*)t1035)->FindWindowByID((unsigned int)100888184, true);
    t56 = (int)(*(int*)((char*)(t1004) + 68));
    t1041 = (int)(t1037);
    if (t1041 != t56) {
        if (t1041 != (int)0) {
            t1044 = (int)(t1041);
            ((il2c_vc3_s00600c00*)(t1044))->s0();
        }
        *(int*)((char*)(t1004) + 68) = (int)(t1041);
        if (t56 != (int)0) {
            ((il2c_vc4_s00600c00*)(t56))->s1();
        }
    }
    t1053 = (int)(*(int*)((char*)(t1004) + 68));
    ((il2c_vc5_s00600c00*)(t1053))->s31((int)((int)16), (int)((int)1));
    t1059 = (int)(*(int*)((char*)(t1004) + 72));
    if (t1059 != (int)0) {
        if ((int)*(int*)((char*)(t1006)) != (int)0) {
            if (t1036 != (int)0) {
                if ((int)*(int*)((char*)(t1004) + 68) != (int)0) {
                    t1062 = (int)(t1036);
                    ((il2c_vc6_s00600c00*)(t1062))->s54((int)(t1059));
                    t1067 = (int)(*(int*)((char*)(t1004) + 72));
                    t1069 = (int)(t1036);
                    ((il2c_vc7_s00600c00*)(t1069))->s58((int)(t1067));
                    t1073 = (int)(*(int*)((char*)(t1004) + 68));
                    t1074 = (int)(*(int*)((char*)(t1004) + 72));
                    t1076 = (int)(*(int*)((char*)(t1074)));
                    t1078 = (int)(t1076 + (int)108);
                    t1079 = (int)((il2c_vc8_s00600c00*)(t1073))->s14();
                    t1083 = (int)(t1074);
                    (((il2c_gm9_s00600c00*)(t1083))->*(*(il2c_gp9_s00600c00*)&(*(int*)((char*)(t1078)))))((unsigned int)(t1079));
                    t1087 = (int)(*(int*)((char*)(t1004) + 68));
                    t1090 = (int)((il2c_vc10_s00600c00*)(t1087))->s4();
                    t1093 = (int)(*(int*)((char*)(t1004) + 68));
                    t1096 = (int)(t1090);
                    ((il2c_vc11_s00600c00*)(t1096))->s55((int)(t1093));
                    t1100 = (int)(*(int*)((char*)(t1006)));
                    t1102 = (int)(*(int*)((char*)(t1004) + 68));
                    ((il2c_vc12_s00600c00*)(t1100))->s54((int)(t1102));
                    t1107 = (int)(*(int*)((char*)(t1004) + 68));
                    ((il2c_vc13_s00600c00*)(t1107))->s25((float)((float)0), (float)((float)0));
                    t1113 = (int)(*(int*)((char*)(t1006)));
                    t1115 = (int)(*(int*)((char*)(t1004) + 4));
                    ((il2c_vc14_s00600c00*)(t1113))->s65((int)(t1115));
                    t1120 = (int)(*(int*)((char*)(t1004) + 72));
                    t1123 = (int)((il2c_vc15_s00600c00*)(t1120))->s60((int)((int)78339696), (int)((int)0));
                    if (t1123 != (int)0) {
                        t1126 = (int)(t1004 + (int)80);
                        t1127 = (int)FUN_005ff680((unsigned int)(t1123));
                        t1130 = (int)(t1126);
                        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)t1130 = (EA::UTFWinControls::IWinText*)t1127;
                        t1134 = (int)(*(int*)((char*)(t1126)));
                        ((il2c_vc16_s00600c00*)(t1134))->s7((int)((int)1), (int)((int)1));
                    }
                }
            }
        }
    }
    return;
}

// The settings tab built at 0x00600da0 (vtable 0x013fa400, base cSettingsTab 0x013fa364). The base
// constructor is inline: its vtable, then the layout; the tab id and window proc are set later by Init.
struct SettingsTabBase_600da0 {
  virtual void Init(const EA::ResourceMan::Key& key, EA::UTFWin::IWinProc* pWinProc, unsigned int tabID) = 0;
  virtual void Shutdown() = 0;
  virtual bool DoMessageTab(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg) = 0;
  virtual void RestoreSettingsFromEntry();
  virtual ~SettingsTabBase_600da0() {}
  EA::UTFWin::IWinProc* mWinProc;    // +0x04
  cSPUILayout mLayout;               // +0x08
  unsigned int mTabID;               // +0x20
  SettingsTabBase_600da0() {}
};
struct SettingsTab_600da0 : SettingsTabBase_600da0 {
  virtual void Init(const EA::ResourceMan::Key& key, EA::UTFWin::IWinProc* pWinProc, unsigned int tabID) = 0;
  virtual void Shutdown() = 0;
  virtual bool DoMessageTab(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg) = 0;
  virtual ~SettingsTab_600da0();
  struct Entries { void* mpBegin; void* mpEnd; void* mpCapacity; Entries() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
  struct WindowRef { EA::UTFWin::IWindow* mpObject; WindowRef() : mpObject(0) {} };
  Entries mEntries;                  // +0x24  vector
  uint32_t mPad30[5];                // +0x30
  WindowRef mWinScroll;              // +0x44
  WindowRef mWinList;                // +0x48
  WindowRef mWinSlider;              // +0x4c
  WindowRef mTextQuality;            // +0x50
  uint32_t mPad54[3];                // +0x54
  EA::Stopwatch mWatchA;             // +0x60  milliseconds
  uint32_t mPad78[2];                // +0x78
  EA::Stopwatch mWatchB;             // +0x80  seconds
  SettingsTab_600da0();
};

// @ 0x00600da0
SettingsTab_600da0::SettingsTab_600da0()
  : mWatchA(EA::Stopwatch::kUnitsMilliseconds, false), mWatchB(EA::Stopwatch::kUnitsSeconds, false)
{
}

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned char g_013fa364[];
extern "C" unsigned char g_013fa400[];
struct il2c_vc0_s00600df0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00600df0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00600df0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00600df0 {
    virtual void s0();
    virtual void s1();
};
struct SettingsTabTeardown_s00600df0 { void Destroy(); };
// @ 0x00600df0
void SettingsTabTeardown_s00600df0::Destroy()
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1028;
    int t1030;
    int t1031;
    int t1035;
    int t1041;
    t1002 = (int)this;
    *(int*)((char*)(t1002)) = (int)((int)g_013fa400);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00600df0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1009 != (int)0) {
        ((il2c_vc1_s00600df0*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1015 != (int)0) {
        ((il2c_vc2_s00600df0*)(t1015))->s1();
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 68));
    if (t1021 != (int)0) {
        ((il2c_vc3_s00600df0*)(t1021))->s1();
    }
    t1028 = (int)(*(int*)((char*)(t1002) + 40));
    t1030 = (int)(*(int*)((char*)(t1002) + 36));
    if ((unsigned int)(t1030) < (unsigned int)(t1028)) {
        do {
            t1031 = (int)(t1030);
            ((SP::cSPUICredits_s005f_e1d0*)t1031)->~cSPUICredits_s005f_e1d0();
            t1030 = (int)(t1030 + (int)88);
        } while ((unsigned int)(t1030) < (unsigned int)(t1028));
    }
    t1035 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1035 != (int)0) {
        if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
            operator delete[]((void*)t1035);
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013fa364);
    _ReadWriteBarrier();
    t1041 = (int)(t1002 + (int)8);
    ((LayoutHelper*)t1041)->DestroyLayout();
    return;
}

// a window area copied member by member
struct AreaRect : EA::RectT<float> {
  AreaRect(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
  float Width() const { return mRight - mLeft; }
};
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int size, unsigned int alignment, const char* name, EA::Allocator::ICoreAllocator* allocator);   // 0x009512d0
struct CreditTextBase {
  virtual int AddRef();
  virtual int Release();
};
// EA::UTFWinControls::WinText, as the credits build it
struct CreditText : CreditTextBase {
  EA::UTFWin::IWindow mWindow;                     // +0x04
  char pad08[0x20c - 0x08];
  EA::UTFWinControls::IWinText mText;              // +0x20c
  char pad210[0x834 - 0x210];
  CreditText();                                    // 0x00989000
  static __forceinline void* operator new(size_t size, size_t alignment, const char* name, void* allocator) {
    return AllocAligned(size, alignment, name, (EA::Allocator::ICoreAllocator*)allocator);
  }
  static void operator delete(void* p, size_t alignment, const char* name, void* allocator);
  EA::UTFWin::IWindow* AsWindow() { return &mWindow; }
  EA::UTFWinControls::IWinText* AsText() { return &mText; }
};
extern "C" void* GetDefaultAllocator_009512c0() throw(...);   // 0x009512c0
struct CreditsLocalization {
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void* GetLanguage();                     // +0x14
};
CreditsLocalization* FUN_0067de40();               // 0x0067de40
inline bool IsLanguage(const wchar_t* name)
{
  void* language = FUN_0067de40()->GetLanguage();
  return LanguageEquals(language, name);
}
extern const wchar_t kEmptyString16[];   // 0x013ec468, L""

inline unsigned short SP::cSPUICredits::GetNumNames() { return (unsigned short)mNumCreditNames; }
inline void EA::Stopwatch::Reset()
{
  mnStartTime = 0;
  mnTotalElapsedTime = 0;
}
inline unsigned __int64 EA::Stopwatch::GetCPUCycle() { return __rdtsc(); }
inline unsigned __int64 EA::Stopwatch::GetStopwatchCycle()
{
  int64_t t;
  QueryPerformanceCounter(&t);
  return (unsigned __int64)t;
}
inline void EA::Stopwatch::Start()
{
  if (!mnStartTime) {
    if (mnUnits == kUnitsCPUCycles)
      mnStartTime = GetCPUCycle();
    else
      mnStartTime = GetStopwatchCycle();
  }
}

// @ 0x00600e80
void SP::cCreditsTab::ShowCredits(int index)
{
  if (mCredits.empty()) return;
  if (mpContents) mpContents->ChildDeleteAll();
  const AreaRect area = mLayout.FindWindowByID(0x6036e80, true)->GetPhysicalArea();
  float y = 15.0f;
  const float width = area.Width();
  const float half = width * 0.5f;
  const float column = half - 30.0f;
  for (int i = 0;;) {
    const unsigned short& numNames = mCredits[index].GetNumNames();
    if (i >= numNames) break;
    const unsigned int table = mCredits[index].GetCreditNameTable(i);
    const bool isHeading = mCredits[index].GetCreditNameTable(i + 1) == 1;
    if ((!SP::sAppProperties->BoolProp(0x61b67b6) && table == mCredits[index].mOptionalTableID) ||
        (!IsLanguage(L"en-us") && table == mCredits[index].mEnglishTableID)) {
      i += 2;
      continue;
    }
    CreditText* leftText = new (4, "UTFWinControls/WinText", GetDefaultAllocator_009512c0()) CreditText();
    if (leftText) leftText->AddRef();
    CreditText* rightText = new (4, "UTFWinControls/WinText", GetDefaultAllocator_009512c0()) CreditText();
    if (rightText) rightText->AddRef();

    EA::UTFWin::IWindow* window = leftText->AsWindow();
    window->SetText(mCredits[index].GetCreditName(i));
    if (isHeading)
      window->SetSize(width - 30.0f, 30.0f);
    else
      window->SetSize(column, 30.0f);
    if (wcslen(mCredits[index].GetCreditName(i))) leftText->AsText()->AutoSize(true);
    mpContents->ChildAdd(window);
    window->SetFlag(0x10, true);
    window->SetPosition(10.0f, y);
    const float leftBottom = window->GetPhysicalArea().mBottom;

    if (isHeading) {
      window = rightText->AsWindow();
      window->SetText(kEmptyString16);
    } else {
      window = rightText->AsWindow();
      window->SetText(mCredits[index].GetCreditName(i + 1));
      window->SetSize(column, 30.0f);
      window->SetFlag(0x10, true);
      if (wcslen(mCredits[index].GetCreditName(i + 1))) rightText->AsText()->AutoSize(true);
      mpContents->ChildAdd(window);
      window->SetPosition(half + 10.0f, y);
    }
    const float rightBottom = window->GetPhysicalArea().mBottom;
    y = (rightBottom > leftBottom ? rightBottom : leftBottom) + 15.0f;
    i += 2;
    rightText->Release();
    leftText->Release();
  }
  mfTargetScroll = 0.0f;
  mfScroll = 0.01f;
  mFrameTimer.Reset();
  mIdleTimer.Reset();
  mIdleTimer.Start();
  mbAutoScroll = false;
}

struct MessageMouseEvent { float mX; float mY; unsigned int mModifiers; int mWheelDelta; };   // EA::UTFWin::Message::mMouseEvent
struct MessageCommandEvent { unsigned int mCommandId; };
float Clamp01(float value);                   // 0x005a6e00, clamp to [0, 1]
extern "C" bool FUN_00807690(EA::UTFWin::IWindow* scrollbar, int) throw(...);   // 0x00807690

// @ 0x006012e0
bool SP::cCreditsTab::DoMessageTab(EA::UTFWin::IWindow*, const EA::UTFWin::Message& msg)
{
  switch (msg.mType) {
    case EA::UTFWin::Message::kTypeMouseWheel:
      if (msg.mDst == mpContents || msg.mDst == mpView) {
        mfTargetScroll -= ((const MessageMouseEvent*)msg.mMouseEvent)->mWheelDelta * 0.8f;
        mfTargetScroll = SseClamp(mfTargetScroll, 0.0f, mfMaxScroll);
        mbUserScrolled = true;
        RestartTimer();
        return true;
      }
    case EA::UTFWin::Message::kTypeTick: {
      if (!mbAutoScroll && mIdleTimer.GetElapsedTime() > 3) mbAutoScroll = true;
      EA::UTFWin::IWindow* tab = mLayout.FindWindowByID(0x463f008, true);
      EA::Stopwatch& timer = mFrameTimer;
      const float dt = timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
      mFrameTimer.Reset();
      timer.Restart();
      if (mbAutoScroll && (tab->GetFlags() & 1)) mfTargetScroll += 0.1f;
      if (mpContents && mfTargetScroll != mfScroll) {
        const float t = Clamp01(dt * 0.008f);
        mfScroll = (mfTargetScroll - mfScroll) * t + mfScroll;
        if (mpScrollbar) mpScrollbar->SetValue((int)mfScroll, true);
        if (fabsf(mfScroll - mfTargetScroll) < 0.5f) mfScroll = mfTargetScroll;
      }
      if (mfScroll == mfTargetScroll) mbUserScrolled = false;
      if (mpScrollbarWindow && mpScrollbar && mpView && mpContents && (tab->GetFlags() & 1) &&
          mfViewBottom != mpView->GetPhysicalArea().mBottom) {
        AreaRect area = mpContents->GetPhysicalArea();
        mpContents->SetPhysicalArea(area);
        FUN_00807690(mpScrollbarWindow, 0);
        mfMaxScroll = (float)(mpScrollbar->GetMaximumValue() - mpScrollbar->GetVisibleRange());
        const AreaRect view = mpView->GetPhysicalArea();
        mfViewBottom = view.mBottom;
        area.mRight = view.mLeft + view.Width();
        mpContents->SetPhysicalArea(area);
        mpScrollbar->SetIncrementDelta(1000);
      }
      break;
    }
    case EA::UTFWinControls::IWinButton::kBtnMessageClicked: {
      const unsigned int id = ((const MessageCommandEvent*)msg.mArgs)->mCommandId;
      if (id) {
        int i = 0;
        const int count = mCredits.size();
        for (; i < count; ++i) {
          if (mCredits[i].mPropertyID == id) {
            mCurrentCredits = i;
            ShowCredits(i);
            return true;
          }
        }
      }
      break;
    }
    case EA::UTFWinControls::IWinScrollbar::kScrollbarMessageValueChanged:
      if (msg.mDst == mpScrollbarWindow && mpScrollbar) {
        const float oldScroll = mfScroll;
        mfScroll = (float)mpScrollbar->GetValue();
        mfTargetScroll = (float)mpScrollbar->GetValue();
        if (fabsf(mfTargetScroll - oldScroll) > 10.0f) RestartTimer();
      }
      break;
  }
  return false;
}

// The tab destructors: cGraphicsTab's is expanded inside its deleting destructor.  eastl/vector.h and
// eastl/string.h leave the container destructors to the user.
inline EA::Messaging::IHandler::~IHandler() {}
inline SP::cSettingsTab::~cSettingsTab() {}
template <> inline eastl::vector<eastl::pair<unsigned int, unsigned int>, eastl::allocator>::~vector()
{
  if (mpBegin) operator delete[](mpBegin);
}
template <> inline eastl::vector<SP::cGraphicsTab::cProfileData, eastl::sp_vector_allocator>::~vector()
{
  if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
}
// @ 0x006016c0
inline SP::cGraphicsTab::~cGraphicsTab() {}

__forceinline void FreeString_s00601730(eastl::string8& s)
{
  if (s.mpCapacity - s.mpBegin > 1 && s.mpBegin) operator delete[](s.mpBegin);
}

// @ 0x00601730
SP::cOnlineTab::~cOnlineTab()
{
  FreeString_s00601730(mOriginalPass);
  FreeString_s00601730(mOriginalUser);
}

// The bases and tabs that cSPUISettings builds inline.
inline EA::UTFWin::IWinProc::IWinProc() {}
inline EA::Messaging::IHandler::IHandler() {}
inline SP::cSettingsTab::cSettingsTab() {}
inline SP::cAudioTab::cAudioTab() : mhSound(0) {}
inline SP::cGraphicsTab::cGraphicsTab()
{
  mProfileData.mpBegin = 0;
  mProfileData.mpEnd = 0;
  mProfileData.mpCapacity = 0;
}
inline void ConstructEmpty(eastl::string8& s)
{
  s.mpBegin = (char*)::gEmptyString16;
  s.mpEnd = s.mpBegin;
  s.mpCapacity = s.mpBegin + 1;
}
inline SP::cOnlineTab::cOnlineTab()
{
  ConstructEmpty(mOriginalUser);
  ConstructEmpty(mOriginalPass);
}
inline SP::cGameTab::cGameTab() {}

// @ 0x00601790
SP::cSPUISettings::cSPUISettings()
  : EA::RefCountVTemplate<int>(0),
    mbSavingSettings(false),
    mLimitStopwatch(EA::Stopwatch::kUnitsMilliseconds, 0, false)
{

}

// Compiler-generated: the deleting destructor of cSPUISettings and its adjustor thunks for the three secondary vtables.
//   @ 0x00601900 ??_EcSPUISettings@SP@@W3AEPAXI@Z
//   @ 0x00601910 ??_EcSPUISettings@SP@@W7AEPAXI@Z
//   @ 0x00601920 ??_EcSPUISettings@SP@@WBA@AEPAXI@Z

extern "C" unsigned char g_013fa364[];
extern "C" unsigned char g_013fa460[];
struct il2c_vc0_s00601930 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00601930 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
#pragma pack(push, 1)
struct il2c_bc0_s00601930 { virtual void f(); int m0; __forceinline il2c_bc0_s00601930(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00601930 { virtual void f();  __forceinline il2c_bc1_s00601930() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00601930 { virtual void f();  __forceinline il2c_bc2_s00601930() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s00601930 { virtual void f();  __forceinline il2c_bc3_s00601930() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4_s00601930 { virtual void f();  __forceinline il2c_bc4_s00601930() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc5_s00601930 { virtual void f();  __forceinline il2c_bc5_s00601930() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc6_s00601930 { virtual void f();  __forceinline il2c_bc6_s00601930() {  } };
#pragma pack(pop)
struct SettingsDialogTeardown_s00601930 { void Destroy(); };
// @ 0x00601930
void SettingsDialogTeardown_s00601930::Destroy()
{
    int t1002;
    int t1003;
    int t1009;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    t1002 = (int)this;
    ((il2c_bc0_s00601930*)((char*)((t1002)) + 0))->il2c_bc0_s00601930::il2c_bc0_s00601930((int)((int)((int)g_013fa460)));
    ((il2c_bc1_s00601930*)((char*)((t1002)) + 8))->il2c_bc1_s00601930::il2c_bc1_s00601930();
    ((il2c_bc2_s00601930*)((char*)((t1002)) + 16))->il2c_bc2_s00601930::il2c_bc2_s00601930();
    t1003 = (int)(*(int*)((char*)(t1002) + 544));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00601930*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 524));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            operator delete[]((void*)t1009);
        }
    }
    t1014 = (int)((int)g_013fa364);
    t1015 = (int)(t1002 + (int)484);
    *(int*)((char*)(t1002) + 476) = (int)(t1014);
    ((LayoutHelper*)t1015)->DestroyLayout();
    t1019 = (int)(t1002 + (int)440);
    *(int*)((char*)(t1002) + 432) = (int)(t1014);
    ((LayoutHelper*)t1019)->DestroyLayout();
    t1023 = (int)(t1002 + (int)352);
    ((SP::cOnlineTab*)t1023)->SP::cOnlineTab::~cOnlineTab();
    ((il2c_bc3_s00601930*)((char*)((t1002)) + 268))->il2c_bc3_s00601930::il2c_bc3_s00601930();
    t1027 = (int)(*(int*)((char*)(t1002) + 332));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            operator delete[]((void*)t1027);
        }
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 304));
    if (t1031 != (int)0) {
        operator delete[]((void*)t1031);
    }
    t1035 = (int)(t1002 + (int)276);
    *(int*)((char*)(t1002) + 268) = (int)(t1014);
    ((LayoutHelper*)t1035)->DestroyLayout();
    t1039 = (int)(t1002 + (int)200);
    *(int*)((char*)(t1002) + 192) = (int)(t1014);
    ((LayoutHelper*)t1039)->DestroyLayout();
    t1043 = (int)(t1002 + (int)32);
    ((SettingsTabTeardown_s00600df0*)t1043)->Destroy();
    t1047 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1047 != (int)0) {
        ((il2c_vc1_s00601930*)(t1047))->s2();
    }
    ((il2c_bc4_s00601930*)((char*)((t1002)) + 16))->il2c_bc4_s00601930::il2c_bc4_s00601930();
    ((il2c_bc5_s00601930*)((char*)((t1002)) + 8))->il2c_bc5_s00601930::il2c_bc5_s00601930();
    ((il2c_bc6_s00601930*)((char*)((t1002)) + 0))->il2c_bc6_s00601930::il2c_bc6_s00601930();
    return;
}

// @ 0x00601a70
SettingsRecord::SettingsRecord(const SettingsRecord& o)
  : m0(o.m0), f4(o.f4), f8(o.f8), mName(o.mName),
    f1c(o.f1c), f20(o.f20), f24(o.f24), f28(o.f28), f2c(o.f2c), mKey(o.mKey),
    m3c(o.m3c), f50(o.f50), f54(o.f54)
{}

// @ 0x00601c50
SettingsRecord& SettingsRecord::operator=(const SettingsRecord& o)
{
  m0 = o.m0;
  f4 = o.f4;
  f8 = o.f8;
  mName = o.mName;
  f1c = o.f1c; f20 = o.f20; f24 = o.f24; f28 = o.f28;
  f2c = o.f2c; mKey = o.mKey;
  m3c = o.m3c;
  f50 = o.f50;
  f54 = o.f54;
  return *this;
}

// @ 0x00601da0
void SPUISettingsStub::RemoveTab(uint32_t id)
{
  uint32_t* end = mTabEnd;
  uint32_t* p = mTabBegin;
  while (p != end && *p != id)
    ++p;
  uint32_t* next = p + 1;
  if (next < end)
    memcpy(p, next, (char*)end - (char*)next);
  mTabEnd -= 1;
  _ReadWriteBarrier();
  if (mpLayout) {
    IWindowS_s00601da0* win = (IWindowS_s00601da0*)((cSPUILayout*)mpLayout)->FindWindowByID(0x46967c0, true);
    if (win && id) {
      cUITab_s00601da0* tab = (cUITab_s00601da0*)id;
      cSPUILayout* sub = (cSPUILayout*)((char*)tab + 8);
      if (sub->FindWindowByID(*(uint32_t*)((char*)tab + 0x20), true)) {
        IWindowS_s00601da0* w2 = (IWindowS_s00601da0*)sub->FindWindowByID(*(uint32_t*)((char*)tab + 0x20), true);
        if (w2->Slot4()) {
          void* arg = sub->FindWindowByID(*(uint32_t*)((char*)tab + 0x20), true);
          win->Slot55(arg);
        }
      }
      tab->Release();
    }
  }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00601e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1_s00601e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
struct il2c_vr_s00601e60 { __forceinline int d4_s00601e60() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00601e60() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00601e60
bool SPUISettingsStub::Shutdown()
{
    int t1003, t1005, t1014;
    if (((((il2c_vr_s00601e60*)((char*)this + 524))->d4_s00601e60()) & (-4)) != 0) {
        do {
            int t1009 = *(int*)((char*)(*(int*)&mTabBegin) + ((((il2c_vr_s00601e60*)((char*)this + 524))->d4_s00601e60()) >> 2)*4 - 4);
            ((SPUISettingsStub*)this)->RemoveTab((unsigned int)t1009);
        } while (((((il2c_vr_s00601e60*)((char*)this + 524))->d4_s00601e60()) & (-4)) != 0);
    }
    int t1016 = *(int*)&mpLayout;
    if (t1016 != 0) {
        ((cSPUILayout*)t1016)->Shutdown(true);
    }
    int t1020 = (int)this + 16;
    ((il2c_vc0_s00601e60*)FUN_0067dcc0())->s11(t1020, 37281436, (int)((-9999)));
    ((il2c_vc1_s00601e60*)FUN_0067dcc0())->s11(t1020, 103240403, (int)((-9999)));
    return true;
}

// @ 0x00601f00
void SP::cSPUISettings::CloseWindow()
{
  if (this) AddRef();
  mpLayout->FindWindowByID(0x43c8b98, true)->RemoveProc(this);
  mpLayout->FindWindowByID(0xaded51d5, true)->RemoveProc(this);
  mpLayout->FindWindowByID(0x8bdd39ec, true)->RemoveProc(this);
  mpLayout->FindWindowByID(0x3af239c4, true)->RemoveProc(this);
  mpLayout->FindWindowByID(0x9a0474a, true)->RemoveProc(this);
  SP::MessageSrv()->PostMSG(0x4519b5f, 0, 0);
  ((SPUISettingsStub*)this)->Shutdown();
  Release();
}

// @ 0x00601fd0
void SP::cGameTab_s0060_1fd0::Init(uint32_t layoutID, IWinProc_s0060_1fd0* winProc, uint32_t tabID)
{
  mTabID = tabID;
  mWinProc = winProc;
  mLayout.Init(layoutID, 0, 0x5b598fa);
  ((C_008100c0*)&mLayout)->Get();
  mLayout.FindWindowByID(mTabID, true)->AddWinProc(mWinProc);

  bool tutorials = SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x4ea96cb) != 0;
  mInitialTutorialsSettings = tutorials;
  mInitialShowHints = SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x5b5bb5e) != 0;
  mInitialMovieRes = SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x636ec26) != 0;

  if (IButton_s0060_1fd0* b = ButtonOf(mLayout.FindWindowByID(0x4ea67b3, true)))
    b->SetButtonStateFlag(4, tutorials);
  if (IButton_s0060_1fd0* b = ButtonOf(mLayout.FindWindowByID(0x5b591a8, true)))
    b->SetButtonStateFlag(4, mInitialShowHints);
  IWindow_s0060_1fd0* movie = mLayout.FindWindowByID(0x5b591d8, true);
  if (movie) {
    if (IButton_s0060_1fd0* b = ButtonOf(movie)) {
      b->SetButtonStateFlag(4, mInitialMovieRes);
      if (!::SP::Canvas()->IsFullscreen()) {
        movie->SetFlag(2, false);
        movie->SetFlag(0x10, true);
      }
      IWindow_s0060_1fd0* label = mLayout.FindWindowByID(0x669ea05, true);
      if (label) {
        IColorable_s0060_1fd0* c = (IColorable_s0060_1fd0*)label->Cast(0xf15f4bd);
        if (c) {
          const uint32_t color = ::SP::Canvas()->IsFullscreen() ? 0xd6ffffff : 0x99999999;
          c->SetColor(color);
        }
      }
    }
  }

  if (((SP::cPropertyList_s0060_1fd0*)SP::sAppProperties)->mpData->mField118 != 0) {
    IWindow_s0060_1fd0* w = mLayout.FindWindowByID(0x5b591d8, true);
    if (w) w->SetFlag(2, false);
    w = mLayout.FindWindowByID(0x4ea67b3, true);
    if (w) w->SetFlag(2, false);
    w = mLayout.FindWindowByID(0x5b75578, true);
    if (w) w->SetFlag(1, false);
    w = mLayout.FindWindowByID(0x5b757b0, true);
    if (w) {
      const EA::UTFWin::Rect* area = w->GetArea();
      w->SetLocation(area->x1, area->y1 - 190.0f);
    }
    w = mLayout.FindWindowByID(0x5b75950, true);
    if (w) w->SetFlag(1, false);
    w = mLayout.FindWindowByID(0x5b75b28, true);
    if (w) w->SetFlag(1, true);
  }

  uint8_t photoRes = (uint8_t)SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x473b8cc);
  mInitialPhotoRes = photoRes;
  mLayout.FindWindowByID(0x462c820, true);
  ButtonOf(mLayout.FindWindowByID(0x462c820, true))->SetButtonStateFlag(4, false);
  ButtonOf(mLayout.FindWindowByID(0x462cb58, true))->SetButtonStateFlag(4, false);
  ButtonOf(mLayout.FindWindowByID(0x462cb78, true))->SetButtonStateFlag(4, false);
  ButtonOf(mLayout.FindWindowByID(0x462cba0, true))->SetButtonStateFlag(4, false);
  ButtonOf(mLayout.FindWindowByID(0x462cbb0, true))->SetButtonStateFlag(4, false);
  ButtonOf(mLayout.FindWindowByID(0x462cbb8, true))->SetButtonStateFlag(4, false);

  uint32_t photoID;
  switch (photoRes) {
    case 1: photoID = 0x462c820; break;
    case 2: photoID = 0x462cb58; break;
    case 3: photoID = 0x462cb78; break;
    default:
      photoID = 0x462c820;
      SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cc, 1);
      break;
  }
  if (IButton_s0060_1fd0* b = ButtonOf(mLayout.FindWindowByID(photoID, true)))
    b->SetButtonStateFlag(4, true);

  uint8_t difficulty = (uint8_t)SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x473b8cb);
  mInitialGameDifficulty = difficulty;
  uint32_t diffID;
  switch (difficulty) {
    case 1: diffID = 0x462cba0; break;
    case 2: diffID = 0x462cbb0; break;
    case 3: diffID = 0x462cbb8; break;
    default:
      diffID = 0x462cba0;
      SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x473b8cb, 1);
      break;
  }
  if (IButton_s0060_1fd0* b = ButtonOf(mLayout.FindWindowByID(diffID, true)))
    b->SetButtonStateFlag(4, true);

  SP::cString text;
  if (SP::sAppProperties->BoolProp(0x61b67b6)) {
    text.Load(0xad7b2086, 0x6318d68, 0);
  } else {
    PathString path(((ISaveArea*)SP_GetSaveArea(0x11ac197))->GetPath());
    // Cut the path back to its parent folder, keeping the last separator.
    for (int i = 0; i < 2; ++i) {
      uint32_t pos = path.find_last_of(kPathBackslash);
      if (pos == (uint32_t)-1) pos = path.find_last_of(kPathSlash);
      if (pos != (uint32_t)-1) {
        if (i)
          path.Erase(pos + 1, path.size() - pos - 1);
        else
          path.Erase(pos, path.size() - pos);
      }
    }
    SP::StatusDisplay()->GetTarget()->SetPath(path.mpBegin, 0);
    text.Load(0xad7b2086, 0x631825f, 0);
  }

  IWindow_s0060_1fd0* w = mLayout.FindWindowByID(0x6317e08, true);
  if (w) {
    IColorable_s0060_1fd0* c = (IColorable_s0060_1fd0*)w->Cast(0xf15f4bd);
    if (c) c->ToWindow()->SetCaption(text.c_str());
  }
}

// @ 0x006026f0
bool SP::cOnlineTabMsg::DoMessage(IWindow_s0060_1fd0* window, Message_s0060_1fd0* msg)
{
  (void)window;
  if (msg->mType == 0x287259f6) {
    uint32_t id = msg->mpSource->GetControlID();
    if (id == 0x5b1cc48) {
      IWindow_s0060_1fd0* w = msg->mpSource;
      if (w) {
        ButtonState* b = (ButtonState*)w->Cast(0x8ed27e7a);
        if (b) {
          unsigned char on = (b->GetStateFlags() >> 2) & 1;
          SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5de7b4a, on != 0);
        }
      }
    } else if (id == 0x43b6178) {
      if ((IAuthService*)SP::Pollen::AuthManager()) ((IAuthService*)SP::Pollen::AuthManager())->OnLogin();
      return true;
    } else if (id == 0x56648f8) {
      IWindow_s0060_1fd0* w = mLayout.FindWindowByID(0x56648f8, true);
      if (w) {
        ButtonState* b = (ButtonState*)w->Cast(0x8ed27e7a);
        if (b) {
          bool on = ((b->GetStateFlags() >> 2) & 1) != 0;
          SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5664a8b, on);
        }
      }
      return true;
    } else if (id == 0x626f940 || id == 0x626f9c0 || id == 0x685a785) {
      IWindow_s0060_1fd0* w = mLayout.FindWindowByID(id, true);
      if (w) {
        ButtonState* b = (ButtonState*)w->Cast(0x8ed27e7a);
        if (b) {
          bool on = ((b->GetStateFlags() >> 2) & 1) != 0;
          SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(id, on);
        }
      }
      return true;
    }
    return false;
  }
  if (msg->mType == 0xaf0b6441) {
    uint32_t id = msg->mpSource->GetValueID();
    int scale = 1;
    switch (id) {
      case 0x626f958:
      case 0x685a821:
        break;
      case 0x685a63c:
        scale = 0x100;
        break;
      default:
        return false;
    }

    int value = msg->mValue;
    struct W4 : WString { int mPad; } text;
    text.mpBegin = &reinterpret_cast<wchar_t&>(::gEmptyString16);
    text.mpEnd = &reinterpret_cast<wchar_t&>(::gEmptyString16);
    text.mpCapacity = &reinterpret_cast<wchar_t&>(::gEmptyString16) + 1;
    ((eastl::string16*)&text)->sprintf(L"%u", (uint32_t)(value * scale));

    IWindow_s0060_1fd0* holder = mLayout.FindWindowByID(mTabID, true);
    IWindow_s0060_1fd0* label = holder->GetWindowByID(id + 1, true);
    label->SetCaption(text.mpBegin);
    SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(id, value);
    if ((((int)text.mpCapacity - (int)text.mpBegin) & ~1) > 2 && text.mpBegin)
      operator delete[](text.mpBegin);
    return true;
  }
  return false;
}

// @ 0x00602940
void cOnlineTab_s0060_2940::InitUIState(uint8_t b)
{
  IAuth* auth = (IAuth *)SP::Pollen::AuthManager();
  SP::cString sTitle, sInfo, sMsg;
  uint32_t color;
  if ((char)auth->IsLoggedIn()) {
    if (!(char)auth->IsGuest() && !b) {
      {
        IUserName* un = ((IUserInfo*)SP::StatusDisplay())->GetName();
        struct RawW {
          wchar_t* b; wchar_t* e; wchar_t* c; int pad;
          ~RawW() { if ((((char*)c - (char*)b) & ~1) > 2 && b) operator delete[](b); }
        } tmp;
        WStr* nm = ToString16((WStr*)&tmp, auth->GetUserID());
        un->SetName(nm->b, 0);
      }
      sTitle.Load(0xad7b2086, 0x56528a8, 0);
      sMsg.Load(0xad7b2086, 0x565289d, 0);
      sInfo.Load(0xad7b2086, 0x56528a9, 0);
      color = 0xff00ff00;
    } else {
      sTitle.Load(0xad7b2086, 0x56528a6, 0);
      sMsg.Load(0xad7b2086, 0x565289e, 0);
      sInfo.Load(0xad7b2086, 0x56528a7, 0);
      color = 0xffffff00;
    }
  } else {
    sTitle.Load(0xad7b2086, 0x56528a4, 0);
    sMsg.Load(0xad7b2086, 0x565289f, 0);
    sInfo.Load(0xad7b2086, 0x56528a5, 0);
    color = 0xffff0000;
  }

  cSPUILayout_s0060_2940* lay = L();
  IWin* w = lay->FindWindowByID(0x46c1500, 1);
  if (w) {
    IWin* c = w->QueryChild(0xf15f4bd);
    if (c) {
      c->GetSub()->SetCaption(sTitle.c_str());
      ((IColorWin*)c)->SetColor(color);
    }
  }
  w = lay->FindWindowByID(0x5669738, 1);
  if (w) w->SetCaption(sInfo.c_str());
  w = lay->FindWindowByID(0x43b6178, 1);
  if (w) {
    w->SetCaption(sMsg.c_str());
    SPUIHelpers::AutoSizeWindowForText_00806e40(w, 1, 0);
  }
  w = lay->FindWindowByID(0x43b6428, 1);
  if (w) {
    IWin* c = w->QueryChild(0x8ed27e7a);
    if (c) c->SetState(4, (uint8_t)auth->GetStatus());
  }

  if (((cGlobalA*)SP::sAppProperties)->sub->flag != 0) {
    // desktop-only toggles
    w = lay->FindWindowByID(0x5b1cc48, 1);
    if (w) w->SetFlag(2, 0);
    w = lay->FindWindowByID(0x5b76718, 1);
    if (w) w->SetFlag(1, 0);
    b49 = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x5de7b4a);
  } else {
    uint8_t v;
    v = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x5de7b4a);
    *(uint8_t*)&color = (v == 1);
    b49 = v;
    w = lay->FindWindowByID(0x5b1cc48, 1);
    if (w) { IWin* c = w->QueryChild(0x8ed27e7a); if (c) c->SetState(4, color); }

    v = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x626f940);
    *(uint8_t*)&color = (v == 1);
    b4a = v;
    w = lay->FindWindowByID(0x626f940, 1);
    if (w) { IWin* c = w->QueryChild(0x8ed27e7a); if (c) c->SetState(4, color); }

    v = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x626f9c0);
    *(uint8_t*)&color = (v == 1);
    b4c = v;
    w = lay->FindWindowByID(0x626f9c0, 1);
    if (w) { IWin* c = w->QueryChild(0x8ed27e7a); if (c) c->SetState(4, color); }

    b4b = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x626f958);
    IWin* o = lay->FindWindowByID(mWinID, 1)->FindByID(0x626f958, 1);
    WinRef ref(o ? o->QueryChild(0xaf062e1d) : 0);
    if (ref.p) {
      ref.p->SetValue(b4b, 0);
      WStr s;
      ((eastl::string16*)&s)->sprintf(g_13fa490, (int)b4b);
      lay->FindWindowByID(mWinID, 1)->FindByID(0x626f959, 1)->SetCaption(s.b);
    }

    v = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x685a785);
    *(uint8_t*)&color = (v == 1);
    b4d = v;
    w = lay->FindWindowByID(0x685a785, 1);
    if (w) { IWin* c = w->QueryChild(0x8ed27e7a); if (c) c->SetState(4, color); }

    b4e = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x685a821);
    o = lay->FindWindowByID(mWinID, 1)->FindByID(0x685a821, 1);
    { IWin* q_ = o ? o->QueryChild(0xaf062e1d) : 0; if (q_ != ref.p) { IWin* o_ = ref.p; if (q_) q_->AddRef(); ref.p = q_; if (o_) o_->Release(); } }
    if (ref.p) {
      ref.p->SetValue(b4e, 0);
      WStr s;
      ((eastl::string16*)&s)->sprintf(g_13fa490, (int)b4e);
      lay->FindWindowByID(mWinID, 1)->FindByID(0x685a822, 1)->SetCaption(s.b);
    }

    b4f = (uint8_t)SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x685a63c);
    o = lay->FindWindowByID(mWinID, 1)->FindByID(0x685a63c, 1);
    { IWin* q_ = o ? o->QueryChild(0xaf062e1d) : 0; if (q_ != ref.p) { IWin* o_ = ref.p; if (q_) q_->AddRef(); ref.p = q_; if (o_) o_->Release(); } }
    if (ref.p) {
      ref.p->SetValue(b4f, 0);
      WStr s;
      ((eastl::string16*)&s)->sprintf(g_13fa490, (int)b4f << 8);
      lay->FindWindowByID(mWinID, 1)->FindByID(0x685a63d, 1)->SetCaption(s.b);
    }
  }

  b48 = SP::ConfigManagerAs<IConfigMgr>()->GetValue(0x5664a8b) != 0;
  w = lay->FindWindowByID(0x56648f8, 1);
  if (w) {
    IWin* c = w->QueryChild(0x8ed27e7a);
    if (c) { bool t48; if (b48) t48 = true; else t48 = false; c->SetState(4, t48); }
  }
  SP::cString sLabel;
  sLabel.Load(0xad7b2086, 0x5664d28, kEmptyString16);
  lay->FindWindowByID(0x56648e8, 1)->SetCaption(sLabel.c_str());
}

// @ 0x00603170
bool Handler13::HandleMessage(uint32_t msg, int p3)
{
  if (msg != 0x44db12e && msg != 0x5b96086 && msg != 0x5c5594a) return false;
  uint8_t b = 0;
  if (msg == 0x44db12e && p3 == 0) b = 1;
  ((cOnlineTab_s0060_2940*)((char*)this - 0x24))->InitUIState(b);
  return true;
}

// @ 0x006031c0
void cSPUISettings_s0060_2940::AddTab(cSettingsTab_s0060_2940* tab, const wchar_t* ui, uint32_t id)
{
  struct TabVec : cTabVec {
    void push_back(cSettingsTab_s0060_2940* t, cSettingsTab_s0060_2940* const& ref) {
      if (mpEnd < mpCapacity) {
        cSettingsTab_s0060_2940** e = mpEnd++;
        if (e) *e = t;
      } else {
        DoInsertValue(mpEnd, ref);
      }
    }
  };
  cSettingsTab_s0060_2940* t = *(cSettingsTab_s0060_2940* volatile*)&tab;
  t->Init(ui, this, id);
  IWin* host = mpLayout->FindWindowByID(0x46967c0, 1);
  cSPUILayout_s0060_2940* tl = t->L();
  IWin* child = tl->FindWindowByID(t->mWinID, 1);
  host->AddChildWin(child);
  SPUIHelpers::SetWindowAreaToParent_00806bf0(tl->FindWindowByID(t->mWinID, 1));
  ((TabVec*)&mTabs)->push_back(t, tab);
}

// @ 0x00603260
bool cSPUISettings_s0060_2940::Init(int a)
{
  extern const wchar_t g_151d960[];
  extern const wchar_t g_151d96c[];
  extern const wchar_t g_151d978[];
  extern const wchar_t g_151d984[];
  extern const wchar_t g_151d990[];
  extern const wchar_t g_151d99c[];
  extern const wchar_t g_151d9a8[];
  bool rotated = false;
  EA::AutoRefCount<cSPUILayout>& layoutRef = *(EA::AutoRefCount<cSPUILayout>*)&mpLayout;
  layoutRef = new (kAllocNameUI, 0, 0, 0, 0) cSPUILayout();
  if (layoutRef->Init(L"GameSettings", 0x40464100, 1, 0x5b598f7)) {
    IWin* win = (IWin*)layoutRef->FindWindowByID(0x43c8b98, true);
    IWin* main = ((IWin*)((cSPUILayoutManager*)((IWin*)::SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(0x5b598f7));
    float rot[4];
    rot[0] = 0.0f; rot[1] = DAT_01485720; rot[2] = 0.0f; rot[3] = gF151d728;
    const F4* cur = AttrP1c((UIWindowInterface*)main);
    if (cur->x != 0.0f || cur->y != 0.0f || cur->z != DAT_01485720 || cur->w != 0.0f) {
      SetWindowRotation((UIWindowInterface *)win, (const F4 *)rot);
      rotated = true;
    }

    cCreditsTab13* tab0 = (cCreditsTab13*)((char*)this + 0x20);
    AddTab(tab0, g_151d960, 0x463f008);
    AddTab((cSettingsTab_s0060_2940*)((char*)this + 0xc0), g_151d96c, 0x437a960);
    if (((cGlobalA*)SP::sAppProperties)->sub->flag) {
      AddTab((cSettingsTab_s0060_2940*)((char*)this + 0x10c), g_151d984, 0x437a968);
    } else {
      AddTab((cSettingsTab_s0060_2940*)((char*)this + 0x10c), g_151d978, 0x437a968);
    }
    AddTab((cSettingsTab_s0060_2940*)((char*)this + 0x160), g_151d990, 0x437a978);
    AddTab((cSettingsTab_s0060_2940*)((char*)this + 0x1b0), g_151d99c, 0x46c1800);
    cLastTab* last = (cLastTab*)((char*)this + 0x1dc);
    AddTab((cSettingsTab_s0060_2940*)last, g_151d9a8, 0x679e383);
    if (!last->OnModalWindowEnd(a)) {
      IWin* w = (IWin*)layoutRef->FindWindowByID(0x473ff98, true);
      if (w) {
        w->SetFlag(2, 0);
        w->SetFlag(0x10, 1);
      }
    }
    tab0->FUN_00600c00();
    ((SP::cCreditsTab*)tab0)->ShowCredits(tab0->f9c);
    if (rotated) SPUIHelpers::ResetWindowRotation(win);

    IWin* w = (IWin*)layoutRef->FindWindowByID(0x473ff78, true);
    if (w) {
      w->QueryChild(0x8ed27e7a)->SetState(4, 1);
      IWin* x = (IWin*)layoutRef->FindWindowByID(((EA::UTFWin::IWindow*)w)->GetCommandId(), true);
      if (x) {
        x->SetFlag(2, 1);
        x->SetFlag(1, 1);
      }
    }
    if (((cGlobalA*)SP::sAppProperties)->sub->flag) {
      w = (IWin*)layoutRef->FindWindowByID(0x473ff88, true);
      if (w) {
        SP::cString s;
        s.Load(0xad7b2086, 0x473ef2e, L"*capture button*");
        w->SetCaption(s.c_str());
      }
    }
    win->SetFlag(1, 1);
    IMsgListener* h = (IMsgListener*)((char*)this + 0x10);
    SP::MessageServer()->AddHandler((EA::Messaging::IHandler *)h, 0x238de9c);
    SP::MessageServer()->AddHandler((EA::Messaging::IHandler *)h, 0x62752d3);
    return true;
  }
  layoutRef = 0;
  return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s006035d0 {
    virtual void s0();
};
struct il2c_vc1_s006035d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s006035d0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f6b3c[];
// @ 0x006035d0
bool ShowSettingsWindow(int param)
{
    int t1009;
    int t1002 = (int)operator new[](584, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
    if (t1002 != 0) {
        t1009 = ((int)(int)&((SP::cSPUISettings*)t1002)->SP::cSPUISettings::cSPUISettings());
    } else {
        t1009 = 0;
    }
    _ReadWriteBarrier();
    if (t1009 != 0) {
        ((il2c_vc0_s006035d0*)t1009)->s0();
    }
    if ((unsigned char)((int)((cSPUISettings_s0060_2940*)t1009)->Init((int)param)) != (unsigned char)0) {
        if ((unsigned char)((int)((SettingsPageView_s00600ab0*)t1009)->ShowWindow()) != (unsigned char)0) {
            if (t1009 != 0) {
                ((il2c_vc1_s006035d0*)t1009)->s1();
            }
            return true;
        }
        ((SPUISettingsStub*)t1009)->Shutdown();
    }
    if (t1009 != 0) {
        ((il2c_vc2_s006035d0*)t1009)->s1();
    }
    return false;
}

// @ 0x00603650
void cGraphicsTab_s0060_2940::init_profile_data()
{
  struct Vec : cProfVec {
    void clear() { ((void (__thiscall*)(void*, void*, void*))&Fd018d0)(this, mpBegin, mpEnd); }
    void push_back(uint32_t h, uint32_t v, const ProfPair& pr) {
      if (mpEnd < mpCapacity) {
        ProfPair* e = mpEnd++;
        if (e) {
          e->hash_s0060_2940 = h;
          e->value = v;
        }
      } else {
        DoInsertValue(mpEnd, pr);
      }
    }
  };
  IRefObj* props = 0;
  SP::cIPropertyManager* pm = ::SP::PropertyManager();
  if (props) {
    IRefObj* t = props;
    props = 0;
    t->Release();
  }
  pm->GetPropertyList(0xe280c622, 0, (SP::cPropertyList **)&props);
  if (props) {
    Str16* data = 0;
    int count = 0;
    if (GetPropertyAsString16Array(props, 0x9f9c97de, &count, &data) && count > 0) {
      ((Vec*)&mProfiles)->clear();
      for (int i = 0; i < count; i += 2) {
        ProfPair pr;
        uint32_t h = EA::Hash::FNV1_String16(data[i].b, 0x811c9dc5, 1);
        Str16* d = data;
        _ReadWriteBarrier();
        const wchar_t* s = d[i + 1].b + 2;
        pr.hash_s0060_2940 = h;
        uint32_t v = wcstoul(s, 0, 16);
        pr.value = v;
        if (h && v) {
          ((Vec*)&mProfiles)->push_back(h, v, pr);
        }
      }
    }
    if (props) props->Release();
  }
}

// @ 0x00603780
void cOnlineTab_s0060_2940::Init(const wchar_t* ui, void* winproc, uint32_t id)
{
  mWinID = id;
  mWinProc = winproc;
  cSPUILayout_s0060_2940* lay = L();
  lay->InitTab(ui, 0, 0x5b598fa);
  ((C_008100c0*)lay)->Get();
  lay->FindWindowByID(mWinID, 1)->SetWinProc(mWinProc);
  InitUIState(0);
  IMsgListener* h = (IMsgListener*)((char*)this + 0x24);
  SP::MessageServer()->AddHandler((EA::Messaging::IHandler *)h, 0x44db12e);
  SP::MessageServer()->AddHandler((EA::Messaging::IHandler *)h, 0x5b96086);
  SP::MessageServer()->AddHandler((EA::Messaging::IHandler *)h, 0x5c5594a);
}



// ---- 00603f10 / 00603fe0: cGraphicsTab checkbox<->canvas sync ---------------------------
struct WinA14 {
  PV(0) PV(1) PV(2)
  virtual void* vt0c(uint32_t id);                       // +0x0c
  PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
  PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
  PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51)
  PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
  virtual void* vtf0(uint32_t id, int b);                // +0xf0
};
struct Obj14 {
  virtual void vt0();                                    // +0x00
  virtual void vt04();                                   // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void vt28(int a, bool b);                      // +0x28
};
struct Canvas14 { PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
  virtual bool vt54(); };
struct Config14 { PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void vt2c(uint32_t a, uint32_t b); };
struct Pair8 { uint32_t first; uint32_t second; };
struct VecMap14 {
  Pair8* mpBegin;                                // +0x00
  Pair8* mpEnd;                                  // +0x04
  Pair8* mpCapacity;                             // +0x08
  uint8_t pad0c[8];                              // +0x0c
  uint8_t mCompare;                              // +0x14
  uint8_t pad15[3];
  __declspec(noalias) uint32_t& FUN_00564a10(const uint32_t& key); // 0x00564a10
  __declspec(noalias) uint32_t& operator[](const uint32_t& key);   // 0x00564a10, same function as FUN_00564a10
};
namespace SP { class cIAppSystem; cIAppSystem* AppSystem(); }   // 0x0067dd00
namespace EA { namespace Hash { unsigned int FNV1_String8(const char*, unsigned int, int); } }   // 0x00932e80
extern "C" unsigned char g_013fa4fc[];
extern "C" unsigned char g_0151d5b4[];
extern "C" unsigned char g_0151d5e8[];
extern "C" unsigned char g_015fd91c[];
struct il2c_vc0_s00603de0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s12(int);
};
struct il2c_vc1_s00603de0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc2_s00603de0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s12(int);
};
struct il2c_vc3_s00603de0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_gm4_s00603de0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm4_s00603de0::*il2c_gp4_s00603de0)(unsigned int, unsigned int);
// @ 0x00603de0
void __declspec(noinline) Sub10c::Save()
{
    int t1004;
    int v_l24;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int v_l20[5];
    int t1051;
    int t1052;
    int t1057;
    int t1058;
    unsigned char t21;
    int t1062;
    int t1066;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1081;
    t1004 = (int)this;
    v_l24 = (int)((int)73494690);
    t1005 = (int)SP::ConfigManager();
    t1008 = (int)(t1005);
    t1009 = (int)((int)&v_l24);
    t1010 = (int)(t1004 + (int)36);
    t1011 = (int)(t1010);
    t1012 = (int)&((VecMap14*)t1011)->FUN_00564a10(*(const uint32_t*)t1009);
    t1016 = (int)(t1012);
    t1018 = (int)(t1008);
    t1019 = (int)((il2c_vc0_s00603de0*)(t1018))->s12((int)((int)73494690));
    if (t1019 != (int)*(int*)((char*)(t1016))) {
        t1022 = (int)SP::AppSystem();
        t1026 = (int)(t1022);
        ((il2c_vc1_s00603de0*)(t1026))->s25();
    }
    t1031 = (int)((int)g_0151d5b4);
    while ((int)*(int*)((char*)(t1031)) != (int)73494691 && (t1031 = (int)(t1031 + (int)4), t1031 != (int)g_0151d5e8)) {
    }
    t1032 = (int)(t1031 - (int)g_0151d5b4);
    t1033 = (int)(t1032 >> (int)2);
    t1034 = (int)(t1033);
    if ((unsigned int)(t1034) < (unsigned int)13) {
        t1035 = (int)SP::ConfigManager();
        t1039 = (int)(t1035);
        t1041 = (int)((il2c_vc2_s00603de0*)(t1039))->s12((int)((int)73494691));
        if (t1041 != (int)*(int*)((char*)((t1034)*4) + (int)g_0151d5b4)) {
            t1044 = (int)((int)0);
            t1045 = (int)((int)&v_l24);
            (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1044));
            t1046 = (int)((int)0);
            t1047 = (int)((int)&v_l20);
            v_l24 = (int)((int)1);
            (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1046));
            *(EA::Variant*)t1047 = *(const int*)t1045;
            t1051 = (int)((int)(*(int*)g_015fd91c));
            t1052 = (int)EA::Hash::FNV1_String8((const char*)g_013fa4fc, (unsigned int)(-2128831035), 1);
            t1057 = (int)((int)&v_l20);
            t1058 = (int)(t1051);
            ((il2c_vc3_s00603de0*)(t1058))->s5((int)(t1052), (int)(t1057));
            t21 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
            if (t21 != (unsigned char)0) {
                t1062 = (int)((int)&v_l20);
                ((EA::Variant*)t1062)->Destruct(false);
            }
        }
    }
    t1066 = (int)((int)g_0151d5b4);
    if ((int)(*(int*)g_0151d5b4) != (int)0) {
        do {
            t1068 = (int)SP::ConfigManager();
            t1071 = (int)(t1068);
            t1072 = (int)(*(int*)((char*)(t1071)));
            t1073 = (int)(t1010);
            t1074 = (int)(t1072 + (int)44);
            t1075 = (int)&((VecMap14*)t1073)->FUN_00564a10(*(const uint32_t*)t1066);
            t1078 = (int)(*(int*)((char*)(t1075)));
            t1079 = (int)(*(int*)((char*)(t1066)));
            t1081 = (int)(t1071);
            (((il2c_gm4_s00603de0*)(t1081))->*(*(il2c_gp4_s00603de0*)&(*(int*)((char*)(t1074)))))((unsigned int)(t1079), (unsigned int)(t1078));
            t1066 = (int)(t1066 + (int)4);
        } while ((int)*(int*)((char*)(t1066)) != (int)0);
    }
    return;
}

struct LayoutFind14 {
  char pad[0x18];
};
struct GraphicsTabF10 {
  void* mVptr;               // +0x00
  void* mWinProc;            // +0x04
  LayoutFind14 mLayout;      // +0x08
  uint32_t mId;              // +0x20
  VecMap14 mData;            // +0x24
  bool mbOnDataChanged;      // +0x3c
  char pad3d[3];
  struct ProfileData14 { uint32_t mListId, mNameId; };
  ProfileData14* mpProfileBegin;   // +0x40
  ProfileData14* mpProfileEnd;     // +0x44
  void F10();                // 0x00603f10
  void FE0();                // 0x00603fe0
  void load_config_options(bool bDefaultsOnly, bool bUseDefaults);   // 0x00603820
  void init_lmh_control(uint32_t id);                                // 0x00603920
  void load_list_options(SP::cPropertyList* pList);                  // 0x006044b0
  void Init(const EA::ResourceMan::Key& key, void* pWinProc, uint32_t tabID);   // 0x00604260
  __declspec(noinline) void set_profile(uint32_t profile);           // 0x00604520
  void on_data_changed();                                            // 0x00603a10
  bool DoMessageTab(void* pWindow, const struct Msg14* pMsg);        // 0x006045c0
};

// @ 0x00603f10
void GraphicsTabF10::F10()
{
  WinA14* w = (WinA14*)((cSPUILayout*)&mLayout)->FindWindowByID(mId, 1);
  WinA14* w2 = (WinA14*)w->vtf0(0x5b591c0, 1);
  if (w2) {
    Obj14* o = (Obj14*)w2->vt0c(0x8ed27e7a);
    if (o) {
      o->vt0();
      mData[0x46170a2] = (((Canvas14*)::SP::Canvas())->vt54() != 0);
      uint32_t v2 = mData[0x46170a2];
      o->vt28(4, v2 != 0);
      SP::ConfigManagerAs<Config14>()->vt2c(0x46170a2, v2);
      o->vt04();
    }
  }
}

// @ 0x00603fe0
void GraphicsTabF10::FE0()
{
  WinA14* w = (WinA14*)((cSPUILayout*)&mLayout)->FindWindowByID(mId, 1);
  WinA14* w2 = (WinA14*)w->vtf0(0x5b591c0, 1);
  if (w2) {
    Obj14* o = (Obj14*)w2->vt0c(0x8ed27e7a);
    if (o) {
      o->vt0();
      mData[0x46170a2] = (((Canvas14*)::SP::Canvas())->vt54() == 0);
      uint32_t v2 = mData[0x46170a2];
      o->vt28(4, v2 != 0);
      SP::ConfigManagerAs<Config14>()->vt2c(0x46170a2, v2);
      o->vt04();
    }
  }
}

// ---- cGraphicsTab members that walk the settings controls (0x00603820, 0x00603920, 0x006044b0) ----
extern uint32_t g_151d5b4[];   // 0x0151d5b4  zero-terminated list of the graphics option ids
int g_1440aec = -4;          // 0x01440aec  offset from a child-list link to its window
struct ChildLink14 { ChildLink14* mpNext; };
struct ChildIter14 { ChildLink14* mpLink; };
struct ChildWin14 {
  PV(0) PV(1) PV(2)
  virtual void* vt0c(uint32_t id);                       // +0x0c Cast
  PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t vt20();                               // +0x20 GetCommandId
};
struct ListWin14 {
  virtual void vt00();                                   // +0x00 AddRef
  virtual void vt04();                                   // +0x04 Release
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
  PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
  PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50)
  virtual ChildIter14* ChildBegin(ChildIter14* out);     // +0xcc
  virtual ChildIter14* ChildEnd(ChildIter14* out);       // +0xd0
};
Pair8* __cdecl LowerBoundPair14(Pair8* first, Pair8* last, const uint32_t* key, uint8_t flag);   // 0x005701b0

// The id list the config manager fills: an eastl::vector<uint32_t> with its 8-byte allocator.
struct ConfigIdVec20 : ConfigIdVec14 { uint32_t mAllocator[2]; };

// @ 0x00603820
void GraphicsTabF10::load_config_options(bool bDefaultsOnly, bool bUseDefaults)
{
  ConfigIdVec20 ids;
  SP::ConfigManagerAs<ConfigManagerStub14>()->vt38(&ids);
  const uint32_t* pId = g_151d5b4;
  if (*pId) {
    VecMap14* map = &mData;
    do {
      if (!bDefaultsOnly) {
        // vector_map::find through equal_range: [lo, lo + 1) when the key is present, else end
        Pair8* const end = map->mpEnd;
        Pair8* const lo = LowerBoundPair14(map->mpBegin, end, pId, map->mCompare);
        Pair8* hi = lo;
        if (lo != end && !(*pId < lo->first)) hi = lo + 1;
        Pair8* it = (lo != hi) ? lo : end;
        if (it->second != 0xffffffffu) continue;
      }
      uint32_t* pFound = ids.mpEnd;
      if (!bUseDefaults) {
        for (pFound = ids.mpBegin; pFound != ids.mpEnd; ++pFound)
          if (*pFound == *pId) break;
      }
      int value;
      if (!bUseDefaults && pFound != ids.mpEnd)
        value = SP::ConfigManagerAs<ConfigManagerStub14>()->vt30(*pId);
      else
        value = SP::ConfigManagerAs<ConfigManagerStub14>()->vt34(*pId);
      map->FUN_00564a10(*pId) = value;
    } while (*++pId);
  }
}

// @ 0x00603920
void GraphicsTabF10::init_lmh_control(uint32_t id)
{
  const uint32_t target = mData.FUN_00564a10(id);
  WinA14* w = (WinA14*)((cSPUILayout*)&mLayout)->FindWindowByID(mId, 1);
  ListWin14* list = (ListWin14*)w->vtf0(id, 1);
  if (list) {
    list->vt00();
    ChildIter14 it, tmp;
    list->ChildBegin(&it);
    while (it.mpLink != list->ChildEnd(&tmp)->mpLink) {
      if (((ChildWin14*)((char*)it.mpLink + g_1440aec))->vt20() == target) {
        ChildWin14* node = (ChildWin14*)((char*)it.mpLink + g_1440aec);
        if (node) {
          Obj14* b = (Obj14*)node->vt0c(0x8ed27e7a);
          if (b) b->vt28(4, true);
        }
      }
      it.mpLink = it.mpLink->mpNext;
    }
    list->vt04();
  }
}

struct il2c_vc0_s006044b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_0151d5b4[];
struct C_00564a10_s006044b0 { int FUN_00564a10(unsigned int); };

// @ 0x006044b0
void GraphicsTabF10::load_list_options(SP::cPropertyList* pList)
{
    int t1004 = (int)g_0151d5b4;
    if ((int)(*(int*)g_0151d5b4) != 0) {
        int t1006 = (int)pList;
        do {
            int t1008 = *(int*)t1004;
            if (t1006 != 0) {
                if ((unsigned char)((int)((il2c_vc0_s006044b0*)t1006)->s9(t1008, ((int)&pList))) != (unsigned char)0) {
                    int t1016 = (int)pList;
                    if (*(unsigned short*)((char*)t1016 + 18) == 10) {
                        if ((unsigned char)(*(unsigned char*)((char*)t1016 + 16) & 48) != 0) {
                            t1016 = *(int*)t1016;
                        }
                        int t1017 = *(int*)t1016;
                        int t1019 = (int)((C_00564a10_s006044b0*)((int)this + 36))->FUN_00564a10(t1004);
                        *(int*)t1019 = t1017;
                    }
                }
            }
            t1004 = t1004 + 4;
        } while (*(int*)t1004 != 0);
    }
    load_config_options(false, false);
}

struct IdWin14 {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual uint32_t vt1c();                               // +0x1c GetId
};
struct BtnWin14 {
  PV(0) PV(1) PV(2) PV(3)
  virtual IdWin14* vt10();                               // +0x10 GetParent
  PV(5)
  virtual int vt18();                                    // +0x18
  PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  virtual uint32_t vt40();                               // +0x40
};
struct SrcWin14 {
  PV(0) PV(1) PV(2)
  virtual BtnWin14* vt0c(uint32_t id);                   // +0x0c Cast
  PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t vt20();                               // +0x20 GetCommandId
};
struct Msg14 {
  SrcWin14* mpSource;    // +0x00
  uint32_t pad4;
  int mType;             // +0x08
  uint32_t mParam0c;     // +0x0c
  uint32_t mParam10;     // +0x10
  uint32_t mParam14;     // +0x14
};
extern "C" const wchar_t g_13fa490[];   // 0x013fa490

// @ 0x006045c0
bool GraphicsTabF10::DoMessageTab(void* pWindow, const Msg14* pMsg)
{
  if (mbOnDataChanged) return false;
  if (pMsg->mType == 0x18) {
    if (!pMsg->mpSource) return false;
    BtnWin14* btn = pMsg->mpSource->vt0c(0x8ed27e7a);
    if (!btn) return false;
    if (btn->vt10()->vt1c() == 0x5b591c0) {
      mData.FUN_00564a10(0x46170a2) = pMsg->mParam14;
      if (mbOnDataChanged != true && (uint32_t)(mpProfileEnd - mpProfileBegin) > 0u)
        mData.FUN_00564a10(0x472a9c4) = 0;
    } else if (btn->vt10()->vt1c() == 0x6f20fb8) {
      mData.FUN_00564a10(0x46170a5) = pMsg->mParam14;
      if (mbOnDataChanged != true && (uint32_t)(mpProfileEnd - mpProfileBegin) > 0u)
        mData.FUN_00564a10(0x472a9c4) = 0;
    } else {
      if (pMsg->mParam14 == 0) return false;
      if (btn->vt18() != 3) return false;
      uint32_t id = btn->vt40();
      Pair8* it = ((Pair8*)((SP::KeyModeMap*)&mData)->find(id));
      if (it == mData.mpEnd) return false;
      it->second = pMsg->mpSource->vt20();
      set_profile(0);
      on_data_changed();
      return true;
    }
    on_data_changed();
    return true;
  }
  if (pMsg->mType == (int)0xaf0b6441 && pMsg->mpSource->vt20() == 0x46170a4) {
    uint32_t v = pMsg->mParam14;
    eastl::string16_s0060_0e80 text;
    ((eastl::string16*)&text)->sprintf(g_13fa490, v);
    mData.FUN_00564a10(0x46170a4) = v >> 8;
    if (mbOnDataChanged != true && (uint32_t)(mpProfileEnd - mpProfileBegin) > 0u)
      mData.FUN_00564a10(0x472a9c4) = 0;
    on_data_changed();
    return true;
  }
  if (pMsg->mType == 0x17 && pMsg->mParam0c == 0x472a5c0) {
    if (mbOnDataChanged != true && (uint32_t)(mpProfileEnd - mpProfileBegin) > 0u)
      mData.FUN_00564a10(0x472a9c4) = 0;
    load_config_options(true, true);
    on_data_changed();
    return true;
  }
  if (pMsg->mType == 0x4cab02d) {
    mData.FUN_00564a10(0x46170a1) = pMsg->mParam10;
    return true;
  }
  return false;
}

struct InitBtn14 {
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void vt14(int v);                              // +0x14
  PV(6) PV(7)
  virtual uint32_t vt20();                               // +0x20 GetFlags
  PV(9)
  virtual void vt28(int flag, bool on);                  // +0x28 SetButtonStateFlag
};
struct InitWin14 {
  PV(0) PV(1) PV(2)
  virtual InitBtn14* vt0c(uint32_t id);                  // +0x0c Cast
  virtual InitWin14* vt10();                             // +0x10 GetParent
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual const float* vt38();                           // +0x38 GetPhysicalArea
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void vt7c(uint32_t flag, bool on);             // +0x7c SetFlag
  virtual void vt80(const wchar_t* text);                // +0x80 SetText
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
  PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
  virtual InitWin14* vtf0(uint32_t id, bool recurse);    // +0xf0 GetChild
  PV(61) PV(62) PV(63) PV(64)
  virtual void vt104(void* pWinProc);                    // +0x104 AddProc
};
extern "C" void __cdecl Pollinator_00806d10(InitWin14* w, float* rect) throw(...);   // 0x00806d10

struct IdWin14;
struct UIMsg14 {
  IdWin14* mpTarget;     // +0x00
  uint32_t pad04;
  uint32_t mId;          // +0x08
  uint32_t mSub;         // +0x0c
  uint32_t pad10, pad14;
  IdWin14* mpSource;     // +0x18
};
struct MsgServer14 {
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void vt14(uint32_t id, int a, int b);          // +0x14 Post
};

// Puts the localized text of one option into the description line and shows it.
__forceinline void ShowDescription(InitWin14* desc, uint32_t textId)
{
  SP::cString text(0xad7b2086, textId, 0);
  desc->vt80(text.c_str());
  desc->vt7c(1, true);
}

// @ 0x006002d0
// The toggle button stores its state; a click on one of the option rows shows the controls and the
// description that belong to it.
bool cLastTab::DoMessage(uint32_t unused, UIMsg14* pMsg)
{
  if (pMsg->mId == 0x287259f6) {
    if (pMsg->mpTarget->vt1c() != 0x679b630) return false;
    InitWin14* page = (InitWin14*)((cSPUILayout*)&mLayout)->FindWindowByID(mViewID, 1);
    if (!page) return false;
    InitWin14* dialog = page->vtf0(0x679b630, true);
    if (!dialog) return false;
    InitBtn14* btn = dialog->vt0c(0x8ed27e7a);
    if (!btn) return false;
    bool bChecked = (btn->vt20() >> 2) & 1;
    SP::ConfigManagerAs<ConfigManagerStub14>()->vt2c(mConfigID, bChecked);
    ((MsgServer14*)SP::MessageServer())->vt14(0x679c40d, 0, 0);
    return true;
  }
  if (pMsg->mId == 10 && pMsg->mSub == 1 && pMsg->mpSource) {
    bool bValue = SP::ConfigManagerAs<ConfigManagerStub14>()->vt30(mConfigID) != 0;
    LayoutFindTab* layout = &mLayout;
    InitWin14* k1 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab3, 1);
    InitWin14* k2 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab4, 1);
    InitWin14* k3 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab5, 1);
    InitWin14* k4 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab6, 1);
    InitWin14* k5 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab7, 1);
    InitWin14* k6 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab8, 1);
    InitWin14* k7 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0ab9, 1);
    InitWin14* k8 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0aba, 1);
    InitWin14* k9 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0abb, 1);
    InitWin14* k10 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0abc, 1);
    InitWin14* k11 = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0abe, 1);
    InitWin14* desc = (InitWin14*)((cSPUILayout*)layout)->FindWindowByID(0x67a0abd, 1);
    k1->vt7c(1, false);
    k2->vt7c(1, false);
    k3->vt7c(1, false);
    k4->vt7c(1, false);
    k5->vt7c(1, false);
    k6->vt7c(1, false);
    k7->vt7c(1, false);
    k8->vt7c(1, false);
    k9->vt7c(1, false);
    k10->vt7c(1, false);
    k11->vt7c(1, false);
    desc->vt7c(1, false);

    switch (pMsg->mpSource->vt1c()) {
    case 0x67a0a6d:
      k2->vt7c(1, true);
      k11->vt7c(1, true);
      k4->vt7c(1, true);
      k9->vt7c(1, true);
      ShowDescription(desc, 0x90a50aa);
      break;
    case 0x67a0a6e:
      k1->vt7c(1, true);
      k7->vt7c(1, true);
      ShowDescription(desc, 0x90a50a6);
      break;
    case 0x67a0a6f:
      k1->vt7c(1, true);
      k6->vt7c(1, true);
      ShowDescription(desc, 0x90a50a5);
      break;
    case 0x67a0a70:
      k1->vt7c(1, true);
      k5->vt7c(1, true);
      ShowDescription(desc, 0x90a50a2);
      break;
    case 0x67a0a71:
      k1->vt7c(1, true);
      k5->vt7c(1, true);
      ShowDescription(desc, 0x90a50a3);
      break;
    case 0x67a0a72:
      k1->vt7c(1, true);
      k6->vt7c(1, true);
      ShowDescription(desc, 0x90a50a4);
      break;
    case 0x67a0a74:
      if (bValue) {
        k1->vt7c(1, true);
        k6->vt7c(1, true);
        ShowDescription(desc, 0x90a50a5);
      } else {
        k1->vt7c(1, true);
        k5->vt7c(1, true);
        k6->vt7c(1, true);
        ShowDescription(desc, SP::sAppProperties->BoolProp(0x61b67b6) ? 0x90a50ab : 0x90a50a7);
      }
      break;
    case 0x67a0a75:
      k1->vt7c(1, true);
      k5->vt7c(1, true);
      ShowDescription(desc, 0x90a50a3);
      break;
    case 0x67a0a73:
      if (bValue) {
        k3->vt7c(1, true);
        k8->vt7c(1, true);
        ShowDescription(desc, 0x90a50a1);
      } else {
        k2->vt7c(1, true);
        k10->vt7c(1, true);
        k4->vt7c(1, true);
        k9->vt7c(1, true);
        ShowDescription(desc, 0x90a50a8);
      }
      break;
    case 0x67a0a76:
      if (bValue) {
        k3->vt7c(1, true);
        k8->vt7c(1, true);
        ShowDescription(desc, 0x90a50a1);
      } else {
        k2->vt7c(1, true);
        k10->vt7c(1, true);
        k4->vt7c(1, true);
        k9->vt7c(1, true);
        ShowDescription(desc, 0x90a50a8);
      }
      break;
    case 0x67a0a77:
      if (bValue) {
        k1->vt7c(1, true);
        k6->vt7c(1, true);
        ShowDescription(desc, 0x90a50a5);
      } else {
        k1->vt7c(1, true);
        k7->vt7c(1, true);
        ShowDescription(desc, 0x90a50ac);
      }
      break;
    default:
      k1->vt7c(1, true);
      break;
    }
  }
  return false;
}

// @ 0x006008c0
bool cLastTab::OnModalWindowEnd(uint32_t result)
{
  mConfigID = 0;
  mViewID = 0;
  switch (result) {
  case 0x1654c00:
    mConfigID = 0x679b833; mViewID = 0x679bebd;
    break;
  case 0x1654c01:
    mConfigID = 0x679b85e; mViewID = 0x679bed6;
    break;
  case 0x1654c02:
    mConfigID = 0x679b868; mViewID = 0x679bee7;
    break;
  case 0x1654c04:
    mConfigID = 0x679b873; mViewID = 0x679bef7;
    break;
  case 0x1654c05:
    mConfigID = 0x679b880; mViewID = 0x679bf0b;
    break;
  default:
    return false;
  }
  mbValue = SP::ConfigManagerAs<ConfigManagerStub14>()->vt30(mConfigID) != 0;
  InitWin14* page = (InitWin14*)((cSPUILayout*)&mLayout)->FindWindowByID(mViewID, 1);
  if (page) {
    page->vt7c(1, true);
    page->vt7c(2, true);
    page->vt7c(0x10, false);
    for (int i = 0; i < 11; ++i) {
      InitWin14* line = page->vtf0(0x67a0a6d + i, false);
      if (line) line->vt104(mWinProc);
    }
    InitWin14* dialog = page->vtf0(0x679b630, true);
    if (dialog) {
      InitBtn14* btn = dialog->vt0c(0x8ed27e7a);
      if (btn) btn->vt28(4, mbValue);
    }
  }
  return true;
}

struct Rect14 {
  float x1, y1, x2, y2;
  Rect14(const Rect14& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
inline void Offset(Rect14& r, float dx, float dy)
{
  r.x1 += dx;
  r.y1 += dy;
  r.x2 += dx;
  r.y2 += dy;
}
inline InitWin14* FindInLayout(cSPUILayout* layout, uint32_t id)
{
  return layout ? (InitWin14*)layout->FindWindowByID(id, 1) : 0;
}

struct GraphicsSlider {                                  // EA::UTFWinControls::IWinSlider, by its retail slots
  virtual int AddRef();                                  // +0x00
  virtual int Release();                                 // +0x04
  PV(2) PV(3) PV(4)
  virtual void SetValue(int value, bool notify);         // +0x14
};
class cSPUIPopupMenuWin { public:                          // cSPUIPopupMenuWin
  void ResetMenu();                                      // 0x0081cce0
  void* AddMenuItem(const EA::ResourceMan::Key& layout, uint32_t windowID, const wchar_t* text, bool attach);   // 0x0081b6a0
  void OnMenuItemSelected(cSPUIPopupMenuWin *subMenu, cSPUIPopupMenuItemWin *item);   // 0x0081bef0
};

inline void SetChecked(EA::UTFWinControls::IWinButton* button, uint32_t value)
{
  const bool checked = value != 0;
  button->SetButtonStateFlag(4, checked);
}

inline EA::UTFWin::IWindow* TabWindow(GraphicsTabF10* tab)
{
  return (EA::UTFWin::IWindow*)((cSPUILayout*)&tab->mLayout)->FindWindowByID(tab->mId, true);
}

// @ 0x00603a10
void GraphicsTabF10::on_data_changed()
{
  using EA::UTFWin::IWindow;
  using EA::UTFWinControls::IWinButton;
  const EA::COM::InterfaceId kButton = (EA::COM::InterfaceId)0x8ed27e7a;
  mbOnDataChanged = true;
  init_lmh_control(0x461709e);
  init_lmh_control(0x461709f);
  init_lmh_control(0x46170a0);
  init_lmh_control(0x46170a3);
  init_lmh_control(0x46170a6);
  init_lmh_control(0x46170a7);
  init_lmh_control(0x4c0dd839);

  IWindow* window = TabWindow(this)->GetChild(0x46170a4, true);
  EA::AutoRefCount<GraphicsSlider> slider(window ? (GraphicsSlider*)window->AsInterface((EA::COM::InterfaceId)0xaf062e1d) : 0);
  if (slider.mpObject) {
    const int value = mData[0x46170a4] << 8;
    slider.mpObject->SetValue(value, false);
    eastl::string16_s0060_0e80 text;
    ((eastl::string16*)&text)->sprintf(g_13fa490, value);
    TabWindow(this)->GetChild(0x4728b30, false)->SetText(text.mpBegin);
  }

  window = TabWindow(this)->GetChild(0x46170a1, true);
  cSPUIPopupMenuWin* menu = window ? (cSPUIPopupMenuWin*)window->AsInterface((EA::COM::InterfaceId)0x4c058d5) : 0;
  if (menu) {
    ConfigManagerStub14* config = SP::ConfigManagerAs<ConfigManagerStub14>();
    const int count = config->GetNumScreenResolutions();
    menu->ResetMenu();
    for (int i = 0; i < count; ++i) {
      int width, height, refreshRate;
      if (!config->GetScreenResolutionInfo(i, width, height, refreshRate)) break;
      eastl::string16_s0060_0e80 text;
      ((eastl::string16*)&text)->sprintf(L"%4u x %4u @ %3uHz", width, height, refreshRate);
      void* item = menu->AddMenuItem(EA::ResourceMan::Key(0xa10d844a, 0x510a95b, 0x40464100), 0, text.mpBegin, true);
      if (i == (int)mData[0x46170a1]) menu->OnMenuItemSelected(0, (cSPUIPopupMenuItemWin *)item);
    }
  }

  EA::AutoRefCount<IWinButton> button;
  window = TabWindow(this)->GetChild(0x5b591c0, true);
  if (window) button = (IWinButton*)window->AsInterface(kButton);
  if (button.mpObject) SetChecked(button.mpObject, mData[0x46170a2]);

  window = TabWindow(this)->GetChild(0x6f20fb8, true);
  button = window ? (IWinButton*)window->AsInterface(kButton) : 0;
  if (button.mpObject) SetChecked(button.mpObject, mData[0x46170a5]);

  mbOnDataChanged = false;
}

// @ 0x00604260
void GraphicsTabF10::Init(const EA::ResourceMan::Key& key, void* pWinProc, uint32_t tabID)
{
  mId = tabID;
  mWinProc = pWinProc;
  ((cSPUILayout*)&mLayout)->Init(key, false, 0x5b598fa);
  ((C_008100c0*)&mLayout)->Get();
  ((InitWin14*)((cSPUILayout*)&mLayout)->FindWindowByID(mId, 1))->vt104(mWinProc);
  InitWin14* header = FindInLayout((cSPUILayout*)&mLayout, 0x5caca50);
  if (header) {
    InitBtn14* btn = header->vt0c(0x8ed27e7a);
    if (btn) {
      btn->vt14(0);
      InitWin14* parent = header->vt10();
      if (parent) {
        Rect14 area = *(const Rect14*)parent->vt38();
        Offset(area, -area.x1, -area.y1);
        Pollinator_00806d10(header, &area.x1);
      }
    }
  }
  for (const uint32_t* pId = g_151d5b4; *pId; ++pId)
    mData.FUN_00564a10(*pId) = 0xffffffffu;
  ((cGraphicsTab_s0060_2940*)this)->init_profile_data();
  load_config_options(true, false);
  on_data_changed();
  if (SP::sAppProperties->BoolProp(0x5dd4647)) {
    InitWin14* root = (InitWin14*)((cSPUILayout*)&mLayout)->FindWindowByID(mId, 1);
    InitWin14* panel = root->vtf0(0x61c90b8, true);
    bool bShow = SP::sAppProperties->BoolProp(0x61b67b6);
    InitWin14* a = panel->vtf0(0x695b460, true);
    if (a) a->vt7c(1, bShow);
    if (bShow) {
      InitWin14* b = panel->vtf0(0x695b438, true);
      if (b) b->vt7c(1, false);
      InitWin14* c = panel->vtf0(0x5b591c0, true);
      if (c) c->vt7c(1, false);
    } else {
      panel->vt7c(1, false);
      panel->vt7c(2, false);
    }
  }
  F10();
}

// @ 0x006041f0
bool Handler14::HandleMessage(uint32_t msg, void* unused)
{
  if (msg == 0x238de9c) {
    if (mpLayout) {
      SPUIHelpers::EndModal(((cSPUILayout*)mpLayout)->FindWindowByID(0x43c8b98, 1), 0, 0);
    }
    ((SPUISettingsStub*)((char*)this - 0x10))->Shutdown();
    return true;
  }
  if (msg == 0x62752d3) {
    ((GraphicsTabF10*)&((SettingsForHandler*)((char*)this - 0x10))->mFC)->FE0();
    ((SP::cGraphicsTab_s005f_f230*)&((SettingsForHandler*)((char*)this - 0x10))->m1A0)->UpdateFullscreenControls();
    return true;
  }
  return false;
}

// @ 0x00604520
void GraphicsTabF10::set_profile(uint32_t profile)
{
  if (mbOnDataChanged == true) return;
  if (profile >= (uint32_t)(mpProfileEnd - mpProfileBegin)) return;
  if (profile > 0) {
    EA::AutoRefCount<SP::cPropertyList> list;
    SP::PropertyManager()->GetPropertyList(mpProfileBegin[profile].mListId, 0, list.AsPPTypeParam());
    load_list_options(list);
  }
  mData.FUN_00564a10(0x472a9c4) = profile;
}

// @ 0x00604860
void cSPUISettings14::SaveAllSettings()
{
  mSub.Save();
  ((SP::cSPUISettings_s005f_f230*)this)->SaveOnlineSettings();
  if (SP::ConfigManager())
    SP::ConfigManagerAs<ConfigManagerStub14>()->vt3c();
}

static const EA::COM::InterfaceId kButtonInterface = (EA::COM::InterfaceId)0x8ed27e7a;   // IWinButton

struct SPUIStdDrawable { void SetImageIcon(unsigned int index, EA::UTFWin::Image* image); };   // 0x00831760
struct CreditsKeyFilter : EA::ResourceMan::KeyFilter {   // vtable 0x013eb898
  unsigned int mInstance;
  unsigned int mGroup;
  unsigned int mType;
  unsigned int mMask;
  CreditsKeyFilter() : mInstance(0xffffffff), mGroup(0xffffffff), mType(0xffffffff), mMask(0xffffffff) {}
  virtual bool IsKeyIncluded(const EA::ResourceMan::Key& key);
};
struct CreditsKeyVector {                            // eastl::vector<Key, sp_vector_allocator>
  EA::ResourceMan::Key* mpBegin;
  EA::ResourceMan::Key* mpEnd;
  EA::ResourceMan::Key* mpCapacity;
  unsigned int mAllocator[2];
  CreditsKeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~CreditsKeyVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
};
struct CreditsResourceManager {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual int GetKeyList(CreditsKeyVector* keys, EA::ResourceMan::KeyFilter* filter, int flags);   // +0x38
};
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0

// the credits vector, sorted by scroll speed
struct CreditsVector : eastl::vector<SP::cSPUICredits, eastl::sp_vector_allocator> {
  void DoInsertValue(SP::cSPUICredits* position, const SP::cSPUICredits& value);   // 0x006040b0
  void push_back(const SP::cSPUICredits& value)
  {
    if (mpEnd < mpCapacity)
      new (mpEnd++) SP::cSPUICredits(value);
    else
      DoInsertValue(mpEnd, value);
  }
  void insert(SP::cSPUICredits* position, const SP::cSPUICredits& value)
  {
    if (position == mpEnd && mpEnd != mpCapacity)
      new (mpEnd++) SP::cSPUICredits(value);
    else
      DoInsertValue(position, value);
  }
};
__forceinline void InsertSorted(SP::cCreditsTab& tab, const SP::cSPUICredits& credits)
{
  for (SP::cSPUICredits* it = tab.mCredits.begin(); it < tab.mCredits.end(); ++it) {
    if (it->mScrollSpeed > credits.mScrollSpeed) {
      ((CreditsVector&)tab.mCredits).insert(it, credits);
      return;
    }
  }
  ((CreditsVector&)tab.mCredits).push_back(credits);
}

struct CreditsImageDrawable {
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void SetImage(unsigned int index, EA::UTFWin::Image* image);             // +0x14
};
struct CreditsStdDrawable {                         // SPUIStdDrawable
  char pad[0xc];
  CreditsImageDrawable mImages;                     // +0x0c
  CreditsImageDrawable* AsImages() { return &mImages; }
  __forceinline void SetImageIcon(unsigned int index, EA::UTFWin::Image* image) { ((SPUIStdDrawable*)this)->SetImageIcon(index, image); }
};
extern "C" bool CreateImageFromResource2(const EA::ResourceMan::Key* key, EA::UTFWin::Image** image, int, int, int) throw(...);   // 0x00806230
extern "C" EA::UTFWinControls::IWinButton* CreateButtonWithDrawable(CreditsStdDrawable* drawable, int type, unsigned int id,
    EA::Point2DT<float> position, EA::UTFWin::IWindow* parent) throw(...);         // 0x00806780
struct CreditsTooltip : EA::UTFWin::IWinProc {      // cSPUITooltipWinProc
  char pad04[0x68 - 0x04];
  CreditsTooltip(const wchar_t* layout, unsigned int id, const wchar_t* text, const EA::Point2DT<float>& offset,
                 int behavior, const wchar_t* detail, unsigned int detailID);      // 0x00835e30
  static __forceinline void* operator new(size_t size, size_t alignment, const char* name, void* allocator) {
    return AllocAligned(size, alignment, name, (EA::Allocator::ICoreAllocator*)allocator);
  }
  static void operator delete(void* p, size_t alignment, const char* name, void* allocator);
};

inline CreditsStdDrawable* AsStdDrawable(EA::UTFWin::IDrawable* fill)
{
  return fill ? (CreditsStdDrawable*)fill->AsInterface((EA::COM::InterfaceId)0x53eb526) : 0;
}
inline const wchar_t* GetTitle(const SP::cSPUICredits& credits) { return credits.mTitle.c_str(); }
inline unsigned int GetPropertyID(const SP::cSPUICredits& credits) { return credits.mPropertyID; }

// @ 0x00604890
void SP::cCreditsTab::Init(const EA::ResourceMan::Key& key, EA::UTFWin::IWinProc* pWinProc, unsigned int tabID)
{
  mTabID = tabID;
  mWinProc = pWinProc;
  mLayout.Init(key, false, 0x5b598fa);
  mLayout.GetObjects();
  mLayout.FindWindowByID(mTabID, true)->AddProc(mWinProc);
  mfViewBottom = 0.0f;

  CreditsKeyFilter filter;
  filter.mType = 0xb1b104;
  filter.mGroup = 0x9a76ea1a;
  CreditsKeyVector keys;
  ((CreditsResourceManager*)SP::ResourceManager())->GetKeyList(&keys, &filter, 0);
  const int numKeys = keys.size();
  for (int i = 0; i < numKeys; ++i) {
    SP::cSPUICredits credits;
    credits.SetPropertyID(keys.mpBegin[i].mInstance);
    InsertSorted(*this, credits);
  }

  EA::UTFWin::IWindow* parent = mLayout.FindWindowByID(0x79037d1, true);
  int i = 0;
  const int count = mCredits.size();
  for (; i < count; ++i) {
    EA::UTFWin::IWindow* window = 0;
    {
      cSPUILayout layout;
      layout.Init(EA::ResourceMan::Key(0x98f661c7, 0x510a95b, 0x40464100), false, 0x5b598fa);
      EA::UTFWin::IWindow* found = layout.FindWindowByID(0x5dffa47, true);
      if (found) {
        found->AddRef();
        window = found;
        if (found->GetParent()) found->GetParent()->ChildRemove(found);
        found->AsInterface(kButtonInterface);
      }
      CreditsStdDrawable* drawable = AsStdDrawable(window->GetFill());
      eastl::vector<SP::cSPUICredits, eastl::sp_vector_allocator>& rows = mCredits;
      if (drawable) {
        EA::AutoRefCount<EA::UTFWin::Image> icon;
        const SP::cSPUICredits& iconCredits = rows[i];
        const EA::ResourceMan::Key iconKey = iconCredits.mBackgroundKey;
        const bool hasIcon = CreateImageFromResource2(&iconKey, icon.AsPPTypeParam(), 0, -1, -1);
        if (hasIcon) drawable->SetImageIcon(0, icon);
        EA::AutoRefCount<EA::UTFWin::Image> image;
        const SP::cSPUICredits& imageCredits = mCredits[i];
        const EA::ResourceMan::Key imageKey = imageCredits.mMusicKey;
        const bool hasImage = CreateImageFromResource2(&imageKey, image.AsPPTypeParam(), 0, -1, -1);
        if (hasImage) drawable->AsImages()->SetImage(0, image);
        EA::UTFWinControls::IWinButton* button =
            CreateButtonWithDrawable(drawable, 3, GetPropertyID(mCredits[i]), EA::Point2DT<float>((float)(20 + i * 30), 4.0f), parent);
        button->SetButtonGroupID(0x7a55323);
        EA::AutoRefCount<CreditsTooltip> tooltip(new (4, "UI/Tooltip", GetDefaultAllocator_009512c0())
            CreditsTooltip(L"Tooltips", 0x3754e6c, GetTitle(mCredits[i]), EA::Point2DT<float>(0.0f, 10.0f), 1, L"", 0));
        button->AsIWindow()->AddProc(tooltip);
        if (i == count - 1) {
          mCurrentCredits = count - 1;
          button->SetButtonStateFlag(4, true);
        }
      }
      layout.Shutdown(true);
    }
    window->Release();
  }
}

struct MessageKeyEvent { unsigned int mModifiers; unsigned int mKey; };   // EA::UTFWin::Message::mKeyEvent
extern "C" bool FUN_00809db0(void* callback, const void* layoutKey) throw(...);   // 0x00809db0, opens a modal dialog
extern const EA::ResourceMan::Key g_151d9b4;   // 0x0151d9b4, layout of the restart-required dialog

inline EA::UTFWin::IWindow* WindowOf(const EA::UTFWin::WindowIterator& it)
{
  return (EA::UTFWin::IWindow*)((char*)it.mpNode + g_1440aec);
}

// @ 0x00604d40
bool SP::cSPUISettings::DoMessage(EA::UTFWin::IWindow* w, const EA::UTFWin::Message& msg)
{
  using EA::UTFWin::IWindow;
  using EA::UTFWinControls::IWinButton;
  if (msg.mType == IWinButton::kBtnMessageClicked || msg.mType == 0xaf0b6441) {
    const unsigned int id = w->GetId();
    if (id != 0xaded51d5 && id != 0x8bdd39ec && id != 0x3af239c4 && id != 0x9a0474a)
      RecordEvent2(0xa03e74b2, GetRecorderState());
  }
  for (unsigned char i = 0; i < mSettingsTabs.size(); ++i) {
    if (mSettingsTabs[i]->DoMessageTab(w, msg)) return true;
  }
  if (msg.mType == IWinButton::kBtnMessageClicked) {
    switch (msg.mSrc->GetId()) {
      case 0x43c8fd8: {
        for (unsigned char i = 0; i < mSettingsTabs.size(); ++i)
          mSettingsTabs[i]->RestoreSettingsFromEntry();
        _ReadWriteBarrier();
        BeginClose();
        break;
      }
      case 0x43b7a18: {
        if (mOnlineTab.mInitialYouTubeLogin != SP::ConfigManagerAs<SP::IConfigManager>()->GetValue(0x5de7b4a))
          return FUN_00809db0((EA::UTFWin::IModalWindowCallbackBase*)this, &g_151d9b4);
        mbSavingSettings = true;
        BeginClose();
        break;
      }
      case 0x4ea67b3: {
        IWindow* win = mpLayout->FindWindowByID(0x4ea67b3, true);
        if (win) {
          IWinButton* btn = (IWinButton*)win->AsInterface(kButtonInterface);
          if (btn) {
            const bool on = (btn->GetButtonState() & IWinButton::kBtnStateFlagSelected) != 0;
            SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x4ea96cb, on);
            SP::MessageSrv()->PostMSG(0x670eccd, 0, 0);
          }
        }
        return true;
      }
      case 0x5b591d8: {
        IWindow* win = mpLayout->FindWindowByID(0x5b591d8, true);
        if (win) {
          IWinButton* btn = (IWinButton*)win->AsInterface(kButtonInterface);
          if (btn) {
            const bool on = (btn->GetButtonState() & IWinButton::kBtnStateFlagSelected) != 0;
            SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x636ec26, on);
          }
        }
        return true;
      }
      case 0x5b591a8: {
        IWindow* win = mpLayout->FindWindowByID(0x5b591a8, true);
        if (win) {
          IWinButton* btn = (IWinButton*)win->AsInterface(kButtonInterface);
          if (btn) {
            const bool on = (btn->GetButtonState() & IWinButton::kBtnStateFlagSelected) != 0;
            if (!on) ((cUIHints*)::SP::HintManager())->UpdateHints(0, 1);
            SP::ConfigManagerAs<SP::IConfigManager>()->SetValue(0x5b5bb5e, on);
          }
        }
        return true;
      }
      default:
        return false;
    }
    return true;
  } else if (msg.mType == EA::UTFWin::Message::kTypeTriggerDown) {
    msg.mSrc->GetId();
    IWindow* parent = msg.mSrc->GetParent();
    if (parent && parent->GetId() == 0x43de590) {
      mCreditsTab.RestartTimer();
      for (EA::UTFWin::WindowIterator it = parent->ChildBegin(); it.mpNode != parent->ChildEnd().mpNode; it.mpNode = it.mpNode->mpNext) {
        if (WindowOf(it) && WindowOf(it)->AsInterface(kButtonInterface)) {
          if (WindowOf(it) == msg.mSrc) {
            IWindow* page = mpLayout->FindWindowByID(WindowOf(it)->GetCommandId(), true);
            if (page) {
              page->SetFlag(1, true);
              page->SetFlag(2, true);
            }
          } else {
            IWindow* page = mpLayout->FindWindowByID(WindowOf(it)->GetCommandId(), true);
            if (page) {
              page->SetFlag(1, false);
              page->SetFlag(2, false);
            }
          }
        }
      }
    }
  } else if (msg.mType == EA::UTFWin::Message::kTypeKeyDown) {
    switch (((const MessageKeyEvent*)msg.mKeyEvent)->mKey) {
      case 0xd:
        mbSavingSettings = true;
        BeginClose();
        break;
      case 0x1b: {
        for (unsigned char i = 0; i < mSettingsTabs.size(); ++i)
          mSettingsTabs[i]->RestoreSettingsFromEntry();
        BeginClose();
        break;
      }
    }
    return true;
  } else if (msg.mType == EA::UTFWin::Message::kTypeTick) {
    if (mLimitStopwatch.mnStartTime != 0 && mLimitStopwatch.IsTimeUp()) {
      if (mbSavingSettings) ((cSPUISettings14*)this)->SaveAllSettings();
      CloseWindow();
    }
  }
  return false;
}

// globals this file uses, with the values the game starts with
uint32_t g_151d5b4[93] = { 0x461709eu, 0x461709fu, 0x46170a0u, 0x46170a3u, 0x46170a6u, 0x46170a7u, 0x4c0dd839u, 0x46170a4u, 0x46170a1u, 0x46170a2u, 0x46170a5u, 0x472a9c4u, 0, 0x40c90fdbu, 0x3db2b8c3u, 0x3d0efa35u, 0x200000u, 0x3f7ffffeu, 0x7f800000u, 0, 0x7ff00000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0, 0, 0x3f800000u, 0, 0, 0, 0x3f800000u, 0x3f800000u, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f000000u, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0, 0, 0x3f800000u, 0x3f800000u, 0, 0, 0x3f800000u, 0, 0x3f800000u, 0, 0x3f800000u, 0, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0x3f800000u, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f000000u, 0, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u, 0, 0x3e991687u, 0x3f1645a2u, 0x3de978d5u, 0x3e9e00d2u, 0x3f1c01a3u, 0x3da7ef9eu, 0x3f490fdbu, 0x3fc90fdbu };  // 0x0151d5b4

#include "eastl/memory.h"

// @ 0x00601d40
template SettingsRecord* eastl::copy_backward_impl::do_copy<SettingsRecord>(SettingsRecord*, SettingsRecord*, SettingsRecord*);
