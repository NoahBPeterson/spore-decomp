// Functions near 0x0057bfb0 whose own source file is not known yet.
#include "types.h"
#include "write_typed_value.h"
#include <string.h>
#include <intrin.h>
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void  operator delete[](void* p);
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}

struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0: the string's buffer allocation

namespace eastl {

class allocator { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, 0, 0); }
    void deallocate(void* p) { operator delete[](p); }
};

extern wchar_t gEmptyString16[2];   // 0x01667BAC
extern char    gEmptyString8[1];

template <typename T> struct EmptyStr;
template <> struct EmptyStr<wchar_t> { static wchar_t* Get() { return ContainerWriter::gEmptyString; } };
template <> struct EmptyStr<char>    { static char*    Get() { return (char*)ContainerWriter::gEmptyString; } };

template <typename T>
inline size_t CharStrlen(const T* p) { const T* q = p; while (*q) ++q; return (size_t)(q - p); }
template <>
inline size_t CharStrlen<char>(const char* p) { return strlen(p); }

template <typename T>
inline T* CharStringUninitializedCopy(const T* pSource, const T* pEnd, T* pDest)
{
    memcpy(pDest, pSource, (size_t)(pEnd - pSource) * sizeof(T));
    return pDest + (pEnd - pSource);
}

template <typename T, typename Allocator = allocator>
class basic_string {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    basic_string() : mpBegin(EmptyStr<T>::Get()), mpEnd(EmptyStr<T>::Get()), mpCapacity(EmptyStr<T>::Get() + 1) {}
    basic_string(const basic_string& x);
    struct CtorDoNotInitialize {};
    basic_string(CtorDoNotInitialize, size_t n) : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(n + 1); *mpEnd = 0; }
    basic_string(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_string() { DeallocateSelf(); }

    basic_string& operator=(const basic_string& x);

    bool empty() const { return mpBegin == mpEnd; }
    const T* c_str() const { return mpBegin; }
    T* data() { return mpBegin; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }

    void AllocateSelf(size_t n);
    void RangeInitialize(const T* pBegin, const T* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const T* pBegin);
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
    basic_string& assign(const T* pBegin, const T* pEnd);
    basic_string& append(const T* pBegin, const T* pEnd);
    int sprintf(const char* fmt, ...);
};

typedef basic_string<char> string;
typedef basic_string<wchar_t> string16;

class fixed_vector_allocator { public:
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p) { if (p != mpPoolBegin) mOverflowAllocator.deallocate(p); }
};

template <typename T, int nodeCount, bool bEnableOverflow = true>
class fixed_string : public basic_string<T, fixed_vector_allocator> {
public:
    ~fixed_string();
};

template <> inline void basic_string<char, allocator>::AllocateSelf(size_t n)
{
    ((::cString8*)this)->RangeInitialize(n);
}
} // namespace eastl

template <typename T, typename A>
eastl::basic_string<T, A>::basic_string(const basic_string<T, A>& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    RangeInitialize(x.mpBegin, x.mpEnd);
}
// @ 0x0057cb10 ??0?$basic_string@DU
template eastl::basic_string<char>::basic_string(const eastl::basic_string<char>&);

// @ 0x0057cba0  

// @ 0x0057cb80 

namespace EA {
namespace Thread {
inline long AtomicFetchAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
template <typename T>
class AtomicInt { public:
    volatile long mValue;
    T GetValue() { return (T)AtomicFetchAdd(&mValue, 0); }
    void SetValue(T v) { _InterlockedExchange(&mValue, v); }
    T Increment() { return (T)AtomicFetchAdd(&mValue, 1) + 1; }
    T Decrement() { return (T)AtomicFetchAdd(&mValue, -1) - 1; }
};
}


template <typename T>
class AutoRefCountX {
public:
    T* mpObject;
    AutoRefCountX(const AutoRefCountX& x);
    ~AutoRefCountX() { if (mpObject) mpObject->Release(); }
    AutoRefCountX& operator=(const AutoRefCountX& x);   // 0x005766E0
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

namespace ResourceMan {
class Key { public:
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}

namespace Messaging {
template <int N>
class MessageData {
public:
    union Data {
        uint32_t mUint32;
        int32_t  mInt32;
        float    mFloat;
        uint64_t mUint64;
    };
    Data mData[N];
    uint32_t mId;
};

template <int N>
class MessageBasic : public MessageData<N> {
public:
    MessageBasic() { this->mId = 0; }
};

class IMessageRC {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

class MessageRC : public IMessageRC {
public:
    Thread::AtomicInt<int> mRefCount;
    MessageRC() { mRefCount.SetValue(0); }
    virtual int AddRef();
    virtual int Release();
};

template <int N>
class MessageBasicRC : public MessageBasic<N>, public MessageRC {
public:
};

class IMessageServer {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual bool MessageSend(uint32_t id, void* pMessage, int flags);
};
} // namespace Messaging
} // namespace EA

namespace UI {
class BehaviorMessage : public EA::Messaging::MessageBasicRC<5> {
public:
    uint32_t mFlags;   // +0x38
    BehaviorMessage(uint32_t id) : mFlags(0)
    {
        mId = id;
        mData[0].mUint32 = 0;
        mData[1].mUint32 = 0xFFFFFFFF;
        mData[2].mUint32 = 0;
    }
    ~BehaviorMessage();
};
}

namespace SP {
EA::Messaging::IMessageServer* MessageServer();

struct Property {
    char pad_0[0x12];
    short mType;           // +0x12
    int* GetInt();         // 0x0041E990
};

class cPropertyList {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8();
    virtual bool GetProperty(uint32_t propertyID, Property*& result);
};

class cSPEditorBlock {
public:
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
};

class cBlockTray {   // +0x434 of the editor
public:
    virtual void _v0();
    virtual int GetCount(int tray);
    virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8();
    virtual void SetCount(int tray, int count);
    virtual void _v10(); virtual void _v11();
    virtual void AddBlock(cSPEditorBlock* block);
};

class cSPEditorUI {
public:
    void SetMode(int mode);                                    // 0x005DDA30
    void SetSelected(uint32_t controlID, bool a, bool b);      // 0x005DCF20
    void ShowPaintThemeExport();                               // 0x005DD4A0
};

class cRefObject {
public:
    virtual int AddRef();
    virtual int Release();
};

class cEditorConfigData {
public:
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
};

namespace Editor {
struct cEditorLaunchData {
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x8];
    int mConfig;                          // +0xc
    EA::ResourceMan::Key mModelKey;       // +0x10
    char pad_1c[0x65 - 0x1c];
    bool m65;                             // +0x65
    char pad_66[0x6e - 0x66];
    bool m6e;                             // +0x6e
    char pad_6f[0x90 - 0x6f];
    uint32_t m90;                         // +0x90
    cRefObject* m94;                      // +0x94
    EA::AutoRefCountX<cEditorLaunchData> mParent;   // +0x98
};
}

class cEditorLaunchState {   // 0x48 bytes, ctor 0x00579C80
public:
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x8];
    uint32_t m0c;                         // +0xc
    EA::AutoRefCount<cRefObject> m10;     // +0x10
    uint32_t m14;                         // +0x14
    EA::ResourceMan::Key mKey;            // +0x18
    char pad_24[0x44 - 0x24];
    bool mbActive;                        // +0x44
    bool m45;                             // +0x45
    char pad_46[2];
    cEditorLaunchState();
};

class cSPEditorModel { public:
    char pad_0[0x18];
    char mBlocks[0x58 - 0x18];            // +0x18
    uint32_t m58;                         // +0x58
    const wchar_t* GetFilePath();         // 0x004AE000
};

struct cSkinMeshData { char pad_0[8]; char* mpBegin; char* mpEnd; };   // 12-byte elements
struct cSPEditorSkin {
    char pad_0[0x34];
    cSkinMeshData* mpMesh;                // +0x34
    char pad_38[0x7c - 0x38];
    char* mVertsBegin;                    // +0x7c (20-byte elements)
    char* mVertsEnd;                      // +0x80
    void Rebuild0();                      // 0x004CA6E0
    void Rebuild1();                      // 0x004CB340
    void Rebuild2();                      // 0x004CB820
};

struct UpdateFlags { bool a; bool b; int c; UpdateFlags() : a(false), b(false), c(0) {} };

class cSPEditorSkinManager {
public:
    cSPEditorSkin* GetSkin(bool create);  // 0x004C49E0
    bool HasPaintData();                  // 0x004C4630
    void ApplyPaintTheme(const wchar_t* path, const wchar_t* dir);   // 0x004C5980
    void Update(int a, int b, UpdateFlags flags);                    // 0x004C38E0
};

struct cPaintThemeSource { void GetPath(uint32_t id, eastl::string16* out); };   // 0x005F9230
cPaintThemeSource* GetPaintThemeSource();                                        // 0x005F7930

namespace EditorUtils { bool ExportToXMFAndBlocks(cSPEditorModel* model, cSPEditorSkin* skin, const wchar_t* path); }

struct cBakeManager { void Bake(uint32_t themeID); };   // 0x004B2BB0

struct cTrayRow { bool* mpStates; char pad_4[0x10]; };   // 0x14 bytes

class cAppModeEditorBase {
public:
    class cSPEditorLocalState { public:
        char pad_0[8];
        int mBudget;                       // +0x8
        int mState;                        // +0xc
        uint32_t mThemeID;                 // +0x10
        bool mIsPainted;                   // +0x14
        bool mIsModelDirty;                // +0x15
        EA::ResourceMan::Key mPaintLikeThisKey;   // +0x18
        uint32_t mPaintLikeThisGroupId;    // +0x24
        uint32_t mPaintLikeThisItemId;     // +0x28
    };
    char pad_0[0x24];
    cPropertyList* mpPropList;  // +0x24
    char pad_28[0x50];
    cSPEditorUI* mDevUI;  // +0x78
    char pad_7c[0x1c];
    cSPEditorModel* mEditorSaveModel;  // +0x98
    char pad_9c[0xb4];
    cSPEditorSkinManager* mSaveLoadFactory;  // +0x150
    char pad_154[0x44];
    int mTransitionState;  // +0x198
    char pad_19c[0x4];
    int m1a0;  // +0x1a0
    int m1a4;  // +0x1a4
    int mPendingLaunch;  // +0x1a8
    char pad_1ac[0x20];
    EA::AutoRefCountX<Editor::cEditorLaunchData> mLaunchData;  // +0x1cc
    char pad_1d0[0xd0];
    cBakeManager* mpBakeManager;  // +0x2a0
    char pad_2a4[0x4d];
    bool m2f1;  // +0x2f1
    char pad_2f2[0x4];
    bool m2f6;  // +0x2f6
    char pad_2f7[0x13d];
    cBlockTray* mpBlockTray;  // +0x434
    char pad_438[0x7a];
    bool mIsPainted;  // +0x4b2
    bool mIsModelDirty;  // +0x4b3
    char pad_4b4[0x8];
    EA::AutoRefCount<cEditorLaunchState> mLaunchState;  // +0x4bc
    char pad_4c0[0x18];
    bool* mpTrayStates;  // +0x4d8
    char pad_4dc[0x2c];
    cTrayRow mTrayRows[6];  // +0x508
    bool mTrayActive[6];  // +0x580

    void RefreshBlockTray();                                     // 0x0057BFB0
    void ProcessPendingLaunch();                                 // 0x0057C0E0
    void CreateLaunchState();                                    // 0x0057C1E0
    void SetLocalState(cSPEditorLocalState* state);              // 0x0057C2F0
    void SetTrayState(int index, bool value);                    // 0x0057C530
    bool ExportPaintTheme(bool showDialog);                      // 0x0057C590
    bool IsBlockAllowed(cSPEditorBlock* block);                  // 0x00577C40
    void SetCurrentConfig(int config, EA::ResourceMan::Key key); // 0x00579720
    void RelaunchFrom(cEditorLaunchState* state);                // 0x0057A710
    int GetCurrentTrayRow();                                     // 0x00576140
};

struct sp_vector_allocator {
    const char* mpName;
    int mFlags;
    void deallocate(void* p) { if (((int*)p)[-1] != 0) operator delete[](p); }
};

template <typename T>
inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

template <typename T>
class sp_vector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector()
    {
        destruct(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin);
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    T& operator[](size_t i) { return mpBegin[i]; }
};

void GetEditorBlocks(void* blockList, sp_vector<EA::AutoRefCount<cSPEditorBlock> >& out);   // 0x00491900

// @ 0x0057c440 

}  // namespace SP
namespace EA { namespace IO { int SplitPath(const wchar_t* path, wchar_t* drive, wchar_t* dir, wchar_t* fname, wchar_t* ext, int flags); } }
namespace SP {

} // namespace SP

namespace SP {

class cRefCountedBase {
public:
    virtual ~cRefCountedBase() {}
};
class __declspec(novtable) IRefCounted {
public:
    virtual ~IRefCounted() {}
    EA::Thread::AtomicInt<int> mRefCount;    // +0x8 in derived objects
};

struct cSharedPayload {
    char pad_0[8];
    EA::Thread::AtomicInt<int> mRefCount;   // +0x8
    void Destroy() {}
    int Release()
    {
        mRefCount.Decrement();
        if (mRefCount.GetValue() < 1) {
            mRefCount.Increment();
            Destroy();
            return 0;
        }
        return mRefCount.GetValue();
    }
};

template <typename T>
struct IntrusivePtr {
    T* mpObject;
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
};

class cPaletteCategory {
public:
    cRefCountedBase mBase;                   // +0x0 (embedded, vtable 0x013EF094)
    char pad_4[0x10];
    IntrusivePtr<cSharedPayload> mpShared;   // +0x14
    char pad_18[0x10];
    sp_vector<char> mItems;                  // +0x28
    ~cPaletteCategory();
};

// @ 0x0057c4b0 

template <typename T>
class sp_byte_vector : public sp_vector<T> {
public:
    void reserve(size_t n);
};

// @ 0x0057cc60 

class __declspec(novtable) IEditorResource {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

struct cResourceName {
    eastl::string16 mName;                   // +0xc in cEditorResource
    cResourceName(const wchar_t* name) : mName(name) {}
};

class cEditorResource : public cResourceName, public IEditorResource, public IRefCounted {
public:
    cEditorResource(const wchar_t* name) : cResourceName(name) { mRefCount.SetValue(0); }
    virtual ~cEditorResource() {}
};

class cEditorNamedResource : public cEditorResource {
public:
    cEditorNamedResource(const wchar_t* name) : cEditorResource(name) {}
    virtual int AddRef();
    virtual int Release();
    virtual ~cEditorNamedResource();
    void* ScalarDelete(unsigned int flags);
};

struct cResourceSlot {
    cEditorResource* mpResource;
    uint32_t mExtra;
};

struct cResourceTable {
    char pad_0[8];
    cResourceSlot mSlots[6];     // +0x8
    uint32_t mValidMask;         // +0x38
    void SetResource(int index, const wchar_t* name);
};

// @ 0x0057cd40 ?SetResourceName
void SetResourceName(cResourceTable* table, int index, const wchar_t* name);

class cLocaleChangeMessageBase : public IEditorResource, public IRefCounted {
public:
    virtual ~cLocaleChangeMessageBase() {}
};

class cLocaleChangeMessage : public cLocaleChangeMessageBase {
public:
    char pad_8[0x8];
    EA::AutoRefCount<cRefObject> mpTarget;        // +0x10 (released through slot 1)
    char pad_14[0x10];
    eastl::string16 mText;                        // +0x24
    virtual ~cLocaleChangeMessage();
};

// @ 0x0057ce20  (cLocaleChangeMessage's scalar deleting destructor: retail restores only the base vtables)
extern "C" unsigned char g_013eb918[];
extern "C" unsigned char g_013ef094[];
int __fastcall cLocaleChangeMessage_ScalarDelete(char* self, int /*edx*/, int flags)
{
    wchar_t* begin = *(wchar_t**)(self + 36);
    wchar_t* capacity = *(wchar_t**)(self + 44);
    if ((int)(((char*)capacity - (char*)begin) & ~1) > 2) {
        if (begin != 0) {
            operator delete[]((void*)begin);
        }
    }
    cRefObject* target = *(cRefObject**)(self + 16);
    if (target != 0) {
        target->Release();
    }
    unsigned char deleteSelf = (unsigned char)flags & 1;
    *(int*)(self + 4) = (int)g_013ef094;
    *(int*)self = (int)g_013eb918;
    if (deleteSelf != 0) {
        operator delete[]((void*)self);
    }
    return (int)self;
}

} // namespace SP

// @ 0x0057c770 ??$WriteTypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBHPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Int32Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Int32Type::Value*, const wchar_t*);
// @ 0x0057c940 ??$WriteTypedValue@U?$ValueType@_N@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPB_NPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::BoolType>(ContainerWriter::Writer*, const char*, const ContainerWriter::BoolType::Value*, const wchar_t*);

// The real functions behind the ContainerWriter stand-ins, defined after the instantiations above so they do not
// change how those byte-exact templates are compiled. eastl::basic_string here mangles to the header's string8/string16,
// and the UTF-8 to UTF-16 conversion is EAString.obj, the load-save helpers are SPEngine/SPLoadSaveHelp.obj.
void FormatUInt32(eastl::basic_string<char>& dest, void* pData);   // 0x00694ee0
void FormatBool8(eastl::basic_string<char>& dest, void* pData);    // 0x00694fa0
namespace EA {
eastl::string16* ConvertToString16(eastl::string16* pOut, const eastl::basic_string<char>& s);   // 0x0093c6d0
}

#pragma optimize("", off)
namespace ContainerWriter {
__declspec(noinline) String ConvertToString16(const String8& text)
{
    eastl::string16 out;
    EA::ConvertToString16(&out, (const eastl::basic_string<char>&)text);
    String result(kSharedEmpty);
    result.mpBegin = out.mpBegin;
    result.mpEnd = out.mpEnd;
    result.mpCapacity = out.mpCapacity;
    out.mpBegin = 0;
    out.mpEnd = 0;
    out.mpCapacity = 0;
    return result;
}
}
#pragma optimize("", on)

template <> __declspec(noinline) void ContainerWriter::ValueType<int>::ToString(String8* text, const int* value)
{
    int n = *value;
    FormatUInt32((eastl::basic_string<char>&)*text, &n);
}
template <> __declspec(noinline) void ContainerWriter::ValueType<bool>::ToString(String8* text, const bool* value)
{
    bool b = *value;
    FormatBool8((eastl::basic_string<char>&)*text, &b);
}
