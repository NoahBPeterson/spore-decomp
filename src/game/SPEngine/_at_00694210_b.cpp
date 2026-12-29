// Functions near 0x00694210 whose own source file is not known yet.
#include "types.h"
struct CString;

typedef unsigned int u32;

struct Elem { unsigned int m0; unsigned int mId; unsigned int m2[13]; };
struct BasicString { BasicString* assign(const char* first, const char* last); };
struct CString { char* begin; char* end; char* cap; CString *assign(char const *b, char const *e) { return (CString*)((BasicString*)this)->assign(b, e); } };

extern "C" Elem* FUN_00694210(Elem* first, Elem* last, Elem value); // 0x694210
extern "C" void  FUN_00694270(Elem* first, Elem* mid, Elem* last, int cmp);   // 0x694270
extern "C" void  FUN_00694d00(Elem* first, Elem* last, int depth, int cmp);   // 0x694d00
extern "C" void  FUN_00692cb0(Elem* first, Elem* mid, int cmp);               // 0x692cb0
extern "C" void  FUN_00692d20(Elem* mid, Elem* last, int cmp);                // 0x692d20

// @ 0x00694e00  destroy a [first,last) range of 0x60-byte objects

// @ 0x00694bf0  assign one string field from another

Elem* FUN_00694210(Elem* first, Elem* last, Elem value);

extern "C" void FUN_00692cb0(Elem* first, Elem* mid, int cmp);   // 0x692cb0
extern "C" void FUN_00692d20(Elem* mid, Elem* last, int cmp);    // 0x692d20

void FUN_00694270(Elem* first, Elem* mid, Elem* last, int cmp);

// @ 0x006950b0  introsort entry point

// @ 0x00694d00  (source in SPLoadSaveHelp.cpp)
void FUN_00694d00(Elem* first, Elem* last, int depth, int cmp);

// @ 0x00694440  EA::Variant::Read (stream, variant, endian): the property-list deserializer.

                      // @ 0x00593840
                      // @ 0x00593840
         // @ 0x00692720
         // @ 0x00692720
         // @ 0x00692720
         // @ 0x00692740
         // @ 0x00692740
         // @ 0x00692740
         // @ 0x00692760
         // @ 0x00692760
         // @ 0x00692760

// @ 0x00694bd0  (tail of the 0x00694440 span) assign the "**unsupported type**" text
extern "C" void ReadUint8IO(CString* str)
{
    static const char kText[] = "**unsupported type**";
    str->assign(kText, kText + 20);
}

struct Big2 {
    u32 f0;
    u32 f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28;
    void* f2c; void* f30; void* f34; u32 f38;
    void* f3c; void* f40; void* f44; u32 f48;
    void* f4c; void* f50; void* f54; u32 f58;
    u32 f5c, f60, f64, f68, f6c, f70;
    Big2* init(void* a);
};

