// src/game/SPBake/SPEditorResourceFactory.cpp -- migrated from slice(s) s01244f50, s004b11f0, s004af210, s004bf430, s004bd850, s005002d0, s004be5d0, s004bcc50, s004bbfb0 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorResourceFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cSPEditorResourceFactory.h"
#include "EA/Allocator/FixedBufferAllocator.h"
#include "EA/XML/XmlTextWriter.h"
#include <stdio.h>
#include <wchar.h>
#include "SP/cEditorModelParser.h"
#include "SP/StrWriter.h"
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include "nSPSkinner/cExportHelper.h"
typedef nSPSkinner::cExportHelper::node node;
typedef nSPSkinner::cExportHelper::bone bone;
typedef nSPSkinner::cExportHelper::export_joint export_joint;
#include "SP/cMeshData.h"
#include "Spui/SPUIHelpers.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/RefCountTemplate.h"
#include <string.h>
#include <new>
#include "EA/ResourceMan/Key.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "cSPBoundingBox.h"
#include "cSPColorRGB.h"
#include "SP/EditorUtils/ExportContainers.h"
struct IObj;
void* FUN_004c0500(IObj*);  // 0x004c0500
bool FUN_004bf430(int*, int);  // 0x004bf430
struct StreamReader;
bool FUN_004bf9f0(StreamReader*, int);  // 0x004bf9f0
unsigned int FUN_004bd850(unsigned int);  // 0x004bd850
extern "C" int XML_StopParser(char*, char);  // 0x00903550
struct CacheHolder;
extern "C" bool FUN_006ac0a0(unsigned int, CacheHolder*) throw(...);  // 0x006ac0a0
struct IStream_s004b_e5d0;
bool WriteRLE(IStream_s004b_e5d0*, unsigned char const*, unsigned int);  // 0x004bf0a0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
bool SetCachingType(int, void*);  // 0x006ac040
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20
int FUN_004bd9c0(int);  // 0x004bd9c0
bool FUN_004bf770(int*, int);  // 0x004bf770
using SP::cMeshData;

// unnamed retail callees and globals (address in the comment)
struct StreamObject;
struct Elem18;
struct Compare18 { char unused; };
extern void FUN_004c07e0(Elem18* begin, Elem18* end, Compare18 compare);   // 0x4c07e0
namespace SP {} void SetLRUCacheSize(int, int); namespace SP { using ::SetLRUCacheSize; }                                        // 0x6adc60
bool g_typeTableInit = false;                                               // 0x15d8600
extern bool FUN_004bdc00(int n);                                   // 0x4bdc00
extern bool FUN_004bdae0();                                        // 0x4bdae0
extern int FUN_004bd9f0(int);                                      // 0x4bd9f0
extern bool Write(int a, int b, bool c);                    // 0x4bdc60
extern "C" int FUN_004b0010(int data) throw(...);                       // 0x4b0010
extern char g_vtbl_scalar_deleting_dtor[];
extern "C" long _InterlockedExchange(volatile long* Target, long Value);
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s004bbfb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct StreamObject {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vC();
    virtual int* v10();                                  // +0x10
    virtual void v14();
    virtual int v18(int a, int b);                       // +0x18
    virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual int v30(int* buf, int n);                    // +0x30
};
struct StreamObject_s004b_bfb0;
struct cSPEditorResourceFactory {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void* v10();
    virtual void v14();
    virtual void v18(int a, int b);
    virtual void v1C();
    virtual void v20();
    virtual bool v24(int* a, int* b, int c, int d);
    virtual void v28();
    virtual void v2C();
    virtual bool v30(int a, int b);

    int GetSupportedTypes(uint32_t* types, uint32_t count);  // 004bc210
    bool CanConvert(int inType, int outType);                // 004bc290
    int Init();                                              // 004bc080
    bool CreateResource(StreamObject_s004b_bfb0* obj, int* out, uint32_t param_4, int typeHash);   // 004bc300
    bool ReadResource(StreamObject_s004b_bfb0* stream, uint32_t param_2, uint32_t param_3, int typeHash);   // 004bc540
    bool WriteResource(StreamObject_s004b_bfb0* stream, uint32_t param_1, uint32_t param_2, int typeHash);  // 004bc620
    static bool ReadResourceFromStream(StreamObject_s004b_bfb0* stream, uint32_t key, int typeHash);               // 004bc6d0
};
struct TypeEntry {
    uint32_t mHash;        // +0
    const void* mName;     // +4
    uint32_t pad[4];
};
struct IResourceManager2 {
virtual void v0();
virtual void v4();
virtual void v8();
    virtual void vC();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
    virtual void v20();
    virtual void Register(uint32_t type, uint32_t* pair, int count);  // +0x24
};
struct RefCounted_s004b_bfb0 {
    virtual void v0();       // +0
    virtual void Release();  // +4
    RefCounted_s004b_bfb0* FUN_004b9c70();  // 0x4b9c70 (thiscall ctor, ecx = raw allocation)
    RefCounted_s004b_bfb0* FUN_004b9da0();  // 0x4b9da0 (thiscall ctor, ecx = raw allocation)
};
struct StreamObject_s004b_bfb0 {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vC();
    virtual int* v10();                                  // +0x10
    virtual void v14();
    virtual int v18(int a, int b);                       // +0x18
    virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual int v30(int* buf, int n);                    // +0x30
};
static inline void ReleaseRef(RefCounted_s004b_bfb0* p) {
    if (p)
        p->Release();
}
namespace EA {
namespace Allocator {
class cStreamBuffer { public:
    struct buffer_info {
        int32_t mSignature;   // +0x0
        int32_t mSize;        // +0x4
        int32_t mSizeFree;    // +0x8
        void*   mpFirstFree;  // +0xc
    };

    buffer_info* mpBufferInfo;   // +0x0

    cStreamBuffer* Create(void* pBuffer, uint32_t size, uint8_t bShared);  // 004bc8a0
    bool IsValid();                                                           // 004bc990 0x004bc990
    void destroy_shared();                                                    // 004bca10 0x004bca10
    void Free(void* p);                                                       // 004bcab0 0x004bcab0
    bool IsInitialized_4bcab0() const { return mpBufferInfo != 0; }
    bool IsValidPtr_4bcab0(void* p) const {
        return (char*)p >= (char*)mpBufferInfo + 0x10 && (char*)p < (char*)mpBufferInfo + 0x10 + mpBufferInfo->mSize;
    }
    static cStreamBuffer* Owner_4bcab0(int* h) {
        return (*h & 0x40000000) ? *(cStreamBuffer**)((char*)h + (*h & 0x3fffffff) - 4) : 0;
    }
};
}
}
namespace EA {
namespace Allocator {
struct GlobalAllocator {
    void Free(void* p);
};
}
}
namespace EA {
namespace Allocator {
extern GlobalAllocator* g_pGlobalAllocator;  // 0x016c8b44
}
}
struct cEditorModelParser_s004b_bfb0 : EA::Allocator::cStreamBuffer {
    char mBuffer[0x3a98];       // +0x04 .. +0x3a9b
    void* mpXMLParser;          // +0x3a9c
    int m3aa0;                  // +0x3aa0
    int m3aa4;                  // +0x3aa4
    int m3aa8;                  // +0x3aa8
    int m3aac;                  // +0x3aac
    uint16_t mBuffer2[0x400];   // +0x3ab0
    int mLength;                // +0x42b0
    int mCursor;                // +0x42b4

};
struct FactoryObject {
    void* vptr;          // +0x0
    int32_t mnRefCount;  // +0x4

    FactoryObject* Init();                 // 004bbfb0
    FactoryObject* Destroy(uint32_t p);    // 004bc030
};
extern TypeEntry g_typeTable[];                                            // 0x150c518
// ---- items of slice s004bbfb0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s004bcc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
#pragma pack(pop)
struct Vec3_s00cb2770
{
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3
{
    Vec3_s00cb2770 m[3];
    Vec3_s00cb2770& operator[](int i) { return m[i]; }
};
extern "C" bool NotEqual(const void* a, const void* b) throw(...);   // 0x0041dd90 (operator!=<>)
Matrix3 g_UserOrientationIdentity;   // 0x015d88c0
struct ModelProperties
{
    uint32_t mModelType;          // +0x00
    int      mZCorpScore;         // +0x04
    uint32_t mSkinEffect[3];      // +0x08 (0xcdcdcdcd = unset)
    int      mSkinEffectSeed[3];  // +0x14
    Vec3_s00cb2770  mSkinColor1;         // +0x20
    Vec3_s00cb2770  mSkinColor2;         // +0x2c
    Vec3_s00cb2770  mSkinColor3;         // +0x38
};
struct EditorBlock   // 0x1d8 bytes
{
    uint32_t mBlockID[2];         // +0x000
    uint32_t mParent;             // +0x008
    uint32_t mSymmetric;          // +0x00c
    float    mScale;              // +0x010
    Vec3_s00cb2770  mPosition;           // +0x014
    Vec3_s00cb2770  mTriangleDirection;  // +0x020
    Vec3_s00cb2770  mTrianglePickOrigin; // +0x02c
    Matrix3  mOrientation;        // +0x038
    Matrix3  mUserOrientation;    // +0x05c
    uint8_t  mbSnapped;           // +0x080
    uint8_t  mbIsAsymmetric;      // +0x081
    uint8_t  pad82[2];
    int      mLimbType;           // +0x084
    float    mMuscleScale;        // +0x088
    float    mBaseMuscleScale;    // +0x08c
    uint32_t mHandleCount;        // +0x090
    float    mHandleWeights[8];   // +0x094
    int      mHandleChannels[8];  // +0x0b4
    uint32_t mPaintCount;         // +0x0d4
    uint32_t mPaintRegions[8];    // +0x0d8
    uint32_t mPaintIDs[8];        // +0x0f8
    Vec3_s00cb2770  mPaintColor1[8];     // +0x118
    Vec3_s00cb2770  mPaintColor2[8];     // +0x178
    EditorBlock* Init8();         // 0x004b0040, default construction of the paint colors
};
struct BlockVector
{
    EditorBlock* mpBegin;
    EditorBlock* mpEnd;
    int size() { return mpEnd - mpBegin; }
    EditorBlock& operator[](int i) { return mpBegin[i]; }
};
struct EditorModelData
{
    uint32_t        pad00[0x18 / 4];
    ModelProperties mProperties;  // +0x18
    uint32_t        pad5c[(0x98 - 0x5c) / 4];
    BlockVector     mBlocks;      // +0x98
};
struct IStream;
namespace EA {
namespace XML {
// Local writer type: inherits the real virtual methods, keeps the stand-in name for the helpers.
class __declspec(novtable) XmlTextWriter_s004b_cc50 : public XmlTextWriter {
public:
    __forceinline XmlTextWriter_s004b_cc50(bool b, OutputEncoding e) : XmlTextWriter(b, e) {}
};
}
}
struct FixedWString
{
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator[2];
    wchar_t  mBuffer[0x80];
    uint32_t mOverflow[2];
    FixedWString();                                    // 0x004c01b0
    ~FixedWString();                                   // 0x004292a0
    void sprintf(const wchar_t* fmt, ...);             // 0x004c0530
    const wchar_t* c_str() { return mpBegin; }
};
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template<class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
struct IntVectorBase : StrWriter
{
    uint32_t pad14;
};
struct IntFixedVector : IntVectorBase
{
    int mBuffer[256];
    IntFixedVector(uint32_t n, int value);      // 0x004c0570
    ~IntFixedVector() { destruct(mBegin, mEnd); ScratchSlots<3>(); Free(); }
    int& operator[](int i) { return mBegin[i]; }
};
EditorModelData* WriteBinaryEditorModel_s004b_cc50(int model);                                 // 0x004b0010
struct StreamWriter;
__declspec(noinline) bool FUN_004bfb20(StreamWriter* w, int data);                                      // 0x004bfb20
class IXmlWriter;
struct Vector3_s004b_e5d0;
__declspec(noinline) bool XmlWriteElement(IXmlWriter* writer, const wchar_t* name, const wchar_t* text);
__declspec(noinline) bool XmlWriteBool(IXmlWriter* writer, const wchar_t* name, bool value);
__declspec(noinline) bool XmlWriteUInt(IXmlWriter* writer, const wchar_t* name, unsigned long value);
__declspec(noinline) bool XmlWriteHex(IXmlWriter* writer, const wchar_t* name, uint32_t value);
__declspec(noinline) bool XmlWriteFloat(IXmlWriter* writer, const wchar_t* name, float value);
__declspec(noinline) bool XmlWriteVector3(IXmlWriter* writer, const wchar_t* name, const Vector3_s004b_e5d0& v);
wchar_t* FormatFloat(wchar_t* buf, float value);                                    // 0x004beca0
namespace SP {
class cSPEditorResourceFactory_s004b_cc50
{
public:
    static __declspec(noinline) bool WriteResourceToStream(IStream* stream, int model, int modelTypeHash);  // 0x004bcc50 (SP::cSPEditorResourceFactory::WriteResourceToStream)
};  // namespace SP
}
// ---- items of slice s004bcc50 end

// ---- items of slice s004be5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" wchar_t* __cdecl wcscpy(wchar_t* dst, const wchar_t* src);
extern "C" __declspec(dllimport) wchar_t* __cdecl _ultow(unsigned long value, wchar_t* buf, int radix);
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
#pragma intrinsic(wcscmp, wcscpy)
struct Vector3_s004b_e5d0 {
    float x, y, z;
    float LengthSquared() const { return x * x + y * y + z * z; }
};
template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct ParseElem {
    int mKind;              // 0x00
    int mType;              // 0x04
    int mParent;            // 0x08
    int mPartner;           // 0x0C (mirror element, -1 if none)
    float mScale;           // 0x10
    uint32_t pad14[9];      // 0x14
    Vector3_s004b_e5d0 mAxes[3];       // 0x38
    uint32_t pad5c[13];     // 0x5C
    uint32_t mNumValues;    // 0x90
    float mValues[8];       // 0x94
    int mValueIds[8];       // 0xB4
    uint32_t mNumSlots;     // 0xD4
    uint32_t padD8[64];     // 0xD8

    const Vector3_s004b_e5d0& GetAxis(int k) const { return mAxes[k]; }
};
struct ParseData {
    uint32_t pad0[38];          // 0x00
    vector<ParseElem> mElems;   // 0x98
};
class XmlParseContext {
public:
    bool Validate();

    uint32_t pad0[0x3AA0 / 4];
    ParseData* mpData;      // 0x3AA0
    int mCurrent;           // 0x3AA4
    int m3AA8;              // 0x3AA8
    int mCurrentId;         // 0x3AAC
    wchar_t mText[256];     // 0x3AB0
};
wchar_t* FtoaEnglish16(double value, wchar_t* buf, int bufSize, int precision, bool trim);
class IXmlWriter {
public:
    virtual void Unk0();
    virtual void Unk1();
    virtual bool BeginElement(const wchar_t* name);
    virtual bool EndElement(const wchar_t* name);
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual void Unk7();
    virtual bool WriteText(const wchar_t* text);
};
inline bool IsNaN(float f) { return (*(uint32_t*)&f & 0x7FFFFFFF) > 0x7F800000; }
inline bool IsInf(float f) { return (*(uint32_t*)&f & 0x7FFFFFFF) == 0x7F800000; }
union FloatBits {
    float f;
    uint32_t u;
};
struct IStream_s004b_e5d0 { private:
public:
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual void Unk7();
    virtual void Unk8();
    virtual void Unk9();
    virtual void Unk10();
    virtual void Unk11();
    virtual int Read(void* dst, uint32_t size);
    virtual void Unk13();
    virtual bool Write(const void* src, uint32_t size);
 public:
virtual void Unk00();
virtual void Unk04();
virtual void Unk08();
virtual void Unk0C();
virtual void Unk14();
virtual void Unk18();
virtual void Unk1C();
virtual void Unk20();
virtual void Unk24();
virtual void Unk28();
virtual void Unk2C();              // +0x30
    virtual void Unk34();
};
// ---- items of slice s004be5d0 end

// ---- items of slice s005002d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
template <typename T>
struct SPVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    uint size() const { return (uint)(mpEnd - mpBegin); }
    T& operator[](uint i) { return mpBegin[i]; }
};
class cExportHelper {
public:
    void ExportMeshAdd(int nidx, int bidx, float* pos, float* normals, float* uvs, uint* indices,
                       uint numVerts, uint numFaces, int posStride, int normStride, int uvStride);   // 0x00500ef0
    void ExportMeshEnd();                                // 0x00501200

    const wchar_t* mpName;                               // +0x00
    const wchar_t* GetName() const { return mpName; }
    char pad04[0x0c];
    SPVector<node> mNodes;                               // +0x10
    char pad20[4];
    SPVector<bone> mBones;                               // +0x24 (retail)
    char pad34[0x38 - 0x34];
    uint root_nidx;                                      // +0x38
    bool mMoveRootToOrigin;                              // +0x3c
    char pad3d[0x54 - 0x3d];
    SPVector<export_joint> mExportJoints;                // +0x54
    char pad64[0x6c - 0x64];
    FILE* export_mesh_FILE;                              // +0x6c
    bool export_ascii_mesh;                              // +0x70
    uint export_num_meshes;                              // +0x74
    uint export_submesh_idx;                             // +0x78
};
// ---- items of slice s005002d0 end

// ---- items of slice s004bd850 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* XML_ParserCreate_MM(int a, void* table, int b);            // 0x90aed0
extern "C" void XML_SetUserData(void* parser, void* thiz) throw(...);              // 0x9032e0
extern "C" void cEditorModelParser_StartElement(void* userData, const wchar_t* name, const wchar_t** atts) throw(...);
extern "C" void FUN_004be070(void* self, const void* src, int n) throw(...);
extern "C" void FUN_004be100(void* userData, const wchar_t* name) throw(...);
extern "C" void XML_SetElementHandler(void* parser, void* start, void* end) throw(...);  // 0x903300
extern "C" void XML_SetCharacterDataHandler(void* parser, void* cb) throw(...);                // 0x903320
extern void* gXmlMemorySuite[3];                  // 0x0150c50c  malloc, realloc, free
extern "C" void XML_ParserFree(void* parser);   // XML_ParserFree, 0x9055d0
static const float HK_REAL_ONE = 1.0f;   // 0x1485720  (_HK_REAL_ONE, Havok's 1.0f)
extern "C" int XML_GetBuffer(void* parser, int param);                       // 0x903400
extern "C" int XML_Parse(void* parser, int a, int b, int c);             // 0x905740
namespace mig_0092d3e0 { long double ParseWideFloat(const wchar_t*, const wchar_t**); }   // 0x92ddc0
extern "C" int XML_GetErrorCode(void* parser) throw(...);   // 0x903b40
#pragma intrinsic(wcscmp)
struct cEditorModelParser;
__declspec(thread) cEditorModelParser* g_pCurrentParser;
struct cEditorModelParser {
    char pad[0x3a9c];
    void* mpXMLParser;        // +0x3a9c
    int m3aa0;                // +0x3aa0
    int m3aa4;                // +0x3aa4
    int m3aa8;                // +0x3aa8
    int m3aac;                // +0x3aac
    uint16_t mBuffer[0x400];  // +0x3ab0
    int mLength;              // +0x42b0
    int mCursor;              // +0x42b4

    int GetSize();
    void FUN_004bdae0();                            // 004bdae0
    void FUN_004bd9f0(int param);                   // 004bd9f0
    int FUN_004bdc00(int param);                    // 004bdc00
    __declspec(noinline) bool Write(int a, int b, uint8_t c);     // 004bdc60
    bool ReadULong(unsigned long* out);   // 004be380
    bool ReadFloat(float* out);           // 004be2e0
};
struct FBAStub {
    void* mpBufferInfo;
    FBAStub* Create(void* pBuffer, uint32_t size, uint8_t bShared);
    void destroy_shared();
};
FBAStub* FBAStub::Create(void* pBuffer, uint32_t size, uint8_t bShared) {
    (void)pBuffer; (void)size; (void)bShared;
    return this;
}
void FBAStub::destroy_shared() {
}
__declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
struct ParserBlockOps {
    void AddBlock(int index);                      // 0x004be420 (thiscall, ret 4)
};
struct ParserModelBlocks {
    void Reserve(int count);                  // 0x004c0250 (thiscall, ret 4)
};
struct EditorModelElem {
    uint32_t        mHash;      // +0x00  FNV1 hash of the element name
    const wchar_t*  mpName;     // +0x04
    int             mKind;      // +0x08  0 = index-based target
    bool (__cdecl*  mpFn)(void* self, void* target, void* arg);   // +0x0c
    int             mOffset;    // +0x10  added to the resolved target
    void*           mpArg;      // +0x14
};
extern EditorModelElem g_editorModelElems[];    // 0x150c518, 36 entries
extern "C" EditorModelElem* FUN_004c0600(EditorModelElem* first, EditorModelElem* last,
                                     const uint32_t* value, uint8_t ordered) throw(...);  // 0x4c0600
struct ModelBlockVec {
    int mpBegin;                     // +0x00  (first block address)
    int mpEnd;                       // +0x04
    int mpCapacity;                  // +0x08
    uint8_t mPad0C[0x14 - 0x0c];
};
// ---- items of slice s004bd850 end

// ---- items of slice s004bf430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchangeAdd(volatile long* Addend, long Value);
#include "EA/Allocator/ZoneObject.h"
#pragma intrinsic(_InterlockedExchangeAdd)
class cSPMemPool { public: void* LockedAlloc(unsigned int, int, int, int, int, int); };          // 0x009289f0
namespace mig_00927be0 { struct cSPMemPool_s00927be0 {
    void* LockedAligned(int, int, int, int, int, int, int, int);   // 0x00928a30
    void* Realloc(int, int, int);                                  // 0x00928a80
}; }
extern cSPMemPool* g_pSPMemPool;     // 0x016c8b44
struct FixedBufferAllocatorStub {
    struct buffer_info { int32_t mSignature, mSize, mSizeFree; void* mpFirstFree; };
    struct block_header { uint32_t mSize; block_header* mpPrev; };
    buffer_info* mpBufferInfo;
    bool IsInitialized() const { return mpBufferInfo != 0; }
    __declspec(noinline) void* Malloc(uint32_t nSize, uint32_t nAlignment);   // 0x4bfc40
    void Free(void* p);                 // 0x4bcab0 (defined as EA::Allocator::cStreamBuffer::Free)
};
__declspec(thread) void* g_tls_current;
struct ResourceObject {
    void* vptr;          // +0
    int32_t mnRefCount;  // +4
    int GetReferenceCount();
};
#define FBA_MASK 0x3fffffff
#define FBA_INUSE 0x80000000
#define FBA_TRAILER 0x40000000
struct ChunkHeader {              // 8-byte block header
    uint32_t mMagic;              // 0xabb455b7
    uint32_t mVersion;            // 9 or 10
};
struct ChunkCounts {              // 0x10-byte element counts (0xc at version 9)
    uint32_t mNumElements;        // 0x8c-byte element records
    uint32_t mNumValues;          // 4-byte values, plus one byte each
    uint32_t mNumFloats;          // floats, spread over three arrays
    uint32_t mNumBones;           // 0x38-byte bone records (version 10 only)
};
struct Element8c { uint32_t mData[0x8c / 4]; };
struct Bone38    { uint32_t mData[0x38 / 4]; };
template <int N> inline void ScratchSlots_s004b_f430() { uint32_t slots[N]; }
template <class T> struct SpVector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    T* begin() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
    void resize(uint32_t n);
};
template <> void SpVector<Element8c>::resize(uint32_t n);   // 0x4c0350
template <> void SpVector<uint32_t>::resize(uint32_t n);    // 0x4cd3c0
template <> void SpVector<uint8_t>::resize(uint32_t n);     // 0x4c0410
template <> void SpVector<float>::resize(uint32_t n);       // 0x4afc80
template <> void SpVector<Bone38>::resize(uint32_t n);      // 0x4c0480
struct CreatureData {
    uint32_t mPad00[6];                  // 0x00
    uint8_t  mPayload[0x80];             // 0x18 RLE-compressed block
    SpVector<Element8c> mElements;       // 0x98
    uint32_t mPadA4[2];                  // 0xa4
    SpVector<uint32_t>  mValues;         // 0xac
    uint32_t mPadB8[2];                  // 0xb8
    SpVector<uint8_t>   mValueBytes;     // 0xc0
    uint32_t mPadCC[2];                  // 0xcc
    SpVector<uint32_t>  mScalars;        // 0xd4
    uint32_t mPadE0[2];                  // 0xe0
    SpVector<float>     mFloats0;        // 0xe8
    uint32_t mPadF4[2];                  // 0xf4
    SpVector<float>     mFloats1;        // 0xfc
    uint32_t mPad108[2];                 // 0x108
    uint32_t mFlags;                     // 0x110
    SpVector<Bone38>    mBones;          // 0x114
};
extern bool ReadRLE(IStream_s004b_e5d0* stream, uint8_t* data, uint32_t size);        // 0x4bf2a0
extern bool WriteRLE(IStream_s004b_e5d0* stream, const uint8_t* data, uint32_t size); // 0x4bf0a0
struct StreamWriter {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vC();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
virtual void v30();
virtual void v34();
    virtual bool v38(void* buf, int n);   // +0x38
};
struct StreamReader {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vC();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual int v30(void* buf, int n);   // +0x30
};
struct FactoryObject_s004b_f430 {
    void* vptr;
    int32_t mnRefCount;
};
struct FactoryVtbl {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vC();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
};
struct XmlTextWriter {
    int* mpBuffer;      // +0
    int* mpBufferEnd;   // +4
    int* mpCapacity;    // +8
    int pad0c;          // +0xc
    int pad10;          // +0x10
    void FUN_00422c80(void* out);   // 0x422c80
};
void XmlTextWriter::FUN_00422c80(void* out) {
    (void)out;
}
// ---- items of slice s004bf430 end

// ---- items of slice s004af210 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Block194 { uint32_t d[0x76]; };
struct VecBase {
    char* mpBegin;      // +0x0
    char* mpEnd;        // +0x4
    char* mpCapacity;   // +0x8
    char* mpAllocName;  // +0xc (eastl allocator name passed to EASTL_Allocate)

    __declspec(noinline) void Resize1d8(unsigned int n);   // 0x4afd00
    Block194* Erase194(Block194* dst, Block194* end);  // 0x4b0340

    // out-of-line vector primitives: thiscall, ecx is the vector base, the callee pops the stack args
    void FUN_004b0180(void* local);                        // 0x4b0180
};
// ---- items of slice s004af210 end

// ---- items of slice s004b11f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s004b_11f0() { uint32_t s[N]; }
namespace eastl {
struct false_type {};
}
namespace eastl {
struct EASTLAllocator { const char* mpName; EASTLAllocator() {} };
}
namespace eastl {
struct cSerializedBlockPOD {                                   // 0x1d8-byte element, out-of-line copy ctor (0x004721E0)
    uint32_t d[0x76];
    cSerializedBlockPOD(const cSerializedBlockPOD& o);
};
}
namespace eastl {
template <class T> class generic_iterator { public:
    T mIterator;
    explicit generic_iterator(const T& x) : mIterator(x) {}
    const T& base() const { return mIterator; }
};
}
namespace eastl {
template <class T> struct value_of;
}
namespace eastl {
template <class T> struct value_of<T*> { typedef T type; };
}
namespace eastl {
template <class T> struct value_of<const T*> { typedef T type; };
}
namespace eastl {
template <class T> struct has_trivial_relocate : public false_type {};
}
namespace eastl {
template <class T> T* uninitialized_move(T* first, T* last, T* dest);              // out of line
}
namespace eastl {
template <class In, class Out>
generic_iterator<Out> uninitialized_copy_impl(generic_iterator<In> first, generic_iterator<In> last,
                                              generic_iterator<Out> dest, false_type);
}
namespace eastl {
template <class It, class T>
void uninitialized_fill_n_impl(generic_iterator<It> first, uint32_t n, const T& value, false_type);
}
namespace eastl {
template <class First, class Last, class Result>
inline Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    const generic_iterator<Result> i(uninitialized_copy_impl(generic_iterator<First>(first),
                                                             generic_iterator<Last>(last),
                                                             generic_iterator<Result>(result),
                                                             has_trivial_relocate<typename value_of<Result>::type>()));
    return i.base();
}
}
namespace eastl {
template <class T>
inline void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value)
{
    uninitialized_fill_n_impl(generic_iterator<T*>(first), n, value, has_trivial_relocate<T>());
}
}
namespace eastl {
template <class Bi1, class Bi2>
__forceinline Bi2 copy_backward_impl(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
}
namespace eastl {
template <class T>
__forceinline T* copy_backward_loop(T* first, T* last, T* resultEnd)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_backward_impl(first, last, resultEnd);
}
}
namespace eastl {
template <class T>
inline void fill(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
}
namespace eastl {
template <class T>
class vector_s004b_11f0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    EASTLAllocator mAllocator;

    inline uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    inline void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; operator delete[](pBlock); }
    __declspec(noinline) void DoInsertValues(T* position, uint32_t n, const T& value);
    __declspec(noinline) void DoAssignValues(uint32_t n, const T& value);
    vector_s004b_11f0() {}
    vector_s004b_11f0(uint32_t n, const EASTLAllocator& a);                                  // 0x004AA350
    ~vector_s004b_11f0();                                                                    // 0x004E1BF0
};
}
// ---- items of slice s004b11f0 end

// ---- items of slice s01244f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool ParseSlotUInt(XmlParseContext* ctx, char* out, int stride);
bool ParseSlotVector3(XmlParseContext* ctx, char* out, int stride);
bool EndSlot(XmlParseContext* ctx);
bool ParseVector3Attr(XmlParseContext* ctx, void* out, int size);  // 0x4be950
bool ParseValue(XmlParseContext* ctx);  // 0x4bead0
bool ParseSlotUInt(XmlParseContext* ctx, char* out, int stride);  // 0x4beb70
bool ParseSlotVector3(XmlParseContext* ctx, char* out, int stride);  // 0x4bebd0
bool EndSlot(XmlParseContext* ctx);  // 0x4bec30
extern void FUN_004bec80(void);   // 0x4bec80
bool ParseUIntAttr(XmlParseContext* ctx, void* out, int size);  // 0x4be8d0
bool ParseBoolAttr(XmlParseContext* ctx, void* out, int size);  // 0x4be820
#pragma intrinsic(log)
struct Vec3 { float x, y, z; };
struct ViewRowsA { int paintregion; char pad[0x34]; Vec3 rows[3]; };  // rows at 0x38
struct ViewRowsB { char pad[0x5c]; Vec3 rows[3]; };                    // rows at 0x5c
struct ViewPaintId { char pad[0xd8]; int paintid; };
struct ViewColor1 { char pad[0xf8]; int color1; };
struct ViewColor2 { char pad[0x118]; Vec3 color2; };
struct ViewPaintBlob { char pad[0x178]; Vec3 paint; };
#define FLD(i, m) (*(uint32_t*)(0x150c720 + (i) * 0xc + (m)))
#define OFF(S, m) ((uint32_t)offsetof(S, m))
// ---- items of slice s01244f50 end

#pragma pack(push, 1)
struct Fr0_004afd00 {
    int dead0[5];
    int v_l504;
    int v_l500;
    int v_l496;
    int dead1[4];
    int v_l476[118];
};
namespace eastl { struct S24;
template <> void vector_s004b_11f0<cSerializedBlockPOD>::DoInsertValues(cSerializedBlockPOD* position, uint32_t n, const cSerializedBlockPOD& value);
template <> void vector_s004b_11f0<S24>::DoInsertValues(S24* position, uint32_t n, const S24& value);
template <> void vector_s004b_11f0<uint32_t>::DoAssignValues(uint32_t n, const uint32_t& value); }
struct Fr1_004afd00 {
    int dead0[1];
};
#pragma pack(pop)

// @ 0x004afd00
void VecBase::Resize1d8(unsigned int n)
{
    Fr0_004afd00 fb;
    Fr1_004afd00 fa;
    if ((unsigned int)n > (unsigned int)(int)(((int)mpEnd - (int)mpBegin) / 472)) {
        fb.v_l504 = (int)((EditorBlock*)(int)&fb.v_l476)->Init8();
        fb.v_l500 = (int)((int)n - (int)(((int)mpEnd - (int)mpBegin) / 472));
        fb.v_l496 = (int)mpEnd;
        ((eastl::vector_s004b_11f0<eastl::cSerializedBlockPOD>*)this)->DoInsertValues((eastl::cSerializedBlockPOD*)fb.v_l496, (int)fb.v_l500, *(eastl::cSerializedBlockPOD*)fb.v_l504);
    }
    else {
        Erase194((Block194*)((int)n * 472 + (int)mpBegin), (Block194*)mpEnd);
    }
    return;
}

// Declarations the functions below use (from _at_004a0000.cpp).
// ---- items of slice s004afdd0 begin (lifted, byte-exact) ----

struct C_004b00a0 { void FUN_004b00a0(unsigned int); };

struct C_004b0140 { int FUN_004b0140(); };

struct C_004b0180 { void FUN_004b0180(unsigned int); };

extern "C" void __cdecl FUN_004b03f0(...);


struct Fr0_004afdd0 {
    int v_l652;
    int v_l648;
    int v_l644;
    int dead0[152];
    int v_l32;
    int v_l28;
    int v_l24[5];
};

struct D_004afdd0 { void FUN_004afdd0(int a4); };

// ---- items of slice s004afdd0 end

// ---- items of slice s004aff80 begin (lifted, byte-exact) ----
struct BoundingBox { void Reset(); };   // 0x00409c00

struct B24;
struct Vec24 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;

    void Wrapper(void* a, void* b);       // 0x4b0560
    B24* Erase24(B24* first, B24* last);  // 0x4b0490
};



struct Fr0_004aff80 {
    int dead0[6];
    int v_l84;
    int v_l80;
    int dead1[12];
    int v_l28[6];
};

struct D_004aff80 { void FUN_004aff80(int a4); };

// @ 0x004afdd0
void D_004afdd0::FUN_004afdd0(int a4)
{
    Fr0_004afdd0 fb;
    if (a4 == -1 || (unsigned int)a4 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
        if ((unsigned int)a4 < (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
            ((VecBase*)(int)this)->Resize1d8((unsigned int)a4);
        }
        ((C_004b00a0*)(int)&fb.v_l24)->FUN_004b00a0((unsigned int)(int)this);
        ((C_004b0180*)(int)this)->FUN_004b0180((unsigned int)(int)&fb.v_l24);
        ((C_004b0140*)(int)&fb.v_l24)->FUN_004b0140();
    } else {
        fb.v_l32 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(a4 * 472), (unsigned int)4, (unsigned int)0) : 0);
        FUN_004b03f0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l32);
        fb.v_l652 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472);
        fb.v_l648 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l648 != 0) {
            if ((int)*(int*)((char*)fb.v_l648 - 4) != 0) {
                fb.v_l644 = fb.v_l648;
                ::operator delete[]((void*)((unsigned int)fb.v_l644));
            }
        }
        fb.v_l28 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472);
        *(int*)(char*)(int)this = fb.v_l32;
        *(int*)((char*)(int)this + 4) = fb.v_l28 * 472 + fb.v_l32;
        *(int*)((char*)(int)this + 8) = (int)(int)(a4 * 472 + (int)*(int*)(char*)(int)this);
    }
    return;
}

// @ 0x004aff80
void D_004aff80::FUN_004aff80(int a4)
{
    Fr0_004aff80 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24)) {
        ((BoundingBox*)(int)&fb.v_l28)->Reset();
        fb.v_l84 = (int)(int)(a4 - (int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24));
        fb.v_l80 = (int)(int)*(int*)((char*)(int)this + 4);
        ((eastl::vector_s004b_11f0<eastl::S24>*)(int)this)->DoInsertValues((eastl::S24*)fb.v_l80, (unsigned int)fb.v_l84, *(eastl::S24*)(int)&fb.v_l28);
    } else {
        ((Vec24*)(int)this)->Erase24((B24*)(a4 * 24 + (int)*(int*)(char*)(int)this), (B24*)*(int*)((char*)(int)this + 4));
    }
    return;
}

// @ 0x004b0040
EditorBlock* EditorBlock::Init8()
{
    int countFirst = 8;
    Vec3_s00cb2770* first = mPaintColor1;
    while (--countFirst >= 0) {
        ++first;
    }
    int countSecond = 8;
    Vec3_s00cb2770* second = mPaintColor2;
    while (--countSecond >= 0) {
        ++second;
    }
    return this;
}

#pragma pack(push, 1)
struct Fr0_s004b0340 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S118_s004b0340 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; int m16; int m17; int m18; int m19; int m20; int m21; int m22; int m23; int m24; int m25; int m26; int m27; int m28; int m29; int m30; int m31; int m32; int m33; int m34; int m35; int m36; int m37; int m38; int m39; int m40; int m41; int m42; int m43; int m44; int m45; int m46; int m47; int m48; int m49; int m50; int m51; int m52; int m53; int m54; int m55; int m56; int m57; int m58; int m59; int m60; int m61; int m62; int m63; int m64; int m65; int m66; int m67; int m68; int m69; int m70; int m71; int m72; int m73; int m74; int m75; int m76; int m77; int m78; int m79; int m80; int m81; int m82; int m83; int m84; int m85; int m86; int m87; int m88; int m89; int m90; int m91; int m92; int m93; int m94; int m95; int m96; int m97; int m98; int m99; int m100; int m101; int m102; int m103; int m104; int m105; int m106; int m107; int m108; int m109; int m110; int m111; int m112; int m113; int m114; int m115; int m116; int m117; };

struct D_s004b0340 { int FUN_004b0340(int a4, int a8); };
// @ 0x004b0340
int D_s004b0340::FUN_004b0340(int a4, int a8)
{
    Fr0_s004b0340 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 472, fb.v_l16 = fb.v_l16 + 472) {
        *(S118_s004b0340*)fb.v_l20 = *(S118_s004b0340*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 472) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 472 * 472);
    return a4;
}

// 0x004b0340: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b0340/s004b0340.cpp
Block194* VecBase::Erase194(Block194* dst, Block194* end)
{
    Block194* out = (Block194*)mpEnd;
    Block194* local_14 = dst;
    for (Block194* local_10 = end; local_10 != out; ++local_10) {
        *local_14 = *local_10;
        ++local_14;
    }
    for (Block194* local_1c = local_14; local_1c < (Block194*)mpEnd; ++local_1c) {
    }
    mpEnd = (char*)mpEnd + ((char*)end - (char*)dst) / 0x1d8 * -0x1d8;
    return dst;
}

// Declarations the functions below use (from _at_004b0000.cpp).
// ---- items of slice s004b0490 begin (TODO(rewrite): local stubs, replace by canonical classes)


namespace eastl {
struct Vec3_s00cb2770 {
    uint32_t x, y, z;                          // copied as integers
    Vec3_s00cb2770(const Vec3_s00cb2770& v);                 // 0x004098A0 (out of line)
};
}

// @ 0x004b0560
void Vec24::Wrapper(void* a, void* b)
{
    void* local[2];
    local[0] = b;
    ((eastl::vector_s004b_11f0<unsigned int>*)this)->DoAssignValues((unsigned int)a, *(unsigned int*)local);
}

// Declarations the functions below use (from _at_004b0000.cpp).
using eastl::sp_vector_allocator;

namespace mig_s0042e860 { float** UninitializedFillFloat(float**, float*, unsigned int, float*); }

void UninitializedCopyFloat(float** result, const float* first, const float* last, float* dst);

struct FloatVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    sp_vector_allocator mAllocator;

    void DoInsertValues(float* position, unsigned n, const float* value);             // 0x4b0a10
};

#define sp_vector_allocator sp_vector_allocator_s5690

namespace s004b5690 {
void EASTL_allocator_deallocate(void* p);
}

namespace s004b5690 {
namespace eastl {
struct sp_vector_allocator_s5690 {
    uint32_t mFlags;
    void deallocate(void* p, uint32_t n)
    {
        if (((uint32_t*)p)[-1]) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
}}

namespace s004b6870e {
void __cdecl EASTL_allocator_deallocate(void* p);
}

// @ 0x004b0a10
void FloatVector::DoInsertValues(float* position, unsigned n, const float* value)
{
    struct TrueType {
        __forceinline TrueType() {}
    };
    struct GenIter {
        float* mIterator;
        __forceinline GenIter() {}
        __forceinline explicit GenIter(float* const& x) : mIterator(x) {}
        __forceinline float* base() const { return mIterator; }
    };
    struct H {
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline float* DoAllocate(FloatVector* self, unsigned int n) {
            return n ? (float*)EASTL_Allocate(&self->mAllocator, n * sizeof(float), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            operator delete[](pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(float* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(float));
        }
        static __forceinline float* CopyMemcpy(float* first, float* last, float* result) {
            return (last - first) + (float*)memcpy(result, first, (unsigned)((char*)last - (char*)first));
        }
        static __forceinline float* UninitMove(float* first, float* last, float* result) {
            const bool bHasTrivialRelocate = true;
            float* p = CopyMemcpy(first, last, result);
            const bool bHasTrivialCopy = true;
            return p;
        }
        static __forceinline void CopyOol(GenIter* out, GenIter first, GenIter last, GenIter result) {
            const bool bHasTrivialCopy = true;
            const bool bHasTrivialRelocate = true;
            ((GenIter*(__cdecl*)(GenIter*, GenIter, GenIter, GenIter))(void*)UninitializedCopyFloat)(
                out, first, last, result);
        }
        static __forceinline void UninitCopyImpl(GenIter* out, GenIter first, GenIter last, GenIter result, const TrueType&) {
            CopyOol(out, first, last, result);
        }
        static __forceinline void UninitCopyPtr(float* first, float* last, float* result) {
            GenIter i;
            UninitCopyImpl(&i, GenIter(first), GenIter(last), GenIter(result), TrueType());
        }
        static __forceinline void FillNOol(GenIter first, unsigned int n, const float& value) {
            GenIter i;
            ((GenIter*(__cdecl*)(GenIter*, GenIter, unsigned int, const float*))(void*)mig_s0042e860::UninitializedFillFloat)(
                &i, first, n, &value);
        }
        static __forceinline void UninitFillNImpl(GenIter first, unsigned int n, const float& value, const TrueType&) {
            FillNOol(first, n, value);
        }
        static __forceinline void UninitFillNPtr(float* first, unsigned int n, const float& value) {
            UninitFillNImpl(GenIter(first), n, value, TrueType());
        }
        static __forceinline float* CopyBackwardImpl(float* first, float* last, float* resultEnd) {
            return (float*)memmove(resultEnd - (last - first), first, (unsigned)((char*)last - (char*)first));
        }
        static __forceinline float* CopyBackwardLoop(float* first, float* last, float* resultEnd) {
            const bool bIsMove = false;
            const bool bCanMemmove = false;
            const bool bIsPod = true;
            return CopyBackwardImpl(first, last, resultEnd);
        }
        static __forceinline void Fill(float* first, float* last, const float& value) {
            const float val = value;
            for (; first != last; ++first)
                *first = val;
        }
    };

    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const float temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            float* const pEnd = mpEnd;
            if (n < nExtra) {
                H::UninitCopyPtr(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                H::CopyBackwardLoop(position, pEnd - n, pEnd);
                H::Fill(position, position + n, temp);
            } else {
                H::UninitFillNPtr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                H::UninitCopyPtr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                H::Fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        float* const pNewData = H::DoAllocate(this, nNewSize);
        float* pNewEnd = H::UninitMove(mpBegin, position, pNewData);
        H::UninitFillNPtr(pNewEnd, n, *value);
        pNewEnd = H::UninitMove(position, mpEnd, pNewEnd + n);
        H::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Declarations the functions below use (from _at_004b0000.cpp).
struct Elem1d8 { unsigned int mData[0x76]; };

void UninitializedCopy24(const Elem1d8* first, const Elem1d8* last, Elem1d8* dst);

struct Record1d8Vector {
    Elem1d8* mpBegin;
    Elem1d8* mpEnd;
    Elem1d8* mpCapacity;

    Elem1d8* DoAllocateAndCopy(int n, const Elem1d8* first, const Elem1d8* last);        // 0x4b1f50
    Record1d8Vector& Assign(const Record1d8Vector& other);                               // 0x4b0ef0
};

// @ 0x004b0ef0
Record1d8Vector& Record1d8Vector::Assign(const Record1d8Vector& other)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l84_m;
    int v_l80;
    int v_l92_c;
    int v_l88;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    unsigned char v_l141_33;
    int dead_1[12];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((int)&other != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)&other + 4) - (int)*(int*)(char*)(int)&other) / 472);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472)) {
            v_l12_40 = (int)((Record1d8Vector*)(int)this)->DoAllocateAndCopy((int)v_l8, (const Elem1d8*)(int)*(int*)(char*)(int)&other, (const Elem1d8*)(int)*(int*)((char*)(int)&other + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 472) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 472 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
                v_l92_c = (int)(int)*(int*)(char*)(int)this;
                v_l88 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472) * 472) + (int)*(int*)(char*)(int)&other);
                v_l84_m = (int)(int)*(int*)(char*)(int)&other;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 472, v_l76_r = v_l76_r + 472) {
                    *(Elem1d8*)v_l80 = *(Elem1d8*)v_l76_r;
                }
                UninitializedCopy24((const Elem1d8*)(int)((int)((int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472) * 472) + (int)*(int*)(char*)(int)&other), (const Elem1d8*)(int)*(int*)((char*)(int)&other + 4), (Elem1d8*)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((char*)(int)&other + 4);
                v_l156 = (int)(int)*(int*)(char*)(int)&other;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 472, v_l148_20 = v_l148_20 + 472) {
                    *(Elem1d8*)v_l152_13 = *(Elem1d8*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 472) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 472 + (int)*(int*)(char*)(int)this);
    }
    return *this;
}

// @ 0x004b11f0
namespace eastl {
template <> void vector_s004b_11f0<cSerializedBlockPOD>::DoInsertValues(cSerializedBlockPOD* position, uint32_t n, const cSerializedBlockPOD& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cSerializedBlockPOD temp(value);
            ScratchSlots_s004b_11f0<1>();
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            cSerializedBlockPOD* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_loop(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ptr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        cSerializedBlockPOD* const pNewData = DoAllocate(nNewSize);
        cSerializedBlockPOD* pNewEnd = uninitialized_move(mpBegin, position, pNewData);
        ScratchSlots_s004b_11f0<8>();
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_move(position, mpEnd, pNewEnd + n);
        ScratchSlots_s004b_11f0<8>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// Declarations the functions below use (from _at_004b2220.cpp).
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct Fr0_004b2220 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};

__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// Declarations the functions below use (from _at_004b0000.cpp).
struct Elem24;
Elem24* UninitCopy24(Elem24* first, Elem24* last, Elem24* dest);   // 0x00424340
namespace eastl {
struct S24Half { Vec3_s00cb2770 v; };         // copied through its own inlined constructor
struct S24 {                                   // two Vec3_s00cb2770, assigned second-half first
    S24Half a;
    S24Half b;
    S24& operator=(const S24& o) { b = o.b; a = o.a; return *this; }
};
}

namespace eastl {
template <class T> T* uninitialized_copy_ool(T* first, T* last, T* dest);
}

namespace eastl {
template <class T> T* uninitialized_move_start(T* first, T* last, T* dest);
}

namespace eastl {
template <class T>
inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}
}

namespace s004b7b80 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace s004b8af0 {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace s004b8af0 {
namespace eastl {
template <class T> __forceinline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
}}

namespace s004b5690 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace s004b5690 {
namespace eastl {
template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result);
}}

namespace s004b6870e {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace s004b6870e {
namespace eastl {
template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result);
}}

namespace s004b9960 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace s004ba150_cell {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace eastl {
// uninitialized_move of the old tail: copy it over (0x00512000), then destroy the source range.
template <class T>
inline T* uninitialized_move_commit_impl(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        ;
    return dest;
}
template <class T>
inline T* uninitialized_move_commit(T* first, T* last, T* dest)
{
    const bool bIsTrivial = false;
    return uninitialized_move_commit_impl(first, last, dest);
}
template <class T>
inline T* uninitialized_move_begin(T* first, T* last, T* dest)
{
    const bool bIsTrivial = false;
    return uninitialized_move_start(first, last, dest);
}
template <class T>
inline T* uninitialized_move_tail(T* first, T* last, T* dest)
{
    T* const result = uninitialized_move_begin(first, last, dest);
    ScratchSlots<1>();
    uninitialized_move_commit(first, last, dest);
    return result;
}

// @ 0x004b1800
template <> void vector_s004b_11f0<S24>::DoInsertValues(S24* position, uint32_t n, const S24& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const S24 temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            S24* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_loop(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ool(position, pEnd, mpEnd);
                ScratchSlots<12>();
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        S24* const pNewData = DoAllocate(nNewSize);
        S24* pNewEnd = (S24*)::UninitCopy24((Elem24*)mpBegin, (Elem24*)position, (Elem24*)pNewData);
        ScratchSlots<8>();
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_move_tail(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}

// Declarations the functions below use (from _at_004b0000.cpp).
// Byte-exact body lifted from the retail machine code; see match/slices/s004b2030/s004b2030.cpp.
// The scratch vector object lives at a raw stack slot, so the lifecycle helpers are called through
// address-named stand-ins instead of the canonical vector methods (which cannot be invoked on a cast).
namespace SP { struct cSPEditorPart; template <typename T> struct evector { evector(unsigned int, const unsigned int&); }; }

struct C_004e1bf0 { void FUN_004e1bf0(); };

struct C_0052c730_s004b2030 { void FUN_0052c730(unsigned int); };

struct UIntVecOut { unsigned int *erase(unsigned int *, unsigned int *); };

namespace mig_s0042dee0 { unsigned int* FillN32(unsigned int*, unsigned int, unsigned int const*); }  // 0x0042e240

extern "C" uint32_t** FillU32(uint32_t** out, uint32_t* dst, uint32_t n, uint32_t* value) throw(...);  // 0x004ab450

namespace eastl {
// @ 0x004b2030
template <> void vector_s004b_11f0<uint32_t>::DoAssignValues(uint32_t n, const uint32_t& value)
{
    int v_l32_p;
    int dead_1_a;
    int v_l24;
    int v_l20_q;
    int dead_0_15[3];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l136_22;
    int v_l132_19;
    int dead_3_35[6];
    int dead_2[15];
    int v_l152_23;
    int dead_4_11;
    int v_l144_12;
    int v_l140;
    int dead_5_26[4];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((unsigned int)n > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        ((SP::evector<SP::cSPEditorPart*>*)(int)&v_l24)->evector<SP::cSPEditorPart*>::evector((unsigned int)n, *(const unsigned int*)((int)this + 12));
        v_l44 = v_l24;
        v_l32_p = v_l44;
        v_l40_w = v_l32_p;
        FillU32((uint32_t**)&v_l36, (uint32_t*)v_l40_w, (uint32_t)n, (uint32_t*)&value);
        v_l20_q = v_l24 + ((int)n << 2);
        ((C_0052c730_s004b2030*)(int)this)->FUN_0052c730((unsigned int)(int)&v_l24);
        ((C_004e1bf0*)(int)&v_l24)->FUN_004e1bf0();
    } else {
        if ((unsigned int)n > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l144_12 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l140 = (int)(int)*(int*)(char*)(int)this;
            v_l136_22 = v_l140;
            v_l132_19 = (int)(int)*(int*)(char*)(int)(int)&value;
            for (; v_l136_22 != v_l144_12; v_l136_22 = v_l136_22 + 4) {
                *(int*)(char*)v_l136_22 = v_l132_19;
            }
            v_l168_20 = (int)(int)(n - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
            v_l164_60 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l152_23 = v_l164_60;
            v_l160_c = v_l152_23;
            FillU32((uint32_t**)&v_l156, (uint32_t*)v_l160_c, (uint32_t)v_l168_20, (uint32_t*)&value);
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + (int)((int)(n - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) << 2));
        } else {
            mig_s0042dee0::FillN32((unsigned int*)*(int*)(char*)(int)this, (unsigned int)n, (unsigned int const*)&value);
            ((UIntVecOut*)(int)this)->erase((unsigned int *)((unsigned int)(int)((int)*(int*)(char*)(int)this + ((int)n << 2))), (unsigned int *)((unsigned int)(int)*(int*)((char*)(int)this + 4)));
        }
    }
    return;
}
}

// @ 0x004b2220
extern "C" int __cdecl FUN_004b2220(int a4, int a8, int a12, int a16)
{
    Fr0_004b2220 fb;
    fb.v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 4, fb.v_l8 = fb.v_l8 + 4) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            fb.v_l20 = a8;
            *(int*)(char*)fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l20;
            if ((int)*(int*)(char*)fb.v_l12 != 0) {
                ((il2c_vc0*)(int)*(int*)(char*)fb.v_l12)->s1();
            }
            fb.v_l24 = fb.v_l12;
        } else {
            fb.v_l24 = 0;
        }
    }
    *(int*)(char*)a4 = fb.v_l8;
    return a4;
}

// Declarations the functions below use (from _at_004b0000.cpp).
struct AutoRef_s004b_11f0 {
    void* mpObject;   // +0x0
};

// @ 0x004b22b0
void FillAutoRef(AutoRef_s004b_11f0* first, AutoRef_s004b_11f0* last, void** value)
{
    void* old;
    for (; first != last; ++first) {
        void* v = *value;
        if (v != first->mpObject) {
            old = first->mpObject;
            if (v != 0) {
                (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)v + 4)))(v);
            }
            first->mpObject = v;
            if (old != 0) {
                (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)old + 8)))(old);
            }
        }
    }
}
extern "C" char vtbl_Resource_PFRecordRead[];
extern "C" void* const g_vtblBackgroundLoading[];

extern char g_vtbl_cSPEditorResourceFactory[];

// @ 0x004bbfb0
FactoryObject* FactoryObject::Init()
{
    vptr = ((char*)g_vtblBackgroundLoading);
    vptr = vtbl_Resource_PFRecordRead;
    long* p = (long*)&mnRefCount;
    _InterlockedExchange(p, 0);
    vptr = g_vtbl_scalar_deleting_dtor;
    vptr = g_vtbl_cSPEditorResourceFactory;
    return this;
}

// @ 0x004bc030
FactoryObject* FactoryObject::Destroy(uint32_t param_2)
{
    vptr = g_vtbl_scalar_deleting_dtor;
    vptr = vtbl_Resource_PFRecordRead;
    vptr = ((char*)g_vtblBackgroundLoading);
    if (param_2 & 1)
        EA::Trace::ZoneObject_delete(this);
    return this;
}

// @ 0x004bc080
bool SP::cSPEditorResourceFactory::Init()
{
    struct OrderTag { unsigned char f; };
    struct SortHelper {
        static __forceinline void Run(TypeEntry* a, TypeEntry* b, OrderTag tag) {
            FUN_004c07e0((Elem18*)a, (Elem18*)b, *(Compare18*)&tag.f);
        }
    };
    if (!g_typeTableInit) {
        TypeEntry* end;
        {
            TypeEntry* begin = g_typeTable;
            end = begin + 0x24;
            for (TypeEntry* e = begin; e != end; ++e) {
                e->mHash = EA::Hash::FNV1_String16((wchar_t const*)e->mName, 0x811c9dc5, 0);
            }
            SortHelper::Run(begin, end, OrderTag());
        }
        g_typeTableInit = true;
    }
    IResourceManager2* mgr = (IResourceManager2*)SP::ResourceManager();
    uint32_t ids[2] = { 0x1a99b06b, 0 };
    ids[1] = 0x2399be55; mgr->Register(0x2399be55, ids, 2);
    ids[1] = 0x2b978c46; mgr->Register(0x2b978c46, ids, 2);
    ids[1] = 0x3d97a8e4; mgr->Register(0x3d97a8e4, ids, 2);
    ids[1] = 0x438f6347; mgr->Register(0x438f6347, ids, 2);
    ids[1] = 0x24682294; mgr->Register(0x24682294, ids, 2);
    ids[1] = 0x476a98c7; mgr->Register(0x476a98c7, ids, 2);
    SP::SetLRUCacheSize(10, 0x14);
    SP::SetLRUCacheSize(9, 0x20);
    return 1;
}

// @ 0x004bc210
unsigned int SP::cSPEditorResourceFactory::GetSupportedTypes(unsigned int * types, unsigned int count)
{
    int unused = 8;
    if (types != 0) {
        if (count < 8)
            return 0;
        types[0] = 0x2b978c46;
        types[1] = 0x2399be55;
        types[2] = 0x24682294;
        types[3] = 0x476a98c7;
        types[4] = 0x438f6347;
        types[5] = 0x3d97a8e4;
        types[6] = 0xf43029a;
        types[7] = 0x1a99b06b;
    }
    return 8;
}

// @ 0x004bc290
bool SP::cSPEditorResourceFactory::CanConvert(unsigned int inType, unsigned int outType) const
{
    if (inType == 0x1a99b06b)
        return outType == 0x2b978c46 || outType == 0x2399be55 ||
               outType == 0x24682294 || outType == 0x476a98c7 ||
               outType == 0x438f6347 || outType == 0x3d97a8e4;
    return false;
}

// @ 0x004bc300
bool cSPEditorResourceFactory::CreateResource(StreamObject_s004b_bfb0* obj, int* out, uint32_t param_4, int typeHash)
{
    struct ResourceKey { uint32_t mInstance, mType, mGroup; };
    struct ResourceView : RefCounted_s004b_bfb0 {
        uint32_t mRefCount;
        ResourceKey mKey;
        __forceinline void SetKey(const ResourceKey& k) { mKey = k; }
    };
    struct AssetHolder {
        RefCounted_s004b_bfb0* mp;
        __forceinline void Init(RefCounted_s004b_bfb0* p) { mp = p; if (mp) mp->v0(); }
        __forceinline void Release() { if (mp) mp->Release(); }
        __forceinline RefCounted_s004b_bfb0* get() const { return mp; }
    };
    struct CreatureRef {
        ResourceView* mp;
        __forceinline CreatureRef() : mp(0) {}
        __forceinline ~CreatureRef() { if (mp) mp->Release(); }
        __forceinline CreatureRef& operator=(ResourceView* p) {
            if (p != mp) {
                ResourceView* old = mp;
                if (p) p->v0();
                mp = p;
                if (old) old->Release();
            }
            return *this;
        }
        __forceinline ResourceView* get() const { return mp; }
        __forceinline ResourceView* operator->() const { return mp; }
        __forceinline ResourceView* detach() { ResourceView* t = mp; mp = 0; return t; }
    };

    CreatureRef ref;
    {
        AssetHolder local;
        {
            ResourceKey info;
            {
                RefCounted_s004b_bfb0* raw1;
                {
                    RefCounted_s004b_bfb0* raw2;
                    if (IsBakeableType((uint32_t)typeHash, 0)) {
                        raw1 = (RefCounted_s004b_bfb0*)operator new[](0xac, "Editor", 0, 0, 0, 0);
                        local.Init(raw1 ? raw1->FUN_004b9c70() : 0);
                        SetCachingType(10, local.get());
                        ref = (ResourceView*)local.get();
                        local.Release();
                    } else if (typeHash == 0xf43029a) {
                        raw2 = (RefCounted_s004b_bfb0*)operator new[](0x128, "Editor", 0, 0, 0, 0);
                        ref = (ResourceView*)(raw2 ? raw2->FUN_004b9da0() : 0);
                    } else {
                        return false;
                    }
                    if (this->v24((int*)obj, (int*)ref.get(), param_4, typeHash)) {
                        info = *(ResourceKey*)obj->v10();
                        info.mType = typeHash;
                        ref->SetKey(info);
                        *out = (int)ref.detach();
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x004bc540
bool cSPEditorResourceFactory::ReadResource(StreamObject_s004b_bfb0* stream, uint32_t param_2, uint32_t param_3, int typeHash)
{
    struct StreamRec {
        virtual void w0() {}
        virtual void w4() {}
        virtual void w8() {}
        virtual void wC() {}
        virtual int* v10() { return 0; }
        virtual void w14() {}
        virtual int v18() { return 0; }
    };
    if (typeHash == 0xf43029a) {
        int handle = (int)FUN_004c0500((IObj*)param_2);
        bool ok = handle != 0 && FUN_004bf430((int*)((StreamRec*)stream)->v18(), handle);
        if (0) {}
        FUN_006ac0a0(0xb, (CacheHolder*)param_2);
        return ok;
    }
    if (typeHash == 0x3d97a8e4 || typeHash == 0x2b978c46 || typeHash == 0x2399be55 ||
        typeHash == 0x24682294 || typeHash == 0x476a98c7 || typeHash == 0x438f6347)
        return ReadResourceFromStream((StreamObject_s004b_bfb0*)((StreamRec*)stream)->v18(), param_2, ((StreamRec*)stream)->v10()[1]);
    return false;
}

// @ 0x004bc620
bool cSPEditorResourceFactory::WriteResource(StreamObject_s004b_bfb0* stream, uint32_t param_1, uint32_t param_2, int typeHash)
{
    struct StreamRecord {
        virtual void w0() {}
        virtual void w4() {}
        virtual void w8() {}
        virtual void wC() {}
        virtual void w10() {}
        virtual void w14() {}
        virtual int v18() { return 0; }   // +0x18
    };
    if (typeHash == 0xf43029a) {
        int handle = (int)FUN_004c0500((IObj*)stream);
        return handle != 0 && FUN_004bf770((int*)((StreamRecord*)param_1)->v18(), handle);
    }
    if (IsBakeableType((uint32_t)typeHash, 0) || typeHash == 0x1a99b06b)
        return SP::cSPEditorResourceFactory_s004b_cc50::WriteResourceToStream((IStream*)((StreamRecord*)param_1)->v18(), (int)stream, typeHash);
    return false;
}

// @ 0x004bc6d0
bool cSPEditorResourceFactory::ReadResourceFromStream(StreamObject_s004b_bfb0* stream, uint32_t key, int typeHash)
{
    int data = FUN_004b0010(key);
    if (data == 0)
        return false;
    if (typeHash == 0x1a99b06b)
        return FUN_004bf9f0((StreamReader*)stream, key);
    cEditorModelParser_s004b_bfb0 parser;
    parser.mpBufferInfo = 0;
    parser.Create(parser.mBuffer, 15000, 0);
    ((cEditorModelParser*)&parser)->FUN_004bd9f0(data);
    bool ok = true;
    bool done = false;
    while (ok && !done) {
        int n = ((cEditorModelParser*)&parser)->FUN_004bdc00(0x200);
        if (n == 0) {
            ok = false;
        } else {
            int got = stream->v30((int*)n, 0x200);
            done = got != 0x200;
            if (got == -1 || !((cEditorModelParser*)&parser)->Write((int)n, got, done))
                ok = false;
        }
    }
    if (ok)
        ok = ((XmlParseContext*)&parser)->Validate();
    ((cEditorModelParser*)&parser)->FUN_004bdae0();
    if (parser.mpBufferInfo != 0 && (parser.mpBufferInfo[1].mSignature & 0x40000000) != 0)
        parser.destroy_shared();
    parser.mpBufferInfo = 0;
    return ok;
}

// @ 0x004bc8a0
namespace EA { namespace Allocator {
cStreamBuffer* cStreamBuffer::Create(void* pBuffer, uint32_t size, uint8_t bShared)
{
    mpBufferInfo = (buffer_info*)pBuffer;
    if (mpBufferInfo != 0 && size >= 0x24) {
        if (bShared == 0 || !IsValid()) {
            mpBufferInfo->mSignature = 0x86421357;
            mpBufferInfo->mSize = size - 0x10;
            int* tmp;
            buffer_info* t14 = (buffer_info*)((char*)mpBufferInfo + 0x10);
            t14->mSignature = 8;
            t14->mSize = 0;
            if (bShared != 0)
                t14->mSignature |= 0x40000000;
            tmp = (int*)((t14->mSignature & 0x3fffffff) + (char*)t14);
            *tmp = mpBufferInfo->mSize - 8;
            tmp[1] = (int)t14;
            mpBufferInfo->mSizeFree = mpBufferInfo->mSize - 8;
            mpBufferInfo->mpFirstFree = tmp;
        }
    } else {
        mpBufferInfo = 0;
    }
    return this;
}
}}  // namespace EA::Allocator

// @ 0x004bc990
namespace EA { namespace Allocator {
bool cStreamBuffer::IsValid()
{
    if (mpBufferInfo->mSignature == 0x86421357 &&
        mpBufferInfo->mSizeFree < mpBufferInfo->mSize &&
        mpBufferInfo->mSizeFree > 0 &&
        mpBufferInfo->mSize > 0 &&
        (uint32_t)mpBufferInfo->mpFirstFree > (uint32_t)((char*)mpBufferInfo + 0x10) &&
        (uint32_t)mpBufferInfo->mpFirstFree < (uint32_t)((char*)mpBufferInfo + 0x10 + mpBufferInfo->mSize))
        return true;
    return false;
}
}}  // namespace EA::Allocator

// @ 0x004bca10
namespace EA { namespace Allocator {
void cStreamBuffer::destroy_shared()
{
    uint32_t* pCur = (uint32_t*)((char*)&mpBufferInfo[1] + (mpBufferInfo[1].mSignature & 0x3fffffff));
    uint32_t* const pEnd = (uint32_t*)((char*)&mpBufferInfo[1] + mpBufferInfo->mSize);
    uint32_t pad[3];
    while (pCur < pEnd) {
        if ((int)*pCur < 0) {
            if ((((*pCur & 0x40000000) != 0) ? *(cStreamBuffer**)((char*)pCur + (*pCur & 0x3fffffff) - 4) : 0) == this)
                Free(pCur + 2);
        }
        pCur = (uint32_t*)((*pCur & 0x3fffffff) + (char*)pCur);
    }
}
}}  // namespace EA::Allocator

// @ 0x004bcab0
namespace EA { namespace Allocator {
void cStreamBuffer::Free(void* p)
{
    if (IsInitialized_4bcab0() && IsValidPtr_4bcab0(p)) {
        int* h = (int*)((char*)p - 8);
        if (*h < 0) {
            if ((*h & 0x40000000) == 0 || Owner_4bcab0(h) == this) {
                *h &= 0x3fffffff;
                if ((char*)mpBufferInfo->mpFirstFree > (char*)h)
                    mpBufferInfo->mpFirstFree = h;
                mpBufferInfo->mSizeFree += *h & 0x3fffffff;
            }
        }
        h = (int*)((char*)mpBufferInfo + 0x10);
        if ((*h & 0x3fffffff) > 0x30) {
            int* next = (int*)((char*)h + (*h & 0x3fffffff));
            int* block = h + 2;
            *block = (*h & 0x3fffffff) - 8;
            *h = (*h & 0xc0000000) | 8;
            next[1] = (int)block;
            block[1] = (int)h;
            mpBufferInfo->mpFirstFree = block;
            mpBufferInfo->mSizeFree += *block;
        }
    } else {
        g_pGlobalAllocator->Free(p);
    }
}
}}  // namespace EA::Allocator

namespace SP {
// @ 0x004bcc50
bool cSPEditorResourceFactory_s004b_cc50::WriteResourceToStream(IStream* stream, int model, int modelTypeHash)
{
    EditorModelData* data = WriteBinaryEditorModel_s004b_cc50(model);
    if (!data)
        return false;

    bool ok = true;
    if (modelTypeHash == 0x1a99b06b) {
        ok = FUN_004bfb20((StreamWriter*)stream, model);
    } else {
        __declspec(align(4)) FixedWString blockId;
        ScratchSlots<3>();
        __declspec(align(4)) EA::XML::XmlTextWriter_s004b_cc50 xml(true, EA::XML::XmlTextWriter::kOutputEncodingUTF8);
        xml.SetOutputStream((EA::IO::IStream*)stream, true);
        xml.WriteXmlHeader();
        xml.BeginElement(L"sporemodel");
        XmlWriteUInt((IXmlWriter*)&xml, L"formatversion", 0x12);

        xml.BeginElement(L"properties");
        ModelProperties* props = &data->mProperties;
        XmlWriteHex((IXmlWriter*)&xml, L"modeltype", props->mModelType);
        if (props->mSkinEffect[0] != 0xcdcdcdcd &&
            (props->mSkinEffect[0] != 0 || props->mSkinEffect[1] != 0 || props->mSkinEffect[2] != 0))
        {
            XmlWriteHex((IXmlWriter*)&xml, L"skineffect1", props->mSkinEffect[0]);
            XmlWriteHex((IXmlWriter*)&xml, L"skineffect2", props->mSkinEffect[1]);
            XmlWriteHex((IXmlWriter*)&xml, L"skineffect3", props->mSkinEffect[2]);
            XmlWriteUInt((IXmlWriter*)&xml, L"skineffectseed1", props->mSkinEffectSeed[0]);
            XmlWriteUInt((IXmlWriter*)&xml, L"skineffectseed2", props->mSkinEffectSeed[1]);
            XmlWriteUInt((IXmlWriter*)&xml, L"skineffectseed3", props->mSkinEffectSeed[2]);
            XmlWriteVector3((IXmlWriter*)&xml, L"skincolor1", *(const Vector3_s004b_e5d0*)&props->mSkinColor1[0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"skincolor2", *(const Vector3_s004b_e5d0*)&props->mSkinColor2[0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"skincolor3", *(const Vector3_s004b_e5d0*)&props->mSkinColor3[0]);
        }
        XmlWriteUInt((IXmlWriter*)&xml, L"zcorpscore", props->mZCorpScore);
        xml.EndElement(L"properties");

        int count = data->mBlocks.size();
        xml.BeginElement(L"blocks");
        xml.AppendAttributeF(L"count", L"%d", count);

        // first[parent] / next[child] index lists (-1 terminated)
        IntFixedVector first(count, -1);
        __declspec(align(4)) IntFixedVector next(count, -1);
        ScratchSlots<8>();
        for (int i = 0; i < count; i++) {
            EditorBlock* block = &data->mBlocks[i];
            uint32_t parent = block->mParent;
            if (parent < (uint32_t)count && parent != (uint32_t)i) {
                next[i] = first[parent];
                first[parent] = i;
            }
        }

        for (int blockIndex = 0; blockIndex < count; blockIndex++) {
            EditorBlock* pBlock = &data->mBlocks[blockIndex];
            xml.BeginElement(L"blockref");
            blockId.sprintf(L"0x%08x, 0x%08x", pBlock->mBlockID[0], pBlock->mBlockID[1]);
            XmlWriteElement((IXmlWriter*)&xml, L"blockid", blockId.c_str());

            xml.BeginElement(L"transform");
            if (pBlock->mLimbType != 3) {
                XmlWriteUInt((IXmlWriter*)&xml, L"limbtype", pBlock->mLimbType);
                XmlWriteFloat((IXmlWriter*)&xml, L"musclescale", pBlock->mMuscleScale);
            }
            if (pBlock->mBaseMuscleScale != 0.0f)
                XmlWriteFloat((IXmlWriter*)&xml, L"basemusclescale", pBlock->mBaseMuscleScale);
            XmlWriteFloat((IXmlWriter*)&xml, L"scale", pBlock->mScale);
            XmlWriteVector3((IXmlWriter*)&xml, L"position", *(const Vector3_s004b_e5d0*)&pBlock->mPosition[0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"triangledirection", *(const Vector3_s004b_e5d0*)&pBlock->mTriangleDirection[0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"trianglepickorigin", *(const Vector3_s004b_e5d0*)&pBlock->mTrianglePickOrigin[0]);
            xml.BeginElement(L"orientation");
            XmlWriteVector3((IXmlWriter*)&xml, L"row0", *(const Vector3_s004b_e5d0*)&pBlock->mOrientation[0][0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"row1", *(const Vector3_s004b_e5d0*)&pBlock->mOrientation[1][0]);
            XmlWriteVector3((IXmlWriter*)&xml, L"row2", *(const Vector3_s004b_e5d0*)&pBlock->mOrientation[2][0]);
            xml.EndElement(L"orientation");
            if (NotEqual(&pBlock->mUserOrientation, &g_UserOrientationIdentity)) {
                xml.BeginElement(L"userorientation");
                XmlWriteVector3((IXmlWriter*)&xml, L"userorientation_row0", *(const Vector3_s004b_e5d0*)&pBlock->mUserOrientation[0][0]);
                XmlWriteVector3((IXmlWriter*)&xml, L"userorientation_row1", *(const Vector3_s004b_e5d0*)&pBlock->mUserOrientation[1][0]);
                XmlWriteVector3((IXmlWriter*)&xml, L"userorientation_row2", *(const Vector3_s004b_e5d0*)&pBlock->mUserOrientation[2][0]);
                xml.EndElement(L"userorientation");
            }
            xml.EndElement(L"transform");
            XmlWriteBool((IXmlWriter*)&xml, L"snapped", pBlock->mbSnapped != 0);

            if (pBlock->mPaintCount > 0) {
                xml.BeginElement(L"paintlist");
                xml.AppendAttributeF(L"count", L"%d", pBlock->mPaintCount);
                for (int pi = 0, nPaint = pBlock->mPaintCount; pi < nPaint; pi++) {
                    xml.BeginElement(L"paint");
                    XmlWriteHex((IXmlWriter*)&xml, L"paintregion", pBlock->mPaintRegions[pi]);
                    XmlWriteHex((IXmlWriter*)&xml, L"paintid", pBlock->mPaintIDs[pi]);
                    XmlWriteVector3((IXmlWriter*)&xml, L"color1", *(const Vector3_s004b_e5d0*)&pBlock->mPaintColor1[pi][0]);
                    XmlWriteVector3((IXmlWriter*)&xml, L"color2", *(const Vector3_s004b_e5d0*)&pBlock->mPaintColor2[pi][0]);
                    xml.EndElement(L"paint");
                }
                xml.EndElement(L"paintlist");
            }

            int nChildren = 0;
            for (int child = first[blockIndex]; nChildren < count && child != -1; child = next[child])
                nChildren++;
            if (nChildren > 0 && nChildren < count) {
                xml.BeginElement(L"childlist");
                xml.AppendAttributeF(L"count", L"%d", nChildren);
                for (int c = first[blockIndex]; c != -1; c = next[c])
                    XmlWriteUInt((IXmlWriter*)&xml, L"childid", c);
                xml.EndElement(L"childlist");
            }

            uint32_t nSym = pBlock->mSymmetric;
            if (nSym < (uint32_t)count && nSym != (uint32_t)blockIndex)
                XmlWriteUInt((IXmlWriter*)&xml, L"symmetric", nSym);

            if (pBlock->mHandleCount > 0) {
                xml.BeginElement(L"handles");
                xml.AppendAttributeF(L"count", L"%d", pBlock->mHandleCount);
                for (int h = 0; h < (int)pBlock->mHandleCount; h++) {
                    wchar_t buf[64];
                    FormatFloat(buf, pBlock->mHandleWeights[h]);
                    int value = pBlock->mHandleChannels[h];
                    xml.BeginElement(L"weight");
                    if (value != 0)
                        xml.AppendAttributeF(L"channel", L"0x%08x", value);
                    xml.WriteCharData(buf);
                    xml.EndElement(L"weight");
                }
                xml.EndElement(L"handles");
            }

            XmlWriteBool((IXmlWriter*)&xml, L"isasymmetric", pBlock->mbIsAsymmetric != 0);
            xml.EndElement(L"blockref");
        }

        xml.EndElement(L"blocks");
        ok = xml.EndElement(L"sporemodel");
    }
    ScratchSlots<3>();
    return ok;
}
}  // namespace SP

// @ 0x004bd9c0
int FUN_004bd9c0(int param)
{
    switch (param) {
    case 0x5e49ce2c: return 0xd05c53a3;
    default: return param;
    }
}

// @ 0x004bd9f0
void cEditorModelParser::FUN_004bd9f0(int param)
{
    g_pCurrentParser = this;
    mpXMLParser = XML_ParserCreate_MM(0, gXmlMemorySuite, 0);
    XML_SetUserData(mpXMLParser, this);
    XML_SetElementHandler(mpXMLParser, (void*)cEditorModelParser_StartElement, (void*)FUN_004be100);
    XML_SetCharacterDataHandler(mpXMLParser, (void*)FUN_004be070);
    g_pCurrentParser = 0;
    m3aa0 = param;
    m3aa4 = -1;
    m3aa8 = 0;
    mLength = 0;
    mCursor = 0;
}

extern __declspec(thread) int tls_4;
#pragma pack(push, 1)
struct Fr0_004bdae0 {
    int dead0[4];
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380_s004bdae0(int p, int fl) { if (fl & 1) operator delete[]((void *)p); }
// @ 0x004bdae0
void cEditorModelParser::FUN_004bdae0()
{
    Fr0_004bdae0 fb;
    if ((int)mpXMLParser != 0) {
        tls_4 = (int)this;
        ((void(__cdecl*)(...))&XML_ParserFree)((unsigned int)(int)mpXMLParser);
        mpXMLParser = 0;
        tls_4 = 0;
        if (*(int*)(char*)this != 0) {
            if ((int)(*(int*)((char*)*(int*)(char*)this + 16) & 1073741824) != 0) {
                ((EA::Allocator::cStreamBuffer*)this)->destroy_shared();
            }
        }
        *(int*)(char*)this = 0;
        il2c_d_FUN_00f47380_s004bdae0((int)this, 0);
        fb.v_l8 = (int)this;
        fb.v_l8 != 0 ? (((EA::Allocator::cStreamBuffer*)fb.v_l8)->Create((void *)(fb.v_l8 + 4), 15000, (unsigned char)0), (int)(fb.v_l8)) : 0;
    }
    m3aa0 = 0;
}

// @ 0x004bdbd0
int cEditorModelParser::GetSize()
{
    if (mpXMLParser)
        return XML_GetErrorCode(mpXMLParser);
    return -1;
}

// @ 0x004bdc00
int cEditorModelParser::FUN_004bdc00(int param)
{
    g_pCurrentParser = this;
    int result = XML_GetBuffer(mpXMLParser, param);
    g_pCurrentParser = 0;
    return result;
}

// @ 0x004bdc60
bool cEditorModelParser::Write(int a, int b, uint8_t c)
{
    g_pCurrentParser = this;
    bool result = XML_Parse(mpXMLParser, a, b, c) == 1;
    g_pCurrentParser = 0;
    return result;
}

// @ 0x004bdcd0
extern "C" void cEditorModelParser_StartElement(void* userData, const wchar_t* name, const wchar_t** atts) throw(...)
{
    cEditorModelParser* nCount = (cEditorModelParser*)userData;
    unsigned long p15;
    const wchar_t** hi;
    const wchar_t* t22;
    const wchar_t* t26;
    const wchar_t** item;

    nCount->mBuffer[0] = 0;
    nCount->mLength = 0;
    nCount->mCursor = 0;
    if (wcscmp(name, L"blockref") == 0) {
        if (nCount->m3aa8 < 0x100) {
            nCount->m3aa4 = nCount->m3aa8;
            nCount->m3aa8 = nCount->m3aa8 + 1;
            ((ParserBlockOps*)nCount)->AddBlock(nCount->m3aa4);
        } else {
            XML_StopParser((char*)nCount->mpXMLParser, 0);
        }
    } else if (wcscmp(name, L"blocks") == 0) {
        t22 = L"0";
        do {
            for (hi = atts; hi[0] && hi[1]; hi += 2) {
                if (wcscmp(hi[0], L"count") == 0) {
                    t22 = hi[1];
                    break;
                }
            }
        } while (0);
        p15 = wcstoul(t22, 0, 0);
        if (p15 <= 0x100)
            ((ParserModelBlocks*)((char*)nCount->m3aa0 + 0x98))->Reserve(p15);
        else
            XML_StopParser((char*)nCount->mpXMLParser, 0);
    } else if (wcscmp(name, L"weight") == 0) {
        t26 = L"0";
        do {
            for (item = atts; item[0] && item[1]; item += 2) {
                if (wcscmp(item[0], L"channel") == 0) {
                    t26 = item[1];
                    break;
                }
            }
        } while (0);
        nCount->m3aac = wcstoul(t26, 0, 0);
    }
}

// @ 0x004be070
extern "C" void FUN_004be070(void* self, const void* src, int n) throw(...)
{
    void* p = self;
    if ((uint32_t)(*(int*)((char*)p + 0x42b0) + n) > 0x3ff)
        n = 0x3ff - *(int*)((char*)p + 0x42b0);
    void* dst = (char*)p + *(int*)((char*)p + 0x42b0) * 2 + 0x3ab0;
    memcpy(dst, src, n * 2);
    *(int*)((char*)p + 0x42b0) = *(int*)((char*)p + 0x42b0) + n;
    *(uint16_t*)((char*)p + *(int*)((char*)p + 0x42b0) * 2 + 0x3ab0) = 0;
}

// @ 0x004be100
extern "C" void FUN_004be100(void* userData, const wchar_t* name) throw(...)
{
    struct OrderTag {
        unsigned char flags;
    };
    bool result;
    int obj;
    EditorModelElem* entry;
    cEditorModelParser* self = (cEditorModelParser*)userData;
    uint32_t hash = EA::Hash::FNV1_String16((wchar_t const*)name, 0x811c9dc5, 0);
    EditorModelElem* data = g_editorModelElems;
    EditorModelElem* end = data + 36;
    OrderTag order = {};
    entry = FUN_004c0600(data, end, &hash, order.flags);
    for (; entry != end && entry->mHash == hash; ++entry) {
        if (wcscmp(entry->mpName, name) == 0) {
            obj = 0;
            if (entry->mKind == 0) {
                if (self->m3aa4 == -1)
                    obj = self->m3aa0 + 0x18;
            } else {
                if (self->m3aa4 != -1)
                    obj = *(int*)(self->m3aa0 + 0x98) + self->m3aa4 * 0x1d8;
            }
            result = (obj != 0) && (entry->mpFn(self, (char*)obj + entry->mOffset, entry->mpArg) != 0);
            if (!result) {
                XML_StopParser((char*)self->mpXMLParser, 0);
                return;
            }
            break;
        }
    }
    self->mBuffer[0] = 0;
    self->mLength = 0;
    self->mCursor = 0;
}

// @ 0x004be2e0
bool cEditorModelParser::ReadFloat(float* out)
{
    const wchar_t* end = reinterpret_cast<const wchar_t*>(mBuffer + mCursor);
    *out = static_cast<float>(mig_0092d3e0::ParseWideFloat(reinterpret_cast<const wchar_t*>(mBuffer + mCursor), &end));
    if (end == reinterpret_cast<const wchar_t*>(mBuffer + mCursor))
        return false;
    if (*end == L',')
        ++end;
    mCursor = end - reinterpret_cast<const wchar_t*>(mBuffer);
    return true;
}

// @ 0x004be380
bool cEditorModelParser::ReadULong(unsigned long* out)
{
    wchar_t* local_8 = (wchar_t*)((char*)mBuffer + mCursor * 2);
    *out = wcstoul((wchar_t*)((char*)mBuffer + mCursor * 2), &local_8, 0);
    if (local_8 == (wchar_t*)((char*)mBuffer + mCursor * 2))
        return false;
    if (*local_8 == L',')
        local_8++;
    mCursor = (int)((char*)local_8 - (char*)mBuffer) >> 1;
    return true;
}

// @ 0x004be420
void ParserBlockOps::AddBlock(int index)
{
    struct Row3 {
        float v[3];
        __forceinline float& operator[](int c) { return v[c]; }
    };
    struct Mat33 {
        Row3 r[3];
        __forceinline Row3& operator[](int row) { return r[row]; }
        __forceinline void SetDiagOne(int rowIdx, int colIdx) {
            Row3& row = (*this)[rowIdx];
            row[colIdx] = HK_REAL_ONE;
        }
    };
    struct BlockView {
        int mField00;
        int mField04;
        int mField08;
        int mField0C;
        uint8_t mPad10[0x5c - 0x10];
        Mat33 mMatrix;
        uint8_t mPad80[0x84 - 0x80];
        int mField84;
        uint8_t mPad88[0x1d8 - 0x88];
    };
    struct VecView {
        int mpBegin;
        int mpEnd;
        int mpCap;
        __forceinline int Size() const { return (mpEnd - mpBegin) / 0x1d8; }
        __forceinline BlockView* Begin() const { return (BlockView*)mpBegin; }
    };
    struct H {
        static __forceinline void Pad() { uint32_t s[123]; }
    };
    int count = ((VecView*)(((cEditorModelParser*)this)->m3aa0 + 0x98))->Size();
    if (index >= count) {
        int newCount = index + 1;
        ((VecBase*)(((cEditorModelParser*)this)->m3aa0 + 0x98))->Resize1d8(newCount);
        H::Pad();
        memset((char*)((VecView*)(((cEditorModelParser*)this)->m3aa0 + 0x98))->Begin() + count * 0x1d8, 0, (newCount - count) * 0x1d8);
        for (int i = count; i < newCount; ++i) {
            BlockView* e = (BlockView*)(*(int*)(((cEditorModelParser*)this)->m3aa0 + 0x98) + i * 0x1d8);
            e->mField00 = -1;
            e->mField04 = -1;
            e->mField08 = -1;
            e->mField0C = -1;
            e->mMatrix.SetDiagOne(0, 0);
            e->mMatrix.SetDiagOne(1, 1);
            e->mMatrix.SetDiagOne(2, 2);
            e->mField84 = 3;
        }
    }
}

// @ 0x004be5d0
bool XmlParseContext::Validate()
{
    ParseElem* data = mpData->mElems.mpBegin;
    int count = mpData->mElems.size();
    bool foundRoot = false;
    for (int j = 0; j < count; j++) {
        if (data[j].mType == -1)
            return false;
        if (data[j].mParent == -1)
            foundRoot = true;
        if (data[j].mPartner == j)
            return false;
        if (data[j].mPartner != -1 && data[data[j].mPartner].mPartner != j)
            return false;
        if (data[j].mScale < 1.5258789e-05f)
            return false;
        if (data[j].GetAxis(0).LengthSquared() < 0.9f)
            return false;
        if (data[j].GetAxis(1).LengthSquared() < 0.9f)
            return false;
        if (data[j].GetAxis(2).LengthSquared() < 0.9f)
            return false;
    }
    if (!foundRoot)
        return false;
    return true;
}

// @ 0x004be820
bool ParseBoolAttr(XmlParseContext* ctx, void* out, int size)
{
    int value = wcscmp(ctx->mText, L"true") == 0;
    if (size == 4)
        *(int*)out = value;
    else if (size == 1)
        *(uint8_t*)out = (uint8_t)value;
    else
        return false;
    return true;
}

// @ 0x004be8d0
bool ParseUIntAttr(XmlParseContext* ctx, void* out, int size)
{
    return size == 4 && ((cEditorModelParser*)ctx)->ReadULong((unsigned long*)((uint32_t*)out));
}

// @ 0x004be910
bool ParseFloatAttr(XmlParseContext* ctx, void* out, int size)
{
    return size == 4 && ((cEditorModelParser*)ctx)->ReadFloat((float*)out);
}

// @ 0x004be950
bool ParseVector3Attr(XmlParseContext* ctx, void* out, int size)
{
    float* v = (float*)out;
    return size == 12 && ((cEditorModelParser*)ctx)->ReadFloat(v) && ((cEditorModelParser*)ctx)->ReadFloat(v + 1) && ((cEditorModelParser*)ctx)->ReadFloat(v + 2);
}

// @ 0x004be9c0
bool ParseKindAndType(XmlParseContext* ctx)
{
    ParseElem* node = &ctx->mpData->mElems.mpBegin[ctx->mCurrent];
    uint32_t kind = (uint32_t)-1;
    uint32_t type = (uint32_t)-1;
    if (!((cEditorModelParser*)ctx)->ReadULong((unsigned long*)&kind) || !((cEditorModelParser*)ctx)->ReadULong((unsigned long*)&type))
        return false;
    node->mKind = FUN_004bd850(kind);
    node->mType = FUN_004bd9c0(type);
    return true;
}

// @ 0x004bea50
bool ParseChild(XmlParseContext* ctx)
{
    uint32_t index = (uint32_t)-1;
    if (!((cEditorModelParser*)ctx)->ReadULong((unsigned long*)&index) || index >= 0x100)
        return false;
    ((ParserBlockOps*)ctx)->AddBlock(index);
    ParseElem* child = &ctx->mpData->mElems.mpBegin[index];
    if (child->mParent != -1)
        return false;
    child->mParent = ctx->mCurrent;
    return true;
}

// @ 0x004bead0
bool ParseValue(XmlParseContext* ctx)
{
    ParseElem* elem = &ctx->mpData->mElems.mpBegin[ctx->mCurrent];
    if (elem->mNumValues >= 8)
        return false;
    if (!((cEditorModelParser*)ctx)->ReadFloat(&elem->mValues[elem->mNumValues]))
        return false;
    elem->mValueIds[elem->mNumValues] = ctx->mCurrentId;
    elem->mNumValues++;
    return true;
}

// @ 0x004beb70
bool ParseSlotUInt(XmlParseContext* ctx, char* out, int stride)
{
    ParseElem* elem = &ctx->mpData->mElems.mpBegin[ctx->mCurrent];
    if (elem->mNumSlots >= 8)
        return false;
    return ParseUIntAttr(ctx, out + stride * elem->mNumSlots, stride);
}

// @ 0x004bebd0
bool ParseSlotVector3(XmlParseContext* ctx, char* out, int stride)
{
    ParseElem* elem = &ctx->mpData->mElems.mpBegin[ctx->mCurrent];
    if (elem->mNumSlots >= 8)
        return false;
    return ParseVector3Attr(ctx, out + stride * elem->mNumSlots, stride);
}

// @ 0x004bec30
bool EndSlot(XmlParseContext* ctx)
{
    ParseElem* elem = &ctx->mpData->mElems.mpBegin[ctx->mCurrent];
    if (elem->mNumSlots >= 8)
        return false;
    elem->mNumSlots++;
    return true;
}

// @ 0x004beca0
wchar_t* FormatFloat(wchar_t* buf, float value)
{
    FloatBits bits;
    bits.f = value;
    if (IsNaN(value))
        wcscpy(buf, (bits.u & 0x80000000) ? L"-nan" : L"nan");
    else if (IsInf(value))
        wcscpy(buf, (bits.u & 0x80000000) ? L"-inf" : L"inf");
    else
        FtoaEnglish16(value, buf, 64, 6, true);
    return buf;
}

// @ 0x004bede0
bool XmlWriteElement(IXmlWriter* writer, const wchar_t* name, const wchar_t* text)
{
    return writer->BeginElement(name) && writer->WriteText(text) && writer->EndElement(name);
}

// @ 0x004bee50
bool XmlWriteBool(IXmlWriter* writer, const wchar_t* name, bool value)
{
    return XmlWriteElement(writer, name, value ? L"true" : L"false");
}

// @ 0x004bee90
bool XmlWriteUInt(IXmlWriter* writer, const wchar_t* name, unsigned long value)
{
    wchar_t buf[20];
    return XmlWriteElement(writer, name, _ultow(value, buf, 10));
}

// @ 0x004beec0
bool XmlWriteHex(IXmlWriter* writer, const wchar_t* name, uint32_t value)
{
    wchar_t buf[11];
    buf[0] = L'0';
    buf[1] = L'x';
    buf[10] = 0;
    for (int i = 9; i >= 2; i--, value >>= 4)
        buf[i] = (wchar_t)(((value & 0xF) < 10 ? L'0' : L'a' - 10) + (value & 0xF));
    return XmlWriteElement(writer, name, buf);
}

// @ 0x004bef40
bool XmlWriteFloat(IXmlWriter* writer, const wchar_t* name, float value)
{
    wchar_t buf[64];
    return XmlWriteElement(writer, name, FormatFloat(buf, value));
}

// @ 0x004bef80
bool XmlWriteVector3(IXmlWriter* writer, const wchar_t* name, const Vector3_s004b_e5d0& v)
{
    wchar_t buf[64];
    return writer->BeginElement(name) &&
           writer->WriteText(FormatFloat(buf, v.x)) && writer->WriteText(L",") &&
           writer->WriteText(FormatFloat(buf, v.y)) && writer->WriteText(L",") &&
           writer->WriteText(FormatFloat(buf, v.z)) &&
           writer->EndElement(name);
}

// @ 0x004bf0a0
bool WriteRLE(IStream_s004b_e5d0* stream, const uint8_t* data, uint32_t size)
{
    uint8_t buffer[2048];
    uint8_t* dst = buffer;
    const uint8_t* p = data;
    const uint8_t* end = data + size;
    uint8_t lastByte = 0;
    while (p < end) {
        if (dst + 2 > buffer + sizeof(buffer)) {
            uint16_t len = (uint16_t)(dst - buffer);
            if (!stream->Write(&len, 2) || !stream->Write(buffer, dst - buffer))
                return false;
            dst = buffer;
        }
        uint32_t repeat = 0;
        uint32_t maxRun = end - p < 0xFF ? end - p : 0xFF;
        while (repeat < maxRun && p[repeat] == lastByte)
            repeat++;
        if (repeat > 2) {
            *dst = 0xFE;
            dst++;
            *dst = (uint8_t)repeat;
            dst++;
            p += repeat;
        } else {
            *dst = *p;
            lastByte = *dst;
            dst++;
            p++;
            if (lastByte == 0xFE) {
                *dst = 0;
                dst++;
            }
        }
    }
    if (dst > buffer) {
        uint16_t len = (uint16_t)(dst - buffer);
        if (!stream->Write(&len, 2) || !stream->Write(buffer, dst - buffer))
            return false;
    }
    return true;
}

// @ 0x004bf2a0
bool ReadRLE(IStream_s004b_e5d0* stream, uint8_t* data, uint32_t size)
{
    uint8_t buf[2048];
    uint8_t* in = buf + sizeof(buf);
    uint8_t* dst = data;
    uint8_t* limit = data + size;
    uint8_t fill = 0;
    while (dst < limit) {
        if (in == buf + sizeof(buf)) {
            uint16_t len;
            if (stream->Read(&len, 2) != 2)
                return false;
            if (len < 1 || len > sizeof(buf))
                return false;
            in = buf + sizeof(buf) - len;
            if (stream->Read(in, len) != len)
                return false;
        }
        if (*in == 0xFE) {
            in++;
            if (in >= buf + sizeof(buf))
                return false;
            if (*in != 0) {
                uint8_t n = *in;
                if (n > limit - dst)
                    return false;
                memset(dst, fill, n);
                dst += n;
            } else {
                *dst = 0xFE;
                fill = 0xFE;
                dst++;
            }
        } else {
            *dst = *in;
            fill = *dst;
            dst++;
        }
        in++;
    }
    return true;
}

// @ 0x004bf430
bool FUN_004bf430(int* stream, int data)
{
    ChunkHeader header;
    uint32_t nPayload;
    ChunkCounts counts;

    if (((IStream_s004b_e5d0*)stream)->Read(&header, 8) != 8
        || header.mMagic != 0xabb455b7 || header.mVersion < 9 || header.mVersion > 10)
        return false;
    if (header.mVersion >= 10) {
        if (((IStream_s004b_e5d0*)stream)->Read(&counts, 0x10) != 0x10)
            return false;
    } else {
        if (((IStream_s004b_e5d0*)stream)->Read(&counts, 0xc) != 0xc)
            return false;
        counts.mNumBones = 0;
    }
    if (counts.mNumElements > 0x100 || counts.mNumValues > 0x1000 || counts.mNumFloats > 0x400)
        return false;
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mElements.resize(counts.mNumElements);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mValues.resize(counts.mNumValues);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mValueBytes.resize(counts.mNumValues);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mScalars.resize(counts.mNumFloats);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mFloats0.resize(counts.mNumFloats);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mFloats1.resize(counts.mNumFloats);
    ScratchSlots_s004b_f430<10>();
    ((CreatureData*)data)->mBones.resize(counts.mNumBones);
    memset(((CreatureData*)data)->mPayload, 0, 0x80);
    nPayload = 0x80;
    if (header.mVersion < 8)
        nPayload -= 0x3c;
    if (!ReadRLE((IStream_s004b_e5d0*)stream, ((CreatureData*)data)->mPayload, nPayload))
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mElements.begin(),
                                 counts.mNumElements * 0x8c) != counts.mNumElements * 0x8c)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mValues.begin(),
                                 counts.mNumValues * 4) != counts.mNumValues * 4)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mValueBytes.begin(),
                                 counts.mNumValues) != counts.mNumValues)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mScalars.begin(),
                                 counts.mNumFloats * 4) != counts.mNumFloats * 4)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mFloats0.begin(),
                                 counts.mNumFloats * 4) != counts.mNumFloats * 4)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mFloats1.begin(),
                                 counts.mNumFloats * 4) != counts.mNumFloats * 4)
        return false;
    if (((IStream_s004b_e5d0*)stream)->Read(&((CreatureData*)data)->mFlags, 4) != 4)
        return false;
    if (header.mVersion >= 10) {
        if (((IStream_s004b_e5d0*)stream)->Read(((CreatureData*)data)->mBones.begin(),
                                     counts.mNumBones * 0x38) != counts.mNumBones * 0x38)
            return false;
    }
    return true;
}

// @ 0x004bf770
bool FUN_004bf770(int* stream, int data)
{
    ChunkHeader header;
    ChunkCounts counts;

    header.mMagic = 0xabb455b7;
    header.mVersion = 10;
    counts.mNumElements = ((CreatureData*)data)->mElements.size();
    counts.mNumValues = ((CreatureData*)data)->mValues.size();
    counts.mNumFloats = ((CreatureData*)data)->mFloats0.size();
    counts.mNumBones = ((CreatureData*)data)->mBones.size();
    if (!((IStream_s004b_e5d0*)stream)->Write(&header, 8)
        || !((IStream_s004b_e5d0*)stream)->Write(&counts, 0x10))
        return false;
    if (!WriteRLE((IStream_s004b_e5d0*)stream, ((CreatureData*)data)->mPayload, 0x80))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mElements.begin(),
                                   counts.mNumElements * 0x8c))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mValues.begin(),
                                   counts.mNumValues * 4))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mValueBytes.begin(),
                                   counts.mNumValues))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mScalars.begin(),
                                   counts.mNumFloats * 4))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mFloats0.begin(),
                                   counts.mNumFloats * 4))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mFloats1.begin(),
                                   counts.mNumFloats * 4))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(&((CreatureData*)data)->mFlags, 4))
        return false;
    if (!((IStream_s004b_e5d0*)stream)->Write(((CreatureData*)data)->mBones.begin(),
                                   counts.mNumBones * 0x38))
        return false;
    return true;
}

// @ 0x004bf9f0
bool FUN_004bf9f0(StreamReader* r, int data)
{
    struct Pad {
        static __forceinline void Slots() { uint32_t s[133]; }
    };
    struct VecView {
        int mpBegin;
        __forceinline int begin() const { return mpBegin; }
    };
    struct Header {
        uint32_t mMagic;
        uint32_t mVersion;
    };
    struct Counts {
        uint32_t mCount;
        uint32_t mUnk;
    };

    int buf = FUN_004b0010(data);
    if (buf == 0)
        return false;
    Header header;
    if (r->v30(&header, 8) != 8 || header.mMagic != 0x48657ed3 || header.mVersion < 3 || header.mVersion > 5)
        return false;
    Counts counts;
    if (r->v30(&counts, 8) != 8 || counts.mCount > 0x400 || counts.mUnk > 0x80)
        return false;
    ((VecBase*)(buf + 0x98))->Resize1d8(counts.mCount);
    Pad::Slots();
    memset((void*)(buf + 0x18), 0, 0x80);
    uint32_t numBytes = 0x80;
    if (header.mVersion < 5)
        numBytes -= 0x3c;
    if (!ReadRLE((IStream_s004b_e5d0*)r, (uint8_t*)(buf + 0x18), numBytes))
        return false;
    if (!ReadRLE((IStream_s004b_e5d0*)r, (uint8_t*)(((VecView*)(buf + 0x98))->begin()), counts.mCount * 0x1d8))
        return false;
    return true;
}

// @ 0x004bfb20
bool FUN_004bfb20(StreamWriter* w, int data)
{
    struct EditorModelDataX {
        uint32_t mPad00[6];
        uint8_t mPayload[0x80];
        SpVector<EditorBlock> mBlocks;
    };
    int buf = FUN_004b0010(data);
    if (buf == 0)
        return false;
    int header[2];
    header[0] = 0x48657ed3;
    header[1] = 5;
    int count[2];
    count[0] = ((EditorModelDataX*)buf)->mBlocks.size();
    count[1] = 0;
    if (!(w->v38(header, 8) && w->v38(count, 8)))
        return false;
    if (!WriteRLE((IStream_s004b_e5d0*)w, (unsigned char const*)((EditorModelDataX*)buf)->mPayload, 0x80))
        return false;
    if (!WriteRLE((IStream_s004b_e5d0*)w, (unsigned char const*)((EditorModelDataX*)buf)->mBlocks.begin(), count[0] * 0x1d8))
        return false;
    return true;
}

extern __declspec(thread) int tls_4;
// @ 0x004bfc10
extern "C" void __cdecl FUN_004bfc10(int a4)
{
    int v_l8;
    int dead_0[12];
    v_l8 = *(int*)&tls_4;
    ((FixedBufferAllocatorStub*)v_l8)->Malloc((unsigned int)a4, (unsigned int)4);
    return;
}

// @ 0x004bfc40
void* FixedBufferAllocatorStub::Malloc(uint32_t nSize, uint32_t nAlignment)
{
    char* i;
    int n40;
    block_header* n1;
    int n16;
    block_header* v40;
    block_header* list;
    block_header* g;
    int p23;
    int owner;
    uint32_t t33;
    int node;
    block_header* alloc;

    n40 = ((nSize + 3) & 0xfffffffc) + 8 + ((mpBufferInfo[1].mSignature & FBA_TRAILER) ? 4 : 0);
    if (IsInitialized() && mpBufferInfo->mSizeFree >= n40) {
        i = (char*)mpBufferInfo + 0x10 + mpBufferInfo->mSize;
        if (n40 > 8) {
            n1 = (block_header*)mpBufferInfo->mpFirstFree;
            n16 = 0;
            while ((char*)n1 < i && n16 + n40 < mpBufferInfo->mSizeFree) {
                if ((int)n1->mSize >= 0) {
                    list = (block_header*)((char*)n1 + (n1->mSize & FBA_MASK));
                    if ((char*)list < i && (int)list->mSize >= 0) {
                        g = (block_header*)((char*)list + (list->mSize & FBA_MASK));
                        if ((char*)g < i)
                            g->mpPrev = n1;
                        n1->mSize = n1->mSize + list->mSize;
                        continue;
                    }
                    n16 = (n1->mSize & FBA_MASK) + n16;
                    v40 = (block_header*)(((uint32_t)n1 + nAlignment + 7 & ~(nAlignment - 1)) - 8);
                    if ((char*)v40 + n40 < (char*)n1 + (n1->mSize & FBA_MASK)) {
                        owner = (int)((char*)v40 - (char*)n1);
                        if (owner > 0) {
                            if (!(mpBufferInfo[1].mSignature & FBA_TRAILER)) {
                                v40->mpPrev = n1->mpPrev;
                                v40->mSize = (n1->mSize & FBA_MASK) - owner;
                                v40->mpPrev->mSize = (v40->mpPrev->mSize & 0xc0000000) | (((v40->mpPrev->mSize & FBA_MASK) + owner) & FBA_MASK);
                            } else {
                                t33 = (n1->mpPrev->mSize & FBA_TRAILER)
                                    ? *(uint32_t*)((n1->mpPrev->mSize & FBA_MASK) + (char*)n1->mpPrev - 4) : 0;
                                v40->mpPrev = n1->mpPrev;
                                v40->mSize = (n1->mSize & FBA_MASK) - owner;
                                v40->mpPrev->mSize = (v40->mpPrev->mSize & 0xc0000000) | (((v40->mpPrev->mSize & FBA_MASK) + owner) & FBA_MASK);
                                if ((int)v40->mpPrev->mSize < 0 || v40->mpPrev == (block_header*)(mpBufferInfo + 1))
                                    mpBufferInfo->mSizeFree = mpBufferInfo->mSizeFree - owner;
                                *(uint32_t*)((v40->mpPrev->mSize & FBA_MASK) + (char*)v40->mpPrev - 4) = t33;
                            }
                        }
                        p23 = (v40->mSize & FBA_MASK) - n40;
                        if (p23 >= 0x28) {
                            v40->mSize = (v40->mSize & 0xc0000000) | ((uint32_t)n40 & FBA_MASK);
                            alloc = (block_header*)((char*)v40 + (v40->mSize & FBA_MASK));
                            alloc->mSize = p23;
                            alloc->mpPrev = v40;
                        }
                        if (mpBufferInfo->mpFirstFree == n1)
                            mpBufferInfo->mpFirstFree = (char*)v40 + (v40->mSize & FBA_MASK);
                        mpBufferInfo->mSizeFree = mpBufferInfo->mSizeFree - (v40->mSize & FBA_MASK);
                        v40->mSize = v40->mSize | FBA_INUSE;
                        if (mpBufferInfo[1].mSignature & FBA_TRAILER) {
                            v40->mSize = v40->mSize | FBA_TRAILER;
                            *(FixedBufferAllocatorStub**)((char*)v40 + (v40->mSize & FBA_MASK) - 4) = this;
                        }
                        return (char*)v40 + 8;
                    }
                }
                n1 = (block_header*)((char*)n1 + (n1->mSize & FBA_MASK));
            }
        } else {
            return (char*)mpBufferInfo + 0x18;
        }
    }
    if (nAlignment < 8)
        return g_pSPMemPool->LockedAlloc(n40, 0, 0, 0, 0, 0);
    return ((mig_00927be0::cSPMemPool_s00927be0*)g_pSPMemPool)->LockedAligned(n40, nAlignment, 0, 0, 0, 0, 0, 0);
}

// @ 0x004c0020
void* FUN_004c0020(void* p, uint32_t size)
{
    struct H {
        static __forceinline const uint32_t& min(const uint32_t& a, const uint32_t& b) {
            return a < b ? a : b;
        }
        static __forceinline bool IsValidPtr(FixedBufferAllocatorStub* fba, void* p) {
            return p >= (void*)(fba->mpBufferInfo + 1) &&
                   p < (void*)((char*)&fba->mpBufferInfo[1] + fba->mpBufferInfo->mSize);
        }
        static __forceinline void* CallLockedRealloc(void* p, const uint32_t& n) {
            uint32_t sz = n;
            return ((mig_00927be0::cSPMemPool_s00927be0*)g_pSPMemPool)->Realloc((int)p, sz, 0);
        }
        static __forceinline void* GlobalRealloc(void* p, const uint32_t& n) {
            struct Tag { unsigned char v; } t = {};
            return CallLockedRealloc(p, n);
        }
        static __forceinline void Pad() {
            uint32_t s[12];
        }
    };
    FixedBufferAllocatorStub* fba = (FixedBufferAllocatorStub*)g_pCurrentParser;
    if (!H::IsValidPtr(fba, p))
        return H::GlobalRealloc(p, size);
    H::Pad();
    void* dst = fba->Malloc(size, 4);
    uint32_t old = *(uint32_t*)((char*)p - 8) & 0x3fffffff;
    memcpy(dst, p, H::min(size, old));
    fba->Free(p);
    return dst;
}

// @ 0x004c0130
FactoryObject_s004b_f430* CreateEditorResourceFactory()
{
    FactoryObject_s004b_f430* n40 = (FactoryObject_s004b_f430*)EA::Allocator::ZoneObject::operator new(8, "Editor", 0, 0, 0, 0);
    FactoryObject_s004b_f430* len;
    if (n40)
        len = (FactoryObject_s004b_f430*)((FactoryObject*)n40)->Init();
    else
        len = 0;
    FactoryObject_s004b_f430* v33 = len;
    ((FactoryVtbl*)v33)->v10();
    return v33;
}

// @ 0x004c0190
int ResourceObject::GetReferenceCount()
{
    return _InterlockedExchangeAdd((volatile long*)&mnRefCount, 0);
}

// @ 0x004c01b0
FixedWString::FixedWString()
{
    wchar_t* v33 = mBuffer;
    int n40;
    int len;
    ((XmlTextWriter*)this)->FUN_00422c80(&n40);
    mpEnd = mBuffer;
    mpBegin = mpEnd;
    mpCapacity = mpBegin + 0x80;
    *mpBegin = 0;
    (void)v33;
    (void)len;
}

// @ 0x00501200
void cExportHelper::ExportMeshEnd()
{
    FILE* f = export_mesh_FILE;
    fprintf(f, "</MESH>\n");
    fclose(f);
    export_mesh_FILE = 0;
}

// 0x01244f50: not byte-exact; the byte-exact version is the lifted one in match/slices/s01244f50/s01244f50_lifted.cpp
void init_150c720()
{
    FLD(0, 0) = OFF(ViewRowsA, rows[0]);
    FLD(0, 4) = 12;
    FLD(0, 8) = 0;
    FLD(0, 12) = (uint32_t)L"row1";
    FLD(0, 16) = 1;
    FLD(0, 20) = (uint32_t)ParseVector3Attr;

    FLD(1, 0) = OFF(ViewRowsA, rows[1]);
    FLD(1, 4) = 12;
    FLD(1, 8) = 0;
    FLD(1, 12) = (uint32_t)L"row2";
    FLD(1, 16) = 1;
    FLD(1, 20) = (uint32_t)ParseVector3Attr;

    FLD(2, 0) = OFF(ViewRowsA, rows[2]);
    FLD(2, 4) = 12;
    FLD(2, 8) = 0;
    FLD(2, 12) = (uint32_t)L"userorientation_row0";
    FLD(2, 16) = 1;
    FLD(2, 20) = (uint32_t)ParseVector3Attr;

    FLD(3, 0) = OFF(ViewRowsB, rows[0]);
    FLD(3, 4) = 12;
    FLD(3, 8) = 0;
    FLD(3, 12) = (uint32_t)L"userorientation_row1";
    FLD(3, 16) = 1;
    FLD(3, 20) = (uint32_t)ParseVector3Attr;

    FLD(4, 0) = OFF(ViewRowsB, rows[1]);
    FLD(4, 4) = 12;
    FLD(4, 8) = 0;
    FLD(4, 12) = (uint32_t)L"userorientation_row2";
    FLD(4, 16) = 1;
    FLD(4, 20) = (uint32_t)ParseVector3Attr;

    FLD(5, 0) = OFF(ViewRowsB, rows[2]);
    FLD(5, 4) = 12;
    FLD(5, 8) = 0;
    FLD(5, 12) = (uint32_t)L"weight";
    FLD(5, 16) = 1;
    FLD(5, 20) = (uint32_t)ParseValue;

    FLD(6, 0) = 0;
    FLD(6, 4) = 4;
    FLD(6, 8) = 0;
    FLD(6, 12) = (uint32_t)L"paintregion";
    FLD(6, 16) = 1;
    FLD(6, 20) = (uint32_t)ParseSlotUInt;

    FLD(7, 0) = OFF(ViewPaintId, paintid);
    FLD(7, 4) = 4;
    FLD(7, 8) = 0;
    FLD(7, 12) = (uint32_t)L"paintid";
    FLD(7, 16) = 1;
    FLD(7, 20) = (uint32_t)ParseSlotUInt;

    FLD(8, 0) = OFF(ViewColor1, color1);
    FLD(8, 4) = 4;
    FLD(8, 8) = 0;
    FLD(8, 12) = (uint32_t)L"color1";
    FLD(8, 16) = 1;
    FLD(8, 20) = (uint32_t)ParseSlotVector3;

    FLD(9, 0) = OFF(ViewColor2, color2);
    FLD(9, 4) = 12;
    FLD(9, 8) = 0;
    FLD(9, 12) = (uint32_t)L"color2";
    FLD(9, 16) = 1;
    FLD(9, 20) = (uint32_t)ParseSlotVector3;

    FLD(10, 0) = OFF(ViewPaintBlob, paint);
    FLD(10, 4) = 12;
    FLD(10, 8) = 0;
    FLD(10, 12) = (uint32_t)L"paint";
    FLD(10, 16) = 1;
    FLD(10, 20) = (uint32_t)EndSlot;

    FLD(11, 0) = 0;
    FLD(11, 4) = 4;
    FLD(11, 8) = 0;
    FLD(11, 12) = (uint32_t)L"blockref";
    FLD(11, 16) = 1;
    FLD(11, 20) = (uint32_t)FUN_004bec80;

    FLD(12, 0) = 0;
    FLD(12, 4) = 4;
    FLD(12, 8) = 0;
    FLD(12, 12) = (uint32_t)L"zcorpscore";
    FLD(12, 16) = 0;
    FLD(12, 20) = (uint32_t)ParseUIntAttr;

    FLD(13, 0) = 4;
    FLD(13, 4) = 4;
    FLD(13, 8) = 0;
    FLD(13, 12) = (uint32_t)L"isasymmetric";
    FLD(13, 16) = 1;
    FLD(13, 20) = (uint32_t)ParseBoolAttr;

    FLD(28, 0) = 0x81;
    FLD(28, 4) = 1;
}

extern "C" unsigned char g_004bec80[];
extern "C" unsigned char g_0150c720[];
extern "C" unsigned char g_0150c724[];
extern "C" unsigned char g_0150c728[];
extern "C" unsigned char g_0150c72c[];
extern "C" unsigned char g_0150c730[];
extern "C" unsigned char g_0150c734[];
extern "C" unsigned char g_0150c738[];
extern "C" unsigned char g_0150c73c[];
extern "C" unsigned char g_0150c740[];
extern "C" unsigned char g_0150c744[];
extern "C" unsigned char g_0150c748[];
extern "C" unsigned char g_0150c74c[];
extern "C" unsigned char g_0150c750[];
extern "C" unsigned char g_0150c754[];
extern "C" unsigned char g_0150c758[];
extern "C" unsigned char g_0150c75c[];
extern "C" unsigned char g_0150c760[];
extern "C" unsigned char g_0150c764[];
extern "C" unsigned char g_0150c768[];
extern "C" unsigned char g_0150c76c[];
extern "C" unsigned char g_0150c770[];
extern "C" unsigned char g_0150c774[];
extern "C" unsigned char g_0150c778[];
extern "C" unsigned char g_0150c77c[];
extern "C" unsigned char g_0150c780[];
extern "C" unsigned char g_0150c784[];
extern "C" unsigned char g_0150c788[];
extern "C" unsigned char g_0150c78c[];
extern "C" unsigned char g_0150c790[];
extern "C" unsigned char g_0150c794[];
extern "C" unsigned char g_0150c798[];
extern "C" unsigned char g_0150c79c[];
extern "C" unsigned char g_0150c7a0[];
extern "C" unsigned char g_0150c7a4[];
extern "C" unsigned char g_0150c7a8[];
extern "C" unsigned char g_0150c7ac[];
extern "C" unsigned char g_0150c7b0[];
extern "C" unsigned char g_0150c7b4[];
extern "C" unsigned char g_0150c7b8[];
extern "C" unsigned char g_0150c7bc[];
extern "C" unsigned char g_0150c7c0[];
extern "C" unsigned char g_0150c7c4[];
extern "C" unsigned char g_0150c7c8[];
extern "C" unsigned char g_0150c7cc[];
extern "C" unsigned char g_0150c7d0[];
extern "C" unsigned char g_0150c7d4[];
extern "C" unsigned char g_0150c7d8[];
extern "C" unsigned char g_0150c7dc[];
extern "C" unsigned char g_0150c7e0[];
extern "C" unsigned char g_0150c7e4[];
extern "C" unsigned char g_0150c7e8[];
extern "C" unsigned char g_0150c7ec[];
extern "C" unsigned char g_0150c7f0[];
extern "C" unsigned char g_0150c7f4[];
extern "C" unsigned char g_0150c7f8[];
extern "C" unsigned char g_0150c7fc[];
extern "C" unsigned char g_0150c800[];
extern "C" unsigned char g_0150c804[];
extern "C" unsigned char g_0150c808[];
extern "C" unsigned char g_0150c80c[];
extern "C" unsigned char g_0150c810[];
extern "C" unsigned char g_0150c814[];
extern "C" unsigned char g_0150c818[];
extern "C" unsigned char g_0150c81c[];
extern "C" unsigned char g_0150c820[];
extern "C" unsigned char g_0150c824[];
extern "C" unsigned char g_0150c828[];
extern "C" unsigned char g_0150c82c[];
extern "C" unsigned char g_0150c830[];
extern "C" unsigned char g_0150c834[];
extern "C" unsigned char g_0150c838[];
extern "C" unsigned char g_0150c83c[];
extern "C" unsigned char g_0150c840[];
extern "C" unsigned char g_0150c844[];
extern "C" unsigned char g_0150c848[];
extern "C" unsigned char g_0150c84c[];
extern "C" unsigned char g_0150c850[];
extern "C" unsigned char g_0150c854[];
extern "C" unsigned char g_0150c858[];
extern "C" unsigned char g_0150c85c[];
extern "C" unsigned char g_0150c860[];
extern "C" unsigned char g_0150c864[];
extern "C" unsigned char g_0150c868[];
extern "C" unsigned char g_0150c86c[];
extern "C" unsigned char g_0150c870[];
extern "C" unsigned char g_0150c874[];
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x01244f50
extern "C" void __cdecl FUN_01244f50(void)
{
    *(int*)g_0150c720 = il2c_k(0) * 12 + 56;
    *(int*)g_0150c724 = 12;
    *(int*)g_0150c728 = 0;
    *(int*)g_0150c72c = (int)L"row1";
    *(int*)g_0150c730 = 1;
    *(int*)g_0150c734 = (int)ParseVector3Attr;
    *(int*)g_0150c738 = il2c_k(1) * 12 + 56;
    *(int*)g_0150c73c = 12;
    *(int*)g_0150c740 = 0;
    *(int*)g_0150c744 = (int)L"row2";
    *(int*)g_0150c748 = 1;
    *(int*)g_0150c74c = (int)ParseVector3Attr;
    *(int*)g_0150c750 = il2c_k(2) * 12 + 56;
    *(int*)g_0150c754 = 12;
    *(int*)g_0150c758 = 0;
    *(int*)g_0150c75c = (int)L"userorientation_row0";
    *(int*)g_0150c760 = 1;
    *(int*)g_0150c764 = (int)ParseVector3Attr;
    *(int*)g_0150c768 = il2c_k(0) * 12 + 92;
    *(int*)g_0150c76c = 12;
    *(int*)g_0150c770 = 0;
    *(int*)g_0150c774 = (int)L"userorientation_row1";
    *(int*)g_0150c778 = 1;
    *(int*)g_0150c77c = (int)ParseVector3Attr;
    *(int*)g_0150c780 = il2c_k(1) * 12 + 92;
    *(int*)g_0150c784 = 12;
    *(int*)g_0150c788 = 0;
    *(int*)g_0150c78c = (int)L"userorientation_row2";
    *(int*)g_0150c790 = 1;
    *(int*)g_0150c794 = (int)ParseVector3Attr;
    *(int*)g_0150c798 = il2c_k(2) * 12 + 92;
    *(int*)g_0150c79c = 12;
    *(int*)g_0150c7a0 = 0;
    *(int*)g_0150c7a4 = (int)L"weight";
    *(int*)g_0150c7a8 = 1;
    *(int*)g_0150c7ac = (int)ParseValue;
    *(int*)g_0150c7b0 = 0;
    *(int*)g_0150c7b4 = 4;
    *(int*)g_0150c7b8 = 0;
    *(int*)g_0150c7bc = (int)L"paintregion";
    *(int*)g_0150c7c0 = 1;
    *(int*)g_0150c7c4 = (int)ParseSlotUInt;
    *(int*)g_0150c7c8 = il2c_k(0) + 216;
    *(int*)g_0150c7cc = 4;
    *(int*)g_0150c7d0 = 0;
    *(int*)g_0150c7d4 = (int)L"paintid";
    *(int*)g_0150c7d8 = 1;
    *(int*)g_0150c7dc = (int)ParseSlotUInt;
    *(int*)g_0150c7e0 = il2c_k(0) + 248;
    *(int*)g_0150c7e4 = 4;
    *(int*)g_0150c7e8 = 0;
    *(int*)g_0150c7ec = (int)L"color1";
    *(int*)g_0150c7f0 = 1;
    *(int*)g_0150c7f4 = (int)ParseSlotVector3;
    *(int*)g_0150c7f8 = il2c_k(0) + 280;
    *(int*)g_0150c7fc = 12;
    *(int*)g_0150c800 = 0;
    *(int*)g_0150c804 = (int)L"color2";
    *(int*)g_0150c808 = 1;
    *(int*)g_0150c80c = (int)ParseSlotVector3;
    *(int*)g_0150c810 = il2c_k(0) + 376;
    *(int*)g_0150c814 = 12;
    *(int*)g_0150c818 = 0;
    *(int*)g_0150c81c = (int)L"paint";
    *(int*)g_0150c820 = 1;
    *(int*)g_0150c824 = (int)EndSlot;
    *(int*)g_0150c828 = 0;
    *(int*)g_0150c82c = 4;
    *(int*)g_0150c830 = 0;
    *(int*)g_0150c834 = (int)L"blockref";
    *(int*)g_0150c838 = 1;
    *(int*)g_0150c83c = (int)g_004bec80;
    *(int*)g_0150c840 = 0;
    *(int*)g_0150c844 = 4;
    *(int*)g_0150c848 = 0;
    *(int*)g_0150c84c = (int)L"zcorpscore";
    *(int*)g_0150c850 = 0;
    *(int*)g_0150c854 = (int)ParseUIntAttr;
    *(int*)g_0150c858 = 4;
    *(int*)g_0150c85c = 4;
    *(int*)g_0150c860 = 0;
    *(int*)g_0150c864 = (int)L"isasymmetric";
    *(int*)g_0150c868 = 1;
    *(int*)g_0150c86c = (int)ParseBoolAttr;
    *(int*)g_0150c870 = 129;
    *(int*)g_0150c874 = 1;
    return;
}

// Globals this file owns
extern "C" unsigned char g_0150c720[4] = {0};   // 0x0150c720
extern "C" unsigned char g_0150c724[4] = {0};   // 0x0150c724
extern "C" unsigned char g_0150c728[4] = {0};   // 0x0150c728
extern "C" unsigned char g_0150c72c[4] = {0};   // 0x0150c72c
extern "C" unsigned char g_0150c730[4] = {0};   // 0x0150c730
extern "C" unsigned char g_0150c734[4] = {0};   // 0x0150c734
extern "C" unsigned char g_0150c738[4] = {0};   // 0x0150c738
extern "C" unsigned char g_0150c73c[4] = {0};   // 0x0150c73c
extern "C" unsigned char g_0150c740[4] = {0};   // 0x0150c740
extern "C" unsigned char g_0150c744[4] = {0};   // 0x0150c744
extern "C" unsigned char g_0150c748[4] = {0};   // 0x0150c748
extern "C" unsigned char g_0150c74c[4] = {0};   // 0x0150c74c
extern "C" unsigned char g_0150c750[4] = {0};   // 0x0150c750
extern "C" unsigned char g_0150c754[4] = {0};   // 0x0150c754
extern "C" unsigned char g_0150c758[4] = {0};   // 0x0150c758
extern "C" unsigned char g_0150c75c[4] = {0};   // 0x0150c75c
extern "C" unsigned char g_0150c760[4] = {0};   // 0x0150c760
extern "C" unsigned char g_0150c764[4] = {0};   // 0x0150c764
extern "C" unsigned char g_0150c768[4] = {0};   // 0x0150c768
extern "C" unsigned char g_0150c76c[4] = {0};   // 0x0150c76c
extern "C" unsigned char g_0150c770[4] = {0};   // 0x0150c770
extern "C" unsigned char g_0150c774[4] = {0};   // 0x0150c774
extern "C" unsigned char g_0150c778[4] = {0};   // 0x0150c778
extern "C" unsigned char g_0150c77c[4] = {0};   // 0x0150c77c
extern "C" unsigned char g_0150c780[4] = {0};   // 0x0150c780
extern "C" unsigned char g_0150c784[4] = {0};   // 0x0150c784
extern "C" unsigned char g_0150c788[4] = {0};   // 0x0150c788
extern "C" unsigned char g_0150c78c[4] = {0};   // 0x0150c78c
extern "C" unsigned char g_0150c790[4] = {0};   // 0x0150c790
extern "C" unsigned char g_0150c794[4] = {0};   // 0x0150c794
extern "C" unsigned char g_0150c798[4] = {0};   // 0x0150c798
extern "C" unsigned char g_0150c79c[4] = {0};   // 0x0150c79c
extern "C" unsigned char g_0150c7a0[4] = {0};   // 0x0150c7a0
extern "C" unsigned char g_0150c7a4[4] = {0};   // 0x0150c7a4
extern "C" unsigned char g_0150c7a8[4] = {0};   // 0x0150c7a8
extern "C" unsigned char g_0150c7ac[4] = {0};   // 0x0150c7ac
extern "C" unsigned char g_0150c7b0[4] = {0};   // 0x0150c7b0
extern "C" unsigned char g_0150c7b4[4] = {0};   // 0x0150c7b4
extern "C" unsigned char g_0150c7b8[4] = {0};   // 0x0150c7b8
extern "C" unsigned char g_0150c7bc[4] = {0};   // 0x0150c7bc
extern "C" unsigned char g_0150c7c0[4] = {0};   // 0x0150c7c0
extern "C" unsigned char g_0150c7c4[4] = {0};   // 0x0150c7c4
extern "C" unsigned char g_0150c7c8[4] = {0};   // 0x0150c7c8
extern "C" unsigned char g_0150c7cc[4] = {0};   // 0x0150c7cc
extern "C" unsigned char g_0150c7d0[4] = {0};   // 0x0150c7d0
extern "C" unsigned char g_0150c7d4[4] = {0};   // 0x0150c7d4
extern "C" unsigned char g_0150c7d8[4] = {0};   // 0x0150c7d8
extern "C" unsigned char g_0150c7dc[4] = {0};   // 0x0150c7dc
extern "C" unsigned char g_0150c7e0[4] = {0};   // 0x0150c7e0
extern "C" unsigned char g_0150c7e4[4] = {0};   // 0x0150c7e4
extern "C" unsigned char g_0150c7e8[4] = {0};   // 0x0150c7e8
extern "C" unsigned char g_0150c7ec[4] = {0};   // 0x0150c7ec
extern "C" unsigned char g_0150c7f0[4] = {0};   // 0x0150c7f0
extern "C" unsigned char g_0150c7f4[4] = {0};   // 0x0150c7f4
extern "C" unsigned char g_0150c7f8[4] = {0};   // 0x0150c7f8
extern "C" unsigned char g_0150c7fc[4] = {0};   // 0x0150c7fc
extern "C" unsigned char g_0150c800[4] = {0};   // 0x0150c800
extern "C" unsigned char g_0150c804[4] = {0};   // 0x0150c804
extern "C" unsigned char g_0150c808[4] = {0};   // 0x0150c808
extern "C" unsigned char g_0150c80c[4] = {0};   // 0x0150c80c
extern "C" unsigned char g_0150c810[4] = {0};   // 0x0150c810
extern "C" unsigned char g_0150c814[4] = {0};   // 0x0150c814
extern "C" unsigned char g_0150c818[4] = {0};   // 0x0150c818
extern "C" unsigned char g_0150c81c[4] = {0};   // 0x0150c81c
extern "C" unsigned char g_0150c820[4] = {0};   // 0x0150c820
extern "C" unsigned char g_0150c824[4] = {0};   // 0x0150c824
extern "C" unsigned char g_0150c828[4] = {0};   // 0x0150c828
extern "C" unsigned char g_0150c82c[4] = {0};   // 0x0150c82c
extern "C" unsigned char g_0150c830[4] = {0};   // 0x0150c830
extern "C" unsigned char g_0150c834[4] = {0};   // 0x0150c834
extern "C" unsigned char g_0150c838[4] = {0};   // 0x0150c838
extern "C" unsigned char g_0150c83c[4] = {0};   // 0x0150c83c
extern "C" unsigned char g_0150c840[4] = {0};   // 0x0150c840
extern "C" unsigned char g_0150c844[4] = {0};   // 0x0150c844
extern "C" unsigned char g_0150c848[4] = {0};   // 0x0150c848
extern "C" unsigned char g_0150c84c[4] = {0};   // 0x0150c84c
extern "C" unsigned char g_0150c850[4] = {0};   // 0x0150c850
extern "C" unsigned char g_0150c854[4] = {0};   // 0x0150c854
extern "C" unsigned char g_0150c858[4] = {0};   // 0x0150c858
extern "C" unsigned char g_0150c85c[4] = {0};   // 0x0150c85c
extern "C" unsigned char g_0150c860[4] = {0};   // 0x0150c860
extern "C" unsigned char g_0150c864[4] = {0};   // 0x0150c864
extern "C" unsigned char g_0150c868[4] = {0};   // 0x0150c868
extern "C" unsigned char g_0150c86c[4] = {0};   // 0x0150c86c
extern "C" unsigned char g_0150c870[4] = {0};   // 0x0150c870
extern "C" unsigned char g_0150c874[4] = {0};   // 0x0150c874

extern "C" void __cdecl FUN_004bfc10(int a4);
void FreeThroughThreadAllocator(void* p);   // 0x004c0100
void* gXmlMemorySuite[3] = { (void*)FUN_004bfc10, (void*)FUN_004c0020, (void*)FreeThroughThreadAllocator };   // 0x0150c50c

// 0x004bec80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
// @ 0x004bec80
extern "C" bool __cdecl FUN_004bec80(int a4)
{
    bool t1003;
    *(int*)((char*)((int)(a4)) + 15012) = (int)((int)(-1));
    t1003 = true;
    return (bool)(t1003);
}
#pragma optimize("", on)
