// SPGonzago/SPCinematicActions.obj: message slot teardown, vector destructors, and SetIRefCount.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "SP/SlotMessage.h"
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;

// retail vtables (address in the comment)
extern "C" char vtbl_cLocaleChangeMessage[];         // 0x013eb918
extern "C" char vtbl_UI_BehaviorMessage[];           // 0x013eb90c
extern "C" char vtbl_SlotMessage[];                  // 0x013eb844

// Reserves N dwords of stack so the frame matches retail (the original inlined temporaries that left these slots).
template <int N> inline void ReserveStackSlots() { uint32_t slots[N]; }
struct Elem32 { uint32_t d[8]; ~Elem32(); };      // 0x20-byte element, dtor at 0x005477e0
struct Elem56 { uint32_t d[14]; ~Elem56(); };     // 0x38-byte element, dtor at 0x00429480
struct Elem24 { uint32_t d[6]; Elem24 *DeletingDtor(unsigned int flags); };   // 0x18-byte element, deleting-dtor style at 0x00429410
template <class T> struct PodVec_s0042_73f0;
struct Block32_s0042_73f0;
struct Block56_s0042_7440;
void __fastcall DestroyVector32(PodVec_s0042_73f0<Block32_s0042_73f0>* v);     // 0x004273f0
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v);     // 0x00427440
struct Elem32Vec {
    Elem32* mBegin;
    Elem32* mEnd;
    Elem32* mCap;
    void Free() { DestroyVector32((PodVec_s0042_73f0<Block32_s0042_73f0>*)this); }
    static void DestroyRange(Elem32* f, Elem32* l) { ReserveStackSlots<4>(); for (; f < l; ++f) f->~Elem32(); }
    ~Elem32Vec();
};
struct Elem56Vec {
    Elem56* mBegin;
    Elem56* mEnd;
    Elem56* mCap;
    void Free() { DestroyVector56((PodVec_s0042_73f0<Block56_s0042_7440>*)this); }
    static void DestroyRange(Elem56* f, Elem56* l) { ReserveStackSlots<9>(); for (; f < l; ++f) f->~Elem56(); }
    ~Elem56Vec();
};
struct Elem24Vec2 {
    Elem24* mBegin;
    Elem24* mEnd;
    Elem24* mCap;
    void Free();                                   // 0x004fd940
    static void DestroyRange(Elem24* f, Elem24* l) { ReserveStackSlots<3>(); for (; f < l; ++f) f->DeletingDtor(0); }
    ~Elem24Vec2();
};
struct Listener { virtual void v0(); virtual void Release(); };
struct Slot { Listener* listener; uint32_t extra; };
static const int kSlotCount = 32;        // slots of 8 bytes each
static const int kOwnedMaskIndex = 12;   // body[12] (+0x38): bit i set => slot i's listener is owned (name is a guess)

namespace SP {
template <int N>
class MessageBasicRC_s0057_2580 { public:
    union Data {
        void* mpVoid;
        IRefCount* mpRC;
        uint64_t mUint64;
    };
    void* mpVtbl;
    int mnRefCount;
    Data mData[N];        // +0x08
    uint32_t mId;
    uint32_t mPad;
    uint32_t mRCFlags;

    void SetIRefCount(int i, IRefCount* p);
};
}
namespace SP {
template class MessageBasicRC_s0057_2580<5>;
}

// @ 0x00421cf0
void SlotMessage::Destruct()
{
    vptr = vtbl_SlotMessage;
    for (int i = 0; i < kSlotCount; i++) {
        if (((1 << i) & body[kOwnedMaskIndex]) && ((Slot*)body)[i].listener)
            ((Slot*)body)[i].listener->Release();
    }
    vptr = vtbl_UI_BehaviorMessage;
    vptr = vtbl_cLocaleChangeMessage;
}

// @ 0x00421d70
Elem32Vec::~Elem32Vec()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// @ 0x00421dd0
Elem56Vec::~Elem56Vec()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// @ 0x00421e30
Elem24Vec2::~Elem24Vec2()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// 0x00405050: Byte-exact port of the /Od lifted body in match/slices/s00405050/s00405050.cpp.
// The stand-in owner keeps the /Od frame EH-free (the real cArgumentSpec has members whose
// destructors would make /EHsc emit unwind funclets). The machine-shaped local frame keeps
// the original's stack slot layout (lift2il il2c_od).
extern "C" int __cdecl FUN_00f47380(...);

struct ArgSpecDtor { void FUN_00405050(); };
struct C_00421d70_s00405050 { void FUN_00421d70(); };
struct C_00421dd0_s00405050 { void FUN_00421dd0(); };
struct C_00421e30_s00405050 { void FUN_00421e30(); };
struct C_00837fa0_s00405050 { void FUN_00837fa0(); };
#pragma pack(push, 1)
struct Fr0_s00405050 {
    int v_l140;
    int v_l136;
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int v_l116;
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int dead0[19];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x00405050
void ArgSpecDtor::FUN_00405050()
{
    Fr0_s00405050 fb;
    fb.v_l20 = (int)this + 184;
    if ((int)((int)*(int*)((char*)fb.v_l20 + 8) - (int)*(int*)(char*)fb.v_l20) > 1) {
        fb.v_l16 = (int)(int)((int)*(int*)((char*)fb.v_l20 + 8) - (int)*(int*)(char*)fb.v_l20);
        fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l20;
        if (fb.v_l12 != 0) {
            fb.v_l8 = fb.v_l12;
            FUN_00f47380((unsigned int)fb.v_l8);
        }
    }
    ((C_00837fa0_s00405050*)((int)this + 116))->FUN_00837fa0();
    ((C_00421e30_s00405050*)((int)this + 88))->FUN_00421e30();
    ((C_00421dd0_s00405050*)((int)this + 68))->FUN_00421dd0();
    ((C_00421d70_s00405050*)((int)this + 48))->FUN_00421d70();
    fb.v_l112 = (int)this + 32;
    if ((int)((int)*(int*)((char*)fb.v_l112 + 8) - (int)*(int*)(char*)fb.v_l112) > 1) {
        fb.v_l108 = (int)(int)((int)*(int*)((char*)fb.v_l112 + 8) - (int)*(int*)(char*)fb.v_l112);
        fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l112;
        if (fb.v_l104 != 0) {
            fb.v_l100 = fb.v_l104;
            FUN_00f47380((unsigned int)fb.v_l100);
        }
    }
    fb.v_l128 = (int)this + 16;
    if ((int)((int)*(int*)((char*)fb.v_l128 + 8) - (int)*(int*)(char*)fb.v_l128) > 1) {
        fb.v_l124 = (int)(int)((int)*(int*)((char*)fb.v_l128 + 8) - (int)*(int*)(char*)fb.v_l128);
        fb.v_l120 = (int)(int)*(int*)(char*)fb.v_l128;
        if (fb.v_l120 != 0) {
            fb.v_l116 = fb.v_l120;
            FUN_00f47380((unsigned int)fb.v_l116);
        }
    }
    if ((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) > 1) {
        fb.v_l140 = (int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this);
        fb.v_l136 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l136 != 0) {
            fb.v_l132 = fb.v_l136;
            FUN_00f47380((unsigned int)fb.v_l132);
        }
    }
    return;
}

// @ 0x005726e0
namespace SP {
template <int N> void MessageBasicRC_s0057_2580<N>::SetIRefCount(int i, IRefCount* p)
{
    const uint32_t mask = 1 << i;
    if ((mRCFlags & mask) && mData[i].mpRC)
        mData[i].mpRC->Release();
    mData[i].mpRC = p;
    if (p)
        p->AddRef();
    mRCFlags |= mask;
}
}  // namespace SP

// 0x00ad2a50: byte-exact port of the /O2 InitToward in match/slices/s00ad20e0/s00ad20e0.cpp.
// Stand-ins carry the slice's field offsets so the member stores match retail; the real
// SP::tNavigationGoal header has no InitToward method to bind to.
struct Vec3_s00ad2a50 {
    float x, y, z;
    void Set(const float* v) { x = v[0]; y = v[1]; z = v[2]; }
};
struct cNavigationGoal {
    float* pathBegin;      // +0x00
    float* pathEnd;        // +0x04
    float* pathCap;        // +0x08
    char   pad0c[0x14 - 0x0c];
    float  destX, destY, destZ;  // +0x14
    float  f20;            // +0x20
    int    i24;            // +0x24
    char   pad28[0x4c - 0x28];
    uint8_t b4c;           // +0x4c
    char   pad4d[0x50 - 0x4d];
    Vec3_s00ad2a50 v50;    // +0x50
    int    i5c;            // +0x5c
    float  f60, f64, f68, f6c;  // +0x60
    int    i70;            // +0x70
    cNavigationGoal* InitToward(float* p, float* q, float a, float b); // 0x00ad2a50
};

// @ 0x00ad2a50
cNavigationGoal* cNavigationGoal::InitToward(float* p, float* q, float a, float b)
{
    pathBegin = 0;
    pathEnd = 0;
    pathCap = 0;
    destX = p[0];
    destY = p[1];
    destZ = p[2];
    f20 = a;
    i24 = 0;
    b4c = 0;
    v50.Set(q);
    i5c = 3;
    f60 = b;
    f64 = 0.9f;
    f68 = 3.402823466e+38f;
    f6c = 0.0f;
    i70 = 0;
    return this;
}
