// Slice s011014d0 -- Havok 3.1 hkMoppObbVirtualMachine::queryObbRecurse, the recursive MOPP bytecode walker
// behind queryObb (0x01101c00) and queryAabb (0x01101e90). It walks the tree with an integer box and appends
// the key of every primitive whose cell the box can touch.
// Flags: /vc71 /O2 /MD /Gy /TP
#include "types.h"

class hkBool {
public:
    hkBool(bool b) : m_bool(b) {}
private:
    char m_bool;
};

class hkOstream {
public:
    hkOstream(void* buffer, int size, hkBool isString);  // 0x0107ef80
    ~hkOstream();                                        // 0x0107efd0
    hkOstream& operator<<(const char* s);                // 0x0107ee30
private:
    void* m_streambuf;
    int   m_refs;
    int   m_flags;
};

class hkError {
public:
    virtual void v0();
    virtual void v1();
    virtual int message(int level, int id, const char* description, const char* file, int line);
    static hkError* s_instance;  // 0x016e4184
};

struct hkArrayUtil {
    static void __cdecl _reserveMore(void* array, int elementSize);  // 0x0107f530
};

extern "C" char hkSolverCheckKeycode(int product);  // 0x010bfbe0
extern char g_hkMoppObbKeycodeOk;                   // 0x016e5abf

template <class T>
struct hkArray {
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void pushBack(T e)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};

typedef unsigned int hkMoppPrimitiveKey;

// The query box in the coordinates of the current cell.
struct hkMoppObbState {
    int m_hi[3];          // 0x00  box maximum + 1, relative to the cell origin
    int m_pad0c;
    int m_lo[3];          // 0x10  box minimum, relative to the cell origin
    int m_pad1c;
    int m_org[3];         // 0x20  cell origin
    int m_primOffset;     // 0x2c  added to every key below this node
    int m_shift;          // 0x30  sum of the SCALE steps so far
    int m_properties[1];  // 0x34
};

struct hkMoppObbVirtualMachine {
    hkArray<hkMoppPrimitiveKey>* m_primitives;  // 0x00  output array
    int                          m_pad04[3];
    int                          m_hi[3];       // 0x10  box maximum, 16.16 cell coordinates
    int                          m_pad1c;
    int                          m_lo[3];       // 0x20  box minimum

    void queryObbRecurse(const hkMoppObbState* state, const unsigned char* pc);
};

// A 24-bit big-endian operand of the bytecode.
static inline int ReadU24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }

// @ 0x011014d0
void hkMoppObbVirtualMachine::queryObbRecurse(const hkMoppObbState* state, const unsigned char* pc)
{
    hkMoppObbState local;

    if (!g_hkMoppObbKeycodeOk) {
        g_hkMoppObbKeycodeOk = hkSolverCheckKeycode(4);
        if (!g_hkMoppObbKeycodeOk)
            return;
    }

    for (;;) {
        enum { kNext, kHit, kSetProperty, kBadCommand } action;
        int value;

        do {
            const int op = pc[0];
            int lo, hi;            // the box projected on the split direction
            int loEdge, hiEdge;    // the low child ends at loEdge, the high child starts at hiEdge
            action = kNext;

            switch (op) {
            // Splits along the diagonals: break to the common test below.
            case 0x13:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                lo = state->m_lo[1] + state->m_lo[2];
                hi = state->m_hi[1] + state->m_hi[2];
                break;
            case 0x14:
                loEdge = pc[1] * 2 - 0xff;
                hiEdge = pc[2] * 2 - 0xff;
                lo = state->m_lo[1] - state->m_hi[2];
                hi = state->m_hi[1] - state->m_lo[2];
                break;
            case 0x15:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                lo = state->m_lo[0] + state->m_lo[2];
                hi = state->m_hi[0] + state->m_hi[2];
                break;
            case 0x16:
                loEdge = pc[1] * 2 - 0xff;
                hiEdge = pc[2] * 2 - 0xff;
                lo = state->m_lo[0] - state->m_hi[2];
                hi = state->m_hi[0] - state->m_lo[2];
                break;
            case 0x17:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                lo = state->m_lo[0] + state->m_lo[1];
                hi = state->m_hi[0] + state->m_hi[1];
                break;
            case 0x18:
                loEdge = pc[1] * 2 - 0xff;
                hiEdge = pc[2] * 2 - 0xff;
                lo = state->m_lo[0] - state->m_hi[1];
                hi = state->m_hi[0] - state->m_lo[1];
                break;
            case 0x19:
                loEdge = pc[1] * 3;
                hiEdge = pc[2] * 3;
                lo = state->m_lo[0] + state->m_lo[1] + state->m_lo[2];
                hi = state->m_hi[0] + state->m_hi[1] + state->m_hi[2];
                break;
            case 0x1a:
                loEdge = (pc[1] - 0x55) * 3;
                hiEdge = (pc[2] - 0x55) * 3;
                lo = state->m_lo[0] + state->m_lo[1] - state->m_hi[2];
                hi = state->m_hi[0] + state->m_hi[1] - state->m_lo[2];
                break;
            case 0x1b:
                loEdge = (pc[1] - 0x55) * 3;
                hiEdge = (pc[2] - 0x55) * 3;
                lo = state->m_lo[0] - state->m_hi[1] + state->m_lo[2];
                hi = state->m_hi[0] - state->m_lo[1] + state->m_hi[2];
                break;
            case 0x1c:
                loEdge = (pc[1] - 0xaa) * 3;
                hiEdge = (pc[2] - 0xaa) * 3;
                lo = state->m_lo[0] - state->m_hi[1] - state->m_hi[2];
                hi = state->m_hi[0] - state->m_lo[1] - state->m_lo[2];
                break;

            // Split along one axis.
            case 0x10: case 0x11: case 0x12: {
                const int axisLoEdge = pc[1];
                const int axisHiEdge = pc[2];
                const int axisLo = state->m_lo[op - 0x10];
                pc += 4;
                if (state->m_hi[op - 0x10] <= axisHiEdge) {
                    if (axisLo >= axisLoEdge)
                        return;
                } else {
                    const int skip = pc[-1];
                    pc += skip;
                    if (axisLo < axisLoEdge)
                        queryObbRecurse(state, pc - skip);
                }
                continue;
            }

            // Split along one axis at a single plane.
            case 0x20: case 0x21: case 0x22: {
                const int plane = pc[1];
                pc += 3;
                if (state->m_hi[op - 0x20] > plane) {
                    const int skip = pc[-1];
                    const int axisLo = state->m_lo[op - 0x20];
                    pc += skip;
                    if (axisLo <= plane)
                        queryObbRecurse(state, pc - skip);
                }
                continue;
            }

            // Split along one axis with 16-bit jumps to both children.
            case 0x23: case 0x24: case 0x25: {
                const int axisLoEdge = pc[1];
                const int axisHiEdge = pc[2];
                const int axisLo = state->m_lo[op - 0x23];
                const int skipLo = (pc[3] << 8) + pc[4];
                pc += 7;
                if (state->m_hi[op - 0x23] <= axisHiEdge) {
                    if (axisLo >= axisLoEdge)
                        return;
                    pc += skipLo;
                } else {
                    const int skipHi = (pc[-2] << 8) + pc[-1];
                    pc += skipHi;
                    if (axisLo < axisLoEdge)
                        queryObbRecurse(state, pc + (skipLo - skipHi));
                }
                continue;
            }

            // Cut the box against a slab of the cell.
            case 0x26: case 0x27: case 0x28:
                if (state->m_hi[op - 0x26] < pc[1])
                    return;
                if (state->m_lo[op - 0x26] >= pc[2])
                    return;
                pc += 3;
                continue;

            // The same in 24-bit absolute coordinates.
            case 0x29: case 0x2a: case 0x2b:
                if (m_hi[op - 0x29] < (((pc[1] << 8) + pc[2]) << 8) + pc[3])
                    return;
                if (m_lo[op - 0x29] > ReadU24(pc + 4))
                    return;
                pc += 7;
                continue;

            // Jumps.
            case 5:
                pc += pc[1] + 2;
                continue;
            case 6:
                pc += (pc[1] << 8) + pc[2] + 3;
                continue;
            case 7:
                pc += (((pc[1] << 8) + pc[2]) << 8) + pc[3] + 4;
                continue;

            // Move the origin and scale the cell by 2^op.
            case 1: case 2: case 3: case 4: {
                local.m_org[0] = (state->m_org[0] + pc[1]) << op;
                local.m_org[1] = (state->m_org[1] + pc[2]) << op;
                local.m_org[2] = (state->m_org[2] + pc[3]) << op;
                local.m_shift = state->m_shift + op;
                const int shift = 0x10 - local.m_shift;
                local.m_lo[0] = m_lo[0] >> shift;
                local.m_lo[0] -= local.m_org[0];
                local.m_lo[1] = m_lo[1] >> shift;
                local.m_lo[1] -= local.m_org[1];
                local.m_lo[2] = m_lo[2] >> shift;
                local.m_lo[2] -= local.m_org[2];
                local.m_hi[0] = (m_hi[0] >> shift) + 1;
                local.m_hi[0] -= local.m_org[0];
                local.m_hi[1] = (m_hi[1] >> shift) + 1;
                local.m_hi[1] -= local.m_org[1];
                local.m_hi[2] = (m_hi[2] >> shift) + 1;
                local.m_hi[2] -= local.m_org[2];
                local.m_properties[0] = state->m_properties[0];
                local.m_primOffset = state->m_primOffset;
                state = &local;
                pc += 4;
                continue;
            }

            // Offset the primitive keys below this node.
            case 9: {
                const int offset = pc[1];
                if (state != &local) {
                    local = *state;
                    state = &local;
                }
                local.m_primOffset += offset;
                pc += 2;
                continue;
            }
            case 10: {
                const int offset = (pc[1] << 8) + pc[2];
                if (state != &local) {
                    local = *state;
                    state = &local;
                }
                local.m_primOffset += offset;
                pc += 3;
                continue;
            }
            case 11: {
                const int offset = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
                if (state != &local) {
                    local = *state;
                    state = &local;
                }
                local.m_primOffset = offset;
                pc += 5;
                continue;
            }

            // Set a property. The original has room for property 0 only and does not check the index: properties
            // 1..3 are written past the end of `local`, into the stack slot `os` uses below. Kept as shipped, since
            // the bytes must match; a build that reads untrusted MOPP data needs a bounds check here.
            case 0x60: case 0x61: case 0x62: case 0x63:
                value = pc[1];
                pc += 2;
                local.m_properties[op - 0x60] = value;
                action = kSetProperty;
                continue;
            case 0x64: case 0x65: case 0x66: case 0x67:
                value = (pc[1] << 8) + pc[2];
                local.m_properties[op - 0x64] = value;
                pc += 3;
                action = kSetProperty;
                continue;
            case 0x68: case 0x69: case 0x6a: case 0x6b:
                value = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
                local.m_properties[op - 0x68] = value;
                pc += 5;
                action = kSetProperty;
                continue;

            default:
                action = kBadCommand;
                continue;

            // A primitive.
            case 0x50:
                value = pc[1];
                action = kHit;
                continue;
            case 0x51:
                value = (pc[1] << 8) + pc[2];
                action = kHit;
                continue;
            case 0x52:
                value = (((pc[1] << 8) + pc[2]) << 8) + pc[3];
                action = kHit;
                continue;
            case 0x53:
                value = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
                action = kHit;
                continue;
            case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
            case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
            case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
                value = op - 0x30;
                action = kHit;
                continue;

            case 0:
                return;
            }

            pc += 4;
            if (hi <= hiEdge) {
                if (lo >= loEdge)
                    return;
            } else {
                const int skip = pc[-1];
                if (lo >= loEdge) {
                    pc += skip;
                } else {
                    queryObbRecurse(state, pc);
                    pc += skip;
                }
            }
        } while (action == kNext);

        if (action == kSetProperty) {
            value = local.m_properties[0];
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.m_properties[0] = value;
        } else if (action == kBadCommand) {
            char text[0x200];
            hkOstream os(text, sizeof(text), true);
            os << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an "
                  "hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
            hkError::s_instance->message(3, 0x1298fedd, text,
                                         ".\\collide\\mopp\\machine\\hkMoppObbVirtualMachine.cpp", 0x173);
        } else {
            m_primitives->pushBack(state->m_primOffset + value);
            return;
        }
    }
}
