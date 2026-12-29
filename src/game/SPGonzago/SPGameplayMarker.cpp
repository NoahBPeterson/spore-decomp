// src/game/SPGonzago/SPGameplayMarker.cpp -- migrated from slice(s) s00c3ee20, s00c3daa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameplayMarker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPGameDataUFO.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "cSPVector3.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cInteractableObject.h"
#include "SP/cOrnament.h"
#include "SP/cSolarHitSphere.h"
#include "SP/cSpatialObject.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/UTFWin/ISerializer.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Variant.h"
void* Info_AddOffset(SP::cDataSerializerGeneric*);
extern "C" void FUN_00ac8750();
namespace Simulator { class ISerializerWriteStream; bool WriteObjectPtr_0179c807(ISerializerWriteStream* stream, void* data); }
void NoOp(void);
using SP::cGameNounManager;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void DtorBody();  // 0x00b184c0
    cGameData_s00b1_81d0();                  // 0x00b18660
    bool Init(void* pData, int a, int b);    // 0x00b18400
};
class cPropertyList;
bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t* result);   // 0x004af210
bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result); // 0x0040cf10
bool AlwaysTrue();                           // 0x00b1fbf0
}
struct SpatialObjS_s00b308f0 {  // defined in SPGonzago/SPSpatialObject.cpp
    SpatialObjS_s00b308f0();
};
struct IRefLite;
namespace Simulator {
class ISerializerReadStream;
bool ReadObjectPtr_017f243b(ISerializerReadStream* stream, void* data);  // 0x00aca060
bool Valid_00b6f550(unsigned int id, ::IRefLite** ref);                    // 0x00b6f550
}
struct ISerializer;
bool WriteUint32Value(ISerializer* s, const uint32_t* v);                // 0x00572840
extern "C" void FUN_00ac8780();
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float*);  // 0x00c886d0
};


// ---- items of slice s00c3daa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_146c388[];
extern "C" char g_146c44c[];
extern "C" char g_146c460[];
struct FnB184c0 { };                      // 0x00b184c0 cGameData::~cGameData
extern "C" void __fastcall FUN_00c8a420(void* pThis);          // 0x00c8a420 retail dtor, C linkage
struct Fn88670 { };                 // 0x00c88670
struct Fn886d0 { };                 // 0x00c886d0
struct C3ebd0 { void f(int* p); };                             // 0x00c3ebd0
struct C3ec00 { void f(int* p); };                             // 0x00c3ec00
struct C3ec40 { void f(); };                                   // 0x00c3ec40
// ---- items of slice s00c3daa0 end

// ---- items of slice s00c3ee20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char sGameplayMarkerFields; // 0x01573ad8
typedef unsigned int uint;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class IOStream {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual IOStream* GetStream();         // 0x20
    virtual void GetStream2();             // 0x24
    virtual void ReadBlock(void* pDest, uint nCount);   // 0x34
};
void ReadInt32(IOStream* pStream, void* pDest, int nCount, int bFlag);
struct GameplayArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual EA::ResourceMan::Record* GetStreamHolder(); // +0x20
    virtual void slot9(); virtual void slot10(); virtual void slot11(); virtual void slot12();
    virtual void TransferBlock(void* data, unsigned size); // +0x34
};
struct GameplayCachedObject {
    virtual void AddRef(); virtual void Release();
    virtual void slot2(); virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7(); virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual bool IsInvalid(); // +0x2c
};
struct GameplayMarkerState {
    char pad000[0x2c];
    IRefCounted* mpDestroyedTrigger; // +0x2c
    char pad030[0x114 - 0x30];
    unsigned char nounData[0x88]; // +0x114
    IRefCounted* mpFirstTrigger;  // +0x19c
    IRefCounted* mpSecondTrigger; // +0x1a0
    GameplayCachedObject* cachedObject; // +0x1a4
    char pad1a8[0x1c];
    bool needsRecreation; // +0x1c4
};
struct FnC8b2e0 { };                     // 0x00c8b2e0 cSpatialObject teardown
struct GameplaySpatialReader {
    bool Read(SP::cIObjectDatabaseIStream&); // 0x00c88b00
};
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual Vec3* GetPosition();          // 0x2c
    virtual Vec3* GetDirection();         // 0x30
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8(int nState, int bA, int bB);   // 0xac
    virtual void* GetModel();                        // 0xb0
    virtual void vb4();
    virtual void vb8();
    virtual void vbc(int a);
    virtual void vc0();
    virtual bool vc4();

    Vec3 mPosition;                 // 0x04
    uint8_t mPad10[0x24];           // 0x10
    Vec3 mLocalExtentsMin;          // 0x34
    Vec3 mLocalExtentsMax;          // 0x40
    Vec3 mOriginalExtentsLower;     // 0x4c
    Vec3 mOriginalExtentsUpper;     // 0x58
    float mFootprintRadius;         // 0x64
    uint8_t mPad68[0x20];           // 0x68
    uint32_t mFlags;                // 0x88
    uint8_t mPad8c[0x18];           // 0x8c
    uint8_t mVisible;               // 0xa4
    uint8_t mHidden;                // 0xa5
    uint8_t mPadA6[0x87];           // 0xa6
    uint8_t mModelStateIndex;       // 0x12d
    uint8_t mPad12e[0x02];          // 0x12e
    uint8_t mModelReady;            // 0x130

    bool LoadModel(void* pModel);
    bool Write(void* pData);
};
class cGameData : public cSpatialObject {
public:
    bool Read(void* pData);
    bool Write(void* pData);
    bool Init(void* pData, int a, int b);
    int GetFieldValues(int nFlags);
    void RemoveOwner();
};
class cGameplayMarker : public cGameData {
public:
    uint8_t mType;                  // 0x134
    uint8_t mPad135[0x03];          // 0x135
    uint32_t mId;                   // 0x138
    uint32_t mDefinitionId;         // 0x13c
    uint8_t mPad140[0x08];          // 0x140
    uint8_t mNounData[0xa00];       // 0x148
    uint8_t mPadB48[0x20];          // 0xb48
    IRefCounted* mpTriggerA;        // 0xb68
    IRefCounted* mpTriggerB;        // 0xb6c
    IRefCounted* mpUseNounTriggers; // 0xb70
    IRefCounted* mpNextMarker;      // 0xb74

    cGameplayMarker();
    void Destroy(int bDelete);
    void Shutdown();
    bool Read(void* pData);
    bool Write(void* pData);
    bool InitFromDefinition(void* pData, int a, int b);
};
bool QueryProperty(void* pDefinition, int key, void* pOut);
bool ReadInteractableSubobject(void* pData);
void ShutdownMarkerExtras();
// ---- items of slice s00c3ee20 end

// ---- items of slice s01339640x begin (TODO(rewrite): local stubs, replace by canonical classes)
// The serializer attribute table at 0x01573ad8 (9 records of 0x3c bytes).  Retail builds each record in one reused
// stack temp and copies it into the table; this source fills the temp's fields directly.  Callbacks live outside
// this slice and are named by address.
struct Attribute_s01339640 {
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};
Attribute_s01339640 g_1573ad8[9];   // 0x01573ad8






void __cdecl FUN_00693090_3();
void __cdecl FUN_00572840_1();
void __cdecl FUN_00572840_2();
void __cdecl FUN_00b1fbf0_v6();
void __cdecl FUN_00b1fbf0_v7();
void __cdecl FUN_00b1fbf0_v8();
void __cdecl FUN_00b6f550_1();
void __cdecl FUN_00b6f550_2();
void __cdecl FUN_00c3f130_0();
void __cdecl FUN_00c3f130_1();
// ---- items of slice s01339640x end

// @ 0x00c3ebd0
void C3ebd0::f(int* p)
{
    char* self = (char*)this;
    ((VecThing*)self)->Set3((float*)p);
    *(int*)(self + 0x174) = p[0];
    *(int*)(self + 0x178) = p[1];
    *(int*)(self + 0x17c) = p[2];
}

// @ 0x00c3ec00
void C3ec00::f(int* p)
{
    char* self = (char*)this;
    ((VecThing*)self)->Set4((float*)p);
    *(int*)(self + 0x180) = p[0];
    *(int*)(self + 0x184) = p[1];
    *(int*)(self + 0x188) = p[2];
    *(int*)(self + 0x18c) = p[3];
}

// @ 0x00c3ec40
void C3ec40::f()
{
    char* self = (char*)this;
    char* p34 = self + 0x34;
    *(int*)(self) = (int)g_146c460;
    *(int*)(self + 4) = (int)g_146c44c;
    *(int*)(p34) = (int)g_146c388;

    void* p;
    p = *(void**)(self + 0x1a4);
    if (p) { typedef void(__thiscall* Vf)(void*); ((Vf)(*(void**)(*(char**)p + 4)))(p); }
    p = *(void**)(self + 0x1a0);
    if (p) { typedef void(__thiscall* Vf)(void*); ((Vf)(*(void**)(*(char**)p + 4)))(p); }
    p = *(void**)(self + 0x19c);
    if (p) { typedef void(__thiscall* Vf)(void*); ((Vf)(*(void**)(*(char**)p + 4)))(p); }

    FUN_00c8a420(p34);
    ((SP::cGameData_s00b1_81d0*)self)->DtorBody();
}

// @ 0x00c3ed20
bool cGameplayMarker::Write(void* stream)
{
    GameplayArchive* archive = static_cast<GameplayArchive*>(stream);
    {
        EA::ResourceMan::Record* __restrict holder = archive->GetStreamHolder();
        uint32_t tag = 0x36be278;
        EA::IO::IStream* output = holder->GetStream();
        EA::IO::WriteUint32(output, &tag, 1, 0);
    }
    SP::cIObjectDatabaseOStream& outputArchive =
        *static_cast<SP::cIObjectDatabaseOStream*>(stream);
    bool result = true;
    result &= reinterpret_cast<SP::cGameData*>(this)->SP::cGameData::Write(outputArchive);
    result &= reinterpret_cast<SP::cSpatialObject*>((char*)this + 0x34)->SP::cSpatialObject::Write(outputArchive);

    GameplayMarkerState* state = reinterpret_cast<GameplayMarkerState*>(this);
    GameplayCachedObject* cached = state->cachedObject;
    if (cached && cached->IsInvalid()) {
        cached = state->cachedObject;
        if (cached) {
            state->cachedObject = 0;
            cached->Release();
        }
        state->needsRecreation = true;
    }
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&sGameplayMarkerFields),
        SP::cVarListSerializer::kSignature);
    result &= serializer.Serialize(outputArchive);
    {
        EA::ResourceMan::Record* __restrict holder = archive->GetStreamHolder();
        uint16_t size = 0x88;
        EA::IO::IStream* output = holder->GetStream();
        EA::IO::WriteUint16(output, &size, 1, 0);
    }
    archive->TransferBlock(state->nounData, 0x88);
    return result;
}

// @ 0x00c3ee20
bool cGameplayMarker::Read(void* pData)
{
    GameplayArchive* archive = static_cast<GameplayArchive*>(pData);
    EA::IO::IStream* input = archive->GetStreamHolder()->GetStream();
    int32_t tag;
    EA::IO::ReadInt32(input, &tag, 1, 0);
    SP::cIObjectDatabaseIStream& inputArchive =
        *static_cast<SP::cIObjectDatabaseIStream*>(pData);
    bool result = true;
    result &= reinterpret_cast<SP::cGameData*>(this)->SP::cGameData::Read(inputArchive);
    result &= reinterpret_cast<GameplaySpatialReader*>((char*)this + 0x34)->Read(inputArchive);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&sGameplayMarkerFields),
        SP::cVarListSerializer::kSignature);
    result &= serializer.Serialize(inputArchive);
    uint16_t size = 0x88;
    EA::IO::IStream* blockInput = archive->GetStreamHolder()->GetStream();
    EA::IO::ReadUint16(blockInput, &size, 1, 0);
    uint16_t maxSize = 0x88;
    const uint16_t* chosen = maxSize < size ? &maxSize : &size;
    archive->TransferBlock(reinterpret_cast<GameplayMarkerState*>(this)->nounData, *chosen);
    return result;
}

// @ 0x00c3ef00
void cGameplayMarker::Shutdown()
{
    GameplayMarkerState* state = reinterpret_cast<GameplayMarkerState*>(this);
    if (state->mpDestroyedTrigger != nullptr) {
        IRefCounted* pOld = state->mpDestroyedTrigger;
        state->mpDestroyedTrigger = nullptr;
        pOld->Release();
    }
    if (state->mpFirstTrigger != nullptr) {
        IRefCounted* pOld = state->mpFirstTrigger;
        state->mpFirstTrigger = nullptr;
        pOld->Release();
    }
    if (state->mpSecondTrigger != nullptr) {
        IRefCounted* pOld = state->mpSecondTrigger;
        state->mpSecondTrigger = nullptr;
        pOld->Release();
    }
    if (state->cachedObject != nullptr) {
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)state->cachedObject);
        if (state->cachedObject != nullptr) {
            GameplayCachedObject* pOld = state->cachedObject;
            state->cachedObject = nullptr;
            pOld->Release();
        }
    }
    ((Simulator::cSpatialObject*)((char*)this + 0x34))->sub_b2e0();
}

// @ 0x00c3efb0
extern "C" int __fastcall FUN_00c3efb0(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1012;
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    ((SP::cGameData_s00b1_81d0*)((int)(self)))->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    t1007 = (int)(t1003_r + (int)52);
    ((SpatialObjS_s00b308f0*)(t1007))->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    t1012 = (int)((int)0);
    *(int*)((char*)(t1003_r) + 264) = (int)(t1012);
    *(int*)((char*)(t1003_r) + 268) = (int)(t1012);
    *(int*)((char*)(t1003_r) + 272) = (int)(t1012);
    *(int*)((char*)(t1003_r)) = (int)((int)g_146c460);
    *(int*)((char*)(t1003_r) + 4) = (int)((int)g_146c44c);
    *(int*)((char*)(t1007)) = (int)((int)g_146c388);
    *(int*)((char*)(t1003_r) + 412) = (int)(t1012);
    *(int*)((char*)(t1003_r) + 416) = (int)(t1012);
    *(int*)((char*)(t1003_r) + 420) = (int)(t1012);
    *(unsigned char*)((char*)(t1003_r) + 452) = (unsigned char)((unsigned char)(t1012));
    int t1013 = (int)(t1003_r + (int)276);
    memset((void*)t1013, t1012, 136);
    int t1018 = (int)(t1003_r);
    return (int)(t1018);
}
namespace SP { class cPropertyList; }
namespace SP { bool GetFloatProperty(SP::cPropertyList const *, unsigned int, float &); }
namespace SP { bool GetPropertyAsUint32(SP::cPropertyList const *, unsigned int, unsigned int *); }

struct il2c_vc0_s00c3f040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00c3f040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
// @ 0x00c3f040
bool cGameplayMarker::InitFromDefinition(void* pData, int a, int b)
{
    if ((unsigned char)((int)((SP::cGameData_s00b1_81d0*)(int)this)->Init((void *)pData, (int)a, (int)b)) != (unsigned char)0) {
        int t1011 = *(int*)((char*)pData + 12);
        if (t1011 != 0) {
            if ((unsigned char)((int)((il2c_vc0_s00c3f040*)t1011)->s9((int)((-2102368585)), ((int)&b))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)b + 18) == 10) {
                    *(int*)((char*)this + 264) = *(int*)((int)((EA::Variant*)b)->GetUint32());
                }
            }
            int t1023 = *(int*)((char*)pData + 12);
            if (t1023 != 0) {
                if ((unsigned char)((int)((il2c_vc1_s00c3f040*)t1023)->s9(696459020, ((int)&b))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)b + 18) == 10) {
                        *(int*)((char*)this + 276) = *(int*)((int)((EA::Variant*)b)->GetUint32());
                    }
                }
            }
            if (*(int*)((char*)this + 264) == (-1072517601)) {
                SP::GetPropertyAsUint32((SP::cPropertyList const *)((unsigned int)*(int*)((char*)pData + 12)), (unsigned int)(-387960703), (unsigned int *)((int)this + 284));
                SP::GetFloatProperty((SP::cPropertyList const *)((unsigned int)*(int*)((char*)pData + 12)), (unsigned int)(-290501335), *(float*)((int)this + 288));
                SP::GetPropertyAsUint32((SP::cPropertyList const *)((unsigned int)*(int*)((char*)pData + 12)), (unsigned int)(-948565433), (unsigned int *)((int)this + 292));
            }
        }
        return true;
    }
    return false;
}
// @ 0x01339640
void FUN_01339640()
{
    { Attribute_s01339640 a;
      a.name = "mType"; a.id = 0x03cd86cc;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlUint32;
      a.offset = 0x108;
      g_1573ad8[0] = a; }
    { Attribute_s01339640 a;
      a.name = "mId"; a.id = 0x03cd86d3;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00572840_1;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlUint32;
      a.offset = 0x10c;
      g_1573ad8[1] = a; }
    { Attribute_s01339640 a;
      a.name = "mDefinitionId"; a.id = 0x03cd86d7;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00572840_2;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlUint32;
      a.offset = 0x110;
      g_1573ad8[2] = a; }
    { Attribute_s01339640 a;
      a.name = "mpAssociatedNoun"; a.id = 0x03cd86ee;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadObjectPtr_017f243b; a.writeFunction = (void*)Simulator::WriteObjectPtr_0179c807;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)Simulator::Valid_00b6f550; a.toXmlFunction = (void*)Simulator::ToXmlObjectPtr;
      a.offset = 0x1a4;
      g_1573ad8[3] = a; }
    { Attribute_s01339640 a;
      a.name = "mpNextMarker"; a.id = 0x03d0966c;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00c3f130_0; a.writeFunction = (void*)Simulator::WriteObjectPtr_0179c807;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)FUN_00b6f550_1; a.toXmlFunction = (void*)Simulator::ToXmlObjectPtr;
      a.offset = 0x19c;
      g_1573ad8[4] = a; }
    { Attribute_s01339640 a;
      a.name = "mpHeadMarker"; a.id = 0x03d09670;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00c3f130_1; a.writeFunction = (void*)Simulator::WriteObjectPtr_0179c807;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)FUN_00b6f550_2; a.toXmlFunction = (void*)Simulator::ToXmlObjectPtr;
      a.offset = 0x1a0;
      g_1573ad8[5] = a; }
    { Attribute_s01339640 a;
      a.name = "mNounPosition"; a.id = 0x03daa433;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)FUN_00b1fbf0_v6; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x1a8;
      g_1573ad8[6] = a; }
    { Attribute_s01339640 a;
      a.name = "mNounOrientation"; a.id = 0x03daa434;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x4; a.writeFunction = (void*)Simulator::WriteInt32x4;
      a.readTextFunction = (void*)ParseVector4; a.writeTextFunction = (void*)FormatVector4;
      a.validateFunction = (void*)FUN_00b1fbf0_v7; a.toXmlFunction = (void*)Simulator::ToXmlKeyList;
      a.offset = 0x1b4;
      g_1573ad8[7] = a; }
    { Attribute_s01339640 a;
      a.name = "mbNounRemoved"; a.id = 0x03daa435;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00ac8750; a.writeFunction = (void*)FUN_00ac8780;
      a.readTextFunction = (void*)FUN_00693090_3; a.writeTextFunction = (void*)FormatBool8;
      a.validateFunction = (void*)FUN_00b1fbf0_v8; a.toXmlFunction = (void*)Simulator::ToXmlBool;
      a.offset = 0x1c4;
      g_1573ad8[8] = a; }
}
extern "C" char sGameplayMarkerFields = 0;  // 0x01573ad8
