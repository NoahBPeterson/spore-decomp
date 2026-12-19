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
