// src/game/SPGonzago/_at_00b00000.cpp -- migrated from slice(s) s00b01690 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1567428[];

#include "game/types.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cIObjectDatabaseOStream.h"

// ---- items of slice s00b01690 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned int       u32;
typedef signed int         i32;
bool  EA_IO_WriteUint32(void* stream, const void* p, int n, int m);      // 0x0093aa70
static inline void** vtbl(const void* p) { return *(void***)p; }
// ---- items of slice s00b01690 end

struct Raw_b02630 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual void* GetRaw();            // +0x18
};
struct Out_b02630 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void Done();                          // +0x1c
    virtual Raw_b02630* GetStream();              // +0x20
};
static inline void WriteU32_b02630(void* raw, unsigned int v)
{
    EA_IO_WriteUint32(raw, &v, 1, 0);
}
// @ 0x00b02630
void FUN_00b02630(void* p1, u8** p2)
{
    Out_b02630* out = (Out_b02630*)p1;
    int count = (int)((char*)p2[1] - (char*)p2[0]) / 0x19a8;
    WriteU32_b02630(out->GetStream()->GetRaw(), count);
    for (u8* cur = p2[0], *end = p2[1]; cur != end; cur += 0x19a8) {
        WriteU32_b02630(out->GetStream()->GetRaw(), *(unsigned int*)cur);
        out->Done();
        SP::cVarListSerializer ser(cur + 8, (SP::cDataSerializerGeneric*)g_1567428, 0x01a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseOStream*)p1);
        out->Done();
    }
    out->Done();
}
