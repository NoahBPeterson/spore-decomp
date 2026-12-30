// cl 15.00.  /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
// Kept apart from _at_00ee0000.cpp: with the bodies of the View functions in sight, cl keeps values in registers over
// their calls that retail loads again.
#include "game/types.h"
#include "cSPUILayout.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "SP/TerrainPaintViews.h"

void operator delete[](void*);                                                       // 0x00f47380
extern "C" void* gpGlobalUI;                                                         // 0x016c7aa4
void SetGlobalProperty(int id, float value);                                         // 0x005ca880
cSPVector3* ColorToVector3(cSPVector3* out, unsigned int color);                     // 0x00576ab0
extern "C" void FUN_00ed1350(void* window, int selected);                            // 0x00ed1350
extern "C" void FUN_00e12f80(void* window, bool flag) throw(...);                    // 0x00e12f80
extern "C" void __fastcall FUN_00f34560(char* self, int);                            // 0x00f34560
extern "C" void FUN_00f31ea0();                                                      // 0x00f31ea0
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);   // 0x00b5f950

struct CCList;
struct FloatVec;
struct Vec3Vec;
void __fastcall f_00eeb920(CCList* c, int, FloatVec* out1, Vec3Vec* out2);           // 0x00eeb920
struct View {                                            // defined in _at_00ee0000.cpp
    uint8_t HasWin(void* id);                            // 0x00eea8e0
    void SetEntryColor(void* id, float r, float g, float b);   // 0x00eea910
    void GetEntryColor(float* pOut, void* id);           // 0x00eeaa90
};

// The methods the handler uses of a palette window.
struct PaletteWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual uint32_t GetControlID();                     // +0x1c
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c(); virtual void w10();
    virtual void w14(); virtual void w18(); virtual void w1c(); virtual void w20(); virtual void w24();
    virtual void w28(); virtual void w2c(); virtual void w30(); virtual void w34(); virtual void w38();
    virtual void SetShadeColor(uint32_t color);          // +0x5c
    virtual void x00(); virtual void x04(); virtual void x08(); virtual void x0c(); virtual void x10();
    virtual void x14(); virtual void x18();
    virtual void SetFlag(int flag, int on);              // +0x7c
};

struct PaletteColor {
    float x, y, z;
    PaletteColor() {}
    PaletteColor(const PaletteColor& other) : x(other.x), y(other.y), z(other.z) {}
    float Sum() const { return x + y + z; }
};

struct PalettePointList {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    PalettePointList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PalettePointList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};

struct PaletteMessage {
    int mUnk00, mUnk04;
    uint32_t mData;                                      // +0x08
    int mUnk0c;
    char* mpSender;                                      // +0x10
};

// The real functions with the argument types this caller needs.
struct PalettePicker {
    void SetColor(const PaletteColor& color) { ((cSPEditorColorPicker_s005a_4250*)this)->SetColor((const SP::cSPColorRGB_s005a_4250&)color); }
};
struct TerrainPoints {
    typedef PaletteColor (View::*GetColorFn)(void* id);
    typedef void (View::*SetColorFn)(void* id, PaletteColor color);
};
struct TerrainSphere {
    void Reset() { ((s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }
    void SetStop3(const PaletteColor& c) { ((cTerrainSphereView_s00f32030*)this)->SetStop3((const RampPoint&)c); }
    void SetPointA(const PaletteColor& c) { ((cTerrainSphereView_s00f32030*)this)->SetPointA((const RampPoint&)c); }
    void SetPointB(const PaletteColor& c) { ((cTerrainSphereView_s00f32030*)this)->SetPointB((const RampPoint&)c); }
    void SetStop2(const PaletteColor& c) { ((cTerrainSphereView_s00f32030*)this)->SetStop2((const RampPoint&)c); }
    void Update() { ((void (__fastcall*)(void*))(void*)&FUN_00f34560)(this); }
    void SetPoints(PalettePointList* heights, PalettePointList* colors)
    { ((s00f338c0::cTerrainSphere*)this)->SetTerrainVectors((s00f338c0::FloatVector*)heights, (s00f338c0::Vector3Vector*)colors); }
};
inline void CollectPoints(View* view, PalettePointList* heights, PalettePointList* colors)
{ ((void (__thiscall*)(View*, PalettePointList*, PalettePointList*))&f_00eeb920)(view, heights, colors); }

struct TerrainPalette {
    char mPad00[0x18];
    EA::AutoRefCount<cSPUILayout> mLayout;               // +0x18
    EA::AutoRefCount<View> mView;                        // +0x1c
    EA::AutoRefCount<PalettePicker> mPicker;             // +0x20
    EA::AutoRefCount<PaletteWindow> mCurrent;            // +0x24
    bool HandleMessage(uint32_t id, const PaletteMessage* message);
};

// @ 0x00ee7240
bool TerrainPalette::HandleMessage(uint32_t id, const PaletteMessage* message)
{
    TerrainSphere* const sphere = *(TerrainSphere**)((char*)gpGlobalUI + 0x18);
    switch (id) {
    case 0x7e19b84: {   // one of the palette's windows was picked
        PaletteWindow* const window = (PaletteWindow*)message->mData;
        if (window && mView->HasWin(window) && mLayout) {
            *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&mCurrent = (EA::UTFWinControls::IWinText*)window;
            FUN_00ed1350(mLayout->FindWindowByID(0x7e07cc0, true), 0);
            FUN_00ed1350(mLayout->FindWindowByID(0x7e07cc1, true), 0);
            FUN_00ed1350(mLayout->FindWindowByID(0x7e07cc2, true), 0);
            FUN_00ed1350(mLayout->FindWindowByID(0x7e07cc3, true), 0);
            if (mPicker) {
                FUN_00e12f80(mLayout->FindWindowByID(0xd68f3fd2, true), true);
                mPicker->SetColor((mView.get()->*(TerrainPoints::GetColorFn)&View::GetEntryColor)(window));
            }
        }
        break;
    }
    case 0x7e1ea71: {
        PaletteWindow* const window = (PaletteWindow*)mLayout->FindWindowByID(0xd68f3fd2, true);
        if (window)
            window->SetFlag(1, 0);
        break;
    }
    case 0xd69290d7: {   // the points changed: rebuild the terrain's colours
        sphere->Reset();
        PalettePointList heights, colors;
        CollectPoints(mView, &heights, &colors);
        sphere->SetPoints(&heights, &colors);
        sphere->Update();
        ((void (__fastcall*)(void*))(void*)&FUN_00f31ea0)(sphere);
        break;
    }
    case 0xd69290d8: {
        PalettePointList heights, colors;
        CollectPoints(mView, &heights, &colors);
        sphere->SetPoints(&heights, &colors);
        break;
    }
    case 0x90e08f60: {   // the colour picker reports a new colour
        if (message->mpSender && sphere && message->mpSender - 8 == (char*)mPicker.mpObject) {
            const uint32_t packed = message->mData;
            PaletteColor color;
            ColorToVector3((cSPVector3*)&color, packed);
            if (mCurrent) {
                if (mLayout->FindWindowByID(mCurrent->GetControlID() - 0x410, true))
                    ((PaletteWindow*)mLayout->FindWindowByID(mCurrent->GetControlID() - 0x410, true))->SetShadeColor(packed);
            }
            switch (mCurrent->GetControlID()) {
            case 0x7e07cc0:
                sphere->Reset();
                sphere->SetStop3(PaletteColor(color));
                sphere->Update();
                SetGlobalProperty(0x7b1794db, color.Sum());
                break;
            case 0x7e07cc2:
                sphere->Reset();
                sphere->SetPointA(PaletteColor(color));
                sphere->Update();
                SetGlobalProperty(0x9b06d0eb, color.Sum());
                break;
            case 0x7e07cc1:
                sphere->Reset();
                sphere->SetPointB(PaletteColor(color));
                sphere->Update();
                SetGlobalProperty(0x7b1794db, color.Sum());
                break;
            case 0x7e07cc3:
                sphere->Reset();
                sphere->SetStop2(PaletteColor(color));
                sphere->Update();
                SetGlobalProperty(0x9b06d0eb, color.Sum());
                break;
            case 0x7e099a3:
                if (mView->HasWin(mCurrent)) {
                    View* const& view = mView.mpObject;
                    (view->*(TerrainPoints::SetColorFn)&View::SetEntryColor)(mCurrent, color);
                }
                break;
            }
        }
        break;
    }
    }
    return false;
}
