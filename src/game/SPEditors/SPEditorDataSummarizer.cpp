// src/game/SPEditors/SPEditorDataSummarizer.cpp -- migrated from slice(s) s005580e0, s005570d0, s005567e0, s00555bc0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorDataSummarizer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/DateTime/DateTime.h"
#include "EA/LimitStopwatch.h"
#include "EA/Thread/Mutex.h"
#include "EA/Stopwatch.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/RefCountTemplate.h"
#include "cSPBoundingBox.h"
namespace m00432f10 { struct Owner; }
namespace m00432f10 { struct WeightVector; }
namespace m00432f10 { void ApplyOwnerEntries(m00432f10::Owner *, m00432f10::WeightVector *); }
namespace SP { class cEditorResource; }
struct cSPBoundingBox;
cSPBoundingBox * ComputeEditorResourceBounds(cSPBoundingBox *, SP::cEditorResource *, float *);
namespace SP { namespace W1G2_55 { float ComputeVehicleModelScale(float, float, float, float); }}
namespace SP { namespace Pollen {
struct PollinatorAssetMetadata {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    __int64 GetAuthorServerID();  // 0x005508a0
}; } }
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250

namespace mig_s00425240 { struct ObjectVector { void Free(); }; }  // 0x00425990
// Summarizer classes. The canonical headers do not declare these, so they stay local for now.
struct ResourceKey_s005567e0;
namespace eastl {
struct sp_vector_allocator_s005567e0;
template<typename T, typename A> class vector_s005567e0;
}
namespace SP { namespace FunctionalMatch {  } }
namespace SP {
class cVehicleModelSummarizer {
public:
    uint32_t GetResType(int arg);
    bool ExtractParameters(const ResourceKey_s005567e0& key,
                           eastl::vector_s005567e0<SP::FunctionalMatch::DeclareParam,
                                                   eastl::sp_vector_allocator_s005567e0>& params);
};
}
namespace SP {
class cBuildingModelSummarizer {
public:
    uint32_t GetResType(int arg);
};
}
namespace SP {
namespace W1G2_56 {
class c56e30 {
public:
    uint32_t pad[0x80];
    void sub(int a, int b);   // @ 0x00556E30
};
}
}
// Constructor vtables (addresses in the comments).
extern char g_vtbl_Summarizer[];        // 0x013ec458
extern char g_vtbl_ScalarDeleting[];    // 0x013f0958
extern char g_vtbl_SummarizerFinal[];   // 0x013f4274
template <class T> class intrusive_ptr {
public:
    intrusive_ptr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    // Releases the current reference and hands out the raw slot (0x0041d870).
    T** AsOutParam();
    SP::cPropertyList** Out() { return (SP::cPropertyList**)AsOutParam(); }
    __forceinline intrusive_ptr& operator=(T* pObject)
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
template <class T> T** intrusive_ptr<T>::AsOutParam()
{
    if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
    return &mpObject;
}
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey() { instanceID = 0; typeID = 0; groupID = 0; }
    ResourceKey(int64_t inst, uint32_t type, uint32_t group)
        : instanceID((uint32_t)inst), typeID(type), groupID(group) {}
};
union GroupBits {
    uint32_t value;
    struct {
        uint32_t low : 8;
        uint32_t sub : 8;       // bits 8..15
        uint32_t kind : 8;      // bits 16..23
        uint32_t mid : 6;
        uint32_t top : 2;       // bits 30..31
    };
};
class PropertyList {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t propertyID, EA::Variant const*& result);  // +0x24
};
inline void ReadIntProperty(PropertyList* p33, uint32_t id, int& result)
{
    EA::Variant const* pProp;
    if (p33 && p33->GetProperty(id, pProp) && pProp->mTypeId == 9)
        result = *pProp->GetInt();
}
inline ResourceKey MakeSuffixKey(const int& count, uint32_t type, uint32_t kind, uint32_t sub)
{
    GroupBits g;
    g.value = 0;
    g.top = 1;
    g.kind = kind;
    g.sub = sub;
    return ResourceKey(count, type, g.value);
}
struct cValidationRoot {
    uint32_t mField;        // +4
    virtual ~cValidationRoot() {}
    cValidationRoot() : mField(0) {}
};
struct cValidationBase : cValidationRoot {
    virtual ~cValidationBase() {}
    cValidationBase() {}
};
namespace SP {
class cContentValidationSummarizer {
public:
    void* vptr;             // +0
    uint32_t mField;        // +4
    cContentValidationSummarizer();
    uint32_t GetResType(int arg);
};
}
namespace SP {
namespace W1G2_57 {
class cGrobModelSummarizer : public cValidationBase {
public:
    ResourceKey mKeyA;          // +0x08 (read from property 0x195e035)
    ResourceKey mKey0, mKey1, mKey2, mKey3, mKey4, mKey5, mKey6, mKey7;   // +0x14 .. +0x68
    virtual ~cGrobModelSummarizer() {}
    cGrobModelSummarizer();                                      // 0x005570d0
    bool IsAllowed(const ResourceKey& key, int);    // 0x00557cf0
    uint32_t GetResType(int arg);                   // 0x00557c90
};
}
}
namespace SP {
namespace W1G2_57 {
inline bool operator==(const ResourceKey& a, const ResourceKey& b)
{
    return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID;
}
}
}
// Stand-ins for eastl, the resource manager and the functional-match types used by ExtractParameters.
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
namespace eastl {
struct allocator_tag { allocator_tag() {} };
}
namespace eastl {
struct allocator_s0055_80e0 {
    allocator_s0055_80e0() {}
    allocator_s0055_80e0(const allocator_tag& tag);
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
struct sp_vector_allocator_s0055_80e0 : public allocator_s0055_80e0 { sp_vector_allocator_s0055_80e0() {} };
}
namespace eastl {
template<typename T, typename A>
struct VectorBase_s0055_80e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    VectorBase_s0055_80e0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() {}
    VectorBase_s0055_80e0(const allocator_tag& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~VectorBase_s0055_80e0();
};
}
namespace eastl {
template<typename T, typename A>
class vector_s0055_80e0 : public VectorBase_s0055_80e0<T, A> {
public:
    vector_s0055_80e0() { ScratchSlots<1>(); }
    vector_s0055_80e0(const vector_s0055_80e0& x);
    ~vector_s0055_80e0();
    void push_back(const T& value);
};
template<> inline VectorBase_s0055_80e0<uint32_t, allocator_s0055_80e0>::~VectorBase_s0055_80e0() { ((mig_s00425240::ObjectVector*)this)->Free(); }
}
namespace eastl {
template<typename T>
inline void destruct(T* first, T* last) {
    for (; first < last; ++first)
        first->~T();
}
}
namespace eastl {
template<typename T>
class vector_s0055_80e0<T, allocator_s0055_80e0> : public VectorBase_s0055_80e0<T, allocator_s0055_80e0> {
public:
    typedef VectorBase_s0055_80e0<T, allocator_s0055_80e0> base_type;
    vector_s0055_80e0(const allocator_tag& a = allocator_tag()) : base_type(a) { ScratchSlots<10>(); }
    ~vector_s0055_80e0() { ScratchSlots<2>(); destruct(base_type::mpBegin, base_type::mpEnd); }
    size_t size() const { return (size_t)(base_type::mpEnd - base_type::mpBegin); }
    T& operator[](size_t n) { return *(base_type::mpBegin + n); }
};
}
namespace SP {
namespace FunctionalMatch {
enum eType_s0055_80e0 {
    kInteger_s0055_80e0 = 48342877,
    kFloat_s0055_80e0 = 48343039,
    kTerminal_s0055_80e0 = 48343507,
    kNotEqual_s0055_80e0 = 0xcba453f7
};
}
}
namespace SP {
namespace FunctionalMatch {
}
}
namespace EA {
namespace IO {
struct IStream_s0055_80e0;
}
}
struct IPFRecord {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual EA::ResourceMan::Key& GetKey();
    virtual void v5();
    virtual EA::IO::IStream_s0055_80e0* GetStream();
};
template<typename T>
struct IntrusivePtr {
    T* mpObject;
    IntrusivePtr() : mpObject(0) {}
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* detach() {
        T* const pTemp = mpObject;
        mpObject = 0;
        return pTemp;
    }
    IntrusivePtr& operator=(T* pObject) {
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
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct DatabasePackedFile_s0055_80e0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual bool OpenRecord(const EA::ResourceMan::Key& key, IPFRecord** ppRecord, int accessFlags, int a, int b, int c);  // 0x008da3d0 (DatabasePackedFile::OpenRecord)
    virtual void v0e();
    virtual bool CloseRecord(IPFRecord* pRecord);  // 0x008d9a10 (DatabasePackedFile::CloseRecord)
};
namespace SP {
 struct ResourceObject; 
}
struct IResourceManager {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual bool GetResource(const EA::ResourceMan::Key& key, SP::ResourceObject** ppResource, int a, int b, int c, int d);
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual DatabasePackedFile_s0055_80e0* FindDatabase(const EA::ResourceMan::Key& key);
};
namespace SP {
struct ResourceObject {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct cResourceBase_s0055_80e0 : public ResourceObject {
    int mnRefCount;
    EA::ResourceMan::Key mKey;
    cResourceBase_s0055_80e0();
    void* AsInterface(uint32_t iid);  // 0x006abe20 (SP::cResourceBase::AsInterface)
    void SetResourceKey(const EA::ResourceMan::Key& key) { mKey = key; }
};
}
namespace SP {
struct cCreationResource;
}
struct cSummaryBase { virtual void f(); };
struct cSummaryData : public cSummaryBase, public EA::RefCountTemplate<int> {};
struct Hash128 { uint32_t mData[4]; };
extern Hash128 kCategoryCreature;
extern Hash128 kCategoryBuilding;
extern Hash128 kCategoryVehicle;
extern Hash128 kCategoryUFO;
extern Hash128 kCategoryCell;
template<> struct IntrusivePtr<SP::ResourceObject> {
    SP::ResourceObject* mpObject;
    IntrusivePtr() : mpObject(0) {}
    IntrusivePtr(SP::ResourceObject* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
    SP::ResourceObject* get() const { return mpObject; }
    SP::ResourceObject** GetAddressForUpdate();
    EA::ResourceMan::Resource** AsPPTypeParam() { return (EA::ResourceMan::Resource**)GetAddressForUpdate(); }
};
typedef IntrusivePtr<SP::ResourceObject> ResourceObjectPtr;
struct cSummaryRecord {
};
struct Unknown;  // defined in SPGonzago/_at_00420000.cpp (QueryB, 0x00421f60)
extern "C" void* __cdecl QueryB(Unknown** ref) throw(...);  // 0x00421f60
namespace SP {
struct cCreationResource : public cResourceBase_s0055_80e0 {
    uint32_t mField14;
    uint32_t mModelType;
    Hash128 GetCategory(bool b);
    uint32_t GetModelType() const { return mModelType; }
};
}
namespace SP {
extern "C" bool FUN_004f3d60(Hash128 a, Hash128 b) throw(...);
}
namespace SP {
extern "C" bool FUN_004f5720(cCreationResource* pResource, eastl::vector_s0055_80e0<uint32_t, eastl::allocator_s0055_80e0>& ids) throw(...);
}
extern uint32_t kPropGroupID;  // property group read by FUN_005580e0_Check
bool FUN_004f21e0(int resource, int value);  // 0x004f21e0
namespace SP {
extern "C" bool FUN_004ef880(cCreationResource* pResource, uint32_t instanceID, int flags) throw(...);
extern "C" bool CheckRequiredParts(cCreationResource* pResource, uint32_t instanceID, int flags) throw(...);  // 0x004efb20
bool FUN_005580e0_Check(cCreationResource* pResource, uint32_t instanceID, bool checkLevel);
}
namespace SP {
using namespace FunctionalMatch;
}
namespace SP {
class cContentValidationSummarizer_s0055_80e0 {
public:
    bool ExtractParameters(const EA::ResourceMan::Key& key, eastl::vector_s0055_80e0<SP::FunctionalMatch::DeclareParam, eastl::sp_vector_allocator_s0055_80e0>& params);
};
}
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }

// Slice-faithful stand-ins for the global-property lookup in ComputeVehicleModelScale.
namespace SP {
namespace W1G2_55 {

template <class T> class AutoRef_s005565e0 {
public:
    T* mpObject;
    AutoRef_s005565e0(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef_s005565e0() { if (mpObject) mpObject->Release(); }
    AutoRef_s005565e0& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* get() const { return mpObject; }
};
class cPropertyList_s005565e0 {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant** pOut);   // +0x24
};
inline float MinF_s005565e0(float a, float b) { return a > b ? b : a; }
inline float MaxF_s005565e0(float a, float b) { return a > b ? a : b; }

#pragma optimize("y", off)
struct il2c_vc0_s005565e0 {
    enum { il2c_ecxfirst_s005565e0 = 1 };
    virtual void s0();
};
struct il2c_w0_s005565e0 { il2c_vc0_s005565e0* p; __forceinline void c_s005565e0() { p->s0(); } };
struct il2c_vc1_s005565e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s005565e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc3_s005565e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s005565e0 {
    enum { il2c_ecxfirst_s005565e0 = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w4_s005565e0 { il2c_vc4_s005565e0* p; __forceinline int c_s005565e0() { return p->s1(); } };
// @ 0x005565e0
float ComputeVehicleModelScale(float p1, float p2, float p3, float p4)
{
    int v_l36_c;
    int v_l32_p;
    float v_l28_g;
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    int dead_0;
    float v_l60_b;
    float v_l56_d;
    float v_l52_i;
    int v_l48_i;
    int v_l44;
    float v_l68_6;
    float v_l64;
    float v_l72;
    v_l24 = (float)(20.0f);
    v_l16_i = 0;
    if (v_l16_i != 0) {
        ((il2c_w0_s005565e0*)&v_l16_i)->c_s005565e0();
    }
    v_l48_i = (int)SP::PropertyManager();
    if (v_l16_i != 0) {
        v_l32_p = v_l16_i;
        v_l16_i = 0;
        ((il2c_vc1_s005565e0*)v_l32_p)->s1();
    }
    ((il2c_vc2_s005565e0*)v_l48_i)->s12(-869854583, (int)&v_l16_i);
    if (v_l16_i != 0) {
        v_l44 = v_l16_i;
        if (v_l44 != 0) {
            if ((int)(unsigned char)((il2c_vc3_s005565e0*)v_l44)->s9(101219509, (int)&v_l36_c) != 0) {
                if ((int)*(unsigned short*)((char*)v_l36_c + 18) == 13) {
                    v_l24 = *(float*)(char*)(int)((EA::Variant*)v_l36_c)->GetFloat();
                }
            }
        }
    }
    v_l20_q = (float)p1;
    if ((float)p3 > (float)p4) {
        if ((float)p4 > (float)p2) {
            v_l52_i = (float)p2;
        } else {
            v_l52_i = (float)p4;
        }
        v_l56_d = (float)v_l52_i;
    } else {
        if ((float)p3 > (float)p2) {
            v_l60_b = (float)p2;
        } else {
            v_l60_b = (float)p3;
        }
        v_l56_d = (float)v_l60_b;
    }
    float v_l12_40 = (float)v_l56_d;
    if ((float)p4 > (float)p3) {
        if ((float)p2 > (float)p4) {
            v_l64 = (float)p2;
        } else {
            v_l64 = (float)p4;
        }
        v_l68_6 = (float)v_l64;
    } else {
        if ((float)p2 > (float)p3) {
            v_l72 = (float)p2;
        } else {
            v_l72 = (float)p3;
        }
        v_l68_6 = (float)v_l72;
    }
    float v_l8 = (float)v_l68_6;
    if ((float)((float)v_l8 / v_l12_40) > (float)(20.0f)) {
        v_l20_q = (float)(0.0f);
    }
    v_l28_g = (float)v_l20_q;
    if (v_l16_i != 0) {
        ((il2c_w4_s005565e0*)&v_l16_i)->c_s005565e0();
    }
    return v_l28_g;
}
#pragma optimize("", on)

}  // namespace W1G2_55
}  // namespace SP

// @ 0x005567c0
namespace SP {
uint32_t cVehicleModelSummarizer::GetResType(int arg)
{
    if (!arg)
        return 0x24682294;
    return 0xffffffff;
}
}  // namespace SP

// Verbatim slice shapes (renamed with the _s005567e0 suffix) for the vehicle-model summarizer.
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#include <math.h>

namespace eastl {
struct allocator_tag_s005567e0 { allocator_tag_s005567e0() {} };
class allocator_s005567e0 {
public:
    allocator_s005567e0() {}
    allocator_s005567e0(const allocator_tag_s005567e0& tag);
    const char* mpName;
    uint32_t mFlags;
};
struct sp_vector_allocator_s005567e0 : public allocator_s005567e0 { sp_vector_allocator_s005567e0() {} };
template<typename T, typename A> struct VectorBase_s005567e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    VectorBase_s005567e0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() {}
};
template<typename T, typename A> class vector_s005567e0 : public VectorBase_s005567e0<T, A> {
public:
    vector_s005567e0() { ScratchSlots<1>(); }
    void push_back(const T& value);             // 0x004e19a0, thiscall ret 4
};
}

struct ResourceKey_s005567e0 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};

namespace SP {
struct ResourceObject_s005567e0 {
    virtual int AddRef();
    virtual int Release();
};
}
namespace EA { namespace ResourceMan {  }}  // 0x0067dcd0

namespace EA {
template<typename T> class RefCountTemplate_s005567e0 { public: T mnRefCount; int Release(); };  // 0x00453540
}
struct cSummaryBase_s005567e0 { virtual void f(); };
struct cSummaryData_s005567e0 : public cSummaryBase_s005567e0, public EA::RefCountTemplate_s005567e0<int> {};

template<typename T> struct IntrusivePtr_s005567e0 {
    T* mpObject;
    IntrusivePtr_s005567e0() : mpObject(0) {}
    ~IntrusivePtr_s005567e0() { if (mpObject) mpObject->Release(); }
};
template<> struct IntrusivePtr_s005567e0<SP::ResourceObject_s005567e0> {
    SP::ResourceObject_s005567e0* mpObject;
    IntrusivePtr_s005567e0() : mpObject(0) {}
    ~IntrusivePtr_s005567e0() { if (mpObject) mpObject->Release(); }
    SP::ResourceObject_s005567e0* get() const { return mpObject; }
    SP::ResourceObject_s005567e0** GetAddressForUpdate();                                  // 0x0041d870
    SP::ResourceObject_s005567e0** AsPPTypeParam() { return GetAddressForUpdate(); }
};
typedef IntrusivePtr_s005567e0<SP::ResourceObject_s005567e0> ResourceObjectPtr_s005567e0;

namespace SP { namespace FunctionalMatch {
enum eType_s005567e0 { kInteger_s005567e0 = 48342877, kFloat_s005567e0 = 48343039 };
}}

namespace SP {

struct cCreationResource_s005567e0 {
    uint32_t pad[0x18 / 4];
    int mModelType;                                      // +0x18
    int GetModelType() { ScratchSlots<8>(); return mModelType; }
    Hash128 GetRequiredValidity(Hash128 available, bool flag);   // 0x004bac30, thiscall ret 0x18
};

bool FUN_004f3d60_s005567e0(Hash128 a, Hash128 b);
struct OwnerEntry_s005567e0 { uint32_t mID; float mValue; };
struct Alloc_s005567e0 { Alloc_s005567e0() {} };
struct VSet_s005567e0 {
    OwnerEntry_s005567e0* mpBegin;
    OwnerEntry_s005567e0* mpEnd;
    OwnerEntry_s005567e0* mpCapacity;
    eastl::sp_vector_allocator_s005567e0 mAllocator;       // not initialised by the out-of-line ctor
    VSet_s005567e0(const Alloc_s005567e0& a);              // 0x00540470, thiscall ret 4
    ~VSet_s005567e0();                                     // 0x004cddd0, thiscall
    int size() const { return (int)(mpEnd - mpBegin); }
    OwnerEntry_s005567e0& operator[](int i) { return mpBegin[i]; }
};

struct Vector3_s005567e0 {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};

}  // namespace SP

extern Hash128 kVehicleHash_s005567e0;         // 0x015da9c8 (used as both args)
extern const float g_zero;
extern const float kMinusOne;         // 0x013eb1bc
extern const float kNoValueF_s005567e0;        // 0x015e3c44
extern const float kPointTwo;

// @ 0x005567e0
namespace SP {
bool cVehicleModelSummarizer::ExtractParameters(const ResourceKey_s005567e0& key,
    eastl::vector_s005567e0<SP::FunctionalMatch::DeclareParam, eastl::sp_vector_allocator_s005567e0>& params)
{
    IntrusivePtr_s005567e0<cSummaryData_s005567e0> spMeta;
    EA::ResourceMan::Manager* pResourceManager = SP::ResourceManager();
    ResourceObjectPtr_s005567e0 resource;
    if (!pResourceManager || !pResourceManager->GetResource((const EA::ResourceMan::Key &)key, (EA::ResourceMan::Resource **)resource.AsPPTypeParam(), 0, 0, 0, 0))
        return false;

    cCreationResource_s005567e0* editorResource = (cCreationResource_s005567e0*)resource.get();
    if (!FUN_004f3d60_s005567e0(editorResource->GetRequiredValidity(kVehicleHash_s005567e0, true), kVehicleHash_s005567e0))
        return true;

    VSet_s005567e0 stats((Alloc_s005567e0()));
    m00432f10::ApplyOwnerEntries((m00432f10::Owner *)editorResource, (m00432f10::WeightVector *)&stats);

    float fTotalValue = g_zero;
    float headSum = kMinusOne;
    for (int i = 0, num = stats.size(); i < num; i++) {
        if (stats[i].mValue != kNoValueF_s005567e0) {
            float currentValue = stats[i].mValue * kPointTwo;
            switch (stats[i].mID) {
            case 0x11b78a71:
                params.push_back(SP::FunctionalMatch::DeclareParam(0x429d47d, currentValue));
                fTotalValue += currentValue;
                break;
            case 0x06329468:
            case 0x06329469:
            case 0x0632946a:
            case 0x11b78a72:
                if (g_zero > headSum)
                    headSum = currentValue;
                else
                    headSum += currentValue;
                fTotalValue += currentValue;
                break;
            case 0x11b78a70:
                params.push_back(SP::FunctionalMatch::DeclareParam(0x429d47e, currentValue));
                fTotalValue += currentValue;
                break;
            }
        }
    }
    if (headSum >= g_zero)
        params.push_back(SP::FunctionalMatch::DeclareParam(0x429d47c, headSum));
    params.push_back(SP::FunctionalMatch::DeclareParam(0x5b950d7, fTotalValue));

    switch (editorResource->GetModelType()) {
    case 0x9ad7d4aa: case 0xbc1041e6: case 0xf670aa43: case 0x7d433fad:
        params.push_back(SP::FunctionalMatch::DeclareParam(0x5c96ff0, 0x5c972ea));
        break;
    case 0x1f2a25b6: case 0xc15695da: case 0x8f963dcb: case 0x2a5147a9:
        params.push_back(SP::FunctionalMatch::DeclareParam(0x5c96ff0, 0x5c972ee));
        break;
    case 0x1a4e0708: case 0x441cd3e6: case 0x2090a11b: case 0x449c040f:
        params.push_back(SP::FunctionalMatch::DeclareParam(0x5c96ff0, 0x5c972f1));
        break;
    }

    float partTotalVolume = g_zero;
    cSPBoundingBox resourceBBox;
    ScratchSlots<6>();
    ComputeEditorResourceBounds(&resourceBBox, (SP::cEditorResource *)editorResource, &partTotalVolume);
    float width = fabs(resourceBBox.mMax[0] - resourceBBox.mMin[0]);
    float depth = fabs(resourceBBox.mMax[1] - resourceBBox.mMin[1]);
    float height = fabs(resourceBBox.mMax[2] - resourceBBox.mMin[2]);
    float volume = width * depth * height;
    float quotient = partTotalVolume / volume;
    ScratchSlots<8>();
    float computed = SP::W1G2_55::ComputeVehicleModelScale(quotient, width, height, depth);
    params.push_back(SP::FunctionalMatch::DeclareParam(0x5e62409, computed));
    params.push_back(SP::FunctionalMatch::DeclareParam(0x5de94ea, resourceBBox.mMax[2]));
    return true;
}
}  // namespace SP

// @ 0x00556e10
namespace SP {
uint32_t cBuildingModelSummarizer::GetResType(int arg)
{
    if (arg == 0)
        return 0x2399be55;
    return 0xffffffff;
}
}  // namespace SP

// @ 0x00556e30
namespace SP { namespace W1G2_56 {
void c56e30::sub(int a, int b)
{
}
}}  // namespace SP::W1G2_56

// @ 0x005570d0
namespace SP { namespace W1G2_57 {
cGrobModelSummarizer::cGrobModelSummarizer()
{
    const uint32_t h = 0x280852f1;
    intrusive_ptr<PropertyList> p33(0);
    SP::PropertyManager()->GetPropertyList(h, 0x2ae0c7e, p33.Out());
    if (p33.get()) {
        uint32_t n9 = 0x4ea8a07;
        int count = 0;
        ReadIntProperty(p33.get(), n9, count);
        mKey0 = MakeSuffixKey(count, 0x476a98c7, 0x65, 0x62);
        uint32_t q = 0x4ea8f1a;
        uint32_t n3 = 0x65cce6d;
        uint32_t v13 = 0x65cce70;
        uint32_t v40 = 0x65cce73;
        uint32_t v34 = 0x65cf1b6;
        uint32_t n29 = 0x65e3a82;
        uint32_t t22 = 0x65e3a85;
        int v20 = 0;
        ReadIntProperty(p33.get(), q, v20);
        mKey1 = MakeSuffixKey(v20, 0x2399be55, 0x63, 0x62);
        ReadIntProperty(p33.get(), n3, v20);
        mKey2 = MakeSuffixKey(v20, 0x2399be55, 0x63, 0x62);
        ReadIntProperty(p33.get(), v13, v20);
        mKey3 = MakeSuffixKey(v20, 0x2399be55, 0x63, 0x62);
        ReadIntProperty(p33.get(), v40, v20);
        mKey4 = MakeSuffixKey(v20, 0x2399be55, 0x63, 0x62);
        ReadIntProperty(p33.get(), v34, v20);
        mKey5 = MakeSuffixKey(v20, 0x24682294, 0x64, 0x62);
        ReadIntProperty(p33.get(), t22, v20);
        mKey6 = MakeSuffixKey(v20, 0x24682294, 0x64, 0x62);
        ReadIntProperty(p33.get(), n29, v20);
        mKey7 = MakeSuffixKey(v20, 0x24682294, 0x64, 0x62);
    }
    p33 = 0;
    SP::PropertyManager()->GetPropertyList(0xcdf8d12f, 0x2ae0c7e, p33.Out());
    const uint32_t elem = 0x195e035;
    SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(p33.get()), elem, (EA::ResourceMan::Key*)&mKeyA);
}
}}  // namespace SP::W1G2_57

// @ 0x00557c90
namespace SP { namespace W1G2_57 {
uint32_t cGrobModelSummarizer::GetResType(int arg)
{
    switch (arg) {
    case 0: return 0x476a98c7;
    case 1: return 0x2399be55;
    case 2: return 0x2b978c46;
    case 3: return 0x24682294;
    }
    return 0xffffffff;
}
}}  // namespace SP::W1G2_57

// @ 0x00557cf0
namespace SP { namespace W1G2_57 {
bool cGrobModelSummarizer::IsAllowed(const ResourceKey& key, int)
{
    if (key == mKey0 || key == mKey1 || key == mKey2 || key == mKey3 || key == mKey4 ||
        key == mKey5 || key == mKey6 || key == mKey7 || key == mKeyA)
        return false;
    else
        return true;
}
}}  // namespace SP::W1G2_57

// @ 0x00557fc0
namespace SP {
cContentValidationSummarizer::cContentValidationSummarizer()
{
    vptr = g_vtbl_Summarizer;
    mField = 0;
    vptr = g_vtbl_ScalarDeleting;
    vptr = g_vtbl_SummarizerFinal;
}
}  // namespace SP

// @ 0x00558060
struct D_00558060 {
    void** vtbl;
    void TakeDown();
};
void D_00558060::TakeDown()
{
    vtbl = (void**)g_vtbl_SummarizerFinal;
    vtbl = (void**)g_vtbl_Summarizer;
}

// @ 0x00558080
namespace SP {
uint32_t cContentValidationSummarizer::GetResType(int arg)
{
    switch (arg) {
    case 0: return 0x3d97a8e4;
    case 1: return 0x2b978c46;
    case 2: return 0x2399be55;
    case 3: return 0x24682294;
    case 4: return 0x476a98c7;
    }
    return 0xffffffff;
}
}  // namespace SP

// Slice-faithful stand-ins for FUN_005580e0_Check (from s005580e0), named with _s005580e0.
struct ResourceKey_s005580e0 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
    ResourceKey_s005580e0() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
};
struct PropertyList_s005580e0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08();
    virtual bool GetProperty(uint32_t propertyID, EA::Variant*& pProperty) const;  // +0x24
};
inline bool GetPropertyAsKey_5580(const PropertyList_s005580e0* pList, uint32_t propertyID, ResourceKey_s005580e0& key)
{
    return SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)pList, propertyID, (EA::ResourceMan::Key*)&key);
}
inline void GetPropertyInt32_5580(PropertyList_s005580e0* pList, uint32_t propertyID, int32_t& value)
{
    EA::Variant* pProperty;
    ScratchSlots<1>();
    if (pList && pList->GetProperty(propertyID, pProperty) && pProperty->mTypeId == 9)
        value = *pProperty->GetInt();
}
template<typename T> struct IntrusivePtr_s005580e0 {
    T* mpObject;
    IntrusivePtr_s005580e0() : mpObject(0) {}
    ~IntrusivePtr_s005580e0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    SP::cPropertyList** operator&() {
        if (mpObject) { T* const pTemp = mpObject; mpObject = 0; pTemp->Release(); }
        return (SP::cPropertyList**)&mpObject;
    }
};

// @ 0x005580e0
namespace SP {
bool FUN_005580e0_Check(cCreationResource* pResource, uint32_t instanceID, bool checkLevel) {
    IntrusivePtr_s005580e0<PropertyList_s005580e0> pPropList;
    SP::PropertyManager()->GetPropertyList(instanceID, kPropGroupID, &pPropList);
    bool ret = false;
    if (pPropList) {
        ResourceKey_s005580e0 firstKey;
        bool partValid = false;
        if (GetPropertyAsKey_5580(pPropList, 0xf5cbe065, firstKey))
            partValid = FUN_004ef880(pResource, firstKey.mInstanceID, 0);
        ResourceKey_s005580e0 upKey;
        bool bHasUpgrade = false;
        if (GetPropertyAsKey_5580(pPropList, 0x7a926123, upKey))
            bHasUpgrade = CheckRequiredParts(pResource, upKey.mInstanceID, 0);
        bool levelOK = false;
        if (checkLevel) {
            int32_t levelValue = 0;
            GetPropertyInt32_5580(pPropList, 0xb1b76a19, levelValue);
            levelOK = FUN_004f21e0((int)pResource, levelValue);
        } else {
            levelOK = true;
        }
        ret = partValid && bHasUpgrade && levelOK;
    }
    return ret;
}
}  // namespace SP

// @ 0x005582a0
namespace SP {
bool cContentValidationSummarizer_s0055_80e0::ExtractParameters(const EA::ResourceMan::Key& key, eastl::vector_s0055_80e0<SP::FunctionalMatch::DeclareParam, eastl::sp_vector_allocator_s0055_80e0>& params)
{
    IntrusivePtr<cSummaryData> spSummary;
    EA::ResourceMan::Manager* pResMngr = SP::ResourceManager();
    ResourceObjectPtr pResourceObject;
    if (!pResMngr || !pResMngr->GetResource(key, pResourceObject.AsPPTypeParam(), 0, 0, 0, 0))
        return false;

    cCreationResource* pCreation = (cCreationResource*)pResourceObject.get();
    Hash128 categoryHash = pCreation->GetCategory(true);
    bool creatureModel = FUN_004f3d60(categoryHash, kCategoryCreature);
    bool buildingType = FUN_004f3d60(categoryHash, kCategoryBuilding);
    bool bVehicle = FUN_004f3d60(categoryHash, kCategoryVehicle);
    bool isUFOModel = FUN_004f3d60(categoryHash, kCategoryUFO);
    bool isCellModel = FUN_004f3d60(categoryHash, kCategoryCell);

    if (creatureModel) {
        EA::ResourceMan::Key summaryKey = pCreation->mKey;
        summaryKey.mType = 0x30bdee3;
        ResourceObjectPtr pSummaryResource(0);
        if (SP::ResourceManager()->GetResource(summaryKey, pSummaryResource.AsPPTypeParam(), 0, 0, 0, 0)) {
            cSummaryRecord* pRecord = (cSummaryRecord*)QueryB((Unknown**)&pSummaryResource);
            if (((SP::Pollen::PollinatorAssetMetadata*)pRecord)->GetAuthorServerID() == -1 && pCreation->GetModelType() == 0xdfad9f51) {
                creatureModel = false;
                buildingType = false;
            }
        }
    }

    if (pCreation->GetModelType() == 0x37148141 || pCreation->GetModelType() == 0xb8669ec9 ||
        pCreation->GetModelType() == 0xbcd73e89) {
        creatureModel = false;
        bVehicle = false;
        isUFOModel = true;
        isCellModel = true;
        buildingType = false;
    }

    params.push_back(SP::FunctionalMatch::DeclareParam(0x54a32960, creatureModel != 0));
    params.push_back(SP::FunctionalMatch::DeclareParam(0x54a32961, bVehicle != 0));
    params.push_back(SP::FunctionalMatch::DeclareParam(0x665f917, isCellModel != 0));
    params.push_back(SP::FunctionalMatch::DeclareParam(0x67b82d8, buildingType != 0));

    uint32_t creatureKind = pCreation->GetModelType();
    if (creatureKind == 0xdfad9f51 && creatureModel && FUN_005580e0_Check(pCreation, 0xef18a560, true))
        params.push_back(SP::FunctionalMatch::DeclareParam(0x52def3f, 0x2f01d6d3));

    eastl::vector_s0055_80e0<uint32_t, eastl::allocator_s0055_80e0> idList;
    if (FUN_004f5720(pCreation, idList)) {
        for (uint32_t i = 0; i < idList.size(); i++)
            params.push_back(SP::FunctionalMatch::DeclareParam(0x17a1c72d, (int)idList[i]));
    }
    return isUFOModel;
}
}  // namespace SP

// Globals this file owns
uint32_t kPropGroupID;   // 0x015e3c28
const float kNoValueF_s005567e0 = 0.0f;   // 0x015e3c44
