// Slice s01102010 -- Havok 3.1 hkMoppLongRayVirtualMachine::queryRayOnTree, the recursive MOPP bytecode walker behind
// queryLongRay (0x01102fc0, 0x01103140). It clips the ray against the split planes, visits the near child first and
// casts the ray against every child shape whose cell the ray reaches, shortening the ray after each hit.
// Flags: /vc71 /O2 /MD /Gy /TP
#include "types.h"
#include "hkMoppMachine.h"

struct hkShapeRayCastInput;
struct hkShapeRayCastOutput {
    hkVector4    m_normal;
    unsigned int m_shapeKey;
    hkReal       m_hitFraction;
};
struct hkShapeCollection;
struct hkRayShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection,
                                      unsigned int key) const;
};
struct hkShapeRayCastInput {
    hkVector4                         m_from;                      // 0x00
    hkVector4                         m_to;                        // 0x10
    unsigned int                      m_filterInfo;                // 0x20
    const hkRayShapeCollectionFilter* m_rayShapeCollectionFilter;  // 0x24
};
struct hkRayHitCollector {
    virtual void addRayHit();
    hkReal m_earlyOutHitFraction;
};
struct hkCdBody {
    hkCdBody(const hkCdBody* parent)
    {
        m_parent = parent;
        m_motion = parent->m_motion;
    }
    void setShape(const void* shape, unsigned int key)
    {
        m_shape = shape;
        m_shapeKey = key;
    }
    const void*     m_shape;
    unsigned int    m_shapeKey;
    const void*     m_motion;
    const hkCdBody* m_parent;
};
struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
    virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& body,
                                      hkRayHitCollector& collector) const;
};
struct hkShapeCollection {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual const hkShape* getChildShape(unsigned int key, void* buffer) const;
};
// The state that changes with the cell.
struct __declspec(align(16)) hkMoppLongRayQueryInt {
    hkVector4 m_offset;         // 0x00  cell origin, in cells
    int       m_shift;          // 0x10  sum of the scale steps so far
    hkReal    m_FtoIScale;      // 0x14  world units to cells
    int       m_primOffset;     // 0x18  added to every key below this node
    int       m_properties[1];  // 0x1c
    void operator=(const hkMoppLongRayQueryInt& other);  // 0x01101fd0
};
// The part of the ray inside the current node, in the coordinates of the current cell.
struct __declspec(align(16)) hkMoppLongRayQueryFloat {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkMoppLongRayVirtualMachine {
    char                     m_pad00[0x10];
    const hkMoppCode*        m_code;                 // 0x10
    hkReal                   m_ItoFScale;            // 0x14  24-bit operands to world units
    char                     m_pad18[8];
    hkShapeRayCastInput      m_ray;                  // 0x20  the whole ray in world units
    hkBool                   m_hitFound;             // 0x50
    hkReal                   m_earlyOutHitFraction;  // 0x54  the closest hit so far
    hkShapeRayCastOutput*    m_output;               // 0x58  null when a collector takes the hits
    hkRayHitCollector*       m_collector;            // 0x5c
    const hkCdBody*          m_body;                 // 0x60
    const hkShapeCollection* m_collection;           // 0x64

    void queryRayOnTree(const hkMoppLongRayQueryInt* query, const unsigned char* pc,
                        hkMoppLongRayQueryFloat* ray);  // 0x01102010

private:
    void reportBadCommand() const;

    // Big-endian operands of the bytecode.
    static __forceinline int read16(const unsigned char* p) { return (p[0] << 8) + p[1]; }
    static __forceinline int read24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
};

extern char g_hkMoppLongRayKeycodeOk;  // set once the key code allows collision detection

__forceinline void hkMoppLongRayVirtualMachine::reportBadCommand() const
{
    char text[0x200];
    hkOstream os(text, sizeof(text), true);
    os << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an "
          "hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
    hkError::s_instance->message(3, 0x1298fedd, text,
                                 ".\\collide\\mopp\\machine\\hkMoppLongRayVirtualMachine.cpp", 0x1c9);
}

// @ 0x01102010
void hkMoppLongRayVirtualMachine::queryRayOnTree(const hkMoppLongRayQueryInt* query, const unsigned char* pc,
                                                 hkMoppLongRayQueryFloat* ray)
{
    hkMoppLongRayQueryInt local;

    if (!g_hkMoppLongRayKeycodeOk) {
        g_hkMoppLongRayKeycodeOk = hkSolverCheckKeycode(4);
        if (!g_hkMoppLongRayKeycodeOk)
            return;
    }

    for (;;) {
        enum { kNext, kSplit, kSetProperty, kBadCommand, kHit } action;
        int value;
        hkMoppPrimitiveKey key;
        int axis;
        hkReal from, to, loEdge, hiEdge;
        int skipHi, skipLo;

        do {
            const unsigned int op = pc[0];
            action = kNext;
            axis = 999;  // no axis: a diagonal split

            switch (op) {
            // Splits along the diagonals: break to the common test after the switch.
            case 0x13: {
                const int lo = pc[1] << 1;
                const int hi = pc[2] << 1;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.y + ray->m_from.z;
                to = ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x14: {
                const int lo = (pc[1] << 1) - 0xff;
                const int hi = (pc[2] << 1) - 0xff;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.y - ray->m_from.z;
                to = ray->m_to.y - ray->m_to.z;
                break;
            }
            case 0x15: {
                const int lo = pc[1] << 1;
                const int hi = pc[2] << 1;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x + ray->m_from.z;
                to = ray->m_to.x + ray->m_to.z;
                break;
            }
            case 0x16: {
                const int lo = (pc[1] << 1) - 0xff;
                const int hi = (pc[2] << 1) - 0xff;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x - ray->m_from.z;
                to = ray->m_to.x - ray->m_to.z;
                break;
            }
            case 0x17: {
                const int lo = pc[1] << 1;
                const int hi = pc[2] << 1;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x + ray->m_from.y;
                to = ray->m_to.x + ray->m_to.y;
                break;
            }
            case 0x18: {
                const int lo = (pc[1] << 1) - 0xff;
                const int hi = (pc[2] << 1) - 0xff;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x - ray->m_from.y;
                to = ray->m_to.x - ray->m_to.y;
                break;
            }
            case 0x19: {
                const int lo = pc[1] * 3;
                const int hi = pc[2] * 3;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x + ray->m_from.y + ray->m_from.z;
                to = ray->m_to.x + ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x1a: {
                const int lo = (pc[1] - 0x55) * 3;
                const int hi = (pc[2] - 0x55) * 3;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x + ray->m_from.y - ray->m_from.z;
                to = ray->m_to.x + ray->m_to.y - ray->m_to.z;
                break;
            }
            case 0x1b: {
                const int lo = (pc[1] - 0x55) * 3;
                const int hi = (pc[2] - 0x55) * 3;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x - ray->m_from.y + ray->m_from.z;
                to = ray->m_to.x - ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x1c: {
                const int lo = (pc[1] - 0xaa) * 3;
                const int hi = (pc[2] - 0xaa) * 3;
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from.x - ray->m_from.y - ray->m_from.z;
                to = ray->m_to.x - ray->m_to.y - ray->m_to.z;
                break;
            }

            // Splits along an axis.
            case 0x20: case 0x21: case 0x22: {
                const int hi = pc[1];
                hiEdge = (hkReal)hi;
                loEdge = hiEdge + 1.0f;
                skipHi = pc[2];
                pc += 3;
                axis = op - 0x20;
                from = ray->m_from(axis);
                to = ray->m_to(axis);
                skipLo = 0;
                action = kSplit;
                break;
            }

            case 0x23: case 0x24: case 0x25: {
                axis = op - 0x23;
                const int lo = pc[1];
                const int hi = pc[2];
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from(axis);
                to = ray->m_to(axis);
                skipLo = (pc[3] << 8) + pc[4];
                pc += 7;
                skipHi = (pc[-2] << 8) + pc[-1];
                action = kSplit;
                break;
            }

            case 0x10: case 0x11: case 0x12: {
                axis = op - 0x10;
                const int lo = pc[1];
                const int hi = pc[2];
                loEdge = (hkReal)lo;
                hiEdge = (hkReal)hi;
                from = ray->m_from(axis);
                to = ray->m_to(axis);
                break;
            }

            // A slab: the ray must lie between two planes. The loop never repeats, it only gives both commands a way to
            // break to the clipping code that follows.
            do {
                case 0x29: case 0x2a: case 0x2b: {
                    axis = op - 0x29;
                    const int lo = (read16(pc + 1) << 8) + pc[3];
                    const int hi = read24(pc + 4);
                    loEdge = (((hkReal)lo * m_ItoFScale) * query->m_FtoIScale) - query->m_offset(axis);
                    hiEdge = (((hkReal)hi * m_ItoFScale) * query->m_FtoIScale) - query->m_offset(axis);
                    pc += 7;
                    break;
                }

                case 0x26: case 0x27: case 0x28:
                    axis = op - 0x26;
                    loEdge = (hkReal)pc[1];
                    hiEdge = (hkReal)pc[2];
                    pc += 3;
                    break;
            } while (0);
            {
                from = ray->m_from(axis);
                to = ray->m_to(axis);
                int farEnd;
                if (from < to) {
                    if (to < loEdge || from > hiEdge)
                        return;
                    farEnd = 0;
                } else {
                    if (from < loEdge || to > hiEdge)
                        return;
                    farEnd = 1;
                }
                const hkVector4 a = ray->m_from;
                const hkVector4 b = ray->m_to;
                {
                    const hkReal d0 = from - hiEdge;
                    const hkReal d1 = to - hiEdge;
                    if (d0 * d1 < 0.0f)
                        (&ray->m_from)[1 - farEnd].setInterpolate4(a, b, d0 / (d0 - d1));
                }
                {
                    const hkReal d0 = from - loEdge;
                    const hkReal d1 = to - loEdge;
                    if (d0 * d1 < 0.0f)
                        (&ray->m_from)[farEnd].setInterpolate4(a, b, d0 / (d0 - d1));
                }
            }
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

            // Move into a child cell: shift the origin and scale the ray up.
            case 1: case 2: case 3: case 4: {
                const hkVector4 offset(pc[1], pc[2], pc[3]);
                const hkReal scale = (hkReal)(1 << op);
                ray->m_from.sub4(offset);
                ray->m_to.sub4(offset);
                ray->m_from.mul4(scale);
                ray->m_to.mul4(scale);
                local.m_offset.setAdd4(query->m_offset, offset);
                local.m_offset.mul4(scale);
                local.m_shift = query->m_shift + op;
                local.m_FtoIScale = query->m_FtoIScale * scale;
                local.m_properties[0] = query->m_properties[0];
                local.m_primOffset = query->m_primOffset;
                query = &local;
                pc += 4;
                continue;
            }

            // Change the offset of the primitive keys.
            case 9: {
                const int offset = pc[1];
                if (query != &local) {
                    local = *query;
                    query = &local;
                }
                local.m_primOffset += offset;
                pc += 2;
                continue;
            }
            case 10: {
                const int offset = (pc[1] << 8) + pc[2];
                if (query != &local) {
                    local = *query;
                    query = &local;
                }
                local.m_primOffset += offset;
                pc += 3;
                continue;
            }
            case 11: {
                const int offset = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
                if (query != &local) {
                    local = *query;
                    query = &local;
                }
                local.m_primOffset = offset;
                pc += 5;
                continue;
            }

            // Set a property. The two wider forms can write past the only property there is.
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
                key = pc[1];
                action = kHit;
                continue;
            case 0x51:
                key = (pc[1] << 8) + pc[2];
                action = kHit;
                continue;
            case 0x52:
                key = (((pc[1] << 8) + pc[2]) << 8) + pc[3];
                action = kHit;
                continue;
            case 0x53:
                // The test is always true. It keeps the two halves of the key apart, which is how retail computes it.
                action = kHit;
                key = ((pc[1] << 8) + pc[2]) << 16;
                if (action == kHit)
                    key += (pc[3] << 8) + pc[4];
                continue;
            case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
            case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
            case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
                key = op - 0x30;
                action = kHit;
                continue;

            case 0:
                return;
            }

            if (action == kNext) {
                skipHi = pc[3];
                pc += 4;
                skipLo = 0;
            }
            action = kNext;

            // The low child reaches up to loEdge, the high child starts at hiEdge.
            if (to < hiEdge && from < hiEdge) {
                pc += skipLo;
                continue;
            }
            pc += skipHi;
            if (from > loEdge && to > loEdge)
                continue;

            const hkReal fromLo = from - loEdge;
            const hkReal fromHi = from - hiEdge;
            hkMoppLongRayQueryFloat part;
            part.m_from = ray->m_from;
            part.m_to = ray->m_to;
            const hkReal toLo = to - loEdge;
            const hkReal toHi = to - hiEdge;
            if (fromLo < toLo) {
                if (toLo * fromLo < 0.0f)
                    part.m_to.setInterpolate4(ray->m_from, ray->m_to, fromLo / (fromLo - toLo));
                queryRayOnTree(query, pc + (skipLo - skipHi), &part);
                if (toHi * fromHi < 0.0f)
                    ray->m_from.setInterpolate4(ray->m_from, ray->m_to, fromHi / (fromHi - toHi));
                if (m_earlyOutHitFraction < 1.0f) {
                    // A hit in the near child: the ray now ends there.
                    hkVector4 end;
                    end.setInterpolate4(m_ray.m_from, m_ray.m_to, m_earlyOutHitFraction);
                    ray->m_to.setSub4(end, m_code->m_offset);
                    ray->m_to.mul4(query->m_FtoIScale);
                    ray->m_to.sub4(query->m_offset);
                    if (axis < 3 && ray->m_to(axis) < hiEdge)
                        return;
                }
            } else {
                if (toHi * fromHi < 0.0f)
                    part.m_to.setInterpolate4(ray->m_from, ray->m_to, fromHi / (fromHi - toHi));
                queryRayOnTree(query, pc, &part);
                if (toLo * fromLo < 0.0f)
                    ray->m_from.setInterpolate4(ray->m_from, ray->m_to, fromLo / (fromLo - toLo));
                if (m_earlyOutHitFraction < 1.0f) {
                    // A hit in the near child: the ray now ends there.
                    hkVector4 end;
                    end.setInterpolate4(m_ray.m_from, m_ray.m_to, m_earlyOutHitFraction);
                    ray->m_to.setSub4(end, m_code->m_offset);
                    ray->m_to.mul4(query->m_FtoIScale);
                    ray->m_to.sub4(query->m_offset);
                    if (axis < 3 && ray->m_to(axis) > loEdge)
                        return;
                }
                pc += skipLo - skipHi;
            }
        } while (action == kNext);

        if (action == kSetProperty) {
            value = local.m_properties[0];
            if (query != &local) {
                local = *query;
                query = &local;
            }
            local.m_properties[0] = value;
        } else if (action == kBadCommand) {
            reportBadCommand();
        } else {
            key += query->m_primOffset;
            if (m_ray.m_rayShapeCollectionFilter &&
                !m_ray.m_rayShapeCollectionFilter->isCollisionEnabled(m_ray, *m_collection, key))
                return;
            char buffer[0x100];
            const hkShape* shape = m_collection->getChildShape(key, buffer);
            if (m_output) {
                if (shape->castRay(m_ray, *m_output)) {
                    m_hitFound = true;
                    m_earlyOutHitFraction = m_output->m_hitFraction;
                    m_output->m_shapeKey = key;
                }
            } else {
                hkCdBody body(m_body);
                body.setShape(shape, key);
                shape->castRayWithCollector(m_ray, body, *m_collector);
                m_earlyOutHitFraction = m_collector->m_earlyOutHitFraction;
            }
            return;
        }
    }
}
