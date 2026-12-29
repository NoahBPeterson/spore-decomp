// src/game/SPGonzago/SPAppData.cpp -- migrated from slice(s) s00e4c9e0, s00e49a40, s005f4310, s00e4ba40, s00e4aa60, s00e39ab0, s00453250 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAppData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148256c[];

#include "SP/Accessor.h"
#include "eastl/string.h"
#include "EA/IO/FileUtil.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArguments.h"
#include "game/types.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <new>
#include <xmmintrin.h>
#include "cSPUILayout.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include <stddef.h>
#include "EA/IO/FileStream.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cEditorResource.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cTypeDef.h"
#include "SP/cFieldDef.h"
#include <intrin.h>
#include "EA/ResourceMan/FactoryBinary.h"
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Messaging/Server.h"
#include "EA/Stopwatch.h"
#include "SP/cICameraController.h"
#include "SP/cICameraManager.h"
#include "SP/cModelWorld.h"
#include "SP/cSPEditorEconomy.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPSwatch.h"
#include "SP/cString.h"
#include "cSPUILayeredObject.h"
#include "cSPUIAnimator.h"
#include "SP/cSPMission.h"
#include "SP/cObjectPool.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct DecalCell;
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
struct FileWatcher;
struct EditorResource {  // defined in UTFSpore_Win32/_at_008d0000.cpp
    void dtor();  // 0x008dde10
};
void operator delete[](void*);  // 0x00f47380
struct NukeNode;
struct FileWatcher {  // defined in UTFSpore_Win32/FileParser.cpp
    bool SetPath(unsigned short const*);  // 0x0092fa50
    bool SetFlags(unsigned int);  // 0x0092fa90
    bool Start();  // 0x0092faf0
    bool Close();  // 0x0092f9e0
    bool Stop();   // 0x0092f5f0
    FileWatcher* Construct();  // 0x0092f960
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    __declspec(noalias) BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace EA { namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    wchar_t const* GetExtension();  // 0x00930c10
}; } }
struct NukeTree {  // defined in SPGonzago/SPCellSlowCompile.cpp
    void Nuke(NukeNode*);  // 0x00e84940
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern "C" bool FUN_006ad050(char*) throw(...);  // 0x006ad050
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { class Resource; } }
namespace SP { bool RegisterResource(EA::ResourceMan::Key*, EA::ResourceMan::Resource*) throw(...); }  // 0x006acfe0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
struct EntryFindData;
extern "C" void EntryFindFinish(EntryFindData*) throw(...);  // 0x0092e9b0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

// ---- items of slice s00453250 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    void Set(const float& ax, const float& ay, const float& az) { x = ax; y = ay; z = az; }
};
struct Matrix33 {
    Vector3 xAxis, yAxis, zAxis;
    Matrix33(float a, float b, float c, float d, float e, float f, float g, float h, float i)
    { xAxis.Set(a, b, c); yAxis.Set(d, e, f); zAxis.Set(g, h, i); }
};
// ---- items of slice s00453250 end

// ---- items of slice s00e39ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IntRbNode {
    IntRbNode* mpLeft;         // +0x00
    IntRbNode* mpRight;        // +0x04
    IntRbNode* mpParent;       // +0x08
    uint32_t   mColor;         // +0x0c
    int32_t    mKey;           // +0x10
};
struct IntRbIter {
    IntRbNode* mpNode;
    IntRbIter(IntRbNode* p) : mpNode(p) {}
};
struct IntRbTree {
    uint32_t  mnSize;          // +0x00
    IntRbNode mAnchor;         // +0x04
    IntRbIter find(const int32_t* pKey);
    __forceinline IntRbNode* DoLowerBound(const int32_t* pKey)
    {
        IntRbNode* pNode = mAnchor.mpParent;
        IntRbNode* pResult = &mAnchor;
        while (pNode) {
            if (!(pNode->mKey < *pKey)) {
                pResult = pNode;
                pNode = pNode->mpRight;
            } else {
                pNode = pNode->mpLeft;
            }
        }
        return pResult;
    }
};
// ---- items of slice s00e39ab0 end

// ---- items of slice s00e4aa60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
extern const wchar_t* gCatalogFileName;   // 0x015a5c20 catalog file name
extern const wchar_t* szCellGame; // 0x015a5c1c
extern wchar_t gEmptyString16[]; // 0x01667bac
extern "C" const wchar_t* GetDataDir() throw(...);  // 0x00688cb0  SP::GetDataDir
extern "C" int ParseEnum(const char* pText, int* pOut) throw(...);                                 // 0x00840bb0
void* Matrix3FromEulerXYZ(void* pOut, const void* pEuler);                   // 0x005f4e80
int FUN_006b8d60(const char* pSrc, wchar_t* pDst, int nMax);                  // 0x006b8d60
int FUN_00e4a8a0(int type);                                                  // 0x00e4a8a0
bool FUN_00e4a910(int type);                                                 // 0x00e4a910
bool FUN_00e4a960(int type);                                                 // 0x00e4a960
extern "C" int FUN_00e82420(int handle, int flags) throw(...);                                     // 0x00e82420
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t* pDst, const wchar_t* pSrc, uint32_t n);
template <uint32_t N> inline void CopyString(wchar_t (&dst)[N], const wchar_t* pSrc)
{
    wcsncpy(dst, pSrc, N - 1);
    dst[N - 1] = 0;
}
int wcsncmp(const wchar_t* pA, const wchar_t* pB, uint32_t n);
using EA::IO::FileStream;
EntryFindData* EntryFindFirst(const wchar_t* pPath, const wchar_t* pMask, EntryFindData* pData, bool b); // 0x0092e730
struct BasicString8;
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~string16()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(wchar_t* p, uint32_t n)
    {
        if (p)
            operator delete[](p);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
struct string8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    string8() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    ~string8()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(char* p, uint32_t n)
    {
        if (p)
            operator delete[](p);
    }
    const char* c_str() const { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cMapNode {
    cMapNode* mpRight;    // +0x00
    cMapNode* mpLeft;     // +0x04
    cMapNode* mpParent;   // +0x08
    int32_t mColor;       // +0x0c
};
struct cVarNode {
    cMapNode mHeader;     // +0x00
    string8 mName;        // +0x10
    int32_t mValue;       // +0x20
};
struct cVarMap {
    uint32_t mUnk0;       // +0x00
    cMapNode mAnchor;     // +0x04
    uint32_t mnSize;      // +0x14
    uint32_t mAllocator;  // +0x18
    cMapNode* begin() const { return mAnchor.mpLeft; }
    cMapNode* end() const { return (cMapNode*)&mAnchor; }
};
struct cSearchMap {
    int32_t GetPriority();          // 0x00e31100
};
struct cEntryNode {
    void* mpKey;          // +0x00
    uint32_t mHash;       // +0x04
    void* mpObject;       // +0x08
    void* mpResource;     // +0x0c
};
struct Vec3 { float x; float y; float z; };
struct Mat3 { float m[9]; };
struct cArgScript {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10(int a);                                    // +0x10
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
    virtual bool ParseFile(const char* pPath);                  // +0x48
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
    virtual bool ToBool(const void* pValue);                    // +0x94
    virtual float ToFloat(const void* pValue);                  // +0x98
    virtual int32_t ToInt(const void* pValue);                  // +0x9c
    virtual void vA0();
    virtual Vec2* ToVec2(Vec2* pOut, const void* pValue);       // +0xa4
    virtual Vec3* ToVec3(Vec3* pOut, const void* pValue);       // +0xa8
};
struct cSPAppDataGlobals {
    uint32_t mUnk00;              // +0x00
    cSearchMap mSearch;           // +0x04
    uint32_t mPad[6];             // +0x08..+0x20
    cArgScript* mpArgScript;      // +0x20
    uint32_t mUnk24;              // +0x24
    cVarMap mVarMap;              // +0x28
};
static cSPAppDataGlobals* gspAppDataGlobals;   // 0x016ad060
struct cTypeRecord {
    uint32_t mUnk00;      // +0x00
    uint32_t mUnk04;      // +0x04
    int32_t mOffset;      // +0x08  (-1 terminates the record array)
    int32_t mCountOffset; // +0x0c
    int32_t mType;        // +0x10
    int32_t mFlags;       // +0x14
    uint32_t mPad[4];     // +0x18..+0x28
};
struct cTypeDef {
    uint32_t mUnk00;              // +0x00
    cTypeRecord* mpRecords;       // +0x04
    int32_t mId;                  // +0x08
    uint32_t mUnk0c;              // +0x0c
    uint32_t mUnk10;              // +0x10
    uint32_t mUnk14;              // +0x14
    uint32_t mUnk18;              // +0x18
    void (*mpfn1c)(void*);        // +0x1c
    void (*mpfn20)(void*);        // +0x20
    uint32_t mPad24;              // +0x24
    cTypeDef* mpNext;             // +0x28
};
cTypeDef* gspTypes = 0;   // 0x016ad064  head of the type-def list
Vec3 gVec3Result;    // 0x016ad0a8
Vec2 gVec2Result;    // 0x016ad0a0
Mat3 gMat3Result;    // 0x016ad0b4
struct IRecStream {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual int32_t v24(int32_t flags);                        // +0x24
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void v38(uint32_t value, int32_t size);            // +0x38
};
struct cFieldWalker {
    void OffsetInstances(void* pArg1, char* pBase, cTypeDef* pType);                          // 0x00e4ace0
    void AdjustPointers(void* pDelta, char* pBase, cTypeDef* pType);                          // 0x00e4add0
    void ReadRecords(IRecStream* pStream, char* pBase, cTypeDef* pType);                      // 0x00e4ae80
};
struct ISimulatorObject {
virtual void v00();
virtual void v04();
    virtual void v08(int flags);    // +0x08
};
struct IIdentifiable {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* GetObject(uint32_t id);   // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void v1c();                     // +0x1c
};
struct IEditorObject {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void* v18();                    // +0x18
    virtual void v1c();
    virtual void v20(uint32_t value);       // +0x20
    virtual void v24();
    virtual void v28(int a, int b);         // +0x28
};
struct cResourceOwner {
    char pad0[0x14];
    char* mData;           // +0x14
    void* mHandle;         // +0x18
    char* mpType;          // +0x1c (the type def slot written by the load hook)
};
struct cLoadHook : cFieldWalker {
    bool BeginLoad(void* p1, void* p2, uint32_t p3, uint32_t p4);                 // 0x008dde50
    bool EndLoad(void* p1, void* p2, uint32_t p3, uint32_t p4);                   // 0x008ddf70
    bool Load(void* p1, IIdentifiable* p2, uint32_t p3, uint32_t p4);              // 0x00e4b030
    bool LoadStream(IIdentifiable* p1, IEditorObject* p2, uint32_t p3, uint32_t p4); // 0x00e4b0c0
};
struct tRefCounted {
    virtual void v00();
    int32_t mRefCount;        // +0x04
    tRefCounted() { _InterlockedExchange((volatile long*)&mRefCount, 0); }
};
struct cCreationContext : tRefCounted {
    virtual void v00();
};
struct ResourceKeyInfo {
    uint32_t mInstance;       // +0x00
    uint32_t mType;           // +0x04
    uint32_t mGroup;          // +0x08
};
struct IResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20(void* pRes, uint32_t a, uint32_t b, void* pContext, uint32_t c);  // +0x20
};
struct cResourceWriteLock {
    void* mResource[32];      // +0x00
    int32_t mNumResources;    // +0x80
    void Release();           // 0x00e4b170
};
struct sFileInfoData {
    wchar_t mName[0x100];     // +0x000
    wchar_t mType[0x100];     // +0x200
    wchar_t mExt[0x100];      // +0x400
    uint32_t mTime;           // +0x600
};
struct FilePath {
    char pad[0x410];
    FilePath(const wchar_t* pPath);                                              // 0x00930f60
};
struct cResManager {
    char pad[0x240];
    void SetCallback(int fn, int arg); // 0x0092f5d0
};
struct IReleaseManager {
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
    virtual void ReleaseHandle(uint32_t a, IIdentifiable* pResource, int32_t priority);  // +0x50
};
struct ISearchObject {
    virtual void Destroy(int32_t mode);   // +0x00
    virtual void v04();
    void Shutdown();                      // 0x0092f5f0
};
struct cDescNode {
    cDescNode* mpLeft;        // +0x00
    cDescNode* mpRight;       // +0x04
    uint32_t mUnk08;          // +0x08
    uint32_t mUnk0c;          // +0x0c
    uint32_t mUnk10;          // +0x10
    char* mpName;             // +0x14
    char* mpNameEnd;          // +0x18
    char* mpNameCapacity;     // +0x1c
};
struct cDescTree {
    void Free(cDescNode* pNode);   // 0x00e4b990
};
struct cFieldDef {
    char pad[0x10];
    cTypeDef* mpType;         // +0x10
};
struct cMyMagicCommand {
    char pad0[0x04];
    cFieldDef** mpBegin;      // +0x04
    cFieldDef** mpEnd;        // +0x08
    uint32_t mUnk0c;          // +0x0c
    uint32_t mUnk10;          // +0x10
    uint32_t mUnk14;          // +0x14
    void* mpCallback;         // +0x18
    cResourceWriteLock mLock; // +0x1c
    void OnEndBlock(void* pArg);   // 0x00e4b9f0
};
// ---- items of slice s00e4aa60 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void SP_sFileChange(const wchar_t* pPath, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);  // 0x00e4b5f0

// ---- items of slice s00e4ba40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kEastlAllocFile[];   // 0x013ebb38
extern "C" char g_13f09b4[];    // 0x013f09b4  "Simulator"
char g_allocEASTL[] = "EASTL";  // 0x013f2150  ".../EASTL/allocator.h"
char g_fmtPctS[] = "%s";     // 0x013fc850
void** g_appDataBegin = 0;   // 0x016ad100
void** g_appDataEnd = 0;     // 0x016ad104
void** g_appDataCap = 0;     // 0x016ad108
char g_zero2[8];      // 0x016ad068
char g_zero9[0x24];    // 0x016ad174
char g_def3v[12];     // 0x016ad070  default 3-vector
typedef unsigned int   uint;
typedef unsigned char  u8;
typedef unsigned short u16;
void  memcpy_(void* d, const void* s, uint n);   // 0x011e0744
void  memset_(void* d, int v, uint n);           // 0x011e073e
void  DoInsertCell(void* at, void* v);           // 0x00a80dd0  SimpleVector<CellData*>::DoInsertValue
void* NewMapNode(void* map, void* pos, int key); // 0x00b1c3e0  map<int,string>::node alloc/insert
int   atoi_(const char* s);                      // 0x011e0e4e
char* strchr_(const char* s, int c);             // 0x011e0f2c
void  FUN_00e82280(void);                        // 0x00e82280
void  FUN_00e82490(void);                        // 0x00e82490
void* FUN_00b1c220(void);                        // 0x00b1c220  map<string,int>::operator[]
struct cLightCtx {                                       // ecx = g_lightCtx (0x016c8b44)
    void* LockedAlloc(int n, int a, int b, int c, int d, int e); // 0x009289f0
};
struct EaString {
    char* mpBegin_00;    // +0x00
    char* mpEnd_04;      // +0x04
    char* mpCap_08;      // +0x08
    void  SetEmpty(void) { mpBegin_00 = (char*)gEmptyString16; mpEnd_04 = (char*)gEmptyString16; mpCap_08 = (char*)gEmptyString16 + 1; }
    // free the owned buffer when it is not the shared empty sentinel
    void  FreeIfOwned(void) {
        if (mpCap_08 - mpBegin_00 > 1 && mpBegin_00 != 0)
            operator delete[](mpBegin_00);
    }
};
struct EaStringW {                     // eastl::basic_string<wchar_t>
    wchar_t* mpBegin_00;
    wchar_t* mpEnd_04;
    wchar_t* mpCap_08;
    void  FreeIfOwned(void) {
        if (mpEnd_04 - mpBegin_00 > 2 && mpBegin_00 != 0)
            operator delete[](mpBegin_00);
    }
};
struct MapBase {                        // rbtree map initialised at +4
    uint mData_00[7];               // +0x00 .. +0x1b
    void  init(uint a, uint b);         // 0x00b72080
    void  SetSerializer();              // 0x00c2e4e0
};
struct string8_s00b1b980;
struct StrIntMap {                      // defined in SPGonzago/_at_00b10000.cpp
    __declspec(noalias) int* Index(string8_s00b1b980 const&);  // 0x00b1c220  operator[]
};
struct MapStrInt {                      // eastl::map<eastl::string,int>
    void*    mpvptr_00;                 // +0x00
    void*    mAnchorL_04;               // +0x04
    void*    mAnchorR_08;               // +0x08
    void*    mRoot_0c;                  // +0x0c  anchor.parent
    u8       mColor_10;                 // +0x10
    u8       mPad_11[3];                // +0x11
    int      mnSize_14;                 // +0x14
    uint     mPad_18;                   // +0x18
    int*  at(const EaString* key);          // 0x00e4bda0  (int-keyed lookup/insert)
    void* find(void** out, const void* key); // 0x00b20930  ?Find@MapStrFind
};
struct SimpleVec {                      // SimpleVector<void*> (begin/end/capacity)
    void** mpBegin_00;                  // +0x00
    void** mpEnd_04;                    // +0x04
    void** mpCap_08;                    // +0x08
    void   clear(void);                 // 0x00743b50  ?VecClear@cModelWorld
    void   DoInsertValue(void** pEnd, void* const& v);   // 0x00a80dd0
};
struct cSPAppDataGlobals_s00e4_ba40 {
    void*      mpResource_00;           // +0x00
    MapBase    mMap_04;                 // +0x04
    void*      mpParser_20;             // +0x20
    void*      mpArg_24;                // +0x24
    MapStrInt  mFieldMap_28;            // +0x28
    SimpleVec  mPoolList_44;            // +0x44
    uint   mTail_54;
};
extern cSPAppDataGlobals_s00e4_ba40* gspAppDataGlobals_s00e4_ba40;   // 0x016ad060
struct TypeDesc;
struct FieldRec {                       // 0x28-byte field descriptor inside a TypeDesc
    uint mHash_00;                  // +0x00
    uint mNameHash_04;              // +0x04
    int      mOffset_08;                // +0x08  sentinel -1 terminates the list
    uint mFlags_0c;                 // +0x0c
    uint mPad_10[2];                // +0x10
    uint mPad_18[4];                // +0x18
};
struct TypeDesc {
    uint  mId_00;                   // +0x00
    FieldRec* mpFields_04;              // +0x04
    uint  mPad_08[2];               // +0x08
};
struct Ctx {
    uint  mPad_00[4];               // +0x00
    TypeDesc* mpType_10;                // +0x10
    uint  mPad_14[9];               // +0x14
};
struct CtxVec {
    void** mpBegin_00;
    void** mpEnd_04;
    void** mpCap_08;
    void   DoInsertValue(void** pEnd, void* const& v);   // 0x00a80dd0  SimpleVector::DoInsertValue
};
struct cResourceWriteLock_s00e4_ba40 {
    void* mpHandle_00;                  // +0x00
};
struct cMyMagicCommand_s00e4_ba40 {
    void*  mpVptr_00;                   // +0x00
    void** mpVecBegin_04;               // +0x04
    void** mpVecEnd_08;                 // +0x08
    void** mpVecCap_0c;                 // +0x0c
    uint mPad_10[3];                // +0x10 .. +0x1b
    cResourceWriteLock_s00e4_ba40 mLock_1c;        // +0x1c
    uint mPad_20[31];               // +0x20 .. +0x9b
    uint mFlag_9c;                  // +0x9c
    cMyMagicCommand_s00e4_ba40()
    {
        mpVptr_00     = (void*)g_148256c;
        mpVecBegin_04 = 0;
        mpVecEnd_08   = 0;
        mpVecCap_0c   = 0;
        mFlag_9c      = 0;
    }
    cMyMagicCommand_s00e4_ba40* Command(void* field);   // 0x00e4ba40
    void* Destroy(uint flags);               // 0x00e4bad0  scalar deleting dtor
    void  Execute(void* args);               // 0x00e4c730
};
namespace EA { namespace IO {
class IStream_s0093_a9d0;
class StreamBuffer {                                                                   // defined in UTFSpore_Win32/EAStreamBuffer.cpp
public:
    StreamBuffer(uint nReadBufferSize, uint nWriteBufferSize, IStream_s0093_a9d0* pStream);   // 0x0093b530
    virtual ~StreamBuffer();                                                           // 0x0093b5a0
    uint mBody_04[12];
};
uint ReadLine(IStream* pStream, char* pLine, uint nLineLength);                        // 0x0093a8b0
} }
EntryFindData* EntryFindNext(EntryFindData* pData, bool b);        // 0x0092e8e0
struct sFindData {            // the record DirectoryFindFirst returns
    wchar_t mName[0x104];     // +0x000
    bool    mbIsDirectory;    // +0x208
    wchar_t mDirectory[0x104];// +0x20a
};
struct FieldDefArg {
    uint  mPad_00[3];
    uint  mFieldOff_0c;       // +0x0c  element size / field offset
    uint  mType_10;           // +0x10  data type id
};
struct FieldDefFull {
    uint mPad_00[3];
    uint mPad_0c;
    uint mType_10;
    uint mPad_14;
    uint mPad_18;
    uint mPad_1c;
    uint mFlags_20;
};
uint OptionArguments(void* args, const char* name, int* count, int a, int b); // 0x00838130
void* sStringToData(void* s, void* fd);                         // 0x00e4aad0
void* sAssetCreate(void* a, void* b, void* c);      // 0x00e4b730
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }  // 0x008408d0
// ---- items of slice s00e4ba40 end

// ---- items of slice s005f4310 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Matrix33_s005f_4310 { float m[9]; };
}
namespace SP {
struct M3A { };                 // 0x0041cb40 (Matrix3::Assign)
}
namespace SP {
void* Matrix33FromEulerXYZ_fpu(Matrix33_s005f_4310* out, const void* euler);  // 0x00453920
}
// ---- items of slice s005f4310 end

// ---- items of slice s00e49a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_vtbl_014824ec[];      // 0x014824ec vtable of cRefHolder
namespace SP {
cTypeDef* g_pTypeList;                                  // 0x016ad064
}
struct cRefBase { };               // 0x008dde10 base destructor (thiscall)
struct cCallbackTable {                                 // object pointed to by cRefHolder::mpCallbacks
    uint32_t mpad00[9];                                 // +0x00..0x23
    void (*mpfn24)(void* arg);                          // +0x24
};
struct cRefHolder : cRefBase {
    void*           mpVtbl;                             // +0x00
    uint32_t        mpad04[4];                          // +0x04..0x13
    void*           mpArg;                              // +0x14
    uint32_t        mf18;                               // +0x18
    cCallbackTable* mpCallbacks;                        // +0x1c
    void* FUN_00e4a860(int deleteFlag);
};
struct IDatabaseFiles {
    virtual void s0();                                  // +0x00
    virtual void Release();                             // +0x04
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void SetMode(int a, int b, void* c);         // +0x18
};
struct cDatabaseDirectoryFiles : IDatabaseFiles {
    cDatabaseDirectoryFiles* Construct(const wchar_t* path, void* allocator);  // 0x008d7400 (ret 8)
};
struct IResManager {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
virtual void m18();
virtual void m19();
    virtual void AddDirectory(int a, void* dir, int priority);              // +0x50
};
// ---- items of slice s00e49a40 end

// ---- items of slice s00e4c9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_pCellAppData = 0;        // 0x016ad060
extern void* g_lightCtx;            // 0x016c8b44 (cLocalLightInfo allocator/context pointer)
static inline void** Vt(void* p) { return *(void***)p; }
void  FUN_00e824d0();                                   // 0x00e824d0
void  FUN_00e4bb10();                                   // 0x00e4bb10
struct cCellAppData {                // object at g_pCellAppData
    char pad00[0x20];
    void* mp20;                     // +0x20
    char pad24[0x44 - 0x24];
    void** mpBegin44;               // +0x44
    void** mpEnd48;                 // +0x48
    char pad4c[0x0c];
    int   mStr28Node;               // (used by dtor path)
};
// ---- items of slice s00e4c9e0 end

// @ 0x00453920
namespace rw { namespace math { namespace fpu {
Matrix33 Matrix33FromEulerXYZ(const Vector3& e)
{
    // MSVC 2008 /Od uses local names and declaration order to lay out this frame.
    const float xAngle = e.x;
    const float sX = sinf(xAngle), cx = cosf(xAngle);
    float radiansZ;
    const float fRadY = e.y;
    const float sinAngleY = sinf(fRadY), cosRadY = cosf(fRadY);
    radiansZ = e.z;
    const float sinZ = sinf(radiansZ), cosRotZ = cosf(radiansZ);

    const float cX_cZ = cx * cosRotZ;
    const float cosX_sinZ = cx * sinZ;
    const float sinX_cosZ = sX * cosRotZ;
    const float sXsZ = sX * sinZ;

    return Matrix33(cosRadY * cosRotZ, cosRadY * sinZ, -sinAngleY,
                    sinAngleY * sinX_cosZ - cosX_sinZ, sinAngleY * sXsZ + cX_cZ, cosRadY * sX,
                    sinAngleY * cX_cZ + sXsZ, sinAngleY * cosX_sinZ - sinX_cosZ, cosRadY * cx);
}
}}}  // namespace rw::math::fpu

// @ 0x005f4e80
namespace SP {
Matrix33_s005f_4310* Matrix3FromEulerXYZ(Matrix33_s005f_4310* out, const void* euler)
{
  Matrix33_s005f_4310 tmp;
  Matrix33_s005f_4310* p = (Matrix33_s005f_4310*)Matrix33FromEulerXYZ_fpu(&tmp, euler);
  ((rw::math::fpu::Matrix33Template<float, 0>*)out)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(p)));
  return out;
}
}  // namespace SP

// @ 0x00e39fb0
IntRbIter IntRbTree::find(const int32_t* pKey)
{
    IntRbNode* pEnd = &mAnchor;
    IntRbNode* pResult = DoLowerBound(pKey);
    if (pResult != pEnd && !(*pKey < pResult->mKey))
        return IntRbIter(pResult);
    return IntRbIter(pEnd);
}

// @ 0x00e4a7d0
SP::cTypeDef::cTypeDef(const char* typeName, SP::cFieldDef* typeFields,
    int typeHash, int objectSize, int flags, int versionNumber,
    void (__cdecl *versioner)(void), void (__cdecl *postProcessor)(void*),
    void (__cdecl *postLoader)(void*), void (__cdecl *postUnloader)(void*))
: name(typeName), fields(typeFields), type_hash(typeHash), size(objectSize),
  type_flags(flags), version(versionNumber), versioningFunction(versioner),
  postProcessFunction(reinterpret_cast<void (*)()>(postProcessor)),
  postLoadFunction(reinterpret_cast<void (*)()>(postLoader)),
  postUnloadFunction(reinterpret_cast<void (*)()>(postUnloader))
{
    if (type_flags & 1) {
        next = SP::g_pTypeList;
        SP::g_pTypeList = this;
    }
}

// @ 0x00e4a860
void* cRefHolder::FUN_00e4a860(int deleteFlag)
{
    mpVtbl = g_vtbl_014824ec;                           // the vtable store of the deleting destructor
    if (mpCallbacks != 0 && mpCallbacks->mpfn24 != 0)
        mpCallbacks->mpfn24(mpArg);
    ((EditorResource*)this)->dtor();
    if (deleteFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e4a8a0
int32_t FUN_00e4a8a0(int32_t type)
{
    if (type > 0xc)
        return ((const SP::cTypeDef*)type)->size;
    switch (type) {
    case 1: return 4;
    case 2: return 4;
    case 3: return 4;
    case 5: return 4;
    case 6: return 4;
    case 7: return 4;
    case 8:  return 0xc;
    case 10: return 0xa0;
    case 9:  return 0x24;
    case 11: return 8;
    default: break;
    }
    return 0;
}

// @ 0x00e4a910
bool FUN_00e4a910(int32_t type)
{
    if (type <= 0xc)
        return false;
    const SP::cFieldDef* field = ((const SP::cTypeDef*)type)->fields;
    if (field->variable_offset != -1) {
        int offset = 0;
        do {
            int32_t child = field->type;
            if (child == 3)
                return true;
            if (FUN_00e4a910(child) == true)
                return true;
            offset += sizeof(SP::cFieldDef);
            field = (const SP::cFieldDef*)((const char*)((const SP::cTypeDef*)type)->fields + offset);
        } while (field->variable_offset != -1);
    }
    return false;
}

// @ 0x00e4a960
bool FUN_00e4a960(int32_t type)
{
    if (type <= 0xc)
        return false;
    const SP::cFieldDef* field = ((const SP::cTypeDef*)type)->fields;
    if (field->variable_offset != -1) {
        int offset = 0;
        do {
            int32_t child = field->type;
            if (child == 3 || field->type_aux == 4)
                return true;
            if (FUN_00e4a960(child) == true)
                return true;
            offset += sizeof(SP::cFieldDef);
            field = (const SP::cFieldDef*)((const char*)((const SP::cTypeDef*)type)->fields + offset);
        } while (field->variable_offset != -1);
    }
    return false;
}

// @ 0x00e4a9d0
namespace SP {
int sHash(char const * s)
{
    if (s == 0)
        return 0;
    return EA::Hash::FNV1_String8((char const*)s, 0x811c9dc5, 1);
}
}  // namespace SP

// @ 0x00e4a9f0
void* FUN_00e4a9f0(const wchar_t* path)
{
    cDatabaseDirectoryFiles* files =
        (cDatabaseDirectoryFiles*)EA::Allocator::ZoneObject::operator new(0x168, "Simulator", 0, 0, 0, 0);
    files = files != 0 ? files->Construct(path, 0) : 0;
    files->Release();
    files->SetMode(3, 4, 0);
    ((IResManager*)SP::ResourceManager())->AddDirectory(1, files, 100);
    return files;
}

// @ 0x00e4aa60
cEntryNode* FUN_00e4aa60(const wchar_t* pText)
{    uint32_t hash = EA::Hash::FNV1_String16(pText, 0x811c9dc5, 1);
    int32_t key = gspAppDataGlobals->mSearch.GetPriority();
    cSearchMap* pSearch = &gspAppDataGlobals->mSearch;
    cEntryNode* pFound = (cEntryNode*)((cObjectPool*)pSearch)->Next(&key);
    while (pFound) {
        if (pFound->mHash == hash)
            return pFound;
        pSearch = &gspAppDataGlobals->mSearch;
        pFound = (cEntryNode*)((cObjectPool*)pSearch)->Next(&key);
    }
    return 0;
}
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
struct FieldDefArg;
void SP_sAppendData(void *, void *, FieldDefArg *);
struct FieldDefFull;
void SP_sParseField(FieldDefFull *, void *, void *);
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct String4 { void * ctor(void *, void *); };
struct LightMemPool { void Release(int); };

struct il2c_vc0_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual int s37(int);
};
struct il2c_vc1_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39(int);
};
struct il2c_vc2_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc3_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42(int, int);
};
struct il2c_vc4_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42(int, int);
};
struct il2c_vc5_s00e4aad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41(int, int);
};
extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016ad0a0[];
extern "C" unsigned char g_016ad0a4[];
extern "C" unsigned char g_016ad0a8[];
extern "C" unsigned char g_016ad0ac[];
extern "C" unsigned char g_016ad0b0[];
extern "C" unsigned char g_016ad0b4[];
extern "C" int __cdecl FUN_005f4e80(...);
// @ 0x00e4aad0
extern "C" uintptr_t SP_sStringToData(const void* pValue, const cTypeRecord* pRecord) throw(...)
{
    float t7;
    int v_l60[3];
    int t1042;
    int v_l48[3];
    int t1057;
    int v_l72[3];
    int v_l36[9];
    int v_l80[2];
    int t1000 = (int)(*(int*)&(*(float*)&pRecord));
    int t1003 = 0;
    switch ((unsigned int)(((int)(((int)(*(int*)((char*)t1000 + 16))) - 1)))) {
      case 5:
        return (uintptr_t)((int)(((int)((unsigned char)(((int)((il2c_vc0_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s37((int)pValue)))))));
      case 0:
        return (uintptr_t)((int)(((int)((il2c_vc1_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s39((int)pValue))));
      case 1:
        t7 = (float)((il2c_vc2_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s38((int)pValue);
        *(float*)&((*(float*)&pRecord)) = (float)t7;
        return (uintptr_t)((int)(((int)((int)(*(int*)&(*(float*)&pRecord))))));
      case 4:
        return (uintptr_t)((int)(((int)ParseEnum((const char*)pValue, (int*)(((int)(*(int*)((char*)t1000 + 36))))))));
      case 2:
      case 6:
      case 9:
        return (uintptr_t)(int)pValue;
      case 7:
        t1042 = (int)((il2c_vc3_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s42((int)(((int)((int)&v_l60))), (int)pValue);
        *(float*)g_016ad0a8 = *(float*)t1042;
        *(float*)g_016ad0ac = *(float*)((char*)t1042 + 4);
        *(float*)g_016ad0b0 = *(float*)((char*)t1042 + 8);
        return (uintptr_t)(int)g_016ad0a8;
      case 8:
        t1057 = (int)((il2c_vc4_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s42((int)(((int)((int)&v_l48))), (int)pValue);
        (*(float*)&v_l72[0]) = *(float*)t1057;
        (*(float*)&v_l72[1]) = *(float*)((char*)t1057 + 4);
        (*(float*)&v_l72[2]) = *(float*)((char*)t1057 + 8);
        memcpy((void*)g_016ad0b4, (const void*)((int)FUN_005f4e80((unsigned int)&v_l36, (unsigned int)&v_l72)), 36);
        return (uintptr_t)(int)g_016ad0b4;
      case 10:
        int t1083 = (int)((il2c_vc5_s00e4aad0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s41((int)(((int)((int)&v_l80))), (int)pValue);
        *(float*)g_016ad0a0 = *(float*)t1083;
        *(float*)g_016ad0a4 = *(float*)((char*)t1083 + 4);
        t1003 = (int)g_016ad0a0;
    }
    return (uintptr_t)(t1003);
}

// @ 0x00e4ac90
uint32_t __stdcall FUN_00e4ac90(uint32_t* pOut, uint32_t max)
{
    uint32_t n = 0;
    cTypeDef* pType = gspTypes;
    if (!pOut) {
        while (pType) {
            pType = pType->mpNext;
            ++n;
        }
        return n;
    }
    while (pType) {
        if (n >= max)
            return n;
        pOut[n] = (uint32_t)pType->mId;
        pType = pType->mpNext;
        ++n;
    }
    return n;
}

// @ 0x00e4ace0
void cFieldWalker::OffsetInstances(void* pArg1, char* pBase, cTypeDef* pType)
{
    cTypeRecord* pRecord = pType->mpRecords;
    if (pRecord->mOffset == -1)
        return;
    int32_t offset = 0;
    do {
        int32_t* pValue = (int32_t*)(pBase + pRecord->mOffset);
        if (pRecord->mType == 3) {
            if (*pValue)
                *pValue = FUN_00e82420(*pValue, pRecord->mFlags);
        } else if (pRecord->mFlags == 4) {
            if (pRecord->mType >= 0xc && FUN_00e4a910(pRecord->mType)) {
                char* pNew = (char*)(uintptr_t)*pValue;
                int32_t size = FUN_00e4a8a0(pRecord->mType);
                int32_t n = *(int32_t*)(pBase + pRecord->mCountOffset);
                if (n > 0) {
                    int32_t count = n;
                    do {
                        OffsetInstances(pArg1, pNew, (cTypeDef*)(uintptr_t)pRecord->mType);
                        pNew += size;
                        --count;
                    } while (count != 0);
                }
            }
        } else {
            if (pRecord->mType >= 0xc && FUN_00e4a910(pRecord->mType))
                OffsetInstances(pArg1, (char*)pValue, (cTypeDef*)(uintptr_t)pRecord->mType);
        }
        offset += 0x28;
        pRecord = (cTypeRecord*)((char*)pType->mpRecords + offset);
    } while (pRecord->mOffset != -1);
}

// @ 0x00e4add0
void cFieldWalker::AdjustPointers(void* pDelta, char* pBase, cTypeDef* pType)
{    cTypeRecord* pRecord = pType->mpRecords;
    if (pRecord->mOffset == -1)
        return;
    int32_t offset = 0;
    do {
        if (pRecord->mFlags == 4) {
            uint32_t value = *(uint32_t*)(pBase + pRecord->mOffset);
            if (value <= 0xffff) {
                char* pNew = (char*)pDelta + value;
                *(char**)(pBase + pRecord->mOffset) = pNew;
                if (pRecord->mType >= 0xc && FUN_00e4a960(pRecord->mType)) {
                    int32_t size = FUN_00e4a8a0(pRecord->mType);
                    int32_t count = *(int32_t*)(pBase + pRecord->mCountOffset);
                    if (count > 0) {
                        do {
                            AdjustPointers(pDelta, pNew, (cTypeDef*)(uintptr_t)pRecord->mType);
                            pNew += size;
                            --count;
                        } while (count != 0);
                    }
                }
            }
        }
        offset += 0x28;
        pRecord = (cTypeRecord*)((char*)pType->mpRecords + offset);
    } while (pRecord->mOffset != -1);}

// @ 0x00e4ae80
void cFieldWalker::ReadRecords(IRecStream* pStream, char* pBase, cTypeDef* pType)
{
    for (int32_t i = 0;; ++i) {
        cTypeRecord* pRecord = &pType->mpRecords[i];
        const int32_t fieldOffset = pRecord->mOffset;
        if (fieldOffset == -1)
            break;
        if (pRecord->mFlags == 4) {
            const int32_t size = FUN_00e4a8a0(pRecord->mType);
            const int32_t count = *(int32_t*)(pBase + pRecord->mCountOffset);
            char* pData = *(char**)(pBase + fieldOffset);
            if ((uint32_t)pData >= 0xffff) {
                const int32_t handle = pStream->v24(0);
                pStream->v38((uint32_t)pData, count * size);
                *(int32_t*)(pBase + fieldOffset) = handle;
                if (pRecord->mType >= 0xc && FUN_00e4a960(pRecord->mType)) {
                    for (int32_t n = 0; n < count; ++n)
                        ReadRecords(pStream, pData + n * size, (cTypeDef*)(uintptr_t)pRecord->mType);
                }
            }
        }
    }
}

struct cPropertyListBase_s00e4_af90 {
    cPropertyListBase_s00e4_af90();       // 0x008ddff0
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(uint32_t id);
    uint32_t mUnk04;           // +0x04
    uint32_t mUnk08;           // +0x08
    uint32_t mUnk0c;           // +0x0c
    uint32_t mUnk10;           // +0x10
    uint32_t mUnk14;           // +0x14
    uint32_t mUnk18;           // +0x18
};
struct cEditorResource_s00e4_af90 : cPropertyListBase_s00e4_af90 {
    cEditorResource_s00e4_af90() : mpOwner(0) {}
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(uint32_t id);
    void* mpOwner;             // +0x1c
};
void* __cdecl operator new(uint32_t size, const char* tag, int a, int b, const char* file, int line);  // 0x00f473a0
struct IEditorStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool Process(uint32_t a, void* pResource, uint32_t b, uint32_t c);  // +0x24
    bool CreateResource(uint32_t param1, ISimulatorObject** ppOut, uint32_t param3, uint32_t param4);
};

// @ 0x00e4af90
bool IEditorStream::CreateResource(uint32_t param1, ISimulatorObject** ppOut, uint32_t param3, uint32_t param4)
{
    if (!ppOut)
        return false;
    cEditorResource_s00e4_af90* pResource = new (g_13f09b4, 0, 0, 0, 0) cEditorResource_s00e4_af90;
    *ppOut = (ISimulatorObject*)pResource;
    if (!pResource)
        return false;
    pResource->v00();
    if (param1) {
        if (!Process(param1, *ppOut, param3, param4)) {
            if (*ppOut)
                (*ppOut)->v08(1);
            return false;
        }
    }
    return true;
}

// @ 0x00e4b030
bool cLoadHook::Load(void* p1, IIdentifiable* p2, uint32_t p3, uint32_t p4)
{
    if (!BeginLoad(p1, p2, p3, p4))
        return false;
    for (cTypeDef* pType = gspTypes; pType; pType = pType->mpNext) {
        if ((uint32_t)pType->mId == p4) {
            cResourceOwner* pOwner;
            if (p2)
                pOwner = (cResourceOwner*)p2->GetObject(0x116d51e);
            else
                pOwner = 0;
            pOwner->mpType = (char*)pType;
            AdjustPointers(pOwner->mData, pOwner->mData, pType);
            OffsetInstances(pOwner->mData, pOwner->mData, pType);
            return true;
        }
    }
    return true;
}

static inline cTypeDef* FindTypeDef(uint32_t id)
{
    for (cTypeDef* pType = gspTypes; pType; pType = pType->mpNext)
        if ((uint32_t)pType->mId == id)
            return pType;
    return 0;
}

// @ 0x00e4b0c0
bool cLoadHook::LoadStream(IIdentifiable* p1, IEditorObject* p2, uint32_t p3, uint32_t p4)
{
    cResourceOwner* pOwner = p1 ? (cResourceOwner*)p1->GetObject(0x2269ed1) : 0;
    IEditorObject* pObj = (IEditorObject*)p2->v18();
    pObj->v20((uint32_t)(uintptr_t)pOwner->mHandle);
    pObj->v28(0, 2);
    ReadRecords((IRecStream*)pObj, pOwner->mData, FindTypeDef(p4));
    pObj->v28(0, 0);
    bool ok;
    if (EndLoad(p1, p2, p3, p4))
        ok = true;
    else
        ok = false;
    return ok;
}

struct il2c_vc0_s00e4b170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int, int, int, int);
};
struct il2c_vc1_s00e4b170 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00e4b170 {
    virtual void s0();
    virtual int s1();
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_01482500[];
extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016ad064[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" void __cdecl FUN_006acfe0(...);
// @ 0x00e4b170
void cResourceWriteLock::Release()
{
    int v_l16;
    int v_l12[3];
    int t1036;
    int t1040;
    int v_l20 = (int)g_013effa8;
    int t1006 = (int)_InterlockedExchange((long volatile*)(((int)&v_l16)), (long)(0));
    int t1007 = 0;
    v_l20 = (int)g_01482500;
    if ((int)mNumResources > t1007) {
        do {
            int t1009 = *(int*)((char*)this + t1007*4);
            (v_l12[0]) = *(int*)((char*)t1009 + 8);
            (v_l12[1]) = *(int*)((char*)t1009 + 12);
            (v_l12[2]) = *(int*)((char*)t1009 + 16);
            FUN_006acfe0((unsigned int)&v_l12, t1009);
            ((il2c_vc0_s00e4b170*)(int)SP::ResourceManager())->s8(*(int*)((char*)this + t1007*4), 0, *(int*)((char*)(*(int*)g_016ad060) + 36), ((int)&v_l20), 0);
            ((void(__cdecl*)(...))&FUN_006ad050)((unsigned int)(*(int*)((char*)this + t1007*4)));
            int t1034 = (int)(*(int*)g_016ad064);
            int il2c_f1 = 0;
            if (t1034 != 0) {
                do {
                    if (*(int*)((char*)t1034 + 8) == (v_l12[1])) {
                        t1036 = t1034;
                        il2c_f1 = 1;
                        break;
                    }
                    t1034 = *(int*)((char*)t1034 + 40);
                } while (t1034 != 0);
            }
            if (il2c_f1 == 0) {
                t1036 = 0;
            }
            if (*(int*)((char*)t1036 + 32) != 0) {
                int t1037 = *(int*)((char*)this + t1007*4);
                if (t1037 != 0) {
                    t1040 = (int)((il2c_vc1_s00e4b170*)t1037)->s3(36085457);
                } else {
                    t1040 = 0;
                }
                ((void (__cdecl*)(int))(*(int*)((char*)t1036 + 32)))(*(int*)((char*)t1040 + 20));
            }
            int t1051 = (int)((il2c_vc2_s00e4b170*)*(int*)((char*)this + t1007*4))->s1();
            t1007 = t1007 + 1;
        } while (t1007 < (int)mNumResources);
        mNumResources = 0;
        return;
    }
    mNumResources = t1007;
}

extern "C" void* __cdecl operator_new(uint32_t size, const char* tag, int a, int b, const char* file, int line);  // 0x00f473a0
void RBTreeInsert(void* pNew, void* pParent, void* pHeader, int side);  // 0x009216a0
struct KeyString_s00e4_b280 {
    char pad[0x14];
    KeyString_s00e4_b280(const void* pSrc);      // 0x00b20b90
};
struct MapNode_s00e4_b280 {
    MapNode_s00e4_b280* mpRight;         // +0x00
    MapNode_s00e4_b280* mpLeft;          // +0x04
    MapNode_s00e4_b280* mpParent;        // +0x08
    int32_t mColor;           // +0x0c
    KeyString_s00e4_b280 mKey;           // +0x10
    uint32_t mPad24;          // +0x24
};
struct MapIterator_s00e4_b280 {
    MapNode_s00e4_b280* mpNode;
    MapIterator_s00e4_b280(MapNode_s00e4_b280* pNode) : mpNode(pNode) {}
};
struct MapTree_s00e4_b280 {
    uint32_t mUnk0;           // +0x00
    cMapNode mAnchor;         // +0x04
    int32_t mnSize;           // +0x14
    uint32_t mAllocator;      // +0x18
    MapIterator_s00e4_b280 Insert(MapNode_s00e4_b280* pParent, const void* pKey, bool bRoot);  // 0x00e4b280
};

// @ 0x00e4b280
MapIterator_s00e4_b280 MapTree_s00e4_b280::Insert(MapNode_s00e4_b280* pParent, const void* pKey, bool bRoot)
{
    int32_t side;
    if (!bRoot && pParent != (MapNode_s00e4_b280*)&mAnchor && *(const int32_t*)pKey >= *(int32_t*)((char*)pParent + 0x10))
        side = 1;
    else
        side = 0;
    MapNode_s00e4_b280* pNew = (MapNode_s00e4_b280*)operator new[](0x24, g_allocEASTL, 0, 0, kEastlAllocFile, 0xd1);
    if (&pNew->mKey != 0)
        pNew->mKey.KeyString_s00e4_b280::KeyString_s00e4_b280(pKey);
    RBTreeInsert(pNew, pParent, (MapNode_s00e4_b280*)&mAnchor, side);
    ++mnSize;
    return MapIterator_s00e4_b280(pNew);
}

// @ 0x00e4b390
static __declspec(noinline) void SP_sFileInfo(sFileInfoData* pInfo, const wchar_t* pA, const wchar_t* pB)
{
    string16 path;
    ((eastl::basic_string<wchar_t>*)&path)->sprintf(L"%s%s", pA, pB);
    CopyString(pInfo->mName, pA);
    CopyString(pInfo->mType, pB);
    CopyString(pInfo->mExt, ((EA::IO::FilePath_s0093_0180*)&(const FilePath&)FilePath(path.c_str()))->GetExtension());
    pInfo->mTime = (uint32_t)EA::IO::File::GetTime(path.c_str(), (EA::IO::FileTimeType)2);
}

// @ 0x00e4b470
static __declspec(noinline) void SP_sFormatCatalogLine(const wchar_t* pDir, int32_t version)
{
    string16 path;
    ((eastl::basic_string<wchar_t>*)&path)->sprintf(L"%s%s", pDir, gCatalogFileName);
    FileStream fs((const char*)0);
    fs.SetPath(path.c_str());
    fs.Open(2, 2, 1, 0);
    string8 line;
    StrSprintf((BasicString8*)&line, "%d version", version);
    EA::IO::WriteString(&fs, line.c_str(), line.size(), 1);
    for (cMapNode* pNode = gspAppDataGlobals->mVarMap.begin(); pNode != gspAppDataGlobals->mVarMap.end(); pNode = (cMapNode*)RBTreeIncrement((RBNode*)pNode)) {
        cVarNode* pVar = (cVarNode*)pNode;
        string8 entry;
        StrSprintf((BasicString8*)&entry, "%s %d", pVar->mName.c_str(), pVar->mValue);
        EA::IO::WriteString(&fs, entry.c_str(), entry.size(), 1);
    }
    fs.Close();
}

struct cFileChangeMessage_s00e4_b5f0 : tRefCounted {
    virtual void v00();
    sFileInfoData mInfo;      // +0x08
    uint32_t mFlags;          // +0x60c
};

struct IMessageServer_s00e4_b5f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void Send(uint32_t id, void* pMessage, uint32_t a, uint32_t b);   // +0x18
};

// @ 0x00e4b5f0
void SP_sFileChange(const wchar_t* pPath, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5)
{
    const wchar_t* pDirectory = (const wchar_t*)p2;
    const wchar_t* pName = (const wchar_t*)p3;
    if (wcscmp(((EA::IO::FilePath_s0093_0180*)&(const FilePath&)FilePath(pName))->GetExtension(), L".cel") != 0)
        return;
    cFileChangeMessage_s00e4_b5f0* pMsg = new (g_13f09b4, 0, 0, 0, 0) cFileChangeMessage_s00e4_b5f0;
    sFileInfoData* __restrict pInfo = &pMsg->mInfo;
    SP_sFileInfo(pInfo, pDirectory, pName);
    pMsg->mFlags = p5;
    IMessageServer_s00e4_b5f0* pServer = (IMessageServer_s00e4_b5f0*)SP::MessageServer();
    pServer->Send(0x4a4e97f, pMsg, 0, 0);
}

// @ 0x00e4b6c0
cResManager* FUN_00e4b6c0(void* p1, void* p2)
{
    cResManager* pManager;
    void* pMem = operator new[](0x240, g_13f09b4, 0, 0, 0, 0);
    if (pMem) {
        pManager = ((cResManager*)((FileWatcher*)pMem)->Construct());
    } else {
        pManager = 0;
    }
    ((EA::ResourceMan::Manager*)pManager)->EA::ResourceMan::Manager::Init();
    pManager->SetCallback((int)&SP_sFileChange, (int)p2);
    ((FileWatcher*)pManager)->SetFlags(8);
    ((FileWatcher*)pManager)->SetPath((unsigned short const*)p1);
    ((FileWatcher*)pManager)->Start();
    return pManager;
}

struct AssetKey_s00e4_b730 {
    uint32_t mHash;           // +0x00
    uint32_t mType;           // +0x04
    uint32_t mGroup;          // +0x08
    uint32_t mSize;           // +0x0c
};

struct cAsset_s00e4_b730 {
    uint32_t mpVtbl;          // +0x00
    uint32_t mUnk04;          // +0x04
    uint32_t mUnk08;          // +0x08
    uint32_t mUnk0c;          // +0x0c
    uint32_t mUnk10;          // +0x10
    void* mpData;             // +0x14
    uint32_t mSize;           // +0x18
    AssetKey_s00e4_b730* mpKey; // +0x1c
};

struct cAssetArray_s00e4_b730 {
    uint32_t mUnk[0x20];
    uint32_t mCount;          // +0x80
};

extern "C" char g_14824ec[];                                 // 0x014824ec: the asset's vtable
struct PropertyList_s00e4_b730 { PropertyList_s00e4_b730* ctor(); };    // 0x008ddff0
struct IAssetRef_s00e4_b730 { virtual void AddRef(); };
// @ 0x00e4b730
void* SP_sAssetCreate(const wchar_t* pName, AssetKey_s00e4_b730* pKey, cAssetArray_s00e4_b730* pArray)
{
    struct AssetIds { uint32_t instance, type, group; } key;
    key.instance = 0;
    key.type = 0;
    key.group = 0;
    key.instance = EA::Hash::FNV1_String8((const char*)pName, 0x811c9dc5, 1);
    uint32_t format = pKey->mHash;
    key.type = pKey->mGroup;
    key.group = 0;
    string16 name;
    ((eastl::basic_string<wchar_t>*)&name)->sprintf(L"%S.%S", pName, format);
    void* pManager = SP::ResourceManager();
    ((void(__thiscall*)(void*, uint32_t*, const wchar_t*))((*(void***)pManager)[0x80 / 4]))(pManager, (uint32_t*)&key, name.c_str());
    cAsset_s00e4_b730* pAsset = (cAsset_s00e4_b730*)operator new[](0x20, g_13f09b4, 0, 0, 0, 0);
    if (pAsset != 0) {
        ((PropertyList_s00e4_b730*)pAsset)->ctor();
        pAsset->mpVtbl = (uint32_t)g_14824ec;
        pAsset->mpKey = 0;
    } else {
        pAsset = 0;
    }
    ((IAssetRef_s00e4_b730*)pAsset)->AddRef();
    *(AssetIds*)&pAsset->mUnk08 = key;
    uint32_t size = pKey->mSize;
    pAsset->mSize = size;
    void* data = ((cLightCtx*)g_lightCtx)->LockedAlloc(size, 0, 0, 0, 0, 0);
    uint32_t bytes = pAsset->mSize;
    pAsset->mpData = data;
    pAsset->mpKey = pKey;
    memset(data, 0, bytes);
    pArray->mUnk[pArray->mCount] = (uint32_t)(uintptr_t)pAsset;
    ++pArray->mCount;
    return pAsset->mpData;
}

// @ 0x00e4b870
bool FUN_00e4b870()
{
    string16 dir;
    ((eastl::basic_string<wchar_t>*)&dir)->sprintf(L"%s%s", GetDataDir(), szCellGame);
    void* pFind = EntryFindFirst(dir.c_str(), L"*.cel", 0, false);
    if (pFind) {
        EntryFindFinish((EntryFindData*)pFind);
        return true;
    }
    return false;
}

// @ 0x00e4b910
void FUN_00e4b910(const wchar_t* pText)
{
    cEntryNode* pEntry = FUN_00e4aa60(pText);
    if (FUN_00e4b870()) {
        IIdentifiable* pResource = (IIdentifiable*)pEntry->mpResource;
        pResource->v1c();
        IReleaseManager* pManager = (IReleaseManager*)SP::ResourceManager();
        pManager->ReleaseHandle(0, pResource, 100);
        pEntry->mpResource = 0;
    }
    ISearchObject* pObject = (ISearchObject*)pEntry->mpObject;
    ((FileWatcher*)pObject)->Stop();
    ((FileWatcher*)pObject)->Close();
    if (pObject)
        pObject->Destroy(1);
    ((::cObjectPool*)&gspAppDataGlobals->mSearch)->Free((unsigned int)(pEntry->mpKey));
}

// @ 0x00e4b990
void cDescTree::Free(cDescNode* pNode)
{
    while (pNode) {
        Free(pNode->mpLeft);
        cDescNode* pNext = pNode->mpRight;
        char* pName = pNode->mpName;
        if (pNode->mpNameCapacity - pName > 1) {
            if (pName)
                operator delete[](pName);
        }
        operator delete[](pNode);
        pNode = pNext;
    }
}

// @ 0x00e4b9e0
const char* __stdcall FUN_00e4b9e0(int) { return "Hello world"; }

struct il2c_vr_s00e4b9f0 { __forceinline int d4_s00e4b9f0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00e4b9f0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00e4b9f0
void cMyMagicCommand::OnEndBlock(void* pArg)
{
    if (((((il2c_vr_s00e4b9f0*)((char*)this + 4))->d4_s00e4b9f0()) & (-4)) == 4) {
        int* vq485 = (int*)((char*)this + 8);
        int t1009 = *(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq485))) - 4)))) + 16);
        int t1010 = *(int*)((char*)t1009 + 28);
        if (t1010 != 0) {
            ((void (__cdecl*)(int))(t1010))((int)(((int)mpCallback)));
        }
        int t1015 = *(int*)((char*)t1009 + 32);
        if (t1015 != 0) {
            ((void (__cdecl*)(int))(t1015))((int)(((int)mpCallback)));
        }
        ((cResourceWriteLock*)((int)this + 28))->Release();
        return;
    }
    *(int*)&mpEnd += (-4);
}

struct C_00a80dd0_s00e4ba40 { void FUN_00a80dd0(unsigned int, unsigned int); };
// @ 0x00e4ba40
cMyMagicCommand_s00e4_ba40* cMyMagicCommand_s00e4_ba40::Command(void* field)
{
    int x4;
    int t1013;
    int t1007 = *(int*)((char*)(((int)(*(int*)((char*)mpVecEnd_08 - 4)))) + 16);
    int t1008 = (int)EA::Hash::FNV1_String8((char const *)field, (unsigned int)(-2128831035), 1);
    int t1011 = *(int*)((char*)t1007 + 4);
    int t1012 = (-1);
    int il2c_f1 = 0;
    if (*(int*)((char*)t1011 + 8) != t1012) {
        do {
            if (*(int*)((char*)t1011 + 4) == t1008) {
                il2c_f1 = 1;
                break;
            }
            t1011 = t1011 + 40;
        } while (*(int*)((char*)t1011 + 8) != t1012);
    }
    if (il2c_f1 == 0) {
        t1013 = 0;
    } else {
        t1013 = t1011;
    }
    *(int*)&(x4) = t1013;
    if (t1013 != 0) {
        int t1014 = *(int*)&mpVecEnd_08;
        int t1015 = (int)this + 4;
        if ((unsigned int)t1014 < (unsigned int)*(int*)((char*)t1015 + 8)) {
            *(int*)((char*)t1015 + 4) = (t1014 + 4);
            if (t1014 != 0) {
                *(int*)t1014 = t1013;
                return (cMyMagicCommand_s00e4_ba40*)this;
            }
        } else {
            ((C_00a80dd0_s00e4ba40*)t1015)->FUN_00a80dd0(t1014, (unsigned int)(((int)((int)&x4))));
        }
        return (cMyMagicCommand_s00e4_ba40*)this;
    }
    return (cMyMagicCommand_s00e4_ba40*)0;
}

// @ 0x00e4bad0
void* cMyMagicCommand_s00e4_ba40::Destroy(uint flags)
{
    this->mpVptr_00 = (void*)g_148256c;
    ((cResourceWriteLock*)&this->mLock_1c)->Release();
    void* buf = this->mpVecBegin_04;
    if (buf != 0 && *(int*)((char*)buf - 4) != 0)
        operator delete[](buf);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e4bb10
void FUN_00e4bb10(void)
{    struct AppDataObj {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual void v20(int) {}
        void** mpBegin;
        void** mpEnd;
        char mPad0c[0x90];
        uint m9c;
    };
    struct Local {
        static inline void** erase(void** first, void** last)
        {
            memcpy_(first, last, 0);
            g_appDataEnd -= (last - first);
            return first;
        }
    };

    void** end = g_appDataEnd;
    for (void** p = g_appDataBegin; p != end; ++p) {
        AppDataObj* obj = (AppDataObj*)*p;
        void** b = obj->mpBegin;
        while (b != obj->mpEnd) {
            operator delete[](*b);
            ++b;
        }
        obj->m9c = 0;
        _ReadWriteBarrier();
        obj->v20(1);
        end = g_appDataEnd;
    }
    Local::erase(g_appDataBegin, end);
}

// @ 0x00e4bc70
void FUN_00e4bc70(void)
{
    cSPAppDataGlobals_s00e4_ba40* g = gspAppDataGlobals_s00e4_ba40;
    MapStrInt* map = &g->mFieldMap_28;
    ((NukeTree*)map)->Nuke((NukeNode*)map->mRoot_0c);
    map->mAnchorR_08 = &map->mAnchorL_04;
    map->mAnchorL_04 = &map->mAnchorL_04;
    map->mRoot_0c    = 0;
    map->mColor_10   = 0;
    map->mnSize_14   = 0;
}

// The record FUN_00e4bca0 queues on a new command (0x28 bytes).
struct cAppDataItem_s00e4bca0 {
    uint  mPad_00[2];       // +0x00
    uint  mField_08;        // +0x08
    uint  mPad_0c;          // +0x0c
    void* mpKey_10;         // +0x10
    uint  mField_14;        // +0x14
    uint  mPad_18[4];       // +0x18
};
struct IAppDataOwner_s00e4bca0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void AddCommand(void* pName, cMyMagicCommand_s00e4_ba40* pCommand) = 0;  // +0x14
};
// eastl::vector<void*>::push_back, inlined into FUN_00e4bca0
__forceinline void PushBack_s00e4bca0(SimpleVec& v, void* const& value)
{
    if (v.mpEnd_04 < v.mpCap_08)
        ::new ((void*)v.mpEnd_04++) void*(value);
    else
        v.DoInsertValue(v.mpEnd_04, value);
}

// @ 0x00e4bca0
void FUN_00e4bca0(void* param_1, void* param_2)
{
    cMyMagicCommand_s00e4_ba40* cmd = new (g_13f09b4, 0, 0, 0, 0) cMyMagicCommand_s00e4_ba40;
    void* entry = cmd;
    cAppDataItem_s00e4bca0* item = (cAppDataItem_s00e4bca0*)operator new[](0x28, g_13f09b4, 0, 0, 0, 0);
    item->mpKey_10 = param_2;
    item->mField_14 = 0;
    item->mField_08 = 0;
    PushBack_s00e4bca0(*(SimpleVec*)&cmd->mpVecBegin_04, item);
    ((IAppDataOwner_s00e4bca0*)param_1)->AddCommand(*(void**)param_2, cmd);
    SimpleVec& commands = *(SimpleVec*)&g_appDataBegin;
    if (commands.mpEnd_04 < commands.mpCap_08)
        ::new ((void*)commands.mpEnd_04++) void*(cmd);
    else
        commands.DoInsertValue(commands.mpEnd_04, entry);
}

// @ 0x00e4bd70
void FUN_00e4bd70(void)
{
    void* p = gspTypes;
    while (p != 0) {
        void** list = (void**)gspAppDataGlobals;
        FUN_00e4bca0(list[8], p);
        p = *(void**)((char*)p + 0x28);
    }
}

struct il2c_bi_i_s00e4bda0 { int m0; __forceinline il2c_bi_i_s00e4bda0(int p0) { m0 = p0; } il2c_bi_i_s00e4bda0(const il2c_bi_i_s00e4bda0&); };
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00e4bba0_s00e4bda0 { void FUN_00e4bba0(unsigned int, il2c_bi_i_s00e4bda0, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00e4bda0
int* MapStrInt::at(const EaString* key)
{
    int v_l36[4];
    int v_l20[5];
    int t1031;
    int t1006 = *(int*)&mRoot_0c;
    int t1008 = ((int)((int)this + 4));
    if (t1006 != 0) {
        do {
            if (*(int*)((char*)t1006 + 16) >= *(int*)key) {
                t1008 = t1006;
                t1006 = *(int*)((char*)t1006 + 4);
            } else {
                t1006 = *(int*)t1006;
            }
        } while (t1006 != 0);
    }
    if (t1008 != ((int)((int)this + 4))) {
        if (((int)(*(int*)key)) >= *(int*)((char*)t1008 + 16)) {
            t1031 = t1008 + 20;
            return (int*)t1031;
        }
    }
    (v_l36[0]) = (int)g_01667bac;
    (v_l36[1]) = (int)g_01667bac;
    (v_l36[2]) = (int)g_01667bad;
    int t1014 = (int)((String4*)&v_l20)->ctor((void *)key, (void *)((unsigned int)&v_l36));
    *(unsigned char*)&(key) = 0;
    ((C_00e4bba0_s00e4bda0*)this)->FUN_00e4bba0((unsigned int)(((int)((int)&key))), (il2c_bi_i_s00e4bda0(t1008)), (unsigned int)t1014, (unsigned int)key);
    int t1025 = (v_l20[1]);
    t1008 = (int)key;
    if (((int)((v_l20[3]) - t1025)) > 1) {
        if (t1025 != 0) {
            operator delete[]((void *)t1025);
        }
    }
    t1031 = t1008 + 20;
    return (int*)t1031;
}

namespace SP {
char debugKeyBuffer[256];                 // scratch for DebugNameFromSPID's result string
IntRbTree gHashCatalog = {0, {&gHashCatalog.mAnchor, &gHashCatalog.mAnchor, 0, 0, 0}};   // SPID -> debug name map
}

// The string the catalog maps a spid to, with the eastl::string bodies retail inlines here.
struct CatalogString : BasicString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    __forceinline CatalogString(const char* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text, text + strlen(text)); }
    ~CatalogString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    CatalogString& operator=(const CatalogString& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void AllocateSelf(uint32_t n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, g_allocEASTL, 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    static char* UninitializedCopy(const char* first, const char* last, char* dest)
    {
        memcpy_(dest, first, (uint32_t)(last - first));
        return dest + (last - first);
    }
    void RangeInitialize(const char* first, const char* last)
    {
        AllocateSelf((uint32_t)(last - first) + 1);
        mpEnd = UninitializedCopy(first, last, mpBegin);
        *mpEnd = 0;
    }
};

// gHashCatalog[spid] = name
static inline void SetCatalogName(int spid, const CatalogString& name)
{
    *(CatalogString*)((MapStrInt*)&SP::gHashCatalog)->at((const EaString*)&spid) = name;
}

// @ 0x00e4be50
void* FUN_00e4be50(const char* s)
{
    if (s == 0) return 0;
    uint hash = EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    SetCatalogName((int)hash, CatalogString(s));
    return (void*)hash;
}

// @ 0x00e4bf30
const char* DebugNameFromSPID(int spid)
{

    if (spid == 0) {
        strcpy(SP::debugKeyBuffer, "<null key>");
    }
    if (SP::gHashCatalog.find(&spid).mpNode == &SP::gHashCatalog.mAnchor) {
        strcpy(SP::debugKeyBuffer, "<unknown key>");
        return SP::debugKeyBuffer;
    }
    EaString* v = (EaString*)((MapStrInt*)&SP::gHashCatalog)->at((const EaString*)&spid);
    strcpy(SP::debugKeyBuffer, v->mpBegin_00);
    return SP::debugKeyBuffer;}

// @ 0x00e4bff0
void FUN_00e4bff0(const char* key, int value)
{
    struct { EaString s; uint pad_0c; } frame;
    EaString& s = frame.s;
    s.SetEmpty();
    StrSprintf((BasicString8*)&s, g_fmtPctS, key);
    int* slot = ((StrIntMap*)&gspAppDataGlobals_s00e4_ba40->mFieldMap_28)->Index(*(const string8_s00b1b980*)&s);
    *slot = value;
    s.FreeIfOwned();
}

// @ 0x00e4c060
static __declspec(noinline) bool SP_sAppDataCompile(void* arg, const sFileInfoData* pInfo)
{
    gspAppDataGlobals->mpArgScript->v10(0);
    string8 path;
    StrSprintf((BasicString8*)&path, "%S%S", pInfo->mName, pInfo->mType);
    gspAppDataGlobals->mUnk24 = (uint32_t)arg;
    const bool ok = gspAppDataGlobals->mpArgScript->ParseFile(path.c_str());
    gspAppDataGlobals->mUnk24 = 0;
    if (!ok)
        return false;
    FUN_00e4bff0((const char*)pInfo->mType, pInfo->mTime);
    return true;
}

// @ 0x00e4c130
// Reads the "name time" lines of a compiled catalog, unless the catalog's version is older than the threshold.
static __declspec(noinline) void SP_sReadAppDataResource(const wchar_t* dir, int threshold)
{
    string16 path;
    ((eastl::basic_string<wchar_t>*)&path)->sprintf(L"%s%s", dir, gCatalogFileName);

    FileStream stream((const char*)0);
    stream.SetPath(path.c_str());
    stream.Open(1, 4, 1, 0);
    stream.AddRef();
    EA::IO::StreamBuffer buffer(0x2000, 0, (EA::IO::IStream_s0093_a9d0*)&stream);
    char line[0x100];
    if (EA::IO::ReadLine((EA::IO::IStream*)&buffer, line, 0x100) < 0xfffffffe && atoi(line) < threshold) {
        stream.Close();
        return;
    }
    while (EA::IO::ReadLine((EA::IO::IStream*)&buffer, line, 0x100) < 0xfffffffe) {
        string8 field;
        const char* const separator = strchr(line, ' ');
        if (separator) {
            ((BasicString*)&field)->assign(line, separator);
            const int value = atoi(separator);
            *((StrIntMap*)&gspAppDataGlobals_s00e4_ba40->mFieldMap_28)->Index((const string8_s00b1b980&)field) = value;
        }
    }
    stream.Close();
}

// @ 0x00e4c330
char FUN_00e4c330(int, void* obj)
{
    FUN_00e82280();
    uint id = *(uint*)((char*)obj + 0x60c);
    MapBase* m = &gspAppDataGlobals_s00e4_ba40->mMap_04;
    void* node = ((cObjectPool*)m)->Get(id);
    if (node) {
        SP_sAppDataCompile(*(void**)((char*)node + 0xc), (const sFileInfoData*)((char*)obj + 8));
    }
    return 1;
}

// @ 0x00e4c370
char SP_sIsUpToDate(void* obj)
{
    string8 key;
    StrSprintf((BasicString8*)&key, "%S", (char*)obj + 0x200);
    cSPAppDataGlobals_s00e4_ba40* globals = gspAppDataGlobals_s00e4_ba40;
    MapStrInt* map = &globals->mFieldMap_28;
    void* it;
    if (*(void**)map->find(&it, &key) == (void*)&globals->mFieldMap_28.mAnchorL_04)
        return 0;
    const int* slot = &*((StrIntMap*)map)->Index(*(const string8_s00b1b980*)&key);
    uint stamp;
    // equal arms, folded by the compiler: they only raise the register priority of map over globals
    if ((uint)map & 0x100) stamp = *slot;
    else if ((uint)map & 0x200) stamp = *slot;
    else if ((uint)map & 0x400) stamp = *slot;
    else stamp = *slot;
    if (((const sFileInfoData*)obj)->mTime <= stamp)
        return 1;
    return 0;
}

// @ 0x00e4c440
void SP_sCellResourceCompileAll(const wchar_t* pDir, void* pArg)
{
    sFindData* pFind = (sFindData*)EntryFindFirst(pDir, L"*.cel", 0, false);
    bool bMore = true;
    while (pFind && bMore) {
        if (!pFind->mbIsDirectory) {
            sFileInfoData info;
            SP_sFileInfo(&info, pFind->mDirectory, pFind->mName);
            if (wcscmp(info.mExt, L".cel") == 0) {
                if (!SP_sIsUpToDate(&info))
                    SP_sAppDataCompile(pArg, &info);
            }
        }
        bMore = EntryFindNext((EntryFindData*)pFind, false) != 0;
    }
    if (pFind)
        EntryFindFinish((EntryFindData*)pFind);
}

extern "C" unsigned char g_016ad068[];
extern "C" unsigned char g_016ad06c[];
extern "C" unsigned char g_016ad070[];
extern "C" unsigned char g_016ad074[];
extern "C" unsigned char g_016ad078[];
extern "C" unsigned char g_016ad174[];
// @ 0x00e4c520
__declspec(noinline) void SP_sAppendData(void* objBase, void* value, FieldDefArg* fd)
{
    int t1016, t1036, t1044;
    int t1000 = (int)fd;
    int t1004 = ((int)(*(int*)((char*)t1000 + 8))) + (int)objBase;
    switch ((unsigned int)(((int)(*(int*)((char*)t1000 + 16))))) {
      case 1:
        *(int*)t1004 = (int)value;
        return;
      case 2:
        *(float*)t1004 = (*(float*)&value);
        return;
      case 6:
        *(unsigned char*)t1004 = (unsigned char)(unsigned char)((int)value != 0);
        return;
      case 5:
        *(int*)t1004 = (int)value;
        return;
      case 3:
        if ((int)value != 0) {
            t1016 = (int)((int(__cdecl*)(...))&FUN_00e4be50)((unsigned int)((int)(value)));
            *(int*)t1004 = t1016;
            return;
        }
        *(int*)t1004 = (int)value;
        return;
      case 7:
        t1016 = (int)((int(__cdecl*)(...))&FUN_00e4be50)((unsigned int)((int)(value)));
        *(int*)t1004 = t1016;
        return;
      case 8:
        if ((int)value != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)value)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)((char*)value + 8))));
            return;
        }
        *(int*)t1004 = (int)(*(int*)g_016ad070);
        *(int*)((char*)t1004 + 4) = (int)(*(int*)g_016ad074);
        *(int*)((char*)t1004 + 8) = (int)(*(int*)g_016ad078);
        return;
      case 11:
        if ((int)value != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)value)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
            return;
        }
        *(int*)t1004 = (int)(*(int*)g_016ad068);
        *(int*)((char*)t1004 + 4) = (int)(*(int*)g_016ad06c);
        return;
      case 10:
        t1036 = (int)value;
        if (t1036 != 0) {
            ((int(__cdecl*)(...))&FUN_006b8d60)(t1036, t1004, 80);
            return;
        }
        *(unsigned short*)t1036 = (unsigned short)(0);
        return;
      case 9:
        t1044 = (int)value;
        if (t1044 == 0) {
            t1044 = (int)g_016ad174;
            memcpy((void*)t1004, (const void*)(t1044), 36);
        } else {
            memcpy((void*)t1004, (const void*)(t1044), 36);
        }
        return;
      case 0:
      case 4:
        return;
    }
    int t1051 = (int)value;
    if (t1051 == 0) {
        memset((void*)t1004, (int)t1051, (unsigned int)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1000 + 16)))) + 12))))));
        return;
    }
    memcpy((void*)t1004, (const void*)t1051, (unsigned int)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1000 + 16)))) + 12))))));
    return;
}

// @ 0x00e4c670
void SP_sParseField(FieldDefFull* fd, void* args, void* out)
{
    const SP::cFieldDef* pField = (const SP::cFieldDef*)fd;
    EA::ArgScript::cArguments* pArgs = (EA::ArgScript::cArguments*)args;
    const int flags = pField->field_flags;
    uintptr_t value = pField->default_value;
    if ((flags & 8) == 0 && pArgs != 0) {
        int count = -1;
        char const* const* argv;
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            if (pField->type == 6) {
                argv = pArgs->OptionArguments(pField->name, &count, 0, 1);
                if (argv != 0 && count == 0) {
                    value = 1;
                    argv = 0;
                }
            } else {
                argv = pArgs->OptionArguments(pField->name, &count, 0, 0x7fffffff);
            }
        } else {
            argv = pArgs->MainArguments(&count, 0, 0x7fffffff);
        }
        if (argv != 0 && count > pField->argument_index)
            value = (uintptr_t)sStringToData((void*)argv[pField->argument_index], fd);
    }
    SP_sAppendData(out, (void*)value, (FieldDefArg*)fd);
}

struct il2c_fr0_s00e4c730 {
    int v_l12[2];
    int v_l4;
};
struct il2c_vc0_s00e4c730 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(int);
};
extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016c8b44[];
struct C_009289f0_s00e4c730 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00a80dd0_s00e4c730 { void FUN_00a80dd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e4b730(...);
// @ 0x00e4c730
void cMyMagicCommand_s00e4_ba40::Execute(void* args)
{
    int t1018, t1035, t1046;
    il2c_fr0_s00e4c730 fr0;
    int t1006 = *(int*)((char*)(((int)(*(int*)&mpVecEnd_08))) - 4);
    int t1007 = *(int*)((char*)t1006 + 16);
    (fr0.v_l12[1]) = t1007;
    if (t1007 < 12) {
        SP_sParseField((FieldDefFull *)t1006, (void *)args, (void *)(((int)(*(int*)((char*)this + 24)))));
        *(int*)&mpVecEnd_08 += (-4);
        return;
    }
    if (((unsigned char)(*(unsigned char*)((char*)t1007 + 16) & 1)) != 0) {
        t1018 = (int)((EA::ArgScript::cArguments*)args)->MainArguments((int *)(((int)((int)&fr0.v_l4))), 1, 2147483647);
        *(int*)((char*)this + 24) = (int)(((int)FUN_00e4b730((unsigned int)(((int)(*(int*)t1018))), t1007, (unsigned int)(((int)((int)this + 28))))));
    }
    if (*(int*)((char*)t1006 + 20) == 4) {
        t1018 = ((int)((int(__cdecl*)(...))&FUN_00e4a8a0)((unsigned int)(((int)(*(int*)((char*)t1006 + 16))))));
        t1035 = ((int)(*(int*)((char*)t1006 + 12))) + ((int)(*(int*)((char*)this + 24)));
        int t1036 = ((int)(*(int*)((char*)t1006 + 8))) + ((int)(*(int*)((char*)this + 24)));
        int t1037 = *(int*)t1035;
        do {
            if (t1037 == 0) {
                int t1041 = (int)((C_009289f0_s00e4c730*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009289f0((unsigned int)(((int)(t1018 << 8))), t1037, t1037, t1037, t1037, t1037);
                int t1044 = (int)(*(int*)g_016ad060);
                *(int*)t1036 = t1041;
                int t1045 = t1044 + 68;
                t1046 = t1041;
                t1041 = *(int*)((char*)t1045 + 4);
                (fr0.v_l12[0]) = t1046;
                if ((unsigned int)t1041 < (unsigned int)*(int*)((char*)t1045 + 8)) {
                    *(int*)((char*)t1045 + 4) = (int)(((int)(t1041 + 4)));
                    if (t1041 == 0) {
                        break;
                    }
                    *(int*)t1041 = t1046;
                    break;
                }
                ((C_00a80dd0_s00e4c730*)t1045)->FUN_00a80dd0(t1041, (unsigned int)(((int)((int)&fr0.v_l12))));
                t1046 = (fr0.v_l12[0]);
                break;
            }
            t1046 = ((int)(((int)(t1037 * t1018)) + *(int*)t1036));
        } while (0);
        memset((void*)t1046, (int)0, t1018);
        t1007 = (fr0.v_l12[1]);
        *(int*)t1035 += 1;
    } else {
        t1046 = ((int)(*(int*)((char*)t1006 + 8))) + *(int*)((char*)this + 24);
    }
    t1006 = *(int*)((char*)t1007 + 4);
    unsigned char v_l13 = 0;
    if (*(int*)((char*)t1006 + 8) != (-1)) {
        t1018 = 0;
        do {
            t1035 = *(int*)((char*)t1006 + 32);
            if (((unsigned char)((unsigned char)t1035 & 4)) != 0) {
                if (((unsigned char)((unsigned char)t1035 & 2)) != 0) {
                    SP_sAppendData((void *)t1046, (void *)(*(int*)((char*)t1006 + 28)), (FieldDefArg *)t1006);
                }
                v_l13 = 1;
            } else {
                SP_sParseField((FieldDefFull *)t1006, (void *)args, (void *)t1046);
            }
            t1018 = t1018 + 40;
            t1006 = ((int)(*(int*)((char*)t1007 + 4))) + t1018;
        } while (*(int*)((char*)t1006 + 8) != (-1));
        if (v_l13 != 0) {
            ((il2c_vc0_s00e4c730*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s35((int)this);
            return;
        }
    }
    *(int*)&mpVecEnd_08 += (-4);
}

struct il2c_vc0_s00e4c8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc1_s00e4c8c0 {
    virtual void s0();
};
struct il2c_vc2_s00e4c8c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00e4c8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc4_s00e4c8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int, int, int);
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01482500[];
extern "C" unsigned char g_016ad060[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00743b50_s00e4c8c0 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_008408d0(...);
// @ 0x00e4c8c0
void FUN_00e4c8c0(void)
{
    int t1002 = 0;
    int t1007 = (int)operator new[](88, (char const *)g_013f09b4, (int)t1002, (unsigned int)t1002, (char const *)t1002, (int)t1002);
    if (t1007 != t1002) {
        ((C_00743b50_s00e4c8c0*)(t1007 + 4))->FUN_00743b50();
        int t1012 = t1007 + 44;
        memset((void*)t1012, 0, 16);
        *(int*)t1012 = t1012;
        *(int*)((char*)t1007 + 48) = t1012;
        *(int*)((char*)t1007 + 52) = t1002;
        *(unsigned char*)((char*)t1007 + 56) = (unsigned char)((unsigned char)t1002);
        *(int*)((char*)t1007 + 60) = t1002;
        *(int*)((char*)t1007 + 68) = t1002;
        *(int*)((char*)t1007 + 72) = t1002;
        *(int*)((char*)t1007 + 76) = t1002;
    } else {
        t1007 = 0;
    }
    *(int*)g_016ad060 = t1007;
    ((cObjectPool*)(t1007 + 4))->Init(16, 2);
    int t1018 = (int)EA::Allocator::ZoneObject::operator new(8, (char const *)g_013ebc58, (int)t1002, (int)t1002, (char const *)t1002, (int)t1002);
    if (t1018 != t1002) {
        *(int*)t1018 = (int)g_013effa8;
        _InterlockedExchange((long volatile*)((t1018 + 4)), (long)(0));
        *(int*)t1018 = (int)g_01482500;
    } else {
        t1018 = 0;
    }
    int t1024 = (int)(*(int*)g_016ad060);
    *(int*)t1024 = t1018;
    ((il2c_vc0_s00e4c8c0*)((int)EA::ResourceMan::GetManager()))->s17(1, *(int*)(int)(*(int*)g_016ad060), t1002);
    *(int*)((char*)(*(int*)g_016ad060) + 32) = t1002;
    if ((unsigned char)(int)((int(__cdecl*)(...))&FUN_00e4b870)() != 0) {
        int t1040 = (int)FUN_008408d0();
        *(int*)((char*)(*(int*)g_016ad060) + 32) = t1040;
        ((il2c_vc1_s00e4c8c0*)t1040)->s0();
        ((il2c_vc2_s00e4c8c0*)*(int*)((char*)(*(int*)g_016ad060) + 32))->s2();
        ((il2c_vc3_s00e4c8c0*)*(int*)((char*)(*(int*)g_016ad060) + 32))->s4(t1002);
        ((void(__cdecl*)(...))&FUN_00e4bd70)();
        ((il2c_vc4_s00e4c8c0*)FUN_0067dcc0())->s10((int)((int)&FUN_00e4c330), t1002, 77916543, t1002, t1002);
    }
    ((void(__cdecl*)(...))&FUN_00e82490)();
}

struct il2c_vc0_s00e4c9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc1_s00e4c9e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e4c9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc3_s00e4c9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016c8b44[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00c2e4e0_s00e4c9e0 { void FUN_00c2e4e0(); };
extern "C" void __cdecl FUN_00f47380(...);
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00e4c9e0
void FUN_00e4c9e0()
{
    ((void(__cdecl*)(...))&FUN_00e824d0)();
    int t1004 = (int)(*(int*)g_016ad060);
    if (*(int*)((char*)t1004 + 32) != 0) {
        ((il2c_vc0_s00e4c9e0*)*(volatile int*)((char*)t1004 + 32))->s3();
        ((il2c_vc1_s00e4c9e0*)*(int*)((char*)(*(int*)g_016ad060) + 32))->s1();
        *(int*)((char*)(*(int*)g_016ad060) + 32) = 0;
    }
    ((il2c_vc2_s00e4c9e0*)FUN_0067dcc0())->s12((int)((int)&FUN_00e4c330), 77916543, (int)((-9999)));
    ((void(__cdecl*)(...))&FUN_00e4bb10)();
    ((il2c_vc3_s00e4c9e0*)(int)SP::ResourceManager())->s17(0, *(int*)(int)(*(int*)g_016ad060), 0);
    int t1043 = (int)(*(int*)g_016ad060);
    int t1044 = *(int*)((char*)t1043 + 68);
    if (t1044 != *(int*)((char*)t1043 + 72)) {
        do {
            ((LightMemPool*)(int)(*(int*)g_016c8b44))->Release((int)((unsigned int)*(int*)t1044));
            t1043 = (int)(*(int*)g_016ad060);
            t1044 = t1044 + 4;
        } while (t1044 != *(int*)((char*)t1043 + 72));
    }
    ((cObjectPool*)(t1043 + 4))->Destroy();
    int t1054 = (int)(*(int*)g_016ad060);
    int t1055 = ((int)((int)(*(int*)g_016ad060)));
    if (t1054 != 0) {
        int t1056 = *(int*)((char*)t1054 + 68);
        if (t1056 != 0) {
            if (*(int*)((char*)t1056 - 4) != 0) {
                operator delete[]((void *)t1056);
            }
        }
        int t1061 = t1055 + 40;
        ((NukeTree*)(hs_bind(t1061)))->Nuke((NukeNode *)((unsigned int)*(int*)((char*)t1055 + 52)));
        ((C_00c2e4e0_s00e4c9e0*)(t1055 + 4))->FUN_00c2e4e0();
        operator delete[]((void *)t1055);
    }
}

// @ 0x00e4cad0
void FUN_00e4cad0(const wchar_t* name, int line)
{
    unsigned id = ((cObjectPool*)&gspAppDataGlobals->mSearch)->Alloc();
    cObjectPool* pool = (cObjectPool*)&gspAppDataGlobals->mSearch;
    cEntryNode* entry = (cEntryNode*)pool->At(id);
    entry->mHash = EA::Hash::FNV1_String16(name, 0x811c9dc5, 1);
    string16 path;
    ((eastl::basic_string<wchar_t>*)&path)->sprintf(L"%s%s", GetDataDir(), name);
    string16 binary;
    ((eastl::basic_string<wchar_t>*)&binary)->sprintf(L"%s%sBinary/", GetDataDir(), name);
    if (FUN_00e4b870()) {
        entry->mpResource = FUN_00e4a9f0(binary.c_str());
        SP_sReadAppDataResource(path.c_str(), line);
        SP_sCellResourceCompileAll(path.c_str(), entry->mpResource);
        SP_sFormatCatalogLine(path.c_str(), line);
    } else {
        entry->mpResource = 0;
    }
    entry->mpObject = FUN_00e4b6c0(path.mpBegin, entry->mpKey);
}
