// src/game/SPGonzago/SPAppData.cpp -- migrated from slice(s) s00e4c9e0, s00e49a40, s005f4310, s00e4ba40, s00e4aa60, s00e39ab0, s00453250 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAppData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148256c[];

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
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
    FileWatcher* Construct();  // 0x0092f960
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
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
extern char szNameSimulator[];   // 0x013f09b4 "Simulator"
extern char szCatalogTxt[];      // 0x015a5c20 catalog file name
extern char szCellGame[];        // 0x015a5c1c
extern char szDataDir[];         // data dir name used by the .cel scan
extern wchar_t gEmptyString16[]; // 0x01667bac
extern "C" void* GetDataDir(void*) throw(...);  // 0x00688cb0  SP::GetDataDir
extern "C" int ParseEnum(const char* pText, int* pOut) throw(...);                                 // 0x00840bb0
void* Matrix3FromEulerXYZ(void* pOut, const void* pEuler);                   // 0x005f4e80
int FUN_006b8d60(const char* pSrc, wchar_t* pDst, int nMax);                  // 0x006b8d60
int FUN_00e4a8a0(int type);                                                  // 0x00e4a8a0
bool FUN_00e4a910(int type);                                                 // 0x00e4a910
bool FUN_00e4a960(int type);                                                 // 0x00e4a960
extern "C" int FUN_00e82420(int handle, int flags) throw(...);                                     // 0x00e82420
int64_t FUN_00932130(const wchar_t* pPath, int type);                        // 0x00932130
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t* pDst, const wchar_t* pSrc, uint32_t n);
template <uint32_t N> inline void CopyString(wchar_t (&dst)[N], const wchar_t* pSrc)
{
    wcsncpy(dst, pSrc, N - 1);
    dst[N - 1] = 0;
}
int wcsncmp(const wchar_t* pA, const wchar_t* pB, uint32_t n);
using EA::IO::FileStream;
void* DirectoryFindFirst(const wchar_t* pPath, const wchar_t* pMask, int a, int b); // 0x0092e730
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
    void sprintf(const wchar_t* fmt, ...);   // 0x0041e050
};
struct string8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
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
    void sprintf(const char* fmt, ...);      // 0x00472fe0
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
    uint32_t mUnk1c;      // +0x1c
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
cSPAppDataGlobals* gspAppDataGlobals;   // 0x016ad060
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
    bool Init();                                                 // 0x008de220
    void SetCallback(void (*pFn)(const wchar_t*, uint32_t, uint32_t, uint32_t, uint32_t), void* pArg); // 0x0092f5d0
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
extern char g_allocName[];   // 0x013ebb38  allocation category string
extern char g_allocSim[];    // 0x013f09b4  "Simulator"
char g_allocEASTL[] = "EASTL";  // 0x013f2150  ".../EASTL/allocator.h"
extern char g_emptyStr[];    // 0x01667bac  ?gEmptyString16@eastl@@3PA_WA  (shared empty)
extern char g_emptyStr1[];   // 0x01667bad  &g_emptyStr + 1
extern char g_fmtPctS[];     // 0x013fc850
void** g_appDataBegin = 0;   // 0x016ad100
void** g_appDataEnd = 0;     // 0x016ad104
void** g_appDataCap = 0;     // 0x016ad108
extern char g_zero2[];    // 0x016ad068
extern char g_zero9[];    // 0x016ad174
extern char g_def3v[];    // 0x016ad070  default 3-vector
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
void* ZoneObjectNew(int size, const char* name, int a, int b, int c, int d); // 0x00926020
void* FUN_00b1c220(void);                        // 0x00b1c220  map<string,int>::operator[]
struct cLightCtx {                                       // ecx = g_lightCtx (0x016c8b44)
    void* LockedAlloc(int n, int a, int b, int c, int d, int e); // 0x009289f0
};
struct EaString {
    char* mpBegin_00;    // +0x00
    char* mpEnd_04;      // +0x04
    char* mpCap_08;      // +0x08
    void  sprintf_(const char* fmt, ...);       // 0x00472fe0
    void  SetEmpty(void) { mpBegin_00 = g_emptyStr; mpEnd_04 = g_emptyStr; mpCap_08 = g_emptyStr1; }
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
    void  sprintf_w(const wchar_t* fmt, ...);       // 0x0041e050  WStr_Format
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
    int*  FUN_00b1c220(const EaString* key); // 0x00b1c220  operator[]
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
    cMyMagicCommand_s00e4_ba40* Command(void* field);   // 0x00e4ba40
    void* Destroy(uint flags);               // 0x00e4bad0  scalar deleting dtor
    void  Execute(void* args);               // 0x00e4c730
};
struct StreamBuffer {
    char mData_00[0x140];
    void ctor(void* owner, uint a, uint b);  // 0x0093b530
    void dtor(void);                         // 0x0093b5a0
};
uint ReadLine(void* sb, char* buf, uint n);  // 0x0093a8b0
void* FindNext(void* h, uint a);                                   // 0x0092e8e0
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
uint MainArguments(void* args, int* count, int a, int b);       // 0x00838020
uint OptionArguments(void* args, const char* name, int* count, int a, int b); // 0x00838130
void* sStringToData(void* s, void* fd);                         // 0x00e4aad0
void* sAssetCreate(void* a, void* b, void* c);      // 0x00e4b730
void* CreateParser(void);                          // 0x008408d0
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
extern void* __cdecl FUN_00926020(int size, const char* tag, int a, int b, int c, int d);   // 0x00926020 ZoneObject_new
struct cFieldDef_s00e4_9a40 {                                      // 0x28 bytes; mf08 == -1 ends the array
    uint32_t mf00;                                      // +0x00
    uint32_t mf04;                                      // +0x04
    int32_t  mf08;                                      // +0x08
    uint32_t mf0c;                                      // +0x0c
    int32_t  mChild;                                    // +0x10  a type reference
    uint32_t mf14;                                      // +0x14  (4 = flag tested by FUN_00e4a960)
    uint32_t mf18;                                      // +0x18
    uint32_t mf1c;                                      // +0x1c
    uint32_t mf20;                                      // +0x20
    uint32_t mf24;                                      // +0x24
};
namespace SP {
struct cTypeDef_s00e4_9a40 {
    const char* mpName;                                 // +0x00
    cFieldDef_s00e4_9a40*  mpFields;                               // +0x04
    uint32_t    mTypeHash;                              // +0x08
    uint32_t    mSize;                                  // +0x0c
    uint32_t    mTypeFlags;                             // +0x10
    uint32_t    mVersion;                               // +0x14
    void*       mpVersioningFunction;                   // +0x18
    void*       mpPostProcessFunction;                  // +0x1c
    void*       mpPostLoadFunction;                     // +0x20
    void*       mpPostUnloadFunction;                   // +0x24
    cTypeDef_s00e4_9a40*   mpNext;                                 // +0x28
    cTypeDef_s00e4_9a40(const char* name, cFieldDef_s00e4_9a40* fields, uint32_t typeHash, uint32_t size,
             uint32_t typeFlags, uint32_t version, void* versioningFunction,
             void* postProcessFunction, void* postLoadFunction, void* postUnloadFunction);
};
}
namespace SP {
cTypeDef_s00e4_9a40* g_pTypeList;                                  // 0x016ad064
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
extern IResManager* __cdecl GetManager_s00e4_9a40();               // 0x0067dcd0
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
SP::cTypeDef_s00e4_9a40::cTypeDef_s00e4_9a40(const char* name, cFieldDef_s00e4_9a40* fields, uint32_t typeHash, uint32_t size, uint32_t typeFlags, uint32_t version, void* versioningFunction, void* postProcessFunction, void* postLoadFunction, void* postUnloadFunction)
: mpName(name), mpFields(fields), mTypeHash(typeHash), mSize(size), mTypeFlags(typeFlags),
      mVersion(version), mpVersioningFunction(versioningFunction),
      mpPostProcessFunction(postProcessFunction), mpPostLoadFunction(postLoadFunction),
      mpPostUnloadFunction(postUnloadFunction)
{
    if (mTypeFlags & 1) {
        mpNext = SP::g_pTypeList;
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
        return ((const SP::cTypeDef_s00e4_9a40*)type)->mSize;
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
    const cFieldDef_s00e4_9a40* field = ((const SP::cTypeDef_s00e4_9a40*)type)->mpFields;
    if (field->mf08 != -1) {
        int offset = 0;
        do {
            int32_t child = field->mChild;
            if (child == 3)
                return true;
            if (FUN_00e4a910(child) == true)
                return true;
            offset += sizeof(cFieldDef_s00e4_9a40);
            field = (const cFieldDef_s00e4_9a40*)((const char*)((const SP::cTypeDef_s00e4_9a40*)type)->mpFields + offset);
        } while (field->mf08 != -1);
    }
    return false;
}

// @ 0x00e4a960
bool FUN_00e4a960(int32_t type)
{
    if (type <= 0xc)
        return false;
    const cFieldDef_s00e4_9a40* field = ((const SP::cTypeDef_s00e4_9a40*)type)->mpFields;
    if (field->mf08 != -1) {
        int offset = 0;
        do {
            int32_t child = field->mChild;
            if (child == 3 || field->mf14 == 4)
                return true;
            if (FUN_00e4a960(child) == true)
                return true;
            offset += sizeof(cFieldDef_s00e4_9a40);
            field = (const cFieldDef_s00e4_9a40*)((const char*)((const SP::cTypeDef_s00e4_9a40*)type)->mpFields + offset);
        } while (field->mf08 != -1);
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
        (cDatabaseDirectoryFiles*)FUN_00926020(0x168, "Simulator", 0, 0, 0, 0);
    files = files != 0 ? files->Construct(path, 0) : 0;
    files->Release();
    files->SetMode(3, 4, 0);
    GetManager_s00e4_9a40()->AddDirectory(1, files, 100);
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

// @ 0x00e4aad0
extern "C" uintptr_t SP_sStringToData(const void* pValue, const cTypeRecord* pRecord) throw(...)
{
    switch (pRecord->mType) {
    case 1: {
        int32_t value = gspAppDataGlobals->mpArgScript->ToInt(pValue);
        return (uintptr_t)value;
    }
    case 2: {
        float value = gspAppDataGlobals->mpArgScript->ToFloat(pValue);
        return *(uint32_t*)&value;
    }
    case 5: {
        int32_t value = ParseEnum((const char*)pValue, (int*)((char*)pRecord + 0x24));
        return (uintptr_t)value;
    }
    case 6: {
        bool value = gspAppDataGlobals->mpArgScript->ToBool(pValue);
        return (uintptr_t)(int32_t)value;
    }
    case 8: {
        Vec3 tmp;
        const Vec3* pVec = gspAppDataGlobals->mpArgScript->ToVec3(&tmp, pValue);
        gVec3Result = *pVec;
        return (uintptr_t)&gVec3Result;
    }
    case 9: {
        Vec3 tmp;
        const Vec3* pVec = gspAppDataGlobals->mpArgScript->ToVec3(&tmp, pValue);
        Mat3 tmpMat;
        const Mat3* pMat = (const Mat3*)Matrix3FromEulerXYZ(&tmpMat, pVec);
        gMat3Result = *pMat;
        return (uintptr_t)&gMat3Result;
    }
    case 11: {
        Vec2 tmp;
        const Vec2* pVec = gspAppDataGlobals->mpArgScript->ToVec2(&tmp, pValue);
        gVec2Result = *pVec;
        return (uintptr_t)&gVec2Result;
    }
    case 3:
    case 7:
    case 10:
        break;
    }
    return (uintptr_t)pValue;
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
    cTypeRecord* pRecord = pType->mpRecords;
    if (pRecord->mOffset == -1)
        return;
    int32_t offset = 0;
    do {
        if (pRecord->mFlags == 4) {
            int32_t size = FUN_00e4a8a0(pRecord->mType);
            int32_t count = *(int32_t*)(pBase + pRecord->mCountOffset);
            uint32_t value = *(uint32_t*)(pBase + pRecord->mOffset);
            if (value >= 0xffff) {
                int32_t handle = pStream->v24(0);
                pStream->v38(value, count * size);
                *(uint32_t*)(pBase + pRecord->mOffset) = (uint32_t)handle;
                if (pRecord->mType >= 0xc && FUN_00e4a960(pRecord->mType) && count > 0) {
                    do {
                        ReadRecords(pStream, (char*)(uintptr_t)value, (cTypeDef*)(uintptr_t)pRecord->mType);
                        value += size;
                        --count;
                    } while (count != 0);
                }
            }
        }
        offset += 0x28;
        pRecord = (cTypeRecord*)((char*)pType->mpRecords + offset);
    } while (pRecord->mOffset != -1);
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
    cEditorResource_s00e4_af90* pResource = new (szNameSimulator, 0, 0, 0, 0) cEditorResource_s00e4_af90;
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

// @ 0x00e4b0c0
bool cLoadHook::LoadStream(IIdentifiable* p1, IEditorObject* p2, uint32_t p3, uint32_t p4)
{
    cResourceOwner* pOwner;
    if (p1)
        pOwner = (cResourceOwner*)p1->GetObject(0x2269ed1);
    else
        pOwner = 0;
    IEditorObject* pObj = (IEditorObject*)p2->v18();
    pObj->v20((uint32_t)(uintptr_t)pOwner->mHandle);
    pObj->v28(0, 2);
    int32_t id = (int32_t)p4;
    cTypeDef* pType = gspTypes;
    while (pType && pType->mId != id)
        pType = pType->mpNext;
    ReadRecords((IRecStream*)pObj, pOwner->mData, pType);
    pObj->v28(0, 0);
    return EndLoad(p1, p2, p3, p4);
}

// @ 0x00e4b170
void cResourceWriteLock::Release()
{
    cCreationContext context;
    int32_t i = 0;
    if (mNumResources < 1) {
        mNumResources = 0;
        return;
    }
    do {
        void* pRes = mResource[i];
        ResourceKeyInfo key;
        key.mInstance = *(uint32_t*)((char*)pRes + 8);
        key.mType = *(uint32_t*)((char*)pRes + 0x0c);
        key.mGroup = *(uint32_t*)((char*)pRes + 0x10);
        SP::RegisterResource((EA::ResourceMan::Key*)&key, (EA::ResourceMan::Resource*)pRes);
        IResourceManager* pManager = (IResourceManager*)SP::ResourceManager();
        pManager->v20(mResource[i], 0, gspAppDataGlobals->mUnk24, &context, 0);
        FUN_006ad050((char*)mResource[i]);
        cTypeDef* pType;
        for (pType = gspTypes; pType; pType = pType->mpNext) {
            if ((uint32_t)pType->mId == key.mType)
                break;
        }
        if (pType->mpfn20) {
            cResourceOwner* pOwner = 0;
            if (mResource[i])
                pOwner = (cResourceOwner*)((IIdentifiable*)mResource[i])->GetObject(0x2269ed1);
            pType->mpfn20(pOwner->mData);
        }
        ((ISimulatorObject*)mResource[i])->v04();
        ++i;
    } while (i < mNumResources);
    mNumResources = 0;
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
struct MapTree_s00e4_b280 {
    uint32_t mUnk0;           // +0x00
    cMapNode mAnchor;         // +0x04
    int32_t mnSize;           // +0x14
    uint32_t mAllocator;      // +0x18
    MapNode_s00e4_b280** Insert(MapNode_s00e4_b280** ppOut, MapNode_s00e4_b280* pParent, const void* pKey, bool bRoot);  // 0x00e4b280
};

// @ 0x00e4b280
MapNode_s00e4_b280** MapTree_s00e4_b280::Insert(MapNode_s00e4_b280** ppOut, MapNode_s00e4_b280* pParent, const void* pKey, bool bRoot)
{
    int32_t side;
    if (!bRoot && pParent != (MapNode_s00e4_b280*)&mAnchor && *(const int32_t*)pKey >= *(int32_t*)((char*)pParent + 0x10))
        side = 1;
    else
        side = 0;
    MapNode_s00e4_b280* pNew = (MapNode_s00e4_b280*)operator_new(0x24, g_allocEASTL, 0, 0, g_allocName, 0xd1);
    new (&pNew->mKey) KeyString_s00e4_b280(pKey);
    RBTreeInsert(pNew, pParent, (MapNode_s00e4_b280*)&mAnchor, side);
    ++mnSize;
    *ppOut = pNew;
    return ppOut;
}

// @ 0x00e4b390
static __declspec(noinline) void SP_sFileInfo(sFileInfoData* pInfo, const wchar_t* pA, const wchar_t* pB)
{
    string16 path;
    path.sprintf(L"%s%s", pA, pB);
    CopyString(pInfo->mName, pA);
    CopyString(pInfo->mType, pB);
    CopyString(pInfo->mExt, ((EA::IO::FilePath_s0093_0180*)&(const FilePath&)FilePath(path.c_str()))->GetExtension());
    pInfo->mTime = (uint32_t)FUN_00932130(path.c_str(), 2);
}

// @ 0x00e4b470
void __fastcall SP_sFormatCatalogLine(const wchar_t* pDir, int32_t version)
{
    string16 path;
    path.sprintf(L"%s%s", pDir, (const wchar_t*)szCatalogTxt);
    const char* pNoPath = 0;
    FileStream fs(pNoPath);
    fs.SetPath(path.c_str());
    fs.Open(2, 2, 1, 0);
    string8 line;
    line.sprintf("%d version", version);
    EA::IO::WriteString(&fs, line.mpBegin, (int)(line.mpEnd - line.mpBegin), 1);
    for (cMapNode* pNode = gspAppDataGlobals->mVarMap.begin(); pNode != gspAppDataGlobals->mVarMap.end(); pNode = (cMapNode*)RBTreeIncrement((RBNode*)pNode)) {
        cVarNode* pVar = (cVarNode*)pNode;
        string8 entry;
        entry.sprintf("%s %d", pVar->mName.c_str(), pVar->mValue);
        EA::IO::WriteString(&fs, entry.mpBegin, (int)(entry.mpEnd - entry.mpBegin), 1);
    }
    fs.Close();
}

struct cFileChangeMessage_s00e4_b5f0 {
    virtual void v00();
    virtual void v04();
    int32_t mRefCount;        // +0x04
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
    FilePath filePath(pPath);
    if (wcsncmp(((EA::IO::FilePath_s0093_0180*)&filePath)->GetExtension(), L".cel", 4) != 0)
        return;
    cFileChangeMessage_s00e4_b5f0* pMsg = 0;
    void* pMem = operator new[](0x610, szNameSimulator, 0, 0, 0, 0);
    if (pMem) {
        pMsg = new (pMem) cFileChangeMessage_s00e4_b5f0;
    }
    (void)p3;
    (void)p4;
    SP_sFileInfo(&pMsg->mInfo, (const wchar_t*)p2, pPath);
    pMsg->mFlags = p5;
    IMessageServer_s00e4_b5f0* pServer = (IMessageServer_s00e4_b5f0*)SP::MessageServer();
    pServer->Send(0x4a4e97f, pMsg, 0, 0);
}

// @ 0x00e4b6c0
cResManager* FUN_00e4b6c0(void* p1, void* p2)
{
    cResManager* pManager;
    void* pMem = operator new[](0x240, szNameSimulator, 0, 0, 0, 0);
    if (pMem) {
        pManager = ((cResManager*)((FileWatcher*)pMem)->Construct());
    } else {
        pManager = 0;
    }
    pManager->Init();
    pManager->SetCallback(&SP_sFileChange, p2);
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
    uint32_t mUnk[0x80];
    uint32_t mCount;          // +0x80
};

// @ 0x00e4b730
void* SP_sAssetCreate(const wchar_t* pName, uint32_t p2, uint32_t p3, uint32_t p4, AssetKey_s00e4_b730* pKey, cAssetArray_s00e4_b730* pArray)
{
    uint32_t hash = EA::Hash::FNV1_String8((const char*)pName, 0x811c9dc5, 1);
    (void)p2;
    (void)p3;
    (void)p4;
    AssetKey_s00e4_b730 key;
    key.mHash = 0;
    key.mType = hash;
    key.mGroup = pKey->mHash;
    string16 name;
    name.sprintf(L"%S.%S", pName, (const wchar_t*)pKey->mGroup);
    void* pManager = SP::ResourceManager();
    ((void(__thiscall*)(void*, AssetKey_s00e4_b730*, const wchar_t*))((*(void***)pManager)[0x80 / 4]))(pManager, &key, name.c_str());
    cAsset_s00e4_b730* pAsset = 0;
    void* pMem = operator new[](0x20, szNameSimulator, 0, 0, 0, 0);
    if (pMem) {
        pAsset = new (pMem) cAsset_s00e4_b730;
    }
    pAsset->mUnk08 = key.mType;
    pAsset->mUnk0c = key.mGroup;
    pAsset->mUnk10 = key.mHash;
    pAsset->mSize = pKey->mSize;
    pAsset->mpData = ((cLightCtx*)g_lightCtx)->LockedAlloc((int)pKey->mSize, 0, 0, 0, 0, 0);
    pAsset->mpKey = pKey;
    pArray->mUnk[pArray->mCount] = (uint32_t)(uintptr_t)pAsset;
    ++pArray->mCount;
    return pAsset->mpData;
}

// @ 0x00e4b870
bool FUN_00e4b870()
{
    string16 dir;
    dir.sprintf(L"%s%s", GetDataDir(szCellGame), (const wchar_t*)szDataDir);
    void* pFind = DirectoryFindFirst(dir.c_str(), L"*.cel", 0, 0);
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
    pObject->Shutdown();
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

// @ 0x00e4b9f0
void cMyMagicCommand::OnEndBlock(void* pArg)
{
    (void)pArg;
    if (((uint32_t)((char*)mpEnd - (char*)mpBegin) & 0xfffffffc) == 4) {
        cTypeDef* pType = mpEnd[-1]->mpType;
        if (pType->mpfn1c)
            pType->mpfn1c(mpCallback);
        if (pType->mpfn20)
            pType->mpfn20(mpCallback);
        mLock.Release();
        return;
    }
    --mpEnd;
}

// @ 0x00e4ba40
cMyMagicCommand_s00e4_ba40* cMyMagicCommand_s00e4_ba40::Command(void* field)
{
    Ctx* top = (Ctx*)this->mpVecEnd_08[-1];
    FieldRec* rec = top->mpType_10->mpFields_04;
    uint hash = EA::Hash::FNV1_String8((char const*)field, 0x811c9dc5, 1);
    FieldRec* found = 0;
    if (rec->mOffset_08 != -1) {
        for (;;) {
            if (rec->mNameHash_04 == hash) { found = rec; break; }
            rec = (FieldRec*)((char*)rec + 0x28);
            if (rec->mOffset_08 == -1) { found = 0; break; }
        }
    }
    if (found == 0) return 0;
    CtxVec* v = (CtxVec*)((char*)this + 4);
    if (v->mpEnd_04 < v->mpCap_08) {
        void** e = v->mpEnd_04;
        v->mpEnd_04 = e + 1;
        if (e) *e = found;
    } else {
        v->DoInsertValue(v->mpEnd_04, found);
    }
    return this;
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

// @ 0x00e4bca0
void FUN_00e4bca0(void* param_1, void* param_2)
{
    cMyMagicCommand_s00e4_ba40* cmd = (cMyMagicCommand_s00e4_ba40*)operator new[](0xa0, g_allocSim, 0, 0, 0, 0);
    if (cmd != 0) {
        cmd->mpVptr_00     = (void*)0x148256c;
        cmd->mpVecBegin_04 = 0;
        cmd->mpVecEnd_08   = 0;
        cmd->mpVecCap_0c   = 0;
        cmd->mFlag_9c      = 0;
    } else {
        cmd = 0;
    }
    void* item = operator new[](0x28, g_allocSim, 0, 0, 0, 0);
    *(void**)((char*)item + 0x10) = param_2;
    *(uint*)((char*)item + 0x14) = 0;
    *(uint*)((char*)item + 0x08) = 0;
    void** end = cmd->mpVecEnd_08;
    if (end < cmd->mpVecCap_0c) {
        cmd->mpVecEnd_08 = end + 1;
        if (end) *end = item;
    } else {
        ((::DecalCellVector*)&cmd->mpVecBegin_04)->DoInsertValue((DecalCell**)end, (DecalCell**)item);
    }
    (*(void(__thiscall**)(void*, void*, void*))(*(int*)param_1 + 0x14))(param_1, *(void**)param_2, cmd);
    if (g_appDataEnd < g_appDataCap) {
        void** slot = g_appDataEnd;
        g_appDataEnd = slot + 1;
        if (slot) *slot = cmd;
    } else {
        void* pCmd = cmd;
        ((::DecalCellVector*)&g_appDataBegin)->DoInsertValue((DecalCell**)g_appDataEnd, (DecalCell**)pCmd);
    }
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

// @ 0x00e4bda0
int* MapStrInt::at(const EaString* key)
{
    void** head = &this->mAnchorL_04;
    void** pos  = head;
    void** root = this->mRoot_0c ? (void**)this->mRoot_0c : 0;
    (void)root;
    u8* node = (u8*)this->mRoot_0c;
    int k = *(int*)key;
    while (node) {
        if (*(int*)(node + 0x10) < k) {
            node = *(u8**)node;
        } else {
            pos = (void**)node;
            node = *(u8**)(node + 4);
        }
    }
    if (pos == head || k < *(int*)((char*)pos + 0x10)) {
        EaString tmp;
        tmp.SetEmpty();
        void* v = ::FUN_00b1c220();
        (void)v;
        u8* n = (u8*)NewMapNode(this, pos, k);
        pos = (void**)n;
    }
    return (int*)((char*)pos + 0x14);
}

// @ 0x00e4be50
void* FUN_00e4be50(const char* s)
{
    if (s == 0) return 0;
    uint hash = EA::Hash::FNV1_String8((char const*)s, 0x811c9dc5, 1);
    const char* p = s;
    const char* q = s + 1;
    do { char c = *p; ++p; } while (*(p - 1) != 0);
    uint len = (uint)(p - q);
    char* dst;
    if (len + 1 > 1) {
        dst = (char*)operator new[](len + 1, g_allocEASTL, 0, 0, g_allocName, 0xd1);
    } else {
        dst = g_emptyStr;
    }
    memcpy_(dst, s, len);
    char* endp = dst + len;
    *endp = 0;
    EaString key;
    key.mpBegin_00 = dst;
    key.mpEnd_04 = endp;
    key.mpCap_08 = 0;
    int* slot = gspAppDataGlobals_s00e4_ba40->mFieldMap_28.at(&key);
    (void)hash;
    if (slot != (int*)((char*)&g_emptyStr)) {
        // assign the key into the map node's string
        ((BasicString*)((char*)slot))->assign(dst, endp);
    }
    if (len + 1 > 1 && dst != 0) operator delete[](dst);
    return (void*)hash;
}

namespace SP {
char debugKeyBuffer[256];                 // scratch for DebugNameFromSPID's result string
IntRbTree gHashCatalog = {0, {&gHashCatalog.mAnchor, &gHashCatalog.mAnchor, 0, 0, 0}};   // SPID -> debug name map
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
    s.sprintf_(g_fmtPctS, key);
    int* slot = gspAppDataGlobals_s00e4_ba40->mFieldMap_28.FUN_00b1c220(&s);
    *slot = value;
    s.FreeIfOwned();
}

// @ 0x00e4c060
static __declspec(noinline) char SP_sAppDataCompile(void* arg, void* layout)
{
    void* parser = gspAppDataGlobals_s00e4_ba40->mpParser_20;
    (*(void(__thiscall**)(void*, int))(*(int*)parser + 0x10))(parser, 0);
    EaString s;
    s.SetEmpty();
    s.sprintf_("%S%S", (char*)layout + 0x200, (void*)0);
    gspAppDataGlobals_s00e4_ba40->mpArg_24 = arg;
    parser = gspAppDataGlobals_s00e4_ba40->mpParser_20;
    char ok = (*(char(__thiscall**)(void*, const char*))(*(int*)parser + 0x48))(parser, g_emptyStr);
    gspAppDataGlobals_s00e4_ba40->mpArg_24 = 0;
    if (!ok) {
        s.FreeIfOwned();
        return 0;
    }
    volatile int off200 = 0x200;
    FUN_00e4bff0((char*)layout + off200, *(int*)((char*)layout + 0x600));
    s.FreeIfOwned();
    return 1;
}

// @ 0x00e4c130
void SP_sReadAppDataResource(const char* dir, int threshold)
{
    EaStringW path;
    path.mpBegin_00 = (wchar_t*)g_emptyStr;
    path.mpEnd_04   = (wchar_t*)g_emptyStr;
    path.mpCap_08   = (wchar_t*)0x1667bae;
    path.sprintf_w(L"%s%s", dir, *(void**)0x15a5c20);

    const char* pNoPath = 0;
    FileStream fs(pNoPath);
    fs.SetPath(path.mpBegin_00);
    fs.Open(1, 4, 1, 0);
    fs.AddRef();
    StreamBuffer sb;
    sb.ctor(&fs, 0x2000, 0);
    char line[0x100];
    uint n = ReadLine(&sb, line, 0x100);
    if (n < 0xfffffffe && atoi_(line) < threshold) {
        fs.Close();
        sb.dtor();
    } else {
        n = ReadLine(&sb, line, 0x100);
        while (n < 0xfffffffe) {
            EaString fld;
            fld.SetEmpty();
            char* sp = strchr_(line, 0x20);
            if (sp) {
                ((BasicString*)&fld)->assign(line, sp);
                int v = atoi_(sp);
                int* slot = gspAppDataGlobals_s00e4_ba40->mFieldMap_28.FUN_00b1c220(&fld);
                *slot = v;
            }
            fld.FreeIfOwned();
            n = ReadLine(&sb, line, 0x100);
        }
        fs.Close();
        sb.dtor();
    }
    path.FreeIfOwned();
}

// @ 0x00e4c330
char FUN_00e4c330(int, void* obj)
{
    FUN_00e82280();
    uint id = *(uint*)((char*)obj + 0x60c);
    MapBase* m = &gspAppDataGlobals_s00e4_ba40->mMap_04;
    void* node = ((cObjectPool*)m)->Get(id);
    if (node) {
        SP_sAppDataCompile(*(void**)((char*)node + 0xc), (char*)obj + 8);
    }
    return 1;
}

// @ 0x00e4c370
char SP_sIsUpToDate(void* obj)
{
    EaString key;
    key.SetEmpty();
    key.sprintf_(g_fmtPctS, (char*)obj + 0x200);
    void* out;
    void* node = gspAppDataGlobals_s00e4_ba40->mFieldMap_28.find(&out, &key);
    uint stamp;
    if (*(void**)node == (void*)((char*)gspAppDataGlobals_s00e4_ba40 + 0x2c)) {
        key.FreeIfOwned();
        return 0;
    }
    int* v = gspAppDataGlobals_s00e4_ba40->mFieldMap_28.at(&key);
    stamp = (uint)*v;
    if (*(uint*)((char*)obj + 0x600) > stamp) {
        key.FreeIfOwned();
        return 1;
    }
    key.FreeIfOwned();
    return 0;
}

// @ 0x00e4c440
void SP_sCellResourceCompileAll(const wchar_t* pDir, void* pArg)
{
    sFindData* pFind = (sFindData*)DirectoryFindFirst(pDir, L"*.cel", 0, 0);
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
        bMore = FindNext(pFind, 0) != 0;
    }
    if (pFind)
        EntryFindFinish((EntryFindData*)pFind);
}

// @ 0x00e4c520
__declspec(noinline) void SP_sAppendData(void* objBase, void* value, FieldDefArg* fd)
{
    char* dst = (char*)objBase + fd->mFieldOff_0c;
    switch (fd->mType_10) {
    case 0: case 4:
        return;
    case 1:
        *(void**)dst = value; return;
    case 2:
        *(void**)dst = value; return;
    case 5:
        *(uint*)dst = (uint)value; return;
    case 6:
        *(u8*)dst = value != 0; return;
    case 3:
        if (value == 0) { *(uint*)dst = 0; return; }
        *(void**)dst = FUN_00e4be50((const char*)value); return;
    case 7:
        *(void**)dst = FUN_00e4be50((const char*)value); return;
    case 8:
        if (value != 0) { ((uint*)dst)[0] = ((uint*)value)[0]; ((uint*)dst)[1] = ((uint*)value)[1]; ((uint*)dst)[2] = ((uint*)value)[2]; return; }
        memcpy_(dst, g_def3v, 12); return;
    case 9:
        memcpy_(dst, value ? value : g_zero9, 0x24); return;
    case 10:
        if (value != 0) { FUN_006b8d60((const char*)value, (wchar_t*)dst, 0x50); return; }
        *(u16*)dst = 0; return;
    case 11:
        if (value != 0) { ((uint*)dst)[0] = ((uint*)value)[0]; ((uint*)dst)[1] = ((uint*)value)[1]; return; }
        memcpy_(dst, g_zero2, 8); return;
    default:
        if (value == 0) { memset_(dst, 0, fd->mFieldOff_0c); return; }
        memcpy_(dst, value, fd->mFieldOff_0c); return;
    }
}

// @ 0x00e4c670
void SP_sParseField(FieldDefFull* fd, void* args, void* out)
{
    uint flags = fd->mFlags_20;
    void* value = (void*)*(uint*)((char*)fd + 0x1c);
    if ((flags & 8) == 0 && args != 0) {
        int count = -1;
        uint ok;
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            if (*(uint*)((char*)fd + 0x10) == 6) {
                ok = OptionArguments(args, (const char*)*(uint*)fd, &count, 0, 1);
                if (ok == 0) goto append;
                if (count != 0) {
                    if ((int)count > *(int*)((char*)fd + 0x18))
                        value = sStringToData((void*)*(uint*)(ok + *(int*)((char*)fd + 0x18) * 4), fd);
                } else {
                    SP_sAppendData(out, (void*)1, (FieldDefArg*)fd);
                    return;
                }
            } else {
                ok = OptionArguments(args, (const char*)*(uint*)fd, &count, 0, 0x7fffffff);
                if (ok != 0 && count > *(int*)((char*)fd + 0x18))
                    value = sStringToData((void*)*(uint*)(ok + *(int*)((char*)fd + 0x18) * 4), fd);
            }
        } else {
            ok = MainArguments(args, &count, 0, 0x7fffffff);
            if (ok != 0 && count > *(int*)((char*)fd + 0x18))
                value = sStringToData((void*)*(uint*)(ok + *(int*)((char*)fd + 0x18) * 4), fd);
        }
    }
append:
    SP_sAppendData(out, value, (FieldDefArg*)fd);
}

// @ 0x00e4c730
void cMyMagicCommand_s00e4_ba40::Execute(void* args)
{
    u8* ctx = (u8*)this->mpVecEnd_08[-1];
    uint type = *(uint*)(ctx + 0x10);
    uint typeId = type;
    if ((int)type < 0xc) {
        SP_sParseField((FieldDefFull*)ctx, args, (void*)*(uint*)((char*)this + 0x18));
        *(uint*)((char*)this + 8) -= 4;
        return;
    }
    if ((*(u8*)(type + 0x10) & 1) != 0) {
        int local;
        MainArguments(args, &local, 1, 0x7fffffff);
        *(void**)((char*)this + 0x18) = sAssetCreate((void*)*(uint*)&local, (void*)type, (char*)this + 0x1c);
    }
    void* dst;
    if (*(uint*)(ctx + 0x14) == 4) {
        uint size = FUN_00e4a8a0(*(int*)(ctx + 0x10));
        uint* cnt = (uint*)(*(uint*)(ctx + 0xc) + *(uint*)((char*)this + 0x18));
        uint* base = (uint*)(*(uint*)(ctx + 8) + *(uint*)((char*)this + 0x18));
        if (*cnt == 0) {
            void* p = ((cLightCtx*)g_lightCtx)->LockedAlloc(size << 8, 0, 0, 0, 0, 0);
            *base = (uint)p;
            SimpleVec* pool = &gspAppDataGlobals_s00e4_ba40->mPoolList_44;
            void** slot = pool->mpEnd_04;
            if (slot < pool->mpCap_08) {
                pool->mpEnd_04 = slot + 1;
                if (slot) *slot = p;
            } else {
                pool->DoInsertValue(slot, p);
            }
            dst = p;
        } else {
            dst = (void*)((char*)*base + *cnt * size);
        }
        memset_(dst, 0, size);
        *cnt += 1;
        type = typeId;
    } else {
        dst = (void*)(*(uint*)(ctx + 8) + *(uint*)((char*)this + 0x18));
    }
    u8* f = (u8*)*(uint*)(type + 4);
    char appended = 0;
    if (*(int*)(f + 8) != -1) {
        uint off = 0;
        do {
            if ((*(uint*)(f + 0x20) & 4) == 0) {
                SP_sParseField((FieldDefFull*)f, args, dst);
            } else {
                if ((*(uint*)(f + 0x20) & 2) != 0)
                    SP_sAppendData(dst, (void*)*(uint*)(f + 0x1c), (FieldDefArg*)f);
                appended = 1;
            }
            off += 0x28;
            f = (u8*)(*(uint*)(type + 4) + off);
        } while (*(int*)(f + 8) != -1);
        if (appended) {
            void* p = gspAppDataGlobals_s00e4_ba40->mpParser_20;
            (*(void(__thiscall**)(void*, void*))(*(int*)p + 0x8c))(p, this);
            return;
        }
    }
    *(uint*)((char*)this + 8) -= 4;
}

// @ 0x00e4c8c0
void FUN_00e4c8c0(void)
{
    cSPAppDataGlobals_s00e4_ba40* g = (cSPAppDataGlobals_s00e4_ba40*)operator new[](0x58, g_allocSim, 0, 0, 0, 0);
    if (g != 0) {
        g->mPoolList_44.clear();
        g->mFieldMap_28.mAnchorL_04 = &g->mFieldMap_28.mAnchorL_04;
        g->mFieldMap_28.mAnchorR_08 = &g->mFieldMap_28.mAnchorL_04;
        g->mFieldMap_28.mRoot_0c   = 0;
        g->mFieldMap_28.mColor_10  = 0;
        g->mFieldMap_28.mnSize_14  = 0;
        g->mPoolList_44.mpBegin_00 = 0;
        g->mPoolList_44.mpEnd_04   = 0;
        g->mPoolList_44.mpCap_08   = 0;
    } else {
        g = 0;
    }
    gspAppDataGlobals_s00e4_ba40 = g;
    g->mpParser_20 = 0;
    (void)ZoneObjectNew(8, "App", 0, 0, 0, 0);
    void* ps = CreateParser();
    g->mpParser_20 = ps;
    (*(void(__thiscall**)(void*))(*(int*)ps))(ps);
    (*(void(__thiscall**)(void*))(*(int*)ps + 8))(ps);
    (*(void(__thiscall**)(void*, int))(*(int*)ps + 0x10))(ps, 0);
    FUN_00e4bd70();
    void* ms = SP::MessageServer();
    (*(void(__thiscall**)(void*, void*, int, int, int))(*(int*)ms + 0x28))(ms, (void*)FUN_00e4c330, 0, 0x4a4e97f, 0);
    FUN_00e82490();
}

// @ 0x00e4c9e0
void FUN_00e4c9e0()
{
    FUN_00e824d0();
    cCellAppData* g = (cCellAppData*)g_pCellAppData;
    if (g->mp20) {
        void* o = g->mp20;
        (*(void(__thiscall**)(void*))((char*)Vt(o) + 0xc))(o);
        o = g->mp20;
        (*(void(__thiscall**)(void*))((char*)Vt(o) + 4))(o);
        ((cCellAppData*)g_pCellAppData)->mp20 = 0;
    }
    void* ms = SP::MessageServer();
    (*(void(__thiscall**)(void*, int*, int, int))((char*)Vt(ms) + 0x30))(ms, (int*)0x00e4c330, 0x4a4e97f, 0xffffd8f1);
    FUN_00e4bb10();
    void* rm = SP::ResourceManager();
    (*(void(__thiscall**)(void*, int, void*, int))((char*)Vt(rm) + 0x44))(rm, 0, g_pCellAppData, 0);
    cCellAppData* g2 = (cCellAppData*)g_pCellAppData;
    void** it = g2->mpBegin44;
    while (it != g2->mpEnd48) {
        ((::MemPool*)g_lightCtx)->Release((int)(*(void**)it));
        ++it;
        g2 = (cCellAppData*)g_pCellAppData;
    }
    ((cObjectPool*)&gspAppDataGlobals_s00e4_ba40->mMap_04)->Destroy();
    cCellAppData* g3 = (cCellAppData*)g_pCellAppData;
    if (g3) {
        void* v = g3->mpBegin44;
        if (v && *(int*)((char*)v - 4)) operator delete[](v);
        cSPAppDataGlobals_s00e4_ba40* pGlobals = (cSPAppDataGlobals_s00e4_ba40*)g3;
        ((NukeTree*)&pGlobals->mFieldMap_28)->Nuke((NukeNode*)pGlobals->mFieldMap_28.mRoot_0c);
        pGlobals->mMap_04.SetSerializer();
        operator delete[](g3);
    }
}

void FUN_00e4c130(void* p);                 // 0x00e4c130
void FUN_00e4c440(void* s, void* p);        // 0x00e4c440
void FUN_00e4b470(void* s, void* p);        // 0x00e4b470
unsigned WStr_Format(wchar_t* out, const wchar_t* fmt, ...);  // 0x0041e050

// @ 0x00e4cad0
void* FUN_00e4cad0(const wchar_t* name, int line)
{
    (void)line;
    char* base = (char*)0x015a758c - 8;   // object at 0x15a7584
    void* a = (*(void*(__thiscall**)(void*))0x00b72160)(base);
    void* obj = (*(void*(__thiscall**)(void*, void*))0x00b72210)(base, a);
    unsigned h = EA::Hash::FNV1_String16(name, 0x811c9dc5, 1);
    *(unsigned*)((char*)obj + 4) = h;
    wchar_t buf1[6];
    buf1[0] = 0x67bac & 0xffff; buf1[1] = 0x67bac & 0xffff; buf1[2] = 0x67bae & 0xffff;
    void* dd = GetDataDir((void*)name);
    WStr_Format(buf1, L"%s%s", dd);
    wchar_t buf2[6];
    buf2[0] = 0x67bac & 0xffff; buf2[1] = 0x67bac & 0xffff; buf2[2] = 0x67bae & 0xffff;
    void* dd2 = GetDataDir((void*)name);
    WStr_Format(buf2, L"%s%sBinary/", dd2);
    if (FUN_00e4b870()) {
        void* v = FUN_00e4a9f0(buf2);
        *(void**)((char*)obj + 0xc) = v;
        FUN_00e4c130((void*)0);
        FUN_00e4c440(buf1, v);
        FUN_00e4b470(buf1, (void*)0);
    } else {
        *(void**)((char*)obj + 0xc) = 0;
    }
    *(void**)((char*)obj + 8) = FUN_00e4b6c0(buf1, *(void**)obj);
    return obj;
}
