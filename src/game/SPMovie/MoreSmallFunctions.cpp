// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

// @ 0x00fcc180
struct M_00fcc180_011e83a0 { void FUN_011e83a0(); };
struct MovieTimer_s00fc_c180 { char pad[4]; M_00fcc180_011e83a0* p; void Sync(); };
void MovieTimer_s00fc_c180::Sync() { p->FUN_011e83a0(); }

// @ 0x00fd8140
struct T_00fd8140 { T_00fd8140(); char d[816]; };
extern "C" void* FUN_00fd8140() throw(...) { return new("T_00fd8140", 0, 0u, (const char*)0, 0) T_00fd8140; }

// @ 0x00fd9440
#pragma pack(push, 1)
struct cBiosphereValueSource_s00fd_9440 { char pad[0x24]; float field; float FUN_00fd9440(); };
#pragma pack(pop)
float cBiosphereValueSource_s00fd_9440::FUN_00fd9440() { return field; }

// @ 0x00fd95e0
extern char vt_00fd95e0[];
struct Obj00fd95e0 { void* vp; Obj00fd95e0* init(); };
Obj00fd95e0* Obj00fd95e0::init() { vp = vt_00fd95e0; return this; }
