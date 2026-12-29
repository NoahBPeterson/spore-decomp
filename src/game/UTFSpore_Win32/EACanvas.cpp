// src/game/UTFSpore_Win32/EACanvas.cpp -- migrated from slice(s) s00848210, s00847200, s00849f70, s008491a0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACanvas.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall SetWindowTextW(void* hwnd, const wchar_t* text);

// ---- items of slice s008491a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall SetWindowTextW(void* hwnd, const wchar_t* text);
inline size_t EAStrLenW(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (size_t)(p - s);
}
struct WString {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    uint32_t mAllocPad;    // +c
    WString& assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
struct AppCanvas;
struct CanvasEventData { uint32_t v[4]; };
struct InputPayload {
    uint32_t        mCode;       // +0x00 1, or 0x11 while in a moving/sizing loop
    CanvasEventData mRect;       // +0x04 the client rect
};
struct CanvasEvent {
    uint32_t        mCommand;    // +0x00
    AppCanvas*         mpSender;    // +0x04
    void*           mpData;      // +0x08
};
struct AppCanvas {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual char v09();
    virtual void v10(int);                                // vftable +0x28
    virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual CanvasEventData* v15(CanvasEventData* out);   // vftable +0x3c
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual char v21(); virtual void v22();
    virtual char v23();                                   // vftable +0x5c

    int      mStyle;              // +0x04
    int      m08;                 // +0x08
    uint8_t  b0c, b0d, b0e, b0f;  // +0x0c
    uint8_t  b10, b11;            // +0x10
    uint16_t w12;                 // +0x12
    int      m14;                 // +0x14
    int      m18;                 // +0x18
    uint8_t  b1c;                 // +0x1c
    uint8_t  pad1d[3];            // +0x1d
    int      m20;                 // +0x20
    WString  msCaption;           // +0x24
    int      m34, m38, m3c, m40, m44, m48;   // +0x34
    uint8_t  b4c, b4d, b4e, b4f;  // +0x4c
    int      m50;                 // +0x50
    int      m54, m58, m5c, m60, m64, m68;   // +0x54
    uint8_t  b6c, b6d, b6e;       // +0x6c
    uint16_t w70;                 // +0x70
    uint16_t pad72;               // +0x72
    void*    mhWndParent;         // +0x74
    int      m78, m7c;            // +0x78
    int      m80;                 // +0x80
    uint32_t mWin32StyleEx;       // +0x84
    uint32_t mWin32Style;         // +0x88
    int      m8c, m90, m94;       // +0x8c


    AppCanvas();                              // @ 0x00849a40
    bool Init();                              // @ 0x00849b10
    void OnInput(int, int, int);           // @ 0x008491a0
    void SetStyle(int style);              // @ 0x00849d20
    AppCanvas* ScalarDtor(unsigned flags);    // @ 0x00849da0
    void SetCaption(const wchar_t* cap);   // @ 0x00849df0
};
// ---- items of slice s008491a0 end

// ---- items of slice s00849f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HWND;
typedef int BOOL;
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef unsigned int WPARAM;
typedef long LPARAM;
struct POINT { long x, y; };
struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};
extern "C" __declspec(dllimport) BOOL __stdcall PeekMessageA(tagMSG*, HWND, UINT, UINT, UINT);
extern "C" __declspec(dllimport) BOOL __stdcall PostMessageA(HWND, UINT, WPARAM, LPARAM);
// ---- items of slice s00849f70 end

// ---- items of slice s00847200 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
unsigned gTrackMouseEventResolved;
char* g_01650388 = 0;           // 0x01650388
typedef void* HDC;
typedef void* HBRUSH;
typedef void* HGDIOBJ;
typedef void* HINSTANCE;
typedef void* HMONITOR;
typedef void* HMODULE;
typedef void* FARPROC;
typedef const char* LPCSTR;
typedef unsigned short WCHAR;
struct RECT { long left, top, right, bottom; };
struct TRACKMOUSEEVENT { DWORD cbSize; DWORD dwFlags; HWND hwndTrack; DWORD dwHoverTime; };
#define MAKELONG(a, b) ((LPARAM)(((DWORD)(a)) | (((DWORD)(b)) << 16)))
extern "C" __declspec(dllimport) BOOL __stdcall ValidateRect(HWND, const RECT*);
extern "C" __declspec(dllimport) BOOL __stdcall InvalidateRect(HWND, const RECT*, BOOL);
extern "C" __declspec(dllimport) BOOL __stdcall UpdateWindow(HWND);
extern "C" __declspec(dllimport) HDC __stdcall GetDC(HWND);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(HWND, HDC);
extern "C" __declspec(dllimport) BOOL __stdcall GetClientRect(HWND, RECT*);
extern "C" __declspec(dllimport) int __stdcall FillRect(HDC, const RECT*, HBRUSH);
extern "C" __declspec(dllimport) HWND __stdcall GetActiveWindow(void);
extern "C" __declspec(dllimport) HWND __stdcall SetActiveWindow(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall IsWindowVisible(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall ShowWindow(HWND, int);
extern "C" __declspec(dllimport) HWND __stdcall GetAncestor(HWND, UINT);
extern "C" __declspec(dllimport) BOOL __stdcall IsIconic(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall IsZoomed(HWND);
extern "C" __declspec(dllimport) HMONITOR __stdcall MonitorFromWindow(HWND, DWORD);
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleA(LPCSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
extern "C" __declspec(dllimport) BOOL __stdcall SystemParametersInfoA(UINT, UINT, void*, UINT);
extern "C" __declspec(dllimport) BOOL __stdcall ShowCursor(BOOL);
extern "C" __declspec(dllimport) BOOL __stdcall KillTimer(HWND, UINT);
extern "C" __declspec(dllimport) BOOL __stdcall DestroyWindow(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall UnregisterClassA(LPCSTR, HINSTANCE);
extern "C" __declspec(dllimport) BOOL __stdcall DeleteObject(HGDIOBJ);
extern "C" __declspec(dllimport) BOOL __stdcall GetWindowRect(HWND, RECT*);
extern "C" __declspec(dllimport) BOOL __stdcall ClientToScreen(HWND, POINT*);
extern "C" __declspec(dllimport) DWORD __stdcall SetThreadExecutionState(DWORD);
extern "C" __declspec(dllimport) int __stdcall GetLocaleInfoW(DWORD, DWORD, WCHAR*, int);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const WCHAR*, WCHAR**, int);
FARPROC gpfnTrackMouseEvent;
struct Canvas_s0084_7200;
struct CanvasEvent_s0084_7200 {
    unsigned mType;      // +0x00
    Canvas_s0084_7200*  mpSender;   // +0x04
    void*    mpData;     // +0x08
};
struct Canvas_s0084_7200 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void v15(RECT* out);                                    // +0x3c
    virtual void v16(int left, int top, unsigned w, unsigned h, int flag);   // +0x40

    int      mStyle;              // +0x04
    unsigned mnOptionFlags;       // +0x08
    unsigned char b0c;            // +0x0c
    unsigned char pad0d[4];       // +0x0d
    unsigned char mbMouseInClientArea;  // +0x11
    unsigned char pad12[10];      // +0x12
    unsigned char mbEnablePaint;  // +0x1c
    unsigned char pad1d[3];       // +0x1d
    unsigned mnUpdateLockCount;   // +0x20
    unsigned char pad24[0x10];    // +0x24
    unsigned mnMinWidth;          // +0x34
    unsigned mnMinHeight;         // +0x38
    int      mRectDesiredLeft;    // +0x3c
    int      mRectDesiredTop;     // +0x40
    unsigned char pad44[8];       // +0x44
    unsigned char mbCursorVisible;         // +0x4c
    unsigned char mbCursorShadowSupported; // +0x4d
    unsigned char mbMouseTrailsSupported;  // +0x4e
    unsigned char mbMouseSonarSupported;   // +0x4f
    unsigned char pad50[4];       // +0x50
    unsigned mnSystemLCID;        // +0x54
    unsigned mnSystemCodePage;    // +0x58
    void*    mpMessageServer;     // +0x5c
    void*    mpInputMan;          // +0x60
    void (*mpCanvasEventCallback)(CanvasEvent_s0084_7200*, void*);   // +0x64
    void*    mpCanvasEventCallbackContext;                // +0x68
    unsigned char pad6c[4];       // +0x6c
    unsigned short mClassAtom;    // +0x70
    unsigned short pad72;         // +0x72
    HWND     mhWndParent;         // +0x74
    unsigned char pad78[8];       // +0x78
    HBRUSH   mhBackgroundBrush;   // +0x80
    unsigned char pad84[8];       // +0x84
    int      mCursorShadow;       // +0x8c
    int      mMouseTrails;        // +0x90
    int      mMouseSonar;         // +0x94

    void LockUpdate(bool bLock);  // 0x00847970 (AppCanvas::LockUpdate)
    void Update();  // 0x008479c0 (AppCanvas::Update)
    void Clear();  // 0x008479f0 (AppCanvas::Clear)
    void SetOptions(unsigned opts);  // 0x00847a40 (AppCanvas::SetOptions)
    bool IsActive();  // 0x00847a70 (AppCanvas::IsActive)
    void SetActive(bool bActive);  // 0x00847a90 (AppCanvas::SetActive)
    bool GetVisible();  // 0x00847ab0 (AppCanvas::GetVisible)
    void SetVisible(bool bVisible);  // 0x00847ad0 (AppCanvas::SetVisible)
    bool IsMinimized();  // 0x00847af0 (AppCanvas::IsMinimized)
    bool IsMaximized();  // 0x00847b10 (AppCanvas::IsMaximized)
    unsigned short GetClassAtom();
    HMONITOR GetActiveMonitor();  // 0x00847b50 (AppCanvas::GetActiveMonitor)
    int  OnEraseBackground(HWND hwnd, HDC hdc);
    void OnMouseEnter(HWND hwnd);  // 0x00847bb0 (AppCanvas::OnMouseEnter)
    void FUN_00847c70(int, int);
    void OnSizing(HWND hwnd, int edge, RECT* rc);
    void FUN_00847da0(int, unsigned flag, int);
    void FUN_00847e20(unsigned short lcid);
    void SendCanvasEvent(CanvasEvent_s0084_7200* ev);  // 0x00847e70 (AppCanvas::SendCanvasEvent)
    void SetSystemCursorVisible(bool bVisible);  // 0x00847ef0 (AppCanvas::SetSystemCursorVisible)
    void SetSystemCursorPosition(unsigned short x, unsigned short y);  // 0x00847f10 (AppCanvas::SetSystemCursorPosition)
    void SetSystemCursorShape(LPARAM shape);  // 0x00847f40 (AppCanvas::SetSystemCursorShape)
    bool Shutdown();  // 0x00848020 (AppCanvas::Shutdown)
    unsigned* GetMinClientArea(unsigned* out);  // 0x00848100 (AppCanvas::GetMinClientArea)
    void SetMinClientArea(unsigned w, unsigned h);  // 0x00848120 (AppCanvas::SetMinClientArea)
    void GetClientArea(long* out);  // 0x00848190 (AppCanvas::GetClientArea)
};
// ---- items of slice s00847200 end

// ---- items of slice s00848210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);
typedef void* HMENU;
typedef long LONG;
struct MSG {
    HWND   hwnd;
    UINT   message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD  time;
    POINT  pt;
};
struct PAINTSTRUCT {
    HDC  hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    unsigned char rgbReserved[32];
};
extern "C" __declspec(dllimport) BOOL __stdcall PeekMessageW(MSG*, HWND, UINT, UINT, UINT);
extern "C" __declspec(dllimport) BOOL __stdcall TranslateMessage(const MSG*);
extern "C" __declspec(dllimport) LPARAM __stdcall DispatchMessageW(const MSG*);
extern "C" __declspec(dllimport) HDC __stdcall BeginPaint(HWND, PAINTSTRUCT*);
extern "C" __declspec(dllimport) BOOL __stdcall EndPaint(HWND, const PAINTSTRUCT*);
extern "C" __declspec(dllimport) BOOL __stdcall ScreenToClient(HWND, POINT*);
extern "C" __declspec(dllimport) HWND __stdcall SetCapture(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall ReleaseCapture(void);
extern "C" __declspec(dllimport) BOOL __stdcall IntersectRect(RECT*, const RECT*, const RECT*);
extern "C" __declspec(dllimport) HMENU __stdcall GetMenu(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall AdjustWindowRectEx(RECT*, DWORD, BOOL, DWORD);
extern "C" __declspec(dllimport) BOOL __stdcall MoveWindow(HWND, int, int, int, int, BOOL);
extern "C" __declspec(dllimport) LONG __stdcall GetWindowLongA(HWND, int);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongA(HWND, int, LONG);
extern "C" __declspec(dllimport) BOOL __stdcall SetWindowPos(HWND, HWND, int, int, int, int, UINT);
extern "C" __declspec(dllimport) void __stdcall SetLastError(DWORD);
extern "C" __declspec(dllimport) BOOL __stdcall EnumDisplayMonitors(HDC, const RECT*, void*, LPARAM);
namespace EA {
namespace Thread {
}
}
struct Canvas_s0084_8210;
struct CanvasEvent_s0084_8210 {
    unsigned mType;      // +0x00
    Canvas_s0084_8210*  mpSender;   // +0x04
    void*    mpData;     // +0x08
};
struct Canvas_s0084_8210 {
virtual void  v00();
virtual void  v01();
virtual void  v02();
virtual void  v03();
virtual void  v04();
virtual void  v05();
virtual void  v06();
virtual void  v07();
virtual void  v08(int);
virtual void v09();
virtual void v10();
virtual void v11();
virtual void  v12();
virtual void  v13();
virtual void  v14();
    virtual RECT* v15(RECT* out);                                          // +0x3c
    virtual void  v16(int, int, unsigned, unsigned, int);                  // +0x40
    virtual bool  v17();                                                   // +0x44
virtual void  v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual void  v22();
    virtual bool  v23();                                                   // +0x5c
    virtual bool  v24();                                                   // +0x60
virtual void  v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void  v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void  v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void  v37();
virtual void v38();
    virtual int   v39();                                                   // +0x9c

    int      mStyle;                      // +0x04
    unsigned mnOptionFlags;               // +0x08
    unsigned char mbFullscreen;           // +0x0c
    unsigned char pad0d;                  // +0x0d
    unsigned char mbInMovingSizingLoop;   // +0x0e
    unsigned char mbInSizingLoop;         // +0x0f
    unsigned char mbInMovingLoop;         // +0x10
    unsigned char mbMouseInClientArea;    // +0x11
    unsigned char pad12[2];               // +0x12
    int      mnLastMouseX;                // +0x14
    int      mnLastMouseY;                // +0x18
    unsigned char mbEnablePaint;          // +0x1c
    unsigned char pad1d[3];               // +0x1d
    unsigned mnUpdateLockCount;           // +0x20
    unsigned char pad24[0x10];            // +0x24
    unsigned mnMinWidth;                  // +0x34
    unsigned mnMinHeight;                 // +0x38
    int      mRectDesiredLeft;            // +0x3c
    int      mRectDesiredTop;             // +0x40
    int      mRectDesiredRight;           // +0x44
    int      mRectDesiredBottom;          // +0x48
    unsigned char pad4c;                  // +0x4c
    unsigned char mbCursorShadowSupported; // +0x4d
    unsigned char mbMouseTrailsSupported;  // +0x4e
    unsigned char mbMouseSonarSupported;   // +0x4f
    unsigned char pad50[4];               // +0x50
    unsigned mnSystemLCID;                // +0x54
    unsigned mnSystemCodePage;            // +0x58
    void*    mpMessageServer;             // +0x5c
    void*    mpInputMan;                  // +0x60
    void (*mpCanvasEventCallback)(CanvasEvent_s0084_8210*, void*);   // +0x64
    void*    mpCanvasEventCallbackContext;                // +0x68
    unsigned char mbLButtonDown;          // +0x6c
    unsigned char mbMButtonDown;          // +0x6d
    unsigned char mbRButtonDown;          // +0x6e
    unsigned char pad6f;                  // +0x6f
    unsigned short mClassAtom;            // +0x70
    unsigned short pad72;                 // +0x72
    HWND     mhWndParent;                 // +0x74
    unsigned char pad78[8];               // +0x78
    HBRUSH   mhBackgroundBrush;           // +0x80
    DWORD    mWin32Style;                 // +0x84
    DWORD    mWin32StyleEx;               // +0x88
    int      mCursorShadow;               // +0x8c
    int      mMouseTrails;                // +0x90
    int      mMouseSonar;                 // +0x94

    char Tick();  // 0x00848210 (AppCanvas::Tick)
    void OnPaint(HWND hwnd);  // 0x00848340 (AppCanvas::OnPaint)
    void SetClientRect();  // 0x00848450 (AppCanvas::SetClientRect)
    void TrackClientRect();  // 0x008484f0 (AppCanvas::TrackClientRect)
    void OnKeyDown(HWND, unsigned, unsigned, unsigned, unsigned);  // 0x00848540 (AppCanvas::OnKeyDown)
    void OnKeyUp(HWND, unsigned, unsigned, unsigned, unsigned);  // 0x00848620 (AppCanvas::OnKeyUp)
    void OnWChar(HWND, unsigned short, int);  // 0x008486f0 (AppCanvas::OnWChar)
    void OnMouseMove(HWND, int, int, unsigned);  // 0x00848750 (AppCanvas::OnMouseMove)
    void OnMouseLeave(HWND);  // 0x008487f0 (AppCanvas::OnMouseLeave)
    void OnMouseWheel(HWND, unsigned, int);  // 0x00848870 (AppCanvas::OnMouseWheel)
    void OnMouseButtonChange(int, unsigned char, unsigned, int, int, unsigned);  // 0x00848960 (AppCanvas::OnMouseButtonChange)
    void OnLButtonDown(HWND, unsigned, int, int, unsigned);  // 0x008489e0 (AppCanvas::OnLButtonDown)
    void OnMButtonDown(HWND, unsigned, int, int, unsigned);  // 0x00848a20 (AppCanvas::OnMButtonDown)
    void OnRButtonDown(HWND, unsigned, int, int, unsigned);  // 0x00848a60 (AppCanvas::OnRButtonDown)
    void OnLButtonUp(HWND, int, int, unsigned);  // 0x00848aa0 (AppCanvas::OnLButtonUp)
    void OnMButtonUp(HWND, int, int, unsigned);  // 0x00848ae0 (AppCanvas::OnMButtonUp)
    void OnRButtonUp(HWND, int, int, unsigned);  // 0x00848b20 (AppCanvas::OnRButtonUp)
    void OnClose(HWND);  // 0x00848b60 (AppCanvas::OnClose)
    void OnSize(HWND, int, int, int);  // 0x00848c20 (AppCanvas::OnSize)
    void OnExitSizeMove(int);  // 0x00848cb0 (AppCanvas::OnExitSizeMove)
    void OnActivate(int, int);  // 0x00848d40 (AppCanvas::OnActivate)
    void SetFullscreen(char, int, int);  // 0x00848fe0 (AppCanvas::SetFullscreen)
    void Show();  // 0x008490d0 (AppCanvas::Show)
    void FUN_00848bb0(unsigned, int*);  // 0x00848bb0 (AppCanvas::FUN_00848bb0)
    void FUN_00848d70(int, int, int, int);  // 0x00848d70 (AppCanvas::FUN_00848d70)
    void FUN_00848de0(int, int, int);  // 0x00848de0 (AppCanvas::FUN_00848de0)
    void FUN_00848e10(int, int, int, int);  // 0x00848e10 (AppCanvas::FUN_00848e10)
    void FUN_00848e40(int, HWND);  // 0x00848e40 (AppCanvas::FUN_00848e40)
    void FUN_00848ed0(int, int, int, int, int);  // 0x00848ed0 (AppCanvas::FUN_00848ed0)
};
int  __cdecl FUN_00847f60(void* hmon, HDC hdc, RECT* rc, void* data);
int  __cdecl FUN_00847f90(unsigned flags);
struct KeyPayload {
    unsigned mKind;        // +0x00
    unsigned mZero;        // +0x04
    unsigned mSub;         // +0x08
    int      mCode;        // +0x0c
    unsigned char mMods;   // +0x10
    unsigned char mDown;   // +0x11
    unsigned short mExtra; // +0x12
    unsigned char pad[0x0c];
};
struct MousePayload {
    unsigned mKind;        // +0x00
    unsigned mZero;        // +0x04
    unsigned mSub;         // +0x08
    int      mCode;        // +0x0c
    union { unsigned char b; int i; float f; } m10;  // +0x10
    int      m14;          // +0x14
    int      m18;          // +0x18
    union { unsigned char b; unsigned u; } m1c;      // +0x1c
};
struct MessagePayload {
    MSG*          mpMsg;       // +0x00
    unsigned char mbHandled;   // +0x04
};
struct SizePayload {
    unsigned mFlags;       // +0x00
    RECT     mRect;        // +0x04
};
// ---- items of slice s00848210 end

// @ 0x00847970
void Canvas_s0084_7200::LockUpdate(bool bLock)
{
    if (bLock) {
        if (mnUpdateLockCount == 0 && mbEnablePaint)
            ValidateRect(mhWndParent, 0);
        ++mnUpdateLockCount;
        return;
    }
    if (mnUpdateLockCount > 0) {
        unsigned n = mnUpdateLockCount - 1;
        mnUpdateLockCount = n;
        if (n == 0) {
            mbEnablePaint = true;
            InvalidateRect(mhWndParent, 0, 0);
        }
    }
}

// @ 0x008479c0
void Canvas_s0084_7200::Update()
{
    mbEnablePaint = true;
    if (mnUpdateLockCount == 0) {
        InvalidateRect(mhWndParent, 0, 0);
        UpdateWindow(mhWndParent);
    }
}

// @ 0x008479f0
void Canvas_s0084_7200::Clear()
{
    HDC hdc = GetDC(mhWndParent);
    if (hdc) {
        RECT rc;
        GetClientRect(mhWndParent, &rc);
        FillRect(hdc, &rc, mhBackgroundBrush);
        ReleaseDC(mhWndParent, hdc);
    }
}

// @ 0x00847a40
void Canvas_s0084_7200::SetOptions(unsigned opts)
{
    mnOptionFlags = opts;
    if (opts & 2)
        SetThreadExecutionState(0x80000000);
    else
        SetThreadExecutionState(0x80000003);
}

// @ 0x00847a70
bool Canvas_s0084_7200::IsActive()
{
    return GetActiveWindow() == mhWndParent;
}

// @ 0x00847a90
void Canvas_s0084_7200::SetActive(bool bActive)
{
    SetActiveWindow(bActive ? mhWndParent : 0);
}

// @ 0x00847ab0
bool Canvas_s0084_7200::GetVisible()
{
    return IsWindowVisible(mhWndParent) != 0;
}

// @ 0x00847ad0
void Canvas_s0084_7200::SetVisible(bool bVisible)
{
    ShowWindow(mhWndParent, bVisible ? 1 : 0);
}

// @ 0x00847af0
bool Canvas_s0084_7200::IsMinimized()
{
    return IsIconic(GetAncestor(mhWndParent, 3)) != 0;
}

// @ 0x00847b10
bool Canvas_s0084_7200::IsMaximized()
{
    return IsZoomed(GetAncestor(mhWndParent, 3)) != 0;
}

// @ 0x00847b40
unsigned short Canvas_s0084_7200::GetClassAtom()
{
    return mClassAtom;
}

// @ 0x00847b50
HMONITOR Canvas_s0084_7200::GetActiveMonitor()
{
    return MonitorFromWindow(mhWndParent, 0);
}

// @ 0x00847b60
int Canvas_s0084_7200::OnEraseBackground(HWND hwnd, HDC hdc)
{
    if (!mbEnablePaint && !b0c) {
        RECT rc;
        GetClientRect(hwnd, &rc);
        FillRect(hdc, &rc, mhBackgroundBrush);
    }
    return 1;
}

// @ 0x00847bb0
void Canvas_s0084_7200::OnMouseEnter(HWND hwnd)
{
    if (mbMouseInClientArea)
        return;
    FARPROC proc;
    if (!(gTrackMouseEventResolved & 1)) {
        gTrackMouseEventResolved |= 1;
        proc = GetProcAddress(GetModuleHandleA("user32.dll"), "TrackMouseEvent");
        gpfnTrackMouseEvent = proc;
    } else {
        proc = gpfnTrackMouseEvent;
    }
    if (!proc)
        return;
    TRACKMOUSEEVENT tme = { 0 };
    mbMouseInClientArea = true;
    tme.cbSize = sizeof(TRACKMOUSEEVENT);
    tme.dwFlags = 2;
    tme.hwndTrack = hwnd;
    ((BOOL(__stdcall*)(TRACKMOUSEEVENT*))proc)(&tme);
    if (mbCursorShadowSupported) SystemParametersInfoA(0x101b, 0, 0, 0);
    if (mbMouseTrailsSupported)  SystemParametersInfoA(0x5d, 0, 0, 0);
    if (mbMouseSonarSupported)   SystemParametersInfoA(0x101d, 0, 0, 0);
}

// @ 0x00847c70
void Canvas_s0084_7200::FUN_00847c70(int, int)
{
    if (!(mnOptionFlags & 2)) {
        UINT n = 0;
        SystemParametersInfoA(0xe, 0, &n, 0);
        if ((int)n <= 0x3c) {
            n = 0x3c;
        }
        SystemParametersInfoA(0xf, n, 0, 0);
    }
}

// @ 0x00847cc0
void Canvas_s0084_7200::OnSizing(HWND hwnd, int edge, RECT* rc)
{
    if (!(mnOptionFlags & 1))
        return;
    RECT wr;
    GetWindowRect(hwnd, &wr);
    int dl = rc->left - wr.left;
    int dt = rc->top - wr.top;
    int dr = rc->right - wr.right;
    int db = rc->bottom - wr.bottom;
    switch (edge) {
    case 6:
    case 8:
        rc->right = wr.right + db;
        break;
    case 7:
        rc->left = wr.left - db;
        break;
    case 2:
        rc->bottom = wr.bottom + dr;
        break;
    case 1:
        rc->top = wr.top + dl;
        break;
    case 3:
    case 4:
        rc->left = wr.left + dt;
        break;
    case 5:
        rc->right = wr.right - dt;
        break;
    }
}

// @ 0x00847da0
void Canvas_s0084_7200::FUN_00847da0(int, unsigned flag, int)
{
    switch (flag) {
    case 0x5d:
        mbMouseTrailsSupported = SystemParametersInfoA(0x5e, 0, &mMouseTrails, 0) != 0;
        break;
    case 0x101b:
        mbCursorShadowSupported = SystemParametersInfoA(0x101a, 0, &mCursorShadow, 0) != 0;
        break;
    case 0x101d:
        mbMouseSonarSupported = SystemParametersInfoA(0x101c, 0, &mMouseSonar, 0) != 0;
        break;
    }
}

// @ 0x00847e20
void Canvas_s0084_7200::FUN_00847e20(unsigned short lcid)
{
    mnSystemLCID = lcid;
    WCHAR buf[128];
    GetLocaleInfoW(lcid, 0x1004, buf, 0x80);
    mnSystemCodePage = wcstoul(buf, 0, 10);
}

// @ 0x00847e70
void Canvas_s0084_7200::SendCanvasEvent(CanvasEvent_s0084_7200* ev)
{
    if (ev->mType == 0x1ee1001 && mpInputMan) {
        ((void(__thiscall*)(void*, void*))*(void**)(*(int*)mpInputMan + 0x30))(mpInputMan, ev->mpData);
        return;
    }
    if (mpMessageServer) {
        ((void(__thiscall*)(void*, unsigned, void*, int))*(void**)(*(int*)mpMessageServer + 0x14))(mpMessageServer, ev->mType, ev, 0);
        return;
    }
    if (mpCanvasEventCallback)
        mpCanvasEventCallback(ev, mpCanvasEventCallbackContext);
}

// @ 0x00847ef0
void Canvas_s0084_7200::SetSystemCursorVisible(bool bVisible)
{
    if (mbCursorVisible != bVisible) {
        mbCursorVisible = bVisible;
        ShowCursor(bVisible);
    }
}

// @ 0x00847f10
void Canvas_s0084_7200::SetSystemCursorPosition(unsigned short x, unsigned short y)
{
    PostMessageA(mhWndParent, 0x501, 0, MAKELONG(x, y));
}

// @ 0x00847f40
void Canvas_s0084_7200::SetSystemCursorShape(LPARAM shape)
{
    PostMessageA(mhWndParent, 0x500, 0, shape);
}

// @ 0x00847f60
int __stdcall FUN_00847f60(int a, HDC hdc, RECT* rc, int* p)
{
    if (a != p[0])
        FillRect(hdc, rc, (HBRUSH)p[1]);
    return 1;
}

// @ 0x00847f90
int __cdecl FUN_00847f90(unsigned flags)
{
    int r = 0;
    if (flags & 4)
        r = 1;
    if (flags & 8)
        r |= 2;
    if (GetAsyncKeyState(0x12) & 0x8000)
        r |= 4;
    if ((GetAsyncKeyState(0x5b) & 0x8000) || (GetAsyncKeyState(0x5c) & 0x8000))
        r |= 0x10;
    return r;
}

// @ 0x00848020
bool Canvas_s0084_7200::Shutdown()
{
    if (mhWndParent) {
        CanvasEvent_s0084_7200 ev;
        ev.mType = 0x1ee1005;
        ev.mpSender = this;
        ev.mpData = 0;
        SendCanvasEvent(&ev);
        if (mhWndParent) {
            KillTimer(mhWndParent, 0);
            *(int*)(g_01650388 + 0x10) = 0;
            DestroyWindow(mhWndParent);
            mhWndParent = 0;
        }
        if (mClassAtom) {
            UnregisterClassA((LPCSTR)(unsigned)mClassAtom, GetModuleHandleA(0));
            mClassAtom = 0;
        }
        if (mhBackgroundBrush) {
            DeleteObject(mhBackgroundBrush);
            mhBackgroundBrush = 0;
        }
        if (mbCursorShadowSupported) SystemParametersInfoA(0x101b, 0, (void*)mCursorShadow, 0);
        if (mbMouseTrailsSupported)  SystemParametersInfoA(0x5d, mMouseTrails, 0, 0);
        if (mbMouseSonarSupported)   SystemParametersInfoA(0x101d, 0, (void*)mMouseSonar, 0);
    }
    return true;
}

// @ 0x00848100
unsigned* Canvas_s0084_7200::GetMinClientArea(unsigned* __restrict out)
{
    out[0] = mnMinWidth;
    out[1] = mnMinHeight;
    return out;
}

// @ 0x00848120
void Canvas_s0084_7200::SetMinClientArea(unsigned w, unsigned h)
{
    mnMinWidth = w;
    mnMinHeight = h;
    RECT rc;
    v15(&rc);
    int rw = (int)(rc.right - rc.left);
    if (rw < (int)w || (int)(rc.bottom - rc.top) < (int)h) {
        int rh = (int)(rc.bottom - rc.top);
        v16(mRectDesiredLeft, mRectDesiredTop, (unsigned)(rw > (int)w ? rw : (int)w), (unsigned)(rh > (int)h ? rh : (int)h), 0);
    }
}

// @ 0x00848190
void Canvas_s0084_7200::GetClientArea(long* out)
{
    RECT rc;
    GetClientRect(mhWndParent, &rc);
    POINT tl;
    tl.x = rc.left;
    tl.y = rc.top;
    ClientToScreen(mhWndParent, &tl);
    POINT br;
    br.x = rc.right;
    br.y = rc.bottom;
    ClientToScreen(mhWndParent, &br);
    out[0] = tl.x;
    out[1] = tl.y;
    out[2] = br.x;
    out[3] = br.y;
}

// @ 0x00848210
char Canvas_s0084_8210::Tick()
{
    if (mnOptionFlags & 8) {
        if (v23()) {
            int t = 200;
            EA::Thread::ThreadSleep(*(const unsigned int*)&t);
        } else {
            mbEnablePaint = true;
            if (mnUpdateLockCount == 0)
                InvalidateRect(mhWndParent, 0, 0);
        }
    }
    if (mnOptionFlags & 0x20) {
        MSG msg;
        while (PeekMessageW(&msg, 0, 0, 0, 1)) {
            if (msg.message == 0x12)
                return 0;
            // Subscribers get the message wrapped in a payload; one that handles it sets mbHandled.
            // The payload is 8-aligned in retail, as a type with a 64-bit member is.
            union {
                MessagePayload payload;
                __int64 payloadAlign;
            };
            payload.mpMsg = &msg;
            payload.mbHandled = 0;
            CanvasEvent_s0084_8210 ev = { 0x1ee100b, this };
            ev.mpData = &payload;
            ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)&ev);
            if (!payload.mbHandled) {
                TranslateMessage(&msg);
                DispatchMessageW(&msg);
            }
        }
    }
    return 1;
}

// @ 0x00848340
void Canvas_s0084_8210::OnPaint(HWND hwnd)
{
    if (!v17() && (mnOptionFlags & 4)) {
        int t = 15;
        EA::Thread::ThreadSleep(*(const unsigned int*)&t);
    }
    PAINTSTRUCT ps;
    HDC hdc = BeginPaint(hwnd, &ps);
    if (mbEnablePaint) {
        if (mnUpdateLockCount != 0) {
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect(hdc, &rc, mhBackgroundBrush);
        } else {
            mbEnablePaint = false;
            if (((unsigned char)~(mnOptionFlags >> 6) & 1) && !mbFullscreen) {
                int r = v39();
                if (r) {
                    struct { int a; HBRUSH b; } info;
                    info.a = r;
                    info.b = mhBackgroundBrush;
                    EnumDisplayMonitors(hdc, 0, (void*)(int (__stdcall*)(int, HDC, RECT*, int*))FUN_00847f60, (LPARAM)&info);
                }
            }
            CanvasEvent_s0084_8210 ev;
            ev.mType = 0x1ee100a;
            ev.mpSender = this;
            ev.mpData = 0;
            ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
        }
    }
    EndPaint(hwnd, &ps);
}

// @ 0x00848450
void Canvas_s0084_8210::SetClientRect()
{
    if (mbFullscreen)
        return;
    if (v24())
        return;
    if (v23())
        return;
    RECT rc;
    rc.left = mRectDesiredLeft;
    rc.top = mRectDesiredTop;
    rc.right = mRectDesiredRight;
    rc.bottom = mRectDesiredBottom;
    AdjustWindowRectEx(&rc, mWin32Style, GetMenu(mhWndParent) != 0, mWin32StyleEx);
    MoveWindow(mhWndParent, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 1);
}

// @ 0x008484f0
void Canvas_s0084_8210::TrackClientRect()
{
    if (mbFullscreen)
        return;
    if (v24())
        return;
    if (v23())
        return;
    RECT rc;
    RECT* p = v15(&rc);
    mRectDesiredLeft = p->left;
    mRectDesiredTop = p->top;
    mRectDesiredRight = p->right;
    mRectDesiredBottom = p->bottom;
}

// @ 0x00848540
void Canvas_s0084_8210::OnKeyDown(HWND hwnd, unsigned vk, unsigned scan, unsigned flags, unsigned extra)
{
    KeyPayload data;
    data.mKind = 4;
    data.mSub = 1;
    data.mZero = 0;
    data.mDown = 1;
    data.mCode = (int)vk;
    unsigned mods = 0;
    if (GetKeyState(0x10) & 0x8000) mods = 1;
    if (GetKeyState(0x11) & 0x8000) mods |= 2;
    if (GetKeyState(0x12) & 0x8000) mods |= 4;
    if ((GetKeyState(0x5b) & 0x8000) || (GetKeyState(0x5c) & 0x8000)) mods |= 0x10;
    data.mMods = (unsigned char)mods;
    data.mExtra = (extra & 0x4000) ? 2 : 1;
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848620
void Canvas_s0084_8210::OnKeyUp(HWND hwnd, unsigned vk, unsigned scan, unsigned flags, unsigned extra)
{
    KeyPayload data;
    data.mKind = 4;
    data.mSub = 1;
    data.mZero = 0;
    data.mDown = 0;
    data.mCode = (int)vk;
    unsigned mods = 0;
    if (GetKeyState(0x10) & 0x8000) mods = 1;
    if (GetKeyState(0x11) & 0x8000) mods |= 2;
    if (GetKeyState(0x12) & 0x8000) mods |= 4;
    if ((GetKeyState(0x5b) & 0x8000) || (GetKeyState(0x5c) & 0x8000)) mods |= 0x10;
    data.mMods = (unsigned char)mods;
    data.mExtra = 1;
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x008486f0
void Canvas_s0084_8210::OnWChar(HWND hwnd, unsigned short ch, int flags)
{
    KeyPayload data;
    data.mZero = 0;
    data.mMods = 0;
    data.mCode = ch;
    data.mExtra = flags;
    data.mKind = 4;
    data.mSub = 2;
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848750
void Canvas_s0084_8210::OnMouseMove(HWND hwnd, int x, int y, unsigned flags)
{
    ((Canvas_s0084_7200*)this)->OnMouseEnter(hwnd);
    MousePayload data;
    data.mKind = 2;
    data.mSub = 7;
    data.mZero = 0;
    data.mCode = x;
    data.m10.i = y;
    data.m14 = x - mnLastMouseX;
    data.m18 = y - mnLastMouseY;
    data.m1c.b = (unsigned char)FUN_00847f90(flags);
    mnLastMouseX = x;
    mnLastMouseY = y;
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x008487f0
void Canvas_s0084_8210::OnMouseLeave(HWND hwnd)
{
    mbMouseInClientArea = false;
    if (mbCursorShadowSupported)
        SystemParametersInfoA(0x101b, 0, (void*)mCursorShadow, 0);
    if (mbMouseTrailsSupported)
        SystemParametersInfoA(0x5d, mMouseTrails, 0, 0);
    if (mbMouseSonarSupported)
        SystemParametersInfoA(0x101d, 0, (void*)mMouseSonar, 0);
    CanvasEvent_s0084_8210 ev;
    ev.mType = 0x1ee1002;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848870
void Canvas_s0084_8210::OnMouseWheel(HWND hwnd, unsigned wParam, int lParam)
{
    ((Canvas_s0084_7200*)this)->OnMouseEnter(hwnd);
    POINT pt;
    pt.x = (short)lParam;
    pt.y = (short)((unsigned)lParam >> 16);
    ScreenToClient(hwnd, &pt);
    int lines = (int)(short)(wParam >> 16);
    unsigned delta = 1;
    SystemParametersInfoA(0x68, 0, &delta, 0);
    const float amount = (float)lines;
    float wheel = amount * (float)delta * 0.008333334f;
    MousePayload data;
    data.mKind = 2;
    data.mSub = 6;
    data.mZero = 0;
    data.mCode = lines;
    data.m10.f = wheel;
    data.m14 = pt.x;
    data.m18 = pt.y;
    data.m1c.b = (unsigned char)FUN_00847f90((unsigned short)wParam);
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848960
void Canvas_s0084_8210::OnMouseButtonChange(int code, unsigned char button, unsigned unused, int x, int y, unsigned flags)
{
    MousePayload data;
    data.mKind = 2;
    data.mSub = 5;
    data.mZero = 0;
    data.mCode = code;
    data.m10.b = button;
    data.m14 = x;
    data.m18 = y;
    data.m1c.b = (unsigned char)FUN_00847f90(flags);
    CanvasEvent_s0084_8210 ev = { 0x1ee1001, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x008489e0
void Canvas_s0084_8210::OnLButtonDown(HWND hwnd, unsigned unused, int x, int y, unsigned flags)
{
    ((Canvas_s0084_7200*)this)->OnMouseEnter(hwnd);
    SetCapture(hwnd);
    mbLButtonDown = 1;
    OnMouseButtonChange(0x3e8, 1, unused, x, y, flags);
}

// @ 0x00848a20
void Canvas_s0084_8210::OnMButtonDown(HWND hwnd, unsigned unused, int x, int y, unsigned flags)
{
    ((Canvas_s0084_7200*)this)->OnMouseEnter(hwnd);
    SetCapture(hwnd);
    mbMButtonDown = 1;
    OnMouseButtonChange(0x3e9, 1, unused, x, y, flags);
}

// @ 0x00848a60
void Canvas_s0084_8210::OnRButtonDown(HWND hwnd, unsigned unused, int x, int y, unsigned flags)
{
    ((Canvas_s0084_7200*)this)->OnMouseEnter(hwnd);
    SetCapture(hwnd);
    mbRButtonDown = 1;
    OnMouseButtonChange(0x3ea, 1, unused, x, y, flags);
}

// @ 0x00848aa0
void Canvas_s0084_8210::OnLButtonUp(HWND hwnd, int x, int y, unsigned flags)
{
    unsigned char wasM = mbMButtonDown;
    mbLButtonDown = 0;
    if (!wasM && !mbRButtonDown)
        ReleaseCapture();
    OnMouseButtonChange(0x3e8, 0, 0, x, y, flags);
}

// @ 0x00848ae0
void Canvas_s0084_8210::OnMButtonUp(HWND hwnd, int x, int y, unsigned flags)
{
    unsigned char wasL = mbLButtonDown;
    mbMButtonDown = 0;
    if (!wasL && !mbRButtonDown)
        ReleaseCapture();
    OnMouseButtonChange(0x3e9, 0, 0, x, y, flags);
}

// @ 0x00848b20
void Canvas_s0084_8210::OnRButtonUp(HWND hwnd, int x, int y, unsigned flags)
{
    unsigned char wasL = mbLButtonDown;
    mbRButtonDown = 0;
    if (!wasL && !mbMButtonDown)
        ReleaseCapture();
    OnMouseButtonChange(0x3ea, 0, 0, x, y, flags);
}

// @ 0x00848b60
void Canvas_s0084_8210::OnClose(HWND hwnd)
{
    char close = 1;
    CanvasEvent_s0084_8210 ev = { 0x1ee1009, this };
    ev.mpData = &close;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
    if (close) {
        ShowWindow(hwnd, 0);
        PostQuitMessage(0);
    }
}

struct il2c_S4_s00848bb0 { int m[4]; };
extern "C" unsigned char g_013cc618[];
// @ 0x00848bb0
void Canvas_s0084_8210::FUN_00848bb0(unsigned unused, int* out)
{
    int v_l16[4];
    int t1007;
    int t1002 = (int)this;
    *(il2c_S4_s00848bb0*)((int*)&v_l16 + 0) = *(il2c_S4_s00848bb0*)((char*)t1002 + 60);
    ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc618))((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)(*(int*)((char*)t1002 + 132)))), 0, (unsigned int)(((int)(*(int*)((char*)t1002 + 136)))));
    *(int*)((char*)out + 24) = ((((((int)(*(int*)((char*)t1002 + 52))) - *(int*)((char*)t1002 + 68)) - (v_l16[0])) + *(int*)((char*)t1002 + 60)) + (v_l16[2]));
    *(int*)((char*)out + 28) = ((((((int)(*(int*)((char*)t1002 + 64))) - *(int*)((char*)t1002 + 72)) + *(int*)((char*)t1002 + 56)) - (v_l16[1])) + (v_l16[3]));
}

// @ 0x00848c20
void Canvas_s0084_8210::OnSize(HWND hwnd, int type, int a, int b)
{
    SizePayload data;
    data.mFlags = 2;
    v15(&data.mRect);
    switch (type) {
    case 0:
        if (mbInMovingSizingLoop) {
            data.mFlags |= 0x10;
            mbInSizingLoop = true;
        }
        break;
    case 1:
        data.mFlags |= 8;
        data.mRect.left = 0;
        data.mRect.top = 0;
        data.mRect.right = 0;
        data.mRect.bottom = 0;
        break;
    case 2:
        data.mFlags |= 4;
        break;
    default:
        return;
    }
    TrackClientRect();
    CanvasEvent_s0084_8210 ev = { 0x1ee1003, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848cb0
void Canvas_s0084_8210::OnExitSizeMove(int unused)
{
    if (!mbInMovingSizingLoop)
        return;
    unsigned flags = (mbInSizingLoop ? 2u : 0u) | (mbInMovingLoop ? 1u : 0u) | 0x20;
    mbInMovingSizingLoop = false;
    mbInSizingLoop = false;
    mbInMovingLoop = false;
    TrackClientRect();
    SizePayload data;
    data.mFlags = flags;
    RECT rc;
    data.mRect = *v15(&rc);
    CanvasEvent_s0084_8210 ev = { 0x1ee1003, this };
    ev.mpData = &data;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848d40
void Canvas_s0084_8210::OnActivate(int active, int minimized)
{
    CanvasEvent_s0084_8210 ev;
    ev.mType = (minimized != 0) ? 0x1ee1010 : 0x1ee1011;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848d70
void Canvas_s0084_8210::FUN_00848d70(int a, int b, int c, int d)
{
    CanvasEvent_s0084_8210 ev;
    ev.mType = (b != 0) ? 0x1ee100e : 0x1ee100f;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
    if (b != 0 && d != 0) {
        CanvasEvent_s0084_8210 ev2;
        ev2.mType = 0x1ee1008;
        ev2.mpSender = this;
        ev2.mpData = 0;
        ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev2));
    }
}

// @ 0x00848de0
void Canvas_s0084_8210::FUN_00848de0(int a, int b, int c)
{
    CanvasEvent_s0084_8210 ev;
    ev.mType = (b != 0) ? 0x1ee1006 : 0x1ee1007;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848e10
void Canvas_s0084_8210::FUN_00848e10(int a, int b, int c, int d)
{
    CanvasEvent_s0084_8210 ev;
    ev.mType = 0x1ee100d;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)((CanvasEvent_s0084_7200*)&ev));
}

// @ 0x00848e40
void Canvas_s0084_8210::FUN_00848e40(int a, HWND wnd)
{
    if (wnd != mhWndParent) {
        if (mbLButtonDown) {
            int x = mnLastMouseX;
            int y = mnLastMouseY;
            mbLButtonDown = 0;
            OnMouseButtonChange(0x3e8, 0, 0, x, y, 0);
        }
        if (mbMButtonDown) {
            int x = mnLastMouseX;
            int y = mnLastMouseY;
            mbMButtonDown = 0;
            OnMouseButtonChange(0x3e9, 0, 0, x, y, 0);
        }
        if (mbRButtonDown) {
            mbRButtonDown = 0;
            OnMouseButtonChange(0x3ea, 0, 0, mnLastMouseX, mnLastMouseY, 0);
        }
    }
    if (mbInMovingSizingLoop)
        OnExitSizeMove(a);
}

// @ 0x00848ed0
void Canvas_s0084_8210::FUN_00848ed0(int x, int y, int w, int h, int unused5)
{
    RECT* desired = (RECT*)&mRectDesiredLeft;
    desired->right = desired->left + w;
    desired->bottom = desired->top + h;
    if (x == 0x7fffffff) {
        int cw = mRectDesiredRight - mRectDesiredLeft;
        int ch = mRectDesiredBottom - mRectDesiredTop;
        RECT work;
        SystemParametersInfoA(0x30, 0, &work, 0);
        RECT scr;
        scr.left = 0;
        scr.top = 0;
        scr.right = GetSystemMetrics(0);
        scr.bottom = GetSystemMetrics(1);
        RECT out;
        if (IntersectRect(&out, &work, &scr))
            work = out;
        mRectDesiredLeft = work.left + ((work.right - work.left) - cw) / 2;
        mRectDesiredTop = work.top + ((work.bottom - work.top) - ch) / 2;
        mRectDesiredRight = mRectDesiredLeft + cw;
        mRectDesiredBottom = mRectDesiredTop + ch;
    } else {
        int cw = mRectDesiredRight - mRectDesiredLeft;
        int ch = mRectDesiredBottom - mRectDesiredTop;
        mRectDesiredLeft = x;
        mRectDesiredTop = y;
        mRectDesiredRight = x + cw;
        mRectDesiredBottom = y + ch;
    }
    SetClientRect();
}

// @ 0x00848fe0
void Canvas_s0084_8210::SetFullscreen(char on, int w, int h)
{
    if (on) {
        if (mbFullscreen)
            return;
        mbFullscreen = true;
        SetLastError(0);
        DWORD style = (DWORD)GetWindowLongA(mhWndParent, -0x10);
        DWORD ex = (DWORD)GetWindowLongA(mhWndParent, -0x14);
        DWORD newStyle = (style & 0xff38ffff) | 0x80080000;
        DWORD newEx = ex & 0xfffffcff;
        SetWindowLongA(mhWndParent, -0x10, (LONG)newStyle);
        SetWindowLongA(mhWndParent, -0x14, (LONG)newEx);
        ShowWindow(mhWndParent, 9);
        if (w > 0 && h > 0)
            SetWindowPos(mhWndParent, (HWND)-1, 0, 0, w, h, 0x20);
        else
            SetWindowPos(mhWndParent, (HWND)-1, 0, 0, 0, 0, 0x23);
        ShowWindow(mhWndParent, 3);
    } else {
        if (!mbFullscreen)
            return;
        mbFullscreen = false;
        SetLastError(0);
        v08(-1);
        SetClientRect();
    }
}

// @ 0x008490d0
void Canvas_s0084_8210::Show()
{
    if (mbFullscreen)
        return;
    SetLastError(0);
    DWORD style = (DWORD)GetWindowLongA(mhWndParent, -0x10);
    DWORD ex = (DWORD)GetWindowLongA(mhWndParent, -0x14);
    if (((style & 0x80cf0000) != mWin32Style) || ((ex & 0x300) != mWin32StyleEx)) {
        SetClientRect();
        DWORD newStyle = (style & 0x7f30ffff) | mWin32Style;
        DWORD newEx = (ex & 0xfffffcff) | mWin32StyleEx;
        SetLastError(0);
        SetWindowLongA(mhWndParent, -0x10, (LONG)newStyle);
        SetWindowLongA(mhWndParent, -0x14, (LONG)newEx);
        SetWindowPos(mhWndParent, (HWND)-2, 0, 0, 0, 0, 0x23);
        bool vis = IsWindowVisible(mhWndParent) != 0;
        ShowWindow(mhWndParent, vis ? 1 : 0);
    }
}

// @ 0x008491a0
void AppCanvas::OnInput(int, int, int)
{
    uint32_t code = 1;
    if (b0e) {
        code = 0x11;
        b10 = 1;
    }
    ((Canvas_s0084_8210*)this)->TrackClientRect();
    if (!v23()) {
        CanvasEventData tmp;
        InputPayload payload;
        payload.mCode = code;
        CanvasEventData* p = v15(&tmp);
        payload.mRect = *p;
        CanvasEvent ev = { 0x1ee1003, this };
        ev.mpData = &payload;
        ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)&ev);
    }
}

// The message as the canvas' message server gets it, before the canvas handles it itself.
struct CanvasWindowMessage {
    HWND     mhWnd;       // +0x00
    unsigned mMessage;    // +0x04
    unsigned mWParam;     // +0x08
    long     mLParam;     // +0x0c
    long     mResult;     // +0x10
    bool     mbHandled;   // +0x14
};
struct CanvasMessageHead {
    unsigned   mCommand;   // +0x00
    AppCanvas* mpSender;   // +0x04
    void*      mpData;     // +0x08
};
struct CanvasMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void MessageSend(unsigned messageId, void* message, unsigned flags);   // +0x14
};
extern "C" {
__declspec(dllimport) long __stdcall DefWindowProcW(HWND, unsigned, unsigned, long);
__declspec(dllimport) HWND __stdcall GetForegroundWindow(void);
__declspec(dllimport) int __stdcall ClientToScreen(HWND, POINT*);
__declspec(dllimport) int __stdcall SetCursorPos(int, int);
__declspec(dllimport) void* __stdcall SetCursor(void*);
}

// The window procedure of a canvas: its message server sees every message first, then the canvas handles the ones it knows.
// @ 0x00849230
long __stdcall CanvasWindowProc(HWND hwnd, unsigned message, unsigned wParam, long lParam)
{
    AppCanvas* canvas = (AppCanvas*)GetWindowLongA(hwnd, -0x15);
    if (canvas == 0)
        return DefWindowProcW(hwnd, message, wParam, lParam);

    if (canvas->m5c != 0) {
        CanvasMessageServer* server = (CanvasMessageServer*)canvas->m5c;
        CanvasWindowMessage data;
        data.mhWnd = hwnd;
        data.mMessage = message;
        data.mWParam = wParam;
        data.mLParam = lParam;
        data.mResult = 0;
        data.mbHandled = false;
        CanvasMessageHead event = { 0x1ee100c, canvas };
        event.mpData = &data;
        server->MessageSend(event.mCommand, &event, 0);
        if (data.mbHandled)
            return data.mResult;
    }

    Canvas_s0084_7200* const a = (Canvas_s0084_7200*)canvas;
    Canvas_s0084_8210* const b = (Canvas_s0084_8210*)canvas;
    switch (message) {
    case 0x0f: b->OnPaint(hwnd); return 0;
    case 0x14: return a->OnEraseBackground(hwnd, (HDC)wParam);
    case 0x10: b->OnClose(hwnd); return 0;
    case 0x24: b->FUN_00848bb0((unsigned)hwnd, (int*)lParam); return 0;
    case 0x03: canvas->OnInput((int)hwnd, (short)lParam, (short)((unsigned)lParam >> 16)); return 0;
    case 0x05: b->OnSize(hwnd, (int)wParam, (short)lParam, (short)((unsigned)lParam >> 16)); return 0;
    case 0x06: b->FUN_00848d70((int)hwnd, (unsigned short)wParam, (int)lParam, wParam >> 16); return 0;
    case 0x1c: b->FUN_00848de0((int)hwnd, (int)wParam, (int)lParam); return 0;
    case 0x86:
        if (wParam == 0 && (canvas->v09() & 0x80) != 0 && canvas->v21() != 0)
            return 0;
        b->OnActivate((int)hwnd, wParam == 1);
        return DefWindowProcW(hwnd, message, wParam, lParam);
    case 0x7e: b->FUN_00848e10((int)hwnd, (int)wParam, (unsigned short)lParam, (unsigned)lParam >> 16); return 0;
    case 0x1a: a->FUN_00847da0((int)hwnd, wParam, (int)lParam); return 0;
    case 0x51:
        a->FUN_00847e20((unsigned short)lParam);
        return DefWindowProcW(hwnd, message, wParam, lParam);
    case 0x20:
        if (wParam != 0 && (unsigned short)lParam == 1) {
            if (canvas->m7c)
                SetCursor((void*)canvas->m7c);
            return 1;
        }
        break;
    case 0x100: b->OnKeyDown(hwnd, wParam, 1, (short)lParam, (unsigned)lParam >> 16); return 0;
    case 0x104: b->OnKeyDown(hwnd, wParam, 1, (short)lParam, (unsigned)lParam >> 16); return 0;
    case 0x101: b->OnKeyUp(hwnd, wParam, 0, (short)lParam, (unsigned)lParam >> 16); return 0;
    case 0x105: b->OnKeyUp(hwnd, wParam, 0, (short)lParam, (unsigned)lParam >> 16); return 0;
    case 0x102: b->OnWChar(hwnd, (unsigned short)wParam, (short)lParam); return 0;
    case 0x113: a->FUN_00847c70((int)hwnd, (int)wParam); return 0;
    case 0x200: b->OnMouseMove(hwnd, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x201: b->OnLButtonDown(hwnd, 0, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x203: b->OnLButtonDown(hwnd, 1, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x207: b->OnMButtonDown(hwnd, 0, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x209: b->OnMButtonDown(hwnd, 1, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x204: b->OnRButtonDown(hwnd, 0, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x206: b->OnRButtonDown(hwnd, 1, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x202: b->OnLButtonUp(hwnd, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x208: b->OnMButtonUp(hwnd, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x205: b->OnRButtonUp(hwnd, (short)lParam, (short)((unsigned)lParam >> 16), wParam); return 0;
    case 0x214: a->OnSizing(hwnd, (int)wParam, (RECT*)lParam); return 1;
    case 0x20a: b->OnMouseWheel(hwnd, wParam, (int)lParam); return 0;
    case 0x215: b->FUN_00848e40((int)hwnd, (HWND)lParam); return 0;
    case 0x120: {
        long result = DefWindowProcW(hwnd, message, wParam, lParam);
        return result == 0 ? 0x10000 : result;
    }
    case 0x231: canvas->b0e = 1; return 0;
    case 0x2a3: b->OnMouseLeave(hwnd); return 0;
    case 0x232: b->OnExitSizeMove((int)hwnd); return 0;
    case 0x500:
        if (lParam != 0) {
            canvas->m7c = (int)lParam;
            SetCursor((void*)lParam);
        }
        return 0;
    case 0x501: {
        HWND window = (HWND)canvas->mhWndParent;
        POINT point;
        point.x = (short)lParam;
        point.y = (short)((unsigned)lParam >> 16);
        if (GetForegroundWindow() == window) {
            ClientToScreen(window, &point);
            SetCursorPos(point.x, point.y);
        }
        return 0;
    }
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

extern wchar_t gEmptyString16[];  // 0x01667bac: eastl::gEmptyString16
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00849a40
AppCanvas::AppCanvas()
{
    mStyle = 0xf;
    m08 = 0x2a;
    b0c = 0; b0d = 0; b0e = 0; b0f = 0;
    b10 = 0; b11 = 0;
    m14 = 0;
    m18 = 0;
    b1c = 0;
    m20 = 0;
    _ReadWriteBarrier();
    msCaption.mpCapacity = gEmptyString16 + 1;
    _ReadWriteBarrier();
    msCaption.mpBegin = gEmptyString16;
    msCaption.mpEnd = gEmptyString16;
    m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0; m48 = 0;
    _ReadWriteBarrier();
    b4c = 1; b4d = 0; b4e = 0; b4f = 0;
    m50 = 0x7d0;
    m54 = 0; m58 = 0; m5c = 0; m60 = 0; m64 = 0; m68 = 0;
    b6c = 0; b6d = 0; b6e = 0;
    w70 = 0;
    mhWndParent = 0;
    m78 = 0; m7c = 0;
    m80 = 0;
    mWin32StyleEx = 0xc80000;
    mWin32Style = 0;
    m8c = 0; m90 = 0; m94 = 0;
}

struct WNDCLASSEXA;
struct WNDCLASSEXW {
    UINT      cbSize;
    UINT      style;
    void*     lpfnWndProc;
    int       cbClsExtra;
    int       cbWndExtra;
    void*     hInstance;
    void*     hIcon;
    void*     hCursor;
    void*     hbrBackground;
    const wchar_t* lpszMenuName;
    const wchar_t* lpszClassName;
    void*     hIconSm;
};
int __stdcall FUN_00847950(void*, void*, const char*, WNDCLASSEXA*);   // 0x00847950: installs the canvas resource names
extern "C" __declspec(dllimport) void* __stdcall GetKeyboardLayout(DWORD);
extern "C" __declspec(dllimport) void* __stdcall CreateSolidBrush(DWORD);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void*, const char*);
extern "C" __declspec(dllimport) int __stdcall EnumResourceNamesA(
    void*, const char*, int (__stdcall*)(void*, void*, const char*, WNDCLASSEXA*), long);
extern "C" __declspec(dllimport) unsigned short __stdcall RegisterClassExW(const WNDCLASSEXW*);
extern "C" __declspec(dllimport) void* __stdcall CreateWindowExW(DWORD, const wchar_t*, const wchar_t*, DWORD,
                                                                int, int, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) long __stdcall SetWindowLongW(void*, int, long);
extern "C" __declspec(dllimport) unsigned __stdcall SetTimer(void*, unsigned, UINT, void*);

// @ 0x00849b10
bool AppCanvas::Init()
{
    if (mhWndParent)
        return true;

    void* hkl = GetKeyboardLayout(0);
    m54 = (unsigned short)(unsigned)hkl;                 // system LCID
    WCHAR locale[128];
    GetLocaleInfoW(m54, 0x1004, locale, 0x80);
    m58 = wcstoul(locale, 0, 10);                        // system code page
    m80 = (int)CreateSolidBrush(0x41235f);               // background brush

    WNDCLASSEXW wc;
    wc.cbSize = sizeof(wc);
    wc.style = 8;
    wc.lpfnWndProc = (void*)CanvasWindowProc;                // the canvas window procedure
    wc.cbClsExtra = 0;
    wc.cbWndExtra = 0;
    wc.hInstance = GetModuleHandleA(0);
    wc.hIcon = 0;
    wc.hCursor = LoadCursorA(0, (const char*)0x7f00);
    wc.hbrBackground = 0;
    wc.lpszMenuName = 0;
    wc.lpszClassName = L"Canvas";
    wc.hIconSm = 0;
    EnumResourceNamesA(GetModuleHandleA(0), (const char*)0xe, FUN_00847950, (long)&wc);
    w70 = RegisterClassExW(&wc);                         // class atom

    mhWndParent = CreateWindowExW(mWin32Style, (const wchar_t*)(unsigned)w70, 0, mWin32StyleEx,
                                  (int)0x80000000, (int)0x80000000, (int)0x80000000, (int)0x80000000,
                                  (void*)m78, 0, GetModuleHandleA(0), 0);
    m7c = (int)LoadCursorA(0, (const char*)0x7f00);      // cursor
    SetWindowLongW(mhWndParent, -0x15, (long)this);
    ShowWindow(mhWndParent, 0);
    UpdateWindow(mhWndParent);

    CanvasEventData rc;
    CanvasEventData* p = v15(&rc);
    m3c = p->v[0];                                       // desired rectangle
    m40 = p->v[1];
    m44 = p->v[2];
    m48 = p->v[3];

    _ReadWriteBarrier();   // pin the mhWndParent load below the rect stores
    *(void**)(g_01650388 + 0x10) = mhWndParent;
    SetTimer(mhWndParent, 0, m50, 0);
    v10(0x2a);

    b4d = SystemParametersInfoA(0x101a, 0, &m8c, 0) != 0;    // cursor shadow
    b4e = SystemParametersInfoA(0x5e, 0, &m90, 0) != 0;      // mouse trails
    b4f = SystemParametersInfoA(0x101c, 0, &m94, 0) != 0;    // mouse sonar

    CanvasEvent ev;
    ev.mCommand = 0x1ee1004;
    ev.mpSender = this;
    ev.mpData = 0;
    ((Canvas_s0084_7200*)this)->SendCanvasEvent((CanvasEvent_s0084_7200*)&ev);
    return true;
}

// @ 0x00849d20
void AppCanvas::SetStyle(int style)
{
    if (style != -1)
        mStyle = style;
    unsigned s = (unsigned)mStyle;
    mWin32StyleEx = 0x80000;
    mWin32Style = 0;
    if (s & 2)
        mWin32StyleEx = 0xa0000;
    if (s & 4)
        mWin32StyleEx |= 0x10000;
    if (s & 1) {
        mWin32StyleEx |= 0x40000;
        mWin32Style = 0x300;
    }
    if (s & 8)
        mWin32StyleEx |= 0xc00000;
    if (mhWndParent)
        ((Canvas_s0084_8210*)this)->Show();
}

extern "C" char g_141ca70[];   // 0x0141ca70 AppCanvas vftable

// @ 0x00849da0
AppCanvas* AppCanvas::ScalarDtor(unsigned flags)
{
    *(void**)this = g_141ca70;   // vftable
    ((Canvas_s0084_7200*)this)->Shutdown();
    int n = (int)((char*)msCaption.mpCapacity - (char*)msCaption.mpBegin);
    if ((n & ~1) > 2 && msCaption.mpBegin)
        operator delete[](msCaption.mpBegin);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00849df0
void AppCanvas::SetCaption(const wchar_t* cap)
{
    msCaption.assign(cap, cap + EAStrLenW(cap));
    SetWindowTextW(mhWndParent, cap);
}

// The keyboard messages taken out of the queue (eastl::vector<tagMSG, sp_vector_allocator>).
struct MessageVector {
    tagMSG*  mpBegin;
    tagMSG*  mpEnd;
    tagMSG*  mpCapacity;
    uint32_t mAllocator[2];
    MessageVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~MessageVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void DoInsertValue(tagMSG* position, const tagMSG& value);
    int size() const { return (int)(mpEnd - mpBegin); }
    tagMSG& operator[](int i) { return mpBegin[i]; }
    __forceinline void push_back(const tagMSG& value)
    {
        if (mpEnd < mpCapacity) {
            tagMSG* const entry = mpEnd++;
            if (entry)
                *entry = value;
        } else
            DoInsertValue(mpEnd, value);
    }
};
extern "C" void* FUN_00847ff0(void* first, void* last, void* dest);   // 0x00847ff0, copies messages to raw memory

// @ 0x00849e30
void MessageVector::DoInsertValue(tagMSG* position, const tagMSG& value)
{
    if (mpEnd != mpCapacity) {
        const tagMSG* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        tagMSG* from = mpEnd - 1;
        tagMSG* to = mpEnd;
        while (from != position) {
            --from;
            --to;
            *to = *from;
        }
        *position = *source;
        ++mpEnd;
        return;
    }
    const unsigned int oldSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int newSize = oldSize > 0 ? oldSize * 2 : 1;
    tagMSG* const newBegin = newSize != 0 ? (tagMSG*)operator new[](newSize * sizeof(tagMSG), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    tagMSG* const oldBegin = mpBegin;
    tagMSG* newEnd = (tagMSG*)FUN_00847ff0(oldBegin, position, newBegin);
    if (newEnd)
        *newEnd = value;
    tagMSG* const oldEnd = mpEnd;
    newEnd = (tagMSG*)FUN_00847ff0(position, oldEnd, newEnd + 1);
    if (mpBegin && ((int*)mpBegin)[-1])
        operator delete[](mpBegin);
    mpEnd = newEnd;
    mpBegin = newBegin;
    mpCapacity = newBegin + newSize;
}

// @ 0x00849f70
// Empties the queue of keyboard messages, drops those that are over (a press and its release, characters, all but one mouse
// move) and posts the rest again. Returns how many it dropped.
int Canvas_FlushInput()
{
    int numRead = 0;
    MessageVector messages;
    tagMSG message;
    int numRemoved = 0;
    while (PeekMessageA(&message, 0, 0x100, 0x109, 1)) {
        if (numRead >= 0x400)
            break;
        ++numRead;
        messages.push_back(message);
    }

    const int count = messages.size();
    for (int i = count - 1; i >= 0; --i) {
        tagMSG& current = messages[i];
        unsigned int press = 0;
        if (current.message == 0x202)
            press = 0x201;
        else if (current.message == 0x208)
            press = 0x207;
        else if (current.message == 0x205)
            press = 0x204;
        else if (current.message == 0x20a) {
            current.message = 0;
            ++numRemoved;
        } else if (current.message == 0x200) {
            current.message = 0;
            ++numRemoved;
        }
        if (!press)
            continue;
        int numMoves = 0;
        for (int j = i - 1; j >= 0; --j) {
            tagMSG& earlier = messages[j];
            if (earlier.message == press) {
                current.message = 0;
                earlier.message = 0;
                numRemoved += 2;
                break;
            }
            if (earlier.message == 0x200) {
                ++numMoves;
                if (numMoves > 1) {
                    earlier.message = 0;
                    ++numRemoved;
                }
            }
        }
    }

    for (int i = count - 1; i >= 0; --i) {
        tagMSG& current = messages[i];
        if (current.message == 0x102 || current.message == 0x106 || current.message == 0x103 || current.message == 0x107) {
            current.message = 0;
            ++numRemoved;
        } else if (current.message == 0x101 || current.message == 0x105) {
            bool pressed = false;
            for (int j = i - 1; j >= 0; --j) {
                if (pressed)
                    break;
                tagMSG& earlier = messages[j];
                if (earlier.message >= 0x100 && earlier.message <= 0x109) {
                    if (earlier.message == 0x101 || earlier.message == 0x105)
                        break;
                    if (earlier.wParam == current.wParam) {
                        if (earlier.message == 0x100 || earlier.message == 0x104)
                            pressed = true;
                        earlier.message = 0;
                        ++numRemoved;
                    }
                }
            }
            if (pressed) {
                current.message = 0;
                ++numRemoved;
            }
        }
    }

    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        const tagMSG& current = messages[i];
        if (current.message)
            PostMessageA(current.hwnd, current.message, current.wParam, current.lParam);
    }
    return numRemoved;
}
