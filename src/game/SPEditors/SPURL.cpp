// src/game/SPEditors/SPURL.cpp -- migrated from slice(s) s00621830, s00620bd0, s00548d90, s00546160 by tools/migrate/rewrite.py
// Object file: SPEditors/SPURL.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern char  gEmptyString[];        // @ 0x1667bac
#include <wchar.h>
#include "cSPUILayout.h"
#include <ctype.h>
#include <string.h>
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace SP { namespace Pollen {
struct String8 {  // defined in SPGonzago/SPGonzagoDebug.cpp
    SP::Pollen::String8* erase(unsigned int, unsigned int);  // 0x0061e200
}; } }
void SanitizeURL(unsigned int, char*);  // 0x00621540

// ---- items of slice s00546160 begin (TODO(rewrite): local stubs, replace by canonical classes)
int*   LowerBound(int* first, int* last, unsigned int* key, char cmp);
struct MapStr {                      // eastl::basic_string<wchar_t> inside a map value
    int  data[3];
    MapStr* Ctor(const wchar_t* first, const wchar_t* last);  // 0x0047d390
};
struct EStrRaw { char* b; char* e; char* c; int pad; };
struct MapValue {                    // eastl::pair<unsigned, MapStr>
    unsigned key;
    MapStr   str;
    void     Destroy();              // 0x005477e0
};
struct MapValueW { MapValue mv; int pad[2]; };
extern char  gEmptyString[];        // @ 0x1667bac
struct Obj42 {
    int* mBegin; int* mEnd; char mPad0[0xc]; char mCmp; char mPad[0x200 - 0x15];
    int* FUN_00546630();                       // ctor
    void FUN_00546800();                       // push_back 0x34
    int  FUN_00546880(int pos);                // erase one 0x34
    unsigned int* FUN_00546930(unsigned int* key); // vector_map operator[]
    void FUN_00546a60(void* value);            // push_back 0x10
    void FUN_00546b70();                       // push_back 0x118
    int* FUN_00546c20();                       // ctor of 0x118 entry
    int* InsertMap(int* pos, void* value);     // 0x00547d80 (thiscall)
};
// ---- items of slice s00546160 end

// ---- items of slice s00620bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t* gMapA = 0;        // 0x15f5bbc
uint32_t* gMapAEnd = 0;     // 0x15f5bc0
uint8_t gMapACmp = 0;     // 0x15f5bd0
uint32_t* gMapB = 0;        // 0x15f5bd4
uint32_t* gMapBEnd = 0;     // 0x15f5bd8
uint8_t gMapBCmp = 0;     // 0x15f5be8
extern char gEmptyString16[];                 // 0x01667bac
extern const char gSchemeSeparators[];        // 0x013fce5c ":/\"
extern const wchar_t gURLFormat[];  // 0x13f3da0
void* __cdecl WStr_Format(void* dst, const void* fmt, ...);                         // 0x41e050
uint32_t* __cdecl eastl_lower_bound(uint32_t* first, uint32_t* last,
                                    const uint32_t* key, int comp);                 // 0x549dc0
struct CtorSprintf { char c; };
void* __cdecl String8_CtorSprintf(void* self, CtorSprintf tag, const char* fmt, ...);       // 0x472f50
char* __cdecl eastl_find_first_not_of(const char* first, const char* last,
                                      const char* pBegin, const char* pEnd);  // 0x61df60
struct String8 {
  char* mpBegin;      // +0x00
  char* mpEnd;        // +0x04
  char* mpCapacity;   // +0x08
  char* mpAllocator;  // +0x0c
};
struct URLMap {
  String8* op_index(const void* key);                  // 0x546930
};
struct MapEntryIt { uint32_t* p; };
inline bool operator!=(MapEntryIt a, MapEntryIt b) { return a.p != b.p; }
inline MapEntryIt operator+(MapEntryIt a, int n) { MapEntryIt r = { a.p + 5 }; return r; }
// ---- items of slice s00620bd0 end

// ---- items of slice s00621830 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool __cdecl RegisterURL(uint32_t storeKey, uint32_t typeKey, const char* path);          // 0x6216b0
bool __cdecl RegisterInsecureURL(uint32_t storeKey, uint32_t typeKey, const char* path);  // 0x621770
extern const char* gURL1520cf4;   // 0x1520cf4
extern const char* gURL1520cf8;   // 0x1520cf8
extern const char* gURL1520cfc;   // 0x1520cfc
extern const char* gURL1520d00;   // 0x1520d00
// ---- items of slice s00621830 end

// @ 0x00546930
// Hand-expanded vector_map::operator[] (retail was built with inlining, this row's flags are /Od without /Ob1).
// Local names (vNN) only set the /Od stack-slot order; unused neighbours of v108/v93/v66/v128 are array/struct
// padding that reproduces retail's dead inline-temp slots.
unsigned int* Obj42::FUN_00546930(unsigned int* key)
{
    int* v64;
    MapValueW v128;
    EStrRaw v66;
    int* v108[2]; int* v135; int* v112; MapStr* v68;
    char* v93[5];
    int v118; char* v114;
    v108[0] = mEnd;
    v135 = mBegin;
    v64 = LowerBound(v135, v108[0], key, mCmp);
    v112 = mEnd;
    if (v64 == v112 || (unsigned char)(int)(*key < *(unsigned int*)v64)) {
        v66.b = 0; v66.e = 0; v66.c = 0;
        v66.b = gEmptyString; v66.e = v66.b; v66.c = v66.b + 1;
        v128.mv.key = *key;
        v68 = &v128.mv.str;
        v68->data[0] = 0; v68->data[1] = 0; v68->data[2] = 0;
        v68->Ctor((const wchar_t*)v66.b, (const wchar_t*)v66.e);
        v64 = InsertMap(v64, &v128.mv);
        v128.mv.Destroy();
        if (v66.c - v66.b > 1) {
            v118 = v66.c - v66.b;
            v114 = v66.b;
            if (v114) { v93[0] = v114; operator delete[](v93[0]); }
        }
    }
    return (unsigned int*)v64 + 1;
}

// @ 0x00549dc0
extern "C" unsigned* FUN_00549dc0(unsigned* param_1, int param_2, unsigned* param_3) throw(...)
{
    struct Entry { unsigned key; unsigned pad[4]; };
    int len = (param_2 - (int)param_1) / 0x14;
    while (len > 0) {
        Entry* mid = (Entry*)param_1;
        int half = len >> 1;
        mid += half;
        if ((unsigned char)(int)(mid->key < *param_3)) {
            ++mid;
            param_1 = (unsigned*)mid;
            len = len - (half + 1);
        } else {
            len = half;
        }
    }
    { int unused; }
    return param_1;
}

// 5-dword-stride iterator over the URL entry map (entry = key + String8 = 0x14 bytes).
// The free-function operator records are load-bearing: they reproduce the retail temp
// allocation in GetURL, where lea ecx,[eax+0x14] reuses the just-dead key temp's register.
struct URLEntryIt {
  uint32_t* p;
};
inline bool operator!=(URLEntryIt a, URLEntryIt b) { return a.p != b.p; }
inline URLEntryIt operator+(URLEntryIt a, int) { URLEntryIt r = { a.p + 5 }; return r; }

// @ 0x00621460
extern "C" bool MapLookup(uint32_t key, String8* out) throw(...)
{
  MapEntryIt end = { gMapBEnd };
  MapEntryIt r = { eastl_lower_bound(gMapB, end.p, &key, (int)gMapBCmp) };
  if (r != end && key >= *r.p && r != r + 1) {
    if (out != 0) ((BasicString*)out)->assign((char*)r.p[1], (char*)r.p[2]);
    return true;
  }
  return false;
}

// @ 0x006214c0
extern "C" bool GetURL(uint32_t key, String8* out) throw(...)
{
  URLEntryIt end = { gMapBEnd };
  URLEntryIt r = { eastl_lower_bound(gMapB, end.p, &key, (int)gMapBCmp) };
  if (r != end && key >= *r.p && r != r + 1) {
    if (out != 0) WStr_Format(out, gURLFormat, *(String8*)(r.p + 1));
    return true;
  }
  return false;
}

// @ 0x00621540
void SanitizeURL(uint32_t key, char* url)
{
  if (url == 0) return;
  size_t len = strlen(url);
  String8 text;
  if (len + 1 <= 1) {
    text.mpBegin = gEmptyString16;
    text.mpCapacity = gEmptyString16 + 1;
  } else {
    text.mpBegin = (char*)operator new[]((unsigned)(len + 1), "Editor", 0, 0,
                                      "EASTL/allocator.h", 0xd1);
    text.mpCapacity = text.mpBegin + len + 1;
  }
  text.mpEnd = text.mpBegin;
  text.mpAllocator = 0;
  memcpy(text.mpBegin, url, len);
  text.mpEnd = text.mpBegin + len;
  *text.mpEnd = 0;
  char* first = eastl_find_first_not_of(text.mpBegin, text.mpEnd, gSchemeSeparators,
                                        gSchemeSeparators + 3);
  ((SP::Pollen::String8*)&text)->erase(0, first == text.mpEnd ? -1 : (int)(first - text.mpBegin));
  while (text.mpBegin != text.mpEnd) {
    if (isalnum((unsigned char)*(text.mpEnd - 1))) break;
    ((SP::Pollen::String8*)&text)->erase((int)(text.mpEnd - text.mpBegin) - 1, 1);
  }
  if (text.mpBegin != text.mpEnd) {
    String8* slot = ((URLMap*)&gMapB)->op_index(&key);
    if (slot != &text) ((BasicString*)slot)->assign(text.mpBegin, text.mpEnd);
  }
  if ((text.mpCapacity - text.mpBegin) > 1 && text.mpBegin) operator delete[](text.mpBegin);
}

// @ 0x006216b0
bool RegisterURL(uint32_t storeKey, uint32_t typeKey, const char* path)
{
  URLEntryIt end = { gMapAEnd };
  URLEntryIt rr = { eastl_lower_bound(gMapA, end.p, &typeKey, (int)gMapACmp) };
  if (rr != end && typeKey >= *rr.p && rr != rr + 1 && path != 0 && *path == '/') {
    const char* host = *(char**)(rr.p + 1);
    CtorSprintf tag = { 0 };
    String8 local;
    String8* src = (String8*)String8_CtorSprintf(&local, tag, "https://%hs%hs", host, path);
    String8* dst = ((URLMap*)&gMapB)->op_index(&storeKey);
    if (src != dst) ((BasicString*)dst)->assign(src->mpBegin, src->mpEnd);
    if ((local.mpCapacity - local.mpBegin) > 1 && local.mpBegin) operator delete[](local.mpBegin);
    return true;
  }
  return false;
}

// @ 0x00621770
bool RegisterInsecureURL(uint32_t storeKey, uint32_t typeKey, const char* path)
{
  URLEntryIt end = { gMapAEnd };
  URLEntryIt rr = { eastl_lower_bound(gMapA, end.p, &typeKey, (int)gMapACmp) };
  if (rr != end && typeKey >= *rr.p && rr != rr + 1 && path != 0 && *path == '/') {
    const char* host = *(char**)(rr.p + 1);
    CtorSprintf tag = { 0 };
    String8 local;
    String8* src = (String8*)String8_CtorSprintf(&local, tag, "http://%hs%hs", host, path);
    String8* dst = ((URLMap*)&gMapB)->op_index(&storeKey);
    if (src != dst) ((BasicString*)dst)->assign(src->mpBegin, src->mpEnd);
    if ((local.mpCapacity - local.mpBegin) > 1 && local.mpBegin) operator delete[](local.mpBegin);
    return true;
  }
  return false;
}

// @ 0x00621830
namespace SP {
namespace Pollen {
void InitURLs()
{
  SanitizeURL(0x5384c3f, (char*)gURL1520cf4);
  SanitizeURL(0x53dd8c2, (char*)gURL1520cf8);
  SanitizeURL(0x55bdfd6, (char*)gURL1520cfc);
  SanitizeURL(0x55e9027, (char*)gURL1520d00);
  RegisterURL(0x539f4e1, 0x5384c3f, "/pollinator/handshake");
  RegisterURL(0x539f864, 0x5384c3f, "/pollinator/public-interface/login");
  RegisterURL(0x5387572, 0x5384c3f, "/pollinator/public-interface/AssetUploadServlet");
  RegisterURL(0x68cb17d, 0x5384c3f, "/pollinator/upload/status/");
  RegisterURL(0x539e135, 0x5384c3f, "/pollinator/atom/randomAsset");
  RegisterURL(0x539e146, 0x5384c3f, "/pollinator/atom/subscribe");
  RegisterURL(0x539e14b, 0x5384c3f, "/pollinator/atom/userAssets");
  RegisterURL(0x539e150, 0x5384c3f, "/pollinator/atom/static/");
  RegisterURL(0x539f3e1, 0x5384c3f, "/pollinator/atom/creatureMatch");
  RegisterURL(0x539f69d, 0x5384c3f, "/pollinator/atom/delete");
  RegisterURL(0x539f705, 0x5384c3f, "/pollinator/atom/unsubscribe");
  RegisterURL(0x539f953, 0x5384c3f, "/pollinator/telemetry");
  RegisterURL(0x539f86b, 0x5384c3f, "/pollinator/atom/subscribe");
  RegisterURL(0x541aed9, 0x5384c3f, "/pollinator/atom/asset/");
  RegisterURL(0xe10f3837, 0x5384c3f, "/pollinator/atom/asset");
  RegisterURL(0x5efa12b, 0x53dd8c2, "/community/assetBrowser/deleteAsset/");
  RegisterURL(0x5ffeebf, 0x5384c3f, "/pollinator/event/upload");
  RegisterURL(0x538766b, 0x53dd8c2, "/community/auth/registerNew");
  RegisterURL(0x53f0df9, 0x53dd8c2, "/community/assetBrowser/comment/");
  RegisterURL(0xf4a5bd1e, 0x53dd8c2, "/community/assetBrowser/requiredPacks");
  RegisterInsecureURL(0x55192fa, 0x53dd8c2, "/static/thumb/");
  RegisterInsecureURL(0x56bbbd1, 0x53dd8c2, "/community/auth/help");
  RegisterURL(0x5908ef2, 0x53dd8c2, "/community/assetBrowser/createSporecast");
  RegisterURL(0x539e13b, 0x53dd8c2, "/community/assetBrowser/createSporecast");
  RegisterURL(0x539e141, 0x53dd8c2, "/community/assetBrowser/editSporecast");
  RegisterURL(0x53dd7c4, 0x53dd8c2, "/community/assetBrowser/home");
  RegisterURL(0x5436cc92, 0x53dd8c2, "/community/assetBrowser/findBuddy");
  RegisterURL(0x5436cc93, 0x53dd8c2, "/community/assetBrowser/findSporecast");
  RegisterURL(0x5436cc94, 0x53dd8c2, "/community/assetBrowser/createSporecast");
  RegisterURL(0x5436cc95, 0x53dd8c2, "/community/assetBrowser/store");
  RegisterURL(0x34c040d5, 0x53dd8c2, "/community/assetBrowser/achievements");
  RegisterURL(0x615ae67, 0x53dd8c2, "/community/assetBrowser/singleDownload");
  RegisterURL(0x62ec46a, 0x53dd8c2, "/community/assetBrowser/profile/");
  RegisterURL(0x53c3e41, 0x53dd8c2, "/community/public-interface/SnapshotUploadServlet");
  RegisterURL(0x56518ed, 0x53dd8c2, "/community-csa/csa/CSABrowser.html");
  RegisterURL(0x55bd0c8, 0x55bdfd6, "/youtube/accounts/ClientLogin");
  RegisterInsecureURL(0x55e8f9c, 0x55e9027, "/feeds/users");
  RegisterURL(0x56cded4, 0x53dd8c2, "/community/public-interface/VideoPathUploadServlet");
  RegisterURL(0x811c9dc5, 0x53dd8c2, "/community/assetBrowser/leaderBoardDlg/");
  RegisterURL(0x811c9dc7, 0x53dd8c2, "/community/assetBrowser/largeCard/gamesUsed/");
  RegisterURL(0x811c9dc8, 0x53dd8c2, "/community/assetBrowser/largeCard/comments/");
  RegisterURL(0x811c9dc9, 0x53dd8c2, "/community/assetBrowser/largeCard/leaderboard/");
  RegisterURL(0xf8671bdb, 0x53dd8c2, "/community/assetBrowser/rate");
}
}
}  // namespace SP::Pollen
