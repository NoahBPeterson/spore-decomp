// Functions near 0x010ed000 whose own source file is not known yet.
#pragma warning(disable:4234)
#include "types.h"

#define VFN(p, slot) (((void**)*(void**)p)[(slot)/4])

struct hkCollisionInput;

class hkCdBody { public:
    void* mShape;                 // +0x00
    void* mMotion;                // +0x04
    void* mTransform;             // +0x08
    float mField0c;               // +0x0c
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct __declspec(align(16)) hkTransform {
    float m[16];
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0x010810f0
};

struct hkGskCachePart {
    unsigned short m_indexA;       // +0x00
    unsigned short m_indexB;       // +0x02
    unsigned short m_unset0;       // +0x04
    unsigned short m_unset1;       // +0x06
    signed char    m_numA;         // +0x08
    signed char    m_numB;         // +0x09
    signed char    m_typeA;        // +0x0a
    signed char    m_typeB;        // +0x0b
};

struct hkCdPoint {
    hkVector4 mP;                 // +0x00
    hkVector4 mN;                 // +0x10
    const hkCdBody* mBodyA;       // +0x20
    const hkCdBody* mBodyB;       // +0x24
};

class hkCdPointCollector { public:
    virtual void v00() = 0;
    virtual void addCdPoint(const hkCdPoint& p) = 0;   // +0x04
};

class hkCdBodyPairCollector { public:
    virtual void v00() = 0;
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0; // +0x04
};

struct hkProcessCollisionInput {};
struct hkProcessCollisionOutput {};

class hkGskBaseAgent {
public:
    void* mpVtbl;            // +0x00
    char pad04[8];           // +0x04
    hkGskCachePart mCache;   // +0x0c (cached shape info, reused by getPenetrations)
    float mField18;          // +0x18
    float mField1c;          // +0x1c
    float mField20;          // +0x20
    float mField24;          // +0x24
    float mField28;          // +0x28
    float mField2c;          // +0x2c

    void invalidateTim(hkCollisionInput& in);            // 0x010ed240
    void processCollisionNoTim(const hkCdBody& a, const hkCdBody& b,
                               const hkProcessCollisionInput& in, hkProcessCollisionOutput& out);   // 0x010ec700 (thiscall)
    void warpTime(float a, int b, hkCollisionInput& in);   // 0x010ed260
    static void staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b,
                                       const hkCollisionInput& in, hkCdPointCollector& out); // 0x010ed430
    void getPenetrations(const hkCdBody& a, const hkCdBody& b,
                         const hkCollisionInput& in, hkCdBodyPairCollector& out); // 0x010ed840
    static void staticGetPenetrations(const hkCdBody& a, const hkCdBody& b,
                                      const hkCollisionInput& in, hkCdBodyPairCollector& out); // 0x010edaa0
    void getClosestPoints(const hkCdBody& a, const hkCdBody& b,
                          const hkCollisionInput& in, hkCdPointCollector& out); // 0x010edc50
};

struct hkGskQuery;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);

#define HK_TIMER_BEGIN2(cmd, endcmd) do { \
    if (TlsGetValue(g_tls2) < TlsGetValue(g_tls1)) { \
        hkMonitorBlock* c_ = (hkMonitorBlock*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_endCommand = endcmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)

#define HK_TIMER_BEGIN1(cmd) do { \
    if (TlsGetValue(g_tls2) < TlsGetValue(g_tls1)) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)
#define HK_TIMER_END1() do { \
    if (TlsGetValue(g_tls2) < TlsGetValue(g_tls1)) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = DAT_0149cc34; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)
#define HK_TIMER_END1C(cmd) do { \
    if (TlsGetValue(g_tls2) < TlsGetValue(g_tls1)) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)

struct hkGskQuery {
    const hkTransform* mXf;        // +0x00  relative transform
    const void*        mXfA;       // +0x04
    const void*        mShapeA;    // +0x08
    const void*        mShapeB;    // +0x0c
    const void*        mXfIn;      // +0x10
};

// @ 0x010ed240
void hkGskBaseAgent::invalidateTim(hkCollisionInput&)
{
    *(int*)&mField2c = 0;
    *(int*)&mField28 = 0;
    *(int*)&mField24 = 0;
    *(int*)&mField20 = 0;
    *(int*)&mField18 = (int)0xbf800000;
}

// @ 0x010ed260
void hkGskBaseAgent::warpTime(float a, int b, hkCollisionInput&)
{
    if (a == mField18) {
        *(int*)&mField18 = b;
        return;
    }
    *(int*)&mField18 = (int)0xbf800000;
    *(int*)&mField2c = 0;
    *(int*)&mField28 = 0;
    *(int*)&mField24 = 0;
    *(int*)&mField20 = 0;
}

struct hkShape {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual int getShapeType() = 0;      // +0x08
};

// @ 0x010ed2a0  

#pragma intrinsic(_ReadWriteBarrier)
// @ 0x010ed380  (point/plane query: closest point in a's frame, radius pushed into w)

// @ 0x010ed000  hkGskfAgent::processCollision

