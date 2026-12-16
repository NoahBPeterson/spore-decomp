// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct V4_ { int a, b, c, d; };

// @ 0x01088360
struct C_01088360 { char pad[208]; V4_ m; void FUN_01088360(const V4_& v); };
void C_01088360::FUN_01088360(const V4_& v) { m = v; }

// @ 0x01088390
struct C_01088390 { char pad[224]; V4_ m; void FUN_01088390(const V4_& v); };
void C_01088390::FUN_01088390(const V4_& v) { m = v; }

// @ 0x0108db30
#pragma pack(push, 1)
struct cEmpire_s0108_db30 { char pad[0x70]; int field; void* GetShipList(); };
#pragma pack(pop)
void* cEmpire_s0108_db30::GetShipList() { return (void*)&field; }

// @ 0x01097300
int __stdcall FUN_01097300(int, int) { return 0; }

// @ 0x010ccbc0
#pragma pack(push, 1)
class hkBool_s010c_cbc0 { public: char m_bool; };
struct hkCollisionDispatcherOps_s010c_cbc0 { char pad[0x1c00]; char field; void setFlag(hkBool_s010c_cbc0 a0); };
#pragma pack(pop)
void hkCollisionDispatcherOps_s010c_cbc0::setFlag(hkBool_s010c_cbc0 a0) { field = a0.m_bool; }
