// src/game/UTFSpore_Win32/_at_00950000.cpp -- migrated from slice(s) s0095eeb0, s0095df60, s0095d000, s0095b310, s009579f0, s009568c0, s00950bb0, s0094fb80 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00950000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];
extern "C" char g_144064c[];
extern "C" void* g_154edd8[];
extern "C" char g_154ede4[];
extern "C" char g_154ede8[];
extern "C" char g_154edec[];

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/SSL/SSLManager.h"
#include "EA/Sockets/Socket.h"
// Not <intrin.h>: the aligned __m128 locals of its inline functions would keep ebx out of SerWalk's private convention.
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
#include "eastl/fixed_vector.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/Renderable2DBuilder.h"
#include "EA/UTFWin/IRenderable.h"
#include "EA/UTFWin/IRenderer.h"
#include "EA/Text/Typesetter.h"
#include <math.h>
#include <string.h>
void operator delete[](void*);  // 0x00f47380
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd)

// ---- items of slice s0094fb80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define I32(p,o)     (*(int*)((char*)(p)+(o)))
// ---- items of slice s0094fb80 end

// ---- items of slice s00950bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UIMessage {
    int mSender;     // +0x00  sender object
    int mPad04;      // +0x04
    unsigned int mCode; // +0x08  message id (1..0x1c, 0x1000, 0x1001)
    union {
        struct { int mArg0; int mArg1; int mArg2; int mArg3; };          // +0x0c
        struct { float mFArg0; float mFArg1; float mFArg2; float mFArg3; };
    };
};
class cSPUIPosseItem_s00e2_4700 {
public:
    bool DoMessage(UIMessage* msg);                      // 0x00960410 (defined in another TU)

    bool CustomWindowDoMessage(UIMessage* msg);                  // 0x00950BB0
    bool HandleMessageExt(int arg, UIMessage* msg);      // 0x00950EF0
};
// ---- items of slice s00950bb0 end

// ---- items of slice s009568c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_154ecf0[];                                   // 0x154ecf0
extern void*  g_pSerTypeTable[4096]; // 0x154eea0
int g_166b134 = 0;
void* __cdecl FUN_00920090();
void __cdecl FUN_009574f0();
void __cdecl FUN_00951360();
void __cdecl FUN_009513b0();
void __fastcall FUN_00957530(int*);                        // 0x957530 (defined below)
typedef void (__thiscall *VFn0)(void*);
typedef void (__thiscall *VFn1i)(void*, int);
typedef void (__thiscall *VFn2ii)(void*, int, int);
static inline void** Vt(void* p) { return *(void***)p; }
struct UIObj {
    int   Release();
    void* Cast(unsigned int id);
    void* VirtualDtor(unsigned char flags);
    int*  Ctor(int* p2, int* p3, float* r, int extra);
    void  SetPos(int* p);
    void  GetRect(float* out);
    void  SetRect(float* in);
};
struct IRefObj {
    virtual void AddRef();                          // +0
    virtual void Release();                         // +4
    virtual void v2();
    virtual IRefObj* Cast(unsigned int id);         // +0xc
};
struct SerOps { void* fn[16]; };
struct SerObj { void* vtbl; void* mpData; };
struct SerDesc {
    int f0;
    SerOps* mpOps;                                  // +4
    int f8;
    unsigned short mTypeId;                         // +0xc
    unsigned short f0e;
    unsigned int mOffset;                           // +0x10
    unsigned int mCount;                            // +0x14
};
struct SerValue {
    virtual void* Alloc(unsigned int size, unsigned int align);
    void* mpData;                                   // +4
    unsigned int mCount;                            // +8
};
struct Int2 { int x, y; Int2() {} Int2(const Int2& o) : x(o.x), y(o.y) {} };
struct Float4 {
    float l, t, r, b;
    Float4& operator=(const Float4& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
};
typedef void (__thiscall *SetterFn)(void* pObj, void* pValue);
typedef Int2 (__thiscall *GetInt2Fn)(void* pObj);
typedef Float4 (__thiscall *GetFloat4Fn)(void* pObj);
// ---- items of slice s009568c0 end

// ---- items of slice s009579f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchange)
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00F473A0
struct VTab {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c(int);
    virtual void  v10(int, int);
    virtual void  v14();
    virtual void  v18(int, int, void*);
    virtual void  v1c();
    virtual char  v20(void*);
    virtual void  v24();
    virtual void  v28();
    virtual void  v2c();
    virtual void  v30();
    virtual void  v34();
    virtual void  v38();
    virtual void  v3c();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58(int, int);
    virtual void  v5c();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70();
    virtual char  v74(void*, int);
    virtual void  v78(void*, int);
    virtual void  v7c();
};
struct UIImage {
    void* vtbl;                  // +0x00
    void* p1;                    // +0x04
    int   f8;                    // +0x08
    float f0c, f10, f14, f18;    // +0x0c
    int   f1c, f20, f24, f28;    // +0x1c
    UIImage* Image(void* obj, int a, int b, float c, float d, float e, float f, int h); // 0x009579F0
};
// ---- items of slice s009579f0 end

// ---- items of slice s0095b310 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t u8;
typedef uint32_t u32;
struct Node { Node* next; Node* prev; };
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
};
struct IWin;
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
virtual void i32();
virtual void i33();
virtual void i34();
virtual void i35();
virtual void i36();
virtual void i37();
virtual void i38();
virtual void i39();
virtual void i40();
virtual void i41();
virtual void i42();
virtual void i43();
virtual void i44();
virtual void i45();
virtual void i46();
    virtual bool vHitLocal(V2 p);                      // vtbl+0xbc (47)
    virtual void i48();
    virtual V2 vToLocal(V2 p);                         // vtbl+0xc4 (49)
    virtual bool vHit(V2 p, V2* out);                  // vtbl+0xc8 (50)
virtual void i51();
virtual void i52();
virtual void i53();
virtual void i54();
virtual void i55();
virtual void i56();
virtual void i57();
    virtual void vSetOwner(IWin* w);                   // vtbl+0xe8 (58)
virtual void i59();
virtual void i60();
virtual void i61();
    virtual bool vAccepts(IWin* w);                    // vtbl+0xf8 (62)
};
struct IRenderable;
struct IRenderMode;
struct ChunkItem { IRenderable* obj; IRenderMode* b; };
struct Chunk { Chunk* next; int count; ChunkItem items[5]; void __thiscall Swap(Chunk* o); };   // Swap 0x95ba90
typedef uint16_t u16;
struct RectF {
    float x0, y0, x1, y1;
    void __thiscall Intersect(const RectF& a, const RectF& b);     // 0x634b60
    RectF& operator=(const RectF& o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; return *this; }
};
struct Xform {
    float m[17];                                                    // 0x44 bytes (Matrix43)
    void Init(const float* trans, const float* scale);              // 0x95e810, Mat4::SetScaleTranslate
    void Multiply(const Xform* o);                                  // 0x95f860, CM::Multiply
};
struct RenderCtx;
struct IRenderable {
    virtual void AddRef();                                          // +0
    virtual void Release();                                         // +4
    virtual void r2();
    virtual void Render(RenderCtx* c);                              // +0xc
};
struct IRenderMode {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
    virtual void Begin();                                           // +0x10
    virtual void Render(RenderCtx* c, IRenderable* r);              // +0x14
    virtual void End();                                             // +0x18
    virtual bool vFlag();                                           // +0x1c
};
struct IRenderer {
virtual void AddRef();
virtual void Release();
virtual void r2();
    virtual bool NeedsPrepass();                                    // +0xc
    virtual void* CreateData(IWin* w);                              // +0x10
    virtual void  FreeData(void* d);                                // +0x14
    virtual void  RenderBatch(void* data, RenderCtx* c, Node** begin, int n, int flag);   // +0x18
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
    virtual void DrawRect(const RectF* dst, const RectF* clip, const RectF* uv);   // +0x58
};
struct Base2D {                                                  // size 0x24
    Base2D(void* a);                                             // 0x9520a0
    virtual ~Base2D();                                           // 0x951ba0
    u32 d[8];
};
struct Builder {
    Builder();                                                   // 0x952aa0
    ~Builder();                                                  // 0x952f80
    u32 d[40];
};
struct Batch2D : Base2D {
    Builder b;                                                       // +0x24
    Batch2D(void* a) : Base2D(a) {}
    IRenderable* __thiscall Take();                                  // 0x9557c0
};
struct RenderData {                                                  // 0x5c
    Xform xf;                                                        // +0
    RectF clip;                                                      // +0x44 clip rect
    u32 shade;                                                       // +0x54
    void* rdata;                                                     // +0x58
};
struct DispEntry {                                                   // 0x100
    Node link;                                                       // +0
    DispEntry* prevEntry;                                            // +8
    u8 bReplace, bActive, bSecond, pad0f;                            // +0xc..
    u16 depth, lowest;                                               // +0x10 / +0x12
    IRenderer* renderer;                                             // +0x14
    Chunk chunks;                                                    // +0x18 (0x30)
    RenderData data[2];                                              // +0x48
};
// eastl::fixed_vector<DispEntry*,64> with the inline members RenderBatch uses
struct EntryVector : eastl::fixed_vector<DispEntry*, 64> {
    EntryVector() {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 64;
    }
    ~EntryVector() {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
    }
    void __thiscall DoInsertValue(DispEntry** pos, DispEntry* const& value);   // 0x00899480
    void push_back(DispEntry* const& value) {
        if (mpEnd < mpCapacity) {
            DispEntry** p = mpEnd++;
            if (p)
                *p = value;
        } else
            DoInsertValue(mpEnd, value);
    }
};
// eastl::intrusive_list<DisplayListEntry>::iterator
struct DisplayListIterator {
    DispEntry* mpNode;
    DisplayListIterator(Node* n) : mpNode((DispEntry*)n) {}
    DispEntry* operator->() const { return mpNode; }
    DisplayListIterator& operator++() {
        mpNode = (DispEntry*)mpNode->link.next;
        return *this;
    }
};
inline bool operator!=(const DisplayListIterator& a, const DisplayListIterator& b) { return a.mpNode != b.mpNode; }

struct RenderCtx {
    Xform* xf;          // 0
    u32    shade;       // 4
    RectF  clip;        // 8
    RectF  vp;          // 0x18
    rw::math::fpu::Vector3Template<float, 0> trans;     // 0x28
    rw::math::fpu::Vector3Template<float, 0> scale;     // 0x34
    IRenderMode* mode;  // 0x40
    IRenderMode* defMode;   // 0x44
    Node*  list;        // 0x48
    Xform* mat;         // 0x4c
    u32    colorMod;    // 0x50
    Chunk* chunks;      // 0x54
    Batch2D batch;      // 0x58

    // @ 0x95bb80
    RenderCtx(void* a) : mode(0), defMode(0), mat(0), colorMod(0xffffffff), chunks(0), batch(a) {}
    // @ 0x95bb20
    void __thiscall End2D();
    // @ 0x95bbc0
    void __thiscall AddRenderable(IRenderable* r);
    // @ 0x95bc10
    Batch2D* __thiscall Begin2D(IRenderMode* m);
    // @ 0x95bc40
    DisplayListIterator __thiscall RenderBatch(DisplayListIterator head, int flag);
    // @ 0x95bd60
    void __thiscall RenderList(Node* lst, const RectF* r);
};
extern "C" IRenderMode* __cdecl GetDefaultMode() throw(...);                        // 0x951d50
extern u32 __cdecl ModulateARGB32(u32 a, u32 b);                     // 0x95f8c0
// ---- items of slice s0095b310 end

// ---- items of slice s0095d000 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* kSerTypeTable[];                                                          // 0x154eea0
struct WString16 {   // eastl::basic_string<wchar_t, CoreAllocatorAdapter>, 16 bytes
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAllocator;
    void clear();                                  // 0x005726c0
    void append(const wchar_t* s);                 // 0x005c3d90
};
struct SerItem;
struct PropAccessors;
struct StAlloc {
    virtual void* Alloc(uint32_t size, uint32_t align);              // vtable[0]
};
struct PropInfo {
    char      pad0[4];
    union {
        int*  meta;                    // +0x04  { fn(void*) at +0, fn2 at +8 }
        const PropAccessors* mpAccessors;
    };
    uint32_t  id;                      // +0x08
    union {
        uint16_t flags;                // +0x0c  low 12 bits = type, bit 15 = variable
        struct { uint16_t type : 12; uint16_t unused : 3; uint16_t variable : 1; };
    };
    uint16_t  pad_e;
    uint32_t  offset;                  // +0x10
    uint32_t  count;                   // +0x14
    bool IsVariable() const { return ((flags >> 15) & 1) != 0; }
    bool Commit(SerItem* base, uint32_t* value, int* st);          // 0x95dda0
    bool Build(SerItem* out, SerItem* base, uint32_t count, int* st, int flag); // 0x95dbd0
};
struct SerDesc_s0095_d000 { char pad0[8]; uint32_t elemSize; PropInfo* elems; uint32_t nelems; };
struct SerItem {
    SerDesc_s0095_d000*  desc;                    // +0
    uint32_t  a;                       // +4
    uint32_t  b;                       // +8
    PropInfo* FindProp(SerItem* out, uint32_t id, int* st);         // 0x95dd00
};
static bool SerWalk(SerItem* item, uint32_t* value, int* st);     // 0x95db50
// ---- items of slice s0095d000 end

// ---- items of slice s0095df60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sin, cos)
struct Mat4 {
    float m[16];
    int flags;     // 0x40: 0 identity, 1 translate/scale, 2 rotated, 3 projective

    void SetIdentity();
    inline __declspec(noinline) void SetScaleTranslate(const float* t, const float* s);
    void Translate(const float* v);
    void Scale(const float* s);
    void RotateX(float a);
    void RotateY(float a);
    void RotateZ(float a);
    void AddPerspectiveCol(float d);
};
// ---- items of slice s0095df60 end

// ---- items of slice s0095eeb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_0045EAC0(void* out, const void* a, const void* b); // 0x0045EAC0
#pragma intrinsic(_InterlockedExchangeAdd)
struct CM;
struct Mat44 { float f[16]; };
struct CM {
    float m[16];
    int   type;               // +0x40: matrix kind (0 = identity-ish, 1..4)

    void  TransformPoint3(float* out, const float* v);
    void  TransformPoint3B(float* out, const float* v);
    float* TransformPoint4(float* out, const float* v);
    __declspec(noinline) void* BuildMat33(const float* src);
    void  SetRotationAtLeast2(float* axis, float angle);
    void  Invert();
    __declspec(noinline) void  Multiply(const float* o);
    CM*   SetAxes(float* a, float* b, float* c);
};
// ---- items of slice s0095eeb0 end

// ---- items of slice s00956e20 / s009577b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Math_Rectangle_s009577b0 {
    float x1, y1, x2, y2;
};
class UIObj_s009577b0 {
public:
    virtual ~UIObj_s009577b0();
    int mFlags[2];
    float mX;          // +0x0c
    float mY;          // +0x10
    float mWidth;      // +0x14
    float mHeight;     // +0x18
    Math_Rectangle_s009577b0 GetArea() const;          // 0x009577b0
};
// ---- items of slice s00956e20 / s009577b0 end

__forceinline void Xform::Init(const float* trans, const float* scale) { ((Mat4*)this)->SetScaleTranslate(trans, scale); }
__forceinline void Xform::Multiply(const Xform* o) { ((CM*)this)->Multiply((const float*)o); }
// @ 0x00950060
int __cdecl Fn00950060(int p)
{
    int z = 0;
    I32(p, 0xc) = 1;
    I32(p, 0x1c) = z;
    I32(p, 0x20) = z;
    I32(p, 0x14) = z;
    return z + 1;
}

// @ 0x00950bb0
bool cSPUIPosseItem_s00e2_4700::CustomWindowDoMessage(UIMessage* msg)
{
    switch (msg->mCode) {
    case 3:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x28 / 4])(
            this, msg->mArg0, msg->mArg1, msg->mArg2);
    case 4:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x2c / 4])(
            this, msg->mArg0, msg->mArg1, msg->mArg2);
    case 1:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x30 / 4])(
            this, msg->mArg0, msg->mArg1, msg->mArg2);
    case 2:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x34 / 4])(
            this, msg->mArg0, msg->mArg1, msg->mArg2);
    case 5:
        return ((bool (__thiscall*)(void*, int, unsigned short))(*(void***)this)[0x38 / 4])(
            this, msg->mArg0, (unsigned short)msg->mArg1);
    case 6:
        return ((bool (__thiscall*)(void*, float, float, int, int))(*(void***)this)[0x3c / 4])(
            this, msg->mFArg0, msg->mFArg1, msg->mArg3, msg->mArg2);
    case 7:
        return ((bool (__thiscall*)(void*, float, float, int, int))(*(void***)this)[0x40 / 4])(
            this, msg->mFArg0, msg->mFArg1, msg->mArg3, msg->mArg2);
    case 8:
        return ((bool (__thiscall*)(void*, float, float, int))(*(void***)this)[0x44 / 4])(
            this, msg->mFArg0, msg->mFArg1, msg->mArg2);
    case 9:
        return ((bool (__thiscall*)(void*, float, float, int, int))(*(void***)this)[0x48 / 4])(
            this, msg->mFArg0, msg->mFArg1, msg->mArg2, msg->mArg3);
    case 10:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x4c / 4])(
            this, msg->mArg0, msg->mArg3);
    case 22:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x50 / 4])(
            this, msg->mArg0, msg->mArg3);
    case 11:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x54 / 4])(
            this, msg->mArg0, msg->mArg3);
    case 12:
        return ((bool (__thiscall*)(void*))(*(void***)this)[0x58 / 4])(this);
    case 23:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x70 / 4])(
            this, msg->mSender, msg->mArg0);
    case 24:
        return ((bool (__thiscall*)(void*, int, int, UIMessage*))(*(void***)this)[0x74 / 4])(
            this, msg->mSender, msg->mArg0, msg);
    case 25:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x78 / 4])(
            this, msg->mArg0, msg->mArg1);
    case 26:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x7c / 4])(
            this, msg->mArg0, msg->mArg1);
    case 27:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x80 / 4])(
            this, msg->mArg0, msg->mArg3);
    case 28:
        return ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x84 / 4])(
            this, msg->mArg0, msg->mArg3);
    case 17:
        ((bool (__thiscall*)(void*))(*(void***)this)[0x5c / 4])(this);
        return false;
    case 18:
        ((bool (__thiscall*)(void*))(*(void***)this)[0x60 / 4])(this);
        return false;
    case 20:
        if (!((bool (__thiscall*)(void*, float, float, int))(*(void***)this)[0x64 / 4])(
                this, msg->mFArg0, msg->mFArg1, msg->mArg3))
            return DoMessage(msg);
        // fall through: the "finish" body is shared with case 16
    case 16:
        ((bool (__thiscall*)(void*, int))(*(void***)this)[0x68 / 4])(this, msg->mArg3);
        return false;
    case 21:
        ((bool (__thiscall*)(void*, int))(*(void***)this)[0x6c / 4])(this, msg->mArg3);
        return false;
    default:
        return DoMessage(msg);
    }
}

// @ 0x00950ef0
bool cSPUIPosseItem_s00e2_4700::HandleMessageExt(int arg, UIMessage* msg)
{
    switch (msg->mCode) {
    case 3:
        return ((bool (__thiscall*)(void*, int, int, int, int))(*(void***)this)[0x1c / 4])(
            this, arg, msg->mArg0, msg->mArg1, msg->mArg2);
    case 4:
        return ((bool (__thiscall*)(void*, int, int, int, int))(*(void***)this)[0x20 / 4])(
            this, arg, msg->mArg0, msg->mArg1, msg->mArg2);
    case 1:
        return ((bool (__thiscall*)(void*, int, int, int, int))(*(void***)this)[0x24 / 4])(
            this, arg, msg->mArg0, msg->mArg1, msg->mArg2);
    case 2:
        return ((bool (__thiscall*)(void*, int, int, int, int))(*(void***)this)[0x28 / 4])(
            this, arg, msg->mArg0, msg->mArg1, msg->mArg2);
    case 5:
        return ((bool (__thiscall*)(void*, int, int, unsigned short))(*(void***)this)[0x2c / 4])(
            this, arg, msg->mArg0, (unsigned short)msg->mArg1);
    case 6:
        return ((bool (__thiscall*)(void*, int, float, float, int, int))(*(void***)this)[0x30 / 4])(
            this, arg, msg->mFArg0, msg->mFArg1, msg->mArg3, msg->mArg2);
    case 7:
        return ((bool (__thiscall*)(void*, int, float, float, int, int))(*(void***)this)[0x34 / 4])(
            this, arg, msg->mFArg0, msg->mFArg1, msg->mArg3, msg->mArg2);
    case 8:
        return ((bool (__thiscall*)(void*, int, float, float, int))(*(void***)this)[0x38 / 4])(
            this, arg, msg->mFArg0, msg->mFArg1, msg->mArg2);
    case 9:
        return ((bool (__thiscall*)(void*, int, float, float, int, int))(*(void***)this)[0x3c / 4])(
            this, arg, msg->mFArg0, msg->mFArg1, msg->mArg2, msg->mArg3);
    case 10:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x40 / 4])(
            this, arg, msg->mArg0, msg->mArg3);
    case 11:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x44 / 4])(
            this, arg, msg->mArg0, msg->mArg3);
    case 23:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x68 / 4])(
            this, arg, msg->mSender, msg->mArg0);
    case 24:
        return ((bool (__thiscall*)(void*, int, int, int, UIMessage*))(*(void***)this)[0x6c / 4])(
            this, arg, msg->mSender, msg->mArg0, msg);
    case 25:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x70 / 4])(
            this, arg, msg->mArg0, msg->mArg1);
    case 26:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x74 / 4])(
            this, arg, msg->mArg0, msg->mArg1);
    case 12:
        return ((bool (__thiscall*)(void*, int))(*(void***)this)[0x48 / 4])(this, arg);
    case 20:
        return ((bool (__thiscall*)(void*, int, float, float, int))(*(void***)this)[0x4c / 4])(
            this, arg, msg->mFArg0, msg->mFArg1, msg->mArg3);
    case 27:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x78 / 4])(
            this, arg, msg->mArg0, msg->mArg3);
    case 28:
        return ((bool (__thiscall*)(void*, int, int, int))(*(void***)this)[0x7c / 4])(
            this, arg, msg->mArg0, msg->mArg3);
    case 17:
        return ((bool (__thiscall*)(void*, int))(*(void***)this)[0x50 / 4])(this, arg);
    case 18:
        return ((bool (__thiscall*)(void*, int))(*(void***)this)[0x54 / 4])(this, arg);
    case 16:
        ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x58 / 4])(this, arg, msg->mArg3);
        return false;
    case 21:
        ((bool (__thiscall*)(void*, int, int))(*(void***)this)[0x5c / 4])(this, arg, msg->mArg3);
        return false;
    default:
        return false;
    case 0x1000:
        ((bool (__thiscall*)(void*, int))(*(void***)this)[0x60 / 4])(this, arg);
        return true;
    case 0x1001:
        ((bool (__thiscall*)(void*, int))(*(void***)this)[0x64 / 4])(this, arg);
        return true;
    }
}

// Unknown class with vtable 0x014403C0 (slot 1 = FUN_009520e0, remaining slots _purecall).
class Unknown_14403C0 {
public:
    virtual int f0() = 0;
    virtual int f1() = 0;
    ~Unknown_14403C0();
};

// @ 0x00951ba0
Unknown_14403C0::~Unknown_14403C0() {}

// @ 0x00956d90
void __cdecl FUN_00956d90()
{
    void* p = (void*)FUN_00920090();
    ((VFn2ii)Vt(p)[1])(p, (int)g_154ecf0, 0);
    FUN_009574f0();
    FUN_00951360();
    FUN_009513b0();
}

// @ 0x00956e20
const char* __stdcall FUN_00956e20(int) { return "Window"; }

// @ 0x00957530
__declspec(noinline) void __fastcall FUN_00957530(int* self)
{
    int* p = (int*)self[1];
    if (p != 0) {
        ((VFn0)Vt(p)[1])(p);
        self[1] = 0;
    }
}

// @ 0x00957550
int EA::UTFWin::Image::Release()
{
    int* self = (int*)this;
    int n = _InterlockedDecrement((volatile long*)((char*)self + 0x28));
    if (n == 0 && self != 0)
        ((VFn1i)Vt(self)[2])(self, 1);
    return n;
}

// @ 0x00957570
void* UIObj::Cast(unsigned int id)
{
    switch (id) {
    case 0xee3f516e: return this;
    case 0x1be6ab3:  return this;
    case 0x2f84737:  return (char*)this + 0x1c;
    case 0xeec58382: return this;
    }
    return 0;
}

// @ 0x009575f0
bool __cdecl FUN_009575f0(SerObj* pDst, SerObj* pSrc, SerDesc* pDesc)
{
    IRefObj** pSrcArr = (IRefObj**)pSrc->mpData;
    IRefObj** pDstArr = (IRefObj**)((char*)pDst->mpData + pDesc->mOffset);
    for (unsigned int i = 0; i < pDesc->mCount; ++i) {
        IRefObj* pOld = *pDstArr;
        IRefObj* pNew = 0;
        if (pOld)
            pOld->Release();
        if (*pSrcArr) {
            pNew = (*pSrcArr)->Cast(0x1be8ca6);
            if (pNew)
                pNew->AddRef();
        }
        *pDstArr = pNew;
        ++pDstArr;
        ++pSrcArr;
    }
    return true;
}

// @ 0x009576f0
bool __cdecl FUN_009576f0(SerObj* pDst, SerObj* pSrc, SerDesc* pDesc)
{
    ((SetterFn)pDesc->mpOps->fn[4])(pDst->mpData, pSrc->mpData);
    return true;
}

struct il2c_vc0_s00957710 {
    virtual int s0(int, int);
};
struct il2c_gm1_s00957710 { int m(unsigned int); };
typedef int (il2c_gm1_s00957710::*il2c_gp1_s00957710)(unsigned int);
extern "C" unsigned char g_0154eea0[];
// @ 0x00957710
bool __cdecl FUN_00957710(SerObj* a, SerObj* pObj, SerDesc* pDesc, SerValue* pOut)
{
    int t1011 = *(int*)((char*)pDesc + 4);
    int t1006 = *(int*)((char*)pObj + 4);
    int t1012 = ((int)(*(int*)((char*)pDesc + 20))) + ((int)(*(int*)((char*)pDesc + 20)));
    int t1013 = t1012 + t1012;
    int t1018 = ((int)((il2c_vc0_s00957710*)pOut)->s0((int)(((int)(t1013 + t1013))), 4));
    if (t1018 != 0) {
        int v_l8[2];
        int t1022 = (int)(((il2c_gm1_s00957710*)t1006)->*(*(il2c_gp1_s00957710*)&(*(int*)((char*)t1011 + 12))))((unsigned int)(((int)((int)&v_l8))));
        *(int*)t1018 = (int)(((int)(*(int*)t1022)));
        *(int*)((char*)t1018 + 4) = (int)(((int)(*(int*)((char*)t1022 + 4))));
        *(int*)((char*)a + 4) = t1018;
        *(int*)((char*)a + 8) = (int)(((int)(*(int*)((char*)pDesc + 20))));
        *(int*)(char*)a = (int)(((int)(*(int*)((char*)((((int)(((int)(*(unsigned short*)((char*)pDesc + 12))) & 4095)))*4) + (int)g_0154eea0))));
    }
    return true;
}

// @ 0x00957790
void UIObj::SetPos(int* p)
{
    char* self = (char*)this;
    *(int*)(self + 0x1c) = p[0];
    *(int*)(self + 0x20) = p[1];
}

// 0x009577b0 (byte-exact version: match/slices/s009577b0/s009577b0.cpp)
void UIObj::GetRect(float* out)
{
    char* self = (char*)this;
    float x = *(float*)(self + 0xc);
    float h = *(float*)(self + 0x14);
    float hx = h + x;
    out[0] = x;
    out[2] = hx;
    float y = *(float*)(self + 0x10);
    float w = *(float*)(self + 0x18);
    out[1] = y;
    out[3] = w + y;
}

// @ 0x009577b0
Math_Rectangle_s009577b0 UIObj_s009577b0::GetArea() const
{
    Math_Rectangle_s009577b0 area;
    area.x1 = mX;
    area.y1 = mY;
    area.x2 = mX + mWidth;
    area.y2 = mY + mHeight;
    return area;
}

// @ 0x009577f0
void UIObj::SetRect(float* in)
{
    char* self = (char*)this;
    *(float*)(self + 0xc) = in[0];
    *(float*)(self + 0x10) = in[1];
    *(float*)(self + 0x14) = in[2] - in[0];
    *(float*)(self + 0x18) = in[3] - in[1];
}

// @ 0x00957850
void __fastcall FUN_00957850(int* self)
{
    self[0] = (int)g_144064c;
    if (self[1] != 0) {
        ((VFn0)Vt((void*)self[1])[1])((void*)self[1]);
        self[1] = 0;
    }
    self[0] = (int)vtbl_cEditorResource;
}

// @ 0x00957880
void** __cdecl FUN_00957880(int a, int b)
{
    if ((g_166b134 & 1) == 0) {
        g_166b134 |= 1;
        *(int*)g_154ede4 = a;
        *(int*)g_154ede8 = b;
        *(int*)g_154edec = 0;
    }
    return g_154edd8;
}

struct il2c_vc0_s009578c0 {
    virtual int s0(int, int);
};
struct il2c_gm1_s009578c0 { int m(unsigned int); };
typedef int (il2c_gm1_s009578c0::*il2c_gp1_s009578c0)(unsigned int);
extern "C" unsigned char g_0154eea0[];
// @ 0x009578c0
bool __cdecl FUN_009578c0(SerObj* a, SerObj* pObj, SerDesc* pDesc, SerValue* pOut)
{
    int v_l16[4];
    int t1011 = *(int*)((char*)pDesc + 4);
    int t1006 = *(int*)((char*)pObj + 4);
    int t1016 = ((int)((il2c_vc0_s009578c0*)pOut)->s0((int)(((int)(((int)(*(int*)((char*)pDesc + 20))) << 4))), 4));
    if (t1016 != 0) {
        int t1020 = (int)(((il2c_gm1_s009578c0*)t1006)->*(*(il2c_gp1_s009578c0*)&(*(int*)((char*)t1011 + 12))))((unsigned int)(((int)((int)&v_l16))));
        *(float*)t1016 = (float)(*(float*)t1020);
        *(float*)((char*)t1016 + 4) = (float)(*(float*)((char*)t1020 + 4));
        *(float*)((char*)t1016 + 8) = (float)(*(float*)((char*)t1020 + 8));
        *(float*)((char*)t1016 + 12) = (float)(*(float*)((char*)t1020 + 12));
        *(int*)((char*)a + 4) = t1016;
        *(int*)((char*)a + 8) = (int)(((int)(*(int*)((char*)pDesc + 20))));
        *(int*)(char*)a = (int)(((int)(*(int*)((char*)((((int)(((int)(*(unsigned short*)((char*)pDesc + 12))) & 4095)))*4) + (int)g_0154eea0))));
    }
    return true;
}

// @ 0x00957940
void* UIObj::VirtualDtor(unsigned char flags)
{
    int* self = (int*)this;
    self[0] = (int)g_144064c;
    if (self[1] != 0) {
        ((VFn0)Vt((void*)self[1])[1])((void*)self[1]);
        self[1] = 0;
    }
    self[0] = (int)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](self);
    return self;
}

// @ 0x00957980
int* UIObj::Ctor(int* p2, int* p3, float* r, int extra)
{
    int* self = (int*)this;
    self[0] = (int)g_144064c;
    _InterlockedExchange((volatile long*)(self + 10), 0);
    self[1] = (int)p2;
    if (p2 != 0)
        ((VFn0)Vt(p2)[0])(p2);
    self[7] = p3[0];
    self[8] = p3[1];
    *(float*)(self + 3) = r[0];
    *(float*)(self + 4) = r[1];
    *(float*)(self + 5) = r[2] - r[0];
    *(float*)(self + 6) = r[3] - r[1];
    self[9] = extra;
    return self;
}

// @ 0x009579f0
UIImage* UIImage::Image(void* obj, int a, int b, float c, float d, float e, float f, int h)
{
    vtbl = (void*)g_144064c;
    _InterlockedExchange((volatile long*)&f28, 0);
    p1 = obj;
    if (obj) ((VTab*)obj)->v00();
    f0c = c;
    f10 = d;
    f14 = e;
    f1c = a;
    f20 = b;
    f24 = h;
    f18 = f;
    return this;
}

// a function-local static at 0x0154edf0, built once from (a, b) under the guard bits at 0x0166b138
struct StaticPair154edf0 {
    void*  head[3];   // +0x00 (set up elsewhere)
    int    a;         // +0x0c
    int    b;         // +0x10
    int    extra;     // +0x14
};
unsigned g_staticGuard_166b138 = 0;
extern StaticPair154edf0 g_staticPair_154edf0;

// @ 0x00957a60
void** __cdecl Fn00957a60(int a, int b)
{
    if ((g_staticGuard_166b138 & 1) == 0) {
        g_staticGuard_166b138 |= 1;
        g_staticPair_154edf0.a = a;
        g_staticPair_154edf0.b = b;
        g_staticPair_154edf0.extra = 0;
    }
    return g_staticPair_154edf0.head;
}

// @ 0x00957aa0
UIImage* __fastcall Fn00957aa0(UIImage* self)
{
    self->vtbl = (void*)g_144064c;
    _InterlockedExchange((volatile long*)&self->f28, 0);
    self->p1 = 0;
    return self;
}

// @ 0x00957ac0
void* __stdcall Fn00957ac0(int a, int b)
{
    UIImage* p = (UIImage*)operator new(0x2c, "UTFWin/Image", 0, 0, 0, 0);
    if (p) {
        p->vtbl = (void*)g_144064c;
        _InterlockedExchange((volatile long*)&p->f28, 0);
        p->p1 = 0;
        return p;
    }
    return 0;
}

// @ 0x0095bc40
DisplayListIterator __thiscall RenderCtx::RenderBatch(DisplayListIterator head, int flag)
{
    DisplayListIterator it = head;
    DisplayListIterator end(list);
    u32 depth = head->depth;
    DispEntry* first = head.mpNode;
    EntryVector vec;
    for (; it != end; ++it) {
        DispEntry* cur = it.mpNode;
        if (!(cur->lowest > (int)(depth + 1))) {
            if (cur != head.mpNode && cur->lowest <= (int)depth)
                break;
            DispEntry* v = cur;
            vec.push_back(v);
        }
    }
    Xform* savedMat = mat;
    u32 savedCol = colorMod;
    first->renderer->RenderBatch(first->data[first->bSecond].rdata, this, (Node**)vec.mpBegin,
                                 (int)vec.size(), flag);
    mat = savedMat;
    colorMod = savedCol;
    return it;
}

static inline void SetVec3(rw::math::fpu::Vector3Template<float, 0>& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static inline bool IntersectRectF(RectF& dst, const RectF& a, const RectF& b)
{
    if (b.x0 >= a.x1 || a.x0 >= b.x1 || b.y0 >= a.y1 || a.y0 >= b.y1) {
        dst.y0 = 0.0f;
        dst.x1 = 0.0f;
        dst.x0 = 0.0f;
        dst.y1 = 0.0f;
        return false;
    }
    dst.x0 = (a.x0 > b.x0) ? a.x0 : b.x0;
    dst.y0 = (a.y0 > b.y0) ? a.y0 : b.y0;
    dst.x1 = (a.x1 < b.x1) ? a.x1 : b.x1;
    dst.y1 = (a.y1 < b.y1) ? a.y1 : b.y1;
    return true;
}

// @ 0x0095bd60
void __thiscall RenderCtx::RenderList(Node* lst, const RectF* r)
{
    list = lst;
    float sy, sx;
    sx = 2.0f / (r->x1 - r->x0);
    sy = 2.0f / (r->y1 - r->y0);
    vp = *r;
    IRenderMode* dm = defMode;
    if (!dm)
        dm = GetDefaultMode();
    if (!dm->vFlag()) {
        SetVec3(trans, -1.0f - r->x0 * sx, sy * r->y0 + 1.0f, 0.5f);
    } else {
        SetVec3(trans, -1.0f - (r->x0 + 0.5f) * sx, (r->y0 + 0.5f) * sy + 1.0f, 0.5f);
    }
    SetVec3(scale, sx, -sy, 0.0f);
    Xform xf0;
    xf0.Init(&trans.x, &scale.x);
    mat = &xf0;
    if (lst->prev == lst)
        return;
    {
        Node* it = list;
        Node* first = it->next;
        for (; it != first; it = it->prev) {
            DispEntry* e = (DispEntry*)it->prev;
            if (e->renderer && e->renderer->NeedsPrepass()) {
                RenderBatch(DisplayListIterator(it->prev), 1);
            }
        }
    }
    DisplayListIterator it(lst->next);
    DisplayListIterator end(list);
    u32 firstLowest = it->lowest;
    IRenderMode* curMode = 0;
    bool first = true;
    while (it != end) {
        if (!first && !(it->lowest > (u16)firstLowest))
            break;
        first = false;
        RenderData* d = &it->data[it->bSecond];
        xf = &d->xf;
        Xform tmpx;
        if (mat) {
            tmpx = d->xf;
            tmpx.Multiply(mat);
            xf = &tmpx;
        }
        IntersectRectF(clip, d->clip, vp);
        shade = d->shade;
        if (colorMod != 0xffffffff)
            shade = ModulateARGB32(shade, colorMod);
        if (it->renderer) {
            if (curMode) {
                curMode->End();
                curMode = 0;
            }
            it = RenderBatch(it, 0);
        } else {
            for (Chunk* c = &it->chunks; c; c = c->next) {
                int cnt = c->count;
                for (int i = 0; i < cnt; i++) {
                    if (curMode != c->items[i].b) {
                        if (curMode)
                            curMode->End();
                        curMode = c->items[i].b;
                        if (curMode)
                            curMode->Begin();
                    }
                    if (curMode)
                        curMode->Render(this, c->items[i].obj);
                    else
                        c->items[i].obj->Render(this);
                }
            }
            ++it;
        }
    }
    if (curMode)
        curMode->End();
}

// @ 0x0095db50
static __declspec(noinline) bool SerWalk(SerItem* item, uint32_t* value, int* st)
{
    PropInfo* next = item->desc->elems;
    uint32_t n = item->desc->nelems;
    while (n != 0) {
        n--;
        PropInfo* e = next++;
        if (e->IsVariable() || (e->flags & 0xfff) == 1)
            continue;
        uint32_t local[3];
        local[0] = 0;
        local[1] = e->offset + value[1];
        local[2] = e->count;
        if (!e->Commit(item, local, st))
            return false;
    }
    return true;
}

// @ 0x0095dbd0
bool PropInfo::Build(SerItem* out, SerItem* base, uint32_t count, int* st, int flag)
{
    struct TypeBits {
        uint16_t type : 12;        // SerPropertyType
        uint16_t unused : 3;
        uint16_t variable : 1;
    };
    const TypeBits& bits = *(const TypeBits*)&this->flags;
    if (count != this->count && !this->IsVariable())
        return false;
    typedef bool(__cdecl* ReadFn)(SerItem*, SerItem*, PropInfo*, int*);
    ReadFn read;
    if (this->meta != 0 && (read = (ReadFn)this->meta[2]) != 0) {
        if (!read(out, base, this, st))
            return false;
    } else {
        out->desc = (SerDesc_s0095_d000*)kSerTypeTable[bits.type];
    }
    out->b = count;
    if (count == 0) {
        out->a = 0;
        return true;
    }
    if ((char)flag == 0 && bits.type != 0x13 && bits.type != 0x12 && (this->meta == 0 || this->meta[0] == 0)) {
        out->a = base->a + this->offset;
    } else {
        void* d = ((struct StAlloc*)st)->Alloc(out->desc->elemSize * count, 4);
        out->a = (uint32_t)d;
        if (d == 0)
            return false;
        if (bits.type == 0x13 || bits.type == 0x12 || bits.type == 0x14)
            memset(d, 0, out->desc->elemSize * count);
    }
    return out->a != 0;
}

// @ 0x0095dd00
PropInfo* SerItem::FindProp(SerItem* out, uint32_t id, int* st)
{
    PropInfo* e = this->desc->elems;
    uint32_t n = this->desc->nelems;
    while (n > 0) {
        if ((e->flags & 0xfff) == 1) {
            SerItem local;
            if (((bool(__cdecl*)(void*, SerItem*, PropInfo*, int*))e->meta[2])(&local, this, e, st)) {
                PropInfo* r = local.FindProp(out, id, st);
                if (r != 0)
                    return r;
            }
        } else if (e->id == id) {
            out->desc = this->desc;
            out->b = this->b;
            out->a = this->a;
            return e;
        }
        n--;
        e++;
    }
    return 0;
}

// How a property with its own accessors is read and written.
struct PropAccessors {
    bool (__cdecl* mpWrite)(SerItem* object, const SerItem& value, const PropInfo* info, int* context);
    void* mpUnused;
    bool (__cdecl* mpRead)(SerItem& value, SerItem* object, const PropInfo* info, int* context);
};

// @ 0x0095dda0
bool PropInfo::Commit(SerItem* object, uint32_t* pValue, int* context)
{
    const SerItem& value = *(const SerItem*)pValue;
    if (mpAccessors && mpAccessors->mpWrite)
        return mpAccessors->mpWrite(object, value, this, context);
    if (IsVariable())
        return false;
    if (value.b != count)
        return false;
    SerItem target;
    if (mpAccessors && mpAccessors->mpRead) {
        mpAccessors->mpRead(target, object, this, context);
    } else {
        target.a = object->a + offset;
        target.b = value.b;
        target.desc = (SerDesc_s0095_d000*)kSerTypeTable[type];
    }
    if (target.a != value.a) {
        const uint32_t size = target.desc->elemSize;
        switch (type) {
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 19:
            memcpy((void*)target.a, (const void*)value.a, target.b * size);
            break;
        case 18: {
            WString16* to = (WString16*)target.a;
            const wchar_t** from = (const wchar_t**)value.a;
            for (uint32_t i = 0; i < target.b; ++i, ++from, ++to) {
                if (!*from)
                    to->clear();
                else if (*from != to->mpBegin)
                    to->append(*from);
            }
            break;
        }
        case 20: {
            SerItem source = value;
            for (uint32_t i = 0; i < target.b; ++i) {
                if (!SerWalk(&target, (uint32_t*)&source, context))
                    return false;
                source.a += size;
                target.a += size;
            }
            break;
        }
        default:
            return false;
        }
    }
    return true;
}

struct Point3_0095df60 { float x, y, z; };
// a matrix row: x, y, z, w
struct Row4_0095df60 {
    float x, y, z, w;
    Row4_0095df60(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
inline Row4_0095df60 operator*(const Row4_0095df60& r, const float& s) { return Row4_0095df60(r.x * s, r.y * s, r.z * s, r.w * s); }
inline Row4_0095df60& operator+=(Row4_0095df60& a, const Row4_0095df60& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}

// @ 0x0095df60
Point3_0095df60 FUN_0095df60(const Point3_0095df60& v, const Row4_0095df60* m)
{
    const Row4_0095df60 first = m[0] * v.x;
    Row4_0095df60 r = first;
    r += m[1] * v.y;
    r += m[2] * v.z;
    Point3_0095df60 out;
    const float* sum = &r.x;
    out.x = sum[0];
    out.y = sum[1];
    out.z = sum[2];
    return out;
}

static inline void SetRow_0095e810(float* r, float x, float y, float z, float w)
{
    r[0] = x; r[1] = y; r[2] = z; r[3] = w;
}

// @ 0x0095e810
inline void Mat4::SetScaleTranslate(const float* t, const float* s)
{
    flags = 1;
    SetRow_0095e810(m + 0,  s[0], 0.0f, 0.0f, 0.0f);
    SetRow_0095e810(m + 4,  0.0f, s[1], 0.0f, 0.0f);
    SetRow_0095e810(m + 8,  0.0f, 0.0f, s[2], 0.0f);
    SetRow_0095e810(m + 12, t[0], t[1], t[2], 1.0f);
}

// @ 0x0095ea30
void Mat4::Scale(const float* s)
{
    if (flags == 0) flags = 1;
    { float t = s[0]; t *= m[0]; m[0] = t; }
    { float t = s[1]; t *= m[1]; m[1] = t; }
    { float t = s[2]; t *= m[2]; m[2] = t; }
    m[4] = m[4] * s[0];
    m[5] = m[5] * s[1];
    m[6] = m[6] * s[2];
    m[8] = m[8] * s[0];
    m[9] = m[9] * s[1];
    m[10] = m[10] * s[2];
    m[12] = m[12] * s[0];
    m[13] = m[13] * s[1];
    m[14] = m[14] * s[2];
}

// @ 0x0095ee40
void Mat4::AddPerspectiveCol(float d)
{
    if (flags < 3) flags = 3;
    d = 1.0f / d;
    m[3] = m[2] * d + m[3];
    m[7] = m[6] * d + m[7];
    m[11] = m[10] * d + m[11];
    m[15] = m[14] * d + m[15];
}

// @ 0x0095f860
void CM::Multiply(const float* o)
{
    if (type == 0) {
        *(CM*)this = *(const CM*)o;
        return;
    }
    if (((const int*)o)[0x10] != 0) {
        float tmp[16];
        float* r = (float*)FUN_0045EAC0(tmp, this, o);
        *(Mat44*)m = *(Mat44*)r;
        if (((int*)m)[0x10] < ((const int*)o)[0x10])
            ((int*)m)[0x10] = ((const int*)o)[0x10];
    }
}

// globals this file uses, with the values the game starts with
extern "C" { void* g_154edd8[3] = { (void*)FUN_009576f0, (void*)FUN_00957710, 0 }; }  // 0x0154edd8
StaticPair154edf0 g_staticPair_154edf0 = { { (void*)FUN_009576f0, (void*)FUN_009578c0, 0 } };   // 0x0154edf0
extern "C" { char g_154ede4[4]; }  // 0x0154ede4
extern "C" { char g_154ede8[4]; }  // 0x0154ede8
extern "C" { char g_154edec[4]; }  // 0x0154edec
