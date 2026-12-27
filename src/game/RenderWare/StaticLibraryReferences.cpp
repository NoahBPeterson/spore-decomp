// File-scope objects that each hold one reference to the library state behind the count at 0x016f2978: the constructor
// takes the reference at start-up and the destructor, run from atexit, gives it back. The source files that define them
// are not known yet, so they stand here together.

extern "C" void* __fastcall FUN_011e2050(void* self, int);     // takes a reference
extern "C" void __cdecl FUN_011e2080();                        // releases it

struct StaticLibraryReference
{
    StaticLibraryReference() { reinterpret_cast<void* (__thiscall*)(void*)>(&FUN_011e2050)(this); }
    ~StaticLibraryReference() { reinterpret_cast<void (__thiscall*)(void*)>(&FUN_011e2080)(this); }
};

// @ 0x013be3f0 (atexit cleanup; the initializer is 0x012ab9b0)
StaticLibraryReference g_15f8c36;

// @ 0x013bf3b0 (atexit cleanup; the initializer is 0x012d4520)
StaticLibraryReference g_1620204;

// @ 0x013c1be0 (atexit cleanup; the initializer is 0x01313130)
StaticLibraryReference g_167a2d9;

// @ 0x013c70d0 (atexit cleanup; the initializer is 0x01370180)
StaticLibraryReference g_16a2021;

// @ 0x013c9a20 (atexit cleanup; the initializer is 0x0138ef10)
StaticLibraryReference g_16c8dfd;

// @ 0x013c9e60 (atexit cleanup; the initializer is 0x01391d80)
StaticLibraryReference g_16d6e09;

// @ 0x013cab30 (atexit cleanup; the initializer is 0x013aa530)
StaticLibraryReference g_16e0cd1;

// @ 0x013cb740 (atexit cleanup; the initializer is 0x013b6fd0)
StaticLibraryReference g_170a5e8;

// @ 0x013cb820 (atexit cleanup; the initializer is 0x013b7620)
StaticLibraryReference g_170a758;

// @ 0x013cb8a0 (atexit cleanup; the initializer is 0x013b7960)
StaticLibraryReference g_170a845;

// @ 0x013cb950 (atexit cleanup; the initializer is 0x013b80f0)
StaticLibraryReference g_171861d;
