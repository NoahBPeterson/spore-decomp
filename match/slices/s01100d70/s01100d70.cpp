// Slice s01100d70 -- Havok 3.1 hkMoppSphereVirtualMachine::querySphereRecurse, the recursive MOPP bytecode walker
// behind querySphere (0x011013f0). It walks the tree with an integer sphere and appends the key of every
// primitive whose cell the sphere can touch.
// Flags: /vc71 /O2 /MD /Gy /TP
#include "types.h"
#include "hkMoppMachine.h"

extern char g_hkMoppSphereKeycodeOk;  // 0x016e5abe

// @ 0x01100d70
void hkMoppSphereVirtualMachine::querySphereRecurse(const hkMoppSphereState* state, const unsigned char* pc)
{
    hkMoppSphereState local;

    if (!g_hkMoppSphereKeycodeOk) {
        g_hkMoppSphereKeycodeOk = hkSolverCheckKeycode(4);
        if (!g_hkMoppSphereKeycodeOk)
            return;
    }

    for (;;) {
        enum { kNext, kHit, kSetProperty, kBadCommand } action;
        int value;

        do {
            const int op = pc[0];
            int center, radius;    // the sphere projected on the split direction, scaled by its length
            int loEdge, hiEdge;    // the low child ends at loEdge, the high child starts at hiEdge
            action = kNext;

            switch (op) {
            // Splits along the diagonals: break to the common test below. The radius is scaled by an upper bound of the
            // length of the split direction.
            case 0x13:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[1] + state->m_center[2];
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x14:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[1] - state->m_center[2] + 0xff;
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x15:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[0] + state->m_center[2];
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x16:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[0] - state->m_center[2] + 0xff;
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x17:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[0] + state->m_center[1];
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x18:
                loEdge = pc[1] << 1;
                hiEdge = pc[2] << 1;
                center = state->m_center[0] - state->m_center[1] + 0xff;
                radius = state->m_radius + (state->m_radius >> 1) + 1;
                break;
            case 0x19:
                loEdge = pc[1] * 3;
                hiEdge = pc[2] * 3;
                center = state->m_center[0] + state->m_center[1] + state->m_center[2];
                radius = state->m_radius << 2;
                break;
            case 0x1a:
                loEdge = pc[1] * 3;
                hiEdge = pc[2] * 3;
                center = state->m_center[0] + state->m_center[1] - state->m_center[2] + 0xff;
                radius = state->m_radius << 2;
                break;
            case 0x1b:
                loEdge = pc[1] * 3;
                hiEdge = pc[2] * 3;
                center = state->m_center[0] - state->m_center[1] + state->m_center[2] + 0xff;
                radius = state->m_radius << 2;
                break;
            case 0x1c:
                loEdge = pc[1] * 3;
                hiEdge = pc[2] * 3;
                center = state->m_center[0] - state->m_center[1] - state->m_center[2] + 0x1fe;
                radius = state->m_radius << 2;
                break;

            // Split along one axis.
            case 0x10: case 0x11: case 0x12:
                loEdge = pc[1];
                hiEdge = pc[2];
                center = state->m_center[op - 0x10];
                radius = state->m_radius;
                break;

            // Split along one axis at a single plane.
            case 0x20: case 0x21: case 0x22: {
                const int plane = pc[1];
                const int axisRadius = state->m_radius;
                center = state->m_center[op - 0x20];
                pc += 3;
                if (center + axisRadius >= plane) {
                    const int skip = pc[-1];
                    pc += skip;
                    if (center <= plane + axisRadius + 1)
                        querySphereRecurse(state, pc - skip);
                }
                continue;
            }

            // Split along one axis with 16-bit jumps to both children.
            case 0x23: case 0x24: case 0x25: {
                const int axisLoEdge = pc[1];
                const int axisHiEdge = pc[2];
                const int axisCenter = state->m_center[op - 0x23];
                const int axisRadius = state->m_radius;
                const int skipLo = (pc[3] << 8) + pc[4];
                pc += 7;
                if (axisCenter + axisRadius < axisHiEdge) {
                    pc += skipLo;
                } else {
                    const int skipHi = (pc[-2] << 8) + pc[-1];
                    pc += skipHi;
                    if (axisCenter <= axisLoEdge + axisRadius)
                        querySphereRecurse(state, pc + (skipLo - skipHi));
                }
                continue;
            }

            // Cut the sphere against a slab of the cell.
            case 0x26: case 0x27: case 0x28: {
                const int axisCenter = state->m_center[op - 0x26];
                if (axisCenter + state->m_radius < pc[1])
                    return;
                if (axisCenter > pc[2] + state->m_radius)
                    return;
                pc += 3;
                continue;
            }

            // The same in 24-bit absolute coordinates.
            case 0x29: case 0x2a: case 0x2b: {
                const int axisCenter = m_center[op - 0x29];
                if (axisCenter + m_radius < (((pc[1] << 8) + pc[2]) << 8) + pc[3])
                    return;
                if (axisCenter > (((pc[4] << 8) + pc[5]) << 8) + pc[6] + m_radius)
                    return;
                pc += 7;
                continue;
            }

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
            case 1: case 2: case 3: case 4:
                local.m_shift = state->m_shift - op;
                local.m_org[0] = (state->m_org[0] + pc[1]) << op;
                local.m_center[0] = (m_center[0] >> local.m_shift) - local.m_org[0];
                local.m_org[1] = (state->m_org[1] + pc[2]) << op;
                local.m_center[1] = (m_center[1] >> local.m_shift) - local.m_org[1];
                local.m_org[2] = (state->m_org[2] + pc[3]) << op;
                local.m_center[2] = (m_center[2] >> local.m_shift) - local.m_org[2];
                local.m_radius = (m_radius >> local.m_shift) + 1;
                local.m_primOffset = state->m_primOffset;
                local.m_properties[0] = state->m_properties[0];
                state = &local;
                pc += 4;
                continue;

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
            // Set a property. The original has room for property 0 only and does not check the index: properties
            // 1..3 are written past the end of `local`, into stack slots that hold nothing at this point. Kept as
            // shipped, since the bytes must match; a build that reads untrusted MOPP data needs a bounds check here.
            case 0x60: case 0x61: case 0x62: case 0x63:
                value = pc[1];
                pc += 2;
                local.m_properties[op - 0x60] = value;
                action = kSetProperty;
                continue;
            case 0x64: case 0x65: case 0x66: case 0x67:
                local.m_properties[op - 0x64] = (pc[1] << 8) + pc[2];
                pc += 3;
                action = kSetProperty;
                continue;
            case 0x68: case 0x69: case 0x6a: case 0x6b:
                local.m_properties[op - 0x68] = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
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
            if (center + radius >= hiEdge) {
                const int skip = pc[-1];
                pc += skip;
                if (center <= loEdge + radius)
                    querySphereRecurse(state, pc - skip);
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
                                         ".\\collide\\mopp\\machine\\hkMoppSphereVirtualMachine.cpp", 0x124);
        } else {
            m_primitives->pushBack(state->m_primOffset + value);
            return;
        }
    }
}
