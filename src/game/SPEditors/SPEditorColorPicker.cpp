// src/game/SPEditors/SPEditorColorPicker.cpp -- migrated from slice(s) s005a51c0, s005a4250, s005a5ec0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorColorPicker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SPGonzago/StandInCallees.h"
#include "EA/AutoRefCount.h"
#include "SP/cSPColorSwatch.h"
#include "SP/cSPEditorColorPicker.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cPropertyList.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include <string.h>
#include <math.h>
#include "EA/UTFWin/IWinProc.h"
#include "EA/Stopwatch.h"
#include "SP/cString.h"
#include "SP/cEditorResource.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "Spui/SPUIHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "cSPUILayoutManager.h"
unsigned int ColorRGBAToU32(float const *);
unsigned int ColorRGBToU32(float const *);
using SP::cPropertyList;
namespace EA { namespace UTFWin { class IWindow; } }
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
extern "C" void* GetDefaultAllocator_009512c0();   // 0x009512c0
#pragma intrinsic(sqrt)

// ---- items of slice s005a5ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(size_t, void* p) { return p; }
struct Property {
    char pad[0x12];
    unsigned short mType;      // +0x12: 1 = bool, 9 = int, 0xd = float
    int* GetInt();             // 0x0041E990
    uint32_t* GetUInt();
    float* GetFloat();         // 0x0041EA70
    bool* GetBool();           // 0x0041E920
};
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_5ec0 {
public:
    RefCountVTemplate_s005a_5ec0() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s005a_5ec0() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release() { int n = (*(volatile int*)&mnRefCount += -1); if (n == 0) { mnRefCount = 1; delete this; return 0; } return mnRefCount; }
    T mnRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_5ec0 {
    public: virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace EA {
class RectT_s005a_5ec0 { public: float left, top, right, bottom; RectT_s005a_5ec0() {} float Width() const { return right - left; } float Height() const { return bottom - top; } };
}
namespace eastl {
struct sp_vector_allocator_s005a_5ec0 {
    uint32_t mData[2];
    sp_vector_allocator_s005a_5ec0() {}
    void deallocate(void* p, size_t) { if (((uint32_t*)p)[-1]) operator delete[]((char*)p); }
};
}
namespace eastl {
template <typename T>
class sp_vector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s005a_5ec0 mAllocator;
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector();
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](unsigned int i) { return mpBegin[i]; }
    T* erase(T* first, T* last);
    void DoInsertSlow(T* pos, void* value);   // 0x006650C0 / 0x00Exxxx (out of line)
};
}
namespace eastl {
template <typename T>
__declspec(noinline) sp_vector<T>::~sp_vector() {
    if (mpBegin) mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
}
}
namespace eastl {
template <typename T>
__declspec(noinline) T* sp_vector<T>::erase(T* first, T* last) {
    memmove(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= (last - first);
    return first;
}
}
struct cSPColorRGB_s005a_5ec0 { float r, g, b; cSPColorRGB_s005a_5ec0() {} cSPColorRGB_s005a_5ec0(const cSPColorRGB_s005a_5ec0& c) : r(c.r), g(c.g), b(c.b) {} };
struct IWindow_s005a_5ec0 {
    virtual int AddRef();   // slot 0 (+0x0)
    virtual int Release();   // slot 1 (+0x4)
    virtual void v2();   // slot 2 (+0x8)
    virtual void v3();   // slot 3 (+0xc)
    virtual IWindow_s005a_5ec0* GetParent();   // slot 4 (+0x10)
    virtual void v5();   // slot 5 (+0x14)
    virtual void v6();   // slot 6 (+0x18)
    virtual void v7();   // slot 7 (+0x1c)
    virtual void v8();   // slot 8 (+0x20)
    virtual void v9();   // slot 9 (+0x24)
    virtual void v10();   // slot 10 (+0x28)
    virtual void v11();   // slot 11 (+0x2c)
    virtual void v12();   // slot 12 (+0x30)
    virtual const EA::RectT_s005a_5ec0* GetArea();   // slot 13 (+0x34)
    virtual const EA::RectT_s005a_5ec0* GetRealArea();   // slot 14 (+0x38)
    virtual void v15();   // slot 15 (+0x3c)
    virtual void v16();   // slot 16 (+0x40)
    virtual void v17();   // slot 17 (+0x44)
    virtual void v18();   // slot 18 (+0x48)
    virtual void v19();   // slot 19 (+0x4c)
    virtual void v20();   // slot 20 (+0x50)
    virtual void v21();   // slot 21 (+0x54)
    virtual void v22();   // slot 22 (+0x58)
    virtual void SetFillColor(uint32_t c);   // slot 23 (+0x5c)
    virtual void v24();   // slot 24 (+0x60)
    virtual void v25();   // slot 25 (+0x64)
    virtual void v26();   // slot 26 (+0x68)
    virtual void v27();   // slot 27 (+0x6c)
    virtual void v28();   // slot 28 (+0x70)
    virtual void v29();   // slot 29 (+0x74)
    virtual void v30();   // slot 30 (+0x78)
    virtual void SetFlag(int flag, int enable);   // slot 31 (+0x7c)
    virtual void v32();   // slot 32 (+0x80)
    virtual void v33();   // slot 33 (+0x84)
    virtual void v34();   // slot 34 (+0x88)
    virtual void v35();   // slot 35 (+0x8c)
    virtual void v36();   // slot 36 (+0x90)
    virtual void v37();   // slot 37 (+0x94)
    virtual void v38();   // slot 38 (+0x98)
    virtual void v39();   // slot 39 (+0x9c)
    virtual void v40();   // slot 40 (+0xa0)
    virtual void v41();   // slot 41 (+0xa4)
    virtual void v42();   // slot 42 (+0xa8)
    virtual void SetShadeColor(uint32_t c);   // slot 43 (+0xac)
    virtual void v44();   // slot 44 (+0xb0)
    virtual void v45();   // slot 45 (+0xb4)
    virtual void v46();   // slot 46 (+0xb8)
    virtual void v47();   // slot 47 (+0xbc)
    virtual void v48();   // slot 48 (+0xc0)
    virtual void v49();   // slot 49 (+0xc4)
    virtual void v50();   // slot 50 (+0xc8)
    virtual void v51();   // slot 51 (+0xcc)
    virtual void v52();   // slot 52 (+0xd0)
    virtual void v53();   // slot 53 (+0xd4)
    virtual void v54();   // slot 54 (+0xd8)
    virtual void v55();   // slot 55 (+0xdc)
    virtual void v56();   // slot 56 (+0xe0)
    virtual void v57();   // slot 57 (+0xe4)
    virtual void AddWindow(IWindow_s005a_5ec0* w);   // slot 58 (+0xe8)
    virtual void v59();   // slot 59 (+0xec)
    virtual void v60();   // slot 60 (+0xf0)
    virtual void v61();   // slot 61 (+0xf4)
    virtual void v62();   // slot 62 (+0xf8)
    virtual void v63();   // slot 63 (+0xfc)
    virtual void v64();   // slot 64 (+0x100)
    virtual void AddWinProc(void* proc);   // slot 65 (+0x104)
};
struct OwnerObject {                         // swatch owner (EA::AutoRefCount<IUnknown32>)
    virtual int AddRef();
    virtual int Release();
    virtual void* v2();
    virtual void* Cast(uint32_t typeId);     // slot 3 (+0xC)
};
namespace SP { struct cSPColorRGB_s005a_4250; extern cSPColorRGB_s005a_4250 gDefaultPaintColor; }   // 0x0150f470 {1,1,1}
cSPColorRGB_s005a_5ec0* __cdecl HSLToRGB(cSPColorRGB_s005a_5ec0* out, float h, float s, float l);   // 0x0067FE30
extern "C" bool __cdecl FUN_006a0a70(cPropertyList* list, uint32_t id, int* pCount, cSPColorRGB_s005a_5ec0** pData) throw(...); // 0x006A0A70 (SP::GetPropertyAsColorRGBArray)
struct PropertyManager {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, cPropertyList** out);  // slot 11 (+0x2C)
};
class cSPColorSwatch;
typedef eastl::sp_vector<cSPColorRGB_s005a_5ec0> ColorVector;
struct SwatchRefVector {                       // vector<EA::AutoRefCount<cSPColorSwatch>, sp_vector_allocator>
    cSPColorSwatch** mpBegin;
    cSPColorSwatch** mpEnd;
    cSPColorSwatch** mpCapacity;
    eastl::sp_vector_allocator_s005a_5ec0 mAllocator;
    void erase(cSPColorSwatch** first, cSPColorSwatch** last); // 0x00E25BD0
    void DoInsertSlow(cSPColorSwatch** pos, void* value);                       // 0x006650C0
};
class cSPEditorColorPicker;
class cSPColorSwatch {
public:
    virtual int AddRef();                      // slot 0
    virtual int Release();                     // slot 1
    uint32_t pad4;
    int mnRefCount;                            // +8
    bool mRespondToInput;                      // +0xc
    bool mRolledOver;                          // +0xd
    bool mMouseDown;                           // +0xe
    bool mExpanded;                            // +0xf
    bool mBecomingOwner;                       // +0x10
    bool mCustomColor;                         // +0x11
    bool mIsDefaultColor;                      // +0x12
    char pad13;
    float mRollOverTimer;                      // +0x14
    float mFadeTimer;                          // +0x18
    float mMouseDownTimer;                     // +0x1c
    float mSelectedTimer;                      // +0x20
    cSPColorRGB_s005a_5ec0 mBaseColor;                    // +0x24
    cSPColorRGB_s005a_5ec0 mDisplayColor;                 // +0x30
    EA::RectT_s005a_5ec0 mOriginalArea;                   // +0x3c
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinFrame;       // +0x4c
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinFrameGlow;   // +0x50
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinShine;       // +0x54
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinColor;       // +0x58
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinRoot;        // +0x5c
    EA::AutoRefCount<IWindow_s005a_5ec0> mWinExpansion;   // +0x60
    EA::AutoRefCount<OwnerObject> mOwner;      // +0x64
    SwatchRefVector mExpansionSwatches;        // +0x68
    EA::AutoRefCount<cPropertyList> mColorPickerConfig;  // +0x7c
    char mTimerDoubleClick[0x18];              // +0x80
    unsigned int mCurrMouseDownTime;           // +0x98
    unsigned int mLastMouseDownTime;           // +0x9c
    unsigned int mSwatchIndex;                 // +0xa0
    unsigned int mExpansionIndex;              // +0xa4

    cSPColorSwatch();                          // 0x005a5000
    void Init(cPropertyList* config, cSPColorRGB_s005a_5ec0 color, EA::RectT_s005a_5ec0 area, IWindow_s005a_5ec0* root,
              void* owner);     // 0x005a51c0
    __forceinline void SetArea(EA::RectT_s005a_5ec0 area, int flag);    // 0x005a4500
    __forceinline void SetExpansionArea(int flag);           // 0x005a4990
    void AddTooltip(uint32_t id);              // 0x005a4680
    __forceinline cSPColorRGB_s005a_5ec0 GetExpansionColor(cSPColorRGB_s005a_5ec0 base, int i, int j);   // 0x005a4250
    void Accept(int deltaTime, bool selected); // 0x005a63d0
};
class cSPEditorColorPicker : public EA::RefCountVTemplate_s005a_5ec0<int>, public EA::COM::IUnknown32_s005a_5ec0 {
public:
    EA::AutoRefCount<cSPColorSwatch> mSelectedSwatch;  // +0xc
    IWindow_s005a_5ec0* mWinRoot;          // +0x10
    float mRootWidth;           // +0x14
    float mRootHeight;          // +0x18
    cSPColorRGB_s005a_5ec0 mSelectedColor; // +0x1c
    int mCustomSwatchIndex;     // +0x28
    int mDefaultSwatchIndex;    // +0x2c
    eastl::sp_vector<cSPColorSwatch*> mSwatches;  // +0x30
    int mNumColors;             // +0x44
    EA::AutoRefCount<cPropertyList> mColorPickerConfig;  // +0x48
    int mUserData;              // +0x4c

    bool Init(IWindow_s005a_5ec0* winRoot, uint32_t configId, int userData, const ColorVector* colors); // 0x005a5ec0
    void Clear();                      // 0x005a6390
    void Accept(int deltaTime);        // 0x005a6db0
    __forceinline EA::RectT_s005a_5ec0 GetSwatchArea(int index, int flag);   // 0x005a4750
};
static inline void PushSwatch(eastl::sp_vector<cSPColorSwatch*>& v, cSPColorSwatch* sw,
                              EA::AutoRefCount<cSPColorSwatch>& ref)
{
    cSPColorSwatch** pos = v.mpEnd;
    if (pos < v.mpCapacity) {
        v.mpEnd = pos + 1;
        if (pos) {
            *pos = sw;
            sw->AddRef();
        }
    } else {
        v.DoInsertSlow(pos, &ref);
    }
}
// ---- items of slice s005a5ec0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s005a4250 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_4250 {
public:
    RefCountVTemplate_s005a_4250() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s005a_4250() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release() {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) { mnRefCount = 1; delete this; return 0; }
        return mnRefCount;
    }
    T mnRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_4250 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};  // namespace COM
}
}
namespace EA {
struct RectT_s005a_4250 {
    float left, top, right, bottom;
    RectT_s005a_4250() {}
    RectT_s005a_4250(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
    RectT_s005a_4250(const RectT_s005a_4250& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
    float Width() const { return right - left; }
    float Height() const { return bottom - top; }
};
}
namespace EA {
struct Point { float x, y; };
}
namespace EA {
class Stopwatch_s005a_4250 {
public:
    Stopwatch_s005a_4250(int, int);
    char pad[0x18];
};
}
namespace EA {
namespace UTFWin {
class IWindow_s005a_4250 {
public:
    virtual int AddRef();                         // +0x00
    virtual int Release();                        // +0x04
    PV(2) PV(3)
    virtual IWindow_s005a_4250* GetParent();                 // +0x10
    PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual uint32_t GetFlags();                  // +0x28
    PV(11) PV(12)
    virtual const EA::RectT_s005a_4250& GetRealArea();       // +0x34
    virtual const EA::RectT_s005a_4250& GetArea();           // +0x38
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual void pv23(uint32_t color);            // +0x5c
    virtual void SetArea(EA::RectT_s005a_4250 area);         // +0x60
    PV(25) PV(26)
    virtual void pv27(const EA::RectT_s005a_4250* area);     // +0x6c
    PV(28) PV(29) PV(30)
    virtual void SetFlag(int flag, bool value);   // +0x7c
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
    virtual EA::Point ToClient(float, float);     // +0xc0
    virtual EA::Point ToScreen(float, float);     // +0xc4
    PV(50) PV(51) PV(52) PV(53)
    virtual void SelectChild(IWindow_s005a_4250* child);     // +0xd8
    virtual void DeselectChild(IWindow_s005a_4250* child);   // +0xdc
    PV(56) PV(57) PV(58) PV(59)
    PV(60) PV(61) PV(62) PV(63) PV(64)
    virtual void pv65(void*);                     // +0x104
    virtual void pv66(void*);                     // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005a_4250 : public EA::COM::IUnknown32_s005a_4250 {
public:
    virtual ~IWinProc_s005a_4250() {}
};
}
}
using EA::UTFWin::IWindow_s005a_4250;
namespace eastl {
struct sp_vector_allocator_s005a_4250 {
    uint32_t mData[2];
    sp_vector_allocator_s005a_4250() {}
    void deallocate(void* p, size_t) { if (((uint32_t*)p)[-1]) operator delete[]((char*)p); }
};
}
namespace eastl {
template <typename T>
class sp_vector_s005a_4250 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s005a_4250 mAllocator;
    sp_vector_s005a_4250() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_s005a_4250();
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](unsigned int i) { return mpBegin[i]; }
};
}
namespace eastl {
template <typename T>
__declspec(noinline) sp_vector_s005a_4250<T>::~sp_vector_s005a_4250() {
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
}
}
struct cPropertyList_s005a_4250 {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool GetProperty(uint32_t id, EA::Variant*& result);  // +0x24
};
namespace SP {
struct cSPColorRGB_s005a_4250 {
    float r, g, b;
    cSPColorRGB_s005a_4250() {}
    cSPColorRGB_s005a_4250(float red, float green, float blue) : r(red), g(green), b(blue) {}
    cSPColorRGB_s005a_4250(const cSPColorRGB_s005a_4250& c) : r(c.r), g(c.g), b(c.b) {}
    bool operator!=(const cSPColorRGB_s005a_4250& c) const { return r != c.r || g != c.g || b != c.b; }
};
}
namespace SP {
cSPColorRGB_s005a_4250 gDefaultPaintColor(1.0f, 1.0f, 1.0f);  // 0x0150f470 (12 bytes)
}
using SP::cSPColorRGB_s005a_4250;
class cSPColorSwatch_s005a_4250;
// What an owning color picker exposes: slot +0xc maps an id to the swatch it created for it.
class IColorSwatchHost_s005a_4250 : public EA::COM::IUnknown32_s005a_4250 {
public:
    PV(2)
    virtual cSPColorSwatch_s005a_4250* GetSwatch(uint32_t id);   // +0x0c
};
struct SwatchColor { float r, g, b; };          // an RGB colour, passed and copied as plain data
class cSPColorSwatch_s005a_4250 : public EA::UTFWin::IWinProc_s005a_4250, public EA::RefCountVTemplate_s005a_4250<int> {
public:
    bool mRespondToInput;   // +0xc
    bool mRolledOver;       // +0xd
    bool mMouseDown;        // +0xe
    bool mExpanded;         // +0xf
    bool mBecomingOwner;    // +0x10
    bool mCustomColor;      // +0x11
    bool mIsDefaultColor;   // +0x12
    char pad13[1];
    float mRollOverTimer;   // +0x14
    float mFadeTimer;       // +0x18
    float mMouseDownTimer;  // +0x1c
    float mSelectedTimer;   // +0x20
    cSPColorRGB_s005a_4250 mBaseColor;     // +0x24
    cSPColorRGB_s005a_4250 mDisplayColor;  // +0x30
    EA::RectT_s005a_4250 mOriginalArea;    // +0x3c
    EA::AutoRefCount<IWindow_s005a_4250> mWinFrame;      // +0x4c
    EA::AutoRefCount<IWindow_s005a_4250> mWinFrameGlow;  // +0x50
    EA::AutoRefCount<IWindow_s005a_4250> mWinShine;      // +0x54
    EA::AutoRefCount<IWindow_s005a_4250> mWinColor;      // +0x58
    EA::AutoRefCount<IWindow_s005a_4250> mWinRoot;       // +0x5c
    EA::AutoRefCount<IWindow_s005a_4250> mWinExpansion;  // +0x60
    EA::AutoRefCount<EA::COM::IUnknown32_s005a_4250> mOwner;  // +0x64
    eastl::sp_vector_s005a_4250<EA::AutoRefCount<cSPColorSwatch_s005a_4250> > mExpansionSwatches;  // +0x68
    EA::AutoRefCount<cPropertyList_s005a_4250> mColorPickerConfig;  // +0x7c
    EA::Stopwatch_s005a_4250 mTimerDoubleClick;  // +0x80
    uint32_t mCurrMouseDownTime;      // +0x98
    uint32_t mLastMouseDownTime;      // +0x9c
    uint32_t mSwatchIndex;            // +0xa0
    uint32_t mExpansionIndex;         // +0xa4

    virtual int AddRef() { return EA::RefCountVTemplate_s005a_4250<int>::AddRef(); }
    virtual int Release() { return EA::RefCountVTemplate_s005a_4250<int>::Release(); }
    cSPColorSwatch_s005a_4250();
    ~cSPColorSwatch_s005a_4250();

    void SetArea(EA::RectT_s005a_4250 area, bool bStoreOriginal);   // 0x005a4500
    void SetColor(const cSPColorRGB_s005a_4250& color);             // 0x005a45d0
    void CollapseExpansion();                            // 0x005a4630
    void AddTooltip(uint32_t id);                        // 0x005a4680
    void SetExpansionArea(bool b);                       // 0x005a4990
    void Init(cPropertyList_s005a_4250* config, float r, float g, float b,
              float l, float t, float rr, float bb, uint32_t index,
              EA::COM::IUnknown32_s005a_4250* owner);
    void MainColorSelected();                            // 0x005a5960
    void SetSelectedColor();                             // 0x005a4b80
    SwatchColor& GetExpansionColor(SwatchColor& out, SwatchColor base, int i, int j);  // 0x005a4250 (cSPColorSwatch::GetExpansionColor)
    void SubSelect(uint32_t param);                      // 0x005a5ae0
};
class cSPEditorColorPicker_s005a_4250 : public EA::RefCountVTemplate_s005a_4250<int>, public EA::COM::IUnknown32_s005a_4250 {
public:
    EA::AutoRefCount<cSPColorSwatch_s005a_4250> mSelectedSwatch;  // +0xc
    IWindow_s005a_4250* mWinRoot;          // +0x10
    float mRootWidth;           // +0x14
    float mRootHeight;          // +0x18
    cSPColorRGB_s005a_4250 mSelectedColor; // +0x1c
    int mUnknown28;             // +0x28
    int mSelectedIndex;         // +0x2c
    eastl::sp_vector_s005a_4250<cSPColorSwatch_s005a_4250*> mSwatches;  // +0x30
    int mNumColors;             // +0x44
    EA::AutoRefCount<cPropertyList_s005a_4250> mColorPickerConfig;  // +0x48

    void GetSwatchArea(cSPColorRGB_s005a_4250* out, int index, int unused);  // 0x005a4750
    EA::RectT_s005a_4250 SwatchArea(int index, bool flag);
    void SetArea(EA::RectT_s005a_4250 area);                                 // 0x005a4800
    void SetPaletteColor(const cSPColorRGB_s005a_4250& color);               // 0x005a4920
    void SetColor(const cSPColorRGB_s005a_4250& color);                      // 0x005a4e20
    void SetDefault();                                            // 0x005a4fb0
    void SetSwatchIndex(int index);                               // 0x005a4fb0 alt
};
// ---- items of slice s005a4250 end

// ---- items of slice s005a51c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* vtbl_UI_BehaviorMessage[];               // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];                   // 0x013eb844
void  operator delete[](void* p);
struct PropertyValue {
    char pad[0x12];
    unsigned short mType;        // +0x12
    int* GetInt();               // 0x0041e990
    uint32_t* GetUInt();         // 0x0041ea00
    float* GetFloat();           // 0x0041ea70
    bool* GetBool();             // 0x0041e920
};
union LARGE_INTEGER_ { struct { unsigned long LowPart; long HighPart; }; __int64 QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER_*);
struct IDrawable_s005a_51c0;
namespace EA {
template <typename T>
class AutoRefCountOOL : public EA::AutoRefCount<T> {
public:
    __declspec(noinline) AutoRefCountOOL& operator=(T* pObject);
    void Clear() {
        if (this->mpObject) {
            T* const pTemp = this->mpObject;
            this->mpObject = 0;
            pTemp->Release();
        }
    }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_51c0 {
public:
    RefCountVTemplate_s005a_51c0() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s005a_51c0() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release() {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) { mnRefCount = 1; delete this; return 0; }
        return mnRefCount;
    }
    T mnRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005a_51c0 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace EA {
struct RectT_s005a_51c0 {
    float left, top, right, bottom;
    RectT_s005a_51c0() {}
    RectT_s005a_51c0(const RectT_s005a_51c0& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
    RectT_s005a_51c0(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
    float Width() const { return right - left; }
    float Height() const { return bottom - top; }
};
}
namespace EA {
class Stopwatch_s005a_51c0 {
public:
    Stopwatch_s005a_51c0(int, int);
    uint32_t GetElapsedTime();  // 0x0093a5e0 (EA::Stopwatch::GetElapsedTime)
    void Start() {
        if (mStartTime == 0) {
            if (mUnits == 1) {
                mStartTime = __rdtsc();
            } else {
                LARGE_INTEGER_ t;
                QueryPerformanceCounter(&t);
                mStartTime = t.QuadPart;
            }
        }
    }
    unsigned __int64 mStartTime;   // +0x00
    uint32_t pad8[2];
    uint32_t mUnits;               // +0x10
    uint32_t pad14;
};
}
namespace EA {
namespace UTFWin {
class IWindow_s005a_51c0 {
public:
    virtual int AddRef();                         // +0x00
    virtual int Release();                        // +0x04
    PV(2) PV(3)
    virtual IWindow_s005a_51c0* GetParent();                 // +0x10
    PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual uint32_t GetFlags();                  // +0x28
    PV(11) PV(12)
    virtual const EA::RectT_s005a_51c0& GetRealArea();       // +0x34
    virtual const EA::RectT_s005a_51c0& GetArea();           // +0x38
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual void pv23(uint32_t color);            // +0x5c
    virtual void SetArea(EA::RectT_s005a_51c0 area);         // +0x60
    PV(25) PV(26)
    virtual void pv27(const EA::RectT_s005a_51c0* area);     // +0x6c
    PV(28) PV(29) PV(30)
    virtual void SetFlag(int flag, bool value);   // +0x7c
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41)
    virtual ::IDrawable_s005a_51c0* GetDrawable();           // +0xa8
    virtual void SetFillColor(uint32_t color);    // +0xac
    PV(44) PV(45) PV(46) PV(47)
    virtual EA::Point ToClient(float, float);     // +0xc0
    virtual EA::Point ToScreen(float, float);     // +0xc4
    PV(50) PV(51) PV(52) PV(53)
    virtual void AddWindow(IWindow_s005a_51c0*);             // +0xd8
    PV(55)
    virtual void RemoveWindow(IWindow_s005a_51c0*);          // +0xe0
    virtual void Detach();                        // +0xe4
    virtual void pv58(void*);                     // +0xe8
    PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
    virtual void AddWinProc(struct IWinProc_s005a_51c0*);    // +0x104
    virtual void pv66(void*);                     // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005a_51c0 : public EA::COM::IUnknown32_s005a_51c0 {
public:
    virtual ~IWinProc_s005a_51c0() {}
};
}
}
using EA::UTFWin::IWindow_s005a_51c0;
using EA::UTFWin::IWinProc_s005a_51c0;
struct IDrawableCast {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual void SetMode(int mode);               // +0x28
};
struct IDrawable_s005a_51c0 {
    virtual int AddRef();
    virtual int Release();
    PV(2)
    virtual IDrawableCast* Cast(uint32_t id);     // +0x0c
};
struct Key3 {
    uint32_t mInstance, mType, mGroup;
    Key3() {}
    Key3(uint32_t instance, uint32_t type, uint32_t group) { mType = type; mGroup = group; mInstance = instance; }
};
struct Pt2 { float x, y; Pt2(float a, float b) : x(a), y(b) {} Pt2(const Pt2& p) : x(p.x), y(p.y) {} };
static inline const EA::ResourceMan::Key* AsKey(const Key3& k) { return (const EA::ResourceMan::Key*)&k; }
static inline UIWindowInterface* AsUI(IWindow_s005a_51c0* w) { return (UIWindowInterface*)w; }
static inline IWindow_s005a_51c0* FromUI(UIWindowInterface* w) { return (IWindow_s005a_51c0*)w; }
__declspec(noinline) IWindow_s005a_51c0* CreateImageWindowSwatch(const Key3& image, Pt2 pos, IWindow_s005a_51c0* parent)
{
    return FromUI(CreateImageWindow(AsKey(image), pos.x, pos.y, AsUI(parent)));
}
struct cPropertyList_s005a_51c0;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }   // 0x00805070
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const* list, unsigned int id, unsigned int* out); }   // 0x006a12a0
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);
struct WindowRaw { WindowRaw* Ctor(); };            // 0x00962a10 EA::UTFWin::Window::Window
struct LayoutMgr { };   // 0x00810620
struct EffectSub {
    PV(0) PV(1) PV(2) PV(3)
    virtual IWinProc_s005a_51c0* GetWinProc();               // +0x10
    PV(5)
    virtual void SetDuration(float);              // +0x18
    PV(7)
    virtual void SetFlagA(bool);                  // +0x20
    PV(9)
    virtual void SetRange(float, float);          // +0x28
    PV(11)
    virtual void SetFlagB(bool);                  // +0x30
};
struct InflateEffect {
    virtual int AddRef();
    virtual int Release();
    uint32_t pad[2];
    EffectSub mCtl;                               // +0x0c
    uint32_t pad2[(0x60 - 0x10) / 4];
    EffectSub mCtl2;                              // +0x60
    InflateEffect* Ctor();                        // 0x0097e690
};
struct FadeEffect {
    virtual int AddRef();
    virtual int Release();
    uint32_t pad[2];
    EffectSub mCtl;                               // +0x0c
    FadeEffect* Ctor();                           // 0x0096f060
};
struct UnkCast { virtual int AddRef(); virtual int Release(); PV(2) virtual void* Cast(uint32_t id); };
namespace eastl {
struct sp_vector_allocator_s005a_51c0 {
    uint32_t mData[2];
    sp_vector_allocator_s005a_51c0() {}
    void deallocate(void* p, size_t) { if (((uint32_t*)p)[-1]) operator delete[]((char*)p); }
};
}
namespace eastl {
template <typename T>
class sp_vector_s005a_51c0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s005a_51c0 mAllocator;
    sp_vector_s005a_51c0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_s005a_51c0();
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](unsigned int i) { return mpBegin[i]; }
};
}
namespace eastl {
template <typename T>
__declspec(noinline) sp_vector_s005a_51c0<T>::~sp_vector_s005a_51c0() {
    if (mpBegin) mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
}
}
struct cPropertyList_s005a_51c0 {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool GetProperty(uint32_t id, PropertyValue*& result);  // +0x24
};
static inline const SP::cPropertyList* AsPropList(cPropertyList_s005a_51c0* p) { return (const SP::cPropertyList*)p; }
namespace SP {
struct cSPColorRGB_s005a_51c0 {
    float r, g, b;
    cSPColorRGB_s005a_51c0() {}
    cSPColorRGB_s005a_51c0(const cSPColorRGB_s005a_51c0& c) : r(c.r), g(c.g), b(c.b) {}
    bool operator!=(const cSPColorRGB_s005a_51c0& c) const { return r != c.r || g != c.g || b != c.b; }
};
}
using SP::cSPColorRGB_s005a_51c0;
struct ColorPOD { float r, g, b; };
class cSPColorSwatch_s005a_51c0 : public EA::UTFWin::IWinProc_s005a_51c0, public EA::RefCountVTemplate_s005a_51c0<int> {
public:
    bool mRespondToInput;   // +0xc
    bool mRolledOver;       // +0xd
    bool mMouseDown;        // +0xe
    bool mExpanded;         // +0xf
    bool mBecomingOwner;    // +0x10
    bool mCustomColor;      // +0x11
    bool mIsDefaultColor;   // +0x12
    char pad13[1];
    float mRollOverTimer;   // +0x14
    float mFadeTimer;       // +0x18
    float mMouseDownTimer;  // +0x1c
    float mSelectedTimer;   // +0x20
    ColorPOD mBaseColor;     // +0x24
    ColorPOD mDisplayColor;  // +0x30
    EA::RectT_s005a_51c0 mOriginalArea;    // +0x3c
    EA::AutoRefCount<IWindow_s005a_51c0> mWinFrame;      // +0x4c
    EA::AutoRefCount<IWindow_s005a_51c0> mWinFrameGlow;  // +0x50
    EA::AutoRefCount<IWindow_s005a_51c0> mWinShine;      // +0x54
    EA::AutoRefCount<IWindow_s005a_51c0> mWinColor;      // +0x58
    EA::AutoRefCount<IWindow_s005a_51c0> mWinRoot;       // +0x5c
    EA::AutoRefCountOOL<IWindow_s005a_51c0> mWinExpansion;  // +0x60
    EA::AutoRefCount<EA::COM::IUnknown32_s005a_51c0> mOwner;  // +0x64
    eastl::sp_vector_s005a_51c0<EA::AutoRefCount<cSPColorSwatch_s005a_51c0> > mExpansionSwatches;  // +0x68
    EA::AutoRefCount<cPropertyList_s005a_51c0> mColorPickerConfig;  // +0x7c
    EA::Stopwatch_s005a_51c0 mTimerDoubleClick;  // +0x80
    uint32_t mCurrMouseDownTime;      // +0x98
    uint32_t mLastMouseDownTime;      // +0x9c
    uint32_t mSwatchIndex;            // +0xa0
    uint32_t mExpansionIndex;         // +0xa4

    virtual int AddRef() { return EA::RefCountVTemplate_s005a_51c0<int>::AddRef(); }
    virtual int Release() { return EA::RefCountVTemplate_s005a_51c0<int>::Release(); }

    __forceinline void SetColor(const ColorPOD& color);        // 0x005a45d0
    void SetSelectedColor(void* param);             // 0x005a4b80
    __declspec(noinline) void MainColorSelected();  // 0x005a5960
    void SetFromSwatch(cSPColorSwatch_s005a_51c0* other);      // 0x005a5ae0
    int  DoMessage(uint32_t wParam, void* message); // 0x005a5b70
    void Cleanup();                                 // 0x005a5db0
    void SetArea(EA::RectT_s005a_51c0 area, bool b);          // 0x005a4500
    void Init(cPropertyList_s005a_51c0* config, ColorPOD color,
              float l, float t, float rr, float bb,
              IWindow_s005a_51c0* parent, EA::COM::IUnknown32_s005a_51c0* owner);
};
namespace SP {
class cContentValidationSummarizer {
public:
    virtual int v0();
    virtual int v1();
};
}
namespace SP {
class cEditorResource_s005a_51c0 : public cContentValidationSummarizer {
public:
    cEditorResource_s005a_51c0() : mField4(0) {}
    virtual ~cEditorResource_s005a_51c0() {}
    virtual int v0();
    virtual int v1();
    int mField4;   // +0x4
};
}
class cXBase { public: virtual int v0(); virtual ~cXBase() {} };
class cX : public SP::cEditorResource_s005a_51c0, public cXBase {
public:
    EA::AutoRefCount<EA::COM::IUnknown32_s005a_51c0> mPtrC;  // +0xc
    void* mPtr10;     // +0x10
    float mFloat14;   // +0x14
    float mFloat18;   // +0x18
    cSPColorRGB_s005a_51c0 mColor1c;  // +0x1c
    uint32_t mInt28;  // +0x28
    uint32_t mInt2c;  // +0x2c
    eastl::sp_vector_s005a_51c0<void*> mVec30;  // +0x30
    void* mPtr44;     // +0x44
    EA::AutoRefCount<EA::COM::IUnknown32_s005a_51c0> mPtr48;  // +0x48
    void* mPtr4c;     // +0x4c
    cX();
    virtual ~cX();
};
struct SwatchRC { virtual int AddRef(); virtual int Release(); };
struct SwatchPicker {
    char pad0[8];
    SwatchRC mRC;                                // +0x8 (IRefCount sub-object)
    char pad10[0x4c - 0xc];
    uint32_t mField4c;                           // +0x4c
    __forceinline void SetColor(const ColorPOD& c);            // 0x005a4e20
};
struct SwatchMsg5 {
    void* vptr;                                  // +0x00
    long  refcount;                              // +0x04
    uint32_t mData[5][2];                        // +0x08
    uint32_t mId;                                // +0x30
    uint32_t pad34;
    uint32_t mRCFlags;                           // +0x38
    uint32_t pad3c;
    SwatchMsg5() {
        mId = 0;
        vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&refcount, 0);
        vptr = vtbl_SlotMessage;
        mRCFlags = 0;
    }
    int AddRef()  { return ((int(__thiscall*)(SwatchMsg5*))((void**)vptr)[1])(this); }
    int Release() { return ((int(__thiscall*)(SwatchMsg5*))((void**)vptr)[2])(this); }
    void SetIRefCount(int idx, SwatchRC* p);     // 0x005726e0 (ret 8)
};
// ---- items of slice s005a51c0 end

// ---- moved from _at_005a33c0.cpp for 0x005a4200
#define IVTOCAT2(a, b) a##b
#define IVTOCAT(a, b) IVTOCAT2(a, b)
#define IVTOPV virtual void IVTOCAT(pv_, __COUNTER__)();
#define IVTOPV2 IVTOPV IVTOPV
#define IVTOPV4 IVTOPV2 IVTOPV2
#define IVTOPV8 IVTOPV4 IVTOPV4
#define IVTOPV16 IVTOPV8 IVTOPV8
#define IVTOPV32 IVTOPV16 IVTOPV16

struct Wrapper;

struct IVtObj {
    IVTOPV4                              // 0x00..0x0c
    virtual IVtObj* GetObj();            // 0x10
    IVTOPV                               // 0x14
    IVTOPV4                              // 0x18..0x24
    virtual int Check();                 // 0x28
    IVTOPV16                             // 0x2c..0x68
    IVTOPV4                              // 0x6c..0x78
    virtual void SetFlag(int a, bool b); // 0x7c
    IVTOPV16                             // 0x80..0xbc
    IVTOPV8                              // 0xc0..0xdc
    IVTOPV2                              // 0xe0..0xe4
    virtual void DoE8(IVtObj* w);        // 0xe8
};

struct Wrapper {
    char    pad[0x10];
    IVtObj* mpObject;   // +0x10
    bool FUN_005a41e0();          // 0x005a41e0
    void FUN_005a4200(bool flag); // 0x005a4200
};

// @ 0x005a41e0
bool Wrapper::FUN_005a41e0()
{
    if (mpObject)
        return (mpObject->Check() & 1) != 0;
    return false;
}

// @ 0x005a4200
void Wrapper::FUN_005a4200(bool flag)
{
    if (mpObject) {
        mpObject->SetFlag(1, flag);
        if (flag) {
            if (mpObject->GetObj())
                mpObject->GetObj()->DoE8(mpObject);
        }
    }
}

void RgbToHsl(unsigned char r, unsigned char g, unsigned char b, float* h, float* s, float* l);   // 0x00918090
int FUN_0067fe30(float* out, float h, float s, float l);                                          // 0x0067fe30, HSL to RGB, h in degrees; returns out
static __forceinline float Lerp(float from, float to, float t) { return from + (to - from) * t; }
// Reads one typed property of the swatch's config list into `out` when present.
static __forceinline void ReadConfig(cPropertyList_s005a_4250* config, uint32_t id, int& out)
{
    if (config) {
        EA::Variant* prop;
        if (config->GetProperty(id, prop) && prop->mTypeId == 9)
            out = *prop->GetInt();
    }
}
static __forceinline void ReadConfig(cPropertyList_s005a_4250* config, uint32_t id, float& out)
{
    if (config) {
        EA::Variant* prop;
        if (config->GetProperty(id, prop) && prop->mTypeId == 0xd)
            out = *prop->GetFloat();
    }
}

// @ 0x005a4250
// The colour of cell (i, j) of the swatch's expansion: a grey ramp for a grey, else the swatch's own hue with the
// saturation falling over the columns and the lightness over the rows.
__declspec(noinline) SwatchColor& cSPColorSwatch_s005a_4250::GetExpansionColor(SwatchColor& out, SwatchColor base, int i, int j)
{
    int steps = 5;
    float lightnessExponent = 1.0f;
    float saturationExponent = 1.0f;
    float lightnessStart = 1.0f;
    float saturationStart = 1.0f;
    ReadConfig(mColorPickerConfig, 0xd29675eb, steps);
    ReadConfig(mColorPickerConfig, 0x92fa6b4b, lightnessStart);
    ReadConfig(mColorPickerConfig, 0xd29675ee, lightnessExponent);
    ReadConfig(mColorPickerConfig, 0xb2fa6d7b, saturationStart);
    ReadConfig(mColorPickerConfig, 0xd29675ed, saturationExponent);

    if (base.r == base.g && base.r == base.b && base.g == base.b) {
        const float grey = (float)(steps * i + j) / (float)(steps * steps - 1);
        base.r = grey;
        base.g = grey;
        base.b = grey;
        out = base;
        return out;
    } else {
        float h, s, l;
        RgbToHsl((unsigned char)(int)(mBaseColor.r * 255.0f), (unsigned char)(int)(mBaseColor.g * 255.0f),
                 (unsigned char)(int)(mBaseColor.b * 255.0f), &h, &s, &l);
        s = pow(Lerp(saturationStart, 0.0f, (float)(steps - i - 1) / (float)steps), saturationExponent);
        l = pow(Lerp(lightnessStart, 0.0f, (float)j / (float)steps), lightnessExponent);
        SwatchColor color;
        out = *(const SwatchColor*)FUN_0067fe30(&color.r, h * 60.0f, s, l);
        return out;
    }
}

// slot 24 (0x60) of the swatch's windows takes the rectangle by reference
struct IWindowArea_s005a4500 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void SetArea(const EA::RectT_s005a_4250& area); };
// @ 0x005a4500
__declspec(noinline) void cSPColorSwatch_s005a_4250::SetArea(EA::RectT_s005a_4250 area, bool bStoreOriginal)
{
    IWindowArea_s005a4500* root = (IWindowArea_s005a4500*)*(void**)&mWinRoot;
    if (!root)
        return;
    float bottom = area.bottom;
    float right = area.right;
    float top = area.top;
    float left = area.left;
    if (bStoreOriginal) {
        float* original = (float*)&mOriginalArea;
        original[0] = left;
        original[1] = top;
        original[2] = right;
        original[3] = bottom;
    }
    EA::RectT_s005a_4250 child;
    float zero = 0.0f;
    float width = right - left;
    float height = bottom - top;
    child.left = zero;
    child.top = zero;
    child.right = width;
    child.bottom = height;
    root->SetArea(area);
    if (*(void**)&mWinColor)
        ((IWindowArea_s005a4500*)*(void**)&mWinColor)->SetArea(child);
    if (*(void**)&mWinFrame)
        ((IWindowArea_s005a4500*)*(void**)&mWinFrame)->SetArea(child);
    if (*(void**)&mWinFrameGlow)
        ((IWindowArea_s005a4500*)*(void**)&mWinFrameGlow)->SetArea(child);
    if (*(void**)&mWinShine)
        ((IWindowArea_s005a4500*)*(void**)&mWinShine)->SetArea(child);
}

// @ 0x005a45d0
__declspec(noinline) void cSPColorSwatch_s005a_4250::SetColor(const cSPColorRGB_s005a_4250& color)
{
    mDisplayColor = color;
    if (mCustomColor)
        mBaseColor = color;
    if (mWinColor)
        mWinColor->pv23(ColorRGBToU32((const float *)&mDisplayColor));
}

// @ 0x005a4630
void cSPColorSwatch_s005a_4250::CollapseExpansion()
{
    int n = (int)(mExpansionSwatches.mpEnd - mExpansionSwatches.mpBegin);
    for (int i = 0; i < n; i++)
        mExpansionSwatches.mpBegin[i]->mRespondToInput = false;
    if (mWinExpansion)
        mWinExpansion->pv66((void*)this);
    if (mWinExpansion)
        mWinExpansion->SetFlag(1, false);
    mExpanded = false;
}

// @ 0x005a4680
void SP::cSPColorSwatch::AddTooltip(unsigned int id)
{
    EA::UTFWin::IWindow* pRoot = mWinRoot.mpObject;
    float offset[2];          // where the tooltip pops up, relative to the swatch
    offset[0] = 5.0f;
    offset[1] = -9.0f;
    if (!pRoot)
        return;

    SP::cString text;
    text.Load(0x496bfb26, id, L"Color swatch Placeholder");

    cSPUITooltipWinProc_s0063_4490_b* pTooltip = 0;
    void* pMemory = AllocAligned(0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
    if (pMemory != 0) {
        cSPUITooltipWinProc_s0063_4490_b* pProc = new (pMemory) cSPUITooltipWinProc_s0063_4490_b(
            L"Tooltips", 0x3754e6c, text.c_str(), offset, 0, L"Tooltip", 0);
        if (pProc != 0) {
            pProc->AddRef();
            pTooltip = pProc;
        }
    }
    pRoot->AddProc((EA::UTFWin::IWinProc*)pTooltip);
    if (pTooltip)
        pTooltip->Release();
}

// @ 0x005a4750
__declspec(noinline) void cSPEditorColorPicker_s005a_4250::GetSwatchArea(cSPColorRGB_s005a_4250* out, int index, int flag)
{
    float scale = 0.1f;
    if (mColorPickerConfig) {
        EA::Variant* prop;
        if (mColorPickerConfig->GetProperty(0x4120847, prop) && prop->mTypeId == 0xd) {
            float* p = prop->GetFloat();
            scale = *p;
        }
    }
    float step = (mRootWidth / (float)mNumColors) * scale;
    float w = (mRootWidth - (float)(mNumColors - 1) * step) / (float)mNumColors;
    float ws;
    if (flag) ws = w + step; else ws = w + step;
    float h = mRootHeight;
    float x = (float)index * ws;
    EA::RectT_s005a_4250* area = (EA::RectT_s005a_4250*)out;
    area->bottom = h;
    area->left = x;
    area->right = x + w;
    area->top = 0.0f;
}


// GetSwatchArea as retail inlined it into SetArea.
inline EA::RectT_s005a_4250 cSPEditorColorPicker_s005a_4250::SwatchArea(int index, bool flag)
{
    float scale = 0.1f;
    if (mColorPickerConfig) {
        EA::Variant* prop;
        if (mColorPickerConfig->GetProperty(0x4120847, prop) && prop->mTypeId == 0xd)
            scale = *((prop->mFlags & 0x30) ? *(float**)prop : (float*)prop);
    }
    float gap = (mRootWidth / (float)mNumColors) * scale;
    float width = (mRootWidth - (float)(mNumColors - 1) * gap) / (float)mNumColors;
    float pitch = width + gap;
    float left = (float)index * pitch;
    float right = (float)index * pitch + width;
    EA::RectT_s005a_4250 area;
    area.left = left;
    area.right = right;
    area.top = 0.0f;
    area.bottom = mRootHeight;
    return area;
}

// @ 0x005a4800
void cSPEditorColorPicker_s005a_4250::SetArea(EA::RectT_s005a_4250 area)
{
    if (!mWinRoot)
        return;
    mWinRoot->pv27(&area);
    mRootWidth = area.Width();
    mRootHeight = area.Height();
    int n = (int)mSwatches.size();
    for (int i = 0; i < n; i++) {
        mSwatches.mpBegin[i]->SetArea(SwatchArea(i, false), true);
    }
}

// @ 0x005a4920
void cSPEditorColorPicker_s005a_4250::SetPaletteColor(const cSPColorRGB_s005a_4250& color)
{
    int i = mSelectedIndex;
    if (i > 0) {
        if (i < (int)mSwatches.size())
            mSwatches[i]->SetColor(color);
    }
}

namespace n5a4990 {
#define PV4(n) virtual void pv##n();
struct Point { float x, y; Point() {} Point(float a, float b) : x(a), y(b) {} Point(const Point& o) : x(o.x), y(o.y) {} };
class IWindow {
public:
    virtual int AddRef();                         // +0x00
    virtual int Release();                        // +0x04
    PV4(2) PV4(3)
    virtual IWindow* GetParent();                 // +0x10
    PV4(5) PV4(6) PV4(7) PV4(8) PV4(9) PV4(10) PV4(11) PV4(12)
    virtual const EA::RectT_s005a_4250& GetRealArea();       // +0x34
    virtual const EA::RectT_s005a_4250& GetArea();           // +0x38
    PV4(15) PV4(16) PV4(17) PV4(18) PV4(19) PV4(20) PV4(21) PV4(22) PV4(23)
    virtual void SetArea(const EA::RectT_s005a_4250& area);  // +0x60
    PV4(25) PV4(26) PV4(27) PV4(28) PV4(29) PV4(30)
    virtual void SetFlag(int flag, bool value);   // +0x7c
    PV4(32) PV4(33) PV4(34) PV4(35) PV4(36) PV4(37) PV4(38) PV4(39)
    PV4(40) PV4(41) PV4(42) PV4(43) PV4(44) PV4(45) PV4(46) PV4(47)
    virtual Point ToClient(Point p);               // +0xc0
    virtual Point ToScreen(Point p);               // +0xc4
};
class cWindowManager {
public:
    virtual void v0();
    virtual IWindow* GetMainWindow();             // +0x04
};
extern const float kHalf = 0.5f;                         // 0x01471064
}
static inline n5a4990::cWindowManager* WinMgr() { return (n5a4990::cWindowManager*)SP::WindowManager(); }
extern "C" const float g_13f6adc = 0.00125f;   // 0x013f6adc, 0.00125f
extern "C" const float DAT_01485720;   // 0x01485720, 1.0f

// @ 0x005a4990
__declspec(noinline) void cSPColorSwatch_s005a_4250::SetExpansionArea(bool bKeepInside)
{
    struct H {
        static void Assign(n5a4990::Point& d, const n5a4990::Point& s) {
            d.x = s.x;
            d.y = s.y;
        }
    };
    n5a4990::Point client;
    float scale = 0.0f;
    if (mColorPickerConfig) {
        EA::Variant* pProp;
        if (mColorPickerConfig->GetProperty(0xd29675ea, pProp)) {
            if (mWinRoot) {
                if (pProp->mTypeId == 0xd)
                    scale = *pProp->GetFloat();
            } else {
                if (pProp->mTypeId == 0xd)
                    scale = *pProp->GetFloat();
            }
        }
    }

    const EA::RectT_s005a_4250& world = WinMgr()->GetMainWindow()->GetRealArea();
    float wl = world.left;
    float wr = world.right;
    float span;
    if (mWinRoot)
        span = (wr - wl) * g_13f6adc;
    else
        span = (wr - wl) * g_13f6adc;
    const EA::RectT_s005a_4250& screen = WinMgr()->GetMainWindow()->GetArea();
    const EA::RectT_s005a_4250& rootArea = ((n5a4990::IWindow*)(IWindow_s005a_4250*)mWinRoot)->GetArea();
    float centerY;
    if (mWinRoot)
        centerY = (rootArea.bottom + rootArea.top) * n5a4990::kHalf;
    else
        centerY = (rootArea.bottom + rootArea.top) * n5a4990::kHalf;
    float centerX = (rootArea.right + rootArea.left) * n5a4990::kHalf;
    n5a4990::IWindow* pParent = ((n5a4990::IWindow*)(IWindow_s005a_4250*)mWinRoot)->GetParent();
    H::Assign(client, pParent->ToClient(n5a4990::Point(centerX, centerY)));
    n5a4990::Point pos;
    H::Assign(pos, WinMgr()->GetMainWindow()->ToScreen(n5a4990::Point(client.x, client.y)));

    float half = span * scale * n5a4990::kHalf;
    if (bKeepInside && pos.x + half > screen.right)
        pos.x = (screen.right - half) - DAT_01485720;
    EA::RectT_s005a_4250 area(pos.x - half, pos.y - half, pos.x + half, pos.y + half);
    ((n5a4990::IWindow*)(IWindow_s005a_4250*)mWinExpansion)->SetFlag(1, false);
    ((n5a4990::IWindow*)(IWindow_s005a_4250*)mWinExpansion)->SetArea(area);
}

// @ 0x005a4b80
void cSPColorSwatch_s005a_4250::SetSelectedColor()
{
    typedef n5a4990::IWindow W;
    struct LocalRect {
        float left, top, right, bottom;
        LocalRect() {}
        LocalRect(const LocalRect& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
        LocalRect(const EA::RectT_s005a_4250& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
    };
    typedef void (cSPColorSwatch_s005a_4250::*SetAreaFn)(LocalRect, bool);
    mBecomingOwner = true;
    EA::AutoRefCount<EA::COM::IUnknown32_s005a_4250>* pOwnerRef = &mOwner;
    EA::COM::IUnknown32_s005a_4250* pOwner = pOwnerRef->mpObject;
    if (!pOwner)
        return;
    cSPColorSwatch_s005a_4250* pOwnerSwatch = ((IColorSwatchHost_s005a_4250*)pOwner)->GetSwatch(0x3b26ca5);
    if (!pOwnerSwatch)
        return;
    if (!pOwnerSwatch->mWinRoot.mpObject)
        return;
    if (!pOwnerSwatch->mWinRoot->GetParent())
        return;
    if (!mWinRoot->GetParent())
        return;

    LocalRect area = ((W*)(IWindow_s005a_4250*)mWinRoot)->GetRealArea();
    LocalRect client;
    client.left = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToClient(n5a4990::Point(area.left, area.top)).x;
    client.top = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToClient(n5a4990::Point(area.left, area.top)).y;
    client.right = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToClient(n5a4990::Point(area.right, area.bottom)).x;
    client.bottom = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToClient(n5a4990::Point(area.right, area.bottom)).y;

    mWinRoot->GetParent()->DeselectChild(mWinRoot);
    pOwnerSwatch->mWinRoot->GetParent()->SelectChild(mWinRoot);

    LocalRect screen;
    screen.left = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToScreen(n5a4990::Point(client.left, client.top)).x;
    screen.top = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToScreen(n5a4990::Point(client.left, client.top)).y;
    screen.right = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToScreen(n5a4990::Point(client.right, client.bottom)).x;
    screen.bottom = ((W*)(IWindow_s005a_4250*)mWinRoot)->ToScreen(n5a4990::Point(client.right, client.bottom)).y;
    (this->*reinterpret_cast<SetAreaFn>(&cSPColorSwatch_s005a_4250::SetArea))(screen, false);
}

// @ 0x005a4e20
__declspec(noinline) void cSPEditorColorPicker_s005a_4250::SetColor(const cSPColorRGB_s005a_4250& color)
{
    mSelectedColor = color;
    if (mColorPickerConfig) {
        EA::Variant* prop;
        mColorPickerConfig->GetProperty(0xd29675eb, prop);
    }
    int n = (int)mSwatches.size();
    for (int i = 0; i < n; i++) {
        cSPColorRGB_s005a_4250 c = mSwatches.mpBegin[i]->mDisplayColor;
        cSPColorRGB_s005a_4250 d;
        d.r = c.r - color.r;
        d.g = c.g - color.g;
        d.b = c.b - color.b;
        if (sqrtf(d.r * d.r + (d.g * d.g + d.b * d.b)) < 0.01f) {
            mSelectedSwatch = mSwatches.mpBegin[i];
            return;
        }
    }
    int i = mUnknown28;
    if (i > 0 && i < (int)mSwatches.size()) {
        mSelectedSwatch = mSwatches.mpBegin[i];
        cSPColorSwatch_s005a_4250* s = mSelectedSwatch;
        s->mDisplayColor = mSelectedColor;
        if (s->mCustomColor)
            s->mBaseColor = mSelectedColor;
        if (s->mWinColor)
            s->mWinColor->pv23(ColorRGBToU32((const float *)&s->mDisplayColor));
    }
}

// @ 0x005a4fb0
void cSPEditorColorPicker_s005a_4250::SetDefault()
{
    int i = mSelectedIndex;
    if (i > 0) {
        if (i < (int)mSwatches.size())
            mSelectedSwatch = mSwatches[i];
    }
}

// @ 0x005a5000
cSPColorSwatch_s005a_4250::cSPColorSwatch_s005a_4250()
: mRespondToInput(false), mRolledOver(false), mMouseDown(false), mExpanded(false),
      mBecomingOwner(false), mCustomColor(false), mIsDefaultColor(false),
      mRollOverTimer(0.0f), mFadeTimer(0.0f), mMouseDownTimer(0.0f), mSelectedTimer(0.0f),
      mBaseColor(SP::gDefaultPaintColor), mDisplayColor(SP::gDefaultPaintColor),
      mWinFrame((_ReadWriteBarrier(), (IWindow_s005a_4250*)0)),   // the colour copy is finished first
      mTimerDoubleClick(4, 0),
      mCurrMouseDownTime(0), mLastMouseDownTime(0), mSwatchIndex(0xffffffff) {
}

// @ 0x005a5100
cSPColorSwatch_s005a_4250::~cSPColorSwatch_s005a_4250()
{
}

__forceinline void cSPColorSwatch_s005a_51c0::SetColor(const ColorPOD& color)
{ ((cSPColorSwatch_s005a_4250*)this)->SetColor(*(const cSPColorRGB_s005a_4250*)&color); }
__forceinline void SwatchPicker::SetColor(const ColorPOD& c)
{ ((cSPEditorColorPicker_s005a_4250*)this)->SetColor(*(const cSPColorRGB_s005a_4250*)&c); }

// @ 0x005a51c0
void cSPColorSwatch_s005a_51c0::Init(cPropertyList_s005a_51c0* config, ColorPOD color, float l, float t, float rr, float bb, IWindow_s005a_51c0* parent, EA::COM::IUnknown32_s005a_51c0* owner)
{
    mTimerDoubleClick.Start();
    ColorPOD c = color;
    EA::COM::IUnknown32_s005a_51c0* ow = owner;
    if ((uintptr_t)ow & 0x100) {
        mOriginalArea.left = l; mOriginalArea.top = t; mOriginalArea.right = rr; mOriginalArea.bottom = bb;
    } else {
        mOriginalArea.left = l; mOriginalArea.top = t; mOriginalArea.right = rr; mOriginalArea.bottom = bb;
    }
    int zl = 0;
    if (zl) {
        SP::GetPropertyAsKeyInstance(0, 0, (uint32_t*)&l);
        SP::GetPropertyAsKeyInstance(0, 0, (uint32_t*)&t);
        SP::GetPropertyAsKeyInstance(0, 0, (uint32_t*)&rr);
        SP::GetPropertyAsKeyInstance(0, 0, (uint32_t*)&bb);
    }
    _ReadWriteBarrier();
    mBaseColor = c;
    mDisplayColor = c;
    mOwner = ow;
    mColorPickerConfig = config;
    mSwatchIndex = 0xffffffff;
    mExpansionIndex = 0xffffffff;

    uint32_t keyGroup = 0, key1 = 0, key2 = 0, key3 = 0, key4 = 0, key5 = 0;
    bool hasExpansion = true;
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e0, &keyGroup);
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e1, &key1);
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e2, &key2);
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e3, &key3);
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e4, &key4);
    SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0xd29675e5, &key5);
    if (mIsDefaultColor) {
        SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0x5adcd71, &key1);
        SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0x5adcd72, &key2);
        SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0x5adcd73, &key3);
        SP::GetPropertyAsKeyInstance(AsPropList(mColorPickerConfig), 0x5adcd6f, &key5);
    }
    {
        PropertyValue* prop;
        if (mColorPickerConfig && mColorPickerConfig->GetProperty(0x55aa173, prop) && prop->mType == 1)
            hasExpansion = *prop->GetBool();
    }

    WindowRaw* wr = 0;
    void* mem = AllocAligned(0x20c, 4, "UI/Window", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    mWinRoot = (mem && (wr = ((WindowRaw*)mem)->Ctor()) != 0) ? (IWindow_s005a_51c0*)((char*)wr + 4) : 0;
    if (mWinRoot) {
        parent->AddWindow(mWinRoot);
        parent->pv58(mWinRoot);
        mWinRoot->pv23(0xffffffff);
        mWinRoot->SetFillColor(0xffffff);
        mWinRoot->AddWinProc(this);

        struct KHelper {
            static __forceinline const Key3& BuildK(Key3& k, uint32_t i, uint32_t t, uint32_t g) {
                const unsigned __int64& r = i;
                k.mInstance = (uint32_t)r;
                k.mType = t;
                k.mGroup = g;
                return k;
            }
            static __forceinline const Key3& BuildKNoZ(Key3& k, uint32_t i, uint32_t t, uint32_t g) {
                k.mInstance = i;
                k.mType = t;
                k.mGroup = g;
                return k;
            }
        };
        Key3 k;
        mWinColor = CreateImageWindowSwatch(KHelper::BuildK(k, key5, 0x2f7d0004, keyGroup), Pt2(0.0f, 0.0f), mWinRoot);
        if (mWinColor) {
            mWinColor->pv23(ColorRGBToU32((const float *)((const cSPColorRGB_s005a_51c0*)&mBaseColor)));
            IDrawableCast* d = mWinColor->GetDrawable()->Cast(0xef3c47cf);
            if (d) d->SetMode(2);
            mWinColor->SetFlag(2, false);
            mWinColor->SetFlag(0x10, true);
        }
        mWinFrame = CreateImageWindowSwatch(KHelper::BuildK(k, key1, 0x2f7d0004, keyGroup), Pt2(0.0f, 0.0f), mWinRoot);
        if (mWinFrame) {
            IDrawableCast* d = mWinFrame->GetDrawable()->Cast(0xef3c47cf);
            if (d) d->SetMode(2);
            mWinFrame->SetFlag(2, false);
            mWinFrame->SetFlag(0x10, true);
        }
        mWinFrameGlow = CreateImageWindowSwatch(KHelper::BuildK(k, key2, 0x2f7d0004, keyGroup), Pt2(0.0f, 0.0f), mWinRoot);
        if (mWinFrameGlow) {
            IDrawableCast* d = mWinFrameGlow->GetDrawable()->Cast(0xef3c47cf);
            if (d) d->SetMode(2);
            mWinFrameGlow->pv23(0);
            mWinFrameGlow->SetFlag(2, false);
            mWinFrameGlow->SetFlag(0x10, true);
        }
        mWinShine = CreateImageWindowSwatch(KHelper::BuildK(k, key3, 0x2f7d0004, keyGroup), Pt2(0.0f, 0.0f), mWinRoot);
        if (mWinShine) {
            mWinShine->SetFlag(2, false);
            mWinShine->SetFlag(0x10, true);
        }
        SetArea(mOriginalArea, false);

        if (hasExpansion) {
            void* picker = mOwner ? ((UnkCast*)(EA::COM::IUnknown32_s005a_51c0*)mOwner)->Cast(0xd0d22119) : 0;
            if (picker) {
                IWindow_s005a_51c0* world = ((IWindow_s005a_51c0*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa));
                mWinExpansion = CreateImageWindowSwatch(KHelper::BuildKNoZ(k, key4, 0x2f7d0004, keyGroup), Pt2(0.0f, 0.0f), world);
                if (mWinExpansion) {
                    if ((uintptr_t)this & 0x100) {
                        ((cSPColorSwatch_s005a_4250*)this)->SetExpansionArea(false);
                    } else if ((uintptr_t)this & 0x200) {
                        ((cSPColorSwatch_s005a_4250*)this)->SetExpansionArea(false);
                    } else {
                        ((cSPColorSwatch_s005a_4250*)this)->SetExpansionArea(false);
                    }
                    void* m1 = AllocAligned(0xb8, 8, "UI/InflateEffect", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
                    InflateEffect* inflate = m1 ? ((InflateEffect*)m1)->Ctor() : 0;
                    if (inflate) {
                        inflate->AddRef();
                        inflate->mCtl.SetDuration(0.3f);
                        inflate->mCtl.SetRange(0.5f, 0.5f);
                        inflate->mCtl.SetFlagB(true);
                        inflate->mCtl.SetFlagA(true);
                        inflate->mCtl2.SetDuration(0.0001f);
                        mWinExpansion->AddWinProc(inflate->mCtl.GetWinProc());
                    }
                    void* m2 = AllocAligned(0x60, 8, "UI/FadeEffect", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
                    FadeEffect* fade = m2 ? ((FadeEffect*)m2)->Ctor() : 0;
                    if (fade) {
                        fade->AddRef();
                        fade->mCtl.SetDuration(0.3f);
                        fade->mCtl.SetRange(0.0f, 0.0f);
                        fade->mCtl.SetFlagB(false);
                        fade->mCtl.SetFlagA(true);
                        mWinExpansion->AddWinProc(fade->mCtl.GetWinProc());
                        fade->Release();
                    }
                    if (inflate) inflate->Release();
                }
            }
        }
    }
    mRespondToInput = true;}

// @ 0x005a5960
void cSPColorSwatch_s005a_51c0::MainColorSelected()
{    struct PickerBase0 { virtual void v0() {} int mnRefCount; };
    struct PickerMI : PickerBase0, SwatchRC {};

    UnkCast* owner = (UnkCast*)mOwner.mpObject;
    if (!owner)
        return;
    SwatchPicker* picker = (SwatchPicker*)owner->Cast(0xd0d22119);
    if (!picker)
        return;
    if (mIsDefaultColor)
        ((cSPEditorColorPicker_s005a_4250*)picker)->SetDefault();
    else
        picker->SetColor(mDisplayColor);
    SwatchMsg5* msg = new("UI", 0, 0, 0, 0) SwatchMsg5;
    if (!msg)
        return;
    msg->AddRef();
    msg->mId = 0x90e08f60;
    msg->mData[0][0] = ColorRGBToU32((const float *)((const cSPColorRGB_s005a_51c0*)&mDisplayColor));
    _ReadWriteBarrier();
    msg->SetIRefCount(1, static_cast<SwatchRC*>((PickerMI*)picker));
    msg->mData[2][0] = picker->mField4c;
    _ReadWriteBarrier();
    msg->mData[3][0] = mIsDefaultColor != 0;
    msg->mData[4][0] = mSwatchIndex;
    SP::MessageServer()->MessageSend(msg->mId, msg, 0);
    msg->Release();
}

__forceinline void cSPColorSwatch::SetArea(EA::RectT_s005a_5ec0 area, int flag)
{ ((cSPColorSwatch_s005a_4250*)this)->SetArea(*(const EA::RectT_s005a_4250*)&area, flag != 0); }
__forceinline void cSPColorSwatch::SetExpansionArea(int flag)
{ ((cSPColorSwatch_s005a_4250*)this)->SetExpansionArea(flag != 0); }
__forceinline cSPColorRGB_s005a_5ec0 cSPColorSwatch::GetExpansionColor(cSPColorRGB_s005a_5ec0 base, int i, int j)
{
    cSPColorRGB_s005a_5ec0 r;
    ((cSPColorSwatch_s005a_4250*)this)->GetExpansionColor(*(SwatchColor*)&r, *(const SwatchColor*)&base, i, j);
    return r;
}
__forceinline EA::RectT_s005a_5ec0 cSPEditorColorPicker::GetSwatchArea(int index, int flag)
{
    EA::RectT_s005a_5ec0 r;
    ((cSPEditorColorPicker_s005a_4250*)this)->GetSwatchArea((cSPColorRGB_s005a_4250*)&r, index, flag);
    return r;
}

// @ 0x005a5a50
cX::cX()
: mPtr10(0), mFloat14(0.0f), mFloat18(0.0f),
           mColor1c(*(const cSPColorRGB_s005a_51c0*)&SP::gDefaultPaintColor), mInt28(0xffffffff), mInt2c(0xffffffff),
           mPtr44(0), mPtr4c(0) {}

// @ 0x005a5ae0
void cSPColorSwatch_s005a_51c0::SetFromSwatch(cSPColorSwatch_s005a_51c0* other)
{
    if (other) {
        SetColor(other->mBaseColor);
        ((cSPColorSwatch_s005a_4250*)this)->CollapseExpansion();
        MainColorSelected();
    }
}

// @ 0x005a5b10 is the compiler-written scalar deleting destructor (??_G), which inlines this body.
cX::~cX()
{}

#include "SP/SlotMessage.h"   // Construct is 0x00421c80
namespace SP { namespace Pollen {
struct IRefObject;
struct RefObject { SwatchMsg5* mpObject; __declspec(noalias) RefObject(IRefObject* p); __forceinline ~RefObject() { if (mpObject) mpObject->Release(); } };   // 0x0061df40
} }
cSPColorSwatch_s005a_51c0* SwatchOfOwner(void* owner);                  // 0x005a4970, interface_cast<cSPColorSwatch*>
void* PickerOfOwner(void* owner);                                       // 0x005a4950, interface_cast<cSPEditorColorPicker*>
struct SwatchWindows { virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void SendMessage(void* window, void* target, const void* message); };   // +0x18
struct SwatchMessage {                  // EA::UTFWin::Message
    int pad0[2];
    int mType;                          // +0x08
    int mButton;                        // +0x0c, or a mouse event's phase
    int pad10[2];
    int mTarget;                        // +0x18
};
enum { kSwatchMouseDown = 6, kSwatchMouseUp = 7, kSwatchRollOver = 10 };
// @ 0x005a5b70
bool SP::cSPColorSwatch::DoMessage(EA::UTFWin::IWindow * a0, EA::UTFWin::Message const & a1)
{
    cSPColorSwatch_s005a_51c0* const self = (cSPColorSwatch_s005a_51c0*)this;
    const SwatchMessage& message = (const SwatchMessage&)a1;
    if (!self->mRespondToInput)
        return false;
    if (self->mExpanded) {
        if (message.mType == kSwatchRollOver && message.mButton == 1) {
            const int target = message.mTarget;
            const int count = (int)self->mExpansionSwatches.size();
            bool outside = true;
            for (int i = 0; i < count; ++i) {
                if (target == (int)self->mExpansionSwatches[i].mpObject->mWinRoot.mpObject)
                    outside = false;
            }
            if (target != (int)self->mWinExpansion.mpObject && outside) {
                ((IVtObj*)self->mWinRoot.mpObject)->SetFlag(1, true);
                ((cSPColorSwatch_s005a_4250*)self)->CollapseExpansion();
            }
            return true;
        }
    } else {
        switch (message.mType) {
        case kSwatchMouseDown:
            if (message.mTarget == 1000) {
                void* const memory = operator new(0x40, "UI", 0, 0, 0, 0);
                SP::Pollen::RefObject note((SP::Pollen::IRefObject*)(memory ? ((SlotMessage*)memory)->Construct(0) : 0));
                if (note.mpObject) {
                    note.mpObject->mId = 0x568f4754;
                    note.mpObject->SetIRefCount(0, (SwatchRC*)self);
                    SP::MessageServer()->MessageSend(note.mpObject->mId, note.mpObject, 0);
                }
                if (self->mWinExpansion.mpObject) {
                    self->mMouseDown = true;
                    self->mLastMouseDownTime = self->mCurrMouseDownTime;
                    self->mCurrMouseDownTime = (uint32_t)((EA::Stopwatch*)&self->mTimerDoubleClick)->GetElapsedTime();
                }
                return true;
            }
            break;
        case kSwatchMouseUp:
            if (message.mTarget == 1000 && self->mRollOverTimer > 0.0f) {
                self->mMouseDown = false;
                void* const picker = PickerOfOwner(&self->mOwner);
                cSPColorSwatch_s005a_51c0* const owner = SwatchOfOwner(&self->mOwner);
                if (picker) {
                    self->MainColorSelected();
                } else if (owner) {
                    ((cSPColorSwatch_s005a_4250*)self)->SetSelectedColor();
                    owner->SetFromSwatch(self);
                }
                return true;
            }
            break;
        case kSwatchRollOver:
            if (message.mButton == 1) {
                if (message.mTarget == (int)self->mWinRoot.mpObject) {
                    self->mRolledOver = true;
                    if (self->mWinRoot.mpObject)
                        ((IVtObj*)self->mWinRoot.mpObject)->GetObj()->DoE8((IVtObj*)self->mWinRoot.mpObject);
                } else {
                    self->mRolledOver = false;
                    self->mMouseDown = false;
                    self->mLastMouseDownTime = 0;
                    self->mCurrMouseDownTime = 0;
                }
                cSPColorSwatch_s005a_51c0* const owner = SwatchOfOwner(&self->mOwner);
                if (owner && owner->mExpanded && owner->mWinExpansion.mpObject)
                    ((SwatchWindows*)SP::WindowManager())->SendMessage(a0, owner->mWinExpansion.mpObject, &message);
                return true;
            }
            break;
        }
    }
    return false;
}

namespace EA { namespace Trace { class ILogReporter; } }
// the swatch vector's erase is the instantiation at 0x00e25bd0 (SPGonzago/SPUIPosse.cpp)
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterRefs_s005a5db0;

// @ 0x005a5db0
void cSPColorSwatch_s005a_51c0::Cleanup()
{
    eastl::sp_vector_s005a_51c0<EA::AutoRefCount<cSPColorSwatch_s005a_51c0> >& swatches = mExpansionSwatches;
    int n = (int)(swatches.mpEnd - swatches.mpBegin);
    for (int i = 0; i < n; i++)
        swatches.mpBegin[i]->Cleanup();
    if (mWinRoot) {
        mWinRoot->Detach();
        if (mWinRoot->GetParent()) {
            if (mWinExpansion)
                mWinExpansion->GetParent()->RemoveWindow(mWinExpansion);
            mWinRoot->GetParent()->RemoveWindow(mWinRoot);
        }
    }
    mWinRoot = (IWindow_s005a_51c0*)0;
    mWinShine = (IWindow_s005a_51c0*)0;
    mWinFrame = (IWindow_s005a_51c0*)0;
    mWinFrameGlow = (IWindow_s005a_51c0*)0;
    mWinExpansion.Clear();
    ((LogReporterRefs_s005a5db0*)&swatches)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)swatches.begin(),
                                                   (EA::AutoRefCount<EA::Trace::ILogReporter>*)swatches.end());
}

// @ 0x005a5ec0
bool cSPEditorColorPicker::Init(IWindow_s005a_5ec0* winRoot, uint32_t configId, int userData, const ColorVector* colors)
{
    mUserData = userData;
    mWinRoot = winRoot;
    mSelectedSwatch = 0;
    PropertyManager* pm = (PropertyManager*)SP::PropertyManager();
    mColorPickerConfig = 0;
    pm->GetPropertyList(configId, 0x97097e36, &mColorPickerConfig.mpObject);

    if (mWinRoot && mColorPickerConfig) {
        mWinRoot->SetFillColor(0xffffffff);
        mWinRoot->SetShadeColor(0xffffff);
        mWinRoot->SetFlag(1, 0);
        const EA::RectT_s005a_5ec0* area = mWinRoot->GetRealArea();
        mRootWidth = area->right - area->left;
        mRootHeight = area->bottom - area->top;

        mNumColors = 10;
        cSPColorRGB_s005a_5ec0* colorData = 0;
        if (colors) {
            mNumColors = colors->size();
            colorData = colors->mpBegin;
        } else {
            FUN_006a0a70(mColorPickerConfig, 0xd29675ec, &mNumColors, &colorData);
        }

        bool hasCustom = true;
        bool hasDefault = true;
        EA::Variant const* prop;
        if (mColorPickerConfig && mColorPickerConfig->GetProperty(0x55a847e, &prop) && prop->mTypeId == 1)
            hasCustom = *prop->GetBool();
        if (mColorPickerConfig && mColorPickerConfig->GetProperty(0x55a847f, &prop) && prop->mTypeId == 1)
            hasDefault = *prop->GetBool();

        int n = mNumColors;
        if (hasCustom) {
            mCustomSwatchIndex = mNumColors;
            mNumColors++;
        }
        if (hasDefault) {
            mDefaultSwatchIndex = mNumColors;
            mNumColors++;
        }

        for (int i = 0; i < n; i++) {
            cSPColorSwatch* sw = new("UI", 0, 0, 0, 0) cSPColorSwatch();
            EA::AutoRefCount<cSPColorSwatch> ref(sw);
            if (sw) {
                const cSPColorRGB_s005a_5ec0* c;
                cSPColorRGB_s005a_5ec0 tmp;
                if (colorData)
                    c = &colorData[i];
                else if (i == 0)
                    c = (cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor;
                else
                    c = HSLToRGB(&tmp, (float)i / (float)(mNumColors - 1) * 360.0f, 1.0f, 1.0f);
                cSPColorRGB_s005a_5ec0 color = *c;
                sw->Init(mColorPickerConfig, color, GetSwatchArea(i, 0), mWinRoot,
                         (EA::COM::IUnknown32_s005a_5ec0*)this);
                sw->mSwatchIndex = i;
                sw->AddTooltip(0x5bf125f);
                PushSwatch(mSwatches, sw, ref);
            }
        }

        if (hasCustom) {
            cSPColorSwatch* sw = new("UI", 0, 0, 0, 0) cSPColorSwatch();
            EA::AutoRefCount<cSPColorSwatch> ref(sw);
            if (sw) {
                sw->mCustomColor = true;
                cSPColorRGB_s005a_5ec0 color;
                color.r = 0.5f;
                color.g = 0.5f;
                color.b = 0.5f;
                sw->Init(mColorPickerConfig, color, GetSwatchArea(mCustomSwatchIndex, 0), mWinRoot,
                         (EA::COM::IUnknown32_s005a_5ec0*)this);
                sw->mSwatchIndex = mCustomSwatchIndex;
                sw->AddTooltip(0x5bf125f);
                PushSwatch(mSwatches, sw, ref);
            }
        }

        if (hasDefault) {
            cSPColorSwatch* sw = new("UI", 0, 0, 0, 0) cSPColorSwatch();
            EA::AutoRefCount<cSPColorSwatch> ref(sw);
            if (sw) {
                sw->mIsDefaultColor = true;
                cSPColorRGB_s005a_5ec0 color;
                color.r = 1.0f;
                color.g = 0.94f;
                color.b = 0.83f;
                sw->Init(mColorPickerConfig, color, GetSwatchArea(mDefaultSwatchIndex, 1), mWinRoot,
                         (EA::COM::IUnknown32_s005a_5ec0*)this);
                sw->mSwatchIndex = mDefaultSwatchIndex;
                PushSwatch(mSwatches, sw, ref);
            }
        }
    }
    return true;
}

// @ 0x005a6390
void cSPEditorColorPicker::Clear()
{
    eastl::sp_vector<cSPColorSwatch*>& v = mSwatches;
    int n = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < n; i++)
        ((cSPColorSwatch_s005a_51c0*)v.mpBegin[i])->Cleanup();
    v.erase(v.mpBegin, v.mpEnd);
}

// ---- items used by 0x005a63d0 (slice s005a5ec0 spelling)
struct cSPColorRGBA_s005a_63d0 { float r, g, b, a; cSPColorRGBA_s005a_63d0() {} };
struct BoundingBoxLite_s005a_63d0 { void Renderer(IWindow_s005a_5ec0* win, int a, unsigned char b); }; // 0x0080d710
BoundingBoxLite_s005a_63d0* __cdecl AddBoundingBox_s005a_63d0();     // 0x0067cad0

// Reads one typed property of the swatch's config list into `out` when present.
#define SWATCH_PROP_INT(id, out) \
    if (mColorPickerConfig) { \
        EA::Variant* p; \
        if (mColorPickerConfig->GetProperty(id, &p) && p->mTypeId == 9) out = *p->GetInt(); \
    }
#define SWATCH_PROP_FLOAT(id, out) \
    if (mColorPickerConfig) { \
        EA::Variant* p; \
        if (mColorPickerConfig->GetProperty(id, &p) && p->mTypeId == 0xd) out = *p->GetFloat(); \
    }

// @ 0x005a63d0
void cSPColorSwatch::Accept(int deltaTime, bool selected)
{
    float mouseDownTime = 0.25f;
    float rollOverTime = 0.25f;
    float selectedTime = 0.25f;
    float rollOverGrow = 12.0f;
    float ownerFadeScale = 3.0f;
    float expansionGap = 0.1f;
    int expansionDim = 5;
    int doubleClickTime = 400;
    float fadeMax = 0.5f;

    float dtMs = (float)(unsigned int)deltaTime;
    float dt = dtMs * 0.001f;

    SWATCH_PROP_INT(0x41c3428, doubleClickTime)
    SWATCH_PROP_INT(0xd29675eb, expansionDim)
    SWATCH_PROP_FLOAT(0xd29675e6, rollOverTime)
    SWATCH_PROP_FLOAT(0xd29675e7, mouseDownTime)
    SWATCH_PROP_FLOAT(0xd297bfc6, selectedTime)
    SWATCH_PROP_FLOAT(0xd29675e8, rollOverGrow)
    SWATCH_PROP_FLOAT(0xd29675ef, ownerFadeScale)
    SWATCH_PROP_FLOAT(0x4120847, expansionGap)

    mSelectedTimer += (selected ? 1.0f : -1.0f) * dt;
    {
        __m128 v = _mm_max_ss(_mm_set_ss(mSelectedTimer), _mm_setzero_ps());
        v = _mm_min_ss(v, _mm_set_ss(selectedTime));
        mSelectedTimer = _mm_cvtss_f32(v);
    }
    mRollOverTimer += (mRolledOver ? 1.0f : -1.0f) * dt;
    {
        __m128 v = _mm_max_ss(_mm_set_ss(mRollOverTimer), _mm_setzero_ps());
        v = _mm_min_ss(v, _mm_set_ss(rollOverTime));
        mRollOverTimer = _mm_cvtss_f32(v);
    }
    mMouseDownTimer += (mMouseDown ? 1.0f : -1.0f) * dt;
    {
        __m128 v = _mm_max_ss(_mm_set_ss(mMouseDownTimer), _mm_setzero_ps());
        v = _mm_min_ss(v, _mm_set_ss(mouseDownTime));
        mMouseDownTimer = _mm_cvtss_f32(v);
    }
    mFadeTimer += (mExpanded ? 1.0f : -1.0f) * dt;
    {
        __m128 v = _mm_max_ss(_mm_set_ss(mFadeTimer), _mm_setzero_ps());
        v = _mm_min_ss(v, _mm_set_ss(fadeMax));
        mFadeTimer = _mm_cvtss_f32(v);
    }

    if (mWinRoot && mRespondToInput) {
        float grow = (rollOverGrow / rollOverTime) * mRollOverTimer;
        EA::RectT_s005a_5ec0 r;
        r.left = mOriginalArea.left - grow;
        r.top = mOriginalArea.top - grow;
        r.right = mOriginalArea.right + grow;
        r.bottom = mOriginalArea.bottom + grow;
        SetArea(r, 0);
        cSPColorRGBA_s005a_63d0 c;
        c.r = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->r;
        c.g = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->g;
        c.b = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->b;
        c.a = 1.0f - mFadeTimer * 2.0f;
        mWinRoot->SetFillColor(ColorRGBAToU32((const float *)&c));
    }

    if (mWinFrameGlow) {
        cSPColorRGBA_s005a_63d0 c;
        c.r = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->r;
        c.g = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->g;
        c.b = ((const cSPColorRGB_s005a_5ec0*)&SP::gDefaultPaintColor)->b;
        if (mSelectedTimer > 0.0f)
            c.a = mSelectedTimer / selectedTime;
        else
            c.a = mMouseDownTimer / mouseDownTime;
        mWinFrameGlow->SetFillColor(ColorRGBAToU32((const float *)&c));
    }

    bool doubleClick = false;
    if (mCurrMouseDownTime != 0 && mLastMouseDownTime != 0)
        doubleClick = (mCurrMouseDownTime - mLastMouseDownTime) < (unsigned int)doubleClickTime;

    if (!mIsDefaultColor && (mMouseDownTimer == mouseDownTime || (doubleClick && !mExpanded))) {
        mMouseDownTimer = 0.0f;
        mMouseDown = false;
        mRolledOver = false;
        mCurrMouseDownTime = 0;
        mLastMouseDownTime = 0;
        if (mWinExpansion) {
            int count = (int)(mExpansionSwatches.mpEnd - mExpansionSwatches.mpBegin);
            for (int k = 0; k < count; k++)
                ((cSPColorSwatch_s005a_51c0*)mExpansionSwatches.mpBegin[k])->Cleanup();
            mExpansionSwatches.erase(mExpansionSwatches.mpBegin, mExpansionSwatches.mpEnd);
            SetExpansionArea(1);
            KillSeti(0xa9e589e1);
            mWinExpansion->SetFlag(1, 1);
            mWinExpansion->SetFlag(1, 1);
            mWinExpansion->GetParent()->AddWindow(mWinExpansion);

            const EA::RectT_s005a_5ec0* area = mWinExpansion->GetArea();
            float cell = (area->right - area->left) / (float)expansionDim;
            float pad = cell * expansionGap;
            float inner = (1.0f - expansionGap) * cell;

            int base = 0;
            for (int i = 0; i < expansionDim; i++) {
                for (int j = 0; j < expansionDim; j++) {
                    cSPColorSwatch* sw = new("UI", 0, 0, 0, 0) cSPColorSwatch();
                    if (sw) {
                        float x0 = (float)i * cell + pad * 0.5f;
                        float y0 = (float)j * cell + pad * 0.5f;
                        EA::RectT_s005a_5ec0 r;
                        r.left = x0;
                        r.top = y0;
                        r.right = x0 + inner;
                        r.bottom = y0 + inner;
                        sw->Init(mColorPickerConfig, GetExpansionColor(mBaseColor, i, j), r,
                                 mWinExpansion, this);
                        sw->mExpansionIndex = base + j;
                        sw->mSwatchIndex = mSwatchIndex;
                        EA::AutoRefCount<cSPColorSwatch> ref(sw);
                        cSPColorSwatch** pos = mExpansionSwatches.mpEnd;
                        if (pos < mExpansionSwatches.mpCapacity) {
                            mExpansionSwatches.mpEnd = pos + 1;
                            if (pos) {
                                *pos = sw;
                                sw->AddRef();
                            }
                        } else {
                            mExpansionSwatches.DoInsertSlow(pos, &ref);
                        }
                    }
                }
                base += expansionDim;
            }

            mExpanded = true;
            if (mOwner) {
                cSPEditorColorPicker* picker = (cSPEditorColorPicker*)mOwner->Cast(0xd0d22119);
                if (picker && picker->mWinRoot) {
                    if (picker->mWinRoot->GetParent())
                        picker->mWinRoot->GetParent()->AddWindow(picker->mWinRoot);
                }
            }
            mWinExpansion->AddWinProc(this);
            AddBoundingBox_s005a_63d0()->Renderer(mWinExpansion, 2, 1);
        }
    }

    int count2 = (int)(mExpansionSwatches.mpEnd - mExpansionSwatches.mpBegin);
    for (int k = 0; k < count2; k++)
        mExpansionSwatches.mpBegin[k]->Accept(deltaTime, false);

    if (mBecomingOwner) {
        float t = dtMs * ownerFadeScale * 0.001f;
        if (t > 1.0f)
            t = 1.0f;
        if (mOwner) {
            cSPColorSwatch* other = (cSPColorSwatch*)mOwner->Cast(0x3b26ca5);
            if (other) {
                EA::RectT_s005a_5ec0 a = *other->mWinRoot->GetArea();
                const EA::RectT_s005a_5ec0* b = mWinRoot->GetArea();
                EA::RectT_s005a_5ec0 r;
                r.left = (a.left - b->left) * t + b->left;
                r.top = (a.top - b->top) * t + b->top;
                r.right = (a.right - b->right) * t + b->right;
                r.bottom = (a.bottom - b->bottom) * t + b->bottom;
                SetArea(r, 0);
                float dx = a.left - r.left;
                float dy = a.top - r.top;
                if ((float)sqrt((double)(dx * dx + dy * dy)) < 1.0f) {
                    dx = a.right - r.right;
                    dy = a.bottom - r.bottom;
                    if ((float)sqrt((double)(dx * dx + dy * dy)) < 1.0f) {
                        mBecomingOwner = false;
                        mWinRoot->SetFlag(1, 0);
                        other->mWinRoot->SetFlag(1, 1);
                        other->mFadeTimer = 0.0f;
                        return;
                    }
                }
            }
        }
    }
}
#undef SWATCH_PROP_INT
#undef SWATCH_PROP_FLOAT

// @ 0x005a6db0
void cSPEditorColorPicker::Accept(int deltaTime)
{
    int n = (int)(mSwatches.mpEnd - mSwatches.mpBegin);
    for (int i = 0; i < n; i++) {
        cSPColorSwatch* sw = mSwatches.mpBegin[i];
        sw->Accept(deltaTime, sw == mSelectedSwatch.mpObject);
    }
}
