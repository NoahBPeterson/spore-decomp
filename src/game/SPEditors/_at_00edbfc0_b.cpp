// Functions near 0x00edbfc0 whose own source file is not known yet.
#include "types.h"
#include <new>

typedef void* (__thiscall *FGetAllocator)(void*);
void  __cdecl EA_Free(void*);                           // 0x00f47380

class IWindow_s00ee_4390;   // global-namespace stand-in; name/decorated name matches the caller's

typedef int   (__thiscall *FGi)(void*);
typedef void* (__thiscall *FGp)(void*);
typedef int   (__thiscall *FI_1)(void*);
typedef void* (__thiscall *FV_i)(void*, int);
typedef void  (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_v)(void*);
typedef int   (__thiscall *FI_i)(void*, int);

// @ 0x00edca20
IWindow_s00ee_4390* __cdecl FindSlotWindow(IWindow_s00ee_4390* w)
{
    int* p = (int*)w;
    while (p != 0) {
        unsigned id = (unsigned)((FGi)(*(void***)p)[0x1c / 4])(p);
        if (id >= 0x715cde0 && id < 0x715cde3)
            return (IWindow_s00ee_4390*)p;
        p = (int*)((FGp)(*(void***)p)[0x10 / 4])(p);
    }
    return 0;
}

int FUN_00edca60(int p);

extern "C" char g_13eb394[];   // ??_7IHandler@@6B@
struct ObjCF10 {
    char pad[4];
    void* vt4;      // +0x4
    void* f(char);
};
void* ObjCF10::f(char param)
{
    vt4 = (void*)g_13eb394;
    if (param & 1)
        EA_Free(this);
    return this;
}

bool FUN_00edcf30(int* p);

namespace tb {

struct Rect { float l, t, r, b; };
static inline float RectW(const Rect* a) { return a->r - a->l; }
static inline float RectH(const Rect* a) { return a->b - a->t; }

struct ISub {                                   // sub-interface at +0x20c of a strip window
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void SetState(int which, bool on);   // +0x28
};
struct WinX { char pad[0x20c]; ISub mSub; };

struct ITextStyle {                             // interface 0xcf428691
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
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
    virtual void SetText(const wchar_t* text, int flags);   // +0x60
    virtual void s25();
    virtual void SetLimit(int n);               // +0x68
};

struct IWindow {
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void* QueryInterface(uint32_t id);                  // +0x0c
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual const Rect* GetArea();                              // +0x38
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void w21();
    virtual void w22();
    virtual void w23();
    virtual void w24();
    virtual void w25();
    virtual void w26();
    virtual void SetArea(const Rect* r);                        // +0x6c
    virtual void w28();
    virtual void w29();
    virtual void w30();
    virtual void SetFlag(int which, bool on);                   // +0x7c
    virtual void SetText(const wchar_t* text);                  // +0x80
    virtual void w33();
    virtual void w34();
    virtual void w35();
    virtual void w36();
    virtual void w37();
    virtual void w38();
    virtual void w39();
    virtual void w40();
    virtual void w41();
    virtual void w42();
    virtual void w43();
    virtual void w44();
    virtual void w45();
    virtual void w46();
    virtual void w47();
    virtual void w48();
    virtual void w49();
    virtual void w50();
    virtual void w51();
    virtual void w52();
    virtual void w53();
    virtual void w54();
    virtual void w55();
    virtual void w56();
    virtual void w57();
    virtual void w58();
    virtual void AddChild(IWindow* child);                      // +0xec
    virtual IWindow* FindChild(uint32_t id, int deep);          // +0xf0
    virtual void w61();
    virtual void w62();
    virtual bool IsFocusedChild(int which);                     // +0xfc
};

struct IWindowManager {
    virtual void m00();
    virtual void m01();
    virtual void m02();
    virtual void m03();
    virtual void m04();
    virtual void m05();
    virtual void m06();
    virtual void m07();
    virtual void m08();
    virtual void m09();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void Focus(int which, IWindow* w);                  // +0x4c
};

struct TabLayout { IWindow* FindWindowByID(uint32_t id, int deep); };   // 0x008105b0

struct Image { char pad[0x1c]; int mWidth; int mHeight; };               // +0x1c, +0x20

struct TextObj { const wchar_t* GetText(); };                            // 0x00f26360

struct TabInfo {
    TextObj mName;                              // +0x00
    char pad04[0x3c - 1];
    TextObj mDesc;                              // +0x3c
    char pad3d[0x78 - 0x3d];
    int mIcon;                                  // +0x78
    bool mFlag;                                 // +0x7c
};

struct TabManager {
    int GetCount();                             // 0x00f3be30
    TabInfo* GetTab(int i);                     // 0x00f3be60
};
struct TabBarHost { char pad[0x74]; TabManager* mpMgr; };
extern TabBarHost* g_pTabHost;                  // 0x016c7aa4

struct StripWidget {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual void SetActive(bool on);            // +0x1c
    void Select(int icon);                      // 0x00f38bc0
};

struct CStr {
    CStr();                                     // 0x006b5060
    CStr(uint32_t table, uint32_t id, int flags);   // 0x006b5770
    ~CStr();                                    // 0x006b5240
    void Load(uint32_t table, uint32_t id, int flags);   // 0x006b54b0
    const wchar_t* GetText();                   // 0x006b55c0
    uint32_t mData[5];
};

Image* GetWindowImage(IWindow* w, int which);                       // 0x008067f0
void SetDrawableImage(IWindow* w, Image* img, int flags);           // 0x008068d0
void SetTooltipText(IWindow* w, const wchar_t* text, int a, int b); // 0x00806de0
IWindowManager* GetWindowManager();                                 // 0x0067caa0

struct Entry { IWindow* win; bool vis; float pos; float end; };

struct EntryVec {
    Entry* mpBegin;
    Entry* mpEnd;
    Entry* mpCap;
    uint32_t mName;
    Entry* mpBuf;
    uint32_t mFlag;
    Entry mBuf[10];
    EntryVec() { mpBuf = mBuf; mpEnd = mBuf; mpBegin = mBuf; mpCap = mBuf + 10; }
    ~EntryVec() { if (mpBegin && mpBegin != mpBuf) EA_Free(mpBegin); }
    void DoInsertValue(Entry* pos, const Entry& v);     // 0x00edbfc0
    void push_back(const Entry& v) {
        if (mpEnd < mpCap) {
            ::new((void*)mpEnd++) Entry(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

}  // namespace tb

struct TabBar {
    char pad00[0xc];
    tb::TabLayout* mLayout;                     // +0x0c
    char pad10[0x4c - 0x10];
    tb::StripWidget* mStrip;                    // +0x4c
    void Update(int selected);
};

struct MsgCE70 {
    char pad[0x18];
    char data;          // +0x18
    char pad19[0x44 - 0x19];
    char flag44;        // +0x44
};

struct ObjCE70 {
    bool handler(int msgId, MsgCE70* msg);
};

inline unsigned HandlerAddress(ObjCE70* object)
{
    char* owner = (char*)object - 4;
    if (owner) return (unsigned)object;
    return 0;
}

