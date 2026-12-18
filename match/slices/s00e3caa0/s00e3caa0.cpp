// Timeline panel: format each marker's time and the gap since the previous marker into two strings.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
typedef long long int64_t;
typedef unsigned int uint32_t;

struct WString {
  void Assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
};

struct TimelineEntry {
  char pad[0xe8];
  uint32_t mType;  // +0xe8
  void FUN_00e47460();  // 0x00e47460
};

extern "C" void __cdecl SetNumberString(int64_t value, wchar_t* buf, int size);  // 0x00881ae0

struct EntryVec {
  TimelineEntry** mpBegin;
  TimelineEntry** mpEnd;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  TimelineEntry*& operator[](unsigned n) { return mpBegin[n]; }
};

struct cSPUITimeline {
  char pad[0x184];
  EntryVec mEntries;  // +0x184
  char pad2[0x6e4 - 0x18c];
  WString mTimeText;  // +0x6e4
  char pad3[0x10 - sizeof(WString)];
  WString mDeltaText;  // +0x6f4
  int64_t GetTimelineTime(void* entry);  // 0x00e36ff0
  void UpdateMarkerTexts();
};

static inline int WLen(const wchar_t* s) {
  const wchar_t* p = s;
  while (*p)
    ++p;
  return (int)(p - s);
}

// @ 0x00e3caa0
void cSPUITimeline::UpdateMarkerTexts() {
  wchar_t text[64];
  int64_t prev = 0;
  for (int i = 0, count = (int)mEntries.size(); i < count; ++i) {
    TimelineEntry* e = mEntries[i];
    if (e && (e->mType == 0x976f6445 || e->mType == 0xb0ef13a6)) {
      int64_t t = GetTimelineTime(e);
      SetNumberString(t, text, 0x40);
      mTimeText.Assign(text, text + WLen(text));
      SetNumberString(t - prev, text, 0x40);
      mDeltaText.Assign(text, text + WLen(text));
      e->FUN_00e47460();
      prev = t;
    }
  }
}
