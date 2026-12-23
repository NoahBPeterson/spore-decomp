// src/game/SPEditors/SPEditorBlockAbilities.cpp -- migrated from slice(s) s005a1920, s005a0510, s0059f510, s0059e360 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorBlockAbilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cISPEditorAbilityProvider.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPEditorAppEconomy.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorEconomy.h"
#include "SP/cString.h"
#include <xmmintrin.h>
#include "SP/cSPEditorVerbIconData.h"
#include <string.h>
#include "EA/Variant.h"
#include "SP/cSPEditorBlockAbilities.h"
#include "SP/SPUILayoutHelpers.h"
#include "eastl/string.h"
#include "cSPUILayout.h"
#include "SP/cLocalInputState.h"
#include <math.h>
struct RBTree {  // defined in SPBake/SPEditorStats.cpp
    int FindOrInsert(int const*);  // 0x004e88a0
};
struct FreeCtx {  // defined in SPBake/SPEditorStats.cpp
    void FreeNodes(void*);  // 0x004e8a30
};
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    void SetImageColor(unsigned int, unsigned int);  // 0x00831170
};
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
unsigned int ColorRGBAToU32(float const*);  // 0x004580c0

// ---- items of slice s0059e360 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
inline void* operator new(size_t, void* p) { return p; }
// eastl's out-of-line copy loops (as in eastl/memory.h); this file defines its own
// copy_impl/copy for cSPUILayout, so these two are spelled out locally.
namespace eastl {
template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) T(*first);
    return dest;
}
struct copy_backward_impl_s0059_f780 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
}
struct ResourceKey {
    uint32_t instanceID;   // +0x0
    uint32_t typeID;       // +0x4
    uint32_t groupID;      // +0x8
};
namespace eastl {
struct sp_vector_allocator_s0059_e360 {
    uint32_t mData[2];
    sp_vector_allocator_s0059_e360() {}
    void deallocate(void* p, size_t)
    {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};
}
namespace eastl {
template <typename T>
class vector_s0059_e360 {
public:
    T*                  mpBegin;      // +0x0
    T*                  mpEnd;        // +0x4
    T*                  mpCapacity;   // +0x8
    sp_vector_allocator_s0059_e360 mAllocator;   // +0xc
    vector_s0059_e360() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s0059_e360()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
    }
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    T& operator[](size_t n) { return mpBegin[n]; }
    void resize(size_t n, const T& value);              // 0x004746C0 (int instance)
    T* DoInsertValue(T* position, const T& value);      // 0x00454EE0 (AutoRefCount<cSPEditorBlock> instance)
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
}
namespace eastl {
struct rbtree_node_base_s0059_e360 {
    rbtree_node_base_s0059_e360* mpNodeRight;
    rbtree_node_base_s0059_e360* mpNodeLeft;
    rbtree_node_base_s0059_e360* mpNodeParent;
    char              mColor;
};
}
namespace eastl {
struct uint_map {
    uint32_t         mCompare;    // +0x0 (empty less<>)
    rbtree_node_base_s0059_e360 mAnchor;     // +0x4
    uint32_t         mnSize;      // +0x14
    uint32_t         mAllocator;  // +0x18 (empty allocator)
    uint_map() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
};
}
namespace SP {
extern "C" bool ComputeCategoryRankImageMap(eastl::uint_map* abilities, uint32_t propID) throw(...);   // 0x004E5180
}
namespace SP {
class cISPEditorAbilityProvider_s0059_e360 {
public:
    virtual ~cISPEditorAbilityProvider_s0059_e360() {}
};
}
namespace SP {
class cRefCounted {
public:
    cRefCounted() : mnRefCount(0) {}
    virtual ~cRefCounted() {}
    int mnRefCount;
};
}
namespace SP {
class cSPEditorVehicleAbilities : public cISPEditorAbilityProvider_s0059_e360, public cRefCounted {
public:
    cSPEditorVehicleAbilities(ResourceKey vehicleKey, uint32_t abilityListPropID, uint32_t typeInstance,
                              uint32_t modelType, bool showStats);
    virtual ~cSPEditorVehicleAbilities();
    void SetVehicle(ResourceKey vehicleKey, uint32_t modelType);

    ResourceKey       mVehicleKey;          // +0xc
    ResourceKey       mTypeKey;             // +0x18
    eastl::vector_s0059_e360<int> mAbilityLines;       // +0x24
    eastl::uint_map   mAbilities;           // +0x38
    uint32_t          mAbilityListPropId;   // +0x54
    bool              mbHasAbilities;       // +0x58
    uint32_t          mModelType;           // +0x5c
    bool              mbShowStats;          // +0x60
    bool              mb61;                 // +0x61
    bool              mb62;                 // +0x62
    bool              mb63;                 // +0x63
};
}
// ---- items of slice s0059e360 end

// ---- items of slice s0059e360_b begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace COM {
class IUnknown32_s0059_e360__b {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IUnknown32_s0059_e360__b() {}
};
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s0059_e360__b {
public:
    RefCountVTemplate_s0059_e360__b() : mRefCount(0) {}
    RefCountVTemplate_s0059_e360__b(const RefCountVTemplate_s0059_e360__b&) : mRefCount(0) {}
    RefCountVTemplate_s0059_e360__b& operator=(const RefCountVTemplate_s0059_e360__b&) { return *this; }
    virtual ~RefCountVTemplate_s0059_e360__b() {}
    T mRefCount;   // +0x4 (relative)
};
}
namespace EA {
template <typename T>
class AutoRefCount_s0059_e360__b {
public:
    T* mpObject;
    AutoRefCount_s0059_e360__b() : mpObject(0) {}
    AutoRefCount_s0059_e360__b(const AutoRefCount_s0059_e360__b& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0059_e360__b() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0059_e360__b& operator=(const AutoRefCount_s0059_e360__b& x) { return operator=(x.mpObject); }
    AutoRefCount_s0059_e360__b& operator=(T* pObject)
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
};
}
namespace eastl {
template <typename T>
class basic_string_s0059_e360__b : public basic_string<T> {
public:
    basic_string_s0059_e360__b(const basic_string_s0059_e360__b& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~basic_string_s0059_e360__b() { DeallocateSelf(); }
    basic_string_s0059_e360__b& operator=(const basic_string_s0059_e360__b& x)
    {
        if (&x != this)
            this->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void AllocateSelf(size_t n);                              // 0x00429760
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void RangeInitialize(const T* pBegin, const T* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination)
    {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
        return pDestination + (pSourceEnd - pSource);
    }
};
}
// The wchar_t assign specialization is the retail function at 0x00423650.  Its home is
// SPCinematicManager.cpp; define it here too so this file's call has a local definition.
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>&
eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)
{
    const uint32_t n = uint32_t(last - first);
    const uint32_t cap = uint32_t(mpCapacity - mpBegin);
    if (n + 1 <= cap) {
        memcpy(mpBegin, first, n * 2);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    } else {
        wchar_t* const p = new wchar_t[n + 1];
        memcpy(p, first, n * 2);
        p[n] = 0;
        if (mpBegin && cap > 1)
            operator delete[](mpBegin);
        mpBegin = p;
        mpEnd = p + n;
        mpCapacity = p + n + 1;
    }
    return *this;
}
namespace eastl {
struct sp_vector_allocator_s0059_e360__b {
    uint32_t mData[2];
    void deallocate(void* p, size_t)
    {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};
}
namespace eastl {
template <typename T>
class vector_s0059_e360__b {
public:
    T*                  mpBegin;
    T*                  mpEnd;
    T*                  mpCapacity;
    sp_vector_allocator_s0059_e360__b mAllocator;
    ~vector_s0059_e360__b();
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    T* erase(T* first, T* last);  // 0x00621f50 (eastl::vector::erase)
};
}
namespace eastl {
template <typename T>
vector_s0059_e360__b<T>::~vector_s0059_e360__b()
{
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
}
}
namespace eastl {
struct copy_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* result);   // 0x0059EDE0 (cSPUILayout instance)
};
}
namespace eastl {
template <typename T>
inline T* copy(T* first, T* last, T* result)
{
    return copy_impl::do_copy(first, last, result);
}
}
namespace eastl {
template <typename T>
T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        first->~T();
    return dest;
}
}
struct ResourceKey_s0059_e360__b { uint32_t instanceID, typeID, groupID; };
namespace SP {
class cString_s0059_e360__b {
public:
    ~cString_s0059_e360__b();                              // 0x006B5240 (folded)
    cString_s0059_e360__b(const cString_s0059_e360__b& x);               // 0x006B56F0
    cString_s0059_e360__b& operator=(const cString_s0059_e360__b& x);    // 0x006B5430
    uint32_t pad[5];
};
}
namespace SP {
class cPropertyList_s0059_e360__b {
public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct ColorRGBA {
    float r, g, b, a;
    ColorRGBA(const ColorRGBA& x) : r(x.r), g(x.g), b(x.b), a(x.a) {}
};
}
namespace SP {
class cSPEditorVerbIconData_s0059_e360__b : public EA::COM::IUnknown32_s0059_e360__b, public EA::RefCountVTemplate_s0059_e360__b<int> {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~cSPEditorVerbIconData_s0059_e360__b();

    bool        mUseDescription;      // +0xc
    bool        mShowLevel;           // +0xd
    bool        mShowHotKey;          // +0xe
    bool        mShowZeroLevel;       // +0xf
    bool        mb10;                 // +0x10
    bool        mb11;                 // +0x11
    int         mHotKeyProp;          // +0x14
    float       mLevel;               // +0x18
    float       mMaxLevel;            // +0x1c
    float       mf20;                 // +0x20
    int         mType;                // +0x24
    uint32_t    mAnimation;           // +0x28
    ColorRGBA   mColor;               // +0x2c
    uint32_t    m3c;                  // +0x3c
    uint32_t    m40;                  // +0x40
    uint32_t    m44;                  // +0x44
    uint32_t    m48;                  // +0x48
    bool        mb4c;                 // +0x4c
    bool        mb4d;                 // +0x4d
    uint32_t    mHotKeyID;            // +0x50
    cString_s0059_e360__b     mName;                // +0x54
    eastl::basic_string_s0059_e360__b<wchar_t> mHotKeyString;   // +0x68
    int         mArrayIndex;              // +0x78
    int         mPreSpecifiedArrayIndex;  // +0x7c
    ResourceKey_s0059_e360__b mIconKey;                 // +0x80
    ResourceKey_s0059_e360__b mGroupKey;                // +0x8c
    ResourceKey_s0059_e360__b mRolloverImage;           // +0x98
    ResourceKey_s0059_e360__b mKeyA4;                   // +0xa4
    uint32_t    mB0;                      // +0xb0
    uint32_t    mB4;                      // +0xb4
    uint32_t    mB8;                      // +0xb8
    uint32_t    mBC;                      // +0xbc
    EA::AutoRefCount_s0059_e360__b<cPropertyList_s0059_e360__b> mPropList;    // +0xc0
};
}
namespace SP {
class cSPUILayout {
public:
    virtual ~cSPUILayout();
    uint32_t pad[5];
};
}
template SP::cSPUILayout* eastl::vector_s0059_e360__b<SP::cSPUILayout>::erase(SP::cSPUILayout*, SP::cSPUILayout*);
// ---- items of slice s0059e360_b end

// ---- items of slice s0059f510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vtbl_BlockAbilities0[];      // 0x013f6914
extern char vtbl_BlockAbilities1[];      // 0x013f6910
extern char vtbl_BlockAbilitiesBase0[];  // 0x013f68c4
extern char vtbl_BlockAbilitiesBase1[];  // 0x013ef094
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
class cSPUILayout_s0059_f510 { public:
    char pad[0x18];
    cSPUILayout_s0059_f510();                          // 0x00810000
    cSPUILayout_s0059_f510(const cSPUILayout_s0059_f510& x);      // 0x00810020
    ~cSPUILayout_s0059_f510() { ((LayoutHelper*)this)->DestroyLayout(); }   // 0x00811fe0
    cSPUILayout_s0059_f510& operator=(const cSPUILayout_s0059_f510& x);  // 0x00810050
};
struct UILayoutVector {
    cSPUILayout_s0059_f510* mpBegin;
    cSPUILayout_s0059_f510* mpEnd;
    cSPUILayout_s0059_f510* mpCapacity;
    uint32_t     mAlloc[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cSPUILayout_s0059_f510* erase(cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last);   // 0x0059f4a0
    void resize(uint32_t newSize);                               // 0x0059f950
    void insert(cSPUILayout_s0059_f510* position, uint32_t n, const cSPUILayout_s0059_f510& value);  // 0x0059f510
    ~UILayoutVector();                                           // 0x0059ee80
};
struct RBNodeBase {
    RBNodeBase* mpNodeRight;
    RBNodeBase* mpNodeLeft;
    RBNodeBase* mpNodeParent;
    char        mColor;
};
namespace SP {
 struct VerbIconVec; 
}
struct VerbCategoryMap_s0059_f510 {
    uint32_t    mCompare;       // +0
    RBNodeBase  mAnchor;        // +4
    int& operator[](const int& type) { int* pRank = (int*)((::RBTree*)this)->FindOrInsert(&type); return *pRank; }
    ~VerbCategoryMap_s0059_f510() { ((FreeCtx*)this)->FreeNodes(mAnchor.mpNodeParent); }
};
struct cSPEditorBlockAbilities_s0059_f510 {
    char          pad[0x24];
    UILayoutVector mLayouts;            // +0x24
    VerbCategoryMap_s0059_f510 mVerbCategoryMap;   // +0x38
    void ShutdownLayouts();             // 0x0059f900
    void SortAbilities(SP::VerbIconVec* abilities, VerbCategoryMap_s0059_f510* categories);   // 0x0059f7c0
    void* ScalarDeletingDtor(unsigned char flags);   // 0x0059fa50
};
struct AbilityRec {
    void* mpObject;     // +0x0
    char  pad[0xc4 - 4];
};
struct AbilityVector {
    AbilityRec* mpBegin;
    AbilityRec* mpEnd;
    AbilityRec* mpCapacity;
    uint32_t    mAlloc[2];
    int EraseRange(AbilityRec* first, AbilityRec* last);   // 0x0059faa0
};
cSPUILayout_s0059_f510* UninitCopy(cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last, cSPUILayout_s0059_f510* dest);       // 0x0059ed60
extern "C" cSPUILayout_s0059_f510* FUN_0059eda0(cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last, cSPUILayout_s0059_f510* dest) throw(...);   // 0x0059eda0
extern "C" cSPUILayout_s0059_f510* FUN_0059ee20(cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last, cSPUILayout_s0059_f510* dLast) throw(...);    // 0x0059ee20
extern "C" void FUN_0059ef00(cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last, const cSPUILayout_s0059_f510* value) throw(...);       // 0x0059ef00
cSPUILayout_s0059_f510* UninitMove(cSPUILayout_s0059_f510** out, cSPUILayout_s0059_f510* first, cSPUILayout_s0059_f510* last,
                        cSPUILayout_s0059_f510* dest, const cSPUILayout_s0059_f510* tag);                      // 0x0059ef30
cSPUILayout_s0059_f510* UninitFillN(cSPUILayout_s0059_f510* first, uint32_t n, const cSPUILayout_s0059_f510* value);      // 0x0059ef70
extern "C" AbilityRec* FUN_0059f740(AbilityRec* a, AbilityRec* b, AbilityRec* c) throw(...);  // 0x0059f740
// resource key passed by value to AbilityBase; it has a constructor, so a temporary built from
// it reaches the base constructor through the "copy to the stack" path (0x0059f9e0), where a
// plain zero-initialized aggregate is copied with three register-to-register dword stores.
class Key3_s0059_f9e0_key {
public:
    Key3_s0059_f9e0_key() : instanceID(0), typeID(0), groupID(0) {}
    uint32_t instanceID, typeID, groupID;
};
typedef Key3_s0059_f9e0_key Key3;
struct AbilityBase {
    void* vptr0;      // +0x0
    void* vptr1;      // +0x4
    char  pad[0x60 - 0x8];
    AbilityBase(Key3 key, int ability, int flag0, int flag1, int flag2);   // 0x0059f030
};
struct VehicleAbilities : AbilityBase {
    unsigned char b60, b61, b62, b63;   // +0x60..+0x63
    int   m64;        // +0x64
    int   m68;        // +0x68
    int   m6c;        // +0x6c
    VehicleAbilities(int ability);
};
namespace EA {
namespace COM {
class IUnknown32_s0059_f510 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IUnknown32_s0059_f510() {}
};
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s0059_f510 {
public:
    RefCountVTemplate_s0059_f510() : mRefCount(0) {}
    RefCountVTemplate_s0059_f510(const RefCountVTemplate_s0059_f510&) : mRefCount(0) {}
    RefCountVTemplate_s0059_f510& operator=(const RefCountVTemplate_s0059_f510&) { return *this; }
    virtual ~RefCountVTemplate_s0059_f510() {}
    T mRefCount;
};
}
namespace SP {
struct Property {
    void* mpData;        // +0x00 (array data, or the inline value itself)
    uint32_t pad04;
    int mnItemCount;     // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;    // +0x10 (0x30 = array)
    uint16_t mnType;     // +0x12
};
}
namespace SP {
class cPropertyList_s0059_f510 {
public:
    virtual int AddRef();
    virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool HasProperty(uint32_t id);                       // +0x1c 0x006a2470
    virtual bool GetPropertyAlt(uint32_t id, Property*& result); // +0x20
    virtual bool GetProperty(uint32_t id, Property*& result);    // +0x24
};
}
namespace SP {
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** GetAddress()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
}
namespace SP {
class cString_s0059_f510 {
public:
    cString_s0059_f510(uint32_t tableID, uint32_t instanceID, const wchar_t* pFallback);   // 0x006b5770
    ~cString_s0059_f510();                              // 0x006b5240
    cString_s0059_f510& operator=(const cString_s0059_f510& x);    // 0x006b5430
    uint32_t pad[5];
};
}
namespace SP {
namespace eastl_ {
template <typename Allocator>
inline void EASTLFree(Allocator& allocator, void* p, size_t n) { allocator.deallocate(p, n); }
struct wstring16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    ~wstring16() { DeallocateSelf(); }
    void DeallocateSelf()
    {
        if (mpCapacity - mpBegin > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(wchar_t* p, size_t n)
    {
        if (p)
            EASTLFree(*this, p, n * sizeof(wchar_t));
    }
    void deallocate(void* p, size_t n) { operator delete[](p); }
};
}
}
namespace SP {
class cSPEditorVerbIconData_s0059_f510 : public EA::COM::IUnknown32_s0059_f510, public EA::RefCountVTemplate_s0059_f510<int> {
public:
    cSPEditorVerbIconData_s0059_f510();                                // 0x005e5a70
    cSPEditorVerbIconData_s0059_f510(const cSPEditorVerbIconData_s0059_f510&);    // 0x0059f2a0
    cSPEditorVerbIconData_s0059_f510& operator=(const cSPEditorVerbIconData_s0059_f510&);  // 0x0059f0e0
    virtual int AddRef();
    virtual int Release();
    virtual ~cSPEditorVerbIconData_s0059_f510() {}
    void Init(cPropertyList_s0059_f510* pList);                        // 0x005e5470

    bool        mUseDescription;      // +0xc
    bool        mShowLevel;           // +0xd
    bool        mShowHotKey;          // +0xe
    bool        mShowZeroLevel;       // +0xf
    bool        mb10;                 // +0x10
    bool        mb11;                 // +0x11
    int         mHotKeyProp;          // +0x14
    float       mLevel;               // +0x18
    float       mMaxLevel;            // +0x1c
    float       mf20;                 // +0x20
    int         mType;                // +0x24
    uint32_t    mAnimation;           // +0x28
    float       mColor[4];            // +0x2c
    uint32_t    m3c, m40, m44, m48;
    bool        mb4c;                 // +0x4c
    bool        mb4d;                 // +0x4d
    uint32_t    mHotKeyID;            // +0x50
    cString_s0059_f510     mName;                // +0x54
    eastl_::wstring16 mHotKeyString;  // +0x68
    int         mArrayIndex;              // +0x78
    int         mPreSpecifiedArrayIndex;  // +0x7c
    uint32_t    mKeys[12];                // +0x80..0xb0
    uint32_t    mB0, mB4, mB8, mBC;
    AutoRefCount<cPropertyList_s0059_f510> mPropList;    // +0xc0
};
}
namespace SP {
struct VerbIconVec {
    cSPEditorVerbIconData_s0059_f510* mpBegin;
    cSPEditorVerbIconData_s0059_f510* mpEnd;
    cSPEditorVerbIconData_s0059_f510* mpCapacity;
    uint32_t mAlloc[2];
    int size() const { const int n = (int)(mpEnd - mpBegin); return n; }
    cSPEditorVerbIconData_s0059_f510& operator[](unsigned n) { cSPEditorVerbIconData_s0059_f510* p = mpBegin + n; return *p; }
    void DoInsertValue(cSPEditorVerbIconData_s0059_f510* pos, const cSPEditorVerbIconData_s0059_f510& v);   // 0x0059fb10
    void push_back(const cSPEditorVerbIconData_s0059_f510& v)
    {
        if (mpEnd < mpCapacity) {
            cSPEditorVerbIconData_s0059_f510* p = mpEnd;
            mpEnd = p + 1;
            if (p) new (p) cSPEditorVerbIconData_s0059_f510(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    int EraseRange(cSPEditorVerbIconData_s0059_f510* first, cSPEditorVerbIconData_s0059_f510* last);   // 0x0059faa0
};
}
// ---- items of slice s0059f510 end

// ---- items of slice s005a0510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac, EASTL's shared empty string
float kAbilityMargin = 2.0f;     // 0x0150f16c (2.0)
float kAbilityLevelPad = 16.0f;   // 0x0150f170 (16.0)
float kAbilityIconPad = 8.0f;    // 0x0150f174 (8.0)
float kAbilityRowPad = 6.0f;     // 0x0150f178 (6.0)
float kAbilityIconScale = 1.0f;  // 0x0150f17c (1.0)
namespace EA {
namespace ResourceMan {
struct Key_s005a_0510 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
}
namespace Math {
struct Rectangle {
    float x1, y1, x2, y2;
};
}
struct Image {
    uint32_t pad[7];
    int mWidth;   // +0x1c
    int mHeight;  // +0x20
};
struct ITextCaption {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SetAutoSize(bool b);                                    // +0x14
    virtual void v18();
    virtual void v1c();
    virtual bool GetTextExtent(Math::Rectangle* out, int a, int b);      // +0x20
};
struct IStdDrawableBase0 {
    virtual void v00();
    uint32_t pad[2];
};
struct IStdDrawable {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* GetImage(int index);                                   // +0x10
};
class cSPUIStdDrawable : public IStdDrawableBase0, public IStdDrawable { public:   // IStdDrawable at +0xc
};
struct IDrawable {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cSPUIStdDrawable* Cast(uint32_t type);                       // +0x0c
};
struct IWindow {
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
    virtual void v08();
    virtual ITextCaption* Cast(uint32_t type);                           // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual const Math::Rectangle& GetArea();                            // +0x34
    virtual const Math::Rectangle& GetRealArea();                        // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void SetLayoutArea(const Math::Rectangle& area);             // +0x6c
    virtual void SetLayoutLocation(float x, float y);                    // +0x70
    virtual void SetLayoutSize(float w, float h);                        // +0x74
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                          // +0x7c
    virtual void SetCaption(const wchar_t* caption);                     // +0x80
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4();
    virtual IDrawable* GetDrawable();                                    // +0xa8
    virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void AddWindow(IWindow* w);                                  // +0xd8
    virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void vec();
    virtual IWindow* FindWindowByID(uint32_t id, bool recursive);        // +0xf0
};
template <class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr(T* p) : mpObject(p) { if (p) p->AddRef(); }
    intrusive_ptr() : mpObject(0) {}
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    intrusive_ptr& operator=(T* p) {
        if (p) p->AddRef();
        T* old = mpObject;
        mpObject = p;
        if (old) old->Release();
        return *this;
    }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
};
namespace SP {
struct cPropertyList_s005a_0510 {
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual bool HasProperty(uint32_t id);                               // +0x1c 0x006a2470
};
}
namespace SP {
struct cString_s005a_0510 {
    uint32_t pad[5];
    cString_s005a_0510();                                                           // 0x006b5060
    ~cString_s005a_0510();                                                          // 0x006b5240
    const wchar_t* GetText();                                            // 0x006b55c0
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
struct string16 : eastl::basic_string<wchar_t> {
    string16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~string16() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
namespace SP {
struct cSPEditorVerbIconData_s005a_0510 {
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
    virtual ~cSPEditorVerbIconData_s005a_0510();                                    // +0x08
    virtual void* Cast(uint32_t type);                                   // +0x0c
    virtual void Init(cPropertyList_s005a_0510* p);                                 // +0x10 0x005e5470
    virtual void Shutdown();                                             // +0x14
    virtual void SetArrayIndex(int i);                                   // +0x18
    virtual void SetHotKey(int key);                                     // +0x1c 0x005e5c00
    virtual string16 GetName(bool includeLevel);                         // +0x20
    virtual string16 GetDescription();                                   // +0x24

    cSPEditorVerbIconData_s005a_0510& operator=(const cSPEditorVerbIconData_s005a_0510& o);    // 0x0059f0e0

    uint32_t pad04[2];
    bool mVerbIconUseDescription;          // +0x0c
    bool mVerbIconShowLevel;               // +0x0d
    bool mPaletteItemRolloverShowLevel;    // +0x0e
    bool mVerbIconRolloverShowLevel;       // +0x0f
    uint32_t pad10[2];
    float mVerbIconLevel;                  // +0x18
    float mVerbIconMaxLevel;               // +0x1c
    int field_20;                          // +0x20
    int mVerbIconCategory;                 // +0x24 (eVerbIconCategory)
    uint32_t mVerbIconRepresentativeAnimation;  // +0x28
    float mVerbIconColor[4];               // +0x2c
    uint32_t mVerbIconRolloverLevelImageID;     // +0x3c
    EA::ResourceMan::Key_s005a_0510 mVerbIconRolloverLevelLayoutID;  // +0x40
    bool mVerbIconRolloverShowIcon;        // +0x4c
    bool mVerbIconEnforceMaxLevel;         // +0x4d
    uint32_t pad50[16];
    uint32_t mVerbIconImageID;             // +0x90
    uint32_t mVerbIconTrayOverrideImageID; // +0x94
    uint32_t mVerbIconTraySmallCardOverrideImageID;  // +0x98
    EA::ResourceMan::Key_s005a_0510 mVerbIconLayout;        // +0x9c
    EA::ResourceMan::Key_s005a_0510 mVerbIconGameLayout;    // +0xa8
    EA::ResourceMan::Key_s005a_0510 mVerbIconStaticLayout;  // +0xb4
    cPropertyList_s005a_0510* mpPropList;             // +0xc0
};
}
namespace SP {
struct cSPEditorVerbIconArray {
    cSPEditorVerbIconData_s005a_0510* mpBegin;
    cSPEditorVerbIconData_s005a_0510* mpEnd;
    cSPEditorVerbIconData_s005a_0510* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mBufferHeader;
    uint32_t mBuffer[32 * 0xc4 / 4];

    cSPEditorVerbIconArray() {
        mpBegin = (cSPEditorVerbIconData_s005a_0510*)mBuffer;
        mpEnd = (cSPEditorVerbIconData_s005a_0510*)mBuffer;
        mpCapacity = (cSPEditorVerbIconData_s005a_0510*)mBuffer + 32;
        mBufferHeader = 0;
    }
    ~cSPEditorVerbIconArray() {
        for (cSPEditorVerbIconData_s005a_0510* p = mpBegin; p < mpEnd; ++p)
            p->~cSPEditorVerbIconData_s005a_0510();
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    cSPEditorVerbIconData_s005a_0510& operator[](int i) { return mpBegin[i]; }
    cSPEditorVerbIconData_s005a_0510& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~cSPEditorVerbIconData_s005a_0510(); }
};
}
namespace SP {
void BlockGetAbilities(cSPEditorVerbIconArray* out, const EA::ResourceMan::Key_s005a_0510* blockKey,
                       uint32_t imageGroup);                             // 0x0059fc60
}
struct cSPUILayout_s005a_0510 {
    uint32_t pad[6];
    cSPUILayout_s005a_0510();                                                       // 0x00810000 (folded)
    ~cSPUILayout_s005a_0510();                                                      // 0x00811fe0
};
struct cSPUILayoutVector {   // eastl::vector<cSPUILayout, sp_vector_allocator>
    cSPUILayout_s005a_0510* mpBegin;
    cSPUILayout_s005a_0510* mpEnd;
    cSPUILayout_s005a_0510* mpCapacity;
    cSPUILayout_s005a_0510* erase(cSPUILayout_s005a_0510* first, cSPUILayout_s005a_0510* last);           // 0x0059f4a0
    cSPUILayout_s005a_0510& operator[](int i) { return mpBegin[i]; }
};

struct RBIterator {
    RBNodeBase* mpNode;
    RBIterator() : mpNode(0) {}
    RBIterator(RBNodeBase* n) : mpNode(n) {}
    RBIterator(const RBIterator& x) : mpNode(x.mpNode) {}
    bool operator==(const RBIterator& x) const { return mpNode == x.mpNode; }
};
struct VerbCategoryMap {   // eastl::map<eVerbIconCategory, ...>
    uint32_t mCompare;
    RBNodeBase mAnchor;
    RBIterator find(const int& key);                                // 0x00e39fb0 (folded)
    RBIterator end() { return RBIterator(&mAnchor); }
};
namespace SPUIHelpers {
Image* GetImageFromTexture(uint32_t instance, uint32_t group, int a, int b);    // 0x008060d0
}
namespace SPUIHelpers {
Image* GetImageByID(uint32_t imageID);                                    // 0x00458de0
}
namespace SPUIHelpers {
char SetDrawableImage(IWindow* w, Image* img, int index);                       // 0x008068d0
}
namespace SPUIHelpers {
char SetImageIcon(IWindow* w, Image* img, int index);                           // 0x00806aa0
}
struct UIWindowInterface;  // defined in Spui/SPUIHelpers.cpp
extern "C" void Pollinator_00806d10(UIWindowInterface* w, float* r) throw(...);   // 0x00806d10
namespace SPUIHelpers {
IWindow* CreateChildImageWindow(IWindow* parent);                                    // 0x00806370
}
struct LocalizationParams {
    uint32_t pad[22];
    uint32_t mNumber;   // +0x58
};
extern LocalizationParams* g_pLocalizationParams;   // 0x015ee298
namespace SP {
struct cSPEditorBlockAbilities_s005a_0510 {
    void* vptr;
    uint32_t pad04[2];
    EA::ResourceMan::Key_s005a_0510 mBlockKey;              // +0x0c
    EA::ResourceMan::Key_s005a_0510 mAbilityLayoutKey;      // +0x18
    cSPUILayoutVector mAbilityLines;             // +0x24
    uint32_t pad30[2];
    VerbCategoryMap mVerbCategoryMap;            // +0x38
    uint32_t pad4c[3];
    bool mbFilterByCategory;                     // +0x58
    uint32_t mIconImageGroup;                    // +0x5c
    bool mbCheckCategories;                      // +0x60
    bool mbLevelAsNumber;                        // +0x61
    bool mbUseLevelTextProperty;                 // +0x62
    bool mbHideLockIfSingle;                     // +0x63

    void LayoutAbilities(IWindow* pParent, bool bUseAltProperties);                      // 0x005a0510
};  // namespace SP
}
// ---- items of slice s005a0510 end

// ---- items of slice s005a1920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
namespace EA {
namespace ResourceMan {
class Key_s005a_1920 { public:
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
}
namespace Math {
struct Rectangle_s005a_1920 {
    float x1, y1, x2, y2;
    Rectangle_s005a_1920() {}
    Rectangle_s005a_1920(const Rectangle_s005a_1920& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
};
}
struct Image;
struct ITextCaption_s005a_1920 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void SetNoWrap(bool b);                                      // +0x1c
};
struct IWindow_s005a_1920 {
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
    virtual void v08();
    virtual ITextCaption_s005a_1920* Cast(uint32_t type);                           // +0x0c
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
    virtual const Math::Rectangle_s005a_1920& GetRealArea();                        // +0x38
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
    virtual void SetLayoutArea(const Math::Rectangle_s005a_1920& area);             // +0x6c
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);                          // +0x7c
    virtual void SetCaption(const wchar_t* caption);                     // +0x80
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
    virtual void vd4();
    virtual void AddWindow(IWindow_s005a_1920* w);                                  // +0xd8
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
    virtual void vec();
    virtual IWindow_s005a_1920* FindWindowByID(uint32_t id, bool recursive);        // +0xf0
};
template <class T> struct intrusive_ptr_s005a_1920 {
    T* mpObject;
    intrusive_ptr_s005a_1920(T* p) : mpObject(p) { if (p) p->AddRef(); }
    intrusive_ptr_s005a_1920() : mpObject(0) {}
    ~intrusive_ptr_s005a_1920() { if (mpObject) mpObject->Release(); }
    intrusive_ptr_s005a_1920& operator=(T* p) {
        if (p) p->AddRef();
        T* old = mpObject;
        mpObject = p;
        if (old) old->Release();
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct VariantBytes {
    uint32_t mData[4];       // +0x00
    uint16_t mFlags;         // +0x10
    uint16_t mTypeId;        // +0x12
};
namespace SP {
class cPropertyList_s005a_1920 { public:
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void v18();
    virtual bool HasProperty(uint32_t id);                               // +0x1c 0x006a2470
    virtual void v20();                                                  // +0x20
    virtual void v24();                                                  // +0x24
    virtual VariantBytes* GetProperty(uint32_t id);                      // +0x28
};
}
namespace SP {
}
namespace SP {
class cSPEditorVerbIconData_s005a_1920 { public:
    virtual int AddRef();                                                // +0x00
    virtual int Release();                                               // +0x04
    virtual ~cSPEditorVerbIconData_s005a_1920();                                    // +0x08
    virtual void* Cast(uint32_t type);                                   // +0x0c
    virtual void Init(cPropertyList_s005a_1920* p);                                 // +0x10 0x005e5470
    virtual void Shutdown();                                             // +0x14
    virtual void SetArrayIndex(int i);                                   // +0x18
    virtual void SetHotKey(int key);                                     // +0x1c 0x005e5c00
    virtual string16 GetName(bool includeLevel);                         // +0x20
    virtual string16 GetDescription();                                   // +0x24

    cSPEditorVerbIconData_s005a_1920& operator=(const cSPEditorVerbIconData_s005a_1920& o);    // 0x0059f0e0

    uint32_t pad04[2];
    bool mVerbIconUseDescription;          // +0x0c
    bool mVerbIconShowLevel;               // +0x0d
    bool mPaletteItemRolloverShowLevel;    // +0x0e
    bool mVerbIconRolloverShowLevel;       // +0x0f
    uint32_t pad10[2];
    float mVerbIconLevel;                  // +0x18
    float mVerbIconMaxLevel;               // +0x1c
    int field_20;                          // +0x20
    int mVerbIconCategory;                 // +0x24 (eVerbIconCategory)
    uint32_t pad28[0x90 - 0x28 > 0 ? (0x90 - 0x28) / 4 : 1];
    uint32_t mVerbIconImageID;             // +0x90
    uint32_t pad94[(0xb4 - 0x94) / 4];
    EA::ResourceMan::Key_s005a_1920 mVerbIconStaticLayout;  // +0xb4
    cPropertyList_s005a_1920* mpPropList;             // +0xc0
};
}
namespace SP {
struct cSPEditorVerbIconArray8 {
    cSPEditorVerbIconData_s005a_1920* mpBegin;
    cSPEditorVerbIconData_s005a_1920* mpEnd;
    cSPEditorVerbIconData_s005a_1920* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mBufferHeader;
    uint32_t mBuffer[8 * 0xc4 / 4];

    cSPEditorVerbIconArray8() {
        mpBegin = (cSPEditorVerbIconData_s005a_1920*)mBuffer;
        mpEnd = (cSPEditorVerbIconData_s005a_1920*)mBuffer;
        mpCapacity = (cSPEditorVerbIconData_s005a_1920*)mBuffer + 8;
        mBufferHeader = 0;
    }
    ~cSPEditorVerbIconArray8() {
        for (cSPEditorVerbIconData_s005a_1920* p = mpBegin; p < mpEnd; ++p)
            p->~cSPEditorVerbIconData_s005a_1920();
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    cSPEditorVerbIconData_s005a_1920& operator[](int i) { return mpBegin[i]; }
    cSPEditorVerbIconData_s005a_1920& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~cSPEditorVerbIconData_s005a_1920(); }
};
}
namespace SP {
void BlockGetAbilities(cSPEditorVerbIconArray8* out, const EA::ResourceMan::Key_s005a_1920* blockKey,
                       uint32_t imageGroup);                             // 0x0059fc60
}
class cSPUILayout_s005a_1920 { public:
    uint32_t pad[6];
    cSPUILayout_s005a_1920();                                                       // 0x00810000
    ~cSPUILayout_s005a_1920();                                                      // 0x00811fe0
};
struct cSPUILayoutVector_s005a_1920 {   // eastl::vector<cSPUILayout, sp_vector_allocator>
    cSPUILayout_s005a_1920* mpBegin;
    cSPUILayout_s005a_1920* mpEnd;
    cSPUILayout_s005a_1920* mpCapacity;
    cSPUILayout_s005a_1920* erase(cSPUILayout_s005a_1920* first, cSPUILayout_s005a_1920* last);           // 0x0059f4a0
    cSPUILayout_s005a_1920& operator[](int i) { return mpBegin[i]; }
};
namespace SPUIHelpers {
char SetDrawableImage(IWindow_s005a_1920* w, Image* img, int index);                       // 0x008068d0
}
namespace SPUIHelpers {
char SetImageIcon(IWindow_s005a_1920* w, Image* img, int index);                           // 0x00806aa0
}
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);      // 0x00806de0
typedef void (*tSetTooltipText)(IWindow_s005a_1920*, const wchar_t*, int, bool);
namespace SP {
class cSPEditorBlockAbilities_s005a_1920 { public:
    void* vptr;
    uint32_t pad04[2];
    EA::ResourceMan::Key_s005a_1920 mBlockKey;              // +0x0c
    EA::ResourceMan::Key_s005a_1920 mAbilityLayoutKey;      // +0x18
    cSPUILayoutVector_s005a_1920 mAbilityLines;             // +0x24
    uint32_t pad30[2];
    VerbCategoryMap mVerbCategoryMap;            // +0x38
    uint32_t pad4c[3];
    bool mbFilterByCategory;                     // +0x58
    uint32_t mIconImageGroup;                    // +0x5c
    bool mbCheckCategories;                      // +0x60
    uint8_t pad61[3];
    unsigned mMaxFullRows;                       // +0x64
    uint32_t mFullLayoutId;                      // +0x68
    uint32_t mCompactLayoutId;                   // +0x6c

    void LayoutAbilities(IWindow_s005a_1920* pParent, bool bUseAltProperties);                       // 0x005a0510
    void LayoutAbilitiesCompact(IWindow_s005a_1920* pParent, bool bUseAltProperties, int* pCount);  // 0x005a1920
};
}
// ---- items of slice s005a1920 end

// @ 0x0059ed20
template SP::cSPEditorVerbIconData_s0059_e360__b* eastl::uninitialized_relocate_commit<SP::cSPEditorVerbIconData_s0059_e360__b>( SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*)
;

// @ 0x0059eec0
template eastl::vector_s0059_e360__b<SP::cSPEditorVerbIconData_s0059_e360__b>::~vector_s0059_e360__b()
;

// @ 0x0059efa0
SP::cSPEditorVerbIconData::~cSPEditorVerbIconData()
{
}

// @ 0x0059f030
SP::cSPEditorVehicleAbilities::cSPEditorVehicleAbilities(ResourceKey vehicleKey, uint32_t abilityListPropID, uint32_t typeInstance, uint32_t modelType, bool showStats)
{
    mVehicleKey         = vehicleKey;
    mModelType          = 0;
    mb61                = false;
    mb62                = true;
    mb63                = false;
    mAbilityListPropId  = abilityListPropID;
    mTypeKey.instanceID = typeInstance;
    mTypeKey.typeID     = 0x510a95b;
    mTypeKey.groupID    = 0x40464100;
    mbHasAbilities      = false;
    if (abilityListPropID != (uint32_t)-1 && mAbilities.mnSize == 0)
        mbHasAbilities = SP::ComputeCategoryRankImageMap(&mAbilities, abilityListPropID);
    mbShowStats = showStats;
    mModelType  = modelType;
}

// @ 0x0059f0e0
// (implicit) cSPEditorVerbIconData& cSPEditorVerbIconData::operator=(const cSPEditorVerbIconData&)
SP::cSPEditorVerbIconData_s0059_e360__b& AssignVerbIconData(SP::cSPEditorVerbIconData_s0059_e360__b& dst, const SP::cSPEditorVerbIconData_s0059_e360__b& src)
{
    return dst = src;
}

// @ 0x0059f2a0
// (implicit) cSPEditorVerbIconData::cSPEditorVerbIconData(const cSPEditorVerbIconData&)
void CopyConstructVerbIconData_s0059_e360(void* p, const SP::cSPEditorVerbIconData_s0059_e360__b& src)
{
    new (p) SP::cSPEditorVerbIconData_s0059_e360__b(src);
}

// @ 0x0059f4a0
namespace eastl {
template <typename T> T* vector_s0059_e360__b<T>::erase(T* first, T* last)
{
    T* const position = eastl::copy(last, mpEnd, first);
    DoDestroyValues(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace eastl

// @ 0x0059f700
template SP::cSPEditorVerbIconData_s0059_e360__b* eastl::uninitialized_copy_ptr<SP::cSPEditorVerbIconData_s0059_e360__b>(SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*)
;

// @ 0x0059f780
template SP::cSPEditorVerbIconData_s0059_e360__b* eastl::copy_backward_impl_s0059_f780::do_copy<SP::cSPEditorVerbIconData_s0059_e360__b>(SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*, SP::cSPEditorVerbIconData_s0059_e360__b*)
;

// @ 0x0059f510
void UILayoutVector::insert(cSPUILayout_s0059_f510* position, uint32_t n, const cSPUILayout_s0059_f510& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            cSPUILayout_s0059_f510 temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            cSPUILayout_s0059_f510* const pEnd = mpEnd;
            if (n < nExtra) {
                cSPUILayout_s0059_f510* out;
                UninitMove(&out, pEnd - n, pEnd, pEnd, position);
                mpEnd += n;
                FUN_0059ee20(position, pEnd - n, pEnd);
                FUN_0059ef00(position, position + n, &temp);
            } else {
                UninitFillN(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                cSPUILayout_s0059_f510* out2;
                UninitMove(&out2, position, pEnd, mpEnd, position);
                mpEnd += nExtra;
                FUN_0059ef00(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
        const uint32_t nNewSize  = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        cSPUILayout_s0059_f510* const pNewData = nNewSize
            ? (cSPUILayout_s0059_f510*)operator new(nNewSize * 0x18, "Editor", 0, 0,
                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
            : 0;
        cSPUILayout_s0059_f510* pNewEnd = UninitCopy(mpBegin, position, pNewData);
        FUN_0059eda0(mpBegin, position, pNewData);
        UninitFillN(pNewEnd, n, &value);
        pNewEnd = pNewEnd + n;
        cSPUILayout_s0059_f510* const pNewEnd2 = UninitCopy(position, mpEnd, pNewEnd);
        FUN_0059eda0(position, mpEnd, pNewEnd);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd2;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0059f7c0
void cSPEditorBlockAbilities_s0059_f510::SortAbilities(SP::VerbIconVec* abilities, VerbCategoryMap_s0059_f510* categories)
{
    for (int i = abilities->size() - 1; i >= 0; --i) {
        bool bSwapped = false;
        for (int j = 0; j < i; ++j) {
            int category = (*categories)[(*abilities)[j].mType];
            int nextCategory = (*categories)[(*abilities)[j + 1].mType];
            if (nextCategory < category) {
                SP::cSPEditorVerbIconData_s0059_f510 temp((*abilities)[j]);
                (*abilities)[j] = (*abilities)[j + 1];
                (*abilities)[j + 1] = temp;
                bSwapped = true;
            }
        }
        if (!bSwapped)
            break;
    }
}

// @ 0x0059f900
void cSPEditorBlockAbilities_s0059_f510::ShutdownLayouts()
{
    eastl::vector_s0059_e360__b<SP::cSPUILayout>* v = (eastl::vector_s0059_e360__b<SP::cSPUILayout>*)&mLayouts;
    int n = (int)(v->mpEnd - v->mpBegin);
    if (n > 0) {
        int offset = 0;
        int left = n;
        do {
            ((cSPUILayout*)((char*)v->mpBegin + offset))->Shutdown(1);
            offset += 0x18;
        } while (--left != 0);
    }
    v->erase(v->mpBegin, v->mpEnd);
}

// the original reloads the vector's end after constructing the temporary
static inline const cSPUILayout_s0059_f510& Fenced(const cSPUILayout_s0059_f510& v) { _ReadWriteBarrier(); return v; }

// @ 0x0059f950
void UILayoutVector::resize(uint32_t newSize)
{
    if (newSize > (uint32_t)(mpEnd - mpBegin)) {
        // the default-constructed temporary lives in the caller's frame and is destroyed
        // right after the insert
        insert(mpEnd, newSize - (uint32_t)(mpEnd - mpBegin), Fenced(cSPUILayout_s0059_f510()));
        return;
    }
    eastl::vector_s0059_e360__b<SP::cSPUILayout>* self = (eastl::vector_s0059_e360__b<SP::cSPUILayout>*)this;
    self->erase(self->mpBegin + newSize, self->mpEnd);
}

// @ 0x0059f9e0
VehicleAbilities::VehicleAbilities(int ability)
: AbilityBase(Key3(), ability, 0, 0, 1)
{
    *(void**)this = vtbl_BlockAbilities0;
    *(void**)((char*)this + 4) = vtbl_BlockAbilities1;
    m64 = 2;
    b61 = 1;
    b62 = 0;
    b63 = 1;
    m68 = 0xf56d252d;
    m6c = 0x3c02fae0;
}

// @ 0x0059fa50
void* cSPEditorBlockAbilities_s0059_f510::ScalarDeletingDtor(unsigned char flags)
{
    *(void**)this = vtbl_BlockAbilities0;
    *(void**)((char*)this + 4) = vtbl_BlockAbilities1;
    ShutdownLayouts();
    mVerbCategoryMap.~VerbCategoryMap_s0059_f510();
    mLayouts.~UILayoutVector();
    *(void**)((char*)this + 4) = vtbl_BlockAbilitiesBase1;
    *(void**)this = vtbl_BlockAbilitiesBase0;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0059faa0
int AbilityVector::EraseRange(AbilityRec* first, AbilityRec* last)
{    AbilityRec* end = mpEnd;
    AbilityRec* q = FUN_0059f740(last, end, first);   // (range end, old end, range start)
    end = mpEnd;
    AbilityRec* p = q;
    // the record itself is the ability object: its first dword is the vtable and the
    // record pointer is the `this` handed to the teardown slot (vtable slot 2)
    if (q < end) {
        do {
            void** vtbl = *(void***)p;
            (*(void(__thiscall**)(void*, int))(vtbl + 2))(p, 0);
            p = (AbilityRec*)((char*)p + 0xc4);
        } while (p < end);
    }
    mpEnd -= (last - first);
    return (int)first;}

// @ 0x0059fc60
// (types and external declarations for BlockGetAbilities, named with _s0059_fc60)
namespace SP {
class IPropertyManager_s0059_fc60 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s0059_f510** result);  // +0x2c, 0x006a60b0
};
IPropertyManager_s0059_fc60* PropertyManager_s0059_fc60();  // 0x0067de30
uint32_t GetPropIDForAbility_s0059_fc60(uint32_t ability, int level);  // 0x00459370 (cdecl)
uint32_t GetVerbCategory_s0059_fc60(cPropertyList_s0059_f510* icon);  // 0x004e58c0 (cdecl)
bool IsDietCategory_s0059_fc60(uint32_t category);  // 0x004e5910 (cdecl)
bool FUN_006a0ae0(cPropertyList_s0059_f510* list, uint32_t id, int* count, ResourceKey** keys);  // 0x006a0ae0 (cdecl)
extern const uint32_t gAbilityIds[95];  // 0x013f6748

static inline int GetIntProperty_s0059_fc60(cPropertyList_s0059_f510* list, uint32_t id)
{
    int value = 0;
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 9) {
        Property* p = prop;
        if (prop->mnFlags & 0x30)
            p = (Property*)prop->mpData;
        value = *(int*)p;
    }
    return value;
}

// Fills `out` with one verb-icon entry per ability found in the block's property list
// (falling back to a keyed list of icons, then to Speed/Defense/Power summary entries).
void BlockGetAbilities(VerbIconVec* out, ResourceKey* key, uint32_t listId)
{
    AutoRefCount<cPropertyList_s0059_f510> props;
    PropertyManager_s0059_fc60()->GetPropertyList(key->instanceID, key->groupID, props.GetAddress());
    out->EraseRange(out->mpBegin, out->mpEnd);
    bool bA = false, bB = false, bC = false, bD = false;
    bool bAnyAdded = false;
    Property* prop;
    for (int i = 0; i < 95; i++) {
        if (props.mpObject->HasProperty(gAbilityIds[i])) {
            int level = GetIntProperty_s0059_fc60(props.mpObject, gAbilityIds[i]);
            uint32_t propId = GetPropIDForAbility_s0059_fc60(gAbilityIds[i], level);
            if (propId != 0) {
                AutoRefCount<cPropertyList_s0059_f510> icon;
                PropertyManager_s0059_fc60()->GetPropertyList(propId, 0xdd91ac58, icon.GetAddress());
                if (icon.mpObject == 0) {
                    PropertyManager_s0059_fc60()->GetPropertyList(propId, 0x1b68db4, icon.GetAddress());
                    if (icon.mpObject == 0)
                        continue;
                }
                uint32_t cat = GetVerbCategory_s0059_fc60(icon.mpObject);
                if (!IsDietCategory_s0059_fc60(cat)) {
                    cSPEditorVerbIconData_s0059_f510 d;
                    d.Init(icon.mpObject);
                    d.mLevel = (float)level;
                    if (d.mLevel < 0.0f)
                        d.mShowLevel = false;
                    out->push_back(d);
                    bAnyAdded = true;
                } else {
                    switch ((int)cat) {
                    case (int)0xdfa0d6bf: bA = true; break;
                    case (int)0xd9bcb9f0: bC = true; break;
                    case (int)0xa28a67e8: bA = true; bB = true; break;
                    case 0x2dfb4f9f: bC = true; bB = true; break;
                    case 0x5cd23f68: bB = true; /* fallthrough */
                    case 0x521a15d5: bD = true; break;
                    }
                }
            }
        }
    }
    bool bBoth = bD || (bC && bA);
    if (!bBoth && !bC && !bA) {
      if (!bAnyAdded) {
        if (listId == 0)
            listId = 0x4ecf38a;
        int count = 0;
        ResourceKey* keys;
        if (FUN_006a0ae0(props.mpObject, listId, &count, &keys)) {
            for (int i = 0; i < count; i++) {
                AutoRefCount<cPropertyList_s0059_f510> icon;
                if (PropertyManager_s0059_fc60()->GetPropertyList(keys[i].instanceID, keys[i].groupID, icon.GetAddress())
                    || PropertyManager_s0059_fc60()->GetPropertyList(keys[i].instanceID, 0x1b68db4, icon.GetAddress())
                    || PropertyManager_s0059_fc60()->GetPropertyList(keys[i].instanceID, 0xdd91ac58, icon.GetAddress())
                    || PropertyManager_s0059_fc60()->GetPropertyList(keys[i].instanceID, 0xc85c1f8b, icon.GetAddress())) {
                    cSPEditorVerbIconData_s0059_f510 d;
                    d.Init(icon.mpObject);
                    out->push_back(d);
                }
            }
        } else {
            int speed = GetIntProperty_s0059_fc60(props.mpObject, 0x11b78a70);
            int defense = GetIntProperty_s0059_fc60(props.mpObject, 0x11b78a71);
            int power = GetIntProperty_s0059_fc60(props.mpObject, 0x11b78a72);
            if (speed > 0) {
                cSPEditorVerbIconData_s0059_f510 d;
                d.mName = cString_s0059_f510(0xd1726890, 0x4bf5d41, L"Speed");
                d.mLevel = (float)speed;
                out->push_back(d);
            }
            if (defense > 0) {
                cSPEditorVerbIconData_s0059_f510 d;
                d.mName = cString_s0059_f510(0xd1726890, 0x4bf5d42, L"Defense");
                d.mLevel = (float)defense;
                out->push_back(d);
            }
            if (power > 0) {
                cSPEditorVerbIconData_s0059_f510 d;
                d.mName = cString_s0059_f510(0xd1726890, 0x4bf5d43, L"Power");
                d.mLevel = (float)power;
                out->push_back(d);
            }
        }
      }
    } else {
        uint32_t grp = bB ? 0xdd91ac58 : 0x1b68db4;
        uint32_t id;
        if (bBoth)
            id = bB ? GetPropIDForAbility_s0059_fc60(0x4d18972, 0) : GetPropIDForAbility_s0059_fc60(0x4d192a3, 0);
        else if (bA)
            id = bB ? GetPropIDForAbility_s0059_fc60(0x22e7847, 0) : GetPropIDForAbility_s0059_fc60(0x4d192a1, 0);
        else if (bC)
            id = bB ? GetPropIDForAbility_s0059_fc60(0x22e785c, 0) : GetPropIDForAbility_s0059_fc60(0x4d192a2, 0);
        else
            id = (uint32_t)prop;
        AutoRefCount<cPropertyList_s0059_f510> icon;
        PropertyManager_s0059_fc60()->GetPropertyList(id, grp, icon.GetAddress());
        cSPEditorVerbIconData_s0059_f510 d;
        d.Init(icon.mpObject);
        d.mLevel = 0.0f;
        d.mShowLevel = false;
        out->push_back(d);
    }
}
}  // namespace SP

// @ 0x005a0510
namespace SP {
void cSPEditorBlockAbilities_s005a_0510::LayoutAbilities(IWindow* pParent, bool bUseAltProperties)
{
    float y = 0.0f;
    const Math::Rectangle& parentArea = pParent->GetRealArea();
    float parentWidth = parentArea.x2 - parentArea.x1;

    cSPEditorVerbIconArray abilities;
    BlockGetAbilities(&abilities, &mBlockKey, mIconImageGroup);

    if (mbCheckCategories && mbFilterByCategory) {
        for (int i = (int)abilities.size() - 1; i >= 0; --i) {
            cSPEditorVerbIconData_s005a_0510& a = abilities[i];
            if (mVerbCategoryMap.find(a.mVerbIconCategory) == mVerbCategoryMap.end()) {
                switch (a.mVerbIconCategory) {
                case (int)0xe2654048:
                case (int)0x93a8cfc8:
                case (int)0xa09e2868:
                case (int)0x28ebaf02:
                    break;
                default:
                    a = abilities.back();
                    abilities.pop_back();
                    break;
                }
            }
        }
        ((cSPEditorBlockAbilities_s0059_f510*)this)->SortAbilities((SP::VerbIconVec*)((SP::VerbIconVec*)&abilities), (VerbCategoryMap_s0059_f510*)((VerbCategoryMap_s0059_f510*)&mVerbCategoryMap));
    }

    int count = (int)abilities.size();
    float totalHeight = 0.0f;
    mAbilityLines.erase(mAbilityLines.mpBegin, mAbilityLines.mpEnd);
    ((UILayoutVector*)&mAbilityLines)->resize(count);

    float maxRowWidth = 0.0f;
    float maxIconWidth = 0.0f;
    float maxTextWidth = 0.0f;
    float maxLevelWidth = 0.0f;

    for (int i = 0; i < count; ++i) {
        ((::cSPUILayout*)&mAbilityLines[i])->Init((*(EA::ResourceMan::Key const*)(&mAbilityLayoutKey)), false, 0x5b598fa);
        IWindow* rowWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bd5, true));
        Math::Rectangle rowArea = rowWin->GetRealArea();
        ((::cSPUILayout*)&mAbilityLines[i])->SetParentWin((EA::UTFWin::IWindow*)pParent, true, 0x5b598fa);
        float rowWidth = rowArea.x2 - rowArea.x1;
        float rowHeight = rowArea.y2 - rowArea.y1;
        float baseRowHeight = rowHeight;

        cSPEditorVerbIconData_s005a_0510& a = abilities[i];

        // Icon image: a texture key, a key-instance property or the image ID.
        Image* img = 0;
        bool bTexture = false;
        if (a.mVerbIconRolloverShowIcon) {
            if (bUseAltProperties && a.mpPropList->HasProperty(0x6669c51)) {
                EA::ResourceMan::Key_s005a_0510 key;
                key.instanceID = 0;
                key.typeID = 0;
                key.groupID = 0;
                SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)a.mpPropList, 0x6669c51, (EA::ResourceMan::Key*)&key);
                img = SPUIHelpers::GetImageFromTexture(key.instanceID, key.groupID, -1, -1);
                bTexture = true;
            } else if (a.mpPropList->HasProperty(0x668b0a0)) {
                uint32_t imageID = 0;
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)a.mpPropList, 0x668b0a0, &imageID);
                if (imageID == 0)
                    imageID = a.mVerbIconImageID;
                img = SPUIHelpers::GetImageByID(imageID);
            } else if (a.mVerbIconImageID != 0) {
                img = SPUIHelpers::GetImageByID(a.mVerbIconImageID);
            }
        }

        intrusive_ptr<IWindow> iconWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bbe, true));
        if (img == 0 || iconWin.get() == 0) {
            if (img == 0 && iconWin.get())
                iconWin->SetFlag(1, false);
            IWindow* textWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bc4, true));
            if (textWin)
                textWin->SetLayoutLocation(0.0f, textWin->GetRealArea().y1);
        } else {
            iconWin->SetFlag(1, true);
            intrusive_ptr<IWindow> iconLayoutWin;
            if (a.mVerbIconStaticLayout.instanceID != 0) {
                cSPUILayout_s005a_0510 layout;
                ((::cSPUILayout*)&layout)->Init((*(EA::ResourceMan::Key const*)(&a.mVerbIconStaticLayout)), true, 0x5b598fa);
                iconLayoutWin = ((IWindow*)((::cSPUILayout*)&layout)->FindWindowByID(0x902d3163, true));
            }
            if (iconLayoutWin.get()) {
                iconWin->AddWindow(iconLayoutWin.get());
                Math::Rectangle r = iconWin->GetRealArea();
                float w = r.x2 - r.x1;
                float h = r.y2 - r.y1;
                r.x1 = 0.0f;
                r.y1 = 0.0f;
                r.x2 = w;
                r.y2 = h;
                Pollinator_00806d10((UIWindowInterface*)iconLayoutWin.get(), (float*)&r);
                IWindow* iconImageWin = iconLayoutWin->FindWindowByID(0x6283c92, false);
                if (iconImageWin || (iconImageWin = iconLayoutWin->FindWindowByID(0x4976e19, false)) != 0) {
                    iconImageWin->SetFlag(0x10, true);
                    SPUIHelpers::SetImageIcon(iconImageWin, img, 0);
                }
            } else {
                SPUIHelpers::SetDrawableImage(iconWin.get(), img, 0);
            }
            const Math::Rectangle& ia = iconWin->GetRealArea();
            float iconWidth = ia.x2 - ia.x1;
            if (iconWidth > maxIconWidth)
                maxIconWidth = iconWidth;
        }

        // Texture icons are scaled to the image size and centered vertically.
        float iconOffset = 0.0f;
        if (iconWin.get() && bTexture && img) {
            const Math::Rectangle& ia = iconWin->GetRealArea();
            Math::Rectangle ir;
            ir.x1 = ia.x1;
            ir.y1 = ia.y1;
            ir.x2 = ia.x2;
            float iconHeight = ia.y2 - ia.y1;
            float imgHeight = (float)img->mHeight * kAbilityIconScale;
            ir.y1 = (ia.y2 + ia.y1) * 0.5f - imgHeight * 0.5f;
            ir.y2 = ir.y1 + imgHeight;
            ir.x2 = (float)img->mWidth * kAbilityIconScale + ir.x1;
            iconWin->SetLayoutArea(ir);
            const Math::Rectangle& na = iconWin->GetRealArea();
            float iconWidth = na.x2 - na.x1;
            if (iconWidth > maxIconWidth)
                maxIconWidth = iconWidth;

            IWindow* textWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bc4, true));
            if (textWin) {
                Math::Rectangle ta = textWin->GetRealArea();
                if (ir.y2 > ta.y2) {
                    ta.y2 = ir.y2;
                    textWin->SetLayoutArea(ta);
                }
                iconOffset = ir.x2 - textWin->GetRealArea().x1;
                rowWidth = iconOffset + rowWidth;
                textWin->SetLayoutLocation(ir.x2, textWin->GetRealArea().y1);
            }
            float h = kAbilityRowPad + (((ir.y2 - ir.y1) - iconHeight) * 0.5f + baseRowHeight);
            if (h > baseRowHeight)
                rowHeight = h;
        }

        // Caption text.
        IWindow* textWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bc4, true));
        if (textWin) {
            textWin->GetRealArea();
            const Math::Rectangle& ta0 = textWin->GetRealArea();
            float baseTextWidth = ta0.x2 - ta0.x1;
            if (bUseAltProperties && a.mpPropList->HasProperty(0x6669c7c)) {
                cString_s005a_0510 text;
                SP::GetPropertyAsText((SP::cPropertyList const*)a.mpPropList, 0x6669c7c, (SP::cString*)&text);
                textWin->SetCaption(text.GetText());
            } else if (mbUseLevelTextProperty && a.mpPropList->HasProperty(0x6492b61)) {
                cString_s005a_0510 text;
                SP::GetPropertyAsText((SP::cPropertyList const*)a.mpPropList, 0x6492b61, (SP::cString*)&text);
                textWin->SetCaption(text.GetText());
            } else if (a.mVerbIconUseDescription) {
                textWin->SetCaption(a.GetDescription().c_str());
            } else {
                textWin->SetCaption(a.GetName(false).c_str());
            }
            textWin->Cast(0xf15f4bd)->SetAutoSize(false);
            const Math::Rectangle& ta = textWin->GetRealArea();
            float textWidth = ta.x2 - ta.x1;
            if (textWidth + iconOffset >= parentWidth) {
                textWidth = parentWidth - iconOffset;
                const Math::Rectangle& tb = textWin->GetRealArea();
                textWin->SetLayoutSize(textWidth, tb.y2 - tb.y1);
            }
            textWin->Cast(0xf15f4bd)->SetAutoSize(true);
            if (textWidth > baseTextWidth)
                rowWidth = (textWidth - baseTextWidth) + rowWidth;
            float textBottom = textWin->GetRealArea().y2;
            textWin->GetRealArea();
            if (textWidth > maxTextWidth)
                maxTextWidth = textWidth;
            if (textBottom + kAbilityRowPad > rowHeight)
                rowHeight = textBottom + kAbilityRowPad;
        }

        IWindow* lockWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x64d2eee, true));
        if (lockWin)
            lockWin->SetFlag(1, !mbHideLockIfSingle || count > 1);

        // Level display.
        IWindow* levelWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bca, true));
        if (levelWin) {
            if (a.mVerbIconLevel > 0.0f && a.mPaletteItemRolloverShowLevel) {
                const Math::Rectangle& la = levelWin->GetRealArea();
                float baseLevelWidth = la.x2 - la.x1;
                float levelWidth = baseLevelWidth;
                if (a.mVerbIconRolloverLevelImageID != 0) {
                    // One pip per level, laid out left to right.
                    Image* pipImg = SPUIHelpers::GetImageByID(a.mVerbIconRolloverLevelImageID);
                    const Math::Rectangle& lb = levelWin->GetRealArea();
                    float centerY = (lb.y2 - lb.y1) * 0.5f;
                    float pipHeight = (float)pipImg->mHeight;
                    float pipWidth = (float)pipImg->mWidth;
                    float x = 0.0f;
                    for (int j = 0; (float)j < a.mVerbIconLevel; ++j) {
                        IWindow* pip = 0;
                        if (a.mVerbIconRolloverLevelLayoutID.instanceID != 0) {
                            cSPUILayout_s005a_0510 layout;
                            ((::cSPUILayout*)&layout)->Init((*(EA::ResourceMan::Key const*)(&a.mVerbIconRolloverLevelLayoutID)), false, 0x5b598fa);
                            IWindow* w = ((IWindow*)((::cSPUILayout*)&layout)->FindWindowByID(0x902d3163, true));
                            if (w) {
                                w->AddRef();
                                pip = w;
                            }
                            ((::cSPUILayout*)&layout)->Shutdown(true);
                            levelWin->AddWindow(pip);
                            IWindow* pipImageWin = pip->FindWindowByID(0x6283c92, false);
                            if (pipImageWin || (pipImageWin = pip->FindWindowByID(0x4976e19, false)) != 0) {
                                pipImageWin->SetFlag(0x10, true);
                                IDrawable* d = pipImageWin->GetDrawable();
                                if (d) {
                                    cSPUIStdDrawable* sd = d->Cast(0x53eb526);
                                    if (sd && sd->GetImage(0) && a.mpPropList->HasProperty(0x631704a))
                                        ((SPUIStdDrawable*)sd)->SetImageColor(0, ColorRGBAToU32(a.mVerbIconColor));
                                }
                                SPUIHelpers::SetImageIcon(pipImageWin, pipImg, 0);
                            }
                            const Math::Rectangle& pa = pip->GetRealArea();
                            pipWidth = pa.x2 - pa.x1;
                            pipHeight = pa.y2 - pa.y1;
                        } else {
                            IWindow* w = SPUIHelpers::CreateChildImageWindow(levelWin);
                            if (w) {
                                w->AddRef();
                                pip = w;
                            }
                            SPUIHelpers::SetDrawableImage(pip, pipImg, -1);
                        }
                        Math::Rectangle pr;
                        pr.x1 = x;
                        pr.x2 = x + pipWidth;
                        pr.y1 = centerY - pipHeight * 0.5f;
                        pr.y2 = pr.y1 + pipHeight;
                        pip->SetLayoutArea(pr);
                        x = pr.x2;
                        pip->Release();
                    }
                    levelWidth = x;
                    levelWin->SetCaption(L"");
                } else {
                    if (mbLevelAsNumber) {
                        string16 s;
                        s.sprintf(L"%d", (int)a.mVerbIconLevel);
                        levelWin->SetCaption(s.c_str());
                    } else {
                        cString_s005a_0510 text;
                        g_pLocalizationParams->mNumber = (uint32_t)a.mVerbIconLevel;
                        intrusive_ptr<cPropertyList_s005a_0510> propList(a.mpPropList);
                        SP::GetPropertyAsText((SP::cPropertyList const*)a.mpPropList, 0x62d00e7, (SP::cString*)&text);
                        levelWin->SetCaption(text.GetText());
                    }
                    Math::Rectangle extent;
                    if (levelWin->Cast(0xf15f4bd)->GetTextExtent(&extent, 0, 1))
                        levelWidth = extent.x2 - extent.x1;
                }
                if (levelWidth > maxLevelWidth)
                    maxLevelWidth = levelWidth;
                if (levelWidth > baseLevelWidth)
                    rowWidth = (levelWidth - baseLevelWidth) + rowWidth;
            } else {
                levelWin->SetCaption(gEmptyString16);
                const Math::Rectangle& la = levelWin->GetRealArea();
                rowWidth = rowWidth - (la.x2 - la.x1);
            }
        }

        if (rowWidth > maxRowWidth)
            maxRowWidth = rowWidth;
        totalHeight = rowHeight + totalHeight;
        rowArea.x1 = 0.0f;
        rowArea.y1 = y;
        rowArea.x2 = maxRowWidth;
        rowArea.y2 = rowHeight + y;
        rowWin->SetLayoutArea(rowArea);
        y = rowHeight + y;
    }

    float iconPad = maxIconWidth > 0.0f ? kAbilityIconPad : 0.0f;
    float levelPad = maxLevelWidth > 0.0f ? kAbilityLevelPad : 0.0f;
    float width = kAbilityMargin * 2.0f + levelPad + iconPad + maxLevelWidth + maxTextWidth + maxIconWidth;
    const Math::Rectangle& pa = pParent->GetRealArea();
    if (pa.x2 - pa.x1 > width)
        width = pa.x2 - pa.x1;

    // Stretch every row to the common width and right-align the level column.
    for (int i = 0; i < count; ++i) {
        IWindow* rowWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bd5, true));
        ((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bbe, true);
        IWindow* textWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bc4, true));
        IWindow* levelWin = ((IWindow*)((::cSPUILayout*)&mAbilityLines[i])->FindWindowByID(0x4c01bca, true));
        Math::Rectangle r = rowWin->GetRealArea();
        r.x2 = r.x1 + width;
        rowWin->SetLayoutArea(r);
        if (textWin) {
            Math::Rectangle t = textWin->GetRealArea();
            float w = t.x2 - t.x1;
            t.x1 = iconPad + maxIconWidth;
            t.x2 = t.x1 + w;
            textWin->SetLayoutArea(t);
        }
        if (levelWin) {
            Math::Rectangle l = levelWin->GetRealArea();
            l.x2 = r.x2 - kAbilityMargin;
            l.x1 = l.x2 - maxLevelWidth;
            levelWin->SetLayoutArea(l);
        }
    }

    Math::Rectangle area = pParent->GetRealArea();
    area.x2 = area.x1 + width;
    area.y2 = area.y1 + totalHeight;
    pParent->SetLayoutArea(area);
}
}  // namespace SP

// @ 0x005a1920
namespace SP {
void cSPEditorBlockAbilities_s005a_1920::LayoutAbilitiesCompact(IWindow_s005a_1920* pParent, bool bUseAltProperties, int* pCount)
{
    cSPEditorVerbIconArray8 abilities;
    BlockGetAbilities(&abilities, &mBlockKey, mIconImageGroup);

    if (mbCheckCategories && mbFilterByCategory) {
        for (int i = (int)abilities.size() - 1; i >= 0; --i) {
            cSPEditorVerbIconData_s005a_1920& a = abilities[i];
            if (mVerbCategoryMap.find(a.mVerbIconCategory) == mVerbCategoryMap.end()) {
                a = abilities.back();
                abilities.pop_back();
            }
        }
        ((cSPEditorBlockAbilities_s0059_f510*)this)->SortAbilities((SP::VerbIconVec*)&abilities, (VerbCategoryMap_s0059_f510*)&mVerbCategoryMap);
    }

    unsigned count = abilities.size();
    *pCount = (int)count;
    if (count <= mMaxFullRows) {
        mAbilityLayoutKey.instanceID = mFullLayoutId;
        LayoutAbilities(pParent, bUseAltProperties);
        return;
    }

    EA::ResourceMan::Key_s005a_1920* pKey = &mAbilityLayoutKey;
    pKey->instanceID = mCompactLayoutId;
    float totalWidth = 0.0f;
    float xPos = 0.0f;
    cSPUILayoutVector_s005a_1920& lines = mAbilityLines;
    lines.erase(lines.mpBegin, lines.mpEnd);
    ((UILayoutVector*)&lines)->resize(count);

    for (unsigned i = 0; i < count; ++i) {
        ((::cSPUILayout*)&lines[i])->Init((*(EA::ResourceMan::Key const*)(pKey)), false, 0x5b598fa);
        IWindow_s005a_1920* rowWin = ((IWindow_s005a_1920*)((::cSPUILayout*)&lines[i])->FindWindowByID(0x4c01bd5, true));
        ((::cSPUILayout*)&lines[i])->SetParentWin((EA::UTFWin::IWindow*)pParent, true, 0x5b598fa);
        Math::Rectangle_s005a_1920 rowArea = rowWin->GetRealArea();
        float rowWidth = rowArea.x2 - rowArea.x1;

        Image* img = 0;
        if (abilities[i].mpPropList->HasProperty(0x668b0a0)) {
            uint32_t imageID = 0;
            SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)(abilities[i].mpPropList), 0x668b0a0, &imageID);
            img = SPUIHelpers::GetImageByID(imageID != 0 ? imageID : abilities[i].mVerbIconImageID);
        } else if (abilities[i].mVerbIconImageID != 0) {
            img = SPUIHelpers::GetImageByID(abilities[i].mVerbIconImageID);
        }

        intrusive_ptr_s005a_1920<IWindow_s005a_1920> iconWin = ((IWindow_s005a_1920*)((::cSPUILayout*)&lines[i])->FindWindowByID(0x4c01bbe, true));
        if (img && iconWin) {
            iconWin->SetFlag(1, true);
            intrusive_ptr_s005a_1920<IWindow_s005a_1920> iconLayoutWin;
            if (abilities[i].mVerbIconStaticLayout.instanceID != 0) {
                cSPUILayout_s005a_1920 layout;
                ((::cSPUILayout*)&layout)->Init((*(EA::ResourceMan::Key const*)(&abilities[i].mVerbIconStaticLayout)), true, 0x5b598fa);
                iconLayoutWin = ((IWindow_s005a_1920*)((::cSPUILayout*)&layout)->FindWindowByID(0x902d3163, true));
            }
            if (iconLayoutWin) {
                iconWin->AddWindow(iconLayoutWin);
                Math::Rectangle_s005a_1920 r = iconWin->GetRealArea();
                float w = r.x2 - r.x1;
                float h = r.y2 - r.y1;
                r.x1 = 0.0f;
                r.y1 = 0.0f;
                r.x2 = w;
                r.y2 = h;
                Pollinator_00806d10((UIWindowInterface*)(IWindow_s005a_1920*)iconLayoutWin, (float*)&r);
                IWindow_s005a_1920* iconImageWin = iconLayoutWin->FindWindowByID(0x6283c92, false);
                if (iconImageWin || (iconImageWin = iconLayoutWin->FindWindowByID(0x4976e19, false)) != 0) {
                    iconImageWin->SetFlag(0x10, true);
                    SPUIHelpers::SetImageIcon(iconImageWin, img, 0);
                }
            } else {
                SPUIHelpers::SetDrawableImage(iconWin, img, 0);
            }
            string16 tip = abilities[i].GetName(false);
            ((tSetTooltipText)SetTooltipText)(iconWin, tip.c_str(), -1, true);
        }

        IWindow_s005a_1920* levelWin = ((IWindow_s005a_1920*)((::cSPUILayout*)&lines[i])->FindWindowByID(0x4c01bca, true));
        if (levelWin) {
            if (abilities[i].mVerbIconLevel > 0.0f && abilities[i].mPaletteItemRolloverShowLevel) {
                string16 s;
                s.sprintf(L"%d", (int)abilities[i].mVerbIconLevel);
                levelWin->SetCaption(s.c_str());
                levelWin->Cast(0xf15f4bd)->SetNoWrap(false);
            } else {
                levelWin->SetCaption(gEmptyString16);
            }
        }

        totalWidth = rowWidth + totalWidth;
        rowArea.x1 = xPos;
        // (the original passes the whole rectangle; only x1 changes)
        rowWin->SetLayoutArea(rowArea);
        xPos = rowWidth + xPos;
    }

    const Math::Rectangle_s005a_1920& pr = pParent->GetRealArea();
    float parentWidth = pr.x2 - pr.x1;
    if (parentWidth > totalWidth)
        totalWidth = parentWidth;
    Math::Rectangle_s005a_1920 area = pParent->GetRealArea();
    area.x2 = area.x1 + totalWidth;
    pParent->SetLayoutArea(area);
}
}  // namespace SP

