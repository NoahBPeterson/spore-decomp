// src/game/Spui/SPUISerialization.cpp -- migrated from slice(s) s0082cd30, s0082b9c0, s0082acb0, s00829bc0 by tools/migrate/rewrite.py
// Object file: Spui/SPUISerialization.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <math.h>
#include <string.h>
#include "EA/Allocator/StackAllocator.h"
#include <intrin.h>
typedef EA::Allocator::StackAllocator::Bookmark Bookmark;
#include "EA/IO/IStream.h"
#include "SP/Accessor.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/AutoRefCount.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/ISerializer.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/SerTypeInfo.h"
#include "EA/XML/Token.h"
#include "SP/cString.h"
#include "eastl/map.h"
#include "eastl/set.h"
#include "eastl/vector.h"
using EA::UTFWinTools::SerCollection;
// eastl::vector<unsigned short, sp_vector_allocator>: a buffer whose header word is zero is not owned.
struct UShortVec {
    unsigned short* mpBegin;    // +0x00
    unsigned short* mpEnd;      // +0x04
    unsigned short* mpCapacity; // +0x08
    uint32_t mAllocator[2];     // +0x0c
    UShortVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~UShortVec()
    {
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    const unsigned short* data() const { return mpBegin; }
};
namespace EA { namespace ResourceMan {
Manager* GetManager();                               // 0x008de1a0
bool ReadKey(const wchar_t* text, Key& key);         // 0x008de0c0
} }
namespace EA { namespace UTFWinTools {
class HitMaskFactory : public EA::ResourceMan::Factory {
public:
    HitMaskFactory();                                // 0x00997f30
    ~HitMaskFactory() {}
    virtual bool Init();                             // 0x00b1fbf0 (folded: returns true)
    virtual bool CreateResource(EA::ResourceMan::Record*, EA::ResourceMan::Resource**, void*, unsigned int);  // 0x00998050
};
} }
struct IHitMask : EA::COM::IUnknown32 {
    virtual const EA::Point2DT<int>& GetSize() const;    // +0x10
};
namespace EA {
namespace Allocator {
struct StackAllocator_s0092_8b00 {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
struct HitMask {  // defined in UTFSpore_Win32/HitMaskFactory.cpp
    void BuildAssign(int const*, UShortVec*);  // 0x009574c0
};
struct Misc34 {  // defined in UTFSpore_Win32/SerCollection.cpp
    void FUN_00998fc0(void*);  // 0x00998fc0
};
void operator delete[](void*);  // 0x00f47380
using EA::IO::IStream;
using EA::Allocator::StackAllocator;

// ---- items of slice s00829bc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned short g_abWord = 0;   // 0x141a154
struct Bookmark_s0082_cd30 {
    Bookmark_s0082_cd30* mpPrev;       // +0x00
    char* mpAddress;        // +0x04
    char* mpObjectEnd;      // +0x08
};
// Marks the allocator on entry and frees everything allocated since on every exit.
struct cAutoStackAllocatorBookmark {
    StackAllocator* mAlloc;
    explicit cAutoStackAllocatorBookmark(StackAllocator* alloc) : mAlloc(alloc) { mAlloc->AllocateNewBlock(0); }
    ~cAutoStackAllocatorBookmark();
};
struct TableEntry { const unsigned short* mpName; uint32_t mValue; };
struct Table {
  char pad0[4];
  int m4;              // +4
  char pad8[0xc];
  TableEntry* mEntries;  // +0x14
  int mCount;            // +0x18
};
static int CmpStr16(const unsigned short* a, const unsigned short* b) {
  while (*a == *b) { if (!*a) return 0; ++a; ++b; }
  return *a < *b ? -1 : 1;
}
struct Blk {
  Blk* pNext;         // +0x00
  uint32_t mTag;      // +0x04
  uint32_t mPad8;     // +0x08
  const void* mData;  // +0x0c
  uint32_t mPad10;    // +0x10
  uint32_t mCount;    // +0x14
};
struct StackAllocator_s0082_9bc0 {
  char pad0[0x08];
  uint32_t mCap;    // +0x08
  uint32_t mBase;   // +0x0c
  uint32_t mCur;    // +0x10
  bool AllocateNewBlock(unsigned size);   // 0x928ba0
};
struct Alloc {
  char pad0[0x10];
  StackAllocator_s0082_9bc0 mAlloc;   // +0x10
  uint32_t AddBlock(Blk* b);
};
// ---- items of slice s00829bc0 end

// ---- items of slice s0082acb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned char g_strTable[];   // 0x141a1c0 pairs {char16* name; ushort code;}
struct StackAlloc {
  char pad0[8];
  uint32_t mLimit;   // +0x08
  uint32_t mCur;     // +0x0c
  uint32_t mCur2;    // +0x10
  char pad14[0xc];
  void* mpTop;       // +0x20
  bool Grow(uint32_t n);
  void AllocateNewBlock(Bookmark* b);
};
// ---- items of slice s0082acb0 end

// ---- items of slice s0082b9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct U16Vec {
  unsigned short* mpBegin;    // +0x00
  unsigned short* mpEnd;      // +0x04
  unsigned short* mpEndCap;   // +0x08
  __declspec(noinline) U16Vec* Setup(unsigned n, const void* alloc);
  U16Vec* Init(unsigned n, const void* alloc);
  void AddZero();
  __declspec(noalias) void InsertAt(void* pos, const void* value);  // @ 0x82c970 (thiscall)
};
struct RBTree {
  char pad0[0x14];
  int mCount;   // +0x14
  void Insert(void* node, void* parent, void* where, int flag);
};
extern "C" char DATA_13ef094[];  // 0x013ef094
extern "C" char DATA_141a380[];  // 0x0141a380
extern "C" char DATA_141a134[];  // 0x0141a134
extern "C" char DATA_141a37c[];  // 0x0141a37c
struct RLEHitMask {
  void* mpVtbl00;     // +0x00
  void* mpVtbl04;     // +0x04
  int mRefCount08;   // +0x08
  uint32_t pad0c[2];  // +0x0c
  int m14;            // +0x14
  int m18;            // +0x18
  int m1c;            // +0x1c
  uint32_t pad20[2];  // +0x20, native allocation is 0x28 bytes
  RLEHitMask();
};
// ---- items of slice s0082b9c0 end

// ---- items of slice s0082cd30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) long __cdecl wcstol(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl swscanf(const wchar_t*, const wchar_t*, ...);
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
__int64 __cdecl StrtoI6416(const wchar_t* text, wchar_t** end, int base);              // 0x0092d6d0
unsigned __int64 __cdecl StrtoU6416(const wchar_t* text, wchar_t** end, int base);     // 0x0092d710
double __cdecl StrtodEnglish16(const wchar_t* text, wchar_t** end);                    // 0x0092ddc0
#pragma intrinsic(wcscmp)
template<class T> struct PtrVector {
    T* mpBegin;                 // +0x00
    T* mpEnd;                   // +0x04
    T* mpCapacity;              // +0x08
    uint32_t mAllocator[2];     // +0x0c
    PtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(T* position, const T& value);        // @ 0x820BB0
    void push_back(T value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// Inlined in retail wherever it is used; the second argument (left unnamed) does not change the code.
__forceinline void* EA::Allocator::StackAllocator::Malloc(unsigned int bytes, bool)
{
    const unsigned int aligned = (bytes + kMinAlignmentMask) & kMinAlignmentMaskInverse;
    if ((int)(mpCurrentBlockEnd - aligned - mpCurrentObjectBegin) < 0 &&
        !((StackAllocator_s0092_8b00*)this)->AllocateNewBlock(aligned))
        return 0;
    char* const block = mpCurrentObjectBegin;
    mpCurrentObjectBegin = block + aligned;
    mpCurrentObjectEnd = block + aligned;
    return block;
}
inline EA::UTFWin::ISerializer::ISerializer() {}

// The temporary allocator both helpers embed; retail vtable 0x0141a320.
class cSPUISerializationAllocator : public EA::UTFWin::ISerializer, public EA::Allocator::StackAllocator {
public:
    cSPUISerializationAllocator() : StackAllocator(0, 0xffffffff, 0, 0, 0) {}
    virtual void* Allocate(unsigned int size, unsigned int alignment);    // 0x0082b7f0
};
// Serialized value types (SerPropertyInfo::type and the binary stream).
enum SerDataType {
    kSerBool = 2, kSerInt8, kSerInt16, kSerInt32, kSerInt64, kSerUint8, kSerUint16, kSerUint32, kSerUint64,
    kSerFloat, kSerDouble, kSerReserved13, kSerRect, kSerPoint, kSerRectF, kSerPointF, kSerString, kSerObject, kSerStruct
};
// eastl::set / eastl::map with the empty-tree constructor retail inlines (the shared eastl/map.h declares none).
template <typename Tree>
struct EmptyTree : Tree {
    EmptyTree()
    {
        memset(&this->mAnchor, 0, sizeof(this->mAnchor));
        this->mAnchor.mpNodeRight = &this->mAnchor;
        this->mAnchor.mpNodeLeft = &this->mAnchor;
        this->mAnchor.mpNodeParent = 0;
        this->mAnchor.mColor = 0;
        this->mnSize = 0;
    }
};
// Turns the parsed XML layout into the binary stream (local to this object in the development build).
class cSPUISerializeHelper {
public:
    struct Prop;
    struct Object {
        const wchar_t* clsid;               // +0x00
        const wchar_t* xmlid;               // +0x04
        Prop* firstProp;                    // +0x08
    };
    struct Value {
        const wchar_t* value;               // +0x00
        const wchar_t* stringkey;           // +0x04
        const wchar_t* imagekey;            // +0x08
        const wchar_t* texturekey;          // +0x0c
        const wchar_t* hitmaskkey;          // +0x10
        const wchar_t* objectid;            // +0x14
        Prop* structprops;                  // +0x18
        Object* object;                     // +0x1c
    };
    struct Prop {
        uint32_t propID;                    // +0x00
        uint16_t dataType;                  // +0x04
        uint16_t numValues;                 // +0x06
        Value* values;                      // +0x08
        Prop* nextProp;                     // +0x0c
    };
    typedef EmptyTree<eastl::map<Value*, eastl::pair<EA::ResourceMan::Key, int> > > KeyBindingMap;

    EA::AutoRefCount<EA::IO::IStream> mStream;                  // +0x00
    EA::XML::Token* mTokenList;                                 // +0x04
    EA::XML::Token* mToken;                                     // +0x08
    cSPUISerializationAllocator mTempAlloc;                     // +0x0c
    EmptyTree<eastl::set<Object*> > mTopLevelObjects;           // +0x34
    PtrVector<Object*> mAllObjects;                             // +0x50
    PtrVector<Value*> mAllValues;                               // +0x64
    KeyBindingMap mImageBindings;                               // +0x78
    KeyBindingMap mTextureBindings;                             // +0x94
    KeyBindingMap mHitmaskBindings;                             // +0xb0
    EmptyTree<eastl::map<uint32_t, Object*> > mXMLIDToObject;   // +0xcc
    EmptyTree<eastl::map<Object*, int> > mObjectBindings;       // +0xe8

    cSPUISerializeHelper(EA::IO::IStream* pStream, EA::XML::Token* tokenList);          // 0x0082c810
    const wchar_t* FindAttr(EA::XML::Token* t, const wchar_t* attr);                    // 0x0082ab40
    const wchar_t* GetTokenText(EA::XML::Token* t);                                     // 0x0082abd0
    bool ParseValue(Value& value, const wchar_t* parentType, EA::XML::Token* t);        // 0x0082acb0
    uint16_t LookupDataType(const wchar_t* type);                                       // 0x0082afe0
    Value* NewArrayValue(int count);                                                    // 0x0082b060
    void WriteUint8(uint8_t n);                                                         // 0x0082b880
    void WriteUint16(uint16_t n);                                                       // 0x0082b8a0
    void WriteUint32(uint32_t n);                                                       // 0x0082b8c0
    void WriteUint64(uint64_t n);                                                       // 0x0082b8e0
    Prop* NewProp();                                                                    // 0x0082b920
    Object* NewObject();                                                                // 0x0082b970
    bool WriteValue(Value& v, uint16_t type);                                           // 0x0082b9c0
    bool WriteHitmaskInline(const EA::ResourceMan::Key& key);                           // 0x0082c210
    bool WriteProp(Prop* p);                                                            // 0x0082c420
    Prop* ParseProp(EA::XML::Token* tok);                                               // 0x0082d480
    Prop* ParseProps(EA::XML::Token* tok);                                              // 0x0082d7b0
    Object* ParseObject(EA::XML::Token* tok);                                           // 0x0082d910
};
extern cSPUISerializeHelper::Prop g_CommentProp;      // @ 0x164E8A8 (returned for <prop propid="Comment">)
extern cSPUISerializeHelper::Prop g_EmptyProps;       // @ 0x164E8B8 (returned for an empty <struct>)
struct PropStackVector {
    cSPUISerializeHelper::Prop** mpBegin;
    cSPUISerializeHelper::Prop** mpEnd;
    cSPUISerializeHelper::Prop** mpCapacity;
    uint32_t mOverflowAllocator;        // fixed_vector_allocator: overflow allocator state
    cSPUISerializeHelper::Prop** mpPoolBegin;                 // fixed_vector_allocator: start of the in-object buffer
    uint32_t mPoolUsed;
    cSPUISerializeHelper::Prop* mBuffer[64];
    void DoInsertValue(cSPUISerializeHelper::Prop** position, cSPUISerializeHelper::Prop* const& value);   // @ 0x82F170
    PropStackVector() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 64;
    }
    static void DoDestroyValues(cSPUISerializeHelper::Prop** first, cSPUISerializeHelper::Prop** last)
    {
        typedef cSPUISerializeHelper::Prop* value_type;
        for (; first < last; ++first)
            first->~value_type();
    }
    void DoFree(cSPUISerializeHelper::Prop** p)
    {
        if (p)
            Deallocate(p);
    }
    void Deallocate(void* p)
    {
        if (p != mpPoolBegin)
            operator delete[](p);
    }
    ~PropStackVector()
    {
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin);
    }
    void push_back(cSPUISerializeHelper::Prop* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) cSPUISerializeHelper::Prop*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct SerTypeInfo {                                     // per-type serialization record
    char mPad[0x1c];
    void (*mpFinish)(void* instance);                    // +0x1c
};
struct SerDesc {                                         // filled by ISerializable::GetDescriptor
    const SerTypeInfo* mpType;
    void* mpInstance;
    int mReserved[4];
};
struct ISerializable;
struct IUnknown32 {
    virtual void AddRef();
    virtual void Release();
    virtual void* s08();
    virtual ISerializable* QueryInterface(uint32_t iid);    // +0x0c
};
struct ISerializable : IUnknown32 {
    virtual void GetDescriptor(SerDesc* out);               // +0x10
};
template<class T> struct AutoRefCount {
    T* mp;
    AutoRefCount(T* p);                                     // @ 0x572660
    ~AutoRefCount() { if (mp) mp->Release(); }
    void Set(T* p);                                         // @ 0x68F5B0 (ClsF5B0::Set)
};
struct ObjectList {
    AutoRefCount<IUnknown32>* mpBegin;      // +0x00
    AutoRefCount<IUnknown32>* mpEnd;        // +0x04
    void Reserve(unsigned n);                               // @ 0x82C650
    void push_back(const AutoRefCount<IUnknown32>& v);      // @ 0x82CCF0
};
ISerializable* interface_cast_ISerializable(AutoRefCount<IUnknown32>* slot);   // @ 0x82B900
struct ResourceManager {
    virtual void m00(); virtual void m04(); virtual void m08();
    virtual int GetResource(void* key, IUnknown32** out, int a, int b, int c, void* desc);   // +0x0c
};
struct ObjectFactory {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0C();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1C(); virtual void m20();
    virtual IUnknown32* CreateById(uint32_t id, int a, int b);    // +0x24
};
ObjectFactory* GetObjectFactory();                           // @ 0x920090
struct AllocScope {
    char mPad[4];
    StackAllocator* mpAlloc;
    void Release();                                         // @ 0x82AAC0
};
struct ImageBinder {                                        // cSPUIImageToTextureBinder (embedded at +0x264)
    virtual void b00(); virtual void b04(); virtual void b08(); virtual void b0C();
    virtual void Bind(void* desc, int kind, void* key);    // +0x10
    virtual void End();                                    // +0x14
};
struct BindDesc {
    const void* mpName;         // 0x141A134
    int* mpOut;
    int mCount;
};
struct RLEHitMask_s0082_cd30 : IUnknown32 {
    char mPad[0x24];
    RLEHitMask_s0082_cd30();                                           // @ 0x82C190
};
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // @ 0xf473a0
struct U16Buffer {
    uint16_t* mpData;
    char mPad[0x14];
    U16Buffer() {}
    ~U16Buffer();                                           // @ 0x7A41A0
};
// Reads the binary stream back into objects (local to this object in the development build).
class cSPUIDeserializeHelper {
public:
    EA::AutoRefCount<EA::IO::IStream> mStream;  // +0x000
    SerCollection* mOutput;                     // +0x004
    ObjectList mObjects;                        // +0x008 (fixed_vector<AutoRefCount<IUnknown32>,128>)
    char mObjectsStorage[0x220 - 0x10];         // +0x010 the rest of the fixed_vector
    const char* mErrorMsg;                      // +0x220
    int mFormatVersion;                         // +0x224
    SP::cString mStringLocalizer;               // +0x228
    cSPUISerializationAllocator mTempAlloc;     // +0x23c
    ImageBinder mImageBinder;                   // +0x264
    char mTail[0x270 - 0x268];                  // retail size is 0x270

    cSPUIDeserializeHelper(EA::IO::IStream* pStream, SerCollection* pOutputCollection);  // 0x0082c770
    ~cSPUIDeserializeHelper();                                                           // 0x0082c550
    bool ProcessStream();                                                                // 0x0082cd30
    bool SkipProperty(uint16_t dataType, uint16_t numElements);                          // 0x0082b160
    bool ReadProperty(EA::UTFWin::SerItem& baseInfo);                                    // 0x0082b310
};
// ---- items of slice s0082cd30 end

// @ 0x0082aac0
cAutoStackAllocatorBookmark::~cAutoStackAllocatorBookmark()
{
    StackAllocator* const alloc = mAlloc;
    Bookmark_s0082_cd30* const top = reinterpret_cast<Bookmark_s0082_cd30*>(alloc->mpTopBookmark);
    if (top) {
        char* const begin = top->mpAddress;
        char* const end = top->mpObjectEnd;
        alloc->mpTopBookmark = reinterpret_cast<Bookmark*>(top->mpPrev);
        if (begin > (char*)alloc->mpCurrentBlock && begin < alloc->mpCurrentBlockEnd) {
            alloc->mpCurrentObjectBegin = begin;
            alloc->mpCurrentObjectEnd = begin;
        } else {
            alloc->FreeObjectsEx(begin);
        }
        alloc->mpCurrentObjectEnd = end;
    }
}

// True when both types store the same payload: an integer and its unsigned twin.
// @ 0x0082ab00
bool __cdecl AreTypesCompatible(int a, int b)
{
    if (a > b)
        return AreTypesCompatible(b, a);
    return a >= 3 && a <= 6 && b - a == 4;
}

// @ 0x0082ab40
uint32_t __stdcall TableLookup(Table* t, const unsigned short* key)
{
  if (t->m4 != 1) return 0;
  for (int i = 0; i < t->mCount; ++i) {
    if (CmpStr16(t->mEntries[i].mpName, key) == 0) return t->mEntries[i].mValue;
  }
  return 0;
}

// @ 0x0082abd0
uint32_t Alloc::AddBlock(Blk* b)
{
  if (!b->pNext || b->pNext->mTag != 4) return (uint32_t)b->mData;
  // Access mAlloc through `this` (retail rebuilds &mAlloc after the loop and spills the
  // incoming ecx to a home slot; cl keeps `this` in esi instead).
  while (b) {
    if (b->mTag != 4) break;
    unsigned n = b->mCount * 2;
    if (mAlloc.mCur + n <= mAlloc.mCap || ((EA::Allocator::StackAllocator_s0092_8b00*)&mAlloc)->AllocateNewBlock(n)) {
      memcpy((void*)mAlloc.mCur, b->mData, n);
      mAlloc.mCur += n;
    }
    b = b->pNext;
  }
  if (mAlloc.mCur != mAlloc.mBase) {
    uint32_t old = mAlloc.mBase;
    if (mAlloc.mCur + 2 <= mAlloc.mCap || ((EA::Allocator::StackAllocator_s0092_8b00*)&mAlloc)->AllocateNewBlock(2)) {
      *(unsigned short*)mAlloc.mCur = g_abWord;
      mAlloc.mCur += 2;
    }
    unsigned aligned = (mAlloc.mCur + 7) & ~7u;
    mAlloc.mCur = aligned;
    if (aligned > mAlloc.mCap) mAlloc.mCur = mAlloc.mCap;
    mAlloc.mBase = mAlloc.mCur;
    return old;
  }
  return 0;
}

// @ 0x0082acb0
bool cSPUISerializeHelper::ParseValue(Value& value, const wchar_t* parentType, EA::XML::Token* t)
{
    if (t->mToken != EA::XML::Element)
        return false;

    const wchar_t* type = FindAttr(t, L"type");
    if (!type)
        type = parentType;

    const wchar_t* key = FindAttr(t, L"key");
    if (key) {
        if (wcscmp(type, L"image") == 0) {
            value.imagekey = key;
            return true;
        }
        if (wcscmp(type, L"texture") == 0) {
            value.texturekey = key;
            return true;
        }
        if (wcscmp(type, L"hitmask") == 0) {
            value.hitmaskkey = key;
            return true;
        }
        if (wcscmp(type, L"string") == 0) {
            value.stringkey = key;
            return true;
        }
    } else if (const wchar_t* text = FindAttr(t, L"value")) {
        if (wcscmp(type, L"object") == 0) {
            value.objectid = text;
            return true;
        }
        value.value = text;
        return true;
    } else {
        bool hasNextTextNode =
            t->mpNext && t->mpNext->mToken == EA::XML::Text && wcscmp(t->msTokenName, L"value") == 0;
        if (wcscmp(type, L"object") == 0) {
            if (hasNextTextNode) {
                value.objectid = GetTokenText(t->mpNext);
                return true;
            }
            Object* object = ParseObject(t->mpNext);
            if (object) {
                value.object = object;
                return true;
            }
        } else if (wcscmp(type, L"struct") == 0) {
            if (t->mpNext->mToken == EA::XML::Element && wcscmp(t->mpNext->msTokenName, L"struct") == 0) {
                value.structprops = ParseProps(t->mpNext);
                return true;
            }
        } else {
            if (hasNextTextNode)
                value.value = GetTokenText(t->mpNext);
            return true;
        }
    }
    return false;
}

// Declarations the functions below use (from s0082acb0.cpp).
namespace port_0082afe0 {
struct TypeNameEntry {
    const wchar_t* name;
    unsigned short value;
};
}

namespace port_0082afe0 {
extern TypeNameEntry gTypeNameTable[];
}

namespace port_0082afe0 {
// @ 0x0082afe0
unsigned short __stdcall LookupTypeName(const wchar_t* key)
{
    int lo = 0;
    int hi = 0x16;
    do {
        const int mid = (hi + lo) / 2;
        const int c = wcscmp(key, gTypeNameTable[mid].name);
        if (c == 0)
            return gTypeNameTable[mid].value;
        if (c < 0)
            hi = mid;
        else
            lo = mid + 1;
    } while (lo < hi);
    return 0;
}
}

// @ 0x0082b060
cSPUISerializeHelper::Value* cSPUISerializeHelper::NewArrayValue(int count)
{
  if (!count)
    return 0;
  uint32_t bytes = count * sizeof(Value);
  Value* values = static_cast<Value*>(mTempAlloc.Malloc(bytes, true));
  memset(values, 0, bytes);
  return values;
}

// @ 0x0082b0d0  (source in match/slices/s0082acb0/s0082acb0.cpp)
void StackAlloc::AllocateNewBlock(Bookmark* b)
{
  uint32_t a, c;
  if (b) {
    a = (uint32_t)b;
    c = (uint32_t)b;
  } else {
    c = mCur;
    a = mCur2;
  }
  if (mCur != mCur2) {
    uint32_t t = (mCur2 + 7) & 0xfffffff8u;
    mCur2 = t;
    if (t > mLimit) mCur2 = mLimit;
    mCur = mCur2;
  }
  if ((int)(mLimit - mCur) - 0x10 < 0) {
    if (!((EA::Allocator::StackAllocator_s0092_8b00*)this)->AllocateNewBlock(0x10)) return;
  }
  uint32_t p = mCur;
  uint32_t nxt = p + 0x10;
  mCur = nxt;
  mCur2 = nxt;
  void** q = (void**)p;
  q[0] = mpTop;
  q[1] = (void*)a;
  q[2] = (void*)c;
  mpTop = (void*)p;
}

inline bool EA::UTFWin::SerPropertyInfo::IsVariableLength() const { return (type >> 15) & 1; }

// The skip results are written `SetPosition(...) && true`: retail builds each bool as an int first (xor ecx, ecx; setne cl).
// @ 0x0082b160
bool cSPUIDeserializeHelper::SkipProperty(uint16_t dataType, uint16_t numElements)
{
    if (mFormatVersion < 2) {
        uint32_t skipBytes;
        if (mStream->Read(&skipBytes, 4) != 4)
            return false;
        return mStream->SetPosition(skipBytes, EA::IO::kPositionTypeCurrent) && true;
    }
    switch (dataType) {
    case kSerBool:
    case kSerInt8:
    case kSerUint8:
        return mStream->SetPosition(numElements, EA::IO::kPositionTypeCurrent) && true;
    case kSerInt16:
    case kSerUint16:
    case kSerObject:
        return mStream->SetPosition(numElements * 2, EA::IO::kPositionTypeCurrent) && true;
    case kSerInt32:
    case kSerUint32:
    case kSerFloat:
        return mStream->SetPosition(numElements * 4, EA::IO::kPositionTypeCurrent) && true;
    case kSerInt64:
    case kSerUint64:
    case kSerDouble:
        return mStream->SetPosition(numElements * 8, EA::IO::kPositionTypeCurrent) && true;
    case kSerReserved13:
        return false;
    case kSerRect:
    case kSerRectF:
        return mStream->SetPosition(numElements * 16, EA::IO::kPositionTypeCurrent) && true;
    case kSerPoint:
    case kSerPointF:
        return mStream->SetPosition(numElements * 8, EA::IO::kPositionTypeCurrent) && true;
    case kSerString:
        for (int i = 0, n = numElements; i < n; ++i) {
            uint16_t length;
            if (mStream->Read(&length, 2) != 2)
                return false;
            if (!mStream->SetPosition(length == 0xffff ? 8 : length * 2, EA::IO::kPositionTypeCurrent))
                return false;
        }
        return true;
    case kSerStruct: {
        uint32_t skipBytes;
        if (mStream->Read(&skipBytes, 4) != 4)
            return false;
        return mStream->SetPosition(skipBytes, EA::IO::kPositionTypeCurrent) && true;
    }
    }
    return false;
}

// @ 0x0082b310
bool cSPUIDeserializeHelper::ReadProperty(EA::UTFWin::SerItem& baseInfo)
{
    cAutoStackAllocatorBookmark autoStackBookmark(&mTempAlloc);
    uint32_t propID;
    uint16_t dataType;
    uint16_t numElements;
    if (mStream->Read(&propID, 4) != 4 || mStream->Read(&dataType, 2) != 2 || mStream->Read(&numElements, 2) != 2)
        return false;
    if ((uint16_t)(dataType - kSerBool) <= kSerStruct - kSerBool) {
        EA::UTFWin::SerItem propContext;
        const EA::UTFWin::SerPropertyInfo* pPropInfo = baseInfo.FindProperty(propContext, propID, mTempAlloc);
        if (!pPropInfo)
            return SkipProperty(dataType, numElements);
        if (!pPropInfo->IsVariableLength() && numElements != pPropInfo->count)
            return SkipProperty(dataType, numElements);

        EA::UTFWin::SerItem setValue;
        if (pPropInfo->Reserve(setValue, propContext, numElements, mTempAlloc, false)) {
            const uint16_t type = setValue.mpType->mType & 0xfff;
            if (dataType != type && !AreTypesCompatible(dataType, type))
                return SkipProperty(dataType, numElements);

            if (type == kSerObject) {
                IUnknown32** pOut = static_cast<IUnknown32**>(setValue.mpBase);
                IUnknown32** pEnd = pOut + numElements;
                for (; pOut != pEnd; ++pOut) {
                    uint16_t objectID;
                    if (mStream->Read(&objectID, 2) != 2)
                        return false;
                    if (objectID != 0xffff)
                        *pOut = mObjects.mpBegin[objectID].mp;
                }
            } else if (type == kSerStruct) {
                uint32_t structLength;
                mStream->Read(&structLength, 4);
                EA::UTFWin::SerItem structElem;
                structElem.mpType = setValue.mpType;
                structElem.mpBase = setValue.mpBase;
                structElem.mCount = 1;
                for (int i = 0, n = numElements; i < n; ++i) {
                    uint16_t numProps;
                    if (mStream->Read(&numProps, 2) != 2 || numProps > 200)
                        return false;
                    for (int j = 0, m = numProps; j < m; ++j) {
                        if (!ReadProperty(structElem))
                            return false;
                    }
                    structElem.mpBase = static_cast<char*>(structElem.mpBase) + setValue.mpType->mObjectSize;
                }
            } else if (type == kSerString) {
                const wchar_t** pOut = static_cast<const wchar_t**>(setValue.mpBase);
                const wchar_t** pEnd = pOut + numElements;
                for (; pOut != pEnd; ++pOut) {
                    uint16_t length;
                    if (mStream->Read(&length, 2) != 2)
                        return false;
                    if (length == 0xffff) {
                        uint32_t table;
                        uint32_t instance;
                        if (mStream->Read(&table, 4) != 4 || mStream->Read(&instance, 4) != 4)
                            return false;
                        mStringLocalizer.Load(table, instance, 0);
                        const wchar_t* text = mStringLocalizer.c_str();
                        const uint32_t bytes = wcslen(text) * 2 + 2;
                        wchar_t* copy = static_cast<wchar_t*>(mTempAlloc.Malloc(bytes, true));
                        memcpy(copy, text, bytes);
                        *pOut = copy;
                    } else {
                        wchar_t* copy = static_cast<wchar_t*>(mTempAlloc.Malloc(length * 2 + 2, true));
                        if (length > 0 && mStream->Read(copy, length * 2) != length * 2)
                            return false;
                        copy[length] = 0;
                        *pOut = copy;
                    }
                }
            } else if ((uint16_t)(type - kSerBool) > kSerPointF - kSerBool ||
                       mStream->Read(setValue.mpBase, numElements * setValue.mpType->mObjectSize) !=
                           numElements * setValue.mpType->mObjectSize) {
                return false;
            }
            if (!pPropInfo->SetValue(propContext, setValue, mTempAlloc))
                return false;
            return true;
        }
        return false;
    }
    return false;
}

// @ 0x0082b7f0
void* cSPUISerializationAllocator::Allocate(unsigned int size, unsigned int alignment)
{
    if (alignment > kMinAlignment)
        return MallocAligned(size, alignment, 0, true);
    return Malloc(size, true);
}

// @ 0x0082b880
void cSPUISerializeHelper::WriteUint8(uint8_t n)
{ mStream->Write(&n, 1); }

// @ 0x0082b8a0
void cSPUISerializeHelper::WriteUint16(uint16_t n)
{ mStream->Write(&n, 2); }

// @ 0x0082b8c0
void cSPUISerializeHelper::WriteUint32(uint32_t n)
{ mStream->Write(&n, 4); }

// @ 0x0082b8e0
void cSPUISerializeHelper::WriteUint64(uint64_t n)
{ mStream->Write(&n, 8); }

// @ 0x0082b920
cSPUISerializeHelper::Prop* cSPUISerializeHelper::NewProp()
{
  Prop* p = static_cast<Prop*>(mTempAlloc.Malloc(sizeof(Prop), true));
  memset(p, 0, sizeof(*p));
  return p;
}

// @ 0x0082b970
cSPUISerializeHelper::Object* cSPUISerializeHelper::NewObject()
{
  Object* p = static_cast<Object*>(mTempAlloc.Malloc(sizeof(Object), true));
  memset(p, 0, sizeof(*p));
  return p;
}

// eastl::rbtree::find, out of line in retail (one folded copy, 0x00e5c780).
namespace eastl {
template <typename K, typename V, typename C, typename A, typename E, bool bMutableIterators, bool bUniqueKeys>
__declspec(noinline) typename rbtree<K, V, C, A, E, bMutableIterators, bUniqueKeys>::iterator
rbtree<K, V, C, A, E, bMutableIterators, bUniqueKeys>::find(const K& key)
{
    node_type* pCurrent = static_cast<node_type*>(mAnchor.mpNodeParent);
    node_type* pRangeEnd = static_cast<node_type*>(&mAnchor);
    while (pCurrent) {
        if (!mCompare(pCurrent->mValue.first, key)) {
            pRangeEnd = pCurrent;
            pCurrent = static_cast<node_type*>(pCurrent->mpNodeLeft);
        } else {
            pCurrent = static_cast<node_type*>(pCurrent->mpNodeRight);
        }
    }
    if (pRangeEnd != &mAnchor && !mCompare(key, pRangeEnd->mValue.first))
        return iterator(pRangeEnd);
    return iterator(&mAnchor);
}
}

// @ 0x0082b9c0
bool cSPUISerializeHelper::WriteValue(Value& v, uint16_t type)
{
    if (!v.value)
        v.value = L"";
    switch (type) {
    case kSerBool:
        WriteUint8(_wcsicmp(v.value, L"True") == 0);
        break;
    case kSerInt8:
        WriteUint8(wcstol(v.value, 0, 0));
        break;
    case kSerInt16:
        WriteUint16(wcstol(v.value, 0, 0));
        break;
    case kSerInt32:
        WriteUint32((int16_t)wcstol(v.value, 0, 0));
        break;
    case kSerInt64:
        WriteUint64(StrtoI6416(v.value, 0, 0));
        break;
    case kSerUint8:
        WriteUint8(wcstoul(v.value, 0, 0));
        break;
    case kSerUint16:
        WriteUint16(wcstoul(v.value, 0, 0));
        break;
    case kSerUint32:
        WriteUint32(wcstoul(v.value, 0, 0));
        break;
    case kSerUint64:
        WriteUint64(StrtoU6416(v.value, 0, 0));
        break;
    case kSerFloat: {
        float f = (float)StrtodEnglish16(v.value, 0);
        mStream->Write(&f, sizeof(f));
        break;
    }
    case kSerDouble: {
        double d = StrtodEnglish16(v.value, 0);
        mStream->Write(&d, sizeof(d));
        break;
    }
    case kSerReserved13:
        break;
    case kSerRect: {
        EA::RectT<int> r;
        swscanf(v.value, L"%d,%d,%d,%d", &r.mLeft, &r.mTop, &r.mRight, &r.mBottom);
        mStream->Write(&r, sizeof(r));
        break;
    }
    case kSerPoint: {
        EA::Point2DT<int> p;
        swscanf(v.value, L"%d,%d", &p.x, &p.y);
        mStream->Write(&p, sizeof(p));
        break;
    }
    case kSerRectF: {
        EA::RectT<float> r;
        swscanf(v.value, L"%g,%g,%g,%g", &r.mLeft, &r.mTop, &r.mRight, &r.mBottom);
        mStream->Write(&r, sizeof(r));
        break;
    }
    case kSerPointF: {
        EA::Point2DT<float> p;
        swscanf(v.value, L"%g,%g", &p.x, &p.y);
        mStream->Write(&p, sizeof(p));
        break;
    }
    case kSerString:
        if (v.stringkey) {
            EA::ResourceMan::Key key;
            if (EA::ResourceMan::ReadKey(v.stringkey, key)) {
                WriteUint16(0xffff);
                WriteUint32(key.mGroup);
                WriteUint32(key.mInstance);
            } else {
                WriteUint16(0);
            }
        } else {
            uint32_t length = wcslen(v.value);
            if (length >= 0xffff)
                length = 0xfffe;
            WriteUint16(length);
            if (length)
                mStream->Write(v.value, length * 2);
        }
        break;
    case kSerObject: {
        EA::ResourceMan::Key key;
        uint16_t objID = 0xffff;
        if (v.object) {
            eastl::map<Object*, int>::iterator it = mObjectBindings.find(v.object);
            if (it != mObjectBindings.end())
                objID = it->second;
        } else if (v.objectid) {
            uint32_t xmlID = wcstoul(v.objectid, 0, 0);
            if (xmlID > 0) {
                eastl::map<uint32_t, Object*>::iterator it = mXMLIDToObject.find(xmlID);
                if (it != mXMLIDToObject.end()) {
                    eastl::map<Object*, int>::iterator it2 = mObjectBindings.find(it->second);
                    if (it2 != mObjectBindings.end())
                        objID = it2->second;
                }
            }
        } else if (v.imagekey && EA::ResourceMan::ReadKey(v.imagekey, key)) {
            KeyBindingMap::iterator it = mImageBindings.find(&v);
            if (it != mImageBindings.end())
                objID = it->second.second;
        } else if (v.texturekey && EA::ResourceMan::ReadKey(v.texturekey, key)) {
            KeyBindingMap::iterator it = mTextureBindings.find(&v);
            if (it != mTextureBindings.end())
                objID = it->second.second;
        } else if (v.hitmaskkey && EA::ResourceMan::ReadKey(v.hitmaskkey, key)) {
            KeyBindingMap::iterator it = mHitmaskBindings.find(&v);
            if (it != mHitmaskBindings.end())
                objID = it->second.second;
        }
        WriteUint16(objID);
        break;
    }
    case kSerStruct: {
        if (!v.structprops)
            return false;
        uint32_t numProps = 0;
        if (v.structprops->dataType != 0) {
            for (Prop* p = v.structprops; p; p = p->nextProp)
                ++numProps;
        }
        WriteUint16((uint16_t)numProps);
        if (numProps) {
            for (Prop* p = v.structprops; p; p = p->nextProp) {
                if (!WriteProp(p))
                    return false;
            }
        }
        break;
    }
    default:
        return false;
    }
    return true;
}

extern "C" char g_allocName_13f6b3c[];  // 0x013f6b3c
extern "C" char kEastlAllocFile[];  // 0x013ebb38

// @ 0x0082bfa0
U16Vec* U16Vec::Setup(unsigned n, const void*)
{
  unsigned short* p;
  if (n != 0) {
    p = static_cast<unsigned short*>(::operator new(n * sizeof(unsigned short), g_allocName_13f6b3c, 0, 0, (int)kEastlAllocFile, 0xd1));
  } else {
    p = 0;
  }
  mpBegin = p;
  mpEnd = p;
  mpEndCap = p + n;
  return this;
}

// @ 0x0082c000
void RBTree::Insert(void* node, void* parent, void* where, int flag)
{
  (void)node; (void)parent; (void)where; (void)flag;
}

// @ 0x0082c190
RLEHitMask::RLEHitMask()
{
  // Preserve the secondary base vtable before installing the derived tables.
  *(void* volatile*)&mpVtbl04 = DATA_13ef094;
  mRefCount08 = 0;
  mpVtbl00 = DATA_141a380;
  mpVtbl04 = DATA_141a37c;
  m14 = 0;
  m18 = 0;
  m1c = 0;
}

// @ 0x0082c1d0
void RLEHitMaskDestroy(RLEHitMask* p)
{ (void)p; }

inline EA::Allocator::ZoneObject::~ZoneObject() {}
inline EA::ResourceMan::Factory::~Factory() {}

// @ 0x0082c210
bool cSPUISerializeHelper::WriteHitmaskInline(const EA::ResourceMan::Key& key)
{
    EA::ResourceMan::Database* pDatabase = EA::ResourceMan::GetManager()->FindDatabase(key);
    if (!pDatabase)
        return false;
    EA::AutoRefCount<EA::ResourceMan::Record> pRecord;
    if (!pDatabase->OpenRecord(key, &pRecord.mpObject, 1, 6, 1, 0))
        return false;
    EA::AutoRefCount<EA::ResourceMan::Resource> pResource;
    EA::UTFWinTools::HitMaskFactory factory;
    factory.Init();
    if (!factory.CreateResource(pRecord, pResource.AsPPTypeParam(), 0, 0x19aef76))
        return false;
    IHitMask* const pHitMask = pResource
        ? static_cast<IHitMask*>(pResource->AsInterface((EA::COM::InterfaceId)0xf074e1c8)) : 0;
    if (!pHitMask)
        return false;
    const EA::Point2DT<int> hitMaskSize = pHitMask->GetSize();
    UShortVec rleVector;
    ((HitMask*)pHitMask)->BuildAssign(&pHitMask->GetSize().x, &rleVector);
    WriteUint8(1);
    WriteUint32(hitMaskSize.x);
    WriteUint32(hitMaskSize.y);
    WriteUint32(rleVector.size());
    mStream->Write(rleVector.data(), rleVector.size() * 2);
    return true;
}

// @ 0x0082c420
bool cSPUISerializeHelper::WriteProp(Prop* p)
{
    WriteUint32(p->propID);
    WriteUint16(p->dataType);
    WriteUint16(p->numValues);
    const int structLengthPos = mStream->GetPosition(EA::IO::kPositionTypeBegin);
    if (p->dataType == kSerStruct)
        WriteUint32(0);
    const int beginPos = mStream->GetPosition(EA::IO::kPositionTypeBegin);
    for (int i = 0, n = p->numValues; i < n; ++i) {
        if (!WriteValue(p->values[i], p->dataType))
            return false;
    }
    const int endPos = mStream->GetPosition(EA::IO::kPositionTypeBegin);
    if (p->dataType == kSerStruct) {
        mStream->SetPosition(structLengthPos, EA::IO::kPositionTypeBegin);
        WriteUint32(endPos - beginPos);
        mStream->SetPosition(endPos, EA::IO::kPositionTypeBegin);
    }
    return true;
}

// @ 0x0082c550
void SerializeHelperNuke()
{
}

// @ 0x0082c5a0
void SerializeHelperNuke2()
{
}

// @ 0x0082c770
void SerializeHelperWrite3()
{
}

// @ 0x0082c810
cSPUISerializeHelper::cSPUISerializeHelper(EA::IO::IStream* pStream, EA::XML::Token* tokenList)
    : mStream(pStream), mTokenList(tokenList), mToken(tokenList)
{
}

// @ 0x0082cc60
U16Vec* U16Vec::Init(unsigned n, const void* alloc)
{
  Setup(n, alloc);
  unsigned short* p = mpBegin;
  for (unsigned i = 0; i < n; ++i)
    p[i] = 0;
  mpEnd = mpBegin + n;
  return this;
}

// @ 0x0082ccb0
void U16Vec::AddZero()
{
  struct RefObj {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
  };
  struct RefPtr {
    RefObj* mp;
    RefPtr() : mp(0) {}
    ~RefPtr() { if (mp) mp->Release(); }
  };
  unsigned short* e = mpEnd;
  if (e < mpEndCap) {
    mpEnd = (unsigned short*)((char*)e + 4);
    if (e != 0)
      *(unsigned int*)e = 0;
  } else {
    RefPtr v;
    InsertAt(e, &v);
  }
}

// @ 0x0082cd30
bool cSPUIDeserializeHelper::ProcessStream()
{
    StackAllocator* const pAlloc = &mTempAlloc;
    AllocScope scope;
    scope.mpAlloc = pAlloc;
    pAlloc->AllocateNewBlock(0);
    ResourceManager* const mgr = (ResourceManager*)SP::ResourceManager();
    ObjectFactory* const factory = GetObjectFactory();

    if (mgr == 0) {
        pAlloc->PopBookmark();
        return false;
    }

    uint32_t magic;
    uint32_t version;
    uint16_t countBindA, countBindB, countHit, countObjects;
    uint32_t total;
    if (factory == 0 || mStream->Read(&magic, 4) != 4) {
        scope.Release();
        return false;
    }
    if (mStream->Read(&version, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mStream->Read(&countBindA, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mStream->Read(&countBindB, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mStream->Read(&countHit, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mStream->Read(&countObjects, 2) != 2) {
        scope.Release();
        return false;
    }
    if (magic != 0xE3FE3FB8 || (uint16_t)(version - 1) > 2) {
        scope.Release();
        return false;
    }

    mFormatVersion = (uint16_t)version;
    total = (uint32_t)countObjects + countHit + countBindB + countBindA;
    if (total > 0x1770) {
        scope.Release();
        return false;
    }
    {
        ObjectList* const objects = &mObjects;
        objects->Reserve(total);

        // first group: images (binder kind 0x3FD)
        int nA = countBindA;
        for (int i = 0; i < nA; ++i) {
            uint32_t key[3] = { 0, 0, 0 };
            if (mStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            int out = 0;
            BindDesc desc;
            desc.mpOut = &out;
            desc.mpName = DATA_141a134;
            desc.mCount = 1;
            mImageBinder.Bind(&desc, 0x3FD, key);
            {
                AutoRefCount<IUnknown32> ref((IUnknown32*)out);
                objects->push_back(ref);
            }
            mImageBinder.End();
        }
        // second group: textures (binder kind 0x3FE)
        int nB = countBindB;
        for (int i = 0; i < nB; ++i) {
            uint32_t key[3] = { 0, 0, 0 };
            if (mStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            int out = 0;
            BindDesc desc;
            desc.mpOut = &out;
            desc.mpName = DATA_141a134;
            desc.mCount = 1;
            mImageBinder.Bind(&desc, 0x3FE, key);
            {
                AutoRefCount<IUnknown32> ref((IUnknown32*)out);
                objects->push_back(ref);
            }
            mImageBinder.End();
        }
        // third group: hit masks
        int nC = countHit;
        for (int i = 0; i < nC; ++i) {
            uint8_t kind = 0;
            if (mFormatVersion >= 3) {
                if (mStream->Read(&kind, 1) != 1) {
                    scope.Release();
                    return false;
                }
                if (kind == 1) {
                    int size[2];
                    int rleCount;
                    if (mStream->Read(&size[0], 4) != 4 || mStream->Read(&size[1], 4) != 4 ||
                        mStream->Read(&rleCount, 4) != 4) {
                        scope.Release();
                        return false;
                    }
                    U16Buffer data;
                    ((U16Vec*)&data)->Init(rleCount, &kind);
                    if (mStream->Read(data.mpData, rleCount * 2) != rleCount * 2) {
                        scope.Release();
                        return false;
                    }
                    RLEHitMask_s0082_cd30* mask = new("UTFWin/RLEHitMask", 0, 0, 0, 0) RLEHitMask_s0082_cd30;
                    int dims[2] = { size[0], size[1] };
                    ((HitMask*)mask)->BuildAssign(dims, (UShortVec*)&data);
                    AutoRefCount<IUnknown32> ref(mask);
                    objects->push_back(ref);
                    continue;
                }
                if (kind != 0)
                    continue;
            }
            // legacy / external hit mask: a resource key
            uint32_t key[3] = { 0, 0, 0 };
            if (mStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            IUnknown32* resource = 0;
            struct { uint32_t a; int pad; uint32_t c; } keyDesc;
            keyDesc.a = key[0];
            keyDesc.pad = 0x19AEF76;
            keyDesc.c = key[2];
            mgr->GetResource(key, &resource, 0, 0, 0, &keyDesc);
            ((U16Vec*)objects)->AddZero();
            (objects->mpEnd - 1)->Set(resource);
        }
        // fourth group: objects created through the factory by id
        int nD = countObjects;
        for (int i = 0; i < nD; ++i) {
            uint32_t id;
            if (mStream->Read(&id, 4) != 4) {
                scope.Release();
                return false;
            }
            IUnknown32* obj = factory->CreateById(id, 0, 0);
            if (obj)
                obj->AddRef();
            objects->push_back(*(AutoRefCount<IUnknown32>*)&obj);
            if (obj)
                obj->Release();
            if (objects->mpEnd[-1].mp == 0) {
                scope.Release();
                return false;
            }
        }

        // property blocks: <0x5FF5 marker><u16 object index><u16 flags><count x property>
        uint16_t marker;
        uint16_t index;
        int got = mStream->Read(&marker, 2);
        while (got == 2 && mStream->Read(&index, 2) == 2) {
            if (marker != 0x5FF5) {
                scope.Release();
                return false;
            }
            if (index == 0xFFFF) {
                uint32_t trailer;
                if (mStream->Read(&trailer, 4) != 4 || trailer != 0x1C01C047) {
                    scope.Release();
                    return false;
                }
                int n = (int)(objects->mpEnd - objects->mpBegin);
                for (int k = 0; k < n; ++k) {
                    IUnknown32* o = objects->mpBegin[k].mp;
                    if (o) {
                        ISerializable* ser = o->QueryInterface(0xEEC58382);
                        if (ser) {
                            SerDesc desc;
                            ser->GetDescriptor(&desc);
                            if (desc.mpType->mpFinish)
                                desc.mpType->mpFinish(desc.mpInstance);
                        }
                    }
                }
                scope.Release();
                return true;
            }
            if (index >= total) {
                scope.Release();
                return false;
            }
            uint16_t flags;
            if (mStream->Read(&flags, 2) != 2) {
                scope.Release();
                return false;
            }
            if (flags & 0x8000)
                ((Misc34*)mOutput)->FUN_00998fc0(objects->mpBegin[index].mp);
            int propCount = flags & 0x7FFF;
            if (propCount > 200) {
                scope.Release();
                return false;
            }
            if (propCount > 0) {
                ISerializable* ser = interface_cast_ISerializable(&objects->mpBegin[index]);
                if (ser == 0) {
                    scope.Release();
                    return false;
                }
                SerDesc desc;
                ser->GetDescriptor(&desc);
                for (int k = 0; k < propCount; ++k) {
                    if (!ReadProperty(*(EA::UTFWin::SerItem*)&desc)) {
                        scope.Release();
                        return false;
                    }
                }
            }
            got = mStream->Read(&marker, 2);
        }
    }

    pAlloc->PopBookmark();
    return false;
}

// @ 0x0082d480
cSPUISerializeHelper::Prop* cSPUISerializeHelper::ParseProp(EA::XML::Token* tok)
{
    if (tok->mToken == 1 && wcscmp(tok->msTokenName, L"prop") == 0) {
    const wchar_t* propId = FindAttr(tok, L"propid");
    const wchar_t* type = FindAttr(tok, L"type");
    const wchar_t* count = FindAttr(tok, L"count");
    if (propId == 0 || type == 0)
        return 0;
    if (_wcsicmp(propId, L"Comment") == 0)
        return &g_CommentProp;

    Prop* prop = NewProp();
    prop->propID = wcstoul(propId, 0, 0);
    prop->dataType = LookupDataType(type);
    unsigned n = count ? wcstoul(count, 0, 0) : 1;
    prop->numValues = (uint16_t)n;
    prop->values = NewArrayValue((uint16_t)n);

    EA::XML::Token* child = tok->mpNext;
    int depth = tok->mnDepth;
    if (child == 0 || child->mnDepth <= depth) {
        // no child elements: the value is inline (at most one)
        if (prop->numValues > 1)
            return 0;
        if (prop->numValues != 0 && !ParseValue(*prop->values, type, tok))
            return 0;
    } else {
        int found = 0;
        int offset = 0;
        for (; child; child = child->mpNext) {
            if (child->mnDepth <= depth)
                break;
            if (child->mnDepth != depth + 1 || child->mToken != 1)
                continue;
            if (found >= (int)prop->numValues)
                return 0;
            const wchar_t* name = child->msTokenName;
            bool failed;
            if (wcscmp(name, L"value") == 0) {
                failed = !ParseValue(*(Value*)((char*)prop->values + offset), type, child);
            } else if (wcscmp(name, L"object") == 0) {
                ((Value*)((char*)prop->values + offset))->object = ParseObject(child);
                failed = ((Value*)((char*)prop->values + offset))->object == 0;
            } else if (wcscmp(name, L"struct") == 0) {
                ((Value*)((char*)prop->values + offset))->structprops = ParseProps(child);
                failed = ((Value*)((char*)prop->values + offset))->structprops == 0;
            } else {
                return 0;
            }
            if (failed)
                return 0;
            ++found;
            offset += 0x20;
        }
        if (found != (int)prop->numValues)
            return 0;
    }

    // register every value of the property
    for (int i = 0, n2 = prop->numValues; i < n2; ++i) {
        Value* v = (Value*)((char*)prop->values + i * 0x20);
        mAllValues.push_back(v);
    }
    return prop;
    }
    return 0;
}

// @ 0x0082d7b0
cSPUISerializeHelper::Prop* cSPUISerializeHelper::ParseProps(EA::XML::Token* t)
{
    PropStackVector props;
    const int origDepth = t->mnDepth;
    EA::XML::Token* child = t->mpNext;
    for (; child; child = child->mpNext) {
        if (child->mnDepth <= origDepth)
            break;
        if (child->mnDepth == origDepth + 1 && child->mToken == 1) {
            Prop* p = ParseProp(child);
            if (!p)
                return 0;
            if (p->dataType)
                props.push_back(p);
        }
    }
    if (!child)
        return 0;
    if (props.mpBegin == props.mpEnd)
        return &g_EmptyProps;
    for (int i = 1, count = (int)(props.mpEnd - props.mpBegin); i < count; ++i)
        props.mpBegin[i - 1]->nextProp = props.mpBegin[i];
    return props.mpBegin[0];
}

// @ 0x0082d910
cSPUISerializeHelper::Object* cSPUISerializeHelper::ParseObject(EA::XML::Token* tok)
{    if (tok->mToken == 1 && wcscmp(tok->msTokenName, L"object") == 0) {
        Object* obj = NewObject();
        Object* p = obj;
        obj->clsid = FindAttr(tok, L"clsid");
        obj->xmlid = FindAttr(tok, L"id");
        _ReadWriteBarrier();
        if (obj->clsid == 0)
            return 0;
        obj->firstProp = ParseProps(tok);
        PtrVector<Object*>& vec = mAllObjects;
        if (vec.mpEnd < vec.mpCapacity)
            ::new((void*)vec.mpEnd++) Object*(obj);
        else {
            vec.DoInsertValue(vec.mpEnd, p);
            obj = p;
        }
        return obj;
    }
    return 0;
}

// globals this file uses, with the values the game starts with
extern "C" char DATA_141a134[32] = { 19, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };  // 0x0141a134
