// Functions near 0x00f57590 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


namespace SP {
template <class T> struct SimpleVector {                       // eastl::vector<T, sp_vector_allocator>
    T*       mpBegin;
    T*       mpEnd;
    T*       mpCapacity;
    uint32_t mAllocator[2];

    void operator=(const SimpleVector& src);                    // 0x0050d4e0
    void DoInsertValue(T* pos, const T& value);                 // 0x00a87d20
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            *mpEnd++ = value;
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { mpEnd = mpBegin; }
};
}  // namespace SP

namespace EA {
namespace ArgScript {

#define PV(n) virtual void pv##n();
class cIParser { public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void pv35(void* obj);
    PV(36) PV(37)
    virtual float GetFloat(const char* text);                   // +0x98
    PV(39) PV(40) PV(41) PV(42) PV(43)
    virtual Vector3 GetVector2(const char* text);                  // +0xb0
};
#undef PV

class cArguments { public:
    const char** MainArguments(int* count, int minCount, int maxCount);                     // 0x00838020
    const char** MainArguments(int count);                                                  // 0x00838320
    const char** OptionArguments(const char* name, int count);                              // 0x00838330
    const char** OptionArguments(const char* name, int* count, int minCount, int maxCount); // 0x00838130
    bool         HasFlag(const char* flag);                                                 // 0x008380b0
    const char*  operator[](int index);                                                     // 0x00837f20
};

}  // namespace ArgScript
}  // namespace EA

struct SubD0  { uint32_t w[5]; void AssignFrom(const SubD0& s); };    // 0x006f50f0

struct CmdSink3;
struct CmdSink2;

struct CmdSink2 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual CmdSink3* q5();                                 // +0x14
};

struct CmdSink3 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
    virtual char r9(int a, int b, int c);                   // +0x24
};

// @ 0x00f58230
namespace s00f5e910_swarm { namespace EA { namespace Swarm { extern void* g_particleAdvanceTable[]; } } } // 0x015b0c00

void __cdecl SetCloudGlobal(int index, int value)
{
    s00f5e910_swarm::EA::Swarm::g_particleAdvanceTable[index] = (void*)value;
}

