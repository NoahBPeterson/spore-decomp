// Functions near 0x0065bf20 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned int __cdecl strlen(const char* p);
extern "C" __declspec(dllimport) int wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* wcsstr(const wchar_t*, const wchar_t*);

typedef void(__thiscall* FnP)(void*);
typedef void(__thiscall* FnP2)(void*, int, int);
typedef void(__thiscall* FnPv)(void*, void*);
typedef void(__thiscall* FnPi)(void*, int);
typedef void*(__thiscall* FnRetP)(void*);
typedef void*(__thiscall* FnRetPi)(void*, unsigned int);
typedef int(__thiscall* FnRetI)(void*);
typedef int(__thiscall* FnRetI2)(void*, void*);

typedef void(__thiscall* FnTh1)(void*, void*);
typedef void(__thiscall* FnTh2)(void*, int, int);
typedef void(__thiscall* FnTh2p)(void*, void*, int);
typedef void(__thiscall* FnTh3v)(void*, int, void*, int);
typedef void(__thiscall* FnTh3)(void*, int, void*, int);
typedef bool(__thiscall* FnThKeyOut)(void*, unsigned long long, void*);
typedef bool(__thiscall* FnThKey)(void*, unsigned long long);
typedef bool(__thiscall* FnThKeyIB)(void*, unsigned long long, int);
typedef bool(__thiscall* FnThMgr)(void*, void*, int, int, int, int, int);
typedef unsigned int(__thiscall* FnThRfind)(void*, const char*, unsigned int, unsigned int);
typedef void(__thiscall* FnThErase)(void*, unsigned int);
typedef void(__thiscall* FnThDtor)(void*);
typedef void*(__cdecl* FnRetP0)();
typedef bool(__cdecl* FnCallout)(void*, void*);
typedef char(__cdecl* FnExtract)(const wchar_t*, void*);
typedef int(__cdecl* FnSprintf)(void*, const char*, const wchar_t*);
typedef unsigned long long(__cdecl* FnStrto)(const wchar_t*, int, int);

static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }

class cSPUILayout { public:
  void Shutdown(int a);
  void* FindWindowByID(uint32_t id, bool recursive);
};
struct cXHTMLFrameSet {
  void* GetFrame(uint32_t id);
  bool HandleLocationChange(void* win, const wchar_t* url, void* a, int b);   // 0x00997730
  bool HandleFormSubmit(void* win, void* form);                              // 0x009978b0
  void FUN_00997140();
};

float GetElapsedSeconds(); // 0x00805080

void GetURL(int a, void* b);                           // 0x006214c0

static inline unsigned int wcslen_(const wchar_t* s) {
  const wchar_t* e = s;
  while (*e) ++e;
  return (unsigned int)(e - s);
}
static inline void clear_str(void* cstr) {
  char** f = (char**)cstr;
  if (f[0] != f[1]) {
    *f[0] = 0;
    f[1] = f[0];
  }
}

namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
inline unsigned int CharStrlen(const char* p) { return strlen(p); }
class allocator { public:};
class cstring {
 public:
  char* mpBegin; char* mpEnd; char* mpCapacity; allocator mAllocator;
};
}

class cSPUIFeedEditAssetView {
 public:
  uint32_t mPad00[5];          // +0x00..+0x13
  void* mpWindow_14;           // +0x14
  void* mpWindow_18;           // +0x18
  void* mpWindow_1c;           // +0x1c
  void* mpWindow_20;           // +0x20
  void* mpWindow_24;           // +0x24
  void* mpWindow_28;           // +0x28
  void* mpAsset_2c;            // +0x2c
  int mnMode_30;               // +0x30
  uint32_t mPad34;             // +0x34
  int mnAssetA_38;             // +0x38
  int mnAssetB_3c;             // +0x3c
  int mnMsgField_40;           // +0x40
  int mnState_44;              // +0x44
  float mfModeTime_48;         // +0x48

  cSPUIFeedEditAssetView* FUN_0065c480(int v);
  uint32_t GetEventMask() const;
  void GetThumbnailBackdrop(uint32_t* out, unsigned int id) const;
  void SetMode(int mode);
  bool FUN_0065c9a0(void* win);
  int FUN_0065cec0(void* msg, void* data);
  void FUN_0065cf30(int a, int b, int c, int* asset);
};

// @ 0x0065c480
cSPUIFeedEditAssetView* cSPUIFeedEditAssetView::FUN_0065c480(int v) {
  *(int*)((char*)this + 8) = v;
  return this;
}

// Stand-in used by Spui/SPUIBehavior.cpp for the same 0x0065c480 operation;
// keep its call spelling resolvable without disturbing the byte-exact definer.
struct TempWinMsg {
  int mWords[7];
  TempWinMsg(int type, int flags);
};
TempWinMsg::TempWinMsg(int type, int flags) {
  *(int*)((char*)this + 8) = type;
}

__declspec(noinline) void FindChar(const wchar_t* p1, const wchar_t* p2, const wchar_t* c);

struct AssetInfo {
  void* a; void* b; void* c; void* d;
  AssetInfo& operator=(const AssetInfo& other);
};

__declspec(noinline) AssetInfo* FUN_0065cdc0(AssetInfo* first, AssetInfo* last, AssetInfo* out);

__declspec(noinline) AssetInfo* FUN_0065ce10(AssetInfo* first, AssetInfo* last, AssetInfo* out);

    void GetElapsedSeconds(...); // 0x00805080
    void GetURL(...); // 0x006214c0

namespace __equiv_ann {
struct cXHTMLFrameSet {
    void HandleLocationChange(void*, wchar_t*, void*, int); // 0x00997730
};
}
