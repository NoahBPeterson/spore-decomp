// src/game/SPEditors/SPEditorShoppingTokenTranslator.cpp -- migrated from slice(s) s005cbfd0, s005ccc90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorShoppingTokenTranslator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "SP/cSPEditorShoppingTokenTranslator.h"
#include "cSPUICursorAttachmentLayout.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/cString.h"
#include <intrin.h>
#include "SP/EditorBaseHelpers.h"
#include "EA/DateTime/DateTime.h"
#include "eastl/string.h"
#include "EA/Hash/HashString.h"
#include "EA/Locale/EALocale.h"
void operator delete[](void*);  // 0x00f47380
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};

// ---- items of slice s005cbfd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char    vtbl_013f8798[];
extern wchar_t gEmptyString16[];  // 0x01667bac
class cStringTokenTranslator {
 public:
  cStringTokenTranslator();        // 0x006b5870
  ~cStringTokenTranslator();       // 0x005725a0
};
class cEAWString16 : public eastl::basic_string<wchar_t, eastl::allocator> {
 public:
  __forceinline void InitializeEmpty() {
    mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1;
  }
                       // +0x00
                         // +0x04
                         // +0x08
                   // +0x0c
  __forceinline void Initialize(const wchar_t* s) {
    mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(s);
  }
  void Append(const wchar_t* s);                              // 0x005c3d90 (eastl::wstring::append(s))
  __forceinline cEAWString16& operator=(const wchar_t* s) { Append(s); return *this; }
  __forceinline cEAWString16& operator=(const cEAWString16& other)
  {
    assign(other);
    return *this;
  }
  __forceinline void AssignIfOther(const cEAWString16& other)
  {
    if (&other != this)
      assign(other.mpBegin, other.mpEnd);
  }
};
class cSPEditorShoppingTokenTranslator : public cStringTokenTranslator {
 public:
  void*        mpVftable;            // +0x00
  char         pad4[0x08 - 4];
  cEAWString16 mStr1;                // +0x08
  cEAWString16 mStr2;                // +0x18
  unsigned int mNumItems;            // +0x28
  unsigned int mNumFilteredItems;    // +0x2c
  unsigned int mNumInvalidItems;     // +0x30
  unsigned int mCount34;             // +0x34
  unsigned int mCount38;             // +0x38
  unsigned int mCount3c;             // +0x3c
  const wchar_t* mpDayOfWeek;        // +0x40
  unsigned int mSeconds;             // +0x44
  unsigned int mMinutes;             // +0x48
  unsigned int mHours;               // +0x4c
  unsigned int mCount50;             // +0x50
  unsigned int mCount54;             // +0x54
  unsigned int mCount58;             // +0x58
  const wchar_t* mpText5c;           // +0x5c
  unsigned int mCount60;             // +0x60
  int          mSigned64;            // +0x64
  cEAWString16 mStr3;                // +0x68

  cSPEditorShoppingTokenTranslator();          // 0x005ccbb0
  ~cSPEditorShoppingTokenTranslator();         // 0x005ccc00
  bool TranslateToken(const wchar_t* token, cEAWString16& result);
};
// ---- items of slice s005cbfd0 end

extern "C" cSPEditorShoppingTokenTranslator* g_pTranslator;  // 0x015ee298: the translator the time strings are written to
extern char g_1517d44[];                              // 0x01517d44: the locale the weekday names come from
// the local clock: seconds since the epoch, and the parameters of it (7 weekday, 6 year, 2 month, 1 day)
class cShoppingDateTime {
 public:
  __int64 mnSeconds;                                  // +0x00
  unsigned int GetParameter(int parameter) const;     // 0x0092df80
                              // Set is EA::DateTime::DateTime::Set(TimeFrame), declared in EA/DateTime/DateTime.h.
};
// Inline definition for the canonical base constructor that retail inlines (as in SPPollinatorAssetDirectory.cpp).
inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }

__int64 GetLocalTimeBias();                                                                  // 0x0092e5a0
int GetLocaleInfoString(int kind, int index, wchar_t* buf, int count, const void* locale);   // 0x00880910 (cdecl)
int SetDateString(int year, int month, int day, wchar_t* buf, int count, const wchar_t* fmt);  // 0x00881720 (cdecl)

// @ 0x005ccbb0
cSPEditorShoppingTokenTranslator::cSPEditorShoppingTokenTranslator()
{
  mpVftable = vtbl_013f8798;
  mStr1.Initialize(L"UnsetName");
  mStr2.InitializeEmpty();
  mStr3.InitializeEmpty();
}

// @ 0x005ccc00
cSPEditorShoppingTokenTranslator::~cSPEditorShoppingTokenTranslator()
{
  mpVftable = vtbl_013f8798;
  _ReadWriteBarrier();
  if (((int)((char*)mStr3.mpCapacity - (char*)mStr3.mpBegin) & ~1) > 2 && mStr3.mpBegin)
    operator delete[](mStr3.mpBegin);
  if (((int)((char*)mStr2.mpCapacity - (char*)mStr2.mpBegin) & ~1) > 2 && mStr2.mpBegin)
    operator delete[](mStr2.mpBegin);
  if (((int)((char*)mStr1.mpCapacity - (char*)mStr1.mpBegin) & ~1) > 2 && mStr1.mpBegin)
    operator delete[](mStr1.mpBegin);
}

// Writes a number into the token's text.
template <class T>
static __forceinline bool SetNumberToken(cEAWString16& result, const T& value)
{
  result = L"";
  wchar_t text[64];
  EA::Locale::SetNumberString((__int64)value, text, 64);
  text[63] = 0;
  result = text;
  return true;
}
static __forceinline bool SetCountToken(cEAWString16& result, const unsigned int& count)
{
  result = L"";
  wchar_t text[64];
  EA::Locale::SetNumberString((double)count, text, 64, 0);
  text[63] = 0;
  result = text;
  return true;
}

// @ 0x005ccc90
bool cSPEditorShoppingTokenTranslator::TranslateToken(const wchar_t* token, cEAWString16& result)
{
  switch (EA::Hash::FNV1_String16(token, 0x811c9dc5, 1)) {
    case 0xd7f0f12d: result.AssignIfOther(mStr1); return true;
    case 0x4c770a96: result.AssignIfOther(mStr2); return true;
    case 0x123e4a36: return SetCountToken(result, mNumItems);
    case 0xea2eddc2: return SetCountToken(result, mNumFilteredItems);
    case 0x05528f5a: return SetCountToken(result, mNumInvalidItems);
    case 0x0378e33c: return SetCountToken(result, mCount34);
    case 0xe0ebb94b: return SetCountToken(result, mCount38);
    case 0x78c71409: return SetCountToken(result, mCount3c);
    case 0x2f199e6e: result = mpDayOfWeek; return true;
    case 0x2c681634: return SetCountToken(result, mSeconds);
    case 0x3ec5c09c: return SetCountToken(result, mMinutes);
    case 0xdec2041a: return SetCountToken(result, mHours);
    case 0x3e3b70e9: return SetCountToken(result, mCount50);
    case 0x12952639: return SetCountToken(result, mCount54);
    case 0xdd2e337d: return SetCountToken(result, mCount58);
    case 0x9b8bc62e: result = mpText5c; return true;
    case 0xb90a7c17: return SetNumberToken(result, mCount60);
    case 0x2eb181ff: return SetNumberToken(result, mSigned64);
    case 0x8074d8d6: result = mStr3; return true;
  }
  return false;
}

static __forceinline int StringLength(const wchar_t* s)
{
  const wchar_t* end = s;
  while (*end)
    ++end;
  return (int)(end - s);
}

// @ 0x005cd190
void GetDayOfWeekStringStub(int day, cEAWString16* out, bool useResource)
{
  if (useResource) {
    SP::cString text;
    switch (day) {
      case 1: text.Load(0x7c6511a1, 0x5b175e8, L"*Sunday*"); break;
      case 2: text.Load(0x7c6511a1, 0x5b175e9, L"*Monday*"); break;
      case 3: text.Load(0x7c6511a1, 0x5b175ea, L"*Tuesday*"); break;
      case 4: text.Load(0x7c6511a1, 0x5b175eb, L"*Wednesday*"); break;
      case 5: text.Load(0x7c6511a1, 0x5b175ec, L"*Thursday*"); break;
      case 6: text.Load(0x7c6511a1, 0x5b175ed, L"*Friday*"); break;
      case 7: text.Load(0x7c6511a1, 0x5b175ee, L"*Saturday*"); break;
    }
    const wchar_t* begin = text.c_str();
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(begin, begin + StringLength(begin));
    return;
  }
  // the locale numbers its weekdays from Monday == 1; ours count from Sunday == 1
  int index = 1;
  switch (day) {
    case 3: index = 2; break;
    case 4: index = 3; break;
    case 5: index = 4; break;
    case 6: index = 5; break;
    case 7: index = 6; break;
    case 1: index = 7; break;
  }
  wchar_t name[0x80];
  if (GetLocaleInfoString(0xb, index, name, 0x80, g_1517d44) != -1) {
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(name, name + StringLength(name));
  }
}

extern "C" __int64 __stdcall FUN_011e09e0(int dividendLo, int dividendHi, int divisorLo, int divisorHi);   // 0x011e09e0 _alldiv
union Int64Words {
  __int64 q;
  struct { int lo, hi; };
};
static __forceinline __int64 Div64(__int64 a, int b)
{
  Int64Words w;
  w.q = a;
  return FUN_011e09e0(w.lo, w.hi, b, 0);
}

// @ 0x005cd340
bool GetTimeStringStub(__int64 time, cEAWString16* out)
{
  if (time > 0) {
    EA::DateTime::DateTime now(EA::DateTime::kTimeFrameLocal);
    cShoppingDateTime then;
    then.mnSeconds = GetLocalTimeBias() + time;
    const __int64 elapsed = now.mnSeconds - then.mnSeconds;
    const __int64 weekNow = now.mnSeconds / 604800;
    const __int64 weekThen = then.mnSeconds / 604800;

    if (out->mpBegin != out->mpEnd) {
      *(wchar_t*)out->mpBegin = 0;
      out->mpEnd = out->mpBegin;
    }

    if (elapsed < 0)
      return true;
    if (elapsed < 60) {
        g_pTranslator->mSeconds = (unsigned int)elapsed;
        SP::cString text;
        text.Load(0x7c6511a1, 0x5b175f0, L"*Seconds Ago*");
        out->Append(text.c_str());
    } else if (elapsed < 3600) {
        const __int64 count = elapsed / 60;
        g_pTranslator->mMinutes = (unsigned int)count;
        SP::cString text;
        text.Load(0x7c6511a1, 0x5b175f1, L"*Minutes Ago*");
        out->Append(text.c_str());
    } else if (elapsed < 86400) {
        const __int64 count = elapsed / 3600;
        g_pTranslator->mHours = (unsigned int)count;
        SP::cString text;
        text.Load(0x7c6511a1, 0x5b175f2, L"*Hours Ago*");
        out->Append(text.c_str());
    } else if (weekNow == weekThen) {
        cEAWString16 day;
        day.InitializeEmpty();
        GetDayOfWeekStringStub(then.GetParameter(7), &day, false);
        out->sprintf(L"%s", (wchar_t*)day.mpBegin);
        ((WideStr*)&day)->DeallocateSelf();
    } else if (weekNow - 1 == weekThen) {
        cEAWString16 day;
        day.InitializeEmpty();
        GetDayOfWeekStringStub(then.GetParameter(7), &day, true);
        g_pTranslator->mpDayOfWeek = (const wchar_t*)day.mpBegin;
        {
          SP::cString text;
          text.Load(0x7c6511a1, 0x5b175ef, L"*Last DayOfWeek*");
          out->Append(text.c_str());
        }
        ((WideStr*)&day)->DeallocateSelf();
    } else {
        const int month = then.GetParameter(2);
        const int year = then.GetParameter(6);
        const int dayOfMonth = then.GetParameter(1);
        wchar_t date[0x80];
        if (SetDateString(year, month, dayOfMonth, date, 0x80, 0) != -1) {
          out->Append(date);
        } else {
          return false;
        }
    }
    return true;
  }
  return false;
}
