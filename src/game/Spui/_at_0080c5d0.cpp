// Functions near 0x0080c5d0 whose own source file is not known yet.
typedef unsigned char  u8;

typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;

typedef void* (__thiscall *VF0)(void*);
typedef void  (__thiscall *VF0v)(void*);
typedef void* (__thiscall *VF1)(void*, void*);
typedef void  (__thiscall *VF1v)(void*, void*);
typedef void  (__thiscall *VFIF)(void*, int, float);
typedef void  (__thiscall *VFFv)(void*, float, float);
typedef void  (__thiscall *VFF)(void*, float, float);
static inline void** VT(void* o) { return *(void***)o; }

struct cSPUIInfoLine;

class cSPUILayout { public:
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    void* __thiscall FindWindowByID(u32 id, int flag);   // 0x8105b0
    u8    __thiscall Init(const u32* key, int a, u32 b); // 0x8120d0
    void  __thiscall Shutdown(int a);                    // 0x811ad0
};

struct WinRef {
    virtual void v00();
    virtual void Release();                              // vtable +4
};

struct WinRec {
    void**  vtbl;        // +0x00 (0x1417cac)
    u8      body[0x28];  // +0x04 .. +0x2c
    WinRef* win;         // +0x2c
    u32     f30;         // +0x30
    WinRec* __thiscall Make(const void* src, void* win);  // 0x80af20
    WinRec* __thiscall CopyFrom(const WinRec* src);       // 0x80af90
};

struct SubVec {
    WinRec* begin;      // +0x00
    WinRec* end;        // +0x04
    WinRec* cap;        // +0x08
    void*   pad0c;      // +0x0c
    void*   alloc;      // +0x10 (points into buf)
    void*   pad14;      // +0x14
    u8      buf[0x23c]; // +0x18
    void __thiscall InitInline();
    void __thiscall CopyRange(void* first, void* last, const void* owner); // 0x80bbe0
    void __thiscall EraseRange(void* first, void* last);                   // 0x80bcf0
    void __thiscall PushBack(WinRec* rec);                                 // 0x80baa0
};

struct cSPUIInfoLine {
    void**        vtbl;        // +0x000
    void*         f4;          // +0x004
    void*         f8;          // +0x008
    u8            v1[0x1b8];   // +0x00c .. +0x1c4 (0xb * 0x28)
    SubVec        v2;          // +0x1c4 .. +0x418
    cSPUILayout*  layout;      // +0x418
    u8            flag41c;     // +0x41c
    u8            pad41d[3];   // +0x41d
    u32           f420;        // +0x420
    f32           f424;        // +0x424
    f32           f428;        // +0x428

    cSPUIInfoLine* __thiscall ctor(const void* src);              // 0x80c840
    cSPUIInfoLine* __thiscall assign(const cSPUIInfoLine* o);     // 0x80c9f0
    cSPUIInfoLine* __thiscall ctor2(const cSPUIInfoLine* o);      // 0x80cb30
};

inline void __thiscall SubVec::InitInline()
{
    u8* inl = buf;
    alloc = inl;
    end = (WinRec*)inl;
    begin = (WinRec*)inl;
    cap = (WinRec*)(inl + 0x23c);
}

static inline f32 MaxF(f32 a, f32 b) { return a < b ? b : a; }
static inline f32 MinF(f32 a, f32 b) { return a < b ? a : b; }

void __stdcall SetFlag8(char* p);

// @ 0x0080d5a0
char* __fastcall GetInnerA(char* p) {
    if (p) {
        char* q = p - 0x250;
        if (q) return q + 0xc;
    }
    return 0;
}

struct InnerSetter {
    void __thiscall SetInnerFlag(u8 v);
};

// @ 0x0080d5f0
char* __fastcall GetInnerB(char* p) {
    char* q = p ? p - 0x250 : 0;
    char* c = q ? q + 0xc : 0;
    char* d = c ? c - 0xc : 0;
    return d + 0x60;
}

// @ 0x0080d610
char* __fastcall GetInnerBase(char* p) { return p ? p - 0x250 : 0; }

u8 __cdecl ShaderBind(void* self, void* arg2);

struct Rect4 { float x1, y1, x2, y2; };
struct IWin;
struct WinAux {                       // object returned by IWin slot 0x2a
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual IWin* Query(u32 id);      // 0x0c
};

struct IWin {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual IWin* GetParent();                          // 0x10
    virtual void s5();
    virtual void s6();
    virtual u32 GetControlID();                         // 0x1c
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual u32 GetFlagsValue();                        // 0x2c
    virtual void s12(); virtual void s13();
    virtual Rect4* GetArea();                           // 0x38
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetShadeColor(u32 c);                  // 0x5c
    virtual void SetArea(Rect4* r);                     // 0x60
    virtual void SetLocation(float x, float y);         // 0x64
    virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlag(int flag, int on);             // 0x7c
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37();
    virtual void Invalidate();                          // 0x98
    virtual void s39(); virtual void s40(); virtual void s41();
    virtual WinAux* GetAux();                           // 0xa8
    virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50();
    virtual int** ChildBegin(int** out);                // 0xcc
    virtual int** ChildEnd(int** out);                  // 0xd0
    virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(); virtual void s59();
    virtual IWin* FindWindowByID(u32 id, int flag);     // 0xf0
};
struct Xform { char pad[0x40]; int dirty; char pad2[0x10]; void __thiscall Scale(const float* v); };  // 0x95ea30
struct WinMsg {
    IWin* source;     // +0
    u32   pad4;
    u32   type;       // +8
    u32   flagsNew;   // +0xc
    u32   flagsOld;   // +0x10
    u32   pad14;
    Xform* xform;     // +0x18
};
extern int gChildNodeOff;   // 0x1440aec: node-to-object offset of the child list

static inline IWin* ChildOf(int* node) { return (IWin*)((char*)node + gChildNodeOff); }

class cSPUILaunchScreenWinProc { public:
    void** vtbl;   // +0
    void** vtbl2;  // +4
    u32    f8;     // +8
    u32    fC;     // +0xc
    i32    f10;    // +0x10

    cSPUILaunchScreenWinProc* __thiscall ctor();             // 0x80cf00
    u8   __thiscall DoMessage(IWin* window, WinMsg* msg);    // 0x80cf80
};

