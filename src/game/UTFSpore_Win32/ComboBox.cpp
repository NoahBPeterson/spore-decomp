// src/game/UTFSpore_Win32/ComboBox.cpp
// Object file: UTFSpore_Win32/ComboBox.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "EA/Stopwatch.h"
#include "EA/RectT.h"
#include "EA/Point2DT.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "SP/EditorBaseHelpers.h"
extern "C" char vtbl_cEditorResource[];
void operator delete[](void*);  // 0x00f47380
struct WStr6;
struct WString_s00849f70;
struct WStringVector {  // defined in UTFSpore_Win32/EACommandLine.cpp and SPGonzago/SPCinematicManager.cpp
    WStr6* Erase(WStr6*);  // 0x0092b700
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);  // 0x0084aad0
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    WindowLayout();                  // 0x00962a10
    virtual ~WindowLayout();         // 0x00962740
    virtual bool Shutdown();         // 0x00961e80
    void SerUpdate();  // 0x009614a0
};
namespace eastl { class allocator; }
eastl::basic_string<wchar_t, eastl::allocator>* CopyWStrings(eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator>*);  // 0x0084ab40
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// unnamed retail relocations and globals (address in the comment)
extern "C" char g_13fa72c[];                // 0x013fa72c
extern "C" char g_vtbl_ResourceAsync[];     // 0x013fa72c
extern "C" char g_vtbl_ComboBoxDrawable2[]; // 0x01441670
extern "C" char g_vtbl_ComboBoxDrawable1[]; // 0x01441688
extern "C" char g_vtbl_ComboBoxDrawable0[]; // 0x014416a0
extern "C" char kSerTypeTable[];                // 0x0154eea0
extern uint8_t g_vtbl_WinComboBox0[];       // 0x01441890
extern uint8_t g_vtbl_WinComboBox1[];       // 0x01441770
extern uint8_t g_vtbl_WinComboBox2[];       // 0x01440fe8
extern uint8_t g_vtbl_WinComboBox3[];       // 0x01441700
extern uint8_t g_vtbl_WinComboBox4[];       // 0x014416f4

float g_kTwoThirds = 2.0f;                  // 0x01470f1c
extern float g_kHalf;                       // 0x01471064
extern "C" float DAT_01485720;                        // 0x01485720
float g_kOneThird = 0.33333334f;                   // 0x013f26dc (1/3)
float g_kOneQuarter = 0.25f;                 // 0x013eb8a0
extern const char g_szComboBoxDrawable[] = "UTFWin/EA::UTFWinControls::ComboBoxDrawable";

// unnamed retail callees (address in the comment)
extern "C" void* __cdecl GetManager_00957f30() throw(...);                                             // 0x00957f30
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                        // 0x009512c0
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                       // 0x009512c0
extern "C" void* GetStyleManager(int b);                                                  // 0x00885bd0
extern "C" void* GetStyle(void* mgr, unsigned id, void* base);                            // 0x00894670
extern "C" void  Typesetter_ctor(void* self, int a);                                      // 0x0089d820
extern "C" void  LineLayout_ctor(void* self, int a);                                      // 0x00898bd0
extern "C" void  LineLayout_Clear(void* self, int a);                                     // 0x0089cbc0
extern "C" void* LayoutParagraph(void* text, int len, float x, float y, float w, float h,
                                 void* style, void* layout, int flags);                   // 0x0089dc00
extern "C" void  LineLayout_dtor(void* self);                                             // 0x008323d0
extern "C" void  Typesetter_dtor(void* self);                                             // 0x0089c540
extern "C" void  DrawTextLayout(void* a, void* b, void* c, void* d, void* e, void* f, int g); // 0x0096e740

namespace EA { namespace Text {
class StyleManager {  // defined in UTFSpore_Win32/EATextStyle.cpp
public:
    TextStyle* GetStyle(uint32_t styleId, int base);                                      // 0x00894670
};
StyleManager* GetStyleManager(bool create);                                               // 0x00885bd0
class TextStyleManager {
public:
    const TextStyle* GetStyle(uint32_t nStyleId, TextStyle* pStyle) const;               // 0x00894670
};
} }

inline EA::UTFWin::cDropShadowDescriptor::cDropShadowDescriptor() {}

struct WinGrid;
WinGrid* WinGrid_Ctor(void* p);                                                           // 0x009770e0

struct IRenderMode;
struct Batch2D;
struct RenderCtx { Batch2D* Begin2D(IRenderMode* pMode); };                               // 0x0095bc10
namespace ns0089d3b0 {
struct TextStyle_lift;
struct LineLayoutBase_lift;
struct Typesetter_lift {  // EA::Text::Typesetter, defined in UTFSpore_Win32/EATextTypesetter.cpp
    Typesetter_lift(void* allocator);                                                        // 0x0089d820
    int LayoutParagraph(const wchar_t* text, uint32_t length, float left, float top, float right, float bottom,
                        const TextStyle_lift* style, LineLayoutBase_lift* layout, void* flags);  // 0x0089dc00
};
}

struct AutoRefCountIface { virtual int AddRef(); virtual int Release(); };
struct IRefCounted { virtual void slot0(); virtual void Release(); };

struct IWinProp {
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* GetProp(uint32_t id);   // +0x0c
};

struct IWindowVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09();
    virtual int GetState();
    virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18();
    virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22();
    virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26();
    virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30();
    virtual void OnPropValue(int, int);   // +0x7c
    virtual void d32(); virtual void d33(); virtual void d34();
    virtual void SetAlignment(int);       // +0x8c
    virtual void Update();                // +0x90
    virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40();
    virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44();
    virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52();
    virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56();
    virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60();
    virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68();
    virtual void HandleMsg(void* msg);    // +0x114
};

struct IWindowMgrVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20();
    virtual void* GetCapture(int slot);                        // +0x54
    virtual void SetCapture(int slot, void* pWnd);             // +0x58
    virtual void ReleaseCapture(int slot, void* pWnd);         // +0x5c
};

struct IModalVtbl {
    virtual void d00(); virtual void d01(); virtual void d02();
    virtual void* AsInterface(uint32_t id);                    // +0x0c
    virtual void* GetParent();                                 // +0x10
};

struct IModalSelVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40();
    virtual bool GetSel(float* a, float* b);                    // +0xa4
};

struct IModalParentVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
    virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55();
    virtual void RemoveChild(void* pChild);                    // +0xe0
};

struct IComboPrimaryVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16();
    virtual void SetSel(int idx, int notify);                  // +0x44
};

struct IWinGridVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void* GetWindow();                                 // +0x10
    virtual void d05();
    virtual void SetCellSize(int row, int col, float width, float height);   // +0x18
    virtual void d07(); virtual void d08();
    virtual void d09(); virtual void d10();
    virtual void SetFlag(int flag, int val);                   // +0x2c
    virtual void d12();
    virtual void SetDropdown(void* p);                         // +0x34
    virtual void d14();
    virtual void SetColor(int slot, uint32_t color);           // +0x3c
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21();
    virtual void SetBorder(float a, float b, float c, float d);// +0x58
    virtual void d23();
    virtual void SetMargins(float a, float b, float c, float d);// +0x60
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28();
    virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36();
    virtual void d37();
    virtual void SetMode98(int a, int b);                      // +0x98
    virtual void d39(); virtual void d40(); virtual void d41();
    virtual void SetSel(int col, int row);                     // +0xa8
    virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46();
    virtual void SetModeBC(int a, int b);                      // +0xbc
    virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
    virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55();
    virtual void d56();
    virtual void SetWidth(float w);                            // +0xe4
};

struct IGridWin2Vtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void SetOwner(void* pOwner);                       // +0x50
    virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28();
    virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36();
    virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40();
    virtual void d41(); virtual void d42();
    virtual void SetBgColor(uint32_t color);                   // +0xac
};

struct IFillDrawableVtbl {
    virtual void d00(); virtual void d01(); virtual void d02();
    virtual void* GetProp(uint32_t id);                        // +0x0c
    virtual void d04(); virtual void d05();
    virtual bool GetComponentSize(void* out, int a, int idx); // +0x18
};

struct ITransformVtbl {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void GetA(void* out);                              // +0xc0
    virtual float* GetB(void* in);                             // +0xc4
};

struct IDrawableVtbl {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void Render(void* ctx, void* area, void* info);   // +0x10
};

struct PolyPoint {
    float x, y;
    PolyPoint(float px, float py) : x(px), y(py) {}
};

struct Batch2D {
    virtual void d0();
    virtual void SetColor(uint32_t color);                    // +0x04
    virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();
    virtual void Rect(float x, float y, float w, float h);    // +0x38
    virtual void DrawPoly(const PolyPoint& a, const PolyPoint& b, const PolyPoint& c, const PolyPoint& d); // +0x3c
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21();
    virtual void DrawSprite(const float* pRect, AutoRefCountIface* pImage, const float* pUv); // +0x58
    virtual void d23();
    virtual void DrawImage(float x, float y, AutoRefCountIface* pImage);                      // +0x60
};

namespace EA { namespace UTFWin {
struct Canvas : Batch2D {};
namespace Drawing {
void DrawStdButton(Canvas* pCanvas, const float* pRect, unsigned a, unsigned b, float f);   // 0x0095d780
} } }

struct ShadowDesc   {
    void SetMode1(uint32_t); // 0x00830280
    void SetMode2(int);       // 0x00830150
};

struct String16Ops : public eastl::string16 {
    void CopyCtor(String16Ops* src);                          // 0x0056e2d0
};

struct WStringVectorLayout {
    eastl::string16* mpBegin;
    eastl::string16* mpEnd;
    eastl::string16* mpCapacity;
    uint32_t mAllocator[2];

    uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void* insert(void* pos, void* val);                       // 0x0092b750
    void* DoInsertValue(void* pos, void* val);                // 0x00554c30
    void  DestroyValues(void* begin, void* end) {             // 0x0084aad0
        ((WStringVector*)this)->DestroyValues((WString_s00849f70*)begin, (WString_s00849f70*)end);
    }
};

struct IntPoint2D { int x, y; };
struct ComponentSize { float width, height; };
struct UvQuad { float u0; float v; float u1; float w; float x; };

// [NO HEADER IN src/game/include — PDB/symbol table only]
struct ComboBoxDrawable {
    const void* mpDrawableTable;              // +0x00
    const void* mpSerializableTable;          // +0x04
    int mnRefCount;                           // +0x08
    const void* mpComponentImageTable;        // +0x0c
    AutoRefCountIface* mpComponentImages[3];  // +0x10..0x1b

    ComboBoxDrawable();                                             // 0x00969000
    static void* __stdcall CreateInstance(void* unused, void* ctx); // 0x00969060
    bool GetNaturalSize(float* out, uint32_t a, uint32_t which);    // 0x00967f00
    void CreateRenderables(void* pRenderCtx, const float* pRect, unsigned* pParams); // 0x00968da0
    void* GetComponentImage(uint32_t index);                        // 0x00967f40
};

struct ComboBoxDrawableComponentIface {
    uint32_t mVtable;                         // +0x00 (at ComboBoxDrawable + 0x0c)
    AutoRefCountIface* mpComponentImages[3];  // +0x04
    void SetComponentImage(uint32_t index, AutoRefCountIface* image); // 0x00967f60
};

// [NO HEADER IN src/game/include — PDB/symbol table only]
struct WinComboBox {
    uint32_t mVptr0;                  // +0x000 (Window primary vtable)
    uint32_t mVptr1;                  // +0x004 (ISerializable subobject vtable)
    uint32_t mBase008[0xb];           // +0x008..0x033
    void*    mpWinMgr;                // +0x034
    void*    mpWinParent;             // +0x038
    WStringVectorLayout mAltValues;   // +0x03c..0x04f
    uint32_t mBase050[0xc];           // +0x050..0x07f
    void*    mpData080;               // +0x080
    void*    mpData084;               // +0x084
    EA::RectT<float> mArea;           // +0x088..0x097
    uint32_t mBase098[0xa];           // +0x098..0x0bf
    uint32_t mTextStyle;              // +0x0c0
    uint32_t mBase0c4[0x45];          // +0x0c4..0x1d7
    int32_t  mTextOffsetX;            // +0x1d8
    int32_t  mTextOffsetY;            // +0x1dc
    void*    mpFillDrawable;          // +0x1e0
    uint32_t mBase1e4[0xa];           // +0x1e4..0x20b
    uint32_t mComboVptr;              // +0x20c (IWinComboBox subobject)
    int32_t  mComboVptr1;             // +0x210
    int32_t  mHoverComponent;         // +0x214
    int32_t  mPressedComponent;       // +0x218
    int32_t  mSelectedIndex;          // +0x21c
    uint32_t mnColor[6];              // +0x220..0x237
    int32_t  mReserved238;            // +0x238
    uint32_t mComboFlags;             // +0x23c
    int32_t  mAlignment;              // +0x240
    uint8_t  mbPropValue;             // +0x244
    uint8_t  mbDropdownOpen;          // +0x245
    uint16_t mFlagsPad246;            // +0x246
    WStringVectorLayout mValueList;   // +0x248..0x25b
    void*    mpDropdownList;          // +0x25c
    EA::RectT<float> mrComponentArea[3]; // +0x260..0x28f
    EA::UTFWin::cDropShadowDescriptor mDropShadow; // +0x290..0x2b7

    void InvalidateAll();                                           // 0x00967980
    bool ShutdownCombo();                                           // 0x009679c0
    bool OnMouseDown(uint32_t a, uint32_t b, uint32_t flags, int btn); // 0x00967b10
    bool OnMouseUp(float x, float y, uint32_t flags, uint8_t modifiers); // 0x00967bc0
    uint8_t OnMouseMove(float x, float y, uint32_t flags);          // 0x00967c90
    uint8_t OnFocusChange(int type, void* pWnd);                    // 0x00967cd0
    uint8_t OnStateUpdate();                                        // 0x00967d10
    void OnPropValue(uint32_t value);                               // 0x00967d40
    void RenderComponent(void* pRenderCtx, uint32_t component);     // 0x00968230
    int  PickComponent(float x, float y);                           // 0x00968350
    void Refresh();                                                 // 0x00968400
    void ShowListBox();                                             // 0x009686b0
    bool OnRebuild(EA::UTFWin::RenderContext* context);             // 0x009690c0
    unsigned FindValue(const wchar_t* s);                           // 0x00969360
    WinComboBox();                                                  // 0x00969450
    ~WinComboBox();                                                 // 0x009695d0
    bool CalcSize(void* unused, float* out);                        // 0x00969650
    bool SetValue(unsigned idx, const wchar_t* s);                  // 0x00969870
    bool RemoveValue(unsigned idx);                                 // 0x00969920
    void AddValue(const wchar_t* s);                                // 0x00969950
    bool InsertValue(unsigned idx, const wchar_t* s);               // 0x009699d0
    void RemoveAllValues();                                         // 0x00969a60
};

struct WinComboBoxSerializable {
    void InvalidateAllLayout();                                     // 0x00967d20
    void InvalidateLayout();                                        // 0x009609b0
};

struct WinComboBoxIface {
    void SetFlags(uint32_t value);                                  // 0x00967a60
    void SetDrawable(void* pDrawable);                              // 0x00967ac0
    void OnModalWindowEnd(void* pModal, void* pUnused);                            // 0x00967d80
    void SetColor(uint32_t index, uint32_t color);                  // 0x00967e20
    uint32_t GetColor(uint32_t index);                              // 0x00967e40
    void SetAlignment(uint32_t value);                              // 0x00967e80
    void* GetDrawable();                                            // 0x00968210
    uint32_t GetValue(uint32_t index);                              // 0x00968c10
    void SetCurrentSelection(int index, uint8_t notify);            // 0x00968c50
};

static __forceinline WinComboBox* OwnerCombo(void* pSubobj)
{
    return reinterpret_cast<WinComboBox*>(reinterpret_cast<char*>(pSubobj) - 0x20c);
}

static inline void VCALL0(void* o, int off) {
    ((void (__thiscall*)(void*))(*(void***)o)[off / 4])(o);
}
static inline uint32_t VCALL0R(void* o, int off) {
    return ((uint32_t (__thiscall*)(void*))(*(void***)o)[off / 4])(o);
}
static inline void VCALL1(void* o, int off, uint32_t a) {
    ((void (__thiscall*)(void*, uint32_t))(*(void***)o)[off / 4])(o, a);
}
static inline uint32_t VCALL1R(void* o, int off, uint32_t a) {
    return ((uint32_t (__thiscall*)(void*, uint32_t))(*(void***)o)[off / 4])(o, a);
}
static inline uint32_t VCALL2R(void* o, int off, uint32_t a, uint32_t b) {
    return ((uint32_t (__thiscall*)(void*, uint32_t, uint32_t))(*(void***)o)[off / 4])(o, a, b);
}

static inline void RenderPart(WinComboBox* combo, EA::UTFWin::RenderContext* context, uint32_t component)
{
    ((void (__thiscall*)(void*, EA::UTFWin::RenderContext*, uint32_t))(*(void***)combo)[0x98 / 4])(combo, context, component);
}

// @ 0x00967860
const char* __stdcall FUN_00967860(int) { return "ComboBoxDrawable"; }

// @ 0x00967890
extern "C" uint8_t __cdecl WinComboBox_SetValuesProp(uint32_t pTarget, uint32_t pArray)
{
    uint32_t obj = *reinterpret_cast<uint32_t*>(pTarget + 4);
    if (obj != 0) {
        uint8_t* sub = reinterpret_cast<uint8_t*>(obj + 0x20c);
        VCALL0(sub, 0x2c);
        uint32_t arr = *reinterpret_cast<uint32_t*>(pArray + 4);
        if (arr != 0) {
            for (uint32_t i = 0; i < *reinterpret_cast<uint32_t*>(pArray + 8); i++)
                VCALL1(sub, 0x20, *reinterpret_cast<uint32_t*>(arr + i * 4));
        }
        return 1;
    }
    return 0;
}

// @ 0x009678f0
extern "C" uint8_t __cdecl WinComboBox_GetValuesProp(uint32_t* pOut, uint32_t pTarget, uint32_t pInfo, uint32_t* pAlloc)
{
    uint32_t obj = *reinterpret_cast<uint32_t*>(pTarget + 4);
    if (obj != 0) {
        uint8_t* sub = reinterpret_cast<uint8_t*>(obj + 0x20c);
        uint32_t n = VCALL0R(sub, 0x3c);
        pOut[2] = n;

        uint32_t* arr = ((uint32_t* (__thiscall*)(void*, uint32_t, int))
            (*reinterpret_cast<void***>(pAlloc))[0])(pAlloc, n * 4, 4);
        pOut[1] = reinterpret_cast<uint32_t>(arr);

        uint32_t kind = (*reinterpret_cast<uint16_t*>(pInfo + 0xc)) & 0xfff;
        pOut[0] = reinterpret_cast<uint32_t*>(kSerTypeTable)[kind];

        if (arr != 0) {
            uint32_t* dst = arr;
            for (uint32_t i = 0; i < n; i++, dst++)
                *dst = VCALL1R(sub, 0x34, i);
        }
        return 1;
    }
    return 0;
}

// @ 0x00967980
void WinComboBox::InvalidateAll()
{
    VCALL1(this, 0x8c, 1);
    ShadowDesc* ds = reinterpret_cast<ShadowDesc*>(&this->mDropShadow);
    ds->SetMode1(this->mDropShadow.mSize);
    ds->SetMode2(this->mDropShadow.mStrength);
    ((WindowLayout*)this)->SerUpdate();
}

// @ 0x009679c0
bool WinComboBox::ShutdownCombo()
{
    void* mgr = GetManager_00957f30();
    if (mgr != 0) {
        void* m2 = GetManager_00957f30();
        void* combo = reinterpret_cast<void*>(VCALL0R(m2, 0x84));
        if (combo != 0) {
            if (VCALL1R(combo, 0x0c, 0xaf1ee902)) {
                if (VCALL0R(combo, 0x1c) == reinterpret_cast<uint32_t>(this)) {
                    void* m3 = GetManager_00957f30();
                    ((void (__thiscall*)(void*, void*, int))
                        (*reinterpret_cast<void***>(m3))[0x78 / 4])(m3, combo, 0);
                }
            }
        }
    }
    return reinterpret_cast<WindowLayout*>(this)->WindowLayout::Shutdown();
}

// @ 0x00967a60
void WinComboBoxIface::SetFlags(uint32_t value)
{
    void** v = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(this) - 0x20c);
    reinterpret_cast<uint32_t*>(this)[0x30 / 4] = value;
    ((void (__thiscall*)(void*, int))v[0x8c / 4])(reinterpret_cast<uint8_t*>(this) - 0x20c, 1);
}

// @ 0x00967ac0
void WinComboBoxIface::SetDrawable(void* pDrawable)
{
    uint32_t arg = pDrawable ? VCALL0R(pDrawable, 0x10) : 0;
    VCALL1(reinterpret_cast<uint8_t*>(this) - 0x208, 0xb0, arg);
    VCALL1(reinterpret_cast<uint8_t*>(this) - 0x20c, 0x8c, 1);
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);

struct il2c_vc0_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc1_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39(float, float);
};
struct il2c_vc2_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual int s21(int);
};
struct il2c_vc3_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc4_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual int s21(int);
};
struct il2c_vc5_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc6_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
};
struct il2c_vc7_s00967b10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
// @ 0x00967b10
bool WinComboBox::OnMouseDown(uint32_t a, uint32_t b, uint32_t flags, int btn)
{
    if ((int)btn == 8) {
        int t1006 = (int)this + 4;
        if ((unsigned char)((unsigned char)((int)((il2c_vc0_s00967b10*)t1006)->s10()) & (unsigned char)2) != (unsigned char)0) {
            int t1014 = (int)((il2c_vc1_s00967b10*)this)->s39((float)((float)((*(float*)&a))), (float)((float)((*(float*)&b))));
            mPressedComponent = t1014;
            if (t1014 != (-1)) {
                if (((int)((il2c_vc2_s00967b10*)(*(int*)&mpWinMgr))->s21(1)) != t1006) {
                    ((il2c_vc3_s00967b10*)(*(int*)&mpWinMgr))->s22(1, t1006);
                }
                if (((int)((il2c_vc4_s00967b10*)(*(int*)&mpWinMgr))->s21(0)) != t1006) {
                    ((il2c_vc5_s00967b10*)(*(int*)&mpWinMgr))->s22(0, t1006);
                }
                ((il2c_vc6_s00967b10*)this)->s37();
                ((il2c_vc7_s00967b10*)t1006)->s36();
            }
        }
        return true;
    }
    return false;
}

// the virtual members of the combo box and its window half that the mouse handlers call
struct ComboBoxHitTest_s00967bc0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual int GetComponentAt(float x, float y);   // +0x9c
};
struct ComboBoxWindow_s00967bc0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void Invalidate();                      // +0x90
};
// @ 0x00967bc0
bool WinComboBox::OnMouseUp(float x, float y, uint32_t flags, uint8_t modifiers)
{
    (void)flags;
    if ((modifiers & 8) == 0) {
        void* window = this ? &this->mVptr1 : 0;
        if (static_cast<IWindowMgrVtbl*>(mpWinMgr)->GetCapture(1) == window)
        {
            void* __restrict captured = &this->mVptr1;
            static_cast<IWindowMgrVtbl*>(mpWinMgr)->ReleaseCapture(1, captured);
        }
        if (static_cast<IWindowMgrVtbl*>(mpWinMgr)->GetCapture(0) == &this->mVptr1)
            static_cast<IWindowMgrVtbl*>(mpWinMgr)->ReleaseCapture(0, &this->mVptr1);
        if (mbDropdownOpen) {
            mPressedComponent = reinterpret_cast<ComboBoxHitTest_s00967bc0*>(this)->GetComponentAt(x, y);
            mHoverComponent = -1;
        } else {
            mPressedComponent = -1;
            mHoverComponent = reinterpret_cast<ComboBoxHitTest_s00967bc0*>(this)->GetComponentAt(x, y);
        }
        reinterpret_cast<ComboBoxWindow_s00967bc0*>(&this->mVptr1)->Invalidate();
        return true;
    }
    return false;
}

// @ 0x00967c90
uint8_t WinComboBox::OnMouseMove(float x, float y, uint32_t flags)
{
    (void)flags;
    int32_t r = ((int32_t (__thiscall*)(void*, float, float))
        (*reinterpret_cast<void***>(this))[0x9c / 4])(this, x, y);
    if (this->mHoverComponent != r) {
        void* s4 = &this->mVptr1;
        this->mHoverComponent = r;
        VCALL0(s4, 0x90);
    }
    return 1;
}

// @ 0x00967cd0
uint8_t WinComboBox::OnFocusChange(int type, void* pWnd)
{
    if (type == 1) {
        void* s4 = (this != 0) ? reinterpret_cast<uint8_t*>(this) + 4 : 0;
        if (pWnd != s4 && this->mHoverComponent != -1) {
            this->mHoverComponent = -1;
            VCALL0(reinterpret_cast<uint8_t*>(this) + 4, 0x90);
        }
    }
    return 1;
}

// @ 0x00967d10
uint8_t WinComboBox::OnStateUpdate()
{
    VCALL0(this, 0x90);
    return 1;
}

// @ 0x00967d20
void WinComboBoxSerializable::InvalidateAllLayout()
{
    uint8_t* base = reinterpret_cast<uint8_t*>(this) - 4;
    void** vt = *reinterpret_cast<void***>(base);
    ((void (__thiscall*)(void*, int))vt[0x8c / 4])(base, 1);
    this->InvalidateLayout();
}

// @ 0x00967d40
void WinComboBox::OnPropValue(uint32_t value)
{
    if (this->mbPropValue != static_cast<uint8_t>(value)) {
        this->mbPropValue = static_cast<uint8_t>(value);
        reinterpret_cast<IWindowVtbl*>(&this->mVptr1)->OnPropValue(8, static_cast<int>(value));
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41(int, int);
};
struct il2c_vc2_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int);
};
struct il2c_vc3_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc4_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55();
    virtual void s56(int);
};
struct il2c_vc6_s00967d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
// @ 0x00967d80
void WinComboBoxIface::OnModalWindowEnd(void* pModal, void* pUnused)
{
    int v_l4;
    int t1002 = (int)pModal;
    _ReadWriteBarrier();
    *(unsigned char*)((char*)this + 53) = 0;
    if (t1002 != 0) {
        int t1008 = (int)((il2c_vc0_s00967d80*)t1002)->s3((int)((-1356928766)));
        if (t1008 != 0) {
            if ((unsigned char)((int)((il2c_vc1_s00967d80*)t1008)->s41(((int)&v_l4), ((int)&pModal))) != (unsigned char)0) {
                ((il2c_vc2_s00967d80*)(((int)this + (-4))))->s17((int)pModal, 1);
            }
        }
        if (((int)((il2c_vc3_s00967d80*)t1002)->s4()) != 0) {
            ((il2c_vc5_s00967d80*)((int)((il2c_vc4_s00967d80*)t1002)->s4()))->s56(t1002);
        }
    }
    int t1045 = (-1);
    *(int*)((char*)this + 8) = t1045;
    *(int*)((char*)this + 4) = t1045;
    ((il2c_vc6_s00967d80*)(((int)this + (-524))))->s36();
}

// @ 0x00967e20
void WinComboBoxIface::SetColor(uint32_t index, uint32_t color)
{
    if (index < 6)
        OwnerCombo(this)->mnColor[index] = color;
}

// @ 0x00967e40
uint32_t WinComboBoxIface::GetColor(uint32_t index)
{
    if (index < 6)
        return OwnerCombo(this)->mnColor[index];
    return 0;
}

// @ 0x00967e80
void WinComboBoxIface::SetAlignment(uint32_t value)
{
    void** v = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(this) - 0x20c);
    reinterpret_cast<int32_t*>(this)[0x34 / 4] = static_cast<int32_t>(value);
    ((void (__thiscall*)(void*, int))v[0x8c / 4])(reinterpret_cast<uint8_t*>(this) - 0x20c, 1);
}

// @ 0x00967f00
bool ComboBoxDrawable::GetNaturalSize(float* out, uint32_t a, uint32_t which)
{
    (void)a;
    switch (which) {
    case 2:
        if (this->mpComponentImages[2] != 0) {
            out[0] = static_cast<float>(reinterpret_cast<const int*>(reinterpret_cast<EA::UTFWin::Image*>(this->mpComponentImages[2])->mSize)[0]) * g_kOneQuarter;
            out[1] = static_cast<float>(reinterpret_cast<const int*>(reinterpret_cast<EA::UTFWin::Image*>(this->mpComponentImages[2])->mSize)[1]);
            return true;
        }
        break;
    }
    return false;
}

// @ 0x00967f40
void* ComboBoxDrawable::GetComponentImage(uint32_t index)
{
    if (index < 3)
        return this->mpComponentImages[index];
    return 0;
}

// @ 0x00967f60
void ComboBoxDrawableComponentIface::SetComponentImage(uint32_t index, AutoRefCountIface* image)
{
    if (index < 3) {
        AutoRefCountIface* old = this->mpComponentImages[index];
        if (old != image) {
            if (old)
                old->Release();
            this->mpComponentImages[index] = image;
            if (image)
                image->AddRef();
        }
    }
}

// @ 0x009680e0
const char* __stdcall FUN_009680e0(int) { return "WinComboBox"; }

// @ 0x009680f0
EA::RectT<float> TransformRect(EA::UTFWin::IWindow* pSource, EA::UTFWin::IWindow* pTarget, const EA::RectT<float>& rect)
{
    EA::Point2DT<float> lt(rect.mLeft, rect.mTop);
    EA::Point2DT<float> rb(rect.mRight, rect.mBottom);
    lt = pTarget->ScreenToWindow(pSource->WindowToScreen(lt));
    rb = pTarget->ScreenToWindow(pSource->WindowToScreen(rb));
    EA::RectT<float> result;
    result.mLeft = lt.x;
    result.mTop = lt.y;
    result.mRight = rb.x;
    result.mBottom = rb.y;
    return result;
}

// @ 0x00968210
void* WinComboBoxIface::GetDrawable()
{
    IWinProp* obj = static_cast<IWinProp*>(OwnerCombo(this)->mpFillDrawable);
    if (obj)
        return obj->GetProp(0xef552a8d);
    return 0;
}

// @ 0x00968230
void WinComboBox::RenderComponent(void* pRenderCtx, uint32_t component)
{
    if (this->mpFillDrawable) {
        if (component >= 3)
            return;
        struct ComponentRenderInfo {
            int state;
            uint32_t component;
            void* pOffsetY;
            int32_t offsetX;
        } info;
        info.state = 0;
        info.component = component;
        info.pOffsetY = reinterpret_cast<void*>(this->mTextOffsetY);
        info.offsetX = this->mTextOffsetX;
        int flags = reinterpret_cast<IWindowVtbl*>(&this->mVptr1)->GetState();
        if (!(flags & 2))
            info.state = 1;
        else if (this->mPressedComponent == static_cast<int>(component))
            info.state = 3;
        else if (this->mHoverComponent == static_cast<int>(component))
            info.state = 2;
        static_cast<IDrawableVtbl*>(this->mpFillDrawable)->Render(pRenderCtx, &this->mrComponentArea[component], &info);
        return;
    }
    if (component != 0)
        return;
    if (!this->mTextOffsetY)
        return;
    Batch2D* batch = static_cast<RenderCtx*>(pRenderCtx)->Begin2D(0);
    batch->SetColor(this->mTextOffsetY);
    batch->Rect(0.0f, 0.0f, this->mArea.mRight - this->mArea.mLeft, this->mArea.mBottom - this->mArea.mTop);
}

// @ 0x00968350
int WinComboBox::PickComponent(float x, float y)
{
    if (this->mrComponentArea[2].mLeft <= x && this->mrComponentArea[2].mTop <= y &&
        x < this->mrComponentArea[2].mRight && y < this->mrComponentArea[2].mBottom)
        return 2;
    if (this->mrComponentArea[1].mLeft <= x && this->mrComponentArea[1].mTop <= y &&
        x < this->mrComponentArea[1].mRight && y < this->mrComponentArea[1].mBottom)
        return 1;
    if (this->mrComponentArea[0].mLeft <= x && this->mrComponentArea[0].mTop <= y &&
        x < this->mrComponentArea[0].mRight && y < this->mrComponentArea[0].mBottom)
        return 0;
    return -1;
}

static inline const float& MinSize(const float& a, const float& b)
{
    return b < a ? b : a;
}

// @ 0x00968400
void WinComboBox::Refresh()
{
    IFillDrawableVtbl* fill = static_cast<IFillDrawableVtbl*>(this->mpFillDrawable);
    void* comboDrawable = fill ? fill->GetProp(0xef552a8d) : 0;
    if (this->mbPropValue && comboDrawable) {
        VCALL1(this, 0x8c, 0);

        float border = 0.0f;
        if (this->mComboFlags & 1)
            border = 1.0f;

        ComponentSize sizes[3];
        for (uint32_t i = 0; i < 3; ++i) {
            ComponentSize size;
            if (!static_cast<IFillDrawableVtbl*>(this->mpFillDrawable)->GetComponentSize(&size, 0, i)) {
                const EA::RectT<float>& area = *reinterpret_cast<const EA::RectT<float>*>(VCALL0R(&this->mVptr1, 0x38));
                size.width = area.mRight - area.mLeft;
                size.height = area.mBottom - area.mTop;
                if (i == 2)
                    size.width = MinSize(size.height, size.width * 0.33333334f);
            }
            sizes[i].width = size.width;
            sizes[i].height = size.height;
        }

        EA::RectT<float>* parts = this->mrComponentArea;
        if (this->mAlignment == 1) {
            parts[2].mLeft = (this->mArea.mRight - this->mArea.mLeft) - sizes[2].width - border;
            parts[2].mRight = (this->mArea.mRight - this->mArea.mLeft) - border;
            parts[2].mTop = ((this->mArea.mBottom - this->mArea.mTop) - sizes[2].height - border * 2.0f) * 0.5f + border;
            parts[2].mBottom = parts[2].mTop + sizes[2].height;
            parts[1].mRight = parts[2].mLeft;
            parts[1].mLeft = 0.0f;
        } else {
            parts[2].mLeft = border;
            parts[2].mRight = sizes[2].width + border;
            parts[2].mTop = ((this->mArea.mBottom - this->mArea.mTop) - sizes[2].height - border * 2.0f) * 0.5f + border;
            parts[2].mBottom = parts[2].mTop + sizes[2].height;
            parts[1].mLeft = parts[2].mRight;
            parts[1].mRight = this->mArea.mRight - this->mArea.mLeft;
        }
        parts[1].mTop = 0.0f;
        parts[1].mBottom = this->mArea.mBottom - this->mArea.mTop;
        parts[0].mLeft = 0.0f;
        parts[0].mRight = sizes[0].width;
        parts[0].mTop = 0.0f;
        parts[0].mBottom = sizes[0].height;
        VCALL0(&this->mVptr1, 0x90);
    }
}

// @ 0x009686b0
void WinComboBox::ShowListBox()
{
    if (this->mValueList.mpBegin == this->mValueList.mpEnd)
        return;
    if (!this->mpWinMgr)
        return;
    if (!VCALL0R(this->mpWinMgr, 4))
        return;

    void* grid = AllocAligned(0xa90, 8, "UTFWin/WinGrid", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    if (grid)
        grid = WinGrid_Ctor(grid);
    void* gridIface = grid ? reinterpret_cast<char*>(grid) + 0x20c : 0;

    VCALL0(&this->mVptr1, 0x114);

    if (!gridIface)
        return;

    IWinGridVtbl* gridObj = static_cast<IWinGridVtbl*>(gridIface);
    void** gridVt = *reinterpret_cast<void***>(gridIface);
    static const int kFlags[18] = { 1, 2, 4, 8, 0x10, 0x20, 0x40, 0x80, 0x200, 0x400, 0x800,
                                    0x2000, 0x2000, 0x4000, 0x1000, 0x8000, 0x10000, 0x20000 };
    for (int i = 0; i < 18; ++i) {
        int v = 0;
        if (i == 2 || i == 7 || i == 9 || i == 11 || i == 12)
            v = 1;
        else if (i == 8)
            v = static_cast<int>(this->mComboFlags & 1);
        gridObj->SetFlag(kFlags[i], v);
    }

    float one = (this->mComboFlags & 1) ? 1.0f : 0.0f;
    gridObj->SetBorder(one, one, one, one);
    gridObj->SetMargins(g_kTwoThirds, g_kTwoThirds, g_kTwoThirds, g_kTwoThirds);
    gridObj->SetModeBC(1, 0);
    gridObj->SetMode98(1, 1);
    {
        float* r = reinterpret_cast<float*>(VCALL0R(&this->mVptr1, 0x38));
        gridObj->SetWidth(r[2] - r[0]);
    }
    if (this->mpDropdownList)
        ((void (__thiscall*)(void*, void*))gridVt[0x208 / 4])(gridIface, this->mpDropdownList);
    gridObj->SetDropdown(this->mpDropdownList);
    gridObj->SetColor(0, this->mnColor[0]);
    gridObj->SetColor(1, this->mnColor[1]);
    gridObj->SetColor(5, this->mnColor[3]);
    gridObj->SetColor(4, this->mnColor[2]);
    gridObj->SetColor(7, this->mnColor[5]);
    gridObj->SetColor(6, this->mnColor[4]);
    {
        IGridWin2Vtbl* w2 = static_cast<IGridWin2Vtbl*>(gridObj->GetWindow());
        w2->SetBgColor(this->mnColor[1]);
        w2->SetOwner(this);
    }

    uint32_t count = this->mValueList.size();
    for (uint32_t i = 0; i < count; ++i) {
        const wchar_t* label = this->mValueList.mpBegin[i].mpBegin;
        ((void (__thiscall*)(void*, int, int, int))gridVt[0x1a4 / 4])(
            gridIface, 0, static_cast<int>(i), reinterpret_cast<int>(label));
    }

    gridObj->SetSel(0, this->mSelectedIndex);
    {
        void* w3 = gridObj->GetWindow();
        void* prev = this->mpDropdownList;
        void** prevVt = *reinterpret_cast<void***>(prev);
        if (((int (__thiscall*)(void*, void*))prevVt[0xd8 / 4])(prev, 0)) {
            ((void* (__thiscall*)(void*))prevVt[0x34 / 4])(prev);
            void* parent = this->mpWinParent ? reinterpret_cast<char*>(this->mpWinParent) + 4 : 0;
            EA::RectT<float> area = TransformRect((EA::UTFWin::IWindow*)parent, (EA::UTFWin::IWindow*)prev, this->mArea);
            (void)area;
            gridObj->SetCellSize(-1, this->mReserved238, this->mArea.mRight - this->mArea.mLeft, 0.0f);
            ((void (__thiscall*)(void*, int, int))gridVt[0x188 / 4])(gridIface, 0, this->mSelectedIndex);
            (void)w3;
        }
    }
}

// @ 0x00968c10
uint32_t WinComboBoxIface::GetValue(uint32_t index)
{
    char* il2c_v0;
    int t1001;
    il2c_v0 = (char*)this + 60;
    if ((unsigned int)index < (unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 4)) {
        return (uint32_t)(*(int*)((char*)((int)index * 16) + *(int*)((char*)this + 60)));
    }
    return (uint32_t)(0);
}

struct il2c_vc0_s00968c50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68();
    virtual void s69(int);
};
struct il2c_vc1_s00968c50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
// @ 0x00968c50
void WinComboBoxIface::SetCurrentSelection(int index, uint8_t notify)
{
    char* il2c_v0;
    int t1004;
    int v_l28[7];
    int t8 = (int)index;
    if (t8 != *(int*)((char*)this + 16)) {
        il2c_v0 = (char*)this + 60;
        if ((unsigned int)t8 >= (unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 4)) {
            t8 = ((*(volatile int*)((char*)this + 64) - *(int*)((char*)this + 60)) >> 4) - 1;
        }
        *(int*)((char*)this + 16) = t8;
        if (notify != 0) {
            int t1010 = *(int*)((char*)this - 392);
            (v_l28[2]) = 1330980840;
            if (t1010 != 0) {
                (v_l28[3]) = t1010;
            } else {
                (v_l28[3]) = *(int*)((char*)this - 396);
            }
            (v_l28[4]) = t8;
            ((il2c_vc0_s00968c50*)(((int)this + (-520))))->s69(((int)&v_l28));
        }
        ((il2c_vc1_s00968c50*)(((int)this + (-520))))->s36();
    }
}

// @ 0x00968da0
void ComboBoxDrawable::CreateRenderables(void* pRenderCtx, const float* pRect, unsigned* pParams)
{
    Batch2D* batch = static_cast<RenderCtx*>(pRenderCtx)->Begin2D(0);
    batch->SetColor(0xffffffff);

    uint32_t component = pParams[1];
    AutoRefCountIface* image = mpComponentImages[component];
    switch (component) {
    case 1:
        if (image)
            batch->DrawImage(pRect[0], pRect[1], image);
        else
            EA::UTFWin::Drawing::DrawStdButton(static_cast<EA::UTFWin::Canvas*>(batch), pRect, pParams[2], pParams[0] & 0xf, 2.0f);
        break;
    case 2:
        if (image) {
            float u = 0.0f;
            switch (pParams[0] & 7) {
            case 0: u = (pParams[0] & 8) ? 0.75f : 0.25f; break;
            case 1: u = 0.0f; break;
            case 2: u = 0.5f; break;
            case 3: u = 0.75f; break;
            }
            float uv[4] = { u, 0.0f, u + 0.25f, 1.0f };
            batch->DrawSprite(pRect, image, uv);
        } else {
            uint32_t state = pParams[0] & 7;
            EA::UTFWin::Drawing::DrawStdButton(static_cast<EA::UTFWin::Canvas*>(batch), pRect, pParams[2], pParams[0] & 0xf, 4.0f);
            if (state == 1)
                batch->SetColor(0xffc0c0c0);
            else
                batch->SetColor(0xff000000);

            float insetX = (pRect[2] - pRect[0]) * 0.2857143f;
            float insetY = (pRect[3] - pRect[1]) * 0.2857143f;
            float shiftX = (state == 3) ? 1.0f : 0.0f;
            float shiftY = (state == 3) ? 1.0f : 0.0f;
            batch->DrawPoly(PolyPoint(pRect[0] + shiftX + insetX, pRect[1] + shiftY + insetY),
                            PolyPoint(pRect[2] - insetX + shiftX, pRect[1] + shiftY + insetY),
                            PolyPoint((pRect[2] - pRect[0]) * 0.5f + pRect[0] + shiftX, pRect[3] - insetY + shiftY),
                            PolyPoint(pRect[0] + shiftX + insetX, pRect[1] + shiftY + insetY));
        }
        break;
    }
}

// @ 0x00969000
ComboBoxDrawable::ComboBoxDrawable()
{
    // Keep the two observed base-interface table stores distinct.
    *reinterpret_cast<const void* volatile*>(&mpSerializableTable) = g_vtbl_ResourceAsync;
    _ReadWriteBarrier();
    mnRefCount = 0;
    mpComponentImageTable = g_13fa72c;
    _ReadWriteBarrier();
    mpDrawableTable = g_vtbl_ComboBoxDrawable0;
    mpSerializableTable = g_vtbl_ComboBoxDrawable1;
    mpComponentImageTable = g_vtbl_ComboBoxDrawable2;
    mpComponentImages[0] = 0;
    mpComponentImages[1] = 0;
    mpComponentImages[2] = 0;
}

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_01441670[];
extern "C" unsigned char g_01441688[];
extern "C" unsigned char g_014416a0[];
extern "C" unsigned char g_014416c8[];
#pragma pack(push, 1)
struct il2c_bc0_s00969060 { virtual void f();  __forceinline il2c_bc0_s00969060() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00969060 { virtual void f();  __forceinline il2c_bc1_s00969060() {  } };
#pragma pack(pop)
// @ 0x00969060
void* __stdcall ComboBoxDrawable::CreateInstance(void* unused, void* ctx)
{
    int t7 = (int)ctx;
    if (t7 == 0) {
        t7 = (int)GetDefaultAllocator_009512c0();
    }
    int t1006 = (int)AllocAligned(28, 4, (char const *)g_014416c8, (EA::Allocator::ICoreAllocator *)t7);
    if (t1006 != 0) {
        ((il2c_bc0_s00969060*)((char*)t1006 + 4))->il2c_bc0_s00969060::il2c_bc0_s00969060();
        *(int*)((char*)t1006 + 8) = 0;
        ((il2c_bc1_s00969060*)((char*)t1006 + 12))->il2c_bc1_s00969060::il2c_bc1_s00969060();
        *(int*)t1006 = (int)g_014416a0;
        *(int*)((char*)t1006 + 4) = (int)g_01441688;
        char* op1 = (char*)t1006 + 12;
        *(int*)op1 = (int)g_01441670;
        *(int*)((char*)t1006 + 16) = 0;
        *(int*)((char*)t1006 + 20) = 0;
        *(int*)((char*)t1006 + 24) = 0;
        return (void*)t1006;
    }
    return (void*)0;
}

static inline void CopyRect(EA::RectT<float>& to, const EA::RectT<float>& from)
{
    to.mLeft = from.mLeft;
    to.mTop = from.mTop;
    to.mRight = from.mRight;
    to.mBottom = from.mBottom;
}

static inline void InsetRect(EA::RectT<float>& rect, float dx, float dy)
{
    rect.mLeft += dx;
    rect.mTop += dy;
    rect.mBottom -= dy;
    rect.mRight -= dx;
}

static inline EA::UTFWin::Draw2D& Begin2D(EA::UTFWin::RenderContext* context)
{
    return *reinterpret_cast<EA::UTFWin::Draw2D*>(reinterpret_cast<RenderCtx*>(context)->Begin2D(0));
}

// Typesetter::LayoutParagraph under the name EATextTypesetter.cpp defines it by; returns the number of glyphs.
static inline uint32_t LayoutText(EA::Text::Typesetter& typesetter, const wchar_t* text, uint32_t length,
                                  float left, float top, float right, float bottom,
                                  const EA::Text::TextStyle* style, EA::Text::LineLayout& layout, int flags)
{
    return reinterpret_cast<ns0089d3b0::Typesetter_lift&>(typesetter).LayoutParagraph(
        text, length, left, top, right, bottom, reinterpret_cast<const ns0089d3b0::TextStyle_lift*>(style),
        reinterpret_cast<ns0089d3b0::LineLayoutBase_lift*>(&layout), reinterpret_cast<void*>(flags));
}

// @ 0x009690c0
bool WinComboBox::OnRebuild(EA::UTFWin::RenderContext* context)
{
    RenderPart(this, context, 0);
    RenderPart(this, context, 1);

    if ((this->mComboFlags & 1) && (this->mPressedComponent != -1 || this->mHoverComponent != -1)) {
        EA::UTFWin::Draw2D& draw = Begin2D(context);
        draw.SetColor(0xff000000);
        draw.DrawRectangle(0.0f, 0.0f, this->mArea.mRight - this->mArea.mLeft, this->mArea.mBottom - this->mArea.mTop, 1.0f);
    }

    if (static_cast<uint32_t>(this->mSelectedIndex) < this->mValueList.size()) {
        const eastl::string16& value = this->mValueList.mpBegin[this->mSelectedIndex];
        if (!value.empty()) {
            EA::Text::StyleManager* styles = EA::Text::GetStyleManager(true);
            if (styles) {
                EA::Text::TextStyle* style = styles->GetStyle(this->mTextStyle, 0);
                if (style) {
                    uint32_t savedColor = style->mColor;
                    style->mColor = this->mnColor[0];

                    EA::RectT<float> textArea;
                    CopyRect(textArea, this->mrComponentArea[1]);
                    if (this->mComboFlags & 1)
                        InsetRect(textArea, 4.0f, 2.0f);
                    else
                        InsetRect(textArea, 3.0f, 1.0f);

                    EA::Text::Typesetter typesetter(0);
                    EA::Text::LineLayout lineLayout(0);
                    lineLayout.Clear(true);
                    uint32_t glyphCount = LayoutText(typesetter, value.mpBegin, value.length(), textArea.mLeft, textArea.mTop,
                                                                     textArea.mRight, textArea.mBottom, style, lineLayout, 0x7f);
                    EA::UTFWin::Draw2D& draw = Begin2D(context);
                    bool colorLocalized = static_cast<EA::UTFWin::WindowMgr*>(static_cast<void*>(
                        reinterpret_cast<EA::UTFWin::IWindow*>(&this->mVptr1)->GetManager()))->ColorLocalized();
                    this->mDropShadow.DrawTextGlyphs(draw, lineLayout.mGlyphArray.mpBegin, lineLayout.mGlyphLayoutInfoArray.mpBegin,
                                                     glyphCount, savedColor, *value.mpBegin, colorLocalized);
                    style->mColor = savedColor;
                }
            }
        }
    }
    RenderPart(this, context, 2);
    return true;
}

// EASTL 1.x string comparison, inlined into FindValue.
namespace {
inline size_t CharStrlen(const wchar_t* p)
{
    const wchar_t* pCurrent = p;
    while (*pCurrent)
        ++pCurrent;
    return (size_t)(pCurrent - p);
}

inline int CompareChars(const wchar_t* p1, const wchar_t* p2, size_t n)
{
    for (; n > 0; ++p1, ++p2, --n) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
    }
    return 0;
}

inline const int& MinAlt(const int& a, const int& b)
{
    return b < a ? b : a;
}

inline int CompareRanges(const wchar_t* pBegin1, const wchar_t* pEnd1,
                         const wchar_t* pBegin2, const wchar_t* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = CompareChars(pBegin1, pBegin2, (size_t)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}

inline int CompareString(const eastl::string16& str, const wchar_t* p)
{
    return CompareRanges(str.mpBegin, str.mpEnd, p, p + CharStrlen(p));
}
}

// @ 0x00969360
unsigned WinComboBox::FindValue(const wchar_t* s)
{
    if (s != 0) {
        const unsigned count = this->mAltValues.size();
        for (unsigned i = 0; i < count; ++i) {
            if (CompareString(this->mAltValues.mpBegin[i], s) == 0)
                return i;
        }
    }
    return 0xffffffffu;
}

static inline void InitDropShadow(EA::UTFWin::cDropShadowDescriptor& shadow)
{
    shadow.mSize = 0;
    shadow.mStrength = 2;
    shadow.mQuality = 3;
    shadow.mSizeX = 0.0f;
    shadow.mSizeY = 0.0f;
    shadow.mOffsetX = 0.0f;
    shadow.mOffsetY = 0.0f;
    shadow.mColor = 0;
    reinterpret_cast<ShadowDesc*>(&shadow)->SetMode2(2);
}
static inline void InitValueList(WStringVectorLayout& values)
{
    values.mpBegin = 0;
    values.mpEnd = 0;
    values.mpCapacity = 0;
}
// @ 0x00969450
WinComboBox::WinComboBox()
{
    reinterpret_cast<WindowLayout*>(this)->WindowLayout::WindowLayout();

    // Base subobject vtable, then the derived overrides (separate stores).
    *reinterpret_cast<volatile uint32_t*>(&this->mComboVptr) = reinterpret_cast<uint32_t>(g_vtbl_WinComboBox2);
    this->mVptr0 = reinterpret_cast<uint32_t>(g_vtbl_WinComboBox0);
    this->mVptr1 = reinterpret_cast<uint32_t>(g_vtbl_WinComboBox1);
    this->mComboVptr = reinterpret_cast<uint32_t>(g_vtbl_WinComboBox3);
    this->mComboVptr1 = reinterpret_cast<int32_t>(g_vtbl_WinComboBox4);

    this->mSelectedIndex = 0;
    this->mbPropValue = 0;
    this->mbDropdownOpen = 0;
    this->mHoverComponent = -1;
    this->mPressedComponent = -1;
    this->mReserved238 = -1;
    this->mComboFlags = 1;
    this->mAlignment = 1;
    InitValueList(this->mValueList);
    this->mpDropdownList = 0;

    InitDropShadow(this->mDropShadow);

    this->OnPropValue(1);
    memset(this->mrComponentArea, 0, sizeof(this->mrComponentArea));

    this->mnColor[0] = 0xff000000;
    this->mnColor[1] = 0xffece9d8;
    this->mnColor[2] = 0xffece9d8;
    this->mnColor[3] = 0xff737163;
    this->mnColor[4] = 0xffffffff;
    this->mnColor[5] = 0xff000000;
}

// @ 0x009695d0
WinComboBox::~WinComboBox()
{
    *reinterpret_cast<void* volatile*>(&this->mVptr0) = g_vtbl_WinComboBox0;
    *reinterpret_cast<void* volatile*>(&this->mVptr1) = g_vtbl_WinComboBox1;
    *reinterpret_cast<void* volatile*>(&this->mComboVptr) = g_vtbl_WinComboBox3;
    *reinterpret_cast<void* volatile*>(&this->mComboVptr1) = g_vtbl_WinComboBox4;
    IRefCounted* p = *reinterpret_cast<IRefCounted* volatile*>(&this->mpDropdownList);
    if (p)
        p->Release();
    this->mValueList.DestroyValues(this->mValueList.mpBegin, this->mValueList.mpEnd);
    eastl::string16* begin = this->mValueList.mpBegin;
    if (begin && *reinterpret_cast<int*>(reinterpret_cast<char*>(begin) - 4) != 0)
        operator delete[](begin);
    this->mComboVptr = reinterpret_cast<uint32_t>(vtbl_cEditorResource);
    reinterpret_cast<WindowLayout*>(this)->WindowLayout::~WindowLayout();
}

struct S1_s00969650 {
    float f_0;
    float f_4;
};
struct S3_s00969650 {
    int f_0;
    int f_4;
};
struct S4_s00969650 {
    float f_0;
};
struct B1_s00969650 { int m[332]; };   // the typesetter
struct B2_s00969650 { int m[44]; };    // the line layout
struct Str89cbc0 { void Append(unsigned int a); };                                  // 0x0089cbc0
struct TypesetterDtor { ~TypesetterDtor(); };                                       // 0x0089c540
void __fastcall FUN_008323d0(char* self, int unused);                               // 0x008323d0
extern "C" int __fastcall FUN_00898bd0(char* self, int edx_unused, int a4);        // 0x00898bd0

// @ 0x00969650
bool WinComboBox::CalcSize(void* unused, float* out)
{
    S1_s00969650* arg2 = (S1_s00969650*)out;
    B1_s00969650 n1;
    B2_s00969650 n2;
    struct { int m0; float m1; float m2; float m3; } ob1;
    S4_s00969650* obj1;
    float f1 = 40.0f;
    float f2 = 10.0f;
    int n3 = *(int*)((char*)this + 584);
    ob1.m2 = f1;
    ob1.m3 = f2;
    int il2c_f1f = 0;
    int il2c_f2g = 0;
    int il2c_f3h = 0;
    for (;;) {
        if (n3 != *(int*)((char*)this + 588)) {
            EA::Text::TextStyleManager* obj2 = (EA::Text::TextStyleManager*)EA::Text::GetStyleManager(true);
            if (obj2 == 0) {
                break;
            }
            int r1 = (int)obj2->GetStyle(this->mTextStyle, 0);
            if (this->mTextStyle != 0) {
                ((ns0089d3b0::Typesetter_lift*)&n1)->ns0089d3b0::Typesetter_lift::Typesetter_lift((void*)0);
                ((int (__thiscall*)(void*, int))&FUN_00898bd0)(&n2, 0);
                int n4 = (*(int*)((char*)this + 588) - *(int*)((char*)this + 584)) >> 4;
                if ((unsigned int)n4 > 0) {
                    int n5 = 0;
                    ob1.m0 = n4;
                    do {
                        S3_s00969650* obj3 = (S3_s00969650*)(*(int*)((char*)this + 584) + n5);
                        ((Str89cbc0*)&n2)->Append(1);
                        int n6 = obj3->f_0;
                        ((ns0089d3b0::Typesetter_lift*)&n1)->LayoutParagraph((const wchar_t*)n6, (obj3->f_4 - n6) >> 1, 0.0f, 0.0f, 100000.0f, 100000.0f, (const ns0089d3b0::TextStyle_lift*)r1, (ns0089d3b0::LineLayoutBase_lift*)&n2.m, (void*)0);
                        float f3 = *(float*)&n2.m[38];
                        S4_s00969650* obj4 = (S4_s00969650*)&n2.m[38];
                        if (!(f3 > ob1.m2)) {
                            obj4 = (S4_s00969650*)&ob1.m2;
                        }
                        ob1.m2 = obj4->f_0;
                        float f4 = *(float*)&n2.m[40] - *(float*)&n2.m[41];
                        ob1.m1 = f4;
                        S4_s00969650* obj5 = (S4_s00969650*)&ob1.m1;
                        if (!(f4 > ob1.m3)) {
                            obj5 = (S4_s00969650*)&ob1.m3;
                        }
                        float f5 = obj5->f_0;
                        n5 += 16;
                        ob1.m0 = (int)(ob1.m0 - 1);
                        ob1.m3 = f5;
                    } while (ob1.m0 != 0);
                }
                ((void (__thiscall*)(void*))&FUN_008323d0)(&n2);
                ((TypesetterDtor*)&n1)->~TypesetterDtor();
            }
            f1 = ob1.m2;
            f2 = ob1.m3;
        }
        arg2->f_4 = f2 + 6.0f;
        float f6 = f1 * 0.33333334f;
        obj1 = (S4_s00969650*)&ob1.m1;
        if (!(f6 > f2)) {
            il2c_f1f = 1;
            break;
        }
        float f7 = f2 + f1 + 4.0f;
        ob1.m1 = f7;
        *(float*)&ob1.m0 = 30.0f;
        if (f7 > 30.0f) {
            il2c_f3h = 1;
            break;
        }
        il2c_f2g = 1;
        break;
    }
    if (il2c_f3h == 0) {
        for (;;) {
            if (il2c_f2g == 0) {
                if (il2c_f1f == 0) {
                    return false;
                }
                float f8 = f1 * 2.0f + 4.0f;
                ob1.m1 = f8;
                *(float*)&ob1.m0 = 30.0f;
                if (f8 > 30.0f) {
                    break;
                }
            }
            obj1 = (S4_s00969650*)&ob1.m0;
            break;
        }
    }
    arg2->f_0 = obj1->f_0;
    return true;
}

// @ 0x00969870
bool WinComboBox::SetValue(unsigned idx, const wchar_t* s)
{
    WStringVectorLayout* v = &this->mAltValues;
    int diff = reinterpret_cast<int>(v->mpEnd) - reinterpret_cast<int>(v->mpBegin);
    _ReadWriteBarrier();
    if (idx < static_cast<unsigned>(diff >> 4)) {
        eastl::string16* dst = &v->mpBegin[idx];
        _ReadWriteBarrier();
        const wchar_t* p = s;
        while (*p) ++p;
        dst->assign(s, s + static_cast<unsigned>(p - s));
        return true;
    }
    return false;
}

// @ 0x00969920
bool WinComboBox::RemoveValue(unsigned idx)
{
    WStringVectorLayout* v = &this->mAltValues;
    if (idx < v->size()) {
        _ReadWriteBarrier();
        ((WStringVector*)v)->Erase((WStr6*)&v->mpBegin[idx]);
        return true;
    }
    return false;
}

// @ 0x00969950
void WinComboBox::AddValue(const wchar_t* s)
{
    cWString tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    tmp.RangeInitialize(s);

    WStringVectorLayout* vec = &this->mAltValues;
    eastl::string16* end = vec->mpEnd;
    if (reinterpret_cast<unsigned>(end) < reinterpret_cast<unsigned>(vec->mpCapacity)) {
        vec->mpEnd = end + 1;
        if (end)
            static_cast<String16Ops*>(end)->CopyCtor(reinterpret_cast<String16Ops*>(&tmp));
    } else {
        vec->DoInsertValue(end, &tmp);
    }
    if ((static_cast<int>(reinterpret_cast<char*>(tmp.mpCapacity) - reinterpret_cast<char*>(tmp.mpBegin)) & -2) > 2 && tmp.mpBegin)
        operator delete[](tmp.mpBegin);
}

// @ 0x009699d0
extern "C" bool __fastcall FUN_009699d0(char* self, int edx_unused, int a4, int a8)
{
    (void)edx_unused;
    WinComboBox* combo = reinterpret_cast<WinComboBox*>(self);
    WStringVectorLayout* vec = &combo->mAltValues;
    unsigned idx = static_cast<unsigned>(a4);
    if (idx <= vec->size()) {
        cWString tmp;
        tmp.mpBegin = 0;
        tmp.mpEnd = 0;
        tmp.mpCapacity = 0;
        tmp.RangeInitialize(reinterpret_cast<const wchar_t*>(a8));
        vec->insert(&vec->mpBegin[idx], &tmp);
        int capDiff = static_cast<int>(reinterpret_cast<char*>(tmp.mpCapacity) - reinterpret_cast<char*>(tmp.mpBegin));
        if ((capDiff & -2) > 2 && tmp.mpBegin)
            operator delete[](tmp.mpBegin);
        return true;
    }
    return false;
}

// @ 0x00969a60
void WinComboBox::RemoveAllValues()
{
    WStringVectorLayout* vec = &this->mAltValues;
    eastl::string16* begin = vec->mpBegin;
    eastl::string16* end = vec->mpEnd;
    eastl::string16* dst = static_cast<eastl::string16*>(CopyWStrings(end, end, begin));
    vec->DestroyValues(dst, vec->mpEnd);
    vec->mpEnd = vec->mpEnd - (end - begin);
}

// Retail wide-string range assign (0x00423650). The real definition is inline/COMDAT; defining it here gives
// this object the symbol its SetValue call resolves to.
template <>
__declspec(noinline) inline eastl::basic_string<wchar_t, eastl::allocator>&
eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last)
{
    unsigned n = last - first;
    unsigned cap = mpCapacity - mpBegin;
    if (n > cap) {
        wchar_t* pNew = new wchar_t[n + 1];
        if (cap > 1 && mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpCapacity = pNew + n;
    }
    if (n)
        memcpy(mpBegin, first, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
    return *this;
}
