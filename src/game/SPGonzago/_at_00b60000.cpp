// src/game/SPGonzago/_at_00b60000.cpp -- migrated from slice(s) s00b694a0, s00b6e3d0, s00b6d3c0, s00b6baf0, s00b6b1a0, s00b6a420, s00b68720, s00b677e0, s00b66aa0, s00b65b10, s00b64470, s00b634d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* gpGlobalUI;   // 0x016c7aa4
extern "C" char g_146494c[];
extern "C" char g_14613b8[];

#include "EA/UTFWin/IWindow.h"
#include "game/types.h"
#include "SP/cSPTimer.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cModelInstance.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "cSPUILayout.h"
#include "cSPTransform.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyManager.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cString.h"
using SP::cString;
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/SPIdentityColors.h"
#include "SP/SPSimulatorUI.h"
#include "SP/SPShapeBuilder.h"
#include "sse_helpers.h"
#include <string.h>
using SP::cGonzagoTimer;
using SP::cSpeciesProfile;
#include "eastl/map.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
using SP::cCity;
#include "SP/cObjectPool.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUILayoutManager.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/cObstacle.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
struct Vec2;
struct Obj;
static bool __cdecl FUN_00b67ef0(Obj* o, Vec2* out, Vec2* out2);   // 0x00b67ef0
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cPlanet;
struct VObj;
struct Obj;
#include "EA/Allocator/ZoneObject.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Stopwatch.h"
#include "SP/cBaseCOMFactory.h"
#include "SP/cPlanetRecord.h"
namespace SP { void* ThumbnailManager(); }  // 0x0067ddb0
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
extern "C" void* Renderer_0067dd50();
extern "C" void AnchorWindowToWindow_00807340(void* window, void* anchor, int flags, void* bounds);  // 0x00807340
struct RefPtr { RefPtr& AssignRefPtr(const RefPtr* x); };           // 0x006df280
struct Ref;
struct RefVector { void push_back(const Ref& v); };                 // 0x0041ef20
namespace mig_s00424010 { struct Ref; struct RefVec { void DestroyRange(Ref* first, Ref* last); }; }   // 0x004243e0
namespace SP { struct cMeshData; enum tMDPrimType; int GetFormatIndex(const cMeshData* mesh, int entry, int key); }  // 0x0071e040
struct VecInt;
namespace SP { void FindPrimitives(const cMeshData* mesh, ::VecInt* out, int typeEntry, tMDPrimType type, int aux); }  // 0x0071ee10
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base* node);   // 0x009215c0
struct FixedString16 { FixedString16(const wchar_t* p); }; }        // 0x006962a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);                              // 0x00921580
void* FUN_00b676e0(VObj*);  // 0x00b676e0
struct EStr;
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
class Key;
struct cCommunity_s00fe_2ec0;
namespace SP { class cTerrainSphere; }
struct cCreatureLike_s00bc_e5c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cCommunity_s00fe_2ec0* GetCommunity();  // 0x00bce5c0
};
struct ObjC37710_s00c3_7710 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Func_c37710();  // 0x00c37710
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380
namespace SP { void* TribeModeStrategy() throw(...); }  // 0x00cd40b0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct Vec2;
struct Vec3;
bool FUN_00b67dc0(Vec3 const*, Vec2*);  // 0x00b67dc0
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
int FUN_00b675a0(unsigned int);  // 0x00b675a0
int FUN_00b67530(unsigned int, char);  // 0x00b67530
int FUN_00b674d0(unsigned int);  // 0x00b674d0
void FUN_00b67440(float, void const*, void*);  // 0x00b67440
void FUN_00b64390(void*, int*, int*);  // 0x00b64390
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
struct UIWindowInterface;
void AnchorWindowToScreen(float*, UIWindowInterface*, int, UIWindowInterface*);  // 0x008070d0
struct EStr;
namespace EA { namespace UTFWin { class IWindow; } }
namespace SP { class cCivilization; }
namespace SP { class cCivilization_s00cf_e160; }
namespace SP { struct cSpeciesArchetype_s004d_f2d0; }
namespace eastl { struct rbtree_node_base; }
struct cTribe {  // defined in SPGonzago/SPTribe.cpp
    int GetAdultPopulation();  // 0x00c8f370
    int FUN_00c8f3a0();  // 0x00c8f3a0
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(unsigned int, unsigned int);  // 0x004e0050
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
namespace SP {
struct cModelInstanceRetail {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    bool GetMeshes(void*);  // 0x0073eb90
}; }
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    int CountEmptyTurrets();  // 0x00bd9b70
};
struct CStub_s00c9_ef20 {  // defined in SPGonzago/SPVehicle.cpp
    float FUN_00c9f330();  // 0x00c9f330
};
struct cCivRefTable {  // defined in SPGonzago/SPCivComm.cpp
    SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160*);  // 0x00cfe780
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
    bool A1b50(unsigned int, unsigned int);            // 0x00d01b50
};
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e10000.cpp
    bool ShouldShow(unsigned int);  // 0x00e18c70
};
using eastl::rbtree_node_base;
using SP::cStringTokenTranslator;

// unnamed retail callees and globals (address in the comment)
extern "C" char gSig2;   // 0x0156ad88
extern "C" __declspec(dllimport) unsigned __stdcall IsDlgButtonChecked(void* hwnd, int id);
extern "C" __declspec(dllimport) void     __stdcall CheckDlgButton(void* hwnd, int id, unsigned check);
extern void* gVtbl63BD0;   // 0x0145e9a8
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28

// ---- items of slice s00b634d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint;
typedef unsigned char uchar;
struct CSBase {
    void Init(void (*cb)());
    char IsRunning();            // 0x00feba90
    long long GetElapsedTime();  // 0x00bc3190
};
extern "C" char gSig2;   // 0x0156ad88
extern "C" __declspec(dllimport) unsigned __stdcall IsDlgButtonChecked(void* hwnd, int id);
extern "C" __declspec(dllimport) void     __stdcall CheckDlgButton(void* hwnd, int id, unsigned check);
struct WndObj { char pad[4]; void* hwnd; void FSet(int id, char check); void FGet(int id, uchar* out); };
struct MapU32 {
    char pad0[4];
    uint* mBuckets;   // +0x04
    uint  mCount;     // +0x08
    uchar mFlag;      // +0x0c
    void DoAllocateBuckets(uint a, uint b);   // 0x00693230 (thiscall)
};
struct Obj63BD0 {
    void* vt;                 // +0x00
    char  pad04[0x1118];
    MapU32 mapA;              // +0x1118
    MapU32 mapB;              // +0x1138
    Obj63BD0* Init();         // 0x00b63bd0
};
extern void* gVtbl63BD0;   // 0x0145e9a8
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
struct Obj63B60 { void F(); };
struct Obj63A20 { uchar F(void* p); };                      // 0x00b63a20
struct Obj63C70 { void F(void* menu, int x, int y, int w, int h, void* text); };  // 0x00b63c70
struct Obj63D50 { void F(void* menu, int x, int y, int w, int h, void* text); };  // 0x00b63d50
// ---- items of slice s00b634d0 end

// ---- items of slice s00b64470 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkThreadMemoryTls;       // 0x016E4174
extern const signed char kPrimCountBias[];     // 0x0140cf84
extern const signed char kPrimCountDivisor[];  // 0x0140cf90
extern const uint32_t g_FormatMask[];   // 0x01464904
extern uint8_t g_hkClassHull[];                        // 0x016E5700
extern uint8_t g_hkClassMesh[];                        // 0x016E5214
extern uint8_t g_hkClassCompound[];                    // 0x016E537C
extern uint8_t g_hkClassSphere[];                      // 0x016E588C
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue_s00b6_4470(unsigned long index);
#define PVCAT2_s00b6_4470(a, b) a##b
#define PVCAT_s00b6_4470(a, b) PVCAT2_s00b6_4470(a, b)
#define PV_s00b6_4470 virtual void PVCAT_s00b6_4470(pv_, __COUNTER__)();
#define PV2 PV_s00b6_4470 PV_s00b6_4470
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct __declspec(align(16)) Vector3 {
    float x, y, z;
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
class hkThreadMemory { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void* onStackOverflow(int numBytes);         // +0x0c
    virtual void onStackUnderflow(void* p);               // +0x10
    uint32_t pad04[7];
    char* m_stackCurrent;     // +0x20
    char* m_stackPrev;        // +0x24
    char* m_stackBase;        // +0x28
    char* m_stackEnd;         // +0x2c
    void deallocateChunk(void* p, int numBytes, int memoryClass);          // 0x0107DB10

    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue_s00b6_4470(g_hkThreadMemoryTls); }
};
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
struct hkArrayUtil_s0107 { static void _reserveExactly(void* array, int numElem, int sizeElem); static void _reserveMore(void* array, int sizeElem); };
namespace hkArrayUtil {
__forceinline void _reserveExactly(void* array, int numElem, int sizeElem) { hkArrayUtil_s0107::_reserveExactly(array, numElem, sizeElem); }   // 0x0107f4a0
}
namespace hkArrayUtil {
__forceinline void _reserveMore(void* array, int sizeElem) { hkArrayUtil_s0107::_reserveMore(array, sizeElem); }   // 0x0107f530
}
template <typename T> __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemory& tm = hkThreadMemory::getInstance();
    int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* cur = tm.m_stackCurrent;
    char* next = cur + size;
    T* r;
    if ((uint32_t)next <= (uint32_t)tm.m_stackEnd) {
        tm.m_stackCurrent = next;
        r = (T*)cur;
    } else {
        r = (T*)tm.onStackOverflow(size);
    }
    return r;
}
template <typename T> __forceinline void hkDeallocateStack(T* p)
{
    hkThreadMemory& tm = hkThreadMemory::getInstance();
    tm.m_stackCurrent = (char*)p;
    if ((char*)p == tm.m_stackBase)
        tm.onStackUnderflow(p);
}
template <typename T> class hkArray { public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~hkArray() { releaseMemory(); }
    __forceinline void releaseMemory()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            const int capacity = getCapacity();
            hkThreadMemory& memory = hkThreadMemory::getInstance();
            memory.deallocateChunk(m_data, capacity * sizeof(T), HK_MEMORY_CLASS_ARRAY);
        }
    }
    int getSize() const { return m_size; }
    T* begin() { return m_data; }
    const T* begin() const { return m_data; }
    const T& operator[](int i) const { return m_data[i]; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& operator[](int i) { return m_data[i]; }
    __forceinline void reserveExactly(int n) { hkArrayUtil::_reserveExactly(this, n, sizeof(T)); }
    static __forceinline int max2(int a, int b) { return a < b ? b : a; }
    __forceinline void reserve(int n)
    {
        const int capacity = getCapacity();
        if (capacity < n)
            reserveExactly(max2(n, 2 * capacity));
    }
    __forceinline void setSize(int n)
    {
        reserve(n);
        m_size = n;
    }
    static __forceinline void copyElement(T& a, const T& b) { a = b; }
    static __forceinline void copy(T* to, const T* from, int count)
    {
        for (int i = 0; i < count; ++i)
            copyElement(to[i], from[i]);
    }
    __forceinline void pushBackXYZ0(const Vector3& v)
    {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        T* e = &m_data[m_size++];
        e->x = v.x; e->y = v.y; e->z = v.z; e->w = 0.0f;
    }
    __forceinline void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
};
template <typename T> struct hkLocalArray : hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity)
    {
        this->m_data = 0;
        this->m_size = 0;
        this->m_capacityAndFlags = (int)hkArray<T>::DONT_DEALLOCATE_FLAG;
        this->m_data = hkAllocateStack<T>(capacity);
        this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
};
struct __declspec(align(16)) Vec16 { float x, y, z, w; };
struct Tri { int a, b, c; };
struct cSPTransform_s00b6_4470 { uint8_t d[0x38]; };
__declspec(noalias) void* translateTransform(void* out, void* in, void* delta);   // 0x006271a0
struct Property {
    uint8_t pad[0x12];
    short type;                 // +0x12 (9 = int)
};
struct MeshGroup {
    virtual void* Destroy(int flag);
    long mRefCount;
};
struct MGRefExt {
    MeshGroup* p;
    MGRefExt() : p(0) {}
    ~MGRefExt();                                   // 0x00472520
};
struct MGRef {
    MeshGroup* p;
    MGRef() : p(0) {}
    MGRef& operator=(const MGRefExt& o);           // 0x006df280 (AddRef new, Release old)
    __forceinline void AssignRefPtr(const MGRef& src) { ((RefPtr*)this)->AssignRefPtr((const RefPtr*)&src); }   // 0x006df280 (AddRef src, Release old)
    __forceinline void Reset()
    {
        MeshGroup* g = p;
        if (g) {
            p = 0;
            if (_InterlockedDecrement(&g->mRefCount) == 0) {
                _InterlockedExchange(&g->mRefCount, 1);
                g->Destroy(1);
            }
        }
    }
    __forceinline ~MGRef()
    {
        MeshGroup* g = p;
        if (g) {
            long n = _InterlockedExchangeAdd(&g->mRefCount, -1) - 1;
            if (n == 0) {
                _InterlockedExchange(&g->mRefCount, 1);
                g->Destroy(1);
            }
        }
    }
};
struct RefVec3 {
    MGRef* mpBegin;
    MGRef* mpEnd;
    MGRef* mpCap;
    __forceinline void push_back(const MGRef& r) { ((RefVector*)this)->push_back(*(const Ref*)&r); }   // 0x0041ef20
    __forceinline void DestroyRange(MGRef* first, MGRef* last)    // 0x004243e0
    {
        ((mig_s00424010::RefVec*)this)->DestroyRange((mig_s00424010::Ref*)first, (mig_s00424010::Ref*)last);
    }
    ~RefVec3()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct IntVec3 {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    ~IntVec3()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct IntVec5 {                   // eastl vector<int> with its allocator (name, flags)
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    const char* mpAllocName;
    int mnAllocFlags;
    ~IntVec5()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct VertexRec {                 // 0x20 bytes
    uint32_t pad00[4];
    int mCount;                    // +0x10
    float* mpData;                 // +0x14
    uint16_t pad18;
    uint16_t mStrideBits;          // +0x1a (bytes/4 << 2)
    uint32_t pad1c;
};
struct V16Rec {                    // 16 bytes
    uint32_t pad00;
    char* mpData;                  // +0x04
    uint16_t mFormat;              // +0x08
    uint16_t mStride;              // +0x0a
    uint32_t pad0c;
};
struct Entry8c {
    uint32_t pad00;
    char* mpData;                  // +0x04
    uint16_t mFormat;              // +0x08
    uint16_t mStride;              // +0x0a
    uint32_t pad0c[2];
    short* mpIds;                  // +0x14 (pairs of shorts)
    uint8_t pad18[0x44 - 0x18];
    V16Rec* mpV16Begin;            // +0x44
    V16Rec* mpV16End;              // +0x48
    uint8_t pad4c[0x8c - 0x4c];
};
struct Prim14 {
    int mType, mEntry, mStart, mEnd, mAux;
};
struct Mesh {
    uint32_t pad00[2];
    VertexRec* mpVert;             // +0x08
    uint32_t pad0c[4];
    Entry8c* mpEntryBegin;         // +0x1c
    Entry8c* mpEntryEnd;           // +0x20
    uint32_t pad24[3];
    Prim14* mpPrimBegin;           // +0x30
};
int FindVertexIndex(Mesh* m, unsigned a, unsigned b, unsigned c, int d);   // 0x0071ddc0
__forceinline int FindPairIndex(Mesh* m, int entry, int key) { return SP::GetFormatIndex((const SP::cMeshData*)m, entry, key); }
__forceinline void FindPrimitives(Mesh* m, IntVec3* out, int typeEntry, int start, int aux)
{
    SP::FindPrimitives((const SP::cMeshData*)m, (::VecInt*)out, typeEntry, (SP::tMDPrimType)start, aux);
}
struct Base;
struct Sec;
struct IOwner {
    PV8 PV8 PV4 PV2
    virtual void Notify(Sec* s);      // +0x58
};
struct IProps {
    PV8 PV_s00b6_4470
    virtual bool GetProp(uint32_t id, Property** out);   // +0x24
};
struct Sec {                           // object+8 (secondary base)
    IOwner* mpOwner;                   // +0x00
    uint8_t pad04[0x90 - 0x04];
    IProps* mpProps;                   // +0x90
};
struct Base {                          // the layered object
    uint8_t pad00[0x9c];
    Mesh* mpMeshes[18];                // +0x9c
    cSPTransform_s00b6_4470 mXform;               // +0xe4
};
bool BuildMeshGroup(Mesh* model, int index, const cSPTransform_s00b6_4470* xf, MGRefExt* out, int* numVerts, int* numTris);   // 0x00b64870
int FUN_00b63f70(int base, int n);                                                                 // 0x00b63f70
struct hkMemoryAllocator {
    PV4
    virtual void* alloc(int numBytes, int memClass);   // +0x10
};
class hkMemory { public: static hkMemory* s_instance; };  // 0x016E4178
template <typename K> class hkPointerMapBase { public: void insert(K key, K value); K getWithDefault(K key, K def) const; };
struct hkShapeBuilderMap {
    void Init();                                       // 0x0107DE00 (hkPointerMapBase ctor)
    __forceinline void insert(void* key, void* value) { ((hkPointerMapBase<unsigned long>*)this)->insert((unsigned long)key, (unsigned long)value); }   // 0x0107DE70
    __forceinline void* find(void* key, void* def) { return (void*)((hkPointerMapBase<unsigned long>*)this)->getWithDefault((unsigned long)key, (unsigned long)def); }   // 0x0107E540
};
hkShapeBuilderMap* g_hkShapeBuilders = 0;           // 0x016872E4
struct ShapeOwner;
int BuildMoppTreeShape(ShapeOwner* owner, float scale, struct IShapeSource* source);   // 0x00b63eb0
struct hkSimpleMeshShape_s010c6490;
hkSimpleMeshShape_s010c6490* ScaleMeshShape(const hkSimpleMeshShape_s010c6490* source, float scale);   // 0x00b64040
struct hkBoxShape_s00b63e30;
hkBoxShape_s00b63e30* FUN_00b63e30(const hkBoxShape_s00b63e30* src, float s);   // 0x00b63e30
struct hkConvexVerticesShape_s010c0f80;
struct hkConvexVerticesShape_s010c19a0;
hkConvexVerticesShape_s010c19a0* __cdecl FUN_00b64470(const hkConvexVerticesShape_s010c0f80* source, float scale);   // 0x00b64470
struct IShapeSource {
    PV2 PV_s00b6_4470
    virtual void* MakeShapeKey(void* owner);           // +0x0c
};
struct IShapeContainer {
    PV2 PV_s00b6_4470
    virtual void* MakeShapeKey(void* owner);           // +0x0c
    virtual IShapeContainer* Self();                   // +0x10
};
struct ICollisionWorld {
    PV4
    virtual IShapeContainer* GetContainer();           // +0x10
};
ICollisionWorld* g_hkCollisionWorld = 0;            // 0x016E60A8
typedef int (*ShapeBuilderFn)(void* owner, float scale, void* source);
struct cModelInstance {
    __forceinline bool GetMeshes(void* out) { return ((SP::cModelInstanceRetail*)this)->GetMeshes(out); }   // 0x0073EB90 (fills a RefVec3)
};
void FUN_00734d00(const cSPTransform* xf, MeshGroup* group);  // 0x00734d00
// ---- items of slice s00b64470 end

// ---- items of slice s00b65b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
class __declspec(align(16)) hkVector4_s00b6_5b10 {
public:
    hkReal x, y, z, w;
    hkVector4_s00b6_5b10() {}
    hkVector4_s00b6_5b10(const hkVector4_s00b6_5b10& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    void operator=(const hkVector4_s00b6_5b10& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setTransformedPos(const class hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v);          // 0x01081360
    void setTransformedInversePos(const class hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v);   // 0x010813d0
    __forceinline void addMul4(hkReal r, const hkVector4_s00b6_5b10& v) { x += r * v.x; y += r * v.y; z += r * v.z; w += r * v.w; }
    __forceinline void setInterpolate4(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b, hkReal t)
    {
        const hkReal s = 1.0f - t;
        const hkReal bx = b.x * t;
        const hkReal by = b.y * t;
        const hkReal bz = b.z * t;
        const hkReal bw = b.w * t;
        x = bx + a.x * s;
        y = by + a.y * s;
        z = bz + a.z * s;
        w = bw + a.w * s;
    }
};
class hkTransform_s00b6_5b10 {
public:
    hkVector4_s00b6_5b10 m_col0, m_col1, m_col2, m_translation;
};
class hkBool_s00b6_5b10 {
public:
    hkBool_s00b6_5b10() {}
    hkBool_s00b6_5b10(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
extern "C" const hkVector4_s00b6_5b10 g_hkQuadRealMinusHalf;     // 0x0149d620 (-0.5 x4)
class hkQuaternion_s00b6_5b10 { public:
    hkVector4_s00b6_5b10 m_vec;
};
static __forceinline hkReal hkSqrtInverse(hkReal r) { return (hkReal)(1.0f / sqrt(r)); }
static __forceinline void rotateByInverseQuat(hkVector4_s00b6_5b10& out, const hkQuaternion_s00b6_5b10& q, const hkVector4_s00b6_5b10& v)
{
    const hkReal qw = q.m_vec.w;
    const hkReal q2 = qw * qw;
    hkVector4_s00b6_5b10 ret = g_hkQuadRealMinusHalf;
    ret.x = (ret.x + q2) * v.x;
    ret.y = (ret.y + q2) * v.y;
    ret.z = (ret.z + q2) * v.z;
    ret.w = (ret.w + q2) * v.w;
    const hkReal dot = (v.y * q.m_vec.y + v.z * q.m_vec.z) + q.m_vec.x * v.x;
    ret.x += q.m_vec.x * dot;
    ret.y += q.m_vec.y * dot;
    ret.z += q.m_vec.z * dot;
    ret.w += q.m_vec.w * dot;
    hkVector4_s00b6_5b10 c;
    c.x = v.y * q.m_vec.z - v.z * q.m_vec.y;
    c.y = v.z * q.m_vec.x - q.m_vec.z * v.x;
    c.z = q.m_vec.y * v.x - v.y * q.m_vec.x;
    c.w = 0.0f;
    ret.x += c.x * qw;
    ret.y += c.y * qw;
    ret.z += c.z * qw;
    ret.w += c.w * qw;
    out.x = ret.x * 2.0f; out.y = ret.y * 2.0f; out.z = ret.z * 2.0f; out.w = ret.w * 2.0f;
}
static __forceinline void rotateByQuat(hkVector4_s00b6_5b10& out, const hkQuaternion_s00b6_5b10& q, const hkVector4_s00b6_5b10& v)
{
    const hkReal qw = q.m_vec.w;
    const hkReal q2 = qw * qw;
    hkVector4_s00b6_5b10 ret = g_hkQuadRealMinusHalf;
    ret.x = (ret.x + q2) * v.x;
    ret.y = (ret.y + q2) * v.y;
    ret.z = (ret.z + q2) * v.z;
    ret.w = (ret.w + q2) * v.w;
    const hkReal dot = (q.m_vec.x * v.x + v.y * q.m_vec.y) + v.z * q.m_vec.z;
    ret.x += q.m_vec.x * dot;
    ret.y += q.m_vec.y * dot;
    ret.z += q.m_vec.z * dot;
    ret.w += q.m_vec.w * dot;
    hkVector4_s00b6_5b10 c;
    c.x = v.z * q.m_vec.y - v.y * q.m_vec.z;
    c.y = q.m_vec.z * v.x - v.z * q.m_vec.x;
    c.z = v.y * q.m_vec.x - q.m_vec.y * v.x;
    c.w = 0.0f;
    ret.x += c.x * qw;
    ret.y += c.y * qw;
    ret.z += c.z * qw;
    ret.w += c.w * qw;
    out.x = ret.x * 2.0f; out.y = ret.y * 2.0f; out.z = ret.z * 2.0f; out.w = ret.w * 2.0f;
}
struct hkShapeRayCastInput {
    hkVector4_s00b6_5b10 m_from;
    hkVector4_s00b6_5b10 m_to;
    uint32_t m_filterInfo;                         // +0x20
    const void* m_rayShapeCollectionFilter;        // +0x24
};
struct hkShapeRayCastOutput {
    hkVector4_s00b6_5b10 m_normal;
    int m_extraInfo;
    hkReal m_hitFraction;
    hkShapeRayCastOutput() : m_hitFraction(1.0f) {}
};
struct hkWorldRayCastInput {
    hkVector4_s00b6_5b10 m_from;
    hkVector4_s00b6_5b10 m_to;
    bool m_enableShapeCollectionFilter;            // +0x20
    uint32_t m_filterInfo;                         // +0x24
};
struct hkWorldRayCastOutput : hkShapeRayCastOutput {
    const class hkCollidable_s00b6_5b10* m_rootCollidable;
    hkWorldRayCastOutput() : m_rootCollidable(0) {}
    void reset() { m_rootCollidable = 0; m_hitFraction = 1.0f; }
    hkBool_s00b6_5b10 hasHit() const { return m_rootCollidable != 0; }
};
class hkRayHitCollector { public:
    virtual void addRayHit(const hkShapeRayCastOutput& hitInfo) = 0;
    hkReal m_earlyOutHitFraction;
    hkRayHitCollector() : m_earlyOutHitFraction(1.0f) {}
    void reset() { m_earlyOutHitFraction = 1.0f; }
};
class hkClosestRayHitCollector : public hkRayHitCollector { public:
    virtual void addRayHit(const hkShapeRayCastOutput& hitInfo);   // vtable 0x01464944
    hkWorldRayCastOutput m_rayHit;
    hkClosestRayHitCollector() { reset(); }
    void reset() { m_rayHit.reset(); hkRayHitCollector::reset(); }
    hkBool_s00b6_5b10 hasHit() const { return m_rayHit.hasHit(); }
    const hkWorldRayCastOutput& getHit() const { return m_rayHit; }
};
// Array with room for N elements inside the object; heap storage is returned to the thread's allocator.
template <class T, int N> class hkHitArray { public:
    T* m_data;                             // +0x00
    int m_size;                            // +0x04
    uint32_t m_capacityAndFlags;           // +0x08 (bit 31: storage is not on the heap)
    T m_storage[N];                        // +0x10
    __forceinline hkHitArray() : m_data(m_storage), m_capacityAndFlags(N | 0x80000000) {}
    __forceinline ~hkHitArray()
    {
        if (!(m_capacityAndFlags & 0x80000000)) {
            const int capacity = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory& memory = hkThreadMemory::getInstance();
            memory.deallocateChunk(m_data, capacity * sizeof(T), HK_MEMORY_CLASS_ARRAY);
        }
    }
    int getSize() const { return m_size; }
    void clear() { m_size = 0; }
    const T& operator[](int i) const { return m_data[i]; }
};
class hkAllRayHitCollector : public hkRayHitCollector { public:
    virtual void addRayHit(const hkShapeRayCastOutput& hitInfo);   // vtable 0x0146494c
    hkHitArray<hkWorldRayCastOutput, 8> m_hits;   // +0x10
    hkAllRayHitCollector();                // 0x00b66e40
    const hkHitArray<hkWorldRayCastOutput, 8>& getHits() const { return m_hits; }
    __forceinline ~hkAllRayHitCollector() {}
    void sortHits();                       // 0x010cc160
};
// Decides whether a ray may stop at a hit.
class RayHitFilter { public:
    virtual bool Accepts(const hkWorldRayCastOutput& hit) const;
};
struct FilteredRay {
    hkVector4_s00b6_5b10 m_origin;         // +0x00
    hkVector4_s00b6_5b10 m_direction;      // +0x10
    hkReal m_length;                       // +0x20
    const RayHitFilter* m_filter;          // +0x24 (0 = the closest hit counts)
};
class hkShape_s00b6_5b10 { public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual hkBool_s00b6_5b10 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;   // slot 5
};
struct hkPropertyValue_s00b6_5b10 {
    uint32_t type, value;
    hkPropertyValue_s00b6_5b10() {}
};
class hkEntity_s00b6_5b10 {
public:
    uint32_t pad00[3];
    void* m_userData;                      // +0x0c
    uint32_t pad10[3];
    hkShape_s00b6_5b10* m_shape;                      // +0x1c
    uint32_t pad20[(0x58 - 0x20) / 4];
    class hkMotion_s00b6_5b10* m_motion;             // +0x58
    hkPropertyValue_s00b6_5b10 getProperty(uint32_t key) const;     // 0x00496140
};
class hkMotion_s00b6_5b10 { public:
    uint32_t pad00[4];
    hkTransform_s00b6_5b10 m_transform;               // +0x10
    uint32_t pad50[(0x80 - 0x50) / 4];
    hkQuaternion_s00b6_5b10 m_rotation;               // +0x80
};
class hkCollidable_s00b6_5b10 { public:
    uint32_t pad00[4];
    int m_ownerOffset;                     // +0x10
    uint32_t pad14;
    uint8_t m_broadPhaseType;              // +0x18 (1 = entity)
    // The entity this collidable belongs to, if it belongs to one.
    hkEntity_s00b6_5b10* getEntity() const { return m_broadPhaseType == 1 ? getOwner() : 0; }
    hkEntity_s00b6_5b10* getOwner() const { return (hkEntity_s00b6_5b10*)((char*)this + m_ownerOffset); }
};
class hkWorld_s00b6_5b10 { public:
    uint32_t pad00[0x7c / 4];
    void* m_collisionFilter;               // +0x7c
    void castRay(const hkWorldRayCastInput& input, hkRayHitCollector& output) const;   // 0x01082990
};
struct RayObj {
    uint32_t pad00[3];
    hkEntity_s00b6_5b10* m_entity;                    // +0x0c
};
struct RadialRay {
    hkVector4_s00b6_5b10 m_pos;
    hkReal m_h0, m_h1;
};
struct RayHitResult {
    int m_status;                          // +0x00
    uint32_t pad04[3];
    hkVector4_s00b6_5b10 m_pos;                       // +0x10
    hkVector4_s00b6_5b10* m_normalOut;                // +0x20
    hkReal* m_distOut;                     // +0x24
    void* m_userData;                      // +0x28
    hkEntity_s00b6_5b10* m_entity;                    // +0x2c
    void FUN_00b655f0(const RayHitResult* src);   // 0x00b655f0 (thiscall copy; defined out of line)
};
void __cdecl FUN_00b65710(hkVector4_s00b6_5b10* up, const RadialRay* ray);
struct Vec3 {
    float x, y, z;
};
class cPlanetModel {
public:
    uint32_t m_pad00[0x3c];                    // +0x000 .. +0x0ef
    uint8_t  m_useSurfaceF0;                   // +0x0f0
    void FUN_00b816f0(Vec3* out, const void* pos);                 // 0x00b816f0 (ret 8)
    Vec3* FUN_00b82060(Vec3* out, const void* pos, int h);         // 0x00b82060 (ret 0xc)
    Vec3* GetNormalAt(Vec3* out, const Vec3* at);                   // 0x00b7e3b0 (ret 8)
};
struct RayObjList {
    RayObj** m_objects;                        // +0x00
    int      m_count;                          // +0x04
};
void __cdecl FUN_00b65660(RayHitResult* a, const RayHitResult* b, RayHitResult* dst);   // 0x00b65660
template <class T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
// ---- items of slice s00b65b10 end

// ---- items of slice s00b66aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef void* (__stdcall *TlsGetValueFn)(u32);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(u32);
struct HkT { };
typedef void* (__thiscall *HkAllocFn)(void*, u32, u32);
typedef float*       (__thiscall *GetAabbFn)(void*);
typedef void*        (__thiscall *GetTransformFn)(void*, void*);
typedef unsigned int (__thiscall *ShapeIndexFn)(void*);
typedef void         (__thiscall *ShapeDtorFn)(void*, int);
struct XYZW { float x, y, z, w; };
struct __declspec(align(16)) C103 {
    int    m_status;      // +0x00
    u32    m_pad04[3];
    float  m_pos[4];      // +0x10
    float* m_normalOut;   // +0x20
    float* m_distOut;     // +0x24
    u32    m_userData;    // +0x28
    void*  m_entity;      // +0x2c

    void m655f0(C103* other);   // 0x00b655f0 copy hit record
};
extern "C" void* __cdecl FUN_00b53940(u32) throw(...);
void  __cdecl FUN_00b65710(float* out, float* in);
void  __cdecl FUN_00b66740(u32, void*, u32, C103*);
void  __cdecl FUN_00b66ed0(const float*, void*, u32, C103* out);
void  __cdecl FUN_00b65660(C103* a, C103* b, C103* dst);
void* __fastcall FUN_010c3770(void* mem, int, float radius);
void* __fastcall Collector_DeletingDtor(void* self, int, char flag);
typedef int (__thiscall *HashFn)(void*);
u32   __cdecl ResourceKeyToIcon(u32 key);
struct ModeObj { char pad[0x74]; void* m_table; };
namespace s00f3de30 { class cX { public: void* FUN_00f3e900(int* key); }; }   // 0x00f3e900
struct ModeTable { __forceinline int FUN_00f3e900(u32 key) { return (int)((s00f3de30::cX*)this)->FUN_00f3e900((int*)key); } };
// ---- items of slice s00b66aa0 end

// ---- items of slice s00b677e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec2 { float x, y; };
struct Obj;
struct Vtbl
{
	void* s00;                                        // 0x000
	void* s04;                                        // 0x004
	void  (__thiscall* m08)(Obj*);                    // 0x008  release
	void* (__thiscall* query)(Obj*, int);             // 0x00c  interface cast
	void* s10;                                        // 0x010
	void* s14;                                        // 0x014
	void* s18;                                        // 0x018
	void* s1c;                                        // 0x01c
	int   (__thiscall* m20)(Obj*);                    // 0x020  class id
	void* s24;                                        // 0x024
	void* s28;                                        // 0x028
	float*(__thiscall* m2c)(Obj*);                    // 0x02c  world position
	void* (__thiscall* m30)(Obj*);                    // 0x030
	void* s34;                                        // 0x034
	int   (__thiscall* type)(Obj*);                   // 0x038  type hash
	void* s3c;                                        // 0x03c
	void* s40;                                        // 0x040
	void* s44;                                        // 0x044
	void* s48;                                        // 0x048
	int   (__thiscall* m4c)(Obj*);                    // 0x04c  owner id
	void* s50;                                        // 0x050
	void* s54;                                        // 0x054
	int   (__thiscall* m58)(Obj*);                    // 0x058
	void* (__thiscall* m5c)(Obj*);                    // 0x05c
	void* s60;                                        // 0x060
	void* s64;                                        // 0x064
	float*(__thiscall* m68)(Obj*);                    // 0x068
	void* s6c;                                        // 0x06c
	void* s70;                                        // 0x070
	void* s74;                                        // 0x074
	void* s78;                                        // 0x078
	void* s7c;                                        // 0x07c
	void* s80;                                        // 0x080
	void* (__thiscall* m84)(Obj*);                    // 0x084
	void* s88;                                        // 0x088
	void* s8c;                                        // 0x08c
	void* s90;                                        // 0x090
	void* s94;                                        // 0x094
	void* s98;                                        // 0x098
	void* s9c;                                        // 0x09c
	void* sa0;                                        // 0x0a0
	void* sa4;                                        // 0x0a4
	void* sa8;                                        // 0x0a8
	void* sac;                                        // 0x0ac
	void* sb0;                                        // 0x0b0
	void* sb4;                                        // 0x0b4
	void* sb8;                                        // 0x0b8
	void* sbc;                                        // 0x0bc
	void* sc0;                                        // 0x0c0
	void* sc4;                                        // 0x0c4
	void* sc8;                                        // 0x0c8
	void* scc;                                        // 0x0cc
	char  (__thiscall* md0)(Obj*);                    // 0x0d0
	void* sd4;                                        // 0x0d4
	void* sd8;                                        // 0x0d8
	void* sdc;                                        // 0x0dc
	float*(__thiscall* me0)(Obj*);                    // 0x0e0
	void* se4;                                        // 0x0e4
	void* se8;                                        // 0x0e8
	void* sec;                                        // 0x0ec
	void* sf0;                                        // 0x0f0
	void* sf4;                                        // 0x0f4
	void* sf8;                                        // 0x0f8
	void* sfc;                                        // 0x0fc
	void* s100;                                       // 0x100
	void* s104;                                       // 0x104
	void  (__thiscall* m108)(Obj*, void*);            // 0x108
};
struct Obj
{
	Vtbl* vt;                                         // 0x000
	char FUN_00c88e30();                              // 0x00c88e30 (thiscall)
};
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };   // 0x00ba9370
struct StarMgr
{
	__forceinline void* Func_ba9370(int id) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }   // 0x00ba9370  empire by id
};
struct RelMgr
{
	int   Func_d00a70(int owner, int player, int f);  // 0x00d00a70  relation code
};
struct PropHolder
{
};
struct TribeStrategy
{
	char pad[0x5c];
	PropHolder* m5c;                                  // +0x5c
};
struct Tribe;
int __fastcall Tribe_GetMaxPopulation(Tribe* tribe);       // 0x00c8eae0
struct TribeObj
{
	int FUN_00a1ad10();                               // 0x00a1ad10
};
struct TribeModeObj
{
	bool FUN_00cd5750();                              // 0x00cd5750  can food be dropped
};
struct EmpireObj
{
	Vec3 GetColor();                                  // 0x00c32cd0  (sret)
};
struct PropObj
{
};
struct ObjBce5c0
{
};
struct ObjC9d9e0
{
	void* Func_c9d9e0();                              // 0x00c9d9e0
};
struct ObjC04750
{
	__forceinline void* Func_c04750() { return ((CreatureBase_s00c0_45a0*)this)->Sub4750(); }   // 0x00c04750
};
struct ObjC37710
{
};
struct Citizen_s00c2_32c0 { bool IsValidTarget_c232c0(); };
struct CitizenObj
{
	__forceinline char Func_c232c0() { return ((Citizen_s00c2_32c0*)this)->IsValidTarget_c232c0(); }   // 0x00c232c0  is tribe member
};
struct PlacementObj
{
	void* Func_ba3f90(void* a, void* b, int c);       // 0x00ba3f90
};
struct SpeciesMgr
{
	void* Func_4e0050(int a, int b);                  // 0x004e0050  archetype
};
struct LayoutObj
{
};
struct LabelMgr
{
	__forceinline void* Func_b721d0(int* entry) { return ((cObjectPool*)this)->Get((uint32_t)entry); }   // 0x00b721d0  find entry
};
int   __cdecl FUN_01021090();                         // 0x01021090  player empire id
void* __cdecl FUN_00eec990(void*);                    // 0x00eec990
extern "C" void* __cdecl FUN_00b676c0(void*) throw(...);                    // 0x00b676c0
extern "C" void* __cdecl FUN_00b18700(void*) throw(...);                    // 0x00b18700
extern "C" char  __cdecl FUN_00b18760(void*) throw(...);                    // 0x00b18760
extern "C" void* __cdecl FUN_00c0c380(void*) throw(...);                    // 0x00c0c380
extern "C" void* __cdecl FUN_00ac8960(void*) throw(...);                    // 0x00ac8960
extern "C" void* __cdecl FUN_00ac86d0(void*) throw(...);                    // 0x00ac86d0
u32   __cdecl FUN_00b677a0(u32);                    // 0x00b677a0
extern "C" int   __cdecl FUN_00c00ad0(int) throw(...);                      // 0x00c00ad0
extern "C" void* __cdecl FUN_00b67700(void*) throw(...);                    // 0x00b67700
struct AppVtbl
{
	char pad[0x58];
	void* (__thiscall* m58)(void*);                   // 0x058
};
struct App_s00b6_77e0
{
	AppVtbl* vt;
};
struct Camera
{
	void Transform(Vec2* out, const Vec3* in);        // 0x007c4180 (thiscall, ret 8)
};
extern "C"
{
	extern const float DAT_01687910[3];               // 0x01687910
	extern const float DAT_0168791c[3];               // 0x0168791c
	extern const float DAT_01687928[3];               // 0x01687928
	extern const float DAT_01687934[3];               // 0x01687934
	extern const float DAT_0156b008[3];               // 0x0156b008
	extern float DAT_0168794c;                        // 0x0168794c
	extern float DAT_01687950;                        // 0x01687950
	extern float DAT_01687954;                        // 0x01687954
	extern int   DAT_01687958;                        // 0x01687958
	float DAT_01687940;                               // 0x01687940
	float DAT_01687944;                               // 0x01687944
	float DAT_01687948;                               // 0x01687948
	extern const float DAT_01485720;                  // 0x01485720  1.0
	extern const float DAT_013f6b64;                  // 0x013f6b64
	extern const float DAT_01464988;                  // 0x01464988
	extern const float DAT_013ec488;                  // 0x013ec488  -0.5
	extern const float DAT_01471064;                  // 0x01471064  0.5
	extern const float DAT_013eb1bc;                  // 0x013eb1bc  -1.0
	extern char DAT_01654c02;                         // 0x01654c02
	extern char DAT_01654c05;                         // 0x01654c05
	extern char DAT_01654c10;                         // 0x01654c10
}
// ---- items of slice s00b677e0 end

// ---- items of slice s00b68720 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kColourScale = 255.0f;              // 0x013f2100  255.0f
extern char g_13f94d4;               // 0x013f94d4  RTTI-ish token passed to slot 3
struct cCreatureInvuln {
    bool IsInvulnerable();                                      // 0x00bfc480 (thiscall)
};
__forceinline void AnchorWindowToWindow(void* a, void* b, int c, int d) { AnchorWindowToWindow_00807340(a, b, c, (void*)d); }
extern const wchar_t kRolloverInvulnName[] = L"Rollover_ScenarioInvulnerableImage";   // 0x01464990 L"Rollover_ScenarioInvulnerableImage"
extern float kProbeLimit;                // 0x013eb1bc
static int FindOrCreate_00b687d0(int* value);   // 0x00b687d0
extern float __cdecl FUN_00b685e0(Obj* value);         // 0x00b685e0
extern void* __cdecl SPUIHelpers_CenterWindowInRect(void* obj);   // FUN_00b5b800
extern const wchar_t kLayout_TribeTool[] = L"Rollover_TribeTool";               // L"Rollover_TribeTool"          0x01464b2c
extern const wchar_t kLayout_TribeCitizen[] = L"Rollover_TribeCitizen";            // L"Rollover_TribeCitizen"       0x01464b54
extern const wchar_t kLayout_TribeHut[] = L"Rollover_TribeHut";                // L"Rollover_TribeHut"           0x01464b08
extern const wchar_t kLayout_TribeMinimap[] = L"Rollover_Tribe_Minimap";            // L"Rollover_Tribe_Minimap"      0x01464ad8
extern const wchar_t kLayout_ScenarioVehicle[] = L"Rollover_ScenarioVehicle";         // L"Rollover_ScenarioVehicle"    0x01464bcc
extern const wchar_t kLayout_CivVehicle[] = L"Rollover_CivVehicle";              // L"Rollover_CivVehicle"         0x01464ba4
extern const wchar_t kLayout_CityMinimap[] = L"RolloverCity_Minimap";             // L"RolloverCity_Minimap"        0x01464a48
extern const wchar_t kLayout_SpaceCity[] = L"RolloverSpaceCity";               // L"RolloverSpaceCity"           0x01464a24
extern const wchar_t kLayout_SharedHealthBar[] = L"SharedHealthBar";         // L"SharedHealthBar"             0x01464a04
extern const wchar_t kLayout_Building[] = L"Rollover_Building";                // L"Rollover_Building"           0x01464b80
extern const wchar_t kLayout_UFO[] = L"RolloverUFO";                     // L"RolloverUFO"                 0x01464ac0
extern const wchar_t kLayout_Creature[] = L"Rollover_Creature";                // L"Rollover_Creature"           0x01464a9c
extern const wchar_t kLayout_CRGMinimap[] = L"Rollover_CRGMinimap";              // L"Rollover_CRGMinimap"         0x01464a74
extern const wchar_t kLayout_FixedObject[] = L"Rollover_FixedObject";             // L"Rollover_FixedObject"        0x014649d8
struct Obj_s00b6_8720 {
    unsigned char pad0[4];
    int mField4;                        // 0x04
    unsigned char pad8[0x14];
    float m1c;                          // 0x1c
    float m20;                          // 0x20
    float m24;                          // 0x24
    float m28;                          // 0x28
    float m2c;                          // 0x2c
    float m30;                          // 0x30
    unsigned char m34;                  // 0x34 active-layout flag
    unsigned char pad35[3];
    float m38;                          // 0x38
    float m3c;                          // 0x3c
    float m40;                          // 0x40
    float m44;                          // 0x44
    float m48;                          // 0x48
    float m4c;                          // 0x4c
    int m50;                            // 0x50 (layout)
    int m54, m58, m5c;                  // 0x54..
    int m60, m64, m68, m6c, m70;
    int m74, m78, m7c, m80, m84, m88, m8c;
    int m90, m94, m98, m9c, ma0, ma4, ma8, mac, mb0, mb4;
    int mb8;                            // 0xb8
    int mFieldBC;                       // 0xbc
    unsigned char padc0[0x58];
    int m118;                           // 0x118
    float m11c;                         // 0x11c
    int m120;                           // 0x120
    int m124;                           // 0x124
    int m128;                           // 0x128
};
struct Manager {
    unsigned char pad0[0x24];
    float mGlowDecay;                   // 0x24 damage-glow decay rate
    float mRefillRate;                  // 0x28 bar refill rate
    float mDrainRate;                   // 0x2c bar drain rate
    int GetPriority();                          // 0x00e31100 (thiscall)
};
Manager* gManager = 0;               // 0x01687348
struct Rect {
    float left;                         // 0x00
    float top;                          // 0x04
    float right;                        // 0x08
    float bottom;                       // 0x0c
};
static __inline float Clamp01Inline(float v)
{
    __m128 x = _mm_set_ss(v);
    x = _mm_max_ss(_mm_setzero_ps(), x);
    x = _mm_min_ss(x, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(x);
}
// ---- items of slice s00b68720 end

// ---- items of slice s00b6a420 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern char DAT_01654c01[], DAT_01654c02_s00b6_a420[], DAT_01654c05_s00b6_a420[], DAT_01654c10_s00b6_a420[];
float DAT_01464980 = 3.402823466e+38f;                              // FLT_MAX sentinel
extern float DAT_01485378;                              // 0.0f sentinel
extern float DAT_01473c70;                              // subtract constant in FUN_00b6a720
float DAT_013f2100 = 255.0f;                              // 255.0f
// default label-manager settings (0, 0.5f, 4.0f, 4.0f, 2.0f as raw words), copied into the manager at start-up
int gLabelMgrDefaults[5] = { 0, 0x3f000000, 0x40800000, 0x40800000, 0x40000000 };
extern "C" float gTokenValue;  // 0x0158133c
#undef VS
#define VS(n) virtual void vs##n();
#define VT(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct Obj_s00b6_a420 {
virtual void o00();
virtual void o01();
virtual void o02();
    virtual void* Cast(uint32_t id);          // +0x0c
virtual void o04();
virtual void o05();
virtual void o06();
virtual void o07();
virtual void o08();
virtual void o09();
virtual void o0a();
virtual void o0b();
virtual void o0c();
virtual void o0d();
    virtual uint32_t GetType();               // +0x38
};
struct Label {
    void*   mpObj0;   // +0x00  (object whose vtable the helpers use; [label] in the original)
    Obj_s00b6_a420*    mpObj;    // +0x04
    bool    mFlag;    // +0x08
    float   mX;       // +0x0c
    float   mY;       // +0x10
    float   mX2;      // +0x14
    float   mY2;      // +0x18
    float   f1c;      // +0x1c
    float   f20;      // +0x20
    float   f24;      // +0x24
    float   f28;      // +0x28
    float   f2c;      // +0x2c
    float   f30;      // +0x30
    uint8_t b34;      // +0x34
    float   f38;      // +0x38
    float   f3c;      // +0x3c
    float   f40;      // +0x40
    float   f44;      // +0x44
    float   f48;      // +0x48
    float   f4c;      // +0x4c
    cSPUILayout* p50; // +0x50
    IV*     p54;      // +0x54
    IV*     p58;      // +0x58
    IV*     p5c;      // +0x5c
    IV*     p60;      // +0x60
    void*   p64;      // +0x64
    void*   p68;      // +0x68
    void*   p6c;      // +0x6c
    IV*     p70;      // +0x70
    IV*     p74;      // +0x74
    void*   p78;      // +0x78
    IV*     p7c;      // +0x7c
    IV*     p80;      // +0x80
    IV*     p84;      // +0x84
    IV*     p88;      // +0x88
    void*   p8c;      // +0x8c
    IV*     p90;      // +0x90
    IV*     p94;      // +0x94
    IV*     p98;      // +0x98
    IV*     p9c;      // +0x9c
    void*   pA0;      // +0xa0
    void*   pA4;      // +0xa4
    IV*     pA8;      // +0xa8
    IV*     pAc;      // +0xac
};
void  __fastcall FUN_00743b50(void** p);                                           // 0x00743b50
struct IV_s00b6_94a0;
struct Vec2;
bool FUN_00b6a200(IV_s00b6_94a0* o, Vec2* out);                                              // 0x00b6a200
bool  __cdecl FUN_00b69cf0(void* c, float* p2, float* p3);                         // 0x00b69cf0
static void FUN_00b686a0(int* p);                                                  // 0x00b686a0
static void FUN_00b693b0(IV* target, IV* provider, float width, float alpha);                            // 0x00b693b0
static void FUN_00b6a720(Label* l, const Vec2* pos, char show, const wchar_t* name, const Vec3* color, int level, int number);    // 0x00b6a720
void  __cdecl SetNumberString(__int64 value, wchar_t* buf, int count);              // 0x00881ae0
int   __cdecl WStr_Format(wchar_t* buf, const wchar_t* fmt, ...);                  // 0x0041e050
void  __cdecl SetTooltipText(UIWindowInterface* win, const wchar_t* text, void* a, char b);   // 0x00806de0
struct Stopwatch {
    uint64_t mnStart;
    uint64_t mnTotal;
    int      mnUnits;
    float    mfCoeff;
    Stopwatch* Init(int units, int coeff);                                // 0x0093a560
};
struct Mgr {
    void*   mpPool;      // +0x00
    int     f04;         // +0x04
    int     f08;         // +0x08
    int     f0c;         // +0x0c
    int     f10;         // +0x10
    int     f14;         // +0x14
    int     f18;         // +0x18
    int     g1c;         // +0x1c
    int     g20, g24, g28, g2c;
    uint8_t b30;         // +0x30
    uint8_t pad31[7];
    Stopwatch sw;        // +0x38
    int     f50;         // +0x50
    int     f54;         // +0x54
};
Mgr* g_pMgr;             // 0x01687348
static int ModeFromValue(int v)
{
    switch (v) {
    case -1: return -1;
    case 0: return 2;
    case 1: return 0;
    case 2: return 3;
    case 4: return 1;
    default: return -1;
    }
}
// ---- items of slice s00b6a420 end

// ---- items of slice s00b6b1a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t       gEmptyString16[];  // 0x01667bac eastl::gEmptyString16 (L"")
extern const wchar_t kEmptyString16[];  // 0x013ec468 default text key/name
float kFloat100 = 100.0f;         // 0x013ec4d0 100.0f
extern float         kFloat50;          // 0x013f1cac  50.0f
#pragma warning(disable : 4100)
struct cToolGate;
extern cToolGate* gToolGate;            // 0x0169d3c8
struct cTextRoot;
extern "C" cTextRoot* StatusDisplay() throw(...);                                                     // 0x0067de40
struct cToolGate {
};
struct WString {
    const wchar_t* mBegin;   // +0x00
    const wchar_t* mEnd;     // +0x04
    const wchar_t* mCap;     // +0x08
    u32 mAllocator;          // +0x0c

    void assign(const wchar_t* b, const wchar_t* e);   // 0x00423650

    ~WString() {
        if ((((const char*)mCap - (const char*)mBegin) & ~1) > 2 && mBegin != 0)
            delete[] (wchar_t*)mBegin;
    }
};
struct EStr {
    wchar_t* mBegin;    // +0x00
    wchar_t* mEnd;      // +0x04
    wchar_t* mCap;      // +0x08
    u32      m0c;       // +0x0c
    wchar_t* m10;       // +0x10
                        // +0x14: 0x40-byte inline buffer

    EStr* Construct(const wchar_t* text);               // 0x006743f0
    EStr* Construct(unsigned short const*);              // 0x006743f0
    EStr* Init(const wchar_t* a, const wchar_t* b);    // 0x00672750
};
struct cTextObj;
struct cTextRoot {
    virtual void      r00();
    virtual void      r04();
    virtual void      r08();
    virtual void      r0c();
    virtual void      r10();
    virtual void      r14();
    virtual void      r18();
    virtual void      r1c();
    virtual cTextObj* r20();                            // +0x20
};
struct cTextObj {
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
    virtual void v30(SP::cString* out, u32* key, int flag); // +0x30
};
struct cUIWindow {
    virtual void       w00();
    virtual void       w04(float f);                    // +0x04
    virtual void       w08();
    virtual cUIWindow* w0c(u32 key);                    // +0x0c
    virtual void       w10();
    virtual void       w14();
    virtual void       w18();
    virtual void       w1c();
    virtual void       w20();
    virtual void       w24();
    virtual void       w28();
    virtual void       w2c();
    virtual void       w30();
    virtual void       w34();
    virtual void       w38();
    virtual void       w3c();
    virtual void       w40();
    virtual void       w44();
    virtual void       w48();
    virtual void       w4c();
    virtual void       w50();
    virtual void       w54();
    virtual void       w58();
    virtual void       w5c(u32 color);                 // +0x5c
    virtual void       w60();
    virtual void       w64();
    virtual void       w68();
    virtual void       w6c();
    virtual void       w70();
    virtual void       w74();
    virtual void       w78();
    virtual void       w7c();
    virtual void       w80(const wchar_t* text);        // +0x80
};
struct cSPUILayout_s00b6_b1a0 {
};
struct cObjBase {                                       // anything with slot +0x0c
    virtual void  b00();
    virtual void  b04();
    virtual void  b08();
    virtual void* b0c(u32 key);                         // +0x0c
};
struct cSpeciesInfo {
    u8  pad000[0x15c];
    int m15c;                                           // +0x15c
};
struct cCreature {                                      // cSPCreatureCitizen-ish
    virtual void  c00();
    virtual void  c04();
    virtual void  c08();
    virtual void* c0c(u32 key);                         // +0x0c
    u8  pad004[0xb20 - 0x04];
    cSpeciesProfile* mSpecies;                          // +0xb20
    u8  padb24[0xb38 - 0xb24];
    WString mName;                                      // +0xb38
    u8  padb44[0xb58 - 0xb48];
    u8  mFlagsB58;                                      // +0xb58

    __forceinline u8 FUN_00c0b770() { return ((SP::cSPCreatureBase*)this)->IsAdult(); }   // 0x00c0b770
    __forceinline u8 IsLeader() { return ((SP::cSPCreatureCitizen*)this)->IsLeader(); }   // 0x00c232d0
    u8      Flag388();                                  // 0x00c0c0e0
    u8      Flag389();                                  // 0x00c0c100
    __forceinline int FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }   // 0x00c22dc0
    cSpeciesInfo* FUN_00c04590();                       // 0x00c04590  Get()
};
struct cTextToken_s00b6_b810 {                          // a token's id and its text
    u32     mId;                                        // +0x00
    WString mText;                                      // +0x04

    cTextToken_s00b6_b810(u32 id)
    {
        mText.mBegin = gEmptyString16;
        mText.mEnd   = gEmptyString16;
        mText.mCap   = gEmptyString16 + 1;
        mId = id;
    }
};
struct cConvSelf {
    u8 pad000[0x50];
    cSPUILayout_s00b6_b1a0* mLayout;                               // +0x50
    u8 pad054[0xa8 - 0x54];
    cUIWindow*   mWnd;                                  // +0xa8
};
struct cConvTarget {
    u8  pad000[0x668];
    int m668;                                           // +0x668
    int m66c;                                           // +0x66c

};
struct cConvInfo {
    u8  pad000[0x64c];
    u32 mId;                                            // +0x64c
};
struct cPropDesc {
    u8  pad000[0x12];
    u16 mType;                                          // +0x12
};
struct cProp {
    virtual void p00();
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual u8   p24(u32 key, cPropDesc** out);         // +0x24
};
struct cPropertyManager {
    virtual void q00();
    virtual void q04();
    virtual void q08();
    virtual void q0c();
    virtual void q10();
    virtual void q14();
    virtual void q18();
    virtual void q1c();
    virtual void q20();
    virtual void q24();
    virtual void q28();
    virtual void q2c(void* owner, u32 key, cProp** out);  // +0x2c
};
struct cPropSetter { void* mPtr; };                     // first field of 0xb8dad0()'s result
struct cLivingUniverse {
    u8 pad000[0x13c];
    cPlanet* mActivePlanet;                             // +0x13c
};
namespace SP { void* GetActivePlanet(); }               // 0x01021260
// ---- items of slice s00b6b1a0 end

// ---- items of slice s00b6baf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kEmptyString16[];  // 0x013EC468 (L"")
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct cVar {
    uint32_t mData[0x58 / 4];
    cVar(const wchar_t* psz);            // 0x006743F0
};
struct Str12 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacityEnd;
    Str12() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacityEnd = gEmptyString16 + 1;
    }
    ~Str12() {
        if ((((int)((char*)mpCapacityEnd - (char*)mpBegin)) & -2) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct NameSub {                         // sub-object with a vtable at +0x34 of "named" things
    virtual void n0();
    virtual const wchar_t* GetName();    // +0x04
};
struct Named {
    char pad[0x34];
    NameSub sub;
};
struct City;
struct VObj {                            // generic interface object
virtual void s00();
virtual void s01();
virtual void s02();
    virtual VObj* Cast(uint32_t id);     // +0x0c
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s0A();
virtual void s0B();
virtual void s0C();
virtual void s0D();
    virtual int GetVarID();              // +0x38
virtual void s0F();
virtual void s10();
virtual void s11();
virtual void s12();
    virtual int GetID();                 // +0x4c
virtual void s14();
virtual void s15();
    virtual int GetIndex();              // +0x58
    virtual Named* GetNamed();           // +0x5c
virtual void s18();
virtual void s19();
virtual void s1A();
virtual void s1B();
    virtual void s1C();
    virtual const wchar_t* GetText();    // +0x74
virtual void s1E();
virtual void s1F();
virtual void s20();
    virtual void* Get84();               // +0x84 (a City* or a Named*, depending on the object)
};
struct Civ {                             // civilization (vtable object with a name and a string table)
virtual void c0();
virtual void c1();
virtual void c2();
    virtual struct TableOwner* Cast(uint32_t id);   // +0x0c
    char pad[0x38 - 4 - 12 + 0];
    const wchar_t* mpName;               // +0x3c
    const wchar_t** GetNamePtr();        // 0x005C65E0 (returns &mpName)
};
struct StarMgr_s00b6_baf0 {
    __forceinline Civ* GetEmpireByID(int id) { return (Civ*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }   // 0x00BA9370
};
struct StrNode {
    char pad[0x14]; const wchar_t* value;       // key at +0x10, value at +0x14
};
struct StrIter { StrNode* node; StrIter() {} StrIter(const StrIter& o) { node = o.node; } };
struct StrMap {
    StrIter find(const uint32_t& key);                          // 0x00E5C780
};
struct TableOwner {
    char pad[8];
    StrMap map;
};
struct Species {
    char pad[0x51c]; const wchar_t* mpName;
};
struct Herd {
    char pad[0x84];
    uint8_t b84;
    char pad2[0x1f];
    Species* ma4;                         // +0xa4
};
struct Creature {
    char pad0[0x124];
    uint8_t b124;
    char pad2[3];
    Herd* m128;
    char pad3[0x714 - 0x12c];
    int m714;
};
struct SpeciesMgr_s00b6_baf0 {
};
struct Terrain {
    bool Check(uint32_t id, uint32_t* out);     // 0x00C77380
};
struct NounMgr_s00b6_baf0 {
};
struct City {
};
struct Rec {
    bool Get(Str12* out);                           // 0x00F28B80
};
struct RecMgr {
    __forceinline Rec* Find(VObj* obj) { return (Rec*)((s00f3de30::cX*)this)->FUN_00f3e900((int*)obj); }   // 0x00F3E900
};
struct Globals {
    char pad[0x74]; RecMgr* m74;
};
struct TableRow {
    char pad[0x68]; SP::cString str;
};
TableRow* LookupRow(int idx);                                   // 0x00C9CEC0
struct Planet {
    int GetState();                              // 0x00C70E00
};
struct UniCtx;
int GetUniverseContext();                                       // 0x01021080
namespace SP { void* GetActivePlanet(); }                       // 0x01021260
int GetDesiredAvatarHerd(unsigned char includeLoose);           // 0x00D40B40
extern "C" VObj*   FUN_00b67740(VObj* obj) throw(...);                                    // 0x00B67740
extern "C" VObj*   FUN_00b67720(VObj* obj) throw(...);                                    // 0x00B67720
extern "C" Creature* FUN_00b1fc00(VObj* obj) throw(...);                                   // 0x00B1FC00
extern "C" Named*  FUN_00ac80d0_00ac80d0(VObj* obj, uint32_t type) throw(...);                    // 0x00AC80D0
extern "C" cVar    FUN_00b6b4c0(VObj* obj) throw(...);                             // 0x00B6B4C0
cVar    ResolveB6BA50(VObj* obj);                               // 0x00B6BA50
cVar    ResolveB6B810(VObj* obj);                               // 0x00B6B810
struct UICtx;
struct SimState;
struct SimView {
virtual void w00();
virtual void Release();
virtual void w02();
    virtual SimView* Cast(uint32_t id);                          // +0x0c
virtual void w04();
virtual void SetLayoutIndex(int index);
virtual void w06();
virtual int GetIndex();
virtual void w08();
virtual void w09();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual int GetVarID();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
    virtual void SetVisible(int a, bool b);                      // +0x7c
virtual void w32();
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
    virtual bool IsBlockedPrimary();                             // +0xd0
    virtual bool IsBlockedSecondary();                           // +0xd4
virtual void w54();
virtual void w55();
virtual void w56();
virtual void w57();
virtual void w58();
virtual void w59();
    virtual SimView* FindWindow(int id, int flags);              // +0xf0
virtual void w61();
virtual void w62();
virtual void w63();
virtual void w64();
    virtual void w65();
    virtual void OnLayoutChange(void* pData);                    // +0x108
    virtual void w67();

    char mPad00[0xb58 - 4];
    uint32_t mFlags;                                             // +0xb58

    __forceinline SimState* GetState() { return (SimState*)((SP::cSPCreatureBase*)this)->GetArchetype(); }   // 0x00C0C1A0
};
struct SimState {
    char mPad00[0x32c];
    int mCount;                                                  // +0x32c
};
struct UIPtrVector {
    SimView** mpBegin;                                           // +0x00
    SimView** mpEnd;                                             // +0x04
    SimView** mpCapacityEnd;                                     // +0x08

    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }

    void push_back(SimView* const& value)
    {
        if (mpEnd < mpCapacityEnd)
        {
            SimView** pSlot = mpEnd++;
            if (pSlot)
                *pSlot = value;
        }
        else
            DoInsertValue(mpEnd, value);
    }

    void erase(SimView** first, SimView** last)
    {
        memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
    }

    void DoInsertValue(SimView** pPosition, SimView* const& value);   // 0x00CD0550
};
struct RefObj {
    virtual void r00();
    virtual void Release();                                      // +0x04
    virtual void Destroy();                                      // +0x08
};
struct cSPUILayoutBase {
    virtual void l00();
    virtual void AddRef();                                       // +0x04
    virtual void Release();                                      // +0x08
};
struct cSPUILayout_s00b6_baf0 : cSPUILayoutBase {
    cSPUILayout_s00b6_baf0* ctor();                                                          // 0x00810000
};
struct TribeStrategyData {
    int mValue;                                                  // +0x00
};
struct TribeModeStrategy {
    char mPad00[4];
    TribeStrategyData mData;                                     // +0x04
};
struct UICtx {
    int mID;                                                     // +0x000
    VObj* mObj;                                                  // +0x004
    bool mVisible;                                               // +0x008
    char mPad09[3];
    float mX;                                                    // +0x00c
    float mY;                                                    // +0x010
    char mPad14[0x3c];
    cSPUILayout_s00b6_baf0* mSubLayout;                                     // +0x050
    char mPad54[0x24];
    SimView* mMainWindow;                                        // +0x078
    char mPad7C[0x24];
    SimView* mStateWindow;                                       // +0x0a0
    VObj* mOwnerObj;                                             // +0x0a4
    char mPadA8[4];
    SimView* mSubWindow;                                         // +0x0ac
    char mPadB0[8];
    cSPUILayout_s00b6_baf0* mLayout;                                        // +0x0b8
    SimView* mWindow;                                            // +0x0bc
    UIPtrVector mWindows;                                        // +0x0c0
    char mPadCC[0x4c];
    int mIndex;                                                  // +0x118
    float mTimer;                                                // +0x11c
    RefObj* mRef;                                                // +0x120

    void ClearWindows() { mWindows.erase(mWindows.mpBegin, mWindows.mpEnd); }

};
struct UIMgr {
    int    CurrentKey();                                         // 0x00E31100
};
UIMgr* gUIMgr;                                                   // 0x01687348
__forceinline void* SporeAlloc(int size, const char* pName, int a, int b, int c, int d) { return operator new[](size, pName, a, b, (const char*)c, d); }   // 0x00F473A0
Vec3  GetSimulatorPos(VObj* pObj);                                               // 0x00B677E0
float GetSimulatorFloat(VObj* pObj);                                             // 0x00B685E0
static void CleanupUICtx(int key);                               // 0x00B6C180 (key in eax)
static void RemoveUISlot(int key);                               // 0x00B686A0 (key in eax)
static void SetCtxWindow(SimView* pObj, int index);              // 0x00B69460
static UICtx* ShowHealthBar(int key);                            // 0x00B6C2D0 (key in eax)
__declspec(noinline) static void RemoveUISlot(int key)
{
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Get(key));
    if (!pCtx || !pCtx->mSubLayout)
        return;

    if (SP::GetCurrentGameMode() == SP::kTribeMode && pCtx->mObj->GetVarID() == 0xee02c7)
    {
        TribeModeStrategy* pStrategy = (TribeModeStrategy*)SP::TribeModeStrategy();
        pCtx->mSubWindow->OnLayoutChange(pStrategy ? &pStrategy->mData : 0);
    }

    ((cSPUILayout*)pCtx->mSubLayout)->Shutdown(1);

    cSPUILayout_s00b6_baf0* pLayout = pCtx->mSubLayout;
    if (pLayout)
    {
        pCtx->mSubLayout = 0;
        pLayout->Release();
    }
}
// @ 0x00b69460
static void SetCtxWindow(SimView* pObj, int index)
{
    SimView* pView = pObj ? pObj->Cast(0xeeee8218) : 0;

    if (index == -1)
    {
        pView->SetVisible(1, 0);
        return;
    }

    pView->SetVisible(1, 1);
    pObj->SetLayoutIndex(index);
}
static void ReleaseRefSlot(RefObj*& pSlot)
{
    RefObj* pRef = pSlot;
    if (pRef)
    {
        pSlot = 0;
        pRef->Release();
    }
}
// ---- items of slice s00b6baf0 end

// ---- items of slice s00b6d3c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kEmptyString16[];                          // 0x013ec468
uint32_t g_slot01687968;                                        // 0x01687968 (last handed out slot id)
bool g_used[12];                                                // 0x0168795c (occupied flags, 12 entries)
extern int g_flag0156b0cc;                                      // 0x0156b0cc
extern SP::cDataSerializerGeneric g_dataset0156b0d8;            // 0x0156b0d8 (cSPIdentity's serialized fields)
#undef PV
#define PV(n) virtual void pv##n();
struct SubD {                                                   // embedded at ObjD+0x34
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d)
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c)
    PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32)
    virtual float V51();                                        // +0xcc
};
struct ObjD {                                                   // id 0x0137e8e0
    int pad_vptr;
    char pad04[0x34 - 4];
    SubD mSub;                                                  // +0x34
    char pad38[0xb1c - 0x38];
    int mY1;                                                    // +0xb1c
    int mY2;                                                    // +0xb20
};
struct ObjA {                                                   // id 0x0116d858
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual int V22();                                          // +0x58
};
struct ObjC {                                                   // id 0xce9f6639 (creature)
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d)
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c)
    PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual bool V53();                                         // +0xd4
};
struct ObjB {                                                   // id 0x4f176642
    __forceinline int FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }   // 0x00c22dc0
};
struct IWinObj;                                                 // a tooltip/label window (see below)
struct Obj_s00b6_d3c0 {                                                    // the thing a queue entry refers to
    PV(00) PV(01) PV(02)
    virtual void* Cast(uint32_t id);                            // +0x0c
    PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsLabelAlive();                                // +0x2c
};
struct WString_s00b6_d3c0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      pad;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[34];
    __forceinline ~WString_s00b6_d3c0() {
        if ((int)(((unsigned)mpCapacity - (unsigned)mpBegin) & 0xfffffffe) > 2 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct cEmpire { Vec3 GetColor(); };                            // 0x00c32cd0 (sret, ret 4)
struct Event {
    int mKey;                                                   // +0x00
    Obj_s00b6_d3c0* mpObj;                                                 // +0x04
    char mFlag;                                                 // +0x08
    float mX;                                                   // +0x0c
    float mY;                                                   // +0x10
    char pad14[4];
    float mLimitY;                                              // +0x18
    char pad1c[0x50 - 0x1c];
    int mArmed;                                                 // +0x50
    IWinObj* mpWin54;                                           // +0x54
    IWinObj* mpWin58;                                           // +0x58
    char pad5c[0x70 - 0x5c];
    IWinObj* mpWin70;                                           // +0x70
    char pad74[0x90 - 0x74];
    Obj_s00b6_d3c0* mpField90;                                             // +0x90
    char pad94[0xb8 - 0x94];
    IWinObj* mpLayout;                                          // +0xb8
    IWinObj* mpWinBC;                                           // +0xbc
    char padC0[0x120 - 0xc0];
    IWinObj* mpWin120;                                          // +0x120
    char pad124[4];
    int mState128;                                              // +0x128
};
struct Mgr_s00b6_d3c0 {
    char pad00[0x38];
    __int64 f38;
    char pad40[0x50 - 0x40];
    int f50;                                                    // +0x50
    int GetPriority();                                          // 0x00e31100 (thiscall)
};
extern Mgr_s00b6_d3c0* g_pMgr_s00b6_d3c0;                                             // 0x01687348
extern const Vec3 kLabelColor;                                  // 0x0156b008
void  FUN_00b6d1d0(uint32_t a);                                 // 0x00b6d1d0 (cdecl)
int   FUN_00e31100();                                           // 0x00e31100 (cdecl, GetPriority)
unsigned FUN_00b67c70(Obj_s00b6_d3c0* o);                                  // 0x00b67c70 (cdecl, kind 0..16)
int   FUN_00b67b90(Obj_s00b6_d3c0* o);                                     // 0x00b67b90 (cdecl)
int   FUN_00b681d0(Obj_s00b6_d3c0* o);                                     // 0x00b681d0 (cdecl)
int   FUN_00b68250(Obj_s00b6_d3c0* o);                                     // 0x00b68250 (cdecl)
int   FUN_00b682a0(Obj_s00b6_d3c0* o);                                     // 0x00b682a0 (cdecl)
float FUN_00b685e0(Obj_s00b6_d3c0* o);                                     // 0x00b685e0 (cdecl)
Vec3  FUN_00b677e0(Obj_s00b6_d3c0* o);                                     // 0x00b677e0 (cdecl, sret)
WString_s00b6_d3c0 FUN_00b6baf0(Obj_s00b6_d3c0* o);                                   // 0x00b6baf0 (cdecl, sret)
// a label colour: its member-wise copy ctor makes cl build sret results straight into by-value argument slots
struct LColor { float x, y, z; LColor() {} LColor(const LColor& o) : x(o.x), y(o.y), z(o.z) {} };
struct cEmpireL { LColor GetColor(); };  // 0x00c32cd0
LColor FUN_00b677e0_c(Obj_s00b6_d3c0* o);  // 0x00b677e0 (FUN_00b677e0 seen as returning LColor: built in the argument slot)
bool FUN_00b6a970(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, LColor col, int a, int b, float dt);   // 0x00b6a970
struct Label;
struct UICtx;
void FUN_00b6a9d0(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, const LColor& v, int a, int b, int c, float dt);
void FUN_00b6adf0(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, const LColor& v, int a, int b, int c, int d, float dt);
void FUN_00b6b0a0(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, const LColor& v, int a, int b, int c, float dt);
void FUN_00b6aae0(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, const LColor& v, int a, int b, int c, bool d, float dt);
void FUN_00b6abc0(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, const LColor& v, int a, int b, float f1, float f2, int c, int d, float dt);
void FUN_00b6cc50(Event* e, char flag, const Vec2* pos, float dt);
extern "C" void UpdateSimulatorUI(UICtx* pCtx, char a2, float* pOffset, bool a4, float a5) throw(...);   // 0x00b6c870
void FUN_00b6cde0(Event* e, char flag, const Vec2* pos, float dt);
void FUN_00b6cf70(Event* e, char flag, const Vec2* pos, float dt);
void FUN_00b6d060(Event* e, char flag, const Vec2* pos, float dt);
void FUN_00b6ca10(Event* e, char flag, const Vec2* pos, float dt);
void UpdateFixedColorLabel(Event* e, char flag, const Vec2* pos, float dt);
#define PVCAT(a, b) a##b
#define PVCAT2(a, b) PVCAT(a, b)
#define PVQ virtual void PVCAT2(pvq_, __COUNTER__)();
#define PVQ8 PVQ PVQ PVQ PVQ PVQ PVQ PVQ PVQ
struct IHostObj;
struct IWinObj {                                                // a label/tooltip window of a context record
    PVQ PVQ PVQ PVQ
    virtual IHostObj* GetHost();                                // +0x10
    PVQ PVQ PVQ PVQ PVQ
    virtual int V0A();                                          // +0x28
    PVQ PVQ PVQ
    virtual float* GetPos();                                    // +0x38
    PVQ8 PVQ PVQ PVQ PVQ PVQ
    virtual void SetPos(float x, float y);                      // +0x70
};
struct IHostObj {                                               // the host of a label window
    PVQ8 PVQ8 PVQ8 PVQ8 PVQ8 PVQ8 PVQ8 PVQ PVQ
    virtual void V3A(IWinObj* w);                               // +0xe8
};
struct IWindowMgr {
    PVQ8 PVQ8 PVQ8 PVQ8 PVQ
    virtual int V21();                                          // +0x84
};
struct CTriggerMgr {
    char pad00[0x2c];
    int mMode;                                                  // +0x2c
};
struct CState {
    bool ShouldShow(unsigned int missionID);                    // 0x00e18c70 (thiscall, ret 4)
};
struct CommMgr {
    bool IsActive();                                            // 0x00ae9390 (thiscall)
};
void RemoveUICtx(int key);  // 0x00b6c200 (cdecl, RemoveUICtx)
void FUN_00b6a610(Label* e);                                    // 0x00b6a610 (cdecl)
void UpdateUIContexts(float dt);  // 0x00b6c710 (cdecl, UpdateUIContexts)
void FUN_00b69890();                                            // 0x00b69890 (cdecl)
__forceinline void AnchorWindowToWindow(IWinObj* win, IWinObj* base, int mode, IWinObj* p4) { AnchorWindowToWindow_00807340(win, base, mode, p4); }
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, IWinObj* win, char flag) throw(...);   // 0x00808d20
struct SimState_s00b6_d3c0 {                                               // the simulator's global state object
    char pad00[0x28];
    int mField28;                                               // +0x28
    int mField2c;                                               // +0x2c
    int mField30;                                               // +0x30
};
extern SimState_s00b6_d3c0* g_pSimState;                                   // 0x01687978
#define NEXT_SLOT(cur)                                                   \
    do {                                                                 \
        ++(cur);                                                         \
        g_slot01687968 = (cur);                                          \
        int index;                                                       \
        if ((cur) > 0x53dbcfe) {                                         \
            (cur) = 0x53dbcf3;                                           \
            g_slot01687968 = (cur);                                      \
            index = (int)((cur) - 0x53dbcf3);                            \
        }                                                                \
        else if ((cur) >= 0x53dbcf3) {                                   \
            index = (int)((cur) - 0x53dbcf3);                            \
        }                                                                \
        else {                                                           \
            index = 0;                                                   \
        }                                                                \
        if (g_used[index] == 0)                                 \
            return;                                                      \
    } while (0)
struct cSimUIObject {
    void* GetInterface(uint32_t id);                            // 0x00b6e210
};
// ---- items of slice s00b6d3c0 end

// ---- items of slice s00b6e3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned int g_x156b018;  // @ 0x156b018
extern bool g_used[12];          // @ 0x168795c
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct Vec3F {
  float x, y, z;
  Vec3F() {}
  Vec3F& operator=(const Vec3F& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3F(const Vec3F& v) : x(v.x), y(v.y), z(v.z) {}
};
extern "C" void RBTreeInsert_009216a0(rbtree_node_base* pNode, rbtree_node_base* pNodeParent, rbtree_node_base* pNodeAnchor, int side) throw(...);  // @ 0x9216a0
struct wstr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAlloc;
  wstr(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(text); }
  wstr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ~wstr() {
    if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin) operator delete[](mpBegin);
  }
  wstr& append(const wchar_t* p);                    // 0x5c3d90
  wstr& operator=(const wstr& o);                    // @ 0x57cb60
  void assign(const wstr& o) {
    if (&o != this) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(o.mpBegin, o.mpEnd);
  }
};
struct ColorNode : rbtree_node_base {
  unsigned int key;  // +0x10
  cSPColorRGB val;   // +0x14
};
struct ColorIter { ColorNode* n; ColorIter(ColorNode* p) : n(p) {} ColorIter(const ColorIter& o) : n(o.n) {} };
struct ColorMapValue {  // eastl::pair<const unsigned int, the colour as three floats>
  unsigned int first;
  Vec3F second;
  ColorMapValue(const unsigned int& k, const Vec3F& v) : first(k), second(v) {}
};
__forceinline rbtree_node_base* RBTreeIncrementNode(const rbtree_node_base* pNode) { return (rbtree_node_base*)::RBTreeIncrement((::RBNode*)pNode); }
__forceinline rbtree_node_base* RBTreeDecrementNode(const rbtree_node_base* pNode) { return (rbtree_node_base*)::eastl::RBTreeDecrement((const ::eastl::rbtree_node_base*)pNode); }
struct ColorMapTag {};  // eastl::true_type
struct ColorMap {
  int mCompare;              // +0
  rbtree_node_base mAnchor;  // +4
  unsigned int mnSize;       // +0x14
  cSPColorRGB& Index(const unsigned int& key);   // original 0xb6ee40 map::operator[] (named so the checker can find it)
  ColorIter DoInsertValueImpl(ColorNode* parent, const void* v, bool left);  // @ 0xb6eb30
  ColorIter InsertImpl(ColorNode* parent, const ColorMapValue& value, bool bForceToLeft) {
    return DoInsertValueImpl(parent, &value, bForceToLeft);
  }
  struct InsertResult { ColorIter first; bool second; InsertResult(const ColorIter& a, bool b) : first(a), second(b) {} };
  // The two eastl::rbtree::DoInsertValue bodies are visible here because cl then schedules the value copy in operator[] as
  // retail does.
  __declspec(noinline) InsertResult DoInsertValue(const ColorMapValue& value, ColorMapTag)
  {
    ColorNode* pCurrent = (ColorNode*)mAnchor.mpNodeParent;
    ColorNode* pLowerBound = (ColorNode*)&mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
      bValueLessThanNode = value.first < pCurrent->key;
      pLowerBound = pCurrent;
      pCurrent = (ColorNode*)(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
    }
    ColorNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
      if (pLowerBound == (ColorNode*)mAnchor.mpNodeLeft) {
        const ColorIter itResult(InsertImpl(pLowerBound, value, false));
        return InsertResult(itResult, true);
      }
      pLowerBound = (ColorNode*)RBTreeDecrementNode(pLowerBound);
    }
    if (pLowerBound->key < value.first) {
      const ColorIter itResult(InsertImpl(pParent, value, false));
      return InsertResult(itResult, true);
    }
    return InsertResult(ColorIter(pLowerBound), false);
  }
  __declspec(noinline) ColorIter DoInsertValue(ColorIter position, const ColorMapValue& value, ColorMapTag)  // @ 0xb6ed20
  {
    if (position.n != (ColorNode*)mAnchor.mpNodeRight && position.n != (ColorNode*)&mAnchor) {
      ColorNode* const pNext = (ColorNode*)RBTreeIncrementNode(position.n);
      if (position.n->key < value.first && value.first < pNext->key) {
        if (position.n->mpNodeRight)
          return InsertImpl(pNext, value, true);
        return InsertImpl(position.n, value, false);
      }
      { InsertResult r = DoInsertValue(value, ColorMapTag()); return r.first; }
    }
    if (mnSize && ((ColorNode*)mAnchor.mpNodeRight)->key < value.first)
      return InsertImpl((ColorNode*)mAnchor.mpNodeRight, value, false);
    { InsertResult r = DoInsertValue(value, ColorMapTag()); return r.first; }
  }
  ColorIter insert(ColorIter position, const ColorMapValue& value) { return DoInsertValue(position, value, ColorMapTag()); }
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
};
extern ColorMap g_colorMap;  // @ 0x156b0b8
struct NameMap {
  int mCompare;
  rbtree_node_base mAnchor;
  unsigned int mnSize;
  NameMap() : mAnchor() { reset(); }
  ~NameMap() { ((CursorMap*)this)->NukeSubtree(mAnchor.mpNodeParent); }
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    ((CursorMap*)this)->NukeSubtree(mAnchor.mpNodeParent);
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  wstr& operator[](const unsigned int& key);  // @ 0x688ad0
};
struct StrNode_s00b6_e3d0 : rbtree_node_base {
  unsigned int key;
  const wchar_t* val;
};
struct StrIter_s00b6_e3d0 {
  StrNode_s00b6_e3d0* node;
  StrIter_s00b6_e3d0() {}
  StrIter_s00b6_e3d0(const StrIter_s00b6_e3d0& o) { node = o.node; }
};
struct StrMap_s00b6_e3d0 {
  int mCompare;
  rbtree_node_base mAnchor;
  unsigned int mnSize;
  StrIter_s00b6_e3d0* find(StrIter_s00b6_e3d0* pResult, const unsigned int* pKey);  // @ 0xe5c780 (returns pResult)
};
struct StringSetT {
  char pad[8];
  StrMap_s00b6_e3d0 mMap;
  const wchar_t* Get(int idx);  // @ 0xb6a6e0
};
// @ 0x00b6e750 scalar deleting destructor, ColorTranslator (compiler generated)
struct ColorTranslator : cStringTokenTranslator {
  wstr mText0;        // +8
  wstr mText1;        // +0x18
  StringSetT* mSetA;  // +0x28
  StringSetT* mSetB;  // +0x2c
  StringSetT* mSetC;  // +0x30
  ColorTranslator() : mSetA(0), mSetB(0), mSetC(0) {}
  virtual ~ColorTranslator() {}
  virtual bool Translate(const wchar_t* token, wstr* out);
};
ColorTranslator* g_translator;         // @ 0x1687978
struct UIMgr_s00b6_e3d0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void Register(ColorTranslator* t);    // +0x1c
  virtual void Unregister(ColorTranslator* t);  // +0x20
};
struct UIMgrHolder {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual UIMgr_s00b6_e3d0* GetMgr();  // +0x20
};
Vec3F g_defaultColor;             // @ 0x168796c
void RGBToHSL(Vec3 rgb, float* h, float* s, float* l);                // @ 0x67ff30
Vec3* HSLToRGB(Vec3* out, float h, float s, float l);                 // @ 0x67fe30
struct cColorSet {
  virtual ~cColorSet();
  unsigned int mKey;   // +4
  NameMap mNames;      // +8
  unsigned int mPad;   // +0x20
  Vec3F mDefault;      // +0x24
  cColorSet();
  void clear();
  void LoadNames(wstr* out);
  void NotifyTicker();
};
static __forceinline int F2IS(const float* p) {
  return _mm_cvtt_ss2si(_mm_mul_ss(_mm_load_ss(p), _mm_set_ss(255.0f)));
}
static __forceinline unsigned int PackARGB(const cSPColorRGB& c) {
  return (((F2IS(&c.x) | 0xffffff00u) << 8 | (F2IS(&c.y) & 0xff)) << 8) | (F2IS(&c.z) & 0xff);
}
// ---- items of slice s00b6e3d0 end

// ---- items of slice s00b694a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_idsA[4] = { 121187784, 121186568, 133045832, 128620472 };                     // 0x0156ae94
int g_idsB[4] = { 121186584, 121186584, 133045832, 133109368 };                     // 0x0156aea4
int g_widgetIds[4] = { 120657120, 120657122, 120657121, 120657123 };                // 0x0156aeb4
int g_arrowWidgetOrder[16] = { 0, 1, 2, 3, 1, 0, 2, 3, 2, 0, 1, 3, 3, 0, 1, 2 };                  // 0x0156aec8, which arrow widgets to try, per side
extern float g_1687940, g_1687944, g_1687948;
float g_20000 = 20000.0f;                       // 0x01464c14 = 20000.0f
float g_half = 0.5f;                        // 0x01471064 = 0.5f
extern float g_0f;                          // 0x01485378 = 0.0f
extern const float gkOne;                   // 0x01485720 = 1.0f
float g_neg05 = -0.5f;                       // 0x013ec488 = -0.5f
float g_11f = 11.0f;                         // 0x0140c7a4 = 11.0f
extern float g_neg1;                        // 0x013eb1bc = -1.0f
extern float g_eps;                         // 0x01464984 = 1.5258789e-05f
float g_fltmax = 3.402823466e+38f;                      // 0x01464980
float g_09f = 0.9f;                         // 0x013ec4b4 = 0.9f
struct IV_s00b6_94a0 {
    VS(0)  VS(1)  VS(2)  VS(3)  VS(4)  VS(5)  VS(6)  VS(7)
    VS(8)  VS(9)  VS(10) VS(11) VS(12) VS(13) VS(14) VS(15)
    VS(16) VS(17) VS(18) VS(19) VS(20) VS(21) VS(22) VS(23)
    VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31)
    VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39)
    VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47)
    VS(48) VS(49) VS(50) VS(51) VS(52) VS(53) VS(54) VS(55)
    VS(56) VS(57) VS(58) VS(59) VS(60) VS(61) VS(62) VS(63)
    VS(64) VS(65) VS(66)
    bool CtxE30();   // 0x00c88e30 (thiscall)
};
struct Label_s00b6_94a0 {
    int     mLink;      // +0x000  pool handle of the annotated object
    IV_s00b6_94a0*     mpObj;      // +0x004
    char    mFlag;      // +0x008
    float   mX;         // +0x00c
    float   mY;         // +0x010
    float   mX2;        // +0x014
    float   mY2;        // +0x018
    float   f1c;        // +0x01c
    float   f20;        // +0x020
    float   f24;        // +0x024
    float   f28;        // +0x028
    float   f2c;        // +0x02c
    float   f30;        // +0x030
    uint8_t b34;        // +0x034
    char    pad35[3];
    float   f38;        // +0x038
    float   f3c;        // +0x03c
    float   f40;        // +0x040
    float   f44;        // +0x044
    float   f48;        // +0x048
    float   f4c;        // +0x04c
    void*   p50;        // +0x050
    void*   p54;        // +0x054
    void*   p58;        // +0x058
    void*   p5c;        // +0x05c
    void*   p60;        // +0x060
    void*   p64;        // +0x064
    void*   p68;        // +0x068
    void*   p6c;        // +0x06c
    void*   p70;        // +0x070
    void*   p74;        // +0x074
    void*   p78;        // +0x078
    void*   p7c;        // +0x07c
    void*   p80;        // +0x080
    void*   p84;        // +0x084
    void*   p88;        // +0x088
    void*   p8c;        // +0x08c
    void*   p90;        // +0x090
    void*   p94;        // +0x094
    void*   p98;        // +0x098
    void*   p9c;        // +0x09c
    void*   pA0;        // +0x0a0
    void*   pA4;        // +0x0a4
    void*   pA8;        // +0x0a8
    void*   pAc;        // +0x0ac
    uint32_t padB0[0x1c];
    IV_s00b6_94a0*     mpWidget;   // +0x120  ref-counted widget (AddRef vt[0], Release vt[4])
    IV_s00b6_94a0*     mpWidget2;  // +0x124
    int     mSel;       // +0x128
    int     mSel2;      // +0x12c
};
struct Mgr_s00b6_94a0 {
    char    pad00[0x10];
    int     mCount;                         // +0x10
    int     mStride;                        // +0x14
    int     pad18;                          // +0x18
    float   f1c;                            // +0x1c  (label lifetime)
    float   f20;                            // +0x20
    int     GetPriority();                  // 0x00e31100
};
Mgr_s00b6_94a0* g_pMgr_s00b6_94a0;                                // 0x01687348
int   GetSimulatorInt1(VObj* pObj);                                              // 0x00B682A0
int   GetSimulatorInt2(VObj* pObj);                                              // 0x00B67B90
struct Checkable;
extern "C" char __fastcall FUN_00b5ca60(int* p) throw(...);   // 0x00b5ca60
int    __cdecl GetRecorderState();          // 0x00435e90
void   __cdecl KillSetiEffects(uint32_t id, int state);   // 0x00435ed0
extern "C" int __cdecl sFindOrCreateUI(int* obj, int kind, float f) throw(...);   // 0x00b68aa0
struct LayoutMgr { };  // 0x00810620
struct Layout { };  // 0x008121b0
extern "C" const char DAT_01654c01_s00b6_94a0[], DAT_01654c02_s00b6_94a0[], DAT_01654c10_s00b6_94a0[];
extern "C" const Vec3 kDir;                     // 0x0156af14 = (0,0,1)
// ---- items of slice s00b694a0 end

// ---- moved from slices s00b5f040 and s00b60110 ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1462d70[];      // 0x01462d70 vftable
extern "C" void* const kRefCountBaseVtbl[];  // 0x013ef094
extern "C" char g_1462e24[];      // 0x01462e24 vftable
extern "C" char g_1462f2c[];      // 0x01462f2c vftable
extern "C" char g_1463220[];      // 0x01463220 vftable
extern const float g_0145c12c;    // 0x0145c12c 2000.0f
extern const char* g_sEnglishTable[];  // 0x01569d50 (stride 2 pointers)
extern const char* g_sEnUsTable[];     // 0x01569e18 (stride 2 pointers)

typedef void (__thiscall *Thunk0_s00b6_0100)(void*);
#define VTSLOT_s00b6_0100(o, slot) (*(void**)((char*)(*(void**)(o)) + (slot)))

// @ 0x00b60070
int* __fastcall FUN_00b60070(int* self)
{
    int z = 0;
    self[1] = z;
    self[0] = (int)g_1462d70;
    self[4] = z;
    self[5] = z;
    _ReadWriteBarrier();
    int d = (int)gEmptyString16;
    self[6] = d;
    self[7] = d;
    self[8] = (int)((char*)gEmptyString16 + 1);
    return self;
}

// @ 0x00b600a0
void __fastcall FUN_00b600a0(int* self)
{
    int a = self[6];
    int b = self[8];
    if (b - a > 1 && a != 0)
        operator delete[]((void*)a);

    int* ref = (int*)self[5];
    if (ref != 0) {
        _InterlockedDecrement((volatile long*)(ref + 2));
        if (_InterlockedExchangeAdd((volatile long*)(ref + 2), 0) < 1)
            _InterlockedExchangeAdd((volatile long*)(ref + 2), 1);
        else
            _InterlockedExchangeAdd((volatile long*)(ref + 2), 0);
    }

    int* obj = (int*)self[4];
    if (obj != 0)
        ((Thunk0_s00b6_0100)VTSLOT_s00b6_0100(obj, 4))(obj);
    self[0] = (int)kRefCountBaseVtbl;
}

// ---- s00b60110 infrastructure ----
extern "C" cTextRoot* FUN_0067de40();   // 0x0067de40
extern "C" void*    FUN_00b3d350();   // 0x00b3d350 SP::PlanetModel
extern "C" void*    GetSpaceEconomyTuning();   // 0x0102f810 economy tuning singleton
namespace SP { extern "C" void* SpaceGameGet() throw(...); }   // 0x01002bd0
extern "C" void*    CivModeStrategy();   // 0x00cf74c0 SP::cCivModeStrategy::Get

struct PlayerStateGlobal_s00b60110 {
    char  pad00[0x18];
    void* m18;                        // +0x18
};

namespace EA {
namespace ArgScript {
struct cArguments;
struct cIParser;
struct cArgumentSpec_s00b60110 {
    char     mHead[0x6c];
    bool     mRespectHelp;   // +0x6c
    char     mPad6d[3];
    unsigned int mFlags;     // +0x70
    char     mTail[0xc8 - 0x74];
    __forceinline void ctor(bool respectHelp)       // 0x0083a9f0
    {
        ((cArgumentSpec*)this)->cArgumentSpec::cArgumentSpec(respectHelp);
    }
    void dtor();                                    // 0x00405050
    __forceinline void Parse(cArguments* args, cIParser* parser)   // 0x0083b9d0
    {
        ((cArgumentSpec*)this)->Parse(args, parser);
    }
};
struct cCommandBase_s00b60110 {
    void**    vtbl;      // +0x00
    cIParser* mParser;   // +0x04
    int       mRefCount; // +0x08
    int       mPad0c;    // +0x0c
    __forceinline cCommandBase_s00b60110() { ((cCommandBase*)this)->cCommandBase::cCommandBase(); }    // 0x0083c800
    __forceinline ~cCommandBase_s00b60110() { ((cCommandBase*)this)->cCommandBase::~cCommandBase(); }  // 0x0083c750
};
void Output(cIParser* parser, const char* fmt, ...);  // 0x00841000
}  // namespace ArgScript
}  // namespace EA

struct EString8_s00b60110 { char* begin; char* end; char* cap; };
struct WString16_s00b60110 { wchar_t* begin; wchar_t* end; wchar_t* cap; void* allocator; };
struct FixedWString16_s00b60110 {
    wchar_t* begin; wchar_t* end; wchar_t* cap; void* mAllocator;
    wchar_t* poolBegin; wchar_t mBuffer[16];
    __forceinline FixedWString16_s00b60110(const wchar_t* src)   // 0x006962a0
    {
        ((eastl::FixedString16*)this)->eastl::FixedString16::FixedString16(src);
    }
};
namespace EA {
eastl::basic_string<wchar_t, eastl::allocator>* ConvertToString16(eastl::basic_string<wchar_t, eastl::allocator>* out, const char* src, unsigned int len);  // 0x0093c5a0
eastl::basic_string<char, eastl::allocator>* ConvertToString8(eastl::basic_string<char, eastl::allocator>* out, const eastl::basic_string<wchar_t, eastl::allocator>& src);  // 0x0093c570
}  // namespace EA

struct IEffect_s00b60110 {
    virtual void v00(); virtual void v04(); virtual void v08(int arg);
    virtual void v0c(int arg); virtual char v10();
};
struct AutoEffect_s00b60110 { IEffect_s00b60110* mPtr; };
struct IEffectsManager_s00b60110 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(unsigned int name, int zero, void* effect);   // +0x2c
};

struct PauseFrame_s00b60110 { void SetVisible(bool visible); bool IsVisible(); };
struct GameNounManager_s00b60110 {
    __forceinline void* GetPlayerCivilization() { return ((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
};
class CStub { public: void FUN_00befd80(float, unsigned char); };                  // 0x00befd80
struct Civilization_s00b60110 { __forceinline void SetRadius(float radius, int mode) { ((CStub*)this)->FUN_00befd80(radius, (unsigned char)mode); } };
struct Player_s00b60110 { void Spend(int amount); };
struct EconomyTuning_s00b60110 { int GetCheatMoneyAmount(); };
struct SpaceGame_s00b60110 { void* f5180(int index); };
struct PObj_s00b60110 { void setF4(unsigned int* values); };
class cCamView { public: void FUN_00d272e0(); };                                   // 0x00d272e0
struct CreatureCamera_s00b60110 { __forceinline void ToggleFreeCamera() { ((cCamView*)this)->FUN_00d272e0(); } };
class CInput { public: void F_cd0950(); };                                         // 0x00cd0950
struct TribeStrategy_s00b60110 { __forceinline void apply() { ((CInput*)this)->F_cd0950(); } };
struct CivStrategy_s00b60110 { void* getTarget(); void apply(); };

namespace App {
struct cPauseUIVisibleCommand : EA::ArgScript::cCommandBase_s00b60110 {
    EA::ArgScript::cArgumentSpec_s00b60110 mSpec;   // +0x10
    cPauseUIVisibleCommand();                                            // 0x00b60350
    void FUN_00b603b0(EA::ArgScript::cArguments* args);                  // 0x00b603b0
};
struct cStyleFilter : EA::ArgScript::cCommandBase_s00b60110 {
    EA::ArgScript::cArgumentSpec_s00b60110 mSpec;   // +0x10
    AutoEffect_s00b60110 mEffect;                   // +0xd8
    cStyleFilter();                                                      // 0x00b604a0
    void FUN_00b60550(EA::ArgScript::cArguments* args);                  // 0x00b60550
    void* FUN_00b60830(int flags);                                       // 0x00b60830
};
struct cAdventureLook : EA::ArgScript::cCommandBase_s00b60110 {
    EA::ArgScript::cArgumentSpec_s00b60110 mSpec;   // +0x10
    cAdventureLook();                                                    // 0x00b60870
    void FUN_00b60920(EA::ArgScript::cArguments* args);                  // 0x00b60920
};
}  // namespace App

struct UnnamedCommandA70 : EA::ArgScript::cCommandBase_s00b60110 {
    EA::ArgScript::cArgumentSpec_s00b60110 mSpec;   // +0x10
    void FUN_00b60a70(EA::ArgScript::cArguments* args);   // 0x00b60a70
};
struct SimulatorCommand_s00b60110 {
    void FUN_00b60110(EA::ArgScript::cArguments* args);   // 0x00b60110
};

// @ 0x00b60350
App::cPauseUIVisibleCommand::cPauseUIVisibleCommand()
    : EA::ArgScript::cCommandBase_s00b60110()
{
    vtbl = (void**)g_1462e24;
    mSpec.ctor(true);
    ((EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "sets or toggles whether the pause frame is drawn",
        "-show^ ", 0,
        "show the pause frame",
        "-hide^ ", 1,
        "hide the pause frame",
        "-toggle^ ", 2,
        "toggle visibility of the pause frame",
        0);
}

// @ 0x00b604a0
App::cStyleFilter::cStyleFilter()
    : EA::ArgScript::cCommandBase_s00b60110()
{
    vtbl = (void**)g_1462f2c;
    mSpec.ctor(true);
    mEffect.mPtr = 0;
    ((EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Applies a stylized look to Spore",
        "-filmnoir^ ", 0,
        "film noir style",
        "-oilpaint^ ", 1,
        "oil paint style",
        "-norainbows^ ", 2,
        "dark and gloomy style",
        "-nextgen^ ", 3,
        "next-gen style",
        "-microscope^ ", 4,
        "microscope style",
        "-none^ ", 5,
        "no styles",
        0);
}

// @ 0x00b60870
App::cAdventureLook::cAdventureLook()
    : EA::ArgScript::cCommandBase_s00b60110()
{
    vtbl = (void**)g_1463220;
    mSpec.ctor(true);
    ((EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Applies a stylized look to your Adventure! If used while editing an adventure, it gets saved with the adventure. Set Graphics Effects to Medium or High",
        "-filmnoir^ ", 0,
        "film noir style",
        "-eightbit^ ", 2,
        "old 8 bit game",
        "-sixteenbit^ ", 3,
        "old 16 bit game",
        "-watercolor^ ", 4,
        "render the adventure in watercolor",
        "-norainbows^ ", 1,
        "dark and gloomy style",
        "-sepia^ ", 5,
        "old sepia tone film",
        "-none^ ", 6,
        "no styles",
        0);
}

// @ 0x00b603b0
void App::cPauseUIVisibleCommand::FUN_00b603b0(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);

    void* wm = ((void*)SP::WindowManager());
    void* raw = ((void*(__thiscall*)(void*))(((void***)wm)[0][4 / 4]))(wm);
    PauseFrame_s00b60110* frame = raw ? (PauseFrame_s00b60110*)((char*)raw - 4) : 0;

    if (mSpec.mFlags & 1) {
        frame->SetVisible(false);
    } else {
        unsigned int flags = *(volatile unsigned int*)&mSpec.mFlags;
        bool show = (bool)((flags >> 1) & 1);
        bool toggle = (bool)((flags >> 2) & 1);
        if (show)
            frame->SetVisible(true);
        else if (toggle)
            frame->SetVisible(!frame->IsVisible());
    }

    bool visible = frame->IsVisible();
    EA::ArgScript::Output(mParser, "pause ui visible: %s\n",
                          visible ? "no" : "yes");
}
int FindOrCreate_00b687d0(int *);
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
struct Tribe;
int __fastcall Tribe_GetMaxPopulation(Tribe *);
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { void * SpeciesRelationshipManager(); }
int FindOrCreate_00b687d0(int *);
namespace SP { void * TribeModeStrategy(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct WindowAreaVec4;
WindowAreaVec4 * SPUIHelpers_GetMainWindowArea(WindowAreaVec4 *);

struct il2c_vc0_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5_s00b60550 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc9_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc13_s00b60550 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc14_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc15_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc16_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm17_s00b60550 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm17_s00b60550::*il2c_gp17_s00b60550)(unsigned int, unsigned int, unsigned int);
struct il2c_vc18_s00b60550 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc19_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc20_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc21_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm22_s00b60550 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm22_s00b60550::*il2c_gp22_s00b60550)(unsigned int, unsigned int, unsigned int);
struct il2c_vc23_s00b60550 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc24_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc25_s00b60550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc26_s00b60550 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm27_s00b60550 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm27_s00b60550::*il2c_gp27_s00b60550)(unsigned int, unsigned int, unsigned int);
struct il2c_vc28_s00b60550 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
extern "C" unsigned char g_01654c00[];
struct AutoRefCount { void* mp; AutoRefCount* AsPPTypeParam(); };   // 0x00a16f40
extern "C" int __cdecl FUN_00b5b800(...);
// @ 0x00b60550
void App::cStyleFilter::FUN_00b60550(EA::ArgScript::cArguments* args)
{
    int t1002;
    int t1012, t1013, t1025, t1031, t1034, t1035, t1043, t1047, t96, t1052, t1055, t1056, t1057;
    unsigned char t22;
    int t1058, t1064;
    unsigned char t29;
    int t1072, t1073, t1076, t1079, t1085, t1091, t1094, t1095, t1103, t1107, t95, t1112, t1113;
    unsigned char t46;
    int t1115, t1116, t1119, t1122, t1128, t1134, t1138, t1139, t1140, t1141, t1145, t1149, t98, t1155, t1156;
    unsigned char t62;
    int t1157, t1158, t1161, t1164, t1170, t1176, t1180, t1181, t1182, t1183, t1187, t1191, t94, t1197;
    unsigned char t78;
    int t1199, t1198, t1202, t1205, t1211, t1217, t1221, t1222, t1223, t1224, t1228, t1232, t97;
    t1002 = (int)this;
    ((EA::ArgScript::cArgumentSpec*)(t1002 + 16))->Parse((EA::ArgScript::cArguments *)args, (EA::ArgScript::cIParser *)(*(int*)&mParser));
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1002 + 128) >> 4) & (unsigned char)1) != (unsigned char)0) {
        t1012 = *(int*)((char*)t1002 + 216);
        t1013 = t1002 + 216;
        if (t1012 != 0) {
            if ((unsigned char)((int)((il2c_vc0_s00b60550*)t1012)->s4()) != (unsigned char)0) {
                ((il2c_vc1_s00b60550*)*(int*)t1013)->s3(1);
                t1025 = *(int*)t1013;
                if (t1025 != 0) {
                    *(int*)t1013 = 0;
                    ((il2c_vc2_s00b60550*)t1025)->s1();
                }
            }
        }
        t1031 = (int)SP::EffectsManager();
        t1034 = *(int*)t1013;
        t1035 = t1031;
        if (t1034 != 0) {
            *(int*)t1013 = 0;
            ((il2c_vc3_s00b60550*)t1034)->s1();
        }
        t1043 = t1035;
        ((il2c_vc4_s00b60550*)t1043)->s11(1861371937, 0, t1013);
        t1047 = *(int*)t1013;
        t96 = 0;
        ((il2c_vc5_s00b60550*)t1047)->s2(t96);
        return;
    }
    t1052 = (int)SP::GetCurrentGameMode();
    if (t1052 != (int)g_01654c00) {
        t1055 = *(int*)((char*)t1002 + 128);
        t1056 = t1055;
        t1057 = (unsigned int)t1056 >> 5;
        t22 = (unsigned char)((unsigned char)t1057 & (unsigned char)1);
        if (t22 != (unsigned char)0) {
            t1058 = *(int*)((char*)t1002 + 216);
            if (t1058 == 0) {
                return;
            }
            ((il2c_vc6_s00b60550*)t1058)->s3(1);
            t1064 = *(int*)((char*)t1002 + 216);
            if (t1064 == 0) {
                return;
            }
            *(int*)((char*)t1002 + 216) = 0;
            ((il2c_vc7_s00b60550*)t1064)->s1();
            return;
        }
        t29 = (unsigned char)((unsigned char)t1055 & (unsigned char)1);
        if (t29 != (unsigned char)0) {
            t1072 = *(int*)((char*)t1002 + 216);
            t1073 = t1002 + 216;
            if (t1072 != 0) {
                t1076 = (int)((il2c_vc8_s00b60550*)t1072)->s4();
                if ((unsigned char)t1076 != (unsigned char)0) {
                    t1079 = *(int*)t1073;
                    ((il2c_vc9_s00b60550*)t1079)->s3(1);
                    t1085 = *(int*)t1073;
                    if (t1085 != 0) {
                        *(int*)t1073 = 0;
                        ((il2c_vc10_s00b60550*)t1085)->s1();
                    }
                }
            }
            t1091 = (int)SP::EffectsManager();
            t1094 = *(int*)t1073;
            t1095 = t1091;
            if (t1094 != 0) {
                *(int*)t1073 = 0;
                ((il2c_vc11_s00b60550*)t1094)->s1();
            }
            t1103 = t1095;
            ((il2c_vc12_s00b60550*)t1103)->s11((int)((-1847320589)), 0, t1073);
            t1107 = *(int*)t1073;
            t95 = 0;
            ((il2c_vc13_s00b60550*)t1107)->s2(t95);
            return;
        }
        t1112 = t1055;
        t1113 = (unsigned int)t1112 >> 1;
        t46 = (unsigned char)((unsigned char)t1113 & (unsigned char)1);
        if (t46 != (unsigned char)0) {
            t1115 = *(int*)((char*)t1002 + 216);
            t1116 = t1002 + 216;
            if (t1115 != 0) {
                t1119 = (int)((il2c_vc14_s00b60550*)t1115)->s4();
                if ((unsigned char)t1119 != (unsigned char)0) {
                    t1122 = *(int*)t1116;
                    ((il2c_vc15_s00b60550*)t1122)->s3(1);
                    t1128 = *(int*)t1116;
                    if (t1128 != 0) {
                        *(int*)t1116 = 0;
                        ((il2c_vc16_s00b60550*)t1128)->s1();
                    }
                }
            }
            t1134 = (int)SP::EffectsManager();
            t1138 = *(int*)t1134;
            t1139 = t1116;
            t1140 = t1138 + 44;
            t1141 = (int)((AutoRefCount*)t1139)->AsPPTypeParam();
            t1145 = t1134;
            (((il2c_gm17_s00b60550*)t1145)->*(*(il2c_gp17_s00b60550*)&(*(int*)t1140)))((unsigned int)1957123625, (unsigned int)0, (unsigned int)t1141);
            t1149 = *(int*)t1116;
            t98 = 0;
            ((il2c_vc18_s00b60550*)t1149)->s2(t98);
            return;
        }
        t1155 = t1055;
        t1156 = (unsigned int)t1155 >> 2;
        t62 = (unsigned char)((unsigned char)t1156 & (unsigned char)1);
        if (t62 != (unsigned char)0) {
            t1157 = *(int*)((char*)t1002 + 216);
            t1158 = t1002 + 216;
            if (t1157 != 0) {
                t1161 = (int)((il2c_vc19_s00b60550*)t1157)->s4();
                if ((unsigned char)t1161 != (unsigned char)0) {
                    t1164 = *(int*)t1158;
                    ((il2c_vc20_s00b60550*)t1164)->s3(1);
                    t1170 = *(int*)t1158;
                    if (t1170 != 0) {
                        *(int*)t1158 = 0;
                        ((il2c_vc21_s00b60550*)t1170)->s1();
                    }
                }
            }
            t1176 = (int)SP::EffectsManager();
            t1180 = *(int*)t1176;
            t1181 = t1158;
            t1182 = t1180 + 44;
            t1183 = (int)((AutoRefCount*)t1181)->AsPPTypeParam();
            t1187 = t1176;
            (((il2c_gm22_s00b60550*)t1187)->*(*(il2c_gp22_s00b60550*)&(*(int*)t1182)))((unsigned int)1045948557, (unsigned int)0, (unsigned int)t1183);
            t1191 = *(int*)t1158;
            t94 = 0;
            ((il2c_vc23_s00b60550*)t1191)->s2(t94);
            return;
        }
        t1197 = (unsigned int)t1055 >> 3;
        t78 = (unsigned char)((unsigned char)t1197 & (unsigned char)1);
        if (t78 != (unsigned char)0) {
            t1199 = t1002 + 216;
            t1198 = *(int*)t1199;
            if (t1198 != 0) {
                t1202 = (int)((il2c_vc24_s00b60550*)t1198)->s4();
                if ((unsigned char)t1202 != (unsigned char)0) {
                    t1205 = *(int*)t1199;
                    ((il2c_vc25_s00b60550*)t1205)->s3(1);
                    t1211 = *(int*)t1199;
                    if (t1211 != 0) {
                        *(int*)t1199 = 0;
                        ((il2c_vc26_s00b60550*)t1211)->s1();
                    }
                }
            }
            t1217 = (int)SP::EffectsManager();
            t1221 = *(int*)t1217;
            t1222 = t1199;
            t1223 = t1221 + 44;
            t1224 = (int)((AutoRefCount*)t1222)->AsPPTypeParam();
            t1228 = t1217;
            (((il2c_gm27_s00b60550*)t1228)->*(*(il2c_gp27_s00b60550*)&(*(int*)t1223)))((unsigned int)((-1832194816)), (unsigned int)0, (unsigned int)t1224);
            t1232 = *(int*)t1199;
            t97 = 0;
            ((il2c_vc28_s00b60550*)t1232)->s2(t97);
            return;
        }
    }
    return;
}

// @ 0x00b60830
void* App::cStyleFilter::FUN_00b60830(int flags)
{
    *(void* volatile*)&vtbl = (void*)g_1462f2c;
    _ReadWriteBarrier();
    if (mEffect.mPtr)
        mEffect.mPtr->v04();
    mSpec.dtor();
    this->EA::ArgScript::cCommandBase_s00b60110::~cCommandBase_s00b60110();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00b60920
void App::cAdventureLook::FUN_00b60920(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);

    unsigned int values[3];
    values[1] = 0;
    values[2] = 0;
    values[0] = 0;
    PObj_s00b60110* target = (PObj_s00b60110*)((PlayerStateGlobal_s00b60110*)gpGlobalUI)->m18;

    if (((unsigned int)SP::GetCurrentGameMode()) == 0x01654c10u) {
        unsigned int flags = *(volatile unsigned int*)&mSpec.mFlags;
        if ((unsigned char)(flags >> 6) & 1)
            values[0] = 0;
        else if (flags & 1)
            values[0] = 0x297afb05u;
        else if ((unsigned char)(flags >> 1) & 1)
            values[0] = 0x3799e2d2u;
        else if ((unsigned char)(flags >> 2) & 1)
            values[0] = 0xeada7b12u;
        else if ((unsigned char)(flags >> 3) & 1)
            values[0] = 0xd5ceb45fu;
        else if ((unsigned char)(flags >> 4) & 1)
            values[0] = 0xb826c751u;
        else if ((unsigned char)(flags >> 5) & 1)
            values[0] = 0x1fcf4c87u;

        if (target)
            target->setF4(values);
    }
}

// @ 0x00b60a70
void UnnamedCommandA70::FUN_00b60a70(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);

    switch (((unsigned int)SP::GetCurrentGameMode())) {
    case 0x01654c01u:
    case 0x01654c10u: {
        void* app = ((void*)SP::App());
        void* a = ((void*(__thiscall*)(void*))(((void***)app)[0][0x50 / 4]))(app);
        void* b = ((void*(__thiscall*)(void*))(((void***)a)[0][0x38 / 4]))(a);
        if (b) {
            void* cam = ((void*(__thiscall*)(void*, int))(((void***)b)[0][0x0c / 4]))(b, 0x2a7ecd2);
            if (cam)
                ((CreatureCamera_s00b60110*)cam)->ToggleFreeCamera();
        }
        break;
    }
    case 0x01654c02u: {
        if (SP::TribeModeStrategy()) {
            void* inst = SP::TribeModeStrategy();
            void* o = ((void*(__thiscall*)(void*))(((void***)inst)[0][0x70 / 4]))(inst);
            if (o) {
                inst = SP::TribeModeStrategy();
                o = ((void*(__thiscall*)(void*))(((void***)inst)[0][0x70 / 4]))(inst);
                ((TribeStrategy_s00b60110*)o)->apply();
            }
        }
        break;
    }
    case 0x01654c04u: {
        if (CivModeStrategy()) {
            CivStrategy_s00b60110* s = (CivStrategy_s00b60110*)CivModeStrategy();
            void* o = s->getTarget();
            if (o) {
                s = (CivStrategy_s00b60110*)CivModeStrategy();
                o = s->getTarget();
                ((CivStrategy_s00b60110*)o)->apply();
            }
        }
        break;
    }
    default:
        break;
    }
}

#include "EA/AutoRefCount.h"
struct HkObject_s00b60110 { virtual int AddRef(); virtual int Release(); };
struct RefCountedObject_s00b60110 {
    void** vtbl;
    unsigned int m04;
    long mRefCount;
    void Release() {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1)
            _InterlockedExchangeAdd(&mRefCount, 1);
        else
            _InterlockedExchangeAdd(&mRefCount, 0);
    }
};
struct SimulatorRecord_s00b60110 { int m00; int m04; int m08; };
struct GonzagoSimulator_s00b60110 {
    virtual ~GonzagoSimulator_s00b60110();
    virtual int AddRef();
    virtual int Release();
    unsigned int      m04;
    float             m08;
    unsigned int      m0c;
    EA::AutoRefCount<HkObject_s00b60110> m10;
    EA::AutoRefCount<RefCountedObject_s00b60110> m14;
    EString8_s00b60110          m18;
    unsigned int      m24;
    unsigned int      m28;
};

#include "SP/cPlanetModel.h"
inline void* operator new(size_t, void* p) throw();
struct Poly2_s760c00 { Poly2_s760c00(); };
struct RefCountedAt8_s760ea0;
struct BObjFns { void SetLayer(RefCountedAt8_s760ea0*, unsigned, unsigned); };

// @ 0x00b60110
void SimulatorCommand_s00b60110::FUN_00b60110(EA::ArgScript::cArguments*)
{
    if (GetUniverseContext() != 0)
        return;
    if (((unsigned int)SP::GetCurrentGameMode()) == 0x01654c00u)
        return;

    GonzagoSimulator_s00b60110* sim = (GonzagoSimulator_s00b60110*)operator new[](0x2c, "Simulator", 0, 0, 0, 0);
    EA::AutoRefCount<GonzagoSimulator_s00b60110> simulator(sim ? (GonzagoSimulator_s00b60110*)FUN_00b60070((int*)sim) : 0);
    sim = simulator.get();

    void* mem = operator new[](0x20, "Simulator", 0, 0, 0, 0);
    HkObject_s00b60110* thing = mem ? (HkObject_s00b60110*)new (mem) Poly2_s760c00 : 0;
    EA::AutoRefCount<HkObject_s00b60110> layers(thing);

    void* sing = Renderer_0067dd50();
    int count = ((int(__thiscall*)(void*))(((void***)sing)[0][0x68 / 4]))(sing);
    for (int i = 0; i < count; i++) {
        sing = Renderer_0067dd50();
        SimulatorRecord_s00b60110* rec =
            (SimulatorRecord_s00b60110*)((void*(__thiscall*)(void*, int))(((void***)sing)[0][0x70 / 4]))(sing, i);
        int kind = rec->m04;
        if (kind == 7 || kind == 8 || kind == 10)
            ((BObjFns*)thing)->SetLayer((RefCountedAt8_s760ea0*)rec->m00, rec->m04, rec->m08);
    }

    SP::cPlanet* planet = (SP::cPlanet*)SP::GetActivePlanet();
    eastl::basic_string<char, eastl::allocator> tmp;
    eastl::basic_string<char, eastl::allocator>* name = EA::ConvertToString8(&tmp, planet->GetName());
    if ((void*)name != &sim->m18)
        ((eastl::basic_string<char, eastl::allocator>*)&sim->m18)->assign(name->mpBegin, name->mpEnd);
    if ((int)(tmp.mpCapacity - tmp.mpBegin) > 1 && tmp.mpBegin)
        operator delete[](tmp.mpBegin);

    void* model = FUN_00b3d350();
    float value = ((SP::cPlanetModel*)model)->GetMinAltitude();
    sim->m08 = value;
    sim->m0c = 1;
    sim->m28 = 0;

    sim->m14.Reset();

    sim->m10 = layers;

    void* mgr = ((void*)SP::ThumbnailManager());
    ((void(__thiscall*)(void*, void*, int))(((void***)mgr)[0][0x34 / 4]))(mgr, sim, 0x80);
}

struct IntVectorNode_s00b60110 { char pad00[0x1c]; int m1c; };
struct IntVector_s00b60110 { char pad00[0xc]; IntVectorNode_s00b60110* m0c; void resize(unsigned count); };

struct cAppModeSpace_s00b60110 { void OnKeyDown(int key); };

// @ 0x00b60bb0
void cAppModeSpace_s00b60110::OnKeyDown(int)
{
    if (((unsigned int)SP::GetCurrentGameMode()) == 0x01654c04u) {
        GameNounManager_s00b60110* manager = (GameNounManager_s00b60110*)((void*)SP::NounManager());
        Civilization_s00b60110* civ = (Civilization_s00b60110*)manager->GetPlayerCivilization();
        if (civ)
            civ->SetRadius(g_0145c12c, 0);
        return;
    }

    if (((unsigned int)SP::GetCurrentGameMode()) == 0x01654c05u) {
        Player_s00b60110* player = (Player_s00b60110*)SP::GetPlayerEmpire();
        if (!player)
            return;
        EconomyTuning_s00b60110* tuning = (EconomyTuning_s00b60110*)GetSpaceEconomyTuning();
        int money = tuning->GetCheatMoneyAmount();
        player->Spend(money);
        IntVector_s00b60110* vec = (IntVector_s00b60110*)((SpaceGame_s00b60110*)SP::SpaceGameGet())->f5180(11);
        vec->resize(8);
        vec->m0c->m1c = money;
    }
}

namespace texture_cheat_s00b60110 {
struct cTextureCheat : EA::ArgScript::cCommandBase_s00b60110 {
    EA::ArgScript::cArgumentSpec_s00b60110 mSpec;   // +0x10
    bool mUseEnglish;                     // +0xd8
    char mPadD9[3];
    int  mIndex;                          // +0xdc
    void Execute(EA::ArgScript::cArguments* args);
};
}

// @ 0x00b60c70
void texture_cheat_s00b60110::cTextureCheat::Execute(EA::ArgScript::cArguments* args)
{
    mSpec.Parse(args, mParser);

    if (mUseEnglish) {
        WString16_s00b60110 text;
        EA::ConvertToString16((eastl::basic_string<wchar_t, eastl::allocator>*)&text, g_sEnglishTable[mIndex * 2], -1);
        void* sys = FUN_0067de40();
        ((void(__thiscall*)(void*, WString16_s00b60110*))(((void***)sys)[0][0x18 / 4]))(sys, &text);
        if ((((int)((char*)text.cap - (char*)text.begin)) & ~1) > 2 && text.begin)
            operator delete[](text.begin);
    } else {
        WString16_s00b60110 text;
        EA::ConvertToString16((eastl::basic_string<wchar_t, eastl::allocator>*)&text, g_sEnUsTable[mIndex * 2], -1);
        FixedWString16_s00b60110 fixed(text.begin);
        void* sys = FUN_0067de40();
        ((void(__thiscall*)(void*, FixedWString16_s00b60110*))(((void***)sys)[0][0x10 / 4]))(sys, &fixed);
        if ((((int)((char*)fixed.cap - (char*)fixed.begin)) & ~1) > 2 && fixed.begin &&
            fixed.begin != fixed.poolBegin)
            operator delete[](fixed.begin);
        if ((((int)((char*)text.cap - (char*)text.begin)) & ~1) > 2 && text.begin)
            operator delete[](text.begin);
    }
}

// ---- moved from slice s00b634d0 ----
extern "C" void __cdecl FUN_00b60d80();       // 0x00b60d80
extern "C" void* __cdecl FUN_00b3d220();      // 0x00b3d220
extern "C" void* __cdecl FUN_00b3d380();      // 0x00b3d380

namespace migrated_b634d0 {
#define PVB(n) virtual void pv##n();
struct IApp2 {
    PVB(0) PVB(1) PVB(2) PVB(3) PVB(4) PVB(5) PVB(6) PVB(7) PVB(8) PVB(9)
    PVB(10) PVB(11) PVB(12) PVB(13) PVB(14) PVB(15) PVB(16) PVB(17) PVB(18) PVB(19)
    virtual void* GetWindowMgr();   // +0x50
};
struct IWnd2 {
    PVB(0) PVB(1) PVB(2) PVB(3) PVB(4) PVB(5) PVB(6) PVB(7) PVB(8) PVB(9)
    PVB(10) PVB(11) PVB(12) PVB(13) PVB(14) PVB(15)
    virtual int FindWindow(unsigned id);   // +0x40
};
#undef PVB
}

// @ 0x00b634d0
bool __cdecl FUN_00b634d0()
{
    FUN_00b60d80();
    void* p = FUN_00b3d220();
    migrated_b634d0::IApp2* app = (migrated_b634d0::IApp2*)((void*)SP::App());
    migrated_b634d0::IWnd2* w = (migrated_b634d0::IWnd2*)app->GetWindowMgr();
    int r = w->FindWindow(0xebb801);
    *(int*)((char*)p + 8) = r;
    return r != 0;
}

struct GameTimeObj_migrated { void Reset(); };   // 0x00b316c0
// @ 0x00b63880
void __cdecl FUN_00b63880()
{
    ((GameTimeObj_migrated*)FUN_00b3d380())->Reset();
}

// ---- moved from slice s00b60d80 (kept in its own namespace to avoid collisions with this file's declarations) ----
inline void* operator new(size_t, void* p) throw() { return p; }
inline void  operator delete(void*, void*) throw() {}
struct IRef;
struct Owner {                                              // src/game/SPEditors/SPUIAssetBrowser.cpp
    bool Insert118(unsigned int id, unsigned int value);    // 0x00646dc0
    bool Insert0F8(unsigned int id, unsigned int value);    // 0x00646e00
    bool Insert138(unsigned int id, IRef* value);           // 0x00646e40
    bool Insert15C(unsigned int id, IRef* value);           // 0x00646ec0
};
namespace SP { class cSPUIAssetBrowser; cSPUIAssetBrowser* AssetBrowser(); }
extern "C" void* ObjectTemplateDB_0067cb40();
extern "C" void* FUN_00b3d220();
extern "C" void FUN_00b5cc80();
extern "C" void FUN_00b5df40();

// singletons and classes cSimulatorSystem::Initialize sets up, defined in their own files
extern "C" void* GetTerraformTuning();               // 0x01049a10
extern "C" void* GetSpaceEconomyTuning();            // 0x0102f810
void* FUN_01029790();                                // 0x01029790
extern "C" void* GetUFOKinestheticsTuning();         // 0x00c37360
extern "C" void* FUN_0107bcb0();                     // 0x0107bcb0
extern "C" void* GetSpaceCombatTuning();             // 0x01029940
extern "C" void* GetSpaceRelationshipTuning();       // 0x010407c0
extern "C" void* CreatureModeStrategy();             // 0x00d38840
extern "C" void* CivModeStrategy();                  // 0x00cf74c0
extern "C" void* AppModeSpace();                     // 0x00fd9c60
extern "C" void* FUN_00dd0dc0();                     // 0x00dd0dc0
void* CreateAssetDiscoveryDataTag();                 // 0x00dd0c50
void* CreateAssetDiscoveryData();                    // 0x00dd0d50
void* FUN_00ecc7d0(void*);                           // 0x00ecc7d0
namespace SP { void* GetEditMode(); }                // 0x00d1bf00
class cTerraformTuning { public: void Init(); };
class EconomyTuning { public: void Init(); };
class cInitC { public: void f(); };
class cUFOKinestheticsTuning_s00c3_ae70 { public: void Init(); };
class cTuning_b708d0 { public: void Init(unsigned int instanceID); };
namespace SP {
class cCityGameTuning { public: void Init(); };
class cSPSpaceCombatTuning { public: void Init(); };
class cSpaceRelationshipTuning_s00b60d80 { public: void Init(); };
}
struct ShaderMsgHandler;
void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self);   // 0x01041bc0
class cUniverseSimulatorTuning { public: cUniverseSimulatorTuning(); void Init(); unsigned int mData[0x30 / 4]; };
class cEventLogCommManager { public: cEventLogCommManager(); unsigned int mData[0x30 / 4]; };
class cSPUIEventLog_s00dd_7020 { public: cSPUIEventLog_s00dd_7020(); unsigned int mData[0x70 / 4]; };
class cUITimelineSubsystem { public: cUITimelineSubsystem(); unsigned int mData[0x708 / 4]; };
class AudioSetup { public: bool FUN_00ea8ad0(); };
void InitColorManager();                             // 0x00b6eee0

namespace migrated_b60d80_full {
typedef unsigned int size_t;
typedef unsigned int uint32_t;
#define SP_NEW(name) new(name, 0, 0, 0, 0)

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

// ---------------------------------------------------------------------------------------
// EASTL pieces
namespace eastl {
    template <typename T>
    class intrusive_ptr {
    public:
        T* mpObject;
        intrusive_ptr(T* p) : mpObject(p) { if (p) p->AddRef(); }
        intrusive_ptr(const intrusive_ptr& ip) : mpObject(ip.mpObject) { if (mpObject) mpObject->AddRef(); }
        ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
        intrusive_ptr& operator=(T* pObject)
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
        intrusive_ptr& operator=(const intrusive_ptr& ip) { return operator=(ip.mpObject); }
        T* get() const { return mpObject; }
        T* operator->() const { return mpObject; }
    };

    template <typename T>
    class vector_s00b60d80 {
    public:
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        uint32_t mAllocator;

        void push_back(const T& value)
        {
            if (mpEnd < mpCapacity)
                ::new(mpEnd++) T(value);
            else
                DoInsertValue(mpEnd, value);
        }
        void DoInsertValue(T* position, const T& value);   // 0x00aea5d0
        T*   DoAllocate(uint32_t n);
        void DoFree(T* p, uint32_t n);
        uint32_t GetNewCapacity(uint32_t currentCapacity);
    };

    template <typename T>
    T* uninitialized_copy_ptr(T* first, T* last, T* dest)
    {
        T* pCurrent = dest;
        for (; first != last; ++first, ++pCurrent)
            ::new(pCurrent) T(*first);
        return pCurrent;
    }

    template <typename T>
    void vector_s00b60d80<T>::DoInsertValue(T* position, const T& value)
    {
        if (mpEnd != mpCapacity) {
            const T* pValue = &value;
            if ((pValue >= position) && (pValue < mpEnd))
                ++pValue;
            ::new(mpEnd) T(*(mpEnd - 1));
            for (T* p = mpEnd - 1; p != position; --p)
                *p = *(p - 1);
            *position = *pValue;
            ++mpEnd;
        } else {
            const uint32_t nPosSize  = uint32_t(position - mpBegin);
            const uint32_t nPrevSize = uint32_t(mpEnd - mpBegin);
            const uint32_t nNewSize  = GetNewCapacity(nPrevSize);
            T* const pNewData = DoAllocate(nNewSize);
            T* pNewEnd = uninitialized_copy_ptr(mpBegin, position, pNewData);
            ::new(pNewEnd) T(value);
            pNewEnd = uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
            for (T* p = mpBegin; p != mpEnd; ++p)
                p->~T();
            DoFree(mpBegin, uint32_t(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// ---------------------------------------------------------------------------------------
// Simulator subsystems (ISimulatorStrategy, ModAPI cStrategy.h)
namespace Simulator {

struct ISimulatorStrategy {
    virtual int  AddRef();
    virtual int  Release();
    virtual void Initialize();
    virtual void Dispose();
};

// Polymorphic prefixes used to place the ISimulatorStrategy subobject at +4/+8/+0xc.
struct cPrefix4  { virtual void PrefixFn(); };
struct cPrefix8  { virtual void PrefixFn(); uint32_t mPad; };
struct cPrefixC  { virtual void PrefixFn(); uint32_t mPad[2]; };

#define SUBSYS0(Name, Size) \
    struct Name : ISimulatorStrategy { Name(); uint32_t mData[((Size) - 4) / 4]; }
#define SUBSYSN(Name, Size, Prefix, Off) \
    struct Name : Prefix, ISimulatorStrategy { Name(); uint32_t mData[((Size) - (Off) - 4) / 4]; }

SUBSYS0(cGameTimeManager,            0x80);     // ctor 0x00b31ea0
SUBSYSN(cGonzagoPhysics,           0x14f0, cPrefix4, 4);   // 0x00b4d220
SUBSYSN(cGameViewManager,           0x1a8, cPrefix8, 8);   // 0x00b379f0
SUBSYSN(cPlanetModel,             0x13208, cPrefix4, 4);   // 0x00b863e0
SUBSYS0(cAnimalSpeciesManager,       0x1c);     // 0x00ac0c70
SUBSYSN(cFruitManager,           0x1ba198, cPrefix4, 4);   // 0x00b0bdb0
SUBSYSN(cObstacleManager,          0x56e0, cPrefix4, 4);   // 0x00b79740
SUBSYS0(cPlantSpeciesManager,        0x3c);     // 0x00b8ff90
SUBSYSN(cGameInputManager,          0x114, cPrefixC, 0xc); // 0x00b1c2c0
SUBSYSN(cAStar,                      0x70, cPrefix4, 4);   // 0x00ac4c20
SUBSYSN(cGameBehaviorManager,        0xa4, cPrefix4, 4);   // 0x00b0d8d0
SUBSYSN(cGameNounManager,           0x11c, cPrefix4, 4);   // 0x00b232b0
SUBSYS0(cBundleManager,              0x20);     // 0x00ac78a0
SUBSYS0(cStarManager,               0x22c);     // 0x00bae490
SUBSYS0(cGameModeManager,            0x9c);     // 0x00b1d870
SUBSYS0(cSimTicker,                  0x44);     // 0x00ba2250
SUBSYSN(cGamePersistenceManager,     0x4c, cPrefix4, 4);   // 0x00b26e10
SUBSYS0(cToolManager,                0x29c);     // 0x0104f960
SUBSYSN(cCheatObjectManager,         0x38, cPrefix4, 4);   // 0x00bd7010
SUBSYS0(cTerraformingManager,        0x94);     // 0x00bbf1f0
SUBSYSN(cGamePlantManager,          0x1e8, cPrefix4, 4);   // 0x00b2d480
SUBSYS0(cSpaceGfx,                  0x140);     // 0x010378f0
SUBSYS0(cCommGraphicsManager,        0x98);     // 0x00ae7f00
SUBSYS0(cCommManager,                0x78);     // 0x00aebde0
SUBSYS0(cSpaceTrading,               0xf8);     // 0x0103b690
SUBSYSN(cUIEventLog,                 0x70, cPrefix4, 4);   // 0x00dd7020
SUBSYSN(cUITimeline,                 0x708, cPrefix8, 8);   // 0x00e43830 (dtor 0x00e3dca0)
SUBSYS0(cCastingManager,             0x194);     // 0x00acf230
SUBSYSN(cSpeciesRelationshipManager, 0x60, cPrefix4, 4);   // 0x00ba3ef0
SUBSYSN(cPlanetImpostorManager,      0x38, cPrefix4, 4);   // 0x00b7df80
SUBSYS0(cBlobShadowManager,          0x58);     // 0x00ac6b90
SUBSYSN(cCinematicManager,          0x3c8, cPrefix4, 4);   // 0x00adf420
SUBSYS0(cEventLogCommManager,        0x30);     // 0x00cfecc0
SUBSYS0(cVignetteManager,            0x74);     // 0x00bc7380
SUBSYS0(cNPCCityMusicManager,        0xc0);     // 0x00b5e260
SUBSYSN(cUIMissionLogManager,        0x80, cPrefix4, 4);   // 0x00e19680
SUBSYS0(cUIAssetDiscoveryManager,    0xa8);     // 0x00e30c60
SUBSYS0(cUIMissionCardPanel,         0x64);     // 0x00e173d0
SUBSYS0(cNanoDroneManager,           0x38);     // 0x00b71dc0
SUBSYS0(cScenarioVehicleTicker,      0x1c);     // 0x00f39df0

// "LivingUniverse": cGonzagoSubsystem (two vptrs) with an inline derived ctor.
struct cRefCountedPrefix { virtual void RcFn(); };
struct cGonzagoSubsystem : ISimulatorStrategy, cRefCountedPrefix {
    cGonzagoSubsystem();                      // 0x00b5b960
    uint32_t mData[(0x1c - 8) / 4];
};
struct cLivingUniverse : cGonzagoSubsystem {
    cLivingUniverse() {}
    virtual void Dispose();                   // vtable 0x01461850
    virtual void RcFn();                      // vtable 0x0146184c
};

// The local object constructed/destroyed around the subsystem creation (same class
// as the UITimeline subsystem: ctor 0x00e43830, dtor 0x00e3dca0).
struct cUITimelineLocal : cPrefix8, ISimulatorStrategy {
    cUITimelineLocal();                       // 0x00e43830
    ~cUITimelineLocal();                      // 0x00e3dca0
    uint32_t mData[(0x708 - 8 - 4) / 4];
};

// Singleton holder returned by 0x00b3d220.
struct cSimulatorSubSystems {
    uint32_t                      field_00;
    cGameViewManager*             mpGameViewManager;            // +04
    uint32_t                      field_08[2];
    cGameInputManager*            mpGameInputManager;           // +10
    cAStar*                       mpAStar;                      // +14
    cGameBehaviorManager*         mpGameBehaviorManager;        // +18
    cBundleManager*               mpBundleManager;              // +1c
    cGameNounManager*             mpGameNounManager;            // +20
    cStarManager*                 mpStarManager;                // +24
    cGonzagoPhysics*              mpGonzagoPhysics;             // +28
    cGameModeManager*             mpGameModeManager;            // +2c
    cSimTicker*                   mpSimTicker;                  // +30
    cGamePersistenceManager*      mpGamePersistenceManager;     // +34
    cPlanetModel*                 mpPlanetModel;                // +38
    cPlanetImpostorManager*       mpPlanetImpostorManager;      // +3c
    cBlobShadowManager*           mpBlobShadowManager;          // +40
    cGameTimeManager*             mpGameTimeManager;            // +44
    cToolManager*                 mpToolManager;                // +48
    cCheatObjectManager*          mpCheatObjectManager;         // +4c
    cGamePlantManager*            mpGamePlantManager;           // +50
    cObstacleManager*             mpObstacleManager;            // +54
    cSpaceGfx*                    mpSpaceGfx;                   // +58
    cLivingUniverse*              mpLivingUniverse;             // +5c
    cSpaceTrading*                mpSpaceTrading;               // +60
    cUIEventLog*                  mpUIEventLog;                 // +64
    cUITimeline*                  mpUITimeline;                 // +68
    cPlantSpeciesManager*         mpPlantSpeciesManager;        // +6c
    cTerraformingManager*         mpTerraformingManager;        // +70
    cFruitManager*                mpFruitManager;               // +74
    cAnimalSpeciesManager*        mpAnimalSpeciesManager;       // +78
    cCastingManager*              mpCastingManager;             // +7c
    cCommGraphicsManager*         mpCommGraphicsManager;        // +80
    cCommManager*                 mpCommManager;                // +84
    cEventLogCommManager*         mpEventLogCommManager;        // +88
    cSpeciesRelationshipManager*  mpSpeciesRelationshipManager; // +8c
    cCinematicManager*            mpCinematicManager;           // +90
    cVignetteManager*             mpVignetteManager;            // +94
    cNPCCityMusicManager*         mpNPCCityMusicManager;        // +98
    cUIMissionLogManager*         mpUIMissionLogManager;        // +9c
    cUIMissionCardPanel*          mpUIMissionCardPanel;         // +a0
    cUIAssetDiscoveryManager*     mpUIAssetDiscoveryManager;    // +a4
    cNanoDroneManager*            mpNanoDroneManager;           // +a8
    cScenarioVehicleTicker*       mpScenarioVehicleTicker;      // +ac
};
__forceinline cSimulatorSubSystems* GetSubSystems() { return (cSimulatorSubSystems*)::FUN_00b3d220(); }   // 0x00b3d220

// Game-mode strategies: singletons whose ISimulatorStrategy sits at +8/+0xc/+4.
struct cStrategyAt8 : cPrefix8, ISimulatorStrategy {};
struct cStrategyAtC : cPrefixC, ISimulatorStrategy {};
struct cStrategyAt4 : cPrefix4, ISimulatorStrategy {};
__forceinline cStrategyAt8* GetCellModeStrategy() { return (cStrategyAt8*)::SP::GetEditMode(); }   // 0x00d1bf00
__forceinline cStrategyAt8* GetCreatureModeStrategy() { return (cStrategyAt8*)::CreatureModeStrategy(); }   // 0x00d38840
__forceinline cStrategyAtC* GetTribeModeStrategy() { return (cStrategyAtC*)::SP::TribeModeStrategy(); }   // 0x00cd40b0
__forceinline cStrategyAt4* GetCivModeStrategy() { return (cStrategyAt4*)::CivModeStrategy(); }   // 0x00cf74c0
__forceinline cStrategyAt8* GetSpaceModeStrategy() { return (cStrategyAt8*)::AppModeSpace(); }   // 0x00fd9c60

// Content-validation summarizer installed in field_1C.
struct __declspec(novtable) IContentValidator {
    virtual void Fn0() = 0;
    virtual void Fn1() = 0;
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
};
struct cContentValidationSummarizer {
    virtual void SummarizerFn();
    uint32_t mField;
    cContentValidationSummarizer() : mField(0) {}
};
struct cSimContentValidator : IContentValidator, cContentValidationSummarizer {
    uint32_t mField2;
    cSimContentValidator() : mField2(0) {}
    virtual void Fn0();
    virtual void Fn1();
    virtual int  AddRef();
    virtual int  Release();
    virtual void SummarizerFn();
    __forceinline void Setup() { ((::AudioSetup*)this)->FUN_00ea8ad0(); }   // 0x00ea8ad0
};

// Tuning / misc singletons
struct cGlobal167ea80   { void Init(); };     // 0x00b3cf40
struct cCityGameTuning  { __forceinline void Init() { ((::SP::cCityGameTuning*)this)->Init(); } };     // 0x00cef050
struct cMotiveTuning    { __forceinline void Init(int id) { ((::cTuning_b708d0*)this)->Init(id); } };  // 0x00b71480
struct cBuildingTuning  { void SetValues(); };// 0x00cedfd0
extern cGlobal167ea80  g_167ea80;
extern cCityGameTuning g_CityGameTuning;      // 0x0169ca60
extern cMotiveTuning   g_MotiveTuning;        // 0x01687a00
extern cBuildingTuning g_BuildingTuning;      // 0x0169c078

struct cInitA { __forceinline void Init() { ((::cTerraformTuning*)this)->Init(); } };               // 0x01049a20
struct cInitB { __forceinline void Init() { ((::EconomyTuning*)this)->Init(); } };               // 0x01030b10
struct cInitC { __forceinline void Init() { ((::cInitC*)this)->f(); } };               // 0x010297e0
struct cInitD { __forceinline void Init() { ((::cUFOKinestheticsTuning_s00c3_ae70*)this)->Init(); } };               // 0x00c3b7f0
struct cInitE { __forceinline void Init() { ((::cUniverseSimulatorTuning*)this)->Init(); } };               // 0x0107bed0
struct cSpaceCombatTuning       { __forceinline void Init() { ((::SP::cSPSpaceCombatTuning*)this)->Init(); } };   // 0x0102b190
struct cSpaceRelationshipTuning_s00b60d80 { __forceinline void Init() { ((::SP::cSpaceRelationshipTuning_s00b60d80*)this)->Init(); } };   // 0x01041090
struct cInitF { __forceinline void Init() { ::ShaderMsgHandler_Init((::ShaderMsgHandler*)this); } };               // 0x01041bc0
__forceinline cInitA* GetInitA() { return (cInitA*)::GetTerraformTuning(); }   // 0x01049a10
__forceinline cInitB* GetInitB() { return (cInitB*)::GetSpaceEconomyTuning(); }   // 0x0102f810
__forceinline cInitC* GetInitC() { return (cInitC*)::FUN_01029790(); }   // 0x01029790
__forceinline cInitD* GetInitD() { return (cInitD*)::GetUFOKinestheticsTuning(); }   // 0x00c37360
__forceinline cInitE* GetInitE() { return (cInitE*)::FUN_0107bcb0(); }   // 0x0107bcb0
__forceinline cSpaceCombatTuning*       GetSpaceCombatTuning() { return (cSpaceCombatTuning*)::GetSpaceCombatTuning(); }   // 0x01029940
__forceinline cSpaceRelationshipTuning_s00b60d80* GetSpaceRelationshipTuning() { return (cSpaceRelationshipTuning_s00b60d80*)::GetSpaceRelationshipTuning(); }   // 0x010407c0
cInitF* GetInitF();                           // 0x010408b0

struct cSimObj1bc { cSimObj1bc(); uint32_t mData[0x1bc / 4]; };  // 0x00c38c50
struct cSimObj30  { cSimObj30();  uint32_t mData[0x30 / 4]; };                   // 0x0107bcc0
cSimObj1bc* g_168df68;
cSimObj30*  g_16e394c;

__forceinline void InitMisc_b6eee0() { ::InitColorManager(); }   // 0x00b6eee0
__forceinline void InitMisc_b5cc80() { ::FUN_00b5cc80(); }   // 0x00b5cc80

// Function-local static registrations (base 0x14 bytes).
struct cSimRegistrationBase {
    cSimRegistrationBase(int);                // 0x00692f60
    virtual ~cSimRegistrationBase();
    __forceinline bool IsRegistered() { return ((::SP::cBaseCOMFactory*)this)->IsRegistered(); }   // 0x00ab30c0
    void Register();                          // 0x00692850
    uint32_t mData[4];
};
template <int N>
struct cSimRegistration : cSimRegistrationBase {
    cSimRegistration() : cSimRegistrationBase(0) {}
    virtual ~cSimRegistration();
};

}  // namespace Simulator

// ---------------------------------------------------------------------------------------
// Resources
namespace EA { namespace Allocator {
class ZoneObject_s00b60d80 { public:
    __forceinline static void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line) // 0x00926020
    {
        return ::EA::Allocator::ZoneObject::operator new(size, pName, flags, (int)debugFlags, file, line);
    }
    static void  operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
};
}}
namespace Resource {
struct IResourceFactory {
    virtual void Fn0();
};
struct cResourceFactoryBase : IResourceFactory, EA::Allocator::ZoneObject_s00b60d80 {
    volatile long mnRefCount;
    cResourceFactoryBase() { _InterlockedExchange(&mnRefCount, 0); }
};
struct cFactoryCityMusic : cResourceFactoryBase {
    cFactoryCityMusic() {}
    virtual void Fn0();
};
struct IResourceManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual bool RegisterFactory(bool add, IResourceFactory* pFactory, uint32_t typeID);  // +0x44
};
__forceinline IResourceManager* GetManager() { return (IResourceManager*)::SP::ResourceManager(); }   // 0x0067dcd0
}

// ---------------------------------------------------------------------------------------
// Messaging
namespace App {
struct IMessageListener {
    virtual int AddRef();
    virtual int Release();
};
struct IMessageNames {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void AddMessageName(uint32_t id, const wchar_t* name, int flags);   // +0x1c
};
struct IMessageServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool AddListener(IMessageListener* pListener, uint32_t messageID);  // +0x20
};
IMessageNames*  GetMessageNames();            // 0x006895b0
__forceinline IMessageServer* MessageServer() { return (IMessageServer*)::SP::MessageServer(); }   // 0x0067dcc0
}

// ---------------------------------------------------------------------------------------
// Cheats (ArgScript)
namespace ArgScript {
struct __declspec(novtable) ICommand { virtual void Fn0(); };
struct __declspec(novtable) cCommandBase_s00b60d80 : ICommand {
    __forceinline cCommandBase_s00b60d80()    // 0x0083c800
    {
        ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase();
    }
    uint32_t mData[3];
};
struct cArgumentSpec_s00b60d80 {
    __forceinline cArgumentSpec_s00b60d80(int respectHelp)   // 0x0083a9f0
    {
        ((::EA::ArgScript::cArgumentSpec*)this)->::EA::ArgScript::cArgumentSpec::cArgumentSpec(respectHelp != 0);
    }
    uint32_t mData[0xc8 / 4];
};
}
namespace App {
struct ICheatManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void AddCheat(const char* keyword, ArgScript::ICommand* pCommand, bool bNotCheat);  // +0x18
    // compiled out in this build (the arguments are still evaluated)
    void AddDebugCheat(ArgScript::ICommand*) {}
};
__forceinline ICheatManager* CheatManager() { return (ICheatManager*)::SP::CheatManager(); }   // 0x0067de20

extern const char* kLanguageNames[];          // 0x01569d50
extern const char* kLocaleNames[];            // 0x01569e18

struct cGonzagoSystemCommand : ArgScript::cCommandBase_s00b60d80 {   // vtable 0x014623b4
    cGonzagoSystemCommand() {}
    virtual void Fn0();
};
struct cLanguageCommand : ArgScript::cCommandBase_s00b60d80 {        // vtable 0x014635a0, 0xe0 bytes
    ArgScript::cArgumentSpec_s00b60d80 mSpec;
    bool     mbLanguage;
    uint32_t mValue;
    cLanguageCommand(bool bLanguage) : mSpec(1)
    {
        mbLanguage = bLanguage;
        if (bLanguage)
            ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Sets the current language and related locale for the game.",
                                ":language", kLanguageNames, "<languageString:language>",
                                &mValue, "the language", 0);
        else
            ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Sets the current locale and related language for the game.",
                                ":locale", kLocaleNames, "<localeString:locale>",
                                &mValue, "the locale", 0);
    }
    virtual void Fn0();
};
struct cSuperPowersCommand : ArgScript::cCommandBase_s00b60d80 {     // 0xdc, ctor 0x00b5f620
    cSuperPowersCommand(); uint32_t mData[(0xdc - 0x10) / 4];
};
typedef ::App::cStyleFilter cStyleFilter;
typedef ::App::cPauseUIVisibleCommand cPauseUIVisibleCommand;
typedef ::App::cAdventureLook cAdventureLook;
struct cAntiAliasGIF : ArgScript::cCommandBase_s00b60d80 {           // 0x10, vtable 0x014623cc
    cAntiAliasGIF() {}
    virtual void Fn0();
};
// Simple commands: cCommandBase + cArgumentSpec(1) + a description.
struct cAllSuperPowersCommand : ArgScript::cCommandBase_s00b60d80 {  // 0xdc, vtable 0x01462bcc
    ArgScript::cArgumentSpec_s00b60d80 mSpec; uint32_t mExtra;
    cAllSuperPowersCommand() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Unlocks all superweapons for your Civilization type.", 0); }
    virtual void Fn0();
};
struct cCapturePlanetGIF : ArgScript::cCommandBase_s00b60d80 {       // 0xd8, vtable 0x01462d58
    ArgScript::cArgumentSpec_s00b60d80 mSpec;
    cCapturePlanetGIF() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Captures a spinning GIF of the planet you are on and dumps to AnimatedAvatars directory", 0); }
    virtual void Fn0();
};
struct cRefillMotivesCommand : ArgScript::cCommandBase_s00b60d80 {   // 0xdc, vtable 0x01462c14
    ArgScript::cArgumentSpec_s00b60d80 mSpec; uint32_t mExtra;
    cRefillMotivesCommand() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Replenishes depleted health and other motives.", 0); }
    virtual void Fn0();
};
struct cToolChargeCommand : ArgScript::cCommandBase_s00b60d80 {      // 0xdc, vtable 0x01462c6c
    ArgScript::cArgumentSpec_s00b60d80 mSpec; uint32_t mExtra;
    cToolChargeCommand() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("unlocks and recharges creation tools while playing in space.", 0); }
    virtual void Fn0();
};
struct cFreeCamCommand : ArgScript::cCommandBase_s00b60d80 {         // 0xd8, vtable 0x01463464
    ArgScript::cArgumentSpec_s00b60d80 mSpec;
    cFreeCamCommand() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Toggles free camera mode.", 0); }
    virtual void Fn0();
};
struct cMoreMoneyCommand : ArgScript::cCommandBase_s00b60d80 {       // 0xd8, vtable 0x014634ac
    ArgScript::cArgumentSpec_s00b60d80 mSpec;
    cMoreMoneyCommand() : mSpec(1) { ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec("Increases your money in Civilization or Space", 0); }
    virtual void Fn0();
};
}

// ---------------------------------------------------------------------------------------
// Object template DB summarizers
namespace Simulator {
struct ISummarizer { virtual void Fn0(); };
struct cSummarizerBase : ISummarizer {
    uint32_t mField;
    cSummarizerBase() : mField(0) {}
};
struct cGrobModelSummarizer : ISummarizer {     // 0x74, ctor 0x005570d0
    cGrobModelSummarizer(); uint32_t mData[(0x74 - 4) / 4];
};
struct cCellSpeciesSummarizer : cSummarizerBase { // vtable 0x014626f0
    cCellSpeciesSummarizer() {}
    virtual void Fn0();
};
struct cCityMusicSummarizer : cSummarizerBase {   // vtable 0x01462714
    cCityMusicSummarizer() {}
    virtual void Fn0();
};
struct cGameDataSummarizer : ISummarizer {      // 8, ctor 0x005bf380
    cGameDataSummarizer(); uint32_t mField;
};
struct cObjectTemplateDB {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void SetEnabled(int, bool);                 // +0x18
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void AddSummarizer(ISummarizer* pSummarizer);   // +0x7c
};
__forceinline cObjectTemplateDB* ObjectTemplateDB() { return (cObjectTemplateDB*)::ObjectTemplateDB_0067cb40(); }   // 0x0067cb40
}

// ---------------------------------------------------------------------------------------
// Sporepedia / asset browser
typedef void (*AssetBrowserCallback)();
void AB_ef45f0();   // 0x00ef45f0
void AB_ec4250();   // 0x00ec4250
void AB_ef3df0();   // 0x00ef3df0
void AB_eb8460();   // 0x00eb8460

namespace Sporepedia {
struct ILargeAssetView { virtual void Fn0(); };
struct IAssetViewSource { virtual void Fn0(); };
struct cAssetFilterRegistry {
    void AddFilter(uint32_t id, AssetBrowserCallback cb);    // 0x00644510
    void AddFilter2(uint32_t id, AssetBrowserCallback cb);   // 0x00644530
};
struct cAssetBrowser {
    uint32_t mData[0xb8 / 4];
    cAssetFilterRegistry* mpFilters;                         // +0xb8
    __forceinline void AddKey118(uint32_t id, AssetBrowserCallback cb) { ((::Owner*)this)->Insert118(id, (unsigned int)cb); }   // 0x00646dc0
    __forceinline void AddKey0F8(uint32_t id, AssetBrowserCallback cb) { ((::Owner*)this)->Insert0F8(id, (unsigned int)cb); }   // 0x00646e00
    __forceinline void AddLargeView(uint32_t id, ILargeAssetView* pView) { ((::Owner*)this)->Insert138(id, (::IRef*)pView); }   // 0x00646e40
    __forceinline void AddViewSource(uint32_t id, IAssetViewSource* pSrc) { ((::Owner*)this)->Insert15C(id, (::IRef*)pSrc); }   // 0x00646ec0
    void Finish();                                           // 0x00646ae0
};
__forceinline cAssetBrowser* AssetBrowser() { return (cAssetBrowser*)::SP::AssetBrowser(); }   // 0x00401030

struct cCityMusicLargeAssetView : ILargeAssetView {          // 0x40, ctor 0x00ea1900
    cCityMusicLargeAssetView(); uint32_t mData[(0x40 - 4) / 4];
};
struct cUISporepediaPlanetLargeAssetView : ILargeAssetView { // 0x50, ctor 0x00e33de0
    cUISporepediaPlanetLargeAssetView(); uint32_t mData[(0x50 - 4) / 4];
};
struct cRefCountedView { virtual int AddRef(); virtual int Release(); uint32_t mPad[(0x24 - 4) / 4]; };
struct cSPScenarioModeSporepediaLargeAssetView : cRefCountedView, ILargeAssetView {  // 0x108, ctor 0x00ef64e0
    cSPScenarioModeSporepediaLargeAssetView(); uint32_t mData[(0x108 - 0x28) / 4];
};
struct cAdvPrefix { virtual void Fn(); uint32_t mPad[2]; };
struct cSPAdventureCreatureLargeView : cAdvPrefix, ILargeAssetView {  // 0x120, ctor 0x00eb9200
    cSPAdventureCreatureLargeView(); uint32_t mData[(0x120 - 0x10) / 4];
};
struct cViewSrcPrefix { virtual void Fn(); uint32_t mPad[4]; };
struct cViewSourceImpl : cViewSrcPrefix, IAssetViewSource {};
struct cSporepediaGlobals { uint32_t mPad[7]; cViewSourceImpl* mpViewSource; };   // +0x1c
}

struct cStarManagerUI { void Setup(); };        // 0x00c2e4e0
__forceinline cStarManagerUI* GetStarManagerUI() { return (cStarManagerUI*)::SP::StarManager(); }   // 0x00b3d2a0

// ---------------------------------------------------------------------------------------
namespace Simulator {

class cSimulatorSystem : public App::IMessageListener {
public:
    uint32_t field_04;
    uint32_t mnRefCount;                                       // +08
    bool     field_0C;
    bool     mbInitialized;                                    // +0d
    bool     field_0E;
    float    field_10;
    float    field_14;
    uint32_t field_18;
    eastl::intrusive_ptr<cSimContentValidator> mpValidator;    // +1c
    uint32_t field_20[(0x5c - 0x20) / 4];
    eastl::vector_s00b60d80<eastl::intrusive_ptr<ISimulatorStrategy> > mSubSystems;  // +5c

    bool Initialize();
};

#define STATIC_REGISTRATION(N) \
    static cSimRegistration<N> sRegistration##N; \
    if (!sRegistration##N.IsRegistered()) sRegistration##N.Register();

// @ 0x00b60d80
bool cSimulatorSystem::Initialize()
{
    if (mbInitialized)
        return true;
    mbInitialized = true;

    mpValidator = SP_NEW("Audio") cSimContentValidator();
    mpValidator->Setup();

    Resource::GetManager()->RegisterFactory(true, new("Audio", 0, 0, 0, 0) Resource::cFactoryCityMusic(), 0);

    STATIC_REGISTRATION(0)
    STATIC_REGISTRATION(1)
    STATIC_REGISTRATION(2)
    STATIC_REGISTRATION(3)
    STATIC_REGISTRATION(4)
    STATIC_REGISTRATION(5)
    STATIC_REGISTRATION(6)
    STATIC_REGISTRATION(7)
    STATIC_REGISTRATION(8)
    STATIC_REGISTRATION(9)
    STATIC_REGISTRATION(10)
    STATIC_REGISTRATION(11)
    STATIC_REGISTRATION(12)
    STATIC_REGISTRATION(13)
    STATIC_REGISTRATION(14)
    STATIC_REGISTRATION(15)
    STATIC_REGISTRATION(16)
    STATIC_REGISTRATION(17)
    STATIC_REGISTRATION(18)
    STATIC_REGISTRATION(19)
    STATIC_REGISTRATION(20)
    STATIC_REGISTRATION(21)

    g_167ea80.Init();
    g_CityGameTuning.Init();
    g_MotiveTuning.Init(0);
    g_BuildingTuning.SetValues();
    GetInitA()->Init();
    GetInitB()->Init();
    GetInitC()->Init();

    g_168df68 = SP_NEW("Simulator") cSimObj1bc();
    GetInitD()->Init();
    g_16e394c = (cSimObj30*)SP_NEW("Simulator") ::cUniverseSimulatorTuning();
    GetInitE()->Init();
    GetSpaceCombatTuning()->Init();
    GetSpaceRelationshipTuning()->Init();
    GetInitF()->Init();

    cSimulatorSubSystems* pSub = GetSubSystems();
    cUITimelineLocal timeline;

    pSub->mpGameTimeManager = SP_NEW("Simulator/SubSystem/GameTimeManager") cGameTimeManager();
    pSub->mpGameTimeManager->Initialize();
    mSubSystems.push_back(pSub->mpGameTimeManager);

    pSub->mpGonzagoPhysics = SP_NEW("Simulator/SubSystem/GonzagoPhysics") cGonzagoPhysics();
    pSub->mpGonzagoPhysics->Initialize();
    mSubSystems.push_back(pSub->mpGonzagoPhysics);

    pSub->mpGameViewManager = SP_NEW("Simulator/SubSystem/GameViewManager") cGameViewManager();
    pSub->mpGameViewManager->Initialize();
    mSubSystems.push_back(pSub->mpGameViewManager);

    pSub->mpPlanetModel = SP_NEW("Simulator/SubSystem/PlanetModel") cPlanetModel();
    pSub->mpPlanetModel->Initialize();
    mSubSystems.push_back(pSub->mpPlanetModel);

    pSub->mpAnimalSpeciesManager = SP_NEW("Simulator/SubSystem/AnimalSpeciesManager") cAnimalSpeciesManager();
    pSub->mpAnimalSpeciesManager->Initialize();
    mSubSystems.push_back(pSub->mpAnimalSpeciesManager);

    pSub->mpFruitManager = SP_NEW("Simulator/SubSystem/FruitManager") cFruitManager();
    pSub->mpFruitManager->Initialize();
    mSubSystems.push_back(pSub->mpFruitManager);

    pSub->mpObstacleManager = SP_NEW("Simulator/SubSystem/ObstacleManager") cObstacleManager();
    pSub->mpObstacleManager->Initialize();
    mSubSystems.push_back(pSub->mpObstacleManager);

    pSub->mpPlantSpeciesManager = SP_NEW("Simulator/SubSystem/PlantSpeciesManager") cPlantSpeciesManager();
    pSub->mpPlantSpeciesManager->Initialize();
    mSubSystems.push_back(pSub->mpPlantSpeciesManager);

    pSub->mpGameInputManager = SP_NEW("Simulator/SubSystem/GameInputManager") cGameInputManager();
    pSub->mpGameInputManager->Initialize();
    mSubSystems.push_back(pSub->mpGameInputManager);

    pSub->mpAStar = SP_NEW("Simulator/SubSystem/AStar") cAStar();
    pSub->mpAStar->Initialize();
    mSubSystems.push_back(pSub->mpAStar);

    pSub->mpGameBehaviorManager = SP_NEW("Simulator/SubSystem/GameBehaviorManager") cGameBehaviorManager();
    pSub->mpGameBehaviorManager->Initialize();
    mSubSystems.push_back(pSub->mpGameBehaviorManager);

    pSub->mpGameNounManager = SP_NEW("Simulator/SubSystem/GameNounManager") cGameNounManager();
    pSub->mpGameNounManager->Initialize();
    mSubSystems.push_back(pSub->mpGameNounManager);

    pSub->mpBundleManager = SP_NEW("Simulator/SubSystem/BundleManager") cBundleManager();
    pSub->mpBundleManager->Initialize();
    mSubSystems.push_back(pSub->mpBundleManager);

    pSub->mpStarManager = SP_NEW("Simulator/SubSystem/StarManager") cStarManager();
    pSub->mpStarManager->Initialize();
    mSubSystems.push_back(pSub->mpStarManager);

    pSub->mpGameModeManager = SP_NEW("Simulator/SubSystem/GameModeManager") cGameModeManager();
    pSub->mpGameModeManager->Initialize();
    mSubSystems.push_back(pSub->mpGameModeManager);

    pSub->mpSimTicker = SP_NEW("Simulator/SubSystem/SimTicker") cSimTicker();
    pSub->mpSimTicker->Initialize();
    mSubSystems.push_back(pSub->mpSimTicker);

    pSub->mpGamePersistenceManager = SP_NEW("Simulator/SubSystem/GamePersistenceManager") cGamePersistenceManager();
    pSub->mpGamePersistenceManager->Initialize();
    mSubSystems.push_back(pSub->mpGamePersistenceManager);

    pSub->mpToolManager = SP_NEW("Simulator/SubSystem/ToolManager") cToolManager();
    pSub->mpToolManager->Initialize();
    mSubSystems.push_back(pSub->mpToolManager);

    pSub->mpCheatObjectManager = SP_NEW("Simulator/SubSystem/CheatObjectManager") cCheatObjectManager();
    pSub->mpCheatObjectManager->Initialize();
    mSubSystems.push_back(pSub->mpCheatObjectManager);

    pSub->mpTerraformingManager = SP_NEW("Simulator/SubSystem/TerraformingManager") cTerraformingManager();
    pSub->mpTerraformingManager->Initialize();
    mSubSystems.push_back(pSub->mpTerraformingManager);

    pSub->mpGamePlantManager = SP_NEW("Simulator/SubSystem/GamePlantManager") cGamePlantManager();
    pSub->mpGamePlantManager->Initialize();
    mSubSystems.push_back(pSub->mpGamePlantManager);

    pSub->mpSpaceGfx = SP_NEW("Simulator/SubSystem/SpaceGfx") cSpaceGfx();
    pSub->mpSpaceGfx->Initialize();
    mSubSystems.push_back(pSub->mpSpaceGfx);

    pSub->mpCommGraphicsManager = SP_NEW("Simulator/SubSystem/CommGraphicsManager") cCommGraphicsManager();
    pSub->mpCommGraphicsManager->Initialize();
    mSubSystems.push_back(pSub->mpCommGraphicsManager);

    pSub->mpCommManager = SP_NEW("Simulator/SubSystem/CommManager") cCommManager();
    pSub->mpCommManager->Initialize();
    mSubSystems.push_back(pSub->mpCommManager);

    pSub->mpLivingUniverse = SP_NEW("Simulator/SubSystem/LivingUniverse") cLivingUniverse();
    pSub->mpLivingUniverse->Initialize();
    mSubSystems.push_back(pSub->mpLivingUniverse);

    pSub->mpSpaceTrading = SP_NEW("Simulator/SubSystem/SpaceTrading") cSpaceTrading();
    pSub->mpSpaceTrading->Initialize();
    mSubSystems.push_back(pSub->mpSpaceTrading);

    pSub->mpUIEventLog = (cUIEventLog*)SP_NEW("Simulator/SubSystem/UIEventLog") ::cSPUIEventLog_s00dd_7020();
    pSub->mpUIEventLog->Initialize();
    mSubSystems.push_back(pSub->mpUIEventLog);

    pSub->mpUITimeline = (cUITimeline*)SP_NEW("Simulator/SubSystem/UITimeline") ::cUITimelineSubsystem();
    pSub->mpUITimeline->Initialize();
    mSubSystems.push_back(pSub->mpUITimeline);

    pSub->mpCastingManager = SP_NEW("Simulator/SubSystem/CastingManager") cCastingManager();
    pSub->mpCastingManager->Initialize();
    mSubSystems.push_back(pSub->mpCastingManager);

    pSub->mpSpeciesRelationshipManager = SP_NEW("Simulator/SubSystem/SpeciesRelationshipManager") cSpeciesRelationshipManager();
    pSub->mpSpeciesRelationshipManager->Initialize();
    mSubSystems.push_back(pSub->mpSpeciesRelationshipManager);

    pSub->mpPlanetImpostorManager = SP_NEW("Simulator/SubSystem/PlanetImpostorManager") cPlanetImpostorManager();
    pSub->mpPlanetImpostorManager->Initialize();
    mSubSystems.push_back(pSub->mpPlanetImpostorManager);

    pSub->mpBlobShadowManager = SP_NEW("Simulator/SubSystem/BlobShadowManager") cBlobShadowManager();
    pSub->mpBlobShadowManager->Initialize();
    mSubSystems.push_back(pSub->mpBlobShadowManager);

    pSub->mpCinematicManager = SP_NEW("Simulator/SubSystem/CinematicManager") cCinematicManager();
    pSub->mpCinematicManager->Initialize();
    mSubSystems.push_back(pSub->mpCinematicManager);

    pSub->mpEventLogCommManager = (cEventLogCommManager*)SP_NEW("Simulator/SubSystem/EventLogCommManager") ::cEventLogCommManager();
    pSub->mpEventLogCommManager->Initialize();
    mSubSystems.push_back(pSub->mpEventLogCommManager);

    pSub->mpVignetteManager = SP_NEW("Simulator/SubSystem/VignetteManager") cVignetteManager();
    pSub->mpVignetteManager->Initialize();
    mSubSystems.push_back(pSub->mpVignetteManager);

    pSub->mpNPCCityMusicManager = SP_NEW("Simulator/SubSystem/NPCCityMusicManager") cNPCCityMusicManager();
    pSub->mpNPCCityMusicManager->Initialize();
    mSubSystems.push_back(pSub->mpNPCCityMusicManager);

    pSub->mpUIMissionLogManager = SP_NEW("Simulator/SubSystem/UIMissionLogManager") cUIMissionLogManager();
    pSub->mpUIMissionLogManager->Initialize();
    mSubSystems.push_back(pSub->mpUIMissionLogManager);

    pSub->mpUIAssetDiscoveryManager = SP_NEW("Simulator/SubSystem/UIAssetDiscoveryManager") cUIAssetDiscoveryManager();
    pSub->mpUIAssetDiscoveryManager->Initialize();
    mSubSystems.push_back(pSub->mpUIAssetDiscoveryManager);

    pSub->mpUIMissionCardPanel = SP_NEW("Simulator/SubSystem/UIMissionCardPanel") cUIMissionCardPanel();
    pSub->mpUIMissionCardPanel->Initialize();
    mSubSystems.push_back(pSub->mpUIMissionCardPanel);

    pSub->mpNanoDroneManager = SP_NEW("Simulator/SubSystem/NanoDroneManager") cNanoDroneManager();
    pSub->mpNanoDroneManager->Initialize();
    mSubSystems.push_back(pSub->mpNanoDroneManager);

    pSub->mpScenarioVehicleTicker = SP_NEW("Simulator/SubSystem/ScenarioVehicleTicker") cScenarioVehicleTicker();
    pSub->mpScenarioVehicleTicker->Initialize();
    mSubSystems.push_back(pSub->mpScenarioVehicleTicker);

    GetCellModeStrategy()->Initialize();
    GetCreatureModeStrategy()->Initialize();
    GetTribeModeStrategy()->Initialize();
    GetCivModeStrategy()->Initialize();
    GetSpaceModeStrategy()->Initialize();

    InitMisc_b6eee0();

    App::IMessageNames* pNames = App::GetMessageNames();
    pNames->AddMessageName(0x223f8c5, L"GameCommand", 0);
    pNames->AddMessageName(0x472daaf, L"WaitForGonzagoGameMode", 0);
    App::MessageServer()->AddListener(this, 0x223f8c5);
    App::MessageServer()->AddListener(this, 0x472daaf);
    App::MessageServer()->AddListener(this, 0xf8b1a2af);

    App::CheatManager()->AddDebugCheat(SP_NEW("App/cGonzagoSystemCommand") App::cGonzagoSystemCommand());
    App::CheatManager()->AddDebugCheat(SP_NEW("App/cGonzagoSystemCommand") App::cLanguageCommand(true));
    App::CheatManager()->AddDebugCheat(SP_NEW("App/cGonzagoSystemCommand") App::cLanguageCommand(false));
    App::CheatManager()->AddCheat("setConsequenceTrait", SP_NEW("App/cSuperPowersCommand") App::cSuperPowersCommand(), true);
    App::CheatManager()->AddCheat("unlockSuperWeapons", SP_NEW("App/cAllSuperPowersCommand") App::cAllSuperPowersCommand(), true);
    App::CheatManager()->AddCheat("capturePlanetGIF", SP_NEW("App/cCapturePlanetGIF") App::cCapturePlanetGIF(), false);
    App::CheatManager()->AddCheat("styleFilter", (ArgScript::ICommand*)SP_NEW("App/cStyleFilter") App::cStyleFilter(), false);
    App::CheatManager()->AddCheat("antiAliasGIF", SP_NEW("App/cAntiAliasGIF") App::cAntiAliasGIF(), false);
    App::CheatManager()->AddCheat("refillMotives", SP_NEW("App/cRefillMotivesCommand") App::cRefillMotivesCommand(), true);
    App::CheatManager()->AddCheat("spaceCreate", SP_NEW("App/cToolChargeCommand") App::cToolChargeCommand(), true);
    App::CheatManager()->AddCheat("pauseUIVisible", (ArgScript::ICommand*)SP_NEW("App/cPauseUIVisibleCommand") App::cPauseUIVisibleCommand(), false);
    App::CheatManager()->AddCheat("freeCam", SP_NEW("App/cFreeCamCommand") App::cFreeCamCommand(), false);
    App::CheatManager()->AddCheat("moreMoney", SP_NEW("App/cMoreMoneyCommand") App::cMoreMoneyCommand(), true);
    App::CheatManager()->AddCheat("adventureLook", (ArgScript::ICommand*)SP_NEW("App/cAdventureLook") App::cAdventureLook(), false);

    InitMisc_b5cc80();

    cObjectTemplateDB* pDB = ObjectTemplateDB();
    if (pDB) {
        ObjectTemplateDB()->AddSummarizer(SP_NEW("Simulator/cGrobModelSummarizer") cGrobModelSummarizer());
        ObjectTemplateDB()->AddSummarizer(SP_NEW("Simulator/cCellSpeciesSummarizer") cCellSpeciesSummarizer());
        ObjectTemplateDB()->AddSummarizer(SP_NEW("Simulator/cCityMusicSummarizer") cCityMusicSummarizer());
        ObjectTemplateDB()->AddSummarizer(SP_NEW("Simulator/cGameDataSummarizer") cGameDataSummarizer());
        pDB->SetEnabled(0, true);
    }

    Sporepedia::cAssetBrowser* pBrowser = Sporepedia::AssetBrowser();
    if (pBrowser) {
        Sporepedia::cAssetFilterRegistry* pFilters = pBrowser->mpFilters;
        if (pFilters) {
            pFilters->AddFilter(0x4f684a4, ::FUN_00b5df40);
            pFilters->AddFilter(0xf4c9dc5a, (AssetBrowserCallback)::CreateAssetDiscoveryDataTag);
            pFilters->AddFilter(1, (AssetBrowserCallback)::CreateAssetDiscoveryData);
            pFilters->AddFilter(0, (AssetBrowserCallback)::FUN_00dd0dc0);
            pFilters->AddFilter(0xb1b104, AB_ef45f0);
            pFilters->AddFilter(0x366a930d, AB_ec4250);
            pFilters->AddFilter2(0x4178b8e8, (AssetBrowserCallback)::FUN_00ecc7d0);
        }
        pBrowser->AddKey118(0x366a930d, AB_ef3df0);
        pBrowser->AddKey0F8(0x4178b8e8, AB_eb8460);

        pBrowser->AddLargeView(0x4f684a4, SP_NEW("Simulator/cCityMusicLargeAssetView") Sporepedia::cCityMusicLargeAssetView());
        pBrowser->AddLargeView(0xf4c9dc5a, SP_NEW("UI/cUISporepediaPlanetLargeAssetView") Sporepedia::cUISporepediaPlanetLargeAssetView());

        eastl::intrusive_ptr<Sporepedia::cSPScenarioModeSporepediaLargeAssetView> pScenarioView =
            SP_NEW("Simulator/cSPScenarioModeSporepediaLargeAssetView") Sporepedia::cSPScenarioModeSporepediaLargeAssetView();
        pBrowser->AddLargeView(0x24720859, pScenarioView.get());
        pBrowser->AddLargeView(0x20790816, pScenarioView.get());
        pBrowser->AddLargeView(0x27818fe6, pScenarioView.get());
        pBrowser->AddLargeView(0x287adcdc, pScenarioView.get());
        pBrowser->AddLargeView(0xc34c5e14, pScenarioView.get());
        pBrowser->AddLargeView(0xfb734cd1, pScenarioView.get());
        pBrowser->AddLargeView(0x37fd4e0d, pScenarioView.get());
        pBrowser->AddLargeView(0xc422519e, pScenarioView.get());
        pBrowser->AddLargeView(0xb4707f8f, pScenarioView.get());
        pBrowser->AddLargeView(0x25a6ea6e, pScenarioView.get());
        pBrowser->AddLargeView(0xe27ddad4, pScenarioView.get());

        pBrowser->AddLargeView(0x4178b8e8, SP_NEW("UI/cSPAdventureCreatureLargeView") Sporepedia::cSPAdventureCreatureLargeView());
        pBrowser->AddViewSource(0x366a930d, ((Sporepedia::cSporepediaGlobals*)gpGlobalUI)->mpViewSource);
        pBrowser->Finish();
    }

    GetStarManagerUI()->Setup();
    return true;
}

}  // namespace Simulator
}  // namespace migrated_b60d80_full

// @ 0x00b63930
bool SP::cGonzagoTimer::Read(SP::cIObjectDatabaseIStream& stream)
{
    SP::cVarListSerializer serializer(this, reinterpret_cast<SP::cDataSerializerGeneric*>(&gSig2), SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(stream);
    mBaseTime = mGetMillisecondTime();
    return result;
}

// @ 0x00b639b0
void __thiscall WndObj::FSet(int id, char check)
{
    int want = check != 0;
    unsigned cur = IsDlgButtonChecked(hwnd, id);
    if ((unsigned)want != cur) {
        CheckDlgButton(hwnd, id, (unsigned)want);
    }
}

// @ 0x00b639f0
void __thiscall WndObj::FGet(int id, uchar* out)
{
    unsigned cur = IsDlgButtonChecked(hwnd, id);
    switch (cur) {
    case 0: *out = 0; break;
    case 1: *out = 1; break;
    }
}

// @ 0x00b63a20
uchar __thiscall Obj63A20::F(void* p)
{ (void)p; return 0; }

extern "C" unsigned char g_0145e9a8[];
struct C_00693230_s00b63b60 { int FUN_00693230(unsigned int, unsigned int); };
struct il2c_m1_00b63b60 {
    __forceinline void f_s00b63b60(int t1003) {
        int t1005;
        int t1006;
        int t1011;
        *(int*)((char*)(t1003)) = (int)((int)g_0145e9a8);
        t1005 = (int)(*(int*)((char*)((int)this) + 8));
        t1006 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00693230_s00b63b60*)((int)this))->FUN_00693230((unsigned int)(t1006), (unsigned int)(t1005));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1011 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1011);
        }
    }
};
struct il2c_m2_00b63b60 {
    __forceinline void f_s00b63b60() {
        int t1015;
        int t1016;
        int t1022;
        t1015 = (int)(*(int*)((char*)this + 8));
        t1016 = (int)(*(int*)((char*)this + 4));
        ((C_00693230_s00b63b60*)((int)this))->FUN_00693230((unsigned int)(t1016), (unsigned int)(t1015));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1022 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1022);
        }
    }
};
// @ 0x00b63b60
void Obj63B60::F()
{
    ((il2c_m1_00b63b60*)((int)((int)this + 4408)))->f_s00b63b60((int)this);
    ((il2c_m2_00b63b60*)((int)((int)this + 4376)))->f_s00b63b60();
}

// @ 0x00b63bd0
Obj63BD0* __thiscall Obj63BD0::Init()
{
    Obj63BD0* self = this;
    *(void**)self = &gVtbl63BD0;
    *(float*)((char*)self + 0x1128) = 1.0f;
    *(float*)((char*)self + 0x112c) = 2.0f;
    _ReadWriteBarrier();
    *(uint*)((char*)self + 0x1120) = 1;
    *(uint*)((char*)self + 0x1124) = 0;
    *(uint*)((char*)self + 0x1130) = 0;
    _ReadWriteBarrier();
    *(void**)((char*)self + 0x111c) = eastl::gpEmptyBucketArray;
    *(float*)((char*)self + 0x1148) = 1.0f;
    *(float*)((char*)self + 0x114c) = 2.0f;
    *(uint*)((char*)self + 0x1140) = 1;
    *(void**)((char*)self + 0x113c) = eastl::gpEmptyBucketArray;
    *(uint*)((char*)self + 0x1144) = 0;
    *(uint*)((char*)self + 0x1150) = 0;
    return self;
}

extern "C" unsigned char g_013cc588[];
extern "C" unsigned char g_013cc58c[];
extern "C" unsigned char g_013cc590[];
extern "C" unsigned char g_0146446c[];
namespace EA { eastl::basic_string<wchar_t, eastl::allocator>* ConvertToString16(eastl::basic_string<wchar_t, eastl::allocator>* out, const char* src, unsigned int len); }  // 0x0093c5a0
struct ControlMap_sb63c70 {   // hashtable of control id -> window handle
    int FUN_00645ed0(void* out, void* key);   // 0x00645ed0 find
    int FUN_00b474c0(void* key);              // 0x00b474c0 operator[]
    __forceinline void Create(int y, int w, int h, const char* text, void*& id, int x, int self, int (&str)[4], int (&it)[2])
    {
        int end = *(int*)(*(int*)((char*)this + 4) + *(int*)((char*)this + 8) * 4);
        int found = FUN_00645ed0(&it, &id);
        if (*(int*)found == end) {
            EA::ConvertToString16((eastl::basic_string<wchar_t, eastl::allocator>*)&str, text, -1);
            int hInstance = ((int (__stdcall*)(int, int))(*(int*)g_013cc590))(*(int*)(self + 4), -6);
            int hwnd = ((int (__stdcall*)(int, void*, int, int, int, int, int, int, int, void*, int, int))(*(int*)g_013cc588))(
                512, g_0146446c, str[0], 0x50000000, x, y, w, y, *(int*)(self + 4), id, hInstance, 0);
            *(int*)FUN_00b474c0(&id) = hwnd;
            ((void (__stdcall*)(int, int, int, int, int, int, int))(*(int*)g_013cc58c))(hwnd, -1, x, y, w, h, 20);
            int capacity = str[2];
            int begin = str[0];
            if (((capacity - begin) & -2) > 2) {
                if (begin != 0)
                    operator delete[]((void*)begin);
            }
        }
    }
};
// @ 0x00b63c70
void __thiscall Obj63C70::F(void* id, int x, int y, int w, int h, void* text)
{
    int self = (int)this;
    int it[2];
    int str[4];
    ((ControlMap_sb63c70*)(self + 4376))->Create(y, w, h, (const char*)text, id, x, self, str, it);
}

struct ControlMap_sb63d50 {   // hashtable of control id -> window handle
    int FUN_00645ed0(void* out, void* key);   // 0x00645ed0 find
    int FUN_00b474c0(void* key);              // 0x00b474c0 operator[]
    __forceinline void Create(int y, int w, int h, const char* text, void*& id, int x, int self, int (&str)[4], int (&it)[2])
    {
        int end = *(int*)(*(int*)((char*)this + 4) + *(int*)((char*)this + 8) * 4);
        int found = FUN_00645ed0(&it, &id);
        if (*(int*)found == end) {
            EA::ConvertToString16((eastl::basic_string<wchar_t, eastl::allocator>*)&str, text, -1);
            int hInstance = ((int (__stdcall*)(int, int))(*(int*)g_013cc590))(*(int*)(self + 4), -6);
            int hwnd = ((int (__stdcall*)(int, void*, int, int, int, int, int, int, int, void*, int, int))(*(int*)g_013cc588))(
                512, g_0146446c, str[0], 0x50000003, x, y, w, y, *(int*)(self + 4), id, hInstance, 0);
            *(int*)FUN_00b474c0(&id) = hwnd;
            ((void (__stdcall*)(int, int, int, int, int, int, int))(*(int*)g_013cc58c))(hwnd, -1, x, y, w, h, 20);
            int capacity = str[2];
            int begin = str[0];
            if (((capacity - begin) & -2) > 2) {
                if (begin != 0)
                    operator delete[]((void*)begin);
            }
        }
    }
};
// @ 0x00b63d50
void __thiscall Obj63D50::F(void* id, int x, int y, int w, int h, void* text)
{
    int self = (int)this;
    int it[2];
    int str[4];
    ((ControlMap_sb63d50*)(self + 4408))->Create(y, w, h, (const char*)text, id, x, self, str, it);
}

// @ 0x00b63e30
// A copy of a box shape with its half extents scaled: new hkBoxShape(src->m_halfExtents * s, src->m_radius).
// The allocation is Havok's class operator new (hkMemory chunk of class 0x24, size stored in m_memSizeAndFlags).
struct hkBoxShape_s00b63e30 {
    void* mVtbl;                          // +0x00
    unsigned short m_memSizeAndFlags;     // +0x04
    unsigned short m_referenceCount;      // +0x06
    unsigned int m_userData;              // +0x08
    float m_radius;                       // +0x0c
    hkVector4_s00b6_5b10 m_halfExtents;   // +0x10
    hkBoxShape_s00b63e30* construct(const hkVector4_s00b6_5b10& halfExtents, float radius);   // 0x010c05d0  hkBoxShape::hkBoxShape
};
hkBoxShape_s00b63e30* __cdecl FUN_00b63e30(const hkBoxShape_s00b63e30* src, float s)
{
    hkVector4_s00b6_5b10 half = src->m_halfExtents;
    half.x *= s;
    half.y *= s;
    half.z *= s;
    half.w *= s;
    hkBoxShape_s00b63e30* box = (hkBoxShape_s00b63e30*)((hkMemoryAllocator*)hkMemory::s_instance)->alloc(0x20, 0x24);
    box->m_memSizeAndFlags = 0x20;
    return box->construct(half, src->m_radius);
}

// @ 0x00b63eb0
// The hull shape builder registered by GetShapeBuilderMap: builds the owner's child collection through
// BuildShapeFromSource, compiles a MOPP code for it with the default fit tolerances and wraps both in a new
// hkMoppBvTreeShape; the builder's own references to the collection and the code are released before the tree shape
// is returned (0 if no collection).
__declspec(noinline) int BuildShapeFromSource(void* owner, float scale, IShapeSource* source);   // 0x00b649b0 (called, not inlined, by retail)

struct __declspec(align(16)) hkVector4_s00b63eb0 { float x, y, z, w; };

class hkReferencedObject_s00b63eb0 {
public:
    virtual ~hkReferencedObject_s00b63eb0() {}                               // slot 0 (scalar deleting)
    unsigned short m_memSizeAndFlags;                                        // +0x04
    short m_referenceCount;                                                  // +0x06
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};

class hkShape_s00b63eb0 : public hkReferencedObject_s00b63eb0 {
public:
    void* operator new(size_t nbytes)
    {
        hkReferencedObject_s00b63eb0* b = (hkReferencedObject_s00b63eb0*)((hkMemoryAllocator*)hkMemory::s_instance)->alloc((int)nbytes, 0x24);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    void operator delete(void*) {}
};

class hkShapeCollection_s00b63eb0 : public hkShape_s00b63eb0 {};
class hkMoppCode_s00b63eb0 : public hkReferencedObject_s00b63eb0 {};

class hkMoppFitToleranceRequirements_s00b63eb0 : public hkReferencedObject_s00b63eb0 {
public:
    hkMoppFitToleranceRequirements_s00b63eb0();                              // 0x010cbf00
    hkVector4_s00b63eb0 m_absoluteFitToleranceOfAxisAlignedTriangles;       // +0x10
    float m_relativeFitToleranceOfInternalNodes;                             // +0x20
    float m_absoluteFitToleranceOfInternalNodes;                             // +0x24
    float m_absoluteFitToleranceOfTriangles;                                 // +0x28
    bool m_useShapeKeys;                                                     // +0x2c
    bool m_enablePrimitiveSplitting;                                         // +0x2d
};

class hkMoppUtility_s00b63eb0 {
public:
    static hkMoppCode_s00b63eb0* buildCode(const hkShapeCollection_s00b63eb0* shapeCollection,
                                           const hkMoppFitToleranceRequirements_s00b63eb0& mfr); // 0x010cbd40
};

class hkMoppBvTreeShape_s00b63eb0 : public hkShape_s00b63eb0 {
public:
    hkMoppBvTreeShape_s00b63eb0(const hkShapeCollection_s00b63eb0* collection, const hkMoppCode_s00b63eb0* code);   // 0x010c8130
    uint8_t pad_08[0x14 - 0x08];
};

// The builders receive the shape owner; the shape to build is keyed by the object at +0x0c.
struct ShapeOwner {
    uint8_t pad_00[0x0c];
    void* mpShapeKeyOwner;                                                   // +0x0c
};

int BuildMoppTreeShape(ShapeOwner* owner, float scale, IShapeSource* source)
{
    void* keyOwner = owner->mpShapeKeyOwner;
    hkShapeCollection_s00b63eb0* collection = (hkShapeCollection_s00b63eb0*)BuildShapeFromSource(keyOwner, scale, source);
    if (collection) {
        hkMoppFitToleranceRequirements_s00b63eb0 requirements;
        hkMoppCode_s00b63eb0* code = hkMoppUtility_s00b63eb0::buildCode(collection, requirements);
        hkMoppBvTreeShape_s00b63eb0* shape = new hkMoppBvTreeShape_s00b63eb0(collection, code);
        collection->removeReference();
        code->removeReference();
        return (int)shape;
    }
    return 0;
}

// @ 0x00b63f70
int __cdecl FUN_00b63f70(int base, int n)
{
    if (n >= 0) {
        int* p = (int*)(base + 0x9c + n * 4);
        for (; n >= 0; n--, p--) {
            if (*p != 0) return n;
        }
    }
    return -1;
}

// Havok reflection views for the shape-builder lookup below.
struct hkSbKeySource {
    void* Get();                                           // 0x00fc8380
};
extern hkSbKeySource g_hkSbKeySource;                      // 0x016e603c
struct hkSbMember {
    void* mName;                                           // +0x00
    void* mpClass;                                         // +0x04
    void* mFlags;                                          // +0x08
};
struct hkSbMemberList {
    hkSbMember* mpData;                                    // +0x00
    int mnSize;                                            // +0x04
};
struct hkSbObject {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual hkSbMemberList* GetMembers(void* pKey);        // +0x10
};
struct hkSbClassLookup {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void* FindClass(void* pName);                  // +0x0c
};
struct hkSbRegistry {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual hkSbClassLookup* GetClassLookup();             // +0x10
};
hkSbRegistry* g_hkSbRegistry;                              // 0x016e60a8
struct hkSbBool {
    char mBool;
    operator bool() const { return mBool != 0; }
};
struct hkSbBaseClass {
    hkSbBool isSuperClass(void* pClass);                   // 0x01080300
};
extern hkSbBaseClass g_hkSbBaseClass;                      // 0x016e5454

// @ 0x00b63fb0
// Returns the first member class that derives from the shape base class, or 0.
extern "C" int __cdecl FUN_00b63fb0(void* a) throw(...)
{
    hkSbObject* pObject = (hkSbObject*)a;
    hkSbMemberList* pList = pObject->GetMembers(g_hkSbKeySource.Get());
    if (pList != 0) {
        int nCount = pList->mnSize;
        for (int i = 0; i < nCount; ++i) {
            void* const* ppClass = &pList->mpData[i].mpClass;
            void* pClass = g_hkSbRegistry->GetClassLookup()->FindClass(*ppClass);
            if (pClass != 0 && g_hkSbBaseClass.isSuperClass(pClass)) {
                void* pResult = *ppClass;
                if (pResult != 0)
                    return (int)pResult;
            }
        }
    }
    return 0;
}

extern float g_15ba104;                                                   // 0x015ba104  the default radius of a convex shape

__forceinline void* AllocateChunk(int numBytes, int memoryClass)
{
    return ((hkMemoryAllocator*)hkMemory::s_instance)->alloc(numBytes, memoryClass);
}

// A mesh's vertex: copied and scaled one component at a time.
struct hkMeshVertex {
    float x, y, z, w;
    hkMeshVertex& operator=(const hkMeshVertex& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    float& operator()(int n) { return (&x)[n]; }
    void mul4(float s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
};

struct hkSimpleMeshShape_s010c6490 {                                      // defined in Havok/_at_010c0000.cpp
    void* mVtbl;                          // +0x00
    unsigned short m_memSizeAndFlags;     // +0x04
    unsigned short m_referenceCount;      // +0x06
    unsigned int m_userData;              // +0x08
    bool m_disableWelding;                // +0x0c
    hkArray<hkMeshVertex> m_vertices;     // +0x10
    hkArray<Tri> m_triangles;             // +0x1c
    hkArray<unsigned char> m_materialIndices;   // +0x28
    float m_radius;                       // +0x34
    hkSimpleMeshShape_s010c6490(float radius);   // 0x010c6890
    ~hkSimpleMeshShape_s010c6490();
    void* operator new(size_t nbytes) throw(...)
    {
        hkSimpleMeshShape_s010c6490* shape = (hkSimpleMeshShape_s010c6490*)AllocateChunk((int)nbytes, 0x24);
        shape->m_memSizeAndFlags = (unsigned short)nbytes;
        return shape;
    }
    void operator delete(void*) {}
};

// The mesh shape builder registered by GetShapeBuilderMap: a copy of a mesh shape with its vertices scaled.
// @ 0x00b64040
hkSimpleMeshShape_s010c6490* ScaleMeshShape(const hkSimpleMeshShape_s010c6490* source, float scale)
{
    hkSimpleMeshShape_s010c6490* const shape = new hkSimpleMeshShape_s010c6490(g_15ba104);
    shape->m_vertices.setSize(source->m_vertices.getSize());
    hkArray<hkMeshVertex>::copy(shape->m_vertices.begin(), source->m_vertices.begin(), source->m_vertices.getSize());
    shape->m_triangles.setSize(source->m_triangles.getSize());
    hkArray<Tri>::copy(shape->m_triangles.begin(), source->m_triangles.begin(), source->m_triangles.getSize());
    const int count = source->m_vertices.getSize();
    for (int i = 0; i < count; ++i)
        shape->m_vertices[i].mul4(scale);
    shape->m_disableWelding = source->m_disableWelding;
    shape->m_radius = source->m_radius;
    return shape;
}

// @ 0x00b64390
// Counts a mesh's vertices (into *b) and the primitives of its index lists (into *c).
__declspec(noinline) void __cdecl FUN_00b64390(void* a, int* b, int* c)
{
    Mesh* m = (Mesh*)a;
    *b = 0;
    *c = 0;
    int e = FindVertexIndex(m, 1, 0xffffffff, 3, 0xe);
    if (e < 0)
        return;
    *b += m->mpVert[e].mCount;
    IntVec5 prims;
    prims.mpBegin = 0;
    prims.mpEnd = 0;
    prims.mpCap = 0;
    FindPrimitives(m, (IntVec3*)&prims, -1, 4, -1);
    int n = (int)(prims.mpEnd - prims.mpBegin);
    for (int i = 0; i < n; ++i) {
        Prim14* p = &m->mpPrimBegin[prims.mpBegin[i]];
        int t = p->mType;
        int q;
        if (t > 0) {
            if (t < 10) {
                if (t == 9)
                    q = t - 8;
                else
                    q = (kPrimCountBias[t] - p->mStart + p->mEnd) / kPrimCountDivisor[t];
            } else
                q = 0;
        } else
            q = 0;
        *c += q;
    }
}

// @ 0x00b647e0
hkShapeBuilderMap* GetShapeBuilderMap()
{
    if (g_hkShapeBuilders)
        return g_hkShapeBuilders;
    hkShapeBuilderMap* map = (hkShapeBuilderMap*)((hkMemoryAllocator*)hkMemory::s_instance)->alloc(0xc, 0x19);
    g_hkShapeBuilders = map ? (map->Init(), map) : 0;
    g_hkShapeBuilders->insert(g_hkClassHull, (void*)&BuildMoppTreeShape);
    g_hkShapeBuilders->insert(g_hkClassMesh, (void*)&ScaleMeshShape);
    g_hkShapeBuilders->insert(g_hkClassCompound, (void*)&FUN_00b64470);
    g_hkShapeBuilders->insert(g_hkClassSphere, (void*)FUN_00b63e30);
    return g_hkShapeBuilders;
}

// @ 0x00b64870
bool BuildMeshGroup(Mesh* model, int index, const cSPTransform_s00b6_4470* xf, MGRefExt* out, int* numVerts, int* numTris)
{
    struct MeshVec : RefVec3 { int mAlloc[2]; } meshes;
    meshes.mpBegin = 0;
    meshes.mpEnd = 0;
    meshes.mpCap = 0;
    if (!((cModelInstance*)model)->GetMeshes(&meshes))
        return false;
    int count = (int)(meshes.mpEnd - meshes.mpBegin);
    if (index >= count) {
        MeshGroup* g = out->p;
        if (g) {
            out->p = 0;
            long n = _InterlockedDecrement(&g->mRefCount);
            if (n == 0) {
                _InterlockedExchange(&g->mRefCount, 1);
                g->Destroy(1);
            }
        }
        return false;
    }
    ((MGRef*)out)->AssignRefPtr(meshes.mpBegin[index]);
    FUN_00734d00((const cSPTransform*)xf, out->p);
    FUN_00b64390(out->p, numVerts, numTris);
    return true;
}

// @ 0x00b649b0
int BuildShapeFromSource(void* owner, float scale, IShapeSource* source)
{
    void* key = source->MakeShapeKey(owner);
    if (!key)
        return 0;
    int result = 0;
    hkShapeBuilderMap* map = GetShapeBuilderMap();
    ShapeBuilderFn builder = (ShapeBuilderFn)map->find(key, 0);
    if (builder)
        result = builder(owner, scale, source);
    return result;
}

// @ 0x00b64a00
int BuildShapeFromWorld(void* owner, float scale)
{
    IShapeContainer* container = g_hkCollisionWorld->GetContainer();
    void* key = container->MakeShapeKey(owner);
    if (!key)
        return 0;
    int result = 0;
    hkShapeBuilderMap* map = GetShapeBuilderMap();
    ShapeBuilderFn builder = (ShapeBuilderFn)map->find(key, 0);
    if (builder)
        result = builder(owner, scale, container);
    return result;
}

// @ 0x00b64a60
bool CollectLayerGeometry(Sec* p, int idx, bool useParent, int maxCount, const cSPTransform_s00b6_4470& delta, hkArray<Vec16>* outVerts, hkArray<Tri>* outTris)
{
    struct StreamVec {
        V16Rec* mpBegin;
        V16Rec* mpEnd;
        __forceinline bool empty() const { return mpBegin == mpEnd; }
        __forceinline V16Rec& operator[](int i) { return *(mpBegin + i); }
    };
    p->mpOwner->Notify(p);
    Base* self = (Base*)((char*)p - 8);
    int hash = 0;
    IProps* props = p->mpProps;
    if (props) {
        Property* prop;
        if (props->GetProp(0x7ff150b, &prop) && prop->type == 9)
            hash = *((EA::Variant*)prop)->GetInt();
    }
    if (idx >= 0) {
        do {
            if (self->mpMeshes[idx] != 0)
                break;
            idx--;
        } while (idx >= 0);
        if (idx < 0)
            return false;
        if (idx >= 0) {
            Mesh* mesh = self->mpMeshes[idx];
            cSPTransform_s00b6_4470 xf;
            translateTransform((void*)&xf, (void*)&self->mXform, (void*)&delta);
            struct CountedGroup : MeshGroup {
                __forceinline void Release() {
                    const long count = _InterlockedDecrement(&mRefCount);
                    if (count == 0) {
                        _InterlockedExchange(&mRefCount, 1);
                        Destroy(1);
                    }
                }
            };
            struct LocalMGRef {
                MeshGroup* p;
                LocalMGRef() : p(0) {}
                __forceinline ~LocalMGRef() {
                    if (p)
                        ((CountedGroup*)p)->Release();
                }
            } refptr;
            int n1, n2;
            if (BuildMeshGroup(mesh, hash, &xf, (MGRefExt*)&refptr, &n1, &n2) && n1 > 0 && n2 > 0) {
                if (useParent && n2 <= maxCount) {
                    int pi = FUN_00b63f70((int)self, idx - 1);
                    if (pi >= 0) {
                        Mesh* parent = self->mpMeshes[pi];
                        MGRefExt tmp;
                        int m1, m2;
                        if (BuildMeshGroup(parent, hash, &xf, &tmp, &m1, &m2)) {
                            *(MGRef*)&refptr = tmp;
                            n1 = m1;
                            n2 = m2;
                        }
                    }
                }
                struct MeshVec {
                    MGRef* mpBegin;
                    MGRef* mpEnd;
                    MGRef* mpCap;
                    int mAlloc[2];
                    __forceinline ~MeshVec() {
                        MGRef* const first = mpBegin;
                        ((mig_s00424010::RefVec*)this)->DestroyRange((mig_s00424010::Ref*)first, (mig_s00424010::Ref*)mpEnd);
                        if (first && ((int*)first)[-1])
                            operator delete[](first);
                    }
                    __forceinline void push_back(const MGRef& r) { ((RefVector*)this)->push_back(*(const Ref*)&r); }
                } group;
                group.mpBegin = 0;
                group.mpEnd = 0;
                group.mpCap = 0;
                group.push_back(*(const MGRef*)&refptr);
                int n = (int)(group.mpEnd - group.mpBegin);
                hkLocalArray<int> offsets(n);
                offsets.setSize(n);
                if (outVerts->getCapacity() < n1)
                    outVerts->reserveExactly(n1);
                for (int i = 0; i < n; i++) {
                    Mesh* m = (Mesh*)group.mpBegin[i].p;
                    int e = FindVertexIndex(m, 1, 0xffffffff, 3, 0xe);
                    if (e >= 0) {
                        offsets[i] = outVerts->getSize();
                        VertexRec* vr = &m->mpVert[e];
                        int stride = (vr->mStrideBits >> 2);
                        const float* src = vr->mpData;
                        int cnt = vr->mCount;
                        for (int j = 0; j < cnt; ++j) {
                            Vector3 p3 = *(const Vector3*)src;
                            outVerts->pushBackXYZ0(p3);
                            src += stride;
                        }
                    }
                }
                if (outTris) {
                    if (outTris->getCapacity() < n2)
                        outTris->reserveExactly(n2);
                    for (int i = 0; i < n; i++) {
                        Mesh* m = (Mesh*)group.mpBegin[i].p;
                        int base = offsets[i];
                        int e = FindVertexIndex(m, 1, 0xffffffff, 3, 0xe);
                        if (e < 0)
                            continue;
                        int sub = 0;
                        int nSub = (int)(m->mpEntryEnd - m->mpEntryBegin);
                        for (; sub < nSub; sub++) {
                            Entry8c* ent = &m->mpEntryBegin[sub];
                            int idx2 = FindPairIndex(m, sub, e);
                            if (idx2 < 0)
                                continue;
                            IntVec5 prims;
                            prims.mpBegin = 0;
                            prims.mpEnd = 0;
                            prims.mpCap = 0;
                            FindPrimitives(m, (IntVec3*)&prims, sub, 4, -1);
                            int k = 0;
                            int nPrims = (int)(prims.mpEnd - prims.mpBegin);
                            for (; k < nPrims; k++) {
                                Prim14* pr = &m->mpPrimBegin[prims.mpBegin[k]];
                                int cnt;
                                if (pr->mType > 0 && pr->mType < 10) {
                                    if (pr->mType == 9)
                                        cnt = 1;
                                    else
                                        cnt = (kPrimCountBias[pr->mType] - pr->mStart + pr->mEnd) / kPrimCountDivisor[pr->mType];
                                } else {
                                    cnt = 0;
                                }
                                int s = pr->mStart;
                                if (((StreamVec*)&ent->mpV16Begin)->empty()) {
                                    {
                                        for (int j = 0; j < cnt; ++j) {
                                            uint32_t stride1 = ent->mStride;
                                            Tri tr;
                                            tr.a = (*(uint32_t*)(ent->mpData + stride1 * s++) & g_FormatMask[ent->mFormat]) + base;
                                            tr.b = (*(uint32_t*)(ent->mpData + stride1 * s++) & g_FormatMask[ent->mFormat]) + base;
                                            tr.c = (*(uint32_t*)(ent->mpData + stride1 * s++) & g_FormatMask[ent->mFormat]) + base;
                                            outTris->pushBack(tr);
                                        }
                                    }
                                } else {
                                    V16Rec* r2 = &(*(StreamVec*)&ent->mpV16Begin)[ent->mpIds[idx2 * 2 + 1]];
                                    {
                                        for (int j = 0; j < cnt; ++j) {
                                            uint32_t eStride = ent->mStride;
                                            Tri tr;
                                            tr.a = (*(uint32_t*)(r2->mpData + (*(uint32_t*)(ent->mpData + eStride * s++) & g_FormatMask[ent->mFormat]) * r2->mStride) & g_FormatMask[r2->mFormat]) + base;
                                            tr.b = (*(uint32_t*)(r2->mpData + (*(uint32_t*)(ent->mpData + eStride * s++) & g_FormatMask[ent->mFormat]) * r2->mStride) & g_FormatMask[r2->mFormat]) + base;
                                            tr.c = (*(uint32_t*)(r2->mpData + (*(uint32_t*)(ent->mpData + eStride * s++) & g_FormatMask[ent->mFormat]) * r2->mStride) & g_FormatMask[r2->mFormat]) + base;
                                            outTris->pushBack(tr);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                return true;
            }
        }
    }
    return false;
}

extern int gMaxLayerTriangles;                                            // 0x0156ae40

template <> __declspec(noalias) ::rw::math::fpu::Matrix33Template<float, 0>& ::rw::math::fpu::Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m);
extern const cSPMatrix3 g_16872f8;                                        // 0x016872f8  identity

inline cSPMatrix3::cSPMatrix3() {}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0)
{
    mRotation.Assign(g_16872f8);
}

inline cSPVector3 Negated(cSPVector3 v) { return cSPVector3(-v.x, -v.y, -v.z); }

// @ 0x00b65250
// Builds the collision shape of one level of detail: the layer's vertices and triangles, moved by -offset and scaled,
// in a mesh shape, wrapped with its MOPP code in a new hkMoppBvTreeShape.  0 if the layer has no geometry.
hkMoppBvTreeShape_s00b63eb0* __cdecl FUN_00b65250(Sec* model, int layer, float scale, const cSPVector3& offset)
{
    hkSimpleMeshShape_s010c6490* mesh;
    bool found;
    {
    cSPTransform transform;
    transform.SetTranslation(Negated(offset));
    transform.SetScale(scale);
    mesh = new hkSimpleMeshShape_s010c6490(g_15ba104);
    found = CollectLayerGeometry(model, layer, true, gMaxLayerTriangles, (const cSPTransform_s00b6_4470&)transform,
                             (hkArray<Vec16>*)&mesh->m_vertices, &mesh->m_triangles);
    }
    if (found) {
    hkShapeCollection_s00b63eb0* collection = (hkShapeCollection_s00b63eb0*)mesh;
    hkMoppFitToleranceRequirements_s00b63eb0 requirements;
    hkMoppCode_s00b63eb0* code = hkMoppUtility_s00b63eb0::buildCode(collection, requirements);
    hkMoppBvTreeShape_s00b63eb0* shape = new hkMoppBvTreeShape_s00b63eb0(collection, code);
    collection->removeReference();
    code->removeReference();
    return shape;
    }
    return 0;
}

// An array that starts empty.
template <typename T> struct hkEmptyArray : hkArray<T> {
    hkEmptyArray()
    {
        this->m_data = 0;
        this->m_size = 0;
        this->m_capacityAndFlags = (int)hkArray<T>::DONT_DEALLOCATE_FLAG;
    }
};
struct hkStridedVertices {
    const Vec16* m_vertices;
    int m_numVertices;
    int m_striding;
};
struct hkGeometry {
    hkEmptyArray<Vec16> m_vertices;
    hkEmptyArray<Tri> m_triangles;
    __forceinline hkGeometry() {}
    ~hkGeometry() {}                                                      // 0x00453460
};
void __cdecl FUN_010edf70(const hkStridedVertices& vertices, hkGeometry& geometry, hkArray<Vec16>& planes, bool useThickness);   // 0x010edf70
struct hkConvexVerticesShape_s010c19a0 {                                  // defined in Havok/_at_010c0000.cpp
    void* mVtbl;                          // +0x00
    unsigned short m_memSizeAndFlags;     // +0x04
    unsigned short m_referenceCount;      // +0x06
    char pad08[0x50 - 0x08];
    hkConvexVerticesShape_s010c19a0(hkStridedVertices vertices, const hkArray<Vec16>& planes, float radius);   // 0x010c1fe0
    void* operator new(size_t nbytes) throw(...)
    {
        hkConvexVerticesShape_s010c19a0* shape = (hkConvexVerticesShape_s010c19a0*)AllocateChunk((int)nbytes, 0x24);
        shape->m_memSizeAndFlags = (unsigned short)nbytes;
        return shape;
    }
    void operator delete(void*) {}
};

class hkVector4_s010c0f80;
template <typename T> class hkArray_s010c0f80;
struct hkConvexVerticesShape_s010c0f80 {                                  // defined in Havok/_at_010c0000.cpp
    void getOriginalVertices(hkArray_s010c0f80<hkVector4_s010c0f80>& out) const;   // 0x010c1910
};

// The convex shape builder registered by GetShapeBuilderMap: a convex shape around the source's vertices, scaled.
// @ 0x00b64470
hkConvexVerticesShape_s010c19a0* __cdecl FUN_00b64470(const hkConvexVerticesShape_s010c0f80* source, float scale)
{
    hkEmptyArray<Vec16> vertices;
    source->getOriginalVertices((hkArray_s010c0f80<hkVector4_s010c0f80>&)vertices);
    if (vertices.getSize() > 0) {
        const int count = vertices.getSize();
        for (int i = 0; i < count; ++i)
            ((hkMeshVertex&)vertices[i]).mul4(scale);
        hkStridedVertices strided;
        strided.m_vertices = vertices.begin();
        strided.m_numVertices = vertices.getSize();
        strided.m_striding = sizeof(Vec16);
        hkGeometry geometry;
        hkEmptyArray<Vec16> planes;
        FUN_010edf70(strided, geometry, planes, true);
        return new hkConvexVerticesShape_s010c19a0(strided, planes, g_15ba104);
    }
    return 0;
}

// Makes a convex shape around the vertices of the object's layer, moved by -offset.
// @ 0x00b653d0
hkConvexVerticesShape_s010c19a0* __cdecl FUN_00b653d0(Sec* object, int layer, float scale, const cSPVector3& offset)
{
    cSPTransform transform;
    cSPVector3 translation(offset);
    translation = cSPVector3(-translation.x, -translation.y, -translation.z);
    transform.SetTranslation(translation);
    transform.SetScale(scale);

    hkEmptyArray<Vec16> vertices;
    if (CollectLayerGeometry(object, layer, false, 0, (const cSPTransform_s00b6_4470&)transform, &vertices, 0)) {
        hkStridedVertices strided;
        strided.m_vertices = vertices.begin();
        strided.m_numVertices = vertices.getSize();
        strided.m_striding = sizeof(Vec16);
        hkGeometry geometry;
        hkEmptyArray<Vec16> planes;
        FUN_010edf70(strided, geometry, planes, true);
        return new hkConvexVerticesShape_s010c19a0(strided, planes, g_15ba104);
    }
    return 0;
}

struct Obj103_s00b653d0 {
    int* FUN_00496140(void*, int);                                        // 0x00496140
    void FUN_00aef570(void*);                                             // 0x00aef570
    void FUN_01088ae0();                                                  // 0x01088ae0
};
struct Obj103b_s00b653d0 { float* FUN_00aef400(); };                     // 0x00aef400

// @ 0x00b655f0
void C103::m655f0(C103* src)
{
    m_status = src->m_status;
    m_pos[0] = src->m_pos[0];
    m_pos[1] = src->m_pos[1];
    m_pos[2] = src->m_pos[2];
    m_pos[3] = src->m_pos[3];
    _ReadWriteBarrier();
    float* p = m_normalOut;
    if (p != 0) {
        float* q = src->m_normalOut;
        if (q != 0) {
            p[0] = q[0];
            p[1] = q[1];
            p[2] = q[2];
            p[3] = q[3];
        }
    }
    float* p2 = m_distOut;
    if (p2 != 0) {
        float* q2 = src->m_distOut;
        if (q2 != 0)
            p2[0] = q2[0];
    }
    m_userData = src->m_userData;
    m_entity = src->m_entity;
}

__forceinline float LengthSquared3(const float* v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}
// @ 0x00b65660
void __cdecl FUN_00b65660_moved(C103* a, C103* b, C103* dst)
{
    if (a->m_status != 0 && b->m_status != 0) {
        if (LengthSquared3(a->m_pos) > LengthSquared3(b->m_pos))
            dst->m655f0(a);
        else
            dst->m655f0(b);
    } else if (b->m_status != 0) {
        dst->m655f0(b);
    } else if (a->m_status != 0) {
        dst->m655f0(a);
    } else {
        dst->m_status = 0;
    }
}

struct __declspec(align(16)) SurfaceQuaternion {
    float x, y, z, w;
    SurfaceQuaternion() {}
    SurfaceQuaternion(const SurfaceQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    SurfaceQuaternion(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};
extern const SurfaceQuaternion gSurfaceIdentity;              // 0x0156ae70
inline float SurfaceDot3(const SurfaceQuaternion& q) { return q.z * q.z + q.x * q.x + q.y * q.y; }
inline float SurfaceInverseLength(float lengthSquared)
{
    float inverse = 0.0f;
    if (lengthSquared != 0.0f)
        inverse = 1.0f / (float)sqrt(lengthSquared);
    return inverse;
}
// @ 0x00b65710
SurfaceQuaternion __cdecl FUN_00b65710_moved(const SurfaceQuaternion& in)
{
    if (SurfaceDot3(in) > 0.001f) {
        const SurfaceQuaternion q(in);
        const float inverse = SurfaceInverseLength(SurfaceDot3(q));
        const SurfaceQuaternion result(inverse * q.x, inverse * q.y, inverse * q.z, inverse * q.w);
        return result;
    }
    return gSurfaceIdentity;
}

// @ 0x00b65820
extern "C" const float g_1464940;                                              // 0x01464940

void __cdecl FUN_00b65820(int param_1, float* param_2)
{
    float sq = param_2[0] * param_2[0] + param_2[1] * param_2[1] + param_2[2] * param_2[2];
    if (sq < g_1464940) {
    } else {
        int local[2];
        int* r0 = ((Obj103_s00b653d0*)param_1)->FUN_00496140(local, 0);
        if (*r0 == 3) {
            int* r1 = ((Obj103_s00b653d0*)param_1)->FUN_00496140(local, 4);
            int obj = *r1;
            if (obj != 0) {
                *(int*)(obj + 0xcc) = 0;
                ((Obj103_s00b653d0*)obj)->FUN_00aef570(param_2);
                return;
            }
        }
        ((Obj103_s00b653d0*)param_1)->FUN_01088ae0();
        int o = *(int*)(param_1 + 0x58);
        void** vt = *(void***)o;
        ((void(__thiscall*)(int, float*))vt[0x60 / 4])(o, param_2);
    }
}

struct Vec4_s00b658c0 {
    float x, y, z, w;
    Vec4_s00b658c0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
// @ 0x00b658c0
Vec4_s00b658c0 __cdecl FUN_00b658c0(int a8)
{
    int local[2];
    int* r0 = ((Obj103_s00b653d0*)a8)->FUN_00496140(local, 0);
    if (*r0 == 3) {
        int* r1 = ((Obj103_s00b653d0*)a8)->FUN_00496140(local, 4);
        int obj = *r1;
        if (obj != 0) {
            float* p = ((Obj103b_s00b653d0*)obj)->FUN_00aef400();
            return Vec4_s00b658c0(p[0], p[1], p[2], p[3]);
        }
    }
    const float* q = (const float*)(*(int*)(a8 + 0x58) + 0xd0);
    return Vec4_s00b658c0(q[0], q[1], q[2], q[3]);
}

extern "C" float g_016e42d0, g_016e42d4, g_016e42d8, g_016e42dc;
// @ 0x00b65950
float* __cdecl FUN_00b65950(float* __restrict out, int param_2)
{
    int local[2];
    int* r0 = ((Obj103_s00b653d0*)param_2)->FUN_00496140(local, 0);
    if (*r0 == 3) {
        int* r1 = ((Obj103_s00b653d0*)param_2)->FUN_00496140(local, 4);
        if (*r1 != 0) {
            out[0] = g_016e42d0;
            out[1] = g_016e42d4;
            out[2] = g_016e42d8;
            out[3] = g_016e42dc;
            return out;
        }
    }
    const float* p = (const float*)(*(int*)(param_2 + 0x58) + 0xe0);
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];
    return out;
}

// @ 0x00b65b10
extern "C" void __cdecl FUN_00b65b10(const RadialRay* r, hkWorld_s00b6_5b10* world, RayObj* obj, bool useWorld, uint32_t filterInfo, RayHitResult* out) throw(...)
{
    const hkReal h0 = r->m_h0;
    const hkReal h1 = r->m_h1;
    const hkReal span = (hkReal)fabs(h0 - h1);
    if (obj)
    {
        hkEntity_s00b6_5b10* ent = obj->m_entity;

        // radial direction of the position, rotated into the body's local frame
        hkVector4_s00b6_5b10 d(r->m_pos);
        const hkReal lenSq = d.x * d.x + d.z * d.z + d.y * d.y;
        const hkReal inv = (lenSq == 0.0f) ? 0.0f : hkSqrtInverse(lenSq);
        d.x *= inv; d.y *= inv; d.z *= inv; d.w *= inv;
        hkVector4_s00b6_5b10 dir;
        rotateByInverseQuat(dir, ent->m_motion->m_rotation, d);

        hkVector4_s00b6_5b10 local;
        local.setTransformedInversePos(ent->m_motion->m_transform, r->m_pos);

        hkShapeRayCastInput input;
        input.m_rayShapeCollectionFilter =
            world->m_collisionFilter ? (const void*)((char*)world->m_collisionFilter + 0x10) : 0;
        input.m_from.x = r->m_h0 * dir.x + local.x;
        input.m_from.y = dir.y * r->m_h0 + local.y;
        input.m_from.z = dir.z * r->m_h0 + local.z;
        input.m_from.w = dir.w * r->m_h0 + local.w;
        input.m_to.x = r->m_h1 * dir.x + local.x;
        input.m_to.y = dir.y * r->m_h1 + local.y;
        input.m_to.z = dir.z * r->m_h1 + local.z;
        input.m_to.w = dir.w * r->m_h1 + local.w;
        input.m_filterInfo = filterInfo;

        hkShapeRayCastOutput result;
        ent->m_shape->castRay(input, result);
        if (result.m_hitFraction < 1.0f)
        {
            out->m_status = 3;
            if (out->m_distOut)
                *out->m_distOut = result.m_hitFraction * span - r->m_h0;
            const hkReal t = result.m_hitFraction;
            const hkReal s = 1.0f - t;
            hkVector4_s00b6_5b10 p;
            p.x = s * input.m_from.x + t * input.m_to.x;
            p.y = t * input.m_to.y + s * input.m_from.y;
            p.z = t * input.m_to.z + s * input.m_from.z;
            p.w = t * input.m_to.w + s * input.m_from.w;
            out->m_pos.setTransformedPos(ent->m_motion->m_transform, p);
            if (out->m_normalOut)
                rotateByQuat(*out->m_normalOut, ent->m_motion->m_rotation, result.m_normal);
            if (ent->getProperty(0).type == 3)
                out->m_userData = ent->m_userData;
            out->m_entity = ent;
        }
        else
            out->m_status = 0;
        return;
    }
    if (!useWorld)
    {
        out->m_status = 0;
        return;
    }

    hkVector4_s00b6_5b10 up;
    FUN_00b65710(&up, r);
    hkWorldRayCastInput input;
    input.m_from.x = up.x * h0 + r->m_pos.x;
    input.m_from.y = up.y * h0 + r->m_pos.y;
    input.m_from.z = up.z * h0 + r->m_pos.z;
    input.m_from.w = up.w * h0 + r->m_pos.w;
    input.m_to.x = up.x * h1 + r->m_pos.x;
    input.m_to.y = up.y * h1 + r->m_pos.y;
    input.m_to.z = up.z * h1 + r->m_pos.z;
    input.m_to.w = up.w * h1 + r->m_pos.w;
    input.m_filterInfo = filterInfo;
    input.m_enableShapeCollectionFilter = false;

    hkClosestRayHitCollector collector;
    world->castRay(input, collector);
    const hkCollidable_s00b6_5b10* hit = collector.m_rayHit.m_rootCollidable;
    if (hit)
    {
        out->m_status = 3;
        if (out->m_distOut)
            *out->m_distOut = collector.m_rayHit.m_hitFraction * span - r->m_h0;
        const hkReal t = collector.m_rayHit.m_hitFraction;
        const hkReal s = 1.0f - t;
        out->m_pos.x = t * input.m_to.x + s * input.m_from.x;
        out->m_pos.y = t * input.m_to.y + s * input.m_from.y;
        out->m_pos.z = t * input.m_to.z + s * input.m_from.z;
        out->m_pos.w = t * input.m_to.w + s * input.m_from.w;
        if (out->m_normalOut)
            *out->m_normalOut = collector.m_rayHit.m_normal;
        if (hit->m_broadPhaseType == 1)
        {
            hkEntity_s00b6_5b10* ent = hit->getOwner();
            if (ent)
            {
                if (ent->getProperty(0).type == 3)
                    out->m_userData = ent->m_userData;
            }
            out->m_entity = ent;
        }
        else
            out->m_entity = 0;
    }
    else
        out->m_status = 0;
}

// @ 0x00b66460
void __cdecl FUN_00b66460(const RadialRay* r, hkWorld_s00b6_5b10* world, RayObjList* list, bool useWorld, uint32_t filterInfo, RayHitResult* out)
{    out->m_status = 0;
    int count = list->m_count;
    if (count == 0 && useWorld)
    {
        FUN_00b65b10(r, world, 0, true, filterInfo, out);
        return;
    }
    RayHitResult hit;
    hkVector4_s00b6_5b10 normal;
    float dist;
    hit.m_normalOut = 0;
    hit.m_distOut = 0;
    hit.m_userData = 0;
    hit.m_entity = 0;
    if (out->m_distOut)
        hit.m_distOut = &dist;
    if (out->m_normalOut)
        hit.m_normalOut = &normal;
    if (count > 0)
    {
        int i = 0;
        do
        {
            FUN_00b65b10(r, world, list->m_objects[i], false, filterInfo, &hit);
            if (hit.m_status != 0 && out->m_status != 0)
            {
                float hitDist2 = hit.m_pos.z * hit.m_pos.z + hit.m_pos.y * hit.m_pos.y +
                                 hit.m_pos.x * hit.m_pos.x;
                float outDist2 = out->m_pos.x * out->m_pos.x + out->m_pos.y * out->m_pos.y +
                                 out->m_pos.z * out->m_pos.z;
                if (hitDist2 > outDist2)
                    out->FUN_00b655f0(&hit);
                else
                    out->FUN_00b655f0(out);
            }
            else if (hit.m_status == 0 && out->m_status != 0)
            {
                out->FUN_00b655f0(out);
            }
            else if (hit.m_status != 0)
            {
                out->FUN_00b655f0(&hit);
            }
            else
            {
                out->m_status = 0;
            }
            i++;
        } while (i < count);
    }}

// @ 0x00b665c0
void __cdecl FUN_00b665c0(const RadialRay* r, cPlanetModel* planet, RayHitResult* out)
{
    Vec3 point;
    Vec3 normal;
    planet->FUN_00b816f0(&point, r);
    if (out->m_distOut)
    {
        float d = (float)(sqrt(r->m_pos.x * r->m_pos.x + r->m_pos.y * r->m_pos.y +
                              r->m_pos.z * r->m_pos.z) -
                          sqrt(point.x * point.x + (point.z * point.z + point.y * point.y)));
        *out->m_distOut = d;
    }
    if (out->m_normalOut)
    {
        hkVector4_s00b6_5b10* n = out->m_normalOut;
        if (planet->m_useSurfaceF0 != 0)
        {
            n->x = r->m_pos.x;
            n->y = r->m_pos.y;
            n->z = r->m_pos.z;
            hkVector4_s00b6_5b10 tmp;
            tmp.w = r->m_pos.w;
            n->w = tmp.w;
            n = out->m_normalOut;
            const hkReal lenSq = n->x * n->x + n->y * n->y + n->z * n->z;
            hkReal inv;
            if (lenSq != 0.0f)
                inv = hkSqrtInverse(lenSq);
            else
                inv = 0.0f;
            n->z *= inv;
            n->x *= inv;
            n->y *= inv;
            n->w *= inv;
        }
        else
        {
            Vec3* nrm = planet->GetNormalAt(&normal, &point);
            hkVector4_s00b6_5b10 nv;
            nv.x = nrm->x;
            nv.y = nrm->y;
            nv.z = nrm->z;
            nv.w = 0.0f;
            *out->m_normalOut = nv;
        }
    }
    out->m_pos.x = point.x;
    out->m_pos.y = point.y;
    out->m_pos.z = point.z;
    out->m_pos.w = 0.0f;
    out->m_status = 2;
}

// @ 0x00b66740
void __cdecl FUN_00b66740(const RadialRay* r, float h, cPlanetModel* planet, RayHitResult* out)
{
    Vec3 point;
    Vec3 normal;
    planet->FUN_00b82060(&point, r, *(int*)&h);
    if (out->m_distOut)
    {
        float d = (float)(sqrt(r->m_pos.x * r->m_pos.x + r->m_pos.y * r->m_pos.y +
                              r->m_pos.z * r->m_pos.z) -
                          sqrt(point.x * point.x + (point.z * point.z + point.y * point.y)));
        *out->m_distOut = d;
    }
    if (out->m_normalOut)
    {
        hkVector4_s00b6_5b10* n = out->m_normalOut;
        if (planet->m_useSurfaceF0 != 0)
        {
            n->x = r->m_pos.x;
            n->y = r->m_pos.y;
            n->z = r->m_pos.z;
            hkVector4_s00b6_5b10 tmp;
            tmp.w = r->m_pos.w;
            n->w = tmp.w;
            n = out->m_normalOut;
            const hkReal lenSq = n->x * n->x + n->y * n->y + n->z * n->z;
            hkReal inv;
            if (lenSq != 0.0f)
                inv = hkSqrtInverse(lenSq);
            else
                inv = 0.0f;
            n->z *= inv;
            n->x *= inv;
            n->y *= inv;
            n->w *= inv;
        }
        else
        {
            Vec3* nrm = planet->GetNormalAt(&normal, &point);
            hkVector4_s00b6_5b10 nv;
            nv.x = nrm->x;
            nv.y = nrm->y;
            nv.z = nrm->z;
            nv.w = 0.0f;
            *out->m_normalOut = nv;
        }
    }
    out->m_pos.x = point.x;
    out->m_pos.y = point.y;
    out->m_pos.z = point.z;
    out->m_pos.w = 0.0f;
    out->m_status = 2;
}

// @ 0x00b668c0
void __cdecl FUN_00b668c0(RadialRay* r, cPlanetModel* planet, hkWorld_s00b6_5b10* world, RayObj* obj, bool useWorld, RayHitResult* out, bool adjust)
{
    RayHitResult hit;
    hkVector4_s00b6_5b10 normal;
    float dist;
    float d;
    hit.m_normalOut = 0;
    hit.m_distOut = 0;
    hit.m_userData = 0;
    hit.m_entity = 0;
    if (out->m_distOut)
        hit.m_distOut = &dist;
    if (out->m_normalOut)
        hit.m_normalOut = &normal;
    FUN_00b665c0(r, planet, out);
    if (adjust && out->m_status == 2)
    {
        d = (float)(sqrt(out->m_pos.x * out->m_pos.x + out->m_pos.y * out->m_pos.y +
                         out->m_pos.z * out->m_pos.z) -
                    sqrt(r->m_pos.x * r->m_pos.x + r->m_pos.y * r->m_pos.y +
                         r->m_pos.z * r->m_pos.z));
        r->m_h1 = min(r->m_h1, d);
    }
    FUN_00b65b10(r, world, obj, useWorld, 6, &hit);
    FUN_00b65660(out, &hit, out);
}

// @ 0x00b669b0
extern "C" void __cdecl FUN_00b669b0(RadialRay* r, cPlanetModel* planet, hkWorld_s00b6_5b10* world, RayObjList* list, bool useWorld, RayHitResult* out, bool adjust) throw(...)
{
    RayHitResult hit;
    hkVector4_s00b6_5b10 normal;
    float dist;
    float d;
    hit.m_normalOut = 0;
    hit.m_distOut = 0;
    hit.m_userData = 0;
    hit.m_entity = 0;
    if (out->m_distOut)
        hit.m_distOut = &dist;
    if (out->m_normalOut)
        hit.m_normalOut = &normal;
    FUN_00b665c0(r, planet, out);
    if (adjust && out->m_status == 2)
    {
        d = (float)(sqrt(out->m_pos.x * out->m_pos.x + out->m_pos.y * out->m_pos.y +
                         out->m_pos.z * out->m_pos.z) -
                    sqrt(r->m_pos.x * r->m_pos.x + r->m_pos.y * r->m_pos.y +
                         r->m_pos.z * r->m_pos.z));
        r->m_h1 = min(r->m_h1, d);
    }
    FUN_00b66460(r, world, list, useWorld, 6, &hit);
    FUN_00b65660(out, &hit, out);
}

// Writes the merged ray hit: the farther of the two from the planet's centre when both are hits, else the one that is.
// The first hit alone counts only when its height above the ray's origin lies within the ray's range.
// @ 0x00b659f0
static __declspec(noinline) void MergeHits(C103* first, C103* second, C103* dest, float* ray)
{
    if (first->m_status != 0 && second->m_status != 0) {
        if (LengthSquared3(first->m_pos) > LengthSquared3(second->m_pos))
            dest->m655f0(first);
        else
            dest->m655f0(second);
    } else if (second->m_status != 0) {
        dest->m655f0(second);
    } else if (first->m_status != 0) {
        const SurfaceQuaternion offset(first->m_pos[0] - ray[0], first->m_pos[1] - ray[1], first->m_pos[2] - ray[2], first->m_pos[3] - ray[3]);
        const SurfaceQuaternion up = FUN_00b65710_moved(*(const SurfaceQuaternion*)ray);
        float height = offset.x * up.x;
        height += offset.y * up.y;
        height += offset.z * up.z;
        if (ray[4] >= height && height >= ray[5])
            dest->m655f0(first);
        else
            dest->m_status = 0;
    } else {
        dest->m_status = 0;
    }
}

// @ 0x00b66aa0
void __cdecl FUN_00b66aa0(u32 ray, u32 obj, u32 a, u32 b, bool filter, C103* out)
{
    C103 hit;
    float normal[4];
    float dist;

    hit.m_normalOut = 0;
    hit.m_distOut = 0;
    hit.m_userData = 0;
    hit.m_entity = 0;
    if (out->m_distOut)
        hit.m_distOut = &dist;
    if (out->m_normalOut)
        hit.m_normalOut = (float*)&normal;

    FUN_00b665c0((const RadialRay*)ray, (cPlanetModel*)obj, (RayHitResult*)out);
    ((void (__cdecl*)(u32, u32, u32, bool, u32, C103*))FUN_00b66460)(ray, a, b, filter, 6, &hit);

    MergeHits(out, &hit, out, (float*)ray);
}

#include "SPGonzago/SphereTestHavok.h"
extern "C" havok_00b66b20::cPhysicsWorld* g_167ecd0;                 // 0x0167ecd0

// Tests a sphere around the object against the physics shape of another one: 0 when that has none, 1 when they are
// apart, 2 when they touch.
// @ 0x00b66b20
int FUN_00b66b20(void* id, void* pTested, float tolerance)
{
    using namespace havok_00b66b20;
    cBoundedObject* const pObject = (cBoundedObject*)pTested;
    cPhysicsEntity* const entity = (cPhysicsEntity*)FUN_00b53940((u32)id);
    if (!entity)
        return 0;
    const hkShape_s00b66b20* const shape = entity->mpShape;
    if (!shape)
        return 0;

    const cBox& box = pObject->GetLocalBounds();
    float size = 0.0f;
    for (int axis = 0; axis < 3; ++axis)
        size = LargerFloat(size, (&box.mMax.x)[axis] - (&box.mMin.x)[axis]);
    size *= 0.5f;
    hkSphereShape_s010c3770* const sphere = new hkSphereShape_s010c3770(size);
    const hkTransform transform(Middle(pObject->GetBounds()));

    const hkCollisionDispatcher* const dispatcher = g_167ecd0->mpDispatcher;
    const GetPenetrationsFunc getPenetrations = dispatcher->getPenetrationsFunc(shape->getType(), sphere->getType());
    const hkCollidable body(shape, (const hkTransform*)(entity->mpBody + 0x10));
    const hkCollidable sphereBody(sphere, &transform);
    hkCollisionInput input;
    input.m_dispatcher = dispatcher;
    input.m_filter = g_167ecd0->mpFilter;
    input.m_tolerance = tolerance;
    hkCdBodyPairCollector collector;
    getPenetrations(body, sphereBody, input, collector);
    sphere->removeReference();
    return collector.m_earlyOut ? 2 : 1;
}

// @ 0x00b66e40
__declspec(noinline) hkAllRayHitCollector::hkAllRayHitCollector()
{
    m_hits.clear();
    hkRayHitCollector::reset();
}

// Fills the result from the hit a ray stops at.
__forceinline void StoreRayHit(const FilteredRay& ray, const hkWorldRayCastInput& input, const hkWorldRayCastOutput& hit, RayHitResult& out)
{
    out.m_status = 3;
    if (out.m_distOut)
        *out.m_distOut = hit.m_hitFraction * ray.m_length;
    if (out.m_normalOut)
        *out.m_normalOut = hit.m_normal;
    out.m_pos.setInterpolate4(input.m_from, input.m_to, hit.m_hitFraction);
    const hkEntity_s00b6_5b10* const entity = hit.m_rootCollidable->getEntity();
    if (entity && entity->getProperty(0).type == 3)
        out.m_userData = entity->m_userData;
}

// Casts a ray into the world. Without a filter the closest hit counts, else the closest one the filter accepts.
// @ 0x00b66ed0
void __cdecl FUN_00b66ed0(const float* rayData, void* world, u32 filterInfo, C103* out)
{
    const FilteredRay& ray = *(const FilteredRay*)rayData;
    RayHitResult& result = *(RayHitResult*)out;
    hkWorldRayCastInput input;
    input.m_enableShapeCollectionFilter = false;
    input.m_filterInfo = filterInfo;
    input.m_to = ray.m_origin;
    input.m_from = ray.m_origin;
    input.m_to.addMul4(ray.m_length, ray.m_direction);

    if (ray.m_filter) {
        hkAllRayHitCollector collector;
        ((hkWorld_s00b6_5b10*)world)->castRay(input, collector);
        if (collector.m_hits.getSize() == 0) {
            result.m_status = 0;
        } else {
            collector.sortHits();
            result.m_status = 0;
            for (int i = 0, count = collector.m_hits.getSize(); i < count; ++i) {
                const hkWorldRayCastOutput& hit = collector.getHits()[i];
                if (ray.m_filter->Accepts(hit)) {
                    StoreRayHit(ray, input, hit, result);
                    return;
                }
            }
        }
    } else {
        hkClosestRayHitCollector collector;
        ((hkWorld_s00b6_5b10*)world)->castRay(input, collector);
        if (collector.hasHit())
            StoreRayHit(ray, input, collector.getHit(), result);
        else
            result.m_status = 0;
    }
}

// @ 0x00b672e0
void __cdecl FUN_00b672e0(u32 ray, u32 obj, u32 world, C103* out)
{
    C103 hit;
    float normal[4];
    float dist;

    hit.m_normalOut = 0;
    hit.m_distOut = 0;
    hit.m_userData = 0;
    hit.m_entity = 0;
    if (out->m_distOut)
        hit.m_distOut = &dist;
    if (out->m_normalOut)
        hit.m_normalOut = normal;

    FUN_00b66740(ray, (char*)ray + 0x10, obj, out);
    FUN_00b66ed0((const float*)ray, (void*)world, 6, &hit);
    FUN_00b65660(out, &hit, out);
}

// @ 0x00b67360
void* __fastcall Collector_DeletingDtor(void* self, int, char flag)
{
    struct HkCollector {
        void* mVtbl;
        u32   mPad04[3];
        void* mData;
        u32   mPad14;
        u32   mCap;
    };
    HkCollector* col = (HkCollector*)self;
    col->mVtbl = (void*)g_146494c;
    _ReadWriteBarrier();
    if ((col->mCap & 0x80000000) == 0) {
        int cap = col->mCap & 0x3fffffff;
        HkT* tm = (HkT*)TlsGetValue(g_hkThreadMemoryTls);
        ((hkThreadMemory*)tm)->deallocateChunk(col->mData, cap * 0x30, 0x14);
    }
    col->mVtbl = (void*)g_14613b8;
    if (flag & 1)
        operator delete(self);
    return self;
}

// @ 0x00b673c0
bool __cdecl FUN_00b673c0(void* obj)
{
    int h = ((HashFn)(*(void***)obj)[0x38 / 4])(obj);
    switch (h) {
    case 0x0436f315:
    case 0x0116d858:
    case 0xb033b403:
    case 0xd0036e08:
    case 0x00ee02c7:
    case 0x0137e8e0:
    case 0x01a55e4d:
    case 0x01b92b27:
    case 0x1007ae63:
    case 0x04e3faaf:
    case 0x0ecade42:
    case 0x0ff10521:
    case 0x4f176642:
    case 0x4f396a66:
        return true;
    }
    return false;
}

// @ 0x00b67440
// noalias: it only reads the three floats, so a colour whose address is passed down to it does not escape
__declspec(noalias) unsigned int __cdecl ColorRGBToU32(const float* rgb);   // 0x00458a40
static __declspec(noinline) void __cdecl FUN_00b67440(float alpha, const void* color, void* self)
{
    void*** vt = (void***)self;
    if (alpha == 0.0f) {
        ((void(__thiscall*)(void*, int, int))(*vt)[0x7c / 4])(self, 1, 0);
        return;
    }
    u32 rgba;
    if (color != 0) {
        u32 rgb = ColorRGBToU32((const float*)(color)) & 0xffffff;
        rgba = ((u32)SseRoundToInt(alpha * 255.0f) << 24) | rgb;
    } else {
        rgba = ((u32)SseRoundToInt(alpha * 255.0f) << 24) | 0xffffff;
    }
    ((void(__thiscall*)(void*, u32))(*vt)[0x5c / 4])(self, rgba);
    ((void(__thiscall*)(void*, int, int))(*vt)[0x7c / 4])(self, 1, 1);
}
void Keep_FUN_00b67440(float a, const void* c, void* s) { FUN_00b67440(a, c, s); }

// @ 0x00b674d0
int __cdecl FUN_00b674d0(u32 mode)
{
    switch (mode) {
    case 0: return -1;
    case 1: return 5;
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 0;
    case 6: return 4;
    }
    return -1;
}

// @ 0x00b67530
__declspec(noinline) int __cdecl FUN_00b67530(u32 mode, char flag)
{
    if (flag != 0)
        return 7;
    switch (mode) {
    case 0: return -1;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    case 5: return 0;
    case 6: return 5;
    case 7: return 6;
    }
    return -1;
}

// @ 0x00b675a0
int __cdecl FUN_00b675a0(u32 mode)
{
    switch (mode) {
    case 7: return 0;
    case 1: return 2;
    case 8: return 3;
    case 3: return 4;
    case 2: return 5;
    case 5: return 6;
    case 6: return 7;
    case 4: return 8;
    case 9: return 9;
    default: return -1;
    }
}

// @ 0x00b67610
int __cdecl FUN_00b67610(int key)
{
    int flag = 0;
    switch (key) {
    case 0xd0036e08: flag = 0x1; break;
    case 0xb033b403: flag = 0x40; break;
    case 0x0137e8e0: flag = 0x4; break;
    case 0x00ee02c7:
    case 0x0116d858: flag = 8; break;
    case 0x0ff10521: flag = 0x10; break;
    case 0x0ecade42: flag = 0x10; break;
    case 0x01a55e4d: flag = 0x10; break;
    case 0x1007ae63: flag = 0x10; break;
    case 0x0436f315: flag = 0x20; break;
    case 0x4f176642: flag = 0x2; break;
    }
    return flag;
}

// @ 0x00b676a0
void __cdecl FUN_00b676a0(void)
{
    char* p = (char*)gUIMgr;
    if (p)
        p[0x30] = (char)(p[0x30] == 0);
}

// @ 0x00b677a0
u32 __cdecl FUN_00b677a0(u32 key)
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        ModeObj* o = (ModeObj*)gpGlobalUI;
        ModeTable* t = (ModeTable*)o->m_table;
        u32 k = key;
        int icon = t->FUN_00f3e900(k);
        if (icon != 0)
            return ResourceKeyToIcon(icon);
    }
    return 0x867a9ee9;
}

// @ 0x00b677e0
Vec3 FUN_00b677e0(Obj* o)
{
	Vec3 out;

	if (SP::GetCurrentGameMode() == 0x1654c10)
	{
		switch ((int)FUN_00eec990(o))
		{
		case 2:
			out.x = DAT_01687910[0]; out.y = DAT_01687910[1]; out.z = DAT_01687910[2];
			return out;
		case 3:
			out.x = DAT_0168791c[0]; out.y = DAT_0168791c[1]; out.z = DAT_0168791c[2];
			return out;
		case 4:
			out.x = DAT_01687928[0]; out.y = DAT_01687928[1]; out.z = DAT_01687928[2];
			return out;
		case 5:
			out.x = DAT_01687934[0]; out.y = DAT_01687934[1]; out.z = DAT_01687934[2];
			return out;
		default:
			out.x = DAT_0156b008[0]; out.y = DAT_0156b008[1]; out.z = DAT_0156b008[2];
			return out;
		}
	}

	switch (o->vt->type(o))
	{
	case 0x436f315:
	case 0xee9b2232:
	case 0x137e8e0:
	case 0x1a55e4d:
	case 0xff10521:
	case 0x70704db:
	case 0xecade42:
	case 0x1007ae63:
		{
			void* v = ((SP::cGameNounManager*)((void*)SP::NounManager()))->GetCivilizationById(o->vt->m4c(o));
			if (v != 0)
				return *(Vec3*)((char*)v + 0xc4);
		}
		break;

	case 0x116d858:
		{
			void* v = ((ObjC9d9e0*)FUN_00b18700(o))->Func_c9d9e0();
			if (v != 0)
				return *(const Vec3*)&SP::cSPIdentity::GetIDColor(*(int*)((char*)v + 0x234));
		}
		break;

	case 0xb033b403:
		{
			int id = o->vt->m4c(o);
			EmpireObj* e = (EmpireObj*)((StarMgr*)SP::StarManager())->Func_ba9370(id);
			if (e != 0)
				return e->GetColor();
		}
		break;

	case 0xd0036e08:
		if (FUN_00b18760(o) != 0)
		{
			if ((DAT_01687958 & 1) == 0)
			{
				DAT_01687958 |= 1;
				DAT_0168794c = DAT_01485720;
				DAT_01687950 = DAT_013f6b64;
				DAT_01687954 = DAT_01464988;
			}
			out.x = DAT_0168794c; out.y = DAT_01687950; out.z = DAT_01687954;
			return out;
		}
		break;

	case 0xee02c7:
		{
			Obj* p = (Obj*)FUN_00b676e0((VObj*)o);
			if (p != 0)
			{
				Obj* q = (Obj*)p->vt->m5c(p);
				if (q != 0)
					return *(const Vec3*)&SP::cSPIdentity::GetIDColor(*(int*)((char*)q + 0x234));
			}
		}
		break;

	case 0x629baec:
		{
			void* v = (void*)*(int*)((char*)FUN_00b676c0(o) + 0x10c);
			if (v != 0)
				return *(const Vec3*)&SP::cSPIdentity::GetIDColor(*(int*)((char*)v + 0x234));
		}
		break;

	case 0x4f176642:
		{
			Obj* p = (Obj*)FUN_00c0c380(o);
			return *(Vec3*)p->vt->me0(p);
		}

	case 0x4f396a66:
		{
			void* v = FUN_00ac80d0_00ac80d0((VObj*)o, 0x18c6d19);
			if (v != 0)
				return *(const Vec3*)&SP::cSPIdentity::GetIDColor(*(int*)((char*)v + 0x234));
		}
		break;

	default:
		break;
	}

	out.x = DAT_0156b008[0]; out.y = DAT_0156b008[1]; out.z = DAT_0156b008[2];
	return out;
}

// @ 0x00b67b90
int FUN_00b67b90(Obj* o)
{
	void* p = o != 0 ? o->vt->query(o, 0x13f94d4) : 0;
	switch (o->vt->type(o))
	{
	case 0x116d858:
	case 0xb033b403:
	case 0xd0036e08:
	case 0xee02c7:
	case 0x1a55e4d:
	case 0x137e8e0:
	case 0xecade42:
	case 0x4e3faaf:
	case 0x436f315:
	case 0x70704db:
	case 0x4f176642:
	case 0xff10521:
	case 0x1007ae63:
		return SseCeilToInt(*(float*)((char*)p + 0x38));
	case 0xee9b2232:
	case 0x1b92b27:
	// retail's compare for this case was dropped (same code as the default), so only its position above 0x4f176642 is
	// known; the value is the one FUN_00b685e0 uses
	case 0x4f396a66:
		return 0;
	default: return 0;
	}
}

// @ 0x00b67c70
int FUN_00b67c70(Obj* o)
{
	switch (o->vt->type(o))
	{
	case 0x436f315:
		return 9;
	case 0x116d858:
		{
			Obj* p = (Obj*)o->vt->query(o, 0x116d858);
			if (p != 0 && p->vt->m58(p) == 10)
				return 0x11;
			return 2;
		}
	case 0xee9b2232:
		return 7;
	case 0xb033b403:
		return 0xb;
	case 0xd0036e08:
		return 0xc;
	case 0xee02c7:
		return 4;
	case 0x137e8e0:
		return 6;
	case 0x1a55e4d:
		return 9;
	case 0x1b92b27:
		return 0xe;
	case 0xff10521:
		return 9;
	case 0x4e3faaf:
		return 10;
	case 0x70704db:
		return 9;
	case 0xecade42:
		return 9;
	case 0x1007ae63:
		return 8;
	case 0x4f176642:
		return 3;
	case 0x4f396a66:
		return 5;
	case 0x629baec:
		return 0xd;
	default:
		{
			int h = FUN_00b677a0((u32)o);
			if (h == (int)0xcf56099a || h == 0x6031c03a)
				return 0x10;
			return 0x11;
		}
	}
}

struct Vec4_00b67dc0 { float x, y, z, w; };
struct Matrix_00b67dc0 { Vec4_00b67dc0 xAxis, yAxis, zAxis, wAxis; };
struct Viewer_00b67dc0
{
	char pad[0x40];
	Matrix_00b67dc0 mTransform;                       // 0x040
};
static __forceinline Vec3 MakeVec3_00b67dc0(float x, float y, float z)
{
	Vec3 r;
	r.x = x;
	r.y = y;
	r.z = z;
	return r;
}
static __forceinline void SetVec3_00b67dc0(Vec3& r, float x, float y, float z)
{
	r.x = x;
	r.y = y;
	r.z = z;
}
static __forceinline void TransformPoint_00b67dc0(Vec3& r, const Matrix_00b67dc0& m, const Vec3& v)
{
	const float x = v.x, y = v.y, z = v.z;
	r.x = x * m.xAxis.x + y * m.yAxis.x + z * m.zAxis.x + m.wAxis.x;
	r.y = x * m.xAxis.y + y * m.yAxis.y + z * m.zAxis.y + m.wAxis.y;
	r.z = x * m.xAxis.z + y * m.yAxis.z + z * m.zAxis.z + m.wAxis.z;
}

// @ 0x00b67dc0
static bool FUN_00b67dc0(const Vec3* in, Vec2* out)
{
	App_s00b6_77e0* app = (App_s00b6_77e0*)((void*)SP::App());
	Camera* cam = (Camera*)app->vt->m58(app);
	const Vec3 point = MakeVec3_00b67dc0(in->x, in->y, in->z);
	Vec3 clip;
	TransformPoint_00b67dc0(clip, ((const Viewer_00b67dc0*)cam)->mTransform, point);
	const float w = clip.y * DAT_01687944 + clip.x * DAT_01687940 + clip.z * DAT_01687948;
	if (w < 0.0f)
		return false;

	Vec3 p;
	cam->Transform((Vec2*)&p, in);
	out->x = p.x;
	out->y = p.y;
	return p.x <= 1.0f && p.x >= -1.0f && p.y <= 1.0f && p.y >= -1.0f;
}

static __forceinline void ViewportToWindow_00b69cf0(Vec2& s, const Vec2& p)
{
    Vector4 area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)(&area));
    s.x = ((p.x + 1.0f) * area.z) * 0.5f;
    s.y = ((1.0f - p.y) * area.w) * 0.5f;
}

// The copy constructor and passing by value into Normalized decide the order retail has.
struct Axis_00b69cf0 : Vec3
{
    Axis_00b69cf0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Axis_00b69cf0(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    Axis_00b69cf0(const Axis_00b69cf0& v) { x = v.x; y = v.y; z = v.z; }
    Axis_00b69cf0 operator*(float s) const { return Axis_00b69cf0(x * s, y * s, z * s); }
};

static __forceinline Axis_00b69cf0 Normalized_00b69cf0(Axis_00b69cf0 v)
{
    const float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return v * inv;
}

static __forceinline void RadialPoint_00b69cf0(Vec3& r, const Vec3& dir, float height, const Vec3& origin)
{
    const Vec3 point = MakeVec3_00b67dc0(dir.x * height + origin.x, dir.y * height + origin.y, dir.z * height + origin.z);
    SetVec3_00b67dc0(r, point.x, point.y, point.z);
}

// @ 0x00b67ef0
static bool FUN_00b67ef0(Obj* o, Vec2* out, Vec2* out2)
{
	float height;
	{
		float defaultBox[6] = { DAT_013ec488, DAT_013ec488, 0.0f,
		                        DAT_01471064, DAT_01471064, DAT_01485720 };
		const unsigned int flags = *(unsigned int*)((char*)o + 0x50);
		const bool ownBox = !(flags & 0x10) || (flags & 0x20);
		const float* box = ownBox ? o->vt->m68(o) : defaultBox;
		height = box[5];
	}

	const Vec3* world = (const Vec3*)o->vt->m2c(o);
	const Axis_00b69cf0 origin(*world);
	const Axis_00b69cf0 dir = Normalized_00b69cf0(origin);
	Vec3 top;
	RadialPoint_00b69cf0(top, dir, height, origin);

	Vec2 screen;
	const bool visible = FUN_00b67dc0(&top, &screen);

	Vec2 window;
	ViewportToWindow_00b69cf0(window, screen);
	*out = window;
	if (out2)
		*out2 = *out;

	return o->FUN_00c88e30() ? false : visible;
}

// @ 0x00b68090
int FUN_00b68090(Obj* o)
{
	switch (o->vt->type(o))
	{
	case 0xee9b2232:
	case 0x901f1362:
	case 0xb033b403:
	case 0x4f396a66:
		break;
	default:
		return 0;
	}

	int player;
	if (SP::GetCurrentGameMode() == SP::kTribeMode)
	{
		Obj* t = (Obj*)((SP::cGameNounManager*)((void*)SP::NounManager()))->GetPlayerTribe();
		player = t->vt->m4c(t);
	}
	else if (SP::GetCurrentGameMode() == SP::kSpaceMode)
	{
		player = FUN_01021090();
	}
	else
	{
		player = ((SP::cGameNounManager*)((void*)SP::NounManager()))->GetPlayerPoliticalID();
	}

	int owner = o->vt->m4c(o);
	if (player == owner)
		return 0;
	if (owner == -1)
		return 5;

	Obj* c = (Obj*)o->vt->query(o, 0xb033b403);
	if (c != 0 && ((ObjC37710_s00c3_7710*)c)->Func_c37710() != 0)
	{
		if (!((RelBook*)SP::RelationshipManager())->A1b50(owner, player))
		{
			void* v = FUN_00b67700(((ObjC37710_s00c3_7710*)c)->Func_c37710());
			if (v != 0 && *(char*)((char*)v + 0x21c) != 0)
				return 5;
		}
	}

	switch (((RelBook*)SP::RelationshipManager())->GetRelLevel(owner, player, 1))
	{
	case 0:
		return 5;
	case 1:
		return 2;
	case 2:
		return 3;
	case 3:
		return 4;
	case 4:
		return 6;
	}
	return 0;
}

extern "C" void __cdecl FUN_00ee02c7(...);
struct il2c_gm0_s00b681d0 { int m(); };
typedef int (il2c_gm0_s00b681d0::*il2c_gp0_s00b681d0)();
struct il2c_gm1_s00b681d0 { int m(unsigned int); };
typedef int (il2c_gm1_s00b681d0::*il2c_gp1_s00b681d0)(unsigned int);
struct il2c_vc2_s00b681d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
extern "C" unsigned char g_018c6d19[];
// @ 0x00b681d0
int FUN_00b681d0(Obj* o)
{
    int t1009, t1013, t1017, t1030, t1031, t1032;
    int il2c_f1;
    do {
        il2c_f1 = 0;
        if ((int)o != 0) {
            if ((int)(((il2c_gm0_s00b681d0*)(int)o)->*(*(il2c_gp0_s00b681d0*)&(*(int*)((char*)(((int)(*(int*)(char*)o))) + 32))))() == (int)g_018c6d19) {
                t1009 = (int)o;
                break;
            }
            t1013 = (int)(((il2c_gm1_s00b681d0*)(int)o)->*(*(il2c_gp1_s00b681d0*)&(*(int*)((char*)(((int)(*(int*)(char*)o))) + 12))))((unsigned int)((int)&FUN_00ee02c7));
            if (t1013 != 0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            t1017 = 0;
            return t1017;
        }
        t1009 = ((int)((il2c_vc2_s00b681d0*)t1013)->s23());
        if (t1009 == 0) {
            t1017 = 0;
            return t1017;
        }
    } while (0);
    t1030 = ((int)Tribe_GetMaxPopulation((Tribe *)t1009));
    t1031 = 0;
    for (;;) {
        t1032 = (int)((int(__cdecl*)(...))&FUN_00c00ad0)((unsigned int)(t1031));
        if (t1032 < t1030) {
            t1031 = t1031 + 1;
            if (t1031 < 7) {
                continue;
            }
            return (int)(((int)Tribe_GetMaxPopulation((Tribe *)t1009)));
        }
        break;
    }
    return t1032;
}

// @ 0x00b68250
int FUN_00b68250(Obj* o)
{
    cTribe* tribe;
    if (o && o->vt->m20(o) == 0x18c6d19)
        tribe = (cTribe*)o;
    else {
        Obj* p = o ? (Obj*)o->vt->query(o, 0xee02c7) : 0;
        if (!p) return 0;
        tribe = (cTribe*)p->vt->m5c(p);
        if (!tribe) return 0;
    }
    return tribe->GetAdultPopulation();
}

struct S1_00b682a0;
struct S2_00b682a0;
struct il2c_vc1_s00b682a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual int s52();
};
struct il2c_vc2_s00b682a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc8_s00b682a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc11_s00b682a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ba3f90_s00b682a0 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };
struct C_00c9d9e0_s00b682a0 { int FUN_00c9d9e0(); };
struct S1_00b682a0 {
    char pad_0[912];
    int f_390;
};
struct S2_00b682a0 {
    char pad_0[1196];
    int f_4ac;
    char pad_4b0[24];
    unsigned char f_4c8;
};
struct S3_00b682a0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00b682a0 {
    char pad_0[164];
    int f_a4;
};
struct S5_00b682a0 {
    char pad_0[136];
    int f_88;
    char pad_8c[100];
    int f_f0;
};
struct S6_00b682a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S7_00b682a0 {
    int FUN_00c22f50();
    bool FUN_00c232c0();
    int FUN_00c23e40();
};
// @ 0x00b682a0
int FUN_00b682a0(Obj* o)
{
    int r1;
    S2_00b682a0* obj1;
    int n1;
    int r2;
    int r3;
    int r4;
    int r5;
    S4_00b682a0* obj2;
    int r6;
    S6_00b682a0* obj3;
    int r7;
    int r8;
    int r9;
    S7_00b682a0* obj4;
    int r10;
    int r11;
    switch (((S3_00b682a0*)o)->v14()) {
      case 117900507:
        return 0;
      case -805081592:
        r1 = ((int(__cdecl*)(...))&FUN_00ac8960)(((S3_00b682a0*)o));
        obj1 = (S2_00b682a0*)((CreatureBase_s00c0_45a0*)r1)->Sub4750();
        do {
            if (obj1 != 0) {
                if (obj1->f_4ac == 3) {
                    if (obj1->f_4c8 == 0) {
                        break;
                    }
                }
            }
            n1 = *(int*)((char*)r1 + 0xb58);
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 8) & 1) != 0) {
                return 6;
            }
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 4) & 1) != 0) {
                if ((unsigned char)((il2c_vc1_s00b682a0*)r1)->s52() != 0) {
                    return 7;
                }
            }
            return ((C_00ba3f90_s00b682a0*)(int)SP::SpeciesRelationshipManager())->FUN_00ba3f90(r1 + 2856, r1, 0);
          case -1338788861:
            return ((int(__cdecl*)(...))&FUN_00b68090)(((S3_00b682a0*)o));
          case -291823054:
            r2 = ((int(__cdecl*)(...))&FUN_00ac86d0)(((S3_00b682a0*)o));
            if (r2 != 0) {
                return ((int(__cdecl*)(...))&FUN_00b68090)(r2);
              case 15598279:
                r3 = ((il2c_vc2_s00b682a0*)((int(__cdecl*)(...))&FUN_00b676e0)(((S3_00b682a0*)o)))->s23();
                if (r3 != 0) {
                    return ((int(__cdecl*)(...))&FUN_00b68090)(r3);
                  case 18274392:
                    r4 = ((C_00c9d9e0_s00b682a0*)((S3_00b682a0*)o)->v3(18274392))->FUN_00c9d9e0();
                    if (r4 != 0) {
                        return ((int(__cdecl*)(...))&FUN_00b68090)(r4);
                      case 28912423:
                        r5 = ((int(__cdecl*)(...))&FUN_00b1fc00)(((S3_00b682a0*)o));
                        if (r5 != 0) {
                            obj2 = (S4_00b682a0*)*(int*)((char*)r5 + 0x128);
                            if (obj2 != 0) {
                                if ((unsigned char)(*(unsigned char*)((char*)r5 + 0x124) & 1) != 0) {
                                    r6 = ((C_00ba3f90_s00b682a0*)(int)SP::SpeciesRelationshipManager())->FUN_00ba3f90(obj2->f_a4 + 1284, 0, 0);
                                    if (r6 == 0) {
                                        S5_00b682a0* obj5 = (S5_00b682a0*)*(int*)((char*)r5 + 0x128);
                                        S1_00b682a0* obj6 = (S1_00b682a0*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)(int)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype((unsigned int)(obj5->f_88), (unsigned int)(obj5->f_f0));
                                        if (obj6 != 0) {
                                            r6 = obj6->f_390;
                                        }
                                    }
                                    return r6;
                                  case 20441312:
                                    obj3 = (S6_00b682a0*)((S3_00b682a0*)o)->v3(20441312);
                                    if ((int)SP::GetCurrentGameMode() != (int)g_01654c10) {
                                        r7 = (int)((SP::cGameNounManager*)FUN_00b3d300())->GetCivilizationById((unsigned int)(obj3->v19()));
                                        if (r7 != 0) {
                                            return ((int(__cdecl*)(...))&FUN_00b68090)(r7);
                                          case 70710037:
                                            r8 = (int)((cCreatureLike_s00bc_e5c0*)((S3_00b682a0*)o)->v3(70710037))->GetCommunity();
                                            if (r8 != 0) {
                                                return ((int(__cdecl*)(...))&FUN_00b68090)(r8);
                                            }
                                          default:;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } while (0);
        for (;;) {
            return 0;
          case 103398124:
            return ((int(__cdecl*)(...))&FUN_00b68090)(((il2c_vc8_s00b682a0*)((S3_00b682a0*)o)->v3(103398124))->s12());
          case 1329162854:
            r9 = (int)FUN_00ac80d0_00ac80d0((VObj*)(((S3_00b682a0*)o)), (uint32_t)25980185);
            if (r9 == 0) {
                continue;
            }
            return ((int(__cdecl*)(...))&FUN_00b68090)(r9);
          case 1326933570:
            obj4 = (S7_00b682a0*)((S3_00b682a0*)o)->v3(1326933570);
            if (((Citizen_s00c2_32c0*)obj4)->IsValidTarget_c232c0()) {
                int r12 = (int)((SP::cSPCreatureCitizen*)obj4)->GetTribe();
                if (r12 == 0) {
                    continue;
                }
                return ((int(__cdecl*)(...))&FUN_00b68090)(r12);
            }
            r10 = (int)((SP::cSPCreatureCitizen*)obj4)->GetCity();
            if (r10 == 0) {
                continue;
            }
            return ((int(__cdecl*)(...))&FUN_00b68090)(r10);
          case 27614797:
          case 248176194:
          case 267453729:
          case 268938851:
            r11 = ((il2c_vc11_s00b682a0*)((S3_00b682a0*)o)->v3(245151930))->s33();
            if (r11 != 0) {
                break;
            }
        }
        return ((int(__cdecl*)(...))&FUN_00b68090)(r11);
    }
}

// @ 0x00b685e0
float FUN_00b685e0(Obj* o)
{
	switch (o->vt->type(o))
	{
	case 0x116d858:
	case 0xb033b403:
	case 0xd0036e08:
	case 0xee02c7:
	case 0x1a55e4d:
	case 0x137e8e0:
	case 0xecade42:
	case 0x4e3faaf:
	case 0x436f315:
	case 0x70704db:
	case 0x4f176642:
	case 0xff10521:
	case 0x1007ae63:
		{
			Obj* p = (Obj*)o->vt->query(o, 0x13f94d4);
			return ((SP::cCombatant*)p)->GetHealthPointPercent();
		}
	case 0x2a8fe3c:
		return 0.0f;
	case 0xee9b2232:
		return 0.0f;
	case 0x175cdc9:
		return 0.0f;
	case 0x1b92b27:
		return 0.0f;
	case 0x3a25119:
		return 0.0f;
	// Retail's decision tree has one more case above 0x4f176642 whose compare the compiler dropped (it ends in the
	// same code as the default), so only its position is known; the tribe noun, the companion of the city case
	// 0xee9b2232, is the one that fits.
	case 0x4f396a66:
		return 0.0f;
	default:
		return 0.0f;
	}
}

// @ 0x00b686a0
static void FUN_00b686a0(int* entry)
{
	int* e = (int*)((LabelMgr*)gUIMgr)->Func_b721d0(entry);
	if (e == 0 || e[0x50 / 4] == 0)
		return;

	if (SP::GetCurrentGameMode() == SP::kTribeMode)
	{
		Obj* o = (Obj*)e[1];
		if (o->vt->type(o) == 0xee02c7)
		{
			char* s = (char*)SP::TribeModeStrategy();
			if (s != 0)
				s += 4;
			else
				s = 0;
			Obj* c = (Obj*)e[0xac / 4];
			c->vt->m108(c, s);
		}
	}

	((cSPUILayout*)e[0x50 / 4])->Shutdown(1);

	Obj* p = (Obj*)e[0x50 / 4];
	if (p != 0)
	{
		e[0x50 / 4] = 0;
		p->vt->m08(p);
	}
}

extern "C" unsigned char g_01687348[];
struct C_00e31100_s00b68720 { int FUN_00e31100(); };
// @ 0x00b68720
int __cdecl FindWindow(unsigned char flags)
{
    int v_l4;
    int t1011;
    unsigned char t1012;
    unsigned char t1021;
    int t1016;
    v_l4 = ((int)((C_00e31100_s00b68720*)(((int)((int)(*(int*)g_01687348)))))->FUN_00e31100());
    t1011 = ((int)((cObjectPool*)(int)(*(int*)g_01687348))->Next((int *)(((int)((int)&v_l4)))));
    if (t1011 != 0) {
        t1012 = (unsigned char)((unsigned char)flags);
        do {
            if (*(int*)((char*)t1011 + 4) != 0) {
                do {
                    if ((unsigned char)(t1012 & 8) != 0) {
                        t1021 = (unsigned char)((int)(*(int*)((char*)t1011 + 188)) != 0);
                    } else {
                        if (((unsigned char)(t1012 & (unsigned char)2)) != (unsigned char)0) {
                            if (*(int*)((char*)t1011 + 80) == 0) {
                                continue;
                            }
                            if (((float)(*(float*)((char*)t1011 + 68))) != (float)0) {
                                continue;
                            }
                            t1016 = *(int*)((char*)t1011 + 4);
                            return t1016;
                        }
                        if (((unsigned char)(t1012 & (unsigned char)4)) != (unsigned char)0) {
                            if (*(int*)((char*)t1011 + 80) == 0) {
                                continue;
                            }
                            if (((float)(*(float*)((char*)t1011 + 68))) != (float)0) {
                                t1016 = *(int*)((char*)t1011 + 4);
                                return t1016;
                            }
                            continue;
                        }
                        if (((unsigned char)(t1012 & (unsigned char)16)) == (unsigned char)0) {
                            break;
                        }
                        t1021 = (unsigned char)((int)(*(int*)((char*)t1011 + 288)) != 0);
                    }
                    if (t1021 != (unsigned char)0) {
                        t1016 = *(int*)((char*)t1011 + 4);
                        return t1016;
                    }
                } while (0);
            }
            t1011 = ((int)((cObjectPool*)(((int)((int)(*(int*)g_01687348)))))->Next((int *)(((int)((int)&v_l4)))));
        } while (t1011 != 0);
    }
    return 0;
}

struct RefObject_s00b687d0 { virtual int AddRef(); virtual int Release(); };
struct RefView_s00b687d0 { virtual int v00(); virtual int AddRef(); virtual int Release(); };
struct Record_s00b687d0 {
    int mHandle;                                          // +0x000
    EA::AutoRefCount<RefObject_s00b687d0> mpOwner;        // +0x004
    char pad08[0x1c - 0x08];
    float m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40, m44, m48, m4c;
    EA::AutoRefCount<RefView_s00b687d0> mp50;             // +0x050
    char pad54[0xb8 - 0x54];
    EA::AutoRefCount<RefView_s00b687d0> mpb8;             // +0x0b8
    char padbc[0x118 - 0xbc];
    int m118;
    float m11c;
    EA::AutoRefCount<RefObject_s00b687d0> mp120;          // +0x120
    int m124, m128;
};
// @ 0x00b687d0
static __declspec(noinline) int FindOrCreate_00b687d0(int* value)
{
    int iterator = gManager->GetPriority();
    Record_s00b687d0* existing;
    do {
        existing = (Record_s00b687d0*)((cObjectPool*)gManager)->Next(&iterator);
    } while (existing && (int*)existing->mpOwner.get() != value);
    if (existing)
        return existing->mHandle;
    const int handle = ((cObjectPool*)gManager)->Alloc();             // 0x00b72160
    if (handle == 0)
        return 0;
    Record_s00b687d0* const record = (Record_s00b687d0*)((cObjectPool*)gManager)->At(handle);    // 0x00b72210
    record->mpOwner = (RefObject_s00b687d0*)value;
    record->m1c = 0.0f;
    record->m30 = 0.0f;
    record->m28 = 0.0f;
    record->m24 = 0.0f;
    record->m2c = 0.0f;
    record->m38 = 0.0f;
    record->m3c = 0.0f;
    record->m40 = 0.0f;
    record->m44 = 0.0f;
    record->m48 = 3.402823466e+38f;
    record->m4c = 3.402823466e+38f;
    record->mp50.Reset();
    record->m118 = 0x075f3ea8;
    record->mpb8.Reset();
    record->m11c = 0.0f;
    record->mp120.Reset();
    record->m124 = 0;
    record->m128 = 0;
    return handle;
}


struct R_s00b68aa0 {
    static unsigned char g_01654c10[];
    static int g_01687348;
    static int __cdecl FUN_00b5b800(...);
    static float __cdecl FUN_00b685e0(...);
    static int __cdecl FUN_00b687d0(...);
};
struct S26_00b68aa0;
struct S1_00b68aa0;
struct S2_00b68aa0;
struct il2c_ro_s00b68aa0 {
    virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw();
};
struct il2c_rp1_s00b68aa0 {
    int p;
    __forceinline il2c_rp1_s00b68aa0() : p(0) {}
    __forceinline il2c_rp1_s00b68aa0(int q) : p(q) { if (p) ((il2c_ro_s00b68aa0*)p)->s1(); }
    __forceinline il2c_rp1_s00b68aa0(const il2c_rp1_s00b68aa0& o) : p(o.p) { if (p) ((il2c_ro_s00b68aa0*)p)->s1(); }
    __forceinline ~il2c_rp1_s00b68aa0() { if (p) ((il2c_ro_s00b68aa0*)p)->s2(); }
    __forceinline il2c_rp1_s00b68aa0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00b68aa0*)q)->s1(); p = q; if (old) ((il2c_ro_s00b68aa0*)old)->s2(); } return *this; }
    __forceinline il2c_rp1_s00b68aa0& operator=(const il2c_rp1_s00b68aa0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00b68aa0*)q)->s1(); p = q; if (old) ((il2c_ro_s00b68aa0*)old)->s2(); } return *this; }
};
struct il2c_vc14_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59(int);
};
extern "C" unsigned char g_014649d8[];
extern "C" unsigned char g_01464a04[];
extern "C" unsigned char g_01464a24[];
extern "C" unsigned char g_01464a48[];
extern "C" unsigned char g_01464a74[];
extern "C" unsigned char g_01464a9c[];
extern "C" unsigned char g_01464ac0[];
extern "C" unsigned char g_01464ad8[];
extern "C" unsigned char g_01464b08[];
extern "C" unsigned char g_01464b2c[];
extern "C" unsigned char g_01464b54[];
extern "C" unsigned char g_01464b80[];
extern "C" unsigned char g_01464ba4[];
extern "C" unsigned char g_01464bcc[];
extern "C" unsigned char g_01464c00[];
extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c05[];
struct C_00810000_s00b68aa0 { int FUN_00810000(); };
struct C_00812160_s00b68aa0 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
struct rb68910_il2c_vc0_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct rb68910_il2c_vc1_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc2_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc3_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc4_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc5_s00b68aa0 {
    virtual void s0();
};
struct rb68910_il2c_vc6_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct rb68910_il2c_vc7_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct rb68910_il2c_vc8_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct rb68910_il2c_vc9_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct rb68910_il2c_vc10_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct rb68910_il2c_vc11_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct rb68910_il2c_vc12_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct rb68910_il2c_vc13_s00b68aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct rb68910_il2c_vc14_s00b68aa0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char rb68910_g_01464990[];
extern "C" void __cdecl FUNrb68910_00807340(...);
struct rb68910_C_00810000_s00b68aa0 { void FUNrb68910_00810000(); };
struct rb68910_C_008105b0_s00b68aa0 { int FUNrb68910_008105b0(unsigned int, unsigned int); };
struct rb68910_C_00811ad0_s00b68aa0 { void FUNrb68910_00811ad0(unsigned int); };
struct rb68910_C_00811fe0_s00b68aa0 { void FUNrb68910_00811fe0(); };
struct rb68910_C_00812160_s00b68aa0 { int FUNrb68910_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
struct rb68910_C_00bfc480_s00b68aa0 { int FUNrb68910_00bfc480(); };
// @ 0x00b68910
static __declspec(noinline) void FUN_00b68910(int t1006, int self)
{
    int t1003;
    int t1007;
    int t1008;
    int t1011;
    int t1017;
    int t1023;
    int t1029;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1057;
    int t1058;
    int t1063;
    int t1064;
    int t1068;
    int t1073;
    int t1077;
    int t1085;
    int t1089;
    int t1092;
    float v_l28;
    int t1098;
    float t1101;
    float t1103;
    int t1105;
    int t1109;
    int t1115;
    int t1120;
    if ((int)(self) != (int)0) {
        t1003 = (int)((rb68910_il2c_vc0_s00b68aa0*)((int)(self)))->s3((int)((int)20944084));
    } else {
        t1003 = (int)((int)0);
    }
    *(unsigned char*)((char*)(t1006) + 52) = (unsigned char)((int)0);
    if (t1003 != (int)0) {
        t1007 = (int)(t1003);
        t1008 = (int)((rb68910_C_00bfc480_s00b68aa0*)(t1007))->FUNrb68910_00bfc480();
        if ((unsigned char)(t1008) != (unsigned char)0) {
            int v_l24[6];
            t1011 = (int)(*(int*)((char*)(t1006) + 100));
            *(unsigned char*)((char*)(t1006) + 52) = (unsigned char)((int)1);
            if (t1011 != (int)0) {
                ((rb68910_il2c_vc1_s00b68aa0*)(t1011))->s31((int)((int)1), (int)((int)0));
            }
            t1017 = (int)(*(int*)((char*)(t1006) + 104));
            if (t1017 != (int)0) {
                ((rb68910_il2c_vc2_s00b68aa0*)(t1017))->s31((int)((int)1), (int)((int)0));
            }
            t1023 = (int)(*(int*)((char*)(t1006) + 108));
            if (t1023 != (int)0) {
                ((rb68910_il2c_vc3_s00b68aa0*)(t1023))->s31((int)((int)1), (int)((int)0));
            }
            t1029 = (int)(*(int*)((char*)(t1006) + 116));
            if (t1029 != (int)0) {
                ((rb68910_il2c_vc4_s00b68aa0*)(t1029))->s31((int)((int)1), (int)((int)0));
            }
            t1035 = (int)((int)&v_l24);
            ((rb68910_C_00810000_s00b68aa0*)(t1035))->FUNrb68910_00810000();
            t1039 = (int)((int)&v_l24);
            t1040 = (int)((rb68910_C_00812160_s00b68aa0*)(t1039))->FUNrb68910_00812160((unsigned int)((int)rb68910_g_01464990), (unsigned int)((int)1078345984), (unsigned int)((int)0), (unsigned int)((int)95787258));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                t1044 = (int)((int)&v_l24);
                t1045 = (int)((rb68910_C_008105b0_s00b68aa0*)(t1044))->FUNrb68910_008105b0((unsigned int)((int)40766963), (unsigned int)((int)1));
                t1048 = (int)(t1045);
                if (t1048 != (int)0) {
                    t1051 = (int)(t1048);
                    ((rb68910_il2c_vc5_s00b68aa0*)(t1051))->s0();
                }
                t1057 = (int)(t1048);
                t1058 = (int)((rb68910_il2c_vc6_s00b68aa0*)(t1057))->s4();
                if (t1058 != (int)0) {
                    t1063 = (int)(t1048);
                    t1064 = (int)((rb68910_il2c_vc7_s00b68aa0*)(t1063))->s4();
                    t1068 = (int)(t1064);
                    ((rb68910_il2c_vc8_s00b68aa0*)(t1068))->s55((int)(t1048));
                }
                t1073 = (int)((int)&v_l24);
                ((rb68910_C_00811ad0_s00b68aa0*)(t1073))->FUNrb68910_00811ad0((unsigned int)((int)1));
                t1077 = (int)(*(int*)((char*)(t1006) + 112));
                ((rb68910_il2c_vc9_s00b68aa0*)(t1077))->s54((int)(t1048));
                t1085 = (int)(t1048);
                ((rb68910_il2c_vc10_s00b68aa0*)(t1085))->s28((float)((float)0), (float)((float)0));
                t1089 = (int)(*(int*)((char*)(t1006) + 112));
                t1092 = (int)((rb68910_il2c_vc11_s00b68aa0*)(t1089))->s14();
                v_l28 = (float)(((float)*(float*)((char*)(t1092) + 12) - (float)*(float*)((char*)(t1092) + 4)));
                t1098 = (int)((rb68910_il2c_vc12_s00b68aa0*)*(int*)((char*)(t1006) + 112))->s14();
                t1101 = (float)(*(float*)((char*)(t1098) + 8));
                t1103 = (float)(t1101 - (float)*(float*)((char*)(t1098)));
                t1105 = (int)(t1048);
                ((rb68910_il2c_vc13_s00b68aa0*)(t1105))->s29((float)(t1103), (float)(v_l28));
                t1109 = (int)(*(int*)((char*)(t1006) + 112));
                FUNrb68910_00807340((unsigned int)(t1109), (unsigned int)(t1048), (unsigned int)((int)768), (unsigned int)((int)0));
                t1115 = (int)(t1048);
                ((rb68910_il2c_vc14_s00b68aa0*)(t1115))->s1();
            }
            t1120 = (int)((int)&v_l24);
            ((rb68910_C_00811fe0_s00b68aa0*)(t1120))->FUNrb68910_00811fe0();
        }
    }
    return;
}
struct S1_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
};
struct S2_00b68aa0 {
    char pad_0[28];
    float f_1c;
    char pad_20[8];
    float f_28;
    char pad_2c[4];
    float f_30;
    char pad_34[28];
    il2c_rp1_s00b68aa0 f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    int f_78;
    int f_7c;
    int f_80;
    int f_84;
    int f_88;
    int f_8c;
    int f_90;
    int f_94;
    int f_98;
    int f_9c;
    int f_a0;
    int f_a4;
    int f_a8;
    S26_00b68aa0* f_ac;
    int f_b0;
    int f_b4;
};
struct S3_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00b68aa0 {
    S1_00b68aa0* FUN_008105b0(unsigned int, unsigned int);
};
struct S25_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S26_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
// @ 0x00b68aa0
extern "C" __declspec(noinline) int __cdecl sFindOrCreateUI(int* param_1, int param_2, float param_3) throw(...)
{
    int r1;
    C_00812160_s00b68aa0* obj1;
    C_00812160_s00b68aa0* obj2;
    int n3;
    int n6;
    int r2;
    int r3;
    int r4;
    int r5;
    int r6;
    int r7;
    int n7;
    int r8;
    int r9;
    S2_00b68aa0* obj3 = (S2_00b68aa0*)((cObjectPool*)R_s00b68aa0::g_01687348)->At((unsigned int)(FindOrCreate_00b687d0((int *)(((S3_00b68aa0*)param_1)))));
    if (*(int*)&obj3->f_50 == 0) {
        float f1 = param_3;
        if (!(f1 != -1.0f)) {
            f1 = R_s00b68aa0::FUN_00b685e0(((S3_00b68aa0*)param_1));
        }
        obj3->f_1c = f1;
        obj3->f_30 = f1;
        obj3->f_28 = f1;
        C_00810000_s00b68aa0* obj4 = (C_00810000_s00b68aa0*)(int)operator new[](24, (char const *)g_01464c00, 0, 0, (char const *)0, 0);
        if (obj4 != 0) {
            r1 = obj4->FUN_00810000();
        } else {
            r1 = 0;
        }
        obj3->f_50 = r1;
        int r10 = (int)SP::GetCurrentGameMode();
        int n8 = param_2 + -2;
        int il2c_f1eee = 0;
        int il2c_f2fff = 0;
        int il2c_f3ggg = 0;
        int il2c_f4hhh = 0;
        int il2c_f5iii = 0;
        int il2c_f6jjj = 0;
        int il2c_f7kkk = 0;
        int il2c_f8lll = 0;
        int il2c_f9mmm = 0;
        int il2c_f10nnn = 0;
        int il2c_f11ooo = 0;
        int il2c_f12ppp = 0;
        int il2c_f13qqq = 0;
        int il2c_f14rrr = 0;
        int il2c_f15sss = 0;
        switch (n8) {
          case 4:
            obj1 = (C_00812160_s00b68aa0*)*(int*)&obj3->f_50;
            n3 = -369684999;
            if (r10 == (int)R_s00b68aa0::g_01654c10) {
                ((cSPUILayout*)obj1)->Init((wchar_t const *)g_01464bcc, 1078345984, true, (unsigned int)n3);
                il2c_f1eee = 1;
                break;
            }
            ((cSPUILayout*)obj1)->Init((wchar_t const *)g_01464ba4, 1078345984, true, (unsigned int)n3);
            il2c_f2fff = 1;
            break;
          case 7:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464b80, 1078345984, true, (unsigned int)(-369684999));
            il2c_f3ggg = 1;
            break;
          case 1:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464b54, 1078345984, true, (unsigned int)(-369684999));
            il2c_f4hhh = 1;
            break;
          case 0:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464b2c, 1078345984, true, (unsigned int)(-369684999));
            il2c_f5iii = 1;
            break;
          case 2:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464b08, 1078345984, true, (unsigned int)(-369684999));
            il2c_f6jjj = 1;
            break;
          case 3:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464ad8, 1078345984, true, 95787254);
            il2c_f7kkk = 1;
            break;
          case 9:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464ac0, 1078345984, true, (unsigned int)(-369684999));
            il2c_f8lll = 1;
            break;
          case 10:
            if (r10 != (int)g_01654c01) {
                if (r10 != (int)R_s00b68aa0::g_01654c10) {
                    break;
                }
            }
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464a9c, 1078345984, true, (unsigned int)(-369684999));
            il2c_f9mmm = 1;
            break;
          case 12:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464a74, 1078345984, true, 95787254);
            il2c_f10nnn = 1;
            break;
          case 5:
            if (r10 != (int)g_01654c05) {
                il2c_f11ooo = 1;
                break;
            }
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464a48, 1078345984, true, 95787254);
            il2c_f12ppp = 1;
            break;
          case 6:
            obj2 = (C_00812160_s00b68aa0*)*(int*)&obj3->f_50;
            n6 = -369684999;
            if (r10 == (int)g_01654c05) {
                ((cSPUILayout*)obj2)->Init((wchar_t const *)g_01464a24, 1078345984, true, (unsigned int)n6);
                il2c_f13qqq = 1;
                break;
            }
            ((cSPUILayout*)obj2)->Init((wchar_t const *)g_01464a04, 1078345984, true, (unsigned int)n6);
            il2c_f14rrr = 1;
            break;
          case 14:
            ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_014649d8, 1078345984, true, (unsigned int)(-369684999));
            il2c_f15sss = 1;
            break;
        }
        if (il2c_f15sss == 0) {
            if (il2c_f14rrr == 0) {
                if (il2c_f13qqq == 0) {
                    if (il2c_f12ppp == 0) {
                        if (il2c_f11ooo == 0) {
                            if (il2c_f10nnn == 0) {
                                if (il2c_f9mmm == 0) {
                                    if (il2c_f8lll == 0) {
                                        if (il2c_f7kkk == 0) {
                                            if (il2c_f6jjj == 0) {
                                                if (il2c_f5iii == 0) {
                                                    if (il2c_f4hhh == 0) {
                                                        if (il2c_f3ggg == 0) {
                                                            if (il2c_f2fff == 0) {
                                                                if (il2c_f1eee == 0) {
                                                                    ((cSPUILayout*)*(int*)&obj3->f_50)->Init((wchar_t const *)g_01464a04, 1078345984, true, (unsigned int)(-369684999));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ((cSPUILayout*)*(int*)&obj3->f_50)->SetVisibility(true);
        S1_00b68aa0* obj5 = (S1_00b68aa0*)((cSPUILayout*)*(int*)&obj3->f_50)->FindWindowByID((unsigned int)(-1825501622), true);
        S4_00b68aa0* obj6 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_54 = (int)obj5;
        S1_00b68aa0* obj7 = (S1_00b68aa0*)((cSPUILayout*)obj6)->FindWindowByID((unsigned int)(-1825504277), true);
        S4_00b68aa0* obj8 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_58 = (int)obj7;
        S1_00b68aa0* obj9 = (S1_00b68aa0*)((cSPUILayout*)obj8)->FindWindowByID(52335824, true);
        S4_00b68aa0* obj10 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_5c = (int)obj9;
        S1_00b68aa0* obj11 = (S1_00b68aa0*)((cSPUILayout*)obj10)->FindWindowByID((unsigned int)(-1825504278), true);
        S4_00b68aa0* obj12 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_60 = (int)obj11;
        S1_00b68aa0* obj13 = (S1_00b68aa0*)((cSPUILayout*)obj12)->FindWindowByID(40766960, true);
        S4_00b68aa0* obj14 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_64 = (int)obj13;
        S1_00b68aa0* obj15 = (S1_00b68aa0*)((cSPUILayout*)obj14)->FindWindowByID(40766961, true);
        S4_00b68aa0* obj16 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_68 = (int)obj15;
        S1_00b68aa0* obj17 = (S1_00b68aa0*)((cSPUILayout*)obj16)->FindWindowByID(40766962, true);
        S4_00b68aa0* obj18 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_6c = (int)obj17;
        S1_00b68aa0* obj19 = (S1_00b68aa0*)((cSPUILayout*)obj18)->FindWindowByID(40766963, true);
        S4_00b68aa0* obj20 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_70 = (int)obj19;
        S1_00b68aa0* obj21 = (S1_00b68aa0*)((cSPUILayout*)obj20)->FindWindowByID(74112902, true);
        if (obj21 != 0) {
            r2 = obj21->v3(17148221);
        } else {
            r2 = 0;
        }
        S4_00b68aa0* obj22 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_90 = r2;
        S1_00b68aa0* obj23 = (S1_00b68aa0*)((cSPUILayout*)obj22)->FindWindowByID(80755112, true);
        obj3->f_74 = (int)obj23;
        if (obj23 != 0) {
            obj23->v31(1, *(unsigned char*)((char*)R_s00b68aa0::g_01687348 + 0x30));
        }
        FUN_00b68910((unsigned int)obj3, (unsigned int)((S3_00b68aa0*)param_1));
        S1_00b68aa0* obj24 = (S1_00b68aa0*)((cSPUILayout*)*(int*)&obj3->f_50)->FindWindowByID(40763393, true);
        if (obj24 != 0) {
            r3 = obj24->v3(17148221);
        } else {
            r3 = 0;
        }
        S4_00b68aa0* obj25 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_94 = r3;
        S1_00b68aa0* obj26 = (S1_00b68aa0*)((cSPUILayout*)obj25)->FindWindowByID(40763395, true);
        if (obj26 != 0) {
            r4 = obj26->v3(17148221);
        } else {
            r4 = 0;
        }
        S4_00b68aa0* obj27 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_98 = r4;
        S1_00b68aa0* obj28 = (S1_00b68aa0*)((cSPUILayout*)obj27)->FindWindowByID(40763393, true);
        if (obj28 != 0) {
            r5 = obj28->v3(17148221);
        } else {
            r5 = 0;
        }
        S4_00b68aa0* obj29 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_9c = r5;
        S1_00b68aa0* obj30 = (S1_00b68aa0*)((cSPUILayout*)obj29)->FindWindowByID(78935877, true);
        S4_00b68aa0* obj31 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_78 = (int)obj30;
        S1_00b68aa0* obj32 = (S1_00b68aa0*)((cSPUILayout*)obj31)->FindWindowByID(88272816, true);
        obj3->f_a0 = (int)obj32;
        if (obj32 != 0) {
            r6 = obj32->v3(17148221);
        } else {
            r6 = 0;
        }
        S4_00b68aa0* obj33 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_a4 = r6;
        S1_00b68aa0* obj34 = (S1_00b68aa0*)((cSPUILayout*)obj33)->FindWindowByID(89385271, true);
        S4_00b68aa0* obj35 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_7c = (int)obj34;
        S1_00b68aa0* obj36 = (S1_00b68aa0*)((cSPUILayout*)obj35)->FindWindowByID(89385574, true);
        if (obj36 != 0) {
            r7 = obj36->v3(17148221);
        } else {
            r7 = 0;
        }
        S4_00b68aa0* obj37 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_80 = r7;
        S1_00b68aa0* obj38 = (S1_00b68aa0*)((cSPUILayout*)obj37)->FindWindowByID(89385259, true);
        S4_00b68aa0* obj39 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_84 = (int)obj38;
        S1_00b68aa0* obj40 = (S1_00b68aa0*)((cSPUILayout*)obj39)->FindWindowByID(89385582, true);
        S4_00b68aa0* obj41 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_88 = (int)obj40;
        S1_00b68aa0* obj42 = (S1_00b68aa0*)((cSPUILayout*)obj41)->FindWindowByID(106416376, true);
        S4_00b68aa0* obj43 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_8c = (int)obj42;
        S1_00b68aa0* obj44 = (S1_00b68aa0*)((cSPUILayout*)obj43)->FindWindowByID(26847186, true);
        S4_00b68aa0* obj45 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_a8 = (int)obj44;
        S1_00b68aa0* obj46 = (S1_00b68aa0*)((cSPUILayout*)obj45)->FindWindowByID(69174573, true);
        obj3->f_ac = (S26_00b68aa0*)obj46;
        if (obj46 != 0) {
            if ((int)SP::GetCurrentGameMode() == (int)g_01654c02) {
                if (((S3_00b68aa0*)param_1)->v14() == 15598279) {
                    int r11 = (int)SP::TribeModeStrategy();
                    if (r11 != 0) {
                        n7 = r11 + 4;
                    } else {
                        n7 = 0;
                    }
                    obj3->f_ac->v65(n7);
                }
            }
        }
        S1_00b68aa0* obj47 = (S1_00b68aa0*)((cSPUILayout*)*(int*)&obj3->f_50)->FindWindowByID(98969616, true);
        if (obj47 != 0) {
            r8 = obj47->v3(17148221);
        } else {
            r8 = 0;
        }
        S4_00b68aa0* obj48 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_b0 = r8;
        S1_00b68aa0* obj49 = (S1_00b68aa0*)((cSPUILayout*)obj48)->FindWindowByID(103823768, true);
        if (obj49 != 0) {
            r9 = obj49->v3(17148221);
        } else {
            r9 = 0;
        }
        S25_00b68aa0* obj50 = (S25_00b68aa0*)obj3->f_54;
        obj3->f_b4 = r9;
        ((il2c_vc14_s00b68aa0*)obj50->v4())->s59(obj3->f_54);
    }
    return (int)obj3;
}

float __cdecl FUN_005a6e00(float value);   // 0x005a6e00 clamp to [0, 1], the out-of-line copy
static __forceinline const float& LargerOf(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00b69010
static __declspec(noinline) bool FUN_00b69010(float target, float dt, Obj_s00b6_8720* self)
{
    // damage-glow decay
    self->m44 -= gManager->mGlowDecay * dt;
    self->m44 = SseClamp01(self->m44);

    self->m20 = target;
    if (target > self->m1c) {
        self->m28 = target;
        self->m30 = target;
    }
    if (self->m1c == kProbeLimit)
        self->m1c = target;

    if (self->m40 > 0.0f) {
        self->m40 -= dt;
    } else if (self->m38 < 1.0f && self->m1c != target) {
        // the layout is still fading in
        self->m38 += gManager->mRefillRate * dt;
        self->m38 = SseClamp01(self->m38);
        self->m38 = LargerOf(self->m44, self->m38);
    } else if (target > self->m1c) {
        // bar below target: ramp the chase value down, then the bar up
        if (self->m24 > 0.0f) {
            self->m24 -= gManager->mRefillRate * dt;
            self->m24 = SseClamp01(self->m24);
        }
        if (self->m2c < 1.0f) {
            self->m2c += gManager->mRefillRate * dt;
            self->m2c = SseClamp01(self->m2c);
        } else {
            self->m1c += gManager->mDrainRate * dt;
            if (self->m1c >= self->m20)
                self->m1c = self->m20;
        }
    } else if (target < self->m1c) {
        // bar above target: drain the cooldown, then chase or snap
        bool cooldownWasZero = true;
        if (self->m2c > 0.0f) {
            self->m2c -= gManager->mRefillRate * dt;
            self->m2c = FUN_005a6e00(self->m2c);
            cooldownWasZero = false;
        }
        if (self->m24 < 1.0f && self->m28 > self->m1c) {
            self->m24 += gManager->mRefillRate * dt;
            self->m24 = FUN_005a6e00(self->m24);
        } else {
            self->m24 = 1.0f;
            if (cooldownWasZero) {
                self->m1c -= gManager->mDrainRate * dt;
                if (self->m1c <= self->m20)
                    self->m1c = self->m20;
            }
        }
    } else if (self->m1c == target) {
        // bar at target
        if (self->m24 > 0.0f && self->m28 > self->m1c) {
            self->m24 -= dt;
            self->m24 = FUN_005a6e00(self->m24);
        } else {
            self->m28 = target;
            self->m30 = target;
            if (self->m3c > 0.0f) {
                if (self->m38 < 1.0f) {
                    self->m38 += gManager->mRefillRate * dt;
                    self->m38 = FUN_005a6e00(self->m38);
                } else {
                    self->m3c -= dt;
                }
            } else {
                self->m38 -= gManager->mRefillRate * dt;
                self->m38 = LargerOf(self->m44, self->m38);
            }
        }
    }
    if (self->m38 <= 0.0f)
        return false;
    return true;
}

// a window of a label, by the slots the label update uses
struct LabelWindow {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual LabelWindow* Cast(uint32_t id);               // +0x0c
    virtual void p4();
    virtual void SetImageIndex(int index);                // +0x14
    virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12();
    virtual const Rect* GetArea();                        // +0x34
    virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22();
    virtual void SetShadeColor(uint32_t color);           // +0x5c
    virtual void SetArea(const Rect& area);               // +0x60
    virtual void SetLocation(float x, float y);           // +0x64
    virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30();
    virtual void SetFlag(int flag, bool on);              // +0x7c
    virtual void SetCaption(const wchar_t* text);         // +0x80
};
static __forceinline void SetWindowAlpha(LabelWindow* window, float alpha)
{
    if (alpha == 0.0f) {
        window->SetFlag(1, false);
    } else {
        window->SetShadeColor((SseRoundToInt(alpha * 255.0f) << 24) | 0xffffff);
        window->SetFlag(1, true);
    }
}
static __forceinline void SetWindowImage(LabelWindow* window, int index)
{
    LabelWindow* image = window ? window->Cast(0xeeee8218) : 0;
    if (index == -1) {
        image->SetFlag(1, false);
    } else {
        image->SetFlag(1, true);
        window->SetImageIndex(index);
    }
}

// @ 0x00b693b0
static __declspec(noinline) void FUN_00b693b0(IV* target, IV* provider, float width, float alpha)
{
    LabelWindow* bar = (LabelWindow*)target;
    const Rect* full = ((LabelWindow*)provider)->GetArea();
    float left = full->left;
    float top = full->top;
    float right = full->right;
    float bottom = full->bottom;
    Rect area;
    area.left = 0.0f;
    area.top = 0.0f;
    area.right = (right - left) * width;
    area.bottom = bottom - top;
    bar->SetArea(area);
    SetWindowAlpha(bar, alpha);
}

// The four floats of a window area, copied out of the window
struct Area_b694a0 {
    float mLeft, mTop, mRight, mBottom;
    Area_b694a0(const EA::RectT<float>& area) : mLeft(area.mLeft), mTop(area.mTop), mRight(area.mRight), mBottom(area.mBottom) {}
    bool Contains(float x, float y) const { return x >= mLeft && y >= mTop && x < mRight && y < mBottom; }
};

// @ 0x00b694a0
static void FUN_00b694a0(Label_s00b6_94a0* e)
{
    using EA::UTFWin::IWindow;
    IWindow* w = (IWindow*)e->mpWidget;
    int sel = e->mSel;
    float left = e->mX, top = e->mY;
    float right = left, bottom = top;
    if (!e->mFlag) { left = 20000.0f; top = left; right = left; bottom = left; }
    left -= 0.5f;
    top -= 0.5f;
    right += 0.5f;
    bottom += 0.5f;
    EA::RectT<float> box;
    box.mLeft = left;
    box.mTop = top;
    box.mRight = right;
    box.mBottom = bottom;

    IWindow* frame = 0;
    IWindow* arrow = 0;
    for (int i = 0; i < 4; i++) {
        IWindow* a = w->GetChild(g_idsA[i], true);
        a->SetFlag(1, false);
        if (i == sel) arrow = a;
        IWindow* b = w->GetChild(g_idsB[i], true);
        b->SetFlag(1, false);
        if (i == sel) frame = b;
    }
    frame->SetFlag(1, true);
    arrow->SetFlag(1, true);
    if (arrow == frame) {
        for (unsigned i = 0; i < 4; i++)
            arrow->GetChild(g_widgetIds[i], true)->SetFlag(1, true);
        e->mpWidget2 = (IV_s00b6_94a0*)w->GetChild(0x7392bd8, false);
    } else {
        int side = -1;
        for (unsigned i = 0; i < 4; i++) {
            IWindow* t = arrow->GetChild(g_widgetIds[g_arrowWidgetOrder[i * 4]], true)->GetChild(0x7392bd8, false);
            t->SetFlag(1, false);
            AnchorWindowToScreen(&box.mLeft, (UIWindowInterface*)t, 0x300, (UIWindowInterface*)w);

            const Area_b694a0 area(w->GetPhysicalArea());
            const Area_b694a0 parent(w->GetParent()->GetPhysicalArea());
            if (parent.Contains(area.mLeft, area.mTop) && parent.Contains(area.mRight, area.mBottom)) {
                side = i;
                break;
            }
        }
        if (side < 0) side = 0;
        e->mSel2 = side;
        const int* row = &g_arrowWidgetOrder[side * 4];
        IWindow* last = arrow->GetChild(g_widgetIds[row[0]], true);
        last->SetFlag(1, true);
        arrow->GetChild(g_widgetIds[row[1]], true)->SetFlag(1, false);
        arrow->GetChild(g_widgetIds[row[2]], true)->SetFlag(1, false);
        arrow->GetChild(g_widgetIds[row[3]], true)->SetFlag(1, false);
        frame->GetChild(g_widgetIds[row[0]], true)->SetFlag(1, false);
        frame->GetChild(g_widgetIds[row[1]], true)->SetFlag(1, true);
        frame->GetChild(g_widgetIds[row[2]], true)->SetFlag(1, true);
        frame->GetChild(g_widgetIds[row[3]], true)->SetFlag(1, true);
        e->mpWidget2 = (IV_s00b6_94a0*)last->GetChild(0x7392bd8, false);
    }
    AnchorWindowToScreen(&box.mLeft, (UIWindowInterface*)e->mpWidget2, 0x300, (UIWindowInterface*)w);
}

// @ 0x00b69890
void FUN_00b69890(void)
{
    int cookie = g_pMgr_s00b6_94a0->GetPriority();
    Label_s00b6_94a0* e = ((Label_s00b6_94a0*)((cObjectPool*)g_pMgr_s00b6_94a0)->Next((int*)&cookie));
    while (e) {
        IV_s00b6_94a0* w = e->mpWidget;
        if (w) {
            if ((((unsigned char(__thiscall*)(IV_s00b6_94a0*))VT(w, 0x28))(w) & 1) == 0) {
                int link = e->mLink;
                Label_s00b6_94a0* t = ((Label_s00b6_94a0*)((cObjectPool*)g_pMgr_s00b6_94a0)->Get(link));
                if (t) {
                    if (t->mpWidget) {
                        IV_s00b6_94a0* r = *(IV_s00b6_94a0* volatile*)&t->mpWidget;
                        if (r) {
                            t->mpWidget = 0;
                            ((void(__thiscall*)(IV_s00b6_94a0*))VT(r, 4))(r);
                        }
                    }
                }
            } else {
                FUN_00b694a0(e);
            }
        }
        e = ((Label_s00b6_94a0*)((cObjectPool*)g_pMgr_s00b6_94a0)->Next((int*)&cookie));
    }
}

// @ 0x00b69930
extern "C" void FUN_00b69930(IV_s00b6_94a0* o, float f, char b) throw(...)
{
    Label_s00b6_94a0* e = (Label_s00b6_94a0*)sFindOrCreateUI((int*)o, FUN_00b67c70((Obj*)o), f);
    if (!e) return;
    e->f40 = g_pMgr_s00b6_94a0->f1c;
    e->f3c = b ? g_fltmax : g_pMgr_s00b6_94a0->f20;
}

// @ 0x00b69990
extern "C" void FUN_00b69990(IV_s00b6_94a0* o) throw(...)
{
    if (!o) return;
    void* trig = SP::TribeRelationshipManager();
    int st = *(int*)((char*)trig + 0x2c);
    if (st == 1 || st == 2) return;
    Checkable* c = (Checkable*)((void*)SP::GonzagoSystem());
    if ((unsigned char)FUN_00b5ca60((int*)c)) {
        IV_s00b6_94a0* wm = (IV_s00b6_94a0*)SP::WindowManager();
        IV_s00b6_94a0* win = (IV_s00b6_94a0*)((void*(__thiscall*)(IV_s00b6_94a0*, int))VT(wm, 0x48))(wm, 1);
        if (SP::GetCurrentGameMode() != SP::kTribeMode && SP::GetCurrentGameMode() != SP::kCreatureMode)
            return;
        if (!win) return;
        int t = ((int(__thiscall*)(IV_s00b6_94a0*))VT(win, 0x1c))(win);
        if (t != 0x36ad4a4 && ((int(__thiscall*)(IV_s00b6_94a0*))VT(win, 0x1c))(win) != 0x625cd52)
            return;
    }
    Label_s00b6_94a0* e = (Label_s00b6_94a0*)sFindOrCreateUI((int*)o, FUN_00b67c70((Obj*)o), g_neg1);
    if (!e) return;
    if (SP::GetCurrentGameMode() == SP::kTribeMode && e->f44 == g_0f) {
        void* t = FUN_00b676e0((VObj*)o);
        if (t && ((bool(__thiscall*)(void*))VT((char*)t + 0x34, 0x58))((char*)t + 0x34)) {
            int r = GetRecorderState();
            KillSetiEffects(0xa47319c2, r);
        }
    }
    e->f44 = g_11f;
}

// @ 0x00b69aa0
void FUN_00b69aa0(IV_s00b6_94a0* o, float x, float y, uint32_t layoutId)
{
    if (!o) return;
    void* trig = SP::TribeRelationshipManager();
    int st = *(int*)((char*)trig + 0x2c);
    if (st == 1 || st == 2) return;
    Label_s00b6_94a0* e = (Label_s00b6_94a0*)sFindOrCreateUI((int*)o, FUN_00b67c70((Obj*)o), g_neg1);
    if (!e) return;
    if (layoutId) {
        void* win = ((cSPUILayoutManager*)((void*)SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(layoutId);
        if (win)
            ((cSPUILayout*)e->p50)->SetParentWin((EA::UTFWin::IWindow*)win, 1, 0x5b598fa);
    }
    e->f44 = g_11f;
    e->f48 = x;
    e->f4c = y;
}

struct il2c_vc0_s00b69b30 {
    virtual int s0();
};
struct il2c_vc1_s00b69b30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00b69b30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28(float, float);
};
extern "C" unsigned char g_01687348[];
extern "C" int __cdecl FUN_00b687d0(...);
struct C_00b72210_s00b69b30 { int FUN_00b72210(unsigned int); };
// @ 0x00b69b30
void FUN_00b69b30(int handle, IV_s00b6_94a0* widget, int sel)
{
    int t1007, t1010, t1012, t1025;
    t1007 = (int)(S2_00b68aa0*)((cObjectPool*)((C_00b72210_s00b69b30*)(int)(*(int*)g_01687348)))->At((unsigned int)((unsigned int)FindOrCreate_00b687d0((int *)handle)));
    t1010 = t1007;
    if (t1010 != 0) {
        if (*(int*)((char*)t1010 + 288) == 0) {
            t1012 = *(volatile int*)((char*)t1010 + 288);
            if ((int)widget != t1012) {
                if ((int)widget != 0) {
                    t1007 = (int)((il2c_vc0_s00b69b30*)widget)->s0();
                }
                *(int*)((char*)t1010 + 288) = (int)widget;
                if (t1012 != 0) {
                    t1007 = (int)((il2c_vc1_s00b69b30*)t1012)->s1();
                }
            }
            t1025 = *(int*)((char*)t1010 + 288);
            if (t1025 != 0) {
                t1007 = (int)((il2c_vc2_s00b69b30*)t1025)->s28((float)((float)(20000.0f)), (float)((float)(20000.0f)));
            }
        }
        *(int*)((char*)t1010 + 296) = (int)sel;
        *(int*)((char*)t1010 + 292) = 0;
    }
}

// @ 0x00b69bd0
static Vec2* FUN_00b69bd0(Vec2* result, const Vec2* a, const Vec2* pt)
{
    Vec2* __restrict r = result;
    r->x = a->x;
    r->y = a->y;
    Vec2 p;
    p.x = pt->x;
    p.y = pt->y;
    Vector4 area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)(&area));
    if (r->y > p.y) {
        Vec2 tmp;
        tmp.x = r->x;
        tmp.y = r->y;
        *r = p;
        p = tmp;
    }
    float dx = r->x - p.x;
    if (fabsf(dx) < g_eps) {
        r->y = 0.0f;
    } else {
        float dy = r->y - p.y;
        if (fabsf(dy) > g_eps) {
            float slope = dy / dx;
            r->x = (0.0f - r->y) / slope + r->x;
            r->y = 0.0f;
            if (r->x < 0.0f) {
                r->y = (0.0f - r->x) * slope;
                r->x = 0.0f;
            } else if (r->x > area.z) {
                r->y = (area.z - r->x) * slope;
                r->x = area.z;
            }
        }
    }
    return r;
}

static __forceinline void TransformPoint_00b69cf0(Vec3& r, const Matrix_00b67dc0& m, const Vec3& v)
{
	const float x = v.x, y = v.y, z = v.z;
	float sx = z * m.zAxis.x;
	sx += y * m.yAxis.x;
	sx += x * m.xAxis.x;
	r.x = sx + m.wAxis.x;
	float sy = x * m.xAxis.y;
	sy += z * m.zAxis.y;
	sy += y * m.yAxis.y;
	r.y = sy + m.wAxis.y;
	float sz = x * m.xAxis.z;
	sz += z * m.zAxis.z;
	sz += y * m.yAxis.z;
	r.z = sz + m.wAxis.z;
}

static __forceinline bool ProjectToViewport_00b69cf0(const Vec3* in, Vec2* out)
{
	App_s00b6_77e0* app = (App_s00b6_77e0*)((void*)SP::App());
	Camera* cam = (Camera*)app->vt->m58(app);
	const Vec3 point = MakeVec3_00b67dc0(in->x, in->y, in->z);
	Vec3 clip;
	TransformPoint_00b69cf0(clip, ((const Viewer_00b67dc0*)cam)->mTransform, point);
	float w = clip.z * DAT_01687948;
	w += clip.y * DAT_01687944;
	w += clip.x * DAT_01687940;
	if (w < 0.0f)
		return false;

	Vec3 p;
	cam->Transform((Vec2*)&p, in);
	out->x = p.x;
	out->y = p.y;
	return p.x <= 1.0f && p.x >= -1.0f && p.y <= 1.0f && p.y >= -1.0f;
}

// @ 0x00b69cf0
static bool FUN_00b69cf0(IV_s00b6_94a0* ctx, Vec2* pOut, Vec2* pOut2)
{
    if (ctx->CtxE30()) return false;
    float h;
    {
        float r[6] = { g_neg05, g_neg05, 0.0f, g_half, g_half, gkOne };
        unsigned flags = *(unsigned*)((char*)ctx + 0x50);
        const bool ownBox = !(flags & 0x10) || (flags & 0x20);
        float* pv = ownBox ? (float*)((void*(__thiscall*)(IV_s00b6_94a0*))VT(ctx, 0x68))(ctx) : r;
        h = pv[5];
    }

    const Vec3* world = (const Vec3*)((void*(__thiscall*)(IV_s00b6_94a0*))VT(ctx, 0x2c))(ctx);
    const Axis_00b69cf0 d(*world);
    const Axis_00b69cf0 dir = Normalized_00b69cf0(d);
    Vec3 pos;
    RadialPoint_00b69cf0(pos, dir, h, d);

    Vec2 cur;
    Vec2 screen;
    bool vis = FUN_00b67dc0(&pos, &cur);
    const bool topVisible = vis;
    const float step = h * 0.14285715f;
    h -= step;
    while (!vis && h > 0.0f) {
        RadialPoint_00b69cf0(pos, dir, h, d);
        vis = ProjectToViewport_00b69cf0(&pos, &cur);
        h -= step;
    }
    if (vis) {
        Vec2 window;
        ViewportToWindow_00b69cf0(window, cur);
        *pOut = window;
        if (pOut2)
            *pOut2 = window;
        if (!topVisible) {
            Vec3 lower;
            RadialPoint_00b69cf0(lower, dir, h, d);
            if (FUN_00b67dc0(&lower, &screen)) {
                ViewportToWindow_00b69cf0(cur, screen);
                Vec2 edge;
                *pOut = *FUN_00b69bd0(&edge, pOut, &cur);
            }
        }
        if (pOut2) {
            Vec3 base;
            RadialPoint_00b69cf0(base, dir, step, d);
            if (FUN_00b67dc0(&base, &cur)) {
                Vec2 window;
                ViewportToWindow_00b69cf0(window, cur);
                *pOut2 = window;
            }
        }
    }
    return vis;
}

// @ 0x00b6a200
bool FUN_00b6a200(IV_s00b6_94a0* o, Vec2* out)
{
    IV_s00b6_94a0* c;
    if (o)
        c = (IV_s00b6_94a0*)((void*(__thiscall*)(IV_s00b6_94a0*, uint32_t))VT(o, 0xc))(o, 0xb033b403);
    else
        c = 0;
    if (!GetUniverseContext()) {
        char* p = c ? (char*)c + 0x34 : 0;
        if (SP::GetCurrentGameMode() == 0x1654c10)
            return FUN_00b69cf0((IV_s00b6_94a0*)p, out, 0);
        return FUN_00b67ef0((Obj*)p, (Vec2*)out, 0);
    }
    char* s = (char*)c + 0x34;
    float h = *(float*)((char*)((void*(__thiscall*)(char*))VT(s, 0x68))(s) + 0x14) * g_09f;
    Vec3* d = (Vec3*)((void*(__thiscall*)(char*))VT(s, 0x2c))(s);
    const Vec3 center = MakeVec3_00b67dc0(d->x, d->y, d->z);
    const Vec3 offset = MakeVec3_00b67dc0(kDir.x * h, kDir.y * h, kDir.z * h);
    Vec3 pos;
    SetVec3_00b67dc0(pos, offset.x + center.x, offset.y + center.y, offset.z + center.z);
    void* app = ((void*)SP::App());
    char* cam = (char*)((void*(__thiscall*)(void*))VT(app, 0x58))(app);
    Vec3 q;
    ((Camera*)cam)->Transform((Vec2*)&q, &pos);
    Vec3 clip;
    TransformPoint_00b67dc0(clip, ((const Viewer_00b67dc0*)cam)->mTransform, pos);
    const float w = clip.y * g_1687944 + clip.x * g_1687940 + clip.z * g_1687948;
    if (w < 0.0f) return false;
    Vector4 area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)(&area));
    const float x = ((q.x + 1.0f) * area.z) * 0.5f;
    const float y = ((1.0f - q.y) * area.w) * 0.5f;
    out->x = x;
    out->y = y;
    return true;
}

// @ 0x00b6a420
bool FUN_00b6a420(Obj_s00b6_a420* obj, float* p2, float* p3)
{
    int t = (int)obj->GetType();
    switch (t) {
    case 0x3a25119:
    case 0x137e8e0:
    case 0xee02c7:
    case 0xd0036e08:
    case 0x116d858:
    case 0x1b92b27:
    case 0x175cdc9:
    case 0x1a55e4d:
    case 0x2a8fe3c:
    case 0xecade42:
    case 0x629baec:
    case 0x436f315:
    case 0x4e3faaf:
    case 0x70704db:
    case 0x4f176642:
    case 0xff10521:
    case 0x1007ae63:
    case 0x4f396a66:
        break;
    case 0xb033b403:
        return FUN_00b6a200((IV_s00b6_94a0*)obj, (Vec2*)p2);
    default:
        return false;
    }
    IV_s00b6_94a0* c = (IV_s00b6_94a0*)obj->Cast(0x1186577);
    if (SP::GetCurrentGameMode() == 0x1654c10)
        return FUN_00b69cf0(c, (Vec2*)p2, (Vec2*)p3);
    return FUN_00b67ef0((Obj*)c, (Vec2*)p2, (Vec2*)p3);
}

// @ 0x00b6a530
void FUN_00b6a530(void)
{
    Mgr* mem = (Mgr*)operator new[](0x58, "Simulator", 0, 0, 0, 0);
    Mgr* p;
    if (mem) {
        FUN_00743b50((void**)mem);
        mem->sw.Init(0, 0);
        p = mem;
    } else {
        p = 0;
    }
    g_pMgr = p;
    ((cObjectPool*)p)->Init(0x130, 0x20);
    struct FiveInts { int a, b, c, d, e; };
    *(FiveInts*)&g_pMgr->g1c = *(FiveInts*)gLabelMgrDefaults;
    g_pMgr->b30 = 1;
    Stopwatch tmp;
    Stopwatch* src = tmp.Init(4, 0);
    Stopwatch* dst = &g_pMgr->sw;
    dst->mnUnits = src->mnUnits;
    dst->mnStart = src->mnStart;
    dst->mnTotal = src->mnTotal;
    dst->mfCoeff = src->mfCoeff;
    g_pMgr->f50 = -1;
}

struct il2c_fr0_s00b6a610 {
    float v_l24;
    float v_l20;
    int v_l16[4];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00b6a610
__declspec(noinline) void FUN_00b6a610(Label* p)
{
    float t1000;
    int t1002;
    float t1003, t1005;
    int t1012;
    float t1015, t1016, t1017, t1018;
    int t1019, t1021, t1023, t1024, t1025, t1026;
    il2c_fr0_s00b6a610 fr0;
    t1000 = 3.402823466e38f;
    t1002 = (int)p;
    t1003 = *(float*)((char*)t1002 + 72);
    if (!(t1003 == t1000)) {
        t1005 = *(float*)((char*)t1002 + 76);
        if (!(t1005 == t1000)) {
            *(float*)((char*)t1002 + 12) = t1003;
            *(float*)((char*)t1002 + 16) = t1005;
            _ReadWriteBarrier();
            fr0.v_l24 = *(float*)((char*)t1002 + 12);
            *(int*)((char*)t1002 + 20) = *(int*)((char*)t1002 + 12);
            *(int*)((char*)t1002 + 24) = *(int*)((char*)t1002 + 16);
            fr0.v_l20 = *(float*)((char*)t1002 + 16);
            t1012 = (int)SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)((int)&fr0.v_l16));
            t1015 = fr0.v_l24;
            if (t1015 >= (float)*(float*)t1012 && (t1016 = fr0.v_l20, t1016 >= (float)*(float*)((char*)t1012 + 4)) && (t1017 = *(float*)((char*)t1012 + 8), t1017 > t1015) && (t1018 = *(float*)((char*)t1012 + 12), t1018 > t1016)) {
                t1019 = 1;
            } else {
                t1019 = 0;
            }
            *(unsigned char*)((char*)t1002 + 8) = (unsigned char)((unsigned char)t1019);
            return;
        }
    }
    t1023 = *(int*)((char*)t1002 + 4);
    t1024 = t1002 + 20;
    t1025 = t1002 + 12;
    t1026 = (int)((int(__cdecl*)(...))&FUN_00b6a420)((unsigned int)t1023, (unsigned int)t1025, (unsigned int)t1024);
    *(unsigned char*)((char*)t1002 + 8) = (unsigned char)((unsigned char)t1026);
    return;
}

// @ 0x00b6a6e0  (thiscall; returns +0x14 of the map node at +0x08)
struct FeedbackNode_s00b6a6e0 { char pad[0x14]; uint32_t mValue; };
struct Iterator_s00b6a6e0 { void* node; };
struct FeedbackMap_s00b6a6e0 {
    Iterator_s00b6a6e0* find(Iterator_s00b6a6e0* out, const uint32_t* key);   // 0x00e5c780
};
struct FeedbackMgr_s00b6a6e0 {
    char pad00[8];
    FeedbackMap_s00b6a6e0 map;                                      // +0x08
    uint32_t GetEvent(uint32_t key);
};
uint32_t FeedbackMgr_s00b6a6e0::GetEvent(uint32_t key)
{
    Iterator_s00b6a6e0 it;
    Iterator_s00b6a6e0* r = map.find(&it, &key);
    return *(uint32_t*)((char*)r->node + 0x14);
}

// @ 0x00b6a700
struct Glyph_s00b6a700 { char pad[4]; void* a; void* b; void* c; };
Glyph_s00b6a700* __fastcall FUN_00b6a700(Glyph_s00b6a700* p)
{
    void* c = gEmptyString16;
    p->a = c;
    p->b = c;
    p->c = gEmptyString16 + 1;
    return p;
}

// @ 0x00b6a720
// the talking creature seen from the label: its owner carries the flag that picks the other set of images
struct SpeakerOwner { char pad00[0x190]; bool mAlternate; };          // +0x190
struct Speaker {
    char pad00[0x128];
    SpeakerOwner* mpOwner;                                            // +0x128
};
static __forceinline bool IsAlternate(Obj_s00b6_a420* object)
{
    if (object && ((int(__thiscall*)(void*))VT(object, 0x20))(object) == 0x52aa6122) {
        SpeakerOwner* owner = ((Speaker*)object)->mpOwner;
        if (owner)
            return owner->mAlternate;
    }
    return false;
}
static __declspec(noinline) void FUN_00b6a720(Label* l, const Vec2* pos, char show, const wchar_t* name, const Vec3* color, int level, int number)
{
    ((LabelWindow*)l->p54)->SetLocation(pos->x, pos->y - 10.0f);
    if (!show) {
        ((LabelWindow*)l->p54)->SetFlag(1, false);
        return;
    }
    SetWindowAlpha((LabelWindow*)l->p54, l->f38);
    SetWindowAlpha((LabelWindow*)l->p58, l->f44);
    LabelWindow* caption = (LabelWindow*)l->p5c;
    if (caption)
        caption->SetCaption(name);
    FUN_00b67440(1.0f, color, l->p60);
    if (l->p70 && !l->b34) {
        FUN_00b693b0((IV*)l->p64, l->p70, l->f1c, 1.0f);
        FUN_00b693b0((IV*)l->p68, l->p70, l->f30, l->f2c);
        FUN_00b693b0((IV*)l->p6c, l->p70, l->f28, l->f24);
    }
    SP::eGameMode mode = SP::GetCurrentGameMode();
    int index = -1;
    if (mode == SP::kCreatureMode || mode == 0x1654c10) {
        index = FUN_00b67530(level, IsAlternate(l->mpObj));
    } else if (mode == SP::kTribeMode || mode == SP::kSpaceMode) {
        index = FUN_00b674d0(level);
    }
    SetWindowImage((LabelWindow*)l->p90, index);
    if (l->p74) {
        wchar_t text[32];
        SetNumberString(number, text, 32);
        ((LabelWindow*)l->p74)->SetCaption(text);
    }
}

// the "3 / 10" caption: a wide eastl string that starts at the shared empty string
struct LabelText : eastl::string16 {
    __forceinline LabelText()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    LabelText& operator+=(const wchar_t* p);   // 0x00599bb0
    __forceinline ~LabelText()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct LabelColor : Vec3 {
    __forceinline LabelColor(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline LabelColor(const LabelColor& v) { x = v.x; y = v.y; z = v.z; }
};
// FUN_00b6a970 as retail inlines it into the other label updates
static __forceinline bool UpdateLabel(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, LabelColor col, int a, int b, float dt)
{
    if (!FUN_00b69010(x, dt, (Obj_s00b6_8720*)e)) {
        FUN_00b686a0((int*)e->mpObj0);
        return false;
    }
    FUN_00b6a720(e, pos, flag, name, &col, a, b);
    return true;
}

// the tribe interface 0xee02c7 seen from the tribe label: only its second base is used
struct TribeView_s00b6_adf0 { char pad00[0x34]; void* mSpatial; };   // +0x34
static __forceinline CommunityEditor_s00d0_9660* TribeEditor()
{
    void* tribe = SP::TribeModeStrategy();
    return (CommunityEditor_s00d0_9660*)((TribeStrategy*(__thiscall*)(void*))VT(tribe, 0x70))(tribe)->m5c;
}

// @ 0x00b6a970
static __declspec(noinline) bool FUN_00b6a970(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, LabelColor col, int a, int b, float dt)
{
    if (!FUN_00b69010(x, dt, (Obj_s00b6_8720*)e)) {
        FUN_00b686a0((int*)e->mpObj0);
        return false;
    }
    FUN_00b6a720(e, pos, flag, name, &col, a, b);
    return true;
}
// stand-in caller: ProcessLabelEvents (0x00b6d3c0) calls it under its LColor spelling, so nothing else here would keep the static copy
bool Keep_FUN_00b6a970(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, LabelColor col, int a, int b, float dt)
{
    return FUN_00b6a970(e, flag, pos, x, name, col, a, b, dt);
}

// @ 0x00b6a9d0
void FUN_00b6a9d0(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, const Vec3& v, int a, int b, int c, float dt)
{
    int m = FUN_00b675a0(a);
    IV* w = e->p94;
    IV* q = w ? (IV*)(((void*(__thiscall*)(IV*, uint32_t))VT(w, 0x0c))(w, 0xeeee8218)) : 0;
    if (m == -1) {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 0);
    } else {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 1);
        ((void(__thiscall*)(IV*, int))VT(w, 0x14))(w, m);
    }
    IV* w2 = e->p98;
    IV* q2 = w2 ? (IV*)(((void*(__thiscall*)(IV*, uint32_t))VT(w2, 0x0c))(w2, 0xeeee8218)) : 0;
    ((void(__thiscall*)(IV*, int, int))VT(q2, 0x7c))(q2, 1, 1);
    ((void(__thiscall*)(IV*, int))VT(w2, 0x14))(w2, 0);
    UpdateLabel(e, flag, pos, x, name, v, b, c, dt);
}

// @ 0x00b6aae0
void FUN_00b6aae0(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, const Vec3& v, int a, int b, int c, int d, float dt)
{
    int m = FUN_00b675a0(a);
    IV* w = e->p9c;
    IV* q = w ? (IV*)(((void*(__thiscall*)(IV*, uint32_t))VT(w, 0x0c))(w, 0xeeee8218)) : 0;
    if (m == -1) {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 0);
    } else {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 1);
        ((void(__thiscall*)(IV*, int))VT(w, 0x14))(w, m);
    }
    UpdateLabel(e, flag, pos, x, name, v, b, c, dt);
}

// @ 0x00b6abc0
void FUN_00b6abc0(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, const Vec3& v, int a, int b, float f1, float f2, int c, int d, float dt)
{
    int m = ModeFromValue(a);
    IV* w = e->p9c;
    IV* q = w ? (IV*)(((void*(__thiscall*)(IV*, uint32_t))VT(w, 0x0c))(w, 0xeeee8218)) : 0;
    if (m == -1) {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 0);
    } else {
        ((void(__thiscall*)(IV*, int, int))VT(q, 0x7c))(q, 1, 1);
        ((void(__thiscall*)(IV*, int))VT(w, 0x14))(w, m);
    }
    wchar_t buf[64];
    SetNumberString(SseTruncToInt(f1), buf, 0x40);
    ((void(__thiscall*)(IV*, const wchar_t*))VT(e->p7c, 0x80))(e->p7c, buf);
    SetNumberString(SseTruncToInt(f2), buf, 0x40);
    ((void(__thiscall*)(IV*, const wchar_t*))VT(e->p84, 0x80))(e->p84, buf);

    int m2 = ModeFromValue(a);
    IV* w80 = e->p80;
    IV* q80 = w80 ? (IV*)(((void*(__thiscall*)(IV*, uint32_t))VT(w80, 0x0c))(w80, 0xeeee8218)) : 0;
    if (m2 == -1) {
        ((void(__thiscall*)(IV*, int, int))VT(q80, 0x7c))(q80, 1, 0);
    } else {
        ((void(__thiscall*)(IV*, int, int))VT(q80, 0x7c))(q80, 1, 1);
        ((void(__thiscall*)(IV*, int))VT(w80, 0x14))(w80, m2);
    }
    ((void(__thiscall*)(IV*, int, int))VT(e->p88, 0x7c))(e->p88, 1, 1);
    UpdateLabel(e, flag, pos, x, name, v, c, d, dt);
}

// @ 0x00b6adf0
void FUN_00b6adf0(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, const Vec3& v, int a, int b, int c, int d, float dt)
{
    LabelText text;
    text.sprintf(L"%d / %d", b, c);
    ((void(__thiscall*)(IV*, const wchar_t*))VT(e->pA8, 0x80))(e->pA8, text.c_str());

    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        Obj_s00b6_a420* o = e->mpObj;
        TribeView_s00b6_adf0* t = o ? (TribeView_s00b6_adf0*)o->Cast(0xee02c7) : 0;
        bool show = ((bool(__thiscall*)(void*))VT(&t->mSpatial, 0x58))(&t->mSpatial) && !TribeEditor()->IsActive();
        if (show) {
            cSPUILayout* layout = e->p50;
            IV* win = (IV*)layout->FindWindowByID(0x625cd52, true);
            if (win) {
                ((void(__thiscall*)(IV*, int, bool))VT(win, 0x7c))(win, 2, ((TribeModeObj*)SP::TribeModeStrategy())->FUN_00cd5750());
                LabelText tip;
                SP::cString s1(0xc0152a6d, 0x65fc366, 0);
                tip += s1.c_str();
                TribeObj* tribe = (TribeObj*)((SP::cGameNounManager*)((void*)SP::NounManager()))->GetPlayerTribe();
                if (tribe) {
                    float value = gTokenValue;
                    int cost = SseTruncToInt(value);
                    if (((int(__thiscall*)(TribeObj*))VT(tribe, 0xa4))(tribe) < cost) {
                        SP::cString s2(0xc0152a6d, 0x65fc367, 0);
                        tip += s2.c_str();
                    } else if (((cTribe*)tribe)->FUN_00c8f3a0() >= (unsigned int)Tribe_GetMaxPopulation((Tribe*)tribe)) {
                        if (tribe->FUN_00a1ad10() < 2) {
                            SP::cString s3(0xc0152a6d, 0x65fc368, 0);
                            tip += s3.c_str();
                        } else {
                            SP::cString s3(0xc0152a6d, 0x65fc369, 0);
                            tip += s3.c_str();
                        }
                    }
                }
                SetTooltipText((UIWindowInterface*)win, tip.c_str(), (void*)-1, 1);
            }
        }
        ((void(__thiscall*)(IV*, int, bool))VT(e->pAc, 0x7c))(e->pAc, 1, show);
    }
    UpdateLabel(e, flag, pos, x, name, v, a, d, dt);
}

// @ 0x00b6b0a0
void FUN_00b6b0a0(Label* e, int flag, const Vec2* pos, float x, const wchar_t* name, const Vec3& v, int a, int b, int c, float dt)
{
    LabelText text;
    text.sprintf(L"%d / %d", b, c);
    ((void(__thiscall*)(IV*, const wchar_t*))VT(e->pA8, 0x80))(e->pA8, text.c_str());
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        Obj_s00b6_a420* o = (Obj_s00b6_a420*)e->mpObj;
        if (o)
            ((void(__thiscall*)(Obj_s00b6_a420*))VT(o, 0x20))(o);
    }
    UpdateLabel(e, flag, pos, x, name, v, a, 0, dt);
}

// the text pointer survives these calls in a register
template<> __declspec(noalias) eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t*, const wchar_t*);   // SPGonzago/SPCinematicManager.cpp
int __fastcall FUN_00bd8960(cCity* city, void*);                                // 0x00bd8960

// the tooltip's string
struct ChargeText_s00b6_b1a0 : eastl::string16 {
    __forceinline ChargeText_s00b6_b1a0()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    __forceinline void operator=(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        assign(text, text + (end - text));
    }
    __forceinline ~ChargeText_s00b6_b1a0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct CaptionText_s00b6_b1a0 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; u32 mAllocator; };   // a cWString, released by hand
struct PropRef_s00b6_b1a0 {                              // EA::AutoRefCount of a property list
    cProp* mpObject;
    PropRef_s00b6_b1a0() : mpObject(0) {}
    __forceinline ~PropRef_s00b6_b1a0() { if (mpObject) mpObject->p04(); }
    __forceinline cProp** AsPPTypeParam()
    {
        if (mpObject) {
            cProp* const old = mpObject;
            mpObject = 0;
            old->p04();
        }
        return &mpObject;
    }
};

static __forceinline cUIWindow* FindWindow_s00b6_b1a0(cSPUILayout* layout, u32 id) { return (cUIWindow*)layout->FindWindowByID(id, true); }

// Shows the city's charge as the tooltip text and sets its two rows of five bars, the caption and the colour swatch.
// @ 0x00b6b1a0
void FUN_00b6b1a0(cConvSelf* self, cConvTarget* city)
{
    ChargeText_s00b6_b1a0 text;
    if (city) {
        wchar_t buffer[40];
        const int charge = ((int (__fastcall*)(cCity*))FUN_00bd8960)((cCity*)city);
        buffer[0] = 0;
        SetNumberString(charge, buffer, 40);
        text = buffer;

        const int difference = city->m668 - city->m66c;
        for (int i = 0; i < 5; ++i) {
            cSPUILayout* const layout = (cSPUILayout*)self->mLayout;
            cUIWindow* const bar = ((cUIWindow*)layout->FindWindowByID(0x4fe1aa0 + i, true))->w0c(0x10edf11);
            if (bar) {
                float value = 0.0f;
                if (difference > 0) {
                    if (i < difference)
                        value = 100.0f;
                } else if (difference < 0) {
                    if (i < -difference)
                        value = 50.0f;
                }
                bar->w04(value);
            }
        }

        cUIWindow* const caption = FindWindow_s00b6_b1a0((cSPUILayout*)self->mLayout, 0x2cf2f74);
        if (caption) {
            ((cCivRefTable*)gToolGate)->SetField0C((SP::cCivilization_s00cf_e160*)city);
            SP::cString name;
            name.Load(0xdc351566, 0x68c71fb, 0);
            const wchar_t* const source = name.c_str();
            CaptionText_s00b6_b1a0 copy;
            copy.mpBegin = 0;
            copy.mpEnd = 0;
            copy.mpCapacity = 0;
            ((cWString*)&copy)->RangeInitialize(source);
            wchar_t* const captionText = copy.mpBegin;
            caption->w80(captionText);
            if (copy.mpCapacity - captionText > 1 && captionText)
                operator delete[](captionText);
        }

        cUIWindow* const swatch = FindWindow_s00b6_b1a0((cSPUILayout*)self->mLayout, 0x68da668);
        if (swatch) {
            u32 color = 0xffffffff;
            if (SP::GetActivePlanet()) {
                PropRef_s00b6_b1a0 properties;
                cPlanet* const planet = ((cLivingUniverse*)SP::GetActivePlanet())->mActivePlanet;
                if (planet) {
                    ((cPropertyManager*)SP::PropertyManager())->q2c(((cPropSetter*)&((SP::cPlanetRecord*)planet)->GetSpiceGenerated())->mPtr,
                                                                    0x34d97fa, properties.AsPPTypeParam());
                    cPropDesc* property;
                    if (properties.mpObject && properties.mpObject->p24(0x58cbb75, &property) && property->mType == 10)
                        color = *((EA::Variant*)property)->GetUint32();
                }
            }
            swatch->w5c(color | 0xff000000);
        }

        const int turrets = ((cCity_s00bd_91e0*)city)->CountEmptyTurrets();
        for (int i = 0; i < 5; ++i) {
            cSPUILayout* const layout = (cSPUILayout*)self->mLayout;
            cUIWindow* const bar = ((cUIWindow*)layout->FindWindowByID(0x4fe38f0 + i, true))->w0c(0x10edf11);
            if (bar) {
                float value = 0.0f;
                if (i < turrets)
                    value = 100.0f;
                bar->w04(value);
            }
        }
    }
    self->mWnd->w80(text.mpBegin);
}

// @ 0x00b6b810
extern "C" EStr* FUN_00b6b810(EStr* result, void* obj) throw(...)
{
    cCreature* creature = obj ? (cCreature*)((cObjBase*)obj)->b0c(0x4f176642) : 0;

    const WString& mName = creature->mName;
    cTextToken_s00b6_b810 token(0xcb37547d);
    if (&mName != &token.mText)
        token.mText.assign(mName.mBegin, mName.mEnd);

    if (creature->IsLeader()) {
        SP::cString s(0xf71fa311, 0x4bd540b, mName.mBegin);
        cTextObj* t = StatusDisplay()->r20();
        t->v30(&s, &token.mId, 1);
        result->Construct(s.c_str());
        return result;
    } else if (creature->FUN_00c0b770() == 0) {
        token.mId = 0xcaa303ac;
        SP::cString s(0xad56080c, 0xb32fe522, L"~Baby");
        cTextObj* t = StatusDisplay()->r20();
        t->v30(&s, &token.mId, 1);
        result->Construct(s.c_str());
        return result;
    } else {
        u32 sub;
        switch (creature->FUN_00c22dc0()) {
        case 1: sub = 0x567d1d3; break;
        case 2: sub = 0x567d1d2; break;
        case 3: sub = 0x567d1d1; break;
        case 4: sub = 0x567d1d6; break;
        case 5: sub = 0x567d1d7; break;
        case 6: sub = 0x567d1d8; break;
        case 7: sub = 0x567d1d5; break;
        case 8: sub = 0x567d1d4; break;
        case 9: sub = 0x567d1d0; break;
        default:
            result->Construct(mName.mBegin);
            return result;
        }

        SP::cString s(0xf71fa311, sub, mName.mBegin);
        cTextObj* t = StatusDisplay()->r20();
        t->v30(&s, &token.mId, 1);
        result->Construct(s.c_str());
        return result;
    }
}

// @ 0x00b6ba50
extern "C" EStr* FUN_00b6ba50(EStr* result, void* obj) throw(...)
{
    if (obj != 0) {
        cConvInfo* info = (cConvInfo*)((cObjBase*)obj)->b0c(0x4e3faaf);
        if (info != 0) {
            u32 id = info->mId;
            SP::cString s;
            if (s.Load(0x2db6dad3, id, 0)) {
                result->Construct((unsigned short const*)(s.c_str()));
                return result;
            }
        }
    }

    result->m10    = (wchar_t*)((char*)result + 0x14);
    wchar_t* base  = result->m10;
    _ReadWriteBarrier();
    result->mCap   = base + 0x20;
    result->mEnd   = base;
    result->mBegin = base;
    base[0]        = 0;
    result->Init(kEmptyString16, kEmptyString16);
    return result;
}

// @ 0x00b6baf0
extern "C" cVar ResolveVar(VObj* obj) throw(...)
{
    if (SP::GetCurrentGameMode() == 0x1654c10)
    {
        Rec* rec = ((Globals*)gpGlobalUI)->m74->Find(obj);
        Str12 v;
        if (rec && rec->Get(&v))
            return cVar(v.mpBegin);
    }

    int key = 0;
    int kind = 0;
    switch (obj->GetVarID())
    {
        case 0xd0036e08:
            return FUN_00b6b4c0(obj);

        case 0xb033b403:
        {
            VObj* p = FUN_00b67740(obj);
            Civ* e = (Civ*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(p->GetID());
            if (e)
                return cVar(*e->GetNamePtr());
            SP::cString s;
            if (((Creature*)p)->m714 == 0xb && s.Load(0x2db6dad3, 0x6749c10, 0))
                return cVar(s.c_str());
            if (s.Load(0x2db6dad3, 0x678cddf, 0))
                return cVar(s.c_str());
            return cVar(kEmptyString16);
        }

        case 0xee9b2232:
        {
            Named* x = (Named*)FUN_00ac86d0(obj);
            if (x)
                return cVar(x->sub.GetName());
            break;
        }

        case 0xee02c7:
        {
            Named* x = ((VObj*)FUN_00b676e0((VObj*)obj))->GetNamed();
            if (x)
                return cVar(x->sub.GetName());
            break;
        }

        case 0x116d858:
        {
            VObj* a = obj->Cast(0x116d858);
            TableRow* r = LookupRow(a->GetIndex());
            return cVar(r->str.c_str());
        }

        case 0x137e8e0:
        {
            Named* n = (Named*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(obj->GetID());
            obj->Cast(0x137e8e0);
            if (n)
                return cVar(n->sub.GetName());
            return cVar(kEmptyString16);
        }

        case 0x1a55e4d:
            kind = 3;
            break;

        case 0x1b92b27:
        {
            Creature* c = FUN_00b1fc00(obj);
            if (!c)
                break;
            Herd* h = c->m128;
            if (!h)
                break;
            if (h->ma4 == ((Species*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile()))
            {
                uint32_t k;
                if (((Terrain*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Check(0x514a219, &k))
                {
                    Herd* const own = (Herd*)GetDesiredAvatarHerd(false);
                    if (c->m128 == own)
                        return cVar(SP::cString(0xad56080c, 0x658f2d1, L"~New Nest").c_str());
                    if (c->m128->b84)
                        return cVar(SP::cString(0xad56080c, 0x658f2d2, L"~Old Nest").c_str());
                }
                else if (c->m128->b84)
                    return cVar(SP::cString(0xad56080c, 0x658f2d0, L"~Home Nest").c_str());
            }
            if (!(c->b124 & 1))
                return cVar(SP::cString(0xad56080c, 0x658f2d3, L"~Unknown Species").c_str());
            return cVar(c->m128->ma4->mpName);
        }

        case 0x436f315:
            kind = 1;
            break;

        case 0x4e3faaf:
            return ResolveB6BA50(obj);

        case 0x70704db:
        {
            VObj* p = FUN_00b67720(obj);
            if (!p)
                break;
            return cVar(p->GetText());
        }

        case 0xff10521:
            kind = 2;
            break;

        case 0xecade42:
            key = 8;
            break;

        case 0x1007ae63:
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
            {
                VObj* a = obj->Cast(0x1007ae63);
                if (a)
                    return cVar(((Named*)a->Get84())->sub.GetName());
                key = 0xc;
            }
            else
                key = 6;
            break;

        case 0x4f176642:
            return ResolveB6B810(obj);

        case 0x4f396a66:
        {
            Named* x = FUN_00ac80d0_00ac80d0(obj, 0x18c6d19);
            if (x)
                return cVar(x->sub.GetName());
            break;
        }

        default:
            return cVar(kEmptyString16);
    }

    if (kind == 1)
        key = 0xa;
    else if (kind == 2)
        key = 7;
    else if (kind == 3)
        key = 9;
    else if (key == 0)
        return cVar(kEmptyString16);

    VObj* bld = obj->Cast(0xe9cb8ba);
    VObj* oth = obj->Cast(0x436f315);
    const int mode = SP::GetCurrentGameMode();
    TableOwner* t = 0;
    bool noCiv = false;
    if (mode == 0x1654c04 || (mode == SP::kSpaceMode && !GetUniverseContext() && ((Planet*)SP::GetActivePlanet())->GetState() == 4))
    {
        Civ* civ = 0;
        if (bld)
            civ = (Civ*)((cCity*)bld->Get84())->GetCivilization();
        else if (oth)
            civ = (Civ*)((cCity*)((cCreatureLike_s00bc_e5c0*)oth)->GetCommunity())->GetCivilization();
        noCiv = civ == 0;
        t = civ ? civ->Cast(0x5593a1a) : 0;
    }
    else if (mode == SP::kSpaceMode)
    {
        int id = -1;
        if (bld)
            id = bld->GetID();
        else if (oth)
            id = oth->GetID();
        Civ* civ = (Civ*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
        noCiv = civ == 0;
        t = civ ? civ->Cast(0x5593a1a) : 0;
    }
    const wchar_t* text;
    if (noCiv)
        text = kEmptyString16;
    else
        text = t->map.find((const uint32_t&)key).node->value;
    return cVar(text);
}

// @ 0x00b6c180
__declspec(noinline) static void CleanupUICtx(int key)
{
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Get(key));
    if (!pCtx)
        return;
    if (!pCtx->mLayout)
        return;

    ((cSPUILayout*)pCtx->mLayout)->Shutdown(1);

    cSPUILayout_s00b6_baf0* pLayout = pCtx->mLayout;
    if (pLayout)
    {
        pCtx->mLayout = 0;
        pLayout->Release();
    }
    UIPtrVector& windows = pCtx->mWindows;
    windows.erase(windows.mpBegin, windows.mpEnd);
}

// @ 0x00b6c200
__declspec(noinline) void RemoveUICtx(int key)
{
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Get(key));
    if (!pCtx)
        return;

    RemoveUISlot(key);
    CleanupUICtx(key);

    UICtx* pRefCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Get(key));
    if (pRefCtx && pRefCtx->mRef)
        ReleaseRefSlot(pRefCtx->mRef);

    if (pCtx->mObj)
    {
        VObj* pObj = pCtx->mObj;
        pCtx->mObj = 0;
        pObj->s01();
    }

    ((cObjectPool*)gUIMgr)->Free(key);
}

// @ 0x00b6c280
void RefreshUITooltips()
{
    if (!gUIMgr)
        return;

    int key = gUIMgr->CurrentKey();
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Next((int*)&key));
    while (pCtx)
    {
        RemoveUICtx(pCtx->mID);
        pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Next((int*)&key));
    }
}

// @ 0x00b6c2d0
__declspec(noinline) static UICtx* ShowHealthBar(int key)
{
    int slotKey = FindOrCreate_00b687d0((int*)key);
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->At(slotKey));

    if (!pCtx->mLayout)
    {
        void* pMem = SporeAlloc(0x18, "Simulator/HealthBar", 0, 0, 0, 0);
        cSPUILayout_s00b6_baf0* pLayout = pMem ? ((cSPUILayout_s00b6_baf0*)pMem)->ctor() : 0;
        cSPUILayout_s00b6_baf0* pOld = pCtx->mLayout;

        if (pLayout != pOld)
        {
            if (pLayout)
                pLayout->AddRef();
            pCtx->mLayout = pLayout;
            if (pOld)
                pOld->Release();
        }

        ((cSPUILayout*)pCtx->mLayout)->Init(L"GoalIcons", 0x40464100, true, 0xe9f70df9);

        pCtx->mWindow = ((SimView*)((cSPUILayout*)pCtx->mLayout)->FindWindowByID(0x75de460, 1));

        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x75f3ea8, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x75de461, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c37790, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c37793, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c37794, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c37799, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c3779d, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377a1, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377a5, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377a6, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377a9, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377ad, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377b1, 0));
        pCtx->mWindows.push_back(pCtx->mWindow->FindWindow(0x7c377b6, 0));

        if (!pCtx->mWindow)
            CleanupUICtx(slotKey);
    }

    return pCtx;
}

// @ 0x00b6c710
void UpdateUIContexts(float dt)
{
    int key = gUIMgr->CurrentKey();
    UICtx* pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Next((int*)&key));
    if (!pCtx)
        return;

    do
    {
        if (pCtx->mLayout)
        {
            float timeLeft = pCtx->mTimer - dt;
            pCtx->mTimer = timeLeft;

            if (timeLeft < 0)
                CleanupUICtx(pCtx->mID);
            else
            {
                for (unsigned int i = 0; i < pCtx->mWindows.size(); ++i)
                {
                    SimView* pChild = pCtx->mWindows.mpBegin[i];
                    if (pChild)
                    {
                        if (pChild->GetIndex() == pCtx->mIndex)
                            pChild->SetVisible(1, 1);
                        else
                            pChild->SetVisible(1, 0);
                    }
                }

                pCtx->mWindow->SetVisible(1, pCtx->mVisible);

                if (pCtx->mVisible)
                {
                    float x = pCtx->mX;
                    float rect[4];
                    rect[0] = x - 0.5f;
                    float y = pCtx->mY;
                    rect[1] = y - 0.5f;
                    rect[2] = x + 0.5f;
                    rect[3] = y + 0.5f;
                    AnchorWindowToScreen((float*)rect, (UIWindowInterface*)pCtx->mWindow, 0x102, 0);
                }
            }
        }

        pCtx = ((UICtx*)((cObjectPool*)gUIMgr)->Next((int*)&key));
    } while (pCtx);
}

// eastl::fixed_string<wchar_t, 32> as FUN_00b6baf0 returns it
struct LabelName {
    wchar_t* mpBegin;                                            // +0x00
    wchar_t* mpEnd;                                              // +0x04
    wchar_t* mpCapacity;                                         // +0x08
    uint32_t mnOverflow;                                         // +0x0c
    wchar_t* mpPoolBegin;                                        // +0x10
    wchar_t mBuffer[32];                                         // +0x14
    const wchar_t* c_str() const { return mpBegin; }
    ~LabelName()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
LabelName* FUN_00b6baf0(LabelName* pName, VObj* pObj);           // 0x00b6baf0 (returns its first argument)
LabelColor FUN_00b677e0(VObj* pObj);                             // 0x00b677e0
template <typename T> static __forceinline const T& LargerRef(const T& a, const T& b) { return a < b ? b : a; }

// @ 0x00b6c870
extern "C" __declspec(noinline) void UpdateSimulatorUI(UICtx* pCtx, char a2, float* pOffset, bool a4, float a5) throw(...)
{
    int mode = SP::GetCurrentGameMode();

    if (mode == 0x1654c01)
    {
        pCtx->mMainWindow->SetVisible(1, a4);

        VObj* pSimObj = pCtx->mObj;
        SimView* pSim = pSimObj ? (SimView*)pSimObj->Cast(0xd0036e08) : 0;

        if (((SP::cSPCreatureBase*)pSim)->IsAdult() &&
            (pSim->mFlags & 2) == 0 &&
            (pSim->mFlags & 1) != 0 &&
            !pSim->IsBlockedPrimary() &&
            !pSim->IsBlockedSecondary())
        {
            pCtx->mStateWindow->SetVisible(1, 1);
            SetCtxWindow((SimView*)pCtx->mOwnerObj, LargerRef(pSim->GetState()->mCount - 1, 0));
        }
        else
            pCtx->mStateWindow->SetVisible(1, 0);
    }
    else if (mode == 0x1654c10)
        pCtx->mMainWindow->SetVisible(1, 0);

    VObj* pObj = pCtx->mObj;
    LabelName text;
    const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
    VObj* pOwner = pCtx->mObj;
    LabelColor color(FUN_00b677e0(pObj));
    float value = GetSimulatorFloat(pOwner);
    int level = GetSimulatorInt1(pObj);
    int number = GetSimulatorInt2(pObj);

    if (!FUN_00b69010(value, a5, (Obj_s00b6_8720*)pCtx))
        RemoveUISlot(pCtx->mID);
    else
        FUN_00b6a720((Label*)pCtx, (const Vec2*)pOffset, a2, name, &color, level, number);
}

// ---- items of slice s00b6ca10 begin (register-ABI callees modelled as cdecl stand-ins) ----
#define CA10_P4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();

struct IMode_s00b6ca10 { CA10_P4(a) CA10_P4(b) virtual int Mode(); };
struct IQuery_s00b6ca10 {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual IMode_s00b6ca10* Query(uint32_t id);
};
struct IApply_s00b6ca10 {
    CA10_P4(a) CA10_P4(b) CA10_P4(c) CA10_P4(d) CA10_P4(e) CA10_P4(f) CA10_P4(g)
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual void Apply(int a, int b);
};
struct IObjB_s00b6ca10 {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual IApply_s00b6ca10* Query(uint32_t id);
    virtual void a4();
    virtual void Notify(int mode);
};
struct cCtx_s00b6ca10 {
    virtual void v0();
    IQuery_s00b6ca10* mpA;                     // +0x04
    uint8_t pad08[0xb4 - 0x08];
    IObjB_s00b6ca10* mpB;                      // +0xb4
};
struct TmpStr_s00b6ca10 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    uint32_t mAllocator; uint32_t mSentinel;
};
void      __cdecl FUN_00b6b1a0_s00b6ca10(void*, void*);
void*     __cdecl FUN_00b6c2d0_s00b6ca10(void*);
void*     __cdecl FUN_00401090_s00b6ca10();
void*     __cdecl FUN_00b3d300_s00b6ca10();
void*     __cdecl FUN_00b3d2a0_s00b6ca10();
namespace Ns00ae6240 {
struct IQuery0C;
void VecTB_clear_cb(void* db);                               // 0x00ae7230
void CollectSubsystemB(void* db, IQuery0C* noun);            // 0x00ae7250
}
bool CheckId(VObj* o, int a);                                // 0x00b1e520
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter_s00b6ca10(__int64*);

namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();         // 0x00cd7d10
struct IProfile_s00b6ca10 { uint8_t pad0[0xa4]; void* mpAvatarProfile; };
struct ISpeciesMgr_s00b6ca10 { void* GetAvatarProfile(); };
struct IEmpire_s00b6ca10 {
    uint8_t pad0[0x50];
    uint32_t mFlags;
    bool HasFlag6() const { return (mFlags >> 6) & 1; }
    int GetWeaponryLevel();
};
struct IStarMgr_s00b6ca10 { __forceinline void* GetEmpireByID(int id) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); } };
struct IItem7c_s00b6ca10 {
    CA10_P4(k0) CA10_P4(k1) CA10_P4(k2) CA10_P4(k3) CA10_P4(k4) CA10_P4(k5) CA10_P4(k6)
    virtual void k70(); virtual void k74(); virtual void k78();
    virtual void Apply(int a, bool b);
};
struct IUIItem_s00b6ca10 {
    CA10_P4(l0) CA10_P4(l1)
    virtual void lA0(); virtual void lA4();
    virtual int Slot28();
    CA10_P4(l2) CA10_P4(l3) CA10_P4(l4) CA10_P4(l5) CA10_P4(l6)
    virtual void Apply(int a, bool b);
};
struct IObjA_s00b6ca10 {
    virtual void a00(); virtual void a04(); virtual void a08();
    virtual void* Query(uint32_t id);
    virtual int a10();
    virtual void a14(); virtual void a18(); virtual void a1c();
    virtual int Mode();
    CA10_P4(b0) CA10_P4(b1)
    virtual void c44(); virtual void c48();
    virtual int Slot4c();
    CA10_P4(d0) CA10_P4(d1)
    virtual void e70(); virtual void e74(); virtual void e78();
    virtual void Apply(int a, int b);
    virtual void f80();
    virtual void* Slot84();
    uint8_t pad88[0x128 - 4];
    IProfile_s00b6ca10* mpProfile;
};
struct cTool_s00b6ca10 {
    virtual void v0();
    IObjA_s00b6ca10* mpA;
    uint8_t pad08[0x8c - 0x08];
    IItem7c_s00b6ca10* mp8c;
    IObjA_s00b6ca10* mp90;
    uint8_t pad94[0xb0 - 0x94];
    IObjA_s00b6ca10* mpB0;
};
struct IObjB2_s00b6ca10 {
    virtual void b00(); virtual void b04();
    virtual void* Slot08();
    virtual void* Slot0c();
};
struct IObjData_s00b6ca10 {
    CA10_P4(c0) CA10_P4(c1) CA10_P4(c2) CA10_P4(c3)
    virtual void c40(); virtual void c44();
    virtual bool Slot48();
    uint8_t pad04[0x75 - 0x04];
    uint8_t f75;
};
struct IObjData2_s00b6ca10 {
    CA10_P4(d0) CA10_P4(d1) CA10_P4(d2)
    virtual void d30(); virtual void d34();
    virtual void* Slot38();
};
struct ItEntry_s00b6ca10 { void* p0; IObjB2_s00b6ca10* p4; };
struct DataVec_s00b6ca10 { uint32_t pad0; IObjB2_s00b6ca10** mpBegin; IObjB2_s00b6ca10** mpEnd; };
struct cGameNounManager_s00b6ca10 {
    void* GetGameDataVector(void (*)(), void (*)(), void (*)(), void (*)(), uint32_t);
};
struct CTimer_s00b6ca10 {
    __int64 mStart;
    __int64 mPad08;
    int mMode;
    float mRate;
    __int64 GetElapsedTimeFloat();
};
struct TooltipMgr_s00b6ca10 {
    uint8_t pad00[0x1c];
    float f1c;
    float f20;
    uint8_t pad24[0x38 - 0x24];
    EA::Stopwatch timer;
    __forceinline void F00b720e0() { ((cObjectPool*)this)->Destroy(); }
    int F00e31100();
    __forceinline void* F00b72230(int* p) { return ((cObjectPool*)this)->Next(p); }
    ~TooltipMgr_s00b6ca10();                                  // 0x00c2e4e0
};
void operator delete(void* p);                                // 0x00f47380
extern TooltipMgr_s00b6ca10* s_pTooltip_01687348;
struct IUIElem_s00b6ca10 { uint8_t pad0[0x3c]; float f3c; float f40; };

// @ 0x00b6ca10
__declspec(noinline) void __cdecl FUN_00b6ca10(Label* e, char flag, const Vec2* pos, float dt)
{
    SP::GetCurrentGameMode();
    cTool_s00b6ca10* P = (cTool_s00b6ca10*)e;

    bool ok;
    {
        VObj* pObj = (VObj*)P->mpA;
        LabelName text;
        const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
        Obj* o = (Obj*)P->mpA;
        LabelColor color(FUN_00b677e0(pObj));
        float value = FUN_00b685e0(o);
        int level = FUN_00b682a0((Obj*)pObj);
        int number = FUN_00b67b90((Obj*)pObj);
        if (!FUN_00b69010(value, dt, (Obj_s00b6_8720*)e)) {
            FUN_00b686a0((int*)e->mpObj0);
            ok = false;
        } else {
            FUN_00b6a720(e, pos, flag, name, &color, level, number);
            ok = true;
        }
    }

    if (!ok) return;
    if (!flag) return;

    IObjA_s00b6ca10* m = P->mpA;
    bool show;
    IProfile_s00b6ca10* pr;
    if (m && m->Mode() == 0x52aa6122 && (pr = m->mpProfile) != 0 &&
        pr->mpAvatarProfile == ((ISpeciesMgr_s00b6ca10*)SP::GetSpeciesManagerInstance())->GetAvatarProfile() &&
        (pr = m->mpProfile) == (IProfile_s00b6ca10*)GetDesiredAvatarHerd((unsigned char)false)) {
        show = true;
    } else {
        show = false;
    }

    P->mp8c->Apply(1, show);

    IObjA_s00b6ca10* ui = P->mp90;
    IUIItem_s00b6ca10* item = ui ? (IUIItem_s00b6ca10*)ui->Query(0xeeee8218) : 0;
    bool vis = ((item->Slot28() & 1) != 0) && !show;
    item->Apply(1, vis);
}

static __forceinline Vec3 MakeLabelColor(float r, float g, float b)
{
    Vec3 color;
    color.x = r;
    color.y = g;
    color.z = b;
    return color;
}

// @ 0x00b6cba0
// A label whose object has no colour, level or number of its own: always the same blue-grey.
__declspec(noinline) void __cdecl UpdateFixedColorLabel(Label* e, char flag, const Vec2* pos, float dt)
{
    VObj* const pObj = (VObj*)((cTool_s00b6ca10*)e)->mpA;
    LabelName text;
    UpdateLabel(e, flag, pos, 0.0f, FUN_00b6baf0(&text, pObj)->c_str(), MakeLabelColor(0.28f, 0.375f, 0.41f), 0, 0, dt);
}

// @ 0x00b6cc50
__declspec(noinline) void __cdecl FUN_00b6cc50(Label* e, char flag, const Vec2* pos, float dt)
{
    cTool_s00b6ca10* P = (cTool_s00b6ca10*)e;

    IObjA_s00b6ca10* view = P->mpB0;
    IUIItem_s00b6ca10* item = view ? (IUIItem_s00b6ca10*)view->Query(0xeeee8218) : 0;
    if (item) {
        item->Apply(1, false);
        if (SP::GetCurrentGameMode() == 0x1654c05) {
            IObjA_s00b6ca10* owner = P->mpA;
            IObjA_s00b6ca10* ship = owner ? (IObjA_s00b6ca10*)owner->Query(0xb033b403) : 0;
            if (ship) {
                IEmpire_s00b6ca10* empire = (IEmpire_s00b6ca10*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ship->Slot4c());
                if (empire && !empire->HasFlag6()) {
                    SetCtxWindow((SimView*)P->mpB0, min(empire->GetWeaponryLevel() + 1, P->mpB0->a10() - 1));
                    item->Apply(1, true);
                }
            }
        }
    }

    VObj* pObj = (VObj*)P->mpA;
    LabelName text;
    const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
    Obj* o = (Obj*)P->mpA;
    LabelColor color(FUN_00b677e0(pObj));
    float value = FUN_00b685e0(o);
    int level = FUN_00b682a0((Obj*)pObj);
    int number = FUN_00b67b90((Obj*)pObj);
    if (!FUN_00b69010(value, dt, (Obj_s00b6_8720*)e))
        FUN_00b686a0((int*)e->mpObj0);
    else
        FUN_00b6a720(e, pos, flag, name, &color, level, number);
}

// @ 0x00b6cde0
void __cdecl FUN_00b6cde0(Label* e, char flag, const Vec2* pos, float dt)
{
    cCtx_s00b6ca10* p = (cCtx_s00b6ca10*)e;
    IQuery_s00b6ca10* a = p->mpA;
    IMode_s00b6ca10* m1 = a ? a->Query(0xe9cb8ba) : 0;
    a = p->mpA;
    IMode_s00b6ca10* m2 = a ? a->Query(0x436f315) : 0;

    if (m1 || m2) {
        int r = m1 ? m1->Mode() : m2->Mode();
        int mode = -1;
        switch (r) {
        case 0x436f342: mode = 0; break;
        case 0x18eb106:
        case 0x70703b3: mode = 1; break;
        case 0x1a56aba: mode = 2; break;
        case 0x18ea2cc: mode = 3; break;
        }
        IObjB_s00b6ca10* b = p->mpB;
        IApply_s00b6ca10* ap = b ? b->Query(0xeeee8218) : 0;
        if (mode == -1) {
            ap->Apply(1, 0);
        } else {
            ap->Apply(1, 1);
            b->Notify(mode);
        }
    }

    VObj* pObj = (VObj*)p->mpA;
    LabelName text;
    const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
    Obj* pOwner = (Obj*)p->mpA;
    LabelColor color(FUN_00b677e0(pObj));
    float value = FUN_00b685e0(pOwner);
    int level = FUN_00b682a0((Obj*)pObj);
    int number = FUN_00b67b90((Obj*)pObj);
    if (!FUN_00b69010(value, dt, (Obj_s00b6_8720*)e))
        FUN_00b686a0((int*)e->mpObj0);
    else
        FUN_00b6a720(e, pos, flag, name, &color, level, number);
}

// @ 0x00b6cf70
void __cdecl FUN_00b6cf70(Label* e, int flag, const Vec2* pos, float dt)
{
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        IObjA_s00b6ca10* m = (IObjA_s00b6ca10*)e->mpObj;
        FUN_00b6b1a0((cConvSelf*)e, (cConvTarget*)(m ? m->Query(0xee9b2232) : 0));
    }

    VObj* pObj = (VObj*)e->mpObj;
    LabelName text;
    const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
    VObj* pOwner = (VObj*)e->mpObj;
    LabelColor color(FUN_00b677e0(pObj));
    float value = FUN_00b685e0((Obj*)pOwner);
    int level = FUN_00b682a0((Obj*)pObj);
    int number = FUN_00b67b90((Obj*)pObj);
    if (!FUN_00b69010(value, dt, (Obj_s00b6_8720*)e))
        FUN_00b686a0((int*)e->mpObj0);
    else
        FUN_00b6a720(e, pos, flag, name, &color, level, number);
}

// @ 0x00b6d060
void __cdecl FUN_00b6d060(Label* e, int flag, const Vec2* pos, float dt)
{
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        IObjA_s00b6ca10* m = (IObjA_s00b6ca10*)e->mpObj;
        if (m) {
            IObjA_s00b6ca10* q = (IObjA_s00b6ca10*)m->Query(0x1007ae63);
            if (q) FUN_00b6b1a0((cConvSelf*)e, (cConvTarget*)q->Slot84());
        }
    }

    VObj* pObj = (VObj*)e->mpObj;
    LabelName text;
    const wchar_t* name = FUN_00b6baf0(&text, pObj)->c_str();
    VObj* pOwner = (VObj*)e->mpObj;
    LabelColor color(FUN_00b677e0(pObj));
    float value = FUN_00b685e0((Obj*)pOwner);
    int level = FUN_00b682a0((Obj*)pObj);
    int number = FUN_00b67b90((Obj*)pObj);
    if (!FUN_00b69010(value, dt, (Obj_s00b6_8720*)e))
        FUN_00b686a0((int*)e->mpObj0);
    else
        FUN_00b6a720(e, pos, flag, name, &color, level, number);
}

// @ 0x00b6d190
void __cdecl FUN_00b6d190(void)
{
    if (!s_pTooltip_01687348) return;
    RefreshUITooltips();
    s_pTooltip_01687348->F00b720e0();
    TooltipMgr_s00b6ca10* p = s_pTooltip_01687348;
    delete p;
    s_pTooltip_01687348 = 0;
}

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pCount);
// EA::Stopwatch::Restart (0x00571e80), inlined
static __forceinline void RestartStopwatch(EA::Stopwatch& watch)
{
    if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
        watch.mnStartTime = __rdtsc();
    else {
        __int64 now;
        QueryPerformanceCounter(&now);
        watch.mnStartTime = now;
    }
    watch.mnTotalElapsedTime = 0;
}
static __forceinline float ElapsedTime(const EA::Stopwatch& watch)
{
    return (float)watch.GetElapsedTimeCycles() * watch.mfStopwatchCyclesToUnitsCoefficient;
}
// FUN_00b69930 without the endless form, as retail inlines it here
static __forceinline void ShowLabelFor(Obj* obj)
{
    IUIElem_s00b6ca10* ui = (IUIElem_s00b6ca10*)sFindOrCreateUI((int*)obj, FUN_00b67c70(obj), -1.0f);
    if (ui) {
        ui->f40 = s_pTooltip_01687348->f1c;
        ui->f3c = s_pTooltip_01687348->f20;
    }
}

// @ 0x00b6d1d0
__declspec(noinline) void __cdecl FUN_00b6d1d0(uint32_t param1)
{
    if (ElapsedTime(s_pTooltip_01687348->timer) > 25.0f) {
        cGameNounManager_s00b6ca10* manager = (cGameNounManager_s00b6ca10*)SP::NounManager();
        DataVec_s00b6ca10* dv = (DataVec_s00b6ca10*)manager->GetGameDataVector(
            (void (*)())CreateGameDataVector, (void (*)())Ns00ae6240::VecTB_clear_cb,
            (void (*)())Ns00ae6240::CollectSubsystemB, (void (*)())::CheckId, 0x13f94d4);
        IObjB2_s00b6ca10** it = dv->mpBegin;
        IObjB2_s00b6ca10** end = dv->mpEnd;
        for (int count = 0; count < 0x20 && it != end; ++it) {
            IObjB2_s00b6ca10* obj = *it;
            IObjData_s00b6ca10* a = (IObjData_s00b6ca10*)obj->Slot08();
            IObjData2_s00b6ca10* b = (IObjData2_s00b6ca10*)obj->Slot0c();
            if (a->f75 && a->Slot48() && (FUN_00b67610((int)b->Slot38()) & param1)) {
                ShowLabelFor((Obj*)b);
                ++count;
            }
        }
        RestartStopwatch(s_pTooltip_01687348->timer);
    } else {
        int key = s_pTooltip_01687348->F00e31100();
        ItEntry_s00b6ca10* entry = (ItEntry_s00b6ca10*)s_pTooltip_01687348->F00b72230(&key);
        while (entry) {
            IObjA_s00b6ca10* owner = (IObjA_s00b6ca10*)entry->p4;
            IObjData_s00b6ca10* a = owner ? (IObjData_s00b6ca10*)owner->Query(0x1186577) : 0;
            if (a->Slot48()) {
                ShowLabelFor((Obj*)entry->p4);
            }
            entry = (ItEntry_s00b6ca10*)s_pTooltip_01687348->F00b72230(&key);
        }
    }
}
// ---- items of slice s00b6ca10 end ----

// @ 0x00b6d160
extern const float _HK_REAL_ONE;   // 0x01485720
void FUN_00b6d160(int key, int index)
{
    UICtx* pCtx = ShowHealthBar(key);
    if (!pCtx)
        return;
    float one = _HK_REAL_ONE;
    pCtx->mIndex = index;
    _ReadWriteBarrier();
    pCtx->mTimer = one;
}

static __forceinline int LabelAValue(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjA* r = (ObjA*)o->Cast(0x116d858);
        if (r) return r->V22();
    }
    return 0;
}
static __forceinline bool LabelCreatureFlag(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjC* r = (ObjC*)o->Cast(0xce9f6639);
        if (r) return r->V53();
    }
    return false;
}
static __forceinline int LabelBValue(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjB* r = (ObjB*)o->Cast(0x4f176642);
        if (r) return r->FUN_00c22dc0();
    }
    return 0;
}
static __forceinline float LabelCivX1(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjD* d = (ObjD*)o->Cast(0x137e8e0);
        if (d) return d->mSub.V51();
    }
    return 0.0f;
}
static __forceinline float LabelCivX2(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjD* d = (ObjD*)o->Cast(0x137e8e0);
        if (d) return ((CStub_s00c9_ef20*)d)->FUN_00c9f330();
    }
    return 0.0f;
}
static __forceinline int LabelCivY1(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjD* d = (ObjD*)o->Cast(0x137e8e0);
        if (d) return d->mY1;
    }
    return 0;
}
static __forceinline int LabelCivY2(Obj_s00b6_d3c0* o)
{
    if (o) {
        ObjD* d = (ObjD*)o->Cast(0x137e8e0);
        if (d) return d->mY2;
    }
    return -1;
}
static __forceinline void Label10(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6a970(e, flag, pos, FUN_00b685e0(p), name, ((cEmpireL*)SP::GetPlayerEmpire())->GetColor(), 0, FUN_00b67b90(o), dt);
}
static __forceinline void Label2(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, Obj_s00b6_d3c0* o2, int a, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6a9d0(e, flag, pos, FUN_00b685e0(p), name, FUN_00b677e0_c(o2), a, FUN_00b682a0(o), FUN_00b67b90(o), dt);
}
static __forceinline void Label4(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6adf0(e, flag, pos, FUN_00b685e0(p), name, FUN_00b677e0_c(o), FUN_00b682a0(o), FUN_00b68250(o), FUN_00b681d0(o), FUN_00b67b90(o), dt);
}
static __forceinline void Label5(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6b0a0(e, flag, pos, FUN_00b685e0(p), name, FUN_00b677e0_c(o), FUN_00b682a0(o), FUN_00b68250(o), FUN_00b681d0(o), dt);
}
static __forceinline void Label3(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, Obj_s00b6_d3c0* o2, int b, bool bv, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6aae0(e, flag, pos, FUN_00b685e0(p), name, FUN_00b677e0_c(o2), b, FUN_00b682a0(o), FUN_00b67b90(o), bv, dt);
}
static __forceinline void Label6(Event* e, char flag, Vec2* pos, const WString_s00b6_d3c0& s, Obj_s00b6_d3c0* o, Obj_s00b6_d3c0* oe,
                                 int y2, int y1, float x2, float x1, float dt)
{
    const wchar_t* name = s.mpBegin;
    Obj_s00b6_d3c0* p = e->mpObj;
    FUN_00b6abc0(e, flag, pos, FUN_00b685e0(p), name, FUN_00b677e0_c(oe), y2, y1, x2, x1, FUN_00b682a0(o), FUN_00b67b90(o), dt);
}
// @ 0x00b6d3c0
void ProcessLabelEvents(float dt)
{
    if (g_pMgr_s00b6_d3c0->f38 != 0) FUN_00b6d1d0(g_pMgr_s00b6_d3c0->f50);
    int cookie = g_pMgr_s00b6_d3c0->GetPriority();
    for (Event* e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie)); e; e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie))) {
        if (!e->mArmed) continue;
        char flag = e->mFlag;
        Vec2 pos;
        pos.x = e->mX;
        Obj_s00b6_d3c0* obj = e->mpObj;
        pos.y = e->mY;
        switch (FUN_00b67c70(obj)) {
        case 13: {
            Obj_s00b6_d3c0* o = e->mpObj;
            FUN_00b6a970(e, flag, &pos, 0.0f, L"Food Pile", FUN_00b677e0_c(o), FUN_00b682a0(o), 0, dt);
            break;
        }
        case 0:
            FUN_00b6a970(e, flag, &pos, 0.0f, kEmptyString16, *(const LColor*)&kLabelColor, 0, 0, dt);
            break;
        case 10: {
            Obj_s00b6_d3c0* o = e->mpObj;
            Label10(e, flag, &pos, FUN_00b6baf0(o), o, dt);
            break;
        }
        case 2: {
            Obj_s00b6_d3c0* o = e->mpObj;
            int a = LabelAValue(o);
            Obj_s00b6_d3c0* o2 = e->mpObj;
            Label2(e, flag, &pos, FUN_00b6baf0(o2), o, o2, a, dt);
            break;
        }
        case 4: {
            Obj_s00b6_d3c0* o = e->mpObj;
            Label4(e, flag, &pos, FUN_00b6baf0(o), o, dt);
            break;
        }
        case 5: {
            Obj_s00b6_d3c0* o = e->mpObj;
            Label5(e, flag, &pos, FUN_00b6baf0(o), o, dt);
            break;
        }
        case 3: {
            bool bv = LabelCreatureFlag(e->mpObj);
            Obj_s00b6_d3c0* o = e->mpObj;
            int b = LabelBValue(o);
            Obj_s00b6_d3c0* o2 = e->mpObj;
            Label3(e, flag, &pos, FUN_00b6baf0(o2), o, o2, b, bv, dt);
            break;
        }
        case 6: {
            Obj_s00b6_d3c0* o = e->mpObj;
            float x1 = LabelCivX1(o);
            float x2 = LabelCivX2(e->mpObj);
            int y1 = LabelCivY1(e->mpObj);
            int y2 = LabelCivY2(e->mpObj);
            Obj_s00b6_d3c0* oe = e->mpObj;
            Label6(e, flag, &pos, FUN_00b6baf0(oe), o, oe, y2, y1, x2, x1, dt);
            break;
        }
        case 11:
            FUN_00b6cc50(e, flag, &pos, dt);
            break;
        case 12: {
            bool bv = LabelCreatureFlag(e->mpObj);
            UpdateSimulatorUI((UICtx*)e, flag, (float*)&pos, bv, dt);
            break;
        }
        case 9:
            FUN_00b6cde0(e, flag, &pos, dt);
            break;
        case 7:
            FUN_00b6cf70(e, flag, &pos, dt);
            break;
        case 8:
            FUN_00b6d060(e, flag, &pos, dt);
            break;
        case 14:
            FUN_00b6ca10(e, flag, &pos, dt);
            break;
        case 16:
            UpdateFixedColorLabel(e, flag, &pos, dt);
            break;
        case 1:
        case 15:
            break;
        }
    }
}

struct WindowPosition_s00b6_dbd0 {
    float x, y;
    WindowPosition_s00b6_dbd0(const WindowPosition_s00b6_dbd0& p) : x(p.x), y(p.y) {}
};
template <class T> static __forceinline IWinObj* CastWindow_s00b6_dbd0(T* window, unsigned id) { return window ? (IWinObj*)window->Cast(id) : 0; }

// @ 0x00b6dbd0
void FUN_00b6dbd0(float dt)
{
    // retire the contexts whose label died, drop the slots of the ones that cannot be shown any more
    int cookie = ((C_00e31100_s00b68720*)g_pMgr_s00b6_d3c0)->FUN_00e31100();
    for (Event* e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie)); e != 0; e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie))) {
        if (e->mpObj->IsLabelAlive()) {
            RemoveUICtx(e->mKey);
            continue;
        }
        if (e->mArmed) {
            int mode = ((CTriggerMgr*)SP::TribeRelationshipManager())->mMode;
            if (mode == 1 || mode == 2
                || ((IWindowMgr*)SP::WindowManager())->V21() != 0
                || ((CommMgr*)SP::GetCommManager())->IsActive()
                || ((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0))
                FUN_00b686a0((int*)e->mKey);
        }
        if (e->mArmed) {
            FUN_00b6a610((Label*)e);
        }
        else if (e->mpLayout == 0 && e->mpWin120 == 0) {
            RemoveUICtx(e->mKey);
        }
        else {
            FUN_00b6a610((Label*)e);
        }
    }

    ProcessLabelEvents(dt);
    UpdateUIContexts(dt);
    FUN_00b69890();

    // anchor the label windows of the live records
    cookie = ((C_00e31100_s00b68720*)g_pMgr_s00b6_d3c0)->FUN_00e31100();
    Event* e;
    while ((e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie))) != 0) {
        if (!e->mFlag)
            continue;
        if (e->mArmed) {
            if (e->mpWin120 != 0 && e->mState128 == 2) {
                IWinObj* base = e->mpWin58;
                if (base == 0)
                    base = e->mpWin70;
                if (base != 0)
                    AnchorWindowToWindow(e->mpWin120, base, 0x102, e->mpWin54);
                const WindowPosition_s00b6_dbd0 pos = *(const WindowPosition_s00b6_dbd0*)e->mpWin54->GetPos();
                e->mpWin54->SetPos(pos.x, pos.y - 12.0f);
            }
            if (e->mpLayout != 0) {
                IWinObj* const target = CastWindow_s00b6_dbd0(e->mpField90, 0xeeee8218);
                e->mpWinBC->GetHost()->V3A(e->mpWinBC);
                if (target != 0) {
                    if ((target->V0A() & 1) != 0)
                        AnchorWindowToWindow(target, e->mpWinBC, 0x220, (IWinObj*)0);
                    else
                        AnchorWindowToWindow(target, e->mpWinBC, 0x300, (IWinObj*)0);
                }
                else if (e->mpWin58 != 0 && (e->mpWin58->V0A() & 1) != 0) {
                    AnchorWindowToWindow(e->mpWin58, e->mpWinBC, 0x102, (IWinObj*)0);
                }
                else if (e->mpWin70 != 0 && (e->mpWin58->V0A() & 1) != 0) {
                    AnchorWindowToWindow(e->mpWin70, e->mpWinBC, 0x102, (IWinObj*)0);
                }
            }
        }
        else if (e->mpLayout != 0 && e->mpWin120 != 0 && e->mpWinBC != 0 && e->mState128 == 2) {
            AnchorWindowToWindow(e->mpWin120, e->mpWinBC, 0x102, (IWinObj*)0);
        }
    }

    // scroll the visible records so their label windows stay inside the screen
    cookie = ((C_00e31100_s00b68720*)g_pMgr_s00b6_d3c0)->FUN_00e31100();
    while ((e = ((Event*)((cObjectPool*)g_pMgr_s00b6_d3c0)->Next(&cookie))) != 0) {
        if (!e->mFlag)
            continue;
        float off;
        if (e->mpLayout != 0) {
            float rect[4];
            SPUIHelpers_GetBoundingScreenRect_00808d20(rect, e->mpWinBC, 0);
            off = 20.0f - rect[1];
        }
        else if (e->mArmed != 0) {
            float rect[4];
            SPUIHelpers_GetBoundingScreenRect_00808d20(rect, e->mpWin58, 0);
            off = 20.0f - rect[1];
        }
        else {
            if (e->mpWin120 == 0)
                continue;
            float rect[4];
            SPUIHelpers_GetBoundingScreenRect_00808d20(rect, e->mpWin120, 0);
            off = 20.0f - rect[1];
        }
        const float distance = off;
        if (distance > 0.0f) {
            float y = e->mY + off;
            float over = y - e->mLimitY;
            if (over > 0.0f) {
                off -= over;
                y -= over;
            }
            e->mY = y;
            if (e->mArmed != 0 && e->mpWin54 != 0) {
                const WindowPosition_s00b6_dbd0 pos = *(const WindowPosition_s00b6_dbd0*)e->mpWin54->GetPos();
                e->mpWin54->SetPos(pos.x, pos.y + off);
            }
            if (e->mpLayout != 0 && e->mpWinBC != 0) {
                const WindowPosition_s00b6_dbd0 pos = *(const WindowPosition_s00b6_dbd0*)e->mpWinBC->GetPos();
                e->mpWinBC->SetPos(pos.x, pos.y + off);
            }
            if (e->mpWin120 != 0) {
                const WindowPosition_s00b6_dbd0 pos = *(const WindowPosition_s00b6_dbd0*)e->mpWin120->GetPos();
                e->mpWin120->SetPos(pos.x, pos.y + off);
            }
        }
    }
}

// @ 0x00b6e050
void FUN_00b6e050()
{
    uint32_t cur = g_slot01687968;
    if (cur < 0x53dbcf3)
        cur = 0x53dbcf2;
    int remaining = 12;
    do {
        NEXT_SLOT(cur);
        NEXT_SLOT(cur);
        NEXT_SLOT(cur);
        NEXT_SLOT(cur);
        NEXT_SLOT(cur);
        NEXT_SLOT(cur);
        remaining -= 6;
    } while (remaining > 0);
}

// @ 0x00b6e1e0
char FUN_00b6e1e0(int index)
{
    return g_used[index];
}

// @ 0x00b6e210
void* cSimUIObject::GetInterface(uint32_t id)
{
    void* result = 0;
    if (id == 0x5593a1a)
        result = this;
    return result;
}

// @ 0x00b6e250
extern "C" int FUN_00b6e250() throw(...)
{
    if (g_pSimState != 0 && g_flag0156b0cc != 0)
        return 1;
    return 0;
}

// @ 0x00b6e270
int FUN_00b6e270(int value)
{
    int old = g_pSimState->mField28;
    g_pSimState->mField28 = value;
    return old;
}

// @ 0x00b6e290
int FUN_00b6e290(int value)
{
    int old = g_pSimState->mField2c;
    g_pSimState->mField2c = value;
    return old;
}

// @ 0x00b6e2b0
int FUN_00b6e2b0(int value)
{
    int old = g_pSimState->mField30;
    g_pSimState->mField30 = value;
    return old;
}

// @ 0x00b6e2d0
bool SP::cSPIdentity::Write(SP::cIObjectDatabaseOStream& stream) const
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    uint32_t id = 0x5593a1a;
    EA::IO::IStream* pStream = record->GetStream();
    EA::IO::WriteUint32(pStream, &id, 1, 0);
    SP::cVarListSerializer serializer(this, &g_dataset0156b0d8, SP::cVarListSerializer::kSignature);
    return serializer.Serialize(stream);
}

inline float ColorDistance(const cSPColorRGB& a, const cSPColorRGB& b)
{
  cSPColorRGB d;
  d.x = a.x - b.x;
  d.y = a.y - b.y;
  d.z = a.z - b.z;
  return (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
}
// @ 0x00b6e3d0
unsigned int SP::cSPIdentity::GetIDColorIDFromColor(const cSPColorRGB& c)
{
  const cSPColorRGB color(c);
  float best = 3.402823466e+38f;
  unsigned int bestKey = 0x53dbcf3;
  for (ColorNode* n = (ColorNode*)g_colorMap.mAnchor.mpNodeLeft; n != &g_colorMap.mAnchor; n = (ColorNode*)RBTreeIncrement((RBNode*)n)) {
    const cSPColorRGB entry(n->val);
    const float distance = ColorDistance(entry, color);
    if (distance < best) {
      bestKey = n->key;
      best = distance;
    }
  }
  return bestKey;
}

// Makes a colour strong and light enough to tell apart: a nearly grey one first gets a tint of its largest part.
// the two conversions as retail calls them, with the colour by value
void FUN_0067ff30(float r, float g, float b, float* pHue, float* pSaturation, float* pLightness);   // 0x0067ff30
int FUN_0067fe30(float* pColor, float fHue, float fSaturation, float fLightness);                   // 0x0067fe30
typedef void (__cdecl* ToHSL_b6e4b0)(cSPColorRGB color, float* pHue, float* pSaturation, float* pLightness);
typedef Vec3 (__cdecl* FromHSL_b6e4b0)(float fHue, float fSaturation, float fLightness);
// @ 0x00b6e4b0
cSPColorRGB AdjustColor(cSPColorRGB color, float fMinSaturation, float fMinLightness)
{
  cSPColorRGB result(color);
  if (fabsf(color.x - color.y) < 0.1f && fabsf(color.x - color.z) < 0.1f && fabsf(color.y - color.z) < 0.1f) {
    if (color.x > color.y && color.x > color.z) {
      color.x += (1.0f - color.x) * 0.1f;
      color.y *= 0.9f;
      color.z *= 0.9f;
    } else if (color.y > color.x && color.y > color.z) {
      color.x *= 0.9f;
      color.y += (1.0f - color.y) * 0.1f;
      color.z *= 0.9f;
    } else {
      color.x *= 0.9f;
      color.y *= 0.9f;
      color.z += (1.0f - color.z) * 0.1f;
    }
  }
  float fHue, fSaturation, fLightness;
  ((ToHSL_b6e4b0)&FUN_0067ff30)(color, &fHue, &fSaturation, &fLightness);
  fSaturation = SseClamp(fSaturation, fMinSaturation, 1.0f);
  fLightness = SseClamp(fLightness, fMinLightness, 1.0f);
  (Vec3&)result = ((FromHSL_b6e4b0)&FUN_0067fe30)(fHue, fSaturation, fLightness);
  return result;
}

// @ 0x00b6e6d0
void ShutdownColorManager()
{
  if (g_translator && g_colorMap.mnSize) {
    ((WorldMapStorage*)&g_colorMap)->DoNukeSubtree((ColorNode*)g_colorMap.mAnchor.mpNodeParent);
    g_colorMap.reset();
    ((UIMgrHolder*)StatusDisplay())->GetMgr()->Unregister(g_translator);
    ColorTranslator* t = g_translator;
    if (t) {
      g_translator = 0;
      t->Release();
    }
  }
}

// @ 0x00b6e7b0
bool ColorTranslator::Translate(const wchar_t* token, wstr* out)
{
  unsigned int key;
  StrIter_s00b6_e3d0 it;
  bool ok = true;
  switch (EA::Hash::FNV1_String16(token, 0x811c9dc5, 1)) {
    case 0x24b3c25fu: out->append(mSetC->Get(1)); break;
    case 0x0e76b271u: out->append(mSetA->Get(0)); break;
    case 0x04603dc6u: out->append(mSetC->Get(0)); break;
    case 0x2bcf1d11u: key = 5; out->append(mSetC->mMap.find(&it, &key)->node->val); break;
    case 0x5d7860fau: out->append(mSetB->Get(1)); break;
    case 0x35dae791u: key = 0xf; out->append(mSetA->mMap.find(&it, &key)->node->val); break;
    case 0x5f960254u: {
      key = 5;
      const wchar_t* text = mSetB->mMap.find(&it, &key)->node->val;
      const wchar_t* end = text;
      while (*end) ++end;
      const int length = (int)(end - text);
      ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(text, text + length);
      break;
    }
    case 0x9825819au: out->append(mSetC->Get(4)); break;
    case 0x94730909u: out->append(mSetA->Get(0x10)); break;
    case 0x7e5504edu: out->append(mSetB->Get(0)); break;
    case 0xa708d495u: out->append(mSetB->Get(4)); break;
    case 0xaf5632a7u: out->append(mSetA->Get(2)); break;
    case 0xa9813ec0u: out->append(mSetC->Get(3)); break;
    case 0xc4bee3d5u: out->assign(mText1); break;
    case 0xdd67ded2u: out->append(mSetC->Get(2)); break;
    case 0xcd335100u: out->append(mSetA->Get(0x11)); break;
    case 0xccd6c165u: out->append(mSetB->Get(3)); break;
    case 0xdf44b8c0u: *out = mText0; break;
    default: ok = false; break;
    case 0xf174ab9eu: out->append(mSetA->Get(0xd)); break;
    case 0xeaadf55bu: key = 2; out->append(mSetB->mMap.find(&it, &key)->node->val); break;
  }
  return ok;
}

struct V3_s00b6eb30 { float x, y, z; };
// @ 0x00b6eb30
ColorIter ColorMap::DoInsertValueImpl(ColorNode* parent, const void* v, bool bForceToLeft)
{
  int self = (int)this;
  int side;
  do {
    if (!bForceToLeft) {
      if ((int)parent != self + 4) {
        if (*(const unsigned int*)v >= (unsigned int)*(int*)((char*)parent + 16)) {
          side = 1;
          break;
        }
      }
    }
    side = 0;
  } while (0);
  int node = (int)operator new[](
      0x20, "Simulator", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  int value = node + 16;
  if (value != 0) {
    *(int*)value = *(const int*)v;
    *(float*)(value + 4) = *(const float*)((const char*)v + 4);
    *(float*)(value + 8) = *(const float*)((const char*)v + 8);
    *(float*)(value + 12) = *(const float*)((const char*)v + 12);
  }
  RBTreeInsert_009216a0((ColorNode*)node, parent, &mAnchor, side);
  ++mnSize;
  return ColorIter((ColorNode*)node);
}

// @ 0x00b6ec50
extern "C" void LoadColorNames(wstr* out, unsigned int key, unsigned int idx, SP::cString* str) throw(...)
{
  SP::cString s;
  s.Load(0xcdf005ab, key, L"!!!Color Name");
  const wchar_t* const name = s.c_str();
  wstr tmp;
  tmp.mpBegin = 0;
  tmp.mpEnd = 0;
  tmp.mpCapacity = 0;
  ((cWString*)&tmp)->RangeInitialize(name);
  if (&tmp != &g_translator->mText0) ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_translator->mText0)->assign(tmp.mpBegin, tmp.mpEnd);
  if (out != &g_translator->mText1) ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_translator->mText1)->assign(out->mpBegin, out->mpEnd);
  str->Load(0xcdf005ab, idx, L"!!!Entity Name");
}

// @ 0x00b6edf0
cColorSet::~cColorSet()
{}

// @ 0x00b6ee10
void cColorSet::clear()
{ mNames.clear(); }

// @ 0x00b6ee40  eastl::map::operator[]
cSPColorRGB& ColorMap::Index(const unsigned int& key)
{
  ColorNode* pCurrent = (ColorNode*)mAnchor.mpNodeParent;
  ColorNode* pRangeEnd = (ColorNode*)&mAnchor;
  while (pCurrent) {
    if (!(pCurrent->key < key)) {
      pRangeEnd = pCurrent;
      pCurrent = (ColorNode*)pCurrent->mpNodeLeft;
    } else {
      pCurrent = (ColorNode*)pCurrent->mpNodeRight;
    }
  }
  ColorIter itLower(pRangeEnd);
  if (itLower.n == (ColorNode*)&mAnchor || key < itLower.n->key)
    itLower = insert(itLower, ColorMapValue(key, Vec3F()));
  return itLower.n->val;
}

// @ 0x00b6eee0
// The inline array accessors of EA::Variant (GetElements / GetElementCount, declared without bodies in the header).
struct ColorArrayItem { float r, g, b; };
static __forceinline ColorArrayItem* VariantColors(const EA::Variant& v) {
  return (ColorArrayItem*)((v.mFlags & 0x30) ? v.mPointer.mpData : (v.mTypeId ? (void*)&v : 0));
}
static __forceinline unsigned int VariantCount(const EA::Variant& v) {
  return (v.mFlags & 0x30) ? v.mPointer.mElementCount : (v.mTypeId != 0);
}

__declspec(noinline) void InitColorManager()
{
  if (g_translator == 0 || g_colorMap.mnSize == 0) {
    EA::AutoRefCount<SP::cPropertyList> list;
    if (((SP::cPropertyManager*)SP::PropertyManager())->GetPropertyList(0x5c770db7, list.AsPPTypeParam()) && list->HasProperty(0x5515ffd)) {
      const EA::Variant& prop = list->GetProperty(0x5515ffd);
      ColorArrayItem* d = VariantColors(prop);
      unsigned int count = VariantCount(prop);
      for (unsigned int i = 0; i < count; i++) {
        unsigned int k = 0x53dbcf1 + i;
        ColorArrayItem v = d[i];
        *(ColorArrayItem*)&g_colorMap.Index(k) = v;
      }
    }
    g_slot01687968 = 0x53dbcf2;
    g_x156b018 = 0x53dbcf3;
    SP::cString nm(0xcdf005ab, 0x53dbcf2, L"!!!Color 0");
    ColorTranslator* t = new ("Simulator", 0, 0, 0, 0) ColorTranslator;
    ColorTranslator* old = g_translator;
    if (t != old) {
      if (t) t->AddRef();
      g_translator = t;
      if (old) old->Release();
    }
    ((UIMgrHolder*)StatusDisplay())->GetMgr()->Register(g_translator);
  }
}

// @ 0x00b6f0c0
__declspec(noinline) const cSPColorRGB& SP::cSPIdentity::GetIDColor(unsigned int key)
{
  return g_colorMap.Index(key);
}

// @ 0x00b6f0d0
unsigned int SP::cSPIdentity::GetPackARGBFromColorID(unsigned int key)
{
    unsigned int k = key;
    const cSPColorRGB& c = g_colorMap.Index(k);
    float scale = 255.0f;
    int r = (int)(c.x * scale);
    int argb = r | -256;
    int g = (int)(c.y * scale);
    argb = (argb << 8) | (g & 255);
    int b = (int)(c.z * scale);
    return (argb << 8) | (b & 255);
}

// @ 0x00b6f140
void SetBaseColor(cSPColorRGB col)
{
  if (g_translator && g_colorMap.mnSize) {
    unsigned int k = 0x53dbcf1;
    cSPColorRGB& c = g_colorMap.Index(k);
    c = col;
  }
}

static const unsigned int kBaseColorKey = 0x53dbcf1;
static const unsigned int kFirstColorKey = 0x53dbcf3;
// @ 0x00b6f180
void MarkNearestColors()
{
  memset(g_used, 0, sizeof(g_used));
  unsigned int baseKey = kBaseColorKey;
  const cSPColorRGB& base = g_colorMap.Index(baseKey);
  for (int n = 0; n < 2; n++) {
    unsigned int found = 0xffffffff;
    float best = 0.25f;
    for (int i = 0; i < 12; i++) {
      if (!g_used[i]) {
        unsigned int color = (unsigned int)i < 12 ? kFirstColorKey + i : kFirstColorKey;
        const cSPColorRGB& c = g_colorMap.Index(color);
        float dr = c.x - base.x;
        float dg = c.y - base.y;
        float db = c.z - base.z;
        float d = dr * dr;
        d += dg * dg;
        d += db * db;
        if (d < best) {
          best = d;
          found = i;
        }
      }
    }
    if (found != 0xffffffff) g_used[found] = true;
  }
}

// @ 0x00b6f2e0 scalar deleting destructor, cColorSet (compiler generated, emitted with the vtable)

// @ 0x00b6f280
cColorSet::cColorSet()
: mKey(0x53dbcf1) {
  mDefault = g_defaultColor;
}

// @ 0x00b6f310
unsigned int SP::cSPIdentity::GetIDColorAsPackARGB() const
{
    unsigned int k = mIDColorID;
    const cSPColorRGB& c = g_colorMap.Index(k);
    float scale = 255.0f;
    float x = c.x * scale;
    int argb = (int)x | -256;
    float y = c.y * scale;
    int g = (int)y;
    argb = (argb << 8) | (g & 255);
    float z = c.z * scale;
    int b = (int)z;
    return (argb << 8) | (b & 255);
}

namespace port_00688ad0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
__forceinline void Deallocate(void* p) throw() { ::operator delete[](p); }                                           // 0x00f47380
// eastl::string16
struct WideString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    __forceinline WideString()
    {
        mpBegin = ::gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    WideString(const WideString& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        AllocateSelf(n + 1);
        memcpy(mpBegin, x.mpBegin, n * 2);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    ~WideString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    void AllocateSelf(unsigned n);
};
struct Pair {
    unsigned first;
    WideString second;
    Pair(const unsigned& a, const WideString& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<unsigned, WideString>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const unsigned& a, const unsigned& b) { return a < b; }
    static const unsigned& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const unsigned& key);
    __declspec(noalias) Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x006889e0
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    WideString& operator[](const unsigned& key);
};
__forceinline Iterator Map::lower_bound(const unsigned& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}

// @ 0x00688ad0
inline __declspec(noinline) WideString& Map::operator[](const unsigned& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, WideString()));
    return it->second;
}
}  // namespace port_00688ad0

static __inline int TextLength(const wchar_t* text) {
  const wchar_t* end = text;
  while (*end) ++end;
  return (int)(end - text);
}
// @ 0x00b6f380
void cColorSet::LoadNames(wstr* out)
{
  SP::cString s;
  s.Load(0xcdf005ab, mKey, L"!!!Color Name");
  wstr tmp(s.c_str());
  if (&tmp != &g_translator->mText0) ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_translator->mText0)->assign(tmp.mpBegin, tmp.mpEnd);
  if (out != &g_translator->mText1) ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_translator->mText1)->assign(out->mpBegin, out->mpEnd);
  for (unsigned int i = 0; i < 0x12; i++) {
    s.Load(0xcdf005ab, i, L"!!!Entity Name");
    const wchar_t* text = s.c_str();
    eastl::basic_string<wchar_t, eastl::allocator>& name = (eastl::basic_string<wchar_t, eastl::allocator>&)((port_00688ad0::Map&)mNames)[i];
    name.assign(text, text + TextLength(text));
  }
}

// globals this file uses, with the values the game starts with
float g_neg1 = -1.0f;  // 0x013eb1bc
float kProbeLimit = -1.0f;  // 0x013eb1bc
float kFloat50 = 50.0f;  // 0x013f1cac
float DAT_01485378 = 0.0f;  // 0x01485378
float g_0f = 0.0f;  // 0x01485378
int g_flag0156b0cc = 0;  // 0x0156b0cc
float g_1687940 = 0.0f;  // 0x01687940
float g_1687944 = 0.0f;  // 0x01687944
float g_1687948 = 0.0f;  // 0x01687948
extern "C" float DAT_0168794c = 0.0f;  // 0x0168794c
extern "C" float DAT_01687950 = 0.0f;  // 0x01687950
extern "C" float DAT_01687954 = 0.0f;  // 0x01687954
extern "C" int DAT_01687958 = 0;  // 0x01687958
uint8_t g_hkClassMesh[360];  // 0x016e5214
uint8_t g_hkClassCompound[900];  // 0x016e537c
uint8_t g_hkClassHull[396];  // 0x016e5700
uint8_t g_hkClassSphere[108];  // 0x016e588c
extern "C" char gSig2 = 0;  // 0x0156ad88
