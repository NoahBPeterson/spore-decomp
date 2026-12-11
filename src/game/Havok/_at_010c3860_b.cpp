// Functions near 0x010c3860 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const float hkRayEpsilon;                    // 0x01485378
extern const float hkOne;                           // 0x01485720

struct hkMonitorCommand { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = (uint32_t)__rdtsc();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}

class hkBool
{
public:
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

class __declspec(align(16)) hkVector4 { public: float x, y, z, w; };

class __declspec(align(16)) hkSphere { public: float x, y, z, w; };

class hkTransform;

struct hkCollisionInput;
class hkCdBody;
struct hkShapeCollection;

class hkGroupFilter
{
public:
    hkGroupFilter();                    // 0x010c3cb0
    virtual void v0();
    virtual void v1();
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& bodyA,
                                      const hkCdBody& bodyB, const hkShapeCollection& collection,
                                      uint32_t filterInfo) const;                          // 0x010c3df0
    hkBool testAgainstBody(hkBool* out, hkCdBody* body, void* collection, uint32_t key);   // 0x010c3bf0
    hkGroupFilter* destroy(char flags);                                                    // 0x010c3ef0
    void enableCollisionsBetween(int a, int b);   // 0x010c3c20
    uint16_t m_refCount;                // +4
    uint16_t m_lockCount;               // +6
    void* m_filter0;                    // +8
    void* m_filter1;                    // +0xc
    void* m_filter2;                    // +0x10
    void* m_filter3;                    // +0x14
    uint32_t m_defaultIsColliding;      // +0x18
    uint32_t m_groupBits[32];           // +0x1c
};

// @ 0x010c3b80  hkGroupFilter helper: is there a direct group pair overlap?

// @ 0x010c3b80  free helper: hkGroupFilterTestEnabled(out, self, c, d)
class hkGroupFilterBase
{
public:
    char pad[0x1c];
    uint32_t m_groupBits[32];           // +0x1c
    hkBool* testEnabled(hkBool* out, uint32_t c, uint32_t d) const;   // returns out (eax)
    void disableCollisionsBetween(uint32_t a, uint32_t b);   // 0x010c3c60
};

// @ 0x010c3c20  ?enableCollisionsBetween@hkGroupFilter@@QAEXHH@Z
void hkGroupFilter::enableCollisionsBetween(int a, int b)
{
    m_groupBits[a] |= 1 << b;
    m_groupBits[b] |= 1 << a;
}

// @ 0x010c3c60  hkGroupFilter::disableCollisionsBetween
void hkGroupFilterBase::disableCollisionsBetween(uint32_t a, uint32_t b)
{
    int i = 0;
    uint32_t* w = m_groupBits;
    do
    {
        uint32_t bit = 1 << i;
        if ((a & bit) != 0)
            *w &= ~b;
        if ((b & bit) != 0)
            *w &= ~a;
        i++;
        w++;
    } while (i < 32);
}

extern char hkGroupFilter_vtbl_filters[];      // 0x013ef82c

class hkCdBody
{ public:
    void* m_shape;          // +0
    int   m_shapeKey;       // +4
    void* m_motion;         // +8
    void* m_child;          // +0xc
};

// @ 0x010c3bf0  

// @ 0x010c3df0  

// @ 0x010c3ef0  

// @ 0x010c4000  expand a uint16 index list into a packed hkVector4 array// ---------------------------------------------------------------------------

extern const float hkRayEpsilon;                     // 0x01485378
extern const float hkOne;                            

// @ 0x010c4140  
