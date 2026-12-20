// Slice s00ecfb40 -- SP editor verb-tray page, economy value holders and the
// complexity-meter / rollover page helpers. The original objects are COM-style classes
// with several vtable bases; the stubs below reproduce only the member offsets and
// vtable slots that these functions touch (retail offsets are noted per field).

#include <intrin.h>
#include "sse_helpers.h"

typedef unsigned int uint32_t;

// ---------------------------------------------------------------- call thunks
typedef void  (__thiscall *Fn0)(void*);
typedef void  (__thiscall *Fn1)(void*, int);
typedef void  (__thiscall *Fn1U)(void*, unsigned int);
typedef void  (__thiscall *Fn1F)(void*, float);
typedef void  (__thiscall *Fn2)(void*, int, int);
typedef void  (__thiscall *Fn3)(void*, void*, int, int);
typedef void  (__thiscall *Fn4)(void*, int, void*, int, int);
typedef void  (__thiscall *FnV2)(void*, void*, float, float);
typedef void* (__thiscall *Fn0P)(void*);
typedef void* (__thiscall *Fn1P)(void*, void*);
typedef void* (__thiscall *Fn2P)(void*, int, int);
typedef int   (__thiscall *Fn2I)(void*, void*, int);
typedef unsigned char (__thiscall *Fn0B)(void*);

struct cSettingsBlock;

// ---------------------------------------------------------------- external helpers
void __cdecl operator_delete(void*);                                      // 0x00f47380
void __cdecl EA_MultiHeapDelete(void*);                                   // 0x00951330
void __cdecl EA_RemoveHandler(void*, void*, void*, void*, void*);         // 0x00571db0
void* __cdecl EA_Allocate(unsigned int, const char*, int, int, int, int); // 0x00f473a0

float GetElapsedSeconds();                                                // 0x00805080
void  SP_ApplyVector(void*, float*);                                      // 0x00808230
void* SP_MessageServer();                                                 // 0x0067dcc0
void* SP_WindowManager();                                                 // 0x0067caa0
unsigned int SP_ColorRGBAToU32(float*);                                   // 0x004580c0
unsigned int SP_ColorRGBToU32(float*);                                    // 0x00458a40
void  Rollover_Reset(void*);                                              // 0x00605300
void  Rollover_Update(void*);                                             // 0x006052f0

extern float g_colorR, g_colorG, g_colorB;                                // 0x015abf30/34/38
extern int   g_complexityMax;                                             // 0x015abf2c
extern void* g_vtbl_gmeEditorResBase;                                     // 0x013eb938
extern void* g_vtbl_IMsgHandler;                                          // 0x013eb394
extern void* g_vtbl_RefCount;                                             // 0x013ec458
extern void* g_vtbl_EditorPage0;                                          // 0x014898e0
extern void* g_vtbl_EditorPage1;                                          // 0x014898d8
extern void* g_vtbl_EditorPage2;                                          // 0x014898c8
extern void* g_vtbl_Meter0;                                               // 0x01489938
extern void* g_vtbl_Meter8;                                               // 0x01489930
extern void* g_vtbl_SmallRef;                                             // 0x014898b0
extern unsigned int g_msgIds[3];                                          // 0x014898fc
extern const wchar_t g_emptyString16[];                                   // 0x01667bac
extern const wchar_t g_labelFormat[];                                     // 0x013ec468
extern void* g_editorSingleton;                                           // 0x016c7aa4
extern const char g_editorAllocName[];                                    // 0x013eb430
extern float g_unusedFloat;                                               // 0x01485720

// ---------------------------------------------------------------- UI stubs
struct IWindow { void** mpVtbl; };

class cSPUILayout { public:
    void** mpVtbl;                                                      // 0x00
    IWindow* FindWindowByID(unsigned int id, bool recurse);              // 0x008105b0
    bool Init(const void* key, bool a, unsigned int b);                  // 0x008120d0
    bool SetParentWin(IWindow* parent, bool a, unsigned int b);          // 0x008121b0
    void Shutdown(unsigned int flags);                                   // 0x00811ad0
};

struct cString {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    int mTable;                             // 0x0c
    int mId;                                // 0x10
    cString(unsigned int table, unsigned int id, const wchar_t* text); // 0x006b5770
    void Load(unsigned int table, unsigned int id, int a);              // 0x006b54b0
    const wchar_t* GetText();                                           // 0x006b55c0
    void Destroy();                                                     // 0x006b5240
};

// cDualString: two 0x14-byte cStrings plus three trailing fields (ctor 0x005a7810).
struct DualStr {
    unsigned int m0, m4, m8, mc, m10;       // 0x14
    void Destroy();                         // 0x006b5240
};
struct cDualString {
    DualStr first;                          // 0x00
    DualStr second;                         // 0x14
    unsigned int m28;                       // 0x28
    void* m2c;                              // 0x2c
    unsigned char m30;                      // 0x30
    void Construct();                       // 0x005a7810
};

struct cWString {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    void Construct();                          // 0x005a7810
    void RangeInitialize(const wchar_t* text); // 0x00579a90
    void Destroy();                            // 0x006b5240
};

struct cWString;
struct Variant {
    unsigned int mData;                     // 0x00
    unsigned int mPad[3];                   // 0x04
    unsigned char mFlags;                   // 0x10
    void Destruct(bool a);                  // 0x0093db80
    void SetString(cWString* text);         // 0x005a74a0
};

struct cSelectionServer {
    void* mUnk00;                           // 0x00
    void* Lookup(int id);                   // 0x00f3e8a0
    unsigned char HasSetting(int id);       // 0x00f3ec90
    unsigned char HasSettingSmall(int id);  // 0x00f326d0
    void GetPairA(void** a, void** b);      // 0x00f25110
    void GetPairB(void** a, void** b);      // 0x00f25190
    void FinalizeString(void** s);          // 0x00f28b80
};

struct cVerbIconRollover {
    void** mpVtbl;                          // 0x00
    cVerbIconRollover* Construct();         // 0x006051d0
    void SetValue(int id, void* value, int a, int b);         // 0x00828c30
    void SetVisibility(unsigned int id, unsigned int v);      // 0x006052c0
    void Layout();                                            // 0x006053a0
    void* GetRootWindow();                                    // 0x00828100
    void BeginUpdate();                                       // 0x006052f0
    void SetPositionAndOffset(float x, float y, float w, float h); // 0x008283a0
};

struct cConnectionDialog {
    cConnectionDialog* Construct();         // 0x00810000
};

// 0x00ecfd50's object: two vtable pointers at +0x6c/+0x70 and a child at +0x7c.
struct cEditorResource2 {
    char pad00[0x6c];
    void** mpVtbl6c;                        // 0x6c
    void** mpVtbl70;                        // 0x70
    char pad74[8];
    void* mpChild;                          // 0x7c
    void BaseDestroy();                     // 0x00ecdd70
    void* Destroy(unsigned int flags);      // 0x00ecfd50
};

// Base subobject of the verb-tray page (lives at this-0x24).
struct cTrayBase {
    char pad00[0x10];
    int mDescriptionId;                     // 0x10 (page-relative -0x14)
    void Rebind();                          // 0x00ecf000
    void Refresh();                         // 0x00ece790
};

// 0x00ecfb40 / 0x00ecfd90: verb-tray page.
struct cVerbTrayPage {
    char pad00[0x28];
    void* mpDescription;                    // 0x28
    cSPUILayout* mpLayout;                  // 0x2c
    char pad30[0x0c];
    void* mpRenderTarget;                   // 0x3c
    char pad40[4];
    unsigned char mActive;                  // 0x44
    void Refresh(int unused);               // 0x00ecfb40
    void RefreshAndFlush(int unused);       // 0x00ecfd90
};

// 0x00ecfc40 / 0x00ecfdb0 / 0x00ecfdf0: page controls.
struct cPageControls {
    void** mpVtbl;                          // 0x00
    char pad04[0x0c];
    int mPageId;                            // 0x10
    char pad14[0x3c];
    cSPUILayout* mpLayout;                  // 0x50
    char pad54[0x14];
    unsigned char mInitialized;             // 0x68
    void RefreshFromSelection();            // 0x00ecfc40
    void SetPageId(int id);                 // 0x00ecfdb0
    void OnChanged();                       // 0x00ecfdf0
    void RefreshInner();                    // 0x00ecf940
    void Rebind();                          // 0x00ecf000
};

// 0x00ecfe30/70/c0: the eight editable economy values.
struct cEconomyValues {
    char pad00[8];
    int mValue;                             // 0x08, followed by further ints
    int GetValue(int index);                // 0x00ecfe30
    void AddValue(int index, int delta);    // 0x00ecfe70
    void SetValue(int index, int value);    // 0x00ecfec0
    void SendChangedMessage();              // 0x005a7840
};

// 0x00ecff90: small ref-counted holder.
struct cSmallRef {
    void** mpVtbl;                          // 0x00
    int mRefCount;                          // 0x04
    cSelectionServer* mpServer;             // 0x08
    cSmallRef(cSelectionServer* server);    // 0x00ecff90
    unsigned int Load(int id, cSettingsBlock* settings); // 0x00ecffd0
};

// settings block used by the two Load helpers (two 0x14-byte strings + a dword).

struct cSettingsBlock {
    cString mName;                          // 0x00
    cString mDesc;                          // 0x14
    unsigned int mUnk28;                    // 0x28
    unsigned int mFlags;                    // 0x2c
};

// EA reference-counted base shared by the editor page payloads.
struct cRefCounted {
    void** mpVtbl;                          // 0x00
    int mRefCount;                          // 0x04
    void** mpVtbl8;                         // 0x08
    // returns whether the object was destroyed; the store is not a dead store
    bool Release() { return (mRefCount -= 1) == 0 && (mRefCount = 1, true); }
};

// Editor page: primary refcount interface, message handler at +4, and reference counter at +8.
// Native interfaces at +0, +4 and +8.  These match EA::COM::IRefCount,
// EA::Messaging::IHandler and EA::RefCountVTemplate<int>, respectively.
struct cPageRefCountInterface {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cPageRefCountInterface() throw() {}
};
struct cPageMessageHandler {
    cPageMessageHandler() {}
    virtual ~cPageMessageHandler() throw() {}
    virtual unsigned char HandleMessage(int, void**) = 0;
};
struct cPageRefCount {
    cPageRefCount() : mUnk0c(0) {}
    virtual ~cPageRefCount() throw() {}
    virtual int AddRef() { int count=mUnk0c+1; mUnk0c=count; return count; }
    virtual int Release() {
        int count = mUnk0c - 1; mUnk0c = count;
        if (count == 0) { mUnk0c = 1; delete this; return 0; }
        return count;
    }
    virtual int GetRefCount() const { return mUnk0c; }
    int mUnk0c;
};

struct cEditorPage : public cPageRefCountInterface, public cPageMessageHandler, public cPageRefCount {
    virtual int AddRef() { return cPageRefCount::AddRef(); }
    virtual int Release() { return cPageRefCount::Release(); }
    virtual ~cEditorPage() throw();
    void* mpLayout;                         // 0x10
    void* mpWinMeter;                       // 0x14
    void* mpWinFrame;                       // 0x18
    void* mpWinSlider;                      // 0x1c
    void* mpData;                           // 0x20
    float mRect[4];                         // 0x24
    float mPercent;                         // 0x34
    int mTimeCounter;                       // 0x38
    unsigned char mFlag3c;                  // 0x3c
    unsigned char mFlag3d;                  // 0x3d
    unsigned char mFlag3e;                  // 0x3e
    char pad3f;                             // 0x3f
    void* mpRollover;                       // 0x40
    void* mpServer;                         // 0x44
    void* mpHandler;                        // 0x48
    void* mpMsgIds;                         // 0x4c
    int mMsgCount;                          // 0x50
    int mMsgUser;                           // 0x54
    cEditorPage();                          // 0x00ed02c0
    void Update(int delta);                 // 0x00ed0030
    virtual unsigned char HandleMessage(int msg, void** data); // 0x00ed01a0
    void* AsInterface(int id);              // 0x00ed0260
    void Init(void* parent, void* source);  // 0x00ed0400
    void Shutdown();                        // 0x00ed0660
    unsigned char HandleEvent(int id, void* ev); // 0x00ed0750
};

typedef char EditorPageSizeCheck[(sizeof(cEditorPage) == 0x58) ? 1 : -1];

// 0x00ed0ab0/0x00ed0b00.
struct cMeterChild {
    void** mpVtbl0;                         // 0x00
    int mUnk04;                             // 0x04
    void** mpVtbl8;                         // 0x08
    unsigned char mFlag0c;                  // 0x0c
    char pad0d[3];
    void* mPtr10;                           // 0x10
    void* mPtr14;                           // 0x14
    char pad18[8];
    void* mpServer;                         // 0x20
    char pad24[0x10];
    void* mpChild;                          // 0x34
    char pad38[4];
    cMeterChild();                          // 0x00ed0ab0
    void Destroy();                         // 0x00ed0b00
};

// @ 0x00ecfb40
// Refreshes an active tray page. With no description id the render target is hidden and the page goes
// inactive; a description that has a tray and is not hidden rebinds the tray; anything else shows the
// render target. The three child windows are then enabled only when the render target is not shown.
struct VerbDescription_s00ecfb40 {            // the tray's description record (page+0x28 -> +0x118)
    int mId;                                   // 0x00
    unsigned int mLowBits : 14;                // 0x04 bits 0-13
    unsigned int mHasTray : 1;                 // bit 14
    unsigned int mMidBits : 3;                 // bits 15-17
    unsigned int mHidden : 1;                  // bit 18
    bool HasTray() const { return mHasTray; }
    bool IsHidden() const { return mHidden; }
};
typedef void (__thiscall *FnSetFlag_s00ecfb40)(void*, int, bool);   // IWindow::SetFlag, vtable +0x7c
// @ 0x00ecfb40
void cVerbTrayPage::Refresh(int)
{
    if (!mActive)
        return;

    bool visible = false;
    if (*(int*)((char*)this - 0x14) == -1) {
        if (mpRenderTarget)
            ((FnSetFlag_s00ecfb40)(*(void***)mpRenderTarget)[0x7c / 4])(mpRenderTarget, 1, false);
        mActive = 0;
    }
    else {
        VerbDescription_s00ecfb40* desc = *(VerbDescription_s00ecfb40**)((char*)mpDescription + 0x118);
        visible = !(desc && desc->HasTray() && !desc->IsHidden());
        if (visible) {
            if (mpRenderTarget) {
                float t = GetElapsedSeconds();
                float v[4];
                v[0] = 0.0f;
                v[1] = 0.0f;
                v[2] = 1.0f;
                v[3] = -(t + t);
                SP_ApplyVector(mpRenderTarget, v);
            }
        }
        else
            ((cTrayBase*)((char*)this - 0x24))->Rebind();
    }
    if (mpLayout) {
        unsigned int ids[3];
        ids[0] = 0x73d54a0;
        ids[1] = 0x73272b0;
        ids[2] = 0x4a1cb6d;
        for (unsigned int i = 0; i < 3; ++i) {
            unsigned int id = ids[i];
            cSPUILayout* layout = mpLayout;
            IWindow* w = layout->FindWindowByID(id, true);
            if (w)
                ((FnSetFlag_s00ecfb40)(*(void***)w)[0x7c / 4])(w, 2, !visible);
        }
    }
}

// The page controls' virtual interface (only the slots this function calls are named).
struct cPageControlsVirtual {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void SetSelection(int);
    virtual void Slot13();
    virtual void SetPairA(void*, int);
    virtual void SetPairB(void*, int);
    virtual void SetText(int);
};
struct cWindowVirtual {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot30();
    virtual void SetFlag(int, bool);
};
struct SelectionLocals_s00ecfc40 {
    void* second;
    void* pairA[3];
    void* pairB[3];
    const wchar_t* text[4];
};
// @ 0x00ecfc40
void cPageControls::RefreshFromSelection()
{
    if (mPageId != -1) {
        cSelectionServer* server = *(cSelectionServer**)((char*)g_editorSingleton + 0x74);
        void* first = server->Lookup(mPageId);
        ((cPageControlsVirtual*)this)->SetSelection((int)first);

        server = *(cSelectionServer**)((char*)g_editorSingleton + 0x74);
        cSelectionServer* sel = (cSelectionServer*)server->Lookup(mPageId);

        SelectionLocals_s00ecfc40 local;
        sel->GetPairA(&local.pairA[0], &local.second);
        ((cPageControlsVirtual*)this)->SetPairA(&local.pairA[0], (int)local.second);

        sel->GetPairB(&local.pairB[0], &local.second);
        ((cPageControlsVirtual*)this)->SetPairB(&local.pairB[0], (int)local.second);

        local.text[0] = g_emptyString16;
        local.text[1] = g_emptyString16;
        local.text[2] = g_emptyString16 + 1;
        sel->FinalizeString((void**)&local.text[0]);
        ((cPageControlsVirtual*)this)->SetText((int)local.text[0]);

        Rebind();

        int span = ((int)local.text[2] - (int)local.text[0]) & 0xfffffffe;
        if (span > 2 && local.text[0])
            operator_delete((void*)local.text[0]);
    }

    IWindow* w = mpLayout->FindWindowByID(0x4a1cb6e, true);
    if (w)
        ((cWindowVirtual*)w)->SetFlag(1, mPageId != -1);
    mInitialized = 1;
}

// @ 0x00ecfd50
void* cEditorResource2::Destroy(unsigned int flags)
{
    if (mpChild)
        ((Fn0)(*(void***)mpChild)[8 / 4])(mpChild);
    mpVtbl70 = &g_vtbl_gmeEditorResBase;
    mpVtbl6c = &g_vtbl_gmeEditorResBase;
    BaseDestroy();
    if (flags & 1)
        EA_MultiHeapDelete(this);
    return this;
}

// @ 0x00ecfd90
void cVerbTrayPage::RefreshAndFlush(int unused)
{
    Refresh(unused);
    ((cTrayBase*)((char*)this - 0x24))->Refresh();
}

// @ 0x00ecfdb0
void cPageControls::SetPageId(int id)
{
    if (id == -1) {
        mPageId = id;
        ((Fn0)(*(void***)this)[0x18 / 4])(this);
    } else {
        mPageId = id;
        ((Fn0)(*(void***)this)[0x14 / 4])(this);
    }
    RefreshInner();
}

// @ 0x00ecfdf0
void cPageControls::OnChanged()
{
    RefreshFromSelection();
    RefreshInner();
    int id = mPageId;
    void* server = SP_MessageServer();
    ((Fn3)(*(void***)server)[0x14 / 4])(server, (void*)0x796d3a0, id, 0);
}

// @ 0x00ecfe30
int cEconomyValues::GetValue(int index)
{
    int result = 0;
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
        result = ((int*)((char*)this + 8))[index];
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        result = ((int*)((char*)this + 0xc))[index];
        break;
    }
    return result;
}

// @ 0x00ecfe70
void cEconomyValues::AddValue(int index, int delta)
{
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
        ((int*)((char*)this + 8))[index] += delta;
        SendChangedMessage();
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        ((int*)((char*)this + 0xc))[index] += delta;
        break;
    }
    SendChangedMessage();
}

// @ 0x00ecfec0
void cEconomyValues::SetValue(int index, int value)
{
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
        if (((int*)((char*)this + 8))[index] == value)
            return;
        ((int*)((char*)this + 8))[index] = value;
        SendChangedMessage();
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        if (((int*)((char*)this + 0xc))[index] == value)
            return;
        ((int*)((char*)this + 0xc))[index] = value;
        SendChangedMessage();
        break;
    }
}

// @ 0x00ecff30
unsigned int __stdcall LoadEconomySettings(int id, cSettingsBlock* settings)
{
    cSelectionServer* server = *(cSelectionServer**)((char*)g_editorSingleton + 0x74);
    if (!server->HasSetting(id)) {
        if (settings) {
            settings->mName.Load(0x81219557, 0x7426209, 0);
            settings->mDesc.Load(0x81219557, 0x742620a, 0);
            settings->mFlags = 0x22c4855f;
        }
        return 3;
    }
    return 1;
}

// @ 0x00ecff90
cSmallRef::cSmallRef(cSelectionServer* server)
{
    mRefCount = 0;
    mpVtbl = &g_vtbl_SmallRef;
    mpServer = server;
    if (server)
        ((Fn0)(*(void***)server)[8 / 4])(server);
}

// @ 0x00ecffd0
unsigned int cSmallRef::Load(int id, cSettingsBlock* settings)
{
    if (!mpServer->HasSettingSmall(id)) {
        if (settings) {
            settings->mName.Load(0x81219557, 0x7426209, 0);
            settings->mDesc.Load(0x81219557, 0x742620a, 0);
            settings->mFlags = 0x22c4855f;
        }
        return 3;
    }
    return 1;
}

// A pointer member read through a null-checked accessor: the value is loaded into a register of its own.
static __forceinline void* LoadPointer(void* const& member) { return member ? member : (void*)0; }
struct ColorRGBA_s00ed0030 {
    float r, g, b, a;
    ColorRGBA_s00ed0030(float red, float green, float blue, float alpha) { r = red; g = green; b = blue; a = alpha; }
    operator float*() { return &r; }
};
typedef void (__thiscall *SetColorFn_s00ed0030)(void*, unsigned int);
static __forceinline SetColorFn_s00ed0030* ColorSlot_s00ed0030(void* window) { return (SetColorFn_s00ed0030*)(*(void***)window + 0x5c / 4); }
// @ 0x00ed0030
void cEditorPage::Update(int delta)
{
    if (mpWinMeter && mpWinFrame) {
        void* win = LoadPointer(mpWinFrame);
        void* meter = win ? ((Fn1P)(*(void***)win)[0xc / 4])(win, (void*)0x10edf11) : 0;
        if (meter) {
            float pct = SseClamp(mPercent * 100.0f, 0.0f, 100.0f);
            ((Fn1F)(*(void***)meter)[4 / 4])(meter, pct);
        }
    }

    if (mFlag3c) {
        if (!mFlag3d) {
            mTimeCounter = 0;
            mFlag3d = 1;
        }
    }
    if (!mFlag3d)
        return;

    int half = g_complexityMax / 2;
    int v = mTimeCounter;
    float ratio;
    if (v < half)
        ratio = (float)(half - v) / (float)half;
    else
        ratio = (float)(v - half) / (float)half;

    void* frame = mpWinFrame;
    (*ColorSlot_s00ed0030(frame))(frame, SP_ColorRGBAToU32(ColorRGBA_s00ed0030(g_colorR, g_colorG, g_colorB, ratio)));
    mTimeCounter += delta;

    if (mTimeCounter <= g_complexityMax)
        return;

    if (!mFlag3c && !mFlag3e) {
        void* frame = mpWinFrame;
        (*ColorSlot_s00ed0030(frame))(frame, SP_ColorRGBToU32(&g_colorR));
        mFlag3d = 0;
        return;
    }

    mTimeCounter %= g_complexityMax;
    mFlag3e = 0;
}

// @ 0x00ed01a0
unsigned char cEditorPage::HandleMessage(int msg, void** data)
{
    if (((Fn0B)(*(void***)mpWinSlider)[0x28 / 4])(mpWinSlider) & 1) {
        switch (msg) {
        case 0x522f9cd: {
            if (*data) {
                void* res = ((Fn1P)(*(void***)(*data))[0xc / 4])(*data, (void*)0x31e56741);
                if (res && mpData) {
                    cDualString text;
                    text.Construct();
                    int r = ((Fn2I)(*(void***)mpData)[0x10 / 4])(mpData, (char*)res + 0x4c, 0);
                    unsigned char* flags = (unsigned char*)((char*)this + 0x3c);
                    if (r == 3) {
                        flags[0] = 1;
                        flags[2] = 0;
                    } else {
                        flags[0] = 0;
                    }
                    text.second.Destroy();
                    text.first.Destroy();
                }
            }
            return 1;
        }
        case 0x522f9ce:
            *(unsigned char*)((char*)this + 0x3c) = 0;
            return 1;
        case 0x78c406b: {
            unsigned char* flags = (unsigned char*)((char*)this + 0x3c);
            flags[1] = 1;
            flags[2] = 1;
            break;
        }
        }
    }
    return 0;
}

// @ 0x00ed0260
void* cEditorPage::AsInterface(int id)
{
    void* slider = mpWinSlider;
    if (slider)
        return ((Fn2P)(*(void***)slider)[0x7c / 4])(slider, 1, id);
}

// @ 0x00ed02c0
cEditorPage::cEditorPage()
{
    mpLayout = 0;
    mpWinMeter = 0;
    mpWinFrame = 0;
    mpWinSlider = 0;
    mpData = 0;
    mPercent = 0.0f;
    mTimeCounter = 0;
    mFlag3c = 0;
    mFlag3d = 0;
    mFlag3e = 0;
    mpRollover = 0;
    mpServer = 0;
    mpHandler = 0;
    mpMsgIds = 0;
    mMsgCount = 0;
    mMsgUser = 0;
}

// @ 0x00ed0340
cEditorPage::~cEditorPage() throw()
{
    _ReadWriteBarrier();
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA_RemoveHandler(server, mpHandler, mpMsgIds, (void*)mMsgCount, (void*)mMsgUser);
    }
    if (mpRollover)
        ((Fn0)(*(void***)mpRollover)[4 / 4])(mpRollover);
    if (mpData) {
        cRefCounted* p = (cRefCounted*)mpData;
        int count = (*(volatile int*)&p->mRefCount += -1);
        if (count == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            ((Fn1)(*(void***)p)[0 / 4])(p, 1);
        }
    }
    if (mpWinSlider)
        ((Fn0)(*(void***)mpWinSlider)[4 / 4])(mpWinSlider);
    if (mpWinFrame)
        ((Fn0)(*(void***)mpWinFrame)[4 / 4])(mpWinFrame);
    if (mpWinMeter)
        ((Fn0)(*(void***)mpWinMeter)[4 / 4])(mpWinMeter);
    if (mpLayout)
        ((Fn0)(*(void***)mpLayout)[8 / 4])(mpLayout);
}

// Reference-counted interface pointers held in editor page members: assignment adds a reference to the new
// object, stores it and releases the old one.
struct IRefWindow_s00ed0400 {
    virtual void AddRef();
    virtual void Release();
};
struct IRefLayout_s00ed0400 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct IRefData_s00ed0400 {
    virtual void Destroy(int flags);
    int mRefCount;
    void AddRef() { ++mRefCount; }
    void Release()
    {
        int count = --*(volatile int*)&mRefCount;
        if (count == 0) {
            mRefCount = 1;
            _ReadWriteBarrier();
            Destroy(1);
        }
    }
};
template <class T>
static __forceinline void AssignRef_s00ed0400(void*& member, T* value)
{
    T* old = (T*)member;
    if (value != old) {
        if (value)
            value->AddRef();
        member = value;
        if (old)
            old->Release();
    }
}
// @ 0x00ed0400
void cEditorPage::Init(void* parent, void* source)
{
    AssignRef_s00ed0400(mpData, (IRefData_s00ed0400*)source);

    void* mem = EA_Allocate(0x18, g_editorAllocName, 0, 0, 0, 0);
    cConnectionDialog* dialog = mem ? ((cConnectionDialog*)mem)->Construct() : 0;
    AssignRef_s00ed0400(mpLayout, (IRefLayout_s00ed0400*)dialog);

    unsigned int key[3];
    key[0] = 0xc01318c2;
    key[1] = 0x510a95b;
    key[2] = 0x40464100;
    ((cSPUILayout*)mpLayout)->Init(key, true, 0x5b598fa);
    ((cSPUILayout*)mpLayout)->SetParentWin((IWindow*)parent, true, 0x5b598fa);

    IWindow* win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x330c1ca5, true);
    AssignRef_s00ed0400(mpWinSlider, (IRefWindow_s00ed0400*)win);
    if (mpWinSlider)
        ((Fn2)(*(void***)mpWinSlider)[0x7c / 4])(mpWinSlider, 1, 1);

    win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x530c12d0, true);
    AssignRef_s00ed0400(mpWinMeter, (IRefWindow_s00ed0400*)win);

    win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x5bad010, true);
    AssignRef_s00ed0400(mpWinFrame, (IRefWindow_s00ed0400*)win);

    if (mpWinMeter) {
        float* area = (float*)((Fn0P)(*(void***)mpWinMeter)[0x34 / 4])(mpWinMeter);
        mRect[0] = area[0];
        mRect[1] = area[1];
        mRect[2] = area[2];
        mRect[3] = area[3];
    }

    mem = EA_Allocate(0x78, g_editorAllocName, 0, 0, 0, 0);
    cVerbIconRollover* roll = mem ? ((cVerbIconRollover*)mem)->Construct() : 0;
    AssignRef_s00ed0400(mpRollover, (IRefWindow_s00ed0400*)roll);
    ((Fn0)(*(void***)mpRollover)[0x1c / 4])(mpRollover);

    if (mpWinFrame)
        ((Fn1)(*(void***)mpWinFrame)[0x104 / 4])(mpWinFrame, (int)this);

    void* handler = (char*)this + 4;
    void* server = SP_MessageServer();
    mpServer = server;
    mpHandler = handler;
    mpMsgIds = &g_msgIds;
    mMsgCount = 3;
    mMsgUser = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < 3; ++i)
            ((Fn2)(*(void***)server)[0x24 / 4])(server, (int)handler, (int)g_msgIds[i]);
    }
}

// @ 0x00ed0660
void cEditorPage::Shutdown()
{
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA_RemoveHandler(server, mpHandler, mpMsgIds, (void*)mMsgCount, (void*)mMsgUser);
    }
    if (mpWinSlider) {
        void* p = mpWinSlider;
        mpWinSlider = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinFrame) {
        void* p = mpWinFrame;
        mpWinFrame = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinMeter) {
        void* p = mpWinMeter;
        mpWinMeter = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpLayout) {
        ((cSPUILayout*)mpLayout)->Shutdown(1);
        if (mpLayout) {
            void* p = mpLayout;
            mpLayout = 0;
            ((Fn0)(*(void***)p)[8 / 4])(p);
        }
    }
    if (mpRollover) {
        ((Fn0)(*(void***)mpRollover)[0x24 / 4])(mpRollover);
        if (mpRollover) {
            void* p = mpRollover;
            mpRollover = 0;
            ((Fn0)(*(void***)p)[4 / 4])(p);
        }
    }
    if (mpData) {
        cRefCounted* p = (cRefCounted*)mpData;
        mpData = 0;
        int count = --*(volatile int*)&p->mRefCount;
        if (count == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            ((Fn1)(*(void***)p)[0 / 4])(p, 1);
        }
    }
}

// The same strings and variants with their constructors and destructors.
struct cWStringValue : public cWString {
    const char* mAllocatorName;             // 0x0c
    cWStringValue(const wchar_t* text)
    {
        mBegin = 0;
        mEnd = 0;
        mCapacity = 0;
        RangeInitialize(text);
    }
    ~cWStringValue()
    {
        if ((int)((mCapacity - mBegin) & 0xfffffffe) > 2 && mBegin)
            operator_delete((void*)mBegin);
    }
};
struct cStringValue {
    unsigned int mData[5];
    cStringValue(unsigned int table, unsigned int id, const wchar_t* text);   // 0x006b5770
    ~cStringValue();                                                          // 0x006b5240
    const wchar_t* GetText();                                                 // 0x006b55c0
};
struct VariantValue : public Variant {
    VariantValue(const cWString& text);                                       // 0x005a74a0
    ~VariantValue()
    {
        if (mFlags & 4)
            Destruct(false);
    }
};
struct cRolloverReset { void Reset(); };                                      // 0x00605300
struct PointValue {
    float x, y;
    PointValue() {}
    PointValue(float ax, float ay) : x(ax), y(ay) {}
    PointValue(const PointValue& p) : x(p.x), y(p.y) {}
};
struct RectValue {
    float left, top, right, bottom;
    float GetWidth() const { return right - left; }
    float GetHeight() const { return bottom - top; }
    PointValue GetCenter() const { return PointValue((right + left) * 0.5f, (bottom + top) * 0.5f); }
};
typedef const RectValue* (__thiscall* GetAreaFn)(void*);
typedef PointValue* (__thiscall* ToGlobalFn)(void*, PointValue* result, PointValue point);
struct PropertyValue : public Variant {
    PropertyValue(const cWString& text);                                      // 0x005a74a0
    void Clear()
    {
        if (mFlags & 4)
            Destruct(false);
    }
};
struct RectCopy : public RectValue {
    RectCopy(const RectValue& r) { left = r.left; top = r.top; right = r.right; bottom = r.bottom; }
};
static __forceinline cVerbIconRollover* LoadRollover(void* const& member) { return (cVerbIconRollover*)LoadPointer(member); }
// @ 0x00ed0750
unsigned char cEditorPage::HandleEvent(int, void* evp)
{
    int* ev = (int*)evp;
    if (ev[2] == 10 && ev[3] == 1) {
        if ((void*)ev[6] == LoadPointer(mpWinFrame)) {
            const bool hasRollover = LoadPointer(mpRollover) != 0;
            if (hasRollover) {
                cStringValue name(0x81219557, 0x5f110b3, 0);
                cStringValue desc(0x81219557, 0x5f110b4, 0);
                cWStringValue label(g_labelFormat);
                cWStringValue nameText(name.GetText());
                cWStringValue descText(desc.GetText());

                PropertyValue property0(nameText);
                LoadRollover(mpRollover)->SetValue(0x331cc0e, &property0, 1, 0);
                property0.Clear();
                PropertyValue property1(label);
                LoadRollover(mpRollover)->SetValue(0x4d97708, &property1, 1, 0);
                property1.Clear();
                PropertyValue property2(descText);
                LoadRollover(mpRollover)->SetValue(0x331cc0f, &property2, 1, 0);
                property2.Clear();
                LoadRollover(mpRollover)->SetVisibility(0x4d97710, 0);
                ((Fn0)(*(void***)mpRollover)[0x20 / 4])(mpRollover);
                LoadRollover(mpRollover)->Layout();

                const RectValue* area = ((GetAreaFn)(*(void***)mpWinFrame)[0x38 / 4])(mpWinFrame);
                void* parent = (void*)((Fn0P)(*(void***)mpWinFrame)[0x10 / 4])(mpWinFrame);
                PointValue position;
                ((ToGlobalFn)(*(void***)parent)[0xc0 / 4])(parent, &position, area->GetCenter());

                void* manager = SP_WindowManager();
                void* mainWindow = (void*)((Fn0P)(*(void***)manager)[4 / 4])(manager);
                const RectCopy screen = *((GetAreaFn)(*(void***)mainWindow)[0x34 / 4])(mainWindow);
                const float margin = screen.GetWidth() * 0.025f;
                float offsetX = margin;
                const float offsetY = screen.GetHeight() * 0.033333335f;

                void* root = LoadRollover(mpRollover)->GetRootWindow();
                if (root) {
                    if (position.x > ((GetAreaFn)(*(void***)root)[0x38 / 4])(root)->GetWidth() * 0.5f)
                        offsetX = -((GetAreaFn)(*(void***)root)[0x38 / 4])(root)->GetWidth() - margin;
                }
                LoadRollover(mpRollover)->BeginUpdate();
                LoadRollover(mpRollover)->SetPositionAndOffset(position.x, position.y, offsetX, offsetY);
            }
        } else if (mpRollover) {
            ((cRolloverReset*)mpRollover)->Reset();
        }
    }
    return 0;
}

// @ 0x00ed0ab0
cMeterChild::cMeterChild()
{
    mUnk04 = 0;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_IMsgHandler;
    mpVtbl0 = &g_vtbl_Meter0;
    mpVtbl8 = &g_vtbl_Meter8;
    mFlag0c = 0;
    mPtr10 = 0;
    mPtr14 = 0;
    *(void**)((char*)this + 0x18) = 0;
    *(void**)((char*)this + 0x1c) = 0;
    mpServer = 0;
    *(void**)((char*)this + 0x24) = 0;
    *(void**)((char*)this + 0x28) = 0;
    *(void**)((char*)this + 0x2c) = 0;
    *(void**)((char*)this + 0x30) = 0;
    mpChild = 0;
    *(void**)((char*)this + 0x38) = 0;
}

// @ 0x00ed0b00
void cMeterChild::Destroy()
{
    *(void* volatile*)((char*)this + 0) = &g_vtbl_Meter0;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_Meter8;
    void* child = *(void* volatile*)((char*)this + 0x34);
    if (child)
        ((Fn0)(*(void***)child)[8 / 4])(child);
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA_RemoveHandler(server, *(void**)((char*)this + 0x24),
                         *(void**)((char*)this + 0x28),
                         *(void**)((char*)this + 0x2c),
                         *(void**)((char*)this + 0x30));
    }
    if (mPtr14)
        ((Fn0)(*(void***)mPtr14)[4 / 4])(mPtr14);
    if (mPtr10)
        ((Fn0)(*(void***)mPtr10)[4 / 4])(mPtr10);
    *(void* volatile*)((char*)this + 0) = &g_vtbl_RefCount;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_IMsgHandler;
}
