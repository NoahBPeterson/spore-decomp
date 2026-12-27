// src/game/SPBake/SPEditorLauncher.cpp -- migrated from slice(s) s005a8d20, s00432f10 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorLauncher.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/COM/IUnknown32.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Editor/EditorLauncher.h"
#include <math.h>
#include <intrin.h>
#include "Spui/cSPUICursorManager.h"
#include "SP/Accessor.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IMessageRC.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cIApp.h"
extern "C" char const kEditorAllocName[];
extern wchar_t gEmptyString16[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// Functional-cast spellings for the real accessor argument types (a pointer typedef keeps the
// cast unambiguous to the compiler; it is still just the pointer the retail code passes).
typedef EA::Messaging::IMessageRC* IMessageRCPtr;
typedef SP::cPropertyList* PropertyListPtr;
typedef SP::cPropertyList** PropertyListPP;

// ---- items of slice s00432f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Settings { uint32_t pad[15]; int* flags; bool Has(int i) { return flags[i] != 0; } };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
// ---- items of slice s00432f10 end

// ---- items of slice s005a8d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);  // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }
namespace EA {
template <typename T>
class RefCountTemplate_s005a_8d20 {
public:
    RefCountTemplate_s005a_8d20() : mnRefCount(0) {}
    virtual ~RefCountTemplate_s005a_8d20() {}
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
    T mnRefCount;
};
}
namespace EA {
template <typename T>
class AutoRefCount_s005a_8d20 {
public:
    T* mpObject;
    AutoRefCount_s005a_8d20() : mpObject(0) {}
    AutoRefCount_s005a_8d20(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s005a_8d20(const AutoRefCount_s005a_8d20& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s005a_8d20() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s005a_8d20& operator=(T* pObject)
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
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace EA {
namespace Messaging {
class IMessageRC_s005a_8d20 {
public:
    virtual ~IMessageRC_s005a_8d20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace eastl {
class allocator_s005a_8d20 { public:};
}
namespace eastl {
struct sp_vector_allocator_s005a_8d20 {
    uint32_t mData[2];
    sp_vector_allocator_s005a_8d20() {}
    void deallocate(void* p, size_t)
    {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
template <size_t N>
class bitset { public:
    uint32_t mWord[N / 32];
    bitset() { reset(); }
    void reset() { for (size_t i = 0; i < N / 32; i++) mWord[i] = 0; }
    bool any() const
    {
        for (size_t i = 0; i < N / 32; i++) {
            if (mWord[i])
                return true;
        }
        return false;
    }
    bool none() const { return !any(); }
};
}
namespace eastl {
template <typename T>
class basic_string_s005a_8d20 {
public:
    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    allocator_s005a_8d20 mAllocator;
    basic_string_s005a_8d20();
    ~basic_string_s005a_8d20()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}
namespace eastl {

}
namespace eastl {
template <> inline basic_string_s005a_8d20<wchar_t>::basic_string_s005a_8d20()
    : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1)
{
}
}
namespace eastl {
template <typename T>
struct copy_result {
    T* mpResult;
    copy_result() {}
    explicit copy_result(T* p) : mpResult(p) {}
};
}
namespace eastl {
template <typename T, typename Tag>
copy_result<T> uninitialized_copy_impl(copy_result<const T> first, copy_result<const T> last, copy_result<T> dest, Tag);   // 0x004E8EE0 (ApplyCopyLoop, folded)
}
namespace eastl {
struct false_type { false_type() {} };
}
// 0x004e8ee0 has C linkage: _FUN_004e8ee0, spelled in C++ as below (see match/slices/s004e8ee0).
extern "C" int __cdecl FUN_004e8ee0(int a4, int a8, int a12, int a16);
namespace SP { class cPropertyList_s005a_8d20; }
typedef EA::AutoRefCount_s005a_8d20<SP::cPropertyList_s005a_8d20> EditorPropListRef;
namespace eastl {
// The C++ template name that the vector copy constructor emits is this C-linkage helper.
template <>
__declspec(noinline) copy_result<EditorPropListRef> __cdecl
uninitialized_copy_impl<EditorPropListRef, false_type>(
    copy_result<const EditorPropListRef> first,
    copy_result<const EditorPropListRef> last,
    copy_result<EditorPropListRef> dest,
    false_type tag)
{
    typedef copy_result<EditorPropListRef> Result;
    typedef Result (__cdecl *CopyFn)(copy_result<const EditorPropListRef>,
                                     copy_result<const EditorPropListRef>,
                                     copy_result<EditorPropListRef>,
                                     false_type);
    return ((CopyFn)&FUN_004e8ee0)(first, last, dest, tag);
}
}
namespace eastl {
template <typename T>
inline T* uninitialized_copy_ptr(const T* first, const T* last, T* result)
{
    const copy_result<T> r = uninitialized_copy_impl(copy_result<const T>(first), copy_result<const T>(last), copy_result<T>(result), false_type());
    return r.mpResult;
}
}
namespace eastl {
template <typename T>
struct VectorBase_s005a_8d20 {
    T*                  mpBegin;      // +0x0
    T*                  mpEnd;        // +0x4
    T*                  mpCapacity;   // +0x8
    sp_vector_allocator_s005a_8d20 mAllocator;   // +0xc
    VectorBase_s005a_8d20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    VectorBase_s005a_8d20(size_t n, const sp_vector_allocator_s005a_8d20& allocator_s005a_8d20);   // 0x0066AEC0 (folded)
    ~VectorBase_s005a_8d20()
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
    }
};
}
namespace eastl {
template <typename T>
class vector_s005a_8d20 : public VectorBase_s005a_8d20<T> {
public:
    vector_s005a_8d20() {}
    vector_s005a_8d20(const vector_s005a_8d20& x) : VectorBase_s005a_8d20<T>((size_t)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        this->mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
    }
    ~vector_s005a_8d20() { DoDestroyValues(this->mpBegin, this->mpEnd); }   // 0x004B5440 (folded)
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    T* DoInsertValue(T* position, const T& value);   // 0x004B6000 (AutoRefCount<cPropertyList> instance)
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005a_8d20 {
    T1 first;
    T2 second;
    __forceinline pair_s005a_8d20(const T1& a, const T2& b) : first(a), second(b) {}
};
}
namespace eastl {
struct rbtree_node_base_s005a_8d20 {
    rbtree_node_base_s005a_8d20* mpNodeRight;
    rbtree_node_base_s005a_8d20* mpNodeLeft;
    rbtree_node_base_s005a_8d20* mpNodeParent;
    char              mColor;
};
}
namespace eastl {
template <typename T>
struct rbtree_node_s005a_8d20 : public rbtree_node_base_s005a_8d20 {
    T mValue;   // +0x10
};
}
namespace eastl {
template <typename T>
struct rbtree_iterator_s005a_8d20 {
    typedef rbtree_node_s005a_8d20<T> node_type;
    node_type* mpNode;
    rbtree_iterator_s005a_8d20() : mpNode(0) {}
    explicit rbtree_iterator_s005a_8d20(const node_type* pNode) : mpNode((node_type*)pNode) {}
    rbtree_iterator_s005a_8d20(const rbtree_iterator_s005a_8d20& x) : mpNode(x.mpNode) {}
    T* operator->() const { return &mpNode->mValue; }
    bool operator==(const rbtree_iterator_s005a_8d20& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s005a_8d20& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template <typename T>
struct less_s005a_8d20 { bool operator()(const T& a, const T& b) const { return a < b; } };
}
namespace eastl {
template <typename Key, typename T>
class map_s005a_8d20 {
public:
    typedef pair_s005a_8d20<const Key, T>          value_type;
    typedef rbtree_node_s005a_8d20<value_type>     node_type;
    typedef rbtree_iterator_s005a_8d20<value_type> iterator;

    less_s005a_8d20<Key>        mCompare;
    rbtree_node_base_s005a_8d20 mAnchor;
    uint32_t         mnSize;
    allocator_s005a_8d20        mAllocator;

    iterator end() { return iterator((node_type*)&mAnchor); }
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear()
    {
        DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
        reset();
    }
    iterator find(const Key& key);                                                   // 0x00E5C780 (folded)
    iterator DoInsertValue(iterator position, const value_type& value, true_type);  // 0x005A9820
    iterator insert(iterator position, const value_type& value)
    {
        return DoInsertValue(position, value, true_type());
    }
    iterator lower_bound(const Key& key)
    {
        node_type*        pCurrent  = (node_type*)mAnchor.mpNodeParent;
        rbtree_node_base_s005a_8d20* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue.first, key)) {
                pRangeEnd = pCurrent;
                pCurrent  = (node_type*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (node_type*)pCurrent->mpNodeRight;
        }
        return iterator((node_type*)pRangeEnd);
    }
    T& operator[](const Key& key);
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        operator delete[](pNode);
    }
    void DoNukeSubtree(node_type* pNode);
};
}
namespace SP {
class cPropertyList_s005a_8d20 {
public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
class cResource {
public:
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x18 - 0x4];
    uint32_t mTypeID;   // +0x18
};
}
namespace SP {
class cPropertyManager_s005a_8d20 {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s005a_8d20** ppList);   // slot 11
};
}
namespace SP {
uint32_t kEditorPropertyGroup = 0x40600100;    // 0x01510F44
}
class cResourceProperties {
public:
virtual int AddRef();
virtual int Release();
virtual void Unk2();
    virtual struct cPropertyEntry* GetProperty(uint32_t propID);   // slot 3
};
struct cPropertyEntry { char pad_0[0x18]; uint32_t mValue; };
typedef eastl::vector_s005a_8d20<EA::AutoRefCount_s005a_8d20<SP::cPropertyList_s005a_8d20> > PropertyListVector;
typedef eastl::map_s005a_8d20<uint32_t, PropertyListVector> EditorPropListMap;
extern EditorPropListMap sEditorPropLists;   // 0x0151102C
namespace SP {
namespace Editor {
struct cEditorLaunchData_s005a_8d20 : public EA::Messaging::IMessageRC_s005a_8d20, public EA::RefCountTemplate_s005a_8d20<int> { private:
public:
    cEditorLaunchData_s005a_8d20();
    virtual int AddRef();
    virtual int Release();

    uint32_t                     mConfig;                  // +0xc
    EA::ResourceMan::Key                  mModelKey;                // +0x10
    uint32_t                     mCallingAppModeID;        // +0x1c
    bool                         mIsFirstTimeInEditor;     // +0x20
    eastl::bitset<128>           mEditorValidationLevel;   // +0x24
    bool                         mCanSwitchEditor;         // +0x34
    bool                         mUseAlternateName;        // +0x35
    bool                         mShowLoadButton;          // +0x36
    bool                         mShowSaveButton;          // +0x37
    bool                         mShowNewButton;           // +0x38
    bool                         mConfirmOnExit;           // +0x39
    bool                         mPublishOnExit;           // +0x3a
    bool                         mb3b;                     // +0x3b
    bool                         mb3c;                     // +0x3c
    bool                         mb3d;                     // +0x3d
    eastl::basic_string_s005a_8d20<wchar_t> mAlternateName;           // +0x40
    eastl::basic_string_s005a_8d20<wchar_t> mAlternateDescription;    // +0x50
    float                        mf60;                     // +0x60
    bool                         mb64;                     // +0x64
    bool                         mb65;                     // +0x65
    bool                         mb66;                     // +0x66
    uint32_t                     m68;                      // +0x68
    bool                         mb6c;                     // +0x6c
    bool                         mb6d;                     // +0x6d
    bool                         mb6e;                     // +0x6e
    bool                         mb6f;                     // +0x6f
    eastl::vector_s005a_8d20<uint32_t>      mList;                    // +0x70
    uint32_t                     m84;                      // +0x84
    uint32_t                     m88;                      // +0x88
    uint32_t                     m8c;                      // +0x8c
    uint32_t                     mCallerID;                // +0x90
    EA::AutoRefCount_s005a_8d20<EA::COM::IUnknown32> mCallerData;     // +0x94
    EA::AutoRefCount_s005a_8d20<EA::Messaging::IMessageRC_s005a_8d20> mpReturnMessage;   // +0x98
};
}
}
namespace SP {
namespace Editor {
extern eastl::bitset<128> kDefaultValidationLevel;   // 0x015DA7C4
}
}
namespace SP {
namespace Editor {
bool Launch(cEditorLaunchData_s005a_8d20* pData);
}
}
namespace SP {
namespace Editor {
bool Launch(uint32_t config, const EA::ResourceMan::Key& modelKey, uint32_t callerID,
            EA::COM::IUnknown32* pCallerData, eastl::bitset<128> validationLevel, bool canSwitchEditor);
}
}
struct cMessageData {
    cMessageData() : mID(0) {}
    long     mnRefCount;   // +0x4
    volatile uint32_t mType;        // +0x8
    uint32_t pad_c[9];
    uint32_t mID;          // +0x30
    uint32_t pad_34;
};
class cMessageBase : public cMessageData {
public:
    cMessageBase() { _InterlockedExchange(&mnRefCount, 0); }
    virtual void Unk0();
    virtual int AddRef() = 0;
    virtual int Release();
};
class cEditorLaunchMessage : public cMessageBase {
public:
    cEditorLaunchMessage() : m38(0) {}
    virtual int AddRef();
    uint32_t m38;          // +0x38
    uint32_t pad_3c;
};
struct cGameModeManager { };                      // 0x00801BB0
cGameModeManager* GameModeManager();                                             // 0x0067CAB0
namespace SP { struct cAchievementsController { void SetFlags(unsigned int propID, unsigned int mask, char value); }; } using ::SP::cAchievementsController;   // 0x00676ED0
extern "C" cAchievementsController* GetController_00675250() throw(...);                                                 // 0x00675250
struct cAppSettings { char pad_0[0x118]; int mbDisableTutorials; };
struct cAppPropertiesHolder { char pad_0[0x3c]; cAppSettings* mpSettings; };
template class eastl::map_s005a_8d20<uint32_t, PropertyListVector>;
class cPropertyListEx : public SP::cPropertyList_s005a_8d20 {
public:
virtual void Unk2();
virtual void Unk3();
virtual void Unk4();
virtual void Unk5();
virtual void Unk6();
    virtual bool HasProperty(uint32_t propID);                  // slot 7
virtual void Unk8();
virtual void Unk9();
    virtual struct cKeyArrayProperty* GetProperty(uint32_t propID);   // slot 10
};
struct cKeyArrayProperty {
    EA::ResourceMan::Key* mpKeys;     // +0x0 (or inline value)
    uint32_t     pad_4;
    int          mnCount;    // +0x8
    uint32_t     pad_c;
    uint16_t     mnFlags;    // +0x10
    uint16_t     mnType;     // +0x12
};
class cPropertyManagerEx : public SP::cPropertyManager_s005a_8d20 {
public:
virtual void Unk12();
virtual void Unk13();
virtual void Unk14();
virtual void Unk15();
virtual void Unk16();
    virtual void Unk17();
    virtual void GetPropertyListIDs(uint32_t groupID, eastl::vector_s005a_8d20<uint32_t>* pIDs);   // slot 18
};
// ---- items of slice s005a8d20 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
uint32_t GetEditorConfigForModel(const EA::ResourceMan::Key* key);  // 0x005a8f80 (stays in the slice: not this object's)

struct il2c8ed_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c8ed_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c8ed_gm2 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c8ed_gm2::*il2c8ed_gp2)(unsigned int, unsigned int, unsigned int);
struct il2c8ed_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c8ed_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01510f44[];
// @ 0x005a8ed0
extern "C" bool GetPropertyListForResource(EA::ResourceMan::Key key, SP::cPropertyList** ppList) throw(...)
{
    int v_l4;
    int t1002;
    int t1005;
    int t1006;
    int t1016;
    int t1017;
    int t1020;
    int t1022;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1040;
    bool t1046;
    int t1049;
    bool t1055;
    v_l4 = (int)((int)0);
    t1002 = (int)SP::ResourceManager();
    t1006 = (int)(t1002);
    if ((int)(v_l4) != (int)0) {
        t1005 = (int)(v_l4);
        v_l4 = (int)((int)0);
        ((il2c8ed_vc0*)(t1005))->s1();
    }
    t1016 = (int)(t1006);
    t1017 = (int)((il2c8ed_vc1*)(t1016))->s3((int)(((int)((int)&key))), (int)(((int)((int)&v_l4))), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1020 = (int)(v_l4);
        if (t1020 != (int)0) {
            t1022 = (int)SP::PropertyManager();
            t1027 = (int)(t1022);
            t1028 = (int)(*(int*)((char*)(t1020) + 24));
            t1029 = (int)(*(int*)((char*)(t1027)));
            t1030 = (int)(t1029 + (int)44);
            t1035 = (int)(t1027);
            t1036 = (int)(((il2c8ed_gm2*)(t1035))->*(*(il2c8ed_gp2*)&(*(int*)((char*)(t1030)))))((unsigned int)(((int)SP::Editor::GetConfigFromModelType(t1028))), (unsigned int)(((int)((int)(*(int*)g_01510f44)))), (unsigned int)(((int)ppList)));
            if ((unsigned char)(t1036) != (unsigned char)0) {
                if ((int)(v_l4) != (int)0) {
                    t1040 = (int)(v_l4);
                    ((il2c8ed_vc3*)(t1040))->s1();
                }
                t1046 = true;
                return (bool)(t1046);
            }
        } else {
            t1055 = false;
            return (bool)(t1055);
        }
    }
    if ((int)(v_l4) != (int)0) {
        t1049 = (int)(v_l4);
        ((il2c8ed_vc4*)(t1049))->s1();
    }
    t1055 = false;
    return (bool)(t1055);
}

struct il2c8f8_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c8f8_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c8f8_vc2 {
    virtual void s0();
    virtual void s1();
};

// @ 0x005a8f80
static uint32_t GetEditorConfigForModel(const EA::ResourceMan::Key* key)
{
    int t1003;
    int t1004;
    int t1007;
    int v_l4;
    int t1010;
    int t1011;
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1031;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    t1003 = (int)key;
    t1004 = (int)SP::ResourceManager();
    t1007 = (int)((int)&v_l4);
    v_l4 = (int)((int)0);
    t1010 = (int)(t1004);
    t1011 = (int)((il2c8f8_vc0*)(t1010))->s3((int)(t1003), (int)(t1007), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    do {
        il2c_f7 = 0;
        if ((unsigned char)(t1011) != (unsigned char)0) {
            t1014 = (int)(v_l4);
            if (t1014 == (int)0) {
                il2c_f7 = 1;
            }
            if (il2c_f7 == 0) {
                t1017 = (int)((il2c8f8_vc1*)(t1014))->s3((int)((int)63310328));
                if (t1017 != (int)0) {
                    t1020 = (int)(*(int*)((char*)(t1017) + 24));
                    t1021 = (int)SP::Editor::GetConfigFromModelType(t1020);
                    t1014 = (int)(v_l4);
                    t1024 = (int)(t1021);
                    break;
                }
            }
        }
        if (il2c_f7 == 0) {
            t1014 = (int)(v_l4);
        }
        t1025 = (int)(*(int*)((char*)(t1003) + 4));
        switch ((unsigned int)(t1025)) {
          case 731352134:
            t1024 = (int)((int)1180455098);
            il2c_f1 = 1;
            break;
          case 610804372:
            t1024 = (int)((int)(-1711771511));
            il2c_f2 = 1;
            break;
          case 597278293:
            t1024 = (int)((int)(-669528733));
            il2c_f3 = 1;
            break;
          case 1033349348:
            t1024 = (int)((int)907387659);
            il2c_f4 = 1;
            break;
          case 1198168263:
            t1024 = (int)((int)(-1766702713));
            il2c_f5 = 1;
            break;
          case 1133470535:
            t1024 = (int)((int)478071445);
            il2c_f6 = 1;
            break;
        }
        if (il2c_f6 != 0) {
            break;
        }
        if (il2c_f5 != 0) {
            break;
        }
        if (il2c_f4 != 0) {
            break;
        }
        if (il2c_f3 != 0) {
            break;
        }
        if (il2c_f2 != 0) {
            break;
        }
        if (il2c_f1 != 0) {
            break;
        }
        _ReadWriteBarrier();
        t1024 = (int)(v_l4);
    } while (0);
    if (t1014 != (int)0) {
        ((il2c8f8_vc2*)(t1014))->s1();
    }
    t1031 = (int)(t1024);
    return (int)(t1031);
}

// @ 0x005a9050
// inline/COMDAT: SPBake/_at_005a0000.cpp also defines this symbol; a COMDAT here avoids a duplicate at link.
extern "C" inline PropertyListVector* FindEditorPropertyLists(uint32_t id) throw(...)
{
    EditorPropListMap::iterator it = sEditorPropLists.find(id);
    if (it != sEditorPropLists.end())
        return &it->second;
    return 0;
}
// MSVC drops an uncalled inline function; this volatile reference forces the COMDAT out.
static PropertyListVector* (*volatile sForceEmit_FindEditorPropertyLists)(uint32_t) = FindEditorPropertyLists;

// @ 0x005a9080
SP::Editor::cEditorLaunchData_s005a_8d20::cEditorLaunchData_s005a_8d20()
: mConfig((uint32_t)-1), mCallingAppModeID(SP::App()->NumAppModes()), mIsFirstTimeInEditor(false),
      mCanSwitchEditor(false), mUseAlternateName(false), mShowLoadButton(false), mShowSaveButton(false),
      mShowNewButton(false), mConfirmOnExit(true), mPublishOnExit(false), mb3b(true), mb3c(false), mb3d(true),
      mf60(0.0f), mb64(false), mb65(false), mb66(false), m68(0), mb6c(false), mb6d(true), mb6e(true), mb6f(false),
      m84(0), m88(0), m8c(0), mCallerID(0)
{
}

// @ 0x005a9170
// cEditorLaunchData destructor (implicit): the forcing function below makes the compiler emit it out of line
#pragma auto_inline(off)
void rwForceEmit_cEditorLaunchData_s005a_8d20_dtor(SP::Editor::cEditorLaunchData_s005a_8d20* p)
{
    p->~cEditorLaunchData_s005a_8d20();
}
#pragma auto_inline(on)

// @ 0x005a9200
bool SP::Editor::Launch(SP::Editor::cEditorLaunchData_s005a_8d20* pData)
{
    pData->mCallingAppModeID = SP::App()->NumAppModes();
    if (pData->mEditorValidationLevel.none())
        pData->mEditorValidationLevel = SP::Editor::kDefaultValidationLevel;
    if (pData->mConfig == (uint32_t)-1)
        pData->mConfig = GetEditorConfigForModel(&pData->mModelKey);

    EA::Messaging::Server* server = SP::MessageServer();
    server->MessagePost(0xb03bc30c, IMessageRCPtr(pData), 0, 0);

    EA::AutoRefCount_s005a_8d20<cEditorLaunchMessage> msg(new ("App", 0, 0, 0, 0) cEditorLaunchMessage());
    msg->mID   = 0xe11332;
    volatile uint32_t& type = msg->mType;
    type = 0xdbdba1;
    server->MessagePost(msg->mID, IMessageRCPtr(msg.mpObject), 0, 0);
    ((cSPUICursorManager*)GameModeManager())->SetLocalCursor(0x1003);

    int editorIndex = 0;
    switch ((int)pData->mConfig) {
    case (int)0x96b24187: editorIndex = 15; break;
    case (int)0xa56567f7: case (int)0x37e82da1: editorIndex = 14; break;
    case (int)0xbc1041e6: case (int)0xc15695da: case (int)0x2090a11b: editorIndex = 13; break;
    case (int)0x1a4e0708: case (int)0x441cd3e6: case (int)0x449c040f: editorIndex = 12; break;
    case (int)0x8f963dcb: case (int)0x1f2a25b6: case (int)0x2a5147a9: editorIndex = 11; break;
    case (int)0x9ad7d4aa: case (int)0xf670aa43: case (int)0x7d433fad: editorIndex = 10; break;
    case (int)0x99e92f05: case (int)0x8707be7d: case (int)0xbdd15f3d: case (int)0x4e3f7777: case (int)0x72c49181: editorIndex = 9; break;
    case (int)0x9adf00a9: editorIndex = 8; break;
    case (int)0x156276d1: case (int)0x247e2615: editorIndex = 7; break;
    case (int)0xb7af8ff8: case (int)0x281f5960: case (int)0x290adace: case (int)0x312e9d6a: case (int)0x465c50ba: case (int)0x5bf8f774:
        editorIndex = 6; break;
    case (int)0x1d2ec0a0: case (int)0x1d2ec0a4: case (int)0x1d2ec0a5: case (int)0x1d2ec0a6: case (int)0x1d2ec0a7: editorIndex = 5; break;
    }
    if (!((cAppPropertiesHolder*)SP::sAppProperties)->mpSettings->mbDisableTutorials && editorIndex)
        GetController_00675250()->SetFlags(0xd082675a, 1 << editorIndex, true);
    return true;
}

// @ 0x005a94d0
bool SP::Editor::Launch(uint32_t config, const EA::ResourceMan::Key& modelKey, uint32_t callerID, EA::COM::IUnknown32* pCallerData, eastl::bitset<128> validationLevel, bool canSwitchEditor)
{
    EA::AutoRefCount_s005a_8d20<SP::Editor::cEditorLaunchData_s005a_8d20> data(new ("App", 0, 0, 0, 0) SP::Editor::cEditorLaunchData_s005a_8d20());
    data->mCallingAppModeID = SP::App()->NumAppModes();
    data->mModelKey         = modelKey;
    data->mConfig           = config;
    data->mCallerID         = callerID;
    data->mCallerData       = pCallerData;
    data->mCanSwitchEditor  = canSwitchEditor;
    data->mb64              = true;
    if (canSwitchEditor) {
        data->mShowLoadButton = true;
        data->mShowNewButton  = true;
        data->mShowSaveButton = true;
        data->mb3c            = false;
        data->mb3d            = false;
    }
    if (validationLevel.none())
        data->mEditorValidationLevel = SP::Editor::kDefaultValidationLevel;
    else
        data->mEditorValidationLevel = validationLevel;
    return SP::Editor::Launch(data);
}

// @ 0x005a9610 ??0?$pair_s005a_8d20@$$CBIV?$vector_s005a_8d20@V?$AutoRefCount_s005a_8d20@VcPropertyList_s005a_8d20@SP@@@EA@@@eastl@@@eastl@@QAE@ABU01@@Z
void CopyConstructEditorPropListEntry(void* p, const EditorPropListMap::value_type& x)
{
    new (p) EditorPropListMap::value_type(x);
}

// @ 0x005a97a0
template <typename Key, typename T>
void eastl::map_s005a_8d20<Key, T>::DoNukeSubtree(node_type* pNode)
{
    while (pNode) {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

// @ 0x005a98f0
void ClearEditorPropertyLists()
{
    sEditorPropLists.clear();
}


extern "C" char kEastlAllocFile[];
namespace eastl {
template <typename T>
__declspec(noinline) VectorBase_s005a_8d20<T>::VectorBase_s005a_8d20(size_t n, const sp_vector_allocator_s005a_8d20&)
{
    T* p = 0;
    if (n)
        p = (T*)operator new[](n * sizeof(T), kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
    mpBegin = p;
    mpEnd = p;
    mpCapacity = p + n;
}
}
// @ 0x005a9930
template <typename Key, typename T> T& eastl::map_s005a_8d20<Key, T>::operator[](const Key& key)
{
    iterator itLower(lower_bound(key));
    if ((itLower == end()) || mCompare(key, itLower->first)) {
        const T tmp;
        const value_type value(key, tmp);
        itLower = insert(itLower, value);
    }
    return itLower->second;
}

// @ 0x005a9a00
static void RegisterEditorPropertyLists(uint32_t groupID)
{
    eastl::vector_s005a_8d20<uint32_t> ids;
    ((cPropertyManagerEx*)SP::PropertyManager())->GetPropertyListIDs(groupID, &ids);
    for (uint32_t* it = ids.begin(); it != ids.end(); ++it) {
        EA::AutoRefCount_s005a_8d20<SP::cPropertyList_s005a_8d20> propList;
        SP::PropertyManager()->GetPropertyList(*it, groupID, PropertyListPP(propList.AsPPTypeParam()));
        if (propList && ((cPropertyListEx*)propList.mpObject)->HasProperty(0x1b7dd74)) {
            cKeyArrayProperty* prop = ((cPropertyListEx*)propList.mpObject)->GetProperty(0x1b7dd74);
            if (prop->mnType == 0x20) {
                EA::ResourceMan::Key* keys = (prop->mnFlags & 0x30) ? prop->mpKeys : (EA::ResourceMan::Key*)prop;
                int count = (prop->mnFlags & 0x30) ? prop->mnCount : 1;
                for (int i = 0; i < count; i++, keys++)
                    sEditorPropLists[keys->mInstance].push_back(propList);
            }
        }
    }
}

// @ 0x005a9b60
void RegisterAllEditorPropertyLists()
{
    RegisterEditorPropertyLists(0xdd91ac58);
    RegisterEditorPropertyLists(0x1b68db4);
}

// Retail builds this function without optimization (/Od) and its callers above do not see its body.
#pragma optimize("", off)
// @ 0x00432f10
int SP::Editor::GetConfigFromModelType(int id)
{
    switch (id) {
    case 0xdfad9f51: return 0x1d2ec0a4;
    case 0x9ea3031a: {
        Settings* s = (Settings*)SP::sAppProperties;
        if (s->Has(0x46)) return 0x5bf8f774;
        else return 0x465c50ba;
    }
    case 0x372e2c04: return 0x156276d1;
    case 0xccc35c46: return 0x9adf00a9;
    case 0x65672ade: return 0x37e82da1;
    case 0x4178b8e8: return 0xa56567f7;
    case 0x99e92f05: return 0x99e92f05;
    case 0x4e3f7777: return 0x4e3f7777;
    case 0xbdd15f3d: return 0xbdd15f3d;
    case 0x47c10953: return 0x8707be7d;
    case 0x72c49181: return 0x72c49181;
    case 0x7d433fad: return 0x7d433fad;
    case 0x8f963dcb: return 0x8f963dcb;
    case 0x441cd3e6: return 0x441cd3e6;
    case 0xf670aa43: return 0xf670aa43;
    case 0x2a5147a9: return 0x2a5147a9;
    case 0x1a4e0708: return 0x1a4e0708;
    case 0x9ad7d4aa: return 0x9ad7d4aa;
    case 0x1f2a25b6: return 0x1f2a25b6;
    case 0x449c040f: return 0x449c040f;
    case 0xbc1041e6: return 0xbc1041e6;
    case 0xc15695da: return 0xc15695da;
    case 0x2090a11b: return 0x2090a11b;
    case 0xc0b74287: return 0xc0b74287;
    case 0x98e03c0d: return 0x96b24187;
    case 0xbcd73e89: return 0x1c7eca95;
    case 0xb8669ec9: return 0x1c7eca95;
    case 0x37148141: return 0x1c7eca95;
    }
    return -1;
}
#pragma optimize("", on)

// Globals this file owns
EditorPropListMap sEditorPropLists;   // 0x0151102c
