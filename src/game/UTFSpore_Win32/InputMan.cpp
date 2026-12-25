// src/game/UTFSpore_Win32/InputMan.cpp -- migrated from slice(s) s008d1b30, s00958a70, s008d2590 by tools/migrate/rewrite.py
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
#include "EA/Thread/Mutex.h"
#include "EA/Text/Typesetter.h"
#include <intrin.h>
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
typedef EA::ResourceMan::DatabasePackedFile_v2::Mutex Mutex;
using EA::Text::Typesetter;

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
    virtual long __stdcall s3();
    virtual long __stdcall s4();
    virtual long __stdcall s5();
    virtual long __stdcall s6();
    virtual long __stdcall Acquire();                                   // +0x1c
    virtual long __stdcall Unacquire();
    virtual long __stdcall GetDeviceState(unsigned long cb, void* data); // +0x24
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall s14();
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

// ---- items of slice s00958a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_13eb1bc, g_1440738;
typedef uint8_t u8;
typedef uint32_t u32;
struct EAlloc { void* p; EAlloc(void* x) : p(x) {} };
struct Node { Node* next; Node* prev; };
struct Point2F {
    float x, y;
    Point2F() {}
    Point2F(float a, float b) : x(a), y(b) {}
    Point2F(const Point2F& o) : x(o.x), y(o.y) {}
};
struct Msg;
struct IWin;
struct ICb { virtual void c0(); virtual void Call(IWin* w, IWin* arg); };
struct IHook {
    virtual void h0();
    virtual void Release();
    virtual void h2();
    virtual void Notify(int code, IWin* w, Msg* m);   // vtbl+0xc
};
struct IAlloc {
    virtual void a0();
    virtual void a1();
    virtual void* Alloc(int sz, const char* name, u32 flags);   // vtbl+8
    virtual void Free(void* p, int sz);               // vtbl+0xc
};
struct IRel { virtual void r0(); virtual void Release(); };   // vtbl+4
struct IWin {
    virtual void i00();
    virtual void i01();
    virtual void i02();
    virtual void i03();
    virtual IWin* vGetParent();
    virtual void i05();
    virtual void i06();
    virtual void i07();
    virtual void i08();
    virtual void i09();
    virtual void i0a();
    virtual void i0b();
    virtual void i0c();
    virtual void i0d();
    virtual void i0e();
    virtual void i0f();
    virtual void i10();
    virtual void i11();
    virtual void i12();
    virtual void i13();
    virtual void i14();
    virtual void i15();
    virtual void i16();
    virtual void i17();
    virtual void i18();
    virtual void i19();
    virtual void i1a();
    virtual void i1b();
    virtual void i1c();
    virtual void i1d();
    virtual void i1e();
    virtual void vSetFlags(int a, int b);              // vtbl+0x7c (31)
    virtual void i32(); virtual void i33(); virtual void i34(); virtual void i35();
    virtual void i36(); virtual void i37(); virtual void i38(); virtual void i39();
    virtual void i40(); virtual void i41(); virtual void i42(); virtual void i43();
    virtual void i44(); virtual void i45(); virtual void i46();
    virtual bool vHitLocal(Point2F p);                      // vtbl+0xbc (47)
    virtual void i48();
    virtual Point2F vToLocal(Point2F p);                         // vtbl+0xc4 (49)
    virtual bool vHit(Point2F p, Point2F* out);                  // vtbl+0xc8 (50)
    virtual void i51(); virtual void i52(); virtual void i53(); virtual void i54();
    virtual void i55(); virtual void i56(); virtual void i57();
    virtual void vSetOwner(IWin* w);                   // vtbl+0xe8 (58)
    virtual void i59(); virtual void i60(); virtual void i61();
    virtual bool vAccepts(IWin* w);                    // vtbl+0xf8 (62)
};
struct Base0 { virtual void b0(); virtual void Release(); };
struct RetailWindow : Base0, IWin {
    Node n8;            // +8 child-list link
    u32  f10;
    u32  f14;
    Node n18;           // +0x18, prev(+0x1c) != 0 means linked
    u32  f20, f24, f28;
    u32  flags;         // +0x2c
    u8   b30, b31, b32, b33;
    u32  f34;
    RetailWindow* parent;        // +0x38
    Node children;      // +0x3c
    u8   pad44[0x78 - 0x44];
    u32  f78;
};
struct Msg { IWin* src; IWin* dst; u32 rest[5]; };
struct Iter { Node* n; };
struct MsgList {
    Node    anchor;      // +0
    IAlloc* alloc;       // +8
    u32     allocFlags;  // +0xc
    MsgList(const EAlloc& a) { alloc = (IAlloc*)a.p; allocFlags = 0; anchor.next = &anchor; anchor.prev = &anchor; }
    ~MsgList() {
        Node* p = anchor.next;
        while (p != &anchor) { Node* n = p; p = p->next; alloc->Free(n, 0x24); }
    }
    // @ 0x958ca0
    Iter __thiscall EraseRange(Iter first, Iter last);
    // @ 0x9595e0
    void __thiscall InsertRange(Node* where, Iter first, Iter last, int tag);
};
struct FocusList {
    Node    anchor;      // +0
    IAlloc* alloc;       // +8
    u32     allocFlags;  // +0xc
    FocusList(const EAlloc& a) { alloc = (IAlloc*)a.p; allocFlags = 0; anchor.next = &anchor; anchor.prev = &anchor; }
    ~FocusList() {
        Node* p = anchor.next;
        while (p != &anchor) { Node* n = p; p = p->next; alloc->Free(n, 0x10); }
    }
};
template <class T> struct Ref {
    T* p;
    Ref(T* x) : p(x) {}
    ~Ref() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
struct ListHead { Node n; ListHead() { n.prev = &n; n.next = &n; } ~ListHead(); };      // dtor 0x620230
struct RetailWindowMgr {
    virtual ~RetailWindowMgr();
    virtual void s01();
    virtual void s02(int a, int b);
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08(int a);
    virtual void s09();
    virtual void s0a();
    virtual void s0b();
    virtual void s0c();
    virtual void s0d();
    virtual void s0e(int a);
    virtual void s0f();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void SetFocus(int a, IWin* w);              // vtbl+0x4c (19)

    // @ 0x958bb0
    void __thiscall DestroyDisplayList(Node* head);
    // @ 0x958a70
    RetailWindow* __thiscall HitTest(RetailWindow* w, Point2F* pt, const Point2F& p3, Point2F* outLocal);
    // @ 0x958b60
    void __thiscall MarkTree(RetailWindow* w);
    // @ 0x958c60
    bool __thiscall IsFocusWindow(IWin* w);
    // @ 0x958cf0
    RetailWindowMgr();
    // @ 0x958fa0
    bool __thiscall SendModifiedMsg(IWin* w, IWin* src, Msg* m);
    // @ 0x959050
    IWin* __thiscall UpdateCursorWindow(Point2F* out, bool flag);
    // @ 0x959230
    IWin* __thiscall FindWindowAt(const Point2F* pt);
    // @ 0x9592a0
    void __thiscall LinkTickable(RetailWindow* w);
    // @ 0x9592e0
    bool __thiscall DispatchTree(Msg* m, bool flag);
    // @ 0x9593d0
    bool __thiscall DispatchUp(RetailWindow* w, Msg* m, bool flag);
    // @ 0x9594b0
    bool __thiscall PopFocus(IWin* w, IWin* arg);
    // @ 0x959640
    bool __thiscall SendMsgFull(IWin* src, IWin* win, Msg* m, bool a4, bool a5);

    // @ 0x95b860
    void __thiscall Shutdown();
    // @ 0x95b310
    void __thiscall UpdateVisuals();
    // external (other slices)
    void __thiscall UpdateRenderState(RetailWindow* w, int a, int b);              // 0x95a140
    void __thiscall BuildDisplayList(Node* out, RetailWindow* w, void* tmp);       // 0x95a580
    void __thiscall RenderWindow(RetailWindow* w, void* ctx);                      // 0x95a510
    void __thiscall ComputeClip(void* out, RetailWindow* w);                       // 0x958150
    void __thiscall ResetChildWindowCache();                              // 0x962be0
    void __thiscall FlushMessageQueue();                                  // 0x95b290
    bool __thiscall DispatchMsgToWindow(RetailWindow* w, Msg* m, int f);  // 0x9589f0 (not in slice)
    void __thiscall F9587d0(RetailWindow* w);                               // 0x9587d0 (not in slice)

    Ref<RetailWindow> mainWin;    // +4
    ListHead lA;         // +8
    ListHead lB;         // +0x10 (tickable windows)
    ListHead lC;         // +0x18
    Node*  tickIter;     // +0x20
    u8     f24, f25, pad26[2];
    Mutex  mxA;          // +0x28
    u8     f58, f59, pad5a[2];
    ListHead lD;         // +0x5c
    ListHead lE;         // +0x64
    u8     pad6c[4];
    Mutex  mxB;          // +0x70
    ListHead lF;         // +0xa0
    float  fa8, fac, fb0, fb4;
    Ref<IRel> fb8;       // +0xb8
    float  mx, my;       // +0xbc,+0xc0
    u32    fc4;
    Ref<IHook> hook;     // +0xc8
    u32    fcc, fd0;
    MsgList q0, q1, q2, q3, q4;   // +0xd4
    u32    f124;
    Typesetter ts;       // +0x128
    Mutex  mxC;          // +0x658
    u32    f688;
    u8     pad68c[0x6b4 - 0x68c];
    RetailWindow*   f6b4;
    u32    f6b8;
    RetailWindow*   f6bc;
    u8     pad_6c0[0x81c - 0x6c0];
    FocusList focusList; // +0x81c
    IWin*  cur;          // +0x82c
    ICb*   curCb;        // +0x830
    u8     f834;
};
// ---- items of slice s00958a70 end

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

// The real DirectInput8 vtable orders (the IDirectInput8W_ / IDirectInputDevice8W_ stubs above are
// not in slot order); Init uses these.
struct DI8Real_s008d1df0 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall CreateDevice(const void* guid, void** dev, void* outer);        // +0x0c
    virtual long __stdcall EnumDevices(unsigned type, void* cb, void* ctx, unsigned flags); // +0x10
};
struct DIDevice8Real_s008d1df0 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void* caps);                                   // +0x0c
    virtual long __stdcall EnumObjects(void*, void*, unsigned);                           // +0x10
    virtual long __stdcall GetProperty(const void*, void*);                               // +0x14
    virtual long __stdcall SetProperty(const void*, const void*);                         // +0x18
    virtual long __stdcall Acquire();                                                     // +0x1c
    virtual long __stdcall Unacquire();                                                   // +0x20
    virtual long __stdcall GetDeviceState(unsigned long, void*);                          // +0x24
    virtual long __stdcall GetDeviceData(unsigned long, void*, unsigned long*, unsigned long); // +0x28
    virtual long __stdcall SetDataFormat(const void* fmt);                                // +0x2c
    virtual long __stdcall SetEventNotification(void*);                                   // +0x30
    virtual long __stdcall SetCooperativeLevel(void*, unsigned long);                     // +0x34
    virtual long __stdcall GetObjectInfo(void* pdidoi, unsigned long obj, unsigned long how); // +0x38
};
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
            ((DI8Real_s008d1df0*)mpDI)->EnumDevices(4, (void*)EnumDeviceCallback, this, 1) >= 0 &&
            mnDIEnumCount != 0) {
            for (unsigned i = 0; i < mnDIEnumCount; ++i) {
                EA::Input::Controller* c = &mController[i];
                c->mpDIController = mpDIEnumControllers[i];
                DIDevice8Real_s008d1df0* dev = (DIDevice8Real_s008d1df0*)c->mpDIController;
                dev->SetDataFormat(c_dfDIJoystick2);
                if (dev->Acquire() >= 0)
                    c->mbAvailable = true;
                DIDeviceCaps_s008d1df0 caps;
                caps.dwSize = 0x2c;
                dev->GetCapabilities(&caps);
                c->mAxisMapping[0] = 0;
                c->mAxisMapping[1] = 1;
                c->mAxisMapping[2] = 3;
                c->mAxisMapping[3] = 4;
                DIObjectInstance_s008d1df0 oi;
                memset(oi.body, 0, 0x23c);
                oi.dwSize = 0x240;
                if (dev->GetObjectInfo(&oi, 0xc, 1) < 0 || dev->GetObjectInfo(&oi, 0x10, 1) < 0) {
                    if (dev->GetObjectInfo(&oi, 8, 1) < 0 || dev->GetObjectInfo(&oi, 0x14, 1) < 0) {
                        if (dev->GetObjectInfo(&oi, 8, 1) >= 0 && dev->GetObjectInfo(&oi, 0x18, 1) >= 0) {
                            c->mAxisMapping[2] = 6;
                            c->mAxisMapping[3] = 2;
                        }
                    } else {
                        c->mAxisMapping[2] = 2;
                        c->mAxisMapping[3] = 5;
                    }
                }
            }
        }
    }

    if (mnDIEnumCount < 4) {
        unsigned i = mnDIEnumCount;
        EA::Input::Controller* c = &mController[i];
        do {
            c->mbXInputDevice = g_bXInputInitialized;
            c->mnXInputIndex = i - mnDIEnumCount;
            i++;
            c++;
        } while (i < 4);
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

static inline bool NotNull(void* p) { return p != 0; }

// @ 0x008d21a0
unsigned EA::Input::InputMan::EnumDevices(void* out, unsigned count)
{
    unsigned i = 0;
    char* dst = (char*)out;
    EA::Input::Controller* c = &mController[0];
    for (int k = 0; k < 4; ++k) {
        if (i < count) {
            if (NotNull(out)) {
                (*(void (__thiscall**)(void*, void*))((char*)*(void**)c + 4))(c, dst + i * 0x8c);
            }
            i++;
        }
        c++;
    }
    if (i < count) {
        if (NotNull(out)) {
            (*(void (__thiscall**)(void*, void*))((char*)*(void**)&mKeyboard + 4))(&mKeyboard, dst + i * 0x8c);
        }
        i++;
        if (i < count) {
            if (NotNull(out)) {
                (*(void (__thiscall**)(void*, void*))((char*)*(void**)&mMouse + 4))(&mMouse, dst + i * 0x8c);
            }
            i++;
        }
    }
    return i;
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

// @ 0x008d2330
void EA::Input::InputMan_s008d_1b30::GetControllerDeviceInfo(unsigned idx, DeviceInfo* info)
{
    info->type = 1;
    info->unused = 6;
    info->index = idx;
    wcscpy(info->name, L"Controller");
    EA::Input::Controller_s008d_1b30* c = &mController[idx];
    if (c->mbXInputDevice) {
        wcscpy(info->name, L"XInput Controller");
        info->unused = 3;
        return;
    }
    if (!c->mpDIController)
        return;

    unsigned char caps[0x448];
    memset(caps, 0, 0x448);
    *(unsigned*)(caps + 4) = 0x44c;
    if (c->mpDIController->GetCapabilities(caps) < 0)
        return;
    wcsncpy(info->name, *(wchar_t**)(caps + 0x40), 0x40);
    info->name[0x40 - 1] = 0;
    if (StrIStrW((short*)info->name, (short*)L"xbox") && StrIStrW((short*)info->name, (short*)L"360")) {
        wcscpy(info->name, L"XInput Controller");
        info->unused = 3;
        return;
    }
    unsigned char fmt[0x23c];
    memset(fmt, 0, 0x23c);
    *(unsigned*)(fmt + 4) = 0x240;
    if (c->mpDIController->SetDataFormat(fmt) < 0 ||
        c->mpDIController->SetProperty(0, (void*)0x10) < 0) {
        if (c->mpDIController->SetProperty(0, (void*)0x8) < 0 ||
            c->mpDIController->SetProperty(0, (void*)0x14) < 0)
            return;
    }
    info->unused = 1;
}

// @ 0x008d24e0
bool EA::Input::InputMan_s008d_1b30::UpdateControl(EA::Input::Controller_s008d_1b30* c, int idx, float v, char bNormalized, unsigned dt)
{
    bool bResult = false;
    if (!bNormalized)
        v = v * 3.0518e-05f - 1.0f;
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

// @ 0x008d2590
void EA::Input::InputMan::UpdateController(unsigned idx)
{
    EA::Input::Controller* c = &mController[idx];
    unsigned now = GetTickCount();
    unsigned dt = c->mnLastEventTime - now;
    bool bChanged = false;
    unsigned n = 0;

    if (c->mbXInputDevice) {
        XINPUT_STATE_ st;
        if (g_XInputGetState(c->mnXInputIndex, &st) != 0) {
            if (c->mbAvailable) {
                c->mbAvailable = false;
                OnControllerAvailability(c, false);
            }
            return;
        }
        if (!c->mbAvailable) {
            c->mbAvailable = true;
            OnControllerAvailability(c, true);
        }
        c->mState[0] = ((float)st.Gamepad.sThumbLX + 0.5f) * 3.0518e-5f;
        c->mState[1] = ((float)st.Gamepad.sThumbLY + 0.5f) * 3.0518e-5f;
        c->mState[2] = ((float)st.Gamepad.sThumbRX + 0.5f) * 3.0518e-5f;
        c->mState[3] = ((float)st.Gamepad.sThumbRY + 0.5f) * 3.0518e-5f;
        for (unsigned i = 0; i < 4; ++i) {
            if (ApplyThresholds(c->mState[i], mfNoiseThreshold, mfBinaryThreshold, &c->mState[i], &c->mRepeatCount[i], dt)) {
                bChanged = true;
                n++;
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
        for (unsigned j = 0; j < 16; ++j) {
            if (ApplyThresholds(c->mState[8 + j], mfNoiseThreshold, mfBinaryThreshold, &c->mState[8 + j], &c->mRepeatCount[8 + j], dt)) {
                bChanged = true;
                n++;
            }
        }
    } else {
        IDirectInputDevice8W_* dev = c->mpDIController;
        if (!dev)
            return;
        DIJOYSTATE_ js = {0};
        bool bPollFailed = false;
        if (dev->Poll() < 0) {
            if (c->mpDIController->Acquire() < 0 || c->mpDIController->Poll() < 0)
                bPollFailed = true;
        }
        if (bPollFailed || c->mpDIController->GetDeviceState(sizeof(js), &js) < 0) {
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
        unsigned i;
        for (i = 0; i < 4; ++i) {
            if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i, (float)(&js.lX)[c->mAxisMapping[i]], 0, dt)) {
                bChanged = true;
                n++;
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
        if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i++, s, 1, dt)) { bChanged = true; n++; }
        if (((EA::Input::InputMan_s008d_1b30*)this)->UpdateControl((EA::Input::Controller_s008d_1b30*)c, i++, co, 1, dt)) { bChanged = true; n++; }
        c->mState[6] = 0.0f;
        c->mState[7] = 0.0f;
        for (unsigned j = 0; j < 16; ++j) {
            float v = (js.rgbButtons[j] & 0x80) ? 1.0f : 0.0f;
            float av = fabsf(v);
            if (av < mfNoiseThreshold)
                v = 0.0f;
            c->mState[8 + j] = v;
            bool b = false;
            if (av < mfBinaryThreshold) {
                unsigned short cnt = c->mRepeatCount[8 + j];
                if (cnt != 0)
                    cnt = (cnt == 0xffff) ? 0 : 0xffff;
                c->mRepeatCount[8 + j] = cnt;
            } else if (dt > 200) {
                unsigned short cnt = c->mRepeatCount[8 + j];
                if (cnt < 0xfffd) {
                    c->mRepeatCount[8 + j] = cnt + 1;
                    b = true;
                }
            }
            if (b) {
                bChanged = true;
                n++;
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

// @ 0x00959050
IWin* __thiscall RetailWindowMgr::UpdateCursorWindow(Point2F* out, bool flag)
{
    Point2F loc(g_1440738, g_1440738);
    float q[4];
    q[0] = g_13eb1bc; q[1] = mx; q[2] = my; q[3] = 0.0f;
    RetailWindow* hit = HitTest(mainWin, (Point2F*)&q[1], Point2F(0.0f, 0.0f), &loc);
    IWin* hw = hit;
    if (cur == 0 || cur->vAccepts(hw)) {
        SetFocus(1, hw);
    } else {
        SetFocus(1, cur);
        loc = cur->vToLocal(Point2F(mx, my));
    }
    RetailWindow* f = f6b4;
    if (f6bc) {
        IWin* b = f6bc;
        loc = b->vToLocal(Point2F(mx, my));
    }
    if (!f6bc && f && flag) {
        IWin* par = f->parent;
        if (par && (f->flags & 4))
            par->vSetOwner(f);
        SetFocus(0, f);
    }
    if (out) {
        out->x = loc.x;
        out->y = loc.y;
    }
    return f;
}

// globals this file uses, with the values the game starts with
float g_1440738 = -1000.0f;  // 0x01440738

// Globals this file owns
bool g_bXInputInitialized;   // 0x01667a71
