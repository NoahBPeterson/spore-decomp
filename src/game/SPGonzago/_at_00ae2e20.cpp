// Functions near 0x00ae2e20 whose own source file is not known yet.
#include <intrin.h>
#include <string.h>
#include <math.h>

typedef unsigned int   uint;
typedef unsigned char  uint8;

extern "C" bool __cdecl WriteTriple_WriteUint32(void* io, const void* p, int n, int endian); // 0x0093aa70
extern "C" bool __cdecl ReadTriple_ReadInt32(void* io, void* p, int n, int endian);          // 0x0093a780
struct ObjFactory;

struct ObjFactory { void* Make(int a, int b); };         // 0x007ec160 (thiscall)

struct Rec {
    void*  mObj00;      // +0x00
    float  pad04[7];    // +0x04..+0x20
    int    mKey20;      // +0x20   (compared against *(obj+0x20))
    uint8  mKind21;     // +0x24 (mKind)
    uint8  mActive25;   // +0x25
    uint8  mSel26;      // +0x26
    uint8  pad27;
    int    mTimer28;    // +0x28
    int    mDead2c;     // +0x2c
    uint8  mDone30;     // +0x30
    uint8  pad31;
    uint8  pad32[2];
    int    mHandle34;   // +0x34
    int    mHandle38;   // +0x38 (server id)
    int    mTgt3c;      // +0x3c
    uint8  mFlag40;     // +0x40
    uint8  pad41[7];
    uint   mProp48;     // +0x48
    uint   mProp4c;     // +0x4c
    uint   pad50;
    uint   pad54;
    uint8  pad58[0xc];
};

struct Sim {
    char   pad00[0x14];
    Rec*   mpBegin;     // +0x14
    Rec*   mpEnd;       // +0x18
    uint   pad1c;
    uint8  pad20[0x38];
    void*  mTimer58;    // +0x58 (cSPTimer)
    char   pad5c[0x50];
    int    mDeclAc;     // +0xac
    int    mCurB0;      // +0xb0
    uint8  mFlagb4;     // +0xb4
    char   padb5[0x13];

    bool   Gating();              // 0x00ae2f70
    void   SetTimer(char on);     // 0x00ae3230
    void   StopTimer();           // 0x00ae32e0
    void   ReseedTimers(float* pos); // 0x00ae34b0
    uint8  PickLowest();          // 0x00ae3600
    bool   Head();                // 0x00ae3740
    void   Tally(int* a, int* b, int* c); // 0x00ae3750
    bool   Select(char flag, void* key);  // 0x00ae3b30
    bool   HasId(int id);         // 0x00ae3d40
    void   TerraformPass();       // 0x00ae3d70
};

struct IHolder_ae2e40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetStream();   // +0x18
};
struct ISer_ae2e40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IHolder_ae2e40* GetHolder();   // +0x20
};
static __forceinline void WriteU32_ae2e40(void* s, uint v) { WriteTriple_WriteUint32(s, &v, 1, 0); }
// @ 0x00ae2e40
extern "C" void* FUN_00ae2e40(void* self, uint* triple) throw(...)
{
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[2]);
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[1]);
    WriteU32_ae2e40(((ISer_ae2e40*)self)->GetHolder()->GetStream(), triple[0]);
    return self;
}

// @ 0x00ae2ed0
extern "C" void* FUN_00ae2ed0(void* self, char* triple) throw(...)
{
    void* w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    void* io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple + 8, 1, 0);

    w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple + 4, 1, 0);

    w = (*(void*(__thiscall**)(void*))(*(uint*)self + 0x20))(self);
    io = (*(void*(__thiscall**)(void*))(*(uint*)w + 0x18))(w);
    ReadTriple_ReadInt32(io, triple, 1, 0);
    return self;
}

// @ 0x00ae3740
bool Sim::Head()
{
    void** p = (void**)((char*)this + 0x28);
    return *p != p;
}

void* __stdcall FUN_00ae37c0(int a1, float p2, float p3, float p4);

// @ 0x00ae3d40
bool Sim::HasId(int id)
{
    int n = mDeclAc;
    int i = 0;
    if (i < n) {
        char* record = (char*)mpBegin + 0x38;
        do {
            if (*(int*)record == id) return false;
            ++i;
            record += 0x64;
        } while (i < n);
    }
    return true;
}

