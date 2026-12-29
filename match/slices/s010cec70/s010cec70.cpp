// Slice s010cec70 -- Havok 3.1.0 symmetric-agent wrappers: each runs its agent's processCollision with
// the two bodies swapped, flips the contact points it added and negates the separating normal when the
// cached distance changed.  Same code as hkAgentWrapper::FUN_010cfd30 (slice s010cfcf0), one per agent.
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP

class __declspec(align(16)) hkVector4 { public: float x, y, z, w; };
class hkCdBody;
struct hkCollisionInput { int pad[2]; float m_tolerance; };
struct hkProcessCollisionInput : hkCollisionInput { };
class hkContactPoint {
public:
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    void setFlipped(const hkContactPoint& other);  // 0x010cecf0
};
typedef unsigned short hkContactPointId;
struct hkProcessCdPoint { hkContactPoint m_contact; hkContactPointId m_id; char m_pad[14]; };  // 0x30 bytes
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;  // +0x00
    char              m_padding4[0x1c];         // +0x04
    float             m_separatingNormal[3];    // +0x20
    char              m_padding2c[0x3008];      // +0x2c
    float             m_cachedDistance;         // +0x3034
};

#define HK_AGENT_PROCESS(Agent)                                                                  \
    class Agent {                                                                                \
    public:                                                                                      \
        virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,              \
                                      const hkProcessCollisionInput& input,                      \
                                      hkProcessCollisionOutput& output);                         \
    };

#define HK_SYMMETRIC_PROCESS(Wrapper, Agent)                                                     \
    void Wrapper::processCollision(void* a1, void* a2, void* a3, void* a4)                      \
    {                                                                                            \
        hkProcessCollisionOutput& output = *(hkProcessCollisionOutput*)a4;                       \
        const float oldDistance = output.m_cachedDistance;                                       \
        hkProcessCdPoint* point = output.m_firstFreeContactPoint;                                \
                                                                                                 \
        ((Agent*)this)->Agent::processCollision(                                                 \
            *(const hkCdBody*)a2, *(const hkCdBody*)a1,                                          \
            *(const hkProcessCollisionInput*)a3, output);                                        \
                                                                                                 \
        while (point < output.m_firstFreeContactPoint) {                                         \
            hkContactPoint* contact = &point->m_contact;                                         \
            contact->setFlipped(*contact);                                                       \
            point = (hkProcessCdPoint*)((char*)point + 0x30);                                    \
        }                                                                                        \
                                                                                                 \
        if (oldDistance != output.m_cachedDistance) {                                            \
            output.m_separatingNormal[0] = -output.m_separatingNormal[0];                        \
            output.m_separatingNormal[1] = -output.m_separatingNormal[1];                        \
            output.m_separatingNormal[2] = -output.m_separatingNormal[2];                        \
        }                                                                                        \
    }

// agent processCollision at 0x010e3430
HK_AGENT_PROCESS(hkAgent_010e53d0)
struct hkSymmetricAgent_010e53d0 { void processCollision(void* a1, void* a2, void* a3, void* a4); };
// 0x010e53d0 (bound by the manifest row)
HK_SYMMETRIC_PROCESS(hkSymmetricAgent_010e53d0, hkAgent_010e53d0)
