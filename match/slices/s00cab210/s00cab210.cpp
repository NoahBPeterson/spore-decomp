// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Vehicle serializer: read the weapon slots (mWeapons): clear the vector, read a count, reserve, then
// read one slot per entry through a cVarListSerializer and append it.
#include "types.h"
#include <new>

namespace EA { namespace IO { struct IStream; } }
extern "C" bool __cdecl FUN_0093a780(EA::IO::IStream* stream, void* value, int count, int endian);   // 0x0093a780

namespace Simulator {

struct IRecord { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual EA::IO::IStream* GetStream(); };   // +0x18
struct ISerializerReadStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();            // +0x1c
    virtual IRecord* GetRecord();    // +0x20
};

struct cRefObj16 { virtual void v0(); virtual void AddRef(); virtual void Release(); };   // +4, +8

struct tSlot16 {
    cRefObj16* mpObj;
    uint32_t   m4;
    uint32_t   m8;
    uint8_t    mc;
    tSlot16() : mpObj(0) {}
    tSlot16(const tSlot16& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); m4 = o.m4; m8 = o.m8; mc = o.mc; }
    ~tSlot16() { if (mpObj) mpObj->Release(); }
};

struct cSlotVector16 {
    tSlot16* mpBegin;
    tSlot16* mpEnd;
    tSlot16* mpCapacity;
    tSlot16* Erase(tSlot16* pFirst, tSlot16* pLast);    // 0x00ca9cc0
    void     reserve(unsigned n);                       // 0x00ca7710
    void     InsertRealloc(tSlot16* pos, const tSlot16* v);   // 0x00ca9d20
};

struct cVarListSerializer {
    char data[0xa14];
    cVarListSerializer(const void* pObject, const void* pList, unsigned signature);   // 0x00692f90
    bool Serialize(ISerializerReadStream* s);                                         // 0x00693e10
};
extern "C" char g_157ca50[];

// @ 0x00cab210
bool Read_00cab210(ISerializerReadStream* pStream, void* pData)
{
    cSlotVector16* v = (cSlotVector16*)pData;
    v->Erase(v->mpBegin, v->mpEnd);
    unsigned count = 0;
    EA::IO::IStream* stream = pStream->GetRecord()->GetStream();
    FUN_0093a780(stream, &count, 1, 0);
    v->reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        tSlot16 slot;
        cVarListSerializer ser(&slot, g_157ca50, 0x1a80d26);
        ser.Serialize(pStream);
        if (v->mpEnd < v->mpCapacity) {
            tSlot16* p = v->mpEnd++;
            if (p) new (p) tSlot16(slot);
        } else {
            v->InsertRealloc(v->mpEnd, &slot);
        }
    }
    return pStream->Close();
}

}
