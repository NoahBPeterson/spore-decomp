// src/game/SPEngine/SPString.cpp -- migrated from slice(s) s006b5770, s006b47a0, s0068c330, s00637f80 by tools/migrate/rewrite.py
// Object file: SPEngine/SPString.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cString.h"
#include "EA/ResourceMan/Resource.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cJob.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/EditorBaseHelpers.h"
struct wstring { void push_back(wchar_t); };
void operator delete[](void*);  // 0x00f47380
using EA::UTFWin::IWindow;
class IWindow_s0063_6560;
#include <string.h>
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
// eastl::basic_string<wchar_t>'s out-of-line members have their bodies here as well (they are defined in SPGonzago/SPCinematicManager.cpp and
// SPEditors/SPAppModeEditorBase.cpp): with them in view cl knows that a string's address is not kept, so its begin pointer can
// stay in a register across calls.
extern wchar_t gEmptyString16[];   // 0x01667bac
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    unsigned short* mBegin;
    unsigned short* mEnd;
    unsigned short* mCap;
    __declspec(noinline) WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last)  // 0x00429580
    {
        if (first != last) {
            const unsigned int oldSize = (unsigned int)(mEnd - mBegin);
            const unsigned int count = (unsigned int)(last - first);
            const unsigned int capacity = (unsigned int)(mCap - mBegin) - 1;
            const unsigned int required = oldSize + count;
            if (required > capacity) {
                const unsigned int grown = (capacity > 8) ? capacity * 2 : 8;
                const unsigned int size = ((grown > required) ? grown : required) + 1;
                unsigned short* const text = (unsigned short*)operator new[](size * 2, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
                memmove(text, mBegin, oldSize * 2);
                memmove(text + oldSize, first, count * 2);
                text[required] = 0;
                if (mCap - mBegin > 1 && mBegin)
                    operator delete[](mBegin);
                mBegin = text;
                mEnd = text + required;
                mCap = text + size;
            } else {
                memmove(mEnd + 1, first + 1, (count - 1) * 2);
                mEnd[count] = 0;
                *mEnd = *first;
                mEnd += count;
            }
        }
        return this;
    }
    __declspec(noinline) void AllocateSelf(unsigned int n)  // 0x00429760
    {
        if (n > 1) {
            mBegin = (unsigned short*)operator new[](n * 2, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
            mEnd = mBegin;
            mCap = mBegin + n;
        } else {
            mBegin = (unsigned short*)gEmptyString16;
            mEnd = mBegin;
            mCap = mBegin + 1;
        }
    }
};
__declspec(noinline) inline void cWString::RangeInitialize(const wchar_t* s)  // 0x00579a90
{
    const wchar_t* end = s;
    while (*end)
        ++end;
    const unsigned int n = (unsigned int)(end - s);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    memcpy(mpBegin, s, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
template <> __declspec(noinline) inline wchar_t* eastl::basic_string<wchar_t>::erase(wchar_t* first, wchar_t* last)  // 0x0042e2f0
{
    if (first != last) {
        memmove(first, last, (mpEnd - last + 1) * sizeof(wchar_t));
        mpEnd -= last - first;
    }
    return first;
}
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)  // 0x00423650
{
    const unsigned int n = (unsigned int)(last - first);
    if (n <= (unsigned int)(mpEnd - mpBegin)) {
        memcpy(mpBegin, first, n * sizeof(wchar_t));
        erase(mpBegin + n, mpEnd);
    } else {
        memcpy(mpBegin, first, (mpEnd - mpBegin) * sizeof(wchar_t));
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first + (mpEnd - mpBegin), (const unsigned short*)last);
    }
    return *this;
}
struct WStr6 {  // defined in SPGonzago/_at_00420000.cpp
    __declspec(noinline) WStr6& Erase(unsigned int position, unsigned int n)  // 0x004228e0
    {
        eastl::basic_string<wchar_t>* const text = (eastl::basic_string<wchar_t>*)this;
        const unsigned int rest = text->length() - position;
        text->erase(text->mpBegin + position, text->mpBegin + position + (rest < n ? rest : n));
        return *this;
    }
};
namespace eastl {
struct allocator_s0060_7800;
template <class T, class A> class basic_string_s0060_7800 {  // defined in SPEditors/SPAuthentication.cpp
    T* mpBegin;
    T* mpEnd;
public:
    unsigned int find(const T* p, unsigned int position) const;
};
template <> __declspec(noinline) inline unsigned int basic_string_s0060_7800<wchar_t, allocator_s0060_7800>::find(const wchar_t* p, unsigned int position) const  // 0x00608340
{
    const wchar_t* end = p;
    while (*end)
        ++end;
    const unsigned int n = (unsigned int)(end - p);
    if (position + n <= (unsigned int)(mpEnd - mpBegin)) {
        for (const wchar_t* at = mpBegin + position; at + n <= mpEnd; ++at) {
            unsigned int i = 0;
            while (i < n && at[i] == p[i])
                ++i;
            if (i == n)
                return (unsigned int)(at - mpBegin);
        }
    }
    return (unsigned int)-1;
}
}

// ---- items of slice s00637f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WStr {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    int find(const WStr& needle, int pos);                              // 0x00608340
    int size() const { return (int)(mpEnd - mpBegin); }
};
namespace SPUIHelpers {
extern "C" void AutoSizeWindowForText_00806e40(IWindow* w, bool a, bool b) throw(...);                 // 0x00806E40
}
struct cPaletteStub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void SetEnabled(int a); };
namespace SP {
class cSPEditorUI_s005d_cd80 { public: ::IWindow_s0063_6560* FindWindowByID(uint32_t id); };    // 0x005DC310
class cSPEditorUI_s0063_7f80 { public:
    IWindow* FindWindowByID(uint32_t id) { return (IWindow*)((cSPEditorUI_s005d_cd80*)this)->FindWindowByID(id); }
};
}
namespace SP {
class cAppModeEditorBase_s0063_7f80 {
public:
    char pad0[0x78]; cSPEditorUI_s0063_7f80* mpEditorUI;                           // +0x78
    char pad1[0x358 - 0x7c]; cPaletteStub* mpPaletteData;                    // +0x358
};
}
namespace SP {
class cSPPlayModeUI_s0063_7f80 {
public:
    IWindow* FindPlayModeUIWindow(uint32_t id);                         // 0x00634DC0
    void LayoutYouTubeUploadButton();                                   // 0x00637F80
    void ShowMovieSavedDialogCustom();                                  // 0x00638430
    char pad0[0xc]; cAppModeEditorBase_s0063_7f80* mApp;                           // +0xc
    char pad1[0x64 - 0x10]; IWindow* mpDialog;                          // +0x64
};
}
// ---- items of slice s00637f80 end

// ---- items of slice s006b47a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_ColorLocalized = false;
extern "C" void* __cdecl FUN_0067de50() throw(...);   // returns cStringManager* (global 0x15fd8fc)
extern "C" void* __cdecl StatusDisplay() throw(...);   // returns resource manager (global 0x15fd8f8)
namespace SP {
class cStringDetokenizer;
}
namespace SP {
class cStringManager;
}
namespace SP {
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
namespace SP {
class cStringDetokenizer { public:
    virtual void v0();                                          // +0x00
    virtual void v1();                                          // +0x04
    virtual void v2();                                          // +0x08
    virtual void v3();                                          // +0x0c
    virtual bool TranslateToken(const wchar_t*, eastl::string16&);     // +0x10
    virtual void func14h(int);                                  // +0x14
    virtual void func18h();                                     // +0x18
    virtual void AddTranslator(void*);                          // +0x1c
    virtual void RemoveTranslator(void*);                       // +0x20
    virtual bool HasTokens(const wchar_t*);                     // +0x24
    virtual bool func28h(int, void*);                           // +0x28
    virtual bool ProcessString(const wchar_t*, eastl::string16&);      // +0x2c
    virtual bool func30h(void*, void*, void*);                  // +0x30
    virtual void func34h(const wchar_t*, int);                  // +0x34
    virtual bool ProcessStringEx(const wchar_t*, eastl::string16&);    // +0x38
    virtual bool FindTokenTranslation(const wchar_t*, eastl::string16&);// +0x3c
};
}
namespace SP {
class cStringManager { public:
    virtual ~cStringManager();                                  // +0x00
    virtual void AddString(cString*);                           // +0x04
    virtual void RemoveString(cString*);                        // +0x08
    virtual void v3();                                          // +0x0c
    virtual cStringDetokenizer* GetStringDetokenizer();         // +0x10
};
}
namespace SP {
wchar_t sDefaultCStr[] = L"***";
}
namespace SP {
extern char g_placeholderMap[];   // eastl hash_map<uint32_t, string16> @ 0x15308a8
}
namespace SP {
struct HashNode_s006b5110 {   // hash_map<uint32_t, string16> node
    uint32_t key;
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    HashNode_s006b5110* mpNext;
};
struct HashMap {
    void* mpFunctors;
    HashNode_s006b5110** mpBucketArray;  // +0x04
    uint32_t mnBucketCount;              // +0x08
    uint32_t mnSize;                     // +0x0c
    __declspec(noinline) uint32_t erase_key(uint32_t* key);
};
}
namespace SP {
struct IResourceMgr {
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual void r4();
    virtual void r5();
    virtual void r6();
    virtual void r7();
    virtual void r8();
    virtual void r9(ResourceKey*, cString*);   // +0x24
};
}
namespace SP {
struct IResource {
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual const wchar_t* q5(unsigned int instanceID);      // +0x14
};
}
// ---- items of slice s006b47a0 end

// ---- items of slice s006b47a0_b begin (TODO(rewrite): local stubs, replace by canonical classes)
volatile int g_opaqueGlobalB;
// ---- items of slice s006b47a0_b end

extern wchar_t gEmptyString16[];
static __forceinline int YouTubeLength(const wchar_t* p)
{
    const wchar_t* e = p;
    while (*e != 0)
        e++;
    return (int)(e - p);
}
struct YouTubeString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    __forceinline YouTubeString()
    {
        mpBegin = (wchar_t*)gEmptyString16;
        mpEnd = (wchar_t*)gEmptyString16;
        mpCapacity = (wchar_t*)gEmptyString16 + 1;
    }
    __forceinline YouTubeString(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((cWString*)this)->RangeInitialize(text);
    }
    __forceinline ~YouTubeString()
    {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void assign(const wchar_t* first, const wchar_t* last)
    {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(first, last);
    }
    __forceinline int length() const { return (int)(mpEnd - mpBegin); }
    __forceinline void assign(const wchar_t* p)
    {
        assign(p, p + YouTubeLength(p));
    }
    __forceinline void erase(int pos, int count) { ((WStr6*)this)->Erase(pos, count); }
    __forceinline int find(const wchar_t* needle, int pos)
    {
        return ((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)this)->find(needle, pos);
    }
};
struct YouTubeRect : public EA::RectT<float> {
    __forceinline YouTubeRect(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
    __forceinline void MoveTo(float x, float y)
    {
        float w = mRight - mLeft;
        float h = mBottom - mTop;
        mLeft = x;
        mTop = y;
        mRight = w + x;
        mBottom = h + y;
    }
};
// @ 0x00637f80
void SP::cSPPlayModeUI_s0063_7f80::LayoutYouTubeUploadButton()
{
    SP::cString title;
    title.Load(0x7518573e, 0x5e501eb, L"YouTube Upload (PLACEHOLDER)");
    YouTubeString text;
    YouTubeString before;
    YouTubeString after;
    bool iconFirst = true;
    text.assign(title.c_str());
    IWindow* icon = mApp->mpEditorUI->FindWindowByID(0x5e51108);
    IWindow* label = mApp->mpEditorUI->FindWindowByID(0x5daa660);
    YouTubeString marker(L"<youtubeicon>");
    int pos = text.find(marker.mpBegin, 0);
    if (pos != -1) {
        const wchar_t* textEnd = text.mpEnd;
        before.assign(text.mpBegin, textEnd);
        text.erase(pos, (int)(textEnd - text.mpBegin));
        before.erase(0, pos + (int)(marker.mpEnd - marker.mpBegin));
        if (((int)((char*)text.mpEnd - (char*)text.mpBegin) & ~1) != 0) {
            after.assign(text.mpBegin, text.mpEnd);
            iconFirst = false;
        } else {
            after.assign(before.mpBegin, before.mpEnd);
        }
    }
    if (label != 0) {
        label->SetText(after.mpBegin);
        SPUIHelpers::AutoSizeWindowForText_00806e40(label, false, false);
    }
    float baseX;
    float spanRight;
    if (!iconFirst) {
        YouTubeRect aR(icon->GetPhysicalArea());
        YouTubeRect nb(label->GetPhysicalArea());
        nb.MoveTo(aR.mLeft, nb.mTop);
        label->SetPhysicalArea(nb);
        const float right = label->GetPhysicalArea().mRight + 3.0f;
        aR.MoveTo(right, aR.mTop);
        icon->SetPhysicalArea(aR);
        baseX = label->GetPhysicalArea().mLeft;
        spanRight = icon->GetPhysicalArea().mRight;
    } else {
        baseX = icon->GetPhysicalArea().mLeft;
        spanRight = label->GetPhysicalArea().mRight;
    }
    IWindow* panel = mApp->mpEditorUI->FindWindowByID(0x5b5ef50);
    const EA::RectT<float>& pr = panel->GetPhysicalArea();
    float shift = (spanRight + baseX) * 0.5f - (pr.mRight - pr.mLeft) * 0.5f;
    YouTubeRect ia(icon->GetPhysicalArea());
    YouTubeRect la(label->GetPhysicalArea());
    ia.MoveTo(ia.mLeft - shift, ia.mTop);
    icon->SetPhysicalArea(ia);
    la.MoveTo(la.mLeft - shift, la.mTop);
    label->SetPhysicalArea(la);
}

// hash_map<uint32_t, string16>
extern wchar_t gEmptyString16[];
void __cdecl operator delete[](void* p) throw();
struct String16Empty_0068d340
{
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAlloc;
    String16Empty_0068d340() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String16Empty_0068d340() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete[](mpBegin); }
};
struct IDString16Pair_0068d340
{
    unsigned int key;
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAlloc;
    IDString16Pair_0068d340(const unsigned int& k, const String16Empty_0068d340& v);                // 0x00688760
    ~IDString16Pair_0068d340() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete[](mpBegin); }
};
struct HashResult_0068d340 { void* node; void** bucket; bool inserted; HashResult_0068d340() {} };
struct FalseTag_0068d340 { unsigned char v; FalseTag_0068d340() : v(0) {} };
struct MapIDToString16
{
    unsigned int mFunctors;
    void**       mpBucketArray;    // +0x04
    unsigned int mnBucketCount;    // +0x08
    void find(HashResult_0068d340* out, const unsigned int* key);                                           // 0x00a3b2c0
    void insertDefault(HashResult_0068d340* out, const IDString16Pair_0068d340& value, FalseTag_0068d340 unique);   // 0x0068cff0
    void* operator[](const unsigned int& key);                                                              // 0x0068d340
};

// @ 0x0068d340 ??AMapIDToString16@@QAEPAXABI@Z
void* MapIDToString16::operator[](const unsigned int& key)
{
    HashResult_0068d340 iter;
    find(&iter, &key);
    void** const pEnd = mpBucketArray + mnBucketCount;
    void* const endNode = *pEnd;
    if (iter.node != endNode)
        return (char*)iter.node + 4;

    const String16Empty_0068d340 empty;
    void* const value = (insertDefault(&iter, IDString16Pair_0068d340(key, empty), FalseTag_0068d340()), (char*)iter.node + 4);
    __assume(empty.mpBegin == gEmptyString16);
    __assume(empty.mpCapacity == gEmptyString16 + 1);
    return value;
}

// @ 0x006b5030
void __cdecl SP_cString_SetColorLocalized(bool b)
{
    g_ColorLocalized = b;
}

// @ 0x006b5040
extern "C" void __cdecl FUN_006b5040(uint32_t a, uint32_t b, uint32_t c, uint32_t* out) throw(...)
{
    out[0] = a;
    out[1] = b;
}

// @ 0x006b5060
namespace SP {
__declspec(noinline) cString::cString()
: mpTableResource(0), mpLocalString(0), mpSourceCStr(sDefaultCStr),
      mPlaceholderId(0), mbHasTokens(false), mField11(false)
{
    if (FUN_0067de50() != 0)
        ((cStringManager*)FUN_0067de50())->AddString(this);
}
}  // namespace SP

// @ 0x006b50d0
uint32_t* __cdecl FUN_006b50d0(uint32_t key)
{
    // `anonymous namespace'::find_placeholder -- eastl hash_map find.
    void* it[2];
    uint32_t* node = 0;
    MapIDToString16* const map = (MapIDToString16*)SP::g_placeholderMap;
    map->find((HashResult_0068d340*)it, &key);
    const uint32_t n = map->mnBucketCount;
    if (it[0] != map->mpBucketArray[n])
        node = (uint32_t*)it[0] + 1;
    return node;
}

// @ 0x006b5110
uint32_t SP::HashMap::erase_key(uint32_t* key)
{
    const uint32_t oldSize = mnSize;
    HashNode_s006b5110** pp = &mpBucketArray[*key % mnBucketCount];
    if (*pp != 0) {
        HashNode_s006b5110* node;
        do {
            node = *pp;
            if (*key == node->key)
                break;
            pp = &node->mpNext;
        } while (node->mpNext != 0);
        if (*pp != 0) {
            while (*pp != 0 && *key == (*pp)->key) {
                node = *pp;
                *pp = node->mpNext;
                wchar_t* const begin = node->mpBegin;
                if (((int)((char*)node->mpCapacity - (char*)begin) & ~1) > 2 && begin != 0)
                    operator delete[](begin);
                operator delete[](node);
                mnSize--;
            }
        }
    }
    return oldSize - mnSize;
}

// @ 0x006b51a0
uint32_t __cdecl FUN_006b51a0(const wchar_t* src)
{
    // `anonymous namespace'::alloc_placeholder; PARTIAL.
    g_opaqueGlobalB = (int)(size_t)src;
    return g_opaqueGlobalB;
}

// @ 0x006b5240
namespace SP {
__declspec(noinline) cString::~cString()
{
    if (FUN_0067de50() != 0)
        ((cStringManager*)FUN_0067de50())->RemoveString(this);
    if (mpLocalString != 0) {
        eastl::string16* s = mpLocalString;
        wchar_t* p = s->mpBegin;
        if ((((int)(size_t)s->mpCapacity - (int)(size_t)p) & -2) > 2 && p != 0)
            operator delete[](p);
        operator delete[](s);
        mpLocalString = 0;
    }
    if (mPlaceholderId != 0) {
        uint32_t id = mPlaceholderId;
        ((HashMap*)g_placeholderMap)->erase_key(&id);
        mPlaceholderId = 0;
    }
    mpTableResource.Reset();
}
}  // namespace SP

// @ 0x006b5310
namespace SP {
void cString::set_source_string(wchar_t const* src, bool alloc)
{
    if (mPlaceholderId != 0) {
        uint32_t id = mPlaceholderId;
        ((HashMap*)g_placeholderMap)->erase_key(&id);
        mPlaceholderId = 0;
    }
    if (src != 0 && src[0] != 0 && src != sDefaultCStr) {
        if (!alloc) {
            mpSourceCStr = (wchar_t*)src;
        } else {
            uint32_t* __cdecl FUN_006b50d0(uint32_t);
            uint32_t id = FUN_006b51a0(src);
            mPlaceholderId = id;
            mpSourceCStr = (wchar_t*)*FUN_006b50d0(id);
        }
        mbHasTokens = ((cStringManager*)FUN_0067de50())->GetStringDetokenizer()->HasTokens(mpSourceCStr);
        return;
    }
    mbHasTokens = false;
    mpSourceCStr = sDefaultCStr;
}
}  // namespace SP

struct WideString_006b53a0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    struct CtorDoNotInitialize {};
    WideString_006b53a0(CtorDoNotInitialize, unsigned int n) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf(n + 1);
        *mpEnd = 0;
    }
    WideString_006b53a0(const WideString_006b53a0& x);
    ~WideString_006b53a0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    __forceinline void AllocateSelf(unsigned int n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }   // 0x00429760
    WideString_006b53a0& append(const wchar_t* first, const wchar_t* last);   // 0x00429580
};
// @ 0x006b53a0
WideString_006b53a0 __cdecl FUN_006b53a0(wchar_t c, const WideString_006b53a0& b)
{
    WideString_006b53a0 result(WideString_006b53a0::CtorDoNotInitialize(), 1 + b.size());
    ((wstring*)&result)->push_back(c);
    result.append(b.mpBegin, b.mpEnd);
    return result;
}

// @ 0x006b5430
namespace SP {
cString& cString::operator=(const cString& other)
{
    if (this != &other) {
        mpTableResource = other.mpTableResource;
        mpSourceCStr = other.mpSourceCStr;
        mbHasTokens = other.mbHasTokens;
        mField11 = false;
        if (other.mPlaceholderId != 0) {
            uint32_t* __cdecl FUN_006b50d0(uint32_t);
            uint32_t* p = FUN_006b50d0(other.mPlaceholderId);
            if (p != 0) {
                set_source_string((const wchar_t*)*p, true);
                return *this;
            }
            set_source_string(sDefaultCStr, false);
        }
    }
    return *this;
}
}  // namespace SP

// @ 0x006b54b0
namespace SP {
bool cString::Load(unsigned int tableID, unsigned int instanceID, wchar_t const * fallback)
{
    mField11 = false;
    if (mpLocalString != 0) {
        wchar_t* p = mpLocalString->mpBegin;
        int n = ((int)(size_t)mpLocalString->mpCapacity - (int)(size_t)p) & 0xfffffffe;
        if (n > 2 && p != 0)
            operator delete[](p);
        operator delete[](mpLocalString);
    }
    EA::ResourceMan::Resource* t = mpTableResource.mpObject;
    mpLocalString = 0;
    bool skipLoad;
    if (t == 0)
        skipLoad = (tableID == 0xffffffff || instanceID == 0xffffffff);
    else
        skipLoad = (t->mKey.mInstance == tableID);
    if (!skipLoad) {
        IResourceMgr* mgr = (IResourceMgr*)StatusDisplay();
        mpTableResource.Reset();
        ResourceKey key;
        key.instanceID = tableID;
        key.typeID = 0x2fac0b6;
        key.groupID = 0x2fabf01;
        mgr->r9(&key, this);
    }
    if (mPlaceholderId != 0) {
        uint32_t id = mPlaceholderId;
        ((HashMap*)g_placeholderMap)->erase_key(&id);
        mPlaceholderId = 0;
    }
    EA::ResourceMan::Resource* res = mpTableResource.mpObject;
    mbHasTokens = false;
    mpSourceCStr = sDefaultCStr;
    if (res != 0) {
        const wchar_t* s = ((IResource*)res)->q5(instanceID);
        if (s[0] != 0)
            set_source_string(s, false);
        else
            s = 0;
        if (mpTableResource.mpObject != 0 && s != 0)
            return true;
    }
    return false;
}
}  // namespace SP

struct WideStr { void DeallocateSelf() throw(); };   // 0x00933960
// The string FUN_006b53a0 returns, destroyed here by the out-of-line destructor.
struct ColorString_s006b55c0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    ~ColorString_s006b55c0() throw() { ((WideStr*)this)->DeallocateSelf(); }
};
typedef ColorString_s006b55c0 (__cdecl* ColorStringFn_s006b55c0)(wchar_t, const eastl::string16&);
inline void* operator new(size_t n, const char* name) { return operator new[](n, name, 0, 0, 0, 0); }
// @ 0x006b55c0
namespace SP {
__declspec(noinline) const wchar_t* cString::c_str() const
{
    cString* const self = const_cast<cString*>(this);
    const wchar_t* src = mpSourceCStr;
    if (mField11) {
        eastl::string16* s0 = mpLocalString;
        if (s0 == 0)
            return src;
        return s0->mpBegin;
    }
    if (!mbHasTokens && !g_ColorLocalized)
        return src;
    if (mpLocalString == 0) {
        struct Empty : eastl::string16 {
            Empty() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
        };
        self->mpLocalString = new ("UI/SP::cString") Empty;
    }
    cStringDetokenizer* d = ((cStringManager*)FUN_0067de50())->GetStringDetokenizer();
    d->ProcessString(mpSourceCStr, *mpLocalString);
    if (g_ColorLocalized && mpSourceCStr != sDefaultCStr && mPlaceholderId == 0)
        mpLocalString->assign(*(const eastl::string16*)&((ColorStringFn_s006b55c0)&FUN_006b53a0)(0xffff, *mpLocalString));
    return mpLocalString->mpBegin;
}
}  // namespace SP

// @ 0x006b56d0
extern "C" void __cdecl FUN_006b56d0(SP::ResourceKey* key, SP::cString* out) throw(...)
{
    out->Load(key->instanceID, key->typeID, 0);
}

// @ 0x006b56f0
SP::cString::cString(const cString& other)
: mpTableResource(other.mpTableResource.mpObject), mpLocalString(0),
      mpSourceCStr(other.mpSourceCStr), mPlaceholderId(0),
      mbHasTokens(false), mField11(false)
{
    if (FUN_0067de50() != 0)
        ((cStringManager*)FUN_0067de50())->AddString(this);
    *this = other;
}

// @ 0x006b5770
SP::cString::cString(unsigned int a1, unsigned int a2, wchar_t const * a3)
: mpTableResource(0), mpLocalString(0), mpSourceCStr(sDefaultCStr),
      mPlaceholderId(0), mbHasTokens(false), mField11(false)
{
    if (FUN_0067de50() != 0)
        ((cStringManager*)FUN_0067de50())->AddString(this);
    Load(a1, a2, a3);
}

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00aed430
template SP::cString* eastl::uninitialized_copy_ptr<SP::cString>(SP::cString*, SP::cString*, SP::cString*);

// Globals this file owns
namespace SP {
char g_placeholderMap[4];   // 0x015308a8
}
