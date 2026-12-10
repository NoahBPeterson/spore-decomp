// src/game/Spui/SPUIMainWin.cpp -- Spore UI main window and initialization
// Object file: Spui/SPUIMainWin.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cNullState.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Stopwatch.h"
#include "EA/Text/FontServer.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "cSPUILayout.h"
#include "cSPUILayoutCheat.h"
#include "cSPUILayoutObjectCollection.h"

using EA::RectT;
using EA::Stopwatch;
using EA::Text::FontServer;
using SP::cDirectPropertyList;

struct IRefSlot1x {
    virtual void AddRef();                                                  // slot 0  (+0x00)
    virtual void Release();                                                 // slot 1  (+0x04)
};

// Globals and vtables relocated from retail
extern "C" char sUiAllocTag[];                                              // 0x013f6b3c
extern "C" float sMouseXScale;                                              // 0x015451e8
extern "C" float sMouseYScale;                                              // 0x015451ec
extern cDirectPropertyList* sAppProperties;                                 // 0x015fd918
extern uint32_t sMessageIdPause;                                            // 0x01545188
extern uint32_t sShowPauseScreenFlag;                                       // 0x01545198
extern uint32_t sCaptureUICheatId;                                          // 0x0154519c
extern uint8_t sIsZhCnLocale;                                               // 0x0164d211

extern char sVtblIHandler[];                                                // 0x013eb394
extern char sVtblRefCountVTemplate[];                                       // 0x013ec458
extern char sVtblMainWinSerializable[];                                     // 0x01418838
extern char sVtblMainWinRefCount[];                                         // 0x01418708
extern char sVtblMainWinHandler[];                                          // 0x014186f8

// Global heap operator new (EA allocator overload, retail 0x00f473a0) and delete[]
void* __cdecl operator new(unsigned int size, const char* name, int flags, int debugFlags, const char* file, int line);
void __cdecl EastlDealloc(void* ptr);                                       // 0x00f47380

// Retail helper functions (outside this translation unit)
bool __cdecl sOnEnterEscKeys(int a, int key, int c);                        // 0x0080a1a0

struct IPropertyManagerRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual bool GetPropertyList(uint32_t id, IRefSlot1x** ppOut);          // slot 12 (+0x30)
};
extern "C" IPropertyManagerRetail* SP_PropertyManager();                    // 0x0067de30
bool __cdecl GetPropertyAsUint32Array(IRefSlot1x* list, uint32_t id, uint32_t* count, uint32_t** ppValues); // 0x006a0840
struct EscKeyIdRange {
    uint32_t* mpIds;
    uint32_t mCount;
};
bool __cdecl sEscKeyWindowVisitor(EA::UTFWin::IWindow* w, EscKeyIdRange* range);   // 0x0080a0f0
extern "C" bool VisitWindowTreeDepthFirst(void* w, void* cb, void* user);   // 0x00807d30
bool __cdecl sOnEnterEscKeysCheck(int a, int b, int c);                     // 0x0080a310
void __cdecl SetDropShadowQuality(int quality, int level);                  // 0x0096e500
int* __fastcall Variant_GetInt32(const EA::Variant* v);                     // 0x0041e990
void __cdecl ArgScript_Output(EA::ArgScript::cIParser* parser, const char* fmt); // 0x00841000
void __cdecl cString_SetColorLocalized(bool enable);                        // 0x006b5030
bool __cdecl LoadTextStyles(int resId, int mode);                           // 0x00815bd0

namespace EA {
namespace Text {
void __cdecl SetFontServer(FontServer* fs);                                 // 0x00885b00
FontServer* __cdecl GetFontServer(int create);                              // 0x00885a60
}  // namespace Text
namespace ResourceMan {
Manager* __cdecl GetManager();                                              // 0x0067dcd0
}  // namespace ResourceMan
namespace UTFWin {
void __cdecl SetManager(WindowMgr* mgr);                                    // 0x00957f40
WindowMgr* __cdecl GetManager();                                            // 0x00957f30
}  // namespace UTFWin
}  // namespace EA

extern "C" EA::Messaging::Server* SP_MessageServer();                       // 0x0067dcc0
extern "C" EA::UTFWin::WindowMgr* SP_WindowManager();                       // 0x0067caa0
extern "C" EA::Allocator::ICoreAllocator* ChooseUIAllocator(int mode);      // 0x00805510

struct IAppCanvas {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual RectT<int>* GetDisplayRect(RectT<int>* out);                    // slot 15 (+0x3c)
};
extern "C" IAppCanvas* SP_Canvas();                                         // 0x0067dcf0

struct IAppSystem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual bool IsDebugEnabled();                                          // slot 21 (+0x54)
};
extern "C" IAppSystem* SP_AppSystem();                                      // 0x0067dd00

// Retail SP::cConfigManager has +3 extra vtable slots before SetOption/GetOption/SavePreferences
// compared to src/game/include/SP/cConfigManager.h (slots 8/9/12 in dev vs 11/12/15 in retail).
struct IConfigManagerRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void SetOption(uint32_t id, int value);                         // slot 11 (+0x2c)
    virtual int  GetOption(uint32_t id);                                    // slot 12 (+0x30)
    virtual void v0d(); virtual void v0e();
    virtual void SavePreferences();                                         // slot 15 (+0x3c)
};
extern "C" IConfigManagerRetail* SP_ConfigManager();                        // 0x0067dd30

struct IMovieSystem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual bool IsRecording();                                             // slot 12 (+0x30)
    virtual void v0d();
    virtual void StopRecording();                                           // slot 14 (+0x38)
};
extern "C" IMovieSystem* SP_MovieSystem();                                  // 0x0067de10

struct IWindowMgrSub {
    void ClearMouseFocus(int x, int y);                                     // 0x00959050
};

struct MainWinWindowVtbl {
    void* slots0[5];
    IWindowMgrSub* (__thiscall *GetManager)(void* self);                    // slot 5  (+0x14)
    void* slots1[7];
    const RectT<float>* (__thiscall *GetArea)(void* self);                  // slot 13 (+0x34)
    void* slots2[6];
    void (__thiscall *SetFlagValue)(void* self, int value);                 // slot 20 (+0x50)
    void* slots3[9];
    void (__thiscall *SetWindowId)(void* self, int id);                     // slot 30 (+0x78)
};
extern const MainWinWindowVtbl sVtblMainWinWindow;                          // 0x01418718

struct UIKeyMessage {
    EA::UTFWin::IWindow* mSrc;                                              // +0x00
    EA::UTFWin::IWindow* mDst;                                              // +0x04
    int mType;                                                              // +0x08
    int mFlags;                                                             // +0x0c
    int mKey;                                                               // +0x10
    int mModifiers;                                                         // +0x14
};

struct RawInputMessage {
    int mHeader;                                                            // +0x00
    int mDevice;                                                            // +0x04
    uint32_t mType;                                                         // +0x08
    union {
        int mKeyOrButton;                                                   // +0x0c
        int mMoveX;                                                         // +0x0c
    };
    union {
        struct {
            uint8_t mKeyFlags;                                              // +0x10
            uint8_t mKeyDown;                                               // +0x11
            uint16_t mRepeatCount;                                          // +0x12
        };
        float mAxisValue;                                                   // +0x10
        int mMoveY;                                                         // +0x10
    };
    int mMouseX;                                                            // +0x14
    int mMouseY;                                                            // +0x18
    uint8_t mMouseFlags;                                                    // +0x1c
};

struct UIInputMessage {
    EA::UTFWin::IWindow* mSrc;                                              // +0x00
    EA::UTFWin::IWindow* mDst;                                              // +0x04
    int mType;                                                              // +0x08
    union {
        int mDevice;                                                        // +0x0c
        float mMouseX;                                                      // +0x0c
    };
    union {
        int mKey;                                                           // +0x10
        float mMouseY;                                                      // +0x10
    };
    unsigned mFlags;                                                        // +0x14
    int mButtonOrDelta;                                                     // +0x18
};

struct IPrimaryInputListener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void OnChar(int ch);                                            // slot 8  (+0x20)
    virtual bool OnKeyDown(int key, int mod);                               // slot 9  (+0x24)
    virtual bool OnKeyUp(int key, int mod);                                 // slot 10 (+0x28)
    virtual void v0b(); virtual void v0c();
    virtual bool OnMouseMove(float x, float y, int flags);                  // slot 13 (+0x34)
    virtual bool OnMouseWheel(int delta, float x, float y, int flags);      // slot 14 (+0x38)
};

struct ISecondaryInputListener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void OnChar(int ch);                                            // slot 9  (+0x24)
    virtual bool OnKeyDown(int key, int mod);                               // slot 10 (+0x28)
    virtual bool OnKeyUp(int key, int mod);                                 // slot 11 (+0x2c)
    virtual void v0c(); virtual void v0d();
    virtual bool OnMouseMove(float x, float y, int flags);                  // slot 14 (+0x38)
    virtual bool OnMouseWheel(int delta, float x, float y, int flags);      // slot 15 (+0x3c)
};

struct IFocusTarget {
    virtual void AddRef();                                                  // slot 0  (+0x00)
    virtual void Release();                                                 // slot 1  (+0x04)
    virtual void AddSubRef();                                               // slot 2  (+0x08)
    virtual void ReleaseSub();                                              // slot 3  (+0x0c)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual IPrimaryInputListener* GetPrimaryInput();                       // slot 11 (+0x2c)
    virtual void v0c(); virtual void v0d();
    virtual ISecondaryInputListener* GetSecondaryInput();                   // slot 14 (+0x38)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual IFocusTarget* GetSubTarget();                                   // slot 20 (+0x50)
};

struct IRefSlot1 {
    virtual void AddRef();                                                  // slot 0  (+0x00)
    virtual void Release();                                                 // slot 1  (+0x04)
};

struct IRefSlot2 {
    virtual ~IRefSlot2();                                                   // slot 0  (+0x00)
    virtual void AddRef();                                                  // slot 1  (+0x04)
    virtual void Release();                                                 // slot 2  (+0x08)
};

struct IRefSlot3 {
    virtual void v00(); virtual void v01();
    virtual void AddRef();                                                  // slot 2  (+0x08)
    virtual void Release();                                                 // slot 3  (+0x0c)
};

struct StringManRef {
    virtual ~StringManRef();                                                // slot 0  (+0x00)
    int mRefCount;                                                          // +0x04
    void Close();                                                           // 0x00999790
};

static __forceinline void StoreVolatilePtr(void*& dst, void* val) {
    *static_cast<void* volatile*>(&dst) = val;
}

static __forceinline void StoreVolatileInt(int& dst, int val) {
    *static_cast<volatile int*>(&dst) = val;
}

struct UIHitMaskFactory : EA::ResourceMan::Factory {
    UIHitMaskFactory();                                                     // 0x00997f30
};

struct StringTableXmlFactory : EA::ResourceMan::Factory {
    StringTableXmlFactory();                                                // 0x00999c20
    virtual void ConfigureXml(void* buf, int size);                         // slot 11 (+0x2c)
};

struct StringManService : EA::Allocator::ZoneObject {
    StringManService(EA::ResourceMan::Manager* mgr);                        // 0x00999820
};

void __cdecl AssignStringManRef(StringManService* sm);                      // 0x00572680
void __cdecl StringManOpen();                                               // 0x00999930
void __cdecl SetStringManager(StringManRef* sm);                            // 0x00999780

struct WindowListener {
    virtual void AddRef();                                                  // slot 0
    virtual void Release();                                                 // slot 1
    void OnWindowClosed();                                                  // 0x00816990
};

void __cdecl CopyListeners(WindowListener** first, WindowListener** last, WindowListener** dst); // 0x006782c0

struct WindowListenerVec {
    WindowListener** mpBegin;                                               // +0x00
    WindowListener** mpEnd;                                                 // +0x04
    WindowListener** mpCap;                                                 // +0x08
    void erase(WindowListener** first, WindowListener** last);              // 0x00e25bd0
    void Grow(WindowListener** pos, WindowListener** val);                  // 0x00814a30
    void Destroy();                                                         // 0x008e2b20
    void push_back(WindowListener*& tmp, WindowListener* elem) {
        WindowListener** end = mpEnd;
        if (end < mpCap) {
            mpEnd = end + 1;
            if (end) {
                *end = elem;
                if (elem) elem->AddRef();
            }
        } else {
            Grow(end, &tmp);
            elem = tmp;
        }
        if (elem) elem->Release();
    }
};

struct MainWinSerializableBase {
    void* mSerializableVtbl;                                                // +0x00
    void DestroyWindowBase();                                               // 0x00962740
    void ConstructWindowBase();                                             // 0x00962a10
};

struct MainWinWindowSub {
    const MainWinWindowVtbl* vtbl;                                          // +0x00 (at +0x04 of SPUIMainWin)
    void SetAreaBase(const RectT<float>& area);                             // 0x0095fe40
    void SetAreaNotify(const RectT<float>& area);                           // 0x00813740
};

// Unified layout for cSPUIMainWin (no canonical header in src/game/include; retail EA::UTFWin::Window
// base is 0x20c bytes vs 0x1f8 in EA/UTFWin/Window.h, so the base body is held explicitly).
struct SPUIMainWin : MainWinSerializableBase, MainWinWindowSub {
    uint32_t mWindowStorage[0x204 / 4];                                     // +0x008..+0x20b (EA::UTFWin::Window body)
    void* mRefCountVtbl;                                                    // +0x20c (EA::RefCountVTemplate<int>)
    int mRefCount;                                                          // +0x210
    void* mHandlerVtbl;                                                     // +0x214 (EA::Messaging::IHandler)
    bool mInitialized;                                                      // +0x218
    uint32_t mInitFlags;                                                    // +0x21c
    uint8_t mbRouteInput;                                                   // +0x220
    uint8_t mbListenersDirty;                                               // +0x221
    uint8_t mbFlag222;                                                      // +0x222
    uint8_t mbFlag223;                                                      // +0x223
    Stopwatch mStopwatch;                                                   // +0x228 (0x18 bytes)
    void* mpSlot240;                                                        // +0x240
    cSPUILayout* mpTitleScreen;                                             // +0x244
    void* mpSlot248[6];                                                     // +0x248..+0x25f
    EA::UTFWin::WindowMgr* mpWindowMgr;                                     // +0x260
    void* mpSerial;                                                         // +0x264
    IFocusTarget* mpFocus;                                                  // +0x268
    IFocusTarget* mpSubFocus;                                               // +0x26c
    void* mpLayer;                                                          // +0x270
    IRefSlot2* mpTooltip;                                                   // +0x274
    void* mpSlot278;                                                        // +0x278
    cSPUILayout* mpMsgBox;                                                  // +0x27c
    IRefSlot1* mpStringMgr;                                                 // +0x280
    uint8_t mbLmbDown;                                                      // +0x284
    uint8_t mbMmbDown;                                                      // +0x285
    uint8_t mbRmbDown;                                                      // +0x286
    uint8_t mInputState[6];                                                 // +0x287..+0x28c
    uint8_t mbBlockInput;                                                   // +0x28d
    EA::ResourceMan::Factory* mpStringTableFactory;                         // +0x290
    IRefSlot2* mpFactory294;                                                // +0x294
    EA::ResourceMan::Factory* mpHitMaskFactory;                             // +0x298
    StringManRef* mpStringMan;                                              // +0x29c
    IRefSlot3* mpObject2a0;                                                 // +0x2a0
    IRefSlot2* mpCursor;                                                    // +0x2a4
    WindowListenerVec mWindowListeners;                                     // +0x2a8..+0x2b3
    uint32_t mListenerStorage[7];                                           // +0x2b4..+0x2cf
    IRefSlot3* mpPropEditor;                                                // +0x2d0
    bool mPropEditorInit;                                                   // +0x2d4
    IRefSlot1* mpDebugConsole;                                              // +0x2d8
    uint8_t mbMouseEntered;                                                 // +0x2dc

    unsigned GetFlags();                                                    // 0x00812c30
    bool BuildMouseMsg(const RawInputMessage* in, UIInputMessage* out);     // 0x00812db0
    void OnMouse(bool active);                                              // 0x008130c0
    void UpdateMouseScale();                                                // 0x008131b0
    void SetFocusObj(IFocusTarget* target);                                 // 0x00813260
    void ApplyToFocus(int ch);                                              // 0x00813300
    bool RouteKey(int a, int key, int mod);                                 // 0x00813370
    bool KeyRouted(int a, int b, int c, int d);                             // 0x008133f0
    bool FocusInput(int a, int b, int c, int d);                            // 0x00813550
    bool FocusKey2(float x, float y, int flags);                            // 0x00813630
    bool FocusKey4(float x, float y, int flags, int delta);                 // 0x008136b0
    bool InitHitMaskFactory();                                              // 0x00813760
    bool InitStringFactories();                                             // 0x008137f0
    bool InitFonts();                                                       // 0x00815ce0
    bool ShutdownStringFactories();                                         // 0x008138e0
    bool InitTitleScreen();                                                 // 0x00813980
    void Dtor();                                                            // 0x00813ca0
    __declspec(noinline) void OnKeyDown();                                  // 0x008143a0
    __declspec(noinline) void MovieToggle();                                // 0x008145d0
    __declspec(noinline) bool SaveReadme(int mode);                         // 0x008148b0
    bool KeyHandler2(int a, int key, int mod);                              // 0x00814d50
    void HandleMessage(unsigned id, int* msg);                              // 0x00814e40
    void RemoveElem(WindowListener* target);                                // 0x00815310
    void AddElem(WindowListener* elem);                                     // 0x00815370
    void CloseAll();                                                        // 0x008153e0
    bool Init();                                                            // 0x00815dd0
};

struct CaptureUICheat : EA::ArgScript::cCommandBase {
    void Execute(EA::ArgScript::cArguments* args);                          // 0x00815990
};

struct ColorLocalizedCheat : EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {
    EA::ArgScript::cArgumentSpec mSpec;                                     // +0x10 (0xc8 bytes)
    bool mEnable;                                                           // +0xd8

    void ExecuteColor(EA::ArgScript::cArguments* args);                     // 0x00815a50
    void Wrap(EA::ArgScript::cArguments* args);                             // 0x00815b30
};

struct FixedHashNode {
    union {
        char* mpBegin;                                                      // +0x00
        FixedHashNode* mpFreeNext;                                          // +0x00
    };
    char* mpEnd;                                                            // +0x04
    char* mpCapacity;                                                       // +0x08
    int mAllocator;                                                         // +0x0c
    char* mpFixedBuf;                                                       // +0x10
    int mValueData[4];                                                      // +0x14..+0x23
    FixedHashNode* mpNext;                                                  // +0x24
};

struct FixedStringHashtable {
    uint32_t mFunctors;                                                     // +0x00
    FixedHashNode** mpBucketArray;                                          // +0x04
    unsigned mnBucketCount;                                                 // +0x08
    int mnElementCount;                                                     // +0x0c
    uint32_t mRehashPolicy[3];                                              // +0x10..+0x1b
    FixedHashNode* mpFreeHead;                                              // +0x1c
    uint32_t mNodeSize;                                                     // +0x20
    FixedHashNode* mpPoolBegin;                                             // +0x24
    FixedHashNode* mpPoolEnd;                                               // +0x28
    uint32_t mPoolAlign;                                                    // +0x2c
    FixedHashNode* mpPoolSentinel;                                          // +0x30

    void DoFreeNodes(FixedHashNode** buckets, unsigned n);                  // 0x00815aa0
};

struct UITextStyleReader {
    uint32_t mHeader[4];                                                    // +0x00..+0x0f
    char* mpMapBegin;                                                       // +0x10
    char* mpMapEnd;                                                         // +0x14
    char* mpMapCap;                                                         // +0x18
    uint32_t mMid[6];                                                       // +0x1c..+0x33
    char* mpVecBegin;                                                       // +0x34
    char* mpVecEnd;                                                         // +0x38
    char* mpVecCap;                                                         // +0x3c
    uint32_t mVecAlloc;                                                     // +0x40
    FixedStringHashtable mStyles;                                           // +0x44
    void Dtor();                                                            // 0x00815b50
};

struct TextStyleManager {
    uint32_t mStorage[0x120 / 4];
    TextStyleManager(EA::Allocator::ICoreAllocator* alloc);                 // 0x00894be0
};

struct TextSystemGlobals {
    void* mSlot00;
    void* mSlot04;
    void* mSlot08;
    void* mSlot0c;
    TextStyleManager* mpStyleManager;                                       // +0x10
};
extern TextSystemGlobals* sTextSystem;                                      // 0x0164d348

namespace EA {
namespace Text {
void __cdecl SetStyleManager(TextStyleManager* sm);                         // 0x00885af0
TextStyleManager* __cdecl GetStyleManager(int create);                      // 0x00885bd0
}  // namespace Text
}  // namespace EA

// Helpers used only by non-manifest/partial functions below
void* __cdecl SP_EffectsRenderer();                                         // 0x0067de00
void* __cdecl SP_CursorManager();                                           // 0x0067dd50
const wchar_t* __cdecl SP_GetPluginsDir();                                  // 0x00688cd0
void __cdecl GetMainWindowArea(RectT<float>* outArea);                      // 0x00805ea0
void __cdecl StopwatchCtor(Stopwatch* sw, int units, int start);            // 0x0093a560

struct DisplayInfo {
    int mData[8];
};

struct IDisplayDevice {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual DisplayInfo* GetDisplayInfo();                                  // slot 7 (+0x1c)
};

struct ILayerManager : IRefSlot2 {
    void InitLayers();                                                      // 0x0080f530
};

struct ITooltipManager : IRefSlot2 {
    void LoadProps();                                                       // 0x00835610
};

struct ISerialService {
    virtual void v00();
    virtual void RegisterService(void* svc);                                // slot 1 (+0x04)
};

struct ICursorManager : IRefSlot2 {
    uint32_t mCursorBase[2];
    void AddStandardCursors();                                              // 0x00802160
};

struct IPropertyEditor : IRefSlot3 {
    void InitEditor();                                                      // 0x00823a00
};

struct IDebugConsole : IRefSlot1 {
    void InitConsole();                                                     // 0x00802cd0
    void SetCapacity(int cap);                                              // 0x00802a20
    void ShowConsole(int show);                                             // 0x00802a30
};

struct IStringMgr : IRefSlot1 {
    void SetupStrings(int arg);                                             // 0x008178b0
};

struct ILayoutManager {
    virtual void v00(); virtual void v01();
    virtual void InitLayoutMgr();                                           // slot 2 (+0x08)
    void InitMessaging();                                                   // 0x008115a0
};

struct IEventRegistry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void RegisterEvent(uint32_t* idOut, int arg);                   // slot 8 (+0x20)
};

struct ICheatManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void RegisterCheat(uint32_t id, EA::ArgScript::cCommandBase* cmd, int flags); // slot 6 (+0x18)
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void v0b();
    virtual void SetDebugConsole(IDebugConsole* console);                   // slot 12 (+0x30)
};

struct ILocaleManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual const void* GetLocaleName();                                    // slot 5 (+0x14)
};

struct IInputManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void RegisterHook(int priority, void (*fn)(), int flags);       // slot 11 (+0x2c)
};

struct ICommandLine {
    int FindSwitch(const wchar_t* name, int a, int b, int c);               // 0x0092b300
};
extern ICommandLine* sCommandLine;                                          // 0x015fd920

struct UIPauseCommand : EA::ArgScript::cCommandBase {
    uint32_t mExtra;                                                        // +0x0c
    EA::ArgScript::cArgumentSpec mSpec;                                     // +0x10
    UIPauseCommand() : mSpec(true) {}
};

struct UIColorCommand : EA::ArgScript::cCommandBase {
    uint32_t mExtra;                                                        // +0x0c
    EA::ArgScript::cArgumentSpec mSpec;                                     // +0x10
    bool mEnabled;                                                          // +0xd8
    UIColorCommand() : mSpec(true) {}
};

struct SerialSubService {
    volatile uint32_t mVtbl0;
    volatile uint32_t mVtbl1;
    volatile uint32_t mRefCount;
};

struct LayoutResourceFactoryStub : EA::ResourceMan::Factory {
    volatile uint32_t mVtbl;
    volatile long mAtomicRef;
};

extern "C" void SPUITooltipManager_Init();                                  // 0x00813b20
extern "C" void UTFWin_InitCore();                                          // 0x00956d90
extern "C" void UTFWin_InitControls();                                      // 0x0096ef80
extern "C" void SPUIRegisterCOMClasses();                                   // 0x008005f0
extern "C" void SPUIShader_Init();                                          // 0x0082f760
extern "C" IDisplayDevice* SP_DisplayDevice();                              // 0x0067dd50
extern "C" void SP_SetWindowManager(EA::UTFWin::WindowMgr* wm);             // 0x0067cba0
extern "C" void SP_SetCursorManager(ICursorManager* cm);                    // 0x0067cbb0
extern "C" void SP_SetLayerManager(ILayerManager* lm);                      // 0x0067cbd0
extern "C" EA::ResourceMan::Factory* GetCursorFactory();                    // 0x0067cab0
extern "C" void BindWindowCallback(EA::UTFWin::IWindow* w, void (*fn)(), int a, int b, SPUIMainWin* ctx); // 0x008085d0
extern "C" void RegisterLayoutCheat();                                      // 0x008129c0
extern "C" IEventRegistry* SP_EventRegistry();                              // 0x006895b0
extern "C" ICheatManager* SP_CheatManager();                                // 0x0067de20
extern "C" ILocaleManager* SP_LocaleManager();                              // 0x0067de40
extern "C" IInputManager* SP_InputManager();                                // 0x0067dce0
extern "C" ILayoutManager* GetLayoutManager();                              // 0x0080fee0
extern "C" bool IsImageAtlasEnabled();                                      // 0x0080ff20
extern "C" void cSPUIImageAtlasMap_Init();                                  // 0x0080a700
extern "C" void InitUISubsystemExtra();                                     // 0x007f4850
extern "C" bool CompareLocaleString(const void* str, const wchar_t* lit);   // 0x006ab760
extern "C" void RegisterTextCallback(void (*fn)());                         // 0x00989650
extern "C" void sTextSystemCallback();                                      // 0x00813c60
extern "C" void sInputHookCallback();                                       // 0x00812c90
extern "C" void sPauseWindowCallback();                                     // 0x00812d00
extern "C" void ConstructArgSpec(EA::ArgScript::cArgumentSpec* spec, ...);  // 0x0083bcd0

EA::UTFWin::WindowMgr* __cdecl AllocWindowMgr();                            // 0x00958cf0
ILayerManager* __cdecl AllocLayerManager();                                 // 0x0080edb0
ITooltipManager* __cdecl AllocTooltipManager();                             // 0x008352d0
ISerialService* __cdecl AllocSerialService();                               // 0x00999520
void* __cdecl AllocSerialAdapterA();                                        // 0x00833790
void* __cdecl AllocDebugConsoleAdapter();                                   // 0x008320d0
void* __cdecl AllocSerialAdapterB();                                        // 0x00997b60
void* __cdecl AllocWindowSerialAdapter(EA::UTFWin::WindowMgr* wm);          // 0x00998df0
void __cdecl ConstructLayoutManager();                                      // 0x00811f20
ICursorManager* __cdecl AllocCursorManager();                               // 0x008025e0
IPropertyEditor* __cdecl AllocPropertyEditor();                             // 0x0081e2b0
IDebugConsole* __cdecl AllocStringBinder();                                 // 0x00803020
IStringMgr* __cdecl AllocStringMgr();                                       // 0x00817a40

// @ 0x0080a1a0
bool __cdecl sOnEnterEscKeys(int a, int key, int c)
{
    (void)a;
    (void)c;
    IRefSlot1x* prop = 0;
    uint32_t* ids = 0;
    uint32_t count = 0;
    IPropertyManagerRetail* pm = SP_PropertyManager();
    if (prop) {
        IRefSlot1x* old = prop;
        prop = 0;
        old->Release();
    }
    if (pm->GetPropertyList(0x5c770db7, &prop)) {
        if (key == 0x1b)
            GetPropertyAsUint32Array(prop, 0x08ae332a, &count, &ids);
        else if (key == 0xd)
            GetPropertyAsUint32Array(prop, 0x98051d6d, &count, &ids);
    }
    EA::UTFWin::IWindow* wins[2];
    wins[0] = EA::UTFWin::GetManager()->GetModalWindow();
    if (wins[0]) wins[0]->AddRef();
    wins[1] = EA::UTFWin::GetManager()->GetMainWindow();
    if (wins[1]) wins[1]->AddRef();
    bool result = false;
    for (unsigned i = 0; i < 2; ++i) {
        if (wins[i]) {
            EscKeyIdRange range;
            range.mpIds = ids;
            range.mCount = count;
            if (!VisitWindowTreeDepthFirst(wins[i], reinterpret_cast<void*>(sEscKeyWindowVisitor), &range)) {
                result = (i == 0);
                break;
            }
        }
    }
    for (int i = 1; i >= 0; --i) {
        if (wins[i]) wins[i]->Release();
    }
    if (prop) prop->Release();
    return result;
}

// @ 0x0080a320
bool __stdcall sGlobalPauseKeyHandler(void* unused, UIKeyMessage* msg)
{
    switch (msg->mType) {
    case 1:
        if (msg->mFlags == 0 && (msg->mKey == 0x1b || msg->mKey == 0xd) && msg->mModifiers == 0)
            sOnEnterEscKeys(0, msg->mKey, 0);
        return true;
    case 2:
    case 5:
        return true;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return false;
    default:
        return false;
    }
}

// @ 0x00812c30
__declspec(noinline) unsigned SPUIMainWin::GetFlags()
{
    unsigned flags = 0;
    if (mbLmbDown) flags = 8;
    if (mbMmbDown) flags |= 0x10;
    if (mbRmbDown) flags |= 0x20;
    return flags;
}

// @ 0x00812c60
__declspec(noinline) unsigned MapFlags(unsigned char modBits)
{
    unsigned flags = 0;
    if (modBits & 1) flags = 1;
    if (modBits & 2) flags |= 2;
    if (modBits & 0x1c) flags |= 4;
    return flags;
}

// @ 0x00812db0
bool SPUIMainWin::BuildMouseMsg(const RawInputMessage* in, UIInputMessage* out)
{
    switch (in->mType) {
    case 1:
        out->mType = (in->mKeyDown == 0) + 1;
        out->mDevice = 0;
        out->mKey = in->mKeyOrButton;
        out->mFlags = MapFlags(in->mKeyFlags);
        if (in->mRepeatCount > 1) out->mFlags |= 0x40;
        return true;
    case 2:
        out->mType = 5;
        out->mDevice = 0;
        out->mKey = in->mKeyOrButton;
        out->mFlags = MapFlags(in->mKeyFlags);
        return true;
    case 3: {
        int type = 1;
        if (in->mAxisValue <= 0.5f) type = 2;
        out->mType = type;
        out->mDevice = in->mDevice + 2;
        out->mKey = in->mKeyOrButton;
        out->mFlags = 0;
        return true;
    }
    case 5:
        out->mType = (in->mKeyFlags == 0) + 6;
        out->mMouseX = in->mMouseX * sMouseXScale;
        out->mMouseY = in->mMouseY * sMouseYScale;
        out->mButtonOrDelta = in->mKeyOrButton;
        break;
    case 6:
        out->mType = 9;
        out->mMouseX = in->mMouseX * sMouseXScale;
        out->mMouseY = in->mMouseY * sMouseYScale;
        out->mButtonOrDelta = in->mKeyOrButton;
        break;
    case 7:
        out->mType = 8;
        out->mMouseX = in->mMoveX * sMouseXScale;
        out->mMouseY = in->mMoveY * sMouseYScale;
        break;
    default:
        return false;
    }
    unsigned flags = MapFlags(in->mMouseFlags);
    flags |= GetFlags();
    out->mFlags = flags;
    return true;
}

// @ 0x008130c0
void SPUIMainWin::OnMouse(bool active)
{
    __assume(this != 0);
    if (active) {
        if (mbMouseEntered) return;
        mbMouseEntered = 1;
        EA::Messaging::Server* srv = SP_MessageServer();
        srv->MessagePost(0x61205e6, 0, 0, 0);
        return;
    }
    if (vtbl->GetManager(static_cast<MainWinWindowSub*>(this))) {
        IWindowMgrSub* mgr = vtbl->GetManager(static_cast<MainWinWindowSub*>(this));
        mgr->ClearMouseFocus(0, 0);
    }
}

// @ 0x00813120
void sInitDropShadowQuality()
{
    cDirectPropertyList* props = sAppProperties;
    const EA::Variant* prop;
    int quality;
    if (props && props->GetProperty(0xe30a842c, &prop) && prop->mTypeId == EA::Variant::kTypeInt32)
        quality = *Variant_GetInt32(prop);
    SetDropShadowQuality(quality, 0);
    if (props && props->GetProperty(0xa5bbb508, &prop) && prop->mTypeId == EA::Variant::kTypeInt32)
        quality = *Variant_GetInt32(prop);
    SetDropShadowQuality(quality, 1);
}

// @ 0x008131b0
void SPUIMainWin::UpdateMouseScale()
{
    __assume(this != 0);
    RectT<int> local;
    IAppCanvas* canvas = SP_Canvas();
    RectT<int>* displayRect = canvas->GetDisplayRect(&local);
    sMouseXScale = displayRect->mRight - displayRect->mLeft;
    if (sMouseXScale > 0.0f) {
        const RectT<float>* area = vtbl->GetArea(static_cast<MainWinWindowSub*>(this));
        sMouseXScale = (area->mRight - area->mLeft) / sMouseXScale;
    }
    IAppCanvas* canvas2 = SP_Canvas();
    RectT<int>* displayRect2 = canvas2->GetDisplayRect(&local);
    sMouseYScale = displayRect2->mBottom - displayRect2->mTop;
    if (sMouseYScale > 0.0f) {
        const RectT<float>* area = vtbl->GetArea(static_cast<MainWinWindowSub*>(this));
        sMouseYScale = (area->mBottom - area->mTop) / sMouseYScale;
    }
}

// @ 0x00813260
void SPUIMainWin::SetFocusObj(IFocusTarget* target)
{
    IFocusTarget* old = mpFocus;
    if (target != old) {
        if (target) target->AddRef();
        mpFocus = target;
        if (old) old->Release();
    }
    if (mpFocus != 0) {
        IFocusTarget* sub = mpFocus->GetSubTarget();
        IFocusTarget* oldSub = mpSubFocus;
        if (sub != oldSub) {
            if (sub) sub->AddSubRef();
            mpSubFocus = sub;
            if (oldSub) oldSub->ReleaseSub();
        }
    } else {
        IFocusTarget* oldSub = mpSubFocus;
        if (oldSub) {
            mpSubFocus = 0;
            oldSub->ReleaseSub();
        }
    }
}

// @ 0x00813300
void SPUIMainWin::ApplyToFocus(int ch)
{
    IFocusTarget* focus = mpFocus;
    if (focus && focus->GetPrimaryInput()) {
        mpFocus->GetPrimaryInput()->OnChar(ch);
    }
    if (mpSubFocus) {
        IFocusTarget* primary = mpFocus;
        if (primary && primary->GetSubTarget()) {
            mpSubFocus->GetSecondaryInput()->OnChar(ch);
        }
    }
}

// @ 0x00813370
bool SPUIMainWin::RouteKey(int unused, int key, int mod)
{
    if (mbBlockInput) return true;
    if (mod == 0 && (key == 0x43 || key == 0x56)) return true;
    IFocusTarget* focus = mpFocus;
    if (focus) {
        if (focus->GetPrimaryInput()->OnKeyUp(key, mod)) return true;
    }
    IFocusTarget* subFocus = mpSubFocus;
    if (subFocus) {
        if (subFocus->GetSecondaryInput()->OnKeyUp(key, mod)) return true;
    }
    return false;
}

bool SPUIMainWin::KeyRouted(int a, int b, int c, int d)
{
    if (mbBlockInput) return true;
    if (mpFocus) {
        // capture / release then route
    }
    return false;
}

bool SPUIMainWin::FocusInput(int a, int b, int c, int d)
{
    if (mbBlockInput) return true;
    if (mpFocus) {
        if (mpFocus->GetPrimaryInput()) return true;
    }
    return false;
}

// @ 0x00813630
bool SPUIMainWin::FocusKey2(float x, float y, int flags)
{
    IFocusTarget* focus = mpFocus;
    if (focus && focus->GetPrimaryInput()->OnMouseMove(x, y, flags)) return true;
    IFocusTarget* subFocus = mpSubFocus;
    if (subFocus && subFocus->GetSecondaryInput()->OnMouseMove(x, y, flags)) return true;
    return false;
}

// @ 0x008136b0
bool SPUIMainWin::FocusKey4(float x, float y, int flags, int delta)
{
    IFocusTarget* focus = mpFocus;
    if (focus && focus->GetPrimaryInput()->OnMouseWheel(delta, x, y, flags)) return true;
    IFocusTarget* subFocus = mpSubFocus;
    if (subFocus && subFocus->GetSecondaryInput()->OnMouseWheel(delta, x, y, flags)) return true;
    return false;
}

// @ 0x00813740
void MainWinWindowSub::SetAreaNotify(const RectT<float>& area)
{
    __assume(this != 0);
    SetAreaBase(area);
    static_cast<SPUIMainWin*>(this)->UpdateMouseScale();
}

// @ 0x00813760
bool SPUIMainWin::InitHitMaskFactory()
{
    EA::ResourceMan::Manager* mgr = EA::ResourceMan::GetManager();
    if (mgr) {
        EA::ResourceMan::Factory* factory = new ("UI/HitMaskFactory", 0, 0, 0, 0) UIHitMaskFactory();
        EA::ResourceMan::Factory* old = mpHitMaskFactory;
        if (factory != old) {
            if (factory) factory->AddRef();
            mpHitMaskFactory = factory;
            if (old) old->Release();
        }
        if (mpHitMaskFactory) {
            mpHitMaskFactory->Init();
            mgr->RegisterFactory(true, mpHitMaskFactory, 0);
        }
    }
    return true;
}

// 0x008137f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008137f0/s008137f0.cpp
bool SPUIMainWin::InitStringFactories()
{
    EA::ResourceMan::Manager* mgr = EA::ResourceMan::GetManager();
    if (mgr) {
        StringTableXmlFactory* factory = new ("UI/FactoryStringTableXml", 0, 0, 0, 0) StringTableXmlFactory();
        EA::ResourceMan::Factory* old = mpStringTableFactory;
        if (factory != old) {
            if (factory) factory->AddRef();
            mpStringTableFactory = factory;
            if (old) old->Release();
        }
        if (mpStringTableFactory) {
            mgr->RegisterFactory(true, mpStringTableFactory, 0);
            char local[8];
            static_cast<StringTableXmlFactory*>(mpStringTableFactory)->ConfigureXml(local, 8);
            StringManService* sm = new ("UI/StringMan", 0, 0, 0, 0) StringManService(mgr);
            AssignStringManRef(sm);
            StringManOpen();
            SetStringManager(mpStringMan);
        }
    }
    return true;
}

// @ 0x008138e0
bool SPUIMainWin::ShutdownStringFactories()
{
    EA::ResourceMan::Manager* mgr = EA::ResourceMan::GetManager();
    if (mpStringMan) {
        SetStringManager(0);
        mpStringMan->Close();
        StringManRef* ref = mpStringMan;
        if (ref) {
            mpStringMan = 0;
            int n = ref->mRefCount;
            ref->mRefCount = n - 1;
            if (n - 1 == 0) {
                StoreVolatileInt(ref->mRefCount, 1);
                delete ref;
            }
        }
    }
    if (mgr && mpStringTableFactory) {
        mgr->RegisterFactory(false, mpStringTableFactory, 0);
        mpStringTableFactory->Shutdown();
        EA::ResourceMan::Factory* factory = mpStringTableFactory;
        if (factory) {
            mpStringTableFactory = 0;
            factory->Release();
        }
    }
    return true;
}

struct TitleScreenBBoxMgr {
    void SetHighlight(EA::UTFWin::IWindow* win, bool a, bool b);            // 0x0080d710
};

TitleScreenBBoxMgr* __cdecl GetTitleScreenBBoxMgr();                        // 0x0067cad0
void __cdecl SP_PollinatorIWin(EA::UTFWin::IWindow* win, RectT<float>* area); // 0x00806d10

static inline const float& MaxFloatRef(const float& a, const float& b) {
    return (a > b) ? a : b;
}

// @ 0x00813980
bool SPUIMainWin::InitTitleScreen()
{
    cSPUILayout* layout = new("UI/TitleScreen", 0, 0, 0, 0) cSPUILayout();
    cSPUILayout* old = mpTitleScreen;
    if (layout != old) {
        if (layout) layout->AddRef();
        mpTitleScreen = layout;
        if (old) old->Release();
    }
    mpTitleScreen->Init(L"TitleScreen", 0x40464100, true, 0x5b598fa);
    if (mpTitleScreen->FindWindowByID(0x362c790, true)) {
        RectT<float> area;
        GetMainWindowArea(&area);
        EA::UTFWin::IWindow* rootWin = mpTitleScreen->FindWindowByID(0x362c790, true);
        rootWin->SetArea(area);
        EA::UTFWin::IWindow* subWin = mpTitleScreen->FindWindowByID(0x362d0b0, true);
        const RectT<float>& subArea = subWin->GetArea();
        float subRight = subArea.mRight;
        float subBottom = subArea.mBottom;
        float subLeft = subArea.mLeft;
        float subTop = subArea.mTop;
        _ReadWriteBarrier();
        float subH = subBottom - subTop;
        float subW = subRight - subLeft;
        float ratioH = subH / (area.mBottom - area.mTop);
        float ratioW = subW / (area.mRight - area.mLeft);
        float maxRatio = MaxFloatRef(ratioH, ratioW);
        __assume(maxRatio > 0.0f);
        float scale = 1.0f / maxRatio;
        subWin->SetSize(subW * scale, subH * scale);
        SP_PollinatorIWin(subWin, &area);
        GetTitleScreenBBoxMgr()->SetHighlight(mpTitleScreen->FindWindowByID(0x362c790, true), true, true);
    }
    return true;
}

// @ 0x00813c20
unsigned short* LowerBoundUShort(unsigned short* first, unsigned short* last, unsigned short* key)
{
    int count = last - first;
    if (count > 0) {
        int step;
        do {
            step = count >> 1;
            if (!(*key < first[step])) {
                first = first + step + 1;
                count = count + (-1 - step);
            } else {
                count = step;
            }
        } while (count > 0);
    }
    return first;
}

// @ 0x00813ca0
void SPUIMainWin::Dtor()
{
    mSerializableVtbl = sVtblMainWinSerializable;
    vtbl = &sVtblMainWinWindow;
    mRefCountVtbl = sVtblMainWinRefCount;
    mHandlerVtbl = sVtblMainWinHandler;
    mStopwatch.Stop();
    if (mpDebugConsole) mpDebugConsole->Release();
    if (mpPropEditor) mpPropEditor->Release();
    mWindowListeners.Destroy();
    if (mpCursor) mpCursor->Release();
    if (mpObject2a0) mpObject2a0->Release();
    StringManRef* ref = mpStringMan;
    if (ref) {
        int n = ref->mRefCount;
        ref->mRefCount = n - 1;
        if (n - 1 == 0) {
            StoreVolatileInt(ref->mRefCount, 1);
            delete ref;
        }
    }
    if (mpHitMaskFactory) mpHitMaskFactory->Release();
    if (mpFactory294) mpFactory294->Release();
    if (mpStringTableFactory) mpStringTableFactory->Release();
    if (mpStringMgr) mpStringMgr->Release();
    if (mpMsgBox) mpMsgBox->Release();
    if (mpTooltip) mpTooltip->Release();
    if (mpSubFocus) mpSubFocus->ReleaseSub();
    if (mpFocus) mpFocus->Release();
    if (mpTitleScreen) mpTitleScreen->Release();
    StoreVolatilePtr(mHandlerVtbl, sVtblIHandler);
    StoreVolatilePtr(mRefCountVtbl, sVtblRefCountVTemplate);
    DestroyWindowBase();
}

// @ 0x008141b0
SPUIMainWin* MainWin_Ctor(SPUIMainWin* self)
{
    self->ConstructWindowBase();
    self->mRefCountVtbl = sVtblRefCountVTemplate;
    self->mRefCount = 0;
    self->mHandlerVtbl = sVtblIHandler;
    self->mSerializableVtbl = sVtblMainWinSerializable;
    self->vtbl = &sVtblMainWinWindow;
    self->mRefCountVtbl = sVtblMainWinRefCount;
    self->mHandlerVtbl = sVtblMainWinHandler;
    self->mInitialized = false;
    self->mInitFlags = 0;
    self->mbRouteInput = 1;
    self->mbListenersDirty = 0;
    self->mbFlag222 = 0;
    self->mbFlag223 = 1;
    StopwatchCtor(&self->mStopwatch, 5, 0);
    self->mpSlot240 = 0;
    self->mpTitleScreen = 0;
    for (int i = 0; i < 6; ++i) self->mpSlot248[i] = 0;
    self->mpWindowMgr = 0;
    self->mpSerial = 0;
    self->mpFocus = 0;
    self->mpSubFocus = 0;
    self->mpLayer = 0;
    self->mpTooltip = 0;
    self->mpSlot278 = 0;
    self->mpMsgBox = 0;
    self->mpStringMgr = 0;
    self->mbLmbDown = 0;
    self->mbMmbDown = 0;
    self->mbRmbDown = 0;
    self->mbBlockInput = 0;
    self->mpStringTableFactory = 0;
    self->mpFactory294 = 0;
    self->mpHitMaskFactory = 0;
    self->mpStringMan = 0;
    self->mpObject2a0 = 0;
    self->mpCursor = 0;
    return self;
}

// @ 0x008143a0
void SPUIMainWin::OnKeyDown()
{
    void* renderer = SP_EffectsRenderer();
    if (!renderer) return;
    SP_CursorManager();
    // heavy Date/time + sprintf naming flow summarised
}

// @ 0x008145d0
void SPUIMainWin::MovieToggle()
{
    IMovieSystem* ms = SP_MovieSystem();
    if (!ms) return;
    if (ms->IsRecording()) {
        ms->StopRecording();
        return;
    }
    // movie-area property flow summarised
}

bool __cdecl Process_OpenFileW(const wchar_t* path);                        // 0x00935e60

struct ReadmeWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    ReadmeWString(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(s);
    }
    void FreeBuf(wchar_t* p) {
        if ((((int)((char*)mpCapacity - (char*)p) & -2) > 2) && p) {
            EastlDealloc(p);
        }
    }
    void RangeInitialize(const wchar_t* s);                                 // 0x00579a90
    void assign(const wchar_t* first, const wchar_t* last);                 // 0x00423650
    void append(const wchar_t* first, const wchar_t* last);                 // 0x00429580

    void assign(const wchar_t* s) {
        const wchar_t* e = s;
        while (*e) ++e;
        assign(s, s + (e - s));
    }
    void append(const wchar_t* s) {
        const wchar_t* e = s;
        while (*e) ++e;
        append(s, s + (e - s));
    }
};

// @ 0x008148b0
bool SPUIMainWin::SaveReadme(int mode)
{
    if (mode == 0) {
        ReadmeWString path(SP_GetPluginsDir());
        path.append(L"README.txt");
        wchar_t* p = path.mpBegin;
        if (!Process_OpenFileW(p)) {
            path.assign(SP_GetPluginsDir());
            path.append(L"../../../Spore/SporeApp/README.txt");
            p = path.mpBegin;
            Process_OpenFileW(p);
        }
        path.FreeBuf(p);
        return true;
    }
    return false;
}

// A wide string with 0x20 inline characters (a fixed_string<wchar_t, 32>).
struct FixedWString32 {
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    uint32_t mAllocator;    // +0x0c
    wchar_t* mpPool;        // +0x10
    wchar_t mBuffer[0x20];  // +0x14

    void __thiscall AssignRange(const wchar_t* first, const wchar_t* last);  // 0x00672750
};

// A [begin, end) view of wide characters.
struct WCharSlice {
    wchar_t* mpBegin;
    wchar_t* mpEnd;

    FixedWString32* __thiscall Left(FixedWString32* out, unsigned count);    // 0x008149c0
};

// @ 0x008149c0
FixedWString32* __thiscall WCharSlice::Left(FixedWString32* out, unsigned count)
{
    unsigned length = static_cast<unsigned>(mpEnd - mpBegin);
    wchar_t* last = count < length ? mpBegin + count : mpEnd;
    out->mpPool = out->mBuffer;
    out->mpCapacity = out->mBuffer + 0x20;
    out->mpEnd = out->mBuffer;
    out->mpBegin = out->mBuffer;
    out->mBuffer[0] = 0;
    out->AssignRange(mpBegin, last);
    return out;
}

// @ 0x00814b80
void sTextStyleCallback(int n, void* args, void* p)
{
    if (n < 2) return;
}

// @ 0x00814d50
bool SPUIMainWin::KeyHandler2(int a, int key, int mod)
{
    if (mbBlockInput) return true;
    if ((key == 0x1b || key == 0xd) && mod == 0 && sOnEnterEscKeysCheck(a, key, 0)) return true;
    if (key == 0x56) {
        if (mod == 0) { MovieToggle(); return true; }
    } else if (key == 0x70) {
        if (SP_AppSystem()->IsDebugEnabled() && SaveReadme(mod)) return true;
    }
    if (mbRouteInput) {
        if (mpFocus) {
            IFocusTarget* focus = mpFocus;
            if (focus->GetPrimaryInput()->OnKeyDown(key, mod)) return true;
        }
        if (mpSubFocus) {
            IFocusTarget* subFocus = mpSubFocus;
            if (subFocus->GetSecondaryInput()->OnKeyDown(key, mod)) return true;
        }
    }
    if (key == 0x43 && mod == 0) { OnKeyDown(); return true; }
    return false;
}

// @ 0x00814e40
void SPUIMainWin::HandleMessage(unsigned id, int* msg)
{
    (void)id; (void)msg;
}

// @ 0x00815310
void SPUIMainWin::RemoveElem(WindowListener* target)
{
    WindowListenerVec* vec = &mWindowListeners;
    WindowListener** it = vec->mpBegin;
    WindowListener** end = mWindowListeners.mpEnd;
    _ReadWriteBarrier();
    for (; it != end; ++it) {
        if (*it == target) {
            if (it + 1 < vec->mpEnd) CopyListeners(it + 1, vec->mpEnd, it);
            --vec->mpEnd;
            WindowListener* last = *vec->mpEnd;
            if (last) last->Release();
            return;
        }
    }
}

// @ 0x00815370
void SPUIMainWin::AddElem(WindowListener* elem)
{
    mbListenersDirty = 0;
    WindowListener* tmp = elem;
    if (tmp) tmp->AddRef();
    mWindowListeners.push_back(tmp, elem);
}

// @ 0x008153e0
void SPUIMainWin::CloseAll()
{
    WindowListenerVec* vec = &mWindowListeners;
    WindowListener** it = vec->mpBegin;
    WindowListener** end = mWindowListeners.mpEnd;
    for (; it != end; ++it) (*it)->OnWindowClosed();
    vec->erase(vec->mpBegin, vec->mpEnd);
}

// @ 0x00815420
void __cdecl SPUIMainWin_Shutdown_partial()
{
}

// @ 0x00815990
void CaptureUICheat::Execute(EA::ArgScript::cArguments* args)
{
    int captured;
    args->MainArguments(&captured, 0, 0x7fffffff);
    IConfigManagerRetail* cm = SP_ConfigManager();
    int cur = cm->GetOption(0x631621a);
    cm = SP_ConfigManager();
    cm->SetOption(0x631621a, cur == 0);
    cm = SP_ConfigManager();
    cm->SavePreferences();
    if (cur != 0) {
        ArgScript_Output(mParser, "capture UI is off\n");
        return;
    }
    ArgScript_Output(mParser, "capture UI is on (captures at game resolution)\n");
}

// @ 0x00815a50
void ColorLocalizedCheat::ExecuteColor(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);
    EA::UTFWin::WindowMgr* wm = SP_WindowManager();
    if (wm) {
        wm->SetColorLocalized(mEnable);
        cString_SetColorLocalized(mEnable);
    }
}

// @ 0x00815aa0
void FixedStringHashtable::DoFreeNodes(FixedHashNode** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        FixedHashNode* next = buckets[i];
        while (next) {
            FixedHashNode* node = next;
            next = node->mpNext;
            char* str = node->mpBegin;
            int cap = node->mpCapacity - str;
            if (cap > 1 && str && str != node->mpFixedBuf)
                EastlDealloc(str);
            if (node != mpPoolSentinel) {
                if (node < mpPoolBegin || node >= mpPoolEnd)
                    EastlDealloc(node);
                else {
                    node->mpFreeNext = mpFreeHead;
                    mpFreeHead = node;
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0x00815b30
void ColorLocalizedCheat::Wrap(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);
}

// @ 0x00815b50
void UITextStyleReader::Dtor()
{
    mStyles.DoFreeNodes(mStyles.mpBucketArray, mStyles.mnBucketCount);
    FixedHashNode** buckets = mStyles.mpBucketArray;
    mStyles.mnElementCount = 0;
    if (mStyles.mnBucketCount > 1 && buckets)
        EastlDealloc(buckets);
    if (mpVecCap - mpVecBegin > 1 && mpVecBegin)
        EastlDealloc(mpVecBegin);
    if (mpMapCap - mpMapBegin > 1 && mpMapBegin)
        EastlDealloc(mpMapBegin);
}

struct StyleResKey {
    int instanceID;
    int typeID;
    int groupID;
};

struct IStyleRecord {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual unsigned int GetSize();                                         // slot 7 (+0x1c)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void Read(void* buf, unsigned int size);                        // slot 12 (+0x30)
};

struct StyleByteVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAlloc;
    uint32_t mAlloc2;
    StyleByteVec(unsigned int n, const uint8_t& alloc);                     // 0x005e9f50
    void FreeBuf(char* b) {
        if (b && ((int*)b)[-1]) EastlDealloc(b);
    }
};

struct TextStyleReaderFull : UITextStyleReader {
    uint64_t mPad78[(0x380 - sizeof(UITextStyleReader)) / 8];
    void (*mpCallback)(int, void*, void*);                                  // +0x380
    void* mpUserData;                                                       // +0x384
    uint32_t mPad388[2];                                                    // +0x388..+0x38f
    int mErrorCount;                                                        // +0x390
    uint32_t mPad394;                                                       // +0x394

    TextStyleReaderFull(TextStyleManager* sm, const char* b, const char* e); // 0x00897530
    bool ReadStyles();                                                      // 0x00897350
    ~TextStyleReaderFull() { Dtor(); }
};

int __cdecl OpenStyleRecordAsStream(int mode, const StyleResKey* key, IStyleRecord** out); // 0x00808660
void __cdecl CloseStyleRecord(int handle);                                  // 0x006861d0

// @ 0x00815bd0
__declspec(noinline) bool LoadTextStyles(int resId, int mode)
{
    EA::Text::GetFontServer(1);
    TextStyleManager* sm = EA::Text::GetStyleManager(1);
    StyleResKey key;
    key.instanceID = resId;
    key.typeID = 0x248f226;
    key.groupID = 0x248e873;
    IStyleRecord* rec;
    int handle = OpenStyleRecordAsStream(mode, &key, &rec);
    if (handle != -1) {
        uint8_t alloc;
        StyleByteVec buf(rec->GetSize(), alloc);
        char* end = buf.mpEnd;
        char* begin = buf.mpBegin;
        _ReadWriteBarrier();
        rec->Read(begin, (unsigned int)(end - begin));
        CloseStyleRecord(handle);
        bool ok;
        {
            TextStyleReaderFull reader(sm, begin, end);
            reader.mpCallback = sTextStyleCallback;
            reader.mpUserData = &mode;
            reader.ReadStyles();
            ok = (reader.mErrorCount == 0);
        }
        buf.FreeBuf(begin);
        return ok;
    }
    return true;
}

// @ 0x00815ce0
bool cSPUIMainWin_InitFonts()
{
    FontServer* fs = new (sUiAllocTag, 0, 0, 0, 0) FontServer(ChooseUIAllocator(1));
    fs->Init();
    fs->SetOption(FontServer::kOptionSmartFallback, 1);
    EA::Text::SetFontServer(fs);
    fs->AddSubstitution(L"web-default", L"Palatino Sans Infl Com");
    fs->AddSubstitution(L"monospace", L"Lucida Console");
    TextStyleManager* sm = new (sUiAllocTag, 0, 0, 0, 0) TextStyleManager(ChooseUIAllocator(1));
    sTextSystem->mpStyleManager = sm;
    EA::Text::SetStyleManager(sm);
    LoadTextStyles(0x94da47e5, 0);
    LoadTextStyles(0x94da47e5, 1);
    return true;
}

#define INIT_NEWOBJ(outPtr, sz, tag, ctorCall) \
    do { \
        void* _m = operator new((sz), (tag), 0, 0, 0, 0); \
        if (_m) _m = static_cast<RawInitObj*>(_m)->ctorCall; \
        else _m = 0; \
        (outPtr) = _m; \
    } while (0)

static __forceinline void InitAssignRef(void** slot, void* nv, int addIdx, int relIdx) {
    void* old = *slot;
    if (nv != old) {
        if (nv) ((void(__thiscall*)(void*))(*(void***)nv)[addIdx])(nv);
        *slot = nv;
        if (old) ((void(__thiscall*)(void*))(*(void***)old)[relIdx])(old);
    }
}

struct IMsgServerRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void AddHandler(void* handler, uint32_t msgId);                 // slot 8 (+0x20)
};

extern char sVtblRefCountBase[];                                          // 0x013ef094
extern char sVtblSerialSub0[];                                              // 0x014188c4
extern char sVtblSerialSub1[];                                              // 0x014188c0
extern char sVtblFactoryBase[];                                           // 0x013effa8
extern char sVtblLayoutResFactory[];                                      // 0x014186c4
extern char sVtblUIPauseCmd[];                                              // 0x01418abc
extern char sVtblCaptureUICmd[];                                            // 0x014189e4
extern char sVtblColorLocCmd[];                                             // 0x01418a80

struct LayoutResourceFactoryRaw {
    volatile uint32_t mVtbl;
    volatile long mAtomicRef;
};

struct RawInitObj {
    RawInitObj* CtorWindowMgr();                                            // 0x00958cf0
    RawInitObj* CtorLayerMgr();                                             // 0x0080edb0
    void InitLayers();                                                      // 0x0080f530
    RawInitObj* CtorTooltipMgr();                                           // 0x008352d0
    void LoadTooltipProps();                                                // 0x00835610
    RawInitObj* CtorSerialService();                                        // 0x00999520
    RawInitObj* CtorSerialA();                                              // 0x00833790
    RawInitObj* CtorSerialDebug();                                          // 0x008320d0
    RawInitObj* CtorSerialB();                                              // 0x00997b60
    RawInitObj* CtorWindowSerial(void* wm);                                 // 0x00998df0
    RawInitObj* CtorLayoutMgr();                                            // 0x00811f20
    void InitLayoutMessaging();                                             // 0x008115a0
    RawInitObj* CtorCursorMgr();                                            // 0x008025e0
    void AddStandardCursors();                                              // 0x00802160
    RawInitObj* CtorPropEditor();                                           // 0x0081e2b0
    void InitPropEditor();                                                  // 0x00823a00
    RawInitObj* CtorStringBinder();                                         // 0x00803020
    void InitConsole();                                                     // 0x00802cd0
    void SetConsoleCap(int c);                                              // 0x00802a20
    void ShowConsole(int s);                                                // 0x00802a30
    RawInitObj* CtorCmdBase();                                              // 0x0083c800
    RawInitObj* CtorArgSpec(int n);                                         // 0x0083a9f0
    RawInitObj* CtorConnDialog();                                           // 0x00810000
    void InitConnDialog(const wchar_t* name, uint32_t a, int b, uint32_t c); // 0x00812160
    void SetConnVis(int v);                                                 // 0x00810590
    void* FindWinByID(uint32_t id, int rec);                                // 0x008105b0
    RawInitObj* CtorStringMgr();                                            // 0x00817a40
    void SetupStrings(int a);                                               // 0x008178b0
};

// @ 0x00815dd0
bool SPUIMainWin::Init()
{
    if (!mInitialized) {
    mInitialized = true;

    SPUITooltipManager_Init();
    sInitDropShadowQuality();
    UTFWin_InitCore();
    UTFWin_InitControls();
    SPUIRegisterCOMClasses();
    InitFonts();
    InitHitMaskFactory();
    InitStringFactories();
    SPUIShader_Init();

    {
        void* wm;
        INIT_NEWOBJ(wm, 0x838, "UI/WindowManager", CtorWindowMgr());
        mpWindowMgr = static_cast<EA::UTFWin::WindowMgr*>(wm);
    }
    {
        IDisplayDevice* disp = SP_DisplayDevice();
        DisplayInfo info = *disp->GetDisplayInfo();
        mpWindowMgr->SetViewportSize(static_cast<float>(info.mData[0]), static_cast<float>(info.mData[1]));
    }
    mpWindowMgr->ProcessMessages();
    vtbl->SetFlagValue(static_cast<MainWinWindowSub*>(this), -0x10);
    mpWindowMgr->SetMainWindow(static_cast<EA::UTFWin::IWindow*>(static_cast<void*>(static_cast<MainWinWindowSub*>(this))), true);
    UpdateMouseScale();
    if (sMouseXScale < 0.001) sMouseXScale = 1.0f;
    if (sMouseYScale < 0.001) sMouseYScale = 1.0f;
    EA::UTFWin::SetManager(mpWindowMgr);
    SP_SetWindowManager(mpWindowMgr);

    {
        void* lm;
        INIT_NEWOBJ(lm, 0x98, "UI/LayerManager", CtorLayerMgr());
        mpLayer = lm;
        static_cast<IRefSlot1*>(lm)->AddRef();
        static_cast<RawInitObj*>(mpLayer)->InitLayers();
        SP_SetLayerManager(static_cast<ILayerManager*>(mpLayer));
    }

    {
        void* tm;
        INIT_NEWOBJ(tm, 0x30, "UI/TooltipManager", CtorTooltipMgr());
        InitAssignRef(reinterpret_cast<void**>(&mpTooltip), tm, 1, 2);
        static_cast<RawInitObj*>(static_cast<void*>(mpTooltip))->LoadTooltipProps();
    }

    {
        void* ser;
        INIT_NEWOBJ(ser, 0x34, "UI/SerializationService", CtorSerialService());
        mpSerial = ser;
        {
            void* o;
            INIT_NEWOBJ(o, 0x0c, "", CtorSerialA());
            static_cast<ISerialService*>(mpSerial)->RegisterService(o);
        }
        {
            void* o;
            INIT_NEWOBJ(o, 0x214, "", CtorSerialDebug());
            static_cast<ISerialService*>(mpSerial)->RegisterService(o);
        }
        {
            void* o;
            INIT_NEWOBJ(o, 0x20, "", CtorSerialB());
            static_cast<ISerialService*>(mpSerial)->RegisterService(o);
        }
        {
            SerialSubService* svc = static_cast<SerialSubService*>(operator new(0x0c, "", 0, 0, 0, 0));
            if (svc) {
                svc->mVtbl1 = reinterpret_cast<uint32_t>(sVtblRefCountBase);
                svc->mRefCount = 0;
                svc->mVtbl0 = reinterpret_cast<uint32_t>(sVtblSerialSub0);
                svc->mVtbl1 = reinterpret_cast<uint32_t>(sVtblSerialSub1);
            } else {
                svc = 0;
            }
            static_cast<ISerialService*>(mpSerial)->RegisterService(svc);
        }
        {
            void* o = operator new(0x98, "", 0, 0, 0, 0);
            if (o) o = static_cast<RawInitObj*>(o)->CtorWindowSerial(mpWindowMgr);
            else o = 0;
            static_cast<ISerialService*>(mpSerial)->RegisterService(o);
        }
    }

    IMsgServerRetail* ms = reinterpret_cast<IMsgServerRetail*>(SP_MessageServer());
    void* handler = const_cast<void*>(static_cast<const volatile void*>(&mHandlerVtbl));
    ms->AddHandler(handler, 0xf62def);
    ms->AddHandler(handler, 0x1ee1001);
    ms->AddHandler(handler, 0x1ee1003);
    ms->AddHandler(handler, 0x1ee100d);
    ms->AddHandler(handler, 0x1ee1006);
    ms->AddHandler(handler, 0x1ee1007);
    ms->AddHandler(handler, 0x1ee1010);
    ms->AddHandler(handler, 0x1ee1011);
    ms->AddHandler(handler, 0x1ee1008);
    ms->AddHandler(handler, 0x1ee1002);
    ms->AddHandler(handler, 0x546bbb8);
    ms->AddHandler(handler, 0x61205e6);
    SP_EventRegistry()->RegisterEvent(&sMessageIdPause, 1);
    ms->AddHandler(handler, sMessageIdPause);

    {
        void* lm = operator new(0x44, "", 0, 0, 0, 0);
        if (lm) static_cast<RawInitObj*>(lm)->CtorLayoutMgr();
    }
    GetLayoutManager()->InitLayoutMgr();
    static_cast<RawInitObj*>(static_cast<void*>(GetLayoutManager()))->InitLayoutMessaging();
    RegisterLayoutCheat();

    {
        void* fac;
        LayoutResourceFactoryRaw* res = static_cast<LayoutResourceFactoryRaw*>(
            EA::Allocator::ZoneObject::operator new(8, "UI/SPUILayoutResourceFactory", 0, 0, 0, 0));
        if (res) {
            res->mVtbl = reinterpret_cast<uint32_t>(sVtblFactoryBase);
            _InterlockedExchange(&res->mAtomicRef, 0);
            res->mVtbl = reinterpret_cast<uint32_t>(sVtblLayoutResFactory);
            fac = res;
        } else {
            fac = 0;
        }
        EA::ResourceMan::GetManager()->RegisterFactory(true, static_cast<EA::ResourceMan::Factory*>(fac), 0);
    }
    if (IsImageAtlasEnabled()) cSPUIImageAtlasMap_Init();

    {
        void* cur;
        void* m = EA::Allocator::ZoneObject::operator new(0x5c, "UI/WindowManager", 0, 0, 0, 0);
        if (m) cur = static_cast<RawInitObj*>(m)->CtorCursorMgr();
        else cur = 0;
        InitAssignRef(reinterpret_cast<void**>(&mpCursor), cur, 1, 2);
        SP_SetCursorManager(static_cast<ICursorManager*>(mpCursor));
        bool ok = EA::ResourceMan::GetManager()->RegisterFactory(true, GetCursorFactory(), 0);
        static_cast<RawInitObj*>(static_cast<void*>(mpCursor))->AddStandardCursors();
        if (ok) {
            void* c = mpCursor;
            mpWindowMgr->SetCanvasCallback(static_cast<EA::UTFWin::ICanvasCallback*>(c ? static_cast<void*>(static_cast<char*>(c) + 8) : 0));
        }
    }
    vtbl->SetWindowId(static_cast<MainWinWindowSub*>(this), 0x1002);

    if (!mPropEditorInit) {
        mPropEditorInit = true;
        void* pe;
        INIT_NEWOBJ(pe, 0x14, "UI/PropertyEditor", CtorPropEditor());
        InitAssignRef(reinterpret_cast<void**>(&mpPropEditor), pe, 2, 3);
        static_cast<RawInitObj*>(static_cast<void*>(mpPropEditor))->InitPropEditor();
    }

    {
        void* sb;
        INIT_NEWOBJ(sb, 0x50, "", CtorStringBinder());
        InitAssignRef(reinterpret_cast<void**>(&mpDebugConsole), sb, 0, 1);
        static_cast<RawInitObj*>(static_cast<void*>(mpDebugConsole))->InitConsole();
        static_cast<RawInitObj*>(static_cast<void*>(mpDebugConsole))->SetConsoleCap(0xc350);
        static_cast<RawInitObj*>(static_cast<void*>(mpDebugConsole))->ShowConsole(0);
        SP_CheatManager()->SetDebugConsole(static_cast<IDebugConsole*>(mpDebugConsole));
    }

    {
        char* c = static_cast<char*>(operator new(0xd8, "App", 0, 0, 0, 0));
        if (c) {
            static_cast<RawInitObj*>(static_cast<void*>(c))->CtorCmdBase();
            *reinterpret_cast<uint32_t*>(c) = reinterpret_cast<uint32_t>(sVtblUIPauseCmd);
            static_cast<RawInitObj*>(static_cast<void*>(c + 0x10))->CtorArgSpec(1);
            ConstructArgSpec(reinterpret_cast<EA::ArgScript::cArgumentSpec*>(c + 0x10), "Show pause screen", "<bool>", &sShowPauseScreenFlag, "show or hide", 0);
        }
    }
    SP_CheatManager();
    {
        char* c = static_cast<char*>(operator new(0xd8, "App", 0, 0, 0, 0));
        if (c) {
            static_cast<RawInitObj*>(static_cast<void*>(c))->CtorCmdBase();
            *reinterpret_cast<uint32_t*>(c) = reinterpret_cast<uint32_t>(sVtblCaptureUICmd);
            static_cast<RawInitObj*>(static_cast<void*>(c + 0x10))->CtorArgSpec(1);
            ConstructArgSpec(reinterpret_cast<EA::ArgScript::cArgumentSpec*>(c + 0x10), "toggles UI for image capture", 0);
        } else {
            c = 0;
        }
        SP_CheatManager()->RegisterCheat(sCaptureUICheatId, reinterpret_cast<EA::ArgScript::cCommandBase*>(c), 0);
    }
    {
        char* c = static_cast<char*>(operator new(0xdc, "App", 0, 0, 0, 0));
        if (c) {
            static_cast<RawInitObj*>(static_cast<void*>(c))->CtorCmdBase();
            *reinterpret_cast<uint32_t*>(c) = reinterpret_cast<uint32_t>(sVtblColorLocCmd);
            static_cast<RawInitObj*>(static_cast<void*>(c + 0x10))->CtorArgSpec(1);
            ConstructArgSpec(reinterpret_cast<EA::ArgScript::cArgumentSpec*>(c + 0x10), "Enable localized text colorize", "<bool>", c + 0xd8, "enable or disable", 0);
        }
    }
    SP_CheatManager();

    if (sCommandLine && sCommandLine->FindSwitch(L"colorLocalized", 0, 0, 0) != -1) {
        EA::UTFWin::WindowMgr* wmn = SP_WindowManager();
        if (wmn) {
            wmn->SetColorLocalized(true);
            cString_SetColorLocalized(true);
        }
    }

    if (mInitFlags & 1) {
        InitTitleScreen();
        ms->AddHandler(handler, 0x366b9aa);
    }

    {
        void* cd;
        INIT_NEWOBJ(cd, 0x18, "", CtorConnDialog());
        InitAssignRef(reinterpret_cast<void**>(&mpMsgBox), cd, 1, 2);
        static_cast<RawInitObj*>(static_cast<void*>(mpMsgBox))->InitConnDialog(L"GlobalUIPause", 0x40464100, 1, 0xa01a43c8);
        static_cast<RawInitObj*>(static_cast<void*>(mpMsgBox))->SetConnVis(0);
        BindWindowCallback(static_cast<EA::UTFWin::IWindow*>(
            static_cast<RawInitObj*>(static_cast<void*>(mpMsgBox))->FindWinByID(0x3868d60, 1)),
            sPauseWindowCallback, 1, 0, this);
    }
    InitUISubsystemExtra();
    sIsZhCnLocale = CompareLocaleString(SP_LocaleManager()->GetLocaleName(), L"zh-cn");
    RegisterTextCallback(sTextSystemCallback);
    SP_InputManager()->RegisterHook(7, sInputHookCallback, 0);

    if (mInitFlags & 2) {
        void* st;
        INIT_NEWOBJ(st, 0x88, "", CtorStringMgr());
        InitAssignRef(reinterpret_cast<void**>(&mpStringMgr), st, 0, 1);
        static_cast<RawInitObj*>(static_cast<void*>(mpStringMgr))->SetupStrings(0);
    }
    return true;
    }
    return true;
}
