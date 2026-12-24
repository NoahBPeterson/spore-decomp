// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
class hkVector4_s00ae_f610 { public: int a, b, c, d; };
class hkBoxMotion_s0109_8120
{
public:
    // The vtable pointer occupies +0x00; padding keeps the two velocity vectors at
    // the retail offsets +0xd0 (linear) and +0xe0 (angular).
    char pad[0xcc];                            // +0x04 .. +0xcf (vptr at +0x00)
    hkVector4_s00ae_f610 mLinear;              // +0xd0
    hkVector4_s00ae_f610 mAngular;             // +0xe0
    virtual void setLinearVelocity(const hkVector4_s00ae_f610& v);
    virtual void setAngularVelocity(const hkVector4_s00ae_f610& v);
};

// @ 0x01088360
void hkBoxMotion_s0109_8120::setLinearVelocity(const hkVector4_s00ae_f610& v) { mLinear = v; }

// @ 0x01088390
void hkBoxMotion_s0109_8120::setAngularVelocity(const hkVector4_s00ae_f610& v) { mAngular = v; }

// @ 0x0108db30
#pragma pack(push, 1)
struct cEmpire_s0108_db30 { char pad[0x70]; int field; void* GetShipList(); };
#pragma pack(pop)
void* cEmpire_s0108_db30::GetShipList() { return (void*)&field; }

// @ 0x01097300
class hkStackTracer_s0107
{
public:
    int getStackTrace(unsigned long* trace, int maxtrace);
};
int hkStackTracer_s0107::getStackTrace(unsigned long* trace, int maxtrace) { return 0; }

// @ 0x010ccbc0
#pragma pack(push, 1)
class hkBool_s010c_cbc0 { public: char m_bool; };
struct hkCollisionDispatcherOps_s010c_cbc0 { char pad[0x1c00]; char field; void setFlag(hkBool_s010c_cbc0 a0); };
#pragma pack(pop)
void hkCollisionDispatcherOps_s010c_cbc0::setFlag(hkBool_s010c_cbc0 a0) { field = a0.m_bool; }
