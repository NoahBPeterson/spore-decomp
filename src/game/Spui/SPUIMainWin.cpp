// src/game/Spui/SPUIMainWin.cpp -- Spore UI main window and initialization
// Object file: Spui/SPUIMainWin.obj.  Each function keeps its '// @ 0xVA' marker.

#define STANDIN_MAINWIN_00815dd0
#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "SP/Accessor.h"
#include "game/types.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include "EA/AutoRefCount.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cNullState.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Stopwatch.h"
#include "EA/Text/FontServer.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUILayout.h"
#include "cSPUILayoutCheat.h"
#include "cSPUILayoutObjectCollection.h"
#include "EA/Hash/HashString.h"
#include "Spui/SPUIHelpers.h"
#include "SP/cIConfigManager.h"
#include "SP/SlotMessage.h"
#include "SP/cSPUIPropertyEditor.h"
#include "EA/CommandLine.h"
#include "SPGonzago/StandInCallees.h"
#include "Spui/cSPUILayerManager.h"
extern wchar_t gEmptyString16[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" void* const kRefCountBaseVtbl[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
extern "C" const char kAllocNameUI[];
namespace SP { cICheatManager* CheatManager(); }
extern "C" char vtbl_Resource_PFRecordRead[];
namespace SP { class ICanvas; ICanvas* Canvas(); }
extern "C" int kDefaultInt32Value;
// The game accessors this file reaches through its own views of the returned objects.
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }

void * SP_GetSaveArea(unsigned int);
bool LanguageEquals(void const *, wchar_t const *);
namespace EA { namespace Text { void InitWordBreakDictionary(); }}
void cSPUIImageAtlasMap_Init();  // 0x0080a700
void RegisterLayoutCheat();  // 0x008129c0
void FUN_00956d90();  // 0x00956d90
void f_8005f0();  // 0x008005f0
void FUN_0096ef80();  // 0x0096ef80
void SP_cString_SetColorLocalized(bool);  // 0x006b5030
void cDropShadowDescriptor_SetQuality(int, int);  // 0x0096e500
namespace EA { namespace Text { class FontServer; } }
namespace EA { namespace Text { ::EA::Text::FontServer* GetFontServer(bool); } }  // 0x00885a60

struct UIWindowInterface;

using EA::RectT;
using EA::Stopwatch;
using EA::Text::FontServer;
using SP::cDirectPropertyList;

// Globals and vtables relocated from retail
extern "C" float sMouseXScale = 1.0f;                                              // 0x015451e8
extern "C" float sMouseYScale = 1.0f;                                              // 0x015451ec
extern uint32_t sMessageIdPause;                                            // 0x01545188
bool sbShowPauseScreen = true;                                            // 0x01545198
extern uint32_t sCaptureUICheatId;                                          // 0x0154519c
uint8_t sIsZhCnLocale = 0;                                               // 0x0164d211

extern char sVtblMainWinSerializable[];                                     // 0x01418838
extern char sVtblMainWinRefCount[];                                         // 0x01418708
extern char sVtblMainWinHandler[];                                          // 0x014186f8

// Global heap operator new (EA allocator overload, retail 0x00f473a0) and delete[]
void* __cdecl operator new(unsigned int size, const char* name, int flags, int debugFlags, const char* file, int line);

// Retail helper functions (outside this translation unit)
bool sOnEnterEscKeys(int context, uint32_t key, uint32_t modifiers);         // 0x0080a1a0
extern "C" bool __cdecl FUN_0080a310(int a, int b, int c);                     // 0x0080a310
void __cdecl ArgScript_Output(EA::ArgScript::cIParser* parser, const char* fmt); // 0x00841000
bool __cdecl LoadTextStyles(int resId, int mode);                           // 0x00815bd0

namespace EA {
namespace Text {
void __cdecl SetFontServer(FontServer* fs);                                 // 0x00885b00
}  // namespace Text
namespace ResourceMan {
}  // namespace ResourceMan
namespace UTFWin {
extern "C" void __cdecl FUN_00957f40(WindowMgr* mgr);                                    // 0x00957f40
}  // namespace UTFWin
}  // namespace EA

__forceinline EA::UTFWin::WindowMgr* SP_WindowManager() { return (EA::UTFWin::WindowMgr*)SP::WindowManager(); }                       // 0x0067caa0
extern "C" EA::Allocator::ICoreAllocator* ChooseAlloc(int mode);      // 0x00805510

struct IAppCanvas {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual RectT<int>* GetDisplayRect(RectT<int>* out);                    // slot 15 (+0x3c)
};

struct IAppSystem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual bool IsDebugEnabled();                                          // slot 21 (+0x54)
};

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

struct cRecordInfo;
struct IMovieSystem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool StartRecording(const wchar_t* pName, const cRecordInfo* pInfo);  // slot 11 (+0x2c)
    virtual bool IsRecording();                                             // slot 12 (+0x30)
    virtual void v0d();
    virtual void StopRecording();                                           // slot 14 (+0x38)
};
namespace SP { class cIMovieSystem; cIMovieSystem* MovieSystem(); }        // 0x0067cb10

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

struct WindowListener {
    virtual void AddRef();                                                  // slot 0
    virtual void Release();                                                 // slot 1
    void OnWindowClosed();                                                  // 0x00816990
};

namespace EA { namespace COM { class IUnknown32; } }
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};

struct FixedPtrVec {
    WindowListener** mpBegin;                                               // +0x00
    WindowListener** mpEnd;                                                 // +0x04
    WindowListener** mpCap;                                                 // +0x08
    void erase(WindowListener** first, WindowListener** last);              // 0x00e25bd0
    void Grow(WindowListener** pos, WindowListener** val);                  // 0x00814a30
    void Free();                                                         // 0x008e2b20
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

// The EA::Messaging::IHandler part of cSPUIMainWin.
struct MainWinMessageHandler {
    void* mpVtbl;                                                           // +0x00 (at +0x214 of SPUIMainWin)
    bool HandleMessage(uint32_t messageId, void* pMessage);                 // 0x00814e40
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
    uint32_t mPropertiesModificationCount;                                  // +0x240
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
    FixedPtrVec mWindowListeners;                                     // +0x2a8..+0x2b3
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
    __declspec(noinline) void Dtor();                                       // 0x00815b50
};

namespace EA {
namespace Text {
class TextStyleManager {
public:
    uint32_t mStorage[0x120 / 4];
    TextStyleManager(EA::Allocator::ICoreAllocator* alloc);                 // 0x00894be0
};
}  // namespace Text
}  // namespace EA
using EA::Text::TextStyleManager;

struct TextSystemGlobals {
    void* mSlot00;
    void* mSlot04;
    void* mSlot08;
    void* mSlot0c;
    TextStyleManager* mpStyleManager;                                       // +0x10
};
TextSystemGlobals* sTextSystem = 0;                                      // 0x0164d348

namespace EA {
namespace Text {
void __cdecl SetStyleManager(TextStyleManager* sm);                         // 0x00885af0
TextStyleManager* __cdecl GetStyleManager(int create);                      // 0x00885bd0
}  // namespace Text
}  // namespace EA

// Helpers used only by non-manifest/partial functions below
extern "C" void* __cdecl EffectsRenderer();                                         // 0x0067de00
void* __cdecl SP_CursorManager();                                           // 0x0067dd50
const wchar_t* __cdecl SP_GetPluginsDir();                                  // 0x00688cd0

struct DisplayInfo {
    int mWidth;                                                             // +0x00
    int mHeight;                                                            // +0x04
    int mData[6];                                                           // +0x08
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
};

struct IPropertyEditor : IRefSlot3 {
    void InitEditor();                                                      // 0x00823a00
};

struct IDebugConsole : IRefSlot1 {
    void InitConsole();                                                     // 0x00802cd0
    void SetCapacity(int cap);                                              // 0x00802a20
    void ShowConsole(int show);                                             // 0x00802a30
};

struct PieMenuTimeText : IRefSlot1 {
    void SetupStrings(int arg);                                             // 0x008178b0
    void UpdateTimeText();                                                  // 0x00817cb0
    void GetTimeText(SP::cString* text);                                    // 0x008175a0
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
    virtual void RegisterHook(int priority, void (*fn)(void*), int flags);       // slot 11 (+0x2c)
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

extern "C" void Init2DSystem();                                          // 0x0082f760
extern "C" IDisplayDevice* Renderer_0067dd50();                              // 0x0067dd50
extern "C" void SP_SetWindowManager(EA::UTFWin::WindowMgr* wm);             // 0x0067cba0
extern "C" void SP_SetCursorManager(ICursorManager* cm);                    // 0x0067cbb0
extern "C" void SP_SetLayerManager(ILayerManager* lm);                      // 0x0067cbd0
void AddWindowCallback(UIWindowInterface* w, void* fn, int a, void* b, void* ctx);  // 0x008085d0
extern "C" IEventRegistry* GetCommandServer();                              // 0x006895b0
extern "C" ILocaleManager* StatusDisplay();                              // 0x0067de40
extern "C" IInputManager* SP_InputManager();                                // 0x0067dce0
extern "C" ILayoutManager* SPUILayoutManager();                              // 0x0080fee0
extern "C" bool IsImageAtlasEnabled();                                      // 0x0080ff20
extern "C" void InitUISubsystemExtra();                                     // 0x007f4850
extern "C" void RegisterTextCallback(bool (*fn)(unsigned short*));                         // 0x00989650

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
PieMenuTimeText* __cdecl AllocStringMgr();                                       // 0x00817a40

struct IdRange {
    uint32_t* ids;
    unsigned count;
};
bool FindVisibleTextControlInRange(UIWindowInterface* w, IdRange* range);   // 0x0080a0f0
extern "C" bool VisitWindowTreeDepthFirst(EA::UTFWin::IWindow* w, bool (*fn)(UIWindowInterface*, IdRange*), void* ctx) throw(...); // 0x00807d30
extern "C" EA::UTFWin::WindowMgr* GetManager_00957f30() throw(...);         // 0x00957f30
namespace SP { bool GetPropertyAsUint32Array(cPropertyList* list, uint32_t id, int* count, uint32_t** values); } // 0x006a0840

// Presses the button that the "ui" property list binds to Escape or Enter, in the modal window first, then in the main window.
// @ 0x0080a1a0
bool sOnEnterEscKeys(int context, uint32_t key, uint32_t modifiers)
{
    uint32_t* ids = 0;
    int num_ids = 0;
    EA::AutoRefCount<SP::cPropertyList> propList;
    if (SP::PropertyManager()->GetPropertyList(0x5c770db7, propList.AsPPTypeParam())) {
        if (key == 0x1b)
            SP::GetPropertyAsUint32Array(propList, 0x08ae332a, &num_ids, &ids);
        else if (key == 0xd)
            SP::GetPropertyAsUint32Array(propList, 0x98051d6d, &num_ids, &ids);
    }

    EA::AutoRefCount<EA::UTFWin::IWindow> roots[2] = { GetManager_00957f30()->GetModalWindow(), GetManager_00957f30()->GetMainWindow() };
    for (unsigned i = 0; i < 2; ++i) {
        if (roots[i]) {
            IdRange visitor_data = { ids, num_ids };
            if (!VisitWindowTreeDepthFirst(roots[i], FindVisibleTextControlInRange, &visitor_data))
                return i == 0;
        }
    }
    return false;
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
inline unsigned SPUIMainWin::GetFlags()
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

// ---- declarations used by the relocated mouse-message functions ----
struct Canvas {
virtual void  c00(); virtual void  c01(); virtual void  c02(); virtual void  c03();
virtual void  c04(); virtual void  c05(); virtual void  c06(); virtual void  c07();
virtual void  c08(); virtual void  c09(); virtual void  c10(); virtual void  c11();
virtual void  c12(); virtual void  c13(); virtual void  c14();
virtual void* c15(void*);   // slot 15 (+0x3c)
virtual void  c16(); virtual void  c17(); virtual void  c18(); virtual void  c19();
virtual void  c20(); virtual void  c21(); virtual void  c22(); virtual void  c23();
virtual void  c24(); virtual void  c25(); virtual void  c26(); virtual void  c27();
virtual void  c28(); virtual void  c29(); virtual void  c30();
virtual void  c31(int, int); // slot 31 (+0x7c)
};
struct MouseMsgData {
    uint32_t words[8];
};
struct MsgEnv {
    uint32_t      id;        // +0x0
    Canvas*       canvas;    // +0x4
    MouseMsgData* payload;   // +0x8
};
struct Q12 {
virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();
    virtual void q12(int, int, int);
};

// @ 0x00812c90
void __cdecl PostMouseEdgeMsg(void* data)
{
    Canvas* c = (Canvas*)((IAppCanvas*)::SP::Canvas());
    if (c == 0) return;
    if (data == 0) return;
    MouseMsgData msg = *(const MouseMsgData*)data;
    MsgEnv env;
    env.canvas = c;
    memset(&env.payload, 0, sizeof(env.payload));
    env.id = 0x1ee1001;
    env.payload = &msg;
    if (SP::MessageServer() != 0) {
        void* s = SP::MessageServer();
        typedef void (__thiscall *MsgPostFn)(void*, uint32_t, void*, int);
        ((MsgPostFn*)(*(void**)s))[0x14 / 4](s, env.id, &env, 0);
    }
}

// @ 0x00812d00
extern "C" bool __cdecl DispatchMouseMsg(void*, void* p, Q12* q) throw(...)
{
    if (*(int*)((char*)p + 8) == 6)
        q->q12(0, 0xc0, 0);
    return false;
}

// ---- declarations used by MainWin::Teardown ----
struct Mouse;
struct Rect4f { float x0, y0, x1, y1; };
struct Sub {
    virtual void   s00(); virtual void   s01(); virtual void   s02(); virtual void   s03();
    virtual void   s04(); virtual Mouse* s05(); virtual void   s06(); virtual void   s07();
    virtual void   s08(); virtual void   s09(); virtual void   s0a(); virtual void   s0b();
    virtual void   s0c(); virtual Rect4f* s0d();
};
struct X;
struct W9 {
virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9();
};
struct MainWin {
    char pad0[0x4];
    Sub  sub;                   // +0x4
    char pad1[0x260 - 0x4 - sizeof(Sub)];
    W9*  mp260;                 // +0x260
    char pad2[0x268 - 0x260 - 4];
    X*   mp268;                 // +0x268
    X*   mp26c;                 // +0x26c
    char pad3[0x284 - 0x26c - 4];
    uint8_t b284, b285, b286;   // +0x284
    char pad4[0x28d - 0x287];
    uint8_t b28d;               // +0x28d
    char pad5[0x2dc - 0x28e];
    uint8_t b2dc;               // +0x2dc

    void BaseSetup();
    unsigned GetFlags();
    void Teardown(int);
    bool BuildMouseMsg(const void* in, void* out);
    void OnMouse(bool active);
    void UpdateMouseScale();
    void SetFocusObj(X* p);
    void ApplyToFocus(int arg);
    bool RouteKey(int a, int key, int mod);
};

// @ 0x00812d30
void MainWin::Teardown(int)
{
    BaseSetup();
    if (mp260) mp260->w9();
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
        int type = in->mAxisValue > 0.5f ? 1 : 2;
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
        out->mFlags = GetFlags() | MapFlags(in->mMouseFlags);
        return true;
    case 6:
        out->mType = 9;
        out->mMouseX = in->mMouseX * sMouseXScale;
        out->mMouseY = in->mMouseY * sMouseYScale;
        out->mButtonOrDelta = in->mKeyOrButton;
        out->mFlags = GetFlags() | MapFlags(in->mMouseFlags);
        return true;
    case 7:
        out->mType = 8;
        out->mMouseX = in->mMoveX * sMouseXScale;
        out->mMouseY = in->mMoveY * sMouseYScale;
        out->mFlags = GetFlags() | MapFlags(in->mMouseFlags);
        return true;
    default:
        return false;
    }
}

// ---- declarations used by the scaled-mouse helpers ----
struct Rect4i { int x0, y0, x1, y1; };
bool GetCursorPosition(int* x, int* y);  // 0x008d2f30

// @ 0x00812f70
void __stdcall GetScaledMouse(float* p1, float* p2)
{
    int l1, l2;
    GetCursorPosition(&l1, &l2);
    Rect4i r;
    Canvas* c = (Canvas*)((IAppCanvas*)::SP::Canvas());
    int* q1 = (int*)c->c15(&r);
    l1 -= q1[0];
    Canvas* c2 = (Canvas*)((IAppCanvas*)::SP::Canvas());
    int* q2 = (int*)c2->c15(&r);
    int d2 = l2 - q2[1];
    float fx = (float)l1 * sMouseXScale;
    *(float*)p1 = fx;
    float fy = (float)d2 * sMouseYScale;
    *(float*)p2 = fy;
}

// @ 0x00812ff0
void __stdcall ScreenToClient(float x, float y)
{
    x /= sMouseXScale;
    y /= sMouseYScale;
    Canvas* c = (Canvas*)((IAppCanvas*)::SP::Canvas());
    int ix = (int)x;
    int iy = (int)y;
    c->c31(ix, iy);
}

// @ 0x00813040
void __stdcall ScaleXY(float x, float y, float* px, float* py)
{
    *px = sMouseXScale * x;
    *py = sMouseYScale * y;
}

// ---- declarations used by the scaled-elapsed and auto-ref helpers ----
struct Stopwatch_s0081_24a0 {
    char pad[0x14];
    float mScale;                    // +0x14
};
struct MainWinTimer {
    char pad[0x228];
    Stopwatch_s0081_24a0 mTimer;                // +0x228
    float GetScaledElapsed();
};
struct AutoRefPair {
    char pad[0x250];
    uint32_t lo, hi;
    uint64_t Get();
};

// @ 0x00813070
float MainWinTimer::GetScaledElapsed()
{
    Stopwatch_s0081_24a0* t = &mTimer;
    return (float)reinterpret_cast<const EA::Stopwatch*>(t)->GetElapsedTimeCycles() * t->mScale;
}

// @ 0x008130a0
uint64_t AutoRefPair::Get()
{ return *(uint64_t*)&lo; }

// @ 0x008130c0
void SPUIMainWin::OnMouse(bool active)
{
    __assume(this != 0);
    if (active) {
        if (mbMouseEntered) return;
        mbMouseEntered = 1;
        EA::Messaging::Server* srv = SP::MessageServer();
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
    cDirectPropertyList* props = ::SP::sAppProperties;
    const EA::Variant* prop;
    int quality;
    if (props && props->GetProperty(0xe30a842c, &prop) && prop->mTypeId == EA::Variant::kTypeInt32)
        quality = *prop->GetInt();
    cDropShadowDescriptor_SetQuality(quality, 0);
    if (props && props->GetProperty(0xa5bbb508, &prop) && prop->mTypeId == EA::Variant::kTypeInt32)
        quality = *prop->GetInt();
    cDropShadowDescriptor_SetQuality(quality, 1);
}

// @ 0x008131b0
void SPUIMainWin::UpdateMouseScale()
{
    __assume(this != 0);
    RectT<int> local;
    IAppCanvas* canvas = ((IAppCanvas*)::SP::Canvas());
    RectT<int>* displayRect = canvas->GetDisplayRect(&local);
    sMouseXScale = displayRect->mRight - displayRect->mLeft;
    if (sMouseXScale > 0.0f) {
        const RectT<float>* area = vtbl->GetArea(static_cast<MainWinWindowSub*>(this));
        sMouseXScale = (area->mRight - area->mLeft) / sMouseXScale;
    }
    IAppCanvas* canvas2 = ((IAppCanvas*)::SP::Canvas());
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

// ---- stand-ins for the relocated key/message functions below ----
// (stand-in types are named with an _s<address> suffix; their vtable slots and field
// offsets are the ones the compiled functions use, so the bytes are unchanged.)
static inline void** Vtbl_s81(void* o) { return *(void***)o; }

extern int g_DAT_01545184;                                               // 0x01545184

struct MsgSrv_s81 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void Send(uint32_t id, void* msg, int);                      // 0x14
    virtual void Send4(uint32_t id, void* msg, int, int);                // 0x18
};
static inline MsgSrv_s81* MS_s81() { return (MsgSrv_s81*)SP::MessageServer(); }

struct Msg_s81 {
    void* vtbl; volatile long rc;
    uint32_t f08, f0c, f10, f14, f18, f1c;
    uint32_t pad20[4]; uint32_t id; uint32_t pad34; uint32_t f38; uint32_t f3c;
    
};

struct Ref_s81 {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual void r08(); virtual void r09(); virtual void r0a(); virtual void r0b();
    virtual void r0c(); virtual void r0d(); virtual void r0e(); virtual void r0f();
    virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13();
    virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
    Ref_s81* Ctor997f30();                                               // 0x00997f30
    Ref_s81* Ctor999c20();                                               // 0x00999c20
};

struct YK1_s81 {
    virtual void y00(); virtual void y01(); virtual void y02(); virtual void y03();
    virtual void y04(); virtual void y05(); virtual void y06(); virtual void y07();
    virtual void y08(); virtual void y09(); virtual void y0a();
    virtual bool y0b(int, float, float, int);   // 0x2c
    virtual bool y0c(int, float, float, int);   // 0x30
    virtual bool y0d(int, float, float, int);   // 0x34
};
struct XK1_s81 {
    virtual void x00(); virtual void x01(); virtual void x02(); virtual void x03();
    virtual void x04(); virtual void x05(); virtual void x06(); virtual void x07();
    virtual void x08(); virtual void x09(); virtual void x0a();
    virtual YK1_s81* x0b();     // 0x2c
    virtual void x0c(); virtual void x0d();
    virtual int  x0e();         // 0x38
};
struct XK2_s81 {
    virtual void x00(); virtual void x01(); virtual void x02(); virtual void x03();
    virtual void x04(); virtual void x05(); virtual void x06(); virtual void x07();
    virtual void x08(); virtual void x09(); virtual void x0a(); virtual void x0b();
    virtual void x0c(); virtual void x0d();
    virtual YK1_s81* x0e();     // 0x38
};
struct WinO_s81;
struct WinV_s81 {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04();
    virtual WinO_s81* w05();   // 0x14
};
struct WinO_s81 {
    virtual void o00(); virtual void o01(); virtual void o02(); virtual void o03();
    virtual void o04(); virtual void o05(); virtual void o06(); virtual void o07();
    virtual void o08(); virtual void o09(); virtual void o0a(); virtual void o0b();
    virtual void o0c(); virtual void o0d(); virtual void o0e(); virtual void o0f();
    virtual void o10(); virtual void o11(); virtual void o12();
    virtual void o13(int, void*);   // 0x4c
};
struct FocusSvc_s81 {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
    virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14();
    virtual void* f15(int);               // 0x54
    virtual void  f16(int, void*);        // 0x58
    virtual void  f17(int, WinV_s81*);    // 0x5c
};
struct SrcO_s81 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual int  s07();   // 0x1c
    virtual int  s08();   // 0x20
    virtual void s09(); virtual void s0a();
    virtual int  s0b();   // 0x2c
};
struct MsgIn {
    SrcO_s81* src;       // +0
    int       pad4;
    uint32_t  id;        // +8
    int       kind;      // +0xc
    int       p10, p14;
    void*     target;    // +0x18
};
struct SW_s81 {
    
    char p0[0x14];
    float scale;                       // +0x14
    char p1[4];
};
struct Fn801410_s81 { void FUN_00801410(bool b); };  // 0x00801410

struct MainWinBase_s81 { virtual void v00(); };
struct MainWin_s81 : MainWinBase_s81, WinV_s81 {   // window interface at +0x4
    char pad1[0x34 - 0x8];
    Ref_s81* mp34;                 // +0x34
    char pad2[0x218 - 0x38];
    uint8_t b218;                  // +0x218
    int     i21c;                  // +0x21c
    uint8_t b220;                  // +0x220
    uint8_t b221, b222, b223;      // +0x221..0x223
    char pad3[0x228 - 0x224];
    SW_s81 sw;                     // +0x228
    void* mp244;                   // +0x244
    int   i248, i24c;              // +0x248, +0x24c
    uint64_t u250, u258;           // +0x250, +0x258
    char pad4[0x268 - 0x260];
    void* mp268;                   // +0x268
    void* mp26c;                   // +0x26c
    char pad5[0x287 - 0x270];
    uint8_t fl[5];                 // +0x287..0x28b
    uint8_t b28c;                  // +0x28c
    uint8_t b28d;                  // +0x28d
    void* mp290;                   // +0x290
    void* mp294;                   // +0x294
    void* mp298;                   // +0x298
    void* mp29c;                   // +0x29c

    void UpdateMouseScale();                                              // 0x008131b0
    bool FocusKey2(float a, float b, int c);                              // 0x00813630
    bool FocusKey4(float a, float b, int c, int d);                       // 0x008136b0
    bool InitHitMaskFactory();                                            // 0x00813760
    bool InitStringFactories();                                           // 0x008137f0
    bool ShutdownStringFactories();                                       // 0x008138e0
    bool InitTitleScreen();                                               // 0x00813980
    void DoMessage(MsgIn* msg);                                       // 0x00813e70
    bool KeyRouted(float a, float b, int c, int d);                       // 0x008133f0
    bool FocusInput(float a, float b, int c, int d);                      // 0x00813550
    static bool __stdcall KeyHandler(int, int key, int kind);              // 0x00814090
    void ApplyToFocus(bool b);                                            // 0x00813300
    void CustomWindowDoMessage(MsgIn* m);                                      // 0x00950bb0
    void Dtor();                                                          // 0x00813ca0
    MainWin_s81* Ctor();                                                  // 0x008141b0
};

// @ 0x008133f0
bool MainWin_s81::KeyRouted(float a, float b, int c, int d)
{
    if (b28d) return true;
    WinV_s81* w = this;
    w->w05()->o13(1, w);
    w->w05()->o13(0, w);
    bool hit = false;
    if (mp268) {
        XK1_s81* p = (XK1_s81*)mp268;
        if (p->x0b()->y0b(c, a, b, d)) hit = true;
    }
    if (!hit && mp26c) {
        XK2_s81* q = (XK2_s81*)mp26c;
        if (q->x0e()->y0c(c, a, b, d)) hit = true;
    }
    if (mp268) {
        XK1_s81* p = (XK1_s81*)mp268;
        if (p->x0e() != g_DAT_01545184 && hit) {
            void* cur = ((FocusSvc_s81*)mp34)->f15(1);
            if (!cur || cur == w) {
                ((FocusSvc_s81*)mp34)->f16(1, w);
                for (int i = 0; i < 5; i++) {
                    uint8_t* f = &fl[i];
                    int key = (int)(f - (uint8_t*)this) + 0x161;
                    if (!*f) {
                        unsigned mask = 0;
                        switch (key) {
                        case 1000: mask = 8; break;
                        case 1001: mask = 0x10; break;
                        case 1002: mask = 0x20; break;
                        }
                        if (d & mask) *f = 1;
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00813550
bool MainWin_s81::FocusInput(float a, float b, int c, int d)
{
    if (b28d) return true;
    if (mp268) {
        XK1_s81* p = (XK1_s81*)mp268;
        uint8_t* flags = (uint8_t*)this + c - 0x161;
        if (p->x0e() != g_DAT_01545184 && *flags) {
            *flags = 0;
            unsigned i = 0;
            bool cleared = false;
            do {
                if (fl[i]) { cleared = true; break; }
                i++;
            } while (i < 5);
            if (!cleared) {
                WinV_s81* w = this;
                FocusSvc_s81* f = (FocusSvc_s81*)mp34;
                f->f17(1, w);
            }
        }
    }
    XK1_s81* p2 = (XK1_s81*)mp268;
    if (p2) {
        if (p2->x0b()->y0c(c, a, b, d)) return true;
    }
    XK2_s81* q2 = (XK2_s81*)mp26c;
    if (q2) {
        if (q2->x0e()->y0d(c, a, b, d)) return true;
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
    EA::ResourceMan::Manager* mgr = SP::ResourceManager();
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

// ---- structs used by the lifted InitStringFactories (0x008137f0) ----
struct il2c_vc0 { virtual void s0(); virtual void s1(); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);   // 0x44
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);        // 0x2c
};
extern "C" unsigned char g_01418650[];                       // 0x01418650
extern "C" unsigned char g_01418660[];                       // 0x01418660
struct C_00572680 { void FUN_00572680(unsigned int); };      // 0x00572680
extern "C" int __cdecl FUN_00999780(...);                    // 0x00999780
struct UIStringMan { UIStringMan(void* manager); };          // 0x00999820
struct StringManMgr { void Open(); };                        // 0x00999930
struct FactoryStringTableXml { FactoryStringTableXml(); };   // 0x00999c20

// @ 0x008137f0
bool SPUIMainWin::InitStringFactories()
{
    char* self = reinterpret_cast<char*>(this);
    int t1003;
    int t1006;
    int t1007;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1027;
    int t1035;
    int t1039;
    int t1042;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int t1058;
    int t1062;
    bool t1066;
    int v_l32[8];
    t1003 = (int)((int)(self));
    t1006 = (int)SP::ResourceManager();
    t1007 = (int)(t1006);
    if (t1007 != 0) {
        t1012 = (int)EA::Allocator::ZoneObject::operator new(16, reinterpret_cast<const char*>(g_01418660), 0, 0, 0, 0);
        if (t1012 != 0) {
            t1013 = (int)(t1012);
            t1016 = (int)::new ((void*)t1013) FactoryStringTableXml;
            t1017 = (int)(t1016);
        } else {
            t1017 = 0;
        }
        t1018 = *(int*)((char*)(t1003) + 656);
        if (t1017 != t1018) {
            if (t1017 != 0) {
                t1021 = (int)(t1017);
                ((il2c_vc0*)(t1021))->s1();
            }
            *(int*)((char*)(t1003) + 656) = t1017;
            if (t1018 != 0) {
                t1027 = (int)(t1018);
                ((il2c_vc1*)(t1027))->s2();
            }
        }
        t1006 = *(int*)((char*)(t1003) + 656);
        if (t1006 != 0) {
            t1035 = (int)(t1007);
            ((il2c_vc2*)(t1035))->s17(1, (int)(t1006), 0);
            t1039 = *(int*)((char*)(t1003) + 656);
            t1042 = (int)((int)&v_l32);
            ((il2c_vc3*)(t1039))->s11((int)(t1042), 8);
            t1048 = (int)((int)operator new[]((unsigned int)((int)20), (const char*)((unsigned int)((int)g_01418650)), (unsigned int)((int)0), (unsigned int)((int)0), (const char*)((unsigned int)((int)0)), (unsigned int)((int)0)));
            if (t1048 != 0) {
                t1049 = (int)(t1048);
                t1052 = (int)::new ((void*)t1049) UIStringMan((void*)t1007);
            } else {
                t1052 = 0;
            }
            t1053 = (int)(t1003 + 668);
            t1054 = (int)(t1053);
            ((C_00572680*)(t1054))->FUN_00572680((unsigned int)(t1052));
            t1058 = *(int*)((char*)(t1053));
            ((StringManMgr*)(t1058))->Open();
            t1062 = *(int*)((char*)(t1053));
            t1006 = (int)FUN_00999780((unsigned int)(t1062));
        }
    }
    t1066 = true;
    return (bool)(t1066);
}

// @ 0x008138e0
bool SPUIMainWin::ShutdownStringFactories()
{
    EA::ResourceMan::Manager* mgr = SP::ResourceManager();
    if (mpStringMan) {
        FUN_00999780(0);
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

extern "C" TitleScreenBBoxMgr* __cdecl Canvas_0067cad0();                        // 0x0067cad0
extern "C" void __cdecl Pollinator_00806d10(EA::UTFWin::IWindow* win, RectT<float>* area); // 0x00806d10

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
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)&area);
        EA::UTFWin::IWindow* rootWin = mpTitleScreen->FindWindowByID(0x362c790, true);
        rootWin->SetArea(area);
        EA::UTFWin::IWindow* subWin = mpTitleScreen->FindWindowByID(0x362d0b0, true);
        const RectT<float>& subArea = subWin->GetArea();
        float subLeft = subArea.mLeft;
        float subTop = subArea.mTop;
        float subRight = subArea.mRight;
        float subBottom = subArea.mBottom;
        float subH = subBottom - subTop;
        float subW = subRight - subLeft;
        float ratioH = subH / (area.mBottom - area.mTop);
        float ratioW = subW / (area.mRight - area.mLeft);
        float maxRatio = MaxFloatRef(ratioH, ratioW);
        __assume(maxRatio > 0.0f);
        float scale = 1.0f / maxRatio;
        subWin->SetSize(subW * scale, subH * scale);
        Pollinator_00806d10(subWin, &area);
        Canvas_0067cad0()->SetHighlight(mpTitleScreen->FindWindowByID(0x362c790, true), true, true);
    }
    return true;
}

// ---- tooltip-manager init (0x00813b20) ----
struct TKey_s81b { uint32_t inst, type, group; };
struct TObj_s81b;
struct TRes_s81b {
    virtual void t0(); virtual void Release(); virtual void t2();
    virtual TObj_s81b* Find(uint32_t id);                   // 0xc
};
struct TIter_s81b { uint32_t d[2]; void Ctor(); };          // 0x00b90720
struct TObj_s81b {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Begin();                                   // 0x18
    virtual bool Next(TIter_s81b*, void** key, void** val); // 0x1c
};
struct TMgr_s81b {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6();
    virtual int Get(TKey_s81b*, TRes_s81b** out, int, int, int, int); // 0x1c
};
void __cdecl FUN_00889d90(void*);                           // 0x00889d90
extern char kStr_dnt[];                                     // 0x014186a4
struct cSPUITooltipManager { static __declspec(noinline) void Init(); };

// @ 0x00813b20
void cSPUITooltipManager::Init()
{
    EA::Text::InitWordBreakDictionary();
    TRes_s81b* volatile res = 0;
    TMgr_s81b* m = (TMgr_s81b*)SP::ResourceManager();
    {
        TRes_s81b* t = res;
        if (t) { res = 0; t->Release(); }
    }
    TKey_s81b key;
    key.inst = EA::Hash::FNV1_String8(kStr_dnt, 0x811c9dc5, 1);
    key.type = 0x2fac0b6;
    key.group = 0x2fabf01;
    m->Get(&key, (TRes_s81b**)&res, 0, 0, 0, 0);
    TRes_s81b* r = res;
    if (r) {
        TObj_s81b* o = r->Find(0x30410fc);
        if (o) {
            o->Begin();
            TIter_s81b it;
            it.Ctor();
            void* k; void* v;
            while (o->Next(&it, &k, &v)) FUN_00889d90(k);
        }
        TRes_s81b* t = res;
        if (t) t->Release();
    }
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

// ---- declarations used by FUN_00813c60 ----
extern "C" struct UShortTable_s00813c60 {
    unsigned short mDefault; // +0x00
    unsigned short mPad;
    unsigned short mKeys[32];
} g_15451a4;                               // 0x015451a4

// @ 0x00813c60
extern "C" bool __cdecl sTextSystemCallback(unsigned short* p)
{
    if (sIsZhCnLocale) {
        int idx = ((int)LowerBoundUShort(g_15451a4.mKeys, g_15451a4.mKeys + 32, p) - (int)g_15451a4.mKeys) >> 1;
        char c = (char)~idx;
        if (!(c & 1))
            *p = g_15451a4.mDefault;
    }
    return true;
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
    mWindowListeners.Free();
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
    StoreVolatilePtr(mHandlerVtbl, ((char*)g_13eb394));
    StoreVolatilePtr(mRefCountVtbl, g_13ec458);
    DestroyWindowBase();
}

// ---- message dispatch (0x00813e70) ----
#include "sse_helpers.h"

struct IM_s81e { virtual void m0(); virtual void AddRef(); virtual void Release(); };
struct MRC_s81e : IM_s81e {
    volatile long rc; uint32_t d[10]; uint32_t id; uint32_t pad34;
    __forceinline MRC_s81e(uint32_t i) : id(i) { _InterlockedExchange(&rc, 0); }
};
struct HMsg_s81e : MRC_s81e { uint32_t flags; __forceinline HMsg_s81e(uint32_t i) : MRC_s81e(i), flags(0) {} };

// @ 0x00813e70
void MainWin_s81::DoMessage(MsgIn* msg)
{
    SW_s81* s = &sw;
    long long el = reinterpret_cast<const Stopwatch*>(s)->GetElapsedTimeCycles();
    int t = SseTruncToInt((float)el * s->scale);
    unsigned delta = t - i248;
    i248 = t;
    i24c = 0;
    if (delta < 0xf) u250 += delta;
    else u258 += delta;
    if (msg->id == 0x287259f6 && msg->kind != 0 && msg->src != 0) {
        void* mem = operator new[](0x40, ((char*)kAllocNameUI), 0, 0, 0, 0);
        HMsg_s81e* o = mem ? new (mem) HMsg_s81e(msg->src->s08()) : 0;
        if (mem) o->AddRef();
        o->d[0] = msg->src->s07();
        o->d[2] = msg->src->s0b();
        MS_s81()->Send4(o->id, o, 0, 0);
        o->Release();
    }
    if (msg->id == 10) {
        if (msg->kind == 1) {
            Msg_s81 m;
            m.id = 0x255abf5;
            m.vtbl = vtbl_UI_BehaviorMessage;
            _InterlockedExchange(&m.rc, 0);
            m.vtbl = vtbl_SlotMessage;
            m.f38 = 0;
            bool on = msg->target == (void*)static_cast<WinV_s81*>(this);
            m.f08 = on ? 1u : 0u;
            MS_s81()->Send(m.id, &m, 0);
            void* p = ((void*)::SP::CursorManager());
            if (p) ((Fn801410_s81*)p)->FUN_00801410(on);
            reinterpret_cast<SlotMessage*>(&m)->Destruct();
        }
        if (msg->id == 10 && msg->kind == 0) {
            bool on = msg->target == (void*)static_cast<WinV_s81*>(this);
            if (b220 && b223 != on) ApplyToFocus(on);
            b223 = on;
        }
    }
    if (mp268) {
        if (((XK1_s81*)mp268)->x0e() != g_DAT_01545184 && msg->id == 0xb && msg->target != (void*)static_cast<WinV_s81*>(this) && msg->kind == 1) {
            int zero = 0;
            for (int k = 0; k < 5; ++k) fl[k] = (uint8_t)zero;
        }
    }
    CustomWindowDoMessage(msg);
}

// @ 0x00814090
bool __stdcall MainWin_s81::KeyHandler(int, int key, int kind)
{
    if (kind == 3 && key == 0x43) {
        void* wm = SP::WindowManager();
        if (!((int(__thiscall*)(void*))Vtbl_s81(wm)[0x84 / 4])(wm)) {
            void* cm = SP::CheatManager();
            ((void(__thiscall*)(void*, int))Vtbl_s81(cm)[0x44 / 4])(cm, 1);
        }
        return true;
    }
    if (key == 0xd) {
        if (kind == 4) {
            void* as = SP::AppSystem();
            ((void(__thiscall*)(void*))Vtbl_s81(as)[0x64 / 4])(as);
            MS_s81()->Send(0x62752d3, 0, 0);
            return true;
        }
        if (kind == 5) {
            void* as = SP::AppSystem();
            ((void(__thiscall*)(void*))Vtbl_s81(as)[0x68 / 4])(as);
            return true;
        }
    } else if (key == 0x73 && kind == 4) {
        Msg_s81 m;
        m.id = 0x657abe5;
        m.vtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&m.rc, 0);
        m.vtbl = vtbl_SlotMessage;
        m.f38 = 0;
        m.f08 = 1;
        MS_s81()->Send(m.id, &m, 0);
        if (m.f08 != 0) MS_s81()->Send(0x153c326, 0, 0);
        reinterpret_cast<SlotMessage*>(&m)->Destruct();
    }
    return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014186f8[];
extern "C" unsigned char g_01418708[];
extern "C" unsigned char g_01418718[];
extern "C" unsigned char g_01418838[];
extern "C" void __cdecl FUN_008859e0(...);
struct WindowLayout { WindowLayout(); virtual bool Shutdown(); };                                              // 0x00962a10
extern "C" void FUN_006abeb0(void* p) throw(...);                                     // 0x006abeb0
void f_47410(void* p, void* pContext);                                                // 0x00f47410
extern "C" void FUN_00900b10(void* p, unsigned int size) throw(...);                  // 0x00900b10
typedef void* (*ff_alloc_t)(unsigned int);
typedef void (*ff_free_t)(void*);
typedef void* (*ff_realloc_t)(void*, unsigned int);
void ff_set_memfuncs(ff_alloc_t a, ff_free_t f, ff_realloc_t r);                      // 0x008a7790
// @ 0x008141b0
SPUIMainWin* __fastcall MainWin_Ctor(SPUIMainWin* self)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    unsigned __int64 t10;
    unsigned int t1021;
    unsigned __int64 t11;
    unsigned int t1022;
    int t1023;
    int v_l8[2];
    int t1027;
    int t1028;
    int t1029;
    int t1036;
    t1004 = (int)((int)(self));
    ((WindowLayout*)self)->WindowLayout::WindowLayout();
    char* op2 = (char*)(t1004) + 524;
    *(int*)(op2) = (int)((int)g_013ec458);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1004) + 528) = (int)(t1008);
    char* op1 = (char*)(t1004) + 532;
    *(int*)(op1) = (int)((int)g_013eb384);
    _ReadWriteBarrier();
    t1009 = (int)(t1004 + (int)552);
    t1010 = (int)(t1009);
    *(int*)((char*)(t1004)) = (int)((int)g_01418838);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_01418718);
    *(int*)((char*)(t1004) + 524) = (int)((int)g_01418708);
    *(int*)((char*)(t1004) + 532) = (int)((int)g_014186f8);
    *(unsigned char*)((char*)(t1004) + 536) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1004) + 540) = (int)(t1008);
    *(unsigned char*)((char*)(t1004) + 544) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1004) + 545) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 546) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 547) = (unsigned char)((int)1);
    ((EA::Stopwatch*)t1010)->EA::Stopwatch::Stopwatch(5, t1008 != 0);
    *(int*)((char*)(t1004) + 576) = (int)(t1008);
    *(int*)((char*)(t1004) + 580) = (int)(t1008);
    *(int*)((char*)(t1004) + 584) = (int)(t1008);
    *(int*)((char*)(t1004) + 588) = (int)(t1008);
    *(int*)((char*)(t1004) + 592) = (int)(t1008);
    *(int*)((char*)(t1004) + 596) = (int)(t1008);
    *(int*)((char*)(t1004) + 600) = (int)(t1008);
    *(int*)((char*)(t1004) + 604) = (int)(t1008);
    *(int*)((char*)(t1004) + 608) = (int)(t1008);
    *(int*)((char*)(t1004) + 612) = (int)(t1008);
    *(int*)((char*)(t1004) + 616) = (int)(t1008);
    *(int*)((char*)(t1004) + 620) = (int)(t1008);
    *(int*)((char*)(t1004) + 624) = (int)(t1008);
    *(int*)((char*)(t1004) + 628) = (int)(t1008);
    *(int*)((char*)(t1004) + 632) = (int)(t1008);
    *(int*)((char*)(t1004) + 636) = (int)(t1008);
    *(int*)((char*)(t1004) + 640) = (int)(t1008);
    *(unsigned char*)((char*)(t1004) + 644) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 645) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 646) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 653) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1004) + 656) = (int)(t1008);
    *(int*)((char*)(t1004) + 660) = (int)(t1008);
    *(int*)((char*)(t1004) + 664) = (int)(t1008);
    *(int*)((char*)(t1004) + 668) = (int)(t1008);
    *(int*)((char*)(t1004) + 672) = (int)(t1008);
    char* op3 = (char*)(t1004) + 676;
    *(int*)(op3) = (int)(t1008);
    _ReadWriteBarrier();
    t1014 = (int)(t1004 + (int)704);
    *(int*)(op3 + 20) = (int)(t1014);
    *(int*)(op3 + 8) = (int)(t1014);
    *(int*)(op3 + 4) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)16);
    *(int*)(op3 + 12) = (int)(t1015);
    char* op5 = (char*)(t1004) + 720;
    *(int*)(op5) = (int)(t1008);
    char* op4 = (char*)(t1004) + 724;
    *(volatile unsigned char*)(op4) = (unsigned char)((unsigned char)(t1008));
    *(volatile int*)((char*)(t1004) + 728) = (int)(t1008);
    *(volatile unsigned char*)((char*)(t1004) + 732) = (unsigned char)((unsigned char)(t1008));
    ff_set_memfuncs((ff_alloc_t)&FUN_006abeb0, (ff_free_t)&f_47410, (ff_realloc_t)&FUN_00900b10);
    if (*(__int64*)((char*)(t1009)) == 0) {
        if ((int)*(int*)((char*)(t1009) + 16) == (int)1) {
            t10 = (unsigned __int64)__rdtsc();
            t1021 = (unsigned int)((unsigned int)(t10));
            t11 = (unsigned __int64)(t10 >> (int)32);
            t1022 = (unsigned int)((unsigned int)(t11));
            *(int*)((char*)(t1009)) = (int)((int)(t1021));
            *(int*)((char*)(t1009) + 4) = (int)((int)(t1022));
        } else {
            t1023 = (int)((int)&v_l8);
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1023));
            t1027 = (int)((*(int*)&v_l8[0]));
            t1028 = (int)((*(int*)&v_l8[1]));
            *(int*)((char*)(t1009)) = (int)(t1027);
            *(int*)((char*)(t1009) + 4) = (int)(t1028);
        }
    }
    *(int*)((char*)(t1004) + 647) = (int)(t1008);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1004) + 651) = (unsigned char)((unsigned char)(t1008));
    t1029 = (int)ChooseAlloc(1);
    FUN_008859e0((unsigned int)(t1029));
    t1036 = (int)(t1004);
    return (SPUIMainWin*)t1036;
}

struct IEffectsRendererRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual bool TakeSnapshot(const char* pName, uint32_t typeId, int size, int a, bool bHighQuality, int b); // slot 42 (+0xa8)
};

namespace SP {  }       // 0x006b1f90

__declspec(noinline) inline int* EA::Variant::GetInt() const                // 0x0041e990
{
    if (mTypeId == kTypeInt32 || mTypeId == kTypeVoid) {
        if (mFlags & (kfCArray | kfRawPointer))
            return static_cast<int*>(mPointer.mpData);
        if (mTypeId != kTypeUndefined)
            return const_cast<int*>(&mInt32);
        return 0;
    }
    return &kDefaultInt32Value;
}

inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }

static inline bool GetPropertyAsInt(const SP::cPropertyList* pList, uint32_t id, int* pValue)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeInt32) {
        *pValue = *pProperty->GetInt();
        return true;
    }
    return false;
}

extern "C" void* __cdecl memmove(void*, const void*, size_t);
template <>
__declspec(noinline) inline eastl::string8& eastl::string8::append(const char* pBegin, const char* pEnd)  // 0x00455d60
{
    if (pBegin != pEnd) {
        const int nOld = mpEnd - mpBegin;
        const int n = pEnd - pBegin;
        const int nCapacity = (mpCapacity - mpBegin) - 1;
        if (nOld + n > nCapacity) {
            const int nDoubled = nCapacity > 8 ? 2 * nCapacity : 8;
            const int nLength = (nDoubled < nOld + n ? nOld + n : nDoubled) + 1;
            char* pNew = static_cast<char*>(operator new(nLength, "EASTL", 0, 0, "allocator.h", 0xd1));
            memmove(pNew, mpBegin, nOld);
            memmove(pNew + nOld, pBegin, n);
            pNew[nOld + n] = 0;
            if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin);
            mpBegin = pNew;
            mpEnd = pNew + nOld + n;
            mpCapacity = pNew + nLength;
        } else {
            memmove(mpEnd + 1, pBegin + 1, n - 1);
            mpEnd[n] = 0;
            *mpEnd = *pBegin;
            mpEnd += n;
        }
    }
    return *this;
}

template <>
__declspec(noinline) inline char* eastl::string8::erase(char* pBegin, char* pEnd)            // 0x0045f080
{
    if (pBegin != pEnd) {
        memmove(pBegin, pEnd, (mpEnd - pEnd) + 1);
        mpEnd -= pEnd - pBegin;
    }
    return pBegin;
}

template <>
__declspec(noinline) inline void eastl::string8::assign(const char* pBegin, const char* pEnd)  // 0x00454cb0
{
    const int n = pEnd - pBegin;
    if (n <= mpEnd - mpBegin) {
        memmove(mpBegin, pBegin, n);
        erase(mpBegin + n, mpEnd);
    } else {
        memmove(mpBegin, pBegin, mpEnd - mpBegin);
        append(pBegin + (mpEnd - mpBegin), pEnd);
    }
}

struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0

struct String8 : eastl::string8 {
    String8() { mpBegin = ((char*)gEmptyString16); mpEnd = ((char*)gEmptyString16); mpCapacity = ((char*)gEmptyString16) + 1; }
    ~String8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    String8& operator=(const eastl::string8& other)
    {
        if (&other != this)
            assign(other.mpBegin, other.mpEnd);
        return *this;
    }
};

// @ 0x008143a0
void SPUIMainWin::OnKeyDown()
{
    IEffectsRendererRetail* pEffectsRenderer = static_cast<IEffectsRendererRetail*>(EffectsRenderer());
    if (!pEffectsRenderer)
        return;

    DisplayInfo info = *Renderer_0067dd50()->GetDisplayInfo();
    const SP::cPropertyList* pProperties = ::SP::sAppProperties;
    int highQuality = SP::ConfigManager()->GetOption(0x631621a);
    if (highQuality) {
        GetPropertyAsInt(pProperties, 0x46441d2, &info.mWidth);
        GetPropertyAsInt(pProperties, 0x46441d3, &info.mHeight);
    } else {
        GetPropertyAsInt(pProperties, 0x473b871, &info.mWidth);
    }

    const wchar_t* pDirectory = L"";
    EA::ResourceMan::Database* pSaveArea = (EA::ResourceMan::Database *)(SP_GetSaveArea(0x11ac196));
    if (pSaveArea && pSaveArea->GetDatabaseType() == 0x34728492)
        pDirectory = pSaveArea->GetLocation();

    String8 pictureName;
    if (mpStringMgr) {
        SP::cString text;
        static_cast<PieMenuTimeText*>(mpStringMgr)->UpdateTimeText();
        static_cast<PieMenuTimeText*>(mpStringMgr)->GetTimeText(&text);
        StrSprintf(reinterpret_cast<BasicString8*>(static_cast<eastl::string8*>(&pictureName)), "%ls%ls", pDirectory, text.c_str());
    } else {
        EA::DateTime::DateTime dateTime(EA::DateTime::kTimeFrameLocal);
        StrSprintf(reinterpret_cast<BasicString8*>(static_cast<eastl::string8*>(&pictureName)), "%lsSpore_%04u-%02u-%02u_%02u-%02u-%02u", pDirectory,
                            dateTime.GetParameter(EA::DateTime::kParameterYear), dateTime.GetParameter(EA::DateTime::kParameterMonth),
                            dateTime.GetParameter(EA::DateTime::kParameterDayOfMonth), dateTime.GetParameter(EA::DateTime::kParameterHour),
                            dateTime.GetParameter(EA::DateTime::kParameterMinute), dateTime.GetParameter(EA::DateTime::kParameterSecond));
    }
    pEffectsRenderer->TakeSnapshot(pictureName.c_str(), 0x7d62123, info.mWidth, 1, highQuality != 0, 1);
}

static inline bool GetPropertyAsFloat(const SP::cPropertyList* pList, uint32_t id, float* pValue)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeFloat) {
        *pValue = *pProperty->GetFloat();
        return true;
    }
    return false;
}
static inline bool GetPropertyAsBool(const SP::cPropertyList* pList, uint32_t id, bool* pValue)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeBool) {
        *pValue = *pProperty->GetBool();
        return true;
    }
    return false;
}

struct cRecordInfo {
    int   mWidth, mHeight;                                                  // +0x00
    float mFPS, mTime, mQuality;                                            // +0x08
    bool  mAudio, mExcludeUI, m16;                                          // +0x14
    cRecordInfo() : mWidth(320), mHeight(240), mFPS(15.0f), mTime(0.0f), mQuality(0.8f), mAudio(true), mExcludeUI(false), m16(true) {}
};

struct MovieNameString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    MovieNameString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~MovieNameString() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};

// @ 0x008145d0
// Stop the movie being recorded, or start one with the application's recording settings.
void SPUIMainWin::MovieToggle()
{
    IMovieSystem* pMovieSystem = reinterpret_cast<IMovieSystem*>(SP::MovieSystem());
    if (!pMovieSystem)
        return;
    if (pMovieSystem->IsRecording()) {
        pMovieSystem->StopRecording();
    } else {
        cRecordInfo info;
        info.mTime = 60.0f;
        const SP::cPropertyList* pProperties = ::SP::sAppProperties;
        GetPropertyAsInt(pProperties, 0x456f975, &info.mWidth);
        GetPropertyAsInt(pProperties, 0x456f976, &info.mHeight);
        GetPropertyAsFloat(pProperties, 0x456f977, &info.mFPS);
        GetPropertyAsFloat(pProperties, 0x456f978, &info.mQuality);
        GetPropertyAsBool(pProperties, 0x456f979, &info.mAudio);
        GetPropertyAsFloat(pProperties, 0x456f974, &info.mTime);
        GetPropertyAsBool(pProperties, 0x456f97a, &info.mExcludeUI);

        if (mpStringMgr) {
            SP::cString text;
            static_cast<PieMenuTimeText*>(mpStringMgr)->UpdateTimeText();
            static_cast<PieMenuTimeText*>(mpStringMgr)->GetTimeText(&text);
            pMovieSystem->StartRecording(text.c_str(), &info);
        } else {
            EA::DateTime::DateTime dateTime(EA::DateTime::kTimeFrameLocal);
            MovieNameString movieName;
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&movieName)->sprintf(L"Spore_%04u-%02u-%02u_%02u-%02u-%02u",
                        dateTime.GetParameter(EA::DateTime::kParameterYear), dateTime.GetParameter(EA::DateTime::kParameterMonth),
                        dateTime.GetParameter(EA::DateTime::kParameterDayOfMonth), dateTime.GetParameter(EA::DateTime::kParameterHour),
                        dateTime.GetParameter(EA::DateTime::kParameterMinute), dateTime.GetParameter(EA::DateTime::kParameterSecond));
            pMovieSystem->StartRecording(movieName.mpBegin, &info);
        }
    }
}

namespace EA { namespace Process { bool OpenFile(const wchar_t* path); } }  // 0x00935e60

struct ReadmeWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    ReadmeWString(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        ((cWString*)this)->RangeInitialize(s);
    }
    void FreeBuf(wchar_t* p) {
        if ((((int)((char*)mpCapacity - (char*)p) & -2) > 2) && p) {
            operator delete[](p);
        }
    }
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
        if (!EA::Process::OpenFile(p)) {
            path.assign(SP_GetPluginsDir());
            path.append(L"../../../Spore/SporeApp/README.txt");
            p = path.mpBegin;
            EA::Process::OpenFile(p);
        }
        path.FreeBuf(p);
        return true;
    }
    return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Str16 { Str16& f(const wchar_t* pb, const wchar_t* pe); };                     // 0x00672750
// @ 0x008149c0
void* __fastcall StringConstruct(void* self, void* edx, void* str, unsigned idx)
{
    int a4 = (int)str;
    int a8 = (int)idx;
    int t1001;
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1005 = (int)(t1004 - t1001);
    t1004 = (int)(t1005 >> (int)1);
    if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
        t1005 = (int)((int)(a8) * (int)2);
        t1004 = (int)(t1001 + t1005);
        t1005 = (int)((int)(a4) + (int)20);
        *(int*)((char*)((int)(a4)) + 16) = (int)(t1005);
        _ReadWriteBarrier();
        t1011 = (int)(t1005 + (int)64);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1011);
        t1011 = (int)((int)0);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1005);
        *(int*)((char*)((int)(a4))) = (int)(t1005);
        t1013 = (int)((int)(a4));
        *(unsigned short*)((char*)(t1005)) = (unsigned short)((unsigned short)(t1011));
        ((Str16*)t1013)->f((const wchar_t*)t1001, (const wchar_t*)t1004);
        t1001 = (int)((int)(a4));
        return (void*)t1001;
    }
    t1004 = (int)((int)(a4) + (int)20);
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1004 + (int)64);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1005);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1004);
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    t1011 = (int)((int)0);
    *(unsigned short*)((char*)(t1004)) = (unsigned short)((unsigned short)(t1011));
    t1013 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)((int)(a4));
    ((Str16*)t1004)->f((const wchar_t*)t1001, (const wchar_t*)t1013);
    t1005 = (int)((int)(a4));
    return (void*)t1005;
}
struct EStr;
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace EA { namespace Text { class FontServer; } }
namespace EA { namespace Text { EA::Text::FontServer * GetFontServer(bool); } }
struct EStr { EStr * Construct(unsigned short const *); };
struct string16 { int FindFrom(unsigned short, unsigned int); };

#pragma intrinsic(wcscmp)
struct il2c_vc0_s00814b80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int, int, int, int);
};
struct il2c_vc1_s00814b80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int, int, int, int);
};
struct il2c_vc2_s00814b80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int);
};
struct il2c_vc3_s00814b80 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_014189b8[];
struct C_00678ee0_s00814b80 { void FUN_00678ee0(unsigned int, unsigned int); };
struct StyleResKey;
struct IStyleRecord;
extern "C" int __cdecl OpenRecordAsStream_00808660(int mode, const StyleResKey* key, IStyleRecord** out); // 0x00808660
extern "C" void __cdecl EraseEntry(int handle);                                  // 0x006861d0
struct il2c_vc_s00814b80 {};
union il2c_fn_s00814b80 { void* (__fastcall* f)(void*, void*, void*, unsigned); int (il2c_vc_s00814b80::*m)(unsigned int, unsigned int); };
// @ 0x00814b80
void sTextStyleCallback(int n, void* args, void* p)
{
    int v_l168[21];
    int v_l84[21];
    int v_l184[4];
    int v_l188;
    if ((int)n > 1) {
        if ((int)wcscmp((const wchar_t*)(*(int*)(char*)args), (const wchar_t*)(int)g_014189b8) == 0) {
            *(unsigned char*)&v_l184[3] = (unsigned char)(unsigned char)(*(unsigned char*)(char*)p);
            int t1017 = (int)EA::Text::GetFontServer(false);
            ((EStr*)&v_l168)->Construct((unsigned short const *)((unsigned int)*(int*)((char*)args + 4)));
            int t1022 = (int)((string16*)&v_l168)->FindFrom((unsigned short)46, 0);
            if (t1022 != (-1)) {
                il2c_fn_s00814b80 construct;
                construct.f = &StringConstruct;
                int t1027 = (int)(((il2c_vc_s00814b80*)&v_l168)->*construct.m)((unsigned int)&v_l84, t1022);
                ((C_00678ee0_s00814b80*)&v_l168)->FUN_00678ee0((unsigned int)*(int*)t1027, (unsigned int)*(int*)((char*)t1027 + 4));
                int t1037 = (v_l84[0]);
                if ((((v_l84[2]) - t1037) & (-2)) > 2) {
                    if (t1037 != 0) {
                        if (t1037 != (v_l84[4])) {
                            operator delete[]((void *)t1037);
                        }
                    }
                }
            }
            (v_l184[0]) = 0;
            (v_l184[1]) = 0;
            (v_l184[2]) = 0;
            ((il2c_vc0_s00814b80*)(int)SP::ResourceManager())->s30(((int)&v_l184), (v_l168[0]), 41704687, 38332531);
            int t1054 = *(volatile int*)&v_l184[3];
            int t1060 = OpenRecordAsStream_00808660(t1054, (const StyleResKey*)&v_l184, (IStyleRecord**)&v_l188);
            int il2c_f1 = 0;
            do {
                if (t1060 == (-1)) {
                    ((il2c_vc1_s00814b80*)(int)SP::ResourceManager())->s30(((int)&v_l184), (v_l168[0]), 70983365, 38332531);
                    t1060 = OpenRecordAsStream_00808660(t1054, (const StyleResKey*)&v_l184, (IStyleRecord**)&v_l188);
                    if (t1060 == (-1)) {
                        break;
                    }
                }
                if ((unsigned int)((int)((il2c_vc2_s00814b80*)t1017)->s11(v_l188, 2)) >= 1) {
                    ((il2c_vc3_s00814b80*)v_l188)->s2();
                    il2c_f1 = 1;
                    break;
                }
            } while (0);
            if (il2c_f1 == 0) {
                EraseEntry(t1060);
            }
            int t1094 = (v_l168[0]);
            if ((((v_l168[2]) - t1094) & (-2)) > 2) {
                if (t1094 != 0) {
                    if (t1094 != (v_l168[4])) {
                        operator delete[]((void *)t1094);
                    }
                }
            }
        }
    }
}

// @ 0x00814d50
bool SPUIMainWin::KeyHandler2(int a, int key, int mod)
{
    if (mbBlockInput) return true;
    if ((key == 0x1b || key == 0xd) && mod == 0 && FUN_0080a310(a, key, 0)) return true;
    if (key == 0x56) {
        if (mod == 0) { MovieToggle(); return true; }
    } else if (key == 0x70) {
        if (reinterpret_cast<IAppSystem*>(SP::AppSystem())->IsDebugEnabled() && SaveReadme(mod)) return true;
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

extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* s, char** end, int base); // 0x013cc4f8

#define CONTAINING_RECORD(address, type, field) \
    reinterpret_cast<type*>(reinterpret_cast<char*>(address) - offsetof(type, field))

struct ICommandArguments {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual int GetCount();                                                 // slot 4 (+0x10)
    virtual void v05(); virtual void v06();
    virtual const EA::Variant& GetArgument(int index);                      // slot 7 (+0x1c)
};

struct ICommandResult {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void SetResult(int result);                                     // slot 11 (+0x2c)
};

struct ICommandMessage {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual ICommandArguments* GetArguments();                              // slot 4 (+0x10)
    virtual ICommandResult* GetResult();                                    // slot 5 (+0x14)
};

struct PropertyListMessage {
    uint32_t mHeader[4];                                                    // +0x00
    uint32_t mGroupId;                                                      // +0x10
    uint32_t mReserved;                                                     // +0x14
    uint32_t mInstanceId;                                                   // +0x18
};

struct DeviceMessage {
    uint32_t mId;                                                           // +0x00
    void* mpCanvas;                                                         // +0x04
    union {
        const RawInputMessage* mpInput;                                     // +0x08
        const uint32_t* mpChangeFlags;                                      // +0x08
    };
};

struct ButtonEvent {
    EA::UTFWin::IWindow* mSrc;                                              // +0x00
    EA::UTFWin::IWindow* mDst;                                              // +0x04
    uint32_t mType;                                                         // +0x08
    uint32_t mCommandId;                                                    // +0x0c
    uint32_t mParentCommandId;                                              // +0x10
    uint32_t mIsPressed;                                                    // +0x14
};

struct VariantString8 : EA::Variant {
    VariantString8(const EA::Variant& value);                               // 0x0060d9c0
};

// Message ids cSPUIMainWin handles; the names describe what the handler does with each (the original names are unknown).
enum MainWinMessageId {
    kMsgPropertyListChanged = 0xf62def,                       // property list reloaded
    kMsgRawInput = 0x1ee1001,                                 // mouse, key or button input
    kMsgResetKeyboardFocus = 0x1ee1002,                       // focus slot 1 is cleared
    kMsgDeviceChanged = 0x1ee1003,                            // carries the change flags
    kMsgInputRoutingOn = 0x1ee1006,                           // input goes to the focus target
    kMsgInputRoutingOff = 0x1ee1007,                          // input no longer goes to the focus target
    kMsgMouseScaleChanged = 0x1ee100d,                        // mouse scale is recomputed
    kMsgFocusRefreshA = 0x1ee1010,                            // focus target is re-applied
    kMsgFocusRefreshB = 0x1ee1011,                            // focus target is re-applied
    kMsgPressButtonCommand = 0x2703c9b,                       // script command: press the button with this id
    kMsgTitleScreenDone = 0x366b9aa,                          // title screen is shut down
    kMsgPauseChanged = 0x546bbb8,                             // the payload is the paused state
    kMsgMouseLeft = 0x61205e6,                                // mouse focus is cleared
};

// @ 0x00814e40
bool MainWinMessageHandler::HandleMessage(uint32_t messageId, void* pMessage)
{
    switch (messageId) {
    case kMsgPropertyListChanged: {
        const PropertyListMessage* pList = static_cast<const PropertyListMessage*>(pMessage);
        if (pList->mInstanceId == 0 && pList->mGroupId == 0
            && CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mPropertiesModificationCount != ::SP::sAppProperties->GetModificationCount()) {
            sInitDropShadowQuality();
            CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mPropertiesModificationCount = ::SP::sAppProperties->GetModificationCount();
        }
        break;
    }
    case kMsgRawInput: {
        const RawInputMessage* pInput = static_cast<const DeviceMessage*>(pMessage)->mpInput;
        if (pInput->mType == 5) {
            if (pInput->mKeyOrButton == 1000)
                CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbLmbDown = pInput->mKeyFlags;
            else if (pInput->mKeyOrButton == 1001)
                CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbMmbDown = pInput->mKeyFlags;
            else if (pInput->mKeyOrButton == 1002)
                CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbRmbDown = pInput->mKeyFlags;
        }
        UIInputMessage msg;
        if (CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpWindowMgr && CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->BuildMouseMsg(pInput, &msg)) {
            if (CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpCursor && msg.mType == EA::UTFWin::Message::kTypeMouseMove) {
                cSPUICursorManager* pCursor = reinterpret_cast<cSPUICursorManager*>(CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpCursor);
                pCursor->mpVtable->OnMouseMove(pCursor, msg.mMouseX, msg.mMouseY);
            }
            CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpWindowMgr->ProcessInputMessage(reinterpret_cast<const EA::UTFWin::Message&>(msg));
        }
        break;
    }
    case kMsgResetKeyboardFocus:
        GetManager_00957f30()->SetFocus(1, 0);
        break;
    case kMsgFocusRefreshA:
    case kMsgFocusRefreshB:
        if (CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbRouteInput) {
            CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->ApplyToFocus(0);
            if (CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbFlag223)
                CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->ApplyToFocus(1);
        }
        break;
    case kMsgInputRoutingOn:
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbRouteInput = 1;
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->ApplyToFocus(CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbFlag223);
        break;
    case kMsgInputRoutingOff:
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbRouteInput = 0;
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->ApplyToFocus(0);
        break;
    case kMsgDeviceChanged: {
        const uint32_t& changeFlags = *static_cast<const DeviceMessage*>(pMessage)->mpChangeFlags;
        if (!(changeFlags & 0x24) && (!(changeFlags & 2) || (changeFlags & 0x10)))
            break;
    }
    case kMsgMouseScaleChanged:
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->UpdateMouseScale();
        break;
    case kMsgPressButtonCommand: {
        ICommandMessage* pCommand = static_cast<ICommandMessage*>(pMessage);
        ICommandResult* pResult = pCommand->GetResult();
        ICommandArguments* pArguments = pCommand->GetArguments();
        if (pArguments->GetCount() == 1) {
            String8 inStr;
            inStr = *VariantString8(pArguments->GetArgument(0)).GetString8();
            const uint32_t id = strtoul(inStr.c_str(), 0, 0);
            if (EA::UTFWin::WindowMgr* pWindowManager = SP_WindowManager()) {
                if (EA::UTFWin::IWindow* pRoot = pWindowManager->GetMainWindow()) {
                    if (EA::UTFWin::IWindow* pButton = static_cast<EA::UTFWin::IWindow*>(pRoot->GetChildAs(id, static_cast<EA::COM::InterfaceId>(0x8ed27e7a), true))) {
                        const uint32_t parentCommandId = pButton->GetParent()->GetCommandId();
                        ButtonEvent winMsg;
                        winMsg.mType = 0x287259f6;
                        winMsg.mCommandId = parentCommandId;
                        if (!parentCommandId)
                            winMsg.mCommandId = id;
                        winMsg.mParentCommandId = parentCommandId;
                        winMsg.mIsPressed = (static_cast<uint32_t>(pButton->GetState()) >> 2) & 1;
                        pButton->GetParent()->Notify(reinterpret_cast<const EA::UTFWin::Message&>(winMsg));
                        pResult->SetResult(0);
                        return true;
                    }
                }
            }
        }
        pResult->SetResult(2);
        return true;
    }
    case kMsgMouseLeft:
        if (CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbMouseEntered) {
            CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mbMouseEntered = 0;
            EA::UTFWin::IWindow* pWindow = reinterpret_cast<EA::UTFWin::IWindow*>(&CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->vtbl);
            if (pWindow->GetManager()) {
                IWindowMgrSub* pManager = reinterpret_cast<IWindowMgrSub*>(pWindow->GetManager());
                pManager->ClearMouseFocus(0, 0);
            }
        }
        break;
    case kMsgPauseChanged: {
        const bool bPaused = pMessage != 0;
        if (sbShowPauseScreen && !::SP::sAppProperties->BoolProp(0x387d0a9)
            && (::SP::sAppProperties->BoolProp(0x387d0a8) || !bPaused) && CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpMsgBox) {
            EA::UTFWin::IWindow* pPauseWindow = CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpMsgBox->FindWindowByID(0xffffffff, true);
            if (pPauseWindow) {
                pPauseWindow->GetParent()->ChildToFront(pPauseWindow);
                pPauseWindow->SetFlag(1, bPaused);
            }
        }
        break;
    }
    case kMsgTitleScreenDone:
        CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpTitleScreen->Shutdown(false);
        if (cSPUILayout* pTitleScreen = CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpTitleScreen) {
            CONTAINING_RECORD(this, SPUIMainWin, mHandlerVtbl)->mpTitleScreen = 0;
            pTitleScreen->Release();
        }
        return true;
    }
    return false;
}

// @ 0x00815310
void SPUIMainWin::RemoveElem(WindowListener* target)
{
    FixedPtrVec* vec = &mWindowListeners;
    WindowListener** it = vec->mpBegin;
    WindowListener** end = mWindowListeners.mpEnd;
    _ReadWriteBarrier();
    for (; it != end; ++it) {
        if (*it == target) {
            if (it + 1 < vec->mpEnd) CopyImpl::do_copy(reinterpret_cast<EA::AutoRefCount<EA::COM::IUnknown32>*>(it + 1),
                reinterpret_cast<EA::AutoRefCount<EA::COM::IUnknown32>*>(vec->mpEnd),
                reinterpret_cast<EA::AutoRefCount<EA::COM::IUnknown32>*>(it));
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
    FixedPtrVec* vec = &mWindowListeners;
    WindowListener** it = vec->mpBegin;
    WindowListener** end = mWindowListeners.mpEnd;
    for (; it != end; ++it) (*it)->OnWindowClosed();
    vec->erase(vec->mpBegin, vec->mpEnd);
}

extern "C" void __cdecl FUN_00f62def(...);
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc1_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc3_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc4_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc5_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc7_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc9_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc11_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc12_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc13_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc14_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc15_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc16_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc17_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc18_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc19_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc20_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc21_s00815420 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc22_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc23_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int);
};
struct il2c_vc24_s00815420 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc25_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc26_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc27_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc28_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc29_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc30_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc31_s00815420 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc32_s00815420 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc33_s00815420 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc34_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc35_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc36_s00815420 {
    virtual void s0();
};
struct il2c_vc37_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37(int);
};
struct il2c_vc38_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc39_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc40_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc41_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc42_s00815420 {
    virtual ~il2c_vc42_s00815420();
};
struct il2c_vc43_s00815420 {
    virtual ~il2c_vc43_s00815420();
};
struct il2c_vc44_s00815420 {
    virtual ~il2c_vc44_s00815420();
};
struct il2c_vc45_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc46_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc47_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc48_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
};
struct il2c_vc49_s00815420 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_01545188[];
extern "C" unsigned char g_01545194[];
extern "C" unsigned char g_0154519c[];
extern "C" unsigned char g_015451a0[];
extern "C" unsigned char g_01545484[];
extern "C" unsigned char g_0164d348[];
extern "C" int __cdecl FUN_00885af0(...);
extern "C" int __cdecl FUN_00885b00(...);
extern "C" void __cdecl FUN_00889c80(...);
extern "C" void __cdecl FUN_00957f40(...);
namespace Sims3 { namespace UI { void IMEServiceShutdown(); } }                        // 0x007f4860
bool __fastcall Sub_8028e0(void* self);                                                // 0x008028e0
void FUN_0080a5f0();                                                                   // 0x0080a5f0
struct LayoutManagerOps { bool InitMessaging(); bool ShutdownMessaging(); };            // 0x008115a0, 0x008116e0
struct CalloutMessageBox { bool sub816990(); };                                        // 0x00816990
struct MsgBoxB { void teardown(); };                                                   // 0x008175c0
struct TooltipManager { TooltipManager(); bool LoadTooltipProps(); bool ReleaseRefs(); };   // 0x008352d0, 0x00835610, 0x008353a0
void Shutdown2DSystem();                                                               // 0x0082f8a0
void* SP_GetSaveArea(unsigned int key);                                                // 0x006b1f90
// @ 0x00815420
bool __fastcall SPUIMainWin_Shutdown(void* self)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1013;
    int t1017;
    int t1025;
    int t1028;
    int t1031;
    int t1035;
    int t1038;
    int t1041;
    int t1045;
    int t1048;
    int t1051;
    int t1055;
    int t1059;
    int t1065;
    int t1069;
    int t1079;
    int t1082;
    int t1085;
    int t1086;
    int t1092;
    int t1098;
    int t1104;
    int t1110;
    int t1116;
    int t1122;
    int t1128;
    int t1134;
    int t1140;
    int t1145;
    int t1152;
    int t1156;
    int t1160;
    int t1165;
    int t1168;
    int t1172;
    int t1178;
    int t1184;
    int t1187;
    int t1190;
    int t1194;
    int t1198;
    int t1206;
    int t1210;
    int t1216;
    int t1222;
    int t1225;
    int t1228;
    int t1232;
    int t1241;
    int t1245;
    int t1254;
    int t1258;
    int t1264;
    int t1268;
    int t1274;
    int t1275;
    int t1276;
    int t1280;
    int t1281;
    int v_l4;
    int t1282;
    int t1285;
    int t1286;
    int t1287;
    int t1293;
    int t1294;
    int t1295;
    int t1296;
    int t1297;
    int t1298;
    int t1301;
    int t1305;
    int t1309;
    int t1314;
    int t1318;
    int t1319;
    int t1326;
    int t1332;
    int t1338;
    int t1342;
    int t1345;
    int t1347;
    int t1352;
    int t1358;
    int t1364;
    int t1367;
    int t1370;
    int t1376;
    int t1380;
    int t1381;
    int t1385;
    int t1393;
    int t1405;
    int t1410;
    int t1411;
    int t1412;
    int t1415;
    int t1418;
    int t1422;
    int t1423;
    int t1428;
    int t1434;
    bool t1445;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 536) != (unsigned char)0) {
        t1004 = (int)((int)0);
        if ((int)*(int*)((char*)(t1002) + 608) != t1004) {
            t1006 = (int)((int)0);
            do {
                t1007 = (int)(*(int*)((char*)(t1002) + 608));
                ((il2c_vc0_s00815420*)(t1007))->s19((int)(t1006), (int)(t1004));
                t1006 = (int)(t1006 + (int)1);
            } while (t1006 < (int)10);
        }
        t1013 = (int)SP_InputManager();
        t1017 = (int)(t1013);
        ((il2c_vc1_s00815420*)(t1017))->s11((int)((int)7), (int)(t1004), (int)(t1004));
        Sims3::UI::IMEServiceShutdown();
        t1025 = (int)SP::CheatManager();
        t1028 = (int)((int)(*(int*)g_01545194));
        t1031 = (int)(t1025);
        ((il2c_vc2_s00815420*)(t1031))->s7((int)(t1028));
        t1035 = (int)SP::CheatManager();
        t1038 = (int)((int)(*(int*)g_0154519c));
        t1041 = (int)(t1035);
        ((il2c_vc3_s00815420*)(t1041))->s7((int)(t1038));
        t1045 = (int)SP::CheatManager();
        t1048 = (int)((int)(*(int*)g_015451a0));
        t1051 = (int)(t1045);
        ((il2c_vc4_s00815420*)(t1051))->s7((int)(t1048));
        t1055 = (int)(*(int*)((char*)(t1002) + 636));
        if (t1055 != t1004) {
            ((cSPUILayout*)t1055)->Shutdown(t1004 != 0);
            t1059 = (int)(*(int*)((char*)(t1002) + 636));
            if (t1059 != t1004) {
                *(int*)((char*)(t1002) + 636) = (int)(t1004);
                ((il2c_vc5_s00815420*)(t1059))->s2();
            }
        }
        t1065 = (int)(*(int*)((char*)(t1002) + 720));
        if (t1065 != t1004) {
            ((SP::cSPUIPropertyEditor*)t1065)->Shutdown();
            t1069 = (int)(*(int*)((char*)(t1002) + 720));
            if (t1069 != t1004) {
                *(int*)((char*)(t1002) + 720) = (int)(t1004);
                ((il2c_vc6_s00815420*)(t1069))->s3();
            }
        }
        FUN_0080a5f0();
        *(unsigned char*)((char*)(t1002) + 536) = (unsigned char)((unsigned char)(t1004));
        t1079 = (int)SP::MessageServer();
        t1082 = (int)(t1079);
        t1085 = (int)(t1002 + (int)532);
        t1086 = (int)(t1082);
        ((il2c_vc7_s00815420*)(t1086))->s11((int)(t1085), (int)((int)&FUN_00f62def), (int)((int)(-9999)));
        t1092 = (int)(t1082);
        ((il2c_vc8_s00815420*)(t1092))->s11((int)(t1085), (int)((int)32378881), (int)((int)(-9999)));
        t1098 = (int)(t1082);
        ((il2c_vc9_s00815420*)(t1098))->s11((int)(t1085), (int)((int)32378883), (int)((int)(-9999)));
        t1104 = (int)(t1082);
        ((il2c_vc10_s00815420*)(t1104))->s11((int)(t1085), (int)((int)32378893), (int)((int)(-9999)));
        t1110 = (int)(t1082);
        ((il2c_vc11_s00815420*)(t1110))->s11((int)(t1085), (int)((int)32378886), (int)((int)(-9999)));
        t1116 = (int)(t1082);
        ((il2c_vc12_s00815420*)(t1116))->s11((int)(t1085), (int)((int)32378887), (int)((int)(-9999)));
        t1122 = (int)(t1082);
        ((il2c_vc13_s00815420*)(t1122))->s11((int)(t1085), (int)((int)32378896), (int)((int)(-9999)));
        t1128 = (int)(t1082);
        ((il2c_vc14_s00815420*)(t1128))->s11((int)(t1085), (int)((int)32378897), (int)((int)(-9999)));
        t1134 = (int)(t1082);
        ((il2c_vc15_s00815420*)(t1134))->s11((int)(t1085), (int)((int)32378888), (int)((int)(-9999)));
        t1140 = (int)(t1082);
        ((il2c_vc16_s00815420*)(t1140))->s11((int)(t1085), (int)((int)32378882), (int)((int)(-9999)));
        t1145 = (int)(t1082);
        ((il2c_vc17_s00815420*)(t1145))->s11((int)(t1085), (int)((int)88521656), (int)((int)(-9999)));
        t1152 = (int)(t1082);
        ((il2c_vc18_s00815420*)(t1152))->s11((int)(t1085), (int)((int)101844454), (int)((int)(-9999)));
        t1156 = (int)GetCommandServer();
        t1160 = (int)(t1156);
        ((il2c_vc19_s00815420*)(t1160))->s11((int)((int)g_01545188), (int)((int)1));
        t1165 = (int)((int)(*(int*)g_01545188));
        t1168 = (int)(t1082);
        ((il2c_vc20_s00815420*)(t1168))->s11((int)(t1085), (int)(t1165), (int)((int)(-9999)));
        *(unsigned char*)((char*)(t1002) + 732) = (unsigned char)((unsigned char)(t1004));
        int* lq1 = (int*)((char*)(t1002) + 616);
        t1172 = (int)(*lq1);
        if (t1172 != t1004) {
            *(int*)((char*)(t1002) + 616) = (int)(t1004);
            ((il2c_vc21_s00815420*)(t1172))->s1();
        }
        t1178 = (int)(*(int*)((char*)(t1002) + 620));
        if (t1178 != t1004) {
            *(int*)((char*)(t1002) + 620) = (int)(t1004);
            ((il2c_vc22_s00815420*)(t1178))->s3();
        }
        t1184 = (int)SP::CheatManager();
        t1187 = (int)(*(int*)((char*)(t1002) + 728));
        t1190 = (int)(t1184);
        ((il2c_vc23_s00815420*)(t1190))->s13((int)(t1187));
        t1194 = (int)(*(int*)((char*)(t1002) + 728));
        Sub_8028e0((void*)t1194);
        t1198 = (int)(*(int*)((char*)(t1002) + 728));
        if (t1198 != t1004) {
            *(int*)((char*)(t1002) + 728) = (int)(t1004);
            ((il2c_vc24_s00815420*)(t1198))->s1();
        }
        if ((int)*(int*)((char*)(t1002) + 580) != t1004) {
            t1206 = (int)(t1082);
            ((il2c_vc25_s00815420*)(t1206))->s11((int)(t1085), (int)((int)57063850), (int)((int)(-9999)));
            t1210 = (int)(*(int*)((char*)(t1002) + 580));
            if (t1210 != t1004) {
                *(int*)((char*)(t1002) + 580) = (int)(t1004);
                ((il2c_vc26_s00815420*)(t1210))->s2();
            }
        }
        t1216 = (int)(*(int*)((char*)(t1002) + 676));
        ((il2c_vc27_s00815420*)(t1216))->s5();
        t1222 = (int)SP::ResourceManager();
        t1225 = (int)(*(int*)((char*)(t1002) + 676));
        t1228 = (int)(t1222);
        ((il2c_vc28_s00815420*)(t1228))->s17((int)(t1004), (int)(t1225), (int)(t1004));
        t1232 = (int)(*(int*)((char*)(t1002) + 676));
        if (t1232 != t1004) {
            *(int*)((char*)(t1002) + 676) = (int)(t1004);
            ((il2c_vc29_s00815420*)(t1232))->s2();
        }
        SP_SetCursorManager((ICursorManager*)t1004);
        t1241 = (int)(*(int*)((char*)(t1002) + 628));
        if (t1241 != t1004) {
            ((TooltipManager*)t1241)->ReleaseRefs();
            t1245 = (int)(*(int*)((char*)(t1002) + 628));
            if (t1245 != t1004) {
                *(int*)((char*)(t1002) + 628) = (int)(t1004);
                ((il2c_vc30_s00815420*)(t1245))->s2();
            }
        }
        if ((int)*(int*)((char*)(t1002) + 624) != t1004) {
            SP_SetLayerManager((ILayerManager*)t1004);
            t1254 = (int)(*(int*)((char*)(t1002) + 624));
            ((cSPUILayerManager*)t1254)->Shutdown();
            t1258 = (int)(*(int*)((char*)(t1002) + 624));
            ((il2c_vc31_s00815420*)(t1258))->s1();
            *(int*)((char*)(t1002) + 624) = (int)(t1004);
        }
        t1264 = (int)(*(int*)((char*)(t1002) + 640));
        if (t1264 != t1004) {
            ((MsgBoxB*)t1264)->teardown();
            t1268 = (int)(*(int*)((char*)(t1002) + 640));
            if (t1268 != t1004) {
                *(int*)((char*)(t1002) + 640) = (int)(t1004);
                ((il2c_vc32_s00815420*)(t1268))->s1();
            }
        }
        t1274 = (int)(*(int*)((char*)(t1002) + 680));
        t1275 = (int)(*(int*)((char*)(t1002) + 684));
        if (t1274 != t1275) {
            do {
                t1276 = (int)(*(int*)((char*)(t1274)));
                ((CalloutMessageBox*)t1276)->sub816990();
                t1274 = (int)(t1274 + (int)4);
            } while (t1274 != t1275);
        }
        t1280 = (int)(*(int*)((char*)(t1002) + 680));
        t1281 = (int)(*(int*)((char*)(t1002) + 684));
        v_l4 = (int)(t1280);
        t1282 = (int)CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)t1281, (const EA::AutoRefCount<EA::COM::IUnknown32>*)t1281, (EA::AutoRefCount<EA::COM::IUnknown32>*)t1280);
        t1285 = (int)(*(int*)((char*)(t1002) + 684));
        t1286 = (int)(t1282);
        if ((unsigned int)(t1282) < (unsigned int)(t1285)) {
            do {
                t1287 = (int)(*(int*)((char*)(t1286)));
                if (t1287 != (int)0) {
                    ((il2c_vc33_s00815420*)(t1287))->s1();
                }
                t1286 = (int)(t1286 + (int)4);
            } while ((unsigned int)(t1286) < (unsigned int)(t1285));
        }
        t1293 = (int)(t1281 - v_l4);
        t1294 = (int)(t1293 >> (int)2);
        t1295 = (int)(-t1294);
        t1296 = (int)(t1295 + t1295);
        t1297 = (int)(t1296 + t1296);
        *(int*)((char*)(t1002) + 684) += t1297;
        t1298 = (int)SPUILayoutManager();
        t1301 = (int)(t1298);
        ((LayoutManagerOps*)t1301)->ShutdownMessaging();
        t1305 = (int)SPUILayoutManager();
        t1309 = (int)(t1305);
        ((il2c_vc34_s00815420*)(t1309))->s3();
        t1314 = (int)(t1002);
        ((WindowLayout*)t1314)->WindowLayout::Shutdown();
        t1318 = (int)(*(int*)((char*)(t1002) + 608));
        t1319 = (int)((int)0);
        if (t1318 != t1319) {
            ((il2c_vc35_s00815420*)(t1318))->s2((int)(t1319), (int)((int)1));
            t1326 = (int)(*(int*)((char*)(t1002) + 608));
            ((il2c_vc36_s00815420*)(t1326))->s0();
            t1332 = (int)(*(int*)((char*)(t1002) + 608));
            if (t1332 != t1319) {
                ((il2c_vc37_s00815420*)(t1332))->s37((int)((int)1));
            }
            t1338 = (int)(t1002);
            *(int*)((char*)(t1002) + 608) = (int)(t1319);
            ((SPUIMainWin*)t1338)->ShutdownStringFactories();
            t1342 = (int)SP::ResourceManager();
            if (t1342 != t1319) {
                t1345 = (int)(*(int*)((char*)(t1002) + 664));
                if (t1345 != t1319) {
                    t1347 = (int)(t1342);
                    ((il2c_vc38_s00815420*)(t1347))->s17((int)(t1319), (int)(t1345), (int)(t1319));
                    t1352 = (int)(*(int*)((char*)(t1002) + 664));
                    ((il2c_vc39_s00815420*)(t1352))->s5();
                    t1358 = (int)(*(int*)((char*)(t1002) + 664));
                    if (t1358 != t1319) {
                        *(int*)((char*)(t1002) + 664) = (int)(t1319);
                        ((il2c_vc40_s00815420*)(t1358))->s2();
                    }
                }
            }
            t1364 = (int)FUN_00885b00((unsigned int)(t1319));
            t1367 = (int)(t1364);
            if (t1367 != t1319) {
                t1370 = (int)(t1367);
                ((il2c_vc41_s00815420*)(t1370))->s3();
                t1376 = (int)(t1367);
                delete (il2c_vc42_s00815420*)(t1376);
            }
            t1380 = (int)((int)(*(int*)g_0164d348));
            *(int*)((char*)(t1380) + 16) = (int)(t1319);
            t1381 = (int)FUN_00885af0((unsigned int)(t1319));
            if (t1381 != t1319) {
                t1385 = (int)(t1381);
                delete (il2c_vc43_s00815420*)(t1385);
            }
            Shutdown2DSystem();
        }
        t1393 = (int)(*(int*)((char*)(t1002) + 612));
        if (t1393 != t1319) {
            delete (il2c_vc44_s00815420*)(t1393);
            *(int*)((char*)(t1002) + 612) = (int)(t1319);
        }
        FUN_00957f40((unsigned int)(t1319));
        SP_SetWindowManager((EA::UTFWin::WindowMgr*)t1319);
        t1405 = (int)SP_GetSaveArea((unsigned int)&FUN_011ac19c);
        if (t1405 != t1319) {
            t1410 = (int)((int)&v_l4);
            t1411 = (int)(t1405);
            il2c_vc45_s00815420* __restrict rq1 = (il2c_vc45_s00815420*)(t1405);
            v_l4 = (int)(t1319);
            t1412 = (int)rq1->s13((int)((int)g_01545484), (int)(t1410), (int)((int)2), (int)((int)2), (int)((int)1), (int)(t1319));
            if ((unsigned char)(t1412) != (unsigned char)0) {
                t1415 = (int)(v_l4);
                t1418 = (int)((il2c_vc46_s00815420*)(t1415))->s6();
                t1422 = (int)(t1002 + (int)592);
                t1423 = (int)(t1418);
                ((il2c_vc47_s00815420*)(t1423))->s14((int)(t1422), (int)((int)8));
                t1428 = (int)(v_l4);
                ((il2c_vc48_s00815420*)(t1428))->s9();
            }
            t1434 = (int)(v_l4);
            if (t1434 != t1319) {
                ((il2c_vc49_s00815420*)(t1434))->s2();
            }
        }
        FUN_00889c80();
    }
    t1445 = true;
    return t1445;
}

// @ 0x00815990
void CaptureUICheat::Execute(EA::ArgScript::cArguments* args)
{
    int captured;
    args->MainArguments(&captured, 0, 0x7fffffff);
    IConfigManagerRetail* cm = (IConfigManagerRetail *)SP::ConfigManager();
    int cur = cm->GetOption(0x631621a);
    cm = (IConfigManagerRetail *)SP::ConfigManager();
    cm->SetOption(0x631621a, cur == 0);
    cm = (IConfigManagerRetail *)SP::ConfigManager();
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
        SP_cString_SetColorLocalized(mEnable);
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
                operator delete[](str);
            if (node != mpPoolSentinel) {
                if (node < mpPoolBegin || node >= mpPoolEnd)
                    operator delete[](node);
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
    FixedStringHashtable* table = &mStyles;
    table->DoFreeNodes(table->mpBucketArray, table->mnBucketCount);
    FixedHashNode* buckets = (FixedHashNode*)table->mpBucketArray;
    table->mnElementCount = 0;
    if (table->mnBucketCount > 1 && buckets != table->mpPoolSentinel) {
        if (buckets >= table->mpPoolBegin && buckets < table->mpPoolEnd) {
            buckets->mpFreeNext = table->mpFreeHead;
            table->mpFreeHead = buckets;
        } else {
            operator delete[](buckets);
        }
    }
    if (mpVecCap - mpVecBegin > 1 && mpVecBegin)
        operator delete[](mpVecBegin);
    if (mpMapCap - mpMapBegin > 1 && mpMapBegin)
        operator delete[](mpMapBegin);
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
        if (b && ((int*)b)[-1]) operator delete[](b);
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

extern "C" int __cdecl OpenRecordAsStream_00808660(int mode, const StyleResKey* key, IStyleRecord** out); // 0x00808660
extern "C" void __cdecl EraseEntry(int handle);                                  // 0x006861d0

// @ 0x00815bd0
__declspec(noinline) bool LoadTextStyles(int resId, int mode)
{
    EA::Text::GetFontServer(1);
    bool ok = true;
    TextStyleManager* sm = EA::Text::GetStyleManager(1);
    StyleResKey key;
    key.instanceID = resId;
    key.typeID = 0x248f226;
    key.groupID = 0x248e873;
    IStyleRecord* rec;
    int handle = OpenRecordAsStream_00808660(mode, &key, &rec);
    if (handle != -1) {
        uint8_t alloc;
        StyleByteVec buf(rec->GetSize(), alloc);
        char* end = buf.mpEnd;
        char* begin = buf.mpBegin;
        _ReadWriteBarrier();
        rec->Read(begin, (unsigned int)(end - begin));
        EraseEntry(handle);
        {
            TextStyleReaderFull reader(sm, begin, end);
            reader.mpCallback = sTextStyleCallback;
            reader.mpUserData = &mode;
            reader.ReadStyles();
            ok = (reader.mErrorCount == 0);
        }
        buf.FreeBuf(begin);
    }
    return ok;
}

// @ 0x00815ce0
bool SPUIMainWin::InitFonts()
{
    FontServer* fs = new (((char*)kAllocNameUI), 0, 0, 0, 0) FontServer(ChooseAlloc(1));
    fs->Init();
    fs->SetOption(FontServer::kOptionSmartFallback, 1);
    EA::Text::SetFontServer(fs);
    fs->AddSubstitution(L"web-default", L"Palatino Sans Infl Com");
    fs->AddSubstitution(L"monospace", L"Lucida Console");
    TextStyleManager* sm = new (((char*)kAllocNameUI), 0, 0, 0, 0) TextStyleManager(ChooseAlloc(1));
    sTextSystem->mpStyleManager = sm;
    EA::Text::SetStyleManager(sm);
    LoadTextStyles(0x94da47e5, 0);
    LoadTextStyles(0x94da47e5, 1);
    return true;
}

#define INIT_NEWOBJ(outPtr, sz, tag, Type, ctorCall) \
    do { \
        void* _m = operator new((sz), (tag), 0, 0, 0, 0); \
        if (_m) _m = static_cast<Type*>(_m)->ctorCall; \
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

extern char sVtblSerialSub0[];                                              // 0x014188c4
extern char sVtblSerialSub1[];                                              // 0x014188c0
extern char sVtblLayoutResFactory[];                                      // 0x014186c4
extern char sVtblUIPauseCmd[];                                              // 0x01418abc
extern char sVtblCaptureUICmd[];                                            // 0x014189e4
extern char sVtblColorLocCmd[];                                             // 0x01418a80

struct LayoutResourceFactoryRaw {
    volatile uint32_t mVtbl;
    volatile long mAtomicRef;
};

struct CursorManager_008025e0 { CursorManager_008025e0(); };             // 0x008025e0
struct DebugConsole_s008320d0 { DebugConsole_s008320d0* Ctor(); };        // 0x008320d0
struct LayoutManagerStorage { LayoutManagerStorage* Construct(); };       // 0x00811f20
struct RetailWindowMgr { RetailWindowMgr(); };                            // 0x00958cf0
struct SerAutoUpdate { SerAutoUpdate* ctor(void* owner); };               // 0x00998df0
struct cSPUIMovieRecordUIFull { void SetupStrings(int arg); };            // 0x008178b0

struct RawInitObj {
    void InitLayers();                                                      // 0x0080f530
    RawInitObj* CtorSerialService();                                        // 0x00999520
    RawInitObj* CtorSerialA();                                              // 0x00833790
    RawInitObj* ctor();                                              // 0x00997b60
    RawInitObj* CtorPropEditor();                                           // 0x0081e2b0
    RawInitObj* CtorStringBinder();                                         // 0x00803020
    void InitConsole();                                                     // 0x00802cd0
    void SetConsoleCap(int c);                                              // 0x00802a20
    void ShowConsole(int s);                                                // 0x00802a30
    RawInitObj* CtorStringMgr();                                            // 0x00817a40
};

#define INIT_CTOR(outPtr, sz, tag, Type) \
    do { \
        void* _m = operator new((sz), (tag), 0, 0, 0, 0); \
        if (_m) _m = ::new (_m) Type; \
        else _m = 0; \
        (outPtr) = _m; \
    } while (0)

struct ImageAux { ImageAux* Init(); void SetConsoleCap(int cap); };                    // 0x00833790, 0x00802a20
struct Obj33 { Obj33* ctor(); };                                                       // 0x00997b60
struct C_803020 { C_803020* Ctor(); };                                                 // 0x00803020
struct Dbg_s0080_2a30 { void Show(int b); };                                           // 0x00802a30
struct DebugConsole_00802cd0 { bool Init(); };                                         // 0x00802cd0
struct cSPUIMovieRecordUIFull;
cSPUIMovieRecordUIFull* __fastcall FUN_00817a40raw(cSPUIMovieRecordUIFull* self);      // 0x00817a40
extern "C" void FUN_00989650(void* p) throw(...);                                      // 0x00989650
struct S4_00815dd0;
struct S5_00815dd0;
struct S6_00815dd0;
struct S1_00815dd0;
struct il2c_ro_s00815dd0 {
    virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw(); virtual void s3() throw();
};
struct il2c_rp0_s00815dd0 {
    int p;
    __forceinline il2c_rp0_s00815dd0() : p(0) {}
    __forceinline il2c_rp0_s00815dd0(int q) : p(q) { if (p) ((il2c_ro_s00815dd0*)p)->s0(); }
    __forceinline il2c_rp0_s00815dd0(const il2c_rp0_s00815dd0& o) : p(o.p) { if (p) ((il2c_ro_s00815dd0*)p)->s0(); }
    __forceinline ~il2c_rp0_s00815dd0() { if (p) ((il2c_ro_s00815dd0*)p)->s1(); }
    __forceinline il2c_rp0_s00815dd0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00815dd0*)q)->s0(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s1(); } return *this; }
    __forceinline il2c_rp0_s00815dd0& operator=(const il2c_rp0_s00815dd0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00815dd0*)q)->s0(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s1(); } return *this; }
};
struct il2c_rp1_s00815dd0 {
    int p;
    __forceinline il2c_rp1_s00815dd0() : p(0) {}
    __forceinline il2c_rp1_s00815dd0(int q) : p(q) { if (p) ((il2c_ro_s00815dd0*)p)->s1(); }
    __forceinline il2c_rp1_s00815dd0(const il2c_rp1_s00815dd0& o) : p(o.p) { if (p) ((il2c_ro_s00815dd0*)p)->s1(); }
    __forceinline ~il2c_rp1_s00815dd0() { if (p) ((il2c_ro_s00815dd0*)p)->s2(); }
    __forceinline il2c_rp1_s00815dd0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00815dd0*)q)->s1(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s2(); } return *this; }
    __forceinline il2c_rp1_s00815dd0& operator=(const il2c_rp1_s00815dd0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00815dd0*)q)->s1(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s2(); } return *this; }
};
struct il2c_rp2_s00815dd0 {
    int p;
    __forceinline il2c_rp2_s00815dd0() : p(0) {}
    __forceinline il2c_rp2_s00815dd0(int q) : p(q) { if (p) ((il2c_ro_s00815dd0*)p)->s2(); }
    __forceinline il2c_rp2_s00815dd0(const il2c_rp2_s00815dd0& o) : p(o.p) { if (p) ((il2c_ro_s00815dd0*)p)->s2(); }
    __forceinline ~il2c_rp2_s00815dd0() { if (p) ((il2c_ro_s00815dd0*)p)->s3(); }
    __forceinline il2c_rp2_s00815dd0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00815dd0*)q)->s2(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s3(); } return *this; }
    __forceinline il2c_rp2_s00815dd0& operator=(const il2c_rp2_s00815dd0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00815dd0*)q)->s2(); p = q; if (old) ((il2c_ro_s00815dd0*)old)->s3(); } return *this; }
};
struct il2c_vc0_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc13_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc14_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc15_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc16_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc17_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc18_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc19_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc20_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc21_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc22_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc23_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc24_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc25_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc26_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc27_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc28_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_gm31_s00815dd0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm31_s00815dd0::*il2c_gp31_s00815dd0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc33_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc38_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc39_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc40_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(int);
};
struct il2c_vc41_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc44_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc45_s00815dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01403a04[];
extern "C" unsigned char g_014186c4[];
extern "C" unsigned char g_014188c0[];
extern "C" unsigned char g_014188c4[];
extern "C" unsigned char g_014189c4[];
extern "C" unsigned char g_014189e4[];
extern "C" unsigned char g_01418a44[];
extern "C" unsigned char g_01418a64[];
extern "C" unsigned char g_01418a6c[];
extern "C" unsigned char g_01418a80[];
extern "C" unsigned char g_01418a98[];
extern "C" unsigned char g_01418aac[];
extern "C" unsigned char g_01418abc[];
extern "C" unsigned char g_01418b30[];
extern "C" unsigned char g_01418b4c[];
extern "C" unsigned char g_01418b6c[];
extern "C" unsigned char g_01418b80[];
extern "C" unsigned char g_01418ba0[];
extern "C" unsigned char g_01418bb8[];
extern "C" unsigned char g_01418bcc[];
extern "C" unsigned char g_01418bdc[];
extern "C" unsigned char g_01545188[];
extern "C" unsigned char g_01545198[];
extern "C" float g_015451e8;
extern "C" float g_015451ec;
extern "C" int g_015fd920;
extern "C" unsigned char g_0164d211[];
extern "C" void __cdecl FUN_007f4850(...);
struct C_0083a9f0 { void FUN_0083a9f0(unsigned int); };
extern "C" void __cdecl FUN_0083bcd0(...);
struct C_0083c800 { void FUN_0083c800(); };

struct il2c_m1_00815dd0 {
    __forceinline void f() {
        ((C_0083a9f0*)((int)this))->FUN_0083a9f0((unsigned int)((int)1));
        ((EA::ArgScript::cArgumentSpec*)this)->ConstructSpec((const char*)g_01418a98, g_01418a64, (unsigned int)((int)g_01545198), (unsigned int)((int)g_01418aac), (unsigned int)((int)0));
    }
};
struct il2c_m2_00815dd0 {
    __forceinline void f(int t1524) {
        int t1534;
        ((C_0083a9f0*)((int)this))->FUN_0083a9f0((unsigned int)((int)1));
        t1534 = (int)(t1524 + (int)216);
        ((EA::ArgScript::cArgumentSpec*)this)->ConstructSpec((const char*)g_01418a44, g_01418a64, (unsigned int)(t1534), (unsigned int)((int)g_01418a6c), (unsigned int)((int)0));
    }
};

struct S1_00815dd0 {
    virtual void v0();
};
struct S3_00815dd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(int);
};
struct S2_00815dd0 {
    char pad_0[4];
    S3_00815dd0 f_4;
    char pad_8[528];
    unsigned char f_218;
    char pad_219[3];
    unsigned char f_21c;
    char pad_21d[67];
    S4_00815dd0* f_260;
    S5_00815dd0* f_264;
    char pad_268[8];
    S6_00815dd0* f_270;
    il2c_rp1_s00815dd0 f_274;
    char pad_278[4];
    il2c_rp1_s00815dd0 f_27c;
    il2c_rp0_s00815dd0 f_280;
    char pad_284[32];
    il2c_rp1_s00815dd0 f_2a4;
    char pad_2a8[40];
    il2c_rp2_s00815dd0 f_2d0;
    unsigned char f_2d4;
    char pad_2d5[3];
    il2c_rp0_s00815dd0 f_2d8;
};
struct S4_00815dd0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int, int);
    virtual void v3(float, float);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
};
struct S5_00815dd0 {
    virtual void v0();
    virtual void v1(int);
};
struct S6_00815dd0 {
    void FUN_0080f530();
};
extern "C" int __cdecl FUN_0067cab0(...);
// @ 0x00815dd0
bool SPUIMainWin::Init()
{
    S2_00815dd0* self = (S2_00815dd0*)this;
    S4_00815dd0* obj1;
    S1_00815dd0* obj2;
    int r1;
    S5_00815dd0* obj3;
    int r2;
    int r3;
    int r4;
    int r5;
    int n1;
    int r6;
    int t1386;
    int t1382;
    int t1388;
    int n2;
    int r7;
    int r8;
    int r9;
    int r10;
    if (self->f_218 == 0) {
        int buf1[8];
        self->f_218 = 1;
        cSPUITooltipManager::Init();
        sInitDropShadowQuality();
        FUN_00956d90();
        FUN_0096ef80();
        f_8005f0();
        ((SPUIMainWin*)this)->InitFonts();
        ((SPUIMainWin*)this)->InitHitMaskFactory();
        ((SPUIMainWin*)this)->InitStringFactories();
        Init2DSystem();
        RetailWindowMgr* obj4 = (RetailWindowMgr*)operator new[](2104, (const char*)g_01418bdc, 0, 0u, 0, 0);
        if (obj4 != 0) {
            obj1 = (S4_00815dd0*)::new (obj4) RetailWindowMgr;
        } else {
            obj1 = 0;
        }
        self->f_260 = obj1;
        memcpy((void*)&buf1, (void*)((il2c_vc0_s00815dd0*)Renderer_0067dd50())->s7(), (unsigned int)32);
        self->f_260->v3(*&buf1[0], *&buf1[1]);
        self->f_260->v9();
        S3_00815dd0* obj5 = &self->f_4;
        obj5->v20(-16);
        self->f_260->v2((int)obj5, 1);
        ((SPUIMainWin*)this)->UpdateMouseScale();
        float f1 = 1.0f;
        if (0.001 > (double)g_015451e8) {
            g_015451e8 = f1;
        }
        if (0.001 > (double)g_015451ec) {
            g_015451ec = f1;
        }
        FUN_00957f40(self->f_260);
        SP_SetWindowManager((EA::UTFWin::WindowMgr*)self->f_260);
        cSPUILayerManager* obj6 = (cSPUILayerManager*)operator new[](152, (const char*)g_01418bcc, 0, 0u, 0, 0);
        if (obj6 != 0) {
            obj2 = (S1_00815dd0*)obj6->ctor();
        } else {
            obj2 = 0;
        }
        self->f_270 = (S6_00815dd0*)obj2;
        obj2->v0();
        self->f_270->FUN_0080f530();
        SP_SetLayerManager((ILayerManager*)self->f_270);
        TooltipManager* obj7 = (TooltipManager*)operator new[](48, (const char*)g_01418bb8, 0, 0u, 0, 0);
        if (obj7 != 0) {
            r1 = (int)::new (obj7) TooltipManager;
        } else {
            r1 = 0;
        }
        self->f_274 = r1;
        ((TooltipManager*)*(int*)&self->f_274)->LoadTooltipProps();
        SerializationService* obj8 = (SerializationService*)operator new[](52, (const char*)g_01418ba0, 0, 0u, 0, 0);
        if (obj8 != 0) {
            obj3 = (S5_00815dd0*)::new (obj8) SerializationService;
        } else {
            obj3 = 0;
        }
        self->f_264 = obj3;
        ImageAux* obj9 = (ImageAux*)operator new[](12, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj9 != 0) {
            r2 = (int)obj9->Init();
        } else {
            r2 = 0;
        }
        self->f_264->v1(r2);
        DebugConsole_s008320d0* obj10 = (DebugConsole_s008320d0*)operator new[](532, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj10 != 0) {
            r3 = (int)obj10->Ctor();
        } else {
            r3 = 0;
        }
        self->f_264->v1(r3);
        Obj33* obj11 = (Obj33*)operator new[](32, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj11 != 0) {
            r4 = (int)obj11->ctor();
        } else {
            r4 = 0;
        }
        self->f_264->v1(r4);
        int r11 = (int)operator new[](12, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (r11 != 0) {
            *(volatile int*)((char*)r11 + 4) = (int)g_013ef094;
            *(int*)((char*)r11 + 8) = 0;
            *(int*)r11 = (int)g_014188c4;
            int* vp1 = (int*)((char*)r11 + 4);
            *vp1 = (int)g_014188c0;
        } else {
            r11 = 0;
        }
        self->f_264->v1(r11);
        SerAutoUpdate* obj12 = (SerAutoUpdate*)operator new[](152, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj12 != 0) {
            r5 = (int)obj12->ctor(self->f_260);
        } else {
            r5 = 0;
        }
        self->f_264->v1(r5);
        int r12 = (int)SP::MessageServer();
        int n3 = (int)self + 532;
        ((il2c_vc13_s00815dd0*)r12)->s8(n3, 16133615);
        ((il2c_vc14_s00815dd0*)r12)->s8(n3, 32378881);
        ((il2c_vc15_s00815dd0*)r12)->s8(n3, 32378883);
        ((il2c_vc16_s00815dd0*)r12)->s8(n3, 32378893);
        ((il2c_vc17_s00815dd0*)r12)->s8(n3, 32378886);
        ((il2c_vc18_s00815dd0*)r12)->s8(n3, 32378887);
        ((il2c_vc19_s00815dd0*)r12)->s8(n3, 32378896);
        ((il2c_vc20_s00815dd0*)r12)->s8(n3, 32378897);
        ((il2c_vc21_s00815dd0*)r12)->s8(n3, 32378888);
        ((il2c_vc22_s00815dd0*)r12)->s8(n3, 32378882);
        ((il2c_vc23_s00815dd0*)r12)->s8(n3, 88521656);
        ((il2c_vc24_s00815dd0*)r12)->s8(n3, 101844454);
        ((il2c_vc25_s00815dd0*)GetCommandServer())->s8((int)g_01545188, 1);
        ((il2c_vc26_s00815dd0*)r12)->s8(n3, *(int*)g_01545188);
        LayoutManagerStorage* obj13 = (LayoutManagerStorage*)operator new[](68, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj13 != 0) {
            obj13->Construct();
        }
        ((il2c_vc27_s00815dd0*)SPUILayoutManager())->s2();
        ((LayoutManagerOps*)SPUILayoutManager())->InitMessaging();
        RegisterLayoutCheat();
        int r13 = (int)EA::Allocator::ZoneObject::operator new(8, (const char*)g_01418b80, 0, 0, 0, 0);
        if (r13 != 0) {
            *(volatile int*)r13 = (int)g_013effa8;
            _InterlockedExchange((long volatile*)(r13 + 4), 0);
            *(int*)r13 = (int)g_014186c4;
            n1 = r13;
        } else {
            n1 = 0;
        }
        ((il2c_vc28_s00815dd0*)SP::ResourceManager())->s17(1, n1, 0);
        if ((unsigned char)IsImageAtlasEnabled() != 0) {
            cSPUIImageAtlasMap_Init();
        }
        CursorManager_008025e0* obj14 = (CursorManager_008025e0*)EA::Allocator::ZoneObject::operator new(92, (const char*)g_01418bdc, 0, 0, 0, 0);
        if (obj14 != 0) {
            r6 = (int)::new (obj14) CursorManager_008025e0;
        } else {
            r6 = 0;
        }
        self->f_2a4 = r6;
        SP_SetCursorManager((ICursorManager*)*(int*)&self->f_2a4);
        t1386 = (int)SP::ResourceManager();
        t1382 = *(int*)t1386 + 68;
        t1388 = (int)(((il2c_gm31_s00815dd0*)(t1386))->*(*(il2c_gp31_s00815dd0*)&(*(int*)((char*)(t1382)))))((unsigned int)((int)1), (unsigned int)(((int)FUN_0067cab0())), (unsigned int)((int)0));
        unsigned char n4 = t1388;
        ((::cSPUICursorManager*)*(int*)&self->f_2a4)->AddStandardCursors();
        if (n4 != 0) {
            int n5 = *(int*)&self->f_2a4;
            if (n5 != 0) {
                n2 = n5 + 8;
            } else {
                n2 = 0;
            }
            self->f_260->v14(n2);
        }
        ((il2c_vc33_s00815dd0*)&self->f_4)->s30(4098);
        if (self->f_2d4 == 0) {
            self->f_2d4 = 1;
            SP::cSPUIPropertyEditor* obj15 = (SP::cSPUIPropertyEditor*)operator new[](20, (const char*)g_01418b6c, 0, 0u, 0, 0);
            if (obj15 != 0) {
                r7 = (int)::new (obj15) SP::cSPUIPropertyEditor;
            } else {
                r7 = 0;
            }
            self->f_2d0 = r7;
            ((SP::cSPUIPropertyEditor*)*(int*)&self->f_2d0)->Init();
        }
        C_803020* obj16 = (C_803020*)operator new[](80, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj16 != 0) {
            r8 = (int)obj16->Ctor();
        } else {
            r8 = 0;
        }
        self->f_2d8 = r8;
        ((DebugConsole_00802cd0*)*(int*)&self->f_2d8)->Init();
        ((ImageAux*)*(int*)&self->f_2d8)->SetConsoleCap(50000);
        ((Dbg_s0080_2a30*)*(int*)&self->f_2d8)->Show(0);
        ((il2c_vc38_s00815dd0*)SP::CheatManager())->s12(*(int*)&self->f_2d8);
        int r14 = (int)operator new[](216, (const char*)g_013ebc58, 0, 0u, 0, 0);
        if (r14 != 0) {
            ((EA::ArgScript::cCommandBase*)r14)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)r14 = (int)g_01418abc;
            il2c_m1_00815dd0* mp1 = (il2c_m1_00815dd0*)(r14 + 16);
            mp1->f();
        }
        SP::CheatManager();
        int r15 = (int)operator new[](216, (const char*)g_013ebc58, 0, 0u, 0, 0);
        if (r15 != 0) {
            ((EA::ArgScript::cCommandBase*)r15)->EA::ArgScript::cCommandBase::cCommandBase();
            C_0083a9f0* __restrict er1 = (C_0083a9f0*)(r15 + 16);
            *(int*)r15 = (int)g_014189e4;
            er1->FUN_0083a9f0(1);
            ((EA::ArgScript::cArgumentSpec*)(r15 + 16))->ConstructSpec((const char*)g_014189c4, 0);
        } else {
            r15 = 0;
        }
        ((il2c_vc39_s00815dd0*)SP::CheatManager())->s6(*(int*)g_0154519c, r15, 0);
        int r16 = (int)operator new[](220, (const char*)g_013ebc58, 0, 0u, 0, 0);
        if (r16 != 0) {
            ((EA::ArgScript::cCommandBase*)r16)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)r16 = (int)g_01418a80;
            il2c_m2_00815dd0* mp2 = (il2c_m2_00815dd0*)(r16 + 16);
            mp2->f(r16);
        }
        SP::CheatManager();
        if (g_015fd920 != 0) {
            if (((EA::CommandLine*)g_015fd920)->FindSwitch((const wchar_t*)g_01418b4c, false, 0, 0) != -1) {
                il2c_vc40_s00815dd0* obj17 = (il2c_vc40_s00815dd0*)SP::WindowManager();
                if (obj17 != 0) {
                    obj17->s36(1);
                    SP_cString_SetColorLocalized(true);
                }
            }
        }
        if ((unsigned char)(self->f_21c & 1) != 0) {
            ((SPUIMainWin*)this)->InitTitleScreen();
            ((il2c_vc41_s00815dd0*)r12)->s8(n3, 57063850);
        }
        cSPUILayout* obj18 = (cSPUILayout*)operator new[](24, (const char*)g_013f6b3c, 0, 0u, 0, 0);
        if (obj18 != 0) {
            r9 = (int)::new (obj18) cSPUILayout;
        } else {
            r9 = 0;
        }
        self->f_27c = r9;
        ((cSPUILayout*)*(int*)&self->f_27c)->Init((const wchar_t*)g_01418b30, 1078345984, true, -1608891448);
        ((cSPUILayout*)*(int*)&self->f_27c)->SetVisibility(false);
        AddWindowCallback((UIWindowInterface*)((cSPUILayout*)*(int*)&self->f_27c)->FindWindowByID(59149664, true), (void*)&DispatchMouseMsg, 1, 0, self);
        FUN_007f4850();
        *g_0164d211 = LanguageEquals((const void*)((il2c_vc44_s00815dd0*)StatusDisplay())->s5(), (const wchar_t*)g_01403a04);
        FUN_00989650((void*)&sTextSystemCallback);
        ((il2c_vc45_s00815dd0*)SP_InputManager())->s11(7, (int)&PostMouseEdgeMsg, 0);
        if ((unsigned char)(self->f_21c & 2) != 0) {
            cSPUIMovieRecordUIFull* obj19 = (cSPUIMovieRecordUIFull*)operator new[](136, (const char*)g_013f6b3c, 0, 0u, 0, 0);
            if (obj19 != 0) {
                r10 = (int)FUN_00817a40raw(obj19);
            } else {
                r10 = 0;
            }
            self->f_280 = r10;
            ((cSPUIMovieRecordUIFull*)*(int*)&self->f_280)->SetupStrings(0);
        }
    }
    return true;
}

// Globals this file owns
char kStr_dnt[] = "dnt_no_word_break_dictionary";   // 0x014186a4
uint32_t sMessageIdPause = 0x2703c9bu;   // 0x01545188

// 0x013f6b3c: the allocator name the UI containers are tagged with.
extern "C" { extern const char kAllocNameUI[] = "UI"; }
