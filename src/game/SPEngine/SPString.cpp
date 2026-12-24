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
struct WStr6 {  // defined in SPGonzago/_at_00420000.cpp
    WStr6& Erase(unsigned int, unsigned int);  // 0x004228e0
};
using EA::UTFWin::IWindow;
class IWindow_s0063_6560;
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(const unsigned short*, const unsigned short*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};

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
struct HashMap {
    __declspec(noinline) void erase_key(uint32_t* key);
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

// @ 0x00637f80
void SP::cSPPlayModeUI_s0063_7f80::LayoutYouTubeUploadButton()
{
    SP::cString title;
    title.Load(0x7518573e, 0x5e501eb, L"YouTube Upload (PLACEHOLDER)");
    WStr text = {0, 0, 0};
    bool iconFirst = true;
    const wchar_t* t = title.c_str();
    const wchar_t* te = t;
    while (*te) te++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->assign(t, t + (te - t));
    IWindow* wa = mApp->mpEditorUI->FindWindowByID(0x5e51108);
    IWindow* wb = mApp->mpEditorUI->FindWindowByID(0x5daa660);
    WStr marker = {0, 0, 0};
    ((cWString*)&marker)->RangeInitialize(L"<youtubeicon>");
    WStr before = {0, 0, 0};
    WStr after = {0, 0, 0};
    int pos = text.find(marker, 0);
    if (pos != -1) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&before)->assign(text.mpBegin, text.mpEnd);
        ((WStr6*)&text)->Erase(pos, before.size());
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&after)->assign(before.mpBegin, before.mpEnd);
        // text now holds the part before the marker, 'before' the full string
        ((WStr6*)&before)->Erase(0, pos + marker.size());
        if (((text.mpEnd - text.mpBegin) & ~1) == 0) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&after)->assign(before.mpBegin, before.mpEnd);
        } else {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&after)->assign(text.mpBegin, text.mpEnd);
            iconFirst = false;
        }
    }
    if (wb) {
        wb->SetText(after.mpBegin);
        SPUIHelpers::AutoSizeWindowForText_00806e40(wb, false, false);
    }
    const EA::RectT<float>& ra = wa->GetPhysicalArea();
    float baseX = ra.mLeft;
    IWindow* spanWin;
    if (!iconFirst) {
        EA::RectT<float> aR = {ra.mLeft, ra.mTop, ra.mRight, ra.mBottom};
        const EA::RectT<float>& rb = wb->GetPhysicalArea();
        EA::RectT<float> bR = {rb.mLeft, rb.mTop, rb.mRight, rb.mBottom};
        EA::RectT<float> nb = {aR.mLeft, bR.mTop, (bR.mRight - bR.mLeft) + aR.mLeft, (bR.mBottom - bR.mTop) + bR.mTop};
        wb->SetPhysicalArea(nb);
        float right = wb->GetPhysicalArea().mRight + 3.0f;
        EA::RectT<float> na = {right, aR.mTop, (aR.mRight - aR.mLeft) + right, (aR.mBottom - aR.mTop) + aR.mTop};
        wa->SetPhysicalArea(na);
        baseX = wb->GetPhysicalArea().mLeft;
        spanWin = wa;
    } else {
        spanWin = wb;
    }
    float spanRight = spanWin->GetPhysicalArea().mRight;
    IWindow* container = mApp->mpEditorUI->FindWindowByID(0x5b5ef50);
    const EA::RectT<float>& rc = container->GetPhysicalArea();
    float shift = (spanRight + baseX) * 0.5f - (rc.mRight - rc.mLeft) * 0.5f;
    const EA::RectT<float>& r1 = wa->GetPhysicalArea();
    EA::RectT<float> ra2 = {r1.mLeft, r1.mTop, r1.mRight, r1.mBottom};
    const EA::RectT<float>& r2 = wb->GetPhysicalArea();
    EA::RectT<float> rb2 = {r2.mLeft, r2.mTop, r2.mRight, r2.mBottom};
    EA::RectT<float> sa = {ra2.mLeft - shift, ra2.mTop, (ra2.mRight - ra2.mLeft) + (ra2.mLeft - shift), (ra2.mBottom - ra2.mTop) + ra2.mTop};
    wa->SetPhysicalArea(sa);
    EA::RectT<float> sb = {rb2.mLeft - shift, rb2.mTop, (rb2.mRight - rb2.mLeft) + (rb2.mLeft - shift), (rb2.mBottom - rb2.mTop) + rb2.mTop};
    wb->SetPhysicalArea(sb);
    if (((text.mpCapacity - text.mpBegin) & ~1) > 2 && text.mpBegin) operator delete[](text.mpBegin);
    (void)marker; (void)before;
}

// hash_map<uint32_t, string16>
void __cdecl FreeString16_0068d340(void* p) throw();   // 0x00f47380
extern wchar_t gEmptyString16[];
struct String16Empty_0068d340
{
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAlloc;
    String16Empty_0068d340() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String16Empty_0068d340() { if (mpCapacity - mpBegin > 1 && mpBegin) FreeString16_0068d340(mpBegin); }
};
struct IDString16Pair_0068d340
{
    unsigned int key;
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAlloc;
    IDString16Pair_0068d340(const unsigned int& k, const String16Empty_0068d340& v);                // 0x00688760
    ~IDString16Pair_0068d340() { if (mpCapacity - mpBegin > 1 && mpBegin) FreeString16_0068d340(mpBegin); }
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
    // `anonymous namespace'::find_placeholder -- eastl hash_map find; PARTIAL.
    g_opaqueGlobalB = key;
    return (uint32_t*)(size_t)g_opaqueGlobalB;
}

// @ 0x006b5110
void SP::HashMap::erase_key(uint32_t* key)
{
    // eastl hash_map<uint32_t,string16>::erase(key); PARTIAL.
    g_opaqueGlobalB = *key;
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

// @ 0x006b55c0
namespace SP {
__declspec(noinline) const wchar_t* cString::c_str() const
{
    if (mField11) {
        eastl::string16* s0 = mpLocalString;
        if (s0 == 0)
            return 0;
        return s0->mpBegin;
    }
    if (!mbHasTokens && !g_ColorLocalized)
        return mpLocalString->mpBegin;
    cStringDetokenizer* d = ((cStringManager*)FUN_0067de50())->GetStringDetokenizer();
    d->ProcessString(mpSourceCStr, *mpLocalString);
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
{}

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00aed430
template SP::cString* eastl::uninitialized_copy_ptr<SP::cString>(SP::cString*, SP::cString*, SP::cString*);

// Globals this file owns
namespace SP {
char g_placeholderMap[4];   // 0x015308a8
}
