// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// cSPDramaManager::Write (0x00d4b0f0): writes the drama manager through a cVarListSerializer.
#include "SP/cVarListSerializer.h"

typedef unsigned int u32;

struct cStreamLike {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void* GetStream();      // slot 6 (+0x18)
};
namespace SP {
class cIObjectDatabaseOStream {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual cStreamLike* GetInner();    // slot 8 (+0x20)
};
}

struct cRefHolder {
    virtual void AddRef(); virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool IsDone();          // slot 11 (+0x2c)
};

bool WriteUint32(void* stream, u32* value, int count, int flags);   // 0x0093aa70 (EA::IO::WriteUint32)
extern SP::cDataSerializerGeneric g_1583b00;                         // 0x01583b00

// The serializable-object subobject sits at +8 of the drama manager.
struct cSPDramaManagerSub {
    char pad[0x30];
    cRefHolder* mpHolder;       // +0x30
    bool Write(SP::cIObjectDatabaseOStream* out);
};

// @ 0x00d4b0f0
bool cSPDramaManagerSub::Write(SP::cIObjectDatabaseOStream* out)
{
    u32 signature = 0x9226d7d3;
    void* stream = out->GetInner()->GetStream();
    WriteUint32(stream, &signature, 1, 0);
    if (mpHolder && mpHolder->IsDone()) {
        cRefHolder* h = mpHolder;
        if (h) {
            mpHolder = 0;
            h->Release();
        }
    }
    SP::cVarListSerializer local((char*)this - 8, &g_1583b00, SP::cVarListSerializer::kSignature);
    return local.Serialize(*out);
}
