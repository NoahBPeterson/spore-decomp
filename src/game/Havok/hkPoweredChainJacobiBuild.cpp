// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// Havok 3.1's walk over one constraint's jacobians that writes the relative velocity of each contact and limit row.
// The name in symbols/ (hkPoweredChain_JacobiBuild) is a guess; the function has nothing to do with powered chains.
#include "game/types.h"
#include "hkVector4.h"

extern const float hk_zero;   // 0x01485378

struct __declspec(align(16)) RowVector : public hkVector4 {
    __forceinline RowVector() {}
    __forceinline void SetMul4(const RowVector& a, const RowVector& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void SetSub4(const RowVector& a, const RowVector& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void Mul4(const RowVector& a) { x = x * a.x; y = y * a.y; z = z * a.z; w = w * a.w; }
    __forceinline void Add4(const RowVector& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline float HorizontalAdd3() const { return x + y + z; }
};
struct RowAccumulator { RowVector m_type, m_linearVel, m_angularVel; };
struct RowJacobian { RowVector m_linear; RowVector m_angular[2]; };   // the direction acts on body A, its opposite on body B

struct RowStream {              // the constraint's entry; its element stream begins right behind it
    int m_field00;
    int m_jacobians;            // +0x04  offsets into the solver's buffers
    int m_accumulatorA;         // +0x08
    int m_accumulatorB;         // +0x0c
    int m_field10;
    int m_field14;
};
struct RowElement { signed char m_type; char m_pad01; uint16_t m_size; };

__forceinline float RelativeVelocity(const RowAccumulator* accumulatorA, const RowAccumulator* accumulatorB, const RowJacobian& jacobian)
{
    const RowAccumulator& a = *accumulatorA;
    const RowAccumulator& b = *accumulatorB;
    RowVector sum;
    sum.SetMul4(a.m_angularVel, jacobian.m_angular[0]);
    RowVector linear;
    linear.SetSub4(a.m_linearVel, b.m_linearVel);
    RowVector angularB;
    angularB.SetMul4(b.m_angularVel, jacobian.m_angular[1]);
    linear.Mul4(jacobian.m_linear);
    sum.Add4(angularB);
    sum.Add4(linear);
    return sum.HorizontalAdd3();
}
// Contacts only count while the bodies approach each other.
__forceinline float ClampToZero(float v) { return hk_zero < v ? hk_zero : v; }

__forceinline const RowElement* NextElement(const RowElement* element) { return (const RowElement*)((const char*)element + element->m_size); }

// Writes at most maxVelocities values and returns how many it wrote.
// @ 0x010b1d70
extern "C" int hkPoweredChain_JacobiBuild(int, const RowStream* stream, const char* accumulators, const char* jacobians, int maxVelocities, float* out)
{
    int count = 0;
    const RowAccumulator* const a = (const RowAccumulator*)(accumulators + stream->m_accumulatorA);
    const RowAccumulator* const b = (const RowAccumulator*)(accumulators + stream->m_accumulatorB);
    const char* jacobian = jacobians + stream->m_jacobians;
    const RowElement* element = (const RowElement*)(stream + 1);

    for (;;) {
        const int type = element->m_type;
        switch (type) {
        case 6:
        case 11:
        case 12:
            do {
                element = NextElement(element);
                jacobian += 0x20;
            } while (element->m_type == type);
            break;
        case 7:
        case 8:
        case 13:
            do {
                element = NextElement(element);
                jacobian += 0x30;
            } while (element->m_type == type);
            break;
        case 17:
            element = NextElement(element);
            jacobian += 0x20;
            break;
        case 18:
            element = NextElement(element);
            jacobian += 0x10;
            break;
        case 4:   // one contact
            if (count + 1 > maxVelocities)
                return count;
            count++;
            *out = ClampToZero(RelativeVelocity(a, b, *(const RowJacobian*)jacobian));
            out++;
            jacobian += sizeof(RowJacobian);
            element = NextElement(element);
            break;
        case 5:   // two contacts
            if (count + 2 > maxVelocities)
                return count;
            count += 2;
            {
                float v = RelativeVelocity(a, b, *(const RowJacobian*)jacobian);
                if (hk_zero < v)
                    v = hk_zero;
                *out = v;
            }
            out++;
            {
                float v = RelativeVelocity(a, b, ((const RowJacobian*)jacobian)[1]);
                if (hk_zero < v)
                    v = hk_zero;
                *out = v;
            }
            out++;
            jacobian += 2 * sizeof(RowJacobian);
            element = NextElement(element);
            break;
        case 14:
            jacobian += 0x20;
            element = NextElement(element);
            break;
        case 15:
        case 16:   // a two-sided row
            if (count + 1 > maxVelocities)
                return count;
            count++;
            *out = RelativeVelocity(a, b, *(const RowJacobian*)jacobian);
            out++;
            jacobian += sizeof(RowJacobian);
            // fall through
        case 3:
        case 19:
        case 20:
            element = NextElement(element);
            break;
        case 2:
            break;
        // each of these has its own return: with fewer different cases cl would look the jump up in two tables
        case 0:
            return count;
        case 1:
            return count;
        case 9:
            return count;
        case 10:
            return count;
        }
    }
}
