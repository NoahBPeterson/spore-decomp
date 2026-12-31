// src/game/SPEngine/SPString.cpp -- SP::cString, the localized string: a text of a string table, or a placeholder text
// that this file keeps in a map.  Object file: SPEngine/SPString.obj.
// Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "SP/cString.h"
#include "SP/cStringManager.h"
#include "SP/cTextProperty.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/IWindow.h"
#include "eastl/hash_map.h"
#include "eastl/wide_string.h"
using EA::UTFWin::IWindow;

extern "C" void* __cdecl StatusDisplay() throw(...);   // 0x0067de40: the locale manager (global 0x15fd8f8)

namespace SPUIHelpers {
extern "C" void AutoSizeWindowForText_00806e40(IWindow* window, bool keepRight, bool unused) throw(...);   // 0x00806e40
}

class IWindow_s0063_6560;
namespace SP {
class cSPEditorUI_s005d_cd80 { public: ::IWindow_s0063_6560* FindWindowByID(uint32_t id); };   // 0x005dc310, as SPEditors/SPEditorUI.cpp defines it
class cAppModeEditorBase_s0063_7f80 {
public:
    char pad0[0x78]; cSPEditorUI_s005d_cd80* mpEditorUI;                // +0x78
};
class cSPPlayModeUI_s0063_7f80 {   // SPEditors/SPPlayModeUI.cpp calls the function by this class
public:
    void LayoutYouTubeUploadButton();                                   // 0x00637F80
    char pad0[0xc]; cAppModeEditorBase_s0063_7f80* mApp;                // +0xc
};

// The two virtual functions that cString::Load calls
struct cLocaleManagerSlots {
    virtual void slot_00(); virtual void slot_04(); virtual void slot_08(); virtual void slot_0c(); virtual void slot_10();
    virtual void slot_14(); virtual void slot_18(); virtual void slot_1c(); virtual void slot_20();
    virtual void LoadStringTable(const EA::ResourceMan::Key& key, EA::AutoRefCount<EA::ResourceMan::Resource>* table);   // +0x24
};
class cStringTableResource : public EA::ResourceMan::Resource {
public:
    virtual const wchar_t* GetCString(unsigned int instanceID);         // +0x14
};
}  // namespace SP

void operator delete[](void* p) throw();   // retail's callers know that it does not throw

static inline void FreeText(const eastl::string16& text)
{
    if (text.mpCapacity - text.mpBegin > 1 && text.mpBegin)
        operator delete[](text.mpBegin);
}

// eastl::hash_map<unsigned int, string16>: the placeholder texts by id.  SPID.cpp and Grid.cpp use operator[] by this name.
struct MapIDToString16 : public eastl::hash_map<unsigned int, eastl::string16>
{
    struct iterator {
        node_type* mpNode;
        node_type** mpBucket;
        iterator() {}
    };
    struct insert_result : public iterator {
        bool mbInserted;
        insert_result() {}
    };
    struct unique_keys { unsigned char mUnused; unique_keys() : mUnused(0) {} };
    struct entry {   // the pair that operator[] inserts
        unsigned int first;
        eastl::string16 second;
        entry(const unsigned int& key, const eastl::string16& text);                            // 0x00688760
        ~entry() { FreeText(second); }
    };

    void find(iterator* result, const unsigned int& key);                                       // 0x00a3b2c0
    void DoInsertValue(insert_result* result, const entry& value, unique_keys);                 // 0x0068cff0
    void* operator[](const unsigned int& key);                                                  // 0x0068d340
    __declspec(noinline) unsigned int erase(const unsigned int& key);                           // 0x006b5110
};

namespace SP {
wchar_t sDefaultCStr[] = L"***";
extern MapIDToString16 sPlaceholders;   // 0x015308a8
}
static bool sColorLocalized = false;
static unsigned int sLastPlaceholderId;   // 0x01605350

static inline void DeleteString(eastl::string16* text) { delete static_cast<eastl::wide_string*>(text); }

// The bodies of erase and find are here, as those of eastl/wide_string.h are, so that cl knows they do not keep the
// string's address.
struct UploadText : public eastl::wide_string {
    UploadText() {}
    UploadText(const wchar_t* text) : eastl::wide_string(text) {}
    using eastl::wide_string::assign;
    using eastl::wide_string::erase;
    __forceinline void assign(const wchar_t* text) { eastl::wide_string::operator=(text); }
    __declspec(noinline) UploadText& erase(unsigned int position, unsigned int count)              // 0x004228e0
    {
        const unsigned int rest = length() - position;
        erase(mpBegin + position, mpBegin + position + (rest < count ? rest : count));
        return *this;
    }
    __declspec(noinline) int find(const wchar_t* text, unsigned int position) const                // 0x00608340
    {
        const unsigned int count = CharStrlen(text);
        if (position + count <= length()) {
            for (const wchar_t* at = mpBegin + position; at + count <= mpEnd; ++at) {
                unsigned int i = 0;
                while (i < count && at[i] == text[i])
                    ++i;
                if (i == count)
                    return at - mpBegin;
            }
        }
        return -1;
    }
};

static __forceinline IWindow* FindEditorWindow(SP::cSPEditorUI_s005d_cd80* ui, uint32_t id) { return (IWindow*)ui->FindWindowByID(id); }

struct WindowRect : public EA::RectT<float> {
    __forceinline WindowRect(const EA::RectT<float>& area) { mLeft = area.mLeft; mTop = area.mTop; mRight = area.mRight; mBottom = area.mBottom; }
    __forceinline void MoveTo(float x, float y)
    {
        float width = mRight - mLeft;
        float height = mBottom - mTop;
        mLeft = x;
        mTop = y;
        mRight = width + x;
        mBottom = height + y;
    }
};

// @ 0x00637f80
void SP::cSPPlayModeUI_s0063_7f80::LayoutYouTubeUploadButton()
{
    SP::cString title;
    title.Load(0x7518573e, 0x5e501eb, L"YouTube Upload (PLACEHOLDER)");
    UploadText text;
    UploadText before;
    UploadText after;
    bool iconFirst = true;
    text.assign(title.c_str());
    IWindow* icon = FindEditorWindow(mApp->mpEditorUI, 0x5e51108);
    IWindow* label = FindEditorWindow(mApp->mpEditorUI, 0x5daa660);
    UploadText marker(L"<youtubeicon>");
    int pos = text.find(marker.mpBegin, 0);
    if (pos != -1) {
        const wchar_t* textEnd = text.mpEnd;
        before.assign(text.mpBegin, textEnd);
        text.erase(pos, textEnd - text.mpBegin);
        before.erase(0, pos + marker.length());
        if (text.length() != 0) {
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
        WindowRect iconArea(icon->GetPhysicalArea());
        WindowRect labelArea(label->GetPhysicalArea());
        labelArea.MoveTo(iconArea.mLeft, labelArea.mTop);
        label->SetPhysicalArea(labelArea);
        const float right = label->GetPhysicalArea().mRight + 3.0f;
        iconArea.MoveTo(right, iconArea.mTop);
        icon->SetPhysicalArea(iconArea);
        baseX = label->GetPhysicalArea().mLeft;
        spanRight = icon->GetPhysicalArea().mRight;
    } else {
        baseX = icon->GetPhysicalArea().mLeft;
        spanRight = label->GetPhysicalArea().mRight;
    }
    IWindow* panel = FindEditorWindow(mApp->mpEditorUI, 0x5b5ef50);
    const EA::RectT<float>& panelArea = panel->GetPhysicalArea();
    float shift = (spanRight + baseX) * 0.5f - (panelArea.mRight - panelArea.mLeft) * 0.5f;
    WindowRect iconMoved(icon->GetPhysicalArea());
    WindowRect labelMoved(label->GetPhysicalArea());
    iconMoved.MoveTo(iconMoved.mLeft - shift, iconMoved.mTop);
    icon->SetPhysicalArea(iconMoved);
    labelMoved.MoveTo(labelMoved.mLeft - shift, labelMoved.mTop);
    label->SetPhysicalArea(labelMoved);
}

// eastl::basic_string's copy assignment, which retail inlines in alloc_placeholder
static inline void AssignText(void* text, const eastl::string16& other)
{
    if (&other != text)
        static_cast<eastl::string16*>(text)->assign(other.mpBegin, other.mpEnd);
}

static inline void free_placeholder(unsigned int id) { SP::sPlaceholders.erase(id); }

// basic_string members under the names their files define them by
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };                  // 0x00429760
struct wstring { void push_back(wchar_t c); };                                  // 0x004f6510

// The string that eastl::operator+ returns: its destructor is out of line where c_str() drops it
struct WideText : public eastl::string16 {
    struct CtorDoNotInitialize {};
    WideText(CtorDoNotInitialize, unsigned int n) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1); *mpEnd = 0; }
    WideText(const WideText& x);
    ~WideText() throw() { FreeText(*this); }
    void push_back(wchar_t c) { ((wstring*)this)->push_back(c); }
};
inline void* operator new(size_t n, const char* name) { return operator new[](n, name, 0, 0, 0, 0); }

// @ 0x0068d340 ??AMapIDToString16@@QAEPAXABI@Z
void* MapIDToString16::operator[](const unsigned int& key)
{
    insert_result it;
    find(&it, key);
    node_type** const endBucket = mpBucketArray + mnBucketCount;
    node_type* const end = *endBucket;
    if (it.mpNode != end)
        return &it.mpNode->mValue.second;

    const eastl::wide_string empty;
    void* const value = (DoInsertValue(&it, entry(key, empty), unique_keys()), &it.mpNode->mValue.second);
    __assume(empty.mpBegin == gEmptyString16);
    __assume(empty.mpCapacity == gEmptyString16 + 1);
    return value;
}

// @ 0x006b5030
void SP::cString::SetColorLocalized(bool colorLocalized)
{
    sColorLocalized = colorLocalized;
}

// @ 0x006b5040
void SP::SetTextProperty(unsigned int tableID, unsigned int instanceID, const wchar_t*, cTextProperty& property)
{
    property.mTableID = tableID;
    property.mInstanceID = instanceID;
}

// @ 0x006b5060
__declspec(noinline) SP::cString::cString()
    : mpTableResource(0), mpLocalString(0), mpSourceCStr(sDefaultCStr), mPlaceholderId(0), mbHasTokens(false), mField11(false)
{
    if (StringManager())
        StringManager()->OnStringCreated(this);
}

// @ 0x006b50d0
eastl::string16* find_placeholder(unsigned int id)
{
    eastl::string16* text = 0;
    MapIDToString16::iterator it;
    SP::sPlaceholders.find(&it, id);
    if (it.mpNode != SP::sPlaceholders.mpBucketArray[SP::sPlaceholders.mnBucketCount])
        text = &it.mpNode->mValue.second;
    return text;
}

// @ 0x006b5110
unsigned int MapIDToString16::erase(const unsigned int& key)
{
    const unsigned int oldCount = mnElementCount;
    node_type** link = &mpBucketArray[key % mnBucketCount];
    if (*link) {
        node_type* node;
        do {
            node = *link;
            if (key == node->mValue.first)
                break;
            link = &node->mpNext;
        } while (node->mpNext);
        if (*link) {
            while (*link && key == (*link)->mValue.first) {
                node = *link;
                *link = node->mpNext;
                FreeText(node->mValue.second);
                operator delete[](node);
                mnElementCount--;
            }
        }
    }
    return oldCount - mnElementCount;
}

// @ 0x006b51a0
__declspec(noinline) unsigned int alloc_placeholder(const wchar_t* text)
{
    ++sLastPlaceholderId;
    AssignText(SP::sPlaceholders[sLastPlaceholderId], eastl::wide_string(text));
    return sLastPlaceholderId;
}

// @ 0x006b5240
__declspec(noinline) SP::cString::~cString()
{
    if (StringManager())
        StringManager()->OnStringDestroyed(this);
    if (mpLocalString) {
        DeleteString(mpLocalString);
        mpLocalString = 0;
    }
    if (mPlaceholderId) {
        free_placeholder(mPlaceholderId);
        mPlaceholderId = 0;
    }
    mpTableResource.Reset();
}

// @ 0x006b5310
void SP::cString::set_source_string(const wchar_t* text, bool copy)
{
    if (mPlaceholderId) {
        free_placeholder(mPlaceholderId);
        mPlaceholderId = 0;
    }
    if (text && *text && text != sDefaultCStr) {
        if (!copy) {
            mpSourceCStr = const_cast<wchar_t*>(text);
        } else {
            mPlaceholderId = alloc_placeholder(text);
            mpSourceCStr = find_placeholder(mPlaceholderId)->mpBegin;
        }
        mbHasTokens = StringManager()->StringDetokenizer()->HasTokens(mpSourceCStr);
        return;
    }
    mbHasTokens = false;
    mpSourceCStr = sDefaultCStr;
}

// @ 0x006b53a0
// eastl::operator+(wchar_t, const string16&)
WideText operator+(wchar_t c, const eastl::string16& text)
{
    WideText result(WideText::CtorDoNotInitialize(), 1 + text.length());
    result.push_back(c);
    result.append(text.mpBegin, text.mpEnd);
    return result;
}

// @ 0x006b5430
SP::cString& SP::cString::operator=(const cString& other)
{
    if (this != &other) {
        mpTableResource = other.mpTableResource;
        mpSourceCStr = other.mpSourceCStr;
        mbHasTokens = other.mbHasTokens;
        mField11 = false;
        if (other.mPlaceholderId) {
            eastl::string16* const placeholder = find_placeholder(other.mPlaceholderId);
            if (placeholder)
                set_source_string(placeholder->c_str(), true);
            else
                set_source_string(sDefaultCStr, false);
        }
    }
    return *this;
}

// @ 0x006b54b0
bool SP::cString::Load(unsigned int tableID, unsigned int instanceID, const wchar_t*)
{
    mField11 = false;
    if (mpLocalString)
        DeleteString(mpLocalString);
    EA::ResourceMan::Resource* const table = mpTableResource;
    mpLocalString = 0;
    bool isLoaded;
    if (!table)
        isLoaded = tableID == 0xffffffff || instanceID == 0xffffffff;
    else
        isLoaded = table->mKey.mInstance == tableID;
    if (!isLoaded) {
        cLocaleManagerSlots* const localeManager = static_cast<cLocaleManagerSlots*>(StatusDisplay());
        mpTableResource.Reset();
        EA::ResourceMan::Key key;
        key.mInstance = tableID;
        key.mType = 0x2fac0b6;
        key.mGroup = 0x2fabf01;
        localeManager->LoadStringTable(key, &mpTableResource);
    }
    if (mPlaceholderId) {
        free_placeholder(mPlaceholderId);
        mPlaceholderId = 0;
    }
    EA::ResourceMan::Resource* const strings = mpTableResource;
    mbHasTokens = false;
    mpSourceCStr = sDefaultCStr;
    if (strings) {
        const wchar_t* text = static_cast<cStringTableResource*>(strings)->GetCString(instanceID);
        if (*text)
            set_source_string(text, false);
        else
            text = 0;
        if (mpTableResource && text)
            return true;
    }
    return false;
}

// @ 0x006b55c0
__declspec(noinline) const wchar_t* SP::cString::c_str() const
{
    const wchar_t* text = mpSourceCStr;
    if (mField11) {
        if (mpLocalString)
            text = mpLocalString->c_str();
    } else if (mbHasTokens || sColorLocalized) {
        if (!mpLocalString)
            const_cast<cString*>(this)->mpLocalString = new ("UI/SP::cString") eastl::wide_string;
        StringManager()->StringDetokenizer()->Detokenize(mpSourceCStr, *mpLocalString);
        if (sColorLocalized && mpSourceCStr != sDefaultCStr && !mPlaceholderId)
            mpLocalString->assign((wchar_t)0xffff + *mpLocalString);
        text = mpLocalString->c_str();
    }
    return text;
}

// @ 0x006b56d0
bool SP::LoadFromTextProperty(const cTextProperty& property, cString* string)
{
    return string->Load(property.mTableID, property.mInstanceID, 0);
}

// @ 0x006b56f0
SP::cString::cString(const cString& other)
    : mpTableResource(other.mpTableResource), mpLocalString(0), mpSourceCStr(other.mpSourceCStr), mPlaceholderId(0),
      mbHasTokens(false), mField11(false)
{
    if (StringManager())
        StringManager()->OnStringCreated(this);
    *this = other;
}

// @ 0x006b5770
SP::cString::cString(unsigned int tableID, unsigned int instanceID, const wchar_t* placeholder)
    : mpTableResource(0), mpLocalString(0), mpSourceCStr(sDefaultCStr), mPlaceholderId(0), mbHasTokens(false), mField11(false)
{
    if (StringManager())
        StringManager()->OnStringCreated(this);
    Load(tableID, instanceID, placeholder);
}

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00aed430
template SP::cString* eastl::uninitialized_copy_ptr<SP::cString>(SP::cString*, SP::cString*, SP::cString*);

// Globals this file owns
namespace SP {
MapIDToString16 sPlaceholders;   // 0x015308a8
}
