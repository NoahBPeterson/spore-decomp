// Scenario edit-mode behavior UI helpers near 0x00edf070 whose own source file is not known yet.
#include "types.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "SP/Accessor.h"
#include "SP/GameMode.h"
#include "EA/Hash/HashString.h"
#include "EA/Locale/EALocale.h"
#include "Spui/SPUIHelpers.h"

using EA::UTFWin::IWindow;

extern "C" void RemoveWindowCallback(UIWindowInterface* w, int cb) throw(...);   // 0x00807590
void FUN_00edcf60(int* control, float ratio);                                    // 0x00edcf60

// The body of 0x00edf730 (_at_00edf730.cpp) is here as well: with it in view cl knows that it keeps no address of the results.
// 0x00edf730  (a visible copy, not verified against retail; its row is with another file)
namespace SP { class cPropertyList; bool GetPropertyAsFloatArray(const cPropertyList* list, unsigned int id, int* count, float** values); }   // 0x006a08b0
extern "C" int g_015ac654;                                                                   // 0x015ac654
extern "C" __declspec(noinline) inline bool __cdecl FUN_00edf730(float value, int* outIndex, int* outLow, int* outHigh, int propId)
{
    if (outIndex == 0 || outLow == 0 || outHigh == 0)
        return false;
    void* obj = 0;
    void* pm = SP::PropertyManager();
    void* old = obj;
    if (old != 0) {
        obj = 0;
        ((void(__thiscall*)(void*))(*(void***)(old))[1])(old);
    }
    ((void (__thiscall*)(void*, int, int, void**))(*(void***)pm)[0x2c / 4])(pm, 0x2980610e, g_015ac654, &obj);
    if (obj == 0)
        return false;
    int count = 0;
    float* arr = 0;
    SP::GetPropertyAsFloatArray((const SP::cPropertyList*)obj, propId, &count, &arr);
    if (arr == 0 || count <= 2) {
        if (obj != 0)
            ((void (__thiscall*)(void*))(*(void***)obj)[1])(obj);
        return false;
    }
    *outLow = 0;
    *outHigh = count - 1;
    for (int i = 0; i < count; ++i) {
        if (arr[i] >= value) {
            *outIndex = i;
            if (obj != 0)
                ((void (__thiscall*)(void*))(*(void***)obj)[1])(obj);
            return true;
        }
    }
    if (obj != 0)
        ((void (__thiscall*)(void*))(*(void***)obj)[1])(obj);
    return false;
}

struct cSwatchItemUIPart_s00edf4c0 {       // the palette item UI embedded at +0x24
    virtual void v00();
    virtual void v04();
    virtual void v08();
};
struct cSwatchItemUI_s00edf4c0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    char pad04[0x20];
    cSwatchItemUIPart_s00edf4c0 mItemUI;   // +0x24
};
struct cSwatchItemData_s00edf2c0 {         // the object handed to the two palette windows
    char pad00[8];
    EA::COM::IUnknown32 mUnknown;          // +0x08
};

struct Ed {
    char pad00[0x14];
    cSwatchItemUI_s00edf4c0* mSwatchItem;  // +0x14
    IWindow* mWindow;                      // +0x18
    int F070(int id);
    void F4C0();
};

// @ 0x00edf070
int Ed::F070(int id)
{
    IWindow* const window = mWindow;
    if (window != 0)
        return (int)window->GetChild(id, true);
    return 0;
}

// For the two palette ids, adds or removes the user data of the child windows (the body of 0x00edf2c0;
// static, so cl passes its first argument in a register).
static __declspec(noinline) void __cdecl f00edf2c0(int obj, IWindow* window, int visible)
{
    IWindow** pWindow = &window;
    int ids[2];
    ids[0] = 0x3791005;
    ids[1] = 0x3791004;
    for (unsigned i = 0; i < 2; ++i) {
        IWindow* e = (*pWindow)->GetChild(ids[i], true);
        if (e != 0) {
            e->AddRef();
            ((void (__thiscall*)(IWindow*, unsigned int, int))(*(void***)e)[0x7c / 4])(e, 2, visible);
            if ((char)visible != 0)
                e->SetUserData(obj, 0);
            else
                e->SetUserData(obj, obj != 0 ? (EA::COM::IUnknown32*)((cSwatchItemData_s00edf2c0*)obj)->mUnknown.AsInterface((EA::COM::InterfaceId)0xee3f516e) : 0);
            e->Release();
        }
    }
}

__declspec(noinline) void __cdecl f00edf3c0(int window, int item, char flag);

struct cSwatchState_s00edf370 {
    int mField0;
    uint32_t mFlags;                       // +0x04
};
struct cSwatchModel_s00edf370 {
    char pad00[0x118];
    cSwatchState_s00edf370* mpState;       // +0x118
};
struct cPickerContext_s00edf370 {
    char pad00[0x4c];
    cSwatchModel_s00edf370* mpModel;       // +0x4c
};

// @ 0x00edf370
bool __cdecl f00edf370(int window, int* message, int context)
{
    if (((const EA::UTFWin::Message*)message)->mType == 0xc) {
        cSwatchState_s00edf370* const state = ((cPickerContext_s00edf370*)context)->mpModel->mpState;
        if (state == 0 || (((uint8_t)(state->mFlags >> 0xe) & 1) && !((uint8_t)(state->mFlags >> 0x12) & 1)))
            f00edf3c0(window, context, 0);
    }
    return false;
}

// @ 0x00edf3c0
void __cdecl f00edf3c0(int window, int item, char flag)
{
    if (flag) {
        f00edf2c0(item, (IWindow*)window, 0);
        AddWindowCallback((UIWindowInterface*)window, (void*)&f00edf370, 2, 0, (void*)item);
    } else {
        f00edf2c0(item, (IWindow*)window, 1);
        RemoveWindowCallback((UIWindowInterface*)window, (int)&f00edf370);
    }
}

// @ 0x00edf4c0
void Ed::F4C0()
{
    int item = (int)mSwatchItem;
    if (item == 0)
        return;
    IWindow* const window = mWindow;
    f00edf2c0(item, window, 1);
    RemoveWindowCallback((UIWindowInterface*)window, (int)&f00edf370);
    mSwatchItem->mItemUI.v08();
    mSwatchItem->v08();
    mSwatchItem = 0;
}

// @ 0x00edf830
void __cdecl SetValueField(IWindow* w, float value, bool b2, bool b1, uint32_t propId, const wchar_t* text)
{
    if (w == 0)
        return;
    w->SetFlag(1, true);
    IWindow* const caption = w->GetChild(0x7918378, true);
    if (caption != 0) {
        if (text != 0) {
            caption->SetText(text);
        } else {
            wchar_t buffer[0x20];
            EA::Locale::SetNumberString((int64_t)value, buffer, 0x20);
            caption->SetText(buffer);
        }
        caption->SetFlag(1, !b2 && !b1);
    }

    int index = 0;
    int low = 0;
    int high = 0;
    FUN_00edf730(value, &index, &low, &high, propId);

    IWindow* const slider = w->GetChild(0x742cd10, true);
    if (slider != 0) {
        ScrollBar* const bar = (ScrollBar*)slider->AsInterface((EA::COM::InterfaceId)0xf00a8a0);
        if (bar != 0) {
            bar->m9(low, 0);
            bar->m11(high, 0);
        }
    }

    const float ratio = ((float)index - (float)low) / (float)(high - low);
    FUN_00edcf60((int*)w->GetChild(0x742cd10, true), ratio);

    IWindow* child = w->GetChild(0x769d5a63, true);
    if (child != 0)
        child->SetFlag(1, b2);
    child = w->GetChild(0x769d5a64, true);
    if (child != 0)
        child->SetFlag(1, b1);
    child = w->GetChild(0xb698347b, true);
    if (child != 0)
        child->SetFlag(1, b2);
    child = w->GetChild(0xb698347a, true);
    if (child != 0)
        child->SetFlag(1, b1);
}

// ---- the scenario manager and records ----
namespace s00f3de30 { class cX { public: void* FUN_00f3e8a0(int id); }; }   // 0x00f3e8a0
class cSphere {
public:
    void f45970();                                                          // 0x00f45970
    void f45a80();                                                          // 0x00f45a80
};
namespace ns_f40d00 { void __fastcall FUN_00f41a10(int self, int dummy, int id); }   // 0x00f41a10
struct ScnRecBody { void DeselectTwo(int key); };                           // 0x00ed39a0
struct cRecords_s00edfbf0 {
    char pad00[0x14];
    ScnRecBody* mpBody;                                                     // +0x14
};
struct cGlobalUI_s00edfbf0 {
    char pad00[0x14];
    cRecords_s00edfbf0* mpRecords;                                          // +0x14
    char pad18[0x5c];
    cSphere* mpSphere;                                                      // +0x74
};
extern "C" cGlobalUI_s00edfbf0* gpGlobalUI;                                 // 0x016c7aa4

// ---- the asset browser launch ----
struct InitBlock { InitBlock* Init(); };                                    // 0x00644b10
struct RCBase;
struct TwoRef { void Release2(); };                                         // 0x00644b60
class cSPUIAssetBrowserLaunch;
extern "C" void __cdecl FUN_0064a990(cSPUIAssetBrowserLaunch* launch) throw(...);   // 0x0064a990

struct LaunchInfo_s00edfb30 {
    uint32_t mConfigID;       // +0x00
    uint32_t mGameMode;       // +0x04
    uint32_t m08, m0c;
    bool b10, b11, b12, b13, b14;
    char pad15[3];
    int m18, m1c, m20;
    bool b24;
    char pad25[3];
    uint32_t m28;
    bool b2c;
    char pad2d[3];
    uint32_t m30, m34;
    void* m38;
    uint32_t m3c, m40, m44;
};
struct cRecordKey_s00edfb30 {
    char pad00[0x28];
    int mKey0, mKey1, mKey2;  // +0x28
};

struct cHostBase_s00edfb30 {
    virtual void v00();
};
struct Host : public cHostBase_s00edfb30, public EA::Messaging::IHandler {
    int mOwner;               // +0x08
    int mKind;                // +0x0c
    int mArg;                 // +0x10
    char mFlag;               // +0x14
    void FB30(int owner, int kind, char flag, int arg);
    void FBF0(int* position);
};

// @ 0x00edfb30
void Host::FB30(int owner, int kind, char flag, int arg)
{
    mArg = arg;
    mFlag = flag;
    mKind = kind;
    mOwner = owner;
    s00f3de30::cX* const manager = (s00f3de30::cX*)gpGlobalUI->mpSphere;
    cRecordKey_s00edfb30* const record = (cRecordKey_s00edfb30*)manager->FUN_00f3e8a0(owner);

    LaunchInfo_s00edfb30 launch;
    ((InitBlock*)&launch)->Init();
    launch.mConfigID = EA::Hash::FNV1_String8("ScenarioGameplaySkinning", 0x811c9dc5, 1);
    launch.mGameMode = SP::GetCurrentGameMode();
    launch.m30 = 0xad0e52;
    launch.m18 = record->mKey0;
    launch.m1c = record->mKey1;
    launch.m20 = record->mKey2;
    launch.m38 = this;
    launch.b24 = false;
    launch.b11 = true;

    SP::MessageServer()->AddHandler(static_cast<EA::Messaging::IHandler*>(this), 0x30c11c7);
    FUN_0064a990((cSPUIAssetBrowserLaunch*)&launch);
    ((TwoRef*)&launch)->Release2();
}

struct cEditData_s00edfbf0 {
    char pad00[0x24];
    int mMode;                // +0x24
    int mPosition[3];         // +0x28
    char pad34[0x10];
    char mbDirty;             // +0x44
    char pad45[3];
    int mPreviewMode;         // +0x48
    char pad4c[4];
    int mPreviewPosition[3];  // +0x50
    char pad5c[0x10];
    char mbPreviewDirty;      // +0x6c
};
struct Obj { char fn253e0(); };                                             // 0x00f253e0
bool __fastcall fn27670(void* data);                                        // 0x00f27670

// @ 0x00edfbf0
void Host::FBF0(int* position)
{
    gpGlobalUI->mpSphere->f45970();
    s00f3de30::cX* const manager = (s00f3de30::cX*)gpGlobalUI->mpSphere;
    cEditData_s00edfbf0* const data = (cEditData_s00edfbf0*)manager->FUN_00f3e8a0(mOwner);
    if (mFlag != 0) {
        data->mPreviewMode = 2;
        data->mPreviewPosition[0] = position[0];
        data->mPreviewPosition[1] = position[1];
        data->mPreviewPosition[2] = position[2];
        data->mbPreviewDirty = 0;
    } else {
        const int old = data->mMode;
        data->mMode = 2;
        data->mPosition[0] = position[0];
        data->mPosition[1] = position[1];
        data->mPosition[2] = position[2];
        data->mbDirty = 0;
        char found = (char)((bool (__thiscall*)(void*))fn27670)(data);
        if (found == 0)
            found = ((Obj*)data)->fn253e0();
        if (found != 0 && data->mPreviewMode == 0 && old == 0)
            data->mPreviewMode = 1;
    }
    gpGlobalUI->mpRecords->mpBody->DeselectTwo(mOwner);
    ((void (__thiscall*)(void*, int))ns_f40d00::FUN_00f41a10)(gpGlobalUI->mpSphere, mOwner);
    gpGlobalUI->mpSphere->f45a80();
}
