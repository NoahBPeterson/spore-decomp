// src/game/SPGonzago/SPAudioAmbienceLayerManager.cpp -- migrated from slice(s) s00e9e750, s00e9e4f0, s00e9ed80, s00543590, s00e9fca0, s00e9e290 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioAmbienceLayerManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include "cSPUILayout.h"
#include <math.h>
#include <wchar.h>
#include "SP/cCameraManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cViewer.h"
#include <new.h>
#include <new>
#include "EA/Audio/ResponseCurve.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cObstacleManager.h"
#include "SP/ScratchSlots.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/EAString.h"
#include "EA/ArgScript/cCommandBase.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct cSPVector3;
namespace SP {
struct cTerrainMapSet {  // defined in SPTerrain/SPTerrainMapSet.cpp
    float GetHeightAt(cSPVector3 const&) const;  // 0x00f927c0
}; }
namespace eastl { struct rbtree_node_base; }
struct WString {  // defined in SPGonzago/SPCinematicManager.cpp
    void FreeBuffer();  // 0x004237d0
};
struct AmbienceTagList;
struct ObstaclePoint;
struct PointerVec;
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; } }
namespace SP { namespace Audio {
struct cAmbienceLayer {  // defined in SPAudio/SPAudioAmbienceLayer.cpp
    void UpdatePrimitives(float, int);  // 0x00a34ee0
    void BeginUpdate();  // 0x00a35c00
    void ProcessTags(AmbienceTagList*, float);  // 0x00a35c40
    bool Init();  // 0x00a36570
    void EndUpdate();  // 0x00a35d20
    bool Shutdown();  // 0x00a35f70
};
struct cAmbienceLayerManager {  // defined below in this file
    bool SetupLayers();  // 0x00e9fca0
};
} }
// C-linkage spelling used by src/game/SPAudio/_at_00a355e0.cpp (0x00a355e0)
extern "C" void __fastcall FUN_00a355e0(char* self, int edx_unused, int name);
// stand-in classes from the defining files, so both sides use the same decorated name
#pragma pack(push, 1)
struct cAmbienceLayer_s00a3_4ed0 { char pad[0x6c]; float field; float FUN_00a34ed0(); };
struct cAmbienceLayer_s00ed_4890 { char pad[0x20]; int field; void FUN_00ed4890(int); };
#pragma pack(pop)
namespace EA {
struct Stopwatch {  // defined in SPGonzago/SPAStar.cpp
    void Restart();  // 0x00571e80
    void Stop();  // 0x0093a2e0
}; }
namespace EA { namespace Allocator {
struct FixedAllocatorBase_s0092_6410 {  // defined in UTFSpore_Win32/EAFixedAllocator.cpp
    bool AddCore(EA::Allocator::CoreBlock_s0092_6410*, unsigned int);  // 0x00926650
}; } }
namespace EA {
struct LimitStopwatch {  // defined in UTFSpore_Win32/EAStopwatch.cpp
    void SetTimeLimit(unsigned int, bool);  // 0x0093a480
}; }
struct Vec3;
Vec3* CopyVec3Range(Vec3*, Vec3*, Vec3*);  // 0x007ec550
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern uint32_t gAmbCheatArg;    // 0x01487138  (arg to CheatManager::s1c)
extern void* g_vtbl_01487150;
extern void* g_vtbl_01487140;
extern void* g_vtbl_0148713c;

// ---- items of slice s00e9e290 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct cAmbienceTag {
    void*    mpVtbl;   // +0x00  (vtable slot 0, overwritten with a free-list link)
    void*    mpUnk4;   // +0x04
    uint32_t mKey8;    // +0x08  (rbtree key passed to FUN_00e9db10)
};
struct InnerVec {
    void** mpBegin;    // +0x00
    void** mpEnd;      // +0x04
    void** mpCap;      // +0x08
    void DoInsertValue(void** position, cAmbienceTag* const& value);  // 0x00ea9440, thiscall ret 8
};
struct CheatManager {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c(void* arg);
};
struct TagMapNode {
    uint8_t       pad00[0x14];
    cAmbienceTag* mpValue;   // +0x14
};
struct TagMap {
    uint32_t mUnk00;     // +0x00
    void*    mAnchor;    // +0x04  (end() sentinel; self-referential)
    void*    mRoot;      // +0x08
    void*    mRootNode;  // +0x0c  (passed to DoNukeSubtree)
    uint8_t  mUnk10;     // +0x10
    uint8_t  pad11[3];
    uint32_t mUnk14;     // +0x14
    void find(void* result, void* key);              // 0x00e5c780
    void Destroy() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mRootNode); }     // the inlined eastl::rbtree destructor body
};
struct Config {
    virtual void s0();
    virtual void Release();                          // vtable slot 1 -> [eax+4]
    virtual void s2();
};
struct SubObj {
    void* a; void* b; void* c; void* d; void* e;
};
struct RespCurve {
    void*   mBegin;      // +0x00
    void*   pad04[3];
    void*   mCap;        // +0x10
    uint8_t pad14[0x364 - 0x14];
};
struct FixedStr {
    char* mBegin;        // +0x00
    char* mEnd;          // +0x04
    char* mCap;          // +0x08
};
class cAmbLayer {
public:
    void*     mpVtbl;             // +0x00
    void*     mpVtbl4;            // +0x04
    void*     mpVtbl8;            // +0x08
    uint8_t   pad0c[4];           // +0x0c
    Config*   mpConfiguration;     // +0x10
    void*     mpAutoMsgHandler;    // +0x14
    uint32_t  mAutoMsg18;          // +0x18
    uint32_t  mAutoMsg1c;          // +0x1c
    uint32_t  mAutoMsg20;          // +0x20
    uint32_t  mAutoMsg24;          // +0x24
    int32_t   mNumCells;           // +0x28
    InnerVec** mMapBegin;          // +0x2c
    InnerVec** mMapEnd;            // +0x30
    InnerVec** mMapCap;            // +0x34
    uint8_t   pad38[8];            // +0x38..+0x3f
    void*     mViewIdxBegin;       // +0x40
    int32_t   mViewIdxEnd;         // +0x44
    int32_t   mViewIdxCap;         // +0x48
    uint8_t   pad4c[8];            // +0x4c..+0x53
    void*     mViewTagsBegin;      // +0x54
    int32_t   mViewTagsEnd;        // +0x58
    int32_t   mViewTagsCap;        // +0x5c
    uint8_t   pad60[8];            // +0x60..+0x67
    void*     mDynTagsBegin;       // +0x68
    int32_t   mDynTagsEnd;         // +0x6c
    int32_t   mDynTagsCap;         // +0x70
    uint8_t   pad74[0xc];          // +0x74..+0x7f
    TagMap    mIdToTagMap;         // +0x80..+0x97
    uint8_t   pad98[4];            // +0x98..+0x9b
    float     mOriginX;            // +0x9c
    float     mOriginY;            // +0xa0
    float     mOriginZ;            // +0xa4
    float     mRadius;             // +0xa8
    uint8_t   mbSphereChanged;     // +0xac
    uint8_t   padad[3];
    SubObj    mSubB0;              // +0xb0..+0xc3  (has a destructor)
    void*     mpC4;                // +0xc4
    uint8_t   padc8[0x24];         // +0xc8..+0xeb
    RespCurve mCurveA;             // +0xec
    RespCurve mCurveB;             // +0x450
    uint8_t   pad7b4[8];           // +0x7b4..+0x7bb
    FixedStr  mStr;                // +0x7bc
    uint8_t   pad7c8[4];           // +0x7c8..+0x7cb
    uint32_t  mFlags;              // +0x7cc

    // methods of this class (declaration-only; call sites are masked relocs)

    // functions reconstructed in this slice
    bool Shutdown();
    bool RemoveTag(uint tag);
    void DestroyCubeMap();
    bool FUN_00e9ed00(cAmbienceTag* p);
    void Destroy();                         // 0x00e9e3a0
};
extern uint32_t gAmbCheatArg;    // 0x01487138  (arg to CheatManager::s1c)
extern cAmbienceTag* gTagFreeListHead;   // 0x016c6a04
extern void* g_vtbl_01487150;
extern void* g_vtbl_01487140;
extern void* g_vtbl_0148713c;
// ---- items of slice s00e9e290 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cAmbienceTag* gTagFreeListHead;   // 0x016c6a04

// ---- items of slice s00e9fca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gPropId015a8b78 = 0xc656c01b;  // 0x015a8b78
typedef unsigned int uintptr_t;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct IWnd {
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
    PV                                            // 0x08
    virtual void* GetChild(uint id);              // 0x0c
    virtual IWnd* Slot10();                       // 0x10
    PV4 PV                                        // 0x14..0x24
    virtual void  Slot28(int a, int b);           // 0x28
    PV16 PV4                                      // 0x2c..0x78
    virtual void  Slot7c(int a, int b);           // 0x7c
    PV4 PV2                                       // 0x80..0x94
    virtual void  Slot98();                       // 0x98
    PV8 PV4                                       // 0x9c..0xc8
    virtual void  SlotCC(void** out);             // 0xcc
    virtual void  SlotD0(void** out);             // 0xd0
    PV4 PV                                        // 0xd4..0xe4
    virtual void  SlotE8(void* p);                // 0xe8
    PV                                            // 0xec
    virtual void* SlotF0(uint id, int a);         // 0xf0
    PV4                                           // 0xf4..0x100
    virtual void  Slot104(void* p);               // 0x104
    virtual void  Slot108(void* p);               // 0x108
};
struct IConfiguration {
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
    PV4 PV                                        // 0x08..0x18
    virtual void Slot1c(uint id, void** out);     // 0x1c
    PV2                                           // 0x20, 0x24
    virtual void Slot28(uint id, int* out);       // 0x28
    PV                                            // 0x2c
    virtual void Slot30(uint id, void** out);     // 0x30
};
struct AudioSystem {
    PV4 PV                                        // 0x00..0x10
    virtual bool Slot14(uint a, void** cfg, uint b);        // 0x14
    PV4 PV2                                       // 0x18..0x2c
    virtual void Slot30(void* id, uint hash, void** out);   // 0x30
    PV                                            // 0x34
    virtual void Slot38(uint a);                  // 0x38
    PV                                            // 0x3c
    virtual void Slot40(uint a, uint b);          // 0x40
    PV4 PV                                        // 0x44..0x54
    virtual void Slot58();                        // 0x58
};
struct AmbConfig {
    void*    mpBegin;                             // +0x00
    uint8_t  pad04[4];                            // +0x04
    void*    mpEnd;                               // +0x08
    uint8_t  pad0c[4];                            // +0x0c
    uint16_t mFlags;                              // +0x10
    uint16_t mCount;                              // +0x12
};
struct cAmbienceLayerManager {
    uint8_t         pad00[0x10];
    IConfiguration* mpConfiguration;              // +0x10
    uint8_t         pad14[0x14];                  // +0x14..+0x27
    int32_t         mNumCells;                    // +0x28
    uint8_t         pad2c[0xc0];                  // +0x2c..+0xeb
    uint8_t         mCurveA[0x364];               // +0xec (ResponseCurve)
    uint8_t         mCurveB[0x364];               // +0x450 (ResponseCurve)
    uint8_t         mItSamplePts[0x40];           // +0x7b4
};
extern "C" void*       GetSystemAT(void) throw(...);                       // 0x00a206f0
struct Thiscall {
    void  SetWindow(IWnd* w);                    // 0x00e9fe90 (cWindowPulse::SetWindow)
    void  SetMusicNote(void* m);                 // 0x00ea2d50 (cCityMusicNoteEditor::SetMusic)
    void  SetMusicLoad(void* m);                 // 0x00ea23a0 (cCityMusicLoadSave::SetMusic)
    void  ResetUndoBuffer();                     // 0x00eb10d0
    unsigned char FUN_00ead820();                // 0x00ead820 (returns char)
    unsigned char FUN_00ead840();                // 0x00ead840 (returns char)
    void  FUN_00ea3b50();                        // 0x00ea3b50 (cCityMusicNoteEditor::Update)
    void  FUN_00ea3420(int b);                   // 0x00ea3420 (RedrawMelody)
    void  FUN_00ea3120();                        // 0x00ea3120 (LoopMelody)
    void  SetSoundProperty(int v);               // 0x00ea3040
    void  FUN_0095ea30(void* vec);               // 0x0095ea30
};
// ---- items of slice s00e9fca0 end

// ---- items of slice s00543590 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern const wchar_t* gAttrTerm2;      // 0x013f3978  L"term"  (category handler copy)
extern const wchar_t* gAttrScheme;     // 0x013f397c  L"scheme"
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t*, wchar_t**, int);
#pragma intrinsic(wcscmp)
struct Alloc {                       // empty allocator: passed by reference (1-byte temp)
    char mDummy;
    Alloc() {}
};
struct String8 {                     // eastl::basic_string<char>: 0x10 bytes
    char* mpBegin;                   // +0x00
    char* mpEnd;                     // +0x04
    char* mpCapacity;                // +0x08
    char* mpAllocator;               // +0x0c
    void assign(const char* pBegin, const char* pEnd);   // 0x00454cb0
};
struct String16 {                    // eastl::basic_string<wchar_t>: 0x0c bytes
    wchar_t* mpBegin;                // +0x00
    wchar_t* mpEnd;                  // +0x04
    wchar_t* mpCapacity;             // +0x08
    String16(const wchar_t* p, const Alloc& a = Alloc());  // 0x0041df50 (by value: sret)
    ~String16() { ((WString*)this)->FreeBuffer(); }
};
struct LinkStringMap {               // vector_map<unsigned int, String8, less<unsigned int>>
    String8* mpBegin;                // +0x00
    String8* mpEnd;                  // +0x04
    String8* mpCapacity;             // +0x08
    String8* op_index(const void* key);                    // 0x00546930
};
struct TagList {                     // vector<String16>
    String16* mpBegin;               // +0x00
    String16* mpEnd;                 // +0x04
    String16* mpCapacity;            // +0x08
    void push_back(const String16& v);                     // 0x00546a60
};
struct UintList {                    // vector<unsigned long>
    unsigned long* mpBegin;          // +0x00
    unsigned long* mpEnd;            // +0x04
    unsigned long* mpCapacity;       // +0x08
    void push_back(const unsigned long& v);                // 0x00546b00
};
struct AtomEntry40 {
    char mPad00[0x8c];
    LinkStringMap mLinkMap;          // +0x8c
    char mPad98[0x10];
    String8 mThumbLink;              // +0xa8
    String8 mAssetLink;              // +0xb8
    unsigned int mnAssetType;        // +0xc8
    char mPadCC[0x14];
    TagList mTags;                   // +0xe0
    char mPadEC[0x0c];
    UintList mUintList;              // +0xf8
};
struct AtomDocument40 {
    char mPad00[0x50];
    String8 mSelfLink;               // +0x50
};
namespace EA {
template <typename T>
class AutoRefCount_s0054_3590 {
 public:
    T* mpObject;                     // +0x00
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
struct AtomParser_s00542980 {
    char mPad00[0x20];
    EA::AutoRefCount_s0054_3590<AtomDocument40> mpDocument;  // +0x20
    bool mbInDoc;                                 // +0x24
    char mPad25[3];
    AtomEntry40* mpCurEntry;                      // +0x28

    void FUN_00543b90(int* attrs);
    void FUN_00543bb0(int* attrs);
    void FUN_00543bd0(int* attrs);
    void FUN_00543bf0(int* attrs);
    void FUN_00543590(int* attrs);
    void StartCategory(int* attrs);
    void FUN_00543c10(int* attrs, int mode);
};
// ---- items of slice s00543590 end

// ---- items of slice s00e9ed80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);              // 0x011e0744
extern "C" char kEastlAllocFile;                            // 0x013ebb38
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector3Vec {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    uint32_t mAllocator;
    Vector3* erase(Vector3* first, Vector3* last);               // 0x009e0480, thiscall ret 8
    void DoInsertValue(Vector3* pos, const Vector3& v);          // 0x00e9e620, thiscall ret 8
    void push_back(const Vector3& v)
    {
        if (mpEnd < mpCapacity) {
            ::new ((void*)mpEnd) Vector3(v);
            ++mpEnd;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
extern const Vector3 kZeroVector;                                // 0x016c6964
template <class T> struct SPVec4
{
    T* mpBegin;                                          // +0x00
    T* mpEnd;                                            // +0x04
    T* mpCapacity;                                       // +0x08
    void DoInsertValue(T* pos, const T* pValue);         // 0x00ea9440 (ret 8)
    void resize(int n);                                  // 0x00eb0230 (ret 4)
    void push_back(const T v)
    {
        if (mpEnd < mpCapacity)
        {
            T* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot != 0)
                *slot = v;
        }
        else
        {
            DoInsertValue(mpEnd, &v);
        }
    }
};
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete[](void* p);                                                  // 0x00f47380
struct cAmbienceTag_s00e9_ed80
{
    uint32_t    mFlags;                                  // +0x00 (free-list link while free)
    uint32_t    mType;                                   // +0x04
    RwVector3  mPosition;                               // +0x08
    uint32_t    mInstanceId;                             // +0x14
};
struct FixedAllocator
{
};
FixedAllocator g_tagAllocator;                    // [0x016c69f4]
struct TagNode
{
    uint32_t pad00[5];                                   // +0x00 (parent/child/colour)
    cAmbienceTag_s00e9_ed80* mpValue;                               // +0x14
};
struct TagTree
{
    TagNode* mpAnchor;                                   // +0x00
    TagNode* mAnchor;                                    // +0x04 (end() is its address)
    void find(TagNode** pOut, const uint32_t* pKey);     // 0x00e5c780 (ret 8)
};
struct ResponseCurve
{
    uint8_t pad[0x364];                                  // +0x000 (fixed data array)
};
struct cAmbienceLayerManager_s00e9_ed80;
struct IHandler
{
    virtual void v00();                                  // +0x00 (activate)
    virtual void v04();                                  // +0x04 (release)
    virtual void v08();                                  // +0x08 (addref)
    virtual void v0c();                                  // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual float Test(void* p);                         // +0x20 (ret 4)
    virtual void v24();
    virtual void v28();
    virtual void Release();                              // +0x2c
};
typedef IHandler** IHandlerSlot;
class cAmbienceLayer : public IHandler
{
public:
    float x, y, z;                                       // +0x04 sampled position
};
cAmbienceLayer* __fastcall cAmbienceLayer_operatorNew(void* p);   // 0x00a35aa0
struct AmbienceCell                                      // one cell of the ambience cube map
{
    int mColumn;                                         // +0x00
    int mRow;                                            // +0x04
    int mFace;                                           // +0x08
};
class cAmbienceLayerManager_s00e9_ed80
{
public:
    uint8_t  pad00[0x28];                                // +0x00
    int32_t  mnCubeMapSize;                              // +0x28
    SPVec4<uint8_t*> mCubeMapFaces;                      // +0x2c
    uint8_t  pad38[0x40 - 0x38];                         // +0x38
    SPVec4<AmbienceCell> mAmbientViewCells;              // +0x40
    uint8_t  pad4c[0x54 - 0x4c];                         // +0x4c
    SPVec4<cAmbienceTag_s00e9_ed80*> mAmbientViewTags;              // +0x54
    uint8_t  pad60[0x68 - 0x60];                         // +0x60
    SPVec4<cAmbienceTag_s00e9_ed80*> mDynamicViewTags;              // +0x68 (end at 0x6c is the generation cursor)
    uint8_t  pad74[0x7c - 0x74];                         // +0x74
    cAmbienceTag_s00e9_ed80**  mDynamicViewTagsIterator;            // +0x7c  (dynamic tag slot cursor)
    TagTree  mIdToTagMap;                                // +0x80
    uint8_t  pad88[0x9c - 0x88];                         // +0x88
    Vector3  mCentre;                                    // +0x9c  (ambient sphere centre)
    float    mfMaxLayerDistance;                         // +0xa8
    uint8_t  mbDirty;                                    // +0xac
    uint8_t  padad[0xb0 - 0xad];                         // +0xad
    SPVec4<cAmbienceLayer*> mLayers;                     // +0xb0
    uint8_t  padbc[0xc4 - 0xbc];                         // +0xbc
    Vector3Vec mSamplePoints;                            // +0xc4  (SamplePoints::mPoints)
    uint8_t  padd4[0xd8 - 0xd4];                         // +0xd4
    float    mfSampleRadius;                             // +0xd8
    int32_t  mnSamplePoints;                             // +0xdc
    float    mfRingRadius;                               // +0xe0
    float    mfRingStep;                                 // +0xe4
    uint32_t mModificationCount;                         // +0xe8
    ResponseCurve mCurveSampleRadius;                    // +0xec
    ResponseCurve mCurveDistanceBetween;                 // +0x450
    uint8_t  pad474[0x7cc - 0x7b4];                      // +0x7b4
    uint32_t mStateFlags;                                // +0x7cc  (bit0 busy, bit1 no planet, bit2 game mode)
    uint32_t mPhase;                                     // +0x7d0
    RwVector3* mItSamplePts;                            // +0x7d4
    RwVector3* mItSamplePtsEnd;                         // +0x7d8

    void  InsertDynamicTag(cAmbienceTag_s00e9_ed80*** pSlot, const RwVector3* pPos, uint32_t id);  // @ 0x00e9f3d0
    void  GenerateDynamicAmbienceTags();                                                // @ 0x00e9f480
    void  Update(float dt);                                                             // @ 0x00e9f770
    bool  InsertTag(uint32_t key, float x, float y, float z, uint32_t id);              // @ 0x00e9f9c0
    bool  FUN_00e9faa0(const char* name);                                               // @ 0x00e9faa0
    void  ResetCubeMap();                                                               // @ 0x00e9fbc0
    void  AddFaceToAmbienceView(int face);                                              // inlined in 0x00e9ea40
    void  BuildCurrentAmbienceView();                                                   // @ 0x00e9ea40
    void  SamplePointsRebuild();                                                        // 0x00e9ed80
};
struct IObject
{
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
    virtual void Slot8();
    virtual void SlotC();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual float Test(const RwVector3* p);              // +0x20 (ret 4)
};
struct IEff
{
    PV16 PV16 PV2 PV
    virtual IObject* Get(uint32_t name, int zero);       // +0x8c (ret 8)
};
class cTerrainMapSet
{
public:
    uint8_t  pad00[0x34];                                // +0x00
    float    mfRadius;                                   // +0x34
    float    mfMaxHeight;                                // +0x38
    float    mfWaterHeight;                              // +0x3c
    float    mfWaterDelta;                               // +0x40
    float    mfBeachHeight;                              // +0x44
};
struct cTerrainSample
{
    uint8_t  pad00[0x38];                                // +0x00
    float    mfX;                                        // +0x38
    float    mfY;                                        // +0x3c
    float    mfZ;                                        // +0x40
    uint8_t  pad44[4];                                   // +0x44
    float    mfRadius;                                   // +0x48
};
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* p); };  // 0x00b7e3e0, defined in SPPlanetModel.cpp
class cPlanetSurface
{
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cTerrainMapSet* GetMap();                    // +0x0c (ret 0)
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual float Test(const RwVector3* p);             // +0x20 (ret 4)
};
struct PlanetModelT
{
    uint8_t  pad00[0x24];                                // +0x00
    cPlanetSurface* mpSurface;                           // +0x24
    bool IsUnderWater(const RwVector3* pSample) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)pSample); }
};
struct SampleVec
{
    cTerrainSample** mpBegin;                            // +0x00
    cTerrainSample** mpEnd;                              // +0x04
    cTerrainSample** mpCapacity;                         // +0x08
    uint8_t          pad0c[8];                           // +0x0c
    uint32_t         mnGuard;                            // +0x14 (0 => inline buffer)
    cTerrainSample*  mBuffer[256];                       // +0x18
    SampleVec()
    {
        mnGuard = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 256;
    }
    ~SampleVec()
    {
        if (mpBegin != 0 && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct cObMgr_s00e9_f480 {
};
struct LARGE_INTEGER_T { __int64 QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER_T* p);   // kernel32
struct EAStopwatch
{
    uint8_t pad00[0x18];                                 // +0x00
    LARGE_INTEGER_T mDeadline;                           // +0x18 (QPC deadline)
    void ctor(int units, bool b);
};
static __forceinline cAmbienceTag_s00e9_ed80* AcquireTag()
{
    do
    {
        cAmbienceTag_s00e9_ed80* tag = (cAmbienceTag_s00e9_ed80*)gTagFreeListHead;
        if (tag != 0)
        {
            gTagFreeListHead = (cAmbienceTag*)tag->mFlags;
            tag->mFlags = 0;
            tag->mType = 0;
            tag->mInstanceId = 0;
            return tag;
        }
    } while (((EA::Allocator::FixedAllocatorBase_s0092_6410*)&g_tagAllocator)->AddCore(0, 0));
    return 0;
}
struct PtrVec100
{
    void** mpBegin;                                      // +0x00
    void** mpEnd;                                        // +0x04
    void** mpCapacity;                                   // +0x08
    uint32_t mPad0c;                                     // +0x0c
    uint32_t mPad10;                                     // +0x10
    PtrVec100() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
// ---- items of slice s00e9ed80 end

// ---- items of slice s00e9e4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Element12 {
    int a, b, c;
};
template <typename T>
__forceinline T* copy_backward(T* first, T* last, T* result)
{
    while (last != first)
        *--result = *--last;
    return result;
}
struct Vector12 {
    Element12* mBegin;
    Element12* mFinish;
    Element12* mEnd;

    void insert(Element12* pos, const Element12& value);
};
__forceinline Element12* DoAllocate(int n)
{
    return n ? (Element12*)operator new[](n * sizeof(Element12), "Simulator", 0,
                                         0, "Vector12", 209)
             : 0;
}
// ---- items of slice s00e9e4f0 end

// ---- items of slice s00e9e750 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_ambCurveConst = 10.0f;     // 0x01473c70
float g_ambOriginX = 0.0f;              // 0x016c6964
float g_ambOriginY = 0.0f;              // 0x016c6968
float g_ambOriginZ = 0.0f;              // 0x016c696c
static const float g_ambFreqConst = 2.0f;            // 0x01470f1c
typedef unsigned char u8;
struct __declspec(novtable) AmbPrimaryBase {
    virtual void p0() = 0;
    virtual void p1() = 0;
};
struct AmbListenerBase {
    virtual void l0() = 0;
    virtual void l1() = 0;
};
struct AmbEventModifier {
    virtual void e0() = 0;
    int  mZero;                         // +0x0c in the complete object
    AmbEventModifier() : mZero(0) {}
};
struct RespCurve_s00e9_e750 {
    void* mBegin;                       // +0x00  inline buffer / heap block
    void* pad04[3];
    void* mCap;                         // +0x10
    u8    pad14[0x364 - 0x14];
    RespCurve_s00e9_e750();                        // 0x00a1aa50 (declared only)
};
struct RBNodeBase {
    RBNodeBase* mpNodeRight;            // +0x00
    RBNodeBase* mpNodeLeft;             // +0x04
    RBNodeBase* mpNodeParent;           // +0x08
    char        mColor;                 // +0x0c (kRBTreeColorRed == 0)
};
struct EmptyAlloc {};
class TagMap_s00e9_e750 {
public:
    uint32_t   mUnk00;                  // +0x00 (part of the map, untouched)
    RBNodeBase mAnchor;                 // +0x04
    uint32_t   mnSize;                  // +0x14
    EmptyAlloc mAllocator;              // +0x18 (empty, no store)

    TagMap_s00e9_e750();
    void reset();
};
inline TagMap_s00e9_e750::TagMap_s00e9_e750() : mAnchor(), mnSize(0) {
    reset();
}
inline void TagMap_s00e9_e750::reset() {
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;           // kRBTreeColorRed
    mnSize               = 0;
}
extern wchar_t gEmptyString16[];
struct FixedStr_s00e9_e750 {
    char* mBegin;                       // +0x00
    char* mEnd;                         // +0x04
    char* mCap;                         // +0x08

    FixedStr_s00e9_e750() {
        mBegin = ((char*)gEmptyString16);
        mEnd = ((char*)gEmptyString16);
        mCap = ((char*)gEmptyString16) + 1;
    }
};
struct AmbCurveParams {
    float    mD8;                       // +0x00 (0xd8)
    uint32_t mDC;                       // +0x04 (0xdc)
    float    mE0;                       // +0x08 (0xe0)
    float    mE4;                       // +0x0c (0xe4)
    uint32_t mE8;                       // +0x10 (0xe8)

    AmbCurveParams();
};
inline AmbCurveParams::AmbCurveParams() {
    mD8 = 0.0f;
    float c = g_ambCurveConst;
    mDC = 0;
    mE0 = c;
    mE4 = c;
    mE8 = 0;
}
class cAmbienceLayerManager_s00e9_e750 : public AmbPrimaryBase, public AmbListenerBase, public AmbEventModifier {
public:
    uint32_t  m10;                      // +0x10
    uint32_t  m14;                      // +0x14
    uint32_t  m18;                      // +0x18
    uint32_t  m1c;                      // +0x1c
    uint32_t  m20;                      // +0x20
    uint32_t  m24;                      // +0x24
    uint32_t  m28;                      // +0x28
    uint32_t  m2c;                      // +0x2c
    uint32_t  m30;                      // +0x30
    uint32_t  m34;                      // +0x34
    u8        pad38[8];                 // +0x38..+0x3f (not touched here)
    void*     mViewIdxBegin;            // +0x40
    int32_t   mViewIdxEnd;              // +0x44
    int32_t   mViewIdxCap;              // +0x48
    u8        pad4c[8];                 // +0x4c..+0x53
    void*     mViewTagsBegin;           // +0x54
    int32_t   mViewTagsEnd;             // +0x58
    int32_t   mViewTagsCap;             // +0x5c
    u8        pad60[8];                 // +0x60..+0x67
    void*     mDynTagsBegin;            // +0x68
    int32_t   mDynTagsEnd;              // +0x6c
    int32_t   mDynTagsCap;              // +0x70
    u8        pad74[0xc];               // +0x74..+0x7f
    TagMap_s00e9_e750    mIdToTagMap;              // +0x80..+0x9b
    float     mOriginX;                 // +0x9c
    float     mOriginY;                 // +0xa0
    float     mOriginZ;                 // +0xa4
    float     mRadius;                  // +0xa8
    u8        mbSphereChanged;          // +0xac
    u8        padad[3];
    void*     mpB0;                     // +0xb0
    void*     mpB4;                     // +0xb4
    void*     mpB8;                     // +0xb8
    u8        padbc[8];                 // +0xbc..+0xc3 (initialised by a sub-object)
    void*     mpC4;                     // +0xc4
    uint32_t  mC8;                      // +0xc8
    uint32_t  mCC;                      // +0xcc
    u8        padd0[8];                 // +0xd0..+0xd7
    AmbCurveParams mCurveParams;        // +0xd8..+0xeb
    RespCurve_s00e9_e750 mCurveA;                  // +0xec
    RespCurve_s00e9_e750 mCurveB;                  // +0x450
    float     mFreq;                    // +0x7b4
    u8        mb7b8;                    // +0x7b8
    u8        pad7b9[3];
    FixedStr_s00e9_e750  mStr;                     // +0x7bc
    uint32_t  mPad7c8;                  // +0x7c8 (not touched here)
    uint32_t  mFlags;                   // +0x7cc
    uint32_t  m7d0;                     // +0x7d0

    cAmbienceLayerManager_s00e9_e750();            // 0x00e9e750
};
// ---- items of slice s00e9e750 end

// ---- items moved from slice s00e9d300 begin (ambience layer manager cube-map/tag helpers)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern const float kHalfF_s00e9_db10;    // 0x01471064 (0.5f)
extern const float kOneF_s00e9_db10;     // 0x01485720 (1.0f)
extern const float kZeroF_s00e9_db10;    // 0x01485378 (0.0f)
struct cAmbienceTag_s00e9_dd80 { uint32_t mFlags; };         // +0x00
struct cAmbienceLayer_s00e9_dd20                             // element of the +0xb0 layer array
{
    virtual void v00();
    virtual void v01();
    virtual void Deactivate();                    // +0x08
    virtual void Release();                       // +0x0c
    virtual void v04();
    virtual void v05();
    int  GetGameMode();                           // 0x00a42730
    void Stop();                                  // 0x00a34eb0
    bool Shutdown() { return ((SP::Audio::cAmbienceLayer*)this)->Shutdown(); }
};
struct cAmbienceObject_s00e9_dcc0                 // per-cube-face entry (direction at +0x08)
{
    void*     mpVtbl;                             // +0x00
    uint32_t  mId;                                // +0x04
    Vector3   mDirection;                         // +0x08
};
struct cObjectVector_s00e9_dcc0 { cAmbienceObject_s00e9_dcc0** mpBegin; cAmbienceObject_s00e9_dcc0** mpEnd; };
struct cLayerVector_s00e9_ddc0
{
    cAmbienceLayer_s00e9_dd20** mpBegin;          // +0x00
    cAmbienceLayer_s00e9_dd20** mpEnd;            // +0x04
    void ClearAndFree();                          // 0x00e9ddc0
};
class cAmbienceLayerManager_s00e9_db10
{
public:
    uint8_t pad00[0x28];                          // +0x00..+0x27
    int              mNumSamplePoints;            // +0x28
    cObjectVector_s00e9_dcc0** mpFaceLists;       // +0x2c
    uint8_t pad30[0x68 - 0x30];                   // +0x30..+0x67
    cAmbienceTag_s00e9_dd80** mTagArrayBegin;     // +0x68
    cAmbienceTag_s00e9_dd80** mTagArrayEnd;       // +0x6c
    uint8_t pad70[0x7c - 0x70];                   // +0x70..+0x7b
    cAmbienceTag_s00e9_dd80** mTagIterator;       // +0x7c
    uint8_t pad80[0xb0 - 0x80];                   // +0x80..+0xaf
    cAmbienceLayer_s00e9_dd20** mLayersBegin;     // +0xb0
    cAmbienceLayer_s00e9_dd20** mLayersEnd;       // +0xb4
    uint8_t padB8[0xc4 - 0xb8];                   // +0xb8..+0xc3
    cAmbienceTag_s00e9_dd80** mActiveTagsBegin;   // +0xc4
    cAmbienceTag_s00e9_dd80** mActiveTagsEnd;     // +0xc8
    uint8_t padCC[0x7d4 - 0xcc];                 // +0xcc..+0x7d3
    cAmbienceTag_s00e9_dd80** mTagRangeBegin;     // +0x7d4
    cAmbienceTag_s00e9_dd80** mTagRangeEnd;       // +0x7d8

    int   GetCubeFace(const Vector3* dir);        // 0x00e9db10
    bool  RemoveObject(cAmbienceObject_s00e9_dcc0* obj);  // 0x00e9dcc0
    cAmbienceLayer_s00e9_dd20* FindLayerForMode(int mode); // 0x00e9dd20
    void  GenerateDynamicAmbienceTagsBegin();      // 0x00e9dd80
    void  DestroyLayers();                         // 0x00e9e220
};
// ---- items moved from slice s00e9d300 end

// ---- items moved from slice s00e9d300 begin (manager messaging, cheat and message handling)
struct cMessageSource_s00e9_da00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
};
class cAmbienceMessageHandler_s00e9_da00 {
public:
    virtual bool HandleMessage(uint32_t msgId, void* msg);   // 0x00e9dfa0 (ret 8)
};
struct cMessageServer_s00e9_da00 {
    PV4 PV4
    virtual void v20();
    virtual void Subscribe(void* target, uint32_t id);   // +0x24 (ret 8)
};
struct ResponseCurve_s00e9_da00 {                                          // EA::Audio::ResponseCurve
    float GetOutputValue(float in) const { return ((const EA::Audio::ResponseCurve*)this)->GetOutputValue(in); }
};
class cAmbienceLayerManager_s00e9_da00 : public cMessageSource_s00e9_da00, public cAmbienceMessageHandler_s00e9_da00 {
public:
    virtual void Enable(bool enabled);                    // +0x10 (0x00e9da00)
    virtual void OnStartup();                             // +0x14
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual bool ShowPosition(void* obj, float x, float y, float z, void* owner);  // +0x28
    virtual bool SetTagValue(int value);                  // +0x2c

    float GetAmbientSphereRadius();                       // 0x00e9da20
    void  SetSamplePosition(const Vector3* p);            // 0x00e9da50
    bool  StopLayerForMode(int mode);                     // 0x00e9dac0
    bool  Startup();                                      // 0x00e9df00

    uint32_t pad08[3];
    cMessageServer_s00e9_da00* mpMsgServer;               // +0x14
    void*            mpMsgTarget;                         // +0x18
    const uint32_t*  mpMsgIds;                            // +0x1c
    int              mnMsgIdCount;                        // +0x20
    int              mnMsgPriority;                       // +0x24
    int              mNumSamplePoints;                    // +0x28
    cObjectVector_s00e9_dcc0** mpFaceLists;               // +0x2c
    uint32_t pad30[0x38 / 4];
    cAmbienceTag_s00e9_dd80** mTagArrayBegin;             // +0x68
    cAmbienceTag_s00e9_dd80** mTagArrayEnd;               // +0x6c
    uint32_t pad70[3];
    cAmbienceTag_s00e9_dd80** mTagIterator;               // +0x7c
    uint32_t pad80[7];
    Vector3          mSamplePosition;                     // +0x9c
    uint32_t padA8[1];
    bool             mbPositionChanged;                   // +0xac
    uint8_t padAD[3];
    cAmbienceLayer_s00e9_dd20** mLayersBegin;             // +0xb0
    cAmbienceLayer_s00e9_dd20** mLayersEnd;               // +0xb4
    uint32_t padB8[3];
    cAmbienceTag_s00e9_dd80** mActiveTagsBegin;           // +0xc4
    cAmbienceTag_s00e9_dd80** mActiveTagsEnd;             // +0xc8
    uint32_t padCC[3];
    float            mfSampleRadius;                      // +0xd8
    uint32_t padDC[4];
    ResponseCurve_s00e9_da00 mRadiusCurve;                // +0xec
    uint32_t padF0[0x1b2];                                // +0xf0..+0x7b8
    bool             mbDebugDraw;                         // +0x7b8
    uint8_t pad7B9[0x10];
    uint32_t         mEnableFlags;                        // +0x7cc
    uint32_t pad7D0[1];
    cAmbienceTag_s00e9_dd80** mTagRangeBegin;             // +0x7d4
    cAmbienceTag_s00e9_dd80** mTagRangeEnd;               // +0x7d8
};

struct cAudioSystem_s00e9_de00 {
    PV4 PV4
    virtual void v20();
    virtual cAmbienceLayerManager_s00e9_da00* GetAmbienceLayerManager();   // +0x24
};
class cArguments_s00e9_de00 {
public:
    bool HasFlag(const char* name) { return ((EA::ArgScript::cArguments*)this)->HasFlag(name); }
    bool HasArgument(const char* name);                                // 0x00837ee0 (ret 4)
    char const* const* OptionArguments(const char* name, int* count, int min, int max)
    {
        return ((EA::ArgScript::cArguments*)this)->OptionArguments(name, count, min, max);
    }
};
class cCommandBase_s00e9_de00 {
public:
    cCommandBase_s00e9_de00();                                // 0x0083c800
    virtual void Execute(cArguments_s00e9_de00* args);        // +0x00
};
class cAmbienceCheat_s00e9_de00 : public cCommandBase_s00e9_de00 {
public:
    void Execute(cArguments_s00e9_de00* args);                // 0x00e9de00
};

#define VIRT4_s00e9_dfa0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct cPTypeParam_s00e9_dfa0;
struct cAudioSystemBase_s00e9_dfa0 {
    VIRT4_s00e9_dfa0(a) VIRT4_s00e9_dfa0(b) VIRT4_s00e9_dfa0(c) VIRT4_s00e9_dfa0(d) VIRT4_s00e9_dfa0(e)
    virtual bool ResolveParam(void* source, cPTypeParam_s00e9_dfa0* param);   // +0x14
};
#undef VIRT4_s00e9_dfa0
struct cAudioParamInterface_s00e9_dfa0 {
    virtual void v00();
    virtual void Release();                               // +0x04
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual bool GetSourceValue(void* handle, void* out);  // +0x2c
    virtual void v0c(); virtual void v0d();
    virtual bool GetMixValue(void* handle, void* out);     // +0x34
};
struct cAutoRefSlot_s00e9_dfa0 {
    cAudioParamInterface_s00e9_dfa0* mpObject;             // +0x00
    cPTypeParam_s00e9_dfa0* AsPPTypeParam(uint32_t typeId);  // 0x00a16f40 (ret 4)
};
struct cAudioParamPair_s00e9_dfa0 { void* mpFirst; void* mpSecond; void* mpThird; };
struct PlanetModel_s00b7_ec40 { bool GetIsPlanetLoaded(); };  // defined in SPGonzago/SmallFunctions.cpp
struct cPlanetModel_s00e9_dfa0 {
    bool IsReady() { return ((PlanetModel_s00b7_ec40*)this)->GetIsPlanetLoaded(); }
    void DirectionToSurfacePosition(Vector3* out, const Vector3* dir);  // 0x00b815a0 (ret 8)
};
struct cAmbienceMessage_s00e9_dfa0 {                      // message payload
    uint32_t pad00[4];
    void*    mpSource;                             // +0x10
    uint32_t pad14;
    void*    mpOwner;                              // +0x18
    uint32_t pad1c[5];
    float    mfX;                                  // +0x30
    uint32_t pad34;
    float    mfY;                                  // +0x38
    uint32_t pad3c;
    float    mfZ;                                  // +0x40
    uint32_t pad44[(0x88 - 0x44) / 4];
    uint32_t mFlags;                               // +0x88
};
extern const uint32_t kAmbienceMsgIds[14];   // 0x01487100
extern void* g_015a8b70;                     // audio parameter source handle
extern void* g_015a8b6c;                     // audio parameter expected id
extern void* g_015a8b74;                     // audio parameter source handle 2
// ---- items moved from slice s00e9d300 end (messaging)

// ---- items moved from slice s00e9e8f0 begin (eastl AutoRefCount vector insert)
struct IUnknown32_s00e9_e8f0 {
    virtual void v00();
    virtual void v04();
    virtual void AddRef();      // +0x08
    virtual void Release();     // +0x0c
};
template <typename T>
class AutoRefCount_s00e9_e8f0 {
public:
    AutoRefCount_s00e9_e8f0(const AutoRefCount_s00e9_e8f0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s00e9_e8f0& operator=(const AutoRefCount_s00e9_e8f0& x) { return operator=(x.mpObject); }
    AutoRefCount_s00e9_e8f0& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* mpObject;
};
typedef AutoRefCount_s00e9_e8f0<IUnknown32_s00e9_e8f0> value_type_s00e9_e8f0;
extern "C" value_type_s00e9_e8f0* copy_backward_ref(value_type_s00e9_e8f0* first, value_type_s00e9_e8f0* last, value_type_s00e9_e8f0* destEnd);  // 0x00662870
inline value_type_s00e9_e8f0* MoveElements_s00e9_e8f0(value_type_s00e9_e8f0* first, value_type_s00e9_e8f0* last, value_type_s00e9_e8f0* dest)
{
    return (value_type_s00e9_e8f0*)memcpy(dest, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}
struct RefVector_s00e9_e8f0 {
    value_type_s00e9_e8f0* mpBegin;
    value_type_s00e9_e8f0* mpEnd;
    value_type_s00e9_e8f0* mpCapacity;

    size_t GetNewCapacity(size_t n) { return (n > 0) ? (2 * n) : 1; }
    value_type_s00e9_e8f0* DoAllocate(size_t n)
    {
        return n ? (value_type_s00e9_e8f0*)operator new[](n * sizeof(value_type_s00e9_e8f0), "EASTL", 0, 0, "EASTL/allocator.h", 0xd1) : 0;
    }
    void DoInsertValue(value_type_s00e9_e8f0* position, const value_type_s00e9_e8f0& value);
};
// ---- items moved from slice s00e9e8f0 end

// The tag string as the category handler builds it: the full 0x10-byte string (three pointers and the
// allocator), built from a null-terminated string with a default allocator argument.
struct TagString_s0054_39d0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    TagString_s0054_39d0(const wchar_t* p, const Alloc& a = Alloc());      // 0x0041df50
    ~TagString_s0054_39d0();                                               // 0x004237d0
};
// defined in SPBake/_at_00540000.cpp
namespace s00547e90 { struct WStr_547e90; }
namespace s00546160 {
struct WStrVec_547e90 { void push_back(const s00547e90::WStr_547e90& value); };     // 0x00546a60
}

// @ 0x005439d0
// Atom <category>: reads the term and scheme attributes, then files the term by the scheme's hash, as a tag
// string or as a hexadecimal id. The local names give retail's stack slots: the unoptimized build orders
// locals by a hash of their names.
void AtomParser_s00542980::StartCategory(int* attrs)
{
    if (mpCurEntry != 0) {
        const wchar_t** p = (const wchar_t**)attrs;
        const wchar_t* pszTerm;
        unsigned int nScheme;
        while (*p != 0) {
            const wchar_t* key = *p++;
            const wchar_t* value = *p++;
            if (wcscmp(key, gAttrTerm2) == 0)
                pszTerm = value;
            else if (wcscmp(key, gAttrScheme) == 0)
                nScheme = EA::Hash::FNV1_String16(value, 0x811c9dc5, 1);
        }
        // Retail reserves 0x20 more bytes here that nothing touches. They match the locals of the four
        // callees below (string constructor 4, string push_back 8, string destructor 12, integer push_back 8),
        // which are inline in retail's headers but were not expanded.
        ScratchSlots<8>();
        switch (nScheme) {
        case 0x326cb657:
            ((s00546160::WStrVec_547e90*)&mpCurEntry->mTags)->push_back(*(const s00547e90::WStr_547e90*)&TagString_s0054_39d0(pszTerm));
            break;
        case 0x9a5acf10:
            mpCurEntry->mUintList.push_back(wcstoul(pszTerm, 0, 0x10));
            break;
        default:
            break;
        }
    }
}

// @ 0x00e9da00
void cAmbienceLayerManager_s00e9_da00::Enable(bool enabled)
{
    if (enabled)
        mEnableFlags &= ~8u;
    else
        mEnableFlags |= 8u;
}

// @ 0x00e9da20
float cAmbienceLayerManager_s00e9_da00::GetAmbientSphereRadius()
{
    return mRadiusCurve.GetOutputValue(mfSampleRadius);
}
extern "C" char g_13ec47c[];

// returns the shared empty string at 0x013ec47c (mov eax, imm32; ret 4)
// @ 0x00e9da40
const char* __stdcall FUN_00e9da40(int) { return g_13ec47c; }

// @ 0x00e9da50
void cAmbienceLayerManager_s00e9_da00::SetSamplePosition(const Vector3* p)
{
    mbPositionChanged = mSamplePosition.x != p->x
                     || mSamplePosition.y != p->y
                     || mSamplePosition.z != p->z;
    mSamplePosition = *p;
}

// @ 0x00e9dac0
bool cAmbienceLayerManager_s00e9_da00::StopLayerForMode(int mode)
{
    cAmbienceLayer_s00e9_dd20** end = mLayersEnd;
    for (cAmbienceLayer_s00e9_dd20** it = mLayersBegin; it != end; ++it)
    {
        cAmbienceLayer_s00e9_dd20* layer = *it;
        if (layer->GetGameMode() == mode)
        {
            layer->Stop();
            return true;
        }
    }
    return false;
}

// @ 0x00e9db10
int cAmbienceLayerManager_s00e9_db10::GetCubeFace(const Vector3* dir)
{
    const int n = mNumSamplePoints;
    const float half = (float)n * 0.5f;
    const float ax = fabsf(dir->x);
    const float ay = fabsf(dir->y);
    const float az = fabsf(dir->z);
    int i;
    int j;
    int face;

    if (az >= ax && az >= ay) {
        i = SseTruncToInt((dir->x / dir->z + 1.0f) * half);
        j = SseTruncToInt((dir->y / az + 1.0f) * half);
        face = (dir->z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        i = SseTruncToInt((dir->z / dir->y + 1.0f) * half);
        j = SseTruncToInt((dir->x / ay + 1.0f) * half);
        face = (dir->y >= 0.0f) ? 4 : 5;
    } else {
        i = SseTruncToInt((dir->y / dir->x + 1.0f) * half);
        j = SseTruncToInt((dir->z / ax + 1.0f) * half);
        face = (dir->x >= 0.0f) ? 2 : 3;
    }
    if (i == n)
        --i;
    if (j == n)
        --j;
    return (mNumSamplePoints * face + j) * mNumSamplePoints + i;
}

// @ 0x00e9dcc0
__declspec(noinline) bool cAmbienceLayerManager_s00e9_db10::RemoveObject(cAmbienceObject_s00e9_dcc0* obj)
{
    if (obj == 0)
        return false;

    cObjectVector_s00e9_dcc0* list = mpFaceLists[GetCubeFace(&obj->mDirection)];
    int count = (int)(list->mpEnd - list->mpBegin);
    for (int i = 0; i < count; i++)
    {
        if (list->mpBegin[i] == obj)
        {
            list->mpBegin[i] = 0;
            return true;
        }
    }
    return false;
}

// @ 0x00e9dd20
__declspec(noinline) cAmbienceLayer_s00e9_dd20* cAmbienceLayerManager_s00e9_db10::FindLayerForMode(int mode)
{
    cAmbienceLayer_s00e9_dd20** end = mLayersEnd;
    for (cAmbienceLayer_s00e9_dd20** it = mLayersBegin; it != end; ++it)
    {
        cAmbienceLayer_s00e9_dd20* layer = *it;
        if (layer->GetGameMode() == mode)
            return layer;
    }
    return 0;
}

// @ 0x00e9dd80
__declspec(noinline) void cAmbienceLayerManager_s00e9_db10::GenerateDynamicAmbienceTagsBegin()
{
    cAmbienceTag_s00e9_dd80** it = mTagArrayBegin;
    cAmbienceTag_s00e9_dd80** end = mTagArrayEnd;
    mTagIterator = it;
    while (it != end)
    {
        (*it)->mFlags &= ~1u;
        ++it;
    }
    mTagRangeBegin = mActiveTagsBegin;
    mTagRangeEnd = mActiveTagsEnd;
}

// @ 0x00e9ddc0
__declspec(noinline) void cLayerVector_s00e9_ddc0::ClearAndFree()
{
    cAmbienceLayer_s00e9_dd20** end = mpEnd;
    for (cAmbienceLayer_s00e9_dd20** it = mpBegin; it < end; ++it)
    {
        if (*it != 0)
            (*it)->Release();
    }
    if (mpBegin != 0)
        operator delete[](mpBegin);
}

// @ 0x00e9de00
void cAmbienceCheat_s00e9_de00::Execute(cArguments_s00e9_de00* args)
{
    cArguments_s00e9_de00* a = args;
    if (a->HasFlag("help"))
        return;

    if (a->HasFlag("dbg"))
    {
        cAmbienceLayerManager_s00e9_da00* mgr = ((cAudioSystem_s00e9_de00*)SP::AudioSystem())->GetAmbienceLayerManager();
        mgr->mbDebugDraw = !mgr->mbDebugDraw;
        return;
    }

    if (a->HasArgument("dbglayer"))
    {
        int count;
        const char* text = *a->OptionArguments("dbglayer", &count, 1, 0x7fffffff);
        uint32_t key = EA::Hash::FNV1_String8(text, 0x811c9dc5, 1);
        ((cAudioSystem_s00e9_de00*)SP::AudioSystem())->GetAmbienceLayerManager()->StopLayerForMode(key);
        return;
    }

    if (a->HasArgument("enable"))
        ((cAudioSystem_s00e9_de00*)SP::AudioSystem())->GetAmbienceLayerManager()->Enable(true);

    if (a->HasArgument("disable"))
        ((cAudioSystem_s00e9_de00*)SP::AudioSystem())->GetAmbienceLayerManager()->Enable(false);
}
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_gm0_s00e9df00 { void m(); };
typedef void (il2c_gm0_s00e9df00::*il2c_gp0_s00e9df00)();
struct il2c_vc1_s00e9df00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_0140a5a0[];
extern "C" unsigned char g_014870d8[];
extern "C" unsigned char g_01487100[];
// @ 0x00e9df00
bool cAmbienceLayerManager_s00e9_da00::Startup()
{
    char* il2c_r0;
    (((il2c_gm0_s00e9df00*)this)->*(*(il2c_gp0_s00e9df00*)&(*(int*)((char*)*(int*)this + 20))))();
    int t1010 = (int)this + 4;
    int t1011 = (int)EA::Messaging::GetServer();
    il2c_r0 = (char*)this + 20;
    *(int*)il2c_r0 = t1011;
    *(int*)(il2c_r0 + 4) = t1010;
    *(int*)(il2c_r0 + 8) = (int)g_01487100;
    *(int*)(il2c_r0 + 12) = 14;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            int t1015 = 0;
            do {
                ((il2c_vc1_s00e9df00*)t1011)->s9(t1010, *(int*)((char*)t1015 + (int)g_01487100));
                t1015 = t1015 + 4;
            } while ((unsigned int)t1015 < 56);
        }
    }
    if ((int)SP::CheatManager() != 0) {
        int t1029 = (int)operator new[](16, (char const *)g_0140a5a0, 0, 0, (char const *)0, 0);
        if (t1029 != 0) {
            ((EA::ArgScript::cCommandBase*)t1029)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)t1029 = (int)g_014870d8;
        }
    }
    return false;
}

// @ 0x00e9dfa0
bool cAmbienceMessageHandler_s00e9_da00::HandleMessage(uint32_t msgId, void* msg)
{
    cAmbienceLayerManager_s00e9_da00* mgr = static_cast<cAmbienceLayerManager_s00e9_da00*>(this);
    cAmbienceMessage_s00e9_dfa0* m = (cAmbienceMessage_s00e9_dfa0*)msg;

    if (msgId < 0x279a67d)
    {
        if (msgId != 0x279a67c)
        {
            if (msgId > 0x20c089c)
            {
                if (msgId != 0x279a5da)
                    return false;
                mgr->mEnableFlags &= ~4u;
                return false;
            }
            if (msgId == 0x20c089c)
            {
                cPlanetModel_s00e9_dfa0* planet = (cPlanetModel_s00e9_dfa0*)SP::PlanetModel();
                if (planet == 0)
                    return false;
                if (!planet->IsReady())
                    return false;
                Vector3 dir;
                dir.x = m->mfX;
                dir.y = m->mfY;
                dir.z = m->mfZ;
                Vector3 out;
                planet->DirectionToSurfacePosition(&out, &dir);
                mgr->SetSamplePosition(&out);
                return false;
            }
            if (msgId == 0xff0ec1)
            {
                if (((m->mFlags >> 1) & 1) == 0)
                    return false;

                void* source = m->mpSource;
                if (source == 0)
                    return false;

                cAutoRefSlot_s00e9_dfa0 slot;
                slot.mpObject = 0;
                cPTypeParam_s00e9_dfa0* param = slot.AsPPTypeParam(0x21407ee);
                if (!((cAudioSystemBase_s00e9_dfa0*)GetSystemAT())->ResolveParam(source, param))
                {
                    if (slot.mpObject != 0)
                        slot.mpObject->Release();
                    return false;
                }

                cAudioParamInterface_s00e9_dfa0* iface = slot.mpObject;
                cAudioParamPair_s00e9_dfa0 pair;
                pair.mpFirst = 0;
                pair.mpSecond = 0;
                pair.mpThird = 0;
                if (!iface->GetMixValue(g_015a8b70, &pair))
                {
                    if (iface != 0)
                        iface->Release();
                    return false;
                }
                if (pair.mpFirst != g_015a8b6c)
                {
                    if (iface != 0)
                        iface->Release();
                    return false;
                }

                void* value = 0;
                if (!iface->GetSourceValue(g_015a8b74, &value))
                {
                    if (iface != 0)
                        iface->Release();
                    return false;
                }

                bool shown = mgr->ShowPosition(value, m->mfX, m->mfY, m->mfZ, m->mpOwner);
                if (iface != 0)
                    iface->Release();
                return shown;
            }
            if (msgId != 0xff0ed1)
                return false;
            return mgr->SetTagValue(((int*)msg)[2]);
        }
        mgr->mEnableFlags |= 4u;
        return false;
    }

    if (msgId == 0x279a680 || msgId == 0x281d424)
    {
        mgr->mEnableFlags |= 4u;
        return false;
    }
    if (msgId != 0x60e4e46e)
        return false;

    uint32_t mode = SP::GetCurrentGameMode();
    if (mode == 0x1654c01 || mode == 0x1654c10)
        mgr->mfSampleRadius = 0.0f;
    else
        mgr->mfSampleRadius = ((float*)msg)[2] / ((float*)msg)[4];
    return false;
}

// @ 0x00e9e220
__declspec(noinline) void cAmbienceLayerManager_s00e9_db10::DestroyLayers()
{
    while (mLayersBegin != mLayersEnd)
    {
        cAmbienceLayer_s00e9_dd20* layer = mLayersEnd[-1];
        if (layer != 0)
            layer->Deactivate();
        --mLayersEnd;
        cAmbienceLayer_s00e9_dd20* prev = *mLayersEnd;
        if (prev != 0)
            prev->Release();
        layer->Shutdown();
        if (layer != 0)
            layer->Release();
    }
}

// @ 0x00e9e290
bool cAmbLayer::Shutdown()
{
    mFlags |= 1;
    CheatManager* cm = (CheatManager*)SP::CheatManager();
    if (cm != 0) {
        cm->s1c(&gAmbCheatArg);
    }
    void* h = mpAutoMsgHandler;
    if (h != 0) {
        mpAutoMsgHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mAutoMsg18, (unsigned int const*)mAutoMsg1c, mAutoMsg20, mAutoMsg24);
    }
    ((cAmbienceLayerManager_s00e9_db10*)this)->DestroyLayers();
    return false;
}

// @ 0x00e9e2f0
bool cAmbLayer::RemoveTag(uint tag)
{    uint key = tag;
    void* it;
    mIdToTagMap.find(&it, &key);
    cAmbienceTag* t = (it != &mIdToTagMap.mAnchor) ? ((TagMapNode*)it)->mpValue : 0;
    if (t == 0) {
        return false;
    }
    ((cAmbienceLayerManager_s00e9_db10*)this)->RemoveObject((cAmbienceObject_s00e9_dcc0*)t);
    t->mpVtbl = gTagFreeListHead;
    gTagFreeListHead = t;
    return true;
}

// @ 0x00e9e350
void cAmbLayer::DestroyCubeMap()
{
    int n = (int)(mMapEnd - mMapBegin);
    for (int i = 0; i < n; i++) {
        InnerVec* e = mMapBegin[i];
        if (e != 0) {
            if (e->mpBegin != 0) {
                operator delete[](e->mpBegin);
            }
            operator delete[](e);
        }
        mMapBegin[i] = 0;
    }
}
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* g_13eb394[];

// @ 0x00e9e3a0
void cAmbLayer::Destroy()
{
    mpVtbl  = &g_vtbl_01487150;
    mpVtbl4 = &g_vtbl_01487140;
    mpVtbl8 = &g_vtbl_0148713c;
    _ReadWriteBarrier();
    if ((mStr.mCap - mStr.mBegin) > 1 && mStr.mBegin != 0)
        operator delete[](mStr.mBegin);
    if (mCurveB.mBegin != 0 && mCurveB.mBegin != mCurveB.mCap)
        operator delete[](mCurveB.mBegin);
    if (mCurveA.mBegin != 0 && mCurveA.mBegin != mCurveA.mCap)
        operator delete[](mCurveA.mBegin);
    if (mpC4 != 0)
        operator delete[](mpC4);
    ((cLayerVector_s00e9_ddc0*)&mSubB0)->ClearAndFree();
    mIdToTagMap.Destroy();
    if (mDynTagsBegin != 0)
        operator delete[](mDynTagsBegin);
    if (mViewTagsBegin != 0)
        operator delete[](mViewTagsBegin);
    if (mViewIdxBegin != 0)
        operator delete[](mViewIdxBegin);
    if (mMapBegin != 0)
        operator delete[](mMapBegin);
    if (mpAutoMsgHandler != 0) {
        void* h = mpAutoMsgHandler;
        mpAutoMsgHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mAutoMsg18, (unsigned int const*)mAutoMsg1c, mAutoMsg20, mAutoMsg24);
    }
    if (mpConfiguration != 0)
        mpConfiguration->Release();
    mpVtbl4 = &g_13eb394;
    _ReadWriteBarrier();
    mpVtbl8 = &(*(void**)&kRefCountBaseVtbl);
}

// @ 0x00e9e4f0
void Vector12::insert(Element12* pos, const Element12& value)
{
    if (mFinish != mEnd) {
        // If the value already lives at or after the insertion point, the shift
        // below carries it one element further along.
        Element12* src = (Element12*)&value;
        if (!(src < pos) && src < mFinish)
            src += 1;

        if (mFinish)
            *mFinish = mFinish[-1];

        copy_backward(pos, mFinish - 1, mFinish);

        *pos = *src;
        mFinish += 1;
        return;
    }

    // No spare element: reallocate, copying both halves around the new value.
    // The two source pointers are read once into locals, so they stay put in
    // the old buffer while the finished vector is rewritten.
    const int count = (int)(mFinish - mBegin);
    const int newcap = count ? (2 * count) : 1;
    Element12* const newvec = DoAllocate(newcap);

    Element12* const oldbegin = mBegin;
    Element12* newend = (Element12*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)oldbegin, (rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig*)newvec);
    if (newend)
        ::new (newend) Element12(value);

    Element12* const oldfinish = mFinish;
    newend = (Element12*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig const*)oldfinish, (rw::audio::core::PlugInConfig*)(++newend));

    if (mBegin != 0)
        operator delete[](mBegin);

    mBegin = newvec;
    mFinish = newend;
    mEnd = newvec + newcap;
}

// @ 0x00e9e620
void Vector3Vec::DoInsertValue(Vector3* position, const Vector3& value)
{
    if (mpEnd != mpCapacity) {
        // Spare slot: shift the tail up by one element and write the value.
        // The value may be one of the elements being shifted up, in which case
        // the reference has to move with it.
        const Vector3* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            pValue = pValue + 1;

        // Duplicate of the last element in the spare slot.
        ::new ((void*)mpEnd) Vector3(*(mpEnd - 1));

        // Shift [position, mpEnd - 1) up by one slot.
        Vector3* pDst = mpEnd;
        Vector3* pSrc = mpEnd - 1;
        while (pSrc != position) {
            --pSrc;
            --pDst;
            *pDst = *pSrc;
        }

        *position = *pValue;

        mpEnd = mpEnd + 1;
        return;
    }

    // No spare element: reallocate, copy both halves around the new one.
    const int nPrevSize = (int)(mpEnd - mpBegin);
    const int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    Vector3* const pNewData = nNewSize
        ? (Vector3*)operator new(nNewSize * sizeof(Vector3), "Simulator", 0, 0,
                                 &kEastlAllocFile, 0xd1)
        : 0;

    Vector3* const pBegin = mpBegin;
    Vector3* pNewEnd = (Vector3*)CopyVec3Range((Vec3*)pBegin, (Vec3*)position, (Vec3*)pNewData);
    ::new ((void*)pNewEnd) Vector3(value);
    Vector3* const pEnd = mpEnd;
    pNewEnd = (Vector3*)CopyVec3Range((Vec3*)position, (Vec3*)pEnd, (Vec3*)(++pNewEnd));

    if (mpBegin != 0)
        operator delete[]((void*)mpBegin);

    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
}

// @ 0x00e9e750
cAmbienceLayerManager_s00e9_e750::cAmbienceLayerManager_s00e9_e750()
: m10(0),
      m14(0),
      m18(0),
      m1c(0),
      m20(0),
      m24(0),
      m28(0),
      m2c(0),
      m30(0),
      m34(0),
      mViewIdxBegin(0),
      mViewIdxEnd(0),
      mViewIdxCap(0),
      mViewTagsBegin(0),
      mViewTagsEnd(0),
      mViewTagsCap(0),
      mDynTagsBegin(0),
      mDynTagsEnd(0),
      mDynTagsCap(0),
      mIdToTagMap(),
      mOriginX(g_ambOriginX),
      mOriginY(g_ambOriginY),
      mOriginZ(g_ambOriginZ),
      mRadius(0.0f),
      mbSphereChanged(0),
      mpB0(0),
      mpB4(0),
      mpB8(0),
      mpC4(0),
      mC8(0),
      mCC(0),
      mCurveParams(),
      mCurveA(),
      mCurveB(),
      mFreq(g_ambFreqConst),
      mb7b8(0),
      mStr(),
      mFlags(0),
      m7d0(0) {}

// @ 0x00e9e8f0
__declspec(noinline) void RefVector_s00e9_e8f0::DoInsertValue(value_type_s00e9_e8f0* position, const value_type_s00e9_e8f0& value)
{
    if (mpEnd != mpCapacity) {
        const value_type_s00e9_e8f0* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;

        ::new (mpEnd) value_type_s00e9_e8f0(*(mpEnd - 1));
        copy_backward_ref(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = GetNewCapacity(nPrevSize);
        value_type_s00e9_e8f0* const pNewData = DoAllocate(nNewSize);

        value_type_s00e9_e8f0* pNewEnd = MoveElements_s00e9_e8f0(mpBegin, position, pNewData);
        ::new (pNewEnd) value_type_s00e9_e8f0(value);
        pNewEnd = MoveElements_s00e9_e8f0(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            operator delete[](mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct GaitFoot;                                         // 0x009e0480 is GaitVec<GaitFoot>::erase
template <class T> struct GaitVec { T* erase(T* first, T* last); };
namespace SP {
struct cPlanetModel_s00b8_15a0__match {  // defined in SPGonzago/SPPlanetModel.cpp
    cSPVector3* DirectionToSurfacePosition(cSPVector3*, const cSPVector3*) const;  // 0x00b815a0
}; }
// The component each pair of cube faces uses for its column, its row and the face itself.
static const uint8_t kAmbienceFaceAxes[3][4] = { { 0, 1, 2 }, { 1, 2, 0 }, { 2, 0, 1 } };   // 0x01487084
static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    return Vector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float Length(const Vector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline float Distance(const Vector3& a, const Vector3& b)
{
    return Length(Difference(a, b));
}
// Unit direction of the point (u, v), each from -1 to 1, on a cube face.
static __forceinline void CubeFaceToDirection(float* direction, int face, float u, float v)
{
    const uint8_t* const axes = kAmbienceFaceAxes[face >> 1];
    const float scale = 1.0f / sqrtf(v * v + u * u + 1.0f);
    const float depth = (face & 1) ? -scale : scale;
    direction[axes[0]] = depth * u;
    direction[axes[1]] = scale * v;
    direction[axes[2]] = depth;
}
static __forceinline void AppendCell(SPVec4<AmbienceCell>& cells, const AmbienceCell& cell)
{
    if (cells.mpEnd < cells.mpCapacity) {
        AmbienceCell* const slot = cells.mpEnd;
        cells.mpEnd = slot + 1;
        if (slot != 0)
            *slot = cell;
    } else {
        ((Vector12*)&cells)->insert((Element12*)cells.mpEnd, (const Element12&)cell);
    }
}

// Adds the cells of one cube face that lie inside the ambient sphere, and their tags inside it.
__forceinline void cAmbienceLayerManager_s00e9_ed80::AddFaceToAmbienceView(int face)
{
    for (int row = 0; row < mnCubeMapSize; ++row) {
        for (int column = 0; column < mnCubeMapSize; ++column) {
            AmbienceCell cell;
            cell.mColumn = column;
            cell.mRow = row;
            cell.mFace = face;

            float direction[3];
            const float cellSize = 1.0f / mnCubeMapSize;
            const float u = (column + 0.5f) * cellSize * 2.0f - 1.0f;
            const float v = (row + 0.5f) * cellSize * 2.0f - 1.0f;
            CubeFaceToDirection(direction, face, u, v);

            Vector3 position;
            ((const SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(
                (cSPVector3*)&position, (const cSPVector3*)direction);
            if (Distance(position, mCentre) < mfMaxLayerDistance) {
                AppendCell(mAmbientViewCells, cell);
                const InnerVec* const tags = (const InnerVec*)mCubeMapFaces.mpBegin[
                    (mnCubeMapSize * cell.mFace + cell.mRow) * mnCubeMapSize + cell.mColumn];
                const int count = tags->mpEnd - tags->mpBegin;
                for (int i = 0; i < count; ++i) {
                    cAmbienceTag_s00e9_ed80* const tag = (cAmbienceTag_s00e9_ed80*)tags->mpBegin[i];
                    if (Distance(*(const Vector3*)&tag->mPosition, mCentre) < mfMaxLayerDistance)
                        mAmbientViewTags.push_back(tag);
                }
            }
        }
    }
}

// @ 0x00e9ea40
// Collects the cube-map cells, and the tags in them, that lie inside the ambient sphere.
void cAmbienceLayerManager_s00e9_ed80::BuildCurrentAmbienceView()
{
    ((GaitVec<GaitFoot>*)&mAmbientViewCells)->erase((GaitFoot*)mAmbientViewCells.mpBegin, (GaitFoot*)mAmbientViewCells.mpEnd);
    if (!SP::PlanetModel())
        return;
    for (int face = 0; face < 6; ++face)
        AddFaceToAmbienceView(face);
}

// @ 0x00e9ed00
bool cAmbLayer::FUN_00e9ed00(cAmbienceTag* p)
{
    cAmbienceTag* const pc = *(cAmbienceTag* volatile*)&p;
    if (pc == 0) {
        return false;
    }
    int idx = ((cAmbienceLayerManager_s00e9_db10*)this)->GetCubeFace((const Vector3*)&pc->mKey8);
    InnerVec* v = mMapBegin[idx];
    void** it = v->mpBegin;
    int n = (int)(v->mpEnd - it);
    int k = 0;
    if (n > 0) {
        void** w = it;
        do {
            if (*w == 0) {
                it[k] = pc;
                return true;
            }
            k++;
            w++;
        } while (k < n);
    }
    void** cur = v->mpEnd;
    if (cur < v->mpCap) {
        v->mpEnd = cur + 1;
        if (cur != 0) {
            *cur = pc;
        }
    } else {
        v->DoInsertValue(cur, p);
    }
    return true;
}

// @ 0x00e9f3d0
void cAmbienceLayerManager_s00e9_ed80::InsertDynamicTag(cAmbienceTag_s00e9_ed80*** pSlot, const RwVector3* pPos, uint32_t id)
{
    if (*pSlot == mDynamicViewTags.mpEnd)
    {
        mDynamicViewTags.push_back(AcquireTag());
        *pSlot = mDynamicViewTags.mpEnd - 1;
    }
    cAmbienceTag_s00e9_ed80* tag = *(cAmbienceTag_s00e9_ed80**)*pSlot;
    tag->mFlags |= 1;
    *pSlot += 1;
    tag->mPosition = *pPos;
    tag->mType = id;
}

// @ 0x00e9f480
void cAmbienceLayerManager_s00e9_ed80::GenerateDynamicAmbienceTags()
{
    EAStopwatch stopwatch;
    stopwatch.ctor(3, 0);
    ((EA::LimitStopwatch*)&stopwatch)->SetTimeLimit(500, 1);

    PlanetModelT* pModel = (PlanetModelT*)SP::PlanetModel();
    if (!pModel)
        return;

    cPlanetSurface* pSurface = ((PlanetModelT*)SP::PlanetModel())->mpSurface;
    if (pSurface)
    {
        EA::AutoRefCount<IObject> pObj(((IEff*)SP::EffectsManager())->Get(0x2c9c762, 0));
        EA::AutoRefCount<IObject> pLayerProxy(((IEff*)SP::EffectsManager())->Get(0x1c8a626, 0));

        SampleVec samples;
        ((cObstacleManager*)SP::ObstacleManager())->Query((ObstaclePoint*)&mCentre, (PointerVec*)&samples, 7, mfRingRadius, 0, 0);
        unsigned nSamples = (unsigned)(samples.mpEnd - samples.mpBegin);

        for (; mItSamplePts != mItSamplePtsEnd; ++mItSamplePts)
        {
            LARGE_INTEGER_T now;
            QueryPerformanceCounter(&now);
            __int64 remaining = stopwatch.mDeadline.QuadPart - now.QuadPart;
            if (remaining < 0)
                break;

            const RwVector3* pt = mItSamplePts;
            if (pModel->IsUnderWater(pt))
            {
                InsertDynamicTag(&mDynamicViewTagsIterator, pt, 0x9e3c3dfa);
            }
            else
            {
                cTerrainMapSet* pMap = pSurface->GetMap();
                float height = (pMap->mfBeachHeight + pMap->mfWaterHeight) * pMap->mfMaxHeight
                             + pMap->mfRadius;
                float terrainH = ((SP::cTerrainMapSet*)pSurface->GetMap())->GetHeightAt((*(cSPVector3 const*)(pt)));
                if (terrainH < height)
                    InsertDynamicTag(&mDynamicViewTagsIterator, pt, 0x9a1731dc);
            }
            for (unsigned i = 0; i < nSamples; ++i)
            {
                cTerrainSample* p = samples.mpBegin[i];
                float dx = p->mfX - pt->x;
                float dy = p->mfY - pt->y;
                float dz = p->mfZ - pt->z;
                if (dx * dx + dy * dy + dz * dz < p->mfRadius * p->mfRadius)
                    InsertDynamicTag(&mDynamicViewTagsIterator, pt, 0x6d5c48c);
            }
            if (pObj != 0 && pObj->Test(pt) == 1.0f
                && pLayerProxy != 0 && pLayerProxy->Test(pt) == 1.0f)
                InsertDynamicTag(&mDynamicViewTagsIterator, pt, 0xfd3d2ed9);
        }

        InsertDynamicTag(&mDynamicViewTagsIterator, (const RwVector3*)&mCentre, 0x76822486);
    }

    if (mItSamplePts == mItSamplePtsEnd)
        mPhase = 2;
}

struct StopwatchStorage_s00e9_f770 { int mData[6]; };
extern "C" RwVector3 g_16c6964;    // 0x016c6964: the centre of a planet that has none yet
// @ 0x00e9f770
void cAmbienceLayerManager_s00e9_ed80::Update(float dt)
{
    if (mStateFlags & 8)
        return;
    if (mCentre.x != g_16c6964.x || mCentre.y != g_16c6964.y || mCentre.z != g_16c6964.z)
    {
        if ((PlanetModelT*)SP::PlanetModel() == 0 || ((PlanetModelT*)SP::PlanetModel())->mpSurface == 0)
            mStateFlags |= 2;
        else
            mStateFlags &= ~2u;
        if (SP::GetCurrentGameMode() == SP::kNoActiveGameMode || SP::GetCurrentGameMode() == SP::kMainMenuMode
            || SP::GetCurrentGameMode() == SP::kEditorMode)
            mStateFlags |= 4;
        else
            mStateFlags &= ~4u;

        StopwatchStorage_s00e9_f770 stopwatch;
        int i = 0;    // zero until the layer loop below
        ((EAStopwatch*)&stopwatch)->ctor(3, i);
        ((EA::Stopwatch*)&stopwatch)->Restart();

        if (mStateFlags != (uint32_t)i)
        {
            mPhase = i;
        }
        else
        {
            switch ((unsigned int)(mPhase - i))
            {
            case 2:
                if (mbDirty != (uint8_t)i)
                    BuildCurrentAmbienceView();
                mPhase = i;
                break;
            case 1:
                GenerateDynamicAmbienceTags();
                break;
            case 0:
            {
                float a = ((EA::Audio::ResponseCurve*)&mCurveSampleRadius)->GetOutputValue(mfSampleRadius);
                float b = ((EA::Audio::ResponseCurve*)&mCurveDistanceBetween)->GetOutputValue(mfSampleRadius);
                if (mbDirty != (uint8_t)i || a != mfRingRadius || b != mfRingStep)
                {
                    mfRingRadius = a;
                    mfRingStep = b;
                    SamplePointsRebuild();
                    ((cAmbienceLayerManager_s00e9_db10*)this)->GenerateDynamicAmbienceTagsBegin();
                    mPhase = 1;
                }
                break;
            }
            }
        }
        mModificationCount += 1;
        const int* pEnd = (const int*)&mLayers.mpEnd;
        int count = (*pEnd - (int)mLayers.mpBegin) >> 2;
        if (count > i)
        {
          do
          {
            cAmbienceLayer* pLayer = mLayers.mpBegin[i];
            ((SP::Audio::cAmbienceLayer*)pLayer)->UpdatePrimitives(dt, mModificationCount);
            if (mPhase != 1)
            {
                ((SP::Audio::cAmbienceLayer*)pLayer)->BeginUpdate();
                SPVec4<cAmbienceTag_s00e9_ed80*>* ambient = &mAmbientViewTags;
                if (ambient->mpBegin != ambient->mpEnd)
                    ((SP::Audio::cAmbienceLayer*)pLayer)->ProcessTags((AmbienceTagList*)ambient, dt);
                SPVec4<cAmbienceTag_s00e9_ed80*>* dynamic = &mDynamicViewTags;
                if (dynamic->mpBegin != dynamic->mpEnd)
                    ((SP::Audio::cAmbienceLayer*)pLayer)->ProcessTags((AmbienceTagList*)dynamic, dt);
                ((SP::Audio::cAmbienceLayer*)pLayer)->EndUpdate();
            }
          ++i;
          } while (i < count);
        }
        ((EA::Stopwatch*)&stopwatch)->Stop();
        mbDirty = 0;
    }
}

// @ 0x00e9f9c0
bool cAmbienceLayerManager_s00e9_ed80::InsertTag(uint32_t key, float x, float y, float z, uint32_t id)
{
    uint32_t tagKey = key;
    TagNode* pNode;
    mIdToTagMap.find(&pNode, &tagKey);
    if (pNode != (TagNode*)&mIdToTagMap.mAnchor && pNode->mpValue != 0)
        return false;

    cAmbienceTag_s00e9_ed80* tag = AcquireTag();
    if (!tag)
        return false;

    RwVector3 pos;
    pos.x = x;
    pos.y = y;
    pos.z = z;
    tag->mPosition = pos;
    tag->mType = id;
    tag->mInstanceId = key;
    return ((cAmbLayer*)this)->FUN_00e9ed00((cAmbienceTag*)tag);
}

struct AmbienceLayerRef {
    cAmbienceLayer* mpObject;
    AmbienceLayerRef(cAmbienceLayer* p) : mpObject(p) { if (mpObject) mpObject->v08(); }
    ~AmbienceLayerRef() { if (mpObject) mpObject->v0c(); }
};
struct AmbienceLayerVector : RefVector_s00e9_e8f0 {
    void push_back(const value_type_s00e9_e8f0& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) value_type_s00e9_e8f0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// 0x00a355e0 takes its name on the stack and leaves edx alone: a one-member struct is not passed in a register.
struct AmbienceLayerName { const char* mpName; };
typedef void (__fastcall* SetAmbienceLayerName)(cAmbienceLayer* pLayer, AmbienceLayerName name);

// @ 0x00e9faa0
bool cAmbienceLayerManager_s00e9_ed80::FUN_00e9faa0(const char* name)
{
    uint32_t hash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    if (((cAmbienceLayerManager_s00e9_db10*)this)->FindLayerForMode(hash))
        return false;

    void* pMem = operator new(0x298, "Audio", 0, 0, 0, 0);
    AmbienceLayerRef pLayer(pMem != 0 ? cAmbienceLayer_operatorNew(pMem) : 0);

    AmbienceLayerName layerName = { name };
    ((SetAmbienceLayerName)&FUN_00a355e0)(pLayer.mpObject, layerName);
    ((cAmbienceLayer_s00ed_4890*)pLayer.mpObject)->FUN_00ed4890(hash);
    if (!((SP::Audio::cAmbienceLayer*)pLayer.mpObject)->Init())
        return false;
    ((AmbienceLayerVector*)&mLayers)->push_back(*(const value_type_s00e9_e8f0*)&pLayer);
    float distance = ((cAmbienceLayer_s00a3_4ed0*)pLayer.mpObject)->FUN_00a34ed0();
    if (mfMaxLayerDistance < distance)
        mfMaxLayerDistance = distance;
    return true;
}

// @ 0x00e9fbc0
void cAmbienceLayerManager_s00e9_ed80::ResetCubeMap()
{
    ((cAmbLayer*)this)->DestroyCubeMap();
    int nFaces = mnCubeMapSize * mnCubeMapSize * 6;
    mCubeMapFaces.resize(nFaces);
    for (int i = 0; i < nFaces; ++i)
    {
        PtrVec100* pList = new ("Audio", 0, 0, 0, 0) PtrVec100();
        if ((uint32_t)(pList->mpCapacity - pList->mpBegin) < 100)
        {
            void** pNew = (void**)operator new(400, "Simulator", 0, 0, &kEastlAllocFile, 0xd1);
            memcpy(pNew, pList->mpBegin, (char*)pList->mpEnd - (char*)pList->mpBegin);
            if (pList->mpBegin != 0)
                operator delete[](pList->mpBegin);
            int nSize = (int)(pList->mpEnd - pList->mpBegin);
            pList->mpBegin = pNew;
            pList->mpEnd = pNew + nSize;
            pList->mpCapacity = pNew + 100;
        }
        mCubeMapFaces.mpBegin[i] = (uint8_t*)pList;
    }
}

// @ 0x00e9fca0
bool SP::Audio::cAmbienceLayerManager::SetupLayers()
{
    ::cAmbienceLayerManager* self = (::cAmbienceLayerManager*)this;
    ((cAmbienceLayerManager_s00e9_db10*)self)->DestroyLayers();
    AmbConfig c;
    self->mpConfiguration->Slot1c(0xc49b97a3, (void**)&c);
    bool dynamic = (c.mFlags & 0x30) != 0;
    if (!dynamic) {
        if (c.mCount == 0)
            return true;
    } else if (c.mpEnd == 0) {
        return true;
    }
    void* iter = dynamic ? c.mpBegin : (void*)&c;
    int count = dynamic ? (int)(uintptr_t)c.mpEnd : (c.mCount != 0 ? 1 : 0);
    for (int i = 0; i < count; ++i) {
        void* tmp = 0;
        void* s = EA::ConvertToString8((eastl::string8*)&tmp, *(const eastl::string16*)iter);
        ((cAmbienceLayerManager_s00e9_ed80*)self)->FUN_00e9faa0((char const*)(*(void**)s));
        if (tmp)
            operator delete[](tmp);
        iter = (char*)iter + 0x10;
    }
    return true;
}

// @ 0x00e9fd70
char __fastcall FUN_00e9fd70(cAmbienceLayerManager* self, void* edx)
{
    (void)edx;
    AudioSystem* sys = (AudioSystem*)GetSystemAT();
    IConfiguration* cfg = self->mpConfiguration;
    if (cfg) {
        self->mpConfiguration = 0;
        cfg->Release();
    }
    if (!sys->Slot14(0x6ff1e689, (void**)&self->mpConfiguration, 0x21407ee))
        return 0;
    cfg = self->mpConfiguration;
    self->mNumCells = 10;
    cfg->Slot28(gPropId015a8b78, &self->mNumCells);
    self->mpConfiguration->Slot30(0xf5a18499, (void**)&self->mItSamplePts);
    ((EA::Audio::ResponseCurve*)(void*)self->mCurveA)->InitFromConfiguration((EA::Audio::IConfiguration*)self->mpConfiguration, 0xdc079eb6);
    ((EA::Audio::ResponseCurve*)(void*)self->mCurveB)->InitFromConfiguration((EA::Audio::IConfiguration*)self->mpConfiguration, 0x2f826725);
    ((cAmbienceLayerManager_s00e9_ed80*)self)->ResetCubeMap();
    ((SP::Audio::cAmbienceLayerManager*)self)->SetupLayers();
    return 1;
}

// globals this file uses, with the values the game starts with
uint32_t gAmbCheatArg = 0x626d61u;  // 0x01487138
cAmbienceTag* gTagFreeListHead = 0;  // 0x016c6a04
const wchar_t* gAttrTerm2 = L"term";     // 0x013f3978
const wchar_t* gAttrScheme = L"scheme";  // 0x013f397c
