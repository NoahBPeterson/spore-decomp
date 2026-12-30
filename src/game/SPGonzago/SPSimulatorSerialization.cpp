// src/game/SPGonzago/SPSimulatorSerialization.cpp
// Small Simulator::Attribute callbacks (read, write, text-to-XML) that the serializer attribute tables point at.
// Each one forwards to a typed stream helper; the declarations are in Simulator/Serialization.h.
#include "Simulator/Serialization.h"
#include "write_container.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cGonzagoTimer.h"
#include "eastl/string.h"
#include "EA/EAString.h"
#include "SP/LoadSaveHelp.h"

// Type-name strings the retail XML writers receive (relocated addresses).
extern "C" wchar_t g_13f5890[];
extern wchar_t g_wstrBool[];                 // 0x013f58a0  L"bool"
extern "C" wchar_t g_13f6230[];
extern "C" wchar_t g_13f6240[];
extern "C" wchar_t g_13f3ab0[];
extern "C" wchar_t g_145a188[];
extern "C" wchar_t g_145a1a0[];
extern "C" wchar_t g_145ba2c[];
extern "C" unsigned int DAT_0145ba48[];      // 0x0145ba48  L"EA::ResourceMan::Key"
extern "C" wchar_t g_1401158[];   // L"uint32_t"

// Typed XML value writers and raw key helpers (no recovered names).
extern "C" void FUN_00ae2ed0(Simulator::ISerializerReadStream* stream, void* data);
extern "C" void FUN_00ae2e40(Simulator::ISerializerWriteStream* stream, void* data);
extern "C" void FUN_00b318d0(Simulator::ISerializerWriteStream* stream, void* data);

namespace EA { namespace ResourceMan { class Record; } }
int* FUN_00b31780(void* stream, int* data);
namespace s00adf840 { struct Sim { int enterMode(int mode, unsigned char a2, unsigned char a3, unsigned char a4, int a5); }; }  // 0x00adfd60

// XML element writer interface used by ToXmlObjectPtr.

namespace Simulator {

// A UTF-16 string that frees its heap buffer when it goes out of scope.
struct ScopedString16 : eastl::string16 {
    ~ScopedString16()
    {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin)
            operator delete(mpBegin);
    }
};

// Read stream: slot 10 reads a property by id into an out slot; slot 8 gives the record that owns the byte stream.
class ISerializerReadStream {
public:
    virtual void Reserved0() = 0;
    virtual void Reserved1() = 0;
    virtual void Reserved2() = 0;
    virtual void Reserved3() = 0;
    virtual void Reserved4() = 0;
    virtual void Reserved5() = 0;
    virtual void Reserved6() = 0;
    virtual void Reserved7() = 0;
    virtual EA::ResourceMan::Record* GetRecord() = 0;                   // +0x20
    virtual void Reserved9() = 0;
    virtual void ReadProperty(uint32_t id, void* out, int flags) = 0;   // +0x28
};

// Write stream: slot 8 is the same record accessor, slot 11 writes a 32-bit id.
class ISerializerWriteStream {
public:
    virtual void Reserved0() = 0;
    virtual void Reserved1() = 0;
    virtual void Reserved2() = 0;
    virtual void Reserved3() = 0;
    virtual void Reserved4() = 0;
    virtual void Reserved5() = 0;
    virtual void Reserved6() = 0;
    virtual void Reserved7() = 0;
    virtual EA::ResourceMan::Record* GetRecord() = 0;                   // +0x20
    virtual void Reserved9() = 0;
    virtual void Reserved10() = 0;
    virtual void WriteId(uint32_t id) = 0;                              // +0x2c
};

// Objects owned by pointer attributes; each class releases through a different vtable slot.
class IRefObjectSlot1 {
public:
    virtual void Reserved0() = 0;
    virtual void Release() = 0;
};

class IRefObjectSlot2 {
public:
    virtual void Reserved0() = 0;
    virtual void Reserved1() = 0;
    virtual void Release() = 0;
};

class IRefObjectSlot25 {
public:
    virtual void Reserved0() = 0;  virtual void Reserved1() = 0;  virtual void Reserved2() = 0;
    virtual void Reserved3() = 0;  virtual void Reserved4() = 0;  virtual void Reserved5() = 0;
    virtual void Reserved6() = 0;  virtual void Reserved7() = 0;  virtual void Reserved8() = 0;
    virtual void Reserved9() = 0;  virtual void Reserved10() = 0; virtual void Reserved11() = 0;
    virtual void Reserved12() = 0; virtual void Reserved13() = 0; virtual void Reserved14() = 0;
    virtual void Reserved15() = 0; virtual void Reserved16() = 0; virtual void Reserved17() = 0;
    virtual void Reserved18() = 0; virtual void Reserved19() = 0; virtual void Reserved20() = 0;
    virtual void Reserved21() = 0; virtual void Reserved22() = 0; virtual void Reserved23() = 0;
    virtual void Reserved24() = 0;
    virtual void Release() = 0;
};

// Id lookup interface reached at +0xc of the object behind a write attribute (slot 3).
class IIdLookupSlot3 {
public:
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual uint32_t GetId(uint32_t kind);
};

// Same lookup directly on the object (slot 23).
class IIdLookupSlot23 {
public:
    virtual void Reserved0();  virtual void Reserved1();  virtual void Reserved2();
    virtual void Reserved3();  virtual void Reserved4();  virtual void Reserved5();
    virtual void Reserved6();  virtual void Reserved7();  virtual void Reserved8();
    virtual void Reserved9();  virtual void Reserved10(); virtual void Reserved11();
    virtual void Reserved12(); virtual void Reserved13(); virtual void Reserved14();
    virtual void Reserved15(); virtual void Reserved16(); virtual void Reserved17();
    virtual void Reserved18(); virtual void Reserved19(); virtual void Reserved20();
    virtual void Reserved21(); virtual void Reserved22();
    virtual uint32_t GetId(uint32_t kind);
};

// Object with an id-lookup sub-interface at +0xc.
struct IdOwnerWithSubobject {
    int unknown0;
    int unknown4;
    int unknown8;
    IIdLookupSlot3 lookup;
};

// XML element writer used by the pointer ToXml callback.
class IXmlElementWriter {
public:
    virtual bool BeginElement(const wchar_t* name) = 0;           // +0x00
    virtual bool EndElement(const wchar_t* name) = 0;             // +0x04
    virtual void Reserved2() = 0;
    virtual bool WriteType(const wchar_t* type) = 0;              // +0x0c
};

// ---- reads ----

// @ 0x00572810
bool ReadInt32(ISerializerReadStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(io, static_cast<int32_t*>(data), 1, 0);
    return true;
}

} // namespace Simulator
void operator delete[](void*);  // 0x00f47380
// @ 0x00ae0930
struct VObj_00ae0930 {
    virtual int v000();
    virtual int v004();
    virtual int v008();
    virtual int v00c();
    virtual int v010();
    virtual int v014();
    virtual int v018();
    virtual int v01c();
    virtual int v020();
    virtual int v024();
    virtual int v028();
    virtual int v02c();
    virtual int v030();
    virtual int v034();
    virtual int v038(int);
};
struct cTriggerMgr {
    char pad_000[0x140];
    VObj_00ae0930* f140;
    char pad_144[0x15f - 0x144];
    unsigned char f15f;
    char pad_160[0x1a8 - 0x160];
    unsigned f1a8;
    int PostTrigger(int a1, int a2, int a3, unsigned* a4, int a5, int a6);
};
int cTriggerMgr::PostTrigger(int a1, int a2, int a3, unsigned* a4, int a5, int a6)
{
    if (!f15f)
        return 0;
    if (a1 == 0)
        return 0;

    int r = f140->v038(a1);
    f1a8 = 0;
    if (a4 != 0) {
        unsigned char* p = (unsigned char*)a4;
        f1a8 = (unsigned)p[0] | ((unsigned)p[1] << 8) | ((unsigned)p[2] << 16) | ((unsigned)p[3] << 24);
    }

    return ((s00adf840::Sim*)this)->enterMode(r, a2, a3, a5, a6);
}

// @ 0x00ae3310
struct Obj_00ae3310 { };
extern char g_0156ad88;
extern "C" bool FUN_00ae3310(Obj_00ae3310* self, void* p)
{
    if (p)
        ((::ProfileParent*)self)->AddChild((unsigned int)(p), &g_0156ad88, L"cGonzagoTimer");
    return true;
}

// @ 0x00ae6970
struct V_00ae6970 { virtual void v0(); virtual void f(); };
struct E_00ae6970 { V_00ae6970* p; };
struct C_00ae6970 { E_00ae6970* b; E_00ae6970* e; void Run(); };
void C_00ae6970::Run()
{
    E_00ae6970* last = e;
    for (E_00ae6970* i = b; i < last; ++i)
        if (i->p)
            i->p->f();
    if (b && ((int*)b)[-1])
        operator delete[](b);
}
namespace Simulator {

// @ 0x00b6e3a0
bool ReadInt32x3(ISerializerReadStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(io, static_cast<int32_t*>(data), 3, 0);
    return true;
}

// @ 0x00ae33d0
bool ReadInt32x4(ISerializerReadStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(io, static_cast<int32_t*>(data), 4, 0);
    return true;
}

// @ 0x00aff840
bool ReadUint64(ISerializerReadStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::ReadUint64(io, static_cast<uint64_t*>(data), 1, 0);
    return true;
}

// @ 0x00bb9cd0
bool ReadUint8(ISerializerReadStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::ReadBytes(io, data, 1);
    return true;
}

// @ 0x00ae3430
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* stream, void* data) throw(...)
{
    FUN_00ae2ed0(stream, data);
    return true;
}

// @ 0x00b26970
bool ReadGameTime(ISerializerReadStream* stream, void* data)
{
    FUN_00b31780(stream, (int*)data);
    return true;
}

// @ 0x00ae3470
bool ReadTimer(ISerializerReadStream* stream, void* data)
{
    static_cast<SP::cGonzagoTimer*>(data)->Read(reinterpret_cast<SP::cIObjectDatabaseIStream&>(*stream));
    return true;
}

// Pointer attributes: drop the old object, then read the new one by property id.

// @ 0x00ae9e00
bool Read_00ae9e00_s01357f40(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0xee9b2232u, slot, 0);
    return true;
}

// @ 0x00ae9e30
bool ReadObjectPtr_901f1362(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x901f1362u, slot, 0);
    return true;
}

// @ 0x00aca060
bool ReadObjectPtr_017f243b(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x017f243bu, slot, 0);
    return true;
}

// @ 0x00aca090
bool ReadObjectPtr_4f396a66(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x4f396a66u, slot, 0);
    return true;
}

// @ 0x00b02540
bool Read_00b02540(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0xce9f6639u, slot, 0);
    return true;
}

// @ 0x00b20540
bool Read_00b20540(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x52aa6117u, slot, 0);
    return true;
}

// @ 0x00b20510
bool Read_00b20510(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0xd0036e08u, slot, 0);
    return true;
}

// @ 0x00bd0cb0
bool ReadObjectPtr_02e71a5a(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot1** slot = static_cast<IRefObjectSlot1**>(data);
    IRefObjectSlot1* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x02e71a5au, slot, 0);
    return true;
}

// @ 0x00bceb00
bool Read_00bceb00_s01357f40(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot2** slot = static_cast<IRefObjectSlot2**>(data);
    IRefObjectSlot2* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x707459f0u, slot, 0);
    return true;
}

// @ 0x00bd0d50
bool ReadObjectPtr_013f94d4(ISerializerReadStream* stream, void* data)
{
    IRefObjectSlot25** slot = static_cast<IRefObjectSlot25**>(data);
    IRefObjectSlot25* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    stream->ReadProperty(0x013f94d4u, slot, 0);
    return true;
}

// ---- writes ----

// @ 0x00ac88c0
bool WriteInt32x3(ISerializerWriteStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::WriteUint32(io, static_cast<uint32_t*>(data), 3, 0);
    return true;
}

// @ 0x00ae3400
bool WriteInt32x4(ISerializerWriteStream* stream, void* data)
{
    EA::IO::IStream* io = stream->GetRecord()->GetStream();
    EA::IO::WriteUint32(io, static_cast<uint32_t*>(data), 4, 0);
    return true;
}

// @ 0x00bb9d00
extern "C" bool WriteUint8_00bb9d00(ISerializerWriteStream* stream, void* data) throw(...)
{
    EA::ResourceMan::Record* record = stream->GetRecord();
    uint8_t value = *static_cast<uint8_t*>(data);
    EA::IO::IStream* io = record->GetStream();
    EA::IO::StreamWrite(io, &value, 1);
    return true;
}

// @ 0x00ae3450
bool WriteKey(ISerializerWriteStream* stream, void* data)
{
    FUN_00ae2e40(stream, data);
    return true;
}

// @ 0x00b26990
bool WriteGameTime(ISerializerWriteStream* stream, void* data)
{
    FUN_00b318d0(stream, data);
    return true;
}

// @ 0x00ae3490
bool WriteTimer(ISerializerWriteStream* stream, void* data)
{
    static_cast<SP::cGonzagoTimer*>(data)->Write(reinterpret_cast<SP::cIObjectDatabaseOStream&>(*stream));
    return true;
}

// @ 0x00bd1780
bool WriteObjectId_lookup(ISerializerWriteStream* stream, void* data)
{
    IdOwnerWithSubobject** slot = static_cast<IdOwnerWithSubobject**>(data);
    uint32_t id = 0;
    if (*slot)
        id = (*slot)->lookup.GetId(0x179c807);
    stream->WriteId(id);
    return true;
}

// @ 0x00bd17b0
bool WriteObjectId_direct(ISerializerWriteStream* stream, void* data)
{
    IIdLookupSlot23** slot = static_cast<IIdLookupSlot23**>(data);
    uint32_t id = 0;
    if (*slot)
        id = (*slot)->GetId(0x179c807);
    stream->WriteId(id);
    return true;
}

// ---- XML writers ----

// @ 0x00ac8050
bool ToXmlObjectPtr(void* out, const char* name, int)
{
    IXmlElementWriter* writer = static_cast<IXmlElementWriter*>(out);
    ScopedString16 name16;
    EA::ConvertToString16(&name16, name, (size_t)-1);
    return writer->BeginElement(name16.mpBegin) && writer->WriteType(L"**unsupported type**") && writer->EndElement(name16.mpBegin);
}

// @ 0x00675ca0
bool ToXmlUint32(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::Uint32Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const unsigned int*>(flags), g_1401158);
}

// @ 0x0057cde0
bool ToXmlInt32(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::Int32Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const int*>(flags), g_13f5890);
}

// @ 0x0057ce00
bool ToXmlBool(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::BoolType>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const bool*>(flags), g_wstrBool);
}

// @ 0x00595a50
bool ToXmlBoolFlag(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::Uint8Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const unsigned char*>(flags), g_13f6230);
}

// @ 0x00595a70
bool ToXmlInt64(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::Uint64Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const unsigned __int64*>(flags), g_13f6240);
}

// @ 0x00acbb80
bool ToXmlFloat(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::FloatType>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const float*>(flags), g_13f3ab0);
}

// @ 0x00acbba0
bool ToXmlInt32x3(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::Vector3Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const float (*)[3]>(flags), g_145a188);
}

// @ 0x00acbbc0
bool ToXmlInt32x4(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::String16Type>(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const ContainerWriter::String*>(flags), g_145a1a0);
}

// @ 0x00ae5700
bool ToXmlKeyList(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::ValueType<float[4]> >(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const float (*)[4]>(flags), g_145ba2c);
}

// @ 0x00ae5720
bool ToXmlResourceKey(void* out, const char* name, int flags)
{
    return ContainerWriter::WriteTypedValue<ContainerWriter::ValueType<unsigned int[3]> >(static_cast<ContainerWriter::Writer*>(out), name, reinterpret_cast<const unsigned int (*)[3]>(flags), (const wchar_t*)DAT_0145ba48);
}

}  // namespace Simulator

// Globals this file owns
extern "C" wchar_t g_13f3ab0[] = L"float";   // 0x013f3ab0
extern "C" wchar_t g_13f5890[] = L"int32_t";   // 0x013f5890
extern "C" wchar_t g_13f6230[] = L"uint8_t";   // 0x013f6230
extern "C" wchar_t g_13f6240[] = L"uint64_t";   // 0x013f6240
extern "C" wchar_t g_1401158[] = L"uint32_t";   // 0x01401158
extern "C" wchar_t g_145a188[] = L"cSPVector3";   // 0x0145a188
extern "C" wchar_t g_145a1a0[] = L"EA::String16";   // 0x0145a1a0
extern "C" wchar_t g_145ba2c[] = L"cSPQuaternion";   // 0x0145ba2c
