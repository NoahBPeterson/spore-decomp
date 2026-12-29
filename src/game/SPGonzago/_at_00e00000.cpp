// src/game/SPGonzago/_at_00e00000.cpp -- migrated from slice(s) s00e0a4c0, s00e094f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_147f604[];

#include <new>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/AutoHandler.h"
#include <intrin.h>
#include <new>
#pragma intrinsic(_ReadWriteBarrier)
#include "SP/cGrid.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/RectT.h"
#include "EA/AutoRefCount.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cSpeciesProfile.h"
#include "cRefObject.h"
#include "SP/StimulusUtil.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/Accessor.h"
extern "C" char const kEditorAllocName[];
namespace EA { class PropertyValue { public: bool* GetBool(); }; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct IP_005c8480;
struct V_005c8480 {  // defined in SPEditors/SmallFunctions.cpp
    void f(IP_005c8480*, IP_005c8480 const&);  // 0x005c8480
};
struct cVectorBase {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern const float g_FloatOne;                               // 0x01485720  1.0f
extern wchar_t gEmptyString16[];                             // 0x01667bac  eastl::gEmptyString16

// ---- items of slice s00e094f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
extern "C" char  __cdecl FUN_00807690(void* window, int32_t refresh) throw(...);    // 0x00807690
extern const float g_FloatOne;                               // 0x01485720  1.0f
extern wchar_t gEmptyString16[];                             // 0x01667bac  eastl::gEmptyString16
struct cSPUILayout_s0107_7470;
unsigned int __stdcall FUN_01077ae0(cSPUILayout_s0107_7470* layout);  // 0x01077ae0
extern "C" const unsigned int g_147f600[];                    // 0x0147f600  the messages the grid listens to
struct cGrid;
struct cGameObject {                                          // the caller's object (slot +0x0c query)
    PV(0) PV(1) PV(2)
    virtual void* v3(uint32_t kind);                          // +0x0c
};
struct cNameProvider {                                        // queried with 0xe9cb8ba
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual void* v29();                                      // +0x74
};
struct WString;                                               // eastl::basic_string<wchar_t>
struct cSpeciesName {
};
struct WString {                                              // eastl::basic_string<wchar_t>
    wchar_t* mBegin;                                          // +0x00
    wchar_t* mEnd;                                            // +0x04
    wchar_t* mCapacity;                                       // +0x08
    WString() : mBegin(gEmptyString16), mEnd(gEmptyString16), mCapacity(gEmptyString16 + 1) {}
    ~WString();
};
struct cGridMessage {                                        // grid refresh message
    uint32_t mPad00;                                          // +0x00
    uint32_t mPad04;                                          // +0x04
    uint32_t mPad08;                                          // +0x08
    uint32_t mPad0C;                                          // +0x0c
    uint32_t mType;                                           // +0x10
    uint32_t mPad14;                                          // +0x14
    uint32_t mTarget;                                         // +0x18  the changed list's instance ID
};
struct cCellVector {                                          // eastl::vector of the grid's cells
    cSPUILayout** mpBegin;                                    // +0x00
    cSPUILayout** mpEnd;                                      // +0x04
    cSPUILayout** mpCapacity;                                 // +0x08
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cCellArea : EA::RectT<float> {                         // a copy of a window's area
    cCellArea(const EA::RectT<float>& area)
    {
        mLeft = area.mLeft;
        mTop = area.mTop;
        mRight = area.mRight;
        mBottom = area.mBottom;
    }
};
struct cGrid {
    void*    mField00;                                        // +0x00
    EA::UTFWin::IWindow* mWindow;                             // +0x04
    void*    mField08;                                        // +0x08
    EA::ResourceMan::Key mKey;                                // +0x0c  the cells' layout; its instance is the property list
    cCellVector mCells;                                       // +0x18
    uint32_t mField24;                                        // +0x24
    uint32_t mField28;                                        // +0x28
    uint32_t mStride;                                         // +0x2c  cells per row
    int32_t* mRowBegin;                                       // +0x30
    int32_t* mRowEnd;                                         // +0x34
    uint32_t mRowCap;                                         // +0x38
    uint32_t mPad3C[2];                                       // +0x3c
    float    mMarginX;                                        // +0x44
    float    mMarginY;                                        // +0x48
    float    mSpacingX;                                       // +0x4c
    float    mSpacingY;                                       // +0x50
    float    mCellWidth;                                      // +0x54
    float    mCellHeight;                                     // +0x58
    EA::Messaging::AutoHandler mAutoHandler;                  // +0x5c

    void* Init();                                             // 0x00e0a390
    void  Destroy();                                          // 0x00e0a400
    void  LayoutCells();                                      // 0x00e0a270
    bool  HandleMessage(uint32_t id, void* msg);              // 0x00e0a480
    int32_t CellStart(int32_t row, int32_t col);              // 0x00e09ca0
    void  FUN_00e09d10();                                     // 0x00e09d10  reads the layout's metrics
    // A cell's window. Retail calls 0x01077ae0 as a member that ignores its grid.
    EA::UTFWin::IWindow* FindCellWindow(cSPUILayout* layout)
    {
        return ((EA::UTFWin::IWindow* (__thiscall*)(cGrid*, cSPUILayout*))&::FUN_01077ae0)(this, layout);
    }
};
struct cCell {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
    virtual void v27(float* rect);                            // +0x6c
};
// ---- items of slice s00e094f0 end

// ---- items of slice s00e0a4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  __cdecl memcpy(void*, const void*, unsigned int);
#pragma warning(disable : 4100)
#pragma warning(disable : 4244)
#pragma warning(disable : 4305)
typedef unsigned int  u32;
typedef unsigned char u8;
struct cPaletteGrid;
struct IWin;
struct ISlot {
    virtual void v00();
    virtual void v04();
    virtual void v08();
};
struct IWin {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* v0C(u32 name);
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void* v1C();
    virtual void  v20();
    virtual void  v24();
    virtual void  v28();
    virtual void  v2C();
    virtual void  v30();
    virtual void  v34();
    virtual void* v38();
    virtual void  v3C();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual IWin* v4C();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5C();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6C(void* child);
    virtual void  v70(float x, float y);
    virtual void  v74();
    virtual void  v78();
    virtual void  v7C(int a, int b);
    virtual void  v80();
    virtual void  v84();
    virtual bool  v88(void* a, void* b);
    virtual void  v8C();
    virtual void  v90();
    virtual void  v94(void* p);
    virtual void  v98();
    virtual void  v9C();
    virtual void  vA0();
    virtual void  vA4();
    virtual void  vA8();
    virtual void  vAC();
    virtual void  vB0();
    virtual void  vB4();
    virtual void  vB8();
    virtual void  vBC();
    virtual void  vC0();
    virtual void  vC4();
    virtual void  vC8();
    virtual void  vCC();
    virtual void  vD0();
    virtual void  vD4();
    virtual void  vD8(void* child);
};

struct AutoRef {
    cSPUILayout* p;
    AutoRef(cSPUILayout* q) : p(q) {
        if (q != 0)
            ((ISlot*)q)->v04();
    }
    ~AutoRef() {
        if (p != 0)
            ((ISlot*)p)->v08();
    }
};
struct cRefVector {
    u32*  mBegin;
    u32*  mEnd;
    u32*  mCap;
    void* erase(u32* first, u32* last);                    // 0x005c2170
};
struct cU32Vector {
    u32* mBegin;
    u32* mEnd;
    u32* mCap;
    void erase(u32* first, u32* last) {
        u32* e = mEnd;
        memcpy(first, last, (u32)((char*)e - (char*)last));
        mEnd -= (last - first);
    }
    // eastl::vector's iterator-category tag: an empty class passed by value, so the caller pushes an unset dword.
    struct IteratorTag { IteratorTag() {} };
    void DoAssign(const int* first, const int* last, IteratorTag tag);// 0x004d04f0
    void assign(const int* first, const int* last) {
        IteratorTag tag;
        DoAssign(first, last, tag);
    }
    void clear() {
        u32* first = mBegin;
        u32* last = mEnd;
        memcpy(first, last, (char*)mEnd - (char*)last);
        mEnd -= (last - first);
    }
    bool empty_00e0a800() const { return mBegin == mEnd; }
    void push_back_00e0a800(u32 v, const u32& ref) {
        if (mEnd < mCap) {
            ::new ((void*)mEnd++) u32(v);
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mEnd, ref);
        }
    }
};
struct cPaletteGrid {
    u8 pad00[4];
    void* mWin4;            // +0x04
    EA::UTFWin::IWindow* mWin8; // +0x08
    EA::ResourceMan::Key mKey0C; // +0x0c
    cRefVector mPages;      // +0x18
    u8 pad24[0x0c];
    cU32Vector mSel;        // +0x30
    u8 pad3C[0x20];
    EA::Messaging::Server* mHandler;          // +0x5c
    EA::Messaging::IHandler* mHandlerA0;      // +0x60
    const unsigned int* mHandlerA1;           // +0x64
    unsigned int mHandlerA2;                  // +0x68
    int mHandlerA3;                           // +0x6c
    u8 pad70[0x19c];
    IWin* mTarget;          // +0x20c
    u8 pad210[8];
    float m218;             // +0x218
    float m21C;             // +0x21c
    float m220;             // +0x220
    u8 pad224[0x15];
    u8 m239;                // +0x239
    u8 pad23A[2];
    int m23C;               // +0x23c
    u8 pad240[0x40];
    u8 mPal[0x81];          // +0x280
    u8 pad301[0x53];
    float m354;             // +0x354
    u8 pad358[4];
    u32 m35C;               // +0x35c
    u8 pad360[0x630];
    float m990;             // +0x990
    float m994;             // +0x994
    float m998;             // +0x998
    float m99C;             // +0x99c
    float m9A0;             // +0x9a0

    bool LayoutCells();     // 0x00e0a270 (declared bool: callers return its eax)
    bool AddPages(u32 count); // 0x00e0a680
};
void*  __cdecl FUN_00807600(void* name, void* out, void* flag);  // 0x00807600 (C++ spelling from Spui/SPUIHelpers.cpp)
extern "C" void   __cdecl FUN_008076f0(void* p) throw(...);
// ---- items of slice s00e0a4c0 end

// ---- items of slice s00e043c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { struct cSPUINewProgressBar_s00e2_9c80 {
    void Update(float value, int mode);                    // 0x00e29da0
}; }
struct cSPUIGlobalUICiv_s00e0_43c0 {
    u8                                    mPad00[0xc0];     // +0x00
    SP::cSPUINewProgressBar_s00e2_9c80*   mpProgressBarC0;  // +0xc0

    void SetProgress(float value, int mode);                // 0x00e04540
};
// ---- items of slice s00e043c0 end

// @ 0x00e04450
// Civ state 0..11 -> one of four small icon ids. Retail folds this through a byte map plus a
// four-entry jump table; spelled out here as a plain switch so the result is self-contained.
int __cdecl CivComm_GetStateIconIndex(int state)
{    switch (state) {
    case 3:
    case 9:
    case 10:
        return 0x70;
    case 0:
    case 6:
    case 11:
        return 0x71;
    case 1:
    case 4:
    case 7:
        return 0x72;
    case 2:
    case 5:
    case 8:
        return 0x73;
    default:
        return 0x1006f;
    }
}

// @ 0x00e04540
// Forwards a progress value and its display mode to the owned progress bar.
void cSPUIGlobalUICiv_s00e0_43c0::SetProgress(float value, int mode)
{
    mpProgressBarC0->Update(value, mode);
}


// The grid's property reads: the value is left alone when the list is null, the property is missing or has another type.
static __forceinline void ReadBool(const SP::cPropertyList* list, uint32_t id, bool& result)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeBool)
        result = *value->GetBool();
}
static __forceinline void ReadUint32(const SP::cPropertyList* list, uint32_t id, uint32_t& result)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeUint32)
        result = *value->GetUint32();
}
static __forceinline void ReadFloat(const SP::cPropertyList* list, uint32_t id, float& result)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeFloat)
        result = *value->GetFloat();
}
static inline float Width(const EA::RectT<float>& area) { return area.mRight - area.mLeft; }
static inline float Height(const EA::RectT<float>& area) { return area.mBottom - area.mTop; }
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

// Declarations the functions below use (from s00e094f0.cpp).
namespace port_00e09ca0 {
struct Cell;
}

namespace port_00e09ca0 {
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    int operator[](unsigned n) const { return mpBegin[n]; }
};
}

namespace port_00e09ca0 {
struct Grid {
    char      mPad00[0x18];
    Cell**    mpCells;                  // +0x18
    char      mPad1c[0x10];
    int       mnWidth;                  // +0x2c
    IntVector mWidths;                  // +0x30
    Cell* GetCell(int nRow, unsigned nColumn);
};
}

namespace port_00e09ca0 {
// @ 0x00e09ca0
Cell* Grid::GetCell(int nRow, unsigned nColumn)
{
    if (mWidths.empty())
        return mpCells[mnWidth * nRow + nColumn];
    unsigned nIndex = 0;
    for (unsigned i = 0; i < nRow; ++i)
        nIndex += mWidths[nRow];
    return mpCells[nColumn + nIndex];
}
}

// @ 0x00e09d10
// Reads the grid's metrics from its property list, fits or centres the cells in the grid's window, and listens for
// changes to the list.
void cGrid::FUN_00e09d10()
{
    EA::AutoRefCount<SP::cPropertyList> list;
    SP::PropertyManager()->GetPropertyList(mKey.mInstance, 0x68328d6, list.AsPPTypeParam());

    bool center = false;
    ReadBool(list, 0x663d83f, center);
    bool fitWidth = false;
    bool fitHeight = false;
    ReadBool(list, 0x7b40c75, fitWidth);
    ReadBool(list, 0x7b40c8f, fitHeight);
    bool keepAspect = false;
    ReadBool(list, 0x7b40c90, keepAspect);
    mStride = 0;
    ReadUint32(list, 0x663d899, mStride);
    mMarginX = mMarginY = 0.0f;
    ReadFloat(list, 0x663d89a, mMarginX);
    ReadFloat(list, 0x663d89b, mMarginY);
    mSpacingX = mSpacingY = 0.0f;
    ReadFloat(list, 0x663d89c, mSpacingX);
    ReadFloat(list, 0x663d89d, mSpacingY);

    // The size of one cell, from the layout its cells are built from.
    mCellWidth = mCellHeight = 1.0f;
    cSPUILayout layout;
    if (layout.Init(mKey, false, 0x5b598fa)) {
        const cCellArea area(FindCellWindow(&layout)->GetPhysicalArea());
        mCellWidth = area.mRight - area.mLeft;
        mCellHeight = area.mBottom - area.mTop;
    }

    const float width = Width(mWindow->GetPhysicalArea());
    const float height = Height(mWindow->GetPhysicalArea());
    if (mStride == 0)
        mStride = Max((uint32_t)(width / mCellWidth), 1u);
    const uint32_t rows = mCells.size() / mStride + (mCells.size() % mStride != 0);
    const float aspect = mCellWidth / mCellHeight;
    if (fitWidth) {
        mCellWidth = (width - 2.0f * mMarginX - mSpacingX * (float)(mStride - 1)) / (float)mStride;
        if (!fitHeight && keepAspect)
            mCellHeight = mCellWidth / aspect;
    }
    if (fitHeight) {
        mCellHeight = (height - 2.0f * mMarginY - mSpacingY * (float)(rows - 1)) / (float)rows;
        if (!fitWidth && keepAspect)
            mCellWidth = mCellHeight * aspect;
    }
    if (center) {
        // Without a margin the row is centred; with one, or when unspaced cells overflow, the spacing takes up the slack.
        if (0.0f == mMarginX && !(0.0f == mSpacingX && (float)mStride * mCellWidth > width))
            mMarginX = (width - (float)mStride * mCellWidth - mSpacingX * (float)(mStride - 1)) * 0.5f;
        else
            mSpacingX = (width - (float)mStride * mCellWidth - 2.0f * mMarginX) / (float)(mStride - 1);
    }

    if (mAutoHandler.mpServer) {
        EA::Messaging::Server* const server = mAutoHandler.mpServer;
        mAutoHandler.mpServer = 0;
        EA::Messaging::RemoveHandler(server, mAutoHandler.mpHandler, mAutoHandler.mpIdArray, mAutoHandler.mnIdArrayCount,
                                     mAutoHandler.mnPriority);
    }
    mAutoHandler.mpServer = SP::MessageServer();
    mAutoHandler.mpHandler = (EA::Messaging::IHandler*)this;
    mAutoHandler.mpIdArray = const_cast<unsigned int*>(g_147f600);
    mAutoHandler.mnIdArrayCount = 1;
    mAutoHandler.mnPriority = 0;
    if (mAutoHandler.mpServer)
        mAutoHandler.mpServer->AddHandler((EA::Messaging::IHandler*)this, 0xf62def);
}

// @ 0x00e0a270
void cGrid::LayoutCells()
{    bool merged = mRowBegin != mRowEnd;
    uint32_t col = 0;
    uint32_t row = 0;
    uint32_t rowIdx = 0;
    int32_t count = (int32_t)mCells.size();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        float x1 = (float)col * (mSpacingX + mCellWidth) + mMarginX;
        float y1 = (float)row * (mSpacingY + mCellHeight) + mMarginY;
        float rect[4];
        rect[0] = x1;
        rect[1] = y1;
        rect[2] = x1 + mCellWidth;
        rect[3] = y1 + mCellHeight;
        cSPUILayout** const cells = mCells.mpBegin;
        ((cCell*)FindCellWindow(cells[i]))->v27(rect);
        ++col;
        if (col == mStride) {
            if (merged) {
                col = 0;
                ++row;
            } else {
                col = 0;
                ++row;
            }
        } else if (merged && col == (uint32_t)mRowBegin[rowIdx]) {
            col = 0;
            ++row;
            ++rowIdx;
        }
    }
    void* p04 = mWindow;
    if (merged) {
        FUN_00807690(p04, 1);
    } else {
        FUN_00807690(p04, 1);
    }
}

// @ 0x00e0a390
void* cGrid::Init()
{
    mField00 = (void*)g_147f604;
    mWindow = 0;
    mField08 = 0;
    mKey.mInstance = 0;
    mKey.mType = 0;
    mKey.mGroup = 0;
    mCells.mpBegin = 0;
    mCells.mpEnd = 0;
    mCells.mpCapacity = 0;
    mStride = 1;
    mRowBegin = 0;
    mRowEnd = 0;
    mRowCap = 0;
    mMarginX = 0.0f;
    mMarginY = 0.0f;
    mSpacingX = 0.0f;
    mSpacingY = 0.0f;
    float one = g_FloatOne;
    mCellWidth = one;
    mCellHeight = one;
    mAutoHandler.mpServer = 0;
    mAutoHandler.mpHandler = 0;
    mAutoHandler.mpIdArray = 0;
    mAutoHandler.mnIdArrayCount = 0;
    mAutoHandler.mnPriority = 0;
    return this;
}

// @ 0x00e0a400
void cGrid::Destroy()
{
    mField00 = (void*)g_147f604;
    _ReadWriteBarrier();
    if (mAutoHandler.mpServer != 0) {
        EA::Messaging::Server* const server = mAutoHandler.mpServer;
        mAutoHandler.mpServer = 0;
        EA::Messaging::RemoveHandler(server, mAutoHandler.mpHandler, mAutoHandler.mpIdArray, mAutoHandler.mnIdArrayCount,
                                     mAutoHandler.mnPriority);
    }
    if (mRowBegin != 0 && ((int32_t*)mRowBegin)[-1] != 0) {
        operator delete[](mRowBegin);
    }
    ((cVectorBase*)&mCells)->DtorSharedLibVec();
    if (mField08 != 0) {
        ((cRefObject*)mField08)->Release();
    }
    if (mWindow != 0) {
        mWindow->Release();
    }
    mField00 = (void*)g_13eb394;
}

// @ 0x00e0a480
bool cGrid::HandleMessage(uint32_t id, void* msgPtr)
{
    cGridMessage* msg = (cGridMessage*)msgPtr;
    if (id == 0x00f62def && mCells.mpBegin != mCells.mpEnd && msg->mType == 0x068328d6
        && msg->mTarget == mKey.mInstance) {
        FUN_00e09d10();
        LayoutCells();
    }
    return true;
}

// @ 0x00e0a4c0
bool __fastcall FUN_00e0a4c0(cPaletteGrid* ecx_this, void* edx, IWin* win, const EA::ResourceMan::Key* key)
{
    bool ok = false;
    if (win != 0) {
        IWin* old8 = (IWin*)ecx_this->mWin8;
        if (old8 != 0) {
            ecx_this->mWin8 = 0;
            old8->v04();
        }
        IWin* created = (IWin*)FUN_00807600((void*)L"ScrollFrameVerticalGeneric", &ecx_this->mWin8, (void*)1);
        IWin* old4 = (IWin*)ecx_this->mWin4;
        if (created != old4) {
            if (created != 0)
                created->v00();
            ecx_this->mWin4 = created;
            if (old4 != 0)
                old4->v04();
        }
        if (ecx_this->mWin4 != 0 && ecx_this->mWin8 != 0) {
            win->vD8(ecx_this->mWin4);
            IWin* w4 = (IWin*)ecx_this->mWin4;
            typedef void (__thiscall *SetParent)(IWin*, void*);
            SetParent* set = &(*(SetParent**)w4)[0x6c / 4];
            (*set)(w4, (void*)win->v38());
            ((IWin*)ecx_this->mWin4)->v70(0.0f, 0.0f);
            ecx_this->mKey0C.mInstance = key->mInstance;
            ecx_this->mKey0C.mType = key->mType;
            ecx_this->mKey0C.mGroup = key->mGroup;
            ((cGrid*)ecx_this)->FUN_00e09d10();
            ok = true;
        }
    }
    return ok;
}

// @ 0x00e0a5c0
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* ecx_this, void* edx) throw(...)
{
    if (ecx_this->mHandler != 0) {
        EA::Messaging::Server* h = ecx_this->mHandler;
        EA::Messaging::IHandler* a0 = ecx_this->mHandlerA0;
        const unsigned int* a1 = ecx_this->mHandlerA1;
        unsigned int a2 = ecx_this->mHandlerA2;
        int a3 = ecx_this->mHandlerA3;
        ecx_this->mHandler = 0;
        EA::Messaging::RemoveHandler(h, a0, a1, a2, a3);
    }
    ecx_this->mPages.erase(ecx_this->mPages.mBegin, ecx_this->mPages.mEnd);
    FUN_008076f0(ecx_this->mWin4);
    if (ecx_this->mWin4 != 0) {
        ISlot* p = (ISlot*)ecx_this->mWin4;
        ecx_this->mWin4 = 0;
        p->v04();
    }
    if (ecx_this->mWin8 != 0) {
        ISlot* p = (ISlot*)ecx_this->mWin8;
        ecx_this->mWin8 = 0;
        p->v04();
    }
}

// @ 0x00e0a640
extern "C" void __fastcall FUN_00e0a640(cPaletteGrid* ecx_this, void* edx) throw(...)
{
    ecx_this->mPages.erase(ecx_this->mPages.mBegin, ecx_this->mPages.mEnd);
    ecx_this->mSel.erase(ecx_this->mSel.mBegin, ecx_this->mSel.mEnd);
}

extern "C" const char kEastlAllocFile[];   // 0x013ebb38 source file name
struct LayoutPtr_00e0a680 {
    cSPUILayout* mpObject;
    LayoutPtr_00e0a680(cSPUILayout* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    LayoutPtr_00e0a680(const LayoutPtr_00e0a680& x) throw() : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    LayoutPtr_00e0a680& operator=(const LayoutPtr_00e0a680& x) throw() {
        cSPUILayout* pObject = x.mpObject;
        cSPUILayout* pOld = mpObject;
        if (pObject != pOld) {
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    ~LayoutPtr_00e0a680() { if (mpObject) mpObject->Release(); }
};
extern "C" LayoutPtr_00e0a680* __cdecl FUN_005c1dc0(LayoutPtr_00e0a680*, LayoutPtr_00e0a680*, LayoutPtr_00e0a680*) throw();
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct LayoutVector_00e0a680 {
    LayoutPtr_00e0a680* mpBegin;
    LayoutPtr_00e0a680* mpEnd;
    LayoutPtr_00e0a680* mpCapacity;
    static unsigned int GetNewCapacity(unsigned int n) { return n > 0 ? 2 * n : 1; }
    static LayoutPtr_00e0a680* DoAllocate(unsigned int n) { return n ? (LayoutPtr_00e0a680*)operator new[](n * sizeof(LayoutPtr_00e0a680), kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1) : 0; }
    void DoInsertValue(LayoutPtr_00e0a680* position, const LayoutPtr_00e0a680& value);
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void push_back(const LayoutPtr_00e0a680& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) LayoutPtr_00e0a680(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// @ 0x005c8480
__declspec(noinline) void LayoutVector_00e0a680::DoInsertValue(LayoutPtr_00e0a680* position, const LayoutPtr_00e0a680& value)
{
    if (mpEnd != mpCapacity) {
        const LayoutPtr_00e0a680* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new ((void*)mpEnd) LayoutPtr_00e0a680(*(mpEnd - 1));
        FUN_005c1dc0(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        unsigned int n = GetNewCapacity(mpEnd - mpBegin);
        LayoutPtr_00e0a680* pNewData = DoAllocate(n);
        int d1 = (char*)position - (char*)mpBegin;
        LayoutPtr_00e0a680* pNewEnd = (LayoutPtr_00e0a680*)memcpy(pNewData, mpBegin, d1);
        pNewEnd += d1 >> 2;
        if (pNewEnd)
            ::new ((void*)pNewEnd) LayoutPtr_00e0a680(value);
        ++pNewEnd;
        int d2 = (char*)mpEnd - (char*)position;
        pNewEnd = (LayoutPtr_00e0a680*)memcpy(pNewEnd, position, d2);
        pNewEnd += d2 >> 2;
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + n;
    }
}

// @ 0x00e0a680
bool cPaletteGrid::AddPages(u32 count)
{
    LayoutVector_00e0a680& pages = *(LayoutVector_00e0a680*)&mPages;
    ((V_00d01790*)&pages)->f(pages.size() + count);
    for (u32 i = 0; i < count; i++) {
        cSPUILayout* layout = new (operator new[](0x18, "UI/TiledLayout", 0, 0, 0, 0)) cSPUILayout();
        pages.push_back(layout);
        if (!layout->Init(mKey0C, false, 0x5b598fa))
            return false;
        layout->SetParentWin(mWin8, true, 0x5b598fa);
    }
    return true;
}

// @ 0x00e0a780
bool __fastcall FUN_00e0a780(cPaletteGrid* ecx_this, void* edx, const EA::ResourceMan::Key* key, u32 count)
{
    bool ok = false;
    ecx_this->mKey0C.mInstance = key->mInstance;
    ecx_this->mKey0C.mType = key->mType;
    ecx_this->mKey0C.mGroup = key->mGroup;
    {
        cRefVector& pages = ecx_this->mPages;
        pages.erase(pages.mBegin, pages.mEnd);
    }
    ecx_this->mSel.erase(ecx_this->mSel.mBegin, ecx_this->mSel.mEnd);
    if (ecx_this->AddPages(count)) {
        ((cGrid*)ecx_this)->FUN_00e09d10();
        ok = ecx_this->LayoutCells();
    }
    return ok;
}

// @ 0x00e0a800
bool __fastcall FUN_00e0a800(cPaletteGrid* ecx_this, void* edx, u32 val)
{
    u32 v = *(volatile u32*)&val;
    bool ok = false;
    if (ecx_this->AddPages(v)) {
        if (!ecx_this->mSel.empty_00e0a800()) {
            ecx_this->mSel.push_back_00e0a800(v, val);
        }
        ok = ecx_this->LayoutCells();
    }
    return ok;
}

// @ 0x00e0a870
bool __fastcall FUN_00e0a870(cPaletteGrid* grid, void* edx, const EA::ResourceMan::Key* key, u32 count, int* cellCounts)
{
    grid->mKey0C = *key;
    int total = 0;
    for (u32 i = 0; i < count; ++i)
        total += cellCounts[i];
    // Never taken and emits no code: a second use of total makes cl add it up before the calls below, as retail does.
    bool keepTotal = false;
    if (keepTotal)
        FUN_008076f0((void*)total);

    grid->mPages.erase(grid->mPages.mBegin, grid->mPages.mEnd);
    grid->mSel.clear();
    if (grid->AddPages(total)) {
        // The arms are equal and merge into one call: the tests only give cellCounts the higher register priority
        // (ebx) that it has in retail.
        if ((uintptr_t)cellCounts & 0x100)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x200)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x400)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else if ((uintptr_t)cellCounts & 0x800)
            grid->mSel.assign(cellCounts, cellCounts + count);
        else
            grid->mSel.assign(cellCounts, cellCounts + count);
        ((cGrid*)grid)->FUN_00e09d10();
        return grid->LayoutCells();
    }
    return false;
}
