// src/game/SPGonzago/SPPlanetSim.cpp -- migrated from slice(s) s00ff18a0, s00ff1840, s00ff1650, s00ff1530, s00ff1450, s00ff13c0, s00ff1290, s01397890, s01396a80, s00ff21d0, s00ff11c0, s00feff80, s00f28680, s00f27670, s00f25a40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlanetSim.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebb38[];
extern "C" char g_13f09b4[];

#include <string.h>
#include "game/types.h"
#include "eastl/string.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "sse_helpers.h"
#include "SP/cVarListSerializer.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cCityData.h"
#include "SP/cBuildingData.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribe.h"
#include "SP/cTribeData.h"
#include "SP/cVehicleData.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/Key.h"
#include <stddef.h>
#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/LoadSaveHelp.h"
#include "write_typed_value.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cString.h"
#include "Simulator/Serialization.h"
#include "SP/cEditorModelParser.h"
#include "SP/cPollinator.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Variant.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cTribe;
struct cEapdMessage_s00fc_c210 {  // defined in SPMovie/SmallFunctions.cpp
    int GetType();  // 0x00fcc210
};
struct cCityData_s00b8_d9a0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsAlerted();  // 0x00b8d9a0
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace Simulator { bool ToXmlKeyList(void*, char const*, int); }  // 0x00ae5700
void FormatVector4(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695040
void ParseVector4(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693120
namespace Simulator { bool ToXmlBoolFlag(void*, char const*, int); }  // 0x00595a50
void FormatUInt8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f80
void ParseUChar(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693070
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
void NoOp();  // 0x00c2e4e0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
namespace eastl { class allocator; }
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32x3(Simulator::ISerializerReadStream*, void*); }  // 0x00b6e3a0
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
void operator delete[](void*);  // 0x00f47380
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    void FUN_00b8d980(bool);  // 0x00b8d980
};
struct Vertex3D;
extern "C" Vertex3D* Obj15_20200(Vertex3D*, Vertex3D*, Vertex3D*) throw(...);  // 0x00720200
struct AssetRef;
struct EditorObject;
bool FUN_00eeea50(AssetRef*, EditorObject*);  // 0x00eeea50
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct cOrnamentDataA_s00ff_1290;
cOrnamentDataA_s00ff_1290* CopyOrnamentRange(cOrnamentDataA_s00ff_1290*, cOrnamentDataA_s00ff_1290*, cOrnamentDataA_s00ff_1290*);  // 0x00ff1290
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
using SP::cCityData;

// unnamed retail callees and globals (address in the comment)
char gScenarioClassVarList[8];   // class descriptor registered under "cScenarioClass"

// ---- items of slice s00f25a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Mgr695b40 { };
// ---- items of slice s00f25a40 end

// ---- items of slice s00f27670 begin (TODO(rewrite): local stubs, replace by canonical classes)
int ResourceKeyToIcon(int*);
extern "C" void  __cdecl FUN_00f25ea0(void* a, void* b, void* c);
typedef unsigned int uint;
extern "C" size_t __cdecl wcslen(const wchar_t*);
struct StrObj {
  uint f00;
  char _pad4[0x14 - 4];
  int f14;
  int f18;
  char _pad1c[0x24 - 0x1c];
  int f24;
  int f28;
  bool fn277f0();
  bool fn278b0();
};
struct Zeroed {
  float f00, f04, f08, f0c, f10, f14, f18;
  int i1c, i20, i24;
  int _pad28, _pad2c;
  int i30;
  Zeroed* fn280b0();
};
struct CStr {
  char  _pad00[0x14];  // 0x00..0x13
  char* mBegin1;       // +0x14
  char* mCap1;         // +0x18
  char* mEnd1;         // +0x1c
  char  _pad20[0x0c];  // 0x20..0x2b
  char* mBegin2;       // +0x2c
  char* mCap2;         // +0x30
  char* mEnd2;         // +0x34
  ~CStr();
};
struct Vec18 {
  char* begin;   // +0x00
  char* end;     // +0x04
  char* cap;     // +0x08
  void reserve(unsigned n);
};
struct AllocHdr { int mOwner; };  // 4-byte allocation header before the element buffer
struct Vec38 {
  char* begin;   // +0x00
  char* end;     // +0x04
  char* cap;     // +0x08
  void reserve(unsigned n);
};
// ---- items of slice s00f27670 end

// ---- items of slice s00f28680 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac
char gTextObjVarList[8];   // variable list read by TextObj::fn28c50
extern "C" char g_015aefd0;
struct RecordIter_ef1990 { unsigned int* p; };
int   FUN_00ef1990(RecordIter_ef1990, unsigned int*, unsigned int*);
bool WriteScenarioResource(void* writer, const wchar_t* name, void* value, const wchar_t* type);  // 0x00f26590
bool WriteScenarioClass(void* writer, const wchar_t* name, void* value, const wchar_t* type);  // 0x00f26630
bool WriteScenarioAct(void* writer, const wchar_t* name, void* value, const wchar_t* type);  // 0x00f266d0
extern "C" bool FUN_00f26770(void* writer, const wchar_t* name, void* value, const wchar_t* type) throw(...);
extern "C" bool FUN_00f26810(void* writer, const wchar_t* name, void* value, const wchar_t* type) throw(...);

namespace Simulator {
    struct ScenarioFieldName : eastl::string16 {
        ScenarioFieldName()
        {
            mpBegin = gEmptyString16;
            mpEnd = gEmptyString16;
            mpCapacity = mpBegin + 1;
        }

        // Builds a separate buffer from the source range.
        __declspec(noinline) ScenarioFieldName(const ScenarioFieldName& other)  // 0x0056e2d0
        {
            mpBegin = 0;
            mpEnd = 0;
            mpCapacity = 0;
            RangeInitialize(other.mpBegin, other.mpEnd);
        }

        __declspec(noalias) void RangeInitialize(const wchar_t* first, const wchar_t* last);  // 0x00423820

        ~ScenarioFieldName()
        {
            if (mpCapacity - mpBegin > 1 && mpBegin)
                operator delete[](mpBegin);
        }
    };
}

namespace EA {
    Simulator::ScenarioFieldName ConvertToString16(const char* text, int length);  // 0x0093c5a0
}

namespace Simulator {
    typedef bool (*ScenarioWriter)(void*, const wchar_t*, void*, const wchar_t*);

    static __forceinline bool WriteScenarioField(void* writer, const char* name, void* value,
                                                  const wchar_t* type, ScenarioWriter write)
    {
        if (value) {
            ScenarioFieldName field(name ? EA::ConvertToString16(name, -1) : ScenarioFieldName());
            return write(writer, field.empty() ? 0 : field.c_str(), value, type);
        }
        return true;
    }
}

struct String16 { wchar_t* b; wchar_t* e; wchar_t* c; };
struct WStr {
  wchar_t* b; wchar_t* e; wchar_t* c;
  void ctor(const String16* src);                          // 0x0056e2d0
  void append(const wchar_t* s);                           // 0x005c3d90
  void range_initialize(const wchar_t* first);             // 0x00579a90
};
namespace EA { eastl::string16* ConvertToString16(eastl::string16*, const char*, unsigned int); }  // 0x0093c5a0
struct ISer {
  virtual void s0(const wchar_t*);
  virtual void s1(const wchar_t*);
  virtual void s2();
  virtual void s3(const wchar_t*);
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual EA::ResourceMan::Record* s8();
};
struct TextObj {
  SP::cString cs;                        // +0x00
  WStr ws;                      // +0x14
  int a20;                      // +0x20
  uint id24;                    // +0x24
  uint id28;                    // +0x28
  int fn28c50(void* stream);
  bool IsEmpty() {
    if (id28 && id24) return 0 == cs.c_str()[0];
    return ws.b == ws.e;
  }
};
struct ObjD {
  int f00;                      // +0x00
  TextObj t;                    // +0x04
};
struct Str {
  char _pad[0x10];
};
// A cString (its constructor at 0x006b5060) followed by the wide-string
// triples and ids that Obj8c::init fills in.
struct CStrCtor {
  char _pad[0x14];
  WStr firstString;     // +0x14
  int _g20;             // +0x20
  int a24, a28;         // +0x24
  WStr secondString;    // +0x2c
  void ctor();
};
struct Obj8c {
  int f00;
  CStrCtor cs;          // +0x04
  int _g3c;
  int a40;              // +0x40
  Obj8c* init();
};
struct ObjC {
  char _pad[0x14];
  Str s;                // +0x14
  int f24;              // +0x24
  ObjC* fn28c10(short* p);
};
static void buildName(const char* name, String16* src, WStr* out) {
  if (name != 0) {
    EA::ConvertToString16((eastl::string16*)src, name, -1);
  } else {
    src->b = gEmptyString16;
    src->e = src->b;
    src->c = gEmptyString16 + 1;
  }
  out->ctor(src);
}
static void freeString16(String16& s) {
  if (s.b != 0 && (((uint)((char*)s.e - (char*)s.b) & 0xfffffffeu) > 2))
    operator delete[](s.b);
}
static void freeWStr(WStr& s) {
  if (s.b != 0 && (((uint)((char*)s.e - (char*)s.b) & 0xfffffffeu) > 2))
    operator delete[](s.b);
}
struct BigObj {
  char _pad[0x2788];
  TextObj txt;          // +0x2788
  bool FinalizeString(WStr* out);
};
struct E38 { int w[14]; };
struct Vec38_s00f2_8680 {
  E38* b; E38* e; E38* c;
  __declspec(noinline) E38* erase(E38* first, E38* last);
  void insert(char* pos, uint count, char* value);
  void insertOne(char* pos, char* value);
};
// ---- items of slice s00f28680 end

// ---- items of slice s00feff80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct cInt3 {
    int32_t x;    // +0x00
    int32_t y;    // +0x04
    int32_t z;    // +0x08
};
}
namespace SP {
struct cVector3 {
    union {
        struct { float x; float y; float z; };                    // +0x00
        struct { int32_t mWord0; int32_t mWord1; int32_t mWord2; };
    };
};
}
namespace SP {
static inline void CopyPositionFloats(cVector3* pDest, const cVector3* pSource)
{
    pDest->x = pSource->x;
    pDest->y = pSource->y;
    pDest->z = pSource->z;
}
}
namespace SP {
static inline void CopyPositionWords(cVector3* pDest, const cVector3* pSource)
{
    pDest->mWord0 = pSource->mWord0;
    pDest->mWord1 = pSource->mWord1;
    pDest->mWord2 = pSource->mWord2;
}
}
namespace SP {
struct cResourceKey {
    uint32_t mModelType;    // +0x00
    uint32_t mField04;      // +0x04
    uint32_t mField08;      // +0x08
};
}
namespace SP {
int32_t sStoredModelKeys[16] = { -1712771323, 1312782199, 1203833171, 1925484929, 2101559213, -1885979189, 1142739942, -160388541, 709969833, 441321224, -1697131350, 522855862, 1151075343, -1139785242, -1051290150, 546349339 };                                          // 0x015b4df8
}
namespace SP {
bool sGetIndexFromModelType(uint32_t modelType, uint32_t* pIndex);           // 0x00ff03d0
}
namespace SP {
static inline uint32_t FindModelKeyIndex(uint32_t modelType)
{
    for (int i = 0; i < 16; ++i) {
        if (sStoredModelKeys[i] == (int32_t)modelType)
            return (uint32_t)i;
    }
    return 0;
}
}
namespace SP {
static inline int CountBits(uint32_t bits)
{
    uint32_t v = bits;
    v = v - ((v >> 1) & 0x55555555u);
    v = (v & 0x33333333u) + ((v >> 2) & 0x33333333u);
    v = (v + (v >> 4)) & 0x0f0f0f0fu;
    return (int)((v * 0x01010101u) >> 24);
}
}
namespace SP {
class cOutStream {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool End();                                       // +0x1c
    virtual EA::ResourceMan::Record* GetWriter();                       // +0x20
};
}
namespace SP {
static inline void WriteUint32Count(EA::IO::IStream* pPos, uint32_t v)
{
    EA::IO::WriteUint32(pPos, &v, 1, 0);
}
static inline void WriteStreamCount(cOutStream* pStream, int32_t n)
{
    EA::ResourceMan::Record* pWriter = pStream->GetWriter();
    WriteUint32Count(pWriter->GetStream(), n);
}
}
namespace SP {
extern void* gCityVarList[];        // 0x015b5510
}
namespace SP {
extern void* gCivVarList[];         // 0x015b59c0
}
namespace SP {
extern void* gVehicleVarList[];     // 0x015b4f28
}
namespace SP {
extern void* gBuildingVarList[];    // 0x015b5018
}
namespace SP {
class cSpatialObject_s00fe_ff80 {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void va();
    virtual const cVector3* GetPosition();                    // +0x2c
virtual void vb2();
virtual void vb3();
virtual void vb4();
virtual void vb5();
};
}
namespace SP {
class cTribe_s00fe_ff80 {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
virtual void vc();
virtual void vd();
virtual void ve();
virtual void vf();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual uint32_t GetPoliticalID();                        // +0x4c
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
    virtual void v28();
    virtual uint32_t GetFood();                               // +0xa4

    char mPad04[0x120 - 0x04];                                // +0x004 .. +0x120
    cSpatialObject_s00fe_ff80 mSpatial;                                  // +0x120
};
}
namespace SP {
extern cVector3 gDefaultTribePosition;                        // 0x016dad08
}
namespace SP {
class cStarManager;
cStarManager* StarManager();  // 0x00b3d2a0
}
struct PlanetObj {  // defined in SPGonzago/_at_00ba5650.cpp
    unsigned int AllocID(char);  // 0x00ba6630
};
namespace SP {
struct cTribeData_s00fe_ff80 {
    uint32_t mPoliticalID;    // +0x00
    cVector3 mPosition;       // +0x04
    int32_t  mPopulation;     // +0x10
    int32_t  mFood;           // +0x14

    cTribeData_s00fe_ff80();
    cTribeData_s00fe_ff80(int32_t nPopulation, int32_t nFood);
    cTribeData_s00fe_ff80(cTribe_s00fe_ff80* pTribe);
};
}
namespace SP {
class cBuildingThing {
public:
    char mPad00[0x30];
    float mField30;           // +0x30
};
}
namespace SP {
struct ThingList {
    cBuildingThing** mpBegin;         // +0x00
    cBuildingThing** mpEnd;           // +0x04
};
class cCityBlock {
public:
    char mPad00[0x3c];
    ThingList mThings;                // +0x3c
};
}
namespace SP {
class cBuildingData_s00fe_ff80 {
public:
    Vec3 mPosition;           // +0x00
    char mPad0c[0x38 - 0x0c];
};
}
namespace SP {
class cCityData_s00fe_ff80 {
public:
    cInt3    mKey;                     // +0x00
    char     mPad0c[0x10];             // +0x0c
    float    mValue;                   // +0x1c
    int32_t  mField20;                 // +0x20
    int32_t  mNumBuildings;            // +0x24
    uint8_t  mTurretMask;              // +0x28
    char     mPad29[0x07];             // +0x29
    float    mThreatLevel;             // +0x30
    char     mPad34[0x2c];             // +0x34
    uint16_t mName[14];                // +0x60
    cBuildingData_s00fe_ff80* mpBuildingsBegin;   // +0x7c
    cBuildingData_s00fe_ff80* mpBuildingsEnd;     // +0x80
    char     mPad84[0x15c - 0x84];     // +0x84
    cCityBlock** mpBlocksBegin;        // +0x15c
    cCityBlock** mpBlocksEnd;          // +0x160

    bool TestNameBit(int nIndex, uint32_t nBit) const;     // 0x00ff0330
    void AddValue(float fDelta);                           // 0x00ff0350
    int  GetPercent() const;                               // 0x00ff0400
    void SetKey(const cInt3* pKey);                        // 0x00ff0430
    void Write(cOutStream* pStream);                       // 0x00ff0450
    void WriteRaw(cOutStream* pStream);                    // 0x00ff04d0
    int  GetNumTurrets() const;                            // 0x00ff0760
    cBuildingData_s00fe_ff80* GetBuilding(int nIndex);                // 0x00ff07a0
    void RemoveTurret();                                   // 0x00ff07e0
    int  GetNumBuildings() const;                          // 0x00ff0870
    void SetThreatLevel(float fLevel, cCityData_s00fe_ff80* pCity);   // 0x00ff08b0
};
}
namespace SP {
class cTerrainSphere_s00fe_ff80 {
public:
    char mPad00[0x1108];
    int32_t mSphereType;      // +0x1108
};
}
namespace SP {
class cNoun {
public:
    char mPad00[0x34];
    cSpatialObject_s00fe_ff80 mSpatial;     // +0x34 (its GetPosition is at +0x2c)
    char mPad38[0xb1c - 0x38];   // +0x38
    int32_t mFieldB1c;           // +0x0b1c
    int32_t mFieldB20;           // +0x0b20
};
}
namespace SP {
class cResourceNoun {
public:
    char mPad00[0x34];
    int32_t mResourceType;       // +0x34
};
}
namespace SP {
class cSpatialSnapshot {
public:
    cVector3 mPosition;          // +0x00
    int32_t  mField0c;           // +0x0c
    int32_t  mField10;           // +0x10

    cSpatialSnapshot* Init(cNoun* pNoun);                     // 0x00ff0db0
    cSpatialSnapshot& Set(const cVector3* pPosition, int32_t nField0c,
                          int32_t nField10);                  // 0x00ff0df0
};
}
namespace SP {
class cVehicleData_s00fe_ff80 {
public:
    char mPad00[4];
};
}
namespace SP {
class cSelf_fe0160 {
public:
    cResourceKey* mpModelKeys;      // +0x00
    char mPad04[0x28 - 0x04];       // +0x04
    cVehicleData_s00fe_ff80** mpVehiclesBegin; // +0x28
    cVehicleData_s00fe_ff80** mpVehiclesEnd;   // +0x2c
    char mPad30[0x3c - 0x30];       // +0x30
    cCityData_s00fe_ff80** mpCitiesBegin;      // +0x3c
    cCityData_s00fe_ff80** mpCitiesEnd;        // +0x40

    void CopyTerrainKeys();                     // 0x00ff0940
    cResourceKey* GetResourceKey(cResourceNoun* pNoun);  // 0x00ff0cd0
    void Write(cOutStream* pStream);            // 0x00ff0e20

    // copy the three terrain keys named by a terrain-sphere rule into the shared slots
    __forceinline void CopyThreeKeys(uint32_t nKeyA, uint32_t nKeyB, uint32_t nKeyC)
    {
        uint32_t nSlotA = FindModelKeyIndex(nKeyA);
        uint32_t nSlotB = FindModelKeyIndex(nKeyB);
        uint32_t nSlotC = FindModelKeyIndex(nKeyC);
        uint32_t nSlotD = FindModelKeyIndex(0xbc1041e6);
        mpModelKeys[nSlotD] = mpModelKeys[nSlotA];
        uint32_t nSlotE = FindModelKeyIndex(0xc15695da);
        mpModelKeys[nSlotE] = mpModelKeys[nSlotB];
        uint32_t nSlotF = FindModelKeyIndex(0x2090a11b);
        mpModelKeys[nSlotF] = mpModelKeys[nSlotC];
    }
};
}
namespace SP {
class cBuildingList {
public:
    const cBuildingData_s00fe_ff80* mpBegin;    // +0x00
    const cBuildingData_s00fe_ff80* mpEnd;      // +0x04
};
}
namespace SP {
extern "C" bool WriteSTLSequenceT_00ff0f30(cOutStream* pStream, const cBuildingList* pBuildings) throw(...);  // 0x00ff0f30
}
// ---- items of slice s00feff80 end

// ---- items of slice s00ff11c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
struct cWString {
    void* mpBegin;                 // 0x00
    void* mpEnd;                   // 0x04
    void* mpCap;                   // 0x08

};
struct cOrnamentDataA {
    float mF00;                    // 0x00
    float mF04;                    // 0x04
    float mF08;                    // 0x08
    float mF0c;                    // 0x0c
    float mF10;                    // 0x10
    float mF14;                    // 0x14
    float mF18;                    // 0x18
    float mF1c;                    // 0x1c
    int   mField20;                // 0x20
    bool  mFlag24;                 // 0x24
    bool  mFlag25;                 // 0x25
    int   mField28;                // 0x28
    int   mField2c;                // 0x2c
    int   mField30;                // 0x30
    int   mField34;                // 0x34

    __declspec(noinline) cOrnamentDataA& operator=(const cOrnamentDataA& o);   // 0x00ff11c0
};
struct cOrnamentDataB {
    float mF00;                    // 0x00
    float mF04;                    // 0x04
    float mF08;                    // 0x08
    float mF0c;                    // 0x0c
    float mF10;                    // 0x10
    float mF14;                    // 0x14
    float mF18;                    // 0x18
    float mF1c;                    // 0x1c
    int   mField20;                // 0x20
    int   mField24;                // 0x24
    int   mField28;                // 0x28
    int   mField2c;                // 0x2c
    int   mField30;                // 0x30
    u8    mPad0034[0x38 - 0x34];

    __declspec(noinline) cOrnamentDataB& operator=(const cOrnamentDataB& o);   // 0x00ff1230
};
struct cTextHolder {
    u8        mPad0000[0x40];
    cWString  mText40;             // 0x40
    u8        mPad004c[0x50 - 0x4c];
    cWString  mText50;             // 0x50

    void SetText40(const cWString* src);   // 0x00ff14f0
    void SetText50(const cWString* src);   // 0x00ff1510
};
struct cCivData {
    u8           mPad0000[0x28];
    int*         mpValues28;       // 0x28
    int*         mpValuesEnd2c;    // 0x2c
    u8           mPad0030[0x3c - 0x30];
    cCityData**  mpCities3c;       // 0x3c
    cCityData**  mpCitiesEnd40;    // 0x40

    void EraseCity(int index);     // 0x00ff1fb0
    void EraseValue(int value);    // 0x00ff1ff0
};
// ---- items of slice s00ff11c0 end

// ---- items of slice s00ff21d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned n);
#pragma warning(disable : 4100)
typedef unsigned int  u32;
typedef unsigned short u16;
struct VecHolder;
struct CityVehicle;
struct TileEntity;
u32 g_16dad08 = 0;   // 0x016dad08  (float bits)
u32 g_16dad0c = 0;   // 0x016dad0c
extern u32  g_16dad10;   // 0x016dad10
float gDefaultOrnamentRotation[4] = { 0.0f, 0.0f, 0.0f, 1.0f };   // identity quaternion
char gOrnamentDataVarList[8];   // cOrnamentData variable list
extern u16  g_emptyString16_begin[1];   // 0x01667bac
extern "C" u16  g_1667bae[1];     // 0x01667bae
struct VectorEC
{
    void* mBegin;                       // +0x00
    void* mEnd;                         // +0x04
    void* mCap;                         // +0x08
    void Erase(void* pFirst, void* pLast);      // 0x00e25bd0 vector::erase(begin,end) (general, ret 8)
};
struct cOrnamentData
{
    float f00, f04, f08, f0c, f10, f14, f18, f1c;
    u32   u20, u24, u28, u2c, u30;
};
struct VecOrn
{
    void* mBegin;                       // +0x00
    void* mEnd;                         // +0x04
    void* mCap;                         // +0x08
    void Resize(u32 n);                             // 0x00ff1790 (ret 4)
};
struct cBuildingData
{
    Vector3 mPos;                               // 0x00..0x0c
    Vector4 mOri;                               // 0x0c..0x1c
    float f1c;                                 // 0x1c
    u32   u20;                                 // 0x20
    u8    b24;                                 // 0x24
    u8    b25;                                 // 0x25
    u16   pad26;                               // 0x26
    u32   u28;                                 // 0x28
    u32   u2c;                                 // 0x2c
    u32   u30;                                 // 0x30
    u32   u34;                                 // 0x34
};
struct cOrnamentData2
{
    Vector3 mPos;                               // 0x00..0x0c
    Vector4 mOri;                               // 0x0c..0x1c
    float f1c;                                 // 0x1c
    u32   u20;                                 // 0x20
    u32   u24;                                 // 0x24
    u32   u28;                                 // 0x28
    u32   u2c;                                 // 0x2c
    u32   u30;                                 // 0x30
};
struct cCityData_s00ff_21d0
{
    void Init();                    // 0x00ff1cb0 (thiscall ctor helper)
    void ReadFrom(void* stream);    // 0x00ff04d0 (thiscall, ret 4)

    Vector3 mPos;                    // 0x00
    Vector4 mOri;                    // 0x0c
    float f1c;                      // 0x1c
    u32   u20;                      // 0x20
    u32   u24;                      // 0x24
    u8    mFlags;                   // 0x28
    u8    pad29[0x2c - 0x29];
    u32   u2c;                      // 0x2c
    float f30;                      // 0x30
    u32   u34;                      // 0x34
    u32   u38;                      // 0x38
    float f3c;                      // 0x3c
    u16*  mBeg;                     // 0x40
    u16*  mEnd;                     // 0x44
    u16*  mCap;                     // 0x48
    u32   pad4c;                    // 0x4c
    u16*  m2Beg;                    // 0x50
    u16*  m2End;                    // 0x54
    u16*  m2Cap;                    // 0x58
    u8    pad5c[0x60 - 0x5c];       // 0x5c..0x60
    u16   mSummary[0x0e];           // 0x60 (14 u16 groups for the 196-bitmap)
    VectorEC mBuildings;            // 0x7c (vector of cBuildingData, 0x38 elems)
    u8    pad88[0x90 - 0x88];       // 0x88..0x90
    VectorEC mOrnaments;            // 0x90 (vector of cOrnamentData, 0x34 elems)
    u8    pad9c[0xa4 - 0x9c];       // 0x9c..0xa4
    VectorEC m4;                    // 0xa4 (vector, 0xc-size elems)
    u8    padB0[0xb8 - 0xb0];       // 0xb0..0xb8
    u32   uB8;                      // 0xb8
    u32   uBC;                      // 0xbc
    u32   uC0;                      // 0xc0
};
struct cCitySummary
{
    VectorEC mPacked;               // 0x00  (vector of cCityData*)
    VectorEC mVehicles;             // 0x0c  (vector of cVehicleData*)
    u8       pad18[0x20 - 0x18];
    int      mPackCnt20;            // 0x20  running popcount tally
    int      mPackSum24;            // 0x24  running (u24 - popcount) tally
    VectorEC mCityData;             // 0x28  (vector of cCityData*, owned by l28)
    u8       pad34[0x3c - 0x34];
    VectorEC mBuildingList;         // 0x3c  (vector of cCityData*)
    u32      pad48[0x60 - 0x48];

    // 0x00ff2c70 -- account for one record's bit count into the summary tallies.
    void AddRecord(cCityData_s00ff_21d0* rec);                     // ret 4
    // 0x00ff2d50 -- remove the record at index (frees and pops).
    void RemoveAt(int index);                           // ret 8
    // 0x00ff2d80 -- release all records and both vectors.
    void ResetForward();
    // 0x00ff2e30 -- release everything plus the three owning vectors.
    void Destroy();
};
struct Spatial
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    Vector3* GetPosition();                                  // +0x2c
    Vector4* GetOrientation();                               // +0x30
};
struct cCity
{
    // vtable pointer at +0 (a single vptr; the individual virtual slots are not touched here).
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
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

    u8    pad04[0x120 - 0x04];
    // (0x120) mSpatial -- the city's spatial sub-object (vtable +0x2c GetPosition, +0x30 GetOrientation)
    Spatial mSpatial120;            // 0x120
    u8    pad124[0x2e8 - 0x124];
    u32   u2e8;                     // 0x2e8
    u32   u2ec;                     // 0x2ec
    u8    pad2f0[0x340 - 0x2f0];
    int   mVecBeg340;               // 0x340
    int   mVecEnd344;               // 0x344
    u8    pad348[0x354 - 0x348];
    int   mVecBeg354;               // 0x354
    int   mVecEnd358;               // 0x358
    u8    pad35c[0x3ec - 0x35c];
    // 0x3ec -- the action circle storage (cast to cActionCircle_s00af_9aa0* by the callers)
    u8    pad3ec[0x748 - 0x3ec];
    float f748;                     // 0x748
    u32   u74c;                     // 0x74c

    // 0x00bd8110 / 0x00bd8b80 / 0x00bd7d00 / 0x00bd81d0 -- scalar queries (thiscall).
    float GetF748() const { return f748; }
    u32   Query8110();
    u32   Query8b80();
    float Query7d00();
    // 0x00bd8130 -- the ornament entity vector (thiscall).
    VecHolder* OrnamentVec();
    // 0x00bd9e20 -- the packed-tile entity (thiscall).
    TileEntity* TileEntity();
    // 0x00bd7f60 -- the city action circle (thiscall).
    void* ActionCircle();
};
namespace SP {
struct cActionCircle_s00af_9aa0
{
    class tSlot;
    u8   pad00[0x50];
    int  mBeg50;                                            // +0x50
    int  mCap54;                                            // +0x54
    tSlot* SlotAt(u32 slot);                                 // 0x00af9ff0
};
}
using SP::cActionCircle_s00af_9aa0;
struct SlotObject
{
};
struct SerHost
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void Close();                                       // +0x1c
virtual EA::ResourceMan::Record* Stream();                                   // +0x20
};
struct EntitySpatial
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    Vector3* GetPosition();          // +0x2c
    Vector4* GetOrientation();       // +0x30
};
struct cNoun_s00c3_f540 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsSpecial();  // 0x00c3f540
};
struct FileSlot
{
    u32 Count();                                            // 0x008e7f80 GetFileCount
};
struct TileEntity
{
virtual void v00();
virtual void v04();
virtual void v08();
    void* AsInterface(u32 id);                              // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    u32  GetId();                                           // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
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
    u32  GetPackedId();                                     // +0x64
    u8   pad68[0x274 - 0x68];
    u8   mFlags274[0xc4];                                   // 0x274 (packed tile flags)
};
struct CityVehicle
{
virtual void v00();
virtual void v04();
virtual void v08();
    void* AsInterface(u32 id);                              // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    u32  GetId();                                           // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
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
    u32  GetPackedId();                                     // +0x64

    EntitySpatial mSpatial34;       // 0x34 (building path)
    u8   pad64[0x70 - 0x64];
    EntitySpatial mSpatial70;       // 0x70 (ornament path, via a +0x70 cast)

    u8   padA4[0x120 - 0xa4];
    FileSlot mFiles;                // 0x120
    u8   pad124[0x158 - 0x124];
    float f158;                     // 0x158
    u8   pad15c[0x22c - 0x15c];
    u32  u22c;                      // 0x22c
    u8   pad230[0x289 - 0x230];
    u8   u289;                      // 0x289
    u8   pad28a[0x28c - 0x28a];
    int  i28c;                      // 0x28c
    int  i290;                      // 0x290
};
struct VecHolder
{
    void** mBegin;                  // +0x00
    void** mEnd;                    // +0x04
    void** mCap;                    // +0x08
};
static __forceinline int PopCount8(u8 b)
{
    u32 v = b;
    v = v - ((v >> 1) & 0x55555555);
    v = ((v >> 2) & 0x33333333) + (v & 0x33333333);
    v = ((v >> 4) + v) & 0x0f0f0f0f;
    return (int)((v * 0x01010101) >> 24);
}
// ---- items of slice s00ff21d0 end

// ---- items of slice s01396a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(eastl::string8&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(eastl::string8&, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
struct Attribute
{
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = (OffsetFunction_t)Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ int setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
bool V1();
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream*, void*);
}
namespace Simulator {
bool V2();
}
namespace Simulator {
bool V3();
}
namespace Simulator {
extern "C" bool FUN_00ac88f0(ISerializerWriteStream*, void*);
}
namespace Simulator {
bool V4();
}
namespace Simulator {
bool W5(ISerializerWriteStream*, void*);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool V5();
}
namespace Simulator {
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&g_sAttributes[IDX] = a; }
}
namespace Simulator {
extern "C" AttrSlot g_sAttributes[];  // 0x015b52b0
}
namespace Simulator {
template<typename T> bool IRead(ISerializerReadStream*, void*);
}
namespace Simulator {
template<typename T> bool IWrite(ISerializerWriteStream*, void*);
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream*, void*);
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream*, void*);
}
namespace Simulator {
template<typename T> void IReadText(eastl::string8&, void*);
}
namespace Simulator {
template<typename T> void IWriteText(eastl::string8&, void*);
}
namespace Simulator {
template<typename T> bool IValid();
}
namespace Simulator {
template<typename T> bool IToXml(void*, const char*, int);
}
namespace Simulator {
bool ValidInt();                                // 0x00b1fbf0, shared by the int rows
}
namespace Simulator {
struct C0; struct C1; struct C2; struct C3; struct C4;
}
namespace Simulator {
struct C5; struct C6; struct C7; struct C8; struct C9;
}
namespace Simulator {
template<> void IReadText<C6>(eastl::string8&, void*);
template<> void IWriteText<C6>(eastl::string8&, void*);
#define ADD2(IDX, ...) { Attribute a(__VA_ARGS__); ((Attribute*)SP::gBuildingVarList)[IDX] = a; }
}
// ---- items of slice s01396a80 end

// ---- items of slice s01397890 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Attribute_s0139_7890;
typedef bool  (*ReadFn)(Simulator::ISerializerReadStream*, void*);
typedef bool  (*WriteFn)(Simulator::ISerializerWriteStream*, void*);
typedef void  (*ReadTextFn)(eastl::string8&, void*);
typedef void  (*WriteTextFn)(eastl::string8&, void*);
typedef bool  (*ValidateFn)();
typedef bool  (*ToXmlFn)(void*, const char*, int);
typedef void* (*OffsetFn)(Attribute_s0139_7890*);
struct Attribute_s0139_7890
{
    Attribute_s0139_7890(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFn pRead, WriteFn pWrite, ReadTextFn pReadText,
              WriteTextFn pWriteText, ValidateFn pValidate, ToXmlFn pToXml)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = (OffsetFn)Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t    id;
    /* 08h */ uint32_t    offset;
    /* 0Ch */ int         field_0C;
    /* 10h */ int         field_10;
    /* 14h */ int         field_14;
    /* 18h */ void*       pCurrentObject;
    /* 1Ch */ void*       setDefaultFunction;
    /* 20h */ OffsetFn    offsetFunction;
    /* 24h */ ReadFn      readFunction;
    /* 28h */ WriteFn     writeFunction;
    /* 2Ch */ ReadTextFn  readTextFunction;
    /* 30h */ WriteTextFn writeTextFunction;
    /* 34h */ ValidateFn  validateFunction;
    /* 38h */ ToXmlFn     toXmlFunction;
};
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot gAttr01398270[4];
extern AttrSlot gAttr01398420[5];
bool F_01397890_1_4();
bool F_01397890_2_0(Simulator::ISerializerReadStream*, void*);
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01397890_2_4();
bool F_01397890_3_0(Simulator::ISerializerReadStream*, void*);
bool F_01397890_3_1(Simulator::ISerializerWriteStream*, void*);
bool V_INT();
void NoOp(void);
void W_STL(eastl::string8&, void*);         // 0x00692fb0 shared writeText, records 7..9
bool F_01397890_4_0(Simulator::ISerializerReadStream*, void*);
bool F_01397890_4_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_5_0(Simulator::ISerializerReadStream*, void*);
bool F_01397890_5_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_6_0(Simulator::ISerializerReadStream*, void*);
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01397890_6_4();
bool F_01397890_7_4();
extern "C" void __cdecl FUN_00ff21d0(SerHost*, VecOrn*) throw(...);
bool F_01397890_8_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_8_4();
extern "C" bool FUN_00ff3090(Simulator::ISerializerReadStream*, void*);
bool F_01397890_9_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_9_4();
extern "C" bool FUN_00c6c390(void*, const char*, int);
bool V_SHRT();
struct TM { static bool F_cd44e0(SP::cIObjectDatabaseOStream*, void*); };  // 0x00cd44e0
bool F_01397890_11_4();
bool F_01397890_11_5(void*, const char*, int);
extern "C" bool FUN_00ac87c0(Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac87f0(Simulator::ISerializerWriteStream*, void*) throw(...);
void F_01397890_12_2(char const*, void*);
struct ListUI_s29560;
struct Rec34_s29560;
struct Rec38_s29560;
template <typename T> struct Vec2_s29560;
bool PopulateRec34List(ListUI_s29560*, const char*, Vec2_s29560<Rec34_s29560>*);  // 0x00f298f0
bool PopulateRec38List(ListUI_s29560*, const char*, Vec2_s29560<Rec38_s29560>*);  // 0x00f29b90
bool FUN_00c7e9f0(void*, void**);  // 0x00c7e9f0
struct SerHost_s00ff_2060;
struct VectorEC_s00ff_2060;
void __cdecl FUN_00ff2060(SerHost_s00ff_2060*, VectorEC_s00ff_2060*);  // 0x00ff2060
extern "C" void AssignVariantString8(char*, void*);
bool F_01397890_12_4();
extern "C" bool FUN_00ac87c0(Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac87f0(Simulator::ISerializerWriteStream*, void*) throw(...);
extern "C" void AssignVariantString8(char*, void*);
bool F_01397890_13_4();
bool F_01397890_14_1(Simulator::ISerializerWriteStream*, void*);
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01397890_15_4();
extern "C" bool WriteUint8_00bb9d00(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_16_4();
bool F_01397890_17_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397890_18_0(Simulator::ISerializerReadStream*, void*);
bool F_01397890_18_1(Simulator::ISerializerWriteStream*, void*);
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01397ff0_1_4();
bool F_01397ff0_2_0(Simulator::ISerializerReadStream*, void*);
bool F_01397ff0_2_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397ff0_2_4();
bool F_01397ff0_3_0(Simulator::ISerializerReadStream*, void*);
bool F_01397ff0_3_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397ff0_3_4();
bool F_01397ff0_4_1(Simulator::ISerializerWriteStream*, void*);
bool F_01397ff0_4_4();
bool F_01397ff0_5_0(Simulator::ISerializerReadStream*, void*);
extern "C" bool FUN_00c6adc0(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01397ff0_5_4();
extern "C" bool FUN_00c6c4e0(void*, const char*, int) throw(...);
bool F_01398270_1_4();
bool F_01398270_2_1(Simulator::ISerializerWriteStream*, void*);
bool F_01398270_2_4();
bool F_01398270_3_1(Simulator::ISerializerWriteStream*, void*);
bool F_01398270_3_4();
extern "C" bool ReadKey_00ae3430(Simulator::ISerializerReadStream*, void*);
bool F_01398420_1_4();
bool F_01398420_2_4();
bool F_01398420_3_1(Simulator::ISerializerWriteStream*, void*);
bool F_01398420_3_4();
extern "C" bool FUN_00ac8750(Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac8780(Simulator::ISerializerWriteStream*, void*) throw(...);
bool F_01398420_4_4();
// ---- items of slice s01397890 end

// ---- items of slice s00ff1290 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cOrnamentTail {
    float mF0c;                    // 0x0c
    float mF10;                    // 0x10
    float mF14;                    // 0x14
    float mF18;                    // 0x18
    float mF1c;                    // 0x1c
    int   mField20;                // 0x20
    bool  mFlag24;                 // 0x24
    bool  mFlag25;                 // 0x25
    int   mField28;                // 0x28
    int   mField2c;                // 0x2c
    int   mField30;                // 0x30
    int   mField34;                // 0x34

    // Plain member-wise copy assignment (out of line at 0x00ff11c0); inlined here.
    cOrnamentTail& operator=(const cOrnamentTail& o)
    {
        mF0c = o.mF0c;
        mF10 = o.mF10;
        mF14 = o.mF14;
        mF18 = o.mF18;
        mF1c = o.mF1c;
        mField20 = o.mField20;
        mFlag24 = o.mFlag24;
        mFlag25 = o.mFlag25;
        mField28 = o.mField28;
        mField2c = o.mField2c;
        mField30 = o.mField30;
        mField34 = o.mField34;
        return *this;
    }
};
struct cOrnamentDataA_s00ff_1290 {
    float mF00;                    // 0x00
    float mF04;                    // 0x04
    float mF08;                    // 0x08
    cOrnamentTail mTail;           // 0x0c

    // Member-wise copy assignment, same order as cOrnamentDataA::operator= at 0x00ff11c0.
    cOrnamentDataA_s00ff_1290& operator=(const cOrnamentDataA_s00ff_1290& o)
    {
        mF00 = o.mF00;
        mF04 = o.mF04;
        mF08 = o.mF08;
        mTail = o.mTail;
        return *this;
    }
};
// ---- items of slice s00ff1290 end

// ---- items of slice s00ff13c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Sim_s00ff_13c0 {                    // size 0xa8
    char  pad00[0x40];                     // +0x00
    void* mpData40;                        // +0x40  range A, start
    char  pad44[0x4];                      // +0x44
    void* mpData48;                        // +0x48  range A, end
    char  pad4c[0x4];                      // +0x4c
    void* mpData50;                        // +0x50  range B, start
    char  pad54[0x4];                      // +0x54
    void* mpData58;                        // +0x58  range B, end
    char  pad5c[0x20];                     // +0x5c
    void* mpBlock7c;                       // +0x7c
    char  pad80[0x10];                     // +0x80
    void* mpBlock90;                       // +0x90
    char  pad94[0x10];                     // +0x94
    void* mpBlockA4;                       // +0xa4

    void __thiscall Release();
};
// ---- items of slice s00ff13c0 end

// ---- items of slice s00ff1450 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct HandleVec {                                                   // 3 pointers, 4-byte elements
    int* mpBegin_00;                                                 // +0x00
    int* mpEnd_04;                                                   // +0x04
    int* mpCap_08;                                                   // +0x08
    void reserve(unsigned newCap);
};
// ---- items of slice s00ff1450 end

// ---- items of slice s00ff1530 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
struct cOrnamentTail_s00ff_1530 {
    float mF0c;                    // 0x0c
    float mF10;                    // 0x10
    float mF14;                    // 0x14
    float mF18;                    // 0x18
    float mF1c;                    // 0x1c
    int   mField20;                // 0x20
    bool  mFlag24;                 // 0x24
    bool  mFlag25;                 // 0x25
    int   mField28;                // 0x28
    int   mField2c;                // 0x2c
    int   mField30;                // 0x30
    int   mField34;                // 0x34
};
struct cOrnamentDataA_s00ff_1530 {
    float mF00;                    // 0x00
    float mF04;                    // 0x04
    float mF08;                    // 0x08
    cOrnamentTail_s00ff_1530 mTail;           // 0x0c
};
cOrnamentDataA_s00ff_1530* CopyOrnamentRange(cOrnamentDataA_s00ff_1530* first, cOrnamentDataA_s00ff_1530* last, cOrnamentDataA_s00ff_1530* dest); // 0x00ff1290
static const char* const kAllocName = "Simulator";
static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct OrnamentVector {
    cOrnamentDataA_s00ff_1530* mpBegin;       // +0x00
    cOrnamentDataA_s00ff_1530* mpEnd;         // +0x04
    cOrnamentDataA_s00ff_1530* mpCapacity;    // +0x08

    void reserve(uint32_t n);
};
// ---- items of slice s00ff1530 end

// ---- items of slice s00ff1650 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct TElement {
    float mf00, mf04, mf08, mf0c;   // +0x00
    float mf10, mf14, mf18, mf1c;   // +0x10
    int   mn20;                     // +0x20
    char  mb24;                     // +0x24
    char  mb25;                     // +0x25
    short mn26;                     // +0x26
    int   mn28, mn2c, mn30, mn34;   // +0x28
    // The same copy as 0x00ff11c0.
    __forceinline TElement(const TElement& other) { *(cOrnamentDataA*)this = *(const cOrnamentDataA*)&other; }
};
struct ElemVec {
    TElement* mpBegin;      // +0x00
    TElement* mpEnd;        // +0x04
    TElement* mpCapacity;   // +0x08

    uint GetNewCapacity(uint currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    TElement* DoAllocate(uint n)
    {
        return n ? (TElement*)operator new[](n * 0x38, "Simulator", 0, 0, (char const*)((int)g_13ebb38), 0xd1) : 0;
    }
    void DoFree(TElement* p)
    {
        if (p && ((int*)p)[-1])
            operator delete[](p);
    }
    void insert(TElement* position, const TElement& value);
};
// ---- items of slice s00ff1650 end

// ---- items of slice s00ff1840 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <class T>
inline T* CopyRemainingOrnaments(T* first, T* last, T* destination) {
    for (; first != last; ++destination, ++first)
        *destination = *first;
    return destination;
}
}
// ---- items of slice s00ff1840 end

// ---- items of slice s00ff18a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char const kEastlAllocFile[];
struct TElement_s00ff_18a0 {
    float mf00, mf04, mf08, mf0c;   // +0x00
    float mf10, mf14, mf18, mf1c;   // +0x10
    uint  mu20, mu24, mu28, mu2c;   // +0x20
    uint  mu30;                     // +0x30

    // The same copy as 0x00ff1230.
    __forceinline TElement_s00ff_18a0(const TElement_s00ff_18a0& other) { *(cOrnamentDataB*)this = *(const cOrnamentDataB*)&other; }
};
TElement_s00ff_18a0* __cdecl CopyRange_s00ff_18a0(const TElement_s00ff_18a0* first, const TElement_s00ff_18a0* last, TElement_s00ff_18a0* dest); // 0x00ff1330
struct OrnamentVec {
    TElement_s00ff_18a0* mpBegin;      // +0x00
    TElement_s00ff_18a0* mpEnd;        // +0x04
    TElement_s00ff_18a0* mpCapacity;   // +0x08

    TElement_s00ff_18a0* end() const { return mpEnd; }
    uint GetNewCapacity(uint currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    TElement_s00ff_18a0* DoAllocate(uint n)
    {
        return n ? (TElement_s00ff_18a0*)operator new[](n * 0x34, "Simulator", 0, 0, (char const*)((int)(unsigned char*)kEastlAllocFile), 0xd1) : 0;
    }
    void DoFree(TElement_s00ff_18a0* p)
    {
        if (p && ((int*)p)[-1])
            operator delete[](p);
    }
    void insert(TElement_s00ff_18a0* position, const TElement_s00ff_18a0& value);
};
// ---- items of slice s00ff18a0 end

struct il2c_vc0_s00f26ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f26ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f26ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
void * SP_GetSaveArea(unsigned int);
extern "C" unsigned char g_015aed38[];
struct C_00692f90_s00f26ef0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f26ef0
extern "C" void fn26ef0(void* a, void* b) throw(...)
{
    int t1024, t1027;
    int t1015 = (((int)(*(int*)((char*)b + 4))) - *(int*)(char*)b) / 56;
    {
        il2c_vc1_s00f26ef0* __restrict rq1 = (il2c_vc1_s00f26ef0*)((int)((il2c_vc0_s00f26ef0*)a)->s8());
        int v_l2584 = t1015;
        t1024 = (int)rq1->s6();
        t1027 = (int)&v_l2584;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1024, (unsigned int const *)t1027, 1, 0);
    int t1031 = *(int*)(char*)b;
    int t1032 = *(int*)((char*)b + 4);
    if (t1031 != t1032) {
        do {
            int v_l2580[645];
            ((C_00692f90_s00f26ef0*)&v_l2580)->FUN_00692f90((unsigned int)t1031, (unsigned int)g_015aed38, 27790630);
            ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)a);
            t1031 = t1031 + 56;
        } while (t1031 != t1032);
    }
    ((il2c_vc2_s00f26ef0*)a)->s7();
}

// @ 0x00f26fd0
extern "C" bool fn26fd0(Mgr695b40* self, int* range) throw(...)
{
  int* p = (int*)range[0];
  int* e = (int*)range[1];
  while (p != e) {
    if (p != (int*)-8) ((::ProfileParent*)self)->AddChild((unsigned int)((char*)p + 8), gScenarioClassVarList, L"cScenarioClass");
    p = (int*)((char*)p + 0x27e8);
  }
  return true;
}

struct il2c_vc0_s00f27010 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f27010 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f27010 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_015af358[];
struct C_00692900_s00f27010 { void FUN_00692900(unsigned int); };
struct C_00692f90_s00f27010 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f27010
extern "C" void fn27010(void* a, void* b) throw(...)
{
    int t1024, t1027;
    int t1015 = (((int)(*(int*)((char*)b + 4))) - *(int*)(char*)b) / 1332;
    {
        il2c_vc1_s00f27010* __restrict rq1 = (il2c_vc1_s00f27010*)((int)((il2c_vc0_s00f27010*)a)->s8());
        int v_l2584 = t1015;
        t1024 = (int)rq1->s6();
        t1027 = (int)&v_l2584;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1024, (unsigned int const *)t1027, 1, 0);
    int t1031 = *(int*)(char*)b;
    int t1032 = *(int*)((char*)b + 4);
    if (t1031 != t1032) {
        do {
            int v_l2580[645];
            ((C_00692f90_s00f27010*)&v_l2580)->FUN_00692f90((unsigned int)t1031, (unsigned int)g_015af358, 27790630);
            ((SP::cVarListSerializer*)((C_00692900_s00f27010*)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)a);
            t1031 = t1031 + 1332;
        } while (t1031 != t1032);
    }
    ((il2c_vc2_s00f27010*)a)->s7();
}

extern "C" unsigned char g_0148c624[];

// @ 0x00f270f0
extern "C" bool fn270f0(int a4, int a8) throw(...)
{
    int t1001;
    int t1003;
    int t1005;
    int t1007;
    int t1010;
    int t1015;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 20));
    if ((unsigned int)(t1001) < (unsigned int)1073741823) {
        t1003 = (int)(((int)(t1001 * (int)568)) + (int)*(int*)((char*)((int)(a8))));
    } else {
        t1003 = (int)(*(int*)((char*)((int)(a8)) + 4));
    }
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1007 = (int)(t1003);
    if (t1005 != t1003) {
        do {
            t1010 = (int)(t1007 + (int)4);
            if (t1010 != (int)0) {
                ((::ProfileParent*)a4)->AddChild(t1010, &g_015aefd0, (const wchar_t*)g_0148c624);
            }
            for (;;) {
                t1015 = (int)(t1007);
                t1007 = (int)(t1007 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1015))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1007))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1005 != t1007);
    }
    return (bool)((true));
}

struct il2c_vc0_s00f27170 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f27170 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f27170 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00f27170 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};


// @ 0x00f27170
extern "C" bool fn27170(int a4, int a8) throw(...)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int v_l4;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1040;
    bool t1043;
    t1003 = (int)((int)(a4));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0_s00f27170*)(t1007))->s8();
    t1012 = (int)(t1008);
    t1014 = (int)((il2c_vc1_s00f27170*)(t1012))->s6();
    EA::IO::ReadInt32((EA::IO::IStream*)t1014, (int32_t*)&x4, 1, 0);
    v_l4 = (int)((int)4);
    t1021 = (int)((int)&v_l4);
    if ((int)(x4) <= (int)4) {
        t1021 = (int)((int)&x4);
    }
    t1022 = (int)(*(int*)((char*)(t1021)));
    t1023 = (int)((int)(a8));
    if (t1022 > (int)0) {
        do {
            int x8;
            t1026 = (int)(t1003);
            t1027 = (int)((il2c_vc2_s00f27170*)(t1026))->s8();
            t1031 = (int)(t1027);
            t1033 = (int)((il2c_vc3_s00f27170*)(t1031))->s6();
            EA::IO::ReadInt32((EA::IO::IStream*)t1033, (int32_t*)&x8, 1, 0);
            t1040 = (int)((int)(x8));
            *(int*)((char*)(t1023)) = (int)(t1040);
            t1023 = (int)(t1023 + (int)4);
            t1022 = (int)(t1022 - (int)1);
        } while (t1022 != (int)0);
    }
    t1043 = true;
    return (bool)(t1043);
}

struct il2c_vc0_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00f27200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f27200
extern "C" void fn27200(void* a, void* b) throw(...)
{
    int x8;
    int t1010 = (*(int*)((char*)b + 4) - *(int*)b) >> 2;
    int t1011 = (int)((il2c_vc0_s00f27200*)a)->s8();
    int t1015 = t1011;
    il2c_vc1_s00f27200* __restrict rq1 = (il2c_vc1_s00f27200*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)b;
    int t1025 = *(int*)((char*)b + 4);
    if (t1024 != t1025) {
        do {
            int t1029 = (int)((il2c_vc2_s00f27200*)a)->s8();
            il2c_vc3_s00f27200* __restrict rq2 = (il2c_vc3_s00f27200*)t1029;
            *(int*)&(x8) = *(int*)t1024;
            int t1034 = t1029;
            int t1036 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1036, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00f27200*)a)->s7();
            t1024 = t1024 + 4;
        } while (t1024 != t1025);
    }
    ((il2c_vc5_s00f27200*)a)->s7();
}

#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cIObjectDatabaseIStream.h"
struct ValueKey { uint32_t instance, type, group; };
float FUN_00eeebd0(ValueKey key, float scale);                          // 0x00eeebd0, the size of an editor model
extern uint32_t gScenarioDefaultsGroup;                                 // 0x015adad8
struct Attribute;
extern Attribute gSimulatorAttributes[];                                // 0x015ae888
struct ScenarioPropertyListRef {                                        // EA::AutoRefCount<SP::cPropertyList>
    SP::cPropertyList* mpObject;
    ScenarioPropertyListRef() : mpObject(0) {}
    ~ScenarioPropertyListRef() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** operator&()
    {
        if (mpObject) {
            SP::cPropertyList* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct ScenarioAct {                                                    // one act's settings, 0x4e0 bytes
    bool  mField0;                                                      // +0x000
    bool  mUseDefaultRadius;                                            // +0x001
    char  pad002[0x488 - 2];
    float mSize;                                                        // +0x488
    float mRadius;                                                      // +0x48c
    char  pad490[0x4e0 - 0x490];
};
struct ScenarioKey {
    uint32_t instance, type, group;
    ScenarioKey() {}
    ScenarioKey(uint32_t i, uint32_t t, uint32_t g) : instance(i), type(t), group(g) {}
};
struct ScenarioClass {                                                  // 0x27e8 bytes with its ID
    ScenarioKey mAsset;                                                 // +0x00
    char        pad0c[4];
    int         mField10;                                               // +0x10
    int         mField14;                                               // +0x14
    int         mField18;                                               // +0x18
    char        pad1c[0x70 - 0x1c];
    ScenarioAct* mpActsBegin;                                           // +0x70
    ScenarioAct* mpActsEnd;                                             // +0x74
    char        pad78[0x27c4 - 0x78];
    ScenarioKey mOldAsset;                                              // +0x27c4
    int         mOldField18;                                            // +0x27d0
    int         pad27d4;
    int         mOldField10;                                            // +0x27d8
    int         mOldField14;                                            // +0x27dc
    int  NumActs() const { return (int)(mpActsEnd - mpActsBegin); }
    bool Read(SP::cIObjectDatabaseIStream& stream);                     // 0x00f27430
};
// @ 0x00f27430
// Reads the class and brings what older versions of the game wrote up to date.
bool ScenarioClass::Read(SP::cIObjectDatabaseIStream& stream)
{
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gSimulatorAttributes, 0x1a80d26);
    const bool result = serializer.Serialize(stream);
    if (stream.GetGameSerializationVersion() < 13) {
        switch (mAsset.type) {
        case 0x2399be55:
        case 0x24682294:
        case 0x2b978c46:
        case 0x476a98c7:
            for (int i = 0; i < NumActs(); ++i) {
                if (mpActsBegin[i].mUseDefaultRadius) {
                    ScenarioPropertyListRef defaults;
                    SP::PropertyManager()->GetPropertyList(0x2980610e, gScenarioDefaultsGroup, &defaults);
                    if (defaults.mpObject) {
                        int count = 0;
                        float* values = 0;
                        SP::GetPropertyAsFloatArray(defaults.mpObject, 0xf69d44ec, &count, &values);
                        if (values && count > 0)
                            mpActsBegin[i].mRadius = values[count - 1];
                    }
                } else {
                    const float scale = FUN_00eeebd0(*(ValueKey*)&mAsset, 1.0f);
                    mpActsBegin[i].mRadius = mpActsBegin[i].mSize / scale;
                }
            }
            break;
        }
    }
    if (stream.GetGameSerializationVersion() < 15) {
        mAsset = mOldAsset;
        mField10 = mOldField10;
        mField14 = mOldField14;
        mField18 = mOldField18;
        mOldAsset = ScenarioKey(0, 0, 0);
        mOldField10 = -1;
        mOldField14 = -1;
        mOldField18 = -1;
    }
    return result;
}

struct il2c_vc0_s00f27670 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00f27670 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00f27670 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00f27670 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00f27670 {
    virtual void s0();
    virtual void s1();
};


// @ 0x00f27670
bool __fastcall fn27670(void* data)
{
    char* self = (char*)data;
    int t1003;
    int t1004;
    int v_l8;
    int t1007;
    int t1010;
    int t1011;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    bool t1039;
    bool t1045;
    bool t1055;
    t1003 = (int)((int)(self));
    t1004 = ::ResourceKeyToIcon((int*)t1003);
    if (t1004 == (int)(-816445030)) {
        v_l8 = (int)((int)0);
        t1007 = (int)SP::PropertyManager();
        t1010 = (int)(v_l8);
        t1011 = (int)(t1007);
        if (t1010 != (int)0) {
            il2c_vc0_s00f27670* __restrict rq1 = (il2c_vc0_s00f27670*)(t1010);
            v_l8 = (int)((int)0);
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1022 = (int)(t1011);
        t1023 = (int)((il2c_vc1_s00f27670*)(t1022))->s11((int)((int)(*(int*)((char*)(t1003)))), (int)((int)(*(int*)((char*)(t1003) + 8))), (int)((int)((int)&v_l8)));
        t1026 = (int)(v_l8);
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1027 = (int)((int)0);
            if (t1026 != (int)0) {
                t1031 = (int)((il2c_vc2_s00f27670*)(t1026))->s9((int)((int)513835831), (int)((int)((int)&v_l4)));
                if ((unsigned char)(t1031) != (unsigned char)0) {
                    t1034 = (int)(v_l4);
                    if ((unsigned short)*(unsigned short*)((char*)(t1034) + 18) == (unsigned short)10) {
                        t1035 = (int)((EA::Variant*)t1034)->GetUint32();
                        t1027 = (int)(*(int*)((char*)(t1035)));
                    }
                }
                t1026 = (int)(v_l8);
            }
            t1039 = ((int)(t1027) == (int)((int)11));
            if (t1026 != (int)0) {
                ((il2c_vc3_s00f27670*)(t1026))->s1();
            }
            t1045 = t1039;
            return t1045;
        }
        if (t1026 != (int)0) {
            ((il2c_vc4_s00f27670*)(t1026))->s1();
        }
    }
    t1055 = false;
    return (bool)(t1055);
}

struct il2c_vc0_s00f27730 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00f27730 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00f27730 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00f27730 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00f27730 {
    virtual void s0();
    virtual void s1();
};


// @ 0x00f27730
bool __fastcall fn27730(void* data)
{
    char* self = (char*)data;
    int t1003;
    int t1004;
    int v_l8;
    int t1007;
    int t1010;
    int t1011;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    bool t1039;
    bool t1045;
    bool t1055;
    t1003 = (int)((int)(self));
    t1004 = ::ResourceKeyToIcon((int*)t1003);
    if (t1004 == (int)(-816445030)) {
        v_l8 = (int)((int)0);
        t1007 = (int)SP::PropertyManager();
        t1010 = (int)(v_l8);
        t1011 = (int)(t1007);
        if (t1010 != (int)0) {
            il2c_vc0_s00f27730* __restrict rq1 = (il2c_vc0_s00f27730*)(t1010);
            v_l8 = (int)((int)0);
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1022 = (int)(t1011);
        t1023 = (int)((il2c_vc1_s00f27730*)(t1022))->s11((int)((int)(*(int*)((char*)(t1003)))), (int)((int)(*(int*)((char*)(t1003) + 8))), (int)((int)((int)&v_l8)));
        t1026 = (int)(v_l8);
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1027 = (int)((int)0);
            if (t1026 != (int)0) {
                t1031 = (int)((il2c_vc2_s00f27730*)(t1026))->s9((int)((int)513835831), (int)((int)((int)&v_l4)));
                if ((unsigned char)(t1031) != (unsigned char)0) {
                    t1034 = (int)(v_l4);
                    if ((unsigned short)*(unsigned short*)((char*)(t1034) + 18) == (unsigned short)10) {
                        t1035 = (int)((EA::Variant*)t1034)->GetUint32();
                        t1027 = (int)(*(int*)((char*)(t1035)));
                    }
                }
                t1026 = (int)(v_l8);
            }
            t1039 = ((int)(t1027) == (int)((int)12));
            if (t1026 != (int)0) {
                ((il2c_vc3_s00f27730*)(t1026))->s1();
            }
            t1045 = t1039;
            return t1045;
        }
        if (t1026 != (int)0) {
            ((il2c_vc4_s00f27730*)(t1026))->s1();
        }
    }
    t1055 = false;
    return (bool)(t1055);
}

struct il2c_vc0_s00f277f0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00f277f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00f277f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00f277f0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00f277f0 {
    virtual void s0();
    virtual void s1();
};


// @ 0x00f277f0
bool StrObj::fn277f0()
{
    char* self = (char*)this;
    int t1003;
    int v_l8;
    int t1007;
    int t1010;
    int t1017;
    int t1020;
    int t1023;
    int t1027;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    int t1039;
    bool t1045;
    int t1047;
    bool t1053;
    char* __restrict rp_self = (char*)self;
    t1003 = ::ResourceKeyToIcon((int*)self);
    if (t1003 == -816445030) {
        v_l8 = 0;
        t1007 = (int)SP::PropertyManager();
        t1010 = v_l8;
        if (t1010 != 0) {
            il2c_vc0_s00f277f0* __restrict rq1 = (il2c_vc0_s00f277f0*)t1010;
            v_l8 = 0;
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1017 = *(int*)(rp_self + 8);
        t1020 = *(int*)rp_self;
        t1023 = (int)((il2c_vc1_s00f277f0*)t1007)->s11(t1020, t1017, (int)&v_l8);
        if ((unsigned char)t1023 != (unsigned char)0) {
            t1027 = v_l8;
            if (t1027 == 0) {
                t1053 = false;
                return (bool)t1053;
            }
            t1031 = (int)((il2c_vc2_s00f277f0*)t1027)->s9(513835831, (int)&v_l4);
            if ((unsigned char)t1031 != (unsigned char)0) {
                t1034 = v_l4;
                if ((unsigned short)*(unsigned short*)((char*)t1034 + 18) == (unsigned short)10) {
                    t1035 = (int)((EA::Variant*)t1034)->GetUint32();
                    if ((unsigned int)*(int*)(char*)t1035 > (unsigned int)0) {
                        if ((unsigned int)*(int*)(char*)t1035 <= (unsigned int)5) {
                            t1039 = v_l8;
                            if (t1039 != 0) {
                                ((il2c_vc3_s00f277f0*)t1039)->s1();
                            }
                            t1045 = true;
                            return (bool)t1045;
                        }
                    }
                }
            }
        }
        t1047 = v_l8;
        if (t1047 != 0) {
            ((il2c_vc4_s00f277f0*)t1047)->s1();
        }
    }
    t1053 = false;
    return (bool)t1053;
}

struct PlanetSimStatePredicate {
  bool Test(); // 0x00f277f0
};

// @ 0x00f278b0
bool StrObj::fn278b0()
{
  if (ResourceKeyToIcon((int*)this) == (int)0xcf56099a) {
    uint type = f00;
    if (type == 0x90c48d09 || type == 0x3144b430
        || reinterpret_cast<PlanetSimStatePredicate*>(this)->Test())
      return true;
  }
  return false;
}

// @ 0x00f278f0
bool fn278f0(int* range)
{
  if ((range[1] - range[0]) / 0x44 == 0) return false;
  for (int i = 0; i < (range[1] - range[0]) / 0x44; ++i) {
    ObjD* e = (ObjD*)(range[0] + i * 0x44);
    TextObj* t = &e->t;
    int len;
    if (t->id28 != 0 && t->id24 != 0)
      len = (int)wcslen(t->cs.c_str());
    else
      len = t->ws.e - t->ws.b;
    if (len != 0) return true;
  }
  return false;
}

// What a scenario refers to: an asset by key, by local asset id, or by its Sporepedia server id (-1 = not known).
struct cScenarioResource {
    EA::ResourceMan::Key mKey;                                           // +0x00
    unsigned int mAssetId;                                               // +0x0c
    uint64_t mServerId;                                                  // +0x10
};
struct AssetKey3;
struct Vec3i;
bool fn25a40(AssetKey3* key, unsigned* pID);                             // 0x00f25a40
bool fn25930(void* serverIdLow, void* serverIdHigh, Vec3i* out);         // 0x00f25930
extern "C" SP::cPollinator* Pollinator_0067cb30();                       // 0x0067cb30
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }            // 0x0067dcd0
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20
struct Unknown;
void* QueryA(Unknown**);                                                 // 0x00421eb0
struct IRefCountPtr {                                                    // constructor out of line at 0x00572660
    EA::COM::IUnknown32* mpObject;
    __declspec(noalias) IRefCountPtr(EA::COM::IRefCount* p);
};
struct Bits128 { uint32_t w[4]; };                                       // eastl::bitset<128>
struct PartObj {                                                         // the editor resource's validity query
    void* CalculateValidity(void* out, Bits128 tests, bool b);           // 0x004bac30
};
extern "C" bool FUN_004f3d60(Bits128 a, Bits128 b) throw(...);           // 0x004f3d60: no bit in common
extern Bits128 g_15dab18;                                                // 0x015dab18
struct cValidityResourceRef : IRefCountPtr {
    cValidityResourceRef(void* p) : IRefCountPtr((EA::COM::IRefCount*)p) {}
    ~cValidityResourceRef() { if (mpObject) ((EA::ResourceMan::Resource*)mpObject)->Release(); }
};

static inline SP::Pollen::PollinatorAssetDirectory* ScenarioAssetDirectory()
{
    return reinterpret_cast<SP::Pollen::PollinatorAssetDirectory*>(Pollinator_0067cb30()->mpAsssetDirectory);
}

// EA::AutoRefCount<Resource> as GetResource's out parameter, kept inline here.
struct cResourceOutRef {
    EA::ResourceMan::Resource* mpObject;
    cResourceOutRef() : mpObject(0) {}
    __forceinline ~cResourceOutRef() { if (mpObject) mpObject->Release(); }
    __forceinline EA::ResourceMan::Resource** AsOutParam()
    {
        if (mpObject) {
            EA::ResourceMan::Resource* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};

// @ 0x00f27990
// Does the referenced asset pass the tests in `flags`?  Low nibble: what the asset may be (0 = anything),
// 0xf00: where it must come from, 0x30000: whether it may or must not use the checked validity bits.
bool fn27990(const cScenarioResource* resource, int flags)
{
    bool result = true;
    // Reading the flags through a reference keeps their stack slot in use for the whole function.
    const int& flagsRef = flags;
    uint64_t serverId = resource->mServerId;
    EA::ResourceMan::Key key = resource->mKey;
    int kind;
    {
        unsigned int assetId = resource->mAssetId;
        kind = flagsRef & 0xf;
        if (kind == 0)
            kind = 0xf;

        if (serverId == (uint64_t)-1) {
            if (assetId != 0)
                fn25a40((AssetKey3*)&key, &assetId);
            SP::cPollinator* pollinator = Pollinator_0067cb30();
            reinterpret_cast<SP::Pollen::PollinatorAssetDirectory*>(pollinator->mpAsssetDirectory)
                ->GetServerId(key, &serverId, true);
        }
    }

    if (serverId != (uint64_t)-1) {
        if (!(kind & 4))
            result = false;
    } else if (key.mInstance == 0) {
        result = false;
    } else if (IsBakeableType(key.mType, 1)) {
        int state = SP::Pollen::GetAssetState(key);
        if (state == 0) {
            if (!(kind & 1))
                result = false;
        } else if (state == 1 || state == 2) {
            if (!(kind & 2))
                result = false;
        }
    } else if (!(kind & 8)) {
        result = false;
    }

    if (result) {
        int source = flagsRef & 0xf00;
        if (source != 0 && source != 0xf00) {
            if (serverId != (uint64_t)-1) {
                EA::ResourceMan::Key localKey;
                if (fn25930((void*)(unsigned int)serverId, (void*)(unsigned int)(serverId >> 32), (Vec3i*)&localKey)) {
                    if (SP::ResourceManager()->GetResource(localKey, 0, 0, 0, 0, 0)) {
                        if (!(source & 0x100))
                            result = false;
                    } else if (ScenarioAssetDirectory()->IsPending2(serverId)) {
                        if (!(source & 0x800))
                            result = false;
                    } else if (!(source & 0x400)) {
                        result = false;
                    }
                } else if (!(source & 0x200)) {
                    result = false;
                }
            } else if (SP::ResourceManager()->GetResource(key, 0, 0, 0, 0, 0)) {
                if (!(source & 0x100))
                    result = false;
            } else if (!(source & 0x800)) {
                result = false;
            }
        }
    }

    if (result) {
        int validity = flagsRef & 0x30000;
        if (validity != 0 && validity != 0x30000) {
            if (IsBakeableType(key.mType, 0)) {
                EA::ResourceMan::Key localKey = key;
                result = false;
                if (serverId != (uint64_t)-1)
                    fn25930((void*)(unsigned int)serverId, (void*)(unsigned int)(serverId >> 32), (Vec3i*)&localKey);
                cResourceOutRef resourceRef;
                if (SP::ResourceManager()->GetResource(localKey, resourceRef.AsOutParam(), 0, 0, 0, 0)) {
                    cValidityResourceRef editorResource(QueryA((Unknown**)&resourceRef));
                    if (editorResource.mpObject) {
                        Bits128 bits;
                        reinterpret_cast<PartObj*>(editorResource.mpObject)->CalculateValidity(&bits, g_15dab18, true);
                        if (FUN_004f3d60(bits, g_15dab18)) {
                            if (validity & 0x10000)
                                result = true;
                        } else if (validity & 0x20000) {
                            result = true;
                        }
                    }
                }
            } else if (validity & 0x20000) {
                result = false;
            }
        }
    }
    return result;
}

namespace s00f338c0 { struct CPL; struct PObj { void resetParent(CPL* p); }; }   // 0x00f33bb0
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }   // 0x00b3d350
template <> EA::Variant& EA::Variant::operator=<unsigned int>(const unsigned int& v);   // 0x00427fd0
struct il2c_vc0_s00f27d80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc1_s00f27d80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f27d80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};

extern "C" unsigned char g_016c7aa4[];

// @ 0x00f27d80
void __fastcall fn27d80(void* data)
{
    char* self = (char*)data;
    int t1000;
    int t1003;
    int t1004;
    int t1010;
    int t1014;
    int t1017;
    int t1020;
    int t1023;
    int v_l24;
    int t1024;
    int t1025;
    int t1026;
    int v_l20[5];
    int t1032;
    int t1033;
    unsigned char t11;
    int t1038;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1003 = (int)((int)(self) + (int)24);
    t1004 = (int)(*(int*)((char*)(t1000) + 24));
    ((s00f338c0::PObj*)t1004)->resetParent((s00f338c0::CPL*)t1003);
    t1010 = (int)(t1003);
    ((il2c_vc0_s00f27d80*)(t1010))->s7((int)((int)44631991));
    t1014 = (int)SP::PlanetModel();
    t1017 = (int)(*(int*)((char*)(t1014) + 36));
    t1020 = (int)((il2c_vc1_s00f27d80*)(t1017))->s6();
    t1023 = (int)((int)0);
    v_l24 = (int)(t1020);
    t1024 = (int)((int)&v_l24);
    (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1023));
    t1025 = (int)((int)0);
    t1026 = (int)((int)&v_l20);
    (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1025));
    ((EA::Variant*)t1026)->operator=<unsigned int>(*(const unsigned int*)t1024);
    t1032 = (int)((int)&v_l20);
    t1033 = (int)(t1003);
    ((il2c_vc2_s00f27d80*)(t1033))->s5((int)((int)44631991), (int)(t1032));
    t11 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
    if (t11 != (unsigned char)0) {
        t1038 = (int)((int)&v_l20);
        ((EA::Variant*)t1038)->Destruct(false);
    }
    return;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc3_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc4_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(int, int);
};
struct il2c_vc5_s00f27e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28(int);
};
struct il2c_vc6_s00f27e00 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" int __cdecl ObjectTemplateDB_0067cb40(...);
struct il2c_S3_s00f27e00 { int m[3]; };
// @ 0x00f27e00
void fn27e00(void* a)
{
    int x4;
    int t1003, t1004, t1005;
    int v_l12[3];
    *(il2c_S3_s00f27e00*)((char*)(&v_l12) + 0) = *(il2c_S3_s00f27e00*)((char*)a + 0);
    (v_l12[1]) = 275630583;
    *(int*)&(x4) = 0;
    int t1006 = (int)SP_GetSaveArea((unsigned int)((unsigned int)&FUN_011ac19c));
    int t1009 = t1006;
    if (t1009 != 0) {
        if ((int)x4 != 0) {
            il2c_vc0_s00f27e00* __restrict rq1 = (il2c_vc0_s00f27e00*)x4;
            *(int*)&(x4) = 0;
            _ReadWriteBarrier();
            rq1->s2();
        }
        t1006 = (int)((il2c_vc1_s00f27e00*)t1009)->s13(((int)&v_l12), ((int)&x4), 2, 2, 1, 0);
        if ((unsigned char)t1006 != (unsigned char)0) {
            ((il2c_vc2_s00f27e00*)x4)->s9();
            ((il2c_vc3_s00f27e00*)t1009)->s9();
            ((il2c_vc4_s00f27e00*)ObjectTemplateDB_0067cb40())->s29((int)a, 0);
            t1006 = (int)((il2c_vc5_s00f27e00*)ObjectTemplateDB_0067cb40())->s28((int)a);
        }
    }
    if ((int)x4 != 0) {
        t1006 = (int)((il2c_vc6_s00f27e00*)x4)->s2();
    }
}

// @ 0x00f27ec0  (defined in MoreSmallFunctions.cpp as extern "C" FUN_00f27ec0)

struct Attribute;
extern Attribute gSimulatorAttributes[];  // 0x015ae888
struct Raw_f27ee0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual void* GetRaw();            // +0x18
};
struct Out_f27ee0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void Done();                          // +0x1c
    virtual Raw_f27ee0* GetStream();              // +0x20
};
static inline void WriteU32_f27ee0(void* raw, unsigned int v)
{
    EA::IO::WriteUint32((EA::IO::IStream*)raw, &v, 1, 0);
}
// @ 0x00f27ee0
extern "C" void fn27ee0(void* p1, u8** p2) throw(...)
{
    Out_f27ee0* out = (Out_f27ee0*)p1;
    int count = (int)((char*)p2[1] - (char*)p2[0]) / 0x27e8;
    WriteU32_f27ee0(out->GetStream()->GetRaw(), count);
    u8* f = p2[0];
    u8* l = p2[1];
    if (f != l) {
        do {
            WriteU32_f27ee0(out->GetStream()->GetRaw(), *(unsigned int*)f);
            out->Done();
            SP::cVarListSerializer ser(f + 8, (SP::cDataSerializerGeneric*)gSimulatorAttributes, 0x01a80d26);
            ser.Serialize(*(SP::cIObjectDatabaseOStream*)p1);
            out->Done();
            f += 0x27e8;
        } while (f != l);
    }
    out->Done();
}

// @ 0x00f27fc0
int fn27fc0(int begin, int end, uint* key)
{
  int n = (end - begin) / 0x18;
  while (n > 0) {
    int half = n >> 1;
    uint* mid = (uint*)(begin + half * 0x18);
    bool less;
    if (*mid != key[0])
      less = *mid < key[0];
    else if (mid[2] != key[2])
      less = mid[2] < key[2];
    else
      less = mid[1] < key[1];
    if (less) {
      begin = (int)(mid + 6);
      n = n + (-1 - half);
    } else {
      n = half;
    }
  }
  return begin;
}

// @ 0x00f280b0
Zeroed* Zeroed::fn280b0()
{
  f00 = 0.0f;
  _ReadWriteBarrier();
  f04 = 0.0f; f08 = 0.0f; f0c = 0.0f;
  f10 = 0.0f; f14 = 0.0f; f18 = 0.0f;
  i1c = 0; i20 = 0; i24 = 0; i30 = 0;
  return this;
}

// @ 0x00f280f0
CStr::~CStr()
{
  if (((((int)(mEnd2 - mBegin2)) & ~1) > 2) && mBegin2) operator delete[](mBegin2);
  if (((((int)(mEnd1 - mBegin1)) & ~1) > 2) && mBegin1) operator delete[](mBegin1);
  ((SP::cString*)this)->~cString();
}

// @ 0x00f28140
void Vec18::reserve(unsigned n)
{
  unsigned capCount = (unsigned)((cap - begin) / 0x18);
  if (n > capCount) {
    char* p;
    if (n)
      p = (char*)operator new[](n * 0x18, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    else
      p = 0;
    Obj15_20200((Vertex3D*)begin, (Vertex3D*)end, (Vertex3D*)p);
    if (begin)
      operator delete[](begin);
    unsigned count = (unsigned)((end - begin) / 0x18);
    begin = p;
    end = p + count * 0x18;
    cap = p + n * 0x18;
  }
}

// @ 0x00f28280
void Vec38::reserve(unsigned n)
{
  unsigned capCount = (unsigned)((cap - begin) / 0x38);
  if (n > capCount) {
    char* p;
    if (n)
      p = (char*)operator new[](n * 0x38, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    else
      p = 0;
    FUN_00f25ea0(begin, end, p);
    if (begin && ((AllocHdr*)begin)[-1].mOwner != 0)
      operator delete[](begin);
    unsigned count = (unsigned)((end - begin) / 0x38);
    begin = p;
    end = p + count * 0x38;
    cap = p + n * 0x38;
  }
}

// @ 0x00f28380
namespace Simulator {
bool ToXmlScenarioResource(void* writer, const char* name, void* value)
{
    return WriteScenarioField(writer, name, value, L"cScenarioResource", WriteScenarioResource);
}
}

// @ 0x00f28480
namespace Simulator {
bool ToXmlScenarioClass(void* writer, const char* name, void* value)
{
    return WriteScenarioField(writer, name, value, L"cScenarioClass", WriteScenarioClass);
}
}

// @ 0x00f28580
namespace Simulator {
bool ToXmlScenarioAct(void* writer, const char* name, void* value)
{
    return WriteScenarioField(writer, name, value, L"cScenarioAct", WriteScenarioAct);
}
}

// @ 0x00f28680
namespace Simulator {
bool ToXmlScenarioGoal(void* writer, const char* name, void* value)
{
    return WriteScenarioField(writer, name, value, L"cScenarioGoal", FUN_00f26770);
}
}

// @ 0x00f28780
namespace Simulator {
bool ToXmlScenarioClassAct(void* writer, const char* name, void* value)
{
    return WriteScenarioField(writer, name, value, L"cScenarioClassAct", FUN_00f26810);
}
}

// @ 0x00f28880
extern "C" bool fn28880(ISer* ser, const char* name, TextObj* obj) throw(...)
{
  if (obj == 0 || obj->IsEmpty()) return 1;
  {
    Simulator::ScenarioFieldName field(
        name ? EA::ConvertToString16(name, -1) : Simulator::ScenarioFieldName());
    if (!field.empty()) ser->s0(field.c_str());
    ser->s3((obj->id28 != 0 && obj->id24 != 0) ? obj->cs.c_str() : obj->ws.b);
    if (!field.empty()) ser->s1(field.c_str());
  }
  return 1;
}

// @ 0x00f289d0
bool fn289d0(ISer* ser, const char* name, ObjD* q)
{
  if (q == 0 || q->t.IsEmpty()) return true;
  Simulator::ScenarioFieldName field(
      name ? EA::ConvertToString16(name, -1) : Simulator::ScenarioFieldName());
  if (!field.empty()) ser->s0(field.c_str());
  ser->s0(L"cScenarioDialog");
  fn28880(ser, "text", &q->t);
  ser->s1(L"cScenarioDialog");
  if (!field.empty()) ser->s1(field.c_str());
  return true;
}

// @ 0x00f28b30
Obj8c* Obj8c::init()
{
  f00 = 0;
  CStrCtor& s = cs;
  s.ctor();
  s.firstString.b = gEmptyString16;
  s.firstString.e = gEmptyString16;
  _ReadWriteBarrier();
  s.firstString.c = gEmptyString16 + 1;
  _ReadWriteBarrier();
  s.a24 = 0;
  s.a28 = 0;
  _ReadWriteBarrier();
  s.secondString.b = gEmptyString16;
  s.secondString.e = gEmptyString16;
  s.secondString.c = gEmptyString16 + 1;
  a40 = 0;
  return this;
}

static inline unsigned WideTextLength(const wchar_t* text)
{
    const wchar_t* end = text;
    while (*end) ++end;
    return (unsigned)(end - text);
}

// @ 0x00f28b80
bool BigObj::FinalizeString(WStr* out)
{
  TextObj* obj = &txt;
  bool empty = obj->IsEmpty();
  if (!empty) {
    const wchar_t* s =
        (obj->id28 != 0 && obj->id24 != 0) ? obj->cs.c_str() : obj->ws.b;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign((wchar_t const*)s, (wchar_t const*)(s + WideTextLength(s)));
    return true;
  }
  return FUN_00eeea50((AssetRef*)this, (EditorObject*)out);
}

// @ 0x00f28c10
ObjC* ObjC::fn28c10(short* p)
{
  f24 = 0;
  const wchar_t* q = (const wchar_t*)p;
  while (*q) ++q;
  int len = (int)(q - (const wchar_t*)p);
  ((eastl::basic_string<wchar_t, eastl::allocator>*)&s)->assign((const wchar_t*)p, (const wchar_t*)p + len);
  return this;
}

// 0x00f28c50: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f28c50/s00f28c50.cpp
int TextObj::fn28c50(void* stream)
{
  SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)gTextObjVarList, 0x1a80d26);
  if (!ser.Serialize(*(SP::cIObjectDatabaseIStream*)stream)) return 0;
  if (id24 != 0 && id28 != 0) {
    SP::cString tmp(id24, id28, 0);
    cs = tmp;
    ws.append((const wchar_t*)0x13ec468);
  }
  return 1;
}

struct cVarListSerializer_s00f2_8c50 {
    void Ctor(unsigned int inst, unsigned int dat, unsigned int sig);    // 0x00692f90
};
struct cNameString_s00f2_8c50 {
    int  Set(unsigned int id, unsigned int table, unsigned int text);    // 0x006b5770
};

// @ 0x00f28c50
extern const wchar_t kEmptyString16[];
extern "C" bool __fastcall FUN_00f28c50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int v_l2580[645];
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int v_l2600[5];
    int t1016;
    int t1017;
    int t1021;
    int t1025;
    bool t1028;
    bool t1030;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)&v_l2580);
    ((cVarListSerializer_s00f2_8c50*)(t1003))->Ctor(t1002, (unsigned int)((int)gTextObjVarList), (unsigned int)27790630);
    t1007 = (int)(a4);
    t1008 = (int)((int)&v_l2580);
    t1011 = (int)((SP::cVarListSerializer*)(t1008))->Serialize(*(SP::cIObjectDatabaseIStream*)(t1007));
    if ((unsigned char)(t1011) != (unsigned char)0) {
        t1012 = *(int*)((char*)(t1002) + 40);
        if (t1012 != 0) {
            t1011 = *(int*)((char*)(t1002) + 36);
            if (t1011 != 0) {
                t1013 = (int)((int)&v_l2600);
                t1016 = (int)((cNameString_s00f2_8c50*)(t1013))->Set(t1011, t1012, (unsigned int)0);
                t1017 = t1002;
                ((SP::cString*)(t1017))->operator=(*(SP::cString*)(t1016));
                t1021 = (int)((int)&v_l2600);
                ((SP::cString*)(t1021))->~cString();
                t1025 = t1002 + 20;
                t1011 = 0; ((WStr*)(t1025))->append(kEmptyString16);
            }
        }
        t1028 = true;
        return (bool)(t1028);
    }
    t1030 = false;
    return (bool)(t1030);
}

struct il2c_vc0_s00f28ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f28ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f28ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct C_00692900_s00f28ce0 { void FUN_00692900(unsigned int); };
struct C_00692f90_s00f28ce0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f28ce0
extern "C" void fn28ce0(ISer* ser, int* vec) throw(...)
{
    int t1007, t1023, t1026, t1032, t1033, t1034, t1036, t1044;
    unsigned char t19;
    int t1047, t1048;
    unsigned char t21;
    int t1004 = *(int*)((char*)vec + 20);
    int t1005 = *(int*)((char*)vec + 4);
    if ((unsigned int)t1004 < 1073741823) {
        t1007 = (t1004 * 568) + *(int*)(char*)vec;
    } else {
        t1007 = t1005;
    }
    {
        int v_l2584;
        int t1013 = (int)((int(__cdecl*)(...))&FUN_00ef1990)(t1007, t1005, v_l2584);
        int t1017 = (int)((il2c_vc0_s00f28ce0*)ser)->s8();
        int t1021 = t1017;
        il2c_vc1_s00f28ce0* __restrict rq1 = (il2c_vc1_s00f28ce0*)t1017;
        v_l2584 = t1013;
        t1023 = (int)rq1->s6();
        t1026 = (int)&v_l2584;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1023, (unsigned int const *)t1026, 1, 0);
    int t1030 = *(int*)((char*)vec + 20);
    if ((unsigned int)t1030 < 1073741823) {
        t1032 = (t1030 * 568) + *(int*)(char*)vec;
    } else {
        t1032 = *(int*)((char*)vec + 4);
    }
    t1033 = *(int*)((char*)vec + 4);
    t1034 = t1032;
    if (t1033 != t1032) {
        do {
            int v_l2580[645];
            t1036 = (int)&v_l2580;
            ((C_00692f90_s00f28ce0*)t1036)->FUN_00692f90((unsigned int)(((int)(t1034 + 4))), (unsigned int)((int)(*(unsigned char(*)[1])&g_015aefd0)), 27790630);
            ((SP::cVarListSerializer*)((C_00692900_s00f28ce0*)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)ser);
            do {
                t1044 = t1034;
                t1034 = t1034 + 568;
                t19 = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)t1044))) >> 30))) & (unsigned char)1);
            } while (t19 == 0 && (t1047 = (int)(*(int*)t1034), t1048 = (int)((unsigned int)t1047 >> 31), t21 = (unsigned char)((unsigned char)t1048 & 1), t21 != 0));
        } while (t1033 != t1034);
    }
    ((il2c_vc2_s00f28ce0*)ser)->s7();
}

// @ 0x00f28dd0
E38* Vec38_s00f2_8680::erase(E38* first, E38* last)
{
  E38* stop = e;
  E38* d = first;
  E38* s = last;
  while (s != stop) {
    *d = *s;
    ++d;
    ++s;
  }
  e = stop - (last - first);
  return first;
}

// @ 0x00ff03d0
namespace SP {
bool sGetIndexFromModelType(uint32_t modelType, uint32_t* pIndex)
{
    for (int i = 0; i < 16; ++i) {
        if (modelType == (uint32_t)sStoredModelKeys[i]) {
            *pIndex = (uint32_t)i;
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00ff0400
namespace SP {
int cCityData_s00fe_ff80::GetPercent() const
{
    int nTotal = mField20 + mNumBuildings;
    if (nTotal != 0)
        return (mField20 * 1000) / nTotal;
    return 1000;
}
}  // namespace SP

// @ 0x00ff0430
namespace SP {
void cCityData_s00fe_ff80::SetKey(const cInt3* pKey)
{
    mKey.x = pKey->x;
    mKey.y = pKey->y;
    mKey.z = pKey->z;
}
}  // namespace SP

namespace SP {
static inline void WriteCityNameWord(EA::ResourceMan::Record* pWriter, uint16_t nWord)
{
    EA::IO::IStream* pPos = pWriter->GetStream();
    EA::IO::WriteUint16(pPos, &nWord, 1, 0);
}
}

// @ 0x00ff0450
namespace SP {
void cCityData_s00fe_ff80::Write(cOutStream* pStream)
{
    for (int i = 0; i < 14; ++i) {
        EA::ResourceMan::Record* pWriter = pStream->GetWriter();
        WriteCityNameWord(pWriter, mName[i]);
    }
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gCityVarList, 0x1a80d26);
    serializer.Serialize((*(SP::cIObjectDatabaseOStream*)(pStream)));
}
}  // namespace SP

// @ 0x00ff04d0
namespace SP {
void cCityData_s00fe_ff80::WriteRaw(cOutStream* pStream)
{
    for (int i = 0; i < 14; ++i) {
        EA::ResourceMan::Record* pWriter = pStream->GetWriter();
        EA::IO::IStream* pPos = pWriter->GetStream();
        EA::IO::ReadUint16(pPos, &mName[i], 1, 0);
    }
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gCityVarList, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pStream);
}
}  // namespace SP

// @ 0x00ff05d0
namespace SP {
extern "C" bool sWriteUint16(cOutStream* pStream, const uint16_t* pValue) throw(...)
{
    EA::ResourceMan::Record* pWriter = pStream->GetWriter();
    uint16_t nWord = *pValue;
    EA::IO::IStream* pPos = pWriter->GetStream();
    EA::IO::WriteUint16(pPos, &nWord, 1, 0);
    return true;
}
}  // namespace SP

// @ 0x00ff0610
namespace SP {
cTribeData_s00fe_ff80::cTribeData_s00fe_ff80(cTribe_s00fe_ff80* pTribe)
{
    mPoliticalID = 0xffffffff;
    CopyPositionFloats(&mPosition, &gDefaultTribePosition);
    mPopulation = 0;
    mFood = 0;
    if (pTribe != 0) {
        mPoliticalID = pTribe->GetPoliticalID();
        CopyPositionWords(&mPosition, pTribe->mSpatial.GetPosition());
        mPopulation = ((::cTribe*)pTribe)->GetAdultPopulation();
        mFood = pTribe->GetFood();
    }
}
}  // namespace SP

// @ 0x00ff06a0
namespace SP {
cTribeData_s00fe_ff80::cTribeData_s00fe_ff80(int32_t nPopulation, int32_t nFood)
{
    CopyPositionFloats(&mPosition, &gDefaultTribePosition);
    mPopulation = nPopulation;
    mFood = nFood;
    if (SP::NounManager() != 0)
        mPoliticalID = ((PlanetObj*)SP::StarManager())->AllocID(0);
}
}  // namespace SP

// @ 0x00ff0700
namespace SP {
cTribeData_s00fe_ff80::cTribeData_s00fe_ff80()
{
    CopyPositionFloats(&mPosition, &gDefaultTribePosition);
    mPopulation = 0;
    mFood = 0;
    if (SP::NounManager() != 0)
        mPoliticalID = ((PlanetObj*)SP::StarManager())->AllocID(0);
}
}  // namespace SP

// @ 0x00ff0760
namespace SP {
int cCityData_s00fe_ff80::GetNumTurrets() const
{
    return CountBits(mTurretMask);
}
}  // namespace SP

// @ 0x00ff07a0
namespace SP {
cBuildingData_s00fe_ff80* cCityData_s00fe_ff80::GetBuilding(int nIndex)
{
    if (nIndex < (int32_t)(mpBuildingsEnd - mpBuildingsBegin)) {
        _ReadWriteBarrier();
        return &mpBuildingsBegin[nIndex];
    }
    return 0;
}
}  // namespace SP

// @ 0x00ff07e0
namespace SP {
void cCityData_s00fe_ff80::RemoveTurret()
{
    int nBefore = CountBits(mTurretMask);
    mTurretMask &= mTurretMask - 1;
    int nAfter = CountBits(mTurretMask);
    if (nBefore - nAfter > 0)
        --mNumBuildings;
}
}  // namespace SP

// @ 0x00ff0870
namespace SP {
int cCityData_s00fe_ff80::GetNumBuildings() const
{
    return mNumBuildings - CountBits(mTurretMask);
}
}  // namespace SP

// @ 0x00ff08b0
namespace SP {
void cCityData_s00fe_ff80::SetThreatLevel(float fLevel, cCityData_s00fe_ff80* pCity)
{
    mThreatLevel = fLevel;
    if (pCity == 0)
        return;
    if (fLevel <= 20.0f) {
        ((cPlanetModel_s00b8_d190*)pCity)->FUN_00b8d980(true);
        return;
    }
    if (!((cCityData_s00b8_d9a0*)pCity)->IsAlerted())
        return;
    uint32_t nBlocks = (uint32_t)(pCity->mpBlocksEnd - pCity->mpBlocksBegin);
    if (nBlocks > 0) {
        cCityBlock* pBlock = *pCity->mpBlocksBegin;
        ThingList& things = pBlock->mThings;
        cBuildingThing** ppThing = things.mpBegin;
        int32_t nThings = (int32_t)(things.mpEnd - ppThing);
        for (int32_t i = 0; i < nThings; ++i) {
            if ((*ppThing)->mField30 <= 20.0f)
                return;
            ++ppThing;
        }
    }
    ((cPlanetModel_s00b8_d190*)pCity)->FUN_00b8d980(false);
}
}  // namespace SP

// @ 0x00ff0940
namespace SP {
void cSelf_fe0160::CopyTerrainKeys()
{
    int32_t nSphereType = ((cTerrainSphere_s00fe_ff80*)((SP::cTerrainEditor*)NounManager())->GetCurrentTerrainSphere())->mSphereType;
    switch (nSphereType) {
    case 0x0a35d0f5:
        CopyThreeKeys(0x7d433fad, 0x8f963dcb, 0x441cd3e6);
        break;
    case 0x3360727f:
        CopyThreeKeys(0xf670aa43, 0x2a5147a9, 0x1a4e0708);
        break;
    case 0x6aeb96a1:
        CopyThreeKeys(0x9ad7d4aa, 0x1f2a25b6, 0x449c040f);
        break;
    }
}
}  // namespace SP

// @ 0x00ff0cd0
namespace SP {
cResourceKey* cSelf_fe0160::GetResourceKey(cResourceNoun* pNoun)
{
    uint32_t nIndex = 0;
    switch (pNoun->mResourceType) {
    case 0x018ea1eb:
        sGetIndexFromModelType(0x99e92f05, &nIndex);
        break;
    case 0x018ea2cc:
        sGetIndexFromModelType(0x47c10953, &nIndex);
        break;
    case 0x018eb106:
        for (int i = 0; i < 16; ++i) {
            if (sStoredModelKeys[i] == 0x4e3f7777) {
                nIndex = i;
                break;
            }
        }
        break;
    case 0x01a56aba:
        for (int i = 0; i < 16; ++i) {
            if (sStoredModelKeys[i] == 0x72c49181) {
                nIndex = i;
                break;
            }
        }
        break;
    }
    return mpModelKeys + nIndex;
}
}  // namespace SP

// @ 0x00ff0db0
namespace SP {
cSpatialSnapshot* cSpatialSnapshot::Init(cNoun* pNoun)
{
    if (pNoun != 0) {
        CopyPositionWords(&mPosition, pNoun->mSpatial.GetPosition());
        mField0c = pNoun->mFieldB1c;
        mField10 = pNoun->mFieldB20;
    }
    return this;
}
}  // namespace SP

// @ 0x00ff0df0
namespace SP {
cSpatialSnapshot& cSpatialSnapshot::Set(const cVector3* pPosition, int32_t nField0c, int32_t nField10)
{
    CopyPositionFloats(&mPosition, pPosition);
    mField0c = nField0c;
    mField10 = nField10;
    return *this;
}
}  // namespace SP

// @ 0x00ff0e20
namespace SP {
void cSelf_fe0160::Write(cOutStream* pStream)
{
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gCivVarList, 0x1a80d26);

    WriteStreamCount(pStream, mpCitiesEnd - mpCitiesBegin);
    int32_t nCities = (int32_t)(mpCitiesEnd - mpCitiesBegin);
    for (int32_t i = 0; i < nCities; ++i)
        mpCitiesBegin[i]->Write(pStream);

    WriteStreamCount(pStream, mpVehiclesEnd - mpVehiclesBegin);
    int32_t nVehicles = (int32_t)(mpVehiclesEnd - mpVehiclesBegin);
    for (int32_t i = 0; i < nVehicles; ++i) {
        SP::cVarListSerializer vehicleSerializer(mpVehiclesBegin[i], (SP::cDataSerializerGeneric*)gVehicleVarList, 0x1a80d26);
        vehicleSerializer.Serialize((*(SP::cIObjectDatabaseOStream*)(pStream)));
    }
    serializer.Serialize((*(SP::cIObjectDatabaseOStream*)(pStream)));
}
}  // namespace SP

namespace SP {
static inline void WriteWriterUint32(EA::ResourceMan::Record* pWriter, uint32_t nVal)
{
    EA::IO::IStream* pPos = pWriter->GetStream();
    EA::IO::WriteUint32(pPos, &nVal, 1, 0);
}
}  // namespace SP

// @ 0x00ff0f30
namespace SP {
extern "C" bool WriteSTLSequenceT_00ff0f30(cOutStream* pStream, const cBuildingList* pBuildings) throw(...)
{
    uint32_t nCount = (uint32_t)(pBuildings->mpEnd - pBuildings->mpBegin);
    EA::ResourceMan::Record* pWriter = pStream->GetWriter();
    WriteWriterUint32(pWriter, nCount);
    const cBuildingData_s00fe_ff80* pData = pBuildings->mpBegin;
    const cBuildingData_s00fe_ff80* pEnd = pBuildings->mpEnd;
    for (; pData != pEnd; ++pData) {
        SP::cVarListSerializer serializer((void*)pData, (SP::cDataSerializerGeneric*)gBuildingVarList, 0x1a80d26);
        serializer.Serialize((*(SP::cIObjectDatabaseOStream*)(pStream)));
    }
    return pStream->End();
}
}  // namespace SP

// @ 0x00ff11c0
cOrnamentDataA& cOrnamentDataA::operator=(const cOrnamentDataA& o)
{
    mF00 = o.mF00;
    mF04 = o.mF04;
    mF08 = o.mF08;
    mF0c = o.mF0c;
    mF10 = o.mF10;
    mF14 = o.mF14;
    mF18 = o.mF18;
    mF1c = o.mF1c;
    mField20 = o.mField20;
    mFlag24 = o.mFlag24;
    mFlag25 = o.mFlag25;
    mField28 = o.mField28;
    mField2c = o.mField2c;
    mField30 = o.mField30;
    mField34 = o.mField34;
    return *this;
}

// @ 0x00ff1230
cOrnamentDataB& cOrnamentDataB::operator=(const cOrnamentDataB& o)
{
    mF00 = o.mF00;
    mF04 = o.mF04;
    mF08 = o.mF08;
    mF0c = o.mF0c;
    mF10 = o.mF10;
    mF14 = o.mF14;
    mF18 = o.mF18;
    mF1c = o.mF1c;
    mField20 = o.mField20;
    mField24 = o.mField24;
    mField28 = o.mField28;
    mField2c = o.mField2c;
    mField30 = o.mField30;
    return *this;
}

// @ 0x00ff1290
cOrnamentDataA_s00ff_1290* CopyOrnamentRange(cOrnamentDataA_s00ff_1290* first, cOrnamentDataA_s00ff_1290* last, cOrnamentDataA_s00ff_1290* dest)
{
    while (first != last) {
        if (dest)
            *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00ff1330
extern "C" int __cdecl FUN_00ff1330(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    if (a4 != a8) {
        t1005 = a12 + 20;
        t1006 = a4 + 20;
        do {
            if (a12 != 0) {
                *(float*)((char*)(a12)) = *(float*)((char*)(a4));
                *(float*)((char*)(t1005) - 16) = *(float*)((char*)(t1006) - 16);
                *(float*)((char*)(t1005) - 12) = *(float*)((char*)(t1006) - 12);
                *(float*)((char*)(t1005) - 8) = *(float*)((char*)(t1006) - 8);
                *(float*)((char*)(t1005) - 4) = *(float*)((char*)(t1006) - 4);
                *(float*)((char*)(t1005)) = *(float*)((char*)(t1006));
                *(float*)((char*)(t1005) + 4) = *(float*)((char*)(t1006) + 4);
                *(float*)((char*)(t1005) + 8) = *(float*)((char*)(t1006) + 8);
                t1008 = *(int*)((char*)(t1006) + 12);
                *(int*)((char*)(t1005) + 12) = t1008;
                t1009 = *(int*)((char*)(t1006) + 16);
                *(int*)((char*)(t1005) + 16) = t1009;
                t1010 = *(int*)((char*)(t1006) + 20);
                *(int*)((char*)(t1005) + 20) = t1010;
                t1011 = *(int*)((char*)(t1006) + 24);
                *(int*)((char*)(t1005) + 24) = t1011;
                t1012 = *(int*)((char*)(t1006) + 28);
                *(int*)((char*)(t1005) + 28) = t1012;
            }
            a4 = a4 + 52;
            t1006 = t1006 + 52;
            a12 = a12 + 52;
            t1005 = t1005 + 52;
        } while (a4 != a8);
    }
    return a12;
}

// @ 0x00ff13c0
void __thiscall Sim_s00ff_13c0::Release()
{
    if (mpBlockA4 && ((int*)mpBlockA4)[-1] != 0)
        operator delete[](mpBlockA4);
    if (mpBlock90 && ((int*)mpBlock90)[-1] != 0)
        operator delete[](mpBlock90);
    if (mpBlock7c && ((int*)mpBlock7c)[-1] != 0)
        operator delete[](mpBlock7c);

    int bytesB = (int)((char*)mpData58 - (char*)mpData50);
    if ((bytesB & ~1) > 2 && mpData50)
        operator delete[](mpData50);

    int bytesA = (int)((char*)mpData48 - (char*)mpData40);
    if ((bytesA & ~1) > 2 && mpData40)
        operator delete[](mpData40);
}

// @ 0x00ff1450
void HandleVec::reserve(unsigned newCap)
{
    if (newCap <= (unsigned)(mpCap_08 - mpBegin_00)) return;
    int* p = newCap ? (int*)operator new[](newCap * 4, "Simulator", 0, 0,
        (char const*)("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"), 0xd1)
                     : 0;
    int* d = p;
    int* end = mpEnd_04;
    for (int* q = mpBegin_00; q != end; ++q, ++d)
        if (d) *d = *q;
    if (mpBegin_00 && mpBegin_00[-1] != 0)
        operator delete[](mpBegin_00);
    int n = mpEnd_04 - mpBegin_00;
    mpBegin_00 = p;
    mpEnd_04 = p + n;
    mpCap_08 = p + newCap;
}

// @ 0x00ff14f0
void cTextHolder::SetText40(const cWString* src)
{
    if (src != &mText40)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mText40)->assign((wchar_t const*)src->mpBegin, (wchar_t const*)src->mpEnd);
}

// @ 0x00ff1510
void cTextHolder::SetText50(const cWString* src)
{
    if (src != &mText50)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mText50)->assign((wchar_t const*)src->mpBegin, (wchar_t const*)src->mpEnd);
}

// @ 0x00ff1530
void OrnamentVector::reserve(uint32_t n)
{
    if (n <= (uint32_t)(mpCapacity - mpBegin))
        return;

    cOrnamentDataA_s00ff_1530* p = n ? (cOrnamentDataA_s00ff_1530*)operator new[](n * sizeof(cOrnamentDataA_s00ff_1530),
                                                            kAllocName,
                                                            0, 0,
                                                            kAllocFile,
                                                            209)
                          : 0;

    CopyOrnamentRange(mpBegin, mpEnd, p);

    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
        operator delete[](mpBegin);

    uint32 oldSize = (uint32)(mpEnd - mpBegin);
    mpBegin = p;
    mpEnd = p + oldSize;
    mpCapacity = p + n;
}

// @ 0x00ff1650
void ElemVec::insert(TElement* position, const TElement& value)
{
    if (mpEnd != mpCapacity)
    {
        // The value may live inside the range that is about to shift up by one element.
        const TElement* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            pValue = pValue + 1;

        if (mpEnd)
            ::new ((void*)mpEnd) TElement(mpEnd[-1]);

        TElement* pDst = mpEnd;
        TElement* pSrc = mpEnd - 1;
        while (pSrc != position)
        {
            --pSrc;
            --pDst;
            *pDst = *pSrc;
        }
        *position = *pValue;
        ++mpEnd;
        return;
    }

    // Grow: double the element count (one for an empty vector) and rebuild the sequence.
    const uint nPrevSize = (uint)(mpEnd - mpBegin);
    const uint nNewSize = GetNewCapacity(nPrevSize);
    TElement* const pNewData = DoAllocate(nNewSize);

    const TElement* pFirst = mpBegin;
    TElement* pNewEnd = (TElement*)CopyOrnamentRange((cOrnamentDataA_s00ff_1290*)pFirst, (cOrnamentDataA_s00ff_1290*)position, (cOrnamentDataA_s00ff_1290*)pNewData);
    ::new ((void*)pNewEnd) TElement(value);
    pNewEnd = (TElement*)CopyOrnamentRange((cOrnamentDataA_s00ff_1290*)position, (cOrnamentDataA_s00ff_1290*)mpEnd, (cOrnamentDataA_s00ff_1290*)(pNewEnd + 1));

    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
}

// @ 0x00ff1840
namespace eastl {
template <> vector<SP::cOrnamentData, sp_vector_allocator>::iterator vector<SP::cOrnamentData, sp_vector_allocator>::erase(iterator first, iterator last)
{
    // Reference implementation of vector::erase: move the tail down over the
    // erased range, destroy the moved-from values, then shrink the vector.
    iterator const position = CopyRemainingOrnaments(last, mpEnd, first);
    for (iterator p = position; p < mpEnd; ++p)
        p->~cOrnamentData();
    mpEnd -= last - first;
    return first;
}
}  // namespace eastl

// @ 0x00ff18a0
void OrnamentVec::insert(TElement_s00ff_18a0* position, const TElement_s00ff_18a0& value)
{
    if (mpEnd != mpCapacity)
    {
        // The value may live inside the range that is about to shift up by one element.
        const TElement_s00ff_18a0* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            pValue = pValue + 1;

        if (mpEnd)
            ::new ((void*)mpEnd) TElement_s00ff_18a0(mpEnd[-1]);

        TElement_s00ff_18a0* pDst = mpEnd;
        TElement_s00ff_18a0* pSrc = mpEnd - 1;
        while (pSrc != position)
        {
            --pSrc;
            --pDst;
            *pDst = *pSrc;
        }
        *position = *pValue;
        ++mpEnd;
        return;
    }

    // Grow: double the element count (one for an empty vector) and rebuild the sequence.
    const uint nPrevSize = (uint)(mpEnd - mpBegin);
    const uint nNewSize = GetNewCapacity(nPrevSize);
    TElement_s00ff_18a0* const pNewData = DoAllocate(nNewSize);

    const TElement_s00ff_18a0* pFirst = mpBegin;
    TElement_s00ff_18a0* pNewEnd = CopyRange_s00ff_18a0(pFirst, position, pNewData);
    if (pNewEnd)
        ::new ((void*)pNewEnd) TElement_s00ff_18a0(value);

    pNewEnd = CopyRange_s00ff_18a0(position, end(), pNewEnd + 1);
    DoFree(mpBegin);
    mpCapacity = pNewData + nNewSize;
    mpEnd = pNewEnd;
    mpBegin = pNewData;
}

struct VecU32_s00ff_19c0 {
    u32* mpBegin;      // +0x00
    u32* mpEnd;        // +0x04
    u32* mpCapacity;   // +0x08

    void DoInsertValue(u32* position, const u32& value);   // 0x00ff19c0
};

inline u32* UninitCopyU32_s00ff_19c0(u32* first, u32* last, u32* result)
{
    for (; first != last; ++first, ++result)
    {
        if (result)
            *result = *first;
    }
    return result;
}

// @ 0x00ff19c0
void VecU32_s00ff_19c0::DoInsertValue(u32* position, const u32& value)
{
    if (mpEnd != mpCapacity)
    {
        const u32* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;

        if (mpEnd)
            *mpEnd = *(mpEnd - 1);
        {
            u32* pLast = mpEnd - 1;
            u32* pDst  = mpEnd;
            while (pLast != position)
            {
                --pLast;
                --pDst;
                *pDst = *pLast;
            }
        }
        *position = *pValue;
        ++mpEnd;
    }
    else
    {
        const u32 count = (u32)(mpEnd - mpBegin);
        const u32 newCapacity = (count > 0) ? (2 * count) : 1;

        u32* const pNew = newCapacity
                        ? (u32*)operator new[](newCapacity * sizeof(u32), "Simulator", 0, 0,
                                               (char const*)((int)g_13ebb38), 0xd1)
                        : 0;

        u32* pDst = UninitCopyU32_s00ff_19c0(mpBegin, position, pNew);
        if (pDst)
            *pDst = value;
        ++pDst;
        pDst = UninitCopyU32_s00ff_19c0(position, mpEnd, pDst);

        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);

        mpBegin    = pNew;
        mpEnd      = pDst;
        mpCapacity = pNew + newCapacity;
    }
}

// @ 0x00ff1ae0 ??$WriteTypedValue@U?$ValueType@F@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBFPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Int16Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Int16Type::Value*, const wchar_t*);

// @ 0x00ff1cb0
void cCityData_s00ff_21d0::Init()
{
    mPos.x = *(float*)&g_16dad08;
    mPos.y = *(float*)&g_16dad0c;
    mPos.z = *(float*)&g_16dad10;
    u20 = 0;
    u24 = 0;
    mFlags = 0;
    u2c = 0;
    f1c = 0.0f;
    f30 = 0.0f;
    f3c = 0.0f;
    _ReadWriteBarrier();
    u34 = (u32)-1;
    u38 = (u32)-1;
    mBeg = g_emptyString16_begin;
    mEnd = g_emptyString16_begin;
    _ReadWriteBarrier();
    mCap = g_1667bae;
    m2Beg = g_emptyString16_begin;
    m2End = g_emptyString16_begin;
    m2Cap = g_1667bae;
    _ReadWriteBarrier();
    mBuildings.mBegin = 0;
    mBuildings.mEnd = 0;
    mBuildings.mCap = 0;
    mOrnaments.mBegin = 0;
    mOrnaments.mEnd = 0;
    mOrnaments.mCap = 0;
    m4.mBegin = 0;
    m4.mEnd = 0;
    m4.mCap = 0;
    uBC = 0;
    uC0 = 0;
    for (int i = 0; i < 14; i++)
        mSummary[i] = 0;
    ((OrnamentVector*)&mBuildings)->reserve(10);
    ((HandleVec*)&m4)->reserve(8);
}

// @ 0x00ff1da0
namespace SP {
struct cBuildingData_s00ff_1da0 {
    int      mUnknown00[13];
    uint32_t mType;                                     // +0x34
};
struct BuildingVector_s00ff_1da0 {
    cBuildingData_s00ff_1da0* mpBegin;
    cBuildingData_s00ff_1da0* mpEnd;
    cBuildingData_s00ff_1da0* mpCapacity;
    cBuildingData_s00ff_1da0* erase(cBuildingData_s00ff_1da0* position);  // 0x00ff1600
};
class ViewCity {
public:
    char           mUnknown00[0x24];
    int            mSize;                               // +0x24
    unsigned char  mTurretLocations;                    // +0x28
    char           mUnknown29[0x7c - 0x29];
    BuildingVector_s00ff_1da0 mBuildings;               // +0x7c

    void RemoveTurret();                                // 0x00ff07e0
    void ReduceSize(int size, void* arg);
};
extern void __cdecl FUN_00be2440(int mode, ViewCity* cityData, void* arg);  // 0x00be2440
const uint32_t kKeptBuildingType_s00ff_1da0 = 0x18ea1eb;

void ViewCity::ReduceSize(int size, void* arg)
{
    if (size >= mSize)
        return;

    int turrets = SseRoundToInt((float)(CountBits(mTurretLocations) * size) / (float)mSize);
    int buildingCount = mSize - CountBits(mTurretLocations);
    int buildings = SseRoundToInt((float)(buildingCount * size) / (float)mSize);

    while (turrets + buildings < size) {
        if (CountBits(mTurretLocations) > 0 && turrets < buildings)
            ++turrets;
        else
            ++buildings;
    }
    while (turrets + buildings > size) {
        if (buildings > turrets)
            --buildings;
        else
            --turrets;
    }

    for (cBuildingData_s00ff_1da0* it = mBuildings.mpBegin; it != mBuildings.mpEnd; ) {
        if (it->mType != kKeptBuildingType_s00ff_1da0 && buildings < buildingCount) {
            it = mBuildings.erase(it);
            --buildingCount;
        } else {
            ++it;
        }
    }

    while (turrets < CountBits(mTurretLocations))
        ((cCityData_s00fe_ff80*)this)->RemoveTurret();

    mSize = size;
    FUN_00be2440(0, this, arg);
}
}  // namespace SP

// @ 0x00ff1fb0
void cCivData::EraseCity(int index)
{
    cCityData* city = mpCities3c[index];
    if (city != 0) {
        ((Sim_s00ff_13c0*)city)->Release();
        operator delete[](city);
    }
    mpCities3c[index] = mpCitiesEnd40[-1];
    --mpCitiesEnd40;
}

// @ 0x00ff1ff0
void cCivData::EraseValue(int value)
{
    int* last = mpValuesEnd2c;
    int* first = mpValues28;
    while (first != last && *first != value)
        ++first;
    if (first != mpValuesEnd2c) {
        if (value != 0)
            operator delete[]((void*)value);
        int* next = first + 1;
        if (next < mpValuesEnd2c)
            memcpy(first, next, (unsigned int)((char*)mpValuesEnd2c - (char*)next));
        --mpValuesEnd2c;
    }
}

// @ 0x00ff2060
extern float g_15b4e38;   // 0x015b4e38
extern float g_15b4e3c;   // 0x015b4e3c
extern float g_15b4e40;   // 0x015b4e40
extern float g_15b4e44;   // 0x015b4e44
struct Float3_s00ff_2060 { float x, y, z; };
struct Float4_s00ff_2060 { float x, y, z, w; };
struct cBuildingData_s00ff_2060 {
    Float3_s00ff_2060 mPos;
    Float4_s00ff_2060 mOri;
    float  f1c;
    u32    u20;
    u8     b24;
    u8     b25;
    u8     pad26[2];
    u32    u28;
    u32    u2c;
    u32    u30;
    u32    u34;
};
struct VectorEC_s00ff_2060 {
    void* mBegin;
    void* mEnd;
    void* mCap;
    void Resize(u32 n);                          // 0x00ff1530
};
struct SerObj_s00ff_2060 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* Channel();                        // +0x18
};
struct SerHost_s00ff_2060 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void  Close();                          // +0x1c
    virtual SerObj_s00ff_2060* Stream();            // +0x20
};

void __cdecl FUN_00ff2060(SerHost_s00ff_2060* host, VectorEC_s00ff_2060* vec)
{
    ((Vec38_s00f2_8680*)vec)->erase((E38*)vec->mBegin, (E38*)vec->mEnd);

    u32 count = 0;
    SerObj_s00ff_2060* s = host->Stream();
    void* stream = s->Channel();
    EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&count, 1, 0);
    vec->Resize(count);

    u32 i = 0;
    while (i < count) {
        cBuildingData_s00ff_2060 buf;
        buf.mPos.x = *(float*)&g_16dad08;
        buf.mPos.y = *(float*)&g_16dad0c;
        buf.mPos.z = *(float*)&g_16dad10;
        buf.mOri.x = g_15b4e38;
        buf.mOri.y = g_15b4e3c;
        buf.mOri.z = g_15b4e40;
        buf.mOri.w = g_15b4e44;
        buf.f1c = 0.0f;
        buf.u20 = 0;
        buf.b24 = 0;
        buf.b25 = 0;
        buf.u28 = 0;
        buf.u2c = 0;
        buf.u30 = 0;
        buf.u34 = 0;

        SP::cVarListSerializer ser(&buf, (SP::cDataSerializerGeneric*)SP::gBuildingVarList, 0x1a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseIStream*)host);

        cBuildingData_s00ff_2060* pos = (cBuildingData_s00ff_2060*)vec->mEnd;
        if ((char*)pos < (char*)vec->mCap) {
            vec->mEnd = (char*)pos + 0x38;
            if (pos != 0) {
                *(cOrnamentDataA*)pos = *(cOrnamentDataA*)&buf;
            }
        } else {
            ((ElemVec*)vec)->insert((TElement*)pos, *(TElement*)&buf);
        }
        ++i;
    }

    host->Close();
}

// @ 0x00ff21d0
extern "C" void __cdecl FUN_00ff21d0(SerHost* host, VecOrn* vec) throw(...)
{
    ((eastl::vector<SP::cOrnamentData, eastl::sp_vector_allocator>*)vec)->erase((SP::cOrnamentData*)vec->mBegin, (SP::cOrnamentData*)vec->mEnd);

    int32_t count = 0;
    EA::ResourceMan::Record* s = host->Stream();
    EA::IO::IStream* stream = s->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, 0);
    vec->Resize(count);

    u32 i = 0;
    while (i < count) {
        cOrnamentData buf;
        buf.f00 = *(float*)&g_16dad08;
        buf.f04 = *(float*)&g_16dad0c;
        buf.f08 = *(float*)&g_16dad10;
        buf.f0c = gDefaultOrnamentRotation[0];
        buf.f10 = gDefaultOrnamentRotation[1];
        buf.f14 = gDefaultOrnamentRotation[2];
        buf.f18 = gDefaultOrnamentRotation[3];
        buf.f1c = 0.0f;
        buf.u20 = 0;
        buf.u24 = 0;
        buf.u28 = 0;
        buf.u2c = 0;
        buf.u30 = 0;

        SP::cVarListSerializer ser(&buf, (SP::cDataSerializerGeneric*)gOrnamentDataVarList, 0x1a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseIStream*)host);

        cOrnamentData* pos = (cOrnamentData*)vec->mEnd;
        if ((char*)pos < (char*)vec->mCap) {
            vec->mEnd = (char*)pos + 0x34;
            if (pos != 0) {
                pos->f00 = buf.f00;
                pos->f04 = buf.f04;
                pos->f08 = buf.f08;
                pos->f0c = buf.f0c;
                pos->f10 = buf.f10;
                pos->f14 = buf.f14;
                pos->f18 = buf.f18;
                pos->f1c = buf.f1c;
                pos->u20 = buf.u20;
                pos->u24 = buf.u24;
                pos->u28 = buf.u28;
                pos->u2c = buf.u2c;
                pos->u30 = buf.u30;
            }
        } else {
            ((OrnamentVec*)vec)->insert((TElement_s00ff_18a0*)pos, *(TElement_s00ff_18a0*)&buf);
        }
        ++i;
    }

    host->Close();
}

template <int N> struct UpdateSlots : UpdateSlots<N - 1> { virtual void Slot(UpdateSlots<N>*); };
template <> struct UpdateSlots<0> {};
struct OrnamentRecord;
static __forceinline int Count(const VecHolder& v) { return v.mEnd - v.mBegin; }
static __forceinline void ClearBuildings(VectorEC& v) { ((Vec38_s00f2_8680*)&v)->erase((E38*)v.mBegin, (E38*)v.mEnd); }
static __forceinline void ClearOrnaments(VectorEC& v)
{
    ((eastl::vector<SP::cOrnamentData, eastl::sp_vector_allocator>*)&v)->erase((SP::cOrnamentData*)v.mBegin, (SP::cOrnamentData*)v.mEnd);
}
static __forceinline void AddBuilding(VectorEC& v, const cBuildingData& record)
{
    if (v.mEnd < v.mCap) {
        cOrnamentDataA* const p = (cOrnamentDataA*)v.mEnd;
        v.mEnd = p + 1;
        if (p)
            *p = *(const cOrnamentDataA*)&record;
    } else {
        ((ElemVec*)&v)->insert((TElement*)v.mEnd, *(const TElement*)&record);
    }
}
struct Ext { int __thiscall V_bd8110(); };                       // 0x00bd8110 defined in SPGonzago/_at_00bd70b0_b.cpp
int __fastcall FUN_00bd8b80(cCity* ecx_this, void* edx);         // 0x00bd8b80 defined in SPGonzago/SPCity.cpp
struct City_s00bd_7d00 { float GetHappiness(); };                // 0x00bd7d00 defined in SPGonzago/SmallFunctions.cpp
struct City_s00bd_8130 { int* GetCivicObject(); };                 // 0x00bd8130 defined in SPGonzago/SmallFunctions.cpp
struct C_00bd7f60 { int* Get(); };                               // 0x00bd7f60 defined in SPGonzago/SmallFunctions.cpp

// Views of the objects cCityData::Update reads.
struct cPlacedObject : UpdateSlots<11> {
    virtual const Vector3& GetPosition();                        // +0x2c
    virtual const Vector4& GetOrientation();                     // +0x30
};
struct cPlacedNoun : UpdateSlots<3> {
    virtual void* AsInterface(u32 id);                           // +0x0c
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual u32 GetId();                                         // +0x20
};
struct cBuildingView : cPlacedNoun {
    char          pad004[0x34 - 0x04];
    cPlacedObject mSpatial;                                      // +0x034
    char          pad038[0x120 - 0x38];
    char          mCombatant[0x158 - 0x120];                     // +0x120 SP::cCombatant
    float         mHealthPoints;                                 // +0x158
    char          pad15c[0x289 - 0x15c];
    u8            mConnected;                                    // +0x289
    char          pad28a[2];
    u32           mEffectiveness;                                // +0x28c
    u32           mFreezeCount;                                  // +0x290
};
struct cOrnamentView : cPlacedNoun {
    char          pad004[0x70 - 0x04];
    cPlacedObject mSpatial;                                      // +0x070
    char          pad074[0x22c - 0x74];
    u32           mModelId;                                      // +0x22c
};
struct cLayoutView : UpdateSlots<25> {
    virtual u32 GetPackedId();                                   // +0x64
    char pad004[0x274 - 0x04];
    bool mLinks[14][14];                                         // +0x274
    bool IsLinked(u32 first, u32 column) const { return mLinks[0][first + column]; }
};
struct ModelKey {
    u32 mInstance;
    u32 mType;
    u32 mGroup;
    ModelKey() {}
    ModelKey(u32 instance, u32 type, u32 group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct OrientationRecord {
    float x, y, z, w;
    OrientationRecord() {}
    OrientationRecord(const OrientationRecord& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct OrnamentRecord {
    cSPVector3        mPosition;                                 // +0x00
    OrientationRecord mOrientation;                              // +0x0c
    float             mHealthPoints;                             // +0x1c
    u32               mDamageState;                              // +0x20
    ModelKey          mModelKey;                                 // +0x24
    u32               mClassId;                                  // +0x30
    OrnamentRecord() : mHealthPoints(0.0f), mDamageState(0) {}
    __forceinline OrnamentRecord(const OrnamentRecord& r)
        : mPosition(r.mPosition), mOrientation(r.mOrientation), mHealthPoints(r.mHealthPoints),
          mDamageState(r.mDamageState), mModelKey(r.mModelKey), mClassId(r.mClassId) {}
};

static __forceinline void AddOrnament(VectorEC& v, const OrnamentRecord& record)
{
    if (v.mEnd < v.mCap) {
        OrnamentRecord* const p = (OrnamentRecord*)v.mEnd;
        v.mEnd = p + 1;
        new (p) OrnamentRecord(record);
    } else {
        ((OrnamentVec*)&v)->insert((TElement_s00ff_18a0*)v.mEnd, *(const TElement_s00ff_18a0*)&record);
    }
}

// SP::cCityData::Update: copies the state of a city into its record.
// @ 0x00ff2810
void __fastcall FUN_00ff2810(cCityData_s00ff_21d0* ecx_this, void* edx, cCity* city, int arg)
{
    if (city == 0)
        return;

    ecx_this->uBC = city->u2e8;
    ecx_this->uC0 = city->u2ec;
    cPlacedObject* const spatial = (cPlacedObject*)&city->mSpatial120;
    ecx_this->mPos = spatial->GetPosition();
    ecx_this->mOri = spatial->GetOrientation();
    ecx_this->u20 = ((Ext*)city)->V_bd8110();
    ecx_this->u24 = Count(*(VecHolder*)&city->mVecBeg354) + Count(*(VecHolder*)&city->mVecBeg340);
    ecx_this->u2c = ((int (__thiscall*)(cCity*))FUN_00bd8b80)(city);
    ((SP::cCityData_s00fe_ff80*)ecx_this)->SetThreatLevel(((City_s00bd_7d00*)city)->GetHappiness(), (SP::cCityData_s00fe_ff80*)arg);
    ecx_this->u38 = city->u74c;
    ecx_this->f3c = city->GetF748();

    ClearBuildings(ecx_this->mBuildings);
    for (u32 slot = 0; slot < 14; ++slot) {
        cActionCircle_s00af_9aa0::tSlot* const pSlot = ((cActionCircle_s00af_9aa0*)city->pad3ec)->SlotAt(slot);
        if (!pSlot)
            continue;
        cPlacedNoun* const occupant = (cPlacedNoun*)((cEapdMessage_s00fc_c210*)pSlot)->GetType();
        cBuildingView* const building = occupant ? (cBuildingView*)occupant->AsInterface(0xe9cb8ba) : 0;
        if (!building)
            continue;
        cBuildingData record;
        record.mPos = building->mSpatial.GetPosition();
        record.mOri = building->mSpatial.GetOrientation();
        record.u34 = building->GetId();
        record.f1c = building->mHealthPoints;
        record.u20 = ((SP::cCombatant*)building->mCombatant)->GetDamageState();
        record.b24 = building->mConnected;
        record.b25 = ((cNoun_s00c3_f540*)building)->IsSpecial();
        record.u28 = building->mEffectiveness;
        record.u2c = building->mFreezeCount;
        record.u30 = slot;
        AddBuilding(ecx_this->mBuildings, record);
    }

    ClearOrnaments(ecx_this->mOrnaments);
    const VecHolder* const ornaments = (const VecHolder*)((City_s00bd_8130*)city)->GetCivicObject();
    for (u32 i = 0; i < (u32)(ornaments->mEnd - ornaments->mBegin); ++i) {
        cOrnamentView* const ornament = (cOrnamentView*)ornaments->mBegin[i];
        OrnamentRecord record;
        record.mPosition = *(const cSPVector3*)&ornament->mSpatial.GetPosition();
        record.mOrientation = *(const OrientationRecord*)&ornament->mSpatial.GetOrientation();
        record.mModelKey = ModelKey(ornament->mModelId, 0, 0);
        record.mClassId = ornament->GetId();
        AddOrnament(ecx_this->mOrnaments, record);
    }

    ecx_this->uB8 = ((cLayoutView*)city->TileEntity())->GetPackedId();
    // One bit mask per row of the link table; first is the index of the row's first cell.
    u32 column = 0;
    u32 row = 0;
    for (u32 first = 0; first < 196; ++row, first += 14) {
        ecx_this->mSummary[row] = 0;
        for (column = 0; column < 14; ++column) {
            const bool linked = ((cLayoutView*)city->TileEntity())->IsLinked(first, column);
            const u32 bit = 1 << column;
            ecx_this->mSummary[row] |= linked ? bit : 0;
        }
    }

    SP::cActionCircle_s00af_9aa0* const turrets = (cActionCircle_s00af_9aa0*)((C_00bd7f60*)city)->Get();
    ecx_this->mFlags = 0;
    const int count = (turrets->mCap54 - turrets->mBeg50) / 24;
    for (int i = 0; i < count; ++i) {
        if (*(const bool*)turrets->SlotAt(i))
            ecx_this->mFlags |= 1 << i;
    }
}

// The empty text and the empty vector of the saved data.
struct TextBuffer_00ff23b0 { u16* mBegin; u16* mEnd; u16* mCap; };
static __forceinline void ClearText_00ff23b0(TextBuffer_00ff23b0& t) { t.mBegin = g_emptyString16_begin; t.mEnd = g_emptyString16_begin; t.mCap = g_1667bae; }
static __forceinline void ClearVector_00ff23b0(VectorEC& v) { v.mBegin = 0; v.mEnd = 0; v.mCap = 0; }

// @ 0x00ff23b0
// The saved data of a city, filled in from the city if there is one.
extern "C" cCityData_s00ff_21d0* __fastcall FUN_00ff23b0(cCityData_s00ff_21d0* ecx_this, void* edx, cCity* city) throw(...)
{
    ecx_this->mFlags = 0;
    ClearText_00ff23b0(*(TextBuffer_00ff23b0*)&ecx_this->mBeg);
    ClearText_00ff23b0(*(TextBuffer_00ff23b0*)&ecx_this->m2Beg);
    ClearVector_00ff23b0(ecx_this->mBuildings);
    ClearVector_00ff23b0(ecx_this->mOrnaments);
    ClearVector_00ff23b0(ecx_this->m4);
    if (city) {
        cPlacedObject* const spatial = (cPlacedObject*)&city->mSpatial120;
        ecx_this->mPos = spatial->GetPosition();
        ecx_this->mOri = spatial->GetOrientation();
        ecx_this->u20 = ((Ext*)city)->V_bd8110();
        ecx_this->u24 = Count(*(VecHolder*)&city->mVecBeg354) + Count(*(VecHolder*)&city->mVecBeg340);
        ecx_this->u2c = ((int (__thiscall*)(cCity*))FUN_00bd8b80)(city);
        ecx_this->f30 = ((City_s00bd_7d00*)city)->GetHappiness();
        ecx_this->u34 = ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty();
        ecx_this->u38 = city->u74c;
        ecx_this->f3c = city->GetF748();
        ecx_this->f1c = 0.0f;

        for (u32 slot = 0; slot < 14; ++slot) {
            cActionCircle_s00af_9aa0::tSlot* const pSlot = ((cActionCircle_s00af_9aa0*)city->pad3ec)->SlotAt(slot);
            if (!pSlot)
                continue;
            cPlacedNoun* const occupant = (cPlacedNoun*)((cEapdMessage_s00fc_c210*)pSlot)->GetType();
            cBuildingView* const building = occupant ? (cBuildingView*)occupant->AsInterface(0xe9cb8ba) : 0;
            if (!building)
                continue;
            cBuildingData record;
            record.mPos = building->mSpatial.GetPosition();
            record.mOri = building->mSpatial.GetOrientation();
            record.u34 = building->GetId();
            record.f1c = building->mHealthPoints;
            record.u20 = ((SP::cCombatant*)building->mCombatant)->GetDamageState();
            record.b24 = building->mConnected;
            record.b25 = ((cNoun_s00c3_f540*)building)->IsSpecial();
            record.u28 = building->mEffectiveness;
            record.u2c = building->mFreezeCount;
            record.u30 = slot;
            AddBuilding(ecx_this->mBuildings, record);
        }

        const VecHolder* const ornaments = (const VecHolder*)((City_s00bd_8130*)city)->GetCivicObject();
        for (u32 i = 0; i < (u32)(ornaments->mEnd - ornaments->mBegin); ++i) {
            cOrnamentView* const ornament = (cOrnamentView*)ornaments->mBegin[i];
            OrnamentRecord record;
            record.mPosition = *(const cSPVector3*)&ornament->mSpatial.GetPosition();
            record.mOrientation = *(const OrientationRecord*)&ornament->mSpatial.GetOrientation();
            record.mModelKey = ModelKey(ornament->mModelId, 0, 0);
            record.mClassId = ornament->GetId();
            AddOrnament(ecx_this->mOrnaments, record);
        }

        ecx_this->uB8 = ((cLayoutView*)city->TileEntity())->GetPackedId();
        // One bit mask per row of the link table; first is the index of the row's first cell.
        u32 column = 0;
        for (u32 row = 0; row < 14; ++row) {
            const u32 first = row * 14;
            ecx_this->mSummary[row] = 0;
            for (column = 0; column < 14; ++column) {
                const bool linked = ((cLayoutView*)city->TileEntity())->IsLinked(first, column);
                const u32 bit = 1 << column;
                ecx_this->mSummary[row] |= linked ? bit : 0;
            }
        }

        SP::cActionCircle_s00af_9aa0* const turrets = (cActionCircle_s00af_9aa0*)((C_00bd7f60*)city)->Get();
        const int count = (turrets->mCap54 - turrets->mBeg50) / 24;
        for (int i = 0; i < count; ++i) {
            if (*(const bool*)turrets->SlotAt(i))
                ecx_this->mFlags |= 1 << i;
        }
    }
    return ecx_this;
}

// @ 0x00ff2c70
void cCitySummary::AddRecord(cCityData_s00ff_21d0* rec)
{
    if (rec == 0) {
        return;
    }

    int pc1 = PopCount8(rec->mFlags);
    mPackCnt20 += (int)pc1;

    int pc2 = PopCount8(rec->mFlags);
    mPackSum24 += (int)(rec->u24 - pc2);

    VectorEC* v = &mBuildingList;
    cCityData_s00ff_21d0** pos = (cCityData_s00ff_21d0**)v->mEnd;
    if (pos < (cCityData_s00ff_21d0**)v->mCap) {
        v->mEnd = (char*)pos + 4;
        if (pos != 0) {
            *pos = rec;
            return;
        }
    } else {
        ((S96600*)v)->fn((unsigned int*)pos, (unsigned int*)&rec);
    }
}

// @ 0x00ff2d50
void __fastcall FUN_00ff2d50(cCitySummary* ecx_this, void* edx, int index, cCitySummary* target)
{
    int idx = index;
    cCityData_s00ff_21d0** vec = (cCityData_s00ff_21d0**)ecx_this->mBuildingList.mBegin;
    target->AddRecord(vec[idx]);
    cCityData_s00ff_21d0** v2 = (cCityData_s00ff_21d0**)ecx_this->mBuildingList.mBegin;
    cCityData_s00ff_21d0** end = (cCityData_s00ff_21d0**)ecx_this->mBuildingList.mEnd;
    v2[idx] = end[-1];
    ecx_this->mBuildingList.mEnd = (char*)ecx_this->mBuildingList.mEnd - 4;
}

// @ 0x00ff2d80
void cCitySummary::ResetForward()
{
    int n = (int)(((char*)mBuildingList.mEnd - (char*)mBuildingList.mBegin) >> 2);
    for (int i = 0; i < n; ++i) {
        cCityData_s00ff_21d0* pc = ((cCityData_s00ff_21d0**)mBuildingList.mBegin)[i];
        if (pc != 0) {
            ((Sim_s00ff_13c0*)pc)->Release();
            operator delete[](pc);
        }
    }
    int m = (int)(((char*)mCityData.mEnd - (char*)mCityData.mBegin) >> 2);
    for (int i = 0; i < m; ++i) {
        cCityData_s00ff_21d0* pc = ((cCityData_s00ff_21d0**)mCityData.mBegin)[i];
        if (pc != 0) {
            operator delete[](pc);
        }
    }
    // vector::erase(begin(), end()) on mBuildingList
    cCityData_s00ff_21d0** bEnd = (cCityData_s00ff_21d0**)mBuildingList.mEnd;
    cCityData_s00ff_21d0** bBeg = (cCityData_s00ff_21d0**)mBuildingList.mBegin;
    cCityData_s00ff_21d0** bLast = (cCityData_s00ff_21d0**)mBuildingList.mEnd;
    memcpy(bBeg, bLast, (unsigned)((char*)bEnd - (char*)bLast));
    *(char* volatile*)&mBuildingList.mEnd = (char*)mBuildingList.mEnd - (((int)((char*)bEnd - (char*)bBeg) >> 2) * 4);
    // vector::erase(begin(), end()) on mCityData
    cCityData_s00ff_21d0** cEnd = (cCityData_s00ff_21d0**)mCityData.mEnd;
    cCityData_s00ff_21d0** cLast = (cCityData_s00ff_21d0**)mCityData.mEnd;
    cCityData_s00ff_21d0** cBeg = *(cCityData_s00ff_21d0** volatile*)&mCityData.mBegin;
    memcpy(cBeg, cLast, (unsigned)((char*)cEnd - (char*)cLast));
    mCityData.mEnd = (char*)mCityData.mEnd - (((int)((char*)cEnd - (char*)cBeg) >> 2) * 4);
}

// ---- declarations for the dynamic initializers at 0x01396ef0, 0x01396fe0, 0x013977a0
namespace Simulator {
struct Attribute_s0139_6ef0 {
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
}
extern Simulator::Attribute_s0139_6ef0 g_15b4e70[2];   // 0x015b4e70
extern Simulator::Attribute_s0139_6ef0 g_15b5458[2];   // 0x015b5458
void __cdecl FUN_00bc3270_1();
void __cdecl FUN_00bc3470_0();
struct A00bc3270;
bool FUN_00bc3270(A00bc3270*, int);  // 0x00bc3270
void __cdecl FUN_00ff05d0_1();
void __cdecl FUN_00ff2040_0();

// @ 0x01396ef0
void __cdecl FUN_01396ef0()
{
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mExactLocation"; a.id = 0x0355efc9;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x0;
      g_15b4e70[0] = a; }
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mType"; a.id = 0x0355eff0;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)(Simulator::WriteFunction_t)WriteUint32Value;
      a.readTextFunction = (void*)ParseLong; a.writeTextFunction = (void*)FormatUInt32;
      a.validateFunction = (void*)(Simulator::ValidateFunction_t)Simulator::IValid<Simulator::C1>; a.toXmlFunction = (void*)Simulator::ToXmlInt32;
      a.offset = 0xc;
      g_15b4e70[1] = a; }
}

// @ 0x01396fe0
void __cdecl FUN_01396fe0()
{
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mPosition"; a.id = 0x03221261;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x0;
      ((Simulator::Attribute_s0139_6ef0*)SP::gVehicleVarList)[0] = a; }
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mLocomotion"; a.id = 0x0322128b;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)(Simulator::WriteFunction_t)WriteUint32Value;
      a.readTextFunction = (void*)ParseLong; a.writeTextFunction = (void*)FormatUInt32;
      a.validateFunction = (void*)(Simulator::ValidateFunction_t)Simulator::IValid<Simulator::C1>; a.toXmlFunction = (void*)Simulator::ToXmlInt32;
      a.offset = 0xc;
      ((Simulator::Attribute_s0139_6ef0*)SP::gVehicleVarList)[1] = a; }
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mPurpose"; a.id = 0x03221290;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseLong; a.writeTextFunction = (void*)FormatUInt32;
      a.validateFunction = (void*)(Simulator::ValidateFunction_t)Simulator::IValid<Simulator::C1>; a.toXmlFunction = (void*)Simulator::ToXmlInt32;
      a.offset = 0x10;
      ((Simulator::Attribute_s0139_6ef0*)SP::gVehicleVarList)[2] = a; }
}

// @ 0x01397130
namespace Simulator {
void InitE231()
{
    ADD2(0, "mPosition",     0x34da7b6, 0x00, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, SP::AlwaysTrue, Simulator::ToXmlInt32x3)
    ADD2(1, "mOrientation",  0x34da7b7, 0x0c, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, IValid<C1>, Simulator::ToXmlKeyList)
    ADD2(2, "mClassId",      0x34da7b8, 0x34, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseLong, FormatUInt32, ValidInt, Simulator::ToXmlInt32)
    ADD2(3, "mHealthPoints", 0x3def5f4, 0x1c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, IValid<C3>, Simulator::ToXmlFloat)
    ADD2(4, "mDamageState",  0x3df010e, 0x20, IRead<C4>, IWrite<C4>, IReadText<C4>, IWriteText<C4>, ValidInt, Simulator::ToXmlInt32)
    ADD2(5, "mConnected",    0x4bee126, 0x24, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, IValid<C5>, Simulator::ToXmlBool)
    ADD2(6, "mIrradiated",   0x5e4ee09, 0x25, FUN_00ac8750, FUN_00ac8780, IReadText<C6>, IWriteText<C6>, IValid<C6>, IToXml<C6>)
    ADD2(7, "mEffectiveness",0x4bee127, 0x28, IRead<C7>, IWrite<C7>, IReadText<C7>, IWriteText<C7>, ValidInt, Simulator::ToXmlInt32)
    ADD2(8, "mFreezeCount",  0x4bee12a, 0x2c, IRead<C8>, IWrite<C8>, IReadText<C8>, IWriteText<C8>, ValidInt, Simulator::ToXmlInt32)
    ADD2(9, "mSlot",         0x5761ca2, 0x30, IRead<C9>, IWrite<C9>, IReadText<C9>, IWriteText<C9>, ValidInt, Simulator::ToXmlInt32)
}
}  // namespace Simulator

// @ 0x01397520
namespace Simulator {
void InitE235()
{
    ADD(0, "mPosition",     0x4acb9a9, 0x00, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, SP::AlwaysTrue, Simulator::ToXmlInt32x3)
    ADD(1, "mOrientation",  0x4acb9b7, 0x0c, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, V1, Simulator::ToXmlKeyList)
    ADD(2, "mModelKey",     0x4acb9ba, 0x24, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, V2, Simulator::ToXmlResourceKey)
    ADD(3, "mClassId",      0x4acb9bc, 0x30, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseLong, FormatUInt32, V3, Simulator::ToXmlInt32)
    ADD(4, "mHealthPoints", 0x4acb9bf, 0x1c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, V4, Simulator::ToXmlFloat)
    ADD(5, "mDamageState",  0x4acb9c1, 0x20, Simulator::ReadInt32, W5, ParseLong, FormatUInt32, V5, Simulator::ToXmlInt32)
}
}  // namespace Simulator

// @ 0x013977a0
void __cdecl FUN_013977a0()
{
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mAnchorPointIndex"; a.id = 0x034da8da;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00bc3270; a.writeFunction = (void*)SP::sWriteUint16;
      a.readTextFunction = (void*)ParseUShort; a.writeTextFunction = (void*)FormatUInt16;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)FUN_00bc3470_0;
      a.offset = 0x0;
      g_15b5458[0] = a; }
    { Simulator::Attribute_s0139_6ef0 a;
      a.name = "mAnchorPointType"; a.id = 0x034da8db;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00bc3270_1; a.writeFunction = (void*)FUN_00ff05d0_1;
      a.readTextFunction = (void*)ParseShort; a.writeTextFunction = (void*)FormatInt16;
      a.validateFunction = (void*)(Simulator::ValidateFunction_t)Simulator::IValid<Simulator::C1>; a.toXmlFunction = (void*)FUN_00ff2040_0;
      a.offset = 0x2;
      g_15b5458[1] = a; }
}

// @ 0x01397890
void __cdecl FUN_01397890()
{
    { Attribute_s0139_7890 a("mPosition", 0x3221494, 0, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, SP::AlwaysTrue, Simulator::ToXmlInt32x3); ((Attribute_s0139_7890*)SP::gCityVarList)[0] = a; }
    { Attribute_s0139_7890 a("mOrientation", 0x3e44212, 0xc, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, F_01397890_1_4, Simulator::ToXmlKeyList); ((Attribute_s0139_7890*)SP::gCityVarList)[1] = a; }
    { Attribute_s0139_7890 a("mSpiceProduction", 0x32214b1, 0x1c, F_01397890_2_0, FUN_00ac88f0, ParseFloat, FormatFloat, F_01397890_2_4, Simulator::ToXmlFloat); ((Attribute_s0139_7890*)SP::gCityVarList)[2] = a; }
    { Attribute_s0139_7890 a("mMaxSize", 0x32214b6, 0x20, F_01397890_3_0, F_01397890_3_1, ParseLong, FormatUInt32, V_INT, Simulator::ToXmlInt32); ((Attribute_s0139_7890*)SP::gCityVarList)[3] = a; }
    { Attribute_s0139_7890 a("mSize", 0x32214bc, 0x24, F_01397890_4_0, F_01397890_4_1, ParseLong, FormatUInt32, V_INT, Simulator::ToXmlInt32); ((Attribute_s0139_7890*)SP::gCityVarList)[4] = a; }
    { Attribute_s0139_7890 a("mFinalIncome", 0x32214c2, 0x2c, F_01397890_5_0, F_01397890_5_1, ParseLong, FormatUInt32, V_INT, Simulator::ToXmlInt32); ((Attribute_s0139_7890*)SP::gCityVarList)[5] = a; }
    { Attribute_s0139_7890 a("mHappiness", 0x32214c5, 0x30, F_01397890_6_0, FUN_00ac88f0, ParseFloat, FormatFloat, F_01397890_6_4, Simulator::ToXmlFloat); ((Attribute_s0139_7890*)SP::gCityVarList)[6] = a; }
    { Attribute_s0139_7890 a("mBuilding", 0x34da69b, 0x7c, (ReadFn)FUN_00ff2060, (WriteFn)SP::WriteSTLSequenceT_00ff0f30, (void(*)(eastl::string8&, void*))NoOp, W_STL, F_01397890_7_4, (ToXmlFn)PopulateRec38List); ((Attribute_s0139_7890*)SP::gCityVarList)[7] = a; }
    { Attribute_s0139_7890 a("mOrnament", 0x34da69f, 0x90, (ReadFn)FUN_00ff21d0, F_01397890_8_1, (void(*)(eastl::string8&, void*))NoOp, W_STL, F_01397890_8_4, (ToXmlFn)PopulateRec34List); ((Attribute_s0139_7890*)SP::gCityVarList)[8] = a; }
    { Attribute_s0139_7890 a("mWall", 0x34da69c, 0xa4, FUN_00ff3090, F_01397890_9_1, (void(*)(eastl::string8&, void*))NoOp, W_STL, F_01397890_9_4, FUN_00c6c390); ((Attribute_s0139_7890*)SP::gCityVarList)[9] = a; }
    { Attribute_s0139_7890 a("mWallStyle", 0x34da69e, 0xb8, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseULong, FormatInt32, V_SHRT, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCityVarList)[10] = a; }
    { Attribute_s0139_7890 a("mVehicleSpecialty", 0x510c373, 0x34, (ReadFn)FUN_00c7e9f0, (WriteFn)TM::F_cd44e0, (ReadTextFn)NoOp, ClearBuffer, F_01397890_11_4, F_01397890_11_5); ((Attribute_s0139_7890*)SP::gCityVarList)[11] = a; }
    { Attribute_s0139_7890 a("mName", 0x54ff019, 0x40, FUN_00ac87c0, FUN_00ac87f0, (void(*)(eastl::string8&, void*))F_01397890_12_2, (WriteTextFn)AssignVariantString8, F_01397890_12_4, Simulator::ToXmlInt32x4); ((Attribute_s0139_7890*)SP::gCityVarList)[12] = a; }
    { Attribute_s0139_7890 a("mDescription", 0x6cb88ca, 0x50, FUN_00ac87c0, FUN_00ac87f0, (void(*)(eastl::string8&, void*))F_01397890_12_2, (WriteTextFn)AssignVariantString8, F_01397890_13_4, Simulator::ToXmlInt32x4); ((Attribute_s0139_7890*)SP::gCityVarList)[13] = a; }
    { Attribute_s0139_7890 a("mCaptureID", 0x55ba598, 0x38, Simulator::ReadInt32, F_01397890_14_1, ParseULong, FormatInt32, V_SHRT, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCityVarList)[14] = a; }
    { Attribute_s0139_7890 a("mCapturePercent", 0x55ba59e, 0x3c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, F_01397890_15_4, Simulator::ToXmlFloat); ((Attribute_s0139_7890*)SP::gCityVarList)[15] = a; }
    { Attribute_s0139_7890 a("mTurretLocations", 0x55a554d, 0x28, Simulator::ReadUint8, WriteUint8_00bb9d00, ParseUChar, FormatUInt8, F_01397890_16_4, Simulator::ToXmlBoolFlag); ((Attribute_s0139_7890*)SP::gCityVarList)[16] = a; }
    { Attribute_s0139_7890 a("mLevelHandle", 0x689db9f, 0xbc, Simulator::ReadInt32, F_01397890_17_1, ParseULong, FormatInt32, V_SHRT, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCityVarList)[17] = a; }
    { Attribute_s0139_7890 a("mTextureHandle", 0x689dba2, 0xc0, F_01397890_18_0, F_01397890_18_1, ParseULong, FormatInt32, V_SHRT, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCityVarList)[18] = a; }
}

// @ 0x01397ff0
void __cdecl FUN_01397ff0()
{
    { Attribute_s0139_7890 a("mPoliticalID", 0x32218ad, 0x14, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseULong, FormatInt32, SP::AlwaysTrue, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCivVarList)[0] = a; }
    { Attribute_s0139_7890 a("mWealth", 0x32218d3, 0x1c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, F_01397ff0_1_4, Simulator::ToXmlFloat); ((Attribute_s0139_7890*)SP::gCivVarList)[1] = a; }
    { Attribute_s0139_7890 a("mColorID", 0x5d6ab6b, 0x18, F_01397ff0_2_0, F_01397ff0_2_1, ParseULong, FormatInt32, F_01397ff0_2_4, Simulator::ToXmlUint32); ((Attribute_s0139_7890*)SP::gCivVarList)[2] = a; }
    { Attribute_s0139_7890 a("mNumBuildings", 0x3718b19, 0x24, F_01397ff0_3_0, F_01397ff0_3_1, ParseLong, FormatUInt32, F_01397ff0_3_4, Simulator::ToXmlInt32); ((Attribute_s0139_7890*)SP::gCivVarList)[3] = a; }
    { Attribute_s0139_7890 a("mNumTurrets", 0x3718b1a, 0x20, Simulator::ReadInt32, F_01397ff0_4_1, ParseLong, FormatUInt32, F_01397ff0_4_4, Simulator::ToXmlInt32); ((Attribute_s0139_7890*)SP::gCivVarList)[4] = a; }
    { Attribute_s0139_7890 a("mModelKeys", 0x4acca33, 0, F_01397ff0_5_0, FUN_00c6adc0, (ReadTextFn)NoOp, ClearBuffer, F_01397ff0_5_4, FUN_00c6c4e0); ((Attribute_s0139_7890*)SP::gCivVarList)[5] = a; }
}

// @ 0x01398270
void __cdecl FUN_01398270()
{
    { Attribute_s0139_7890 a("mPoliticalID", 0x3225179, 0, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseULong, FormatInt32, SP::AlwaysTrue, Simulator::ToXmlUint32); *(Attribute_s0139_7890*)&gAttr01398270[0] = a; }
    { Attribute_s0139_7890 a("mPosition", 0x3225193, 4, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, F_01398270_1_4, Simulator::ToXmlInt32x3); *(Attribute_s0139_7890*)&gAttr01398270[1] = a; }
    { Attribute_s0139_7890 a("mPopulation", 0x32251a8, 0x10, Simulator::ReadInt32, F_01398270_2_1, ParseLong, FormatUInt32, F_01398270_2_4, Simulator::ToXmlInt32); *(Attribute_s0139_7890*)&gAttr01398270[2] = a; }
    { Attribute_s0139_7890 a("mFood", 0x32251b8, 0x14, Simulator::ReadInt32, F_01398270_3_1, ParseLong, FormatUInt32, F_01398270_3_4, Simulator::ToXmlInt32); *(Attribute_s0139_7890*)&gAttr01398270[3] = a; }
}

// @ 0x01398420
void __cdecl FUN_01398420()
{
    { Attribute_s0139_7890 a("mItemID", 0x355ee20, 4, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, SP::AlwaysTrue, Simulator::ToXmlResourceKey); *(Attribute_s0139_7890*)&gAttr01398420[0] = a; }
    { Attribute_s0139_7890 a("mNumCharges", 0x355ee48, 0x10, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ParseLong, FormatUInt32, F_01398420_1_4, Simulator::ToXmlInt32); *(Attribute_s0139_7890*)&gAttr01398420[1] = a; }
    { Attribute_s0139_7890 a("mPosition", 0x355ee49, 0x18, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, F_01398420_2_4, Simulator::ToXmlInt32x3); *(Attribute_s0139_7890*)&gAttr01398420[2] = a; }
    { Attribute_s0139_7890 a("mItemType", 0x355ee4a, 0, Simulator::ReadInt32, F_01398420_3_1, ParseLong, FormatUInt32, F_01398420_3_4, Simulator::ToXmlInt32); *(Attribute_s0139_7890*)&gAttr01398420[3] = a; }
    { Attribute_s0139_7890 a("mHasMoved", 0x4fcdb10, 0x14, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, F_01398420_4_4, Simulator::ToXmlBool); *(Attribute_s0139_7890*)&gAttr01398420[4] = a; }
}

// @ 0x006c0200
unsigned int SP::cCivData::GetColorID() const
{
    return mColorID;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
namespace SP { void* gVehicleVarList[45]; }  // 0x015b4f28
namespace SP { void* gBuildingVarList[150]; }  // 0x015b5018
namespace SP { void* gCityVarList[285]; }  // 0x015b5510
namespace SP { void* gCivVarList[90]; }  // 0x015b59c0
AttrSlot gAttr01398270[4];  // 0x015b5b68
AttrSlot gAttr01398420[5];  // 0x015b5c98
namespace SP { cVector3 gDefaultTribePosition; }  // 0x016dad08
extern "C" char g_015aefd0 = 0;  // 0x015aefd0

// Globals this file owns
float g_15b4e38;   // 0x015b4e38
float g_15b4e3c;   // 0x015b4e3c
float g_15b4e40;   // 0x015b4e40
float g_15b4e44 = 1.0f;   // 0x015b4e44

// ---- the attribute tables' per-row accessors. Retail's linker folded the identical ones into one
// body each (0x00572810, 0x00572840, 0x00692fb0, 0x00b1fbf0); the initialisers keep one name per row.
namespace Simulator {
bool V1() { return true; }
bool V2() { return true; }
bool V3() { return true; }
bool V4() { return true; }
bool V5() { return true; }
bool ValidInt() { return true; }
bool W5(ISerializerWriteStream* pStream, void* pValue) { return ((WriteFunction_t)WriteUint32Value)(pStream, pValue); }
template<typename T> bool IRead(ISerializerReadStream* pStream, void* pValue) { return ReadInt32(pStream, pValue); }
template<typename T> bool IWrite(ISerializerWriteStream* pStream, void* pValue) { return ((WriteFunction_t)WriteUint32Value)(pStream, pValue); }
template<typename T> void IReadText(eastl::string8& text, void* pValue) { ParseLong(text, pValue); }
template<> void IReadText<C6>(eastl::string8& text, void* pValue) { ParseULong(text, pValue); }
template<typename T> void IWriteText(eastl::string8& text, void* pValue) { FormatUInt32(text, pValue); }
template<> void IWriteText<C6>(eastl::string8& text, void* pValue) { FormatBool8(text, pValue); }
template<typename T> bool IValid() { return true; }
template<typename T> bool IToXml(void* pXml, const char* pName, int nIndent) { return ToXmlBool(pXml, pName, nIndent); }
}
bool V_INT() { return true; }
bool V_SHRT() { return true; }
void W_STL(eastl::string8& text, void* pValue) { ClearBuffer(text, pValue); }
bool F_01397890_18_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_2_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_3_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_4_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_5_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_6_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397ff0_2_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397ff0_3_0(Simulator::ISerializerReadStream* pStream, void* pValue) { return Simulator::ReadInt32(pStream, pValue); }
bool F_01397890_14_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_17_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_18_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_3_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_4_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_5_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397ff0_2_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397ff0_3_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397ff0_4_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01398270_2_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01398270_3_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01398420_3_1(Simulator::ISerializerWriteStream* pStream, void* pValue) { return ((Simulator::WriteFunction_t)WriteUint32Value)(pStream, pValue); }
bool F_01397890_11_4() { return true; }
bool F_01397890_11_5(void*, const char*, int) { return true; }
bool F_01397890_12_4() { return true; }
bool F_01397890_13_4() { return true; }
bool F_01397890_15_4() { return true; }
bool F_01397890_16_4() { return true; }
bool F_01397890_1_4() { return true; }
bool F_01397890_2_4() { return true; }
bool F_01397890_6_4() { return true; }
bool F_01397ff0_1_4() { return true; }
bool F_01397ff0_2_4() { return true; }
bool F_01397ff0_3_4() { return true; }
bool F_01397ff0_4_4() { return true; }
bool F_01397ff0_5_4() { return true; }
bool F_01398270_1_4() { return true; }
bool F_01398270_2_4() { return true; }
bool F_01398270_3_4() { return true; }
bool F_01398420_1_4() { return true; }
bool F_01398420_2_4() { return true; }
bool F_01398420_3_4() { return true; }
bool F_01398420_4_4() { return true; }
Simulator::Attribute_s0139_6ef0 g_15b4e70[2];   // 0x015b4e70
Simulator::Attribute_s0139_6ef0 g_15b5458[2];   // 0x015b5458

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b5b68[];

struct GO_00ff0550 {
    void Serialize_00ff0550(void* stream);
};

// @ 0x00ff0550
void GO_00ff0550::Serialize_00ff0550(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b5b68, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b5b68[];

struct GO_00ff0590 {
    void Serialize_00ff0590(void* stream);
};

// @ 0x00ff0590
void GO_00ff0590::Serialize_00ff0590(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b5b68, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
