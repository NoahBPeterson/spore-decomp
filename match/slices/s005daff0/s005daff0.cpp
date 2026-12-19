// 0x005daff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005dae60/s005dae60.cpp, src/game/SPEditors/SPEditorTactilityManager.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_005d9430 { int FUN_005d9430(unsigned int, unsigned int); };
struct C_005dacc0 { void FUN_005dacc0(unsigned int, il2c_bi_i, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_005daff0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l44[5];
    int t1014;
    int v_l24[6];
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1036;
    t1000 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1008 = (int)((int)0);
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != t1008) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != t1008);
    }
    if (t1010 == ((int)(t1006 + (int)4)) || (t1012 = (int)(*(int*)((char*)(t1000))), (unsigned int)(t1012) < (unsigned int)*(int*)((char*)(t1010) + 16))) {
        t1013 = (int)((int)&v_l44);
        t1014 = (int)((int)&v_l24);
        (*(int*)&v_l44[0]) = (int)(t1008);
        (*(int*)&v_l44[1]) = (int)(t1008);
        (*(int*)&v_l44[2]) = (int)(t1008);
        t1015 = (int)((C_005d9430*)(t1014))->FUN_005d9430((unsigned int)(t1000), (unsigned int)(t1013));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1008));
        t1018 = (int)((int)(a4));
        t1020 = (int)((int)&a4);
        t1021 = (int)(t1006);
        ((C_005dacc0*)(t1021))->FUN_005dacc0((unsigned int)(t1020), (il2c_bi_i((int)(t1010))), (unsigned int)(t1015), (unsigned int)(t1018));
        t1025 = (int)((*(int*)&v_l24[1]));
        t1010 = (int)((int)(a4));
        if (t1025 != t1008) {
            if ((int)*(int*)((char*)(t1025) - 4) != t1008) {
                FUN_00f47380((unsigned int)(t1025));
            }
        }
        t1029 = (int)((*(int*)&v_l24[0]));
        if (t1029 != t1008) {
            ((il2c_vc1*)(t1029))->s1();
        }
    }
    t1036 = (int)(t1010 + (int)20);
    return (int)(t1036);
}

// ---------------------------------------------------------------------------
// 0x005db9e0: the same code as 0x005db9e0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_005db9e0 {
typedef unsigned int size_t;
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float gfPi;                                                  // 0x01518e98
struct Interpolator {
    static void* __cdecl operator new(size_t nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);  // 0x00f473a0
    int   mnType;
    int   mnDuration;
    float mfFrom;
    float mfTo;
    float mfDelta;                      // +0x10
    float mfLength;
    float mfTime;
    float mfPhase;
    float mfOvershoot;                  // +0x20
    int   mnEasing;
};
struct Window {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual unsigned GetColor() = 0;                                // +0x30
};
struct HandlerPtr {
    Window* mpObject;
    HandlerPtr(const HandlerPtr& x);
    ~HandlerPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    Window* operator->() const { return mpObject; }
};
struct InterpolatorVector {
    int            mnKey;
    Interpolator** mpEnd;
    Interpolator** mpCapacity;
    __declspec(noalias) void DoInsertValue(Interpolator** position, Interpolator* const& x);  // 0x00630b30
    void push_back(Interpolator* const& x)
    {
        if (mpEnd < mpCapacity) {
            Interpolator** const q = mpEnd;
            mpEnd = q + 1;
            if (q)
                *q = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct InterpolatorMap {
    int mnData[7];
    InterpolatorVector& operator[](const HandlerPtr& key);          // 0x005daff0
};
struct Animator {
    int             mnData00[15];
    InterpolatorMap mInterpolators;     // +0x3c
    void AnimateChannel(HandlerPtr pWindow, int nType, float fTo, float fDelta, int nDuration);
};

// @ 0x005db9e0
void Animator::AnimateChannel(HandlerPtr pWindow, int nType, float fTo, float fDelta, int nDuration)
{
    Interpolator* const p = new("Editor", 0, 0, 0, 0) Interpolator;
    Interpolator* const pEntry = p;
    float fValue;
    switch (nType) {
    case 1:
        fValue = (float)(pWindow.mpObject->GetColor() >> 24);
        break;
    case 2:
        fValue = (float)((pWindow.mpObject->GetColor() >> 16) & 0xff);
        break;
    case 3:
        fValue = (float)((pWindow.mpObject->GetColor() >> 8) & 0xff);
        break;
    case 4:
        fValue = (float)(pWindow.mpObject->GetColor() & 0xff);
        break;
    }
    p->mnType = nType;
    p->mnDuration = nDuration;
    p->mfFrom = fValue;
    p->mfTo = fTo * 255.0f;
    p->mfDelta = fDelta;
    p->mfLength = fDelta;
    p->mfTime = 0.0f;
    p->mfOvershoot = 1.1f;
    p->mfPhase = gfPi - (float)acos(1.0 / 1.1f);
    p->mnEasing = 0;
    mInterpolators[pWindow].push_back(pEntry);
}
}  // namespace port_005db9e0

// ---------------------------------------------------------------------------
// 0x005db8a0: the same code as 0x005db8a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_005db8a0 {
typedef unsigned int size_t;
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float gfPi;                                                  // 0x01518e98
struct Interpolator {
    static void* __cdecl operator new(size_t nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);  // 0x00f473a0
    int   mnType;
    int   mnDuration;
    float mfFrom;
    float mfTo;
    float mfDelta;                      // +0x10
    float mfLength;
    float mfTime;
    float mfPhase;
    float mfOvershoot;                  // +0x20
    int   mnEasing;
};
static __forceinline void SetUp(Interpolator* p, int nType, float fFrom, float fTo, float fDelta, int nEasing, int nDuration)
{
    p->mnType = nType;
    p->mnDuration = nDuration;
    p->mfFrom = fFrom;
    p->mfTo = fTo;
    p->mfDelta = fDelta;
    p->mfLength = fDelta;
    p->mfTime = 0.0f;
    p->mfOvershoot = 1.1f;
    p->mfPhase = gfPi - (float)acos(1.0 / 1.1f);
    p->mnEasing = nEasing;
}
struct Window;
struct WindowManager {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Slote4() = 0;
    virtual void Slote8() = 0;
    virtual void Slotec() = 0;
    virtual void Slotf0() = 0;
    virtual void Slotf4() = 0;
    virtual void Slotf8() = 0;
    virtual void Slotfc() = 0;
    virtual void Slot100() = 0;
    virtual void Slot104() = 0;
    virtual void Slot108() = 0;
    virtual void Slot10c() = 0;
    virtual void Slot110() = 0;
    virtual void Slot114() = 0;
    virtual void Slot118() = 0;
    virtual void Slot11c() = 0;
    virtual void Slot120() = 0;
    virtual void Slot124() = 0;
    virtual void Slot128() = 0;
    virtual void Slot12c() = 0;
    virtual void Slot130() = 0;
    virtual void Slot134() = 0;
    virtual void Slot138() = 0;
    virtual void Slot13c() = 0;
    virtual void Slot140() = 0;
    virtual void Slot144() = 0;
    virtual void Slot148() = 0;
    virtual void Slot14c() = 0;
    virtual void Slot150() = 0;
    virtual void Slot154() = 0;
    virtual void Slot158() = 0;
    virtual void Slot15c() = 0;
    virtual void Slot160() = 0;
    virtual void Slot164() = 0;
    virtual void Slot168() = 0;
    virtual void Slot16c() = 0;
    virtual void Destroy(Window* p, bool bOwned) = 0;               // +0x170
};
struct Window {
    WindowManager* mpManager;
    unsigned mnFlags : 31;
    unsigned mbOwned : 1;
    int mnData08[14];
    int mnRefCount;                     // +0x40
    void Release()
    {
        if (mnRefCount > 1)
            --mnRefCount;
        else
            mpManager->Destroy(this, mbOwned);
    }
};
struct Handler {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
template <typename T>
struct IntrusivePtr {
    T* mpObject;
    IntrusivePtr(const IntrusivePtr& x);
    ~IntrusivePtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    IntrusivePtr& operator=(const IntrusivePtr& x) { return operator=(x.mpObject); }
    IntrusivePtr& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
typedef IntrusivePtr<Window> WindowPtr;
typedef IntrusivePtr<Handler> HandlerPtr;
struct InterpolatorVector {
    int            mnKey;
    Interpolator** mpEnd;
    Interpolator** mpCapacity;
    __declspec(noalias) void DoInsertValue(Interpolator** position, Interpolator* const& x);  // 0x00630b30
    void push_back(Interpolator* const& x)
    {
        if (mpEnd < mpCapacity) {
            Interpolator** const p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct HandlerMap {
    int mnData[7];
    HandlerPtr& operator[](const WindowPtr& key);                   // 0x005d9800
};
struct InterpolatorMap {
    int mnData[7];
    InterpolatorVector& operator[](const WindowPtr& key);           // 0x005daf10
};
struct Animator {
    int             mnData00[8];
    InterpolatorMap mInterpolators;     // +0x20
    int             mnData3c[7];
    HandlerMap      mHandlers;          // +0x58
    void Animate(WindowPtr pWindow, HandlerPtr pHandler, int nEasing, float fFrom, float fTo, int nDuration);
};

// @ 0x005db8a0
void Animator::Animate(WindowPtr pWindow, HandlerPtr pHandler, int nEasing, float fFrom, float fTo, int nDuration)
{
    Interpolator* const p = new("Editor", 0, 0, 0, 0) Interpolator;
    SetUp(p, 9, fFrom, fTo, fTo - fFrom, nEasing, nDuration);
    mHandlers[pWindow] = pHandler;
    mInterpolators[pWindow].push_back(p);
}
}  // namespace port_005db8a0
