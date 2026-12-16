// Slice s006783c0 - SPUISpace HUD widget: window anchoring, animation state machine,
// intrusive refcount-vector assignment and destructors.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_14013c4[];
extern "C" char g_14013d4[];
extern "C" char g_14013f0[];

#include "types.h"
#include <math.h>
#pragma intrinsic(sqrt, atan2, fabs)

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
void DeleteObj(void* p);   // 0x00f47380

void __fastcall FUN_008e2b20(char* p);
void __fastcall FUN_00929d50(char* p);
void __fastcall FUN_00678f70(char* p);
void __fastcall FUN_00679120(char* p);

// ---- HUD anchor/animate helpers -------------------------------------------
struct CalloutBox { void* FUN_00816ca0(); };                                // 0x00816ca0 (thiscall: finds a window by id in the box layout)
extern "C" void __cdecl AnchorWindowToWindow(void* target, void* anchor, int flags, int zero); // 0x00807340
extern "C" float* __cdecl GetBoundingScreenRect(float* out, void* w, char flags);              // 0x00808d20
extern "C" void __cdecl FUN_00808230(void* w, float* v);                    // 0x00808230
extern float g_01471064;   // 0x01471064 = 0.5f
extern float g_01485720;   // 0x01485720 = 1.0f
extern float g_013eb964;   // 0x013eb964 = -0.1f
extern float g_014013c0;   // 0x014013c0 = -0.25f
extern float g_015fc748;   // 0x015fc748

typedef float* (__thiscall *GetRectFn)(void*);
typedef void   (__thiscall *SetPosFn)(void*, float, float);

static __forceinline float HudSqrt(float x) { return (float)sqrt((double)x); }
static __forceinline float HudAtan2(float y, float x) { return (float)atan2((double)y, (double)x); }
static __forceinline float HudFabs(float x) { return (float)fabs((double)x); }

struct Thunk1 { void One(int a); };                       // 0x006781d0
struct Thunk4 { Thunk4* Init(int a, int b, int c, int d); }; // 0x00679080
struct Thunk7 { void Seven(int,int,int,int,int,int,int); }; // 0x00929e70

// ---- HUD animation / text helpers -----------------------------------------
extern "C" void* __cdecl FUN_0082f6e0();                                 // 0x0082f6e0
extern "C" void* __cdecl FUN_0082f630();                                 // 0x0082f630
extern "C" void __cdecl FUN_00678310(void* text, void* w, char flag);    // 0x00678310
extern "C" unsigned __cdecl GetRecorderState();                          // 0x00435e90
extern "C" void __cdecl RecordEvent2(unsigned id, unsigned state);       // 0x00435ed0
extern "C" float g_13eb1bc;    // 0x013eb1bc = -1.0f
extern float g_013f9428;   // 0x013f9428 = 0.001f

struct WinText {
    void SetFromArgScript(void* s);              // 0x0082f9a0
    float FUN_0082e360(int i);                   // 0x0082e360
    float* FUN_0082e3f0(int i);                  // 0x0082e3f0
    void FUN_0082e340(float v, int i);           // 0x0082e340
    void FUN_0082e380(float* vec, int i, int n); // 0x0082e380
};
struct AutoRefText {
    WinText* mpPtr;
    AutoRefText& operator=(void* p);             // 0x00b5f950
};
struct CallbackSlot1 { void FUN_0092a7a0(int ms); };  // 0x0092a7a0
struct CallbackSlot2 { void FUN_00929c60(void); };    // 0x00929c60

typedef bool   (__thiscall *FnVb)(void*);
typedef void   (__thiscall *FnVf)(void*, float);
typedef float  (__thiscall *FnVr)(void*);
typedef float* (__thiscall *FnVR)(void*);
typedef void   (__thiscall *FnV2)(void*, int, int);
typedef void   (__thiscall *FnVF2)(void*, float, float);

// ---- 0x00678ed0 : (a == b) ------------------------------------------
// @ 0x00678ed0
bool __fastcall FUN_00678ed0(char* p) {
    return *(int*)(p + 0x18) == *(int*)(p + 0x28);
}

// ---- 0x00678f70 : release sub-objects + string, then base dtor -------
// @ 0x00678f70
void __fastcall FUN_00678f70(char* p) {
    unsigned short* b = *(unsigned short**)(p + 0xd8);
    if ((((char*)(*(char**)(p + 0xe0)) - (char*)b) & ~1) > 2 && b &&
        b != *(unsigned short**)(p + 0xe8))
        DeleteObj(b);
    if (*(void**)(p + 0xb8)) { void* x = *(void**)(p + 0xb8); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xb4)) { void* x = *(void**)(p + 0xb4); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xb0)) { void* x = *(void**)(p + 0xb0); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xac)) { void* x = *(void**)(p + 0xac); ((FnV1)((VObj*)x)->vt[1])(x); }
    FUN_008e2b20(p + 0x14);
}

// ---- 0x00679080 : init the sub-object -------------------------------
// @ 0x00679080
Thunk4* Thunk4::Init(int a, int b, int c, int d) {
    char* t = (char*)this;
    *(int*)(t + 4) = a;
    *(int*)(t + 8) = b;
    float neg = g_13eb1bc;
    *(int*)(t + 0xc) = c;
    *(int*)(t + 0x10) = d;
    char* base = t + 0x2c;
    char* slots = base - -0x80;
    unsigned short* inl;
    inl = (unsigned short*)(t + 0xec);
    *(char**)(t + 0x24) = base;
    *(char**)(t + 0x18) = base;
    *(char**)(t + 0x14) = base;
    *(char**)(t + 0x1c) = slots;
    *(int*)(t + 0xac) = 0;
    *(int*)(t + 0xb0) = 0;
    *(int*)(t + 0xb4) = 0;
    *(int*)(t + 0xb8) = 0;
    *(float*)(t + 0xbc) = neg;
    *(float*)(t + 0xc0) = neg;
    *(float*)(t + 0xc4) = 0.0f;
    *(unsigned short**)(t + 0xe8) = inl;
    *(unsigned short**)(t + 0xe0) = inl + 0x20;
    *(unsigned short**)(t + 0xdc) = inl;
    *(unsigned short**)(t + 0xd8) = inl;
    *inl = 0;
    return this;
}

// ---- 0x00679120 : destroy all sub-objects (complete, non-matching) ---
// @ 0x00679120
void __fastcall FUN_00679120(char* p) {
    char* end = *(char**)(p + 0x10);
    char* blockBase = *(char**)(p + 0x14);
    char* i = *(char**)(p + 8);
    if (i != *(char**)(p + 0x18)) {
        do {
            FUN_00678f70(i);
            i += 0x134;
            if (i == end) {
                blockBase += 4;
                char* nb = *(char**)(blockBase);
                i = nb;
                end = nb + 0x4d0;
            }
        } while (i != *(char**)(p + 0x18));
    }
    if (*(void**)p != 0) {
        char* q = *(char**)(p + 0x24) + 4;
        char* j = *(char**)(p + 0x14);
        while (j < q) {
            if (*(void**)j) DeleteObj(*(void**)j);
            j += 4;
        }
        if (*(void**)p) DeleteObj(*(void**)p);
    }
}

// ---- 0x006792f0 : advance one element (destroy + recycle) ------------
// @ 0x006792f0
void __fastcall FUN_006792f0(char* p) {
    char* elem = *(char**)(p + 8);
    int n = (int)elem + 0x134;
    if (n != *(int*)(p + 0x10)) {
        *(int*)(p + 8) = n;
        FUN_00678f70(elem);
        return;
    }
    FUN_00678f70(elem);
    if (*(int*)(p + 0xc)) DeleteObj(*(void**)(p + 0xc));
    int* q = (int*)(*(int*)(p + 0x14) + 4);
    *(int**)(p + 0x14) = q;
    int v = *q;
    *(int*)(p + 0xc) = v;
    *(int*)(p + 0x10) = v + 0x4d0;
    *(int*)(p + 8) = *(int*)(p + 0xc);
}

// ---- 0x00679340 : assign an intrusive refcount vector (complete) -----
extern int* FUN_006782c0(int* first, int* last, int* dest);   // 0x006782c0 eastl::copy
struct TrivialTag_679340 { TrivialTag_679340() {} };
struct GenIt_679340 {
    int* mIterator;
    explicit GenIt_679340(int* p) : mIterator(p) {}
};
extern GenIt_679340 FUN_00829110(GenIt_679340 first, GenIt_679340 last, GenIt_679340 dest, TrivialTag_679340);   // 0x00829110 uninitialized_copy_impl
struct RefVec {
    int* mpBegin; int* mpEnd; int* mpCapacity; char pad[4]; int* mpInline;
    void Assign(int* first, int* last, int* extra);
    int* FUN_00679020(unsigned n, int* src, int* end);   // 0x00679020 (thiscall, three arguments)
    void FUN_00b007f0(void* first, void* last);          // 0x00b007f0 (thiscall, two arguments)
};
// @ 0x00679340
void RefVec::Assign(int* first, int* last, int* extra) {
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        int* const pNewData = FUN_00679020(n, first, last);
        FUN_00b007f0(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpInline) DeleteObj(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        int* const pNewEnd = FUN_006782c0(first, last, mpBegin);
        FUN_00b007f0(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        int* const position = first + (mpEnd - mpBegin);
        FUN_006782c0(first, position, mpBegin);
        const GenIt_679340 i(FUN_00829110(GenIt_679340(position), GenIt_679340(last), GenIt_679340(mpEnd), TrivialTag_679340()));
        mpEnd = i.mIterator;
    }
}

// ---- 0x00679400 : destructor ----------------------------------------
// @ 0x00679400
void __fastcall FUN_00679400(char* p) {
    *(void**)p = (void*)g_14013f0;
    *(void**)(p + 8) = (void*)g_14013d4;
    *(void**)(p + 0xc) = (void*)g_14013c4;
    FUN_00929d50(p + 0x1fc);
    FUN_00929d50(p + 0x1d8);
    FUN_00929d50(p + 0x1b4);
    if (*(void**)(p + 0x1b0)) { void* x=*(void**)(p+0x1b0); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1ac)) { void* x=*(void**)(p+0x1ac); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a8)) { void* x=*(void**)(p+0x1a8); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a4)) { void* x=*(void**)(p+0x1a4); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x194)) { void* x=*(void**)(p+0x194); ((FnV1)((VObj*)x)->vt[1])(x); }
    FUN_00678f70(p + 0x3c);
    FUN_00679120(p + 0x10);
    *(void**)(p + 0xc) = (void*)g_13eb394;
    *(void**)(p + 8) = (void*)g_13eb938;
    *(void**)p = (void*)g_13ec458;
}

// ---- 0x00679520 : constructor ---------------------------------------
struct Key12_679520 {
    int a, b, c;
    Key12_679520() : a(0), b(0), c(0) {}
};
struct Base0_679520 {
    int mnRefCount;
    Base0_679520() : mnRefCount(0) {}
    virtual void V0() {}
};
struct Base1_679520 {
    Base1_679520() {}
    virtual void V1() {}
};
struct Base2_679520 {
    Base2_679520() {}
    virtual void V2() {}
};
struct DequeIter_679520 {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    DequeIter_679520() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct Deque_679520 {
    void** mpPtrArray;
    unsigned mnPtrArraySize;
    DequeIter_679520 mItBegin;
    DequeIter_679520 mItEnd;
    int mAllocator;
    void DoInit(int n); // 0x006781d0
    Deque_679520() : mpPtrArray(0), mnPtrArraySize(0), mItBegin(), mItEnd() {
        DoInit(0);
    }
};
struct Sub3c_679520 {
    char pad[0x134];
    Sub3c_679520(Key12_679520 k, int d); // 0x00679080
};
struct Sub170_679520 {
    char pad[0x20];
    Sub170_679520() {}
    virtual void V170() {}
};
struct IntrusivePtr_679520 {
    void* mpObject;
    IntrusivePtr_679520() : mpObject(0) {}
};
struct Timer_679520 {
    char pad[0x24];
    Timer_679520(int a, int b, int c, int d, int e, int f, int g); // 0x00929e70
};
struct Obj_679520 : public Base0_679520, public Base1_679520, public Base2_679520 {
    Deque_679520 m10;
    Sub3c_679520 m3c;
    Sub170_679520 m170;
    IntrusivePtr_679520 m194;
    char pad198[9];
    bool m1a1;
    char pad1a2[2];
    IntrusivePtr_679520 m1a4;
    IntrusivePtr_679520 m1a8;
    IntrusivePtr_679520 m1ac;
    IntrusivePtr_679520 m1b0;
    Timer_679520 m1b4;
    Timer_679520 m1d8;
    Timer_679520 m1fc;
    Obj_679520();
};
// @ 0x00679520
Obj_679520::Obj_679520()
    : m3c(Key12_679520(), 0)
    , m1a1(false)
    , m1b4(0, 0, 500, 0, 2, 0, 0)
    , m1d8(0, 0, 0x19, 0, 2, 0, 0)
    , m1fc(0, 0, 1, 0, 2, 1, 0)
{
}

// ---- 0x006783c0 : anchor window + animation --------------------------
// @ 0x006783c0
void __stdcall FUN_006783c0(char* p) {
    void* other = *(void**)(p + 0xb0);
    void* target = *(void**)(p + 0xb4);
    if (*(int*)(p + 0xac) == 0) return;
    if (target == 0) return;

    void* win = ((CalloutBox*)*(void**)(p + 0xac))->FUN_00816ca0();
    AnchorWindowToWindow(win, target, 0x300, 0);

    float rect[4];
    GetBoundingScreenRect(rect, win, 0);

    float x = *(float*)(p + 0xbc);
    float y = *(float*)(p + 0xc0);
    float dx = x - (rect[0] + rect[2]) * g_01471064;
    float dy = y - (rect[1] + rect[3]) * g_01471064;
    float distance = HudSqrt(dx * dx + dy * dy);
    float inv = g_01485720 / distance;
    float nx = inv * dx;
    float ny = inv * dy;
    *(float*)(p + 0xd0) = nx;
    *(float*)(p + 0xd4) = ny;

    float best = distance;
    if (other != 0) {
        float orect[4];
        GetBoundingScreenRect(orect, other, 0);
        orect[2] = orect[2] + g_01485720;
        orect[3] = orect[3] + g_01485720;

        float step = distance * g_013eb964;
        bool wasInside = true;
        int remaining = 0x14;
        float px = x;
        float py = y;
        float lastStep = step;
        do {
            px = nx * step + px;
            py = ny * step + py;
            best = step + best;
            bool inside = !((px < (orect[0] - g_01485720)) ||
                            (py < (orect[1] - g_01485720)) ||
                            (orect[2] <= px) || (orect[3] <= py));
            if (inside != wasInside) {
                step = step * g_014013c0;
                wasInside = inside;
                lastStep = step;
            }
        } while (HudFabs(lastStep) > g_01485720 && --remaining > 0);
    }

    void** vt = *(void***)target;
    float* r = ((GetRectFn)vt[0x38 / 4])(target);
    float pos = best - (r[2] - r[0]) * g_01471064;
    float tx = nx * pos + r[0];
    float ty = ny * pos + r[1];
    g_015fc748 = pos;
    ((SetPosFn)vt[0x70 / 4])(target, tx, ty);

    float params[4];
    params[0] = 0.0f;
    params[1] = 0.0f;
    params[2] = g_01485720;
    params[3] = HudAtan2(ny, nx);
    FUN_00808230(target, params);
}

// ---- 0x00678670 : show/enable animation (complete, non-matching) -------
// @ 0x00678670
void FUN_00678670(char* p) {
    if (p) ((FnV1)((VObj*)p)->vt[1])(p);
    char* q = p + 0x3c;
    if (*(char*)(p + 0x3c) != 0 && *(int*)(q + 0xb4) != 0 && *(int*)(q + 0xac) != 0 &&
        ((CalloutBox*)*(void**)(q + 0xac))->FUN_00816ca0() != 0) {
        AutoRefText* text = (AutoRefText*)(p + 0x194);
        *text = FUN_0082f6e0();
        if ((*(int*)(q + 0xdc) - *(int*)(q + 0xd8)) >> 1 != 0) {
            *text = FUN_0082f630();
            text->mpPtr->SetFromArgScript(*(void**)(q + 0xd8));
            unsigned n = (unsigned)((*(int*)(q + 0x18) - *(int*)(q + 0x14)) >> 2);
            for (unsigned i = 0; i < n; i++) {
                void* w = *(void**)(*(int*)(q + 0x14) + i * 4);
                if (w) FUN_00678310(text->mpPtr, w, *(char*)(q + 0x12c));
            }
        }
        { void* o = *(void**)(p + 0x1a4); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1a8); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1ac); ((FnV1)((VObj*)o)->vt[9])(o); }
        { void* o = *(void**)(p + 0x1b0); ((FnV1)((VObj*)o)->vt[9])(o); }
        FUN_006783c0(q);
        void* fB4 = *(void**)(q + 0xb4);
        ((FnV2)((VObj*)fB4)->vt[31])(fB4, 1, 1);
        float* r = ((FnVR)((VObj*)fB4)->vt[14])(fB4);
        float r0 = r[0];
        float r1 = r[1];
        float rr = r[2] - r0;
        *(float*)(p + 0x17c) = r0;
        *(float*)(p + 0x180) = r1;
        *(float*)(p + 0x174) = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * rr;
        *(float*)(p + 0x178) = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * rr;
        WinText* wt = text->mpPtr;
        *(float*)(p + 0x190) = wt->FUN_0082e360(4);
        float* v = wt->FUN_0082e3f0(0);
        *(float*)(p + 0x184) = v[0];
        *(float*)(p + 0x188) = v[1];
        *(float*)(p + 0x18c) = v[2];
        wt->FUN_0082e340(g_01485720, 4);
        float vec[3];
        vec[0] = g_01485720;
        vec[1] = g_01485720;
        vec[2] = g_01485720;
        wt->FUN_0082e380(vec, 0, 3);
        ((FnVF2)((VObj*)fB4)->vt[28])(fB4,
            *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * g_015fc748,
            *(float*)(p + 0x180) - *(float*)(q + 0xd4) * g_015fc748);
        *(char*)(p + 0x1a0) = 1;
        ((CallbackSlot1*)(p + 0x1d8))->FUN_0092a7a0(0);
    }
    ((CallbackSlot2*)(p + 0x1b4))->FUN_00929c60();
    if (p) ((FnV1)((VObj*)p)->vt[2])(p);
}

// ---- 0x00678910 : update animation (complete, non-matching) ------------
// @ 0x00678910
void FUN_00678910(char* p, int arg2, int ts) {
    (void)arg2;
    if (p) ((FnV1)((VObj*)p)->vt[1])(p);
    char* q = p + 0x3c;
    if (*(char*)(p + 0x3c) != 0 && *(int*)(q + 0xb4) != 0 && *(int*)(q + 0xac) != 0 &&
        ((CalloutBox*)*(void**)(q + 0xac))->FUN_00816ca0() != 0) {
        void* fB4 = *(void**)(q + 0xb4);
        if (*(int*)(q + 0xb0) != 0) {
            float rect[4];
            GetBoundingScreenRect(rect, *(void**)(q + 0xb0), 0);
            rect[0] -= g_01485720;
            rect[2] += g_01485720;
            rect[3] += g_01485720;
            rect[1] -= g_01485720;
            float cx = (rect[2] + rect[0]) * g_01471064;
            float cy = (rect[3] + rect[1]) * g_01471064;
            float dx = cx - *(float*)(q + 0xc8);
            float dy = cy - *(float*)(q + 0xcc);
            if (HudFabs(dx) > 0.0f || HudFabs(dy) > 0.0f) {
                *(float*)(q + 0xbc) = cx;
                *(float*)(q + 0xc8) = cx;
                *(float*)(q + 0xc0) = cy;
                *(float*)(q + 0xcc) = cy;
                float params[4];
                params[0] = 0.0f;
                params[1] = 0.0f;
                params[2] = g_01485720;
                params[3] = 0.0f;
                FUN_00808230(fB4, params);
                FUN_006783c0(q);
                float* r = ((FnVR)((VObj*)fB4)->vt[14])(fB4);
                float r0 = r[0];
                float r1 = r[1];
                float rr = r[2] - r0;
                *(float*)(p + 0x17c) = r0;
                *(float*)(p + 0x180) = r1;
                *(float*)(p + 0x174) = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * rr;
                *(float*)(p + 0x178) = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * rr;
            }
        }

        float fT = (float)(unsigned)ts * g_013f9428;
        void* a = *(void**)(p + 0x1a4);
        void* b = *(void**)(p + 0x1a8);
        void* c = *(void**)(p + 0x1ac);
        void* d = *(void**)(p + 0x1b0);
        WinText* text = ((AutoRefText*)(p + 0x194))->mpPtr;
        float px = 0.0f;
        float py = 0.0f;

        if (!((FnVb)((VObj*)a)->vt[15])(a)) {
            px = *(float*)(p + 0x174);
            py = *(float*)(p + 0x178);
            if (*(char*)(p + 0x1a0) != 0) {
                px = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * g_015fc748;
                py = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * g_015fc748;
            }
            ((FnVf)((VObj*)a)->vt[11])(a, fT);
            float fU = ((FnVr)((VObj*)a)->vt[6])(a);
            px = (*(float*)(p + 0x17c) - px) * fU + px;
            py = (*(float*)(p + 0x180) - py) * fU + py;
            if (((FnVb)((VObj*)a)->vt[15])(a)) {
                *(char*)(p + 0x1a0) = 0;
                ((FnV1)((VObj*)b)->vt[9])(b);
                ((FnV1)((VObj*)c)->vt[9])(c);
            }
        } else {
            if (!((FnVb)((VObj*)b)->vt[15])(b)) {

                ((FnVf)((VObj*)b)->vt[11])(b, fT);
                float fV = ((FnVr)((VObj*)b)->vt[6])(b);
                px = (*(float*)(p + 0x174) - *(float*)(p + 0x17c)) * fV + *(float*)(p + 0x17c);
                py = *(float*)(p + 0x180) + (*(float*)(p + 0x178) - *(float*)(p + 0x180)) * fV;

                if (((FnVb)((VObj*)c)->vt[15])(c)) {
                    if (!((FnVb)((VObj*)d)->vt[15])(d)) {
                        ((FnVf)((VObj*)d)->vt[11])(d, fT);
                        float fW = ((FnVr)((VObj*)d)->vt[6])(d);
                        float f1 = *(float*)(p + 0x184);
                        float f2 = *(float*)(p + 0x188);
                        float f3 = *(float*)(p + 0x18c);
                        float f4 = *(float*)(p + 0x190);
                        float vec[3];
                        vec[0] = (g_01485720 - f1) * fW + f1;
                        vec[1] = (g_01485720 - f2) * fW + f2;
                        vec[2] = (g_01485720 - f3) * fW + f3;
                        text->FUN_0082e340((g_01485720 - f4) * fW + f4, 4);
                        text->FUN_0082e380(vec, 0, 3);
                    }
                } else {
                    ((FnVf)((VObj*)c)->vt[11])(c, fT);
                    float fA = ((FnVr)((VObj*)c)->vt[6])(c);
                    float f1 = *(float*)(p + 0x184);
                    float f2 = *(float*)(p + 0x188);
                    float f3 = *(float*)(p + 0x18c);
                    float f4 = *(float*)(p + 0x190);
                    float vec[3];
                    vec[0] = (f1 - g_01485720) * fA + g_01485720;
                    vec[1] = (f2 - g_01485720) * fA + g_01485720;
                    vec[2] = (f3 - g_01485720) * fA + g_01485720;
                    text->FUN_0082e340((f4 - g_01485720) * fA + g_01485720, 4);
                    text->FUN_0082e380(vec, 0, 3);
                    if (((FnVb)((VObj*)c)->vt[15])(c))
                        ((FnV1)((VObj*)d)->vt[9])(d);
                }

                if (((FnVb)((VObj*)b)->vt[15])(b)) {
                    unsigned st = GetRecorderState();
                    RecordEvent2(0x1104b3ab, st);
                    ((FnV1)((VObj*)a)->vt[9])(a);
                }
            }
        }
        ((FnVF2)((VObj*)fB4)->vt[28])(fB4, px, py);
    }
    ((CallbackSlot2*)(p + 0x1b4))->FUN_00929c60();
    if (p) ((FnV1)((VObj*)p)->vt[2])(p);
}
