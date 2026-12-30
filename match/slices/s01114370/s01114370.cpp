// Slice s01114370 -- Havok 3.1 hkMoppAabbCastVirtualMachine::queryAabbCastOnTree, the recursive MOPP bytecode walker
// for a moving box. It is the long ray walker (0x01102010) with every split plane pushed out by the extents of the
// box: it clips the path of the box against the planes, visits the near child first, runs a linear cast against every
// child shape whose cell the box reaches, and shortens the path after each hit.
// Flags: /vc71 /O2 /MD /Gy /TP
#include "types.h"
#include "hkMoppMachine.h"

struct hkMoppBvTreeShape {
    void*                    m_vtable;
    char                     m_pad04[8];
    const hkShapeCollection* m_shapeCollection;  // 0x0c
    const hkMoppCode*        m_code;             // 0x10
};
struct hkCdPointCollector {
    virtual void addCdPoint();
    hkReal m_earlyOutDistance;
};
struct hkCollisionInput;
typedef void(__cdecl* hkLinearCastFunc)(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                                        hkCdPointCollector& collector, hkCdPointCollector* startCollector);
struct hkCollisionDispatcher {
    struct Agent2Funcs {
        hkLinearCastFunc m_linearCastFunc;
        void*            m_other[4];
    };
    char          m_pad000[0x190];
    unsigned char m_agent2Types[32][32];  // 0x190
    char          m_pad590[0x40c];
    Agent2Funcs   m_agent2Func[1];        // 0x99c

    __forceinline hkLinearCastFunc getLinearCastFunc(int typeA, int typeB) const
    {
        return m_agent2Func[m_agent2Types[typeA][typeB]].m_linearCastFunc;
    }
};
struct hkCollidableCollidableFilter {
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& bodyA, const hkCdBody& bodyB,
                                      const hkShapeCollection& collection, unsigned int key) const;
};
struct hkCollisionInput {
    const hkCollisionDispatcher*        m_dispatcher;  // 0x00
    const hkCollidableCollidableFilter* m_filter;      // 0x04
};

struct hkMoppAabbCastInput {
    hkVector4               m_from;            // 0x00
    hkVector4               m_to;              // 0x10
    hkVector4               m_extents;         // 0x20
    const hkCollisionInput* m_collisionInput;  // 0x30
    const hkCdBody*         m_castBody;        // 0x34
    const hkCdBody*         m_moppBody;        // 0x38
};

// The state that changes with the cell.
struct __declspec(align(16)) hkMoppAabbCastQueryInt {
    hkVector4 m_offset;         // 0x00  cell origin, in cells
    hkVector4 m_extents;        // 0x10  half extents of the box, in cells
    hkReal    m_extentsSum3;    // 0x20  three times their sum, for the splits along a space diagonal
    int       m_shift;          // 0x24  sum of the scale steps so far
    hkReal    m_FtoIScale;      // 0x28  world units to cells
    int       m_primOffset;     // 0x2c  added to every key below this node
    int       m_properties[1];  // 0x30
    void operator=(const hkMoppAabbCastQueryInt& other);  // 0x01114310
};
// The part of the path of the box centre inside the current node, in the coordinates of the current cell.
struct __declspec(align(16)) hkMoppAabbCastQueryFloat {
    hkVector4 m_from;
    hkVector4 m_to;

    // The point where the path crosses a plane, from the distances of both ends to it.
    __forceinline void getPoint(hkReal fromDistance, hkReal toDistance, hkVector4& point) const
    {
        const hkReal fraction = fromDistance / (fromDistance - toDistance);
        point.setInterpolate4(m_from, m_to, fraction);
    }
};

extern char g_hkMoppAabbCastKeycodeOk;  // set once the key code allows collision detection

struct hkMoppAabbCastVirtualMachine {
    char                       m_pad00[0x10];
    const hkMoppCode*          m_code;              // 0x10
    hkReal                     m_ItoFScale;         // 0x14  24-bit operands to world units
    int                        m_castObjectType;    // 0x18
    hkReal                     m_earlyOutFraction;  // 0x1c  the closest hit so far
    hkReal                     m_lastFraction;      // 0x20  the hit the paths were last clipped to
    hkCdPointCollector*        m_castCollector;     // 0x24
    hkCdPointCollector*        m_startCollector;    // 0x28
    const hkMoppAabbCastInput* m_input;             // 0x2c  the whole cast in world units

    void queryAabbCastOnTree(const hkMoppAabbCastQueryInt* query, const unsigned char* pc,
                             hkMoppAabbCastQueryFloat* ray);  // 0x01114370
    void aabbCast(const hkMoppAabbCastInput& input, hkCdPointCollector& castCollector,
                  hkCdPointCollector* startCollector);  // 0x01115400

private:
    void reportBadCommand() const;
    void clipToHit(const hkMoppAabbCastQueryInt* query, hkMoppAabbCastQueryFloat* ray);

    // Big-endian operands of the bytecode.
    static __forceinline int read16(const unsigned char* p) { return (p[0] << 8) + p[1]; }
    static __forceinline int read24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
};

// A hit in the near child: the path now ends there.
__forceinline void hkMoppAabbCastVirtualMachine::clipToHit(const hkMoppAabbCastQueryInt* query,
                                                           hkMoppAabbCastQueryFloat* ray)
{
    hkVector4 end;
    const hkMoppAabbCastInput& input = *m_input;
    m_lastFraction = m_earlyOutFraction;
    end.setInterpolate4(input.m_from, input.m_to, m_earlyOutFraction);
    ray->m_to.setSub4(end, m_code->m_offset);
    ray->m_to.mul4(query->m_FtoIScale);
    ray->m_to.sub4(query->m_offset);
}

__forceinline void hkMoppAabbCastVirtualMachine::reportBadCommand() const
{
    char text[0x200];
    hkOstream os(text, sizeof(text), true);
    os << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an "
          "hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
    hkError::s_instance->message(3, 0x1298fedd, text,
                                 ".\\collide\\mopp\\machine\\hkMoppAabbCastVirtualMachine.cpp", 0x1c7);
}

// @ 0x01114370
void hkMoppAabbCastVirtualMachine::queryAabbCastOnTree(const hkMoppAabbCastQueryInt* query, const unsigned char* pc,
                                                       hkMoppAabbCastQueryFloat* ray)
{
    hkMoppAabbCastQueryInt local;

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
                const int hi = pc[2] << 1;
                const int lo = pc[1] << 1;
                hiEdge = ((hkReal)hi) - (query->m_extents.y + query->m_extents.z) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.y + query->m_extents.z) * 2.0f;
                from = ray->m_from.y + ray->m_from.z;
                to = ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x14: {
                const int hi = (pc[2] << 1) - 0xff;
                const int lo = (pc[1] << 1) - 0xff;
                hiEdge = ((hkReal)hi) - (query->m_extents.y + query->m_extents.z) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.y + query->m_extents.z) * 2.0f;
                from = ray->m_from.y - ray->m_from.z;
                to = ray->m_to.y - ray->m_to.z;
                break;
            }
            case 0x15: {
                const int hi = pc[2] << 1;
                const int lo = pc[1] << 1;
                hiEdge = ((hkReal)hi) - (query->m_extents.x + query->m_extents.z) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.x + query->m_extents.z) * 2.0f;
                from = ray->m_from.x + ray->m_from.z;
                to = ray->m_to.x + ray->m_to.z;
                break;
            }
            case 0x16: {
                const int hi = (pc[2] << 1) - 0xff;
                const int lo = (pc[1] << 1) - 0xff;
                hiEdge = ((hkReal)hi) - (query->m_extents.x + query->m_extents.z) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.x + query->m_extents.z) * 2.0f;
                from = ray->m_from.x - ray->m_from.z;
                to = ray->m_to.x - ray->m_to.z;
                break;
            }
            case 0x17: {
                const int hi = pc[2] << 1;
                const int lo = pc[1] << 1;
                hiEdge = ((hkReal)hi) - (query->m_extents.x + query->m_extents.y) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.x + query->m_extents.y) * 2.0f;
                from = ray->m_from.x + ray->m_from.y;
                to = ray->m_to.x + ray->m_to.y;
                break;
            }
            case 0x18: {
                const int hi = (pc[2] << 1) - 0xff;
                const int lo = (pc[1] << 1) - 0xff;
                hiEdge = ((hkReal)hi) - (query->m_extents.x + query->m_extents.y) * 2.0f;
                loEdge = (hkReal)lo + (query->m_extents.x + query->m_extents.y) * 2.0f;
                from = ray->m_from.x - ray->m_from.y;
                to = ray->m_to.x - ray->m_to.y;
                break;
            }
            case 0x19: {
                const int hi = pc[2] * 3;
                const int lo = pc[1] * 3;
                const hkReal radius = query->m_extentsSum3;
                hiEdge = ((hkReal)hi) - radius;
                loEdge = (hkReal)lo + radius;
                from = ray->m_from.x + ray->m_from.y + ray->m_from.z;
                to = ray->m_to.x + ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x1a: {
                const int hi = (pc[2] - 0x55) * 3;
                const int lo = (pc[1] - 0x55) * 3;
                const hkReal radius = query->m_extentsSum3;
                hiEdge = ((hkReal)hi) - radius;
                loEdge = (hkReal)lo + radius;
                from = ray->m_from.x + ray->m_from.y - ray->m_from.z;
                to = ray->m_to.x + ray->m_to.y - ray->m_to.z;
                break;
            }
            case 0x1b: {
                const int hi = (pc[2] - 0x55) * 3;
                const int lo = (pc[1] - 0x55) * 3;
                const hkReal radius = query->m_extentsSum3;
                hiEdge = ((hkReal)hi) - radius;
                loEdge = (hkReal)lo + radius;
                from = ray->m_from.x - ray->m_from.y + ray->m_from.z;
                to = ray->m_to.x - ray->m_to.y + ray->m_to.z;
                break;
            }
            case 0x1c: {
                const int hi = (pc[2] - 0xaa) * 3;
                const int lo = (pc[1] - 0xaa) * 3;
                const hkReal radius = query->m_extentsSum3;
                hiEdge = ((hkReal)hi) - radius;
                loEdge = (hkReal)lo + radius;
                from = ray->m_from.x - ray->m_from.y - ray->m_from.z;
                to = ray->m_to.x - ray->m_to.y - ray->m_to.z;
                break;
            }

            // Splits along an axis.
            case 0x20: case 0x21: case 0x22: {
                hiEdge = (hkReal)pc[1];
                loEdge = hiEdge + 1.0f;
                skipHi = pc[2];
                pc += 3;
                axis = op - 0x20;
                hiEdge -= query->m_extents(axis);
                loEdge += query->m_extents(axis);
                from = ray->m_from(axis);
                to = ray->m_to(axis);
                skipLo = 0;
                action = kSplit;
                break;
            }

            case 0x23: case 0x24: case 0x25: {
                axis = op - 0x23;
                const int hi = pc[2];
                const int lo = pc[1];
                hiEdge = ((hkReal)hi) - query->m_extents(axis);
                loEdge = (hkReal)lo + query->m_extents(axis);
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
                const int hi = pc[2];
                const int lo = pc[1];
                hiEdge = ((hkReal)hi) - query->m_extents(axis);
                loEdge = (hkReal)lo + query->m_extents(axis);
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
                    loEdge = (((hkReal)lo * m_ItoFScale) * query->m_FtoIScale) - query->m_offset(axis) -
                             query->m_extents(axis);
                    hiEdge = (((hkReal)hi * m_ItoFScale) * query->m_FtoIScale) - query->m_offset(axis) +
                             query->m_extents(axis);
                    pc += 7;
                    break;
                }

                case 0x26: case 0x27: case 0x28: {
                    axis = op - 0x26;
                    loEdge = ((hkReal)pc[1]) - query->m_extents(axis);
                    hiEdge = ((hkReal)pc[2]) + query->m_extents(axis);
                    pc += 3;
                    break;
                }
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
            case 5: {
                const int offset = pc[1];
                pc += offset + 2;
                continue;
            }
            case 6: {
                const int offset = (pc[1] << 8) + pc[2];
                pc += offset + 3;
                continue;
            }
            case 7: {
                const int offset = (((pc[1] << 8) + pc[2]) << 8) + pc[3];
                pc += offset + 4;
                continue;
            }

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
                local.m_extents.setMul4(scale, query->m_extents);
                local.m_extentsSum3 = query->m_extentsSum3 * scale;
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
            hkMoppAabbCastQueryFloat part;
            part.m_from = ray->m_from;
            part.m_to = ray->m_to;
            const hkReal toLo = to - loEdge;
            const hkReal toHi = to - hiEdge;
            if (fromLo < toLo) {
                if (toLo * fromLo < 0.0f)
                    ray->getPoint(fromLo, toLo, part.m_to);
                queryAabbCastOnTree(query, pc + (skipLo - skipHi), &part);
                if (toHi * fromHi < 0.0f)
                    ray->m_from.setInterpolate4(ray->m_from, ray->m_to, fromHi / (fromHi - toHi));
                if (m_earlyOutFraction < m_lastFraction) {
                    clipToHit(query, ray);
                    if (axis < 3 && ray->m_to(axis) < hiEdge)
                        return;
                }
            } else {
                if (toHi * fromHi < 0.0f)
                    ray->getPoint(fromHi, toHi, part.m_to);
                queryAabbCastOnTree(query, pc, &part);
                if (toLo * fromLo < 0.0f)
                    ray->m_from.setInterpolate4(ray->m_from, ray->m_to, fromLo / (fromLo - toLo));
                if (m_earlyOutFraction < m_lastFraction) {
                    clipToHit(query, ray);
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
            const hkShapeCollection* collection =
                ((const hkMoppBvTreeShape*)m_input->m_moppBody->m_shape)->m_shapeCollection;
            const hkCollisionInput& input = *m_input->m_collisionInput;
            if (!input.m_filter->isCollisionEnabled(input, *m_input->m_castBody, *m_input->m_moppBody, *collection,
                                                    key))
                return;
            char buffer[0x100];
            const hkShape* shape = collection->getChildShape(key, buffer);
            hkCdBody body(m_input->m_moppBody);
            body.setShape(shape, key);
            const int type = body.m_shape->getType();
            hkLinearCastFunc linearCast =
                m_input->m_collisionInput->m_dispatcher->getLinearCastFunc(m_castObjectType, type);
            linearCast(*m_input->m_castBody, body, *m_input->m_collisionInput, *m_castCollector, m_startCollector);
            m_earlyOutFraction = m_castCollector->m_earlyOutDistance;
            return;
        }
    }
}

// @ 0x01115400
void hkMoppAabbCastVirtualMachine::aabbCast(const hkMoppAabbCastInput& input, hkCdPointCollector& castCollector,
                                            hkCdPointCollector* startCollector)
{
    if (!g_hkMoppAabbCastKeycodeOk) {
        g_hkMoppAabbCastKeycodeOk = hkSolverCheckKeycode(4);
        if (!g_hkMoppAabbCastKeycodeOk)
            return;
    }

    m_input = &input;
    m_code = ((const hkMoppBvTreeShape*)input.m_moppBody->m_shape)->m_code;
    m_castCollector = &castCollector;
    m_startCollector = startCollector;
    m_castObjectType = input.m_castBody->m_shape->getType();
    m_earlyOutFraction = 1.0f;
    m_lastFraction = 1.0f;

    hkMoppAabbCastQueryInt query;
    hkMoppAabbCastQueryFloat ray;
    const unsigned char* data = m_code->m_data;
    query.m_offset.setZero4();
    m_ItoFScale = 1.0f / m_code->m_offset.w;
    query.m_FtoIScale = m_code->m_offset.w * (1.0f / 65536.0f);
    query.m_extents.setMul4(query.m_FtoIScale, input.m_extents);
    query.m_extentsSum3 = (input.m_extents.z + input.m_extents.y + input.m_extents.x) * 3.0f;
    ray.m_from.setSub4(input.m_from, m_code->m_offset);
    ray.m_to.setSub4(input.m_to, m_code->m_offset);
    ray.m_from.mul4(query.m_FtoIScale);
    ray.m_to.mul4(query.m_FtoIScale);
    query.m_primOffset = 0;
    query.m_shift = 0;
    query.m_properties[0] = 0;
    queryAabbCastOnTree(&query, data, &ray);
}
