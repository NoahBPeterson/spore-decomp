// src/game/UTFSpore_Win32/InputMan.cpp -- migrated from slice(s) s008d1b30, s008d2590 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/InputMan.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int vKey);
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int nVirtKey);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardState(unsigned char* lpKeyState);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void* lpPoint);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int x, int y);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int nIndex);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* h, const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);
extern "C" int __stdcall DirectInput8Create(void* hinst, unsigned version, const void* riid, void** out, void* outer); // 0x012094e0
struct InterfaceId { unsigned long mData1; unsigned short mData2, mData3; unsigned char mData4[8]; };
extern "C" extern const InterfaceId IID_IDirectInput8W = {   // 0x014f8f44  (dinput.h value)
    0xbf798031, 0x483a, 0x4da2, { 0xaa, 0x99, 0x5d, 0x64, 0xed, 0x36, 0x97, 0x00 } };
extern "C" char c_dfDIJoystick2[];      // 0x014f8e9c  (dinput8)
#include <math.h>
#include <string.h>
#include "EA/Allocator/ICoreAllocator.h"
#include <intrin.h>

// ---- items of slice s008d2590 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct POINT_ { int x, y; };
struct DeviceInfo {
    int type;
    int unused;
    unsigned index;
    wchar_t name[32];
};
struct IDirectInput8W_ {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall CreateDevice(const void* guid, void** dev, void* outer); // +0x0c
    virtual long __stdcall EnumDevices(unsigned long type, void* cb, void* ctx, unsigned long flags); // +0x10
};
struct DIJOYSTATE_ {
    long lX, lY, lZ, lRx, lRy, lRz;
    long rglSlider[2];
    unsigned long rgdwPOV[4];
    unsigned char rgbButtons[32];
};
struct IDirectInputDevice8W_ {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void* caps);
    virtual long __stdcall EnumObjects(void* cb, void* ctx, unsigned long flags);
    virtual long __stdcall GetProperty(const void* prop, void* header);
    virtual long __stdcall SetProperty(const void* prop, const void* header);
    virtual long __stdcall Acquire();                                   // +0x1c
    virtual long __stdcall Unacquire();
    virtual long __stdcall GetDeviceState(unsigned long cb, void* data); // +0x24
    virtual long __stdcall GetDeviceData(unsigned long cb, void* data, unsigned long* count, unsigned long flags);
    virtual long __stdcall SetDataFormat(const void* format);
    virtual long __stdcall SetEventNotification(void* event);
    virtual long __stdcall SetCooperativeLevel(void* hwnd, unsigned long flags);
    virtual long __stdcall GetObjectInfo(void* info, unsigned long obj, unsigned long how);
    virtual long __stdcall s15();
    virtual long __stdcall s16();
    virtual long __stdcall s17();
    virtual long __stdcall s18();
    virtual long __stdcall s19();
    virtual long __stdcall s20();
    virtual long __stdcall s21();
    virtual long __stdcall s22();
    virtual long __stdcall s23();
    virtual long __stdcall s24();
    virtual long __stdcall Poll();                                      // +0x64
};
struct XINPUT_GAMEPAD_ {
    unsigned short wButtons;
    unsigned char bLeftTrigger;
    unsigned char bRightTrigger;
    short sThumbLX, sThumbLY, sThumbRX, sThumbRY;
};
struct XINPUT_STATE_ {
    unsigned long dwPacketNumber;
    XINPUT_GAMEPAD_ Gamepad;
};
unsigned long (__stdcall *g_XInputGetState)(unsigned long, XINPUT_STATE_*);        // 0x1667a5c
unsigned long (__stdcall *g_XInputSetState)(unsigned long, void*);                 // 0x1667a60
unsigned long (__stdcall *g_XInputGetCapabilities)(unsigned long, unsigned long, void*); // 0x1667a64
unsigned long (__stdcall *g_XInputGetDSoundAudioDeviceGuids)(unsigned long, void*, void*); // 0x1667a68
extern bool g_bXInputInitialized;                                                          // 0x1667a58
namespace EA {
namespace Input {
class InputMan;
}
}
namespace EA {
namespace Input {
class Device { public:
    virtual ~Device() {}
};
}
}
namespace EA {
namespace Input {
class Controller : public Device { public:
    InputMan* mpInputMan;
    unsigned mnIndex;
    unsigned short mRepeatCount[24];
    float mState[24];
    bool mbAvailable;
    unsigned mnLastEventTime;
    bool mbXInputDevice;
    unsigned mnXInputIndex;
    IDirectInputDevice8W_* mpDIController;
    int mAxisMapping[4];

    Controller()
        : mpInputMan(0), mnIndex(0), mbAvailable(false), mnLastEventTime(0), mbXInputDevice(false), mpDIController(0)
    {
        memset(mRepeatCount, 0, sizeof(mRepeatCount));
        memset(mState, 0, sizeof(mState));
        for (int i = 0; i < 4; ++i) mAxisMapping[i] = 0;
    }
    virtual ~Controller() {}

    void GetDeviceInfo(DeviceInfo* info);
    float GetControlValue(unsigned id, bool bBinary);
    bool GetControlButton(unsigned id, bool bPressed);
    bool GetControlStates(float* out, bool bBinary);
};
}
}
bool IsKeyDown(unsigned vk, unsigned modifiers);  // 0x008d3200 (defined below; used by a stub's inline body)
namespace EA {
namespace Input {
class Keyboard : public Device { public:
    InputMan* mpInputMan;
    unsigned mnIndex;
    bool mbAvailable;

    Keyboard() : mpInputMan(0), mnIndex(0), mbAvailable(false) {}
    virtual ~Keyboard() {}
    void GetDeviceInfo(DeviceInfo* info);
    bool GetKeyboardState(unsigned char* out);
    void GetLocale(wchar_t* out);
    bool IsToggleKeyOn(unsigned vk);
    bool IsKeyDown(unsigned vk, unsigned modifiers);
};
}
}
namespace EA {
namespace Input {
class Mouse : public Device { public:
    InputMan* mpInputMan;
    unsigned mnIndex;
    bool mbAvailable;
    int mXMin, mYMin, mXMax, mYMax;

    Mouse() : mpInputMan(0), mnIndex(0), mbAvailable(false), mXMin(0x80000000), mYMin(0x80000000), mXMax(0x7fffffff), mYMax(0x7fffffff) {}
    virtual ~Mouse() {}
    void GetDeviceInfo(DeviceInfo* info);
    void SetBounds(int xmin, int ymin, int xmax, int ymax);
    void GetBounds(int* xmin, int* ymin, int* xmax, int* ymax);
    bool GetPosition(int* x, int* y);
    bool SetPosition(int x, int y, bool bRelative);
    bool GetButtons(unsigned char* out);
    bool IsButtonDown(unsigned code);
};
}
}
namespace EA {
namespace Input {
class InputMan { public:
    virtual ~InputMan();
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void OnControllerAvailability(Controller* c, bool bAvailable) = 0;   // +0x20

    void* mpDeviceChangeCallback;
    void* mpDeviceChangeCallbackContext;
    void (*mpPollCompletionCallback)(InputMan*, void*);
    void* mpPollCompletionCallbackContext;
    void* mpEventCallback;
    void* mpEventCallbackContext;
    unsigned mnEventCallbackDeviceTypeMask;
    bool mbInitialized;
    float mfNoiseThreshold;
    float mfBinaryThreshold;
    float mfAutomaticPollingRateMS;
    int mnLogLevel;
    Controller mController[4];
    Keyboard mKeyboard;
    Mouse mMouse;
    IDirectInput8W_* mpDI;
    unsigned mnDIEnumCount;
    IDirectInputDevice8W_* mpDIEnumControllers[4];

    InputMan();
    void UpdateController(unsigned idx);
    void PollAll();
    bool Init();                                                           // 0x8d1df0
    bool Shutdown();                                                       // 0x8d20c0
    void SetConfig(int id, float v);                                       // 0x8d2110
    unsigned EnumDevices(void* out, unsigned count);                       // 0x8d21a0
    void* GetDeviceByType(int type, unsigned idx);                         // 0x8d2250
    void* SetDeviceChangeCallback(void* cb, int unused, void* ctx);        // 0x8d2290
    void FireDeviceChangeCallback(int a, int b);                           // 0x8d22b0
    void* SetPollCompletionCallback(void* cb, int unused, void* ctx);      // 0x8d22d0
    void* SetEventCallback(unsigned mask, void* cb, void* ctx);            // 0x8d22f0
    void FireEventCallback(void* p);                                       // 0x8d2310
};
}
}
bool ApplyThresholds(float v, float noise, float bin, float* out, unsigned short* count, unsigned dt); // 0x8d1cf0
// ---- items of slice s008d2590 end

// ---- items of slice s008d1b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
short* StrIStrW(short* hay, short* needle);                        // 0x0092cc90, EACRT.cpp
struct IDirectInput8W__s008d_1b30 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual long __stdcall AddRef();
    virtual unsigned long __stdcall Release();                                            // +0x08
    virtual long __stdcall CreateDevice(const void* guid, void** dev, void* outer);        // +0x0c
    virtual long __stdcall s4();
    virtual long __stdcall EnumDevices(unsigned type, void* cb, void* ctx, unsigned flags); // +0x14
    virtual long __stdcall s6();
    virtual long __stdcall s7();
    virtual long __stdcall s8();
    virtual long __stdcall s9();
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall s14();
    virtual long __stdcall s15();
};
struct IDirectInputDevice8W__s008d_1b30 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void* caps);                   // +0x0c
    virtual long __stdcall s4();
    virtual long __stdcall s5();
    virtual long __stdcall s6();
    virtual long __stdcall Acquire();                                     // +0x1c
    virtual long __stdcall Unacquire();
    virtual long __stdcall GetDeviceState(unsigned long cb, void* data);  // +0x24
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall SetDataFormat(const void* fmt);                // +0x38
    virtual long __stdcall s15();
    virtual long __stdcall s16();
    virtual long __stdcall s17();
    virtual long __stdcall SetProperty(const void* guid, const void* hdr); // +0x2c
    virtual long __stdcall s19();
    virtual long __stdcall s20();
    virtual long __stdcall s21();
    virtual long __stdcall s22();
    virtual long __stdcall s23();
    virtual long __stdcall s24();
    virtual long __stdcall Poll();                                        // +0x64
};
namespace EA {
namespace Input {
class InputMan_s008d_1b30;
}
}
namespace EA {
namespace Input {
class Device_s008d_1b30 { public:
    virtual ~Device_s008d_1b30() {}
    virtual bool GetDeviceState(unsigned long cb, void* data) { return false; }
    virtual void Unacquire() {}
    virtual void Acquire() {}
    virtual bool Poll() { return false; }
};
}
}
namespace EA {
namespace Input {
class Controller_s008d_1b30 : public Device_s008d_1b30 { public:
    InputMan_s008d_1b30* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    unsigned short mRepeatCount[24];    // +0x0c
    float mState[24];                   // +0x3c
    bool mbAvailable;                   // +0x9c
    unsigned mnLastEventTime;           // +0xa0
    bool mbXInputDevice;                // +0xa4
    unsigned mnXInputIndex;             // +0xa8
    IDirectInputDevice8W__s008d_1b30* mpDIController; // +0xac
    int mAxisMapping[4];                // +0xb0

    void GetDeviceInfo(DeviceInfo* info);  // 0x008d2b50 (EA::Input::Controller::GetDeviceInfo)
    float GetControlValue(unsigned id, bool bBinary);  // 0x008d2b80 (EA::Input::Controller::GetControlValue)
    bool GetControlButton(unsigned id, bool bPressed);  // 0x008d2c20 (EA::Input::Controller::GetControlButton)
    bool GetControlStates(float* out, bool bBinary);  // 0x008d2c60 (EA::Input::Controller::GetControlStates)
};
}
}
namespace EA {
namespace Input {
class Keyboard_s008d_1b30 : public Device_s008d_1b30 { public:
    InputMan_s008d_1b30* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    bool mbAvailable;                   // +0x0c
};
}
}
namespace EA {
namespace Input {
class Mouse_s008d_1b30 : public Device_s008d_1b30 { public:
    InputMan_s008d_1b30* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    bool mbAvailable;                   // +0x0c
    int mXMin, mYMin, mXMax, mYMax;     // +0x10
};
}
}
namespace EA {
namespace Input {
class InputMan_s008d_1b30 { public:
    virtual ~InputMan_s008d_1b30();                                                  // +0x00
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void OnControllerAvailability(Controller_s008d_1b30* c, bool bAvailable); // +0x20

    void* mpDeviceChangeCallback;          // +0x04
    void* mpDeviceChangeCallbackContext;   // +0x08
    void* mpPollCompletionCallback;        // +0x0c
    void* mpPollCompletionCallbackContext; // +0x10
    void* mpEventCallback;                 // +0x14
    void* mpEventCallbackContext;          // +0x18
    unsigned mnEventCallbackDeviceTypeMask;// +0x1c
    bool mbInitialized;                    // +0x20
    float mfNoiseThreshold;                // +0x24
    float mfBinaryThreshold;               // +0x28
    float mfAutomaticPollingRateMS;        // +0x2c
    int mnLogLevel;                        // +0x30
    Controller_s008d_1b30 mController[4];             // +0x34
    Keyboard_s008d_1b30 mKeyboard;                    // +0x334
    Mouse_s008d_1b30 mMouse;                          // +0x344
    IDirectInput8W__s008d_1b30* mpDI;                 // +0x364
    unsigned mnDIEnumCount;                // +0x368
    IDirectInputDevice8W__s008d_1b30* mpDIEnumControllers[4]; // +0x36c

    InputMan_s008d_1b30();
    void GetControllerDeviceInfo(unsigned idx, DeviceInfo* info);          // 0x8d2330
    bool UpdateControl(Controller_s008d_1b30* c, int idx, float v, char bNormalized, unsigned dt); // 0x8d24e0
    void UpdateController(unsigned idx);  // 0x008d2590 (EA::Input::InputMan::UpdateController)
    void PollAll();  // 0x008d31b0 (EA::Input::InputMan::PollAll)
    bool Init();                                                           // 0x8d1df0
    bool Shutdown();                                                       // 0x8d20c0
    void SetConfig(int id, float v);                                       // 0x8d2110
    unsigned EnumDevices(void* out, unsigned count);                       // 0x8d21a0
    void* GetDeviceByType(int type, unsigned idx);                         // 0x8d2250
    void* SetDeviceChangeCallback(void* cb, int unused, void* ctx);        // 0x8d2290
    void FireDeviceChangeCallback(int a, int b);                           // 0x8d22b0
    void* SetPollCompletionCallback(void* cb, int unused, void* ctx);      // 0x8d22d0
    void* SetEventCallback(unsigned mask, void* cb, void* ctx);            // 0x8d22f0
    void FireEventCallback(void* p);                                       // 0x8d2310
};
}
}
// ---- items of slice s008d1b30 end

// @ 0x008d1cf0
bool ApplyThresholds(float v, float noise, float bin, float* out, unsigned short* count, unsigned dt)
{
    bool found = false;
    float a = fabsf(v);
    if (noise > a)
        v = 0.0f;
    else
        v = (v < -1.0f) ? -1.0f : ((v > 1.0f) ? 1.0f : v);
    *out = v;
    if (bin > a) {
        unsigned short cnt = *count;
        if (cnt == 0 || cnt == 0xffff)
            *count = 0;
        else
            *count = 0xffff;
    } else if (dt > 200 && *count < 0xfffd) {
        *count = *count + 1;
        found = true;
    }
    return found;
}

// @ 0x008d1da0
bool __stdcall EnumDeviceCallback(void* instanceGuid, void* userData)
{
    EA::Input::InputMan* man = (EA::Input::InputMan*)userData;
    if (instanceGuid && man->mnDIEnumCount < 4) {
        int r = man->mpDI->CreateDevice((char*)instanceGuid + 4,
                                        (void**)&man->mpDIEnumControllers[man->mnDIEnumCount], 0);
        if (r >= 0)
            man->mnDIEnumCount++;
    }
    return man->mnDIEnumCount < 4;
}

struct DIDeviceCaps_s008d1df0 { unsigned long dwSize; unsigned long rest[10]; };          // DIDEVCAPS, 0x2c bytes
struct DIObjectInstance_s008d1df0 { unsigned long dwSize; unsigned char body[0x23c]; };   // DIDEVICEOBJECTINSTANCEW, 0x240 bytes

// @ 0x008d1df0
bool EA::Input::InputMan::Init()
{
    if (mbInitialized)
        return true;

    mbInitialized = true;
    for (unsigned i = 0; i < 4; ++i) {
        mController[i].mpInputMan = this;
        mController[i].mnIndex = i;
        mController[i].mbAvailable = false;
    }
    mKeyboard.mpInputMan = this;
    mKeyboard.mnIndex = 0;
    mKeyboard.mbAvailable = true;
    mMouse.mpInputMan = this;
    mMouse.mnIndex = 0;
    mMouse.mbAvailable = true;

    bool bXInput = false;
    if (g_bXInputInitialized) {
        for (unsigned i = 0; i < 4; ++i) {
            char state[16];
            if (g_XInputGetState(i, (XINPUT_STATE_*)state) != 0)
                continue;
            bXInput = true;
            break;
        }
    }
    mnDIEnumCount = 0;
    if (!bXInput) {
        void* hinst = GetModuleHandleA(0);
        if (DirectInput8Create(hinst, 0x800, &IID_IDirectInput8W, (void**)&mpDI, 0) >= 0 &&
            mpDI->EnumDevices(4, (void*)EnumDeviceCallback, this, 1) >= 0) {
            for (unsigned i = 0; i < mnDIEnumCount; ++i) {
                mController[i].mpDIController = mpDIEnumControllers[i];
                mController[i].mpDIController->SetDataFormat(c_dfDIJoystick2);
                if (mController[i].mpDIController->Acquire() >= 0)
                    mController[i].mbAvailable = true;
                DIDeviceCaps_s008d1df0 caps;
                caps.dwSize = 0x2c;
                mController[i].mpDIController->GetCapabilities(&caps);
                mController[i].mAxisMapping[0] = 0;
                mController[i].mAxisMapping[1] = 1;
                mController[i].mAxisMapping[2] = 3;
                mController[i].mAxisMapping[3] = 4;
                DIObjectInstance_s008d1df0 oi;
                oi.dwSize = 0x240;
                memset(oi.body, 0, 0x23c);
                if (mController[i].mpDIController->GetObjectInfo(&oi, 0xc, 1) < 0 || mController[i].mpDIController->GetObjectInfo(&oi, 0x10, 1) < 0) {
                    if (mController[i].mpDIController->GetObjectInfo(&oi, 8, 1) < 0 || mController[i].mpDIController->GetObjectInfo(&oi, 0x14, 1) < 0) {
                        if (mController[i].mpDIController->GetObjectInfo(&oi, 8, 1) >= 0 && mController[i].mpDIController->GetObjectInfo(&oi, 0x18, 1) >= 0) {
                            mController[i].mAxisMapping[2] = 6;
                            mController[i].mAxisMapping[3] = 2;
                        }
                    } else {
                        mController[i].mAxisMapping[2] = 2;
                        mController[i].mAxisMapping[3] = 5;
                    }
                }
            }
        }
    }

    for (unsigned i = mnDIEnumCount; i < 4; ++i) {
        mController[i].mbXInputDevice = g_bXInputInitialized;
        mController[i].mnXInputIndex = i - mnDIEnumCount;
    }
    OnControllerAvailability((EA::Input::Controller*)&mKeyboard, mKeyboard.mbAvailable);
    OnControllerAvailability((EA::Input::Controller*)&mMouse, mMouse.mbAvailable);
    for (unsigned i = 0; i < 4; ++i)
        OnControllerAvailability(&mController[i], mController[i].mbAvailable);
    return true;
}

// @ 0x008d20c0
bool EA::Input::InputMan::Shutdown()
{
    if (!mbInitialized)
        return true;
    mbInitialized = false;
    mController[0].mpDIController = 0;
    mController[1].mpDIController = 0;
    mController[2].mpDIController = 0;
    mController[3].mpDIController = 0;
    _ReadWriteBarrier();
    IDirectInput8W_* di = mpDI;
    mnDIEnumCount = 0;
    if (di) {
        di->Release();
        mpDI = 0;
    }
    return true;
}

// @ 0x008d2110
void EA::Input::InputMan::SetConfig(int id, float v)
{
    switch (id) {
    case 1:
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        mfNoiseThreshold = v;
        return;
    case 2:
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        mfBinaryThreshold = v;
        return;
    case 3:
        mfAutomaticPollingRateMS = v;
        return;
    case 4:
        mnLogLevel = (int)v;
        return;
    }
}
short * StrIStrW(short *, short *);

static inline bool NotNull(void* p) { return p != 0; }

struct il2c_vc0_s008d21a0 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc1_s008d21a0 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc2_s008d21a0 {
    virtual void s0();
    virtual void s1(int);
};
// @ 0x008d21a0
unsigned EA::Input::InputMan::EnumDevices(void* out, unsigned count)
{
    int t1006 = 0;
    int t1007 = (int)out;
    int t1008 = (int)this + 52;
    int t14 = 4;
    do {
        if ((unsigned int)t1006 < count) {
            if ((int)out != 0) {
                ((il2c_vc0_s008d21a0*)t1008)->s1(t1007);
            }
            t1006 = t1006 + 1;
            t1007 = t1007 + 140;
        }
        t1008 = t1008 + 192;
        t14 = t14 - 1;
    } while (t14 != 0);
    if ((unsigned int)t1006 < count) {
        if ((int)out != 0) {
            ((il2c_vc1_s008d21a0*)(((int)this + 820)))->s1(((t1006 * 140) + (int)out));
        }
        t1006 = t1006 + 1;
        if ((unsigned int)t1006 < count) {
            if ((int)out != 0) {
                ((il2c_vc2_s008d21a0*)((int)this + 836))->s1(((t1006 * 140) + (int)out));
            }
            t1006 = t1006 + 1;
        }
    }
    return (unsigned)(t1006);
}

// @ 0x008d2250
void* EA::Input::InputMan::GetDeviceByType(int type, unsigned idx)
{
    void* r = 0;
    switch (type) {
    case 1:
        if (idx < 4)
            r = &mController[idx];
        break;
    case 2:
        r = &mMouse;
        break;
    case 4:
        r = &mKeyboard;
        break;
    }
    return r;
}

// @ 0x008d2290
void* EA::Input::InputMan::SetDeviceChangeCallback(void* cb, int unused, void* ctx)
{
    void* old = mpDeviceChangeCallback;
    mpDeviceChangeCallback = cb;
    mpDeviceChangeCallbackContext = ctx;
    return old;
}

// @ 0x008d22b0
void EA::Input::InputMan::FireDeviceChangeCallback(int a, int b)
{
    if (mpDeviceChangeCallback)
        ((void (__cdecl*)(int, int, void*))mpDeviceChangeCallback)(
            a, b, mpDeviceChangeCallbackContext);
}

// @ 0x008d22d0
void* EA::Input::InputMan::SetPollCompletionCallback(void* cb, int unused, void* ctx)
{
    void* old = (void*)mpPollCompletionCallback;
    mpPollCompletionCallback = (void (*)(InputMan*, void*))cb;
    mpPollCompletionCallbackContext = ctx;
    return old;
}

// @ 0x008d22f0
void* EA::Input::InputMan::SetEventCallback(unsigned mask, void* cb, void* ctx)
{
    void* old = mpEventCallback;
    mpEventCallback = cb;
    mpEventCallbackContext = ctx;
    mnEventCallbackDeviceTypeMask = mask;
    return old;
}

// @ 0x008d2310
void EA::Input::InputMan::FireEventCallback(void* p)
{
    if (mpEventCallback)
        ((void (__cdecl*)(void*, void*))mpEventCallback)(p, mpEventCallbackContext);
}

struct il2c_fr0_s008d2330 {
    int v_l1676;
    int v_l1672[143];
    int v_l1100;
    int v_l1096[9];
    int v_l1060[265];
};
struct il2c_gm0_s008d2330 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0_s008d2330::*il2c_gp0_s008d2330)(unsigned int, unsigned int);
extern "C" unsigned char g_013cc4f0[];
extern "C" unsigned char g_014357f0[];
extern "C" unsigned char g_014357f8[];
extern "C" unsigned char g_01435804[];
extern "C" unsigned char g_01435828[];
// @ 0x008d2330
void EA::Input::InputMan_s008d_1b30::GetControllerDeviceInfo(unsigned idx, DeviceInfo* info)
{
    int t1010, t1018;
    il2c_fr0_s008d2330 fr0;
    int t1006 = (int)info + 12;
    int t1007 = (int)g_01435828;
    *(int*)(char*)info = 1;
    *(int*)((char*)info + 4) = 6;
    *(int*)((char*)info + 8) = (int)idx;
    int t5001 = t1006;
    do {
        t1010 = *(unsigned short*)t1007;
        *(unsigned short*)t5001 = (unsigned short)((unsigned short)t1010);
        t1007 = t1007 + 2;
        t5001 = t5001 + 2;
    } while ((unsigned short)t1010 != 0);
    int t1014 = ((int)idx * 192) + (int)this;
    if (*(unsigned char*)((char*)((int)idx * 192) + (int)this + 216) != (unsigned char)t1010) {
        int t1015 = (int)g_01435804;
        int t5002 = t1006;
        do {
            t1018 = *(unsigned short*)t1015;
            *(unsigned short*)t5002 = (unsigned short)((unsigned short)t1018);
            t1015 = t1015 + 2;
            t5002 = t5002 + 2;
        } while ((unsigned short)t1018 != 0);
        *(int*)((char*)info + 4) = 3;
        return;
    }
    if (*(int*)((char*)t1014 + 224) != 0) {
        fr0.v_l1100 = 1100;
        ((void(__cdecl*)(void*, int, unsigned int))&memset)((void*)((int)&fr0.v_l1096), 0, 1096);
        int t1027 = *(int*)((char*)t1014 + 224);
        int t1030 = (int)&fr0.v_l1100;
        if ((int)(((il2c_gm0_s008d2330*)t1030)->*(*(il2c_gp0_s008d2330*)&(*(int*)((char*)*(int*)t1027 + 60))))(t1027, t1030) >= 0) {
            ((void (__cdecl*)(...))(*(int*)g_013cc4f0))(t1006, ((int)&fr0.v_l1060), 64);
            *(unsigned short*)((char*)info + 138) = (unsigned short)(0);
            if ((int)StrIStrW((short *)t1006, (short *)g_014357f8) != 0) {
                if ((int)StrIStrW((short *)t1006, (short *)g_014357f0) != 0) {
                    *(int*)((char*)info + 4) = 3;
                    return;
                }
            }
            fr0.v_l1676 = 576;
            memset((void*)((int)&fr0.v_l1672), 0, 572);
            int t1049 = *(int*)((char*)t1014 + 224);
            int t1050 = *(int*)t1049;
            int t1051 = (int)&fr0.v_l1676;
            int t1053 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)t1050 + 56)))(t1049, t1051, 12, 1);
            if (t1053 >= 0) {
                int t1056 = *(int*)((char*)t1014 + 224);
                int t1057 = *(int*)t1056;
                int t1058 = (int)&fr0.v_l1676;
                int t1060 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)t1057 + 56)))(t1056, t1058, 16, 1);
                if (t1060 >= 0) {
                    return;
                }
            }
            int t1063 = *(int*)((char*)t1014 + 224);
            int t1064 = *(int*)t1063;
            int t1065 = (int)&fr0.v_l1676;
            int t1067 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)t1064 + 56)))(t1063, t1065, 8, 1);
            if (t1067 >= 0) {
                int t1070 = *(int*)((char*)t1014 + 224);
                int t1073 = (int)&fr0.v_l1676;
                int t1074 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)t1070))) + 56)))(t1070, t1073, 20, 1);
                if (t1074 >= 0) {
                    *(int*)((char*)info + 4) = 1;
                }
            }
        }
    }
}

// @ 0x008d24e0
bool EA::Input::InputMan_s008d_1b30::UpdateControl(EA::Input::Controller_s008d_1b30* c, int idx, float v, char bNormalized, unsigned dt)
{
    bool bResult = false;
    if (!bNormalized)
        v = v * (2.0f / 65535.0f) - 1.0f;
    float av = fabsf(v);
    if (av < mfNoiseThreshold)
        v = 0.0f;
    c->mState[idx] = v;
    if (mfBinaryThreshold > av) {
        unsigned short cnt = c->mRepeatCount[idx];
        if (cnt != 0 && cnt != 0xffff)
            c->mRepeatCount[idx] = 0xffff;
        else
            c->mRepeatCount[idx] = 0;
    }
    else if (dt > 200 && c->mRepeatCount[idx] < 0xfffd) {
        ++c->mRepeatCount[idx];
        bResult = true;
    }
    return bResult;
}

// Reads one controller, through XInput or DirectInput, into its control states.
// @ 0x008d2590
void EA::Input::InputMan::UpdateController(unsigned idx)
{
    EA::Input::Controller* c = &mController[idx];
    unsigned now = GetTickCount();
    unsigned dt = c->mnLastEventTime - now;
    bool bChanged = false;
    unsigned changedCount = 0;
    unsigned changedControls[24];   // control ids; retail collects them (the stack space is there) but never reads them
    unsigned i;

    if (c->mbXInputDevice) {
        XINPUT_STATE_ st;
        if (g_XInputGetState(c->mnXInputIndex, &st) == 0) {
            if (!c->mbAvailable) {
                c->mbAvailable = true;
                OnControllerAvailability(c, true);
            }
            c->mState[0] = ((float)st.Gamepad.sThumbLX + 0.5f) * 3.0518e-5f;
            c->mState[1] = ((float)st.Gamepad.sThumbLY + 0.5f) * 3.0518e-5f;
            c->mState[2] = ((float)st.Gamepad.sThumbRX + 0.5f) * 3.0518e-5f;
            c->mState[3] = ((float)st.Gamepad.sThumbRY + 0.5f) * 3.0518e-5f;
            for (i = 0; i < 4; ++i) {
                if (ApplyThresholds(c->mState[i], mfNoiseThreshold, mfBinaryThreshold, &c->mState[i], &c->mRepeatCount[i], dt)) {
                    bChanged = true;
                    changedControls[changedCount++] = 2000 + i;
                }
            }
            unsigned short w = st.Gamepad.wButtons;
            c->mState[8]  = (float)((w >> 2) & 1);
            c->mState[9]  = (float)(w & 1);
            c->mState[10] = (float)((w >> 3) & 1);
            c->mState[11] = (float)((w >> 1) & 1);
            c->mState[12] = (float)((w >> 14) & 1);
            c->mState[13] = (float)(w >> 15);
            c->mState[14] = (float)((w >> 12) & 2);
            c->mState[15] = (float)((w >> 11) & 2);
            c->mState[16] = (float)((w >> 5) & 1);
            c->mState[17] = (float)((w >> 4) & 1);
            c->mState[18] = (float)((w >> 8) & 1);
            c->mState[19] = (float)((w >> 9) & 1);
            c->mState[20] = (float)st.Gamepad.bLeftTrigger * 0.0039215684f;   // 0x3b808080: 1/255 rounded down
            c->mState[21] = (float)st.Gamepad.bRightTrigger * 0.0039215684f;
            c->mState[22] = (float)((w >> 6) & 1);
            c->mState[23] = (float)((w >> 7) & 1);
            for (i = 0; i < 16; ++i) {
                if (ApplyThresholds(c->mState[8 + i], mfNoiseThreshold, mfBinaryThreshold, &c->mState[8 + i], &c->mRepeatCount[8 + i], dt)) {
                    bChanged = true;
                    changedControls[changedCount++] = 2008 + i;
                }
            }
        } else {
            if (c->mbAvailable) {
                c->mbAvailable = false;
                OnControllerAvailability(c, false);
            }
            return;
        }
    } else {
        IDirectInputDevice8W_* dev = c->mpDIController;
        if (!dev)
            return;
        DIJOYSTATE_ js = {0};
        long hr = dev->Poll();
        if (hr < 0) {
            hr = c->mpDIController->Acquire();
            if (hr >= 0)
                hr = c->mpDIController->Poll();
        }
        if (hr >= 0)
            hr = c->mpDIController->GetDeviceState(sizeof(js), &js);
        if (hr < 0) {
            memset(&js, 0, sizeof(js));
            if (c->mbAvailable) {
                c->mbAvailable = false;
                OnControllerAvailability(c, false);
            }
        } else if (!c->mbAvailable) {
            c->mbAvailable = true;
            OnControllerAvailability(c, true);
        }
        js.lY = 0xffff - js.lY;
        js.lRy = 0xffff - js.lRy;
        for (i = 0; i < 4; ++i) {
            if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i, (float)(&js.lX)[c->mAxisMapping[i]], 0, dt)) {
                bChanged = true;
                changedControls[changedCount++] = 2000 + i;
            }
        }
        float s, co;
        unsigned pov = js.rgdwPOV[0];
        if (pov == 0xFFFFFFFF || (unsigned short)pov == 0xFFFF) {
            s = 0.0f;
            co = 0.0f;
        } else {
            float a = (float)pov * 1.7453292e-4f;
            s = sinf(a);
            co = cosf(a);
        }
        if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i++, s, 1, dt)) {
            bChanged = true;
            changedControls[changedCount++] = 1999 + i;
        }
        if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i++, co, 1, dt)) {
            bChanged = true;
            changedControls[changedCount++] = 1999 + i;
        }
        mController[idx].mState[i++] = 0.0f;
        mController[idx].mState[i++] = 0.0f;
        i = 8;
        for (unsigned j = 0; j < 16; ++j) {
            if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i++, (js.rgbButtons[j] & 0x80) ? 1.0f : 0.0f, 1, dt)) {
                bChanged = true;
                changedControls[changedCount++] = 2008 + i;   // retail counts from 2016 here (0x7e0), not from 2008
            }
        }
    }
    if (bChanged)
        c->mnLastEventTime = now;
}

// @ 0x008d2b50
void EA::Input::Controller::GetDeviceInfo(DeviceInfo* info)
{
    ((EA::Input::InputMan_s008d_1b30*)mpInputMan)->GetControllerDeviceInfo(mnIndex, info);
}

// @ 0x008d2b80
float EA::Input::Controller::GetControlValue(unsigned id, bool bBinary)
{
    id -= 2000;
    float v;
    if (id < 24) {
        v = mState[id];
        if (bBinary) {
            if (id == 0x7d6 || id == 0x7d7)
                v = (float)(v >= 0.0f);
            else
                v = (float)(fabs(v) >= mpInputMan->mfBinaryThreshold);
        }
    } else {
        v = 0.0f;
    }
    return v;
}

// @ 0x008d2c20
bool EA::Input::Controller::GetControlButton(unsigned id, bool bPressed)
{
    id -= 2000;
    if (id < 24) {
        if (bPressed)
            return mRepeatCount[id] == 1;
        return mRepeatCount[id] == 0xffff;
    }
    return false;
}

// @ 0x008d2c60
bool EA::Input::Controller::GetControlStates(float* out, bool bBinary)
{
    if (out) {
        memcpy(out, mState, sizeof(mState));
        if (bBinary) {
            float thr = mpInputMan->mfBinaryThreshold;
            for (int i = 0; i < 24; ++i)
                out[i] = (fabs(mState[i]) < thr) ? 0.0f : 1.0f;
        }
    }
    return true;
}

// @ 0x008d2d70
void EA::Input::Keyboard::GetDeviceInfo(DeviceInfo* info)
{
    info->type = 4;
    info->unused = 0;
    info->index = mnIndex;
    wcscpy(info->name, L"Keyboard");
}

// @ 0x008d2db0
unsigned GetModifierState()
{
    unsigned m = 0;
    if (GetAsyncKeyState(0x10) & 0x8000) m |= 1;
    if (GetAsyncKeyState(0x11) & 0x8000) m |= 2;
    if (GetAsyncKeyState(0x12) & 0x8000) m |= 4;
    if ((GetAsyncKeyState(0x5b) & 0x8000) || (GetAsyncKeyState(0x5c) & 0x8000)) m |= 0x10;
    return m;
}

// @ 0x008d2e20
bool EA::Input::Keyboard::GetKeyboardState(unsigned char* out)
{
    if (out) {
        unsigned char keys[256];
        if (::GetKeyboardState(keys)) {
            for (int i = 0; i < 256; ++i)
                out[i] = keys[i] >> 7;
        }
    }
    return true;
}

// @ 0x008d2e70
void EA::Input::Keyboard::GetLocale(wchar_t* out)
{
    wcscpy(out, L"en-us");
}

// @ 0x008d2ea0
void EA::Input::Mouse::GetDeviceInfo(DeviceInfo* info)
{
    info->type = 2;
    info->unused = 0;
    info->index = mnIndex;
    wcscpy(info->name, L"Mouse");
}

// @ 0x008d2ee0
void EA::Input::Mouse::SetBounds(int xmin, int ymin, int xmax, int ymax)
{
    mXMin = xmin;
    mYMin = ymin;
    mXMax = xmax;
    mYMax = ymax;
}

// @ 0x008d2f00
void EA::Input::Mouse::GetBounds(int* xmin, int* ymin, int* xmax, int* ymax)
{
    *xmin = mXMin;
    *ymin = mYMin;
    *xmax = mXMax;
    *ymax = mYMax;
}

// @ 0x008d2f30
bool GetCursorPosition(int* x, int* y)
{
    POINT_ p;
    GetCursorPos(&p);
    *x = p.x;
    *y = p.y;
    return true;
}

// @ 0x008d2f60
bool EA::Input::Mouse::SetPosition(int x, int y, bool bRelative)
{
    POINT_ p;
    if (bRelative) {
        GetCursorPos(&p);
        x += p.x;
        y += p.y;
    }
    SetCursorPos(x, y);
    return true;
}

// @ 0x008d2fb0
extern "C" bool IsMouseButtonDown(unsigned code) throw(...)
{
    if (code - 1000 <= 0x3ec) {
        int swapMap[5] = { 0x3ea, 0x3e9, 0x3e8, 0x3ec, 0x3eb };
        int vkMap[5] = { 1, 4, 2, 5, 6 };
        if (GetSystemMetrics(23))
            code = swapMap[code - 1000];
        return ((unsigned)GetAsyncKeyState(vkMap[code - 1000]) >> 15) & 1;
    }
    return false;
}

// @ 0x008d3050
bool EA::Input::Mouse::GetButtons(unsigned char* out)
{
    for (int i = 0; i < 5; ++i)
        out[i] = IsMouseButtonDown(1000 + i);
    return true;
}

// @ 0x008d3080
bool InitXInputFunctions()
{
    if (!g_bXInputInitialized) {
        g_bXInputInitialized = true;
        void* h = LoadLibraryA("xinput9_1_0.dll");
        if (!h)
            h = LoadLibraryA("xinput1_1.dll");
        if (!h)
            h = LoadLibraryA("xinput9_1_0.dll");
        if (h) {
            g_XInputGetState = (unsigned long (__stdcall *)(unsigned long, XINPUT_STATE_*))GetProcAddress(h, "XInputGetState");
            g_XInputSetState = (unsigned long (__stdcall *)(unsigned long, void*))GetProcAddress(h, "XInputSetState");
            g_XInputGetCapabilities = (unsigned long (__stdcall *)(unsigned long, unsigned long, void*))GetProcAddress(h, "XInputGetCapabilities");
            g_XInputGetDSoundAudioDeviceGuids = (unsigned long (__stdcall *)(unsigned long, void*, void*))GetProcAddress(h, "XInputGetDSoundAudioDeviceGuids");
        }
    }
    return g_XInputGetState != 0;
}

// @ 0x008d3130
EA::Input::InputMan::~InputMan()
{
    if (mbInitialized) {
        mbInitialized = false;
        for (int i = 0; i < 4; ++i)
            mController[i].mpDIController = 0;
        mnDIEnumCount = 0;
        if (mpDI) {
            mpDI->Release();
            mpDI = 0;
        }
    }
}

// @ 0x008d31b0
void EA::Input::InputMan::PollAll()
{
    for (unsigned i = 0; i < 4; ++i)
        UpdateController(i);
    if (mpPollCompletionCallback)
        mpPollCompletionCallback(this, mpPollCompletionCallbackContext);
}

// @ 0x008d3200
bool IsKeyDown(unsigned vk, unsigned modifiers)
{
    if (vk - 1000 <= 4)
        return IsMouseButtonDown(vk);
    switch (vk - 1) {
    case 0: case 1: case 3: case 4: case 5:
        break;
    default:
        if (modifiers == 0x3ff || (modifiers & 0x17) == GetModifierState())
            return ((unsigned)GetAsyncKeyState(vk) >> 15) & 1;
    }
    return false;
}

// @ 0x008d3270
bool EA::Input::Keyboard::IsToggleKeyOn(unsigned vk)
{
    if (vk == 0x14 || (vk > 0x8f && vk <= 0x91)) {
        bool r = GetKeyState(vk) & 1;
        return r;
    }
    return false;
}

// @ 0x008d32b0
bool EA::Input::Mouse::GetPosition(int* x, int* y)
{
    POINT_ p;
    GetCursorPos(&p);
    *x = p.x;
    *y = p.y;
    return true;
}

// @ 0x008d32e0
bool EA::Input::Mouse::IsButtonDown(unsigned code)
{
    return IsMouseButtonDown(code);
}

// @ 0x008d32f0
EA::Input::InputMan::InputMan()
: mpDeviceChangeCallback(0)
    , mpDeviceChangeCallbackContext(0)
    , mpPollCompletionCallback(0)
    , mpPollCompletionCallbackContext(0)
    , mpEventCallback(0)
    , mpEventCallbackContext(0)
    , mnEventCallbackDeviceTypeMask(0)
    , mbInitialized(false)
    , mfNoiseThreshold(0.02f)
    , mfBinaryThreshold(0.5f)
    , mfAutomaticPollingRateMS(0.0f)
    , mnLogLevel(0)
    , mpDI(0)
    , mnDIEnumCount(0)
{
    mpDIEnumControllers[0] = 0;
    mpDIEnumControllers[1] = 0;
    mpDIEnumControllers[2] = 0;
    mpDIEnumControllers[3] = 0;
}

// @ 0x008d3450
bool EA::Input::Keyboard::IsKeyDown(unsigned vk, unsigned modifiers)
{
    return ::IsKeyDown(vk, 0x3ff);
}

// globals other files use, with the values the game starts with
float g_1440738 = -1000.0f;  // 0x01440738

// Globals this file owns
bool g_bXInputInitialized;   // 0x01667a71
