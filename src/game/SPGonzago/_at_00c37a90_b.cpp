// Functions near 0x00c37a90 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
namespace SP {
struct cSPTimer {  // defined in SPGonzago/SPTimer.cpp
    void Restart();  // 0x00bc3130
    bool IsRunning() const;  // 0x00feba90
}; }

typedef unsigned int   U32;
typedef unsigned char  U8;

struct Vector3 {
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3 operator+(const Vector3& o) const { return Vector3(x + o.x, y + o.y, z + o.z); }
    Vector3 Add_00c37e60(const Vector3& o, const void* tag) const {
        float rx = x + o.x;
        float ry = y + o.y;
        float rz = z + o.z;
        Vector3 r;
        if (((U32)tag) & 0x100) {
            r.x = rx; r.y = ry; r.z = rz;
        } else if (((U32)tag) & 0x200) {
            r.x = rx; r.y = ry; r.z = rz;
        } else {
            r.x = rx; r.y = ry; r.z = rz;
        }
        return r;
    }
    Vector3 operator-(const Vector3& o) const { return Vector3(x - o.x, y - o.y, z - o.z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    float x, y, z;
};

struct cKey;
struct ILocomotive {
    virtual void l00(); virtual void l01(); virtual void l02(); virtual void l03();
    virtual void l04(); virtual void l05(); virtual void l06(); virtual void l07();
    virtual void l08(); virtual void l09(); virtual void l10(); virtual void l11();
    virtual void l12(); virtual void l13();
    virtual void SetPosition(const Vector3&);        // slot 14, +0x38
    virtual void SetOrientation(const Quaternion&);  // slot 15, +0x3c
    virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19();
    virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23();
    virtual void l24(); virtual void l25(); virtual void l26(); virtual void l27();
    virtual void l28(); virtual void l29(); virtual void l30(); virtual void l31();
    virtual void l32(); virtual void l33(); virtual void l34(); virtual void l35();
    virtual void l36();
    virtual void SetModelKey(const cKey&);        // slot 37, +0x94
};

struct cBehaviorTreeData {
    U32    mInt000;                                  // +0x000
    U32    pad004[0x1cc / 4];                        // +0x004
    U32    mMotion1d0[0x78 / 4];                     // +0x1d0
    U32    pad248[0x3a0 / 4];                        // +0x248
    U32    mInt5e8;                                  // +0x5e8
    U32    pad5ec[0x10 / 4];                         // +0x5ec
    U32    mFlags5fc;                                // +0x5fc
    void SetDataSet(void* pDataSet);                 // 0x00bcb660
};

struct cSPTimer {
    U32 md000[0x20 / 4];                             // +0x000 (0x20 bytes)
    void __thiscall Stop();                          // 0x0bc3110
};

struct cKey {
    U32 mId;        // +0x00
    U32 mType;      // +0x04
    U32 mInstance;  // +0x08
};

struct cListNode {
    cListNode* mpNext;   // +0x00
    cListNode* mpPrev;   // +0x04
};

struct cStarRecord;
struct cPlanet;
struct cEmpire;

struct cSPGameDataUFO {
    bool Read(void* pStream);                        // 0x0c37a90
    bool WarpToDestination();
    void SetDesiredModel(const cKey& key, bool needsBaking); // 0x00c37180                        // 0x0c37cc0
    void PopToDestination();                         // 0x0c37e60
    void ApplyVelocity(const Vector3& dir, float scale); // 0x0c37f70
    void SetOffset(const Vector3& offset);           // 0x0c381e0
    bool HasPendingCollisions();                     // 0x0c38260
    bool CanEnterPlanetContext();                    // 0x0c38270
    void ExitToSpace();                              // 0x0c382e0
    void DeactivateBehaviorTree();                   // 0x0c38510
    void SetupAI();                                  // 0x0c385d0
    bool TickUFOBehaviorTree(float dt, double time);// 0x0c38740
    float GetStandardSpeedForAltitude();             // 0x0c38840
    float GetMaxSpeedForAltitude();                  // 0x0c38900
    bool TestFlag(U32 flag);                         // 0x0c38990
    void SetFlag(U32 flag, bool value);              // 0x0c389c0

    U32    mpVftbl00;                                // +0x000
    U32    pad004[0x30 / 4];                         // +0x004
    U32    mpVftbl34;                                // +0x034 cLocomotiveObject vtable
    U32    pad038[0x1ec / 4];                        // +0x038
    U32    mInt224;                                  // +0x224
    U32    pad228[0x2e0 / 4];                        // +0x228
    U32    mpVftbl508;                               // +0x508 cCombatant vtable
    U32    pad50c[0x30 / 4];                         // +0x50c
    U32    mInt53c;                                  // +0x53c
    float  mf540;                                    // +0x540
    U32    pad544[0xa8 / 4];                         // +0x544
    float  mf5ec;                                    // +0x5ec
    U32    pad5f0[0x1c / 4];                         // +0x5f0
    float  mf60c;                                    // +0x60c
    float  mf610;                                    // +0x610
    float  mf614;                                    // +0x614
    float  mf618;                                    // +0x618
    float  mf61c;                                    // +0x61c
    float  mf620;                                    // +0x620
    U8     mb624;                                    // +0x624
    U8     pad625[3];                                // +0x625
    U32    pad628[0x20 / 4];                         // +0x628
    cSPTimer mMovementTimer;                         // +0x648
    U32    pad668[0x4c / 4];                         // +0x668
    float  mf6b4;                                    // +0x6b4
    float  mf6b8;                                    // +0x6b8
    U32    pad6bc[0xc / 4];                          // +0x6bc
    cBehaviorTreeData* mpBehaviorTreeData;           // +0x6c8
    U32    pad6cc[0x48 / 4];                         // +0x6cc
    U32    mUFOType;                                 // +0x714
    Vector3 mNextPosition;                           // +0x718
    Vector3 mNextVelocity;                           // +0x724
    Quaternion mNextOrientation;                     // +0x730
    Vector3 mOffsetFromPosition;                     // +0x740
    U8     mbWarping;                                // +0x74c
    U8     pad74d[3];                                // +0x74d
    Vector3 mDestination;                            // +0x750
    U32    pad75c[2];                                // +0x75c
    U32    mInt764;                                  // +0x764
    float  mf768;                                    // +0x768
    U32    pad76c;                                   // +0x76c
    cListNode mCollisions;                           // +0x770
    U32    pad778[8 / 4];                            // +0x778
    cKey   mDesiredModelKey;                         // +0x780
    U8     pad78c[0x24];                             // +0x78c
    U32    mInt7b0;                                  // +0x7b0
    U32    pad7b4[0x28 / 4];                         // +0x7b4
    U32    mFlags7dc;                                // +0x7dc
    U32    pad7e0[0x10 / 4];                         // +0x7e0
    U32    mp7f0;                                    // +0x7f0
    float  mf7f4;                                    // +0x7f4
    float  mf7f8;                                    // +0x7f8
    U32    pad7fc[2];                                // +0x7fc
    U32    mp804;                                    // +0x804
    U32    mp808;                                    // +0x808
    U32    mp80c;                                    // +0x80c
    U32    mp810;                                    // +0x810
    U32    mp814;                                    // +0x814
};

struct cMotionFrame {
    U32    pad000[0x54 / 4];     // +0x000
    Vector3 mFrom;               // +0x054
    Vector3 mTo;                 // +0x060
};

extern Vector3        g_vZero;              // 0x0168df74, zero vector

struct cIOStream;

static __forceinline double _LenSqD(float x, float y, float z)
{
    double dz = z;
    double dy = y;
    double dx = x;
    return dz * dz + dy * dy + dx * dx;
}

float __fastcall ScaleForPlanetDistance(const cMotionFrame* pFrame);

// @ 0x00c37e60
void cSPGameDataUFO::PopToDestination()
{
    int d0 = 0, d1 = 0;
    mNextVelocity = g_vZero;
    U32 dx = *(const U32*)&mDestination.x;
    U32 dy = *(const U32*)&mDestination.y;
    U32 dz = *(const volatile U32*)&mDestination.z;
    *(volatile U32*)&mNextPosition.x = dx;
    *(volatile U32*)&mNextPosition.y = dy;
    *(volatile U32*)&mNextPosition.z = dz;
    mf768 = (float)sqrt(_LenSqD(mNextPosition.x, mNextPosition.y, mNextPosition.z));

    ((ILocomotive*)&mpVftbl34)->SetPosition(mNextPosition.Add_00c37e60(mOffsetFromPosition, this));
    ((ILocomotive*)&mpVftbl34)->SetOrientation(mNextOrientation);

    mbWarping = 1;
    if (!((SP::cSPTimer*)&mMovementTimer)->IsRunning())
        ((SP::cSPTimer*)&mMovementTimer)->Restart();
}

// @ 0x00c38260
bool cSPGameDataUFO::HasPendingCollisions()
{
    return mCollisions.mpNext != &mCollisions;
}

struct cActivePlanet {
    U32 pad000[0x13c / 4];     // +0x000
    U32 mp13c;                 // +0x13c
};

static __forceinline float DistSq(const Vector3* pa, const Vector3* pb)
{
    float dx = pb->x - pa->x;
    float dy = pb->y - pa->y;
    float dz = pb->z - pa->z;
    return dz * dz + dy * dy + dx * dx;
}

float PlanetDistanceScale(Vector3 v);

struct Vector3Val_00c38900 {
    float x, y, z;
    Vector3Val_00c38900(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3Val_00c38900(const Vector3Val_00c38900& o) : x(o.x), y(o.y), z(o.z) {}
};
float PlanetDistanceScale(Vector3Val_00c38900 v);

