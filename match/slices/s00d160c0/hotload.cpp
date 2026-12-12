// s00d160c0 -- SP::cGameEditInputStrategy::HotloadLevelEditorProp
// Re-reads the level editor's UI controls (template / rule option lists and the visibility
// combo) and refills them from the "LevelEditor" tuning property list.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

#include "types.h"
#pragma pack(push, 4)

// A UTFWin window / control. Only the slots this function calls are named.
class cUiObject {
public:
    virtual void v00();                         // 0x00  AddRef
    virtual void v04();                         // 0x04  Release
    virtual void v08();                         // 0x08
    virtual cUiObject* v0c(uint32_t id);        // 0x0c  Cast
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(uint32_t text);            // 0x20  AddItem
    virtual void v24();
    virtual void v28();
    virtual void v2c();                         // 0x2c  Clear
};

// The visibility combo box: the same layout, but AddItem takes a string address
// and the selection slots are used.
class cComboBox {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cComboBox* v0c(uint32_t id);        // 0x0c  Cast
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(const void* text);         // 0x20  AddItem
    virtual void v24();
    virtual void v28();
    virtual void v2c();                         // 0x2c  Clear
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual uint32_t v40();                     // 0x40  GetSelection
    virtual void v44(uint32_t index, int notify); // 0x44  SetSelection
    virtual void v48();
    virtual void v4c();
    virtual void v50(int mode);                 // 0x50  SetMode
};

// One property inside a property list.
struct Property {
    void*    mpData;        // +0x00
    uint32_t mField04;
    uint32_t mCount;        // +0x08
    uint32_t mField0c;
    uint16_t mFlags;        // +0x10
    uint16_t mInlineCount;  // +0x12
};

class cPropertyList {
public:
    virtual void v00();
    virtual void v04();                         // 0x04  Release
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual Property* v28(uint32_t id);         // 0x28  GetProperty
};

class cPropertyManager {
public:
    virtual void p00();
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual bool p30(uint32_t hash, cPropertyList** out);   // 0x30  GetPropertyList
};

// An eastl::basic_string<wchar_t>: 16 bytes.
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
};

class cSPUILayout {
public:
    cUiObject* FindWindowByID(uint32_t id, bool includeChildren);   // 0x008105b0
};

extern "C" wchar_t kLevelEditorTuningSetName[];   // 0x01479b30
extern "C" char    g_1467f58[];                   // 0x01467f58
extern "C" int     g_169dc1c;                     // 0x0169dc1c

namespace SP { cPropertyManager* PropertyManager(); }                                  // 0x0067de30
namespace SP { bool GetPropertyAsString16Array(cPropertyList* list, uint32_t id,
                                               int& count, WString*& array); }          // 0x006a0bc0
namespace EA { namespace Hash { uint32_t FNV1_String16(const wchar_t*, uint32_t, int); } } // 0x00932f30

// Intrusive-pointer assignment (AddRef the new value, Release the old one).
template <class T> inline void Assign(T*& slot, T* value)
{
    T* old = slot;
    if (value != old) {
        if (value)
            value->v00();
        slot = value;
        if (old)
            old->v04();
    }
}

// Smart pointer for the property list; AsPointer() releases what it holds and hands out
// the slot so the property manager can store a new list there.
struct PropListRef {
    cPropertyList* mp;
    PropListRef() : mp(0) {}
    void Release() { if (mp) mp->v04(); }
    cPropertyList** AsPointer()
    {
        if (mp) {
            cPropertyList* old = mp;
            mp = 0;
            old->v04();
        }
        return &mp;
    }
};

namespace SP {
class cGameEditInputStrategy {
public:
    char        mPad00[0xb0];
    cComboBox*  mpVisibilityCombo;          // +0xb0
    cUiObject*  mpRuleOptions;              // +0xb4
    cUiObject*  mpRuleOptionsList;          // +0xb8
    cUiObject*  mpTemplateOptions;          // +0xbc
    cUiObject*  mpTemplateOptionsList;      // +0xc0
    char        mPadC4[0xe0 - 0xc4];
    cSPUILayout mLayout;                    // +0xe0

    void HotloadLevelEditorProp();          // 0x00d160c0
};

// @ 0x00d160c0
void cGameEditInputStrategy::HotloadLevelEditorProp()
{
    Assign(mpTemplateOptions, mLayout.FindWindowByID(0x3a86cac, true));
    Assign(mpRuleOptions,     mLayout.FindWindowByID(0x72b93473, true));

    cUiObject* ruleWin = mLayout.FindWindowByID(0xf2b93090, true);
    Assign(mpRuleOptionsList, ruleWin ? ruleWin->v0c(0x2f5528d9) : 0);

    cUiObject* ruleList = mpRuleOptionsList;
    if (ruleList) {
        ruleList->v2c();
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            WString* items = 0;
            int count = 0;
            if (GetPropertyAsString16Array(props.mp, 0xe5318b06, count, items)) {
                for (int i = 0; i < count; i++)
                    mpRuleOptionsList->v20((uint32_t)items[i].mpBegin);
            }
        }
        props.Release();
    }

    cUiObject* templateWin = mLayout.FindWindowByID(0x3a86cc3, true);
    Assign(mpTemplateOptionsList, templateWin ? templateWin->v0c(0x2f5528d9) : 0);

    cUiObject* templateList = mpTemplateOptionsList;
    if (templateList) {
        templateList->v2c();
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            WString* items = 0;
            int count = 0;
            if (GetPropertyAsString16Array(props.mp, 0x9e38ba8e, count, items)) {
                for (int i = 0; i < count; i++)
                    mpTemplateOptionsList->v20((uint32_t)items[i].mpBegin);
            }
        }
        props.Release();
    }

    cUiObject* visWin = mLayout.FindWindowByID(0x3e0691c, true);
    Assign(mpVisibilityCombo, (cComboBox*)(visWin ? visWin->v0c(0x2f5528d9) : 0));

    cComboBox* combo = mpVisibilityCombo;
    if (combo) {
        combo->v50(3);
        uint32_t selection = mpVisibilityCombo->v40();
        mpVisibilityCombo->v2c();
        mpVisibilityCombo->v20(g_1467f58);
        PropListRef props;
        cPropertyManager* pm = SP::PropertyManager();
        cPropertyList** pp = props.AsPointer();
        uint32_t hash = EA::Hash::FNV1_String16(kLevelEditorTuningSetName, 0x811c9dc5, 1);
        if (pm->p30(hash, pp)) {
            Property* prop = props.mp->v28(0x185a7a14);
            uint32_t count;
            uint32_t* items;
            if (prop->mFlags & 0x30)
                count = prop->mCount;
            else
                count = prop->mInlineCount != 0;
            if (prop->mFlags & 0x30)
                items = (uint32_t*)prop->mpData;
            else
                items = prop->mInlineCount != 0 ? (uint32_t*)prop : 0;
            for (; count > 0; count--) {
                mpVisibilityCombo->v20((const void*)*items);
                items += 4;
            }
            g_169dc1c = 0;
        }
        mpVisibilityCombo->v44(selection, 0);
        props.Release();
    }
}
}  // namespace SP
