// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

struct W3 { float x, y, z; };

// @ 0x00f49020
void ext_00f49020(int, int);
extern "C" void FUN_00f49020(int a, int b) throw(...) { ext_00f49020(b, a); }

// @ 0x00f63170
void ext_00f63170(int, int);
extern "C" void FUN_00f63170(int a, int b) throw(...) { ext_00f63170(b, a); }

// @ 0x00f92500
#pragma pack(push, 1)
struct cTerrainMapSet_s00f9_2500 { char pad0[0x48]; float fa; float fb; void SetCliffGradients(float a0, float a1); };
#pragma pack(pop)
void cTerrainMapSet_s00f9_2500::SetCliffGradients(float a0, float a1) { fa = a0; fb = a1; }

// @ 0x00f94dd0
void ext_00f94dd0(int, int);
extern "C" void FUN_00f94dd0(int a, int b) throw(...) { ext_00f94dd0(b, a); }

// @ 0x00f95400
struct T_00f95400 { T_00f95400(void*); char d[228]; };
extern "C" void* FUN_00f95400(void* a) throw(...) { return new("n", 0, 0u, (const char*)0, 0) T_00f95400(a); }

// @ 0x00fa23a0
struct T_00fa23a0 { T_00fa23a0(); char d[2640]; };
extern "C" void* FUN_00fa23a0() throw(...) { return new("T_00fa23a0", 0, 0u, (const char*)0, 0) T_00fa23a0; }

// @ 0x00fb8db0
#pragma pack(push, 1)
struct C_00fb8db0 { char pad[0x34]; float x, y, z; W3 Get(); };
#pragma pack(pop)
W3 C_00fb8db0::Get() { W3 r = {x, y, z}; return r; }

// @ 0x00fc1e10
struct T_00fc1e10 { T_00fc1e10(); char d[40]; };
extern "C" void* FUN_00fc1e10() throw(...) { return new("T_00fc1e10", 0, 0u, (const char*)0, 0) T_00fc1e10; }
