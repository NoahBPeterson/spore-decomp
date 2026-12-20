// src/game/SPGonzago/SPCivMissionManager.cpp -- migrated from match/slices/s00cffd50 and s00d00590.
// Functions keep the slice's code; local stand-ins carry an address suffix where the real class
// is not available from a header.  Each function keeps its '// @ 0xVA' marker.

#include "types.h"

#define PV(n) virtual void s##n();

// ------------------------------------------------------------------ externs
extern char g_vtbl_01478cc4[];
extern char g_vtbl_01478ca0[];
extern char g_vtbl_01478c90[];
extern char g_str_01581ec8[];
extern void* g_0169d3cc;                 // 0x00169d3cc

void __cdecl op_delete(void* p);
void __fastcall base_ctor_00b70820(void* p);
void __fastcall base_dtor_00b705a0(void* p);

// ------------------------------------------------------------------ classes
class cMissionManagerFactory {
public:
    void* mVtbl0;                     // +0x00
    void* mVtbl1;                     // +0x04
    void* mVtbl2;                     // +0x08
    void* mVtbl3;                     // +0x0c
    void* mVtbl4;                     // +0x10
    cMissionManagerFactory* Destroy(unsigned char flags);
};

class cMissionTicker {
public:
    unsigned char mPad0[0x70];
    bool mFlag70;                     // +0x70
    void OnTick();                    // 0xb6f7d0
    void Apply(void* a, void* b);     // 0xb6f650
    void FUN_00d00560(void* a, void* b);
};

namespace EA { namespace IO {
    bool WriteUint32(void* stream, const void* value, int count, int flags);
    bool ReadInt32(void* stream, void* value, int count, int flags);
}}

static __forceinline bool WriteVersion32(void* s, unsigned v)
{
    return EA::IO::WriteUint32(s, &v, 1, 0);
}

class cVarListSerializer_s00d00600 {
public:
    int mData[0xa14 / 4];
    cVarListSerializer_s00d00600(void* object, const char* fieldName, unsigned id);
    bool Serialize(void* stream);
    bool Read(void* stream);
    void SerializeNode(void* data, const char* fieldName, const wchar_t* typeName);
};

class cSaveStreamObject {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual void* GetStream();        // +0x18
};

class cSaveStream {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual cSaveStreamObject* GetWriter();   // +0x20
};

class cSPMissionManagerBase {
public:
    virtual bool Write(void* stream);      // 0xb6f570
    virtual bool Read(void* stream);       // 0xb6f5e0
};

class cSPCivMissionManager : public cSPMissionManagerBase {
public:
    bool Write(void* stream);
    bool Read(void* stream);
};

// ------------------------------------------------------------------ code
// @ 0x00d00560
void cMissionTicker::FUN_00d00560(void* a, void* b)
{
    OnTick();
    if (mFlag70) {
        Apply(a, b);
        mFlag70 = 0;
    }
}

// @ 0x00d00590
const char* __stdcall FUN_00d00590(int) { return "C"; }

// @ 0x00d005c0
cMissionManagerFactory* cMissionManagerFactory::Destroy(unsigned char flags)
{
    mVtbl0 = g_vtbl_01478cc4;
    mVtbl2 = g_vtbl_01478ca0;
    mVtbl4 = g_vtbl_01478c90;
    g_0169d3cc = 0;
    base_dtor_00b705a0(this);
    if (flags & 1)
        op_delete(this);
    return this;
}

// @ 0x00d00600
bool cSPCivMissionManager::Write(void* stream)
{
    cSaveStreamObject* w = ((cSaveStream*)stream)->GetWriter();
    WriteVersion32(w->GetStream(), 0x58b3212);
    bool ok = cSPMissionManagerBase::Write(stream);
    cVarListSerializer_s00d00600 ser((char*)this - 8, g_str_01581ec8, 0x1a80d26);
    if (ok && ser.Serialize(stream))
        return true;
    return false;
}

// @ 0x00d00690
bool cSPCivMissionManager::Read(void* stream)
{
    cSaveStreamObject* w = ((cSaveStream*)stream)->GetWriter();
    void* s = w->GetStream();
    int value;
    EA::IO::ReadInt32(s, &value, 1, 0);
    bool ok = cSPMissionManagerBase::Read(stream);
    cVarListSerializer_s00d00600 ser((char*)this - 8, g_str_01581ec8, 0x1a80d26);
    if (ok && ser.Read(stream))
        return true;
    return false;
}
